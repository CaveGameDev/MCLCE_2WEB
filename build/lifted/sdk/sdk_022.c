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
void f_4162514(Cpu *c);
void f_4162640(Cpu *c);
void f_4162724(Cpu *c);
void f_4162808(Cpu *c);
void f_4162b60(Cpu *c);
void f_4162dc4(Cpu *c);
void f_41631bc(Cpu *c);
void f_41632bc(Cpu *c);
void f_4163590(Cpu *c);
void f_4163690(Cpu *c);
void f_41638d0(Cpu *c);
void f_41639a0(Cpu *c);
void f_4163a70(Cpu *c);
void f_4163c60(Cpu *c);
void f_41642c0(Cpu *c);
void f_41643a4(Cpu *c);
void f_4164488(Cpu *c);
void f_4164900(Cpu *c);
void f_4164d7c(Cpu *c);
void f_4164e8c(Cpu *c);
void f_4165014(Cpu *c);
void f_4165408(Cpu *c);
void f_4165810(Cpu *c);
void f_4165bcc(Cpu *c);
void f_4165cb0(Cpu *c);
void f_4165d94(Cpu *c);
void f_4166120(Cpu *c);
void f_416655c(Cpu *c);
void f_416665c(Cpu *c);
void f_41669d0(Cpu *c);
void f_4166ab0(Cpu *c);
void f_4166b98(Cpu *c);
void f_4166c68(Cpu *c);
void f_4166d50(Cpu *c);
void f_4166e20(Cpu *c);
void f_4166ecc(Cpu *c);
void f_4167088(Cpu *c);
void f_41674f0(Cpu *c);
void f_4167724(Cpu *c);
void f_4167900(Cpu *c);
void f_4167bd8(Cpu *c);
void f_4167c88(Cpu *c);
void f_4167fb0(Cpu *c);
void f_41680e8(Cpu *c);
void f_4168580(Cpu *c);
void f_4168848(Cpu *c);
void f_4168cd0(Cpu *c);
void f_4169100(Cpu *c);
void f_41691ec(Cpu *c);
void f_4169300(Cpu *c);
void f_41694d0(Cpu *c);
void f_41696a0(Cpu *c);
void f_41697d8(Cpu *c);
void f_4169910(Cpu *c);
void f_4169a48(Cpu *c);
void f_4169bc4(Cpu *c);
void f_4169cc4(Cpu *c);
void f_4169e10(Cpu *c);
void f_4169f5c(Cpu *c);
void f_416a064(Cpu *c);
void f_416a124(Cpu *c);
void f_416a208(Cpu *c);
void f_416a29c(Cpu *c);
void f_416aa34(Cpu *c);
void f_416b560(Cpu *c);
void f_416b620(Cpu *c);
void f_416baf8(Cpu *c);
void f_416bba8(Cpu *c);
void f_416bc48(Cpu *c);
void f_416bcf0(Cpu *c);
void f_416be00(Cpu *c);
void f_416bf4c(Cpu *c);
void f_416bfc0(Cpu *c);
void f_416c048(Cpu *c);
void f_416c0d0(Cpu *c);
void f_416c158(Cpu *c);
void f_416c30c(Cpu *c);
void f_416c3f0(Cpu *c);
void f_416c4c8(Cpu *c);
void f_416c570(Cpu *c);
void f_416c5e4(Cpu *c);
void f_416c860(Cpu *c);
void f_416c900(Cpu *c);
void f_416c958(Cpu *c);
void f_416ca18(Cpu *c);
void f_416ca68(Cpu *c);
void f_416cbe4(Cpu *c);
void f_416cc2c(Cpu *c);
void f_42bbfcc(Cpu *c);
void f_42bbffc(Cpu *c);
void f_42bc23c(Cpu *c);
void f_42bc44c(Cpu *c);
void f_42bc57c(Cpu *c);
void f_42bc58c(Cpu *c);
void f_42bc68c(Cpu *c);
void f_42bc88c(Cpu *c);
void f_42bcb7c(Cpu *c);
void f_42bcc1c(Cpu *c);
void f_42bcccc(Cpu *c);
void f_42bd1dc(Cpu *c);
void f_42bd2ec(Cpu *c);
void f_42bd34c(Cpu *c);
void f_42bd4dc(Cpu *c);
void f_42bdcec(Cpu *c);
void f_42bdfdc(Cpu *c);
void f_42be03c(Cpu *c);
void f_42be0bc(Cpu *c);
void f_42be34c(Cpu *c);
void f_42be63c(Cpu *c);
void f_42bec9c(Cpu *c);
void f_42bed5c(Cpu *c);
void f_42bf00c(Cpu *c);
void f_42bf08c(Cpu *c);
void f_42bf20c(Cpu *c);
void f_42bf2bc(Cpu *c);
void f_42bf59c(Cpu *c);
void f_42bfa1c(Cpu *c);
void f_42bfb4c(Cpu *c);
void f_42c00fc(Cpu *c);
void f_42c023c(Cpu *c);
void f_42c06cc(Cpu *c);
void f_42c0b7c(Cpu *c);
void f_42c0bcc(Cpu *c);
void f_42c0c2c(Cpu *c);
void f_42c0c6c(Cpu *c);
void f_42c0d0c(Cpu *c);
void f_42c10bc(Cpu *c);
void f_42c172c(Cpu *c);
void f_42c183c(Cpu *c);
void f_42c1b6c(Cpu *c);
void f_42c1dcc(Cpu *c);
void f_42c1e2c(Cpu *c);
void f_42c212c(Cpu *c);
void f_42c225c(Cpu *c);
void f_42c22cc(Cpu *c);
void f_42c274c(Cpu *c);
void f_42c293c(Cpu *c);
void f_42c298c(Cpu *c);
void f_42c2b5c(Cpu *c);
void f_42c2cdc(Cpu *c);
void f_42c2e9c(Cpu *c);
void f_42c2f2c(Cpu *c);
void f_42c320c(Cpu *c);
void f_42c323c(Cpu *c);
void f_42c39ec(Cpu *c);
void f_42c3aac(Cpu *c);
void f_42c3e0c(Cpu *c);
void f_42c437c(Cpu *c);
void f_42c438c(Cpu *c);
void f_42c447c(Cpu *c);
void f_42c462c(Cpu *c);
void f_42c495c(Cpu *c);
void f_42c4c6c(Cpu *c);
void f_42c4c8c(Cpu *c);
void f_42c4cbc(Cpu *c);
void f_42c509c(Cpu *c);
void f_42c54ec(Cpu *c);
void f_42c55ec(Cpu *c);
void f_42c5ccc(Cpu *c);
void f_42c655c(Cpu *c);
void f_42c680c(Cpu *c);
void f_42c6b9c(Cpu *c);
void f_42c6f3c(Cpu *c);
void f_42c701c(Cpu *c);
void f_42c717c(Cpu *c);
void f_42c73ac(Cpu *c);
void f_42c73cc(Cpu *c);
void f_42c73ec(Cpu *c);
void f_42c764c(Cpu *c);
void f_42c767c(Cpu *c);
void f_42c777c(Cpu *c);
void f_42c77dc(Cpu *c);
void f_42c78bc(Cpu *c);
void f_42c797c(Cpu *c);
void f_42c79fc(Cpu *c);
void f_42c7d8c(Cpu *c);
void f_42c7f0c(Cpu *c);
void f_42c82ac(Cpu *c);
void f_42c837c(Cpu *c);
void f_42c83cc(Cpu *c);
void f_42c851c(Cpu *c);
void f_42c883c(Cpu *c);
void f_42c88cc(Cpu *c);
void f_42c8c7c(Cpu *c);
void f_42c8e7c(Cpu *c);
void f_42c8ebc(Cpu *c);
void f_42c922c(Cpu *c);
void f_42c940c(Cpu *c);
void f_42c9abc(Cpu *c);
void f_42c9b2c(Cpu *c);
void f_42c9f3c(Cpu *c);
void f_42ca25c(Cpu *c);
void f_42ca3dc(Cpu *c);
void f_42ca45c(Cpu *c);
void f_42ca67c(Cpu *c);
void f_42ca7dc(Cpu *c);
void f_42ca80c(Cpu *c);
void f_42ca8bc(Cpu *c);
void f_42cae8c(Cpu *c);
void f_42caecc(Cpu *c);
void f_42cb14c(Cpu *c);
void f_42cb21c(Cpu *c);
void f_42cbd3c(Cpu *c);
void f_42cbe3c(Cpu *c);
void f_42cbe9c(Cpu *c);
void f_42cc1fc(Cpu *c);
void f_42cc2ac(Cpu *c);
void f_42cc4cc(Cpu *c);
void f_42cc52c(Cpu *c);
void f_42ccb6c(Cpu *c);
void f_42ccd3c(Cpu *c);
void f_42cce7c(Cpu *c);
void f_42cd07c(Cpu *c);
void f_42cd0bc(Cpu *c);
void f_42cd11c(Cpu *c);
void f_42cd45c(Cpu *c);
void f_42cd9dc(Cpu *c);
void f_42cde2c(Cpu *c);
void f_42ce2dc(Cpu *c);
void f_42ce32c(Cpu *c);
void f_42ce4ac(Cpu *c);
void f_41623c4(Cpu *c) {
    FN_ENTER(0x41623c4ull);
L_41623c4:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_41623d4(Cpu *c) {
    FN_ENTER(0x41623d4ull);
L_41623d4:;
    g_addi64(c, 0x8400u);
    return;
}
void f_41623dc(Cpu *c) {
    FN_ENTER(0x41623dcull);
L_41623dc:;
    g_addi64(c, 0xc07ffu);
    g_st64_u(c, 0x3bf9u);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_ld32_u(c, 0x418u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x37u);
    c->x[30] = 0x4162410ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x8000000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0xc00000000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0x49430000u);
    g_addi64(c, 0x1f28au);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x4ull);
    g_st64_u(c, 0x288u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0xa88u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ld32_u(c, 0x2f3u);
    g_ld8_u(c, 0x12f9u);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x281u);
    g_st32_u(c, 0x2ffu);
    g_st8_u(c, 0x12ffu);
    g_st32_u(c, 0xe93u);
    g_stp64_d(c, 0x12909u);
    g_stp64_d(c, 0x52bffu);
    g_st64_u(c, 0xd56u);
    g_st32_u(c, 0x1155u);
    c->x[30] = 0x4162474ull; f_42bf59c(c);
    g_mov64(c, 0x15u);
    if ((uint32_t)c->x[21] != 0) { goto L_41624d0; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4162488ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41624fc; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41624c8; }
    g_ld32_u(c, 0x915u);
    goto L_41624d0;
L_41624c8:;
    c->x[21] = (uint32_t)(0x10000u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0xa80au);
L_41624d0:;
    if ((uint32_t)c->x[25] == 0) { goto L_41624dc; }
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x41624dcull; f_42cae8c(c);
L_41624dc:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_41624fc:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4162514ull; f_42c293c(c);
    TAIL_CALL(f_4162514(c));
}
void f_4162514(Cpu *c) {
    FN_ENTER(0x4162514ull);
L_4162514:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x47175f0ull;
    c->x[8] = (uint64_t)(0x4717000ull);
    c->x[1] = (uint32_t)(0u | 0x4000u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x5e91fu);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x4162540ull; f_42c701c(c);
    g_ldst_s(c, 0x84e60u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c212c(c));
}
void f_416255c(Cpu *c) {
    FN_ENTER(0x416255cull);
L_416255c:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x113u);
    g_st64_u(c, 0x27fu);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x4162580ull; f_42c0bcc(c);
    c->x[1] = 0x459d207ull;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4162590ull; f_42ca45c(c);
    g_mov64(c, 0x15u);
    c->x[30] = 0x4162598ull; f_42c79fc(c);
    if ((uint32_t)c->x[21] != 0) { goto L_4162604; }
    c->x[20] = (uint64_t)(0x471b000ull);
    g_ld32_u(c, 0xbf6u);
    g_addi64(c, 0x630294u);
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41625b4ull; f_42c54ec(c);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x41625c0ull; f_42bfa1c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41625ccull; f_42bd2ec(c);
    if (c->x[20] == 0) { goto L_41625fc; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1a88u);
    g_st8_u(c, 0x2288u);
    c->x[8] = 0x46a0228ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x58108u);
    g_st8_u(c, 0x269fu);
    g_st32_u(c, 0xe96u);
    g_st64_u(c, 0x289u);
    g_st64_u(c, 0xa88u);
L_41625fc:;
    c->x[21] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x274u);
L_4162604:;
    g_st32_u(c, 0x3f5u);
    if ((uint32_t)c->x[21] != 0) { goto L_4162620; }
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_4162620:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4162640ull; f_42c0c6c(c);
    TAIL_CALL(f_4162640(c));
}
void f_4162640(Cpu *c) {
    FN_ENTER(0x4162640ull);
L_4162640:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x113u);
    g_st64_u(c, 0x27fu);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x4162664ull; f_42c0bcc(c);
    c->x[1] = 0x459d20full;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4162674ull; f_42ca45c(c);
    g_mov64(c, 0x15u);
    c->x[30] = 0x416267cull; f_42c79fc(c);
    if ((uint32_t)c->x[21] != 0) { goto L_41626e8; }
    c->x[20] = (uint64_t)(0x471b000ull);
    g_ld32_u(c, 0xbf6u);
    g_addi64(c, 0x630294u);
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4162698ull; f_42c54ec(c);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x41626a4ull; f_42bfa1c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41626b0ull; f_42bd2ec(c);
    if (c->x[20] == 0) { goto L_41626e0; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1a88u);
    g_st8_u(c, 0x2288u);
    c->x[8] = 0x46a04e8ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x68108u);
    g_st8_u(c, 0x269fu);
    g_st32_u(c, 0xe96u);
    g_st64_u(c, 0x289u);
    g_st64_u(c, 0xa88u);
L_41626e0:;
    c->x[21] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x274u);
L_41626e8:;
    g_st32_u(c, 0x3f5u);
    if ((uint32_t)c->x[21] != 0) { goto L_4162704; }
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_4162704:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4162724ull; f_42c0c6c(c);
    TAIL_CALL(f_4162724(c));
}
void f_4162724(Cpu *c) {
    FN_ENTER(0x4162724ull);
L_4162724:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x113u);
    g_st64_u(c, 0x27fu);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x4162748ull; f_42c0bcc(c);
    c->x[1] = 0x459d217ull;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4162758ull; f_42ca45c(c);
    g_mov64(c, 0x15u);
    c->x[30] = 0x4162760ull; f_42c79fc(c);
    if ((uint32_t)c->x[21] != 0) { goto L_41627cc; }
    c->x[20] = (uint64_t)(0x471b000ull);
    g_ld32_u(c, 0xbf6u);
    g_addi64(c, 0x630294u);
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416277cull; f_42c54ec(c);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x4162788ull; f_42bfa1c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4162794ull; f_42bd2ec(c);
    if (c->x[20] == 0) { goto L_41627c4; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1a88u);
    g_st8_u(c, 0x2288u);
    c->x[8] = 0x46a0648ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x58108u);
    g_st8_u(c, 0x269fu);
    g_st32_u(c, 0xe96u);
    g_st64_u(c, 0x289u);
    g_st64_u(c, 0xa88u);
L_41627c4:;
    c->x[21] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x274u);
L_41627cc:;
    g_st32_u(c, 0x3f5u);
    if ((uint32_t)c->x[21] != 0) { goto L_41627e8; }
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_41627e8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4162808ull; f_42c0c6c(c);
    TAIL_CALL(f_4162808(c));
}
void f_4162808(Cpu *c) {
    FN_ENTER(0x4162808ull);
L_4162808:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_4162810(Cpu *c) {
    FN_ENTER(0x4162810ull);
L_4162810:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x4162830ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_41628bc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41628bc; }
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_4162894; }
    g_ld32_u(c, 0xe74u);
    c->x[30] = 0x416284cull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x4162870ull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x416287cull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x416288cull; f_42bf59c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4162894ull; f_42caecc(c);
L_4162894:;
    c->x[21] = 0x471b630ull;
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41628a8ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41628b4ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41628bcull; f_42bd2ec(c);
L_41628bc:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x53f5u);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_41628d0(Cpu *c) {
    FN_ENTER(0x41628d0ull);
L_41628d0:;
    g_addi64(c, 0x10000u);
    return;
}
void f_41628d8(Cpu *c) {
    FN_ENTER(0x41628d8ull);
L_41628d8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x48u);
    g_ldp64_d(c, 0x10449u);
    g_addi64(c, 0x8000u);
    g_mov64(c, 0x103u);
    g_mov64(c, 0x121u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41628fcull; f_42c3aac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4162908(Cpu *c) {
    FN_ENTER(0x4162908ull);
L_4162908:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x117f7cu);
    g_stp64_d(c, 0x157f3au);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_mov64(c, 0x1bu);
    g_addi64(c, 0x383fcu);
    g_addi64(c, 0x283e0u);
    g_mov64(c, 0xf5u);
    g_mov64(c, 0xd7u);
    g_st64_u(c, 0x17ffu);
    g_mov64(c, 0xb3u);
    g_mov64(c, 0x94u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x58u);
    g_stp64_d(c, 0xd7ffcu);
    g_mov64(c, 0x3au);
    c->x[30] = 0x416295cull; f_4162dc4(c);
    g_ld64_u(c, 0x1be8u);
    c->x[25] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_41629a8; }
    g_ld64_u(c, 0x348u);
    g_st64_u(c, 0x17e8u);
    g_addi64(c, 0x8360u);
    g_ldp64_d(c, 0x16062u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x15d28u);
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x2c4u);
    g_mov64(c, 0x285u);
    g_mov64(c, 0x266u);
    g_st64_u(c, 0x13fcu);
    g_st32_u(c, 0x1beau);
    g_st64_u(c, 0x3e8u);
    g_stp64_d(c, 0x37ea9u);
    c->x[30] = 0x41629a4ull; f_42c2b5c(c);
    c->x[25] = (uint64_t)(c->x[0] & 0xffffffffull);
L_41629a8:;
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_41629bc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41629bcu);
L_41629bc:;
    g_mov64(c, 0x320u);
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_ldp64_d(c, 0x157f3au);
    g_ldp64_d(c, 0x117f7cu);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_41629e0(Cpu *c) {
    FN_ENTER(0x41629e0ull);
L_41629e0:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_41629f0(Cpu *c) {
    FN_ENTER(0x41629f0ull);
L_41629f0:;
    g_addi64(c, 0x8400u);
    return;
}
void f_41629f8(Cpu *c) {
    FN_ENTER(0x41629f8ull);
L_41629f8:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_ld32_u(c, 0x415u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x38u);
    c->x[30] = 0x4162a28ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x459d000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0x6e4108u);
    g_stp64_d(c, 0x17e88u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x288u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4162a68; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_4162a68:;
    c->x[8] = (uint32_t)(0u | 0x6u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x407a2u);
    g_addi64(c, 0x487a3u);
    g_ldst_s(c, 0x1b80ba8u);
    c->x[5] = (uint32_t)(0u | 0x20u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xf176f8u);
    c->x[30] = 0x4162a90ull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4162b2c; }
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
    c->x[30] = 0x4162ac8ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4162b2c; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4162ad8ull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4162b48; }
    g_ld64_u(c, 0x3e8u);
    g_lds_u(c, 0x1805fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4162b24; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_4162b2c; }
    g_ld32_u(c, 0x1108u);
    g_st32_u(c, 0x268u);
    goto L_4162b2c;
L_4162b24:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_4162b2c:;
    g_ldp64_d(c, 0x2d7fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_4162b48:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4162b60ull; f_42c293c(c);
    TAIL_CALL(f_4162b60(c));
}
void f_4162b60(Cpu *c) {
    FN_ENTER(0x4162b60ull);
L_4162b60:;
    g_addi64(c, 0xe07ffu);
    g_stp64_d(c, 0x217f7cu);
    g_stp64_d(c, 0x257f3au);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_ldp64_d(c, 0x5779bu);
    g_ld64_u(c, 0x3au);
    g_ld32_u(c, 0x417u);
    g_mov64(c, 0xd4u);
    g_mov64(c, 0xb8u);
    g_mov64(c, 0x95u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x59u);
    c->x[30] = 0x4162ba4ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x459d000ull);
    g_mov64(c, 0x16u);
    c->x[9] = (uint32_t)(0x80000000u);
    g_addi64(c, 0xc04108u);
    g_stp64_d(c, 0xe976c8u);
    c->x[8] = (uint32_t)(0x1100000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2c8u);
    g_ldst_s(c, 0x1a81fa8u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xcu);
    g_st32_u(c, 0x509u);
    g_ldst_s(c, 0x1a01fa8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4162be8; }
    g_ld32_u(c, 0xd08u);
    g_ldst_s(c, 0x1a81fa9u);
    g_st32_u(c, 0x928u);
L_4162be8:;
    c->x[8] = (uint64_t)(0ull | 0x600000006ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x5ull);
    g_addi64(c, 0x607a0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x3e2u);
    g_st64_u(c, 0x37e8u);
    g_addi64(c, 0x683e3u);
    c->x[5] = (uint32_t)(0u | 0x30u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x17e79u);
    g_stp64_d(c, 0x57f9bu);
    c->x[30] = 0x4162c18ull; f_42c225c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] != 0) { goto L_4162d88; }
    g_ld32_u(c, 0x313u);
    g_ld8_u(c, 0x131bu);
    g_st32_u(c, 0x31fu);
    g_st8_u(c, 0x131fu);
    g_ldp64_d(c, 0xe9756au);
    g_lds_u(c, 0x180154au);
    g_ldst_x(c, 0x592973u);
    g_ldp64_d(c, 0xe9754bu);
    g_lds_u(c, 0x1802d6bu);
    g_ld32_u(c, 0x2ba8u);
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c1u);
    c->x[10] = (uint64_t)(c->x[10] + (c->x[11] << 2));
    g_addi64(c, 0xf14au);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x12909u);
    g_ld64_u(c, 0x13a8u);
    g_stp64_d(c, 0x52915u);
    c->x[30] = 0x4162c7cull; f_42bf59c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] != 0) { goto L_4162d7c; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x4162c90ull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4162dac; }
    g_ld64_u(c, 0x3e8u);
    g_lds_u(c, 0x1805fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4162d30; }
    g_ld32_u(c, 0x919u);
    if ((uint32_t)c->x[25] != 0) { goto L_4162d7c; }
    g_ld64_u(c, 0xd09u);
    g_st64_u(c, 0x689u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x1bb5u);
    g_st64_u(c, 0x288u);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x4162cf4u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x4162d00u);
    g_ld64_u(c, 0x3e8u);
    g_lds_u(c, 0x1804be9u);
    g_ldst_x(c, 0x5b2508u);
    if ((uint32_t)c->x[8] == 0) { goto L_4162d3c; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x9u);
    g_addi64(c, 0x1009u);
    stl8(c, c->x[9], 0ull);
    g_st32_u(c, 0x408u);
    g_ld8_u(c, 0x8u);
    if ((uint32_t)c->x[8] != 0) { goto L_4162d58; }
    goto L_4162d40;
L_4162d30:;
    c->x[25] = (uint32_t)(0x10000u);
    c->x[25] = (uint32_t)(((uint32_t)c->x[25] & 0xffff0000u) | 0xa80au);
    goto L_4162d7c;
L_4162d3c:;
    g_st8_u(c, 0x1fu);
L_4162d40:;
    g_ld64_u(c, 0x2a0u);
    g_st64_u(c, 0x2bfu);
    if (c->x[0] == 0) { goto L_4162d58; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4162d58u);
L_4162d58:;
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x2bfu);
    g_ld64_u(c, 0x340u);
    g_st64_u(c, 0x348u);
    if (c->x[0] == 0) { goto L_4162d78; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4162d78u);
L_4162d78:;
    c->x[25] = (uint32_t)(0u | 0u);
L_4162d7c:;
    if ((uint32_t)c->x[27] == 0) { goto L_4162d88; }
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x4162d88ull; f_42cae8c(c);
L_4162d88:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_ldp64_d(c, 0x217f7cu);
    g_addi64(c, 0xe03ffu);
    return;
L_4162dac:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4162dc4ull; f_42c293c(c);
    TAIL_CALL(f_4162dc4(c));
}
void f_4162dc4(Cpu *c) {
    FN_ENTER(0x4162dc4ull);
L_4162dc4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x668u);
    if (c->x[8] == 0) { goto L_4162e64; }
    c->x[20] = 0x471b630ull;
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4162df4ull; f_42c54ec(c);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x4162e00ull; f_42bfa1c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4162e0cull; f_42bd2ec(c);
    if (c->x[20] == 0) { goto L_4162e60; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1a88u);
    c->x[8] = 0x46a0378ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x80108u);
    g_st16_u(c, 0x129fu);
    g_st32_u(c, 0xe9fu);
    g_st64_u(c, 0x289u);
    g_st64_u(c, 0xa88u);
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x100u);
    g_st64_u(c, 0x114u);
    if (c->x[0] == 0) { goto L_4162e64; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_4162e60:;
    g_st64_u(c, 0x67fu);
L_4162e64:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4162e74(Cpu *c) {
    FN_ENTER(0x4162e74ull);
L_4162e74:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_4162e7c(Cpu *c) {
    FN_ENTER(0x4162e7cull);
L_4162e7c:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x4162e9cull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_4162f28; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4162f28; }
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_4162f00; }
    g_ld32_u(c, 0xe74u);
    c->x[30] = 0x4162eb8ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x4162edcull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x4162ee8ull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4162ef8ull; f_42bf59c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4162f00ull; f_42caecc(c);
L_4162f00:;
    c->x[21] = 0x471b630ull;
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4162f14ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4162f20ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4162f28ull; f_42bd2ec(c);
L_4162f28:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x53f5u);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_4162f3c(Cpu *c) {
    FN_ENTER(0x4162f3cull);
L_4162f3c:;
    g_addi64(c, 0x10000u);
    return;
}
void f_4162f44(Cpu *c) {
    FN_ENTER(0x4162f44ull);
L_4162f44:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4162f58ull; f_42c767c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4162f64(Cpu *c) {
    FN_ENTER(0x4162f64ull);
L_4162f64:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4162f78ull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4162f84(Cpu *c) {
    FN_ENTER(0x4162f84ull);
L_4162f84:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x4162f98ull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4162fa4(Cpu *c) {
    FN_ENTER(0x4162fa4ull);
L_4162fa4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x48u);
    g_ldp64_d(c, 0x10449u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x103u);
    c->x[30] = 0x4162fc8ull; f_42ca25c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4162fd4(Cpu *c) {
    FN_ENTER(0x4162fd4ull);
L_4162fd4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x4162fe8ull; f_42c438c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4162ff4(Cpu *c) {
    FN_ENTER(0x4162ff4ull);
L_4162ff4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x48u);
    g_ldp64_d(c, 0x10449u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0x5u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x103u);
    c->x[30] = 0x4163018ull; f_42c3aac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4163024(Cpu *c) {
    FN_ENTER(0x4163024ull);
L_4163024:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | 0x6u);
    c->x[30] = 0x4163038ull; f_42c462c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4163044(Cpu *c) {
    FN_ENTER(0x4163044ull);
L_4163044:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_4163054(Cpu *c) {
    FN_ENTER(0x4163054ull);
L_4163054:;
    g_addi64(c, 0x8400u);
    return;
}
void f_416305c(Cpu *c) {
    FN_ENTER(0x416305cull);
L_416305c:;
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
    c->x[30] = 0x416308cull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x459d000ull);
    g_mov64(c, 0x13u);
    c->x[9] = (uint32_t)(0xau);
    g_addi64(c, 0xbcc108u);
    g_stp64_d(c, 0x17e68u);
    c->x[8] = (uint32_t)(0x100000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x268u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_41630cc; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_41630cc:;
    c->x[8] = (uint32_t)(0x5u);
    c->x[5] = (uint32_t)(0x28u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x407a2u);
    g_ldst_s(c, 0x1b80ba8u);
    g_addi64(c, 0x487a3u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xf176f8u);
    c->x[30] = 0x41630f4ull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4163188; }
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
    g_st64_u(c, 0x915u);
    c->x[30] = 0x4163130ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4163188; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4163140ull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41631a4; }
    g_ld64_u(c, 0x3e8u);
    g_lds_u(c, 0x1805fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4163180; }
    g_ld32_u(c, 0x900u);
    goto L_4163188;
L_4163180:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_4163188:;
    g_ldp64_d(c, 0x2d7fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_41631a4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41631bcull; f_42c293c(c);
    TAIL_CALL(f_41631bc(c));
}
void f_41631bc(Cpu *c) {
    FN_ENTER(0x41631bcull);
L_41631bc:;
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
    c->x[30] = 0x41631e8ull; f_42bf2bc(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0xau);
    g_stp32_d(c, 0x15128u);
    g_addi64(c, 0x17288u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_st64_u(c, 0x916u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x281u);
    g_stp64_d(c, 0x1212au);
    c->x[30] = 0x4163224ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4163288; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4163234ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41632a4; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4163280; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_4163288; }
    g_ld8_u(c, 0x4108u);
    g_st8_u(c, 0x268u);
    goto L_4163288;
L_4163280:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_4163288:;
    g_ldp64_d(c, 0x297fddu);
    g_ld64_u(c, 0x3bf7u);
    g_ldp64_d(c, 0x257e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217eb6u);
    g_addi64(c, 0xb03ffu);
    return;
L_41632a4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41632bcull; f_42c293c(c);
    TAIL_CALL(f_41632bc(c));
}
void f_41632bc(Cpu *c) {
    FN_ENTER(0x41632bcull);
L_41632bc:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_41632c4(Cpu *c) {
    FN_ENTER(0x41632c4ull);
L_41632c4:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x41632e4ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_4163370; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4163370; }
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_4163348; }
    g_ld32_u(c, 0xe74u);
    c->x[30] = 0x4163300ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x4163324ull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x4163330ull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4163340ull; f_42bf59c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4163348ull; f_42caecc(c);
L_4163348:;
    c->x[21] = 0x471b630ull;
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416335cull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4163368ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4163370ull; f_42bd2ec(c);
L_4163370:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x53f5u);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_4163384(Cpu *c) {
    FN_ENTER(0x4163384ull);
L_4163384:;
    g_addi64(c, 0x10000u);
    return;
}
void f_416338c(Cpu *c) {
    FN_ENTER(0x416338cull);
L_416338c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41633a0ull; f_42cd0bc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41633ac(Cpu *c) {
    FN_ENTER(0x41633acull);
L_41633ac:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x41633c0ull; f_42cd0bc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41633cc(Cpu *c) {
    FN_ENTER(0x41633ccull);
L_41633cc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x41633e0ull; f_42bd4dc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41633ec(Cpu *c) {
    FN_ENTER(0x41633ecull);
L_41633ec:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x48u);
    c->x[2] = (uint32_t)(v_get32(&c->v[0], 0));
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x103u);
    c->x[30] = 0x416340cull; f_42cbd3c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4163418(Cpu *c) {
    FN_ENTER(0x4163418ull);
L_4163418:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_4163428(Cpu *c) {
    FN_ENTER(0x4163428ull);
L_4163428:;
    g_addi64(c, 0x8400u);
    return;
}
void f_4163430(Cpu *c) {
    FN_ENTER(0x4163430ull);
L_4163430:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_ld32_u(c, 0x418u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x4163460ull; f_42bf2bc(c);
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
    g_mov64(c, 0x300u);
    g_mov64(c, 0x281u);
    g_stp64_d(c, 0x52ad7u);
    c->x[30] = 0x416349cull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_416355c; }
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x41634acull; f_42c83cc(c);
    g_lds_u(c, 0x1807fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4163578; }
    g_ld64_u(c, 0xfe8u);
    g_lds_u(c, 0x18077e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4163554; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_416355c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x183e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x103e3u);
    g_addi64(c, 0x83e4u);
    g_st32_u(c, 0x13ffu);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x53ffu);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x4163514ull; f_42c851c(c);
    g_ld32_u(c, 0x13e8u);
    g_ld8_u(c, 0x53e9u);
    g_st32_u(c, 0x13ffu);
    g_st8_u(c, 0x53ffu);
    g_ld32_u(c, 0x260u);
    g_st32_u(c, 0x268u);
    g_ld8_u(c, 0x1268u);
    g_st8_u(c, 0x1269u);
    if ((uint32_t)c->x[8] == 0) { goto L_416353c; }
    c->x[30] = 0x416353cull; f_42cae8c(c);
L_416353c:;
    g_ld8_u(c, 0x53e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_416354c; }
    g_ld32_u(c, 0x13e0u);
    c->x[30] = 0x416354cull; f_42cae8c(c);
L_416354c:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_416355c;
L_4163554:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_416355c:;
    g_ldp64_d(c, 0x2d7fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_4163578:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4163590ull; f_42c293c(c);
    TAIL_CALL(f_4163590(c));
}
void f_4163590(Cpu *c) {
    FN_ENTER(0x4163590ull);
L_4163590:;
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
    c->x[30] = 0x41635c0ull; f_42bf2bc(c);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0xeu);
    g_stp32_d(c, 0x14d28u);
    c->x[9] = (uint32_t)(0x49430000u);
    g_addi64(c, 0x1726au);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_stp64_d(c, 0x12909u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x261u);
    g_stp64_d(c, 0x52bffu);
    g_st32_u(c, 0x1156u);
    g_stp64_d(c, 0x72ab7u);
    c->x[30] = 0x4163604ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_416365c; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4163614ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4163678; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4163654; }
    g_ld32_u(c, 0x900u);
    goto L_416365c;
L_4163654:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_416365c:;
    g_ldp64_d(c, 0x297fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
L_4163678:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4163690ull; f_42c293c(c);
    TAIL_CALL(f_4163690(c));
}
void f_4163690(Cpu *c) {
    FN_ENTER(0x4163690ull);
L_4163690:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_4163698(Cpu *c) {
    FN_ENTER(0x4163698ull);
L_4163698:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x41636b8ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_4163744; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4163744; }
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_416371c; }
    g_ld32_u(c, 0xe74u);
    c->x[30] = 0x41636d4ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x41636f8ull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x4163704ull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4163714ull; f_42bf59c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416371cull; f_42caecc(c);
L_416371c:;
    c->x[21] = 0x471b630ull;
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4163730ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x416373cull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4163744ull; f_42bd2ec(c);
L_4163744:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x53f5u);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_4163758(Cpu *c) {
    FN_ENTER(0x4163758ull);
L_4163758:;
    g_addi64(c, 0x10000u);
    return;
}
void f_4163760(Cpu *c) {
    FN_ENTER(0x4163760ull);
L_4163760:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4163774ull; f_42c9b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4163780(Cpu *c) {
    FN_ENTER(0x4163780ull);
L_4163780:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4163794ull; f_42c9b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41637a0(Cpu *c) {
    FN_ENTER(0x41637a0ull);
L_41637a0:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_41637b0(Cpu *c) {
    FN_ENTER(0x41637b0ull);
L_41637b0:;
    g_addi64(c, 0x8400u);
    return;
}
void f_41637b8(Cpu *c) {
    FN_ENTER(0x41637b8ull);
L_41637b8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x471b630ull;
    c->x[8] = (uint64_t)(0x471b000ull);
    c->x[1] = (uint32_t)(0u | 0x4000u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x6211fu);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x41637e4ull; f_42c701c(c);
    g_ldst_s(c, 0x84e60u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c212c(c));
}
void f_4163800(Cpu *c) {
    FN_ENTER(0x4163800ull);
L_4163800:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x113u);
    g_st64_u(c, 0x27fu);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x4163824ull; f_42c0bcc(c);
    c->x[1] = 0x459e65full;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4163834ull; f_42ca45c(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x416383cull; f_42c79fc(c);
    if ((uint32_t)c->x[20] != 0) { goto L_41638b8; }
    c->x[20] = (uint64_t)(0x471f000ull);
    g_ld32_u(c, 0xbf6u);
    g_addi64(c, 0x670294u);
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4163858ull; f_42c54ec(c);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x4163864ull; f_42bfa1c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4163870ull; f_42bd2ec(c);
    if (c->x[20] == 0) { goto L_41638a0; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1a88u);
    g_st8_u(c, 0x2288u);
    c->x[8] = 0x46a0798ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x58108u);
    g_st8_u(c, 0x269fu);
    g_st32_u(c, 0xe96u);
    g_st64_u(c, 0x289u);
    g_st64_u(c, 0xa88u);
L_41638a0:;
    g_st64_u(c, 0x274u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_41638b8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41638d0ull; f_42c293c(c);
    TAIL_CALL(f_41638d0(c));
}
void f_41638d0(Cpu *c) {
    FN_ENTER(0x41638d0ull);
L_41638d0:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x113u);
    g_st64_u(c, 0x27fu);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x41638f4ull; f_42c0bcc(c);
    c->x[1] = 0x459e668ull;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4163904ull; f_42ca45c(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x416390cull; f_42c79fc(c);
    if ((uint32_t)c->x[20] != 0) { goto L_4163988; }
    c->x[20] = (uint64_t)(0x471f000ull);
    g_ld32_u(c, 0xbf6u);
    g_addi64(c, 0x670294u);
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4163928ull; f_42c54ec(c);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x4163934ull; f_42bfa1c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4163940ull; f_42bd2ec(c);
    if (c->x[20] == 0) { goto L_4163970; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1a88u);
    g_st8_u(c, 0x2288u);
    c->x[8] = 0x46a0a58ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x68108u);
    g_st8_u(c, 0x269fu);
    g_st32_u(c, 0xe96u);
    g_st64_u(c, 0x289u);
    g_st64_u(c, 0xa88u);
L_4163970:;
    g_st64_u(c, 0x274u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_4163988:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41639a0ull; f_42c293c(c);
    TAIL_CALL(f_41639a0(c));
}
void f_41639a0(Cpu *c) {
    FN_ENTER(0x41639a0ull);
L_41639a0:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x113u);
    g_st64_u(c, 0x27fu);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x41639c4ull; f_42c0bcc(c);
    c->x[1] = 0x459e671ull;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41639d4ull; f_42ca45c(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x41639dcull; f_42c79fc(c);
    if ((uint32_t)c->x[20] != 0) { goto L_4163a58; }
    c->x[20] = (uint64_t)(0x471f000ull);
    g_ld32_u(c, 0xbf6u);
    g_addi64(c, 0x670294u);
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41639f8ull; f_42c54ec(c);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x4163a04ull; f_42bfa1c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4163a10ull; f_42bd2ec(c);
    if (c->x[20] == 0) { goto L_4163a40; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1a88u);
    g_st8_u(c, 0x2288u);
    c->x[8] = 0x46a0bb8ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x58108u);
    g_st8_u(c, 0x269fu);
    g_st32_u(c, 0xe96u);
    g_st64_u(c, 0x289u);
    g_st64_u(c, 0xa88u);
L_4163a40:;
    g_st64_u(c, 0x274u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_4163a58:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4163a70ull; f_42c293c(c);
    TAIL_CALL(f_4163a70(c));
}
void f_4163a70(Cpu *c) {
    FN_ENTER(0x4163a70ull);
L_4163a70:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_4163a78(Cpu *c) {
    FN_ENTER(0x4163a78ull);
L_4163a78:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x4163a98ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_4163b24; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4163b24; }
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_4163afc; }
    g_ld32_u(c, 0xe74u);
    c->x[30] = 0x4163ab4ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x4163ad8ull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x4163ae4ull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4163af4ull; f_42bf59c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4163afcull; f_42caecc(c);
L_4163afc:;
    c->x[21] = 0x471f670ull;
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4163b10ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4163b1cull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4163b24ull; f_42bd2ec(c);
L_4163b24:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x53f5u);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_4163b38(Cpu *c) {
    FN_ENTER(0x4163b38ull);
L_4163b38:;
    g_addi64(c, 0x10000u);
    return;
}
void f_4163b40(Cpu *c) {
    FN_ENTER(0x4163b40ull);
L_4163b40:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x48u);
    g_ldp64_d(c, 0x10449u);
    g_addi64(c, 0x8000u);
    g_mov64(c, 0x103u);
    g_mov64(c, 0x121u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4163b64ull; f_42c3aac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4163b70(Cpu *c) {
    FN_ENTER(0x4163b70ull);
L_4163b70:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x117f7cu);
    g_stp64_d(c, 0x157f3au);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_mov64(c, 0x1bu);
    g_addi64(c, 0x383fcu);
    g_addi64(c, 0x283e0u);
    g_mov64(c, 0xf5u);
    g_mov64(c, 0xd7u);
    g_st64_u(c, 0x17ffu);
    g_mov64(c, 0xb3u);
    g_mov64(c, 0x94u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x58u);
    g_stp64_d(c, 0xd7ffcu);
    g_mov64(c, 0x3au);
    c->x[30] = 0x4163bc4ull; f_4163c60(c);
    g_ld64_u(c, 0x1be8u);
    c->x[25] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_4163c10; }
    g_ld64_u(c, 0x348u);
    g_st64_u(c, 0x17e8u);
    g_addi64(c, 0x8360u);
    g_ldp64_d(c, 0x16062u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x15d28u);
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x2c4u);
    g_mov64(c, 0x285u);
    g_mov64(c, 0x266u);
    g_st64_u(c, 0x13fcu);
    g_st32_u(c, 0x1beau);
    g_st64_u(c, 0x3e8u);
    g_stp64_d(c, 0x37ea9u);
    c->x[30] = 0x4163c0cull; f_42c2b5c(c);
    c->x[25] = (uint64_t)(c->x[0] & 0xffffffffull);
L_4163c10:;
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_4163c24; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4163c24u);
L_4163c24:;
    g_mov64(c, 0x320u);
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_ldp64_d(c, 0x157f3au);
    g_ldp64_d(c, 0x117f7cu);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_4163c48(Cpu *c) {
    FN_ENTER(0x4163c48ull);
L_4163c48:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_4163c58(Cpu *c) {
    FN_ENTER(0x4163c58ull);
L_4163c58:;
    g_addi64(c, 0x8400u);
    return;
}
void f_4163c60(Cpu *c) {
    FN_ENTER(0x4163c60ull);
L_4163c60:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x668u);
    if (c->x[8] == 0) { goto L_4163d00; }
    c->x[20] = 0x471f670ull;
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4163c90ull; f_42c54ec(c);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x4163c9cull; f_42bfa1c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4163ca8ull; f_42bd2ec(c);
    if (c->x[20] == 0) { goto L_4163cfc; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1a88u);
    c->x[8] = 0x46a08e8ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x80108u);
    g_st16_u(c, 0x129fu);
    g_st32_u(c, 0xe9fu);
    g_st64_u(c, 0x289u);
    g_st64_u(c, 0xa88u);
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x100u);
    g_st64_u(c, 0x114u);
    if (c->x[0] == 0) { goto L_4163d00; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_4163cfc:;
    g_st64_u(c, 0x67fu);
L_4163d00:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4163d10(Cpu *c) {
    FN_ENTER(0x4163d10ull);
L_4163d10:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_4163d18(Cpu *c) {
    FN_ENTER(0x4163d18ull);
L_4163d18:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x4163d38ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_4163dc4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4163dc4; }
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_4163d9c; }
    g_ld32_u(c, 0xe74u);
    c->x[30] = 0x4163d54ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x4163d78ull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x4163d84ull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4163d94ull; f_42bf59c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4163d9cull; f_42caecc(c);
L_4163d9c:;
    c->x[21] = 0x471f670ull;
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4163db0ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4163dbcull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4163dc4ull; f_42bd2ec(c);
L_4163dc4:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x53f5u);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_4163dd8(Cpu *c) {
    FN_ENTER(0x4163dd8ull);
L_4163dd8:;
    g_addi64(c, 0x10000u);
    return;
}
void f_4163de0(Cpu *c) {
    FN_ENTER(0x4163de0ull);
L_4163de0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4163df4ull; f_42c767c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4163e00(Cpu *c) {
    FN_ENTER(0x4163e00ull);
L_4163e00:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4163e14ull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4163e20(Cpu *c) {
    FN_ENTER(0x4163e20ull);
L_4163e20:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x4163e34ull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4163e40(Cpu *c) {
    FN_ENTER(0x4163e40ull);
L_4163e40:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x48u);
    g_ldp64_d(c, 0x10449u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x103u);
    c->x[30] = 0x4163e64ull; f_42ca25c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4163e70(Cpu *c) {
    FN_ENTER(0x4163e70ull);
L_4163e70:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x4163e84ull; f_42c438c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4163e90(Cpu *c) {
    FN_ENTER(0x4163e90ull);
L_4163e90:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x48u);
    g_ldp64_d(c, 0x10449u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0x5u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x103u);
    c->x[30] = 0x4163eb4ull; f_42c3aac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4163ec0(Cpu *c) {
    FN_ENTER(0x4163ec0ull);
L_4163ec0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | 0x6u);
    c->x[30] = 0x4163ed4ull; f_42c462c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4163ee0(Cpu *c) {
    FN_ENTER(0x4163ee0ull);
L_4163ee0:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_4163ef0(Cpu *c) {
    FN_ENTER(0x4163ef0ull);
L_4163ef0:;
    g_addi64(c, 0x8400u);
    return;
}
void f_4163ef8(Cpu *c) {
    FN_ENTER(0x4163ef8ull);
L_4163ef8:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_4163f00(Cpu *c) {
    FN_ENTER(0x4163f00ull);
L_4163f00:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x4163f20ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_4163fac; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4163fac; }
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_4163f84; }
    g_ld32_u(c, 0xe74u);
    c->x[30] = 0x4163f3cull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x4163f60ull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x4163f6cull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4163f7cull; f_42bf59c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4163f84ull; f_42caecc(c);
L_4163f84:;
    c->x[21] = 0x471f670ull;
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4163f98ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4163fa4ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4163facull; f_42bd2ec(c);
L_4163fac:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x53f5u);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_4163fc0(Cpu *c) {
    FN_ENTER(0x4163fc0ull);
L_4163fc0:;
    g_addi64(c, 0x10000u);
    return;
}
void f_4163fc8(Cpu *c) {
    FN_ENTER(0x4163fc8ull);
L_4163fc8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4163fdcull; f_42cd0bc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4163fe8(Cpu *c) {
    FN_ENTER(0x4163fe8ull);
L_4163fe8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4163ffcull; f_42cd0bc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4164008(Cpu *c) {
    FN_ENTER(0x4164008ull);
L_4164008:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x416401cull; f_42bd4dc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4164028(Cpu *c) {
    FN_ENTER(0x4164028ull);
L_4164028:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x48u);
    c->x[2] = (uint32_t)(v_get32(&c->v[0], 0));
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x103u);
    c->x[30] = 0x4164048ull; f_42cbd3c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4164054(Cpu *c) {
    FN_ENTER(0x4164054ull);
L_4164054:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_4164064(Cpu *c) {
    FN_ENTER(0x4164064ull);
L_4164064:;
    g_addi64(c, 0x8400u);
    return;
}
void f_416406c(Cpu *c) {
    FN_ENTER(0x416406cull);
L_416406c:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_4164074(Cpu *c) {
    FN_ENTER(0x4164074ull);
L_4164074:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x4164094ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_4164120; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4164120; }
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_41640f8; }
    g_ld32_u(c, 0xe74u);
    c->x[30] = 0x41640b0ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x41640d4ull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x41640e0ull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x41640f0ull; f_42bf59c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41640f8ull; f_42caecc(c);
L_41640f8:;
    c->x[21] = 0x471f670ull;
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416410cull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4164118ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4164120ull; f_42bd2ec(c);
L_4164120:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x53f5u);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_4164134(Cpu *c) {
    FN_ENTER(0x4164134ull);
L_4164134:;
    g_addi64(c, 0x10000u);
    return;
}
void f_416413c(Cpu *c) {
    FN_ENTER(0x416413cull);
L_416413c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4164150ull; f_42c9b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_416415c(Cpu *c) {
    FN_ENTER(0x416415cull);
L_416415c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4164170ull; f_42c9b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_416417c(Cpu *c) {
    FN_ENTER(0x416417cull);
L_416417c:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_416418c(Cpu *c) {
    FN_ENTER(0x416418cull);
L_416418c:;
    g_addi64(c, 0x8400u);
    return;
}
void f_4164194(Cpu *c) {
    FN_ENTER(0x4164194ull);
L_4164194:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x471f670ull;
    c->x[8] = (uint64_t)(0x471f000ull);
    c->x[1] = (uint32_t)(0u | 0x4000u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x6611fu);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x41641c0ull; f_42c701c(c);
    g_ldst_s(c, 0x84e60u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c212c(c));
}
void f_41641dc(Cpu *c) {
    FN_ENTER(0x41641dcull);
L_41641dc:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x113u);
    g_st64_u(c, 0x27fu);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x4164200ull; f_42c0bcc(c);
    c->x[1] = 0x459fa40ull;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4164210ull; f_42ca45c(c);
    g_mov64(c, 0x15u);
    c->x[30] = 0x4164218ull; f_42c79fc(c);
    if ((uint32_t)c->x[21] != 0) { goto L_4164284; }
    c->x[20] = (uint64_t)(0x4723000ull);
    g_ld32_u(c, 0xbf6u);
    g_addi64(c, 0x6b0294u);
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4164234ull; f_42c54ec(c);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x4164240ull; f_42bfa1c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416424cull; f_42bd2ec(c);
    if (c->x[20] == 0) { goto L_416427c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1a88u);
    g_st8_u(c, 0x2288u);
    c->x[8] = 0x46a0d08ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x60108u);
    g_st8_u(c, 0x269fu);
    g_st32_u(c, 0xe96u);
    g_st64_u(c, 0x289u);
    g_st64_u(c, 0xa88u);
L_416427c:;
    c->x[21] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x274u);
L_4164284:;
    g_st32_u(c, 0x3f5u);
    if ((uint32_t)c->x[21] != 0) { goto L_41642a0; }
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_41642a0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41642c0ull; f_42c0c6c(c);
    TAIL_CALL(f_41642c0(c));
}
void f_41642c0(Cpu *c) {
    FN_ENTER(0x41642c0ull);
L_41642c0:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x113u);
    g_st64_u(c, 0x27fu);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x41642e4ull; f_42c0bcc(c);
    c->x[1] = 0x459fa49ull;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41642f4ull; f_42ca45c(c);
    g_mov64(c, 0x15u);
    c->x[30] = 0x41642fcull; f_42c79fc(c);
    if ((uint32_t)c->x[21] != 0) { goto L_4164368; }
    c->x[20] = (uint64_t)(0x4723000ull);
    g_ld32_u(c, 0xbf6u);
    g_addi64(c, 0x6b0294u);
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4164318ull; f_42c54ec(c);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x4164324ull; f_42bfa1c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4164330ull; f_42bd2ec(c);
    if (c->x[20] == 0) { goto L_4164360; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1a88u);
    g_st8_u(c, 0x2288u);
    c->x[8] = 0x46a1158ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x78108u);
    g_st8_u(c, 0x269fu);
    g_st32_u(c, 0xe96u);
    g_st64_u(c, 0x289u);
    g_st64_u(c, 0xa88u);
L_4164360:;
    c->x[21] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x274u);
L_4164368:;
    g_st32_u(c, 0x3f5u);
    if ((uint32_t)c->x[21] != 0) { goto L_4164384; }
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_4164384:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41643a4ull; f_42c0c6c(c);
    TAIL_CALL(f_41643a4(c));
}
void f_41643a4(Cpu *c) {
    FN_ENTER(0x41643a4ull);
L_41643a4:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x113u);
    g_st64_u(c, 0x27fu);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x41643c8ull; f_42c0bcc(c);
    c->x[1] = 0x459fa52ull;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41643d8ull; f_42ca45c(c);
    g_mov64(c, 0x15u);
    c->x[30] = 0x41643e0ull; f_42c79fc(c);
    if ((uint32_t)c->x[21] != 0) { goto L_416444c; }
    c->x[20] = (uint64_t)(0x4723000ull);
    g_ld32_u(c, 0xbf6u);
    g_addi64(c, 0x6b0294u);
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41643fcull; f_42c54ec(c);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x4164408ull; f_42bfa1c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4164414ull; f_42bd2ec(c);
    if (c->x[20] == 0) { goto L_4164444; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1a88u);
    g_st8_u(c, 0x2288u);
    c->x[8] = 0x46a12c8ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x58108u);
    g_st8_u(c, 0x269fu);
    g_st32_u(c, 0xe96u);
    g_st64_u(c, 0x289u);
    g_st64_u(c, 0xa88u);
L_4164444:;
    c->x[21] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x274u);
L_416444c:;
    g_st32_u(c, 0x3f5u);
    if ((uint32_t)c->x[21] != 0) { goto L_4164468; }
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_4164468:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4164488ull; f_42c0c6c(c);
    TAIL_CALL(f_4164488(c));
}
void f_4164488(Cpu *c) {
    FN_ENTER(0x4164488ull);
L_4164488:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_4164490(Cpu *c) {
    FN_ENTER(0x4164490ull);
L_4164490:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x41644b0ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_416453c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_416453c; }
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_4164514; }
    g_ld32_u(c, 0xe74u);
    c->x[30] = 0x41644ccull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x41644f0ull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x41644fcull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x416450cull; f_42bf59c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4164514ull; f_42caecc(c);
L_4164514:;
    c->x[21] = 0x47236b0ull;
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4164528ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4164534ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416453cull; f_42bd2ec(c);
L_416453c:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x53f5u);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_4164550(Cpu *c) {
    FN_ENTER(0x4164550ull);
L_4164550:;
    g_addi64(c, 0x10000u);
    return;
}
void f_4164558(Cpu *c) {
    FN_ENTER(0x4164558ull);
L_4164558:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x13fbu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x1au);
    g_addi64(c, 0x283fbu);
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0xd3u);
    g_mov64(c, 0xb4u);
    g_st64_u(c, 0x17ffu);
    g_mov64(c, 0x95u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x39u);
    g_stp64_d(c, 0x57f7fu);
    c->x[30] = 0x41645a8ull; f_4164900(c);
    g_ld64_u(c, 0xfe8u);
    c->x[24] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_41645e8; }
    g_ld64_u(c, 0x328u);
    g_addi64(c, 0x8340u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2e2u);
    g_mov64(c, 0x2c3u);
    g_mov64(c, 0x2a4u);
    g_mov64(c, 0x285u);
    g_mov64(c, 0x266u);
    g_st64_u(c, 0x3fbu);
    c->x[7] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0xbe8u);
    c->x[30] = 0x41645e4ull; f_42cc1fc(c);
    c->x[24] = (uint64_t)(c->x[0] & 0xffffffffull);
L_41645e8:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_41645fc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41645fcu);
L_41645fc:;
    g_mov64(c, 0x300u);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ld64_u(c, 0x13fbu);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_addi64(c, 0x803ffu);
    return;
}
void f_4164620(Cpu *c) {
    FN_ENTER(0x4164620ull);
L_4164620:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4164634ull; f_42c837c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4164640(Cpu *c) {
    FN_ENTER(0x4164640ull);
L_4164640:;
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
    c->x[30] = 0x4164674ull; f_4165014(c);
    g_ld64_u(c, 0xbe8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_41646a4; }
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0x82c0u);
    g_addi64(c, 0x83e1u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x262u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x41646a0ull; f_42bf08c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_41646a4:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_41646b8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41646b8u);
L_41646b8:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_41646d0(Cpu *c) {
    FN_ENTER(0x41646d0ull);
L_41646d0:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_41646e0(Cpu *c) {
    FN_ENTER(0x41646e0ull);
L_41646e0:;
    g_addi64(c, 0x8400u);
    return;
}
void f_41646e8(Cpu *c) {
    FN_ENTER(0x41646e8ull);
L_41646e8:;
    g_addi64(c, 0xd07ffu);
    g_stp64_d(c, 0x1d7f7cu);
    g_stp64_d(c, 0x217f3au);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_ld64_u(c, 0x3bu);
    g_ld32_u(c, 0x41au);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[7]);
    g_mov64(c, 0xd6u);
    g_mov64(c, 0xb7u);
    g_mov64(c, 0x98u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x59u);
    c->x[30] = 0x416472cull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x8000000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0x1a00000000ull);
    g_mov64(c, 0x15u);
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0x34u);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x4ull);
    g_st64_u(c, 0x2a8u);
    c->x[8] = (uint32_t)(0x5u);
    g_st32_u(c, 0xaa8u);
    g_ld8_u(c, 0x128au);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ld32_u(c, 0x293u);
    g_st32_u(c, 0x29fu);
    g_st32_u(c, 0x7eau);
    g_st8_u(c, 0x129fu);
    g_ld32_u(c, 0x314u);
    g_ld8_u(c, 0x131cu);
    g_addi64(c, 0x2b2aau);
    g_st32_u(c, 0x31fu);
    g_st8_u(c, 0x131fu);
    c->x[24] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    g_addi64(c, 0x10300u);
    g_mov64(c, 0x321u);
    g_stp32_d(c, 0xb5693u);
    g_stp64_d(c, 0x16109u);
    g_st32_u(c, 0x571fu);
    g_ldst_s(c, 0x4c0f1fu);
    g_ldst_s(c, 0x440f1fu);
    hle_memcpy(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0x1362d7u);
    c->x[30] = 0x41647b8ull; f_42bf59c(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_41648a8; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x41647ccull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41648e8; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_416485c; }
    g_ld32_u(c, 0x916u);
    if ((uint32_t)c->x[22] != 0) { goto L_41648a8; }
    g_ld64_u(c, 0xbb5u);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x4164820u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x416482cu);
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18053e9u);
    g_ldst_x(c, 0x5b2508u);
    if ((uint32_t)c->x[8] == 0) { goto L_4164868; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x9u);
    g_addi64(c, 0x1009u);
    stl8(c, c->x[9], 0ull);
    g_st32_u(c, 0x408u);
    g_ld8_u(c, 0x8u);
    if ((uint32_t)c->x[8] != 0) { goto L_4164884; }
    goto L_416486c;
L_416485c:;
    c->x[22] = (uint32_t)(0x10000u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0xa80au);
    goto L_41648a8;
L_4164868:;
    g_st8_u(c, 0x1fu);
L_416486c:;
    g_ld64_u(c, 0x2a0u);
    g_st64_u(c, 0x2bfu);
    if (c->x[0] == 0) { goto L_4164884; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4164884u);
L_4164884:;
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x2bfu);
    g_ld64_u(c, 0x360u);
    g_st64_u(c, 0x368u);
    if (c->x[0] == 0) { goto L_41648a4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41648a4u);
L_41648a4:;
    c->x[22] = (uint32_t)(0u | 0u);
L_41648a8:;
    if ((uint32_t)c->x[28] == 0) { goto L_41648b4; }
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x41648b4ull; f_42cae8c(c);
L_41648b4:;
    g_ld32_u(c, 0x7e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_41648c4; }
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x41648c4ull; f_42cae8c(c);
L_41648c4:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_ldp64_d(c, 0x1d7f7cu);
    g_addi64(c, 0xd03ffu);
    return;
L_41648e8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4164900ull; f_42c293c(c);
    TAIL_CALL(f_4164900(c));
}
void f_4164900(Cpu *c) {
    FN_ENTER(0x4164900ull);
L_4164900:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x668u);
    if (c->x[8] == 0) { goto L_41649a0; }
    c->x[20] = 0x47236b0ull;
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4164930ull; f_42c54ec(c);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x416493cull; f_42bfa1c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4164948ull; f_42bd2ec(c);
    if (c->x[20] == 0) { goto L_416499c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1a88u);
    c->x[8] = 0x46a0e58ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x98108u);
    g_st16_u(c, 0x129fu);
    g_st32_u(c, 0xe9fu);
    g_st64_u(c, 0x289u);
    g_st64_u(c, 0xa88u);
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x100u);
    g_st64_u(c, 0x114u);
    if (c->x[0] == 0) { goto L_41649a0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_416499c:;
    g_st64_u(c, 0x67fu);
L_41649a0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_41649b0(Cpu *c) {
    FN_ENTER(0x41649b0ull);
L_41649b0:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_41649b8(Cpu *c) {
    FN_ENTER(0x41649b8ull);
L_41649b8:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x41649d8ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_4164a64; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4164a64; }
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_4164a3c; }
    g_ld32_u(c, 0xe74u);
    c->x[30] = 0x41649f4ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x4164a18ull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x4164a24ull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4164a34ull; f_42bf59c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4164a3cull; f_42caecc(c);
L_4164a3c:;
    c->x[21] = 0x47236b0ull;
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4164a50ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4164a5cull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4164a64ull; f_42bd2ec(c);
L_4164a64:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x53f5u);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_4164a78(Cpu *c) {
    FN_ENTER(0x4164a78ull);
L_4164a78:;
    g_addi64(c, 0x10000u);
    return;
}
void f_4164a80(Cpu *c) {
    FN_ENTER(0x4164a80ull);
L_4164a80:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4164a94ull; f_42c767c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4164aa0(Cpu *c) {
    FN_ENTER(0x4164aa0ull);
L_4164aa0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4164ab4ull; f_42c767c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4164ac0(Cpu *c) {
    FN_ENTER(0x4164ac0ull);
L_4164ac0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x4164ad4ull; f_42c767c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4164ae0(Cpu *c) {
    FN_ENTER(0x4164ae0ull);
L_4164ae0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x4164af4ull; f_42c767c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4164b00(Cpu *c) {
    FN_ENTER(0x4164b00ull);
L_4164b00:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10528u);
    g_addi64(c, 0x8000u);
    g_ldp64_d(c, 0x1088au);
    c->x[7] = (uint32_t)(0u | 0x4u);
    g_ldp64_d(c, 0x10cc5u);
    g_mov64(c, 0x101u);
    g_mov64(c, 0x122u);
    g_mov64(c, 0x143u);
    c->x[30] = 0x4164b2cull; f_42cd11c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4164b38(Cpu *c) {
    FN_ENTER(0x4164b38ull);
L_4164b38:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0x5u);
    c->x[30] = 0x4164b4cull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4164b58(Cpu *c) {
    FN_ENTER(0x4164b58ull);
L_4164b58:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x6u);
    c->x[30] = 0x4164b6cull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4164b78(Cpu *c) {
    FN_ENTER(0x4164b78ull);
L_4164b78:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x7u);
    c->x[30] = 0x4164b8cull; f_42c438c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4164b98(Cpu *c) {
    FN_ENTER(0x4164b98ull);
L_4164b98:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[2] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x4164bb0ull; f_42bcccc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4164bbc(Cpu *c) {
    FN_ENTER(0x4164bbcull);
L_4164bbc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x9u);
    c->x[30] = 0x4164bd0ull; f_42c767c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4164bdc(Cpu *c) {
    FN_ENTER(0x4164bdcull);
L_4164bdc:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_4164bec(Cpu *c) {
    FN_ENTER(0x4164becull);
L_4164bec:;
    g_addi64(c, 0x8400u);
    return;
}
void f_4164bf4(Cpu *c) {
    FN_ENTER(0x4164bf4ull);
L_4164bf4:;
    g_addi64(c, 0xf07ffu);
    g_st64_u(c, 0x4bfbu);
    g_stp64_d(c, 0x297f3au);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_ld32_u(c, 0x415u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[7]);
    g_mov64(c, 0xd6u);
    g_mov64(c, 0xb7u);
    g_mov64(c, 0x98u);
    g_mov64(c, 0x79u);
    g_mov64(c, 0x5au);
    g_mov64(c, 0x3bu);
    c->x[30] = 0x4164c38ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x45a0000ull);
    g_mov64(c, 0x13u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0x444108u);
    g_stp64_d(c, 0xe97668u);
    c->x[8] = (uint32_t)(0x2100000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x268u);
    g_ldst_s(c, 0x1a81fa8u);
    g_st32_u(c, 0x509u);
    g_ldst_s(c, 0x1a01fa8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4164c78; }
    g_ld32_u(c, 0xd08u);
    g_ldst_s(c, 0x1a81fa9u);
    g_st32_u(c, 0x928u);
L_4164c78:;
    c->x[8] = (uint64_t)(0ull | 0x600000006ull);
    g_st64_u(c, 0x3be8u);
    c->x[8] = (uint32_t)(0x5u);
    g_addi64(c, 0x607a0u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_addi64(c, 0x83e2u);
    g_addi64(c, 0x703e3u);
    c->x[5] = (uint32_t)(0u | 0x20u);
    g_st32_u(c, 0x7be8u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x37f5bu);
    g_stp64_d(c, 0x77f19u);
    g_stp64_d(c, 0xb7ed7u);
    c->x[30] = 0x4164cb0ull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4164d40; }
    g_ldp64_d(c, 0xe97509u);
    g_lds_u(c, 0x1802d29u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_addi64(c, 0xf108u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x261u);
    g_stp64_d(c, 0x1212au);
    c->x[30] = 0x4164ce8ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4164d40; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4164cf8ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4164d64; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4164d38; }
    g_ld32_u(c, 0x900u);
    goto L_4164d40;
L_4164d38:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_4164d40:;
    g_ldp64_d(c, 0x397fddu);
    g_ld64_u(c, 0x4bfbu);
    g_ldp64_d(c, 0x357e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_addi64(c, 0xf03ffu);
    return;
L_4164d64:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4164d7cull; f_42c293c(c);
    TAIL_CALL(f_4164d7c(c));
}
void f_4164d7c(Cpu *c) {
    FN_ENTER(0x4164d7cull);
L_4164d7c:;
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
    c->x[30] = 0x4164da8ull; f_42bf2bc(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0x15u);
    g_stp32_d(c, 0x15128u);
    g_addi64(c, 0x17288u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x100u);
    c->x[2] = (uint32_t)(0x34u);
    g_mov64(c, 0x2c1u);
    g_ldst_s(c, 0x104c0au);
    g_st64_u(c, 0x509u);
    hle_memcpy(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4164df4ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4164e58; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4164e04ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4164e74; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4164e50; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_4164e58; }
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x268u);
    goto L_4164e58;
L_4164e50:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_4164e58:;
    g_ldp64_d(c, 0x297fddu);
    g_ld64_u(c, 0x3bf7u);
    g_ldp64_d(c, 0x257e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217eb6u);
    g_addi64(c, 0xb03ffu);
    return;
L_4164e74:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4164e8cull; f_42c293c(c);
    TAIL_CALL(f_4164e8c(c));
}
void f_4164e8c(Cpu *c) {
    FN_ENTER(0x4164e8cull);
L_4164e8c:;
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
    c->x[30] = 0x4164ebcull; f_42bf2bc(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0xau);
    g_stp32_d(c, 0x15128u);
    g_addi64(c, 0x17288u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_st64_u(c, 0x916u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x281u);
    g_stp64_d(c, 0x1212au);
    c->x[30] = 0x4164ef8ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4164f9c; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4164f08ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4164ffc; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4164f94; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_4164f9c; }
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x4164f58u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x4164f64u);
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18053e9u);
    g_ldst_x(c, 0x5b2508u);
    if ((uint32_t)c->x[8] == 0) { goto L_4164fb8; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x9u);
    g_addi64(c, 0x1009u);
    stl8(c, c->x[9], 0ull);
    g_st32_u(c, 0x408u);
    g_ld8_u(c, 0x8u);
    if ((uint32_t)c->x[8] != 0) { goto L_4164fd4; }
    goto L_4164fbc;
L_4164f94:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_4164f9c:;
    g_ldp64_d(c, 0x297fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
L_4164fb8:;
    g_st8_u(c, 0x1fu);
L_4164fbc:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_4164fd4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4164fd4u);
L_4164fd4:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x27fu);
    g_ld64_u(c, 0x300u);
    g_st64_u(c, 0x308u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_4164f9c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4164ff4u);
    c->x[0] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_4164f9c;
L_4164ffc:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4165014ull; f_42c293c(c);
    TAIL_CALL(f_4165014(c));
}
void f_4165014(Cpu *c) {
    FN_ENTER(0x4165014ull);
L_4165014:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x668u);
    if (c->x[8] == 0) { goto L_41650b4; }
    c->x[20] = 0x47236b0ull;
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4165044ull; f_42c54ec(c);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x4165050ull; f_42bfa1c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416505cull; f_42bd2ec(c);
    if (c->x[20] == 0) { goto L_41650b0; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1a88u);
    c->x[8] = 0x46a0fe8ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x78108u);
    g_st16_u(c, 0x129fu);
    g_st32_u(c, 0xe9fu);
    g_st64_u(c, 0x289u);
    g_st64_u(c, 0xa88u);
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x100u);
    g_st64_u(c, 0x114u);
    if (c->x[0] == 0) { goto L_41650b4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_41650b0:;
    g_st64_u(c, 0x67fu);
L_41650b4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_41650c4(Cpu *c) {
    FN_ENTER(0x41650c4ull);
L_41650c4:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_41650cc(Cpu *c) {
    FN_ENTER(0x41650ccull);
L_41650cc:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x41650ecull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_4165178; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4165178; }
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_4165150; }
    g_ld32_u(c, 0xe74u);
    c->x[30] = 0x4165108ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x416512cull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x4165138ull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4165148ull; f_42bf59c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4165150ull; f_42caecc(c);
L_4165150:;
    c->x[21] = 0x47236b0ull;
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4165164ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4165170ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4165178ull; f_42bd2ec(c);
L_4165178:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x53f5u);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_416518c(Cpu *c) {
    FN_ENTER(0x416518cull);
L_416518c:;
    g_addi64(c, 0x10000u);
    return;
}
void f_4165194(Cpu *c) {
    FN_ENTER(0x4165194ull);
L_4165194:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x48u);
    g_ldp64_d(c, 0x10449u);
    g_addi64(c, 0x8000u);
    g_mov64(c, 0x103u);
    g_mov64(c, 0x121u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41651b8ull; f_42c3aac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41651c4(Cpu *c) {
    FN_ENTER(0x41651c4ull);
L_41651c4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10448u);
    c->x[3] = (uint32_t)(v_get32(&c->v[0], 0));
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x41651e4ull; f_42c777c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41651f0(Cpu *c) {
    FN_ENTER(0x41651f0ull);
L_41651f0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x48u);
    g_ldp64_d(c, 0x10449u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x103u);
    c->x[30] = 0x4165214ull; f_42ca80c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4165220(Cpu *c) {
    FN_ENTER(0x4165220ull);
L_4165220:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10448u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x416523cull; f_42bc44c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4165248(Cpu *c) {
    FN_ENTER(0x4165248ull);
L_4165248:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x416525cull; f_42c438c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4165268(Cpu *c) {
    FN_ENTER(0x4165268ull);
L_4165268:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x5u);
    c->x[30] = 0x416527cull; f_42c767c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4165288(Cpu *c) {
    FN_ENTER(0x4165288ull);
L_4165288:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_4165298(Cpu *c) {
    FN_ENTER(0x4165298ull);
L_4165298:;
    g_addi64(c, 0x8400u);
    return;
}
void f_41652a0(Cpu *c) {
    FN_ENTER(0x41652a0ull);
L_41652a0:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_ld32_u(c, 0x415u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x38u);
    c->x[30] = 0x41652d0ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x45a0000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0x954108u);
    g_stp64_d(c, 0x17e88u);
    c->x[8] = (uint32_t)(0x100000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x288u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4165310; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_4165310:;
    c->x[8] = (uint32_t)(0x5u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x407a2u);
    g_addi64(c, 0x487a3u);
    g_ldst_s(c, 0x1b80ba8u);
    c->x[5] = (uint32_t)(0u | 0x20u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xf176f8u);
    c->x[30] = 0x4165338ull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41653d4; }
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
    c->x[30] = 0x4165370ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41653d4; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4165380ull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_41653f0; }
    g_ld64_u(c, 0x3e8u);
    g_lds_u(c, 0x1805fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41653cc; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_41653d4; }
    g_ld32_u(c, 0x1108u);
    g_st32_u(c, 0x268u);
    goto L_41653d4;
L_41653cc:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_41653d4:;
    g_ldp64_d(c, 0x2d7fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_41653f0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4165408ull; f_42c293c(c);
    TAIL_CALL(f_4165408(c));
}
void f_4165408(Cpu *c) {
    FN_ENTER(0x4165408ull);
L_4165408:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_4165410(Cpu *c) {
    FN_ENTER(0x4165410ull);
L_4165410:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x4165430ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_41654bc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41654bc; }
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_4165494; }
    g_ld32_u(c, 0xe74u);
    c->x[30] = 0x416544cull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x4165470ull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x416547cull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x416548cull; f_42bf59c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4165494ull; f_42caecc(c);
L_4165494:;
    c->x[21] = 0x47236b0ull;
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41654a8ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41654b4ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41654bcull; f_42bd2ec(c);
L_41654bc:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x53f5u);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_41654d0(Cpu *c) {
    FN_ENTER(0x41654d0ull);
L_41654d0:;
    g_addi64(c, 0x10000u);
    return;
}
void f_41654d8(Cpu *c) {
    FN_ENTER(0x41654d8ull);
L_41654d8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41654ecull; f_42cd0bc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41654f8(Cpu *c) {
    FN_ENTER(0x41654f8ull);
L_41654f8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x416550cull; f_42cd0bc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4165518(Cpu *c) {
    FN_ENTER(0x4165518ull);
L_4165518:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x416552cull; f_42bd4dc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4165538(Cpu *c) {
    FN_ENTER(0x4165538ull);
L_4165538:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x48u);
    c->x[2] = (uint32_t)(v_get32(&c->v[0], 0));
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x103u);
    c->x[30] = 0x4165558ull; f_42cbd3c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4165564(Cpu *c) {
    FN_ENTER(0x4165564ull);
L_4165564:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x4165578ull; f_42c9b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4165584(Cpu *c) {
    FN_ENTER(0x4165584ull);
L_4165584:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x5u);
    c->x[30] = 0x4165598ull; f_42c9b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41655a4(Cpu *c) {
    FN_ENTER(0x41655a4ull);
L_41655a4:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_41655b4(Cpu *c) {
    FN_ENTER(0x41655b4ull);
L_41655b4:;
    g_addi64(c, 0x8400u);
    return;
}
void f_41655bc(Cpu *c) {
    FN_ENTER(0x41655bcull);
L_41655bc:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_41655c4(Cpu *c) {
    FN_ENTER(0x41655c4ull);
L_41655c4:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x41655e4ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_4165670; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4165670; }
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_4165648; }
    g_ld32_u(c, 0xe74u);
    c->x[30] = 0x4165600ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x4165624ull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x4165630ull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4165640ull; f_42bf59c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4165648ull; f_42caecc(c);
L_4165648:;
    c->x[21] = 0x47236b0ull;
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416565cull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4165668ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4165670ull; f_42bd2ec(c);
L_4165670:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x53f5u);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_4165684(Cpu *c) {
    FN_ENTER(0x4165684ull);
L_4165684:;
    g_addi64(c, 0x10000u);
    return;
}
void f_416568c(Cpu *c) {
    FN_ENTER(0x416568cull);
L_416568c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41656a0ull; f_42c9b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41656ac(Cpu *c) {
    FN_ENTER(0x41656acull);
L_41656ac:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x41656c0ull; f_42c9b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41656cc(Cpu *c) {
    FN_ENTER(0x41656ccull);
L_41656cc:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_41656dc(Cpu *c) {
    FN_ENTER(0x41656dcull);
L_41656dc:;
    g_addi64(c, 0x8400u);
    return;
}
void f_41656e4(Cpu *c) {
    FN_ENTER(0x41656e4ull);
L_41656e4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x47236b0ull;
    c->x[8] = (uint64_t)(0x4723000ull);
    c->x[1] = (uint32_t)(0u | 0x4000u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x6a11fu);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x4165710ull; f_42c701c(c);
    g_ldst_s(c, 0x84e60u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c212c(c));
}
void f_416572c(Cpu *c) {
    FN_ENTER(0x416572cull);
L_416572c:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x113u);
    g_st64_u(c, 0x27fu);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x4165750ull; f_42c0bcc(c);
    c->x[1] = 0x45a13e5ull;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4165760ull; f_42ca45c(c);
    g_mov64(c, 0x15u);
    c->x[30] = 0x4165768ull; f_42c79fc(c);
    if ((uint32_t)c->x[21] != 0) { goto L_41657d4; }
    c->x[20] = (uint64_t)(0x4727000ull);
    g_ld32_u(c, 0xbf6u);
    g_addi64(c, 0x6f0294u);
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4165784ull; f_42c54ec(c);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x4165790ull; f_42bfa1c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x416579cull; f_42bd2ec(c);
    if (c->x[20] == 0) { goto L_41657cc; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1a88u);
    g_st8_u(c, 0x2288u);
    c->x[8] = 0x46a1418ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0xb0108u);
    g_st8_u(c, 0x269fu);
    g_st32_u(c, 0xe96u);
    g_st64_u(c, 0x289u);
    g_st64_u(c, 0xa88u);
L_41657cc:;
    c->x[21] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x274u);
L_41657d4:;
    g_st32_u(c, 0x3f5u);
    if ((uint32_t)c->x[21] != 0) { goto L_41657f0; }
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_41657f0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4165810ull; f_42c0c6c(c);
    TAIL_CALL(f_4165810(c));
}
void f_4165810(Cpu *c) {
    FN_ENTER(0x4165810ull);
L_4165810:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_4165818(Cpu *c) {
    FN_ENTER(0x4165818ull);
L_4165818:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x4165838ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_41658c4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41658c4; }
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_416589c; }
    g_ld32_u(c, 0xe74u);
    c->x[30] = 0x4165854ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x4165878ull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x4165884ull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4165894ull; f_42bf59c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416589cull; f_42caecc(c);
L_416589c:;
    c->x[21] = 0x47276f0ull;
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41658b0ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41658bcull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41658c4ull; f_42bd2ec(c);
L_41658c4:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x53f5u);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_41658d8(Cpu *c) {
    FN_ENTER(0x41658d8ull);
L_41658d8:;
    g_addi64(c, 0x10000u);
    return;
}
void f_41658e0(Cpu *c) {
    FN_ENTER(0x41658e0ull);
L_41658e0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41658f4ull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4165900(Cpu *c) {
    FN_ENTER(0x4165900ull);
L_4165900:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4165914ull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4165920(Cpu *c) {
    FN_ENTER(0x4165920ull);
L_4165920:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x4165934ull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4165940(Cpu *c) {
    FN_ENTER(0x4165940ull);
L_4165940:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x4165954ull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4165960(Cpu *c) {
    FN_ENTER(0x4165960ull);
L_4165960:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x4165978ull; f_42bcccc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4165984(Cpu *c) {
    FN_ENTER(0x4165984ull);
L_4165984:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x5u);
    c->x[30] = 0x4165998ull; f_42c767c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41659a4(Cpu *c) {
    FN_ENTER(0x41659a4ull);
L_41659a4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x6u);
    c->x[30] = 0x41659b8ull; f_42c767c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41659c4(Cpu *c) {
    FN_ENTER(0x41659c4ull);
L_41659c4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[2] = (uint32_t)(0u | 0x7u);
    c->x[30] = 0x41659dcull; f_42bcccc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41659e8(Cpu *c) {
    FN_ENTER(0x41659e8ull);
L_41659e8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x41659fcull; f_42c767c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4165a08(Cpu *c) {
    FN_ENTER(0x4165a08ull);
L_4165a08:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x9u);
    c->x[30] = 0x4165a1cull; f_42c438c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4165a28(Cpu *c) {
    FN_ENTER(0x4165a28ull);
L_4165a28:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0xau);
    c->x[30] = 0x4165a3cull; f_42c7d8c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4165a48(Cpu *c) {
    FN_ENTER(0x4165a48ull);
L_4165a48:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0xbu);
    c->x[30] = 0x4165a5cull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4165a68(Cpu *c) {
    FN_ENTER(0x4165a68ull);
L_4165a68:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0xcu);
    c->x[30] = 0x4165a7cull; f_42c7d8c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4165a88(Cpu *c) {
    FN_ENTER(0x4165a88ull);
L_4165a88:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_4165a98(Cpu *c) {
    FN_ENTER(0x4165a98ull);
L_4165a98:;
    g_addi64(c, 0x8400u);
    return;
}
void f_4165aa0(Cpu *c) {
    FN_ENTER(0x4165aa0ull);
L_4165aa0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x47276f0ull;
    c->x[8] = (uint64_t)(0x4727000ull);
    c->x[1] = (uint32_t)(0u | 0x4000u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x6e11fu);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x4165accull; f_42c701c(c);
    g_ldst_s(c, 0x84e60u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c212c(c));
}
void f_4165ae8(Cpu *c) {
    FN_ENTER(0x4165ae8ull);
L_4165ae8:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x113u);
    g_st64_u(c, 0x27fu);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x4165b0cull; f_42c0bcc(c);
    c->x[1] = 0x45a18c5ull;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4165b1cull; f_42ca45c(c);
    g_mov64(c, 0x15u);
    c->x[30] = 0x4165b24ull; f_42c79fc(c);
    if ((uint32_t)c->x[21] != 0) { goto L_4165b90; }
    c->x[20] = (uint64_t)(0x472b000ull);
    g_ld32_u(c, 0xbf6u);
    g_addi64(c, 0x730294u);
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4165b40ull; f_42c54ec(c);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x4165b4cull; f_42bfa1c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4165b58ull; f_42bd2ec(c);
    if (c->x[20] == 0) { goto L_4165b88; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1a88u);
    g_st8_u(c, 0x2288u);
    c->x[8] = 0x46a15b8ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x50108u);
    g_st8_u(c, 0x269fu);
    g_st32_u(c, 0xe96u);
    g_st64_u(c, 0x289u);
    g_st64_u(c, 0xa88u);
L_4165b88:;
    c->x[21] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x274u);
L_4165b90:;
    g_st32_u(c, 0x3f5u);
    if ((uint32_t)c->x[21] != 0) { goto L_4165bac; }
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_4165bac:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4165bccull; f_42c0c6c(c);
    TAIL_CALL(f_4165bcc(c));
}
void f_4165bcc(Cpu *c) {
    FN_ENTER(0x4165bccull);
L_4165bcc:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x113u);
    g_st64_u(c, 0x27fu);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x4165bf0ull; f_42c0bcc(c);
    c->x[1] = 0x45a18ceull;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4165c00ull; f_42ca45c(c);
    g_mov64(c, 0x15u);
    c->x[30] = 0x4165c08ull; f_42c79fc(c);
    if ((uint32_t)c->x[21] != 0) { goto L_4165c74; }
    c->x[20] = (uint64_t)(0x472b000ull);
    g_ld32_u(c, 0xbf6u);
    g_addi64(c, 0x730294u);
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4165c24ull; f_42c54ec(c);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x4165c30ull; f_42bfa1c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4165c3cull; f_42bd2ec(c);
    if (c->x[20] == 0) { goto L_4165c6c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1a88u);
    g_st8_u(c, 0x2288u);
    c->x[8] = 0x46a1878ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x58108u);
    g_st8_u(c, 0x269fu);
    g_st32_u(c, 0xe96u);
    g_st64_u(c, 0x289u);
    g_st64_u(c, 0xa88u);
L_4165c6c:;
    c->x[21] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x274u);
L_4165c74:;
    g_st32_u(c, 0x3f5u);
    if ((uint32_t)c->x[21] != 0) { goto L_4165c90; }
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_4165c90:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4165cb0ull; f_42c0c6c(c);
    TAIL_CALL(f_4165cb0(c));
}
void f_4165cb0(Cpu *c) {
    FN_ENTER(0x4165cb0ull);
L_4165cb0:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x113u);
    g_st64_u(c, 0x27fu);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x4165cd4ull; f_42c0bcc(c);
    c->x[1] = 0x45a18d7ull;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4165ce4ull; f_42ca45c(c);
    g_mov64(c, 0x15u);
    c->x[30] = 0x4165cecull; f_42c79fc(c);
    if ((uint32_t)c->x[21] != 0) { goto L_4165d58; }
    c->x[20] = (uint64_t)(0x472b000ull);
    g_ld32_u(c, 0xbf6u);
    g_addi64(c, 0x730294u);
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4165d08ull; f_42c54ec(c);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x4165d14ull; f_42bfa1c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4165d20ull; f_42bd2ec(c);
    if (c->x[20] == 0) { goto L_4165d50; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1a88u);
    g_st8_u(c, 0x2288u);
    c->x[8] = 0x46a19c8ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x58108u);
    g_st8_u(c, 0x269fu);
    g_st32_u(c, 0xe96u);
    g_st64_u(c, 0x289u);
    g_st64_u(c, 0xa88u);
L_4165d50:;
    c->x[21] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x274u);
L_4165d58:;
    g_st32_u(c, 0x3f5u);
    if ((uint32_t)c->x[21] != 0) { goto L_4165d74; }
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_4165d74:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4165d94ull; f_42c0c6c(c);
    TAIL_CALL(f_4165d94(c));
}
void f_4165d94(Cpu *c) {
    FN_ENTER(0x4165d94ull);
L_4165d94:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_4165d9c(Cpu *c) {
    FN_ENTER(0x4165d9cull);
L_4165d9c:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x4165dbcull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_4165e48; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4165e48; }
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_4165e20; }
    g_ld32_u(c, 0xe74u);
    c->x[30] = 0x4165dd8ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x4165dfcull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x4165e08ull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4165e18ull; f_42bf59c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4165e20ull; f_42caecc(c);
L_4165e20:;
    c->x[21] = 0x472b730ull;
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4165e34ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4165e40ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4165e48ull; f_42bd2ec(c);
L_4165e48:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x53f5u);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_4165e5c(Cpu *c) {
    FN_ENTER(0x4165e5cull);
L_4165e5c:;
    g_addi64(c, 0x10000u);
    return;
}
void f_4165e64(Cpu *c) {
    FN_ENTER(0x4165e64ull);
L_4165e64:;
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
    g_mov64(c, 0xb3u);
    g_mov64(c, 0x94u);
    g_st64_u(c, 0xfffu);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x38u);
    g_stp64_d(c, 0x17d1fu);
    c->x[30] = 0x4165eacull; f_4166120(c);
    g_ld64_u(c, 0x7e8u);
    c->x[23] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_4165ee8; }
    g_ld64_u(c, 0x308u);
    g_addi64(c, 0x8320u);
    c->x[2] = (uint64_t)(c->x[22] & 0xffffffffull);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e7u);
    g_mov64(c, 0x2a3u);
    g_mov64(c, 0x284u);
    g_mov64(c, 0x265u);
    g_st64_u(c, 0x3e8u);
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4165ee4ull; f_42cc52c(c);
    c->x[23] = (uint64_t)(c->x[0] & 0xffffffffull);
L_4165ee8:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_4165efc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4165efcu);
L_4165efc:;
    g_mov64(c, 0x2e0u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_4165f1c(Cpu *c) {
    FN_ENTER(0x4165f1cull);
L_4165f1c:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_4165f2c(Cpu *c) {
    FN_ENTER(0x4165f2cull);
L_4165f2c:;
    g_addi64(c, 0x8400u);
    return;
}
void f_4165f34(Cpu *c) {
    FN_ENTER(0x4165f34ull);
L_4165f34:;
    g_addi64(c, 0xd07ffu);
    g_stp64_d(c, 0x1d7f7cu);
    g_stp64_d(c, 0x217f3au);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_ld64_u(c, 0x3cu);
    g_ld32_u(c, 0x41au);
    g_mov64(c, 0xf4u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[6]);
    g_mov64(c, 0xb7u);
    g_mov64(c, 0x95u);
    g_mov64(c, 0x78u);
    g_mov64(c, 0x59u);
    c->x[30] = 0x4165f78ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x8000000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0xc00000000ull);
    g_mov64(c, 0x16u);
    c->x[9] = (uint32_t)(0x49430000u);
    g_addi64(c, 0x1f2cau);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x4ull);
    g_st64_u(c, 0x2c8u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0xac8u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ld32_u(c, 0x313u);
    g_ld8_u(c, 0x131bu);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x2c1u);
    g_st32_u(c, 0x31fu);
    g_st8_u(c, 0x131fu);
    g_st32_u(c, 0xed3u);
    g_stp64_d(c, 0x12909u);
    g_stp64_d(c, 0x52bffu);
    g_st32_u(c, 0x1159u);
    g_st64_u(c, 0xd57u);
    c->x[30] = 0x4165fdcull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_41660d8; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x4165ff0ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4166108; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_416608c; }
    g_ld32_u(c, 0x917u);
    if ((uint32_t)c->x[23] != 0) { goto L_41660d8; }
    g_ld64_u(c, 0xd09u);
    g_st64_u(c, 0x6a9u);
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x2a8u);
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x4166050u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x416605cu);
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18053e9u);
    g_ldst_x(c, 0x5b2508u);
    if ((uint32_t)c->x[8] == 0) { goto L_4166098; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x9u);
    g_addi64(c, 0x1009u);
    stl8(c, c->x[9], 0ull);
    g_st32_u(c, 0x408u);
    g_ld8_u(c, 0x8u);
    if ((uint32_t)c->x[8] != 0) { goto L_41660b4; }
    goto L_416609c;
L_416608c:;
    c->x[23] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xa80au);
    goto L_41660d8;
L_4166098:;
    g_st8_u(c, 0x1fu);
L_416609c:;
    g_ld64_u(c, 0x280u);
    g_st64_u(c, 0x29fu);
    if (c->x[0] == 0) { goto L_41660b4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41660b4u);
L_41660b4:;
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x29fu);
    g_ld64_u(c, 0x380u);
    g_st64_u(c, 0x388u);
    if (c->x[0] == 0) { goto L_41660d4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41660d4u);
L_41660d4:;
    c->x[23] = (uint32_t)(0u | 0u);
L_41660d8:;
    if ((uint32_t)c->x[27] == 0) { goto L_41660e4; }
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x41660e4ull; f_42cae8c(c);
L_41660e4:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_ldp64_d(c, 0x1d7f7cu);
    g_addi64(c, 0xd03ffu);
    return;
L_4166108:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4166120ull; f_42c293c(c);
    TAIL_CALL(f_4166120(c));
}
void f_4166120(Cpu *c) {
    FN_ENTER(0x4166120ull);
L_4166120:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x668u);
    if (c->x[8] == 0) { goto L_41661c0; }
    c->x[20] = 0x472b730ull;
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4166150ull; f_42c54ec(c);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x416615cull; f_42bfa1c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4166168ull; f_42bd2ec(c);
    if (c->x[20] == 0) { goto L_41661bc; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1a88u);
    c->x[8] = 0x46a16f8ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x88108u);
    g_st16_u(c, 0x129fu);
    g_st32_u(c, 0xe9fu);
    g_st64_u(c, 0x289u);
    g_st64_u(c, 0xa88u);
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x100u);
    g_st64_u(c, 0x114u);
    if (c->x[0] == 0) { goto L_41661c0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_41661bc:;
    g_st64_u(c, 0x67fu);
L_41661c0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_41661d0(Cpu *c) {
    FN_ENTER(0x41661d0ull);
L_41661d0:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_41661d8(Cpu *c) {
    FN_ENTER(0x41661d8ull);
L_41661d8:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x41661f8ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_4166284; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4166284; }
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_416625c; }
    g_ld32_u(c, 0xe74u);
    c->x[30] = 0x4166214ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x4166238ull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x4166244ull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4166254ull; f_42bf59c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416625cull; f_42caecc(c);
L_416625c:;
    c->x[21] = 0x472b730ull;
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4166270ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x416627cull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4166284ull; f_42bd2ec(c);
L_4166284:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x53f5u);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_4166298(Cpu *c) {
    FN_ENTER(0x4166298ull);
L_4166298:;
    g_addi64(c, 0x10000u);
    return;
}
void f_41662a0(Cpu *c) {
    FN_ENTER(0x41662a0ull);
L_41662a0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41662b4ull; f_42c767c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41662c0(Cpu *c) {
    FN_ENTER(0x41662c0ull);
L_41662c0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x41662d4ull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41662e0(Cpu *c) {
    FN_ENTER(0x41662e0ull);
L_41662e0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x41662f4ull; f_42bc57c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4166300(Cpu *c) {
    FN_ENTER(0x4166300ull);
L_4166300:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x48u);
    g_ldp64_d(c, 0x10449u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x103u);
    c->x[30] = 0x4166324ull; f_42ca25c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4166330(Cpu *c) {
    FN_ENTER(0x4166330ull);
L_4166330:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x4166344ull; f_42c438c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4166350(Cpu *c) {
    FN_ENTER(0x4166350ull);
L_4166350:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x49u);
    g_ldp64_d(c, 0x1044au);
    g_mov64(c, 0x68u);
    g_addi64(c, 0x8000u);
    c->x[5] = (uint32_t)(0x5u);
    g_mov64(c, 0x123u);
    g_mov64(c, 0x104u);
    g_mov64(c, 0x141u);
    c->x[30] = 0x416637cull; f_42bec9c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4166388(Cpu *c) {
    FN_ENTER(0x4166388ull);
L_4166388:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | 0x6u);
    c->x[30] = 0x416639cull; f_42c462c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41663a8(Cpu *c) {
    FN_ENTER(0x41663a8ull);
L_41663a8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | 0x7u);
    c->x[30] = 0x41663bcull; f_42cc4cc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41663c8(Cpu *c) {
    FN_ENTER(0x41663c8ull);
L_41663c8:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_41663d8(Cpu *c) {
    FN_ENTER(0x41663d8ull);
L_41663d8:;
    g_addi64(c, 0x8400u);
    return;
}
void f_41663e0(Cpu *c) {
    FN_ENTER(0x41663e0ull);
L_41663e0:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x43f9u);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_ld32_u(c, 0x416u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x93u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x58u);
    g_mov64(c, 0x39u);
    c->x[30] = 0x4166418ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x45a2000ull);
    g_mov64(c, 0x15u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0x33c108u);
    g_stp64_d(c, 0x37ea8u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2a8u);
    g_ld64_u(c, 0xbe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x7e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4166458; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x928u);
L_4166458:;
    c->x[8] = (uint32_t)(0u | 0x6u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x507a2u);
    g_addi64(c, 0x387a3u);
    g_ldst_s(c, 0x1c80ba8u);
    c->x[5] = (uint32_t)(0u | 0x20u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xed7719u);
    c->x[30] = 0x4166480ull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4166524; }
    g_ldp64_d(c, 0x37d09u);
    g_lds_u(c, 0x1802d29u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_addi64(c, 0xf108u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2c0u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0x1212au);
    c->x[30] = 0x41664b8ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4166524; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x41664c8ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4166544; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_416651c; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_4166524; }
    g_ld32_u(c, 0x1109u);
    g_st32_u(c, 0x289u);
    g_ld64_u(c, 0xd08u);
    g_st64_u(c, 0x268u);
    goto L_4166524;
L_416651c:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_4166524:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x43f9u);
    g_ldp64_d(c, 0x2d7e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_addi64(c, 0xd03ffu);
    return;
L_4166544:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x416655cull; f_42c293c(c);
    TAIL_CALL(f_416655c(c));
}
void f_416655c(Cpu *c) {
    FN_ENTER(0x416655cull);
L_416655c:;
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
    c->x[30] = 0x4166588ull; f_42bf2bc(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0xau);
    g_stp32_d(c, 0x15128u);
    g_addi64(c, 0x17288u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_st64_u(c, 0x916u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x281u);
    g_stp64_d(c, 0x1212au);
    c->x[30] = 0x41665c4ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4166628; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x41665d4ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4166644; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4166620; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_4166628; }
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x268u);
    goto L_4166628;
L_4166620:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_4166628:;
    g_ldp64_d(c, 0x297fddu);
    g_ld64_u(c, 0x3bf7u);
    g_ldp64_d(c, 0x257e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217eb6u);
    g_addi64(c, 0xb03ffu);
    return;
L_4166644:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x416665cull; f_42c293c(c);
    TAIL_CALL(f_416665c(c));
}
void f_416665c(Cpu *c) {
    FN_ENTER(0x416665cull);
L_416665c:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_4166664(Cpu *c) {
    FN_ENTER(0x4166664ull);
L_4166664:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x4166684ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_4166710; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4166710; }
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_41666e8; }
    g_ld32_u(c, 0xe74u);
    c->x[30] = 0x41666a0ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x41666c4ull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x41666d0ull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x41666e0ull; f_42bf59c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41666e8ull; f_42caecc(c);
L_41666e8:;
    c->x[21] = 0x472b730ull;
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41666fcull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4166708ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4166710ull; f_42bd2ec(c);
L_4166710:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x53f5u);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_4166724(Cpu *c) {
    FN_ENTER(0x4166724ull);
L_4166724:;
    g_addi64(c, 0x10000u);
    return;
}
void f_416672c(Cpu *c) {
    FN_ENTER(0x416672cull);
L_416672c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4166740ull; f_42c9b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_416674c(Cpu *c) {
    FN_ENTER(0x416674cull);
L_416674c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4166760ull; f_42c9b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_416676c(Cpu *c) {
    FN_ENTER(0x416676cull);
L_416676c:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_416677c(Cpu *c) {
    FN_ENTER(0x416677cull);
L_416677c:;
    g_addi64(c, 0x8400u);
    return;
}
void f_4166784(Cpu *c) {
    FN_ENTER(0x4166784ull);
L_4166784:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_416678c(Cpu *c) {
    FN_ENTER(0x416678cull);
L_416678c:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x41667acull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_4166838; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4166838; }
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_4166810; }
    g_ld32_u(c, 0xe74u);
    c->x[30] = 0x41667c8ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x41667ecull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x41667f8ull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4166808ull; f_42bf59c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4166810ull; f_42caecc(c);
L_4166810:;
    c->x[21] = 0x472b730ull;
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4166824ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4166830ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4166838ull; f_42bd2ec(c);
L_4166838:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x53f5u);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_416684c(Cpu *c) {
    FN_ENTER(0x416684cull);
L_416684c:;
    g_addi64(c, 0x10000u);
    return;
}
void f_4166854(Cpu *c) {
    FN_ENTER(0x4166854ull);
L_4166854:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4166868ull; f_42cd0bc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4166874(Cpu *c) {
    FN_ENTER(0x4166874ull);
L_4166874:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4166888ull; f_42cd0bc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4166894(Cpu *c) {
    FN_ENTER(0x4166894ull);
L_4166894:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_41668a4(Cpu *c) {
    FN_ENTER(0x41668a4ull);
L_41668a4:;
    g_addi64(c, 0x8400u);
    return;
}
void f_41668ac(Cpu *c) {
    FN_ENTER(0x41668acull);
L_41668ac:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x472b730ull;
    c->x[8] = (uint64_t)(0x472b000ull);
    c->x[1] = (uint32_t)(0u | 0x4000u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x7211fu);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x41668d8ull; f_42c701c(c);
    g_ldst_s(c, 0x84e60u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c212c(c));
}
void f_41668f4(Cpu *c) {
    FN_ENTER(0x41668f4ull);
L_41668f4:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x1bf3u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 31) & 1)) & 0xffffff0000000000ull) | (ROR64(c->x[1], 56) & 0xffffffff00ull));
    g_stp64_d(c, 0x77d00u);
    g_st32_u(c, 0x17ffu);
    c->x[30] = 0x4166914ull; f_42c9abc(c);
    g_addi64(c, 0x187a8u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4166920ull; f_42c495c(c);
    g_ldst_s(c, 0x1e81fa0u);
    g_st64_u(c, 0x7ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x83e9u);
    g_addi64(c, 0x87a1u);
    g_mov64(c, 0x262u);
    g_ldst_s(c, 0x1f80fa9u);
    rt_blr(c, 8, 0x4166944u);
    g_ldst_s(c, 0x1f80ba0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41669b0; }
    g_ldst_s(c, 0x1e81fa0u);
    if (c->x[0] == 0) { goto L_4166960; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4166960u);
L_4166960:;
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x183e1u);
    g_addi64(c, 0x143e2u);
    rt_blr(c, 8, 0x4166978u);
    g_ld64_u(c, 0x7e8u);
    g_ldst_s(c, 0x1f80ba0u);
    if (c->x[8] == 0) { goto L_4166998; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x529u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x4166994u);
    g_ldst_s(c, 0x1f81ba0u);
L_4166998:;
    if ((uint32_t)c->x[0] != 0) { goto L_41669b0; }
    g_ld32_u(c, 0x17e0u);
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x1bf3u);
    g_addi64(c, 0x503ffu);
    return;
L_41669b0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x87a4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41669d0ull; f_42c0c6c(c);
    TAIL_CALL(f_41669d0(c));
}
void f_41669d0(Cpu *c) {
    FN_ENTER(0x41669d0ull);
L_41669d0:;
    g_addi64(c, 0x507ffu);
    v_st_u(c, 0xcfe8u);
    g_st64_u(c, 0x1ff3u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[8] = (uint32_t)(0u | 0x100u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    g_stp64_d(c, 0x57d00u);
    c->x[30] = 0x41669f4ull; f_42c9abc(c);
    g_addi64(c, 0x203e8u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4166a00ull; f_42c495c(c);
    g_ld64_u(c, 0x13e0u);
    g_st64_u(c, 0x7ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x83e9u);
    g_addi64(c, 0x187a1u);
    g_mov64(c, 0x262u);
    g_ldst_s(c, 0x1e80fa9u);
    rt_blr(c, 8, 0x4166a24u);
    g_ldst_s(c, 0x1e80ba0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4166a90; }
    g_ld64_u(c, 0x13e0u);
    if (c->x[0] == 0) { goto L_4166a40; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4166a40u);
L_4166a40:;
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x103e1u);
    rt_blr(c, 8, 0x4166a58u);
    g_ld64_u(c, 0x7e8u);
    g_ldst_s(c, 0x1e80ba0u);
    if (c->x[8] == 0) { goto L_4166a78; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x529u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x4166a74u);
    g_ldst_s(c, 0x1e81ba0u);
L_4166a78:;
    if ((uint32_t)c->x[0] != 0) { goto L_4166a90; }
    v_ld_u(c, 0xcfe8u);
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x1ff3u);
    g_addi64(c, 0x503ffu);
    return;
L_4166a90:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x187a4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4166ab0ull; f_42c0c6c(c);
    TAIL_CALL(f_4166ab0(c));
}
void f_4166ab0(Cpu *c) {
    FN_ENTER(0x4166ab0ull);
L_4166ab0:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0x13f3u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[8] = (uint32_t)(0u | 0x100u);
    g_stp64_d(c, 0x37d00u);
    c->x[30] = 0x4166accull; f_42c9abc(c);
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4166ad8ull; f_42c495c(c);
    g_ld64_u(c, 0xfe0u);
    g_st64_u(c, 0x3ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x3e9u);
    g_addi64(c, 0x87a1u);
    g_mov64(c, 0x262u);
    g_ldst_s(c, 0x1f80fa9u);
    rt_blr(c, 8, 0x4166afcu);
    g_ldst_s(c, 0x1f80ba0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4166b68; }
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_4166b18; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4166b18u);
L_4166b18:;
    g_ld64_u(c, 0x3e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x87a2u);
    rt_blr(c, 8, 0x4166b30u);
    g_ld64_u(c, 0x3e8u);
    g_st32_u(c, 0x1be0u);
    if (c->x[8] == 0) { goto L_4166b50; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x529u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x4166b4cu);
    g_ld32_u(c, 0x1be0u);
L_4166b50:;
    if ((uint32_t)c->x[0] != 0) { goto L_4166b78; }
    v_ld_s(c, 0xfc0ba0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    g_addi64(c, 0x403ffu);
    return;
L_4166b68:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x87a4u);
    goto L_4166b84;
L_4166b78:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x183e4u);
L_4166b84:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4166b98ull; f_42c0c6c(c);
    TAIL_CALL(f_4166b98(c));
}
void f_4166b98(Cpu *c) {
    FN_ENTER(0x4166b98ull);
L_4166b98:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0x13f3u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[8] = (uint32_t)(0u | 0x100u);
    g_stp64_d(c, 0x37d00u);
    c->x[30] = 0x4166bb4ull; f_42c9abc(c);
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4166bc0ull; f_42c495c(c);
    g_ld64_u(c, 0xfe0u);
    g_st64_u(c, 0x3ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x3e9u);
    g_addi64(c, 0x87a1u);
    g_mov64(c, 0x262u);
    g_ldst_s(c, 0x1f80fa9u);
    rt_blr(c, 8, 0x4166be4u);
    g_ldst_s(c, 0x1f80ba0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4166c48; }
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_4166c00; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4166c00u);
L_4166c00:;
    g_ld64_u(c, 0x3e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x4166c14u);
    g_ld64_u(c, 0x3e8u);
    g_ldst_s(c, 0x1f80ba0u);
    if (c->x[8] == 0) { goto L_4166c34; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x529u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x4166c30u);
    g_ldst_s(c, 0x1f81ba0u);
L_4166c34:;
    if ((uint32_t)c->x[0] != 0) { goto L_4166c48; }
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    g_addi64(c, 0x403ffu);
    return;
L_4166c48:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x87a4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4166c68ull; f_42c0c6c(c);
    TAIL_CALL(f_4166c68(c));
}
void f_4166c68(Cpu *c) {
    FN_ENTER(0x4166c68ull);
L_4166c68:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_st32_u(c, 0xbffu);
    g_st8_u(c, 0x33ffu);
    c->x[30] = 0x4166c88ull; f_42c9abc(c);
    g_addi64(c, 0x103e8u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x4166c94ull; f_42c495c(c);
    g_ld64_u(c, 0xbe0u);
    g_st64_u(c, 0x3ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x3e9u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x282u);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x4166cb8u);
    g_st32_u(c, 0x1be0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4166d30; }
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_4166cd4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4166cd4u);
L_4166cd4:;
    g_ld64_u(c, 0x3e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x4166ce8u);
    g_ld64_u(c, 0x3e8u);
    g_st32_u(c, 0x1be0u);
    if (c->x[8] == 0) { goto L_4166d08; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x529u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x4166d04u);
    g_ld32_u(c, 0x1be0u);
L_4166d08:;
    if ((uint32_t)c->x[0] != 0) { goto L_4166d30; }
    g_ld32_u(c, 0xbe1u);
    g_ld8_u(c, 0x33e2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4166d20ull; f_42c323c(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
L_4166d30:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4166d50ull; f_42c0c6c(c);
    TAIL_CALL(f_4166d50(c));
}
void f_4166d50(Cpu *c) {
    FN_ENTER(0x4166d50ull);
L_4166d50:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0x13f3u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_st32_u(c, 0x17ffu);
    c->x[30] = 0x4166d68ull; f_42c9abc(c);
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4166d74ull; f_42c495c(c);
    g_ld64_u(c, 0xfe0u);
    g_st64_u(c, 0x7ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x83e9u);
    g_addi64(c, 0x87a1u);
    g_mov64(c, 0x262u);
    g_ldst_s(c, 0x1f80fa9u);
    rt_blr(c, 8, 0x4166d98u);
    g_ldst_s(c, 0x1f80ba0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4166e00; }
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_4166db4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4166db4u);
L_4166db4:;
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    g_addi64(c, 0x143e1u);
    rt_blr(c, 8, 0x4166dc8u);
    g_ld64_u(c, 0x7e8u);
    g_ldst_s(c, 0x1f80ba0u);
    if (c->x[8] == 0) { goto L_4166de8; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x529u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x4166de4u);
    g_ldst_s(c, 0x1f81ba0u);
L_4166de8:;
    if ((uint32_t)c->x[0] != 0) { goto L_4166e00; }
    g_ld32_u(c, 0x17e0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    g_addi64(c, 0x403ffu);
    return;
L_4166e00:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x87a4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4166e20ull; f_42c0c6c(c);
    TAIL_CALL(f_4166e20(c));
}
void f_4166e20(Cpu *c) {
    FN_ENTER(0x4166e20ull);
L_4166e20:;
    return;
}
void f_4166e24(Cpu *c) {
    FN_ENTER(0x4166e24ull);
L_4166e24:;
    return;
}
void f_4166e28(Cpu *c) {
    FN_ENTER(0x4166e28ull);
L_4166e28:;
    g_ld32_u(c, 0x1008u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    c->x[10] = (uint32_t)(0u | 0x10u);
    c->x[0] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[8] * (uint32_t)c->x[9]);
    return;
}
void f_4166e3c(Cpu *c) {
    FN_ENTER(0x4166e3cull);
L_4166e3c:;
    return;
}
void f_4166e40(Cpu *c) {
    FN_ENTER(0x4166e40ull);
L_4166e40:;
    return;
}
void f_4166e44(Cpu *c) {
    FN_ENTER(0x4166e44ull);
L_4166e44:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42c4cbc(c));
}
void f_4166e4c(Cpu *c) {
    FN_ENTER(0x4166e4cull);
L_4166e4c:;
    TAIL_CALL(f_42c8c7c(c));
}
void f_4166e50(Cpu *c) {
    FN_ENTER(0x4166e50ull);
L_4166e50:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x1fc0bbfu);
    g_addsub_is(c, 0x283fu);
    if (COND_LT(c)) { goto L_4166eb4; }
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 31) & 1)) & 0xffffff0000000000ull) | (ROR64(c->x[1], 56) & 0xffffffff00ull));
    g_stp64_d(c, 0x77d28u);
    g_addi64(c, 0x103e8u);
    c->x[30] = 0x4166e80ull; f_42c8c7c(c);
    g_ld64_u(c, 0xbe0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x183e1u);
    g_addi64(c, 0x47a2u);
    rt_blr(c, 8, 0x4166e98u);
    if ((uint32_t)c->x[0] != 0) { goto L_4166ec0; }
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_4166eb0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4166eb0u);
L_4166eb0:;
    g_ldst_s(c, 0x1fc1ba0u);
L_4166eb4:;
    g_ldp64_d(c, 0xd7fddu);
    g_addi64(c, 0x403ffu);
    return;
L_4166ec0:;
    g_st32_u(c, 0xbe0u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4166eccull; f_42c82ac(c);
    TAIL_CALL(f_4166ecc(c));
}
void f_4166ecc(Cpu *c) {
    FN_ENTER(0x4166eccull);
L_4166ecc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x28u);
    c->x[1] = 0x45afd9bull;
    g_mov64(c, 0x102u);
    c->x[30] = 0x4166ee8ull; f_42be0bc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4166ef4(Cpu *c) {
    FN_ENTER(0x4166ef4ull);
L_4166ef4:;
    g_addi64(c, 0x1907ffu);
    g_st64_u(c, 0xabfcu);
    g_stp64_d(c, 0x597eb6u);
    g_stp64_d(c, 0x5d7e74u);
    g_stp64_d(c, 0x617fddu);
    g_addi64(c, 0x1803fdu);
    c->x[8] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x283e9u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x1a80fa1u);
    g_stp64_d(c, 0xed77e8u);
    g_stp64_d(c, 0x77d09u);
    c->x[30] = 0x4166f2cull; f_42c6b9c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if ((uint32_t)c->x[21] == 0) { goto L_4167070; }
    c->x[30] = 0x4166f38ull; f_42c9abc(c);
    g_addi64(c, 0x103e8u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x4166f44ull; f_42c8c7c(c);
    g_ld64_u(c, 0xbe0u);
    g_ld64_u(c, 0x283u);
    g_st32_u(c, 0xbf5u);
    g_st8_u(c, 0x33ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x487a9u);
    g_addi64(c, 0x287a1u);
    g_addi64(c, 0x587a2u);
    g_addi64(c, 0x83e4u);
    g_addi64(c, 0x407a5u);
    g_addi64(c, 0x183e6u);
    g_mov64(c, 0x2c7u);
    g_ldst_s(c, 0x1d80fa9u);
    rt_blr(c, 8, 0x4166f80u);
    g_ld8_u(c, 0x33e8u);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[8] == 0) { goto L_4166f94; }
    g_ld32_u(c, 0xbe0u);
    c->x[30] = 0x4166f94ull; f_42cae8c(c);
L_4166f94:;
    if ((uint32_t)c->x[20] == 0) { goto L_4166fa0; }
    c->x[19] = (uint64_t)(c->x[20] & 0xffffffffull);
    goto L_416702c;
L_4166fa0:;
    g_ldst_s(c, 0x1b81fb5u);
    c->x[20] = 0x472f760ull;
    g_addi64(c, 0x28280u);
    g_ldst_s(c, 0x1b80fbfu);
    c->x[30] = 0x4166fb8ull; f_42c54ec(c);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_4166fd4; }
    g_mov64(c, 0x289u);
    g_ldst_s(c, 0x10dd2au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    if (c->x[10] != 0) { goto L_4166fe4; }
    goto L_4166fd8;
L_4166fd4:;
    g_mov64(c, 0x289u);
L_4166fd8:;
    c->x[8] = (uint64_t)(c->x[20] + (c->x[8] << 4));
    g_st64_u(c, 0x133u);
    g_st64_u(c, 0x515u);
L_4166fe4:;
    g_ld32_u(c, 0x2288u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_addi64(c, 0x28280u);
    g_st32_u(c, 0x2288u);
    c->x[30] = 0x4166ff8ull; f_42bd2ec(c);
    g_ldst_s(c, 0x1c01ba8u);
    g_st32_u(c, 0x268u);
    g_ldst_s(c, 0x1c41ba8u);
    g_st32_u(c, 0x668u);
    g_ldst_s(c, 0x1c81ba8u);
    g_st32_u(c, 0xa68u);
    g_ldst_s(c, 0x1cc1ba8u);
    g_addi64(c, 0x10260u);
    g_addi64(c, 0x283e1u);
    g_st32_u(c, 0xe68u);
    g_st64_u(c, 0xb27fu);
    c->x[30] = 0x4167028ull; f_42ce32c(c);
    c->x[19] = (uint64_t)(0ull | 0ull);
L_416702c:;
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_4167040; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4167040u);
L_4167040:;
    g_ldst_s(c, 0x1b81fa0u);
    if (c->x[0] == 0) { goto L_4167054; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4167054u);
L_4167054:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x617fddu);
    g_ldp64_d(c, 0x5d7e74u);
    g_ld64_u(c, 0xabfcu);
    g_ldp64_d(c, 0x597eb6u);
    g_addi64(c, 0x1903ffu);
    return;
L_4167070:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4167088ull; f_42c293c(c);
    TAIL_CALL(f_4167088(c));
}
void f_4167088(Cpu *c) {
    FN_ENTER(0x4167088ull);
L_4167088:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x33u);
    c->x[1] = 0x45afd9bull;
    g_mov64(c, 0x14u);
    c->x[30] = 0x41670b0ull; f_42be0bc(c);
    g_mov64(c, 0x15u);
    if ((uint32_t)c->x[21] != 0) { goto L_4167158; }
    c->x[22] = 0x472f760ull;
    g_addi64(c, 0x282d5u);
    g_mov64(c, 0x2a0u);
    g_st32_u(c, 0xbffu);
    g_st8_u(c, 0x33ffu);
    c->x[30] = 0x41670d4ull; f_42c54ec(c);
    g_ld64_u(c, 0x2c8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_41670f8; }
    g_ld64_u(c, 0xac8u);
    c->x[23] = (uint32_t)(0u | 0x1u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_41670fc; }
    g_addi64(c, 0x282c0u);
    c->x[30] = 0x41670f8ull; f_42bd2ec(c);
L_41670f8:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_41670fc:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4167104ull; f_42bd2ec(c);
    c->x[8] = (uint64_t)(c->x[22] + (c->x[23] << 4));
    g_ld64_u(c, 0x500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x416711cu);
    if ((uint32_t)c->x[0] == 0) { goto L_4167138; }
    g_ld8_u(c, 0x33e8u);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
    if ((uint32_t)c->x[8] == 0) { goto L_4167158; }
    g_ld32_u(c, 0xbe0u);
    c->x[30] = 0x4167134ull; f_42cae8c(c);
    goto L_4167158;
L_4167138:;
    g_ld32_u(c, 0xbe1u);
    g_ld8_u(c, 0x33e2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x416714cull; f_42c323c(c);
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0x33ffu);
    g_st32_u(c, 0xbffu);
L_4167158:;
    c->x[0] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_4167170(Cpu *c) {
    FN_ENTER(0x4167170ull);
L_4167170:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x41u);
    g_mov64(c, 0x62u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x4167198ull; f_42be0bc(c);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[20] != 0) { goto L_4167240; }
    c->x[22] = 0x472f760ull;
    g_addi64(c, 0x282d4u);
    g_mov64(c, 0x280u);
    g_st32_u(c, 0xbffu);
    g_st8_u(c, 0x33ffu);
    c->x[30] = 0x41671bcull; f_42c54ec(c);
    g_ld64_u(c, 0x2c8u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_41671e0; }
    g_ld64_u(c, 0xac8u);
    c->x[23] = (uint32_t)(0u | 0x1u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_41671e4; }
    g_addi64(c, 0x282c0u);
    c->x[30] = 0x41671e0ull; f_42bd2ec(c);
L_41671e0:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_41671e4:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41671ecull; f_42bd2ec(c);
    c->x[8] = (uint64_t)(c->x[22] + (c->x[23] << 4));
    g_ld64_u(c, 0x500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x4167204u);
    if ((uint32_t)c->x[0] == 0) { goto L_4167220; }
    g_ld8_u(c, 0x33e8u);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    if ((uint32_t)c->x[8] == 0) { goto L_4167240; }
    g_ld32_u(c, 0xbe0u);
    c->x[30] = 0x416721cull; f_42cae8c(c);
    goto L_4167240;
L_4167220:;
    g_ld32_u(c, 0xbe1u);
    g_ld8_u(c, 0x33e2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4167234ull; f_42c323c(c);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0x33ffu);
    g_st32_u(c, 0xbffu);
L_4167240:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_4167258(Cpu *c) {
    FN_ENTER(0x4167258ull);
L_4167258:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = 0x472f760ull;
    g_addi64(c, 0x282b4u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4167280ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a8u);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_EQ(c)) { goto L_41672a0; }
    g_ld64_u(c, 0xaa8u);
    c->x[22] = (uint32_t)(0u | 0x1u);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_NE(c)) { goto L_416730c; }
    goto L_41672a4;
L_41672a0:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_41672a4:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41672acull; f_42bd2ec(c);
    c->x[8] = (uint64_t)(c->x[21] + (c->x[22] << 4));
    g_ld64_u(c, 0x500u);
    if (c->x[0] == 0) { goto L_4167320; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0xe68u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41672ccu);
    g_addi64(c, 0x282a0u);
    c->x[30] = 0x41672d4ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a8u);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_NE(c)) { goto L_41672f0; }
    g_ld32_u(c, 0x22a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x22a8u);
    g_stp64_d(c, 0x157ffu);
L_41672f0:;
    g_ld64_u(c, 0xaa8u);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_NE(c)) { goto L_416730c; }
    g_ld32_u(c, 0x22a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x22a8u);
    g_stp64_d(c, 0x557ffu);
L_416730c:;
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x282a0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_42bd2ec(c));
L_4167320:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_4167330(Cpu *c) {
    FN_ENTER(0x4167330ull);
L_4167330:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = 0x472f760ull;
    g_addi64(c, 0x282b3u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4167358ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_416737c; }
    g_ld64_u(c, 0xaa8u);
    c->x[22] = (uint32_t)(0u | 0x1u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_4167380; }
    g_addi64(c, 0x282a0u);
    c->x[30] = 0x416737cull; f_42bd2ec(c);
L_416737c:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_4167380:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4167388ull; f_42bd2ec(c);
    c->x[8] = (uint64_t)(c->x[21] + (c->x[22] << 4));
    g_ld64_u(c, 0x500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x416739cu);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_41673b0(Cpu *c) {
    FN_ENTER(0x41673b0ull);
L_41673b0:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = 0x472f760ull;
    g_addi64(c, 0x282b3u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41673d8ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_41673fc; }
    g_ld64_u(c, 0xaa8u);
    c->x[22] = (uint32_t)(0u | 0x1u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_4167400; }
    g_addi64(c, 0x282a0u);
    c->x[30] = 0x41673fcull; f_42bd2ec(c);
L_41673fc:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_4167400:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4167408ull; f_42bd2ec(c);
    c->x[8] = (uint64_t)(c->x[21] + (c->x[22] << 4));
    g_ld64_u(c, 0x500u);
    g_ld64_u(c, 0x8u);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0x1901u);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 1));
}
void f_4167428(Cpu *c) {
    FN_ENTER(0x4167428ull);
L_4167428:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[21] = 0x472f760ull;
    g_addi64(c, 0x282b4u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4167454ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a8u);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_EQ(c)) { goto L_416747c; }
    g_ld64_u(c, 0xaa8u);
    c->x[22] = (uint32_t)(0u | 0x1u);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_EQ(c)) { goto L_4167480; }
    g_addi64(c, 0x282a0u);
    c->x[30] = 0x4167478ull; f_42bd2ec(c);
    goto L_41674b4;
L_416747c:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_4167480:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4167488ull; f_42bd2ec(c);
    c->x[8] = (uint64_t)(c->x[21] + (c->x[22] << 4));
    g_ld64_u(c, 0x500u);
    if (c->x[0] == 0) { goto L_41674b4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0xc3e1u);
    rt_blr(c, 8, 0x41674a4u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41674d0; }
    g_addi64(c, 0xc3e8u);
    goto L_41674b8;
L_41674b4:;
    g_addi64(c, 0xc268u);
L_41674b8:;
    g_ld32_u(c, 0x100u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_41674d0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41674f0ull; f_42c0c6c(c);
    TAIL_CALL(f_41674f0(c));
}
void f_41674f0(Cpu *c) {
    FN_ENTER(0x41674f0ull);
L_41674f0:;
    g_addi64(c, 0x10000u);
    return;
}
void f_41674f8(Cpu *c) {
    FN_ENTER(0x41674f8ull);
L_41674f8:;
    g_ld32_u(c, 0x0u);
    return;
}
void f_4167500(Cpu *c) {
    FN_ENTER(0x4167500ull);
L_4167500:;
    g_ld32_u(c, 0x400u);
    return;
}
void f_4167508(Cpu *c) {
    FN_ENTER(0x4167508ull);
L_4167508:;
    g_ld32_u(c, 0x800u);
    return;
}
void f_4167510(Cpu *c) {
    FN_ENTER(0x4167510ull);
L_4167510:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[22] = 0x472f760ull;
    g_addi64(c, 0x282d4u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x4167544ull; f_42c54ec(c);
    g_ld64_u(c, 0x2c8u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_4167570; }
    g_ld64_u(c, 0xac8u);
    c->x[23] = (uint32_t)(0u | 0x1u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_4167574; }
    g_addi64(c, 0x282c0u);
    c->x[30] = 0x4167568ull; f_42bd2ec(c);
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_4167584;
L_4167570:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_4167574:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x416757cull; f_42bd2ec(c);
    c->x[8] = (uint64_t)(c->x[22] + (c->x[23] << 4));
    g_ld64_u(c, 0x500u);
L_4167584:;
    c->x[8] = (uint32_t)(0x28u);
    g_stp64_d(c, 0x17d13u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x41675a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    g_addsub_is(c, 0x81fu);
    g_ldp64_d(c, 0x97eb6u);
    g_csel(c, 0x20ffe0u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_41675c0(Cpu *c) {
    FN_ENTER(0x41675c0ull);
L_41675c0:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[21] = 0x472f760ull;
    g_addi64(c, 0x103e8u);
    g_st64_u(c, 0x3e8u);
    c->x[8] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0x282b3u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x41675fcull; f_42c54ec(c);
    g_ld64_u(c, 0x2a8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_4167620; }
    g_ld64_u(c, 0xaa8u);
    c->x[22] = (uint32_t)(0u | 0x1u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_4167624; }
    g_addi64(c, 0x282a0u);
    c->x[30] = 0x4167620ull; f_42bd2ec(c);
L_4167620:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_4167624:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x416762cull; f_42bd2ec(c);
    c->x[8] = (uint64_t)(c->x[21] + (c->x[22] << 4));
    g_ld64_u(c, 0x500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x1c3e2u);
    rt_blr(c, 8, 0x4167648u);
    g_ld64_u(c, 0xbe0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_4167660(Cpu *c) {
    FN_ENTER(0x4167660ull);
L_4167660:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[22] = 0x472f760ull;
    g_addi64(c, 0x282d4u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x4167690ull; f_42c54ec(c);
    g_ld64_u(c, 0x2c8u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_41676bc; }
    g_ld64_u(c, 0xac8u);
    c->x[23] = (uint32_t)(0u | 0x1u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_41676c0; }
    g_addi64(c, 0x282c0u);
    c->x[30] = 0x41676b4ull; f_42bd2ec(c);
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_41676d0;
L_41676bc:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_41676c0:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41676c8ull; f_42bd2ec(c);
    c->x[8] = (uint64_t)(c->x[22] + (c->x[23] << 4));
    g_ld64_u(c, 0x500u);
L_41676d0:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    g_addi64(c, 0xc3e2u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x41676e4u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4167704; }
    g_ld8_u(c, 0x33e0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_4167704:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4167724ull; f_42c0c6c(c);
    TAIL_CALL(f_4167724(c));
}
void f_4167724(Cpu *c) {
    FN_ENTER(0x4167724ull);
L_4167724:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[22] = 0x472f760ull;
    g_addi64(c, 0x282d4u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x33u);
    g_st32_u(c, 0xbffu);
    g_st8_u(c, 0x33ffu);
    c->x[30] = 0x416775cull; f_42c54ec(c);
    g_ld64_u(c, 0x2c8u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_4167780; }
    g_ld64_u(c, 0xac8u);
    c->x[23] = (uint32_t)(0u | 0x1u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_4167784; }
    g_addi64(c, 0x282c0u);
    c->x[30] = 0x4167780ull; f_42bd2ec(c);
L_4167780:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_4167784:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x416778cull; f_42bd2ec(c);
    c->x[8] = (uint64_t)(c->x[22] + (c->x[23] << 4));
    g_ld64_u(c, 0x500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x41677a4u);
    if ((uint32_t)c->x[0] == 0) { goto L_41677c0; }
    g_ld8_u(c, 0x33e8u);
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    if ((uint32_t)c->x[8] == 0) { goto L_41677e0; }
    g_ld32_u(c, 0xbe0u);
    c->x[30] = 0x41677bcull; f_42cae8c(c);
    goto L_41677e0;
L_41677c0:;
    g_ld32_u(c, 0xbe1u);
    g_ld8_u(c, 0x33e2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41677d4ull; f_42c323c(c);
    c->x[19] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0x33ffu);
    g_st32_u(c, 0xbffu);
L_41677e0:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_41677f8(Cpu *c) {
    FN_ENTER(0x41677f8ull);
L_41677f8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x472f760ull;
    g_addi64(c, 0x28260u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x227fu);
    c->x[30] = 0x4167820ull; f_42c212c(c);
    g_stp64_d(c, 0x54fffu);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_stp64_d(c, 0x14fffu);
    g_ld64_u(c, 0x44042u);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = 0x4166e44ull;
    g_mov64(c, 0x261u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_400019c(c));
}
void f_4167848(Cpu *c) {
    FN_ENTER(0x4167848ull);
L_4167848:;
    g_addi64(c, 0x108000u);
    TAIL_CALL(f_42c4cbc(c));
}
void f_4167850(Cpu *c) {
    FN_ENTER(0x4167850ull);
L_4167850:;
    TAIL_CALL(f_42c4c6c(c));
}
void f_4167854(Cpu *c) {
    FN_ENTER(0x4167854ull);
L_4167854:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    c->x[9] = (uint64_t)(0x472f000ull);
    g_st8_u(c, 0x234128u);
    return;
}
void f_4167864(Cpu *c) {
    FN_ENTER(0x4167864ull);
L_4167864:;
    c->x[8] = (uint64_t)(0x472f000ull);
    g_ld8_u(c, 0x234100u);
    return;
}
void f_4167870(Cpu *c) {
    FN_ENTER(0x4167870ull);
L_4167870:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[9] = (uint64_t)(0x472f000ull);
    g_ld8_u(c, 0x234129u);
    g_mov64(c, 0x8u);
    if ((uint32_t)c->x[9] == 0) { goto L_41678e4; }
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x1fc0bbfu);
    g_addsub_is(c, 0x283fu);
    if (COND_LT(c)) { goto L_41678e8; }
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 31) & 1)) & 0xffffff0000000000ull) | (ROR64(c->x[1], 56) & 0xffffffff00ull));
    g_stp64_d(c, 0x77d28u);
    g_addi64(c, 0x103e8u);
    c->x[30] = 0x41678acull; f_42c4c6c(c);
    g_ld64_u(c, 0xbe0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x183e1u);
    g_addi64(c, 0x47a2u);
    rt_blr(c, 8, 0x41678c4u);
    if ((uint32_t)c->x[0] != 0) { goto L_41678f4; }
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_41678dc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41678dcu);
L_41678dc:;
    g_ldst_s(c, 0x1fc1ba0u);
    goto L_41678e8;
L_41678e4:;
    c->x[0] = (uint32_t)(0u | 0u);
L_41678e8:;
    g_ldp64_d(c, 0xd7fddu);
    g_addi64(c, 0x403ffu);
    return;
L_41678f4:;
    g_st32_u(c, 0xbe0u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4167900ull; f_42c82ac(c);
    TAIL_CALL(f_4167900(c));
}
void f_4167900(Cpu *c) {
    FN_ENTER(0x4167900ull);
L_4167900:;
    c->x[9] = (uint64_t)(0x472f000ull);
    g_ld8_u(c, 0x23412au);
    g_mov64(c, 0x28u);
    c->x[9] = (uint32_t)(0xc99u);
    if ((uint32_t)c->x[10] == 0) { goto L_4167934; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[1] = 0x45afd9bull;
    g_mov64(c, 0x102u);
    c->x[30] = 0x416792cull; f_42ca3dc(c);
    c->x[9] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
L_4167934:;
    g_mov64(c, 0x120u);
    return;
}
void f_416793c(Cpu *c) {
    FN_ENTER(0x416793cull);
L_416793c:;
    g_addi64(c, 0x1907ffu);
    g_st64_u(c, 0xabfcu);
    g_stp64_d(c, 0x597eb6u);
    g_stp64_d(c, 0x5d7e74u);
    g_stp64_d(c, 0x617fddu);
    g_addi64(c, 0x1803fdu);
    c->x[8] = (uint64_t)(0x472f000ull);
    g_ld8_u(c, 0x234108u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[8] != 0) { goto L_4167980; }
    c->x[1] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4167978ull; f_42c9f3c(c);
    c->x[21] = (uint32_t)(0xc99u);
    if (c->x[0] == 0) { goto L_4167ba4; }
L_4167980:;
    c->x[8] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x283e9u);
    g_ldst_s(c, 0x1a80fb6u);
    g_stp64_d(c, 0xed77e8u);
    g_stp64_d(c, 0x77d09u);
    c->x[30] = 0x4167998ull; f_42c6b9c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if ((uint32_t)c->x[21] == 0) { goto L_4167bc0; }
    c->x[30] = 0x41679a4ull; f_42c9abc(c);
    g_addi64(c, 0x103e8u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x41679b0ull; f_42c4c6c(c);
    g_ld64_u(c, 0xbe0u);
    g_ld64_u(c, 0x283u);
    g_st32_u(c, 0xbf5u);
    g_st8_u(c, 0x33ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x487a9u);
    g_addi64(c, 0x287a1u);
    g_addi64(c, 0x587a2u);
    g_addi64(c, 0x83e4u);
    g_addi64(c, 0x407a5u);
    g_addi64(c, 0x183e6u);
    g_mov64(c, 0x2c7u);
    g_ldst_s(c, 0x1d80fa9u);
    rt_blr(c, 8, 0x41679ecu);
    g_ld8_u(c, 0x33e8u);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[8] == 0) { goto L_4167a00; }
    g_ld32_u(c, 0xbe0u);
    c->x[30] = 0x4167a00ull; f_42cae8c(c);
L_4167a00:;
    if ((uint32_t)c->x[20] == 0) { goto L_4167a0c; }
    c->x[21] = (uint64_t)(c->x[20] & 0xffffffffull);
    goto L_4167b7c;
L_4167a0c:;
    g_ldst_s(c, 0x1b81fb5u);
    c->x[20] = 0x472f7a8ull;
    g_addi64(c, 0x108280u);
    g_ldst_s(c, 0x1b80fbfu);
    c->x[30] = 0x4167a24ull; f_42c54ec(c);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_4167b20; }
    g_mov64(c, 0x288u);
    g_ldst_s(c, 0x10dd0au);
    c->x[9] = (uint32_t)(0u | 0x1u);
    if (c->x[10] == 0) { goto L_4167b28; }
    g_mov64(c, 0x288u);
    g_ldst_s(c, 0x20dd0au);
    c->x[9] = (uint32_t)(0u | 0x2u);
    if (c->x[10] == 0) { goto L_4167b28; }
    g_mov64(c, 0x288u);
    g_ldst_s(c, 0x30dd0au);
    c->x[9] = (uint32_t)(0u | 0x3u);
    if (c->x[10] == 0) { goto L_4167b28; }
    g_mov64(c, 0x288u);
    g_ldst_s(c, 0x40dd0au);
    c->x[9] = (uint32_t)(0u | 0x4u);
    if (c->x[10] == 0) { goto L_4167b28; }
    g_mov64(c, 0x288u);
    g_ldst_s(c, 0x50dd0au);
    c->x[9] = (uint32_t)(0x5u);
    if (c->x[10] == 0) { goto L_4167b28; }
    g_mov64(c, 0x288u);
    g_ldst_s(c, 0x60dd0au);
    c->x[9] = (uint32_t)(0u | 0x6u);
    if (c->x[10] == 0) { goto L_4167b28; }
    g_mov64(c, 0x288u);
    g_ldst_s(c, 0x70dd0au);
    c->x[9] = (uint32_t)(0u | 0x7u);
    if (c->x[10] == 0) { goto L_4167b28; }
    g_mov64(c, 0x288u);
    g_ldst_s(c, 0x80dd0au);
    c->x[9] = (uint32_t)(0u | 0x8u);
    if (c->x[10] == 0) { goto L_4167b28; }
    g_mov64(c, 0x288u);
    g_ldst_s(c, 0x90dd0au);
    c->x[9] = (uint32_t)(0x9u);
    if (c->x[10] == 0) { goto L_4167b28; }
    g_mov64(c, 0x288u);
    g_ldst_s(c, 0xa0dd0au);
    c->x[9] = (uint32_t)(0xau);
    if (c->x[10] == 0) { goto L_4167b28; }
    g_mov64(c, 0x288u);
    g_ldst_s(c, 0xb0dd0au);
    c->x[9] = (uint32_t)(0xbu);
    if (c->x[10] == 0) { goto L_4167b28; }
    g_mov64(c, 0x288u);
    g_ldst_s(c, 0xc0dd0au);
    c->x[9] = (uint32_t)(0u | 0xcu);
    if (c->x[10] == 0) { goto L_4167b28; }
    g_mov64(c, 0x288u);
    g_ldst_s(c, 0xd0dd0au);
    c->x[9] = (uint32_t)(0xdu);
    if (c->x[10] == 0) { goto L_4167b28; }
    g_mov64(c, 0x288u);
    g_ldst_s(c, 0xe0dd0au);
    c->x[9] = (uint32_t)(0u | 0xeu);
    if (c->x[10] == 0) { goto L_4167b28; }
    g_mov64(c, 0x288u);
    g_ldst_s(c, 0xf0dd0au);
    c->x[9] = (uint32_t)(0u | 0xfu);
    if (c->x[10] != 0) { goto L_4167b34; }
    goto L_4167b28;
L_4167b20:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x288u);
L_4167b28:;
    g_st64_u(c, 0x113u);
    c->x[8] = (uint64_t)(c->x[20] + (c->x[9] << 4));
    g_st64_u(c, 0x515u);
L_4167b34:;
    g_ld32_u(c, 0x10288u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_addi64(c, 0x108280u);
    g_st32_u(c, 0x10288u);
    c->x[30] = 0x4167b48ull; f_42bd2ec(c);
    g_ldst_s(c, 0x1c01ba8u);
    g_st32_u(c, 0x268u);
    g_ldst_s(c, 0x1c41ba8u);
    g_st32_u(c, 0x668u);
    g_ldst_s(c, 0x1c81ba8u);
    g_st32_u(c, 0xa68u);
    g_ldst_s(c, 0x1cc1ba8u);
    g_addi64(c, 0x10260u);
    g_addi64(c, 0x283e1u);
    g_st32_u(c, 0xe68u);
    g_st64_u(c, 0xb67fu);
    c->x[30] = 0x4167b78ull; f_42ce32c(c);
    c->x[21] = (uint64_t)(0ull | 0ull);
L_4167b7c:;
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_4167b90; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4167b90u);
L_4167b90:;
    g_ldst_s(c, 0x1b81fa0u);
    if (c->x[0] == 0) { goto L_4167ba4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4167ba4u);
L_4167ba4:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x617fddu);
    g_ldp64_d(c, 0x5d7e74u);
    g_ld64_u(c, 0xabfcu);
    g_ldp64_d(c, 0x597eb6u);
    g_addi64(c, 0x1903ffu);
    return;
L_4167bc0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4167bd8ull; f_42c293c(c);
    TAIL_CALL(f_4167bd8(c));
}
void f_4167bd8(Cpu *c) {
    FN_ENTER(0x4167bd8ull);
L_4167bd8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(0x472f000ull);
    g_ld8_u(c, 0x234108u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    c->x[20] = (uint32_t)(0xc99u);
    if ((uint32_t)c->x[8] == 0) { goto L_4167c74; }
    c->x[1] = 0x45afd9bull;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4167c10ull; f_42ca3dc(c);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[20] != 0) { goto L_4167c74; }
    g_mov64(c, 0x2a0u);
    g_st32_u(c, 0xbffu);
    g_st8_u(c, 0x33ffu);
    c->x[30] = 0x4167c28ull; f_4167c88(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x4167c38u);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[20] == 0) { goto L_4167c54; }
    g_ld8_u(c, 0x33e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_4167c74; }
    g_ld32_u(c, 0xbe0u);
    c->x[30] = 0x4167c50ull; f_42cae8c(c);
    goto L_4167c74;
L_4167c54:;
    g_ld32_u(c, 0xbe1u);
    g_ld8_u(c, 0x33e2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4167c68ull; f_42c323c(c);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0x33ffu);
    g_st32_u(c, 0xbffu);
L_4167c74:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4167c88(Cpu *c) {
    FN_ENTER(0x4167c88ull);
L_4167c88:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = 0x472f7a8ull;
    g_addi64(c, 0x1082b3u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4167cb0ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_4167dbc; }
    g_ld64_u(c, 0xaa8u);
    c->x[22] = (uint32_t)(0u | 0x1u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_4167dc0; }
    g_ld64_u(c, 0x12a8u);
    c->x[22] = (uint32_t)(0u | 0x2u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_4167dc0; }
    g_ld64_u(c, 0x1aa8u);
    c->x[22] = (uint32_t)(0u | 0x3u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_4167dc0; }
    g_ld64_u(c, 0x22a8u);
    c->x[22] = (uint32_t)(0u | 0x4u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_4167dc0; }
    g_ld64_u(c, 0x2aa8u);
    c->x[22] = (uint32_t)(0x5u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_4167dc0; }
    g_ld64_u(c, 0x32a8u);
    c->x[22] = (uint32_t)(0u | 0x6u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_4167dc0; }
    g_ld64_u(c, 0x3aa8u);
    c->x[22] = (uint32_t)(0u | 0x7u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_4167dc0; }
    g_ld64_u(c, 0x42a8u);
    c->x[22] = (uint32_t)(0u | 0x8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_4167dc0; }
    g_ld64_u(c, 0x4aa8u);
    c->x[22] = (uint32_t)(0x9u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_4167dc0; }
    g_ld64_u(c, 0x52a8u);
    c->x[22] = (uint32_t)(0xau);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_4167dc0; }
    g_ld64_u(c, 0x5aa8u);
    c->x[22] = (uint32_t)(0xbu);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_4167dc0; }
    g_ld64_u(c, 0x62a8u);
    c->x[22] = (uint32_t)(0u | 0xcu);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_4167dc0; }
    g_ld64_u(c, 0x6aa8u);
    c->x[22] = (uint32_t)(0xdu);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_4167dc0; }
    g_ld64_u(c, 0x72a8u);
    c->x[22] = (uint32_t)(0u | 0xeu);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_4167dc0; }
    g_ld64_u(c, 0x7aa8u);
    c->x[22] = (uint32_t)(0u | 0xfu);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_4167dc0; }
    g_addi64(c, 0x1082a0u);
    c->x[30] = 0x4167db4ull; f_42bd2ec(c);
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_4167dd0;
L_4167dbc:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_4167dc0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4167dc8ull; f_42bd2ec(c);
    c->x[8] = (uint64_t)(c->x[21] + (c->x[22] << 4));
    g_ld64_u(c, 0x500u);
L_4167dd0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_4167de0(Cpu *c) {
    FN_ENTER(0x4167de0ull);
L_4167de0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x41u);
    g_mov64(c, 0x62u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x4167e04ull; f_42ca3dc(c);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[20] != 0) { goto L_4167e68; }
    g_mov64(c, 0x2a0u);
    g_st32_u(c, 0xbffu);
    g_st8_u(c, 0x33ffu);
    c->x[30] = 0x4167e1cull; f_4167c88(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x4167e2cu);
    if ((uint32_t)c->x[0] == 0) { goto L_4167e48; }
    g_ld8_u(c, 0x33e8u);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    if ((uint32_t)c->x[8] == 0) { goto L_4167e68; }
    g_ld32_u(c, 0xbe0u);
    c->x[30] = 0x4167e44ull; f_42cae8c(c);
    goto L_4167e68;
L_4167e48:;
    g_ld32_u(c, 0xbe1u);
    g_ld8_u(c, 0x33e2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4167e5cull; f_42c323c(c);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0x33ffu);
    g_st32_u(c, 0xbffu);
L_4167e68:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4167e7c(Cpu *c) {
    FN_ENTER(0x4167e7cull);
L_4167e7c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4167e90ull; f_4167c88(c);
    if (c->x[0] == 0) { goto L_4167ef8; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0xe68u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4167ea8u);
    c->x[20] = 0x472f7a8ull;
    g_addi64(c, 0x108280u);
    c->x[30] = 0x4167eb8ull; f_42c54ec(c);
    c->x[8] = (uint64_t)(0ull | 0ull);
L_4167ebc:;
    g_ldst_x(c, 0x1ba289u);
    g_addsub_rs(c, 0x1cd3fu);
    if (COND_NE(c)) { goto L_4167edc; }
    c->x[9] = (uint64_t)(c->x[20] + c->x[8]);
    g_stp64_d(c, 0x127ffu);
    g_ld32_u(c, 0x10289u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x10289u);
L_4167edc:;
    g_addi64(c, 0x10108u);
    g_addsub_is(c, 0x200d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4167ebc; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x108280u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
L_4167ef8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4167f04(Cpu *c) {
    FN_ENTER(0x4167f04ull);
L_4167f04:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4167f10ull; f_4167c88(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x4167f1cu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4167f28(Cpu *c) {
    FN_ENTER(0x4167f28ull);
L_4167f28:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4167f34ull; f_4167c88(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1901u);
    g_ldp64_d(c, 0x4ffddu);
    TAIL_CALL(rt_br(c, 1));
}
void f_4167f44(Cpu *c) {
    FN_ENTER(0x4167f44ull);
L_4167f44:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4167f58ull; f_4167c88(c);
    if (c->x[0] == 0) { goto L_4167f7c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x47a1u);
    rt_blr(c, 8, 0x4167f6cu);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4167f90; }
    g_addi64(c, 0x47a8u);
    goto L_4167f80;
L_4167f7c:;
    g_addi64(c, 0xc268u);
L_4167f80:;
    g_ld32_u(c, 0x100u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4167f90:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4167fb0ull; f_42c0c6c(c);
    TAIL_CALL(f_4167fb0(c));
}
void f_4167fb0(Cpu *c) {
    FN_ENTER(0x4167fb0ull);
L_4167fb0:;
    g_addi64(c, 0x10000u);
    return;
}
void f_4167fb8(Cpu *c) {
    FN_ENTER(0x4167fb8ull);
L_4167fb8:;
    g_ld32_u(c, 0x0u);
    return;
}
void f_4167fc0(Cpu *c) {
    FN_ENTER(0x4167fc0ull);
L_4167fc0:;
    g_ld32_u(c, 0x400u);
    return;
}
void f_4167fc8(Cpu *c) {
    FN_ENTER(0x4167fc8ull);
L_4167fc8:;
    g_ld32_u(c, 0x800u);
    return;
}
void f_4167fd0(Cpu *c) {
    FN_ENTER(0x4167fd0ull);
L_4167fd0:;
    g_st64_u(c, 0x401u);
    g_st64_u(c, 0xc02u);
    return;
}
void f_4167fdc(Cpu *c) {
    FN_ENTER(0x4167fdcull);
L_4167fdc:;
    g_stp64_d(c, 0x30041u);
    g_st64_u(c, 0xc03u);
    return;
}
void f_4167fe8(Cpu *c) {
    FN_ENTER(0x4167fe8ull);
L_4167fe8:;
    g_ld64_u(c, 0x400u);
    return;
}
void f_4167ff0(Cpu *c) {
    FN_ENTER(0x4167ff0ull);
L_4167ff0:;
    g_ld64_u(c, 0xc00u);
    return;
}
void f_4167ff8(Cpu *c) {
    FN_ENTER(0x4167ff8ull);
L_4167ff8:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    c->x[30] = 0x4168010ull; f_4167c88(c);
    c->x[8] = (uint32_t)(0x28u);
    g_stp64_d(c, 0x17d13u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x416802cu);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe0u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4168044(Cpu *c) {
    FN_ENTER(0x4168044ull);
L_4168044:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x103e8u);
    g_st64_u(c, 0x3e8u);
    c->x[8] = (uint32_t)(0u | 0x8u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x4168064ull; f_4167c88(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x47a2u);
    rt_blr(c, 8, 0x4168078u);
    g_ld64_u(c, 0xbe0u);
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4168088(Cpu *c) {
    FN_ENTER(0x4168088ull);
L_4168088:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    c->x[30] = 0x416809cull; f_4167c88(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    g_addi64(c, 0x47a2u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x41680b0u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41680c8; }
    g_ldst_s(c, 0x1fc13a0u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_41680c8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41680e8ull; f_42c0c6c(c);
    TAIL_CALL(f_41680e8(c));
}
void f_41680e8(Cpu *c) {
    FN_ENTER(0x41680e8ull);
L_41680e8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_st32_u(c, 0xbffu);
    g_st8_u(c, 0x33ffu);
    c->x[30] = 0x4168104ull; f_4167c88(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x4168114u);
    if ((uint32_t)c->x[0] == 0) { goto L_4168130; }
    g_ld8_u(c, 0x33e8u);
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    if ((uint32_t)c->x[8] == 0) { goto L_4168150; }
    g_ld32_u(c, 0xbe0u);
    c->x[30] = 0x416812cull; f_42cae8c(c);
    goto L_4168150;
L_4168130:;
    g_ld32_u(c, 0xbe1u);
    g_ld8_u(c, 0x33e2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4168144ull; f_42c323c(c);
    c->x[19] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0x33ffu);
    g_st32_u(c, 0xbffu);
L_4168150:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4168160(Cpu *c) {
    FN_ENTER(0x4168160ull);
L_4168160:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x472f7a8ull;
    g_addi64(c, 0x108260u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x1027fu);
    c->x[30] = 0x4168188ull; f_42c212c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ld64_r(c, 2, 0x46be880u);
    c->x[0] = (uint64_t)(0x4167000ull);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x848000u);
    g_mov64(c, 0x261u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_400019c(c));
}
void f_41681b8(Cpu *c) {
    FN_ENTER(0x41681b8ull);
L_41681b8:;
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
    c->x[30] = 0x41681e8ull; f_42ccd3c(c);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x283u);
    rt_blr(c, 8, 0x4168204u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_416821c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x416821cu);
L_416821c:;
    if ((uint32_t)c->x[20] == 0) { goto L_4168228; }
    c->x[19] = (uint64_t)(c->x[20] & 0xffffffffull);
    goto L_416824c;
L_4168228:;
    if (c->x[19] == 0) { goto L_416824c; }
    g_ld32_u(c, 0x1be1u);
    g_ld8_u(c, 0x73e2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4168240ull; f_42c323c(c);
    c->x[19] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0x73ffu);
    g_st32_u(c, 0x1bffu);
L_416824c:;
    g_ld8_u(c, 0x73e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_416825c; }
    g_ld32_u(c, 0x1be0u);
    c->x[30] = 0x416825cull; f_42cae8c(c);
L_416825c:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_4168274(Cpu *c) {
    FN_ENTER(0x4168274ull);
L_4168274:;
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
    c->x[30] = 0x41682a4ull; f_42ccd3c(c);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x283u);
    rt_blr(c, 8, 0x41682c0u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_41682d8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41682d8u);
L_41682d8:;
    if ((uint32_t)c->x[20] == 0) { goto L_41682e4; }
    c->x[19] = (uint64_t)(c->x[20] & 0xffffffffull);
    goto L_4168308;
L_41682e4:;
    if (c->x[19] == 0) { goto L_4168308; }
    g_ld32_u(c, 0x1be1u);
    g_ld8_u(c, 0x73e2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41682fcull; f_42c323c(c);
    c->x[19] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0x73ffu);
    g_st32_u(c, 0x1bffu);
L_4168308:;
    g_ld8_u(c, 0x73e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_4168318; }
    g_ld32_u(c, 0x1be0u);
    c->x[30] = 0x4168318ull; f_42cae8c(c);
L_4168318:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_4168330(Cpu *c) {
    FN_ENTER(0x4168330ull);
L_4168330:;
    c->x[9] = (uint32_t)(0x980000u);
    c->x[8] = (uint64_t)(0x472f000ull);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x9680u);
    g_st64_u(c, 0x46d09u);
    return;
}
void f_4168344(Cpu *c) {
    FN_ENTER(0x4168344ull);
L_4168344:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x416835cull; f_42c1b6c(c);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x4168370u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_ld64_u(c, 0x7e0u);
    g_csel(c, 0x823f3u);
    if (c->x[0] == 0) { goto L_4168390; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4168390u);
L_4168390:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_41683a0(Cpu *c) {
    FN_ENTER(0x41683a0ull);
L_41683a0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41683b8ull; f_42c1b6c(c);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x41683ccu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_ld64_u(c, 0x7e0u);
    g_csel(c, 0x823f3u);
    if (c->x[0] == 0) { goto L_41683ec; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41683ecu);
L_41683ec:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_41683fc(Cpu *c) {
    FN_ENTER(0x41683fcull);
L_41683fc:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42c4cbc(c));
}
void f_4168404(Cpu *c) {
    FN_ENTER(0x4168404ull);
L_4168404:;
    TAIL_CALL(f_42bfb4c(c));
}
void f_4168408(Cpu *c) {
    FN_ENTER(0x4168408ull);
L_4168408:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x55u);
    g_st64_u(c, 0xbffu);
    g_ld64_u(c, 0x2a8u);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0x299u);
    if (c->x[8] == 0) { goto L_4168550; }
    c->x[30] = 0x416843cull; f_42c6b9c(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if ((uint32_t)c->x[20] == 0) { goto L_4168568; }
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x416844cull; f_42bfb4c(c);
    g_ld64_u(c, 0x7e0u);
    g_ld32_u(c, 0x2c2u);
    g_st32_u(c, 0x3f4u);
    g_st8_u(c, 0x13ffu);
    g_ld64_u(c, 0x2a5u);
    g_addi64(c, 0x103e9u);
    g_addi64(c, 0x283e1u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x3e3u);
    g_addi64(c, 0x183e4u);
    g_st64_u(c, 0x17e9u);
    rt_blr(c, 8, 0x4168480u);
    g_ld8_u(c, 0x13e8u);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[8] == 0) { goto L_4168494; }
    g_ld32_u(c, 0x3e0u);
    c->x[30] = 0x4168494ull; f_42cae8c(c);
L_4168494:;
    if ((uint32_t)c->x[20] == 0) { goto L_41684a0; }
    c->x[20] = (uint64_t)(c->x[20] & 0xffffffffull);
    goto L_4168528;
L_41684a0:;
    c->x[22] = (uint64_t)(0x472f000ull);
    g_ld64_u(c, 0xbf5u);
    g_st64_u(c, 0xbffu);
    g_addi64(c, 0x8e02d6u);
    g_addi64(c, 0x282d4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41684bcull; f_42c54ec(c);
    g_lds_u(c, 0x18022c8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 60) & 0xfffffffffffffff0ull);
    g_ldst_x(c, 0x19a2d3u);
    g_ld64_u(c, 0x12c8u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffff00000000ull);
    c->x[10] = (uint64_t)(c->x[22] + (uint64_t)((int64_t)c->x[10] >> 28));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_addsub_is(c, 0x93fu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x555u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
    g_csel(c, 0x25a14au);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xfffffffeu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[10]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_stp32_d(c, 0x115909u);
    c->x[30] = 0x4168504ull; f_42bd2ec(c);
    g_ld32_u(c, 0x1be8u);
    g_st32_u(c, 0x268u);
    g_ld32_u(c, 0x1fe8u);
    g_st32_u(c, 0x668u);
    g_ld32_u(c, 0x23e8u);
    g_st32_u(c, 0xa68u);
    g_ld32_u(c, 0x27e8u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0xe68u);
L_4168528:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_416853c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x416853cu);
L_416853c:;
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_4168550; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4168550u);
L_4168550:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
L_4168568:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4168580ull; f_42c293c(c);
    TAIL_CALL(f_4168580(c));
}
void f_4168580(Cpu *c) {
    FN_ENTER(0x4168580ull);
L_4168580:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x41u);
    g_mov64(c, 0x62u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x41685a8ull; f_42c320c(c);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[20] != 0) { goto L_4168650; }
    c->x[22] = 0x472f8e0ull;
    g_addi64(c, 0x282d4u);
    g_mov64(c, 0x280u);
    g_st32_u(c, 0xbffu);
    g_st8_u(c, 0x33ffu);
    c->x[30] = 0x41685ccull; f_42c54ec(c);
    g_ld64_u(c, 0x2c8u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_41685f0; }
    g_ld64_u(c, 0xac8u);
    c->x[23] = (uint32_t)(0u | 0x1u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_41685f4; }
    g_addi64(c, 0x282c0u);
    c->x[30] = 0x41685f0ull; f_42bd2ec(c);
L_41685f0:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_41685f4:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41685fcull; f_42bd2ec(c);
    c->x[8] = (uint64_t)(c->x[22] + (c->x[23] << 4));
    g_ld64_u(c, 0x500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x4168614u);
    if ((uint32_t)c->x[0] == 0) { goto L_4168630; }
    g_ld8_u(c, 0x33e8u);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    if ((uint32_t)c->x[8] == 0) { goto L_4168650; }
    g_ld32_u(c, 0xbe0u);
    c->x[30] = 0x416862cull; f_42cae8c(c);
    goto L_4168650;
L_4168630:;
    g_ld32_u(c, 0xbe1u);
    g_ld8_u(c, 0x33e2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4168644ull; f_42c323c(c);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0x33ffu);
    g_st32_u(c, 0xbffu);
L_4168650:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_4168668(Cpu *c) {
    FN_ENTER(0x4168668ull);
L_4168668:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[8] = 0x45a2e60ull;
    g_mov64(c, 0x33u);
    g_mov64(c, 0x41u);
    g_mov64(c, 0x102u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x4168698ull; f_42c320c(c);
    g_mov64(c, 0x15u);
    if ((uint32_t)c->x[21] != 0) { goto L_4168740; }
    c->x[22] = 0x472f8e0ull;
    g_addi64(c, 0x282d5u);
    g_mov64(c, 0x2a0u);
    g_st32_u(c, 0xbffu);
    g_st8_u(c, 0x33ffu);
    c->x[30] = 0x41686bcull; f_42c54ec(c);
    g_ld64_u(c, 0x2c8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_41686e0; }
    g_ld64_u(c, 0xac8u);
    c->x[23] = (uint32_t)(0u | 0x1u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_41686e4; }
    g_addi64(c, 0x282c0u);
    c->x[30] = 0x41686e0ull; f_42bd2ec(c);
L_41686e0:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_41686e4:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41686ecull; f_42bd2ec(c);
    c->x[8] = (uint64_t)(c->x[22] + (c->x[23] << 4));
    g_ld64_u(c, 0x500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x4168704u);
    if ((uint32_t)c->x[0] == 0) { goto L_4168720; }
    g_ld8_u(c, 0x33e8u);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
    if ((uint32_t)c->x[8] == 0) { goto L_4168740; }
    g_ld32_u(c, 0xbe0u);
    c->x[30] = 0x416871cull; f_42cae8c(c);
    goto L_4168740;
L_4168720:;
    g_ld32_u(c, 0xbe1u);
    g_ld8_u(c, 0x33e2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4168734ull; f_42c323c(c);
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0x33ffu);
    g_st32_u(c, 0xbffu);
L_4168740:;
    c->x[0] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_4168758(Cpu *c) {
    FN_ENTER(0x4168758ull);
L_4168758:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[2] = 0x45a2e60ull;
    c->x[30] = 0x416876cull; f_42c320c(c);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4168780(Cpu *c) {
    FN_ENTER(0x4168780ull);
L_4168780:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[21] = 0x472f8e0ull;
    g_addi64(c, 0x282b4u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41687acull; f_42c54ec(c);
    g_ld64_u(c, 0x2a8u);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_EQ(c)) { goto L_41687d4; }
    g_ld64_u(c, 0xaa8u);
    c->x[22] = (uint32_t)(0u | 0x1u);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_EQ(c)) { goto L_41687d8; }
    g_addi64(c, 0x282a0u);
    c->x[30] = 0x41687d0ull; f_42bd2ec(c);
    goto L_416880c;
L_41687d4:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_41687d8:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x41687e0ull; f_42bd2ec(c);
    c->x[8] = (uint64_t)(c->x[21] + (c->x[22] << 4));
    g_ld64_u(c, 0x500u);
    if (c->x[0] == 0) { goto L_416880c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0xc3e1u);
    rt_blr(c, 8, 0x41687fcu);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4168828; }
    g_addi64(c, 0xc3e8u);
    goto L_4168810;
L_416880c:;
    g_addi64(c, 0xc268u);
L_4168810:;
    g_ld32_u(c, 0x100u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_4168828:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4168848ull; f_42c0c6c(c);
    TAIL_CALL(f_4168848(c));
}
void f_4168848(Cpu *c) {
    FN_ENTER(0x4168848ull);
L_4168848:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = 0x472f8e0ull;
    g_addi64(c, 0x282b4u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4168870ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a8u);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_EQ(c)) { goto L_4168890; }
    g_ld64_u(c, 0xaa8u);
    c->x[22] = (uint32_t)(0u | 0x1u);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_NE(c)) { goto L_41688fc; }
    goto L_4168894;
L_4168890:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_4168894:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x416889cull; f_42bd2ec(c);
    c->x[8] = (uint64_t)(c->x[21] + (c->x[22] << 4));
    g_ld64_u(c, 0x500u);
    if (c->x[0] == 0) { goto L_4168910; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0xe68u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41688bcu);
    g_addi64(c, 0x282a0u);
    c->x[30] = 0x41688c4ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a8u);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_NE(c)) { goto L_41688e0; }
    g_ld32_u(c, 0x26a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x26a8u);
    g_stp64_d(c, 0x157ffu);
L_41688e0:;
    g_ld64_u(c, 0xaa8u);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_NE(c)) { goto L_41688fc; }
    g_ld32_u(c, 0x26a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x26a8u);
    g_stp64_d(c, 0x557ffu);
L_41688fc:;
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x282a0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_42bd2ec(c));
L_4168910:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_4168920(Cpu *c) {
    FN_ENTER(0x4168920ull);
L_4168920:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = 0x472f8e0ull;
    g_addi64(c, 0x282b3u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4168948ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_416896c; }
    g_ld64_u(c, 0xaa8u);
    c->x[22] = (uint32_t)(0u | 0x1u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_4168970; }
    g_addi64(c, 0x282a0u);
    c->x[30] = 0x416896cull; f_42bd2ec(c);
L_416896c:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_4168970:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4168978ull; f_42bd2ec(c);
    c->x[8] = (uint64_t)(c->x[21] + (c->x[22] << 4));
    g_ld64_u(c, 0x500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x416898cu);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_41689a0(Cpu *c) {
    FN_ENTER(0x41689a0ull);
L_41689a0:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = 0x472f8e0ull;
    g_addi64(c, 0x282b3u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41689c8ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_41689ec; }
    g_ld64_u(c, 0xaa8u);
    c->x[22] = (uint32_t)(0u | 0x1u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_41689f0; }
    g_addi64(c, 0x282a0u);
    c->x[30] = 0x41689ecull; f_42bd2ec(c);
L_41689ec:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_41689f0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x41689f8ull; f_42bd2ec(c);
    c->x[8] = (uint64_t)(c->x[21] + (c->x[22] << 4));
    g_ld64_u(c, 0x500u);
    g_ld64_u(c, 0x8u);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0x1901u);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 1));
}
void f_4168a18(Cpu *c) {
    FN_ENTER(0x4168a18ull);
L_4168a18:;
    g_ld32_u(c, 0x0u);
    return;
}
void f_4168a20(Cpu *c) {
    FN_ENTER(0x4168a20ull);
L_4168a20:;
    g_ld32_u(c, 0x400u);
    return;
}
void f_4168a28(Cpu *c) {
    FN_ENTER(0x4168a28ull);
L_4168a28:;
    g_ld32_u(c, 0x800u);
    return;
}
void f_4168a30(Cpu *c) {
    FN_ENTER(0x4168a30ull);
L_4168a30:;
    g_st64_u(c, 0x801u);
    g_st64_u(c, 0x1002u);
    return;
}
void f_4168a3c(Cpu *c) {
    FN_ENTER(0x4168a3cull);
L_4168a3c:;
    g_stp64_d(c, 0x50041u);
    g_st64_u(c, 0x1003u);
    return;
}
void f_4168a48(Cpu *c) {
    FN_ENTER(0x4168a48ull);
L_4168a48:;
    g_ld64_u(c, 0x800u);
    return;
}
void f_4168a50(Cpu *c) {
    FN_ENTER(0x4168a50ull);
L_4168a50:;
    g_ld64_u(c, 0x1000u);
    return;
}
void f_4168a58(Cpu *c) {
    FN_ENTER(0x4168a58ull);
L_4168a58:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[22] = 0x472f8e0ull;
    g_addi64(c, 0x282d4u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x4168a8cull; f_42c54ec(c);
    g_ld64_u(c, 0x2c8u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_4168ab8; }
    g_ld64_u(c, 0xac8u);
    c->x[23] = (uint32_t)(0u | 0x1u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_4168abc; }
    g_addi64(c, 0x282c0u);
    c->x[30] = 0x4168ab0ull; f_42bd2ec(c);
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_4168acc;
L_4168ab8:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_4168abc:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4168ac4ull; f_42bd2ec(c);
    c->x[8] = (uint64_t)(c->x[22] + (c->x[23] << 4));
    g_ld64_u(c, 0x500u);
L_4168acc:;
    c->x[8] = (uint32_t)(0u | 0x30u);
    g_stp64_d(c, 0x17d13u);
    g_st64_u(c, 0x27fu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x4168aecu);
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_4168b04(Cpu *c) {
    FN_ENTER(0x4168b04ull);
L_4168b04:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[21] = 0x472f8e0ull;
    g_addi64(c, 0x203e8u);
    g_st64_u(c, 0xbe8u);
    c->x[8] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0x282b3u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x1dc0bbfu);
    g_st64_u(c, 0xfe8u);
    c->x[30] = 0x4168b44ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_4168b68; }
    g_ld64_u(c, 0xaa8u);
    c->x[22] = (uint32_t)(0u | 0x1u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_4168b6c; }
    g_addi64(c, 0x282a0u);
    c->x[30] = 0x4168b68ull; f_42bd2ec(c);
L_4168b68:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_4168b6c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4168b74ull; f_42bd2ec(c);
    c->x[8] = (uint64_t)(c->x[21] + (c->x[22] << 4));
    g_ld64_u(c, 0x500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    g_addi64(c, 0x103e1u);
    g_addi64(c, 0x247a2u);
    g_addi64(c, 0x83e3u);
    rt_blr(c, 8, 0x4168b94u);
    g_ld64_u(c, 0x13e0u);
    g_ldst_s(c, 0x1dc2baau);
    g_addsub_is(c, 0x295fu);
    if (COND_LT(c)) { goto L_4168bf8; }
    c->x[8] = (uint64_t)(c->x[10] & 0x1ull);
    g_addsub_is(c, 0x295fu);
    if (COND_NE(c)) { goto L_4168bb8; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_4168be4;
L_4168bb8:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    g_mov64(c, 0xbu);
L_4168bc4:;
    g_ld64_u(c, 0x7ecu);
    g_st64_u(c, 0x16cu);
    g_ld64_u(c, 0x7ecu);
    g_st64_u(c, 0x196cu);
    g_addi64(c, 0x2129u);
    g_addi64(c, 0x6016bu);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4168bc4; }
L_4168be4:;
    if (c->x[8] == 0) { goto L_4168bf8; }
    c->x[10] = (uint32_t)(0u | 0x30u);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    g_ld64_u(c, 0x7e8u);
    g_ldst_x(c, 0x19a408u);
L_4168bf8:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_4168c0c(Cpu *c) {
    FN_ENTER(0x4168c0cull);
L_4168c0c:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[22] = 0x472f8e0ull;
    g_addi64(c, 0x282d4u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x4168c3cull; f_42c54ec(c);
    g_ld64_u(c, 0x2c8u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_4168c68; }
    g_ld64_u(c, 0xac8u);
    c->x[23] = (uint32_t)(0u | 0x1u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_4168c6c; }
    g_addi64(c, 0x282c0u);
    c->x[30] = 0x4168c60ull; f_42bd2ec(c);
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_4168c7c;
L_4168c68:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_4168c6c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4168c74ull; f_42bd2ec(c);
    c->x[8] = (uint64_t)(c->x[22] + (c->x[23] << 4));
    g_ld64_u(c, 0x500u);
L_4168c7c:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    g_addi64(c, 0xc3e2u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x4168c90u);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4168cb0; }
    g_ld8_u(c, 0x33e0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_4168cb0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4168cd0ull; f_42c0c6c(c);
    TAIL_CALL(f_4168cd0(c));
}
void f_4168cd0(Cpu *c) {
    FN_ENTER(0x4168cd0ull);
L_4168cd0:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[22] = 0x472f8e0ull;
    g_addi64(c, 0x282d4u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x33u);
    g_st32_u(c, 0xbffu);
    g_st8_u(c, 0x33ffu);
    c->x[30] = 0x4168d08ull; f_42c54ec(c);
    g_ld64_u(c, 0x2c8u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_4168d2c; }
    g_ld64_u(c, 0xac8u);
    c->x[23] = (uint32_t)(0u | 0x1u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_4168d30; }
    g_addi64(c, 0x282c0u);
    c->x[30] = 0x4168d2cull; f_42bd2ec(c);
L_4168d2c:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_4168d30:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4168d38ull; f_42bd2ec(c);
    c->x[8] = (uint64_t)(c->x[22] + (c->x[23] << 4));
    g_ld64_u(c, 0x500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x4168d50u);
    if ((uint32_t)c->x[0] == 0) { goto L_4168d6c; }
    g_ld8_u(c, 0x33e8u);
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    if ((uint32_t)c->x[8] == 0) { goto L_4168d8c; }
    g_ld32_u(c, 0xbe0u);
    c->x[30] = 0x4168d68ull; f_42cae8c(c);
    goto L_4168d8c;
L_4168d6c:;
    g_ld32_u(c, 0xbe1u);
    g_ld8_u(c, 0x33e2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4168d80ull; f_42c323c(c);
    c->x[19] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0x33ffu);
    g_st32_u(c, 0xbffu);
L_4168d8c:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_4168da4(Cpu *c) {
    FN_ENTER(0x4168da4ull);
L_4168da4:;
    g_st32_u(c, 0x1fu);
    return;
}
void f_4168dac(Cpu *c) {
    FN_ENTER(0x4168dacull);
L_4168dac:;
    g_ld64_u(c, 0x0u);
    return;
}
void f_4168db4(Cpu *c) {
    FN_ENTER(0x4168db4ull);
L_4168db4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x472f8e0ull;
    g_addi64(c, 0x28260u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x127fu);
    c->x[30] = 0x4168ddcull; f_42c212c(c);
    g_stp64_d(c, 0x54fffu);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_stp64_d(c, 0x14fffu);
    g_ld64_u(c, 0x44042u);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = 0x41683fcull;
    g_mov64(c, 0x261u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_400019c(c));
}
void f_4168e04(Cpu *c) {
    FN_ENTER(0x4168e04ull);
L_4168e04:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[2] = (uint32_t)(0xau);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4168e24ull; f_42c39ec(c);
    g_ld64_u(c, 0x7e8u);
    if (c->x[8] == 0) { goto L_4168e3c; }
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_EQ(c)) { goto L_4168e3c; }
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_4168e40; }
L_4168e3c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_4168e40:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4168e4c(Cpu *c) {
    FN_ENTER(0x4168e4cull);
L_4168e4c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[2] = (uint32_t)(0xau);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4168e6cull; f_42c39ec(c);
    g_ld64_u(c, 0x7e8u);
    if (c->x[8] == 0) { goto L_4168e84; }
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_EQ(c)) { goto L_4168e84; }
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_4168e88; }
L_4168e84:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_4168e88:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4168e94(Cpu *c) {
    FN_ENTER(0x4168e94ull);
L_4168e94:;
    c->x[2] = (uint64_t)(0x45a2000ull);
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_addi64(c, 0xe68042u);
    g_mov64(c, 0x101u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    TAIL_CALL(f_42c5ccc(c));
}
void f_4168eb4(Cpu *c) {
    FN_ENTER(0x4168eb4ull);
L_4168eb4:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x4168ed0ull; f_42c2cdc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4168ed8; }
    g_stp64_d(c, 0x17fffu);
L_4168ed8:;
    g_addi64(c, 0x3e2u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4168ef0ull; f_42c5ccc(c);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4168f00(Cpu *c) {
    FN_ENTER(0x4168f00ull);
L_4168f00:;
    g_mov64(c, 0x8u);
    c->x[2] = 0x45a2e68ull;
    c->x[0] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x101u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    TAIL_CALL(f_42c447c(c));
}
void f_4168f1c(Cpu *c) {
    FN_ENTER(0x4168f1cull);
L_4168f1c:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x4168f38ull; f_42c2cdc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4168f40; }
    g_stp64_d(c, 0x17fffu);
L_4168f40:;
    g_addi64(c, 0x3e2u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4168f54ull; f_42c447c(c);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4168f64(Cpu *c) {
    FN_ENTER(0x4168f64ull);
L_4168f64:;
    g_mov64(c, 0x8u);
    c->x[2] = 0x45a2e68ull;
    c->x[0] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x101u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    TAIL_CALL(f_42bf00c(c));
}
void f_4168f80(Cpu *c) {
    FN_ENTER(0x4168f80ull);
L_4168f80:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x4168f9cull; f_42c2cdc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4168fa4; }
    g_stp64_d(c, 0x17fffu);
L_4168fa4:;
    g_addi64(c, 0x3e2u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4168fb8ull; f_42bf00c(c);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4168fc8(Cpu *c) {
    FN_ENTER(0x4168fc8ull);
L_4168fc8:;
    g_mov64(c, 0x8u);
    c->x[2] = (uint64_t)(c->x[1] & 0xffffffffull);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x101u);
    TAIL_CALL(f_42c2f2c(c));
}
void f_4168fdc(Cpu *c) {
    FN_ENTER(0x4168fdcull);
L_4168fdc:;
    g_mov64(c, 0x28u);
    g_mov64(c, 0x9u);
    c->x[3] = (uint64_t)(c->x[2] & 0xffffffffull);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x102u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    TAIL_CALL(f_42c5ccc(c));
}
void f_4168ffc(Cpu *c) {
    FN_ENTER(0x4168ffcull);
L_4168ffc:;
    g_mov64(c, 0x28u);
    g_mov64(c, 0x9u);
    c->x[3] = (uint64_t)(c->x[2] & 0xffffffffull);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x102u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    TAIL_CALL(f_42ca8bc(c));
}
void f_416901c(Cpu *c) {
    FN_ENTER(0x416901cull);
L_416901c:;
    g_mov64(c, 0x68u);
    g_mov64(c, 0x29u);
    g_mov64(c, 0xau);
    c->x[3] = (uint64_t)(c->x[2] & 0xffffffffull);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x141u);
    g_mov64(c, 0x122u);
    g_mov64(c, 0x104u);
    TAIL_CALL(f_42c5ccc(c));
}
void f_4169040(Cpu *c) {
    FN_ENTER(0x4169040ull);
L_4169040:;
    g_mov64(c, 0x68u);
    g_mov64(c, 0x29u);
    g_mov64(c, 0xau);
    c->x[3] = (uint64_t)(c->x[2] & 0xffffffffull);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x141u);
    g_mov64(c, 0x122u);
    g_mov64(c, 0x104u);
    TAIL_CALL(f_42ca8bc(c));
}
void f_4169064(Cpu *c) {
    FN_ENTER(0x4169064ull);
L_4169064:;
    g_mov64(c, 0x28u);
    g_mov64(c, 0x9u);
    c->x[3] = (uint64_t)(c->x[2] & 0xffffffffull);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x102u);
    TAIL_CALL(f_42c447c(c));
}
void f_4169080(Cpu *c) {
    FN_ENTER(0x4169080ull);
L_4169080:;
    g_mov64(c, 0x28u);
    g_mov64(c, 0x9u);
    c->x[3] = (uint64_t)(c->x[2] & 0xffffffffull);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x102u);
    TAIL_CALL(f_42cde2c(c));
}
void f_416909c(Cpu *c) {
    FN_ENTER(0x416909cull);
L_416909c:;
    g_mov64(c, 0x28u);
    g_mov64(c, 0x9u);
    c->x[3] = (uint64_t)(c->x[2] & 0xffffffffull);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x102u);
    TAIL_CALL(f_42bdfdc(c));
}
void f_41690b8(Cpu *c) {
    FN_ENTER(0x41690b8ull);
L_41690b8:;
    g_mov64(c, 0x28u);
    g_mov64(c, 0x9u);
    if (c->x[9] == 0) { goto L_41690e0; }
    g_ld8_u(c, 0x12au);
    if ((uint32_t)c->x[10] == 0) { goto L_41690e0; }
    c->x[3] = (uint64_t)(c->x[2] & 0xffffffffull);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x102u);
    TAIL_CALL(f_42c764c(c));
L_41690e0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4169100ull; f_42c293c(c);
    TAIL_CALL(f_4169100(c));
}
void f_4169100(Cpu *c) {
    FN_ENTER(0x4169100ull);
L_4169100:;
    g_mov64(c, 0x9u);
    g_mov64(c, 0x28u);
    c->x[3] = (uint64_t)(c->x[3] & 0xffffffffull);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x121u);
    if (((c->x[2] >> 0) & 1) == 0) { goto L_4169120; }
    g_mov64(c, 0x102u);
    TAIL_CALL(f_42cbe9c(c));
L_4169120:;
    g_mov64(c, 0x102u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    TAIL_CALL(f_42c5ccc(c));
}
void f_416912c(Cpu *c) {
    FN_ENTER(0x416912cull);
L_416912c:;
    g_mov64(c, 0x9u);
    g_mov64(c, 0x28u);
    c->x[3] = (uint64_t)(c->x[3] & 0xffffffffull);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x121u);
    if (((c->x[2] >> 0) & 1) == 0) { goto L_416914c; }
    g_mov64(c, 0x102u);
    TAIL_CALL(f_42cbe3c(c));
L_416914c:;
    g_mov64(c, 0x102u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    TAIL_CALL(f_42ca8bc(c));
}
void f_4169158(Cpu *c) {
    FN_ENTER(0x4169158ull);
L_4169158:;
    g_mov64(c, 0x8u);
    c->x[2] = (uint64_t)(c->x[1] & 0xffffffffull);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x101u);
    TAIL_CALL(f_42c940c(c));
}
void f_416916c(Cpu *c) {
    FN_ENTER(0x416916cull);
L_416916c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4169180ull; f_42ce2dc(c);
    c->x[1] = 0x45a2eebull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4169190ull; f_42c2e9c(c);
    c->x[0] = 0x472f928ull;
    g_mov64(c, 0x261u);
    c->x[30] = 0x41691a0ull; f_42c883c(c);
    c->x[8] = (uint64_t)(c->x[0] & 0x3fffffull);
    g_addsub_is(c, 0xd20d1fu);
    if (COND_NE(c)) { goto L_41691b4; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_41691c0;
L_41691b4:;
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41691cc; }
    c->x[0] = (uint32_t)(0u | 0x1u);
L_41691c0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_41691cc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41691ecull; f_42c0c6c(c);
    TAIL_CALL(f_41691ec(c));
}
void f_41691ec(Cpu *c) {
    FN_ENTER(0x41691ecull);
L_41691ec:;
    c->x[0] = 0x472f928ull;
    return;
}
void f_41691f8(Cpu *c) {
    FN_ENTER(0x41691f8ull);
L_41691f8:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_r(c, 0, 0x46be960u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x4169228ull; f_42c54ec(c);
    g_ld64_r(c, 22, 0x46be518u);
    c->x[23] = 0x45afd9bull;
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4169244ull; f_42c6f3c(c);
    c->x[8] = 0x46a1b38ull;
    c->x[4] = (uint64_t)(0x45a2000ull);
    g_ldst_x(c, 0x73d507u);
    c->x[5] = (uint64_t)(0x45c2000ull);
    c->x[6] = (uint64_t)(0x4556000ull);
    c->x[2] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_addi64(c, 0xf08084u);
    g_addi64(c, 0x26b0a5u);
    g_stp64_d(c, 0x17fffu);
    g_addi64(c, 0x4600c6u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4169280ull; f_42c183c(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x416928cull; f_42ce2dc(c);
    c->x[1] = 0x45a2eebull;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x416929cull; f_42c2e9c(c);
    c->x[0] = 0x472f928ull;
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x41692acull; f_42c883c(c);
    c->x[8] = (uint64_t)(c->x[0] & 0x3fffffull);
    g_addsub_is(c, 0xd20d1fu);
    if (COND_EQ(c)) { goto L_41692c0; }
    g_st32_u(c, 0x1be0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41692e0; }
L_41692c0:;
    g_ld64_r(c, 0, 0x46be960u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(f_42bd2ec(c));
L_41692e0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4169300ull; f_42c0c6c(c);
    TAIL_CALL(f_4169300(c));
}
void f_4169300(Cpu *c) {
    FN_ENTER(0x4169300ull);
L_4169300:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_r(c, 0, 0x46be960u);
    g_mov64(c, 0x94u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x36u);
    c->x[30] = 0x4169338ull; f_42c54ec(c);
    g_ld64_r(c, 0, 0x46be518u);
    c->x[1] = 0x45afd9bull;
    c->x[30] = 0x416934cull; f_42c6f3c(c);
    c->x[1] = (uint32_t)(0x11u);
    g_addi64(c, 0x483e0u);
    g_mov64(c, 0x2c2u);
    g_addi64(c, 0x483f8u);
    c->x[30] = 0x4169360ull; f_42c172c(c);
    c->x[8] = 0x46a1b38ull;
    g_ldst_x(c, 0x73dd07u);
    if (c->x[20] == 0) { goto L_41693a0; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    goto L_416937c;
L_4169378:;
    g_addi64(c, 0x2108u);
L_416937c:;
    c->x[9] = (uint64_t)(c->x[20] + c->x[8]);
    g_ld8_u(c, 0x12au);
    if ((uint32_t)c->x[10] == 0) { goto L_41693e4; }
    g_addsub_is(c, 0xfc91fu);
    if (COND_EQ(c)) { goto L_41693e0; }
    g_ld8_u(c, 0x529u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_4169378; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x1u);
    goto L_41693e4;
L_41693a0:;
    g_ld64_r(c, 0, 0x46be518u);
    c->x[8] = 0x45a2e87ull;
    c->x[1] = (uint64_t)(0x45af000ull);
    c->x[4] = (uint64_t)(0x45a2000ull);
    c->x[5] = (uint64_t)(0x45a2000ull);
    c->x[6] = (uint64_t)(0x4556000ull);
    c->x[2] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_addi64(c, 0xd9b021u);
    g_stp64_d(c, 0x57fffu);
    g_addi64(c, 0xf08084u);
    g_addi64(c, 0xe780a5u);
    g_addi64(c, 0x4600c6u);
    g_stp64_d(c, 0x17f08u);
    goto L_416943c;
L_41693e0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
L_41693e4:;
    g_stp64_d(c, 0xd7fffu);
    g_ld64_r(c, 0, 0x46be518u);
    c->x[9] = (uint64_t)(0x45a2000ull);
    c->x[12] = (uint64_t)(0x45a2000ull);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addi64(c, 0xe92129u);
    c->x[10] = (uint64_t)(0xffffffffffffffffull);
    g_addi64(c, 0x483ebu);
    g_addi64(c, 0xe8718cu);
    c->x[1] = (uint64_t)(0x45af000ull);
    c->x[4] = (uint64_t)(0x45a2000ull);
    c->x[5] = (uint64_t)(0x45a2000ull);
    c->x[6] = (uint64_t)(0x4556000ull);
    c->x[2] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_stp64_d(c, 0x97e88u);
    g_addi64(c, 0xd9b021u);
    g_addi64(c, 0xf08084u);
    g_addi64(c, 0xe780a5u);
    g_stp64_d(c, 0x57d49u);
    g_addi64(c, 0x4600c6u);
    g_stp64_d(c, 0x17d6cu);
L_416943c:;
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4169444ull; f_42c183c(c);
    g_ld64_r(c, 20, 0x46be518u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4169458ull; f_42ce2dc(c);
    c->x[1] = 0x45a2eebull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4169468ull; f_42c2e9c(c);
    c->x[0] = 0x472f928ull;
    g_mov64(c, 0x281u);
    c->x[30] = 0x4169478ull; f_42c883c(c);
    c->x[8] = (uint64_t)(c->x[0] & 0x3fffffull);
    g_addsub_is(c, 0xd20d1fu);
    if (COND_EQ(c)) { goto L_416948c; }
    g_st32_u(c, 0x4be0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41694b0; }
L_416948c:;
    g_ld64_r(c, 0, 0x46be960u);
    c->x[30] = 0x4169498ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_addi64(c, 0xa03ffu);
    return;
L_41694b0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x483e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41694d0ull; f_42c0c6c(c);
    TAIL_CALL(f_41694d0(c));
}
void f_41694d0(Cpu *c) {
    FN_ENTER(0x41694d0ull);
L_41694d0:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_r(c, 0, 0x46be960u);
    g_mov64(c, 0x94u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x36u);
    c->x[30] = 0x4169508ull; f_42c54ec(c);
    g_ld64_r(c, 0, 0x46be518u);
    c->x[1] = 0x45afd9bull;
    c->x[30] = 0x416951cull; f_42c6f3c(c);
    c->x[1] = (uint32_t)(0x15u);
    g_addi64(c, 0x483e0u);
    g_mov64(c, 0x2c2u);
    g_addi64(c, 0x483f8u);
    c->x[30] = 0x4169530ull; f_42be63c(c);
    c->x[8] = 0x46a1b38ull;
    g_ldst_x(c, 0x73dd07u);
    if (c->x[20] == 0) { goto L_4169570; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    goto L_416954c;
L_4169548:;
    g_addi64(c, 0x2108u);
L_416954c:;
    c->x[9] = (uint64_t)(c->x[20] + c->x[8]);
    g_ld8_u(c, 0x12au);
    if ((uint32_t)c->x[10] == 0) { goto L_41695b4; }
    g_addsub_is(c, 0xfc91fu);
    if (COND_EQ(c)) { goto L_41695b0; }
    g_ld8_u(c, 0x529u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_4169548; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x1u);
    goto L_41695b4;
L_4169570:;
    g_ld64_r(c, 0, 0x46be518u);
    c->x[8] = 0x45a2e9aull;
    c->x[1] = (uint64_t)(0x45af000ull);
    c->x[4] = (uint64_t)(0x45a2000ull);
    c->x[5] = (uint64_t)(0x45a2000ull);
    c->x[6] = (uint64_t)(0x4556000ull);
    c->x[2] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_addi64(c, 0xd9b021u);
    g_stp64_d(c, 0x57fffu);
    g_addi64(c, 0xf08084u);
    g_addi64(c, 0xe780a5u);
    g_addi64(c, 0x4600c6u);
    g_stp64_d(c, 0x17f08u);
    goto L_416960c;
L_41695b0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
L_41695b4:;
    g_stp64_d(c, 0xd7fffu);
    g_ld64_r(c, 0, 0x46be518u);
    c->x[9] = (uint64_t)(0x45a2000ull);
    c->x[12] = (uint64_t)(0x45a2000ull);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addi64(c, 0xe92129u);
    c->x[10] = (uint64_t)(0xffffffffffffffffull);
    g_addi64(c, 0x483ebu);
    g_addi64(c, 0xe9a18cu);
    c->x[1] = (uint64_t)(0x45af000ull);
    c->x[4] = (uint64_t)(0x45a2000ull);
    c->x[5] = (uint64_t)(0x45a2000ull);
    c->x[6] = (uint64_t)(0x4556000ull);
    c->x[2] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_stp64_d(c, 0x97e88u);
    g_addi64(c, 0xd9b021u);
    g_addi64(c, 0xf08084u);
    g_addi64(c, 0xe780a5u);
    g_stp64_d(c, 0x57d49u);
    g_addi64(c, 0x4600c6u);
    g_stp64_d(c, 0x17d6cu);
L_416960c:;
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4169614ull; f_42c183c(c);
    g_ld64_r(c, 20, 0x46be518u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4169628ull; f_42ce2dc(c);
    c->x[1] = 0x45a2eebull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4169638ull; f_42c2e9c(c);
    c->x[0] = 0x472f928ull;
    g_mov64(c, 0x281u);
    c->x[30] = 0x4169648ull; f_42c883c(c);
    c->x[8] = (uint64_t)(c->x[0] & 0x3fffffull);
    g_addsub_is(c, 0xd20d1fu);
    if (COND_EQ(c)) { goto L_416965c; }
    g_st32_u(c, 0x4be0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4169680; }
L_416965c:;
    g_ld64_r(c, 0, 0x46be960u);
    c->x[30] = 0x4169668ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_addi64(c, 0xa03ffu);
    return;
L_4169680:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x483e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41696a0ull; f_42c0c6c(c);
    TAIL_CALL(f_41696a0(c));
}
void f_41696a0(Cpu *c) {
    FN_ENTER(0x41696a0ull);
L_41696a0:;
    g_addi64(c, 0x907ffu);
    g_st64_u(c, 0x23f9u);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_r(c, 0, 0x46be960u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x41696d8ull; f_42c54ec(c);
    g_ld64_r(c, 23, 0x46be518u);
    c->x[24] = 0x45afd9bull;
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x41696f4ull; f_42c6f3c(c);
    c->x[1] = (uint32_t)(0x11u);
    g_addi64(c, 0x283e0u);
    g_mov64(c, 0x2a2u);
    g_addi64(c, 0x283f9u);
    c->x[30] = 0x4169708ull; f_42c172c(c);
    c->x[8] = 0x46a1b38ull;
    c->x[4] = (uint64_t)(0x45a2000ull);
    g_stp64_d(c, 0x57fffu);
    c->x[5] = (uint64_t)(0x45a2000ull);
    g_ldst_x(c, 0x73d907u);
    c->x[8] = (uint64_t)(0x45a2000ull);
    c->x[6] = (uint64_t)(0x4556000ull);
    c->x[2] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_addi64(c, 0xe87108u);
    g_addi64(c, 0xf08084u);
    g_addi64(c, 0xea40a5u);
    g_addi64(c, 0x4600c6u);
    g_mov64(c, 0x2e0u);
    g_stp64_d(c, 0x17f28u);
    g_mov64(c, 0x301u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4169750ull; f_42c183c(c);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x416975cull; f_42ce2dc(c);
    c->x[1] = 0x45a2eebull;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x416976cull; f_42c2e9c(c);
    c->x[0] = 0x472f928ull;
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x416977cull; f_42c883c(c);
    c->x[8] = (uint64_t)(c->x[0] & 0x3fffffull);
    g_addsub_is(c, 0xd20d1fu);
    if (COND_EQ(c)) { goto L_4169790; }
    g_st32_u(c, 0x2be0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41697b8; }
L_4169790:;
    g_ld64_r(c, 0, 0x46be960u);
    c->x[30] = 0x416979cull; f_42bd2ec(c);
    g_ldp64_d(c, 0x217fddu);
    g_ld64_u(c, 0x23f9u);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_addi64(c, 0x903ffu);
    return;
L_41697b8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x283e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41697d8ull; f_42c0c6c(c);
    TAIL_CALL(f_41697d8(c));
}
void f_41697d8(Cpu *c) {
    FN_ENTER(0x41697d8ull);
L_41697d8:;
    g_addi64(c, 0x907ffu);
    g_st64_u(c, 0x23f9u);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_r(c, 0, 0x46be960u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x4169810ull; f_42c54ec(c);
    g_ld64_r(c, 23, 0x46be518u);
    c->x[24] = 0x45afd9bull;
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x416982cull; f_42c6f3c(c);
    c->x[1] = (uint32_t)(0x15u);
    g_addi64(c, 0x283e0u);
    g_mov64(c, 0x2a2u);
    g_addi64(c, 0x283f9u);
    c->x[30] = 0x4169840ull; f_42be63c(c);
    c->x[8] = 0x46a1b38ull;
    c->x[4] = (uint64_t)(0x45a2000ull);
    g_stp64_d(c, 0x57fffu);
    c->x[5] = (uint64_t)(0x45a2000ull);
    g_ldst_x(c, 0x73d907u);
    c->x[8] = (uint64_t)(0x45a2000ull);
    c->x[6] = (uint64_t)(0x4556000ull);
    c->x[2] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_addi64(c, 0xe9a108u);
    g_addi64(c, 0xf08084u);
    g_addi64(c, 0xe780a5u);
    g_addi64(c, 0x4600c6u);
    g_mov64(c, 0x2e0u);
    g_stp64_d(c, 0x17f28u);
    g_mov64(c, 0x301u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4169888ull; f_42c183c(c);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4169894ull; f_42ce2dc(c);
    c->x[1] = 0x45a2eebull;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x41698a4ull; f_42c2e9c(c);
    c->x[0] = 0x472f928ull;
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x41698b4ull; f_42c883c(c);
    c->x[8] = (uint64_t)(c->x[0] & 0x3fffffull);
    g_addsub_is(c, 0xd20d1fu);
    if (COND_EQ(c)) { goto L_41698c8; }
    g_st32_u(c, 0x2be0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41698f0; }
L_41698c8:;
    g_ld64_r(c, 0, 0x46be960u);
    c->x[30] = 0x41698d4ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x217fddu);
    g_ld64_u(c, 0x23f9u);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_addi64(c, 0x903ffu);
    return;
L_41698f0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x283e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4169910ull; f_42c0c6c(c);
    TAIL_CALL(f_4169910(c));
}
void f_4169910(Cpu *c) {
    FN_ENTER(0x4169910ull);
L_4169910:;
    g_addi64(c, 0x907ffu);
    g_st64_u(c, 0x23f9u);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_r(c, 0, 0x46be960u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x4169948ull; f_42c54ec(c);
    g_ld64_r(c, 23, 0x46be518u);
    c->x[24] = 0x45afd9bull;
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x4169964ull; f_42c6f3c(c);
    c->x[1] = (uint32_t)(0x11u);
    g_addi64(c, 0x283e0u);
    g_mov64(c, 0x2a2u);
    g_addi64(c, 0x283f9u);
    c->x[30] = 0x4169978ull; f_42c172c(c);
    c->x[8] = 0x46a1b38ull;
    c->x[4] = (uint64_t)(0x45a2000ull);
    g_stp64_d(c, 0x57fffu);
    c->x[5] = (uint64_t)(0x45a2000ull);
    g_ldst_x(c, 0x73d907u);
    c->x[8] = (uint64_t)(0x45a2000ull);
    c->x[6] = (uint64_t)(0x4556000ull);
    c->x[2] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_addi64(c, 0xe87108u);
    g_addi64(c, 0xf08084u);
    g_addi64(c, 0xea90a5u);
    g_addi64(c, 0x4600c6u);
    g_mov64(c, 0x2e0u);
    g_stp64_d(c, 0x17f28u);
    g_mov64(c, 0x301u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x41699c0ull; f_42c183c(c);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x41699ccull; f_42ce2dc(c);
    c->x[1] = 0x45a2eebull;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x41699dcull; f_42c2e9c(c);
    c->x[0] = 0x472f928ull;
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x41699ecull; f_42c883c(c);
    c->x[8] = (uint64_t)(c->x[0] & 0x3fffffull);
    g_addsub_is(c, 0xd20d1fu);
    if (COND_EQ(c)) { goto L_4169a00; }
    g_st32_u(c, 0x2be0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4169a28; }
L_4169a00:;
    g_ld64_r(c, 0, 0x46be960u);
    c->x[30] = 0x4169a0cull; f_42bd2ec(c);
    g_ldp64_d(c, 0x217fddu);
    g_ld64_u(c, 0x23f9u);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_addi64(c, 0x903ffu);
    return;
L_4169a28:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x283e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4169a48ull; f_42c0c6c(c);
    TAIL_CALL(f_4169a48(c));
}
void f_4169a48(Cpu *c) {
    FN_ENTER(0x4169a48ull);
L_4169a48:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x23f7u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_r(c, 0, 0x46be960u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x36u);
    c->x[30] = 0x4169a7cull; f_42c54ec(c);
    g_ld64_r(c, 0, 0x46be518u);
    c->x[1] = 0x45afd9bull;
    c->x[30] = 0x4169a90ull; f_42c6f3c(c);
    if (c->x[22] == 0) { goto L_4169af4; }
    c->x[1] = (uint32_t)(0x15u);
    g_addi64(c, 0x283e0u);
    g_mov64(c, 0x2c2u);
    g_addi64(c, 0x283f7u);
    c->x[30] = 0x4169aa8ull; f_42cce7c(c);
    c->x[8] = 0x46a1b38ull;
    c->x[0] = (uint64_t)(0x46be000ull);
    g_ldst_x(c, 0x73d507u);
    g_ld64_u(c, 0x28c00u);
    c->x[8] = 0x45a2ec1ull;
    c->x[1] = (uint64_t)(0x45af000ull);
    c->x[4] = (uint64_t)(0x45a2000ull);
    c->x[5] = (uint64_t)(0x45a2000ull);
    c->x[6] = (uint64_t)(0x4556000ull);
    c->x[2] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_stp64_d(c, 0x57fffu);
    g_addi64(c, 0xd9b021u);
    g_addi64(c, 0xf08084u);
    g_addi64(c, 0xeb70a5u);
    g_addi64(c, 0x4600c6u);
    g_stp64_d(c, 0x17ee8u);
    goto L_4169b30;
L_4169af4:;
    c->x[8] = 0x46a1b38ull;
    c->x[0] = (uint64_t)(0x46be000ull);
    g_ldst_x(c, 0x73d507u);
    g_ld64_u(c, 0x28c00u);
    c->x[1] = (uint64_t)(0x45af000ull);
    c->x[4] = (uint64_t)(0x45a2000ull);
    c->x[5] = (uint64_t)(0x45a2000ull);
    c->x[6] = (uint64_t)(0x4556000ull);
    c->x[2] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_addi64(c, 0xd9b021u);
    g_addi64(c, 0xf08084u);
    g_stp64_d(c, 0x17fffu);
    g_addi64(c, 0xeb70a5u);
    g_addi64(c, 0x4600c6u);
L_4169b30:;
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4169b38ull; f_42c183c(c);
    g_ld64_r(c, 20, 0x46be518u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4169b4cull; f_42ce2dc(c);
    c->x[1] = 0x45a2eebull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4169b5cull; f_42c2e9c(c);
    c->x[0] = 0x472f928ull;
    g_mov64(c, 0x281u);
    c->x[30] = 0x4169b6cull; f_42c883c(c);
    c->x[8] = (uint64_t)(c->x[0] & 0x3fffffull);
    g_addsub_is(c, 0xd20d1fu);
    if (COND_EQ(c)) { goto L_4169b80; }
    g_st32_u(c, 0x2be0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4169ba4; }
L_4169b80:;
    g_ld64_r(c, 0, 0x46be960u);
    c->x[30] = 0x4169b8cull; f_42bd2ec(c);
    g_ldp64_d(c, 0x1d7fddu);
    g_ld64_u(c, 0x23f7u);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_addi64(c, 0x803ffu);
    return;
L_4169ba4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x283e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4169bc4ull; f_42c0c6c(c);
    TAIL_CALL(f_4169bc4(c));
}
void f_4169bc4(Cpu *c) {
    FN_ENTER(0x4169bc4ull);
L_4169bc4:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_r(c, 0, 0x46be960u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x4169bf8ull; f_42c54ec(c);
    g_ld64_r(c, 23, 0x46be518u);
    c->x[24] = 0x45afd9bull;
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x4169c14ull; f_42c6f3c(c);
    c->x[8] = 0x46a1b38ull;
    c->x[4] = (uint64_t)(0x4556000ull);
    g_ldst_x(c, 0x73d905u);
    c->x[2] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_addi64(c, 0x460084u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2a3u);
    c->x[6] = (uint64_t)(0ull | 0ull);
    c->x[7] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4169c44ull; f_42c183c(c);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4169c50ull; f_42ce2dc(c);
    c->x[1] = 0x45a2eebull;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x4169c60ull; f_42c2e9c(c);
    c->x[0] = 0x472f928ull;
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x4169c70ull; f_42c883c(c);
    c->x[8] = (uint64_t)(c->x[0] & 0x3fffffull);
    g_addsub_is(c, 0xd20d1fu);
    if (COND_EQ(c)) { goto L_4169c84; }
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4169ca4; }
L_4169c84:;
    g_ld64_r(c, 0, 0x46be960u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(f_42bd2ec(c));
L_4169ca4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4169cc4ull; f_42c0c6c(c);
    TAIL_CALL(f_4169cc4(c));
}
void f_4169cc4(Cpu *c) {
    FN_ENTER(0x4169cc4ull);
L_4169cc4:;
    g_addi64(c, 0xa07ffu);
    g_st64_u(c, 0x2bf9u);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_r(c, 0, 0x46be960u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x4169cfcull; f_42c54ec(c);
    g_ld64_r(c, 23, 0x46be518u);
    c->x[24] = 0x45afd9bull;
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x4169d18ull; f_42c6f3c(c);
    c->x[1] = (uint32_t)(0x11u);
    g_addi64(c, 0x383e0u);
    g_mov64(c, 0x2a2u);
    g_addi64(c, 0x383f9u);
    c->x[30] = 0x4169d2cull; f_42c172c(c);
    c->x[8] = 0x46a1b38ull;
    c->x[9] = (uint64_t)(0x45a2000ull);
    g_stp64_d(c, 0x97fffu);
    c->x[10] = (uint64_t)(0x45a2000ull);
    g_ldst_x(c, 0x73d907u);
    c->x[8] = (uint64_t)(0x45a2000ull);
    c->x[4] = (uint64_t)(0x45a2000ull);
    c->x[5] = (uint64_t)(0x45a2000ull);
    c->x[6] = (uint64_t)(0x4556000ull);
    c->x[2] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_addi64(c, 0xe87108u);
    g_addi64(c, 0xede129u);
    g_addi64(c, 0xecb14au);
    g_stp64_d(c, 0x57f28u);
    g_addi64(c, 0xf08084u);
    g_addi64(c, 0xe780a5u);
    g_addi64(c, 0x4600c6u);
    g_mov64(c, 0x2e0u);
    g_stp64_d(c, 0x17d2au);
    g_mov64(c, 0x301u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4169d88ull; f_42c183c(c);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4169d94ull; f_42ce2dc(c);
    c->x[1] = 0x45a2eebull;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x4169da4ull; f_42c2e9c(c);
    c->x[0] = 0x472f928ull;
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x4169db4ull; f_42c883c(c);
    c->x[8] = (uint64_t)(c->x[0] & 0x3fffffull);
    g_addsub_is(c, 0xd20d1fu);
    if (COND_EQ(c)) { goto L_4169dc8; }
    g_st32_u(c, 0x3be0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4169df0; }
L_4169dc8:;
    g_ld64_r(c, 0, 0x46be960u);
    c->x[30] = 0x4169dd4ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x257fddu);
    g_ld64_u(c, 0x2bf9u);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_addi64(c, 0xa03ffu);
    return;
L_4169df0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x383e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4169e10ull; f_42c0c6c(c);
    TAIL_CALL(f_4169e10(c));
}
void f_4169e10(Cpu *c) {
    FN_ENTER(0x4169e10ull);
L_4169e10:;
    g_addi64(c, 0xa07ffu);
    g_st64_u(c, 0x2bf9u);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_r(c, 0, 0x46be960u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x4169e48ull; f_42c54ec(c);
    g_ld64_r(c, 23, 0x46be518u);
    c->x[24] = 0x45afd9bull;
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x4169e64ull; f_42c6f3c(c);
    c->x[1] = (uint32_t)(0x15u);
    g_addi64(c, 0x383e0u);
    g_mov64(c, 0x2a2u);
    g_addi64(c, 0x383f9u);
    c->x[30] = 0x4169e78ull; f_42be63c(c);
    c->x[8] = 0x46a1b38ull;
    c->x[9] = (uint64_t)(0x45a2000ull);
    g_stp64_d(c, 0x97fffu);
    c->x[10] = (uint64_t)(0x45a2000ull);
    g_ldst_x(c, 0x73d907u);
    c->x[8] = (uint64_t)(0x45a2000ull);
    c->x[4] = (uint64_t)(0x45a2000ull);
    c->x[5] = (uint64_t)(0x45a2000ull);
    c->x[6] = (uint64_t)(0x4556000ull);
    c->x[2] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_addi64(c, 0xe9a108u);
    g_addi64(c, 0xede129u);
    g_addi64(c, 0xecb14au);
    g_stp64_d(c, 0x57f28u);
    g_addi64(c, 0xf08084u);
    g_addi64(c, 0xe780a5u);
    g_addi64(c, 0x4600c6u);
    g_mov64(c, 0x2e0u);
    g_stp64_d(c, 0x17d2au);
    g_mov64(c, 0x301u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4169ed4ull; f_42c183c(c);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4169ee0ull; f_42ce2dc(c);
    c->x[1] = 0x45a2eebull;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x4169ef0ull; f_42c2e9c(c);
    c->x[0] = 0x472f928ull;
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x4169f00ull; f_42c883c(c);
    c->x[8] = (uint64_t)(c->x[0] & 0x3fffffull);
    g_addsub_is(c, 0xd20d1fu);
    if (COND_EQ(c)) { goto L_4169f14; }
    g_st32_u(c, 0x3be0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4169f3c; }
L_4169f14:;
    g_ld64_r(c, 0, 0x46be960u);
    c->x[30] = 0x4169f20ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x257fddu);
    g_ld64_u(c, 0x2bf9u);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_addi64(c, 0xa03ffu);
    return;
L_4169f3c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x383e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4169f5cull; f_42c0c6c(c);
    TAIL_CALL(f_4169f5c(c));
}
void f_4169f5c(Cpu *c) {
    FN_ENTER(0x4169f5cull);
L_4169f5c:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_r(c, 0, 0x46be960u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x4169f8cull; f_42c54ec(c);
    g_ld64_r(c, 22, 0x46be518u);
    c->x[23] = 0x45afd9bull;
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4169fa8ull; f_42c6f3c(c);
    c->x[8] = 0x46a1b38ull;
    c->x[4] = (uint64_t)(0x45a2000ull);
    g_ldst_x(c, 0x73d507u);
    c->x[5] = (uint64_t)(0x45a2000ull);
    c->x[6] = (uint64_t)(0x4556000ull);
    c->x[2] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_addi64(c, 0xf08084u);
    g_addi64(c, 0xee30a5u);
    g_stp64_d(c, 0x17fffu);
    g_addi64(c, 0x4600c6u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4169fe4ull; f_42c183c(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4169ff0ull; f_42ce2dc(c);
    c->x[1] = 0x45a2eebull;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x416a000ull; f_42c2e9c(c);
    c->x[0] = 0x472f928ull;
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x416a010ull; f_42c883c(c);
    c->x[8] = (uint64_t)(c->x[0] & 0x3fffffull);
    g_addsub_is(c, 0xd20d1fu);
    if (COND_EQ(c)) { goto L_416a024; }
    g_st32_u(c, 0x1be0u);
    if ((uint32_t)c->x[0] != 0) { goto L_416a044; }
L_416a024:;
    g_ld64_r(c, 0, 0x46be960u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(f_42bd2ec(c));
L_416a044:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x416a064ull; f_42c0c6c(c);
    TAIL_CALL(f_416a064(c));
}
void f_416a064(Cpu *c) {
    FN_ENTER(0x416a064ull);
L_416a064:;
    c->x[0] = 0x472f928ull;
    TAIL_CALL(f_42c4c8c(c));
}
void f_416a070(Cpu *c) {
    FN_ENTER(0x416a070ull);
L_416a070:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[1] = (uint32_t)(0x14u);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x416a09cull; f_42c73ac(c);
    g_ldst_s(c, 0x1e80ba0u);
    if ((uint32_t)c->x[0] != 0) { goto L_416a104; }
    g_ld64_u(c, 0x7f5u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x20000u);
    g_ldst_s(c, 0x1e80fb5u);
    c->x[30] = 0x416a0b8ull; f_42c0c2c(c);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x416a0c4ull; f_42bc88c(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x416a0d0ull; f_42c00fc(c);
    c->x[1] = (uint32_t)(0x1010u);
    g_addi64(c, 0x187a2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x416a0e0ull; f_42c023c(c);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x416a0ecull; f_42c1dcc(c);
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
L_416a104:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x187a4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x416a124ull; f_42c0c6c(c);
    TAIL_CALL(f_416a124(c));
}
void f_416a124(Cpu *c) {
    FN_ENTER(0x416a124ull);
L_416a124:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x53u);
    g_st8_u(c, 0x63ffu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x260u);
    g_mov64(c, 0x34u);
    g_addi64(c, 0x183e1u);
    c->x[30] = 0x416a154ull; f_42c1e2c(c);
    g_st32_u(c, 0x13e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_416a1e8; }
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x416a164ull; f_42bc58c(c);
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x416a16cull; f_42cb21c(c);
    c->x[22] = (uint32_t)(0x690u);
    g_addsub_is(c, 0x281fu);
    if (COND_EQ(c)) { goto L_416a1b0; }
    g_addsub_is(c, 0x1481fu);
    if (COND_EQ(c)) { goto L_416a1d0; }
    g_addsub_is(c, 0x481fu);
    if (COND_EQ(c)) { goto L_416a1d0; }
    g_st64_u(c, 0x7ffu);
    g_ld64_u(c, 0x260u);
    g_addi64(c, 0x83e3u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x416a1a0ull; f_42cd45c(c);
    g_ld64_u(c, 0x7e8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_416a1d0; }
    c->x[22] = (uint64_t)(0ull | 0ull);
L_416a1b0:;
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x416a1b8ull; f_42c8ebc(c);
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_416a1d0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x416a1e8ull; f_42c293c(c);
L_416a1e8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x103e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x416a208ull; f_42c0c6c(c);
    TAIL_CALL(f_416a208(c));
}
void f_416a208(Cpu *c) {
    FN_ENTER(0x416a208ull);
L_416a208:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x416a228ull; f_42c0d0c(c);
    c->x[8] = (uint32_t)(0x1010u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_416a264; }
    g_ld64_u(c, 0x280u);
    c->x[3] = (uint32_t)(0x1010u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x262u);
    c->x[30] = 0x416a248ull; f_42be34c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_416a27c; }
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_416a264:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x416a27cull; f_42c293c(c);
L_416a27c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x416a29cull; f_42c0c6c(c);
    TAIL_CALL(f_416a29c(c));
}
void f_416a29c(Cpu *c) {
    FN_ENTER(0x416a29cull);
L_416a29c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    c->x[2] = (uint32_t)(0u | 0x2000u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x13u);
    hle_memset(c);
    c->x[21] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    g_st32_u(c, 0x675u);
    hle_strlen(c);
    g_addi64(c, 0x1002u);
    c->x[8] = (uint32_t)(0u | 0x8u);
    g_addsub_is(c, 0x1800c5fu);
    if (COND_HI(c)) { goto L_416a348; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[9] = (uint32_t)(0u | 0xc00u);
    g_addi64(c, 0x10260u);
    g_mov64(c, 0x281u);
    g_st16_u(c, 0x1268u);
    g_st16_u(c, 0x1669u);
    g_st32_u(c, 0xe7fu);
    hle_memcpy(c);
    g_ld32_u(c, 0xa68u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    g_st16_u(c, 0x275u);
    g_addsub_is(c, 0x3695fu);
    if (COND_NE(c)) { goto L_416a330; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x893fu);
    if (COND_NE(c)) { goto L_416a378; }
    g_st32_u(c, 0x1268u);
    g_ld16_u(c, 0x268u);
    goto L_416a36c;
L_416a330:;
    g_addi64(c, 0x14128u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 13) & 0x7ffffffffffffull);
    if (c->x[8] == 0) { goto L_416a344; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_416a378;
L_416a344:;
    g_addi64(c, 0x10128u);
L_416a348:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[9] = (uint32_t)(0x1bu);
    g_st16_u(c, 0x109u);
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_st16_u(c, 0x509u);
    g_stp32_d(c, 0x322bfu);
    g_ld16_u(c, 0x268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x268u);
L_416a36c:;
    c->x[9] = (uint32_t)(0u | 0x8u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    if ((uint32_t)c->x[10] == 0) { goto L_416a3bc; }
L_416a378:;
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[11] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    c->x[9] = (uint32_t)(0u | 0x8u);
L_416a384:;
    c->x[12] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld32_u(c, 0x18du);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0xffffu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 16) & 0xffffu);
    g_addsub_is(c, 0x3c9dfu);
    if (COND_EQ(c)) { goto L_416a3e8; }
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[13]);
    g_addi64(c, 0x8129u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_416a384; }
    g_addi64(c, 0x112au);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 13) & 0x7ffffffffffffull);
    if (c->x[10] != 0) { goto L_416a3f8; }
L_416a3bc:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[9]);
    c->x[9] = (uint32_t)(0u | 0x1eu);
    g_st16_u(c, 0x109u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x509u);
    g_st32_u(c, 0x51fu);
    g_st8_u(c, 0x211fu);
    g_ld16_u(c, 0x268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x268u);
    goto L_416a3f8;
L_416a3e8:;
    g_addsub_is(c, 0x29bfu);
    if (COND_NE(c)) { goto L_416a3f8; }
    g_st8_u(c, 0x219fu);
    g_ld16_u(c, 0x268u);
L_416a3f8:;
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    c->x[9] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[10] == 0) { goto L_416a444; }
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0x8u);
L_416a40c:;
    c->x[12] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld32_u(c, 0x18du);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0xffffu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 16) & 0xffffu);
    g_addsub_is(c, 0x1c9dfu);
    if (COND_EQ(c)) { goto L_416a474; }
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[13]);
    g_addi64(c, 0x8129u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_416a40c; }
    g_addi64(c, 0x1012au);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 13) & 0x7ffffffffffffull);
    if (c->x[10] != 0) { goto L_416a484; }
L_416a444:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[9]);
    c->x[9] = (uint32_t)(0u | 0xeu);
    g_st16_u(c, 0x109u);
    c->x[9] = (uint32_t)(0u | 0x10u);
    g_st16_u(c, 0x509u);
    g_st32_u(c, 0x151fu);
    g_ldst_s(c, 0xc0d1fu);
    g_ldst_s(c, 0x40d1fu);
    g_ld16_u(c, 0x268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x268u);
    goto L_416a484;
L_416a474:;
    g_addsub_is(c, 0x209bfu);
    if (COND_NE(c)) { goto L_416a484; }
    g_stp64_d(c, 0x333ffu);
    g_ld16_u(c, 0x268u);
L_416a484:;
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    c->x[9] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[10] == 0) { goto L_416a4d0; }
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0x8u);
L_416a498:;
    c->x[12] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld32_u(c, 0x18du);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0xffffu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 16) & 0xffffu);
    g_addsub_is(c, 0x289dfu);
    if (COND_EQ(c)) { goto L_416a4fc; }
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[13]);
    g_addi64(c, 0x8129u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_416a498; }
    g_addi64(c, 0x112au);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 13) & 0x7ffffffffffffull);
    if (c->x[10] != 0) { goto L_416a510; }
L_416a4d0:;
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
    goto L_416a510;
L_416a4fc:;
    g_addsub_is(c, 0x29bfu);
    if (COND_NE(c)) { goto L_416a510; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2188u);
    g_ld16_u(c, 0x268u);
L_416a510:;
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    c->x[9] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[10] == 0) { goto L_416a55c; }
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0x8u);
L_416a524:;
    c->x[12] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld32_u(c, 0x18du);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0xffffu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 16) & 0xffffu);
    g_addsub_is(c, 0x2a9dfu);
    if (COND_EQ(c)) { goto L_416a588; }
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[13]);
    g_addi64(c, 0x8129u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_416a524; }
    g_addi64(c, 0x112au);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 13) & 0x7ffffffffffffull);
    if (c->x[10] != 0) { goto L_416a59c; }
L_416a55c:;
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
    goto L_416a59c;
L_416a588:;
    g_addsub_is(c, 0x29bfu);
    if (COND_NE(c)) { goto L_416a59c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2188u);
    g_ld16_u(c, 0x268u);
L_416a59c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    c->x[8] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[9] == 0) { goto L_416a5e8; }
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0x8u);
L_416a5b0:;
    c->x[11] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld32_u(c, 0x16cu);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] & 0xffffu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[12], 16) & 0xffffu);
    g_addsub_is(c, 0x2e9bfu);
    if (COND_EQ(c)) { goto L_416a614; }
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[12]);
    g_addi64(c, 0x8108u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1255fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_416a5b0; }
    g_addi64(c, 0x4109u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 13) & 0x7ffffffffffffull);
    if (c->x[9] != 0) { goto L_416a624; }
L_416a5e8:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[9] = (uint32_t)(0x17u);
    g_st16_u(c, 0x109u);
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_st16_u(c, 0x509u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_stp32_d(c, 0x3213fu);
    g_ld16_u(c, 0x268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x268u);
    goto L_416a624;
L_416a614:;
    g_addsub_is(c, 0x899fu);
    if (COND_NE(c)) { goto L_416a624; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x968u);
L_416a624:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_416a634(Cpu *c) {
    FN_ENTER(0x416a634ull);
L_416a634:;
    g_ld16_u(c, 0x9u);
    c->x[8] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[9] == 0) { goto L_416a680; }
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0x8u);
L_416a648:;
    c->x[11] = (uint64_t)(c->x[0] + c->x[8]);
    g_ld32_u(c, 0x16cu);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] & 0xffffu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[12], 16) & 0xffffu);
    g_addsub_is(c, 0x1c9bfu);
    if (COND_EQ(c)) { goto L_416a6b8; }
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[12]);
    g_addi64(c, 0x8108u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1255fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_416a648; }
    g_addi64(c, 0x10109u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 13) & 0x7ffffffffffffull);
    if (c->x[9] != 0) { goto L_416a6d4; }
L_416a680:;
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
    goto L_416a6d4;
L_416a6b8:;
    g_addsub_is(c, 0x2099fu);
    if (COND_NE(c)) { goto L_416a6d4; }
    g_ld64_u(c, 0x428u);
    g_st64_u(c, 0x968u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x568u);
    return;
L_416a6d4:;
    return;
}
void f_416a6d8(Cpu *c) {
    FN_ENTER(0x416a6d8ull);
L_416a6d8:;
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
    if (COND_HI(c)) { goto L_416a7cc; }
    g_ld16_u(c, 0x2a9u);
    c->x[8] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[9] == 0) { goto L_416a750; }
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0x8u);
L_416a718:;
    c->x[11] = (uint64_t)(c->x[21] + c->x[8]);
    g_ld32_u(c, 0x16cu);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] & 0xffffu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[12], 16) & 0xffffu);
    g_addsub_is(c, 0x69bfu);
    if (COND_EQ(c)) { goto L_416a788; }
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[12]);
    g_addi64(c, 0x8108u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1255fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_416a718; }
    g_addi64(c, 0x400109u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 13) & 0x7ffffffffffffull);
    if (c->x[9] != 0) { goto L_416a7cc; }
L_416a750:;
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
    goto L_416a7cc;
L_416a788:;
    g_addsub_is(c, 0x80099fu);
    if (COND_NE(c)) { goto L_416a7cc; }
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
L_416a7cc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_416a7dc(Cpu *c) {
    FN_ENTER(0x416a7dcull);
L_416a7dc:;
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
    if (COND_HI(c)) { goto L_416a8d0; }
    g_ld16_u(c, 0x2a9u);
    c->x[8] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[9] == 0) { goto L_416a854; }
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0x8u);
L_416a81c:;
    c->x[11] = (uint64_t)(c->x[21] + c->x[8]);
    g_ld32_u(c, 0x16cu);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] & 0xffffu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[12], 16) & 0xffffu);
    g_addsub_is(c, 0x89bfu);
    if (COND_EQ(c)) { goto L_416a88c; }
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[12]);
    g_addi64(c, 0x8108u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1255fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_416a81c; }
    g_addi64(c, 0x400109u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 13) & 0x7ffffffffffffull);
    if (c->x[9] != 0) { goto L_416a8d0; }
L_416a854:;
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
    goto L_416a8d0;
L_416a88c:;
    g_addsub_is(c, 0x80099fu);
    if (COND_NE(c)) { goto L_416a8d0; }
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
L_416a8d0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_416a8e0(Cpu *c) {
    FN_ENTER(0x416a8e0ull);
L_416a8e0:;
    g_ld16_u(c, 0x9u);
    c->x[8] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[9] == 0) { goto L_416a92c; }
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0x8u);
L_416a8f4:;
    c->x[11] = (uint64_t)(c->x[0] + c->x[8]);
    g_ld32_u(c, 0x16cu);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] & 0xffffu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[12], 16) & 0xffffu);
    g_addsub_is(c, 0x309bfu);
    if (COND_EQ(c)) { goto L_416a954; }
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[12]);
    g_addi64(c, 0x8108u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1255fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_416a8f4; }
    g_addi64(c, 0x4109u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 13) & 0x7ffffffffffffull);
    if (c->x[9] != 0) { goto L_416a964; }
L_416a92c:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x18u);
    g_st16_u(c, 0x109u);
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_st16_u(c, 0x509u);
    g_stp32_d(c, 0x3203fu);
    g_ld16_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x8u);
    goto L_416a964;
L_416a954:;
    g_addsub_is(c, 0x899fu);
    if (COND_NE(c)) { goto L_416a964; }
    g_st32_u(c, 0x961u);
    return;
L_416a964:;
    return;
}
void f_416a968(Cpu *c) {
    FN_ENTER(0x416a968ull);
L_416a968:;
    g_ld16_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_416a9a4; }
    c->x[9] = (uint32_t)(0u | 0u);
    c->x[10] = (uint32_t)(0u | 0x8u);
L_416a978:;
    c->x[11] = (uint64_t)(c->x[0] + c->x[10]);
    g_ld32_u(c, 0x16cu);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] & 0xffffu);
    g_addsub_is(c, 0x49bfu);
    if (COND_EQ(c)) { goto L_416a9a8; }
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[12], 16) & 0xffffu);
    c->x[10] = (uint64_t)(c->x[10] + (uint64_t)(uint32_t)c->x[11]);
    g_addi64(c, 0x814au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_416a978; }
L_416a9a4:;
    c->x[11] = (uint64_t)(0ull | 0ull);
L_416a9a8:;
    g_addi64(c, 0x8160u);
    return;
}
void f_416a9b0(Cpu *c) {
    FN_ENTER(0x416a9b0ull);
L_416a9b0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x2000u);
    c->x[30] = 0x416a9d4ull; f_42bd1dc(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_416aa14; }
    g_ld64_u(c, 0x7e0u);
    c->x[3] = (uint32_t)(0u | 0x2000u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x282u);
    c->x[30] = 0x416a9f0ull; f_42c922c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_416aa14; }
    g_ld64_u(c, 0x7e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x416aa04ull; f_42ce4ac(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_416aa14:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x416aa34ull; f_42c0c6c(c);
    TAIL_CALL(f_416aa34(c));
}
void f_416aa34(Cpu *c) {
    FN_ENTER(0x416aa34ull);
L_416aa34:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[2] = (uint32_t)(0x1010u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_416aa50(Cpu *c) {
    FN_ENTER(0x416aa50ull);
L_416aa50:;
    g_ld32_u(c, 0x0u);
    return;
}
void f_416aa58(Cpu *c) {
    FN_ENTER(0x416aa58ull);
L_416aa58:;
    g_addi64(c, 0x8000u);
    return;
}
void f_416aa60(Cpu *c) {
    FN_ENTER(0x416aa60ull);
L_416aa60:;
    g_ld64_u(c, 0x80400u);
    return;
}
void f_416aa68(Cpu *c) {
    FN_ENTER(0x416aa68ull);
L_416aa68:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x48u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_416aab4; }
    c->x[2] = 0x45a2efeull;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x103u);
    c->x[30] = 0x416aa9cull; f_42c298c(c);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    g_addi64(c, 0x1689u);
    g_addsub_rs(c, 0x1d11fu);
    g_csel(c, 0x9a500u);
    g_ldst_x(c, 0x18027fu);
    goto L_416aab8;
L_416aab4:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_416aab8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_416aac4(Cpu *c) {
    FN_ENTER(0x416aac4ull);
L_416aac4:;
    c->x[9] = (uint64_t)(0ull | 0xccccccccccccccccull);
    g_mov64(c, 0x8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0xcccdull);
L_416aad4:;
    c->x[10] = (uint64_t)(umulh64(c->x[8], c->x[9]));
    g_addsub_is(c, 0x12d1fu);
    c->x[8] = (uint64_t)(ROR64(c->x[10], 3) & 0x1fffffffffffffffull);
    g_addi64(c, 0x1000u);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_416aad4; }
    return;
}
void f_416aaec(Cpu *c) {
    FN_ENTER(0x416aaecull);
L_416aaec:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x48u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_addsub_is(c, 0x22e9fu);
    if (COND_CS(c)) { goto L_416ab14; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_416ab40;
L_416ab14:;
    c->x[2] = 0x45633b7ull;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x103u);
    c->x[30] = 0x416ab2cull; f_42c298c(c);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    g_addi64(c, 0x1689u);
    g_addsub_rs(c, 0x1d11fu);
    g_csel(c, 0x9a500u);
    g_ldst_x(c, 0x18027fu);
L_416ab40:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_416ab4c(Cpu *c) {
    FN_ENTER(0x416ab4cull);
L_416ab4c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x48u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_416ab98; }
    c->x[2] = 0x45a2efeull;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x103u);
    c->x[30] = 0x416ab80ull; f_42c298c(c);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    g_addi64(c, 0x1689u);
    g_addsub_rs(c, 0x1d11fu);
    g_csel(c, 0x9a500u);
    g_ldst_x(c, 0x18027fu);
    goto L_416ab9c;
L_416ab98:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_416ab9c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_416aba8(Cpu *c) {
    FN_ENTER(0x416aba8ull);
L_416aba8:;
    g_addi64(c, 0x1407ffu);
    g_stp64_d(c, 0x397f7cu);
    g_stp64_d(c, 0x3d7f3au);
    g_stp64_d(c, 0x417ef8u);
    g_stp64_d(c, 0x457eb6u);
    g_stp64_d(c, 0x497e74u);
    g_stp64_d(c, 0x4d7fddu);
    g_addi64(c, 0x1303fdu);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x38u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_ldst_s(c, 0x1ac0bb7u);
    g_st64_u(c, 0xbe4u);
    v_stp_p(c, 0x457ce6u);
    v_stp_p(c, 0x357ca4u);
    v_stp_p(c, 0x257c62u);
    v_stp_p(c, 0x157c20u);
    g_stp64_d(c, 0xdf74e6u);
    goto L_416abfc;
L_416abf8:;
    g_addi64(c, 0x2108u);
L_416abfc:;
    c->x[9] = (uint64_t)(c->x[24] + c->x[8]);
    g_ld8_u(c, 0x12au);
    if ((uint32_t)c->x[10] == 0) { goto L_416ac24; }
    g_addsub_is(c, 0x100091fu);
    if (COND_EQ(c)) { goto L_416ac20; }
    g_ld8_u(c, 0x529u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_416abf8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x1u);
    goto L_416ac24;
L_416ac20:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
L_416ac24:;
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x1000d1fu);
    c->x[9] = (uint32_t)(0u | 0x800u);
    g_csel(c, 0xc2134u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x7e5u);
    if (c->x[19] != 0) { goto L_416ac48; }
    goto L_416ac74;
L_416ac44:;
    g_addi64(c, 0x2108u);
L_416ac48:;
    c->x[9] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld8_u(c, 0x12au);
    if ((uint32_t)c->x[10] == 0) { goto L_416ac70; }
    g_addsub_is(c, 0x100091fu);
    if (COND_EQ(c)) { goto L_416ac6c; }
    g_ld8_u(c, 0x529u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_416ac44; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x1u);
    goto L_416ac70;
L_416ac6c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
L_416ac70:;
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
L_416ac74:;
    g_addsub_is(c, 0x1000d1fu);
    c->x[9] = (uint32_t)(0u | 0x800u);
    g_csel(c, 0xc2128u);
    (void)(logic32(c, (uint32_t)c->x[23] & 0xffu));
    g_csel(c, 0x207ff9u);
    g_addsub_is(c, 0x1feaffu);
    g_csel(c, 0x24fffcu);
    g_st64_u(c, 0xfe8u);
    if (c->x[20] == 0) { goto L_416ad60; }
    c->x[8] = (uint64_t)(c->x[24] + c->x[20]);
    g_ldst_s(c, 0x1ff1108u);
    g_addsub_is(c, 0x4c91fu);
    g_csel(c, 0x20ffe9u);
    g_addsub_is(c, 0x7e91fu);
    g_csel(c, 0x20ffe8u);
    c->x[22] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    c->x[30] = 0x416acb8ull; f_42cd9dc(c);
    g_mov64(c, 0x15u);
    c->x[11] = (uint64_t)(0x400000000000000ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint32_t)(0xbffu);
    c->x[9] = (uint32_t)(0xdfu);
    g_st8_u(c, 0x2ffebfu);
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[11] = (uint64_t)((c->x[11] & 0xffffffffffff0000ull) | 0x301ull);
    g_mov64(c, 0x2bbu);
L_416acdc:;
    g_ldst_x(c, 0x1a230cu);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)c->x[9]);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] - 0x41u);
    c->x[14] = (uint32_t)((uint32_t)c->x[12] - 0x30u);
    g_addsub_is(c, 0x149dfu);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] & 0xffu);
    if (COND_CS(c)) (void)subs32(c, (uint32_t)c->x[13], 0x1au); else c->nzcv = 0x0ull;
    if (COND_CC(c)) { goto L_416ad14; }
    c->x[13] = (uint32_t)((uint32_t)c->x[12] - 0x25u);
    g_addsub_is(c, 0x749bfu);
    if (COND_HI(c)) { goto L_416ad30; }
    c->x[13] = (uint64_t)(c->x[10] << (c->x[13] & 63));
    c->x[13] = (uint64_t)(c->x[13] & c->x[11]);
    if (c->x[13] == 0) { goto L_416ad30; }
L_416ad14:;
    g_ldst_x(c, 0x1822acu);
    g_addi64(c, 0x137bu);
    g_addi64(c, 0x175au);
    g_addi64(c, 0x1108u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_416acdc; }
    goto L_416ad78;
L_416ad30:;
    g_addsub_is(c, 0xfc99fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_416ad14; }
    c->x[13] = (uint32_t)((uint32_t)c->x[12] - 0x21u);
    g_addsub_is(c, 0x3e9bfu);
    if (COND_HI(c)) { goto L_416ad78; }
    c->x[14] = (uint32_t)(0xd6000000u);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] & 0xffu);
    c->x[14] = (uint32_t)(((uint32_t)c->x[14] & 0xffff0000u) | 0x4fe9u);
    c->x[13] = (uint32_t)((uint32_t)c->x[14] >> ((uint32_t)c->x[13] & 31));
    if (((c->x[13] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_416ad14; }
    c->x[27] = (uint64_t)(c->x[21] + c->x[8]);
    goto L_416ad78;
L_416ad60:;
    c->x[30] = 0x416ad64ull; f_42cd9dc(c);
    g_mov64(c, 0x15u);
    c->x[22] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x2ffebfu);
    c->x[26] = (uint32_t)(0xbffu);
    g_mov64(c, 0x2bbu);
L_416ad78:;
    g_ldp64_d(c, 0x57f14u);
    c->x[8] = (uint64_t)(c->x[20] | c->x[24]);
    g_addsub_is(c, 0xd1fu);
    c->x[25] = (uint32_t)((uint32_t)c->x[28] | (uint32_t)c->x[25]);
    g_csel(c, 0x207fe8u);
    if (((c->x[22] >> 0) & 1) != 0) { goto L_416adb4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[25]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_416adb4; }
    g_ld64_u(c, 0x7f6u);
    if (c->x[26] == 0) { goto L_416b470; }
    c->x[8] = (uint32_t)(0u | 0x3fu);
    g_addi64(c, 0x175au);
    g_ldst_s(c, 0x14368u);
    goto L_416adb8;
L_416adb4:;
    g_ld64_u(c, 0x7f6u);
L_416adb8:;
    g_addsub_is(c, 0x200affu);
    g_csel(c, 0x217fe8u);
    (void)(logic32(c, (uint32_t)c->x[23] & 0xffu));
    g_csel(c, 0x20ffe9u);
    if (c->x[26] == 0) { goto L_416af18; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_416af18; }
    g_ldst_s(c, 0x1ac13a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_416ae08; }
    g_ldst_s(c, 0x1ad13a8u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    if ((uint32_t)c->x[8] == 0) { goto L_416ae0c; }
    g_ldst_s(c, 0x1ae13a8u);
    c->x[10] = (uint32_t)(0u | 0x2u);
    if ((uint32_t)c->x[8] == 0) { goto L_416ae0c; }
    g_ldst_s(c, 0x1af13a8u);
    g_addsub_is(c, 0x91fu);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_csel(c, 0x28210au);
    goto L_416ae0c;
L_416ae08:;
    c->x[10] = (uint64_t)(0ull | 0ull);
L_416ae0c:;
    g_addsub_is(c, 0x14f5fu);
    c->x[8] = (uint32_t)(0xau);
    g_csel(c, 0x9a34cu);
    if (c->x[12] == 0) { goto L_416af18; }
    c->x[9] = (uint64_t)(0x400000000000000ull);
    c->x[14] = (uint64_t)(0x45a2000ull);
    c->x[11] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)(0xdfu);
    c->x[13] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x301ull);
    g_addi64(c, 0xf031ceu);
L_416ae38:;
    g_ldst_x(c, 0x1a2dcfu);
    c->x[16] = (uint32_t)((uint32_t)c->x[15] & (uint32_t)c->x[8]);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] - 0x41u);
    c->x[17] = (uint32_t)((uint32_t)c->x[15] - 0x30u);
    g_addsub_is(c, 0x14a3fu);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] & 0xffu);
    if (COND_CS(c)) (void)subs32(c, (uint32_t)c->x[16], 0x1au); else c->nzcv = 0x0ull;
    if (COND_CC(c)) { goto L_416ae78; }
    c->x[16] = (uint32_t)((uint32_t)c->x[15] - 0x25u);
    g_addsub_is(c, 0x74a1fu);
    c->x[16] = (uint64_t)(c->x[13] << (c->x[16] & 63));
    c->x[16] = (uint64_t)(c->x[16] & c->x[9]);
    if (COND_LS(c)) (void)subs64(c, c->x[16], 0x0ull); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_416ae78; }
    g_addsub_is(c, 0xfc9ffu);
    if (COND_NE(c)) { goto L_416ae8c; }
L_416ae78:;
    g_ldst_x(c, 0x182f6fu);
    g_addi64(c, 0x175au);
    g_addi64(c, 0x116bu);
    g_addsub_rs(c, 0x1b17fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_416ae38; }
L_416ae8c:;
    c->x[27] = (uint64_t)(c->x[27] + c->x[11]);
    if (c->x[26] == 0) { goto L_416af18; }
    if (c->x[11] == 0) { goto L_416af18; }
    c->x[11] = (uint32_t)(0x3du);
    g_addi64(c, 0x175au);
    g_ldst_s(c, 0x1436bu);
    if (c->x[26] == 0) { goto L_416b470; }
    g_addsub_rs(c, 0x1ab5fu);
    g_csel(c, 0x9ab4au);
    if (c->x[10] == 0) { goto L_416af18; }
    c->x[11] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x547acu);
    c->x[13] = (uint32_t)(0u | 0x1u);
L_416aec0:;
    g_ldst_x(c, 0x1a2d8eu);
    c->x[15] = (uint32_t)((uint32_t)c->x[14] & (uint32_t)c->x[8]);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] - 0x41u);
    c->x[16] = (uint32_t)((uint32_t)c->x[14] - 0x30u);
    g_addsub_is(c, 0x14a1fu);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] & 0xffu);
    if (COND_CS(c)) (void)subs32(c, (uint32_t)c->x[15], 0x1au); else c->nzcv = 0x0ull;
    if (COND_CC(c)) { goto L_416af00; }
    c->x[15] = (uint32_t)((uint32_t)c->x[14] - 0x25u);
    g_addsub_is(c, 0x749ffu);
    if (COND_HI(c)) { goto L_416aef8; }
    c->x[15] = (uint64_t)(c->x[13] << (c->x[15] & 63));
    c->x[15] = (uint64_t)(c->x[15] & c->x[9]);
    if (c->x[15] != 0) { goto L_416af00; }
L_416aef8:;
    g_addsub_is(c, 0xfc9dfu);
    if (COND_NE(c)) { goto L_416af14; }
L_416af00:;
    g_ldst_x(c, 0x182f6eu);
    g_addi64(c, 0x175au);
    g_addi64(c, 0x116bu);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_416aec0; }
L_416af14:;
    c->x[27] = (uint64_t)(c->x[27] + c->x[11]);
L_416af18:;
    g_addsub_is(c, 0xe9fu);
    g_csel(c, 0x20ffe8u);
    if (c->x[26] == 0) { goto L_416b388; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_416b388; }
    if ((uint32_t)c->x[25] == 0) { goto L_416af38; }
    c->x[8] = (uint32_t)(0x26u);
    g_addi64(c, 0x175au);
    g_ldst_s(c, 0x14368u);
L_416af38:;
    g_mov64(c, 0x2c0u);
    hle_strlen(c);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x280u);
    hle_strlen(c);
    if (c->x[0] == 0) { goto L_416b04c; }
    g_addsub_rs(c, 0x1835fu);
    g_csel(c, 0x9834bu);
    if (c->x[11] == 0) { goto L_416b04c; }
    c->x[9] = (uint64_t)(0x400000000000000ull);
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)(0xdfu);
    c->x[12] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x301ull);
L_416af70:;
    g_ldst_x(c, 0x1a2a8du);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & (uint32_t)c->x[8]);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] - 0x41u);
    c->x[15] = (uint32_t)((uint32_t)c->x[13] - 0x30u);
    g_addsub_is(c, 0x149ffu);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] & 0xffu);
    if (COND_CS(c)) (void)subs32(c, (uint32_t)c->x[14], 0x1au); else c->nzcv = 0x0ull;
    if (COND_CC(c)) { goto L_416afb0; }
    c->x[14] = (uint32_t)((uint32_t)c->x[13] - 0x25u);
    g_addsub_is(c, 0x749dfu);
    if (COND_HI(c)) { goto L_416afa8; }
    c->x[14] = (uint64_t)(c->x[12] << (c->x[14] & 63));
    c->x[14] = (uint64_t)(c->x[14] & c->x[9]);
    if (c->x[14] != 0) { goto L_416afb0; }
L_416afa8:;
    g_addsub_is(c, 0xfc9bfu);
    if (COND_NE(c)) { goto L_416afc4; }
L_416afb0:;
    g_ldst_x(c, 0x182b6du);
    g_addi64(c, 0x175au);
    g_addi64(c, 0x114au);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_416af70; }
L_416afc4:;
    c->x[27] = (uint64_t)(c->x[27] + c->x[10]);
    if (c->x[26] == 0) { goto L_416b04c; }
    if (c->x[10] == 0) { goto L_416b04c; }
    c->x[10] = (uint32_t)(0x3du);
    g_addi64(c, 0x175au);
    g_ldst_s(c, 0x1436au);
    if (c->x[26] == 0) { goto L_416b490; }
    g_addsub_rs(c, 0x1df5fu);
    g_csel(c, 0x9df4au);
    if (c->x[10] == 0) { goto L_416b4c0; }
    c->x[11] = (uint64_t)(0ull | 0ull);
    c->x[12] = (uint32_t)(0u | 0x1u);
L_416aff4:;
    g_ldst_x(c, 0x1a2ecdu);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & (uint32_t)c->x[8]);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] - 0x41u);
    c->x[15] = (uint32_t)((uint32_t)c->x[13] - 0x30u);
    g_addsub_is(c, 0x149ffu);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] & 0xffu);
    if (COND_CS(c)) (void)subs32(c, (uint32_t)c->x[14], 0x1au); else c->nzcv = 0x0ull;
    if (COND_CC(c)) { goto L_416b034; }
    c->x[14] = (uint32_t)((uint32_t)c->x[13] - 0x25u);
    g_addsub_is(c, 0x749dfu);
    if (COND_HI(c)) { goto L_416b02c; }
    c->x[14] = (uint64_t)(c->x[12] << (c->x[14] & 63));
    c->x[14] = (uint64_t)(c->x[14] & c->x[9]);
    if (c->x[14] != 0) { goto L_416b034; }
L_416b02c:;
    g_addsub_is(c, 0xfc9bfu);
    if (COND_NE(c)) { goto L_416b048; }
L_416b034:;
    g_ldst_x(c, 0x182f6du);
    g_addi64(c, 0x175au);
    g_addi64(c, 0x116bu);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_416aff4; }
L_416b048:;
    c->x[27] = (uint64_t)(c->x[27] + c->x[11]);
L_416b04c:;
    c->x[8] = (uint32_t)(0u | 0xffffff80u);
    c->x[9] = (uint32_t)(0u | 0xfffffff0u);
    g_stp32_d(c, 0xd17509u);
    g_addi64(c, 0x103a8u);
    g_addi64(c, 0x203eau);
    g_ldst_s(c, 0x1880fa8u);
    g_addi64(c, 0x80148u);
    g_ldst_s(c, 0x1980fa8u);
    g_addi64(c, 0x887a8u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x1900fa8u);
    if (c->x[26] == 0) { goto L_416b388; }
    g_st32_u(c, 0xbf9u);
L_416b080:;
    c->x[20] = (uint64_t)(0x400000000000000ull);
    c->x[28] = (uint32_t)(0xdfu);
    c->x[25] = (uint32_t)(0u | 0x1u);
    c->x[20] = (uint64_t)((c->x[20] & 0xffffffffffff0000ull) | 0x301ull);
    goto L_416b354;
L_416b094:;
    c->x[8] = (uint32_t)(0x26u);
    g_addi64(c, 0x175au);
    g_ldst_s(c, 0x14368u);
    g_ldst_s(c, 0x1a01ba9u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    if (((c->x[9] >> 31) & 1) == 0) { goto L_416b0bc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + 0x8u);
    g_ldst_s(c, 0x1a00ba8u);
    g_addsub_is(c, 0x91fu);
    if (COND_LE(c)) { goto L_416b31c; }
L_416b0bc:;
    g_ldst_s(c, 0x1881fa9u);
    g_addi64(c, 0x812au);
    g_ldst_s(c, 0x1880faau);
L_416b0c8:;
    g_ld64_u(c, 0x137u);
    g_addsub_is(c, 0x26ffu);
    if (COND_EQ(c)) { goto L_416b1d8; }
    g_mov64(c, 0x2e0u);
    hle_strlen(c);
    g_mov64(c, 0x18u);
    g_mov64(c, 0x2c0u);
    hle_strlen(c);
    if (c->x[0] == 0) { goto L_416b308; }
    g_addsub_rs(c, 0x1835fu);
    g_csel(c, 0x98349u);
    if (c->x[9] == 0) { goto L_416b308; }
    c->x[8] = (uint64_t)(0ull | 0ull);
L_416b0fc:;
    g_ldst_x(c, 0x1a22cau);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[28]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x41u);
    c->x[12] = (uint32_t)((uint32_t)c->x[10] - 0x30u);
    g_addsub_is(c, 0x1499fu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0xffu);
    if (COND_CS(c)) (void)subs32(c, (uint32_t)c->x[11], 0x1au); else c->nzcv = 0x0ull;
    if (COND_CC(c)) { goto L_416b134; }
    c->x[11] = (uint32_t)((uint32_t)c->x[10] - 0x25u);
    g_addsub_is(c, 0x7497fu);
    if (COND_HI(c)) { goto L_416b14c; }
    c->x[11] = (uint64_t)(c->x[25] << (c->x[11] & 63));
    c->x[11] = (uint64_t)(c->x[11] & c->x[20]);
    if (c->x[11] == 0) { goto L_416b14c; }
L_416b134:;
    g_ldst_x(c, 0x18236au);
    g_addi64(c, 0x175au);
    g_addi64(c, 0x1108u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_416b0fc; }
    goto L_416b154;
L_416b14c:;
    g_addsub_is(c, 0xfc95fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_416b134; }
L_416b154:;
    c->x[27] = (uint64_t)(c->x[27] + c->x[8]);
    if (c->x[26] == 0) { goto L_416b308; }
    if (c->x[8] == 0) { goto L_416b308; }
    c->x[8] = (uint32_t)(0x3du);
    g_addi64(c, 0x175au);
    g_ldst_s(c, 0x14368u);
    if (c->x[26] == 0) { goto L_416b380; }
    g_addsub_rs(c, 0x1e35fu);
    g_csel(c, 0x9e348u);
    if (c->x[8] == 0) { goto L_416b354; }
    c->x[9] = (uint64_t)(0ull | 0ull);
L_416b180:;
    g_ldst_x(c, 0x1a26eau);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[28]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x41u);
    c->x[12] = (uint32_t)((uint32_t)c->x[10] - 0x30u);
    g_addsub_is(c, 0x1499fu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0xffu);
    if (COND_CS(c)) (void)subs32(c, (uint32_t)c->x[11], 0x1au); else c->nzcv = 0x0ull;
    if (COND_CC(c)) { goto L_416b1c0; }
    c->x[11] = (uint32_t)((uint32_t)c->x[10] - 0x25u);
    g_addsub_is(c, 0x7497fu);
    if (COND_HI(c)) { goto L_416b1b8; }
    c->x[11] = (uint64_t)(c->x[25] << (c->x[11] & 63));
    c->x[11] = (uint64_t)(c->x[11] & c->x[20]);
    if (c->x[11] != 0) { goto L_416b1c0; }
L_416b1b8:;
    g_addsub_is(c, 0xfc95fu);
    if (COND_NE(c)) { goto L_416b304; }
L_416b1c0:;
    g_ldst_x(c, 0x18276au);
    g_addi64(c, 0x175au);
    g_addi64(c, 0x1129u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_416b180; }
    goto L_416b304;
L_416b1d8:;
    if (((c->x[8] >> 31) & 1) == 0) { goto L_416b1ec; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_ldst_s(c, 0x1a00ba9u);
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_416b32c; }
L_416b1ec:;
    g_ldst_s(c, 0x1881fa8u);
    g_addi64(c, 0x8109u);
    g_ldst_s(c, 0x1880fa9u);
    g_ld64_u(c, 0x118u);
L_416b1fc:;
    g_ldst_s(c, 0x1881fa8u);
    g_addi64(c, 0x8109u);
    g_ldst_s(c, 0x1880fa9u);
L_416b208:;
    g_ld64_u(c, 0x117u);
    g_mov64(c, 0x2c0u);
    hle_strlen(c);
    if (c->x[0] == 0) { goto L_416b308; }
    g_addsub_rs(c, 0x1835fu);
    g_csel(c, 0x98349u);
    if (c->x[9] == 0) { goto L_416b308; }
    c->x[8] = (uint64_t)(0ull | 0ull);
L_416b228:;
    g_ldst_x(c, 0x1a22cau);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[28]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x41u);
    c->x[12] = (uint32_t)((uint32_t)c->x[10] - 0x30u);
    g_addsub_is(c, 0x1499fu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0xffu);
    if (COND_CS(c)) (void)subs32(c, (uint32_t)c->x[11], 0x1au); else c->nzcv = 0x0ull;
    if (COND_CC(c)) { goto L_416b260; }
    c->x[11] = (uint32_t)((uint32_t)c->x[10] - 0x25u);
    g_addsub_is(c, 0x7497fu);
    if (COND_HI(c)) { goto L_416b278; }
    c->x[11] = (uint64_t)(c->x[25] << (c->x[11] & 63));
    c->x[11] = (uint64_t)(c->x[11] & c->x[20]);
    if (c->x[11] == 0) { goto L_416b278; }
L_416b260:;
    g_ldst_x(c, 0x18236au);
    g_addi64(c, 0x175au);
    g_addi64(c, 0x1108u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_416b228; }
    goto L_416b280;
L_416b278:;
    g_addsub_is(c, 0xfc95fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_416b260; }
L_416b280:;
    c->x[27] = (uint64_t)(c->x[27] + c->x[8]);
    if (c->x[26] == 0) { goto L_416b308; }
    if (c->x[8] == 0) { goto L_416b308; }
    c->x[8] = (uint32_t)(0x3du);
    g_addi64(c, 0x175au);
    g_ldst_s(c, 0x14368u);
    if (c->x[26] == 0) { goto L_416b380; }
    g_addsub_rs(c, 0x1e35fu);
    g_csel(c, 0x9e348u);
    if (c->x[8] == 0) { goto L_416b354; }
    c->x[9] = (uint64_t)(0ull | 0ull);
L_416b2ac:;
    g_ldst_x(c, 0x1a26eau);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[28]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x41u);
    c->x[12] = (uint32_t)((uint32_t)c->x[10] - 0x30u);
    g_addsub_is(c, 0x1499fu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0xffu);
    if (COND_CS(c)) (void)subs32(c, (uint32_t)c->x[11], 0x1au); else c->nzcv = 0x0ull;
    if (COND_CC(c)) { goto L_416b2e4; }
    c->x[11] = (uint32_t)((uint32_t)c->x[10] - 0x25u);
    g_addsub_is(c, 0x7497fu);
    if (COND_HI(c)) { goto L_416b2fc; }
    c->x[11] = (uint64_t)(c->x[25] << (c->x[11] & 63));
    c->x[11] = (uint64_t)(c->x[11] & c->x[20]);
    if (c->x[11] == 0) { goto L_416b2fc; }
L_416b2e4:;
    g_ldst_x(c, 0x18276au);
    g_addi64(c, 0x175au);
    g_addi64(c, 0x1129u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_416b2ac; }
    goto L_416b304;
L_416b2fc:;
    g_addsub_is(c, 0xfc95fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_416b2e4; }
L_416b304:;
    c->x[27] = (uint64_t)(c->x[27] + c->x[9]);
L_416b308:;
    if (c->x[26] != 0) { goto L_416b354; }
    goto L_416b380;
L_416b310:;
    g_ldst_s(c, 0x1901fa9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    goto L_416b378;
L_416b31c:;
    g_ldst_s(c, 0x1901faau);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    __asm__ volatile("" ::: "memory"); goto L_416b0c8;
L_416b32c:;
    g_ldst_s(c, 0x1901faau);
    g_ldst_x(c, 0x33a158u);
    if (((c->x[9] >> 31) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_416b1fc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x10u);
    g_ldst_s(c, 0x1a00ba8u);
    g_addsub_is(c, 0x91fu);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_416b1fc; }
    g_ldst_s(c, 0x1901fa8u);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[9]);
    __asm__ volatile("" ::: "memory"); goto L_416b208;
L_416b354:;
    g_ldst_s(c, 0x1a02ba8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_416b36c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_ldst_s(c, 0x1a00ba9u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { __asm__ volatile("" ::: "memory"); goto L_416b310; }
L_416b36c:;
    g_ldst_s(c, 0x1881fa8u);
    g_addi64(c, 0x8109u);
    g_ldst_s(c, 0x1880fa9u);
L_416b378:;
    g_ld64_u(c, 0x116u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_416b094; }
L_416b380:;
    g_ldp64_d(c, 0x57f14u);
    g_ld32_u(c, 0xbf9u);
L_416b388:;
    g_addsub_rs(c, 0x1d77fu);
    if (COND_EQ(c)) { goto L_416b464; }
    if (c->x[24] == 0) { goto L_416b464; }
    if (c->x[26] == 0) { goto L_416b464; }
    g_addsub_is(c, 0xe9fu);
    g_csel(c, 0x207fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[25]);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_416b3c4; }
    g_ld8_u(c, 0x268u);
    g_addsub_is(c, 0x4c91fu);
    if (COND_EQ(c)) { goto L_416b3c4; }
    c->x[8] = (uint32_t)(0x26u);
    g_addi64(c, 0x175au);
    g_ldst_s(c, 0x14368u);
L_416b3c4:;
    g_addsub_rs(c, 0x1e35fu);
    g_csel(c, 0x9e349u);
    if (c->x[9] == 0) { goto L_416b464; }
    c->x[13] = (uint64_t)(0x400000000000000ull);
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint32_t)(0xdfu);
    c->x[12] = (uint32_t)(0u | 0x1u);
    c->x[13] = (uint64_t)((c->x[13] & 0xffffffffffff0000ull) | 0x301ull);
    g_mov64(c, 0x368u);
L_416b3e8:;
    g_ldst_x(c, 0x1a2a6eu);
    c->x[15] = (uint32_t)((uint32_t)c->x[14] & (uint32_t)c->x[11]);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] - 0x41u);
    c->x[16] = (uint32_t)((uint32_t)c->x[14] - 0x30u);
    g_addsub_is(c, 0x14a1fu);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] & 0xffu);
    if (COND_CS(c)) (void)subs32(c, (uint32_t)c->x[15], 0x1au); else c->nzcv = 0x0ull;
    if (COND_CC(c)) { goto L_416b448; }
    c->x[15] = (uint32_t)((uint32_t)c->x[14] - 0x25u);
    g_addsub_is(c, 0x749ffu);
    if (COND_HI(c)) { goto L_416b420; }
    c->x[15] = (uint64_t)(c->x[12] << (c->x[15] & 63));
    c->x[15] = (uint64_t)(c->x[15] & c->x[13]);
    if (c->x[15] != 0) { goto L_416b448; }
L_416b420:;
    g_addsub_is(c, 0xfc9dfu);
    if (COND_EQ(c)) { goto L_416b448; }
    c->x[15] = (uint32_t)((uint32_t)c->x[14] - 0x21u);
    g_addsub_is(c, 0x3e9ffu);
    if (COND_HI(c)) { goto L_416b468; }
    c->x[16] = (uint32_t)(0xd6000000u);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] & 0xffu);
    c->x[16] = (uint32_t)(((uint32_t)c->x[16] & 0xffff0000u) | 0x4fe9u);
    c->x[15] = (uint32_t)((uint32_t)c->x[16] >> ((uint32_t)c->x[15] & 31));
    if (((c->x[15] >> 0) & 1) == 0) { goto L_416b4f4; }
L_416b448:;
    g_ldst_x(c, 0x182b6eu);
    g_addi64(c, 0x1108u);
    g_addi64(c, 0x175au);
    g_addi64(c, 0x114au);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_416b3e8; }
    goto L_416b468;
L_416b464:;
    g_mov64(c, 0x368u);
L_416b468:;
    if (c->x[26] == 0) { goto L_416b470; }
    g_st8_u(c, 0x11fu);
L_416b470:;
    g_ldp64_d(c, 0x4d7fddu);
    g_ldp64_d(c, 0x497e74u);
    g_ldp64_d(c, 0x457eb6u);
    g_ldp64_d(c, 0x417ef8u);
    g_ldp64_d(c, 0x3d7f3au);
    g_ldp64_d(c, 0x397f7cu);
    g_addi64(c, 0x1403ffu);
    return;
L_416b490:;
    c->x[8] = (uint32_t)(0u | 0xffffff80u);
    c->x[9] = (uint32_t)(0u | 0xfffffff0u);
    g_stp32_d(c, 0xd17509u);
    g_addi64(c, 0x103a8u);
    g_addi64(c, 0x203e9u);
    g_ldst_s(c, 0x1880fa8u);
    g_addi64(c, 0x80128u);
    g_ldst_s(c, 0x1980fa8u);
    g_addi64(c, 0x887a8u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x1900fa8u);
    __asm__ volatile("" ::: "memory"); goto L_416b388;
L_416b4c0:;
    c->x[8] = (uint32_t)(0u | 0xffffff80u);
    c->x[9] = (uint32_t)(0u | 0xfffffff0u);
    g_stp32_d(c, 0xd17509u);
    g_addi64(c, 0x103a8u);
    g_addi64(c, 0x203eau);
    g_ldst_s(c, 0x1880fa8u);
    g_addi64(c, 0x80148u);
    g_ldst_s(c, 0x1980fa8u);
    g_addi64(c, 0x887a8u);
    g_addi64(c, 0x10108u);
    g_st32_u(c, 0xbf9u);
    g_ldst_s(c, 0x1900fa8u);
    __asm__ volatile("" ::: "memory"); goto L_416b080;
L_416b4f4:;
    c->x[8] = (uint64_t)(c->x[27] + c->x[10]);
    __asm__ volatile("" ::: "memory"); goto L_416b468;
}
void f_416b4fc(Cpu *c) {
    FN_ENTER(0x416b4fcull);
L_416b4fc:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x5bf3u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    c->x[2] = (uint32_t)(0xb0u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x87a0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x416b540ull; f_416b560(c);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x1f81fa0u);
    c->x[30] = 0x416b54cull; f_42c8ebc(c);
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x5bf3u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_416b560(Cpu *c) {
    FN_ENTER(0x416b560ull);
L_416b560:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    c->x[1] = (uint32_t)(0x1au);
    c->x[2] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x416b58cull; f_42c73ac(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_416b600; }
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x416b5a0ull; f_42c0c2c(c);
    c->x[1] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x416b5acull; f_42c10bc(c);
    g_ld64_u(c, 0x261u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x416b5b8ull; f_42bc88c(c);
    g_ld64_u(c, 0x260u);
    c->x[2] = (uint32_t)(0xb0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x416b5c8ull; f_42c55ec(c);
    g_ld64_u(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x416b5d4ull; f_42bc68c(c);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x416b5e0ull; f_42c1dcc(c);
    g_addsub_is(c, 0xa7fu);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    c->x[8] = (uint32_t)(0x3c79u);
    g_csel(c, 0x823e0u);
    g_addi64(c, 0x503ffu);
    return;
L_416b600:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x416b620ull; f_42c0c6c(c);
    TAIL_CALL(f_416b620(c));
}
void f_416b620(Cpu *c) {
    FN_ENTER(0x416b620ull);
L_416b620:;
    g_addi64(c, 0xf07ffu);
    g_st64_u(c, 0x5bf7u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x16u);
    c->x[2] = (uint32_t)(0xb0u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x73u);
    g_addi64(c, 0x3f7u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x3e8u);
    g_ld64_u(c, 0x6c8u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x2c8u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x2a8u);
    c->x[21] = (uint32_t)(0x48u);
    g_addi64(c, 0x202e0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2a2u);
    g_st64_u(c, 0xfe8u);
    hle_memcpy(c);
    g_addi64(c, 0x682e0u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2a2u);
    hle_memcpy(c);
    g_addi64(c, 0x287a0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x416b6b0ull; f_416b560(c);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x1d81fa0u);
    c->x[30] = 0x416b6bcull; f_42c8ebc(c);
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    g_ld64_u(c, 0x5bf7u);
    g_ldp64_d(c, 0x317eb6u);
    g_addi64(c, 0xf03ffu);
    return;
}
void f_416b6d8(Cpu *c) {
    FN_ENTER(0x416b6d8ull);
L_416b6d8:;
    g_addi64(c, 0x1007ffu);
    g_st64_u(c, 0x63f7u);
    g_stp64_d(c, 0x357eb6u);
    g_stp64_d(c, 0x397e74u);
    g_stp64_d(c, 0x3d7fddu);
    g_addi64(c, 0xf03fdu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x16u);
    c->x[2] = (uint32_t)(0xb0u);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x73u);
    g_addi64(c, 0x103f7u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x13e8u);
    g_ld64_u(c, 0x6c8u);
    g_st64_u(c, 0x13e8u);
    g_ld64_u(c, 0x2c8u);
    g_st64_u(c, 0xfe8u);
    g_ld64_u(c, 0x2a8u);
    c->x[21] = (uint32_t)(0x48u);
    g_addi64(c, 0x202e0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2a2u);
    g_st64_u(c, 0x17e8u);
    hle_memcpy(c);
    g_addi64(c, 0x682e0u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2a2u);
    hle_memcpy(c);
    g_addi64(c, 0x287a0u);
    g_addi64(c, 0x103e1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x416b768ull; f_416b560(c);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[19] != 0) { goto L_416b788; }
    g_ldst_s(c, 0x1d81fa0u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x416b784ull; f_42cd45c(c);
    g_ld32_u(c, 0xbf3u);
L_416b788:;
    g_ldst_s(c, 0x1d81fa0u);
    c->x[30] = 0x416b790ull; f_42c8ebc(c);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x3d7fddu);
    g_ldp64_d(c, 0x397e74u);
    g_ld64_u(c, 0x63f7u);
    g_ldp64_d(c, 0x357eb6u);
    g_addi64(c, 0x1003ffu);
    return;
}
void f_416b7ac(Cpu *c) {
    FN_ENTER(0x416b7acull);
L_416b7ac:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x5bf3u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    c->x[2] = (uint32_t)(0xb0u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0x3e8u);
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x87a0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x416b7f8ull; f_416b560(c);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x1f81fa0u);
    c->x[30] = 0x416b804ull; f_42c8ebc(c);
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x5bf3u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_416b818(Cpu *c) {
    FN_ENTER(0x416b818ull);
L_416b818:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x5bf3u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    c->x[2] = (uint32_t)(0xb0u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0x3e8u);
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x87a0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x416b864ull; f_416b560(c);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x1f81fa0u);
    c->x[30] = 0x416b870ull; f_42c8ebc(c);
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x5bf3u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_416b884(Cpu *c) {
    FN_ENTER(0x416b884ull);
L_416b884:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x5bf3u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    c->x[2] = (uint32_t)(0xb0u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0x5u);
    g_st32_u(c, 0x3e8u);
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x87a0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x416b8d0ull; f_416b560(c);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x1f81fa0u);
    c->x[30] = 0x416b8dcull; f_42c8ebc(c);
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x5bf3u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_416b8f0(Cpu *c) {
    FN_ENTER(0x416b8f0ull);
L_416b8f0:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x5bf3u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    c->x[2] = (uint32_t)(0xb0u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0u | 0x6u);
    g_st32_u(c, 0x3e8u);
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x87a0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x416b93cull; f_416b560(c);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x1f81fa0u);
    c->x[30] = 0x416b948ull; f_42c8ebc(c);
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x5bf3u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_416b95c(Cpu *c) {
    FN_ENTER(0x416b95cull);
L_416b95c:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x5bf3u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    c->x[2] = (uint32_t)(0xb0u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0u | 0x7u);
    g_st32_u(c, 0x3e8u);
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x87a0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x416b9a8ull; f_416b560(c);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x1f81fa0u);
    c->x[30] = 0x416b9b4ull; f_42c8ebc(c);
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x5bf3u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_416b9c8(Cpu *c) {
    FN_ENTER(0x416b9c8ull);
L_416b9c8:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x5bf3u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    c->x[2] = (uint32_t)(0xb0u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0u | 0x7u);
    g_st32_u(c, 0x3e8u);
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x87a0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x416ba14ull; f_416b560(c);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x1f81fa0u);
    c->x[30] = 0x416ba20ull; f_42c8ebc(c);
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x5bf3u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_416ba34(Cpu *c) {
    FN_ENTER(0x416ba34ull);
L_416ba34:;
    c->x[8] = (uint32_t)((uint32_t)c->x[3] & 0x1u);
    g_stp32_d(c, 0x10041u);
    g_st8_u(c, 0x2008u);
    return;
}
void f_416ba44(Cpu *c) {
    FN_ENTER(0x416ba44ull);
L_416ba44:;
    c->x[8] = (uint64_t)(0x4732000ull);
    g_st64_u(c, 0x49d00u);
    return;
}
void f_416ba50(Cpu *c) {
    FN_ENTER(0x416ba50ull);
L_416ba50:;
    c->x[8] = (uint64_t)(0x4732000ull);
    g_ld64_u(c, 0x49d01u);
    if (c->x[1] == 0) { goto L_416ba60; }
    TAIL_CALL(rt_br(c, 1));
L_416ba60:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_416ba68(Cpu *c) {
    FN_ENTER(0x416ba68ull);
L_416ba68:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x416ba94ull; f_42bd1dc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_416bad8; }
    g_ld64_u(c, 0xfe0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x283u);
    c->x[30] = 0x416bab0ull; f_42c922c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_416bad8; }
    g_ld64_u(c, 0xfe1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x416bac4ull; f_42ce4ac(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
L_416bad8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x416baf8ull; f_42c0c6c(c);
    TAIL_CALL(f_416baf8(c));
}
void f_416baf8(Cpu *c) {
    FN_ENTER(0x416baf8ull);
L_416baf8:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x8u);
    g_mov64(c, 0x35u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x101u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    c->x[30] = 0x416bb28ull; f_42c7f0c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_416bb68; }
    g_ld64_u(c, 0xfe0u);
    c->x[30] = 0x416bb34ull; f_42c0d0c(c);
    g_addsub_rs(c, 0x1d01fu);
    g_csel(c, 0xc0294u);
    if (c->x[21] == 0) { goto L_416bb5c; }
    g_ld64_u(c, 0xfe0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x283u);
    c->x[30] = 0x416bb54ull; f_42be34c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_416bb88; }
L_416bb5c:;
    g_ld64_u(c, 0xfe0u);
    c->x[30] = 0x416bb64ull; f_42c22cc(c);
    goto L_416bb6c;
L_416bb68:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_416bb6c:;
    if (c->x[19] == 0) { goto L_416bb74; }
    g_st64_u(c, 0x274u);
L_416bb74:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
L_416bb88:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x416bba8ull; f_42c0c6c(c);
    TAIL_CALL(f_416bba8(c));
}
void f_416bba8(Cpu *c) {
    FN_ENTER(0x416bba8ull);
L_416bba8:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[8] = (uint32_t)((uint32_t)c->x[3] & 0x1u);
    g_st8_u(c, 0x23e8u);
    g_ld64_r(c, 8, 0x4732938u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x15u);
    g_stp32_d(c, 0x17e74u);
    if (c->x[8] == 0) { goto L_416bbf8; }
    g_addi64(c, 0x3e0u);
    rt_blr(c, 8, 0x416bbe8u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0x890u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_416bc14; }
L_416bbf8:;
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x416bc08ull; f_42c73ac(c);
    g_st32_u(c, 0x1be0u);
    if ((uint32_t)c->x[0] != 0) { goto L_416bc28; }
    c->x[0] = (uint64_t)(0ull | 0ull);
L_416bc14:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
L_416bc28:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x416bc48ull; f_42c0c6c(c);
    TAIL_CALL(f_416bc48(c));
}
void f_416bc48(Cpu *c) {
    FN_ENTER(0x416bc48ull);
L_416bc48:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_addi64(c, 0x87a1u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x1f803a8u);
    c->x[30] = 0x416bc6cull; f_42c1e2c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_416bcb8; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x416bc7cull; f_42bc58c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x416bc84ull; f_42cb21c(c);
    c->x[8] = (uint32_t)(0x690u);
    g_addsub_is(c, 0x281fu);
    if (COND_EQ(c)) { goto L_416bca4; }
    g_addsub_is(c, 0x1481fu);
    if (COND_EQ(c)) { goto L_416bcd8; }
    g_addsub_is(c, 0x481fu);
    if (COND_EQ(c)) { goto L_416bcd8; }
    c->x[8] = (uint64_t)(0ull | 0ull);
L_416bca4:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_mov64(c, 0x100u);
    g_addi64(c, 0x303ffu);
    return;
L_416bcb8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x416bcd8ull; f_42c0c6c(c);
L_416bcd8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x416bcf0ull; f_42c293c(c);
    TAIL_CALL(f_416bcf0(c));
}
void f_416bcf0(Cpu *c) {
    FN_ENTER(0x416bcf0ull);
L_416bcf0:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[7]);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] & 0x1u);
    g_st8_u(c, 0x63e8u);
    g_ld64_r(c, 8, 0x4732938u);
    g_mov64(c, 0xd3u);
    g_mov64(c, 0xb4u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x95u);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x58u);
    g_stp32_d(c, 0x97ffau);
    g_mov64(c, 0x39u);
    if (c->x[8] == 0) { goto L_416bd5c; }
    g_addi64(c, 0x103e0u);
    rt_blr(c, 8, 0x416bd4cu);
    g_addsub_is(c, 0x281fu);
    if (COND_NE(c)) { goto L_416bd5c; }
    c->x[0] = (uint32_t)(0x890u);
    goto L_416bdc4;
L_416bd5c:;
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x416bd6cull; f_42c73ac(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_416bde0; }
    g_ld64_u(c, 0x3e1u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x416bd80ull; f_42bc88c(c);
    g_ld64_u(c, 0x3e0u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2e2u);
    c->x[30] = 0x416bd90ull; f_42c55ec(c);
    g_ld64_u(c, 0x3e0u);
    c->x[1] = (uint32_t)((uint32_t)c->x[22] & 0x1u);
    c->x[30] = 0x416bd9cull; f_42bc68c(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_416bdb8; }
    g_ld64_u(c, 0x3e0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x416bdb8ull; f_42cd45c(c);
L_416bdb8:;
    g_ld64_u(c, 0x3e0u);
    c->x[30] = 0x416bdc0ull; f_42c8ebc(c);
    c->x[0] = (uint64_t)(c->x[22] & 0xffffffffull);
L_416bdc4:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_addi64(c, 0x703ffu);
    return;
L_416bde0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x416be00ull; f_42c0c6c(c);
    TAIL_CALL(f_416be00(c));
}
void f_416be00(Cpu *c) {
    FN_ENTER(0x416be00ull);
L_416be00:;
    g_ld64_r(c, 0, 0x46bde30u);
    return;
}
void f_416be0c(Cpu *c) {
    FN_ENTER(0x416be0cull);
L_416be0c:;
    c->x[3] = (uint32_t)((uint32_t)c->x[3] & 0x1u);
    c->x[4] = (uint32_t)(0u | 0u);
    TAIL_CALL(f_42c655c(c));
}
void f_416be18(Cpu *c) {
    FN_ENTER(0x416be18ull);
L_416be18:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x46bde30u);
    g_ld64_u(c, 0x108u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    if (c->x[8] != 0) { goto L_416bf14; }
    g_ld64_r(c, 19, 0x46bde30u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[30] = 0x416be60ull; f_42c73ac(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_416bf2c; }
    if (c->x[21] == 0) { goto L_416beec; }
    if (((c->x[22] >> 0) & 1) == 0) { goto L_416beb0; }
    g_addi64(c, 0x14281u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x416be7cull; f_42bd1dc(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_416bf04; }
    c->x[2] = (uint64_t)(0x46bf000ull);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x7042u);
    c->x[3] = (uint32_t)(0x14u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x416be9cull; f_42c922c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_416bf04; }
    g_ld64_u(c, 0x7e0u);
    c->x[1] = (uint32_t)(0x14u);
    goto L_416becc;
L_416beb0:;
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x416bebcull; f_42bd1dc(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_416bf04; }
    g_ld64_u(c, 0x7e0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
L_416becc:;
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x283u);
    c->x[30] = 0x416bed8ull; f_42c922c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_416bf04; }
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x7e1u);
    c->x[30] = 0x416beecull; f_42ce4ac(c);
L_416beec:;
    g_ld64_u(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_416bf04:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    goto L_416bf38;
L_416bf14:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x416bf2cull; f_42c293c(c);
L_416bf2c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
L_416bf38:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x416bf4cull; f_42c0c6c(c);
    TAIL_CALL(f_416bf4c(c));
}
void f_416bf4c(Cpu *c) {
    FN_ENTER(0x416bf4cull);
L_416bf4c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x28u);
    g_mov64(c, 0x9u);
    if (c->x[9] == 0) { goto L_416bf94; }
    c->x[3] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x416bf78ull; f_42bd34c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_416bfa0; }
    g_ld64_r(c, 8, 0x46bde30u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x7e1u);
    c->x[30] = 0x416bf94ull; f_42ce4ac(c);
L_416bf94:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_416bfa0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x416bfc0ull; f_42c0c6c(c);
    TAIL_CALL(f_416bfc0(c));
}
void f_416bfc0(Cpu *c) {
    FN_ENTER(0x416bfc0ull);
L_416bfc0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x46bde30u);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x416bfecull; f_42c7f0c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_416c018; }
    if (c->x[20] == 0) { goto L_416c010; }
    g_ld64_u(c, 0x7e0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x416c008ull; f_42be34c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_416c028; }
L_416c010:;
    g_ld64_u(c, 0x7e0u);
    c->x[30] = 0x416c018ull; f_42c22cc(c);
L_416c018:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_416c028:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x416c048ull; f_42c0c6c(c);
    TAIL_CALL(f_416c048(c));
}
void f_416c048(Cpu *c) {
    FN_ENTER(0x416c048ull);
L_416c048:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x416c068ull; f_42bd1dc(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_416c0b0; }
    g_ld64_u(c, 0x7e0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x416c084ull; f_42c922c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_416c0b0; }
    g_ld64_r(c, 8, 0x46bde30u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x7e1u);
    c->x[30] = 0x416c0a0ull; f_42bf20c(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_416c0b0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x416c0d0ull; f_42c0c6c(c);
    TAIL_CALL(f_416c0d0(c));
}
void f_416c0d0(Cpu *c) {
    FN_ENTER(0x416c0d0ull);
L_416c0d0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x46bde30u);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x416c0fcull; f_42ca7dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_416c128; }
    if (c->x[20] == 0) { goto L_416c120; }
    g_ld64_u(c, 0x7e0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x416c118ull; f_42be34c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_416c138; }
L_416c120:;
    g_ld64_u(c, 0x7e0u);
    c->x[30] = 0x416c128ull; f_42c22cc(c);
L_416c128:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_416c138:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x416c158ull; f_42c0c6c(c);
    TAIL_CALL(f_416c158(c));
}
void f_416c158(Cpu *c) {
    FN_ENTER(0x416c158ull);
L_416c158:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 22, 0x46be140u);
    g_st64_u(c, 0x2c3u);
    g_ld64_r(c, 21, 0x46bde30u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x41u);
    c->x[30] = 0x416c194ull; f_42c1e2c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] == 0) { goto L_416c1c0; }
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
L_416c1a8:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x416c1bcull; f_42c0c6c(c);
L_416c1bc:;
    rt_blr(c, 8, 0x416c1c0u);
L_416c1c0:;
    g_ld64_u(c, 0x2a0u);
    c->x[30] = 0x416c1c8ull; f_42c78bc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_416c1d8; }
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_416c1bc; }
    __asm__ volatile("" ::: "memory"); goto L_416c1c0;
L_416c1d8:;
    g_ld64_u(c, 0x2a0u);
    c->x[30] = 0x416c1e0ull; f_42bc58c(c);
    g_ld64_u(c, 0x2a0u);
    c->x[30] = 0x416c1e8ull; f_42cb21c(c);
    c->x[8] = (uint32_t)(0x690u);
    g_addsub_is(c, 0x281fu);
    if (COND_EQ(c)) { goto L_416c240; }
    g_addsub_is(c, 0x1481fu);
    if (COND_EQ(c)) { goto L_416c258; }
    g_addsub_is(c, 0x481fu);
    if (COND_EQ(c)) { goto L_416c258; }
    if (c->x[20] == 0) { goto L_416c23c; }
    g_ld64_u(c, 0x2a1u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x416c214ull; f_42c7f0c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_416c23c; }
    g_ld64_u(c, 0x7e0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x416c22cull; f_42be34c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_416c270; }
    g_ld64_u(c, 0x7e0u);
    c->x[30] = 0x416c23cull; f_42c22cc(c);
L_416c23c:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_416c240:;
    g_ldp64_d(c, 0xd7fddu);
    g_mov64(c, 0x100u);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_416c258:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x416c270ull; f_42c293c(c);
L_416c270:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    __asm__ volatile("" ::: "memory"); goto L_416c1a8;
}
void f_416c280(Cpu *c) {
    FN_ENTER(0x416c280ull);
L_416c280:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x46bde30u);
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x416c29cull; f_42c8ebc(c);
    g_ldp64_d(c, 0x57fddu);
    g_st64_u(c, 0x27fu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_416c2ac(Cpu *c) {
    FN_ENTER(0x416c2acull);
L_416c2ac:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[3] = (uint32_t)((uint32_t)c->x[3] & 0x1u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x416c2c4ull; f_42c655c(c);
    g_ld64_r(c, 8, 0x46bde30u);
    g_ld64_u(c, 0x100u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x416c2d8ull; f_42c1e2c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_416c2ec; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_416c2ec:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x416c30cull; f_42c0c6c(c);
    TAIL_CALL(f_416c30c(c));
}
void f_416c30c(Cpu *c) {
    FN_ENTER(0x416c30cull);
L_416c30c:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 21, 0x46bde30u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x416c338ull; f_42bc58c(c);
    g_ld64_u(c, 0x2a0u);
    c->x[30] = 0x416c340ull; f_42cb21c(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0x690u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[8], 0xau); else c->nzcv = 0x40000000ull;
    if (COND_EQ(c)) { goto L_416c3a4; }
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_416c3b8; }
    if (c->x[20] == 0) { goto L_416c394; }
    g_ld64_u(c, 0x2a1u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x416c36cull; f_42c7f0c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_416c394; }
    g_ld64_u(c, 0xfe0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x416c384ull; f_42be34c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_416c3d0; }
    g_ld64_u(c, 0xfe0u);
    c->x[30] = 0x416c394ull; f_42c22cc(c);
L_416c394:;
    g_ld64_u(c, 0x2a0u);
    c->x[30] = 0x416c39cull; f_42c8ebc(c);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x2bfu);
L_416c3a4:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
L_416c3b8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x416c3d0ull; f_42c293c(c);
L_416c3d0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x416c3f0ull; f_42c0c6c(c);
    TAIL_CALL(f_416c3f0(c));
}
void f_416c3f0(Cpu *c) {
    FN_ENTER(0x416c3f0ull);
L_416c3f0:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 22, 0x46bde30u);
    g_ld64_u(c, 0x2c8u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    if (c->x[8] == 0) { goto L_416c4b0; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x416c42cull; f_42bd1dc(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_416c490; }
    g_ld64_u(c, 0x7e0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x283u);
    c->x[30] = 0x416c448ull; f_42c922c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_416c490; }
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x7e1u);
    c->x[30] = 0x416c45cull; f_42bf20c(c);
    if (c->x[19] == 0) { goto L_416c478; }
    g_ld64_u(c, 0x2c0u);
    c->x[30] = 0x416c468ull; f_42c78bc(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0x690u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_416c47c; }
    rt_blr(c, 19, 0x416c478u);
L_416c478:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_416c47c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_416c490:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x416c4b0ull; f_42c0c6c(c);
L_416c4b0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x416c4c8ull; f_42c293c(c);
    TAIL_CALL(f_416c4c8(c));
}
void f_416c4c8(Cpu *c) {
    FN_ENTER(0x416c4c8ull);
L_416c4c8:;
    g_ld64_r(c, 8, 0x46bf0e0u);
    c->x[9] = (uint64_t)(0ull | 0x100000001ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x14ull);
    g_st32_u(c, 0x111fu);
    g_stp64_d(c, 0x123e9u);
    g_ld32_u(c, 0x809u);
    g_st32_u(c, 0x909u);
    g_ld32_u(c, 0xc09u);
    g_st32_u(c, 0xd09u);
    g_ld8_u(c, 0x4009u);
    g_st8_u(c, 0x4109u);
    return;
}
void f_416c4fc(Cpu *c) {
    FN_ENTER(0x416c4fcull);
L_416c4fc:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x416c514ull; f_42bd1dc(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_416c550; }
    g_ld64_u(c, 0x7e0u);
    c->x[2] = 0x45a2f0eull;
    c->x[3] = (uint32_t)(0u | 0x10u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x416c534ull; f_42c922c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_416c550; }
    g_ld64_u(c, 0x7e0u);
    c->x[30] = 0x416c544ull; f_42c77dc(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_416c550:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x416c570ull; f_42c0c6c(c);
    TAIL_CALL(f_416c570(c));
}
void f_416c570(Cpu *c) {
    FN_ENTER(0x416c570ull);
L_416c570:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x416c588ull; f_42bd1dc(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_416c5c4; }
    g_ld64_u(c, 0x7e0u);
    c->x[2] = 0x45a2f1eull;
    c->x[3] = (uint32_t)(0u | 0x10u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x416c5a8ull; f_42c922c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_416c5c4; }
    g_ld64_u(c, 0x7e0u);
    c->x[30] = 0x416c5b8ull; f_42c77dc(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_416c5c4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x416c5e4ull; f_42c0c6c(c);
    TAIL_CALL(f_416c5e4(c));
}
void f_416c5e4(Cpu *c) {
    FN_ENTER(0x416c5e4ull);
L_416c5e4:;
    g_st8_u(c, 0x1fu);
    g_st32_u(c, 0x41fu);
    return;
}
void f_416c5f0(Cpu *c) {
    FN_ENTER(0x416c5f0ull);
L_416c5f0:;
    return;
}
void f_416c5f4(Cpu *c) {
    FN_ENTER(0x416c5f4ull);
L_416c5f4:;
    g_ld32_u(c, 0x400u);
    return;
}
void f_416c5fc(Cpu *c) {
    FN_ENTER(0x416c5fcull);
L_416c5fc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x416c614ull; f_42c7f0c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_416c634; }
    g_ld64_u(c, 0x7e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x416c624ull; f_42bdcec(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    c->x[30] = 0x416c630ull; f_42c22cc(c);
    goto L_416c638;
L_416c634:;
    c->x[19] = (uint32_t)(0u | 0u);
L_416c638:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_416c648(Cpu *c) {
    FN_ENTER(0x416c648ull);
L_416c648:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416c66cull; f_42c0d0c(c);
    g_addsub_is(c, 0x8c15u);
    if (COND_NE(c)) { goto L_416c6bc; }
    c->x[8] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0xc3e2u);
    c->x[3] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0xfe8u);
    c->x[30] = 0x416c690ull; f_42be34c(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x260u);
    g_ld32_u(c, 0xfe8u);
    g_addsub_is(c, 0x91fu);
    c->x[8] = (uint32_t)(0x160000u);
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x7c6eu);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xa86eu);
    g_csel(c, 0x2128u);
    g_st32_u(c, 0x668u);
    goto L_416c71c;
L_416c6bc:;
    if (COND_CC(c)) { goto L_416c718; }
    g_addi64(c, 0x83e2u);
    c->x[3] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[22] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x416c6d8ull; f_42be34c(c);
    g_addsub_is(c, 0x8ebfu);
    g_addi64(c, 0x4262u);
    g_csel(c, 0x9daa3u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416c6f0ull; f_42be34c(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_416c704; }
    g_addsub_is(c, 0x8ebfu);
    if (COND_CS(c)) { goto L_416c70c; }
    goto L_416c718;
L_416c704:;
    g_addsub_is(c, 0x8ebfu);
    if (COND_NE(c)) { goto L_416c718; }
L_416c70c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x260u);
    goto L_416c71c;
L_416c718:;
    c->x[0] = (uint32_t)(0u | 0u);
L_416c71c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_416c730(Cpu *c) {
    FN_ENTER(0x416c730ull);
L_416c730:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x47a2u);
    c->x[3] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x20u);
    g_ldst_s(c, 0x1fc0ba8u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x416c75cull; f_42be34c(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x268u);
    g_ldst_s(c, 0x1fc1ba8u);
    g_addsub_is(c, 0x91fu);
    c->x[8] = (uint32_t)(0x160000u);
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x7c6eu);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xa86eu);
    g_csel(c, 0x2128u);
    g_st32_u(c, 0x668u);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_416c794(Cpu *c) {
    FN_ENTER(0x416c794ull);
L_416c794:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_st32_u(c, 0x261u);
    c->x[30] = 0x416c7acull; f_42ccb6c(c);
    g_st32_u(c, 0x660u);
    g_st8_u(c, 0x227fu);
    c->x[0] = rt_ticks();
    g_st64_u(c, 0xa60u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_416c7c8(Cpu *c) {
    FN_ENTER(0x416c7c8ull);
L_416c7c8:;
    return;
}
void f_416c7cc(Cpu *c) {
    FN_ENTER(0x416c7ccull);
L_416c7cc:;
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0x0u) | ((((uint32_t)c->x[2] & 0xffffu) | (ROR32((uint32_t)c->x[1], 16) & 0xffff0000u)) & 0xffffffffu));
    g_st32_u(c, 0x2u);
    return;
}
void f_416c7d8(Cpu *c) {
    FN_ENTER(0x416c7d8ull);
L_416c7d8:;
    g_st32_u(c, 0x1u);
    return;
}
void f_416c7e0(Cpu *c) {
    FN_ENTER(0x416c7e0ull);
L_416c7e0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_st8_u(c, 0x2008u);
    return;
}
void f_416c7ec(Cpu *c) {
    FN_ENTER(0x416c7ecull);
L_416c7ec:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x416c810ull; f_42bd1dc(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_416c840; }
    g_ld64_u(c, 0x7e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x416c824ull; f_42c3e0c(c);
    g_ld64_u(c, 0x7e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x416c830ull; f_42ce4ac(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_416c840:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x416c860ull; f_42c0c6c(c);
    TAIL_CALL(f_416c860(c));
}
void f_416c860(Cpu *c) {
    FN_ENTER(0x416c860ull);
L_416c860:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[0] = rt_ticks();
    c->x[2] = (uint64_t)(0x45a2000ull);
    g_st64_u(c, 0xa80u);
    c->x[3] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0xf30042u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x416c898ull; f_42c922c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_416c8d0; }
    c->x[1] = (uint32_t)(0u | 0x8u);
    c->x[3] = (uint32_t)(0u | 0x18u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x416c8b4ull; f_42c922c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_416c8e0; }
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_416c8d0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    goto L_416c8ec;
L_416c8e0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
L_416c8ec:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x416c900ull; f_42c0c6c(c);
    TAIL_CALL(f_416c900(c));
}
void f_416c900(Cpu *c) {
    FN_ENTER(0x416c900ull);
L_416c900:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    return;
}
void f_416c908(Cpu *c) {
    FN_ENTER(0x416c908ull);
L_416c908:;
    g_addsub_is(c, 0x3ec5fu);
    if (COND_LS(c)) { goto L_416c938; }
    c->x[8] = (uint64_t)(0ull | 0x2000000020ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x1ull);
    g_st64_u(c, 0x28u);
    g_ld64_u(c, 0x808u);
    g_st64_u(c, 0xc28u);
    g_ld64_u(c, 0x408u);
    g_st64_u(c, 0x828u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x428u);
    return;
L_416c938:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x416c958ull; f_42c293c(c);
    TAIL_CALL(f_416c958(c));
}
void f_416c958(Cpu *c) {
    FN_ENTER(0x416c958ull);
L_416c958:;
    g_st32_u(c, 0x1u);
    g_ld64_u(c, 0x448u);
    g_ldst_s(c, 0xc0c08u);
    g_ld64_u(c, 0x48u);
    g_ldst_s(c, 0x40c08u);
    return;
}
void f_416c970(Cpu *c) {
    FN_ENTER(0x416c970ull);
L_416c970:;
    return;
}
void f_416c974(Cpu *c) {
    FN_ENTER(0x416c974ull);
L_416c974:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x416c998ull; f_42bd1dc(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_416c9f8; }
    g_ld64_u(c, 0x7e0u);
    c->x[2] = 0x45a2f38ull;
    c->x[3] = (uint32_t)(0u | 0x4u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x416c9b8ull; f_42c922c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_416c9f8; }
    g_ld64_u(c, 0x7e0u);
    c->x[3] = (uint32_t)(0x14u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x416c9d4ull; f_42c922c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_416c9f8; }
    g_ld64_u(c, 0x7e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x416c9e8ull; f_42ce4ac(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_416c9f8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x416ca18ull; f_42c0c6c(c);
    TAIL_CALL(f_416ca18(c));
}
void f_416ca18(Cpu *c) {
    FN_ENTER(0x416ca18ull);
L_416ca18:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    return;
}
void f_416ca20(Cpu *c) {
    FN_ENTER(0x416ca20ull);
L_416ca20:;
    g_addsub_is(c, 0x2ec5fu);
    if (COND_LS(c)) { goto L_416ca48; }
    g_st32_u(c, 0x3fu);
    g_ld32_u(c, 0x1008u);
    g_st32_u(c, 0x1428u);
    g_ld64_u(c, 0x408u);
    g_ldst_s(c, 0xc0c28u);
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x40c28u);
    return;
L_416ca48:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x416ca68ull; f_42c293c(c);
    TAIL_CALL(f_416ca68(c));
}
void f_416ca68(Cpu *c) {
    FN_ENTER(0x416ca68ull);
L_416ca68:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    goto L_416ca78;
L_416ca70:;
    g_st8_u(c, 0x4052bu);
    g_addi64(c, 0x2108u);
L_416ca78:;
    g_ldst_x(c, 0x1a202bu);
    c->x[9] = (uint64_t)(c->x[0] + c->x[8]);
    if ((uint32_t)c->x[11] == 0) { goto L_416caa8; }
    c->x[10] = (uint64_t)(c->x[1] + c->x[8]);
    g_st8_u(c, 0x4012bu);
    g_addsub_is(c, 0x7fc91fu);
    if (COND_EQ(c)) { goto L_416ca9c; }
    g_ld8_u(c, 0x54bu);
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_416ca70; }
L_416ca9c:;
    g_addi64(c, 0x1148u);
    g_addi64(c, 0x101129u);
    goto L_416cab0;
L_416caa8:;
    c->x[8] = (uint64_t)(c->x[1] + c->x[8]);
    g_addi64(c, 0x100129u);
L_416cab0:;
    g_st8_u(c, 0x13fu);
    g_ld8_u(c, 0x109u);
    if ((uint32_t)c->x[9] == 0) { goto L_416cac8; }
    g_addi64(c, 0x1108u);
L_416cac0:;
    g_ldst_s(c, 0x15109u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_416cac0; }
L_416cac8:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_416cad8;
L_416cad0:;
    g_st8_u(c, 0x50bu);
    g_addi64(c, 0x2129u);
L_416cad8:;
    g_ldst_x(c, 0x1a244bu);
    c->x[8] = (uint64_t)(c->x[0] + c->x[9]);
    if ((uint32_t)c->x[11] == 0) { goto L_416cb08; }
    c->x[10] = (uint64_t)(c->x[2] + c->x[9]);
    g_st8_u(c, 0x10bu);
    g_addsub_is(c, 0x1fc93fu);
    if (COND_EQ(c)) { goto L_416cafc; }
    g_ld8_u(c, 0x54bu);
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_416cad0; }
L_416cafc:;
    g_addi64(c, 0x1149u);
    g_addi64(c, 0x1108u);
    goto L_416cb0c;
L_416cb08:;
    c->x[9] = (uint64_t)(c->x[2] + c->x[9]);
L_416cb0c:;
    g_st8_u(c, 0x11fu);
    g_ld8_u(c, 0x128u);
    if ((uint32_t)c->x[8] == 0) { goto L_416cb24; }
    g_addi64(c, 0x1128u);
L_416cb1c:;
    g_ldst_s(c, 0x15109u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_416cb1c; }
L_416cb24:;
    g_ld64_u(c, 0x468u);
    g_st64_u(c, 0x28408u);
    g_ld64_u(c, 0x68u);
    g_st64_u(c, 0x28008u);
    g_st32_u(c, 0x51004u);
    return;
}
void f_416cb3c(Cpu *c) {
    FN_ENTER(0x416cb3cull);
L_416cb3c:;
    return;
}
void f_416cb40(Cpu *c) {
    FN_ENTER(0x416cb40ull);
L_416cb40:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[1] = (uint32_t)(0x518u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x416cb64ull; f_42bd1dc(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_416cbc4; }
    g_ld64_u(c, 0x7e0u);
    c->x[2] = 0x45a2f3cull;
    c->x[3] = (uint32_t)(0u | 0x4u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x416cb84ull; f_42c922c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_416cbc4; }
    g_ld64_u(c, 0x7e0u);
    c->x[3] = (uint32_t)(0x514u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x416cba0ull; f_42c922c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_416cbc4; }
    g_ld64_u(c, 0x7e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x416cbb4ull; f_42ce4ac(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_416cbc4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x416cbe4ull; f_42c0c6c(c);
    TAIL_CALL(f_416cbe4(c));
}
void f_416cbe4(Cpu *c) {
    FN_ENTER(0x416cbe4ull);
L_416cbe4:;
    c->x[0] = (uint32_t)(0x518u);
    return;
}
void f_416cbec(Cpu *c) {
    FN_ENTER(0x416cbecull);
L_416cbec:;
    g_mov64(c, 0x8u);
    g_addsub_is(c, 0xa2ec5fu);
    if (COND_LS(c)) { goto L_416cc0c; }
    g_ldst_s(c, 0x4483fu);
    c->x[2] = (uint32_t)(0x514u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    TAIL_CALL(hle_memcpy(c));
L_416cc0c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x416cc2cull; f_42c293c(c);
    TAIL_CALL(f_416cc2c(c));
}
void f_416cc2c(Cpu *c) {
    FN_ENTER(0x416cc2cull);
L_416cc2c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[2] = (uint32_t)(0x58u);
    g_mov64(c, 0x13u);
    hle_memcpy(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42ca67c(c));
}
void f_416cc54(Cpu *c) {
    FN_ENTER(0x416cc54ull);
L_416cc54:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x8u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x416cc70ull; f_42c437c(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x416cc78ull; f_42c717c(c);
    g_ldp64_d(c, 0x197fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_416cc88(Cpu *c) {
    FN_ENTER(0x416cc88ull);
L_416cc88:;
    g_ldst_s(c, 0x1e1c08u);
    g_ldst_s(c, 0xe0c28u);
    g_ld64_u(c, 0xc08u);
    g_st64_u(c, 0x428u);
    g_ld64_u(c, 0x808u);
    g_st64_u(c, 0x28u);
    g_ld8_u(c, 0x9808u);
    g_mov64(c, 0x20u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_42bc23c(c));
}
void f_416ccb0(Cpu *c) {
    FN_ENTER(0x416ccb0ull);
L_416ccb0:;
    g_ld8_u(c, 0x9800u);
    return;
}
void f_416ccb8(Cpu *c) {
    FN_ENTER(0x416ccb8ull);
L_416ccb8:;
    g_ld8_u(c, 0x9c00u);
    return;
}
void f_416ccc0(Cpu *c) {
    FN_ENTER(0x416ccc0ull);
L_416ccc0:;
    g_ld8_u(c, 0xa000u);
    return;
}
void f_416ccc8(Cpu *c) {
    FN_ENTER(0x416ccc8ull);
L_416ccc8:;
    g_ld8_u(c, 0xa400u);
    return;
}
void f_416ccd0(Cpu *c) {
    FN_ENTER(0x416ccd0ull);
L_416ccd0:;
    g_ld8_u(c, 0xa800u);
    return;
}
void f_416ccd8(Cpu *c) {
    FN_ENTER(0x416ccd8ull);
L_416ccd8:;
    g_ld8_u(c, 0xcc08u);
    g_addsub_is(c, 0x291fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_416cce8(Cpu *c) {
    FN_ENTER(0x416cce8ull);
L_416cce8:;
    g_ld8_u(c, 0xc400u);
    return;
}
void f_416ccf0(Cpu *c) {
    FN_ENTER(0x416ccf0ull);
L_416ccf0:;
    g_ld8_u(c, 0xb400u);
    return;
}
void f_416ccf8(Cpu *c) {
    FN_ENTER(0x416ccf8ull);
L_416ccf8:;
    g_ld8_u(c, 0xb800u);
    return;
}
void f_416cd00(Cpu *c) {
    FN_ENTER(0x416cd00ull);
L_416cd00:;
    g_ld16_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_416cd9c; }
    g_ld16_u(c, 0x2808u);
    if ((uint32_t)c->x[8] != 0) { goto L_416cd9c; }
    g_ld16_u(c, 0x409u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    if ((uint32_t)c->x[9] == 0) { goto L_416cd80; }
    g_ld16_u(c, 0x809u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    if ((uint32_t)c->x[9] == 0) { goto L_416cd80; }
    g_ld16_u(c, 0xc09u);
    c->x[8] = (uint32_t)(0u | 0x3u);
    if ((uint32_t)c->x[9] == 0) { goto L_416cd80; }
    g_ld16_u(c, 0x1009u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    if ((uint32_t)c->x[9] == 0) { goto L_416cd80; }
    g_ld16_u(c, 0x1409u);
    c->x[8] = (uint32_t)(0x5u);
    if ((uint32_t)c->x[9] == 0) { goto L_416cd80; }
    g_ld16_u(c, 0x1809u);
    c->x[8] = (uint32_t)(0u | 0x6u);
    if ((uint32_t)c->x[9] == 0) { goto L_416cd80; }
    g_ld16_u(c, 0x1c09u);
    c->x[8] = (uint32_t)(0u | 0x7u);
    if ((uint32_t)c->x[9] == 0) { goto L_416cd80; }
    g_ld16_u(c, 0x2009u);
    c->x[8] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[9] == 0) { goto L_416cd80; }
    g_ld16_u(c, 0x2408u);
    g_addsub_is(c, 0x91fu);
    c->x[8] = (uint32_t)(0x9u);
    g_csel(c, 0x282108u);
L_416cd80:;
    g_ldst_x(c, 0x5aa009u);
    if ((uint32_t)c->x[9] != 0) { goto L_416cd9c; }
    g_addi64(c, 0x1108u);
    g_addsub_is(c, 0x14d1fu);
    if (COND_LE(c)) { __asm__ volatile("" ::: "memory"); goto L_416cd80; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_416cd9c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_416cda4(Cpu *c) {
    FN_ENTER(0x416cda4ull);
L_416cda4:;
    g_ld16_u(c, 0x8u);
    if ((uint32_t)c->x[8] != 0) { goto L_416cdf4; }
    g_ld16_u(c, 0x408u);
    if ((uint32_t)c->x[8] != 0) { goto L_416cdf4; }
    g_ld16_u(c, 0x808u);
    if ((uint32_t)c->x[8] != 0) { goto L_416cdf4; }
    g_ld16_u(c, 0xc08u);
    if ((uint32_t)c->x[8] != 0) { goto L_416cdf4; }
    g_ld16_u(c, 0x1008u);
    if ((uint32_t)c->x[8] != 0) { goto L_416cdf4; }
    g_ld16_u(c, 0x1408u);
    if ((uint32_t)c->x[8] != 0) { goto L_416cdf4; }
    g_ld16_u(c, 0x1808u);
    if ((uint32_t)c->x[8] != 0) { goto L_416cdf4; }
    g_ld16_u(c, 0x1c08u);
    if ((uint32_t)c->x[8] != 0) { goto L_416cdf4; }
    g_ld16_u(c, 0x2008u);
    if ((uint32_t)c->x[8] != 0) { goto L_416cdf4; }
    g_ld16_u(c, 0x2408u);
    if ((uint32_t)c->x[8] == 0) { goto L_416cdfc; }
L_416cdf4:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_416cdfc:;
    g_ld16_u(c, 0x2808u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_416ce0c(Cpu *c) {
    FN_ENTER(0x416ce0cull);
L_416ce0c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[1] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[2]);
    if ((uint32_t)c->x[8] != 0) { goto L_416cf20; }
    g_ld16_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_416cf20; }
    g_addsub_is(c, 0x10091fu);
    if (COND_CC(c)) { goto L_416ce34; }
    c->x[8] = (uint32_t)(0u | 0x3fu);
    g_st16_u(c, 0x8u);
L_416ce34:;
    g_ld16_u(c, 0x408u);
    if ((uint32_t)c->x[8] == 0) { goto L_416cf20; }
    g_addsub_is(c, 0x10091fu);
    if (COND_CC(c)) { goto L_416ce4c; }
    c->x[8] = (uint32_t)(0u | 0x3fu);
    g_st16_u(c, 0x408u);
L_416ce4c:;
    g_ld16_u(c, 0x808u);
    if ((uint32_t)c->x[8] == 0) { goto L_416cf20; }
    g_addsub_is(c, 0x10091fu);
    if (COND_CC(c)) { goto L_416ce64; }
    c->x[8] = (uint32_t)(0u | 0x3fu);
    g_st16_u(c, 0x808u);
L_416ce64:;
    g_ld16_u(c, 0xc08u);
    if ((uint32_t)c->x[8] == 0) { goto L_416cf20; }
    g_addsub_is(c, 0x10091fu);
    if (COND_CC(c)) { goto L_416ce7c; }
    c->x[8] = (uint32_t)(0u | 0x3fu);
    g_st16_u(c, 0xc08u);
L_416ce7c:;
    g_ld16_u(c, 0x1008u);
    if ((uint32_t)c->x[8] == 0) { goto L_416cf20; }
    g_addsub_is(c, 0x10091fu);
    if (COND_CC(c)) { goto L_416ce94; }
    c->x[8] = (uint32_t)(0u | 0x3fu);
    g_st16_u(c, 0x1008u);
L_416ce94:;
    g_ld16_u(c, 0x1408u);
    if ((uint32_t)c->x[8] == 0) { goto L_416cf20; }
    g_addsub_is(c, 0x10091fu);
    if (COND_CC(c)) { goto L_416ceac; }
    c->x[8] = (uint32_t)(0u | 0x3fu);
    g_st16_u(c, 0x1408u);
L_416ceac:;
    g_ld16_u(c, 0x1808u);
    if ((uint32_t)c->x[8] == 0) { goto L_416cf20; }
    g_addsub_is(c, 0x10091fu);
    if (COND_CC(c)) { goto L_416cec4; }
    c->x[8] = (uint32_t)(0u | 0x3fu);
    g_st16_u(c, 0x1808u);
L_416cec4:;
    g_ld16_u(c, 0x1c08u);
    if ((uint32_t)c->x[8] == 0) { goto L_416cf20; }
    g_addsub_is(c, 0x10091fu);
    if (COND_CC(c)) { goto L_416cedc; }
    c->x[8] = (uint32_t)(0u | 0x3fu);
    g_st16_u(c, 0x1c08u);
L_416cedc:;
    g_ld16_u(c, 0x2008u);
    if ((uint32_t)c->x[8] == 0) { goto L_416cf20; }
    g_addsub_is(c, 0x10091fu);
    if (COND_CC(c)) { goto L_416cef4; }
    c->x[8] = (uint32_t)(0u | 0x3fu);
    g_st16_u(c, 0x2008u);
L_416cef4:;
    g_ld16_u(c, 0x2408u);
    if ((uint32_t)c->x[8] == 0) { goto L_416cf20; }
    g_addsub_is(c, 0x10091fu);
    if (COND_CC(c)) { goto L_416cf0c; }
    c->x[8] = (uint32_t)(0u | 0x3fu);
    g_st16_u(c, 0x2408u);
L_416cf0c:;
    g_ld16_u(c, 0x2808u);
    g_addsub_is(c, 0x10091fu);
    if (COND_CC(c)) { goto L_416cf20; }
    c->x[8] = (uint32_t)(0u | 0x3fu);
    g_st16_u(c, 0x2808u);
L_416cf20:;
    return;
}
void f_416cf24(Cpu *c) {
    FN_ENTER(0x416cf24ull);
L_416cf24:;
    g_ldst_s(c, 0xe0c1fu);
    g_stp64_d(c, 0x103ffu);
    g_ld16_u(c, 0x29u);
    if ((uint32_t)c->x[9] == 0) { goto L_416d024; }
    g_mov64(c, 0x8u);
    g_ldst_s(c, 0x24509u);
    g_mov64(c, 0x29u);
    g_ldst_s(c, 0x2d52au);
    if ((uint32_t)c->x[10] == 0) { goto L_416cfd8; }
    g_st16_u(c, 0x40au);
    g_mov64(c, 0x28u);
    g_ldst_s(c, 0x4d509u);
    if ((uint32_t)c->x[9] == 0) { goto L_416cfe4; }
    g_st16_u(c, 0x809u);
    g_mov64(c, 0x28u);
    g_ldst_s(c, 0x6d509u);
    if ((uint32_t)c->x[9] == 0) { goto L_416cfec; }
    g_st16_u(c, 0xc09u);
    g_mov64(c, 0x28u);
    g_ldst_s(c, 0x8d509u);
    if ((uint32_t)c->x[9] == 0) { goto L_416cff4; }
    g_st16_u(c, 0x1009u);
    g_mov64(c, 0x28u);
    g_ldst_s(c, 0xad509u);
    if ((uint32_t)c->x[9] == 0) { goto L_416cffc; }
    g_st16_u(c, 0x1409u);
    g_mov64(c, 0x28u);
    g_ldst_s(c, 0xcd509u);
    if ((uint32_t)c->x[9] == 0) { goto L_416d004; }
    g_st16_u(c, 0x1809u);
    g_mov64(c, 0x28u);
    g_ldst_s(c, 0xed509u);
    if ((uint32_t)c->x[9] == 0) { goto L_416d00c; }
    g_st16_u(c, 0x1c09u);
    g_mov64(c, 0x28u);
    g_ldst_s(c, 0x10d509u);
    if ((uint32_t)c->x[9] == 0) { goto L_416d014; }
    g_st16_u(c, 0x2009u);
    g_mov64(c, 0x28u);
    g_ldst_s(c, 0x12d509u);
    if ((uint32_t)c->x[9] == 0) { goto L_416d01c; }
    g_addi64(c, 0x14021u);
    g_st16_u(c, 0x2409u);
    g_addi64(c, 0x14000u);
    goto L_416d024;
L_416cfd8:;
    g_mov64(c, 0x100u);
    g_mov64(c, 0x121u);
    goto L_416d024;
L_416cfe4:;
    g_addi64(c, 0x4000u);
    goto L_416d020;
L_416cfec:;
    g_addi64(c, 0x6000u);
    goto L_416d020;
L_416cff4:;
    g_addi64(c, 0x8000u);
    goto L_416d020;
L_416cffc:;
    g_addi64(c, 0xa000u);
    goto L_416d020;
L_416d004:;
    g_addi64(c, 0xc000u);
    goto L_416d020;
L_416d00c:;
    g_addi64(c, 0xe000u);
    goto L_416d020;
L_416d014:;
    g_addi64(c, 0x10000u);
    goto L_416d020;
L_416d01c:;
    g_addi64(c, 0x12000u);
L_416d020:;
    g_mov64(c, 0x101u);
L_416d024:;
    g_st16_u(c, 0x1fu);
    g_ld16_u(c, 0x28u);
    if ((uint32_t)c->x[8] == 0) { goto L_416d03c; }
    g_addi64(c, 0x2028u);
L_416d034:;
    g_ldst_s(c, 0x25509u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_416d034; }
L_416d03c:;
    return;
}
void f_416d040(Cpu *c) {
    FN_ENTER(0x416d040ull);
L_416d040:;
    g_ld16_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_416d05c; }
    g_addi64(c, 0x2008u);
    c->x[9] = (uint32_t)(0u | 0x3fu);
L_416d050:;
    g_ldst_s(c, 0x1fe0509u);
    g_ldst_s(c, 0x2550au);
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_416d050; }
L_416d05c:;
    return;
}
void f_416d060(Cpu *c) {
    FN_ENTER(0x416d060ull);
L_416d060:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[2] = (uint32_t)(0x16u);
    hle_memcmp(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_416d080(Cpu *c) {
    FN_ENTER(0x416d080ull);
L_416d080:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x416d08cull; f_42c680c(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_416d094(Cpu *c) {
    FN_ENTER(0x416d094ull);
L_416d094:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[0], 1) & 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[0], 2) & 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[0], 3) & 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[0], 4) & 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[0], 5) & 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[0], 6) & 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[0], 7) & 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[0], 8) & 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[0], 9) & 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[0], 10) & 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[0], 11) & 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[0], 12) & 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[0], 13) & 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[0], 14) & 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[0], 15) & 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[0], 16) & 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[0], 17) & 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[0], 18) & 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    return;
}
void f_416d12c(Cpu *c) {
    FN_ENTER(0x416d12cull);
L_416d12c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[2] = (uint32_t)(0x58u);
    g_mov64(c, 0x13u);
    hle_memcpy(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42ca67c(c));
}
void f_416d154(Cpu *c) {
    FN_ENTER(0x416d154ull);
L_416d154:;
    TAIL_CALL(f_42cd07c(c));
}
void f_416d158(Cpu *c) {
    FN_ENTER(0x416d158ull);
L_416d158:;
    g_ldst_s(c, 0x1e1c08u);
    g_ldst_s(c, 0xe0c28u);
    g_ld64_u(c, 0xc08u);
    g_st64_u(c, 0x428u);
    g_ld64_u(c, 0x808u);
    g_st64_u(c, 0x28u);
    g_ld8_u(c, 0x9808u);
    g_mov64(c, 0x20u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_42bc23c(c));
}
void f_416d180(Cpu *c) {
    FN_ENTER(0x416d180ull);
L_416d180:;
    g_ld8_u(c, 0x9800u);
    return;
}
void f_416d188(Cpu *c) {
    FN_ENTER(0x416d188ull);
L_416d188:;
    g_ld8_u(c, 0x9c00u);
    return;
}
void f_416d190(Cpu *c) {
    FN_ENTER(0x416d190ull);
L_416d190:;
    g_ld8_u(c, 0xa000u);
    return;
}
void f_416d198(Cpu *c) {
    FN_ENTER(0x416d198ull);
L_416d198:;
    g_ld8_u(c, 0xa400u);
    return;
}
void f_416d1a0(Cpu *c) {
    FN_ENTER(0x416d1a0ull);
L_416d1a0:;
    g_ld8_u(c, 0xa800u);
    return;
}
void f_416d1a8(Cpu *c) {
    FN_ENTER(0x416d1a8ull);
L_416d1a8:;
    g_ldp64_d(c, 0x10028u);
    g_mov64(c, 0x100u);
    return;
}
void f_416d1b4(Cpu *c) {
    FN_ENTER(0x416d1b4ull);
L_416d1b4:;
    g_ld8_u(c, 0xac08u);
    g_addsub_is(c, 0x291fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_416d1c4(Cpu *c) {
    FN_ENTER(0x416d1c4ull);
L_416d1c4:;
    g_ld8_u(c, 0xb000u);
    return;
}
void f_416d1cc(Cpu *c) {
    FN_ENTER(0x416d1ccull);
L_416d1cc:;
    g_ld8_u(c, 0xb400u);
    return;
}
void f_416d1d4(Cpu *c) {
    FN_ENTER(0x416d1d4ull);
L_416d1d4:;
    g_ld8_u(c, 0xb800u);
    return;
}
void f_416d1dc(Cpu *c) {
    FN_ENTER(0x416d1dcull);
L_416d1dc:;
    g_ld8_u(c, 0xbc00u);
    return;
}
void f_416d1e4(Cpu *c) {
    FN_ENTER(0x416d1e4ull);
L_416d1e4:;
    g_ld8_u(c, 0xc000u);
    return;
}
void f_416d1ec(Cpu *c) {
    FN_ENTER(0x416d1ecull);
L_416d1ec:;
    g_ld8_u(c, 0xc400u);
    return;
}
void f_416d1f4(Cpu *c) {
    FN_ENTER(0x416d1f4ull);
L_416d1f4:;
    g_ld8_u(c, 0xc800u);
    return;
}
void f_416d1fc(Cpu *c) {
    FN_ENTER(0x416d1fcull);
L_416d1fc:;
    g_ld8_u(c, 0xcc00u);
    return;
}
void f_416d204(Cpu *c) {
    FN_ENTER(0x416d204ull);
L_416d204:;
    g_ld8_u(c, 0xd000u);
    return;
}
void f_416d20c(Cpu *c) {
    FN_ENTER(0x416d20cull);
L_416d20c:;
    g_ld8_u(c, 0xd400u);
    return;
}
void f_416d214(Cpu *c) {
    FN_ENTER(0x416d214ull);
L_416d214:;
    g_ld8_u(c, 0xd800u);
    return;
}
void f_416d21c(Cpu *c) {
    FN_ENTER(0x416d21cull);
L_416d21c:;
    g_ld8_u(c, 0xdc00u);
    return;
}
void f_416d224(Cpu *c) {
    FN_ENTER(0x416d224ull);
L_416d224:;
    g_ld8_u(c, 0xe000u);
    return;
}
void f_416d22c(Cpu *c) {
    FN_ENTER(0x416d22cull);
L_416d22c:;
    g_ld8_u(c, 0xe400u);
    return;
}
void f_416d234(Cpu *c) {
    FN_ENTER(0x416d234ull);
L_416d234:;
    g_ld8_u(c, 0xe800u);
    return;
}
void f_416d23c(Cpu *c) {
    FN_ENTER(0x416d23cull);
L_416d23c:;
    g_ld8_u(c, 0xec00u);
    return;
}
void f_416d244(Cpu *c) {
    FN_ENTER(0x416d244ull);
L_416d244:;
    g_ld8_u(c, 0xf000u);
    return;
}
void f_416d24c(Cpu *c) {
    FN_ENTER(0x416d24cull);
L_416d24c:;
    g_ld8_u(c, 0xf400u);
    return;
}
void f_416d254(Cpu *c) {
    FN_ENTER(0x416d254ull);
L_416d254:;
    g_ld8_u(c, 0xf800u);
    return;
}
void f_416d25c(Cpu *c) {
    FN_ENTER(0x416d25cull);
L_416d25c:;
    g_ld8_u(c, 0xfc00u);
    return;
}
void f_416d264(Cpu *c) {
    FN_ENTER(0x416d264ull);
L_416d264:;
    g_ld8_u(c, 0x10000u);
    return;
}
void f_416d26c(Cpu *c) {
    FN_ENTER(0x416d26cull);
L_416d26c:;
    g_ld8_u(c, 0x10400u);
    return;
}
void f_416d274(Cpu *c) {
    FN_ENTER(0x416d274ull);
L_416d274:;
    g_ld8_u(c, 0x10800u);
    return;
}
void f_416d27c(Cpu *c) {
    FN_ENTER(0x416d27cull);
L_416d27c:;
    g_ld8_u(c, 0x10c00u);
    return;
}
void f_416d284(Cpu *c) {
    FN_ENTER(0x416d284ull);
L_416d284:;
    g_ld8_u(c, 0x11000u);
    return;
}
void f_416d28c(Cpu *c) {
    FN_ENTER(0x416d28cull);
L_416d28c:;
    g_ld8_u(c, 0x11400u);
    return;
}
void f_416d294(Cpu *c) {
    FN_ENTER(0x416d294ull);
L_416d294:;
    g_ld8_u(c, 0x11800u);
    return;
}
void f_416d29c(Cpu *c) {
    FN_ENTER(0x416d29cull);
L_416d29c:;
    g_ld8_u(c, 0x11c00u);
    return;
}
void f_416d2a4(Cpu *c) {
    FN_ENTER(0x416d2a4ull);
L_416d2a4:;
    g_ld8_u(c, 0x12000u);
    return;
}
void f_416d2ac(Cpu *c) {
    FN_ENTER(0x416d2acull);
L_416d2ac:;
    g_ld8_u(c, 0x12400u);
    return;
}
void f_416d2b4(Cpu *c) {
    FN_ENTER(0x416d2b4ull);
L_416d2b4:;
    g_ld8_u(c, 0x12800u);
    return;
}
void f_416d2bc(Cpu *c) {
    FN_ENTER(0x416d2bcull);
L_416d2bc:;
    g_ld8_u(c, 0x12c00u);
    return;
}
void f_416d2c4(Cpu *c) {
    FN_ENTER(0x416d2c4ull);
L_416d2c4:;
    g_ld8_u(c, 0x13000u);
    return;
}
void f_416d2cc(Cpu *c) {
    FN_ENTER(0x416d2ccull);
L_416d2cc:;
    g_ld8_u(c, 0x13400u);
    return;
}
void f_416d2d4(Cpu *c) {
    FN_ENTER(0x416d2d4ull);
L_416d2d4:;
    g_ld8_u(c, 0x13800u);
    return;
}
void f_416d2dc(Cpu *c) {
    FN_ENTER(0x416d2dcull);
L_416d2dc:;
    g_ld8_u(c, 0x13c00u);
    return;
}
void f_416d2e4(Cpu *c) {
    FN_ENTER(0x416d2e4ull);
L_416d2e4:;
    g_ld8_u(c, 0x14000u);
    return;
}
void f_416d2ec(Cpu *c) {
    FN_ENTER(0x416d2ecull);
L_416d2ec:;
    g_ld8_u(c, 0x14400u);
    return;
}
void f_416d2f4(Cpu *c) {
    FN_ENTER(0x416d2f4ull);
L_416d2f4:;
    g_ld8_u(c, 0x14800u);
    return;
}
void f_416d2fc(Cpu *c) {
    FN_ENTER(0x416d2fcull);
L_416d2fc:;
    g_ld8_u(c, 0x14c00u);
    return;
}
void f_416d304(Cpu *c) {
    FN_ENTER(0x416d304ull);
L_416d304:;
    g_ld8_u(c, 0x15000u);
    return;
}
void f_416d30c(Cpu *c) {
    FN_ENTER(0x416d30cull);
L_416d30c:;
    g_ld8_u(c, 0x15400u);
    return;
}
void f_416d314(Cpu *c) {
    FN_ENTER(0x416d314ull);
L_416d314:;
    g_ld8_u(c, 0x15800u);
    return;
}
void f_416d31c(Cpu *c) {
    FN_ENTER(0x416d31cull);
L_416d31c:;
    g_ld8_u(c, 0x8u);
    if ((uint32_t)c->x[8] != 0) { goto L_416d39c; }
    g_ld8_u(c, 0x408u);
    if ((uint32_t)c->x[8] != 0) { goto L_416d39c; }
    g_ld8_u(c, 0x808u);
    if ((uint32_t)c->x[8] != 0) { goto L_416d39c; }
    g_ld8_u(c, 0xc08u);
    if ((uint32_t)c->x[8] != 0) { goto L_416d39c; }
    g_ld8_u(c, 0x1008u);
    if ((uint32_t)c->x[8] != 0) { goto L_416d39c; }
    g_ld8_u(c, 0x1408u);
    if ((uint32_t)c->x[8] != 0) { goto L_416d39c; }
    g_ld8_u(c, 0x1808u);
    if ((uint32_t)c->x[8] != 0) { goto L_416d39c; }
    g_ld8_u(c, 0x1c08u);
    if ((uint32_t)c->x[8] != 0) { goto L_416d39c; }
    g_ld8_u(c, 0x2008u);
    if ((uint32_t)c->x[8] != 0) { goto L_416d39c; }
    g_ld8_u(c, 0x2408u);
    if ((uint32_t)c->x[8] != 0) { goto L_416d39c; }
    g_ld8_u(c, 0x2808u);
    if ((uint32_t)c->x[8] != 0) { goto L_416d39c; }
    g_ld8_u(c, 0x2c08u);
    if ((uint32_t)c->x[8] != 0) { goto L_416d39c; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_416d39c; }
    g_ld8_u(c, 0x3408u);
    if ((uint32_t)c->x[8] != 0) { goto L_416d39c; }
    g_ld8_u(c, 0x3808u);
    if ((uint32_t)c->x[8] != 0) { goto L_416d39c; }
    g_ld8_u(c, 0x3c08u);
    if ((uint32_t)c->x[8] == 0) { goto L_416d3b0; }
L_416d39c:;
    g_ld8_u(c, 0x2008u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xc0u);
    g_addsub_is(c, 0x10091fu);
    g_csel(c, 0x20ffe0u);
    return;
L_416d3b0:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_416d3b8(Cpu *c) {
    FN_ENTER(0x416d3b8ull);
L_416d3b8:;
    g_ld8_u(c, 0x8u);
    if ((uint32_t)c->x[8] != 0) { goto L_416d430; }
    g_ld8_u(c, 0x408u);
    if ((uint32_t)c->x[8] != 0) { goto L_416d430; }
    g_ld8_u(c, 0x808u);
    if ((uint32_t)c->x[8] != 0) { goto L_416d430; }
    g_ld8_u(c, 0xc08u);
    if ((uint32_t)c->x[8] != 0) { goto L_416d430; }
    g_ld8_u(c, 0x1008u);
    if ((uint32_t)c->x[8] != 0) { goto L_416d430; }
    g_ld8_u(c, 0x1408u);
    if ((uint32_t)c->x[8] != 0) { goto L_416d430; }
    g_ld8_u(c, 0x1808u);
    if ((uint32_t)c->x[8] != 0) { goto L_416d430; }
    g_ld8_u(c, 0x1c08u);
    if ((uint32_t)c->x[8] != 0) { goto L_416d430; }
    g_ld8_u(c, 0x2008u);
    if ((uint32_t)c->x[8] != 0) { goto L_416d430; }
    g_ld8_u(c, 0x2408u);
    if ((uint32_t)c->x[8] != 0) { goto L_416d430; }
    g_ld8_u(c, 0x2808u);
    if ((uint32_t)c->x[8] != 0) { goto L_416d430; }
    g_ld8_u(c, 0x2c08u);
    if ((uint32_t)c->x[8] != 0) { goto L_416d430; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_416d430; }
    g_ld8_u(c, 0x3408u);
    if ((uint32_t)c->x[8] != 0) { goto L_416d430; }
    g_ld8_u(c, 0x3808u);
    if ((uint32_t)c->x[8] == 0) { goto L_416d438; }
L_416d430:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_416d438:;
    g_ld8_u(c, 0x3c08u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_416d448(Cpu *c) {
    FN_ENTER(0x416d448ull);
L_416d448:;
    g_ld8_u(c, 0x8u);
    if ((uint32_t)c->x[8] != 0) { goto L_416d4c8; }
    g_ld8_u(c, 0x408u);
    if ((uint32_t)c->x[8] != 0) { goto L_416d4c8; }
    g_ld8_u(c, 0x808u);
    if ((uint32_t)c->x[8] != 0) { goto L_416d4c8; }
    g_ld8_u(c, 0xc08u);
    if ((uint32_t)c->x[8] != 0) { goto L_416d4c8; }
    g_ld8_u(c, 0x1008u);
    if ((uint32_t)c->x[8] != 0) { goto L_416d4c8; }
    g_ld8_u(c, 0x1408u);
    if ((uint32_t)c->x[8] != 0) { goto L_416d4c8; }
    g_ld8_u(c, 0x1808u);
    if ((uint32_t)c->x[8] != 0) { goto L_416d4c8; }
    g_ld8_u(c, 0x1c08u);
    if ((uint32_t)c->x[8] != 0) { goto L_416d4c8; }
    g_ld8_u(c, 0x2008u);
    if ((uint32_t)c->x[8] != 0) { goto L_416d4c8; }
    g_ld8_u(c, 0x2408u);
    if ((uint32_t)c->x[8] != 0) { goto L_416d4c8; }
    g_ld8_u(c, 0x2808u);
    if ((uint32_t)c->x[8] != 0) { goto L_416d4c8; }
    g_ld8_u(c, 0x2c08u);
    if ((uint32_t)c->x[8] != 0) { goto L_416d4c8; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_416d4c8; }
    g_ld8_u(c, 0x3408u);
    if ((uint32_t)c->x[8] != 0) { goto L_416d4c8; }
    g_ld8_u(c, 0x3808u);
    if ((uint32_t)c->x[8] != 0) { goto L_416d4c8; }
    g_ld8_u(c, 0x3c08u);
    if ((uint32_t)c->x[8] == 0) { goto L_416d500; }
L_416d4c8:;
    g_ld8_u(c, 0x2008u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xc0u);
    g_addsub_is(c, 0x10091fu);
    if (COND_NE(c)) { goto L_416d4f8; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[2] = (uint32_t)(0u | 0x10u);
    hle_memcmp(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_416d4f8:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_416d500:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_416d508(Cpu *c) {
    FN_ENTER(0x416d508ull);
L_416d508:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x416d514ull; f_42bcc1c(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[0]);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_416d524(Cpu *c) {
    FN_ENTER(0x416d524ull);
L_416d524:;
    g_addi64(c, 0xe07ffu);
    g_st64_u(c, 0x5bf5u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x583e0u);
    g_mov64(c, 0x61u);
    g_mov64(c, 0x55u);
    c->x[30] = 0x416d550ull; f_42c437c(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x416d55cull; f_42c437c(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x416d564ull; f_42c717c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_416d5a4; }
    g_addi64(c, 0x583e0u);
    c->x[30] = 0x416d570ull; f_42c717c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_416d5ac; }
    g_addi64(c, 0x147a0u);
    g_addi64(c, 0x3e2u);
    g_addi64(c, 0x583e3u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldst_s(c, 0x1ec0bbfu);
    c->x[30] = 0x416d58cull; f_42c73ec(c);
    if (c->x[19] == 0) { goto L_416d598; }
    g_ldst_s(c, 0x1ec1ba8u);
    g_st32_u(c, 0x268u);
L_416d598:;
    c->x[8] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[0]);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    goto L_416d5b0;
L_416d5a4:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    goto L_416d5b0;
L_416d5ac:;
    c->x[0] = (uint32_t)(0u | 0x3u);
L_416d5b0:;
    g_ldp64_d(c, 0x357fddu);
    g_ld64_u(c, 0x5bf5u);
    g_ldp64_d(c, 0x317e74u);
    g_addi64(c, 0xe03ffu);
    return;
}
void f_416d5c4(Cpu *c) {
    FN_ENTER(0x416d5c4ull);
L_416d5c4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x416d5d0ull; f_42c0b7c(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_416d5d8(Cpu *c) {
    FN_ENTER(0x416d5d8ull);
L_416d5d8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x416d5e4ull; f_42cb14c(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_416d5ec(Cpu *c) {
    FN_ENTER(0x416d5ecull);
L_416d5ec:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x416d5f8ull; f_42c06cc(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_416d600(Cpu *c) {
    FN_ENTER(0x416d600ull);
L_416d600:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x416d60cull; f_42c8e7c(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_416d614(Cpu *c) {
    FN_ENTER(0x416d614ull);
L_416d614:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x416d620ull; f_42c88cc(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_416d628(Cpu *c) {
    FN_ENTER(0x416d628ull);
L_416d628:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x416d634ull; f_42bbffc(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_416d63c(Cpu *c) {
    FN_ENTER(0x416d63cull);
L_416d63c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x416d648ull; f_42bed5c(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_416d650(Cpu *c) {
    FN_ENTER(0x416d650ull);
L_416d650:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x416d65cull; f_42cc2ac(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_416d664(Cpu *c) {
    FN_ENTER(0x416d664ull);
L_416d664:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x416d670ull; f_42c509c(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_416d678(Cpu *c) {
    FN_ENTER(0x416d678ull);
L_416d678:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x416d684ull; f_42bbfcc(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
