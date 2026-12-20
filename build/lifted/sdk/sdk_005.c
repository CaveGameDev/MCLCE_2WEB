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
void f_40800b0(Cpu *c);
void f_4080134(Cpu *c);
void f_4080b6c(Cpu *c);
void f_4081828(Cpu *c);
void f_40819e4(Cpu *c);
void f_40819f0(Cpu *c);
void f_4081a00(Cpu *c);
void f_4081c48(Cpu *c);
void f_4082358(Cpu *c);
void f_4082414(Cpu *c);
void f_4082464(Cpu *c);
void f_4082554(Cpu *c);
void f_40825e0(Cpu *c);
void f_40825ec(Cpu *c);
void f_4082610(Cpu *c);
void f_4082684(Cpu *c);
void f_408287c(Cpu *c);
void f_4082c54(Cpu *c);
void f_4082e50(Cpu *c);
void f_4083654(Cpu *c);
void f_40838c0(Cpu *c);
void f_4083de0(Cpu *c);
void f_40840d8(Cpu *c);
void f_40841dc(Cpu *c);
void f_40851fc(Cpu *c);
void f_40853b8(Cpu *c);
void f_4085400(Cpu *c);
void f_40854c4(Cpu *c);
void f_408550c(Cpu *c);
void f_40855e4(Cpu *c);
void f_408562c(Cpu *c);
void f_4085720(Cpu *c);
void f_4085768(Cpu *c);
void f_40857fc(Cpu *c);
void f_4085844(Cpu *c);
void f_40858fc(Cpu *c);
void f_4085bdc(Cpu *c);
void f_4085ca0(Cpu *c);
void f_4085cf0(Cpu *c);
void f_4085d94(Cpu *c);
void f_4085dec(Cpu *c);
void f_4085e40(Cpu *c);
void f_4085e90(Cpu *c);
void f_4085edc(Cpu *c);
void f_4085f28(Cpu *c);
void f_4086038(Cpu *c);
void f_40860b0(Cpu *c);
void f_4086108(Cpu *c);
void f_4086178(Cpu *c);
void f_40861c0(Cpu *c);
void f_4086208(Cpu *c);
void f_4086290(Cpu *c);
void f_40863ec(Cpu *c);
void f_40864e4(Cpu *c);
void f_408652c(Cpu *c);
void f_4086574(Cpu *c);
void f_40867b0(Cpu *c);
void f_4086884(Cpu *c);
void f_4086938(Cpu *c);
void f_4086a18(Cpu *c);
void f_4086a98(Cpu *c);
void f_4086b38(Cpu *c);
void f_4086e0c(Cpu *c);
void f_4086e90(Cpu *c);
void f_4086f14(Cpu *c);
void f_4087128(Cpu *c);
void f_4087178(Cpu *c);
void f_40872e0(Cpu *c);
void f_4087310(Cpu *c);
void f_408732c(Cpu *c);
void f_4087340(Cpu *c);
void f_40873b4(Cpu *c);
void f_40873c8(Cpu *c);
void f_4087438(Cpu *c);
void f_4087478(Cpu *c);
void f_4087528(Cpu *c);
void f_4087938(Cpu *c);
void f_4087d90(Cpu *c);
void f_40880c8(Cpu *c);
void f_40882d4(Cpu *c);
void f_40889b8(Cpu *c);
void f_4089000(Cpu *c);
void f_40898c0(Cpu *c);
void f_4089954(Cpu *c);
void f_4089a04(Cpu *c);
void f_408a930(Cpu *c);
void f_408a9f8(Cpu *c);
void f_408aa08(Cpu *c);
void f_408ab14(Cpu *c);
void f_408ac84(Cpu *c);
void f_408ade4(Cpu *c);
void f_408aef0(Cpu *c);
void f_42bc3fc(Cpu *c);
void f_42bc50c(Cpu *c);
void f_42bc5dc(Cpu *c);
void f_42bc8ac(Cpu *c);
void f_42bcc2c(Cpu *c);
void f_42bcc8c(Cpu *c);
void f_42bccac(Cpu *c);
void f_42bcdcc(Cpu *c);
void f_42bcfac(Cpu *c);
void f_42bd15c(Cpu *c);
void f_42bd17c(Cpu *c);
void f_42bd2ec(Cpu *c);
void f_42bd30c(Cpu *c);
void f_42bd3dc(Cpu *c);
void f_42bd54c(Cpu *c);
void f_42bd68c(Cpu *c);
void f_42bd73c(Cpu *c);
void f_42bd75c(Cpu *c);
void f_42bdb4c(Cpu *c);
void f_42bdb6c(Cpu *c);
void f_42bdb8c(Cpu *c);
void f_42be03c(Cpu *c);
void f_42be0ac(Cpu *c);
void f_42be0dc(Cpu *c);
void f_42be29c(Cpu *c);
void f_42be37c(Cpu *c);
void f_42be3cc(Cpu *c);
void f_42be6dc(Cpu *c);
void f_42be72c(Cpu *c);
void f_42be85c(Cpu *c);
void f_42be8bc(Cpu *c);
void f_42beaec(Cpu *c);
void f_42bebbc(Cpu *c);
void f_42bec4c(Cpu *c);
void f_42bed6c(Cpu *c);
void f_42bedcc(Cpu *c);
void f_42bf02c(Cpu *c);
void f_42bf23c(Cpu *c);
void f_42bf2bc(Cpu *c);
void f_42bf3dc(Cpu *c);
void f_42bf51c(Cpu *c);
void f_42bf59c(Cpu *c);
void f_42bf5dc(Cpu *c);
void f_42bf63c(Cpu *c);
void f_42bf66c(Cpu *c);
void f_42bf6cc(Cpu *c);
void f_42bf8dc(Cpu *c);
void f_42bf95c(Cpu *c);
void f_42bfa2c(Cpu *c);
void f_42bfaac(Cpu *c);
void f_42bfb9c(Cpu *c);
void f_42bfd5c(Cpu *c);
void f_42bfd6c(Cpu *c);
void f_42bfd7c(Cpu *c);
void f_42bfe0c(Cpu *c);
void f_42c019c(Cpu *c);
void f_42c01cc(Cpu *c);
void f_42c02cc(Cpu *c);
void f_42c02dc(Cpu *c);
void f_42c054c(Cpu *c);
void f_42c05ec(Cpu *c);
void f_42c073c(Cpu *c);
void f_42c074c(Cpu *c);
void f_42c077c(Cpu *c);
void f_42c0a1c(Cpu *c);
void f_42c0b3c(Cpu *c);
void f_42c0bbc(Cpu *c);
void f_42c0c6c(Cpu *c);
void f_42c0d2c(Cpu *c);
void f_42c0dac(Cpu *c);
void f_42c0e7c(Cpu *c);
void f_42c0f0c(Cpu *c);
void f_42c102c(Cpu *c);
void f_42c117c(Cpu *c);
void f_42c124c(Cpu *c);
void f_42c137c(Cpu *c);
void f_42c143c(Cpu *c);
void f_42c154c(Cpu *c);
void f_42c158c(Cpu *c);
void f_42c15fc(Cpu *c);
void f_42c171c(Cpu *c);
void f_42c173c(Cpu *c);
void f_42c174c(Cpu *c);
void f_42c179c(Cpu *c);
void f_42c186c(Cpu *c);
void f_42c18ac(Cpu *c);
void f_42c19ac(Cpu *c);
void f_42c19dc(Cpu *c);
void f_42c1a9c(Cpu *c);
void f_42c20fc(Cpu *c);
void f_42c212c(Cpu *c);
void f_42c21cc(Cpu *c);
void f_42c23cc(Cpu *c);
void f_42c257c(Cpu *c);
void f_42c25dc(Cpu *c);
void f_42c260c(Cpu *c);
void f_42c27ac(Cpu *c);
void f_42c293c(Cpu *c);
void f_42c2a1c(Cpu *c);
void f_42c2b7c(Cpu *c);
void f_42c313c(Cpu *c);
void f_42c323c(Cpu *c);
void f_42c328c(Cpu *c);
void f_42c33ac(Cpu *c);
void f_42c357c(Cpu *c);
void f_42c35fc(Cpu *c);
void f_42c383c(Cpu *c);
void f_42c396c(Cpu *c);
void f_42c3a0c(Cpu *c);
void f_42c3c3c(Cpu *c);
void f_42c3e3c(Cpu *c);
void f_42c3eec(Cpu *c);
void f_42c40fc(Cpu *c);
void f_42c423c(Cpu *c);
void f_42c42ec(Cpu *c);
void f_42c432c(Cpu *c);
void f_42c444c(Cpu *c);
void f_42c448c(Cpu *c);
void f_42c44ec(Cpu *c);
void f_42c451c(Cpu *c);
void f_42c466c(Cpu *c);
void f_42c469c(Cpu *c);
void f_42c471c(Cpu *c);
void f_42c486c(Cpu *c);
void f_42c493c(Cpu *c);
void f_42c4b2c(Cpu *c);
void f_42c4b7c(Cpu *c);
void f_42c4bfc(Cpu *c);
void f_42c4c3c(Cpu *c);
void f_42c4c4c(Cpu *c);
void f_42c4cbc(Cpu *c);
void f_42c4e3c(Cpu *c);
void f_42c501c(Cpu *c);
void f_42c502c(Cpu *c);
void f_42c50fc(Cpu *c);
void f_42c51cc(Cpu *c);
void f_42c527c(Cpu *c);
void f_42c532c(Cpu *c);
void f_42c547c(Cpu *c);
void f_42c54ac(Cpu *c);
void f_42c54ec(Cpu *c);
void f_42c552c(Cpu *c);
void f_42c554c(Cpu *c);
void f_42c557c(Cpu *c);
void f_42c55cc(Cpu *c);
void f_42c55dc(Cpu *c);
void f_42c573c(Cpu *c);
void f_42c59bc(Cpu *c);
void f_42c5b4c(Cpu *c);
void f_42c5bcc(Cpu *c);
void f_42c5c6c(Cpu *c);
void f_42c5c7c(Cpu *c);
void f_42c5c8c(Cpu *c);
void f_42c5d1c(Cpu *c);
void f_42c5ffc(Cpu *c);
void f_42c60fc(Cpu *c);
void f_42c612c(Cpu *c);
void f_42c61ac(Cpu *c);
void f_42c625c(Cpu *c);
void f_42c62bc(Cpu *c);
void f_42c645c(Cpu *c);
void f_42c648c(Cpu *c);
void f_42c64bc(Cpu *c);
void f_42c654c(Cpu *c);
void f_42c65dc(Cpu *c);
void f_42c673c(Cpu *c);
void f_42c67ac(Cpu *c);
void f_42c67dc(Cpu *c);
void f_42c67ec(Cpu *c);
void f_42c681c(Cpu *c);
void f_42c685c(Cpu *c);
void f_42c68fc(Cpu *c);
void f_42c69ec(Cpu *c);
void f_42c6bac(Cpu *c);
void f_42c6ccc(Cpu *c);
void f_42c6cdc(Cpu *c);
void f_42c6e0c(Cpu *c);
void f_42c6e9c(Cpu *c);
void f_42c6f7c(Cpu *c);
void f_42c6fdc(Cpu *c);
void f_42c700c(Cpu *c);
void f_42c702c(Cpu *c);
void f_42c716c(Cpu *c);
void f_42c737c(Cpu *c);
void f_42c73bc(Cpu *c);
void f_42c73fc(Cpu *c);
void f_42c76dc(Cpu *c);
void f_42c797c(Cpu *c);
void f_42c7bdc(Cpu *c);
void f_42c7c2c(Cpu *c);
void f_42c7c8c(Cpu *c);
void f_42c7d3c(Cpu *c);
void f_42c7efc(Cpu *c);
void f_42c7f5c(Cpu *c);
void f_42c803c(Cpu *c);
void f_42c807c(Cpu *c);
void f_42c83cc(Cpu *c);
void f_42c84ac(Cpu *c);
void f_42c882c(Cpu *c);
void f_42c891c(Cpu *c);
void f_42c89bc(Cpu *c);
void f_42c8b6c(Cpu *c);
void f_42c90ac(Cpu *c);
void f_42c924c(Cpu *c);
void f_42c93ac(Cpu *c);
void f_42c946c(Cpu *c);
void f_42c97cc(Cpu *c);
void f_42c986c(Cpu *c);
void f_42c98ac(Cpu *c);
void f_42c994c(Cpu *c);
void f_42c999c(Cpu *c);
void f_42c9bac(Cpu *c);
void f_42c9ffc(Cpu *c);
void f_42ca39c(Cpu *c);
void f_42ca48c(Cpu *c);
void f_42ca4ac(Cpu *c);
void f_42ca51c(Cpu *c);
void f_42ca62c(Cpu *c);
void f_42ca6ec(Cpu *c);
void f_42ca82c(Cpu *c);
void f_42ca90c(Cpu *c);
void f_42caacc(Cpu *c);
void f_42cab6c(Cpu *c);
void f_42cab8c(Cpu *c);
void f_42cabac(Cpu *c);
void f_42cac9c(Cpu *c);
void f_42caccc(Cpu *c);
void f_42cad2c(Cpu *c);
void f_42cad5c(Cpu *c);
void f_42cad7c(Cpu *c);
void f_42cae8c(Cpu *c);
void f_42caf6c(Cpu *c);
void f_42caf7c(Cpu *c);
void f_42caffc(Cpu *c);
void f_42cb28c(Cpu *c);
void f_42cb37c(Cpu *c);
void f_42cb3dc(Cpu *c);
void f_42cb45c(Cpu *c);
void f_42cb6ac(Cpu *c);
void f_42cb70c(Cpu *c);
void f_42cb75c(Cpu *c);
void f_42cb7ac(Cpu *c);
void f_42cb8fc(Cpu *c);
void f_42cbb5c(Cpu *c);
void f_42cbb8c(Cpu *c);
void f_42cbbac(Cpu *c);
void f_42cbc2c(Cpu *c);
void f_42cbc3c(Cpu *c);
void f_42cbc9c(Cpu *c);
void f_42cbccc(Cpu *c);
void f_42cbe6c(Cpu *c);
void f_42cbebc(Cpu *c);
void f_42cbefc(Cpu *c);
void f_42cbfac(Cpu *c);
void f_42cc0bc(Cpu *c);
void f_42cc12c(Cpu *c);
void f_42cc18c(Cpu *c);
void f_42cc24c(Cpu *c);
void f_42cc55c(Cpu *c);
void f_42cc5ac(Cpu *c);
void f_42cc5fc(Cpu *c);
void f_42cc65c(Cpu *c);
void f_42cc6ac(Cpu *c);
void f_42cc6ec(Cpu *c);
void f_42cc7ac(Cpu *c);
void f_42cc88c(Cpu *c);
void f_42cc8ac(Cpu *c);
void f_42cc91c(Cpu *c);
void f_42cc97c(Cpu *c);
void f_42cc9bc(Cpu *c);
void f_42cc9cc(Cpu *c);
void f_42ccc8c(Cpu *c);
void f_42ccd4c(Cpu *c);
void f_42cce2c(Cpu *c);
void f_42ccf1c(Cpu *c);
void f_42cd04c(Cpu *c);
void f_42cd1ec(Cpu *c);
void f_42cd29c(Cpu *c);
void f_42cd41c(Cpu *c);
void f_42cd46c(Cpu *c);
void f_42cd49c(Cpu *c);
void f_42cd56c(Cpu *c);
void f_42cd70c(Cpu *c);
void f_42cd7ec(Cpu *c);
void f_42cda1c(Cpu *c);
void f_42cdb6c(Cpu *c);
void f_42cdc4c(Cpu *c);
void f_42cdc6c(Cpu *c);
void f_42cde5c(Cpu *c);
void f_42ce2bc(Cpu *c);
void f_42ce2fc(Cpu *c);
void f_42ce4cc(Cpu *c);
void f_42ce52c(Cpu *c);
void f_42ce66c(Cpu *c);
void f_42ce67c(Cpu *c);
void f_42ce6ac(Cpu *c);
void f_4080074(Cpu *c) {
    FN_ENTER(0x4080074ull);
L_4080074:;
    g_ld8_u(c, 0xa008u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_408008c; }
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_4080090; }
    TAIL_CALL(f_42c3c3c(c));
L_408008c:;
    TAIL_CALL(f_42c02cc(c));
L_4080090:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40800b0ull; f_42c293c(c);
    TAIL_CALL(f_40800b0(c));
}
void f_40800b0(Cpu *c) {
    FN_ENTER(0x40800b0ull);
L_40800b0:;
    TAIL_CALL(f_42c20fc(c));
}
void f_40800b4(Cpu *c) {
    FN_ENTER(0x40800b4ull);
L_40800b4:;
    TAIL_CALL(f_42c946c(c));
}
void f_40800b8(Cpu *c) {
    FN_ENTER(0x40800b8ull);
L_40800b8:;
    TAIL_CALL(f_42c20fc(c));
}
void f_40800bc(Cpu *c) {
    FN_ENTER(0x40800bcull);
L_40800bc:;
    TAIL_CALL(f_42c946c(c));
}
void f_40800c0(Cpu *c) {
    FN_ENTER(0x40800c0ull);
L_40800c0:;
    g_ld8_u(c, 0xa028u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_40800ec; }
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_4080114; }
    g_addi64(c, 0x8008u);
    g_addi64(c, 0x18009u);
    c->x[10] = (uint64_t)(0x46bf000ull);
    g_stp64_d(c, 0x50128u);
    g_ld64_u(c, 0x894au);
    goto L_4080100;
L_40800ec:;
    g_addi64(c, 0x8008u);
    g_addi64(c, 0x18009u);
    c->x[10] = (uint64_t)(0x46bf000ull);
    g_stp64_d(c, 0x50128u);
    g_ld64_u(c, 0x1954au);
L_4080100:;
    g_addi64(c, 0x1014au);
    g_stp64_d(c, 0x1010au);
    g_stp64_d(c, 0x903e9u);
    g_stp64_d(c, 0xd03e1u);
    return;
L_4080114:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4080134ull; f_42c293c(c);
    TAIL_CALL(f_4080134(c));
}
void f_4080134(Cpu *c) {
    FN_ENTER(0x4080134ull);
L_4080134:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x382a0u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x4080158ull; f_42cb37c(c);
    g_addi64(c, 0x3c2a0u);
    c->x[30] = 0x4080160ull; f_42c532c(c);
    g_addi64(c, 0x402a0u);
    c->x[30] = 0x4080168ull; f_42c532c(c);
    g_addi64(c, 0x102a8u);
    g_stp64_d(c, 0x55508u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0x156b5u);
    g_st64_u(c, 0x12b4u);
    g_stp32_d(c, 0x1557f3u);
    g_st32_u(c, 0x32bfu);
    g_st8_u(c, 0xd2a8u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4080198(Cpu *c) {
    FN_ENTER(0x4080198ull);
L_4080198:;
    g_st8_u(c, 0xd01fu);
    return;
}
void f_40801a0(Cpu *c) {
    FN_ENTER(0x40801a0ull);
L_40801a0:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x38293u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x40801c4ull; f_42bed6c(c);
    g_ld64_u(c, 0x1688u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_addsub_rs(c, 0x1213fu);
    if (COND_LT(c)) { goto L_40801f4; }
    g_addi64(c, 0x3c296u);
L_40801d8:;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x40801e4ull; f_42c383c(c);
    g_ld64_u(c, 0x1688u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_addsub_rs(c, 0x1213fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_40801d8; }
L_40801f4:;
    g_ld32_u(c, 0x3289u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_ld64_u(c, 0x128bu);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[9]);
    g_addsub_rs(c, 0x1213fu);
    g_csel(c, 0x5a3e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    g_ldst_x(c, 0x71a175u);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addi64(c, 0x40280u);
    g_st32_u(c, 0x2e88u);
    c->x[30] = 0x4080224ull; f_42cc7ac(c);
    g_addi64(c, 0x10295u);
    g_ld64_u(c, 0xe94u);
    goto L_4080240;
L_4080230:;
    g_ld64_u(c, 0xa80u);
    g_addi64(c, 0x18681u);
    c->x[30] = 0x408023cull; f_42c685c(c);
    g_ld64_u(c, 0x694u);
L_4080240:;
    g_addsub_rs(c, 0x1d69fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4080230; }
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_42ccf1c(c));
}
void f_408025c(Cpu *c) {
    FN_ENTER(0x408025cull);
L_408025c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x38293u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x4080280ull; f_42bed6c(c);
    g_ldp32_d(c, 0x155109u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { goto L_40802ec; }
    g_ld32_u(c, 0x328au);
    g_ld64_u(c, 0x128bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[10]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_addsub_rs(c, 0x1255fu);
    g_csel(c, 0x5a7e9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
    g_addi64(c, 0x40280u);
    g_ldst_x(c, 0x71a575u);
    g_st32_u(c, 0x2e88u);
    c->x[30] = 0x40802b8ull; f_42cc7ac(c);
    g_addi64(c, 0x10295u);
    g_ld64_u(c, 0xe94u);
    goto L_40802d4;
L_40802c4:;
    g_ld64_u(c, 0xa80u);
    g_addi64(c, 0x18681u);
    c->x[30] = 0x40802d0ull; f_42c685c(c);
    g_ld64_u(c, 0x694u);
L_40802d4:;
    g_addsub_rs(c, 0x1d69fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_40802c4; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x40802e4ull; f_42ccf1c(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_40802f8;
L_40802ec:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x40802f4ull; f_42ccf1c(c);
    c->x[0] = (uint32_t)(0u | 0u);
L_40802f8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4080308(Cpu *c) {
    FN_ENTER(0x4080308ull);
L_4080308:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x7ffu);
    if (c->x[2] == 0) { goto L_408035c; }
    c->x[20] = (uint64_t)(rt_ticks());
    g_ld64_r(c, 8, 0x46bf098u);
    g_addi64(c, 0x368100u);
    g_mov64(c, 0x41u);
    c->x[30] = 0x4080348ull; f_42c33ac(c);
    c->x[8] = (uint64_t)(c->x[20] + c->x[0]);
    g_addi64(c, 0x1109u);
    c->x[10] = (uint64_t)(0ull | 0x7fffffffffffffffull);
    g_addsub_rs(c, 0x1a93fu);
    g_csel(c, 0x292156u);
L_408035c:;
    g_addi64(c, 0x38274u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x7f6u);
    c->x[30] = 0x408036cull; f_42bed6c(c);
    g_ld64_u(c, 0x1668u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_addsub_rs(c, 0x1213fu);
    if (COND_LT(c)) { goto L_40803cc; }
    if (c->x[22] == 0) { goto L_40803bc; }
    g_addi64(c, 0x3c276u);
L_4080384:;
    c->x[8] = (uint64_t)(rt_ticks());
    g_ld64_u(c, 0x7e9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_GE(c)) { goto L_40803bc; }
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x40803a4ull; f_42c76dc(c);
    g_ld64_u(c, 0x1668u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_addsub_rs(c, 0x1213fu);
    if (COND_LT(c)) { goto L_40803cc; }
    g_ld64_u(c, 0x7e8u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_4080384; }
L_40803bc:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x40803c4ull; f_42ccf1c(c);
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_408042c;
L_40803cc:;
    g_ld32_u(c, 0x3269u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_ld64_u(c, 0x126bu);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[9]);
    g_addsub_rs(c, 0x1213fu);
    g_csel(c, 0x5a3e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    g_ldst_x(c, 0x71a175u);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addi64(c, 0x40260u);
    g_st32_u(c, 0x2e68u);
    c->x[30] = 0x40803fcull; f_42cc7ac(c);
    g_addi64(c, 0x10275u);
    g_ld64_u(c, 0xe73u);
    goto L_4080418;
L_4080408:;
    g_ld64_u(c, 0xa60u);
    g_addi64(c, 0x18661u);
    c->x[30] = 0x4080414ull; f_42c685c(c);
    g_ld64_u(c, 0x673u);
L_4080418:;
    g_addsub_rs(c, 0x1d67fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4080408; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x4080428ull; f_42ccf1c(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
L_408042c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_4080440(Cpu *c) {
    FN_ENTER(0x4080440ull);
L_4080440:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x38293u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x4080464ull; f_42bed6c(c);
    g_ldp32_d(c, 0x155128u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_LT(c)) { goto L_408048c; }
    g_addi64(c, 0x3c296u);
L_4080474:;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4080480ull; f_42c383c(c);
    g_ldp32_d(c, 0x155128u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_4080474; }
L_408048c:;
    g_ld32_u(c, 0x328au);
    g_ld64_u(c, 0x128bu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_addsub_is(c, 0x295fu);
    g_csel(c, 0x5fd08u);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addi64(c, 0x40280u);
    g_ldst_x(c, 0x71a175u);
    g_stp32_d(c, 0x175109u);
    c->x[30] = 0x40804b8ull; f_42cc7ac(c);
    g_addi64(c, 0x10295u);
    g_ld64_u(c, 0xe94u);
    goto L_40804d4;
L_40804c4:;
    g_ld64_u(c, 0xa80u);
    g_addi64(c, 0x18681u);
    c->x[30] = 0x40804d0ull; f_42c685c(c);
    g_ld64_u(c, 0x694u);
L_40804d4:;
    g_addsub_rs(c, 0x1d69fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_40804c4; }
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_42ccf1c(c));
}
void f_40804f0(Cpu *c) {
    FN_ENTER(0x40804f0ull);
L_40804f0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x38293u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x4080514ull; f_42bed6c(c);
    g_ldp32_d(c, 0x155128u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_GE(c)) { goto L_4080580; }
    g_ld32_u(c, 0x328au);
    g_ld64_u(c, 0x128bu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_addsub_is(c, 0x295fu);
    g_csel(c, 0x5fd08u);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addi64(c, 0x40280u);
    g_ldst_x(c, 0x71a175u);
    g_stp32_d(c, 0x175109u);
    c->x[30] = 0x408054cull; f_42cc7ac(c);
    g_addi64(c, 0x10295u);
    g_ld64_u(c, 0xe94u);
    goto L_4080568;
L_4080558:;
    g_ld64_u(c, 0xa80u);
    g_addi64(c, 0x18681u);
    c->x[30] = 0x4080564ull; f_42c685c(c);
    g_ld64_u(c, 0x694u);
L_4080568:;
    g_addsub_rs(c, 0x1d69fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4080558; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x4080578ull; f_42ccf1c(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_408058c;
L_4080580:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4080588ull; f_42ccf1c(c);
    c->x[0] = (uint32_t)(0u | 0u);
L_408058c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_408059c(Cpu *c) {
    FN_ENTER(0x408059cull);
L_408059c:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x7ffu);
    if (c->x[2] == 0) { goto L_40805f0; }
    c->x[20] = (uint64_t)(rt_ticks());
    g_ld64_r(c, 8, 0x46bf098u);
    g_addi64(c, 0x368100u);
    g_mov64(c, 0x41u);
    c->x[30] = 0x40805dcull; f_42c33ac(c);
    c->x[8] = (uint64_t)(c->x[20] + c->x[0]);
    g_addi64(c, 0x1109u);
    c->x[10] = (uint64_t)(0ull | 0x7fffffffffffffffull);
    g_addsub_rs(c, 0x1a93fu);
    g_csel(c, 0x292156u);
L_40805f0:;
    g_addi64(c, 0x38274u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x7f6u);
    c->x[30] = 0x4080600ull; f_42bed6c(c);
    g_ldp32_d(c, 0x154d28u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_LT(c)) { goto L_4080658; }
    if (c->x[22] == 0) { goto L_4080648; }
    g_addi64(c, 0x3c276u);
L_4080614:;
    c->x[8] = (uint64_t)(rt_ticks());
    g_ld64_u(c, 0x7e9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_GE(c)) { goto L_4080648; }
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4080634ull; f_42c76dc(c);
    g_ldp32_d(c, 0x154d28u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_LT(c)) { goto L_4080658; }
    g_ld64_u(c, 0x7e8u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_4080614; }
L_4080648:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4080650ull; f_42ccf1c(c);
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_40806b4;
L_4080658:;
    g_ld32_u(c, 0x326au);
    g_ld64_u(c, 0x126bu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_addsub_is(c, 0x295fu);
    g_csel(c, 0x5fd08u);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addi64(c, 0x40260u);
    g_ldst_x(c, 0x71a175u);
    g_stp32_d(c, 0x174d09u);
    c->x[30] = 0x4080684ull; f_42cc7ac(c);
    g_addi64(c, 0x10275u);
    g_ld64_u(c, 0xe73u);
    goto L_40806a0;
L_4080690:;
    g_ld64_u(c, 0xa60u);
    g_addi64(c, 0x18661u);
    c->x[30] = 0x408069cull; f_42c685c(c);
    g_ld64_u(c, 0x673u);
L_40806a0:;
    g_addsub_rs(c, 0x1d67fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4080690; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x40806b0ull; f_42ccf1c(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
L_40806b4:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40806c8(Cpu *c) {
    FN_ENTER(0x40806c8ull);
L_40806c8:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x38274u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40806ecull; f_42bed6c(c);
    g_ld32_u(c, 0x2e68u);
    if ((uint32_t)c->x[8] != 0) { goto L_408070c; }
    g_addi64(c, 0x40276u);
L_40806f8:;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4080704ull; f_42c383c(c);
    g_ld32_u(c, 0x2e68u);
    if ((uint32_t)c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_40806f8; }
L_408070c:;
    g_lds_u(c, 0x180326au);
    g_ld64_u(c, 0x126bu);
    g_addi64(c, 0x3c260u);
    g_ldp32_d(c, 0x154d28u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_ldst_x(c, 0x5ba96bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1215fu);
    g_csel(c, 0x5a3e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[8]);
    g_stp32_d(c, 0x174d09u);
    g_st64_u(c, 0x2abu);
    c->x[30] = 0x4080740ull; f_42cc7ac(c);
    g_ld64_u(c, 0x675u);
    goto L_4080758;
L_4080748:;
    g_ld64_u(c, 0xaa0u);
    g_addi64(c, 0x186a1u);
    c->x[30] = 0x4080754ull; f_42c685c(c);
    g_ld64_u(c, 0x6b5u);
L_4080758:;
    g_addsub_rs(c, 0x1cebfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4080748; }
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_42ccf1c(c));
}
void f_4080774(Cpu *c) {
    FN_ENTER(0x4080774ull);
L_4080774:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_addi64(c, 0x38293u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4080798ull; f_42bed6c(c);
    g_ld32_u(c, 0x2e88u);
    if ((uint32_t)c->x[8] == 0) { goto L_4080804; }
    g_lds_u(c, 0x180328au);
    g_ld64_u(c, 0x128bu);
    g_addi64(c, 0x3c280u);
    g_ldp32_d(c, 0x155128u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_ldst_x(c, 0x5ba96bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1215fu);
    g_csel(c, 0x5a3e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[8]);
    g_stp32_d(c, 0x175109u);
    g_st64_u(c, 0x2abu);
    c->x[30] = 0x40807d4ull; f_42cc7ac(c);
    g_ld64_u(c, 0x695u);
    goto L_40807ec;
L_40807dc:;
    g_ld64_u(c, 0xaa0u);
    g_addi64(c, 0x186a1u);
    c->x[30] = 0x40807e8ull; f_42c685c(c);
    g_ld64_u(c, 0x6b5u);
L_40807ec:;
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_40807dc; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x40807fcull; f_42ccf1c(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_4080810;
L_4080804:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x408080cull; f_42ccf1c(c);
    c->x[0] = (uint32_t)(0u | 0u);
L_4080810:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4080820(Cpu *c) {
    FN_ENTER(0x4080820ull);
L_4080820:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x7ffu);
    if (c->x[2] == 0) { goto L_4080874; }
    c->x[20] = (uint64_t)(rt_ticks());
    g_ld64_r(c, 8, 0x46bf098u);
    g_addi64(c, 0x368100u);
    g_mov64(c, 0x41u);
    c->x[30] = 0x4080860ull; f_42c33ac(c);
    c->x[8] = (uint64_t)(c->x[20] + c->x[0]);
    g_addi64(c, 0x1109u);
    c->x[10] = (uint64_t)(0ull | 0x7fffffffffffffffull);
    g_addsub_rs(c, 0x1a93fu);
    g_csel(c, 0x292156u);
L_4080874:;
    g_addi64(c, 0x38274u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x7f6u);
    c->x[30] = 0x4080884ull; f_42bed6c(c);
    g_ld32_u(c, 0x2e68u);
    if ((uint32_t)c->x[8] != 0) { goto L_40808d4; }
    if (c->x[22] == 0) { goto L_40808c4; }
    g_addi64(c, 0x40276u);
L_4080894:;
    c->x[8] = (uint64_t)(rt_ticks());
    g_ld64_u(c, 0x7e9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_GE(c)) { goto L_40808c4; }
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x40808b4ull; f_42c76dc(c);
    g_ld32_u(c, 0x2e68u);
    if ((uint32_t)c->x[8] != 0) { goto L_40808d4; }
    g_ld64_u(c, 0x7e8u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_4080894; }
L_40808c4:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x40808ccull; f_42ccf1c(c);
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_4080934;
L_40808d4:;
    g_lds_u(c, 0x180326au);
    g_ld64_u(c, 0x126bu);
    g_addi64(c, 0x3c260u);
    g_ldp32_d(c, 0x154d28u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_ldst_x(c, 0x5ba96bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1215fu);
    g_csel(c, 0x5a3e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[8]);
    g_stp32_d(c, 0x174d09u);
    g_st64_u(c, 0x2abu);
    c->x[30] = 0x4080908ull; f_42cc7ac(c);
    g_ld64_u(c, 0x675u);
    goto L_4080920;
L_4080910:;
    g_ld64_u(c, 0xaa0u);
    g_addi64(c, 0x186a1u);
    c->x[30] = 0x408091cull; f_42c685c(c);
    g_ld64_u(c, 0x6b5u);
L_4080920:;
    g_addsub_rs(c, 0x1cebfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4080910; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x4080930ull; f_42ccf1c(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
L_4080934:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_4080948(Cpu *c) {
    FN_ENTER(0x4080948ull);
L_4080948:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x35u);
    g_addi64(c, 0x382b3u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x408096cull; f_42bed6c(c);
    g_ld32_u(c, 0x2ea8u);
    if ((uint32_t)c->x[8] != 0) { goto L_408098c; }
    g_addi64(c, 0x402b6u);
L_4080978:;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4080984ull; f_42c383c(c);
    g_ld32_u(c, 0x2ea8u);
    if ((uint32_t)c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_4080978; }
L_408098c:;
    g_ld64_u(c, 0x12a8u);
    g_lds_u(c, 0x18032a9u);
    g_mov64(c, 0x260u);
    g_ldst_x(c, 0x5ba508u);
    g_st64_u(c, 0x288u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_42ccf1c(c));
}
void f_40809b0(Cpu *c) {
    FN_ENTER(0x40809b0ull);
L_40809b0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x35u);
    g_addi64(c, 0x382b3u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40809d4ull; f_42bed6c(c);
    g_ld32_u(c, 0x2ea8u);
    if ((uint32_t)c->x[8] == 0) { goto L_40809fc; }
    g_ld64_u(c, 0x12a8u);
    g_lds_u(c, 0x18032a9u);
    g_mov64(c, 0x260u);
    g_ldst_x(c, 0x5ba508u);
    g_st64_u(c, 0x288u);
    c->x[30] = 0x40809f4ull; f_42ccf1c(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_4080a08;
L_40809fc:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4080a04ull; f_42ccf1c(c);
    c->x[0] = (uint32_t)(0u | 0u);
L_4080a08:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4080a18(Cpu *c) {
    FN_ENTER(0x4080a18ull);
L_4080a18:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x7ffu);
    if (c->x[2] == 0) { goto L_4080a6c; }
    c->x[21] = (uint64_t)(rt_ticks());
    g_ld64_r(c, 8, 0x46bf098u);
    g_addi64(c, 0x368100u);
    g_mov64(c, 0x41u);
    c->x[30] = 0x4080a58ull; f_42c33ac(c);
    c->x[8] = (uint64_t)(c->x[21] + c->x[0]);
    g_addi64(c, 0x1109u);
    c->x[10] = (uint64_t)(0ull | 0x7fffffffffffffffull);
    g_addsub_rs(c, 0x1a93fu);
    g_csel(c, 0x292156u);
L_4080a6c:;
    g_addi64(c, 0x38295u);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x7f6u);
    c->x[30] = 0x4080a7cull; f_42bed6c(c);
    g_ld32_u(c, 0x2e88u);
    if ((uint32_t)c->x[8] != 0) { goto L_4080acc; }
    if (c->x[22] == 0) { goto L_4080abc; }
    g_addi64(c, 0x40296u);
L_4080a8c:;
    c->x[8] = (uint64_t)(rt_ticks());
    g_ld64_u(c, 0x7e9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_GE(c)) { goto L_4080abc; }
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4080aacull; f_42c76dc(c);
    g_ld32_u(c, 0x2e88u);
    if ((uint32_t)c->x[8] != 0) { goto L_4080acc; }
    g_ld64_u(c, 0x7e8u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_4080a8c; }
L_4080abc:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4080ac4ull; f_42ccf1c(c);
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_4080ae8;
L_4080acc:;
    g_ld64_u(c, 0x1288u);
    g_lds_u(c, 0x1803289u);
    g_mov64(c, 0x2a0u);
    g_ldst_x(c, 0x5ba508u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x4080ae4ull; f_42ccf1c(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
L_4080ae8:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_4080afc(Cpu *c) {
    FN_ENTER(0x4080afcull);
L_4080afc:;
    g_addsub_is(c, 0x485fu);
    if (COND_EQ(c)) { goto L_4080b24; }
    g_addsub_is(c, 0x285fu);
    if (COND_NE(c)) { goto L_4080b4c; }
    g_addi64(c, 0x8008u);
    g_addi64(c, 0x18009u);
    c->x[10] = (uint64_t)(0x46be000ull);
    g_stp64_d(c, 0x50128u);
    g_ld64_u(c, 0x47d4au);
    goto L_4080b38;
L_4080b24:;
    g_addi64(c, 0x8008u);
    g_addi64(c, 0x18009u);
    c->x[10] = (uint64_t)(0x46be000ull);
    g_stp64_d(c, 0x50128u);
    g_ld64_u(c, 0x7214au);
L_4080b38:;
    g_addi64(c, 0x1014au);
    g_stp64_d(c, 0x1010au);
    g_stp64_d(c, 0x903e9u);
    g_stp64_d(c, 0xd03e1u);
    return;
L_4080b4c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4080b6cull; f_42c293c(c);
    TAIL_CALL(f_4080b6c(c));
}
void f_4080b6c(Cpu *c) {
    FN_ENTER(0x4080b6cull);
L_4080b6c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8268u);
    g_stp64_d(c, 0x74fffu);
    g_ldst_s(c, 0x28cc1fu);
    g_stp64_d(c, 0x34d08u);
    g_st64_u(c, 0x127fu);
    c->x[30] = 0x4080b94ull; f_42cb37c(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2e7fu);
    g_st8_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4080bac(Cpu *c) {
    FN_ENTER(0x4080bacull);
L_4080bac:;
    g_st8_u(c, 0x1fu);
    return;
}
void f_4080bb4(Cpu *c) {
    FN_ENTER(0x4080bb4ull);
L_4080bb4:;
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint64_t)(0ull | 0x7fffffffffffffffull);
    TAIL_CALL(f_42c9bac(c));
}
void f_4080bc4(Cpu *c) {
    FN_ENTER(0x4080bc4ull);
L_4080bc4:;
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    TAIL_CALL(f_42c9bac(c));
}
void f_4080bd4(Cpu *c) {
    FN_ENTER(0x4080bd4ull);
L_4080bd4:;
    g_mov64(c, 0x28u);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x102u);
    TAIL_CALL(f_42c9bac(c));
}
void f_4080be8(Cpu *c) {
    FN_ENTER(0x4080be8ull);
L_4080be8:;
    return;
}
void f_4080bec(Cpu *c) {
    FN_ENTER(0x4080becull);
L_4080bec:;
    g_ldst_s(c, 0x8dc28u);
    g_ldst_s(c, 0x8dc09u);
    g_st64_u(c, 0x29u);
    g_st64_u(c, 0x500u);
    g_ld64_u(c, 0x9u);
    g_st64_u(c, 0x521u);
    g_st64_u(c, 0x8u);
    g_st64_u(c, 0x1020u);
    return;
}
void f_4080c10(Cpu *c) {
    FN_ENTER(0x4080c10ull);
L_4080c10:;
    g_ld64_u(c, 0x1409u);
    g_addi64(c, 0x8008u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_4080c3c; }
    g_ldp64_d(c, 0x30149u);
    g_ld64_u(c, 0x14bu);
    g_st64_u(c, 0x52au);
    g_ld64_u(c, 0x409u);
    g_st64_u(c, 0x149u);
    g_st64_u(c, 0x568u);
    g_st64_u(c, 0x40bu);
L_4080c3c:;
    g_st64_u(c, 0x141fu);
    return;
}
void f_4080c44(Cpu *c) {
    FN_ENTER(0x4080c44ull);
L_4080c44:;
    g_addi64(c, 0x8008u);
    goto L_4080c70;
L_4080c4c:;
    g_st64_u(c, 0x113fu);
    g_ld64_u(c, 0x809u);
    g_ldp64_d(c, 0x1256au);
    g_ld64_u(c, 0x16cu);
    g_st64_u(c, 0x54bu);
    g_ld64_u(c, 0x12au);
    g_st64_u(c, 0x16au);
    g_st64_u(c, 0x589u);
    g_st64_u(c, 0x12cu);
L_4080c70:;
    g_ld64_u(c, 0x809u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4080c4c; }
    return;
}
void f_4080c80(Cpu *c) {
    FN_ENTER(0x4080c80ull);
L_4080c80:;
    g_ld64_u(c, 0x829u);
    g_addi64(c, 0x8008u);
    g_addi64(c, 0x802au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_4080ca8; }
L_4080c94:;
    g_st64_u(c, 0x1128u);
    g_ld64_u(c, 0x529u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4080c94; }
    g_ld64_u(c, 0x829u);
L_4080ca8:;
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_4080ce4; }
    g_ld64_u(c, 0x12cu);
    g_ld64_u(c, 0x14bu);
    g_st64_u(c, 0x58au);
    g_ld64_u(c, 0x12cu);
    g_st64_u(c, 0x14cu);
    g_st64_u(c, 0x569u);
    g_st64_u(c, 0x12bu);
    g_ld64_u(c, 0x10au);
    g_st64_u(c, 0x12au);
    g_st64_u(c, 0x568u);
    g_ld64_u(c, 0x10au);
    g_st64_u(c, 0x549u);
    g_st64_u(c, 0x10bu);
L_4080ce4:;
    return;
}
void f_4080ce8(Cpu *c) {
    FN_ENTER(0x4080ce8ull);
L_4080ce8:;
    g_st64_u(c, 0x1c01u);
    return;
}
void f_4080cf0(Cpu *c) {
    FN_ENTER(0x4080cf0ull);
L_4080cf0:;
    g_ld64_u(c, 0x1c00u);
    return;
}
void f_4080cf8(Cpu *c) {
    FN_ENTER(0x4080cf8ull);
L_4080cf8:;
    g_addi64(c, 0x8008u);
    g_addi64(c, 0x18009u);
    c->x[10] = (uint64_t)(0x46bf000ull);
    g_stp64_d(c, 0x50128u);
    g_ld64_u(c, 0x194au);
    g_stp64_d(c, 0x903e9u);
    g_addi64(c, 0x1014au);
    g_stp64_d(c, 0x1010au);
    g_st32_u(c, 0x3001u);
    g_st64_u(c, 0x1c1fu);
    return;
}
void f_4080d24(Cpu *c) {
    FN_ENTER(0x4080d24ull);
L_4080d24:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x182a0u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x4080d48ull; f_42cb37c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    g_st8_u(c, 0x6a8u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_stp32_d(c, 0x357f3u);
    g_st64_u(c, 0xabfu);
    g_st8_u(c, 0x2a8u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4080d70(Cpu *c) {
    FN_ENTER(0x4080d70ull);
L_4080d70:;
    g_st8_u(c, 0x1fu);
    return;
}
void f_4080d78(Cpu *c) {
    FN_ENTER(0x4080d78ull);
L_4080d78:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(c->tpidrro);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xfd14u);
    g_ld8_u(c, 0x668u);
    if ((uint32_t)c->x[8] == 0) { goto L_4080db8; }
    g_mov64(c, 0x275u);
    g_ldst_s(c, 0x10dea8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_4080dc4; }
    g_addi64(c, 0x18260u);
    c->x[30] = 0x4080db4ull; f_42bed6c(c);
    goto L_4080dc4;
L_4080db8:;
    g_addi64(c, 0x18260u);
    c->x[30] = 0x4080dc0ull; f_42bed6c(c);
    g_addi64(c, 0x10275u);
L_4080dc4:;
    g_ld32_u(c, 0xa68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0xa68u);
    g_st64_u(c, 0x2b4u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4080de4(Cpu *c) {
    FN_ENTER(0x4080de4ull);
L_4080de4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(c->tpidrro);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xfd14u);
    g_ld8_u(c, 0x668u);
    if ((uint32_t)c->x[8] == 0) { goto L_4080e28; }
    g_mov64(c, 0x275u);
    g_ldst_s(c, 0x10dea8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_4080e38; }
    g_addi64(c, 0x18260u);
    c->x[30] = 0x4080e20ull; f_42c0bbc(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_4080e38; }
    goto L_4080e50;
L_4080e28:;
    g_addi64(c, 0x18260u);
    c->x[30] = 0x4080e30ull; f_42c0bbc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4080e50; }
    g_addi64(c, 0x10275u);
L_4080e38:;
    g_ld32_u(c, 0xa68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0xa68u);
    g_st64_u(c, 0x2b4u);
    goto L_4080e54;
L_4080e50:;
    c->x[0] = (uint32_t)(0u | 0u);
L_4080e54:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4080e64(Cpu *c) {
    FN_ENTER(0x4080e64ull);
L_4080e64:;
    g_ld32_u(c, 0x808u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x808u);
    if ((uint32_t)c->x[8] == 0) { goto L_4080e78; }
    return;
L_4080e78:;
    g_st64_u(c, 0x81fu);
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42ccf1c(c));
}
void f_4080e84(Cpu *c) {
    FN_ENTER(0x4080e84ull);
L_4080e84:;
    g_ld64_u(c, 0x808u);
    c->x[9] = (uint64_t)(c->tpidrro);
    g_ld64_u(c, 0xfd29u);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_4080e9c(Cpu *c) {
    FN_ENTER(0x4080e9cull);
L_4080e9c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    c->x[0] = 0x468e0c8ull;
    g_mov64(c, 0x33u);
    c->x[30] = 0x4080ec0ull; f_42c54ec(c);
    c->x[8] = (uint64_t)(0x46c6000ull);
    g_ld8_u(c, 0x74108u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4080ee4; }
    c->x[21] = 0x46c61d0ull;
    g_addi64(c, 0x42a0u);
    c->x[30] = 0x4080edcull; f_42c59bc(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2a8u);
L_4080ee4:;
    c->x[8] = 0x46c61d0ull;
    g_addi64(c, 0x4100u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x4080efcull; f_42c7bdc(c);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(0x468e000ull);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0xc8000u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_4080f14(Cpu *c) {
    FN_ENTER(0x4080f14ull);
L_4080f14:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x20260u);
    c->x[30] = 0x4080f2cull; f_42cb37c(c);
    g_addi64(c, 0x24260u);
    c->x[30] = 0x4080f34ull; f_42c532c(c);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x4080f3cull; f_42c532c(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0xe7fu);
    g_ldst_s(c, 0xc0e7fu);
    g_ldst_s(c, 0x40e7fu);
    g_st8_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4080f5c(Cpu *c) {
    FN_ENTER(0x4080f5cull);
L_4080f5c:;
    g_st8_u(c, 0x1fu);
    return;
}
void f_4080f64(Cpu *c) {
    FN_ENTER(0x4080f64ull);
L_4080f64:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x20293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4080f84ull; f_42bed6c(c);
    g_ldp32_d(c, 0x75128u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_4080fcc; }
    g_ld32_u(c, 0xa88u);
    g_addi64(c, 0x24295u);
L_4080f9c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    g_st32_u(c, 0xa88u);
    c->x[30] = 0x4080fb0ull; f_42c383c(c);
    g_ldp32_d(c, 0x55128u);
    g_ld32_u(c, 0x128au);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[9]);
    g_st32_u(c, 0xa88u);
    g_addsub_is(c, 0x93fu);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_4080f9c; }
L_4080fcc:;
    g_ld32_u(c, 0x688u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x688u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42ccf1c(c));
}
void f_4080fec(Cpu *c) {
    FN_ENTER(0x4080fecull);
L_4080fec:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x20293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4081008ull; f_42bed6c(c);
    g_ldp32_d(c, 0x75128u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_4081028; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x4081020ull; f_42ccf1c(c);
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_4081040;
L_4081028:;
    g_ld32_u(c, 0x688u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x688u);
    c->x[30] = 0x408103cull; f_42ccf1c(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
L_4081040:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_408104c(Cpu *c) {
    FN_ENTER(0x408104cull);
L_408104c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x20293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4081068ull; f_42bed6c(c);
    g_ld32_u(c, 0x688u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x688u);
    if ((uint32_t)c->x[8] != 0) { goto L_40810a4; }
    g_ld32_u(c, 0x1288u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_4081090; }
    g_addi64(c, 0x28280u);
    c->x[30] = 0x408108cull; f_42ca39c(c);
    goto L_40810a4;
L_4081090:;
    g_ld32_u(c, 0xa88u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_40810a4; }
    g_addi64(c, 0x24280u);
    c->x[30] = 0x40810a4ull; f_42cc7ac(c);
L_40810a4:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42ccf1c(c));
}
void f_40810b4(Cpu *c) {
    FN_ENTER(0x40810b4ull);
L_40810b4:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(c->tpidrro);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x20274u);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0xfd16u);
    c->x[30] = 0x40810dcull; f_42bed6c(c);
    g_ld64_u(c, 0xe68u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_EQ(c)) { goto L_4081144; }
    g_ld32_u(c, 0x669u);
    g_ld32_u(c, 0xe68u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_4081134; }
    g_ld32_u(c, 0x1269u);
    g_addi64(c, 0x28275u);
L_4081104:;
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_st32_u(c, 0x1268u);
    c->x[30] = 0x4081118ull; f_42c383c(c);
    g_ldp32_d(c, 0x74d28u);
    g_ld32_u(c, 0x66au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[10]);
    g_st32_u(c, 0x1269u);
    g_addsub_is(c, 0x95fu);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_4081104; }
L_4081134:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0xe68u);
    g_st64_u(c, 0xe76u);
    goto L_4081150;
L_4081144:;
    g_ld32_u(c, 0xe68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0xe68u);
L_4081150:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_42ccf1c(c));
}
void f_4081164(Cpu *c) {
    FN_ENTER(0x4081164ull);
L_4081164:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(c->tpidrro);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x20293u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0xfd15u);
    c->x[30] = 0x408118cull; f_42bed6c(c);
    g_ld64_u(c, 0xe88u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_40811b4; }
    g_ld32_u(c, 0x689u);
    g_ld32_u(c, 0xe88u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_40811d0; }
    c->x[20] = (uint32_t)(0u | 0u);
    goto L_40811c4;
L_40811b4:;
    g_ld32_u(c, 0xe88u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0xe88u);
    c->x[20] = (uint32_t)(0u | 0x1u);
L_40811c4:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x40811ccull; f_42ccf1c(c);
    goto L_40811e8;
L_40811d0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0xe95u);
    g_st32_u(c, 0xe88u);
    c->x[30] = 0x40811e4ull; f_42ccf1c(c);
    c->x[20] = (uint32_t)(0u | 0x1u);
L_40811e8:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40811fc(Cpu *c) {
    FN_ENTER(0x40811fcull);
L_40811fc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x20293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4081218ull; f_42bed6c(c);
    g_ld32_u(c, 0xe88u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0xe88u);
    if ((uint32_t)c->x[8] != 0) { goto L_4081258; }
    g_ld32_u(c, 0x1288u);
    g_st64_u(c, 0xe9fu);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_4081244; }
    g_addi64(c, 0x28280u);
    c->x[30] = 0x4081240ull; f_42ca39c(c);
    goto L_4081258;
L_4081244:;
    g_ld32_u(c, 0xa88u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_4081258; }
    g_addi64(c, 0x24280u);
    c->x[30] = 0x4081258ull; f_42cc7ac(c);
L_4081258:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42ccf1c(c));
}
void f_4081268(Cpu *c) {
    FN_ENTER(0x4081268ull);
L_4081268:;
    g_ld32_u(c, 0x408u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x26ffe0u);
    return;
}
void f_4081278(Cpu *c) {
    FN_ENTER(0x4081278ull);
L_4081278:;
    g_ld64_u(c, 0xc08u);
    c->x[9] = (uint64_t)(c->tpidrro);
    g_ld64_u(c, 0xfd29u);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_4081290(Cpu *c) {
    FN_ENTER(0x4081290ull);
L_4081290:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x1c2a0u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x40812b4ull; f_42cb37c(c);
    g_addi64(c, 0x202a0u);
    c->x[30] = 0x40812bcull; f_42c532c(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0x156b5u);
    g_stp32_d(c, 0xb5674u);
    g_st8_u(c, 0x42a8u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40812dc(Cpu *c) {
    FN_ENTER(0x40812dcull);
L_40812dc:;
    g_st8_u(c, 0x401fu);
    return;
}
void f_40812e4(Cpu *c) {
    FN_ENTER(0x40812e4ull);
L_40812e4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x1c293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4081304ull; f_42bed6c(c);
    g_ld32_u(c, 0x1688u);
    if ((uint32_t)c->x[8] != 0) { goto L_4081324; }
    g_addi64(c, 0x20295u);
L_4081310:;
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x408131cull; f_42c383c(c);
    g_ld32_u(c, 0x1688u);
    if ((uint32_t)c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_4081310; }
L_4081324:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x1688u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42ccf1c(c));
}
void f_4081340(Cpu *c) {
    FN_ENTER(0x4081340ull);
L_4081340:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x1c293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x408135cull; f_42bed6c(c);
    g_ld32_u(c, 0x1688u);
    if ((uint32_t)c->x[8] == 0) { goto L_408137c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x1688u);
    c->x[30] = 0x4081374ull; f_42ccf1c(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_4081388;
L_408137c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4081384ull; f_42ccf1c(c);
    c->x[0] = (uint32_t)(0u | 0u);
L_4081388:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4081394(Cpu *c) {
    FN_ENTER(0x4081394ull);
L_4081394:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x7ffu);
    if (c->x[1] == 0) { goto L_40813dc; }
    c->x[20] = (uint64_t)(rt_ticks());
    g_ld64_r(c, 8, 0x46bf098u);
    g_addi64(c, 0x368100u);
    c->x[30] = 0x40813c8ull; f_42c33ac(c);
    c->x[8] = (uint64_t)(c->x[20] + c->x[0]);
    g_addi64(c, 0x1109u);
    c->x[10] = (uint64_t)(0ull | 0x7fffffffffffffffull);
    g_addsub_rs(c, 0x1a93fu);
    g_csel(c, 0x292155u);
L_40813dc:;
    g_addi64(c, 0x1c274u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x7f5u);
    c->x[30] = 0x40813ecull; f_42bed6c(c);
    g_ld32_u(c, 0x1668u);
    if ((uint32_t)c->x[8] != 0) { goto L_408143c; }
    if (c->x[21] == 0) { goto L_408142c; }
    g_addi64(c, 0x20275u);
L_40813fc:;
    c->x[8] = (uint64_t)(rt_ticks());
    g_ld64_u(c, 0x7e9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_GE(c)) { goto L_408142c; }
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x408141cull; f_42c76dc(c);
    g_ld32_u(c, 0x1668u);
    if ((uint32_t)c->x[8] != 0) { goto L_408143c; }
    g_ld64_u(c, 0x7e8u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_40813fc; }
L_408142c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4081434ull; f_42ccf1c(c);
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_4081450;
L_408143c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_mov64(c, 0x280u);
    g_st32_u(c, 0x1668u);
    c->x[30] = 0x408144cull; f_42ccf1c(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
L_4081450:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4081460(Cpu *c) {
    FN_ENTER(0x4081460ull);
L_4081460:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x1c293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4081480ull; f_42bed6c(c);
    g_ld32_u(c, 0x1688u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_addi64(c, 0x20280u);
    g_st32_u(c, 0x1688u);
    c->x[30] = 0x4081494ull; f_42ca39c(c);
    g_ld64_u(c, 0x695u);
    goto L_40814ac;
L_408149c:;
    g_ld64_u(c, 0xaa0u);
    g_addi64(c, 0x186a1u);
    c->x[30] = 0x40814a8ull; f_42c685c(c);
    g_ld64_u(c, 0x6b5u);
L_40814ac:;
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_408149c; }
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42ccf1c(c));
}
void f_40814c8(Cpu *c) {
    FN_ENTER(0x40814c8ull);
L_40814c8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x1c293u);
    g_mov64(c, 0x260u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x40814ecull; f_42bed6c(c);
    g_ld32_u(c, 0x1688u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[21]);
    g_addi64(c, 0x20280u);
    g_st32_u(c, 0x1688u);
    c->x[30] = 0x4081500ull; f_42cc7ac(c);
    g_ld64_u(c, 0x695u);
    goto L_4081518;
L_4081508:;
    g_ld64_u(c, 0xaa0u);
    g_addi64(c, 0x186a1u);
    c->x[30] = 0x4081514ull; f_42c685c(c);
    g_ld64_u(c, 0x6b5u);
L_4081518:;
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4081508; }
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42ccf1c(c));
}
void f_4081534(Cpu *c) {
    FN_ENTER(0x4081534ull);
L_4081534:;
    g_ld32_u(c, 0x1400u);
    return;
}
void f_408153c(Cpu *c) {
    FN_ENTER(0x408153cull);
L_408153c:;
    g_addi64(c, 0x8008u);
    g_addi64(c, 0x18009u);
    c->x[10] = (uint64_t)(0x46bd000ull);
    g_stp64_d(c, 0x50128u);
    g_ld64_u(c, 0x5fd4au);
    g_stp64_d(c, 0x903e9u);
    g_addi64(c, 0x1014au);
    g_stp64_d(c, 0xd03e1u);
    g_stp64_d(c, 0x1010au);
    return;
}
void f_4081564(Cpu *c) {
    FN_ENTER(0x4081564ull);
L_4081564:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_r(c, 14, 0x46bf098u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[6]);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x8au);
    g_mov64(c, 0x6bu);
    g_mov64(c, 0x4cu);
    g_mov64(c, 0x2du);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x1a2u);
    g_mov64(c, 0x183u);
    g_mov64(c, 0x164u);
    g_mov64(c, 0x145u);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_addi64(c, 0x681ceu);
    g_mov64(c, 0x1c0u);
    c->x[30] = 0x40815b4ull; f_42c186c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40815c0(Cpu *c) {
    FN_ENTER(0x40815c0ull);
L_40815c0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_r(c, 14, 0x46bf098u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x89u);
    g_mov64(c, 0x6au);
    g_mov64(c, 0x4bu);
    g_mov64(c, 0x2cu);
    g_mov64(c, 0xdu);
    g_addi64(c, 0x681c0u);
    g_mov64(c, 0x1a1u);
    g_mov64(c, 0x182u);
    g_mov64(c, 0x163u);
    g_mov64(c, 0x144u);
    g_mov64(c, 0x125u);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[30] = 0x4081608ull; f_42cb75c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4081614(Cpu *c) {
    FN_ENTER(0x4081614ull);
L_4081614:;
    g_ld64_r(c, 9, 0x46bf098u);
    g_mov64(c, 0x8u);
    g_addi64(c, 0x68120u);
    g_mov64(c, 0x101u);
    TAIL_CALL(f_42c502c(c));
}
void f_408162c(Cpu *c) {
    FN_ENTER(0x408162cull);
L_408162c:;
    g_ld64_r(c, 9, 0x46bf098u);
    g_mov64(c, 0x8u);
    g_addi64(c, 0x68120u);
    g_mov64(c, 0x101u);
    TAIL_CALL(f_42ccd4c(c));
}
void f_4081644(Cpu *c) {
    FN_ENTER(0x4081644ull);
L_4081644:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    if (c->x[1] == 0) { goto L_40817f4; }
    g_ld8_u(c, 0x28u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    if ((uint32_t)c->x[8] == 0) { goto L_40817d8; }
    g_ld8_u(c, 0x428u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    if ((uint32_t)c->x[8] == 0) { goto L_40817d8; }
    g_ld8_u(c, 0x828u);
    c->x[2] = (uint32_t)(0u | 0x3u);
    if ((uint32_t)c->x[8] == 0) { goto L_40817d8; }
    g_ld8_u(c, 0xc28u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    if ((uint32_t)c->x[8] == 0) { goto L_40817d8; }
    g_ld8_u(c, 0x1028u);
    c->x[2] = (uint32_t)(0x5u);
    if ((uint32_t)c->x[8] == 0) { goto L_40817d8; }
    g_ld8_u(c, 0x1428u);
    c->x[2] = (uint32_t)(0u | 0x6u);
    if ((uint32_t)c->x[8] == 0) { goto L_40817d8; }
    g_ld8_u(c, 0x1828u);
    c->x[2] = (uint32_t)(0u | 0x7u);
    if ((uint32_t)c->x[8] == 0) { goto L_40817d8; }
    g_ld8_u(c, 0x1c28u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_40817d8; }
    g_ld8_u(c, 0x2028u);
    c->x[2] = (uint32_t)(0x9u);
    if ((uint32_t)c->x[8] == 0) { goto L_40817d8; }
    g_ld8_u(c, 0x2428u);
    c->x[2] = (uint32_t)(0xau);
    if ((uint32_t)c->x[8] == 0) { goto L_40817d8; }
    g_ld8_u(c, 0x2828u);
    c->x[2] = (uint32_t)(0xbu);
    if ((uint32_t)c->x[8] == 0) { goto L_40817d8; }
    g_ld8_u(c, 0x2c28u);
    c->x[2] = (uint32_t)(0u | 0xcu);
    if ((uint32_t)c->x[8] == 0) { goto L_40817d8; }
    g_ld8_u(c, 0x3028u);
    c->x[2] = (uint32_t)(0xdu);
    if ((uint32_t)c->x[8] == 0) { goto L_40817d8; }
    g_ld8_u(c, 0x3428u);
    c->x[2] = (uint32_t)(0u | 0xeu);
    if ((uint32_t)c->x[8] == 0) { goto L_40817d8; }
    g_ld8_u(c, 0x3828u);
    c->x[2] = (uint32_t)(0u | 0xfu);
    if ((uint32_t)c->x[8] == 0) { goto L_40817d8; }
    g_ld8_u(c, 0x3c28u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    if ((uint32_t)c->x[8] == 0) { goto L_40817d8; }
    g_ld8_u(c, 0x4028u);
    c->x[2] = (uint32_t)(0x11u);
    if ((uint32_t)c->x[8] == 0) { goto L_40817d8; }
    g_ld8_u(c, 0x4428u);
    c->x[2] = (uint32_t)(0x12u);
    if ((uint32_t)c->x[8] == 0) { goto L_40817d8; }
    g_ld8_u(c, 0x4828u);
    c->x[2] = (uint32_t)(0x13u);
    if ((uint32_t)c->x[8] == 0) { goto L_40817d8; }
    g_ld8_u(c, 0x4c28u);
    c->x[2] = (uint32_t)(0x14u);
    if ((uint32_t)c->x[8] == 0) { goto L_40817d8; }
    g_ld8_u(c, 0x5028u);
    c->x[2] = (uint32_t)(0x15u);
    if ((uint32_t)c->x[8] == 0) { goto L_40817d8; }
    g_ld8_u(c, 0x5428u);
    c->x[2] = (uint32_t)(0x16u);
    if ((uint32_t)c->x[8] == 0) { goto L_40817d8; }
    g_ld8_u(c, 0x5828u);
    c->x[2] = (uint32_t)(0x17u);
    if ((uint32_t)c->x[8] == 0) { goto L_40817d8; }
    g_ld8_u(c, 0x5c28u);
    c->x[2] = (uint32_t)(0u | 0x18u);
    if ((uint32_t)c->x[8] == 0) { goto L_40817d8; }
    g_ld8_u(c, 0x6028u);
    c->x[2] = (uint32_t)(0x19u);
    if ((uint32_t)c->x[8] == 0) { goto L_40817d8; }
    g_ld8_u(c, 0x6428u);
    c->x[2] = (uint32_t)(0x1au);
    if ((uint32_t)c->x[8] == 0) { goto L_40817d8; }
    g_ld8_u(c, 0x6828u);
    c->x[2] = (uint32_t)(0x1bu);
    if ((uint32_t)c->x[8] == 0) { goto L_40817d8; }
    g_ld8_u(c, 0x6c28u);
    c->x[2] = (uint32_t)(0u | 0x1cu);
    if ((uint32_t)c->x[8] == 0) { goto L_40817d8; }
    g_ld8_u(c, 0x7028u);
    c->x[2] = (uint32_t)(0x1du);
    if ((uint32_t)c->x[8] == 0) { goto L_40817d8; }
    g_ld8_u(c, 0x7428u);
    c->x[2] = (uint32_t)(0u | 0x1eu);
    if ((uint32_t)c->x[8] == 0) { goto L_40817d8; }
    g_ld8_u(c, 0x7828u);
    c->x[2] = (uint32_t)(0u | 0x1fu);
    if ((uint32_t)c->x[8] == 0) { goto L_40817d8; }
    g_ld8_u(c, 0x7c28u);
    c->x[2] = (uint32_t)(0u | 0x20u);
    if ((uint32_t)c->x[8] != 0) { goto L_4081810; }
L_40817d8:;
    g_addi64(c, 0x188274u);
    g_mov64(c, 0x280u);
    hle_memcpy(c);
    g_st64_u(c, 0xd674u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_40817f4:;
    g_ld64_r(c, 8, 0x46bf098u);
    g_addi64(c, 0x68100u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42c93ac(c));
L_4081810:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4081828ull; f_42c293c(c);
    TAIL_CALL(f_4081828(c));
}
void f_4081828(Cpu *c) {
    FN_ENTER(0x4081828ull);
L_4081828:;
    g_mov64(c, 0x8u);
    if (c->x[1] == 0) { goto L_4081838; }
    g_st64_u(c, 0xd501u);
    return;
L_4081838:;
    g_ld64_r(c, 9, 0x46bf098u);
    g_addi64(c, 0x68120u);
    g_mov64(c, 0x101u);
    TAIL_CALL(f_42c93ac(c));
}
void f_408184c(Cpu *c) {
    FN_ENTER(0x408184cull);
L_408184c:;
    g_ld64_u(c, 0xd400u);
    return;
}
void f_4081854(Cpu *c) {
    FN_ENTER(0x4081854ull);
L_4081854:;
    c->x[8] = (uint64_t)(c->tpidrro);
    g_ld64_u(c, 0xfd00u);
    return;
}
void f_4081860(Cpu *c) {
    FN_ENTER(0x4081860ull);
L_4081860:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x1b0295u);
    g_mov64(c, 0x2a0u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x4081884ull; f_42bed6c(c);
    c->x[8] = (uint64_t)(0x46bf000ull);
    g_ld32_u(c, 0x4696u);
    g_ld64_u(c, 0x4d08u);
    g_addi64(c, 0x68100u);
    g_mov64(c, 0x281u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x40818a0ull; f_42c527c(c);
    g_mov64(c, 0x2a0u);
    g_st32_u(c, 0x4693u);
    c->x[30] = 0x40818acull; f_42ccf1c(c);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_40818c0(Cpu *c) {
    FN_ENTER(0x40818c0ull);
L_40818c0:;
    g_ld32_u(c, 0x4400u);
    return;
}
void f_40818c8(Cpu *c) {
    FN_ENTER(0x40818c8ull);
L_40818c8:;
    g_ld64_r(c, 9, 0x46bf098u);
    g_mov64(c, 0x8u);
    g_addi64(c, 0x68120u);
    g_mov64(c, 0x101u);
    TAIL_CALL(f_42bd68c(c));
}
void f_40818e0(Cpu *c) {
    FN_ENTER(0x40818e0ull);
L_40818e0:;
    g_ld64_r(c, 8, 0x46bf098u);
    g_addi64(c, 0x68100u);
    TAIL_CALL(f_42cd04c(c));
}
void f_40818f0(Cpu *c) {
    FN_ENTER(0x40818f0ull);
L_40818f0:;
    TAIL_CALL(f_42cab6c(c));
}
void f_40818f4(Cpu *c) {
    FN_ENTER(0x40818f4ull);
L_40818f4:;
    g_ld64_r(c, 9, 0x46bf098u);
    g_mov64(c, 0x8u);
    g_addi64(c, 0x68120u);
    g_mov64(c, 0x101u);
    TAIL_CALL(f_42bf02c(c));
}
void f_408190c(Cpu *c) {
    FN_ENTER(0x408190cull);
L_408190c:;
    g_ld64_r(c, 8, 0x46bf098u);
    g_addi64(c, 0x68100u);
    { c->x[0] = (uint64_t)rt_current_core(c); return; }
}
void f_408191c(Cpu *c) {
    FN_ENTER(0x408191cull);
L_408191c:;
    g_ld64_r(c, 8, 0x46bf098u);
    g_addi64(c, 0x68100u);
    { c->x[0] = (uint64_t)rt_current_core(c); return; }
}
void f_408192c(Cpu *c) {
    FN_ENTER(0x408192cull);
L_408192c:;
    g_addi64(c, 0x8008u);
    g_addi64(c, 0x18009u);
    c->x[10] = (uint64_t)(0x46be000ull);
    g_stp64_d(c, 0x50128u);
    g_ld64_u(c, 0x7414au);
    g_stp64_d(c, 0x903e9u);
    g_addi64(c, 0x1014au);
    g_stp64_d(c, 0xd03e1u);
    g_stp64_d(c, 0x1010au);
    return;
}
void f_4081954(Cpu *c) {
    FN_ENTER(0x4081954ull);
L_4081954:;
    g_ld64_r(c, 11, 0x46bf098u);
    g_mov64(c, 0x48u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0xau);
    g_addi64(c, 0x68160u);
    g_mov64(c, 0x141u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_mov64(c, 0x103u);
    TAIL_CALL(f_42cc9cc(c));
}
void f_408197c(Cpu *c) {
    FN_ENTER(0x408197cull);
L_408197c:;
    g_ld64_r(c, 11, 0x46bf098u);
    g_mov64(c, 0x48u);
    g_mov64(c, 0x29u);
    g_mov64(c, 0xau);
    g_addi64(c, 0x68160u);
    g_mov64(c, 0x141u);
    g_mov64(c, 0x122u);
    g_mov64(c, 0x103u);
    TAIL_CALL(f_42c05ec(c));
}
void f_40819a4(Cpu *c) {
    FN_ENTER(0x40819a4ull);
L_40819a4:;
    g_ld64_r(c, 8, 0x46bf098u);
    g_addi64(c, 0x68100u);
    TAIL_CALL(f_42bf6cc(c));
}
void f_40819b4(Cpu *c) {
    FN_ENTER(0x40819b4ull);
L_40819b4:;
    g_ld64_r(c, 9, 0x46bf098u);
    g_mov64(c, 0x8u);
    g_addi64(c, 0x68120u);
    g_mov64(c, 0x101u);
    TAIL_CALL(f_42bd30c(c));
}
void f_40819cc(Cpu *c) {
    FN_ENTER(0x40819ccull);
L_40819cc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_r(c, 8, 0x46bf098u);
    g_addi64(c, 0x68100u);
    c->x[30] = 0x40819e4ull; f_42c7c2c(c);
    TAIL_CALL(f_40819e4(c));
}
void f_40819e4(Cpu *c) {
    FN_ENTER(0x40819e4ull);
L_40819e4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x40819f0ull; f_42cde5c(c);
    TAIL_CALL(f_40819f0(c));
}
void f_40819f0(Cpu *c) {
    FN_ENTER(0x40819f0ull);
L_40819f0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4081a00ull; f_42c2a1c(c);
    TAIL_CALL(f_4081a00(c));
}
void f_4081a00(Cpu *c) {
    FN_ENTER(0x4081a00ull);
L_4081a00:;
    g_ld64_r(c, 9, 0x46bf098u);
    g_mov64(c, 0x8u);
    g_addi64(c, 0x68120u);
    g_mov64(c, 0x101u);
    TAIL_CALL(f_42c4b7c(c));
}
void f_4081a18(Cpu *c) {
    FN_ENTER(0x4081a18ull);
L_4081a18:;
    g_ld64_r(c, 9, 0x46bf098u);
    g_mov64(c, 0x8u);
    g_addi64(c, 0x68120u);
    g_mov64(c, 0x101u);
    TAIL_CALL(f_42ca6ec(c));
}
void f_4081a30(Cpu *c) {
    FN_ENTER(0x4081a30ull);
L_4081a30:;
    g_ld8_u(c, 0x10c00u);
    return;
}
void f_4081a38(Cpu *c) {
    FN_ENTER(0x4081a38ull);
L_4081a38:;
    g_ld64_r(c, 10, 0x46bf098u);
    g_mov64(c, 0x28u);
    g_mov64(c, 0x9u);
    g_addi64(c, 0x68140u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x102u);
    TAIL_CALL(f_42c19dc(c));
}
void f_4081a58(Cpu *c) {
    FN_ENTER(0x4081a58ull);
L_4081a58:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_r(c, 10, 0x46bf098u);
    g_mov64(c, 0x28u);
    g_mov64(c, 0x9u);
    g_addi64(c, 0x258140u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x102u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4081a84ull; f_42c154c(c);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    c->x[8] = (uint32_t)(0x1203u);
    g_csel(c, 0x8a3e0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4081a98(Cpu *c) {
    FN_ENTER(0x4081a98ull);
L_4081a98:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_r(c, 10, 0x46bf098u);
    g_mov64(c, 0x28u);
    g_mov64(c, 0x9u);
    g_addi64(c, 0x258140u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x4081ac4ull; f_42c154c(c);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    c->x[8] = (uint32_t)(0x1203u);
    g_csel(c, 0x8a3e0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4081ad8(Cpu *c) {
    FN_ENTER(0x4081ad8ull);
L_4081ad8:;
    g_ld64_r(c, 8, 0x46bf098u);
    c->x[1] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x258100u);
    TAIL_CALL(f_42c625c(c));
}
void f_4081aec(Cpu *c) {
    FN_ENTER(0x4081aecull);
L_4081aec:;
    c->x[8] = (uint64_t)(c->tpidrro);
    g_ld64_u(c, 0xfd08u);
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(uint32_t)c->x[0] << 3));
    g_ld64_u(c, 0x4500u);
    return;
}
void f_4081b00(Cpu *c) {
    FN_ENTER(0x4081b00ull);
L_4081b00:;
    c->x[8] = (uint64_t)(c->tpidrro);
    g_ld64_u(c, 0xfd08u);
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(uint32_t)c->x[0] << 3));
    g_st64_u(c, 0x4501u);
    return;
}
void f_4081b14(Cpu *c) {
    FN_ENTER(0x4081b14ull);
L_4081b14:;
    g_ld64_r(c, 8, 0x46bf098u);
    g_ld32_u(c, 0x25900u);
    return;
}
void f_4081b24(Cpu *c) {
    FN_ENTER(0x4081b24ull);
L_4081b24:;
    c->x[0] = (uint64_t)(rt_ticks());
    return;
}
void f_4081b2c(Cpu *c) {
    FN_ENTER(0x4081b2cull);
L_4081b2c:;
    c->x[0] = (uint32_t)(0x1240000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xf800u);
    return;
}
void f_4081b38(Cpu *c) {
    FN_ENTER(0x4081b38ull);
L_4081b38:;
    g_ld64_r(c, 9, 0x46bf098u);
    g_mov64(c, 0x8u);
    g_addi64(c, 0x368120u);
    g_mov64(c, 0x101u);
    TAIL_CALL(f_42c471c(c));
}
void f_4081b50(Cpu *c) {
    FN_ENTER(0x4081b50ull);
L_4081b50:;
    g_ld64_r(c, 9, 0x46bf098u);
    g_mov64(c, 0x8u);
    g_addi64(c, 0x368120u);
    g_mov64(c, 0x101u);
    TAIL_CALL(f_42c33ac(c));
}
void f_4081b68(Cpu *c) {
    FN_ENTER(0x4081b68ull);
L_4081b68:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_r(c, 9, 0x46bf098u);
    g_mov64(c, 0x8u);
    g_addi64(c, 0x370120u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x4081b88ull; f_42bf95c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4081b94(Cpu *c) {
    FN_ENTER(0x4081b94ull);
L_4081b94:;
    g_ld64_r(c, 8, 0x46bf098u);
    g_ld64_u(c, 0x1b900u);
    return;
}
void f_4081ba4(Cpu *c) {
    FN_ENTER(0x4081ba4ull);
L_4081ba4:;
    g_ld64_r(c, 8, 0x46bf098u);
    g_ld64_u(c, 0x1bd00u);
    return;
}
void f_4081bb4(Cpu *c) {
    FN_ENTER(0x4081bb4ull);
L_4081bb4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_r(c, 10, 0x46bf098u);
    g_mov64(c, 0x28u);
    g_mov64(c, 0x9u);
    g_addi64(c, 0x370140u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x4081bdcull; f_42cb7ac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4081be8(Cpu *c) {
    FN_ENTER(0x4081be8ull);
L_4081be8:;
    g_ld64_r(c, 10, 0x46bf098u);
    g_ld64_u(c, 0x1b94bu);
    g_mov64(c, 0x28u);
    g_mov64(c, 0x9u);
    g_addsub_rs(c, 0x1a57fu);
    if (COND_HI(c)) { goto L_4081c28; }
    g_ld64_u(c, 0x1bd4du);
    c->x[12] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[11] = (uint64_t)(c->x[13] + c->x[11]);
    g_addsub_rs(c, 0x1ad9fu);
    if (COND_HI(c)) { goto L_4081c28; }
    g_addi64(c, 0x370140u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x102u);
    TAIL_CALL(f_42c573c(c));
L_4081c28:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4081c48ull; f_42c293c(c);
    TAIL_CALL(f_4081c48(c));
}
void f_4081c48(Cpu *c) {
    FN_ENTER(0x4081c48ull);
L_4081c48:;
    TAIL_CALL(f_42c55dc(c));
}
void f_4081c4c(Cpu *c) {
    FN_ENTER(0x4081c4cull);
L_4081c4c:;
    TAIL_CALL(f_42c67dc(c));
}
void f_4081c50(Cpu *c) {
    FN_ENTER(0x4081c50ull);
L_4081c50:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0xc3e0u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x4081c70ull; f_42bfd5c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4081c98; }
    g_ld32_u(c, 0xfe8u);
    g_stp64_d(c, 0x34e9fu);
    c->x[20] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x3c260u);
    g_st32_u(c, 0x1a68u);
    g_ldst_s(c, 0x10674u);
    c->x[30] = 0x4081c90ull; f_42cb37c(c);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0x274u);
L_4081c98:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4081cac(Cpu *c) {
    FN_ENTER(0x4081cacull);
L_4081cac:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)((uint32_t)c->x[3] & 0x1u);
    g_addi64(c, 0x3c260u);
    g_st32_u(c, 0x1a62u);
    g_stp64_d(c, 0x34c3fu);
    g_st8_u(c, 0xa7fu);
    g_st8_u(c, 0x668u);
    c->x[30] = 0x4081cd8ull; f_42cb37c(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4081cec(Cpu *c) {
    FN_ENTER(0x4081cecull);
L_4081cec:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld16_u(c, 0x268u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0x493fu);
    if (COND_NE(c)) { goto L_4081d58; }
    g_addi64(c, 0x3c274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4081d18ull; f_42bed6c(c);
    g_ld8_u(c, 0x268u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_4081d48; }
    g_ld32_u(c, 0x1a60u);
    g_ldp64_d(c, 0x34c41u);
    c->x[30] = 0x4081d30ull; f_42ca51c(c);
    g_ld8_u(c, 0xa68u);
    if ((uint32_t)c->x[8] == 0) { goto L_4081d3c; }
    g_st8_u(c, 0xa7fu);
L_4081d3c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x67fu);
    g_st8_u(c, 0x268u);
L_4081d48:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4081d50ull; f_42ccf1c(c);
    g_ld8_u(c, 0x668u);
    goto L_4081d5c;
L_4081d58:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
L_4081d5c:;
    g_st8_u(c, 0x27fu);
    if ((uint32_t)c->x[8] == 0) { goto L_4081d6c; }
    g_ld32_u(c, 0x1a60u);
    c->x[30] = 0x4081d6cull; f_42be85c(c);
L_4081d6c:;
    g_st8_u(c, 0x67fu);
    g_stp64_d(c, 0x34fffu);
    g_st32_u(c, 0x1a7fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4081d84(Cpu *c) {
    FN_ENTER(0x4081d84ull);
L_4081d84:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x3c293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4081da0ull; f_42bed6c(c);
    g_ld8_u(c, 0x288u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_4081dd0; }
    g_ld32_u(c, 0x1a80u);
    g_ldp64_d(c, 0x35041u);
    c->x[30] = 0x4081db8ull; f_42ca51c(c);
    g_ld8_u(c, 0xa88u);
    if ((uint32_t)c->x[8] == 0) { goto L_4081dc4; }
    g_st8_u(c, 0xa9fu);
L_4081dc4:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x69fu);
    g_st8_u(c, 0x288u);
L_4081dd0:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42ccf1c(c));
}
void f_4081de0(Cpu *c) {
    FN_ENTER(0x4081de0ull);
L_4081de0:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_ld64_r(c, 27, 0x46bf098u);
    g_mov64(c, 0x14u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[26] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x3c295u);
    c->x[28] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x18376u);
    goto L_4081e40;
L_4081e24:;
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    g_addsub_is(c, 0x7eb5fu);
    if (COND_LE(c)) { goto L_4081e40; }
    goto L_4081f2c;
L_4081e34:;
    c->x[23] = (uint64_t)(0ull | 0ull);
    c->x[25] = (uint32_t)(0u | 0x1u);
    goto L_4081f14;
L_4081e40:;
    c->x[8] = (uint64_t)(c->tpidrro);
    g_ld64_u(c, 0xfd08u);
    g_addi64(c, 0x1b0118u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x4081e54ull; f_42bed6c(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4081e5cull; f_42bed6c(c);
    g_ld64_u(c, 0xa99u);
    c->x[2] = (uint32_t)(0u | 0x200000u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x4081e70ull; f_42bfe0c(c);
    g_mov64(c, 0x8u);
    if (c->x[8] != 0) { goto L_4081e90; }
    g_addi64(c, 0x18360u);
    c->x[2] = (uint32_t)(0u | 0x1000u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x4081e88ull; f_42bfe0c(c);
    g_mov64(c, 0x8u);
    if (c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_4081e34; }
L_4081e90:;
    g_st8_u(c, 0xa9cu);
    g_st64_u(c, 0x7ffu);
    g_ld32_u(c, 0x1a81u);
    g_ld64_u(c, 0xa83u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x102u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x4081eb0ull; f_42c67ac(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] != 0) { goto L_4081ef8; }
    g_ld64_u(c, 0x7e1u);
    g_ld64_u(c, 0xa82u);
    g_addi64(c, 0x18360u);
    c->x[3] = (uint32_t)(0u | 0x4000u);
    c->x[30] = 0x4081eccull; f_42cd29c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4081ee8; }
    g_ld64_u(c, 0x7f7u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st8_u(c, 0x288u);
    g_st64_u(c, 0x697u);
    c->x[25] = (uint32_t)(0u | 0x1u);
    goto L_4081f14;
L_4081ee8:;
    g_ld32_u(c, 0x1a80u);
    g_ld64_u(c, 0x7e1u);
    g_ld64_u(c, 0xa82u);
    c->x[30] = 0x4081ef8ull; f_42ca51c(c);
L_4081ef8:;
    c->x[9] = (uint32_t)(0x30000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[25] & 0x3fffffu);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xec03u);
    g_st8_u(c, 0xa9fu);
    g_addsub_rs(c, 0x1251fu);
    g_csel(c, 0x207ff9u);
    g_csel(c, 0x87ef7u);
L_4081f14:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4081f1cull; f_42ccf1c(c);
    g_mov64(c, 0x300u);
    c->x[30] = 0x4081f24ull; f_42ccf1c(c);
    if ((uint32_t)c->x[25] == 0) { __asm__ volatile("" ::: "memory"); goto L_4081e24; }
    goto L_4081f30;
L_4081f2c:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_4081f30:;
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
void f_4081f54(Cpu *c) {
    FN_ENTER(0x4081f54ull);
L_4081f54:;
    g_ld64_u(c, 0x400u);
    return;
}
void f_4081f5c(Cpu *c) {
    FN_ENTER(0x4081f5cull);
L_4081f5c:;
    g_ld64_u(c, 0x800u);
    return;
}
void f_4081f64(Cpu *c) {
    FN_ENTER(0x4081f64ull);
L_4081f64:;
    g_ld32_u(c, 0x1800u);
    return;
}
void f_4081f6c(Cpu *c) {
    FN_ENTER(0x4081f6cull);
L_4081f6c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0xc3e0u);
    g_mov64(c, 0x54u);
    c->x[30] = 0x4081f8cull; f_42bfb9c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4081fb4; }
    g_ld32_u(c, 0xfe8u);
    g_stp64_d(c, 0x34e9fu);
    c->x[20] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x3c260u);
    g_st32_u(c, 0x1a68u);
    g_ldst_s(c, 0x10674u);
    c->x[30] = 0x4081facull; f_42cb37c(c);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0x274u);
L_4081fb4:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4081fc8(Cpu *c) {
    FN_ENTER(0x4081fc8ull);
L_4081fc8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)((uint32_t)c->x[3] & 0x1u);
    g_addi64(c, 0x3c260u);
    g_st32_u(c, 0x1a62u);
    g_stp64_d(c, 0x34c3fu);
    g_st8_u(c, 0xa7fu);
    g_st8_u(c, 0x668u);
    c->x[30] = 0x4081ff4ull; f_42cb37c(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4082008(Cpu *c) {
    FN_ENTER(0x4082008ull);
L_4082008:;
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st8_u(c, 0x8u);
    g_ld32_u(c, 0x1808u);
    g_st32_u(c, 0x181fu);
    g_st8_u(c, 0x41fu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_4082024(Cpu *c) {
    FN_ENTER(0x4082024ull);
L_4082024:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld16_u(c, 0x268u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0x493fu);
    if (COND_NE(c)) { goto L_4082090; }
    g_addi64(c, 0x3c274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4082050ull; f_42bed6c(c);
    g_ld8_u(c, 0x268u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_4082080; }
    g_ld32_u(c, 0x1a60u);
    g_ldp64_d(c, 0x34c41u);
    c->x[30] = 0x4082068ull; f_42c143c(c);
    g_ld8_u(c, 0xa68u);
    if ((uint32_t)c->x[8] == 0) { goto L_4082074; }
    g_st8_u(c, 0xa7fu);
L_4082074:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x67fu);
    g_st8_u(c, 0x268u);
L_4082080:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4082088ull; f_42ccf1c(c);
    g_ld8_u(c, 0x668u);
    goto L_4082094;
L_4082090:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
L_4082094:;
    g_st8_u(c, 0x27fu);
    if ((uint32_t)c->x[8] == 0) { goto L_40820a4; }
    g_ld32_u(c, 0x1a60u);
    c->x[30] = 0x40820a4ull; f_42c4c4c(c);
L_40820a4:;
    g_st8_u(c, 0x67fu);
    g_stp64_d(c, 0x34fffu);
    g_st32_u(c, 0x1a7fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40820bc(Cpu *c) {
    FN_ENTER(0x40820bcull);
L_40820bc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x3c293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40820d8ull; f_42bed6c(c);
    g_ld8_u(c, 0x288u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_4082108; }
    g_ld32_u(c, 0x1a80u);
    g_ldp64_d(c, 0x35041u);
    c->x[30] = 0x40820f0ull; f_42c143c(c);
    g_ld8_u(c, 0xa88u);
    if ((uint32_t)c->x[8] == 0) { goto L_40820fc; }
    g_st8_u(c, 0xa9fu);
L_40820fc:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x69fu);
    g_st8_u(c, 0x288u);
L_4082108:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42ccf1c(c));
}
void f_4082118(Cpu *c) {
    FN_ENTER(0x4082118ull);
L_4082118:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x3c293u);
    g_mov64(c, 0x260u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x36u);
    c->x[30] = 0x4082144ull; f_42bed6c(c);
    g_st64_u(c, 0x7ffu);
    g_ld32_u(c, 0x1a81u);
    g_ld64_u(c, 0xa83u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c2u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x4082160ull; f_42c40fc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4082178; }
    g_ld64_u(c, 0x7e8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x688u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st8_u(c, 0x288u);
L_4082178:;
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4082184ull; f_42ccf1c(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_408219c(Cpu *c) {
    FN_ENTER(0x408219cull);
L_408219c:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_st64_u(c, 0x7e0u);
    c->x[8] = (uint64_t)(c->tpidrro);
    g_ld64_u(c, 0xfd08u);
    g_addi64(c, 0x1b0100u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    g_st64_u(c, 0xbe0u);
    c->x[30] = 0x40821dcull; f_42bed6c(c);
    g_addi64(c, 0x3c2b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40821e8ull; f_42bed6c(c);
    g_ld64_r(c, 28, 0x46bf098u);
    c->x[19] = (uint32_t)(0x30000u);
    c->x[26] = (uint32_t)(0u | 0u);
    c->x[27] = (uint32_t)(0u | 0x1u);
    c->x[22] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x18398u);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xffff0000u) | 0xec03u);
L_4082208:;
    g_ld64_u(c, 0xab9u);
    c->x[2] = (uint32_t)(0u | 0x200000u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x408221cull; f_42bfe0c(c);
    g_mov64(c, 0x8u);
    if (c->x[8] != 0) { goto L_408223c; }
    g_addi64(c, 0x18380u);
    c->x[2] = (uint32_t)(0u | 0x1000u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x4082234ull; f_42bfe0c(c);
    g_mov64(c, 0x8u);
    if (c->x[8] == 0) { goto L_4082294; }
L_408223c:;
    g_st8_u(c, 0xabbu);
    g_st64_u(c, 0xfffu);
    g_ld32_u(c, 0x1aa1u);
    g_ld64_u(c, 0xaa3u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x102u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x408225cull; f_42c40fc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4082270; }
    g_ld64_u(c, 0xfe8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0x2b6u);
    g_st64_u(c, 0x6a8u);
L_4082270:;
    c->x[25] = (uint64_t)(c->x[0] & 0xffffffffull);
    if ((uint32_t)c->x[0] == 0) { goto L_40822a0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3fffffu);
    g_st8_u(c, 0xabfu);
    g_addsub_rs(c, 0x14d1fu);
    if (COND_NE(c)) { goto L_40822d8; }
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    g_addsub_is(c, 0x7eb5fu);
    if (COND_LE(c)) { __asm__ volatile("" ::: "memory"); goto L_4082208; }
L_4082294:;
    c->x[25] = (uint32_t)(0x30000u);
    c->x[25] = (uint32_t)(((uint32_t)c->x[25] & 0xffff0000u) | 0xf403u);
    goto L_40822d8;
L_40822a0:;
    g_ldp64_d(c, 0x35441u);
    g_addi64(c, 0x18380u);
    c->x[3] = (uint32_t)(0u | 0x4000u);
    c->x[30] = 0x40822b0ull; f_42cd29c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40822c8; }
    g_ld64_u(c, 0x6a8u);
    g_ld64_u(c, 0x7e9u);
    c->x[25] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x128u);
    goto L_40822d8;
L_40822c8:;
    g_ld32_u(c, 0x1aa0u);
    g_ldp64_d(c, 0x35441u);
    c->x[30] = 0x40822d4ull; f_42c143c(c);
    g_st8_u(c, 0xabfu);
L_40822d8:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x40822e0ull; f_42ccf1c(c);
    g_ld64_u(c, 0xbe0u);
    c->x[30] = 0x40822e8ull; f_42ccf1c(c);
    g_mov64(c, 0x320u);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
}
void f_408230c(Cpu *c) {
    FN_ENTER(0x408230cull);
L_408230c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    if ((uint32_t)c->x[0] == 0) { goto L_408232c; }
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x4082324ull; f_42c357c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4082338; }
L_408232c:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4082338:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4082358ull; f_42c0c6c(c);
    TAIL_CALL(f_4082358(c));
}
void f_4082358(Cpu *c) {
    FN_ENTER(0x4082358ull);
L_4082358:;
    if (c->x[0] == 0) { goto L_408237c; }
    g_ld64_r(c, 8, 0x46bdfd0u);
    g_ld64_r(c, 9, 0x46bf150u);
    g_st64_u(c, 0x100u);
    c->x[8] = (uint64_t)(c->x[1] + c->x[2]);
    g_st64_u(c, 0x121u);
    goto L_408239c;
L_408237c:;
    g_ld64_r(c, 9, 0x46bdfd0u);
    g_st64_u(c, 0x13fu);
    g_ld64_r(c, 9, 0x46bf150u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x13fu);
L_408239c:;
    g_ld64_r(c, 9, 0x46bf330u);
    g_st64_u(c, 0x128u);
    g_ld64_r(c, 8, 0x46be288u);
    g_st64_u(c, 0x103u);
    return;
}
void f_40823b8(Cpu *c) {
    FN_ENTER(0x40823b8ull);
L_40823b8:;
    g_ld64_r(c, 9, 0x46be800u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_st8_u(c, 0x128u);
    return;
}
void f_40823cc(Cpu *c) {
    FN_ENTER(0x40823ccull);
L_40823cc:;
    g_ld64_r(c, 9, 0x46be798u);
    g_mov64(c, 0x8u);
    if (c->x[9] == 0) { goto L_40823e0; }
    return;
L_40823e0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x1u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x105u);
    g_st32_u(c, 0xbffu);
    g_mov64(c, 0x6u);
    c->x[30] = 0x4082414ull; f_42cb28c(c);
    TAIL_CALL(f_4082414(c));
}
void f_4082414(Cpu *c) {
    FN_ENTER(0x4082414ull);
L_4082414:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    if (c->x[0] == 0) { goto L_408244c; }
    g_ld64_r(c, 8, 0x46c61e8u);
    if (c->x[8] != 0) { goto L_408244c; }
    if (c->x[1] == 0) { goto L_408244c; }
    c->x[8] = 0x46c61e8ull;
    g_ld64_u(c, 0x509u);
    if (c->x[9] != 0) { goto L_408244c; }
    g_stp64_d(c, 0x12020u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_408244c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4082464ull; f_42c293c(c);
    TAIL_CALL(f_4082464(c));
}
void f_4082464(Cpu *c) {
    FN_ENTER(0x4082464ull);
L_4082464:;
    g_ld64_r(c, 8, 0x46c61e8u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x207fe0u);
    return;
}
void f_4082478(Cpu *c) {
    FN_ENTER(0x4082478ull);
L_4082478:;
    c->x[8] = (uint64_t)(0x46c6000ull);
    g_ld64_u(c, 0xf502u);
    c->x[1] = (uint32_t)(0u | 0x10u);
    TAIL_CALL(rt_br(c, 2));
}
void f_4082488(Cpu *c) {
    FN_ENTER(0x4082488ull);
L_4082488:;
    if (c->x[0] == 0) { goto L_408249c; }
    c->x[8] = 0x46c61e8ull;
    g_ld64_u(c, 0x502u);
    TAIL_CALL(rt_br(c, 2));
L_408249c:;
    return;
}
void f_40824a0(Cpu *c) {
    FN_ENTER(0x40824a0ull);
L_40824a0:;
    c->x[0] = (uint32_t)(0u | 0x80u);
    return;
}
void f_40824a8(Cpu *c) {
    FN_ENTER(0x40824a8ull);
L_40824a8:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x28u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x87a1u);
    g_mov64(c, 0x100u);
    c->x[30] = 0x40824ccull; f_42c7f5c(c);
    g_mov64(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_4082510; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x1ffu);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_4082530; }
    c->x[0] = (uint32_t)(0x30000u);
    c->x[9] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xf603u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x200u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0x3ffe00u);
    g_addsub_rs(c, 0x1255fu);
    if (COND_EQ(c)) { goto L_4082520; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x200u);
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_4082530; }
    g_addi64(c, 0x200000u);
    goto L_4082520;
L_4082510:;
    g_ldst_s(c, 0x1f81fa8u);
    g_ld64_u(c, 0xfd08u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x268u);
L_4082520:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
L_4082530:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x4082554ull; f_42c0c6c(c);
    TAIL_CALL(f_4082554(c));
}
void f_4082554(Cpu *c) {
    FN_ENTER(0x4082554ull);
L_4082554:;
    g_ld8_u(c, 0x10048u);
    g_addsub_is(c, 0x691fu);
    if (COND_NE(c)) { goto L_40825a0; }
    g_ld64_u(c, 0x3849u);
    g_addi64(c, 0x58048u);
    g_addi64(c, 0x4812au);
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0x82908u);
    g_ld64_u(c, 0x108u);
    if (c->x[0] == 0) { goto L_4082594; }
    g_addi64(c, 0x5004au);
    g_addi64(c, 0x4012bu);
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0x82d49u);
    g_ld64_u(c, 0x129u);
    g_st64_u(c, 0x9u);
L_4082594:;
    if (c->x[1] == 0) { goto L_40825b4; }
    g_st64_u(c, 0x28u);
    goto L_40825b4;
L_40825a0:;
    if (c->x[0] == 0) { goto L_40825a8; }
    g_st64_u(c, 0x1fu);
L_40825a8:;
    if (c->x[1] == 0) { goto L_40825b4; }
    g_st64_u(c, 0x3fu);
    return;
L_40825b4:;
    return;
}
void f_40825b8(Cpu *c) {
    FN_ENTER(0x40825b8ull);
L_40825b8:;
    c->x[0] = (uint32_t)(0u | 0xffff8001u);
    return;
}
void f_40825c0(Cpu *c) {
    FN_ENTER(0x40825c0ull);
L_40825c0:;
    c->x[0] = (uint32_t)(0u | 0xffff8001u);
    return;
}
void f_40825c8(Cpu *c) {
    FN_ENTER(0x40825c8ull);
L_40825c8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_r(c, 8, 0x46bf098u);
    g_addi64(c, 0x68100u);
    c->x[30] = 0x40825e0ull; f_42c179c(c);
    TAIL_CALL(f_40825e0(c));
}
void f_40825e0(Cpu *c) {
    FN_ENTER(0x40825e0ull);
L_40825e0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x40825ecull; f_42c6e0c(c);
    TAIL_CALL(f_40825ec(c));
}
void f_40825ec(Cpu *c) {
    FN_ENTER(0x40825ecull);
L_40825ec:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x40825f8ull; f_42cbbac(c);
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4082610ull; f_42c293c(c);
    TAIL_CALL(f_4082610(c));
}
void f_4082610(Cpu *c) {
    FN_ENTER(0x4082610ull);
L_4082610:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x408261cull; f_42cbc2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4082628(Cpu *c) {
    FN_ENTER(0x4082628ull);
L_4082628:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4082634ull; f_42c645c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4082640(Cpu *c) {
    FN_ENTER(0x4082640ull);
L_4082640:;
    TAIL_CALL(f_42c55cc(c));
}
void f_4082644(Cpu *c) {
    FN_ENTER(0x4082644ull);
L_4082644:;
    TAIL_CALL(f_42c0e7c(c));
}
void f_4082648(Cpu *c) {
    FN_ENTER(0x4082648ull);
L_4082648:;
    TAIL_CALL(f_42c328c(c));
}
void f_408264c(Cpu *c) {
    FN_ENTER(0x408264cull);
L_408264c:;
    TAIL_CALL(f_42bf51c(c));
}
void f_4082650(Cpu *c) {
    FN_ENTER(0x4082650ull);
L_4082650:;
    TAIL_CALL(f_42c700c(c));
}
void f_4082654(Cpu *c) {
    FN_ENTER(0x4082654ull);
L_4082654:;
    TAIL_CALL(f_42bfd7c(c));
}
void f_4082658(Cpu *c) {
    FN_ENTER(0x4082658ull);
L_4082658:;
    TAIL_CALL(f_42c486c(c));
}
void f_408265c(Cpu *c) {
    FN_ENTER(0x408265cull);
L_408265c:;
    TAIL_CALL(f_42c69ec(c));
}
void f_4082660(Cpu *c) {
    FN_ENTER(0x4082660ull);
L_4082660:;
    TAIL_CALL(f_42c6f7c(c));
}
void f_4082664(Cpu *c) {
    FN_ENTER(0x4082664ull);
L_4082664:;
    TAIL_CALL(f_42be72c(c));
}
void f_4082668(Cpu *c) {
    FN_ENTER(0x4082668ull);
L_4082668:;
    TAIL_CALL(f_42cc88c(c));
}
void f_408266c(Cpu *c) {
    FN_ENTER(0x408266cull);
L_408266c:;
    TAIL_CALL(f_42caf7c(c));
}
void f_4082670(Cpu *c) {
    FN_ENTER(0x4082670ull);
L_4082670:;
    { c->x[0] = (uint64_t)rt_current_core(c); return; }
}
void f_4082674(Cpu *c) {
    FN_ENTER(0x4082674ull);
L_4082674:;
    { c->x[0] = (uint64_t)rt_current_core(c); return; }
}
void f_4082678(Cpu *c) {
    FN_ENTER(0x4082678ull);
L_4082678:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4082684ull; f_42c2b7c(c);
    TAIL_CALL(f_4082684(c));
}
void f_4082684(Cpu *c) {
    FN_ENTER(0x4082684ull);
L_4082684:;
    TAIL_CALL(f_42cd70c(c));
}
void f_4082688(Cpu *c) {
    FN_ENTER(0x4082688ull);
L_4082688:;
    TAIL_CALL(f_42c1a9c(c));
}
void f_408268c(Cpu *c) {
    FN_ENTER(0x408268cull);
L_408268c:;
    TAIL_CALL(f_42bf63c(c));
}
void f_4082690(Cpu *c) {
    FN_ENTER(0x4082690ull);
L_4082690:;
    TAIL_CALL(f_42c7efc(c));
}
void f_4082694(Cpu *c) {
    FN_ENTER(0x4082694ull);
L_4082694:;
    TAIL_CALL(f_42c4bfc(c));
}
void f_4082698(Cpu *c) {
    FN_ENTER(0x4082698ull);
L_4082698:;
    TAIL_CALL(f_42c124c(c));
}
void f_408269c(Cpu *c) {
    FN_ENTER(0x408269cull);
L_408269c:;
    TAIL_CALL(f_42bd73c(c));
}
void f_40826a0(Cpu *c) {
    FN_ENTER(0x40826a0ull);
L_40826a0:;
    TAIL_CALL(f_42cbefc(c));
}
void f_40826a4(Cpu *c) {
    FN_ENTER(0x40826a4ull);
L_40826a4:;
    TAIL_CALL(f_42c54ac(c));
}
void f_40826a8(Cpu *c) {
    FN_ENTER(0x40826a8ull);
L_40826a8:;
    TAIL_CALL(f_42ce4cc(c));
}
void f_40826ac(Cpu *c) {
    FN_ENTER(0x40826acull);
L_40826ac:;
    TAIL_CALL(f_42cc24c(c));
}
void f_40826b0(Cpu *c) {
    FN_ENTER(0x40826b0ull);
L_40826b0:;
    TAIL_CALL(f_42bfd6c(c));
}
void f_40826b4(Cpu *c) {
    FN_ENTER(0x40826b4ull);
L_40826b4:;
    TAIL_CALL(f_42c50fc(c));
}
void f_40826b8(Cpu *c) {
    FN_ENTER(0x40826b8ull);
L_40826b8:;
    TAIL_CALL(f_42c6e9c(c));
}
void f_40826bc(Cpu *c) {
    FN_ENTER(0x40826bcull);
L_40826bc:;
    TAIL_CALL(f_42ca4ac(c));
}
void f_40826c0(Cpu *c) {
    FN_ENTER(0x40826c0ull);
L_40826c0:;
    TAIL_CALL(f_42bf8dc(c));
}
void f_40826c4(Cpu *c) {
    FN_ENTER(0x40826c4ull);
L_40826c4:;
    TAIL_CALL(f_42cc0bc(c));
}
void f_40826c8(Cpu *c) {
    FN_ENTER(0x40826c8ull);
L_40826c8:;
    TAIL_CALL(f_42caffc(c));
}
void f_40826cc(Cpu *c) {
    FN_ENTER(0x40826ccull);
L_40826cc:;
    TAIL_CALL(f_42bf66c(c));
}
void f_40826d0(Cpu *c) {
    FN_ENTER(0x40826d0ull);
L_40826d0:;
    TAIL_CALL(f_42c6ccc(c));
}
void f_40826d4(Cpu *c) {
    FN_ENTER(0x40826d4ull);
L_40826d4:;
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    TAIL_CALL(f_42c212c(c));
}
void f_40826dc(Cpu *c) {
    FN_ENTER(0x40826dcull);
L_40826dc:;
    TAIL_CALL(f_42c4cbc(c));
}
void f_40826e0(Cpu *c) {
    FN_ENTER(0x40826e0ull);
L_40826e0:;
    TAIL_CALL(f_42c54ec(c));
}
void f_40826e4(Cpu *c) {
    FN_ENTER(0x40826e4ull);
L_40826e4:;
    TAIL_CALL(f_42c65dc(c));
}
void f_40826e8(Cpu *c) {
    FN_ENTER(0x40826e8ull);
L_40826e8:;
    TAIL_CALL(f_42bd2ec(c));
}
void f_40826ec(Cpu *c) {
    FN_ENTER(0x40826ecull);
L_40826ec:;
    TAIL_CALL(f_42cc91c(c));
}
void f_40826f0(Cpu *c) {
    FN_ENTER(0x40826f0ull);
L_40826f0:;
    TAIL_CALL(f_42c681c(c));
}
void f_40826f4(Cpu *c) {
    FN_ENTER(0x40826f4ull);
L_40826f4:;
    TAIL_CALL(f_42be6dc(c));
}
void f_40826f8(Cpu *c) {
    FN_ENTER(0x40826f8ull);
L_40826f8:;
    TAIL_CALL(f_42c448c(c));
}
void f_40826fc(Cpu *c) {
    FN_ENTER(0x40826fcull);
L_40826fc:;
    TAIL_CALL(f_42bd17c(c));
}
void f_4082700(Cpu *c) {
    FN_ENTER(0x4082700ull);
L_4082700:;
    TAIL_CALL(f_42c137c(c));
}
void f_4082704(Cpu *c) {
    FN_ENTER(0x4082704ull);
L_4082704:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[2] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
    c->x[30] = 0x4082714ull; f_42bcdcc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4082720(Cpu *c) {
    FN_ENTER(0x4082720ull);
L_4082720:;
    c->x[2] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
    c->x[4] = (uint32_t)((uint32_t)c->x[4] & 0x1u);
    TAIL_CALL(f_42c807c(c));
}
void f_408272c(Cpu *c) {
    FN_ENTER(0x408272cull);
L_408272c:;
    c->x[2] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
    TAIL_CALL(f_42c323c(c));
}
void f_4082734(Cpu *c) {
    FN_ENTER(0x4082734ull);
L_4082734:;
    c->x[2] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
    TAIL_CALL(f_42cdc6c(c));
}
void f_408273c(Cpu *c) {
    FN_ENTER(0x408273cull);
L_408273c:;
    TAIL_CALL(f_42c557c(c));
}
void f_4082740(Cpu *c) {
    FN_ENTER(0x4082740ull);
L_4082740:;
    TAIL_CALL(f_42c451c(c));
}
void f_4082744(Cpu *c) {
    FN_ENTER(0x4082744ull);
L_4082744:;
    TAIL_CALL(f_42c7c8c(c));
}
void f_4082748(Cpu *c) {
    FN_ENTER(0x4082748ull);
L_4082748:;
    TAIL_CALL(f_42cb3dc(c));
}
void f_408274c(Cpu *c) {
    FN_ENTER(0x408274cull);
L_408274c:;
    TAIL_CALL(f_42ce2bc(c));
}
void f_4082750(Cpu *c) {
    FN_ENTER(0x4082750ull);
L_4082750:;
    TAIL_CALL(f_42c891c(c));
}
void f_4082754(Cpu *c) {
    FN_ENTER(0x4082754ull);
L_4082754:;
    TAIL_CALL(f_42c803c(c));
}
void f_4082758(Cpu *c) {
    FN_ENTER(0x4082758ull);
L_4082758:;
    TAIL_CALL(f_42cbb5c(c));
}
void f_408275c(Cpu *c) {
    FN_ENTER(0x408275cull);
L_408275c:;
    TAIL_CALL(f_42ce67c(c));
}
void f_4082760(Cpu *c) {
    FN_ENTER(0x4082760ull);
L_4082760:;
    TAIL_CALL(f_42caf6c(c));
}
void f_4082764(Cpu *c) {
    FN_ENTER(0x4082764ull);
L_4082764:;
    TAIL_CALL(f_42c5bcc(c));
}
void f_4082768(Cpu *c) {
    FN_ENTER(0x4082768ull);
L_4082768:;
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    TAIL_CALL(f_42cd41c(c));
}
void f_4082770(Cpu *c) {
    FN_ENTER(0x4082770ull);
L_4082770:;
    TAIL_CALL(f_42cbebc(c));
}
void f_4082774(Cpu *c) {
    FN_ENTER(0x4082774ull);
L_4082774:;
    TAIL_CALL(f_42c68fc(c));
}
void f_4082778(Cpu *c) {
    FN_ENTER(0x4082778ull);
L_4082778:;
    TAIL_CALL(f_42bd75c(c));
}
void f_408277c(Cpu *c) {
    FN_ENTER(0x408277cull);
L_408277c:;
    TAIL_CALL(f_42c073c(c));
}
void f_4082780(Cpu *c) {
    FN_ENTER(0x4082780ull);
L_4082780:;
    TAIL_CALL(f_42cd56c(c));
}
void f_4082784(Cpu *c) {
    FN_ENTER(0x4082784ull);
L_4082784:;
    TAIL_CALL(f_42c02cc(c));
}
void f_4082788(Cpu *c) {
    FN_ENTER(0x4082788ull);
L_4082788:;
    TAIL_CALL(f_42c67ec(c));
}
void f_408278c(Cpu *c) {
    FN_ENTER(0x408278cull);
L_408278c:;
    TAIL_CALL(f_42cc65c(c));
}
void f_4082790(Cpu *c) {
    FN_ENTER(0x4082790ull);
L_4082790:;
    TAIL_CALL(f_42be0dc(c));
}
void f_4082794(Cpu *c) {
    FN_ENTER(0x4082794ull);
L_4082794:;
    TAIL_CALL(f_42c5c7c(c));
}
void f_4082798(Cpu *c) {
    FN_ENTER(0x4082798ull);
L_4082798:;
    TAIL_CALL(f_42c654c(c));
}
void f_408279c(Cpu *c) {
    FN_ENTER(0x408279cull);
L_408279c:;
    TAIL_CALL(f_42be0ac(c));
}
void f_40827a0(Cpu *c) {
    FN_ENTER(0x40827a0ull);
L_40827a0:;
    TAIL_CALL(f_42c18ac(c));
}
void f_40827a4(Cpu *c) {
    FN_ENTER(0x40827a4ull);
L_40827a4:;
    TAIL_CALL(f_42c737c(c));
}
void f_40827a8(Cpu *c) {
    FN_ENTER(0x40827a8ull);
L_40827a8:;
    TAIL_CALL(f_42c27ac(c));
}
void f_40827ac(Cpu *c) {
    FN_ENTER(0x40827acull);
L_40827ac:;
    TAIL_CALL(f_42c102c(c));
}
void f_40827b0(Cpu *c) {
    FN_ENTER(0x40827b0ull);
L_40827b0:;
    TAIL_CALL(f_42c0f0c(c));
}
void f_40827b4(Cpu *c) {
    FN_ENTER(0x40827b4ull);
L_40827b4:;
    TAIL_CALL(f_42cdb6c(c));
}
void f_40827b8(Cpu *c) {
    FN_ENTER(0x40827b8ull);
L_40827b8:;
    TAIL_CALL(f_42c0a1c(c));
}
void f_40827bc(Cpu *c) {
    FN_ENTER(0x40827bcull);
L_40827bc:;
    TAIL_CALL(f_42c5ffc(c));
}
void f_40827c0(Cpu *c) {
    FN_ENTER(0x40827c0ull);
L_40827c0:;
    TAIL_CALL(f_42c469c(c));
}
void f_40827c4(Cpu *c) {
    FN_ENTER(0x40827c4ull);
L_40827c4:;
    TAIL_CALL(f_42c23cc(c));
}
void f_40827c8(Cpu *c) {
    FN_ENTER(0x40827c8ull);
L_40827c8:;
    TAIL_CALL(f_42cb6ac(c));
}
void f_40827cc(Cpu *c) {
    FN_ENTER(0x40827ccull);
L_40827cc:;
    TAIL_CALL(f_42c60fc(c));
}
void f_40827d0(Cpu *c) {
    FN_ENTER(0x40827d0ull);
L_40827d0:;
    TAIL_CALL(f_42bebbc(c));
}
void f_40827d4(Cpu *c) {
    FN_ENTER(0x40827d4ull);
L_40827d4:;
    TAIL_CALL(f_42c21cc(c));
}
void f_40827d8(Cpu *c) {
    FN_ENTER(0x40827d8ull);
L_40827d8:;
    TAIL_CALL(f_42c432c(c));
}
void f_40827dc(Cpu *c) {
    FN_ENTER(0x40827dcull);
L_40827dc:;
    TAIL_CALL(f_42bccac(c));
}
void f_40827e0(Cpu *c) {
    FN_ENTER(0x40827e0ull);
L_40827e0:;
    TAIL_CALL(f_42c117c(c));
}
void f_40827e4(Cpu *c) {
    FN_ENTER(0x40827e4ull);
L_40827e4:;
    TAIL_CALL(f_42c552c(c));
}
void f_40827e8(Cpu *c) {
    FN_ENTER(0x40827e8ull);
L_40827e8:;
    TAIL_CALL(f_42ce52c(c));
}
void f_40827ec(Cpu *c) {
    FN_ENTER(0x40827ecull);
L_40827ec:;
    TAIL_CALL(f_42c0b3c(c));
}
void f_40827f0(Cpu *c) {
    FN_ENTER(0x40827f0ull);
L_40827f0:;
    TAIL_CALL(f_42c019c(c));
}
void f_40827f4(Cpu *c) {
    FN_ENTER(0x40827f4ull);
L_40827f4:;
    TAIL_CALL(f_42cab8c(c));
}
void f_40827f8(Cpu *c) {
    FN_ENTER(0x40827f8ull);
L_40827f8:;
    TAIL_CALL(f_42cac9c(c));
}
void f_40827fc(Cpu *c) {
    FN_ENTER(0x40827fcull);
L_40827fc:;
    TAIL_CALL(f_42c5b4c(c));
}
void f_4082800(Cpu *c) {
    FN_ENTER(0x4082800ull);
L_4082800:;
    TAIL_CALL(f_42be29c(c));
}
void f_4082804(Cpu *c) {
    FN_ENTER(0x4082804ull);
L_4082804:;
    TAIL_CALL(f_42c493c(c));
}
void f_4082808(Cpu *c) {
    FN_ENTER(0x4082808ull);
L_4082808:;
    TAIL_CALL(f_42cbc3c(c));
}
void f_408280c(Cpu *c) {
    FN_ENTER(0x408280cull);
L_408280c:;
    TAIL_CALL(f_42c73fc(c));
}
void f_4082810(Cpu *c) {
    FN_ENTER(0x4082810ull);
L_4082810:;
    TAIL_CALL(f_42c89bc(c));
}
void f_4082814(Cpu *c) {
    FN_ENTER(0x4082814ull);
L_4082814:;
    TAIL_CALL(f_42cae8c(c));
}
void f_4082818(Cpu *c) {
    FN_ENTER(0x4082818ull);
L_4082818:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4082824ull; f_42c02dc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4082830(Cpu *c) {
    FN_ENTER(0x4082830ull);
L_4082830:;
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    TAIL_CALL(f_42ca82c(c));
}
void f_4082838(Cpu *c) {
    FN_ENTER(0x4082838ull);
L_4082838:;
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    { uint32_t _tp = LD32((uint32_t)c->tpidrro + 0x1f8u); c->x[0] = LD64(_tp + 0x80u + ((uint32_t)c->x[0] << 3)); return; }
}
void f_4082840(Cpu *c) {
    FN_ENTER(0x4082840ull);
L_4082840:;
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    { uint32_t _tp = LD32((uint32_t)c->tpidrro + 0x1f8u); ST64(_tp + 0x80u + ((uint32_t)c->x[0] << 3), c->x[1]); return; }
}
void f_4082848(Cpu *c) {
    FN_ENTER(0x4082848ull);
L_4082848:;
    TAIL_CALL(f_42c98ac(c));
}
void f_408284c(Cpu *c) {
    FN_ENTER(0x408284cull);
L_408284c:;
    { c->x[0] = rt_ticks(); return; }
}
void f_4082850(Cpu *c) {
    FN_ENTER(0x4082850ull);
L_4082850:;
    TAIL_CALL(f_42c3e3c(c));
}
void f_4082854(Cpu *c) {
    FN_ENTER(0x4082854ull);
L_4082854:;
    TAIL_CALL(f_42c4b2c(c));
}
void f_4082858(Cpu *c) {
    FN_ENTER(0x4082858ull);
L_4082858:;
    TAIL_CALL(f_42c8b6c(c));
}
void f_408285c(Cpu *c) {
    FN_ENTER(0x408285cull);
L_408285c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x408287cull; f_42c293c(c);
    TAIL_CALL(f_408287c(c));
}
void f_408287c(Cpu *c) {
    FN_ENTER(0x408287cull);
L_408287c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[2] + 0x3u);
    g_addsub_is(c, 0x85fu);
    g_csel(c, 0x58909u);
    g_addsub_is(c, 0x885fu);
    if (COND_LT(c)) { goto L_40828dc; }
    c->x[10] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xc0000000u) | (ROR32((uint32_t)c->x[9], 2) & 0x3fffffffu));
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[10] & 0xffffffffull));
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 30) & 0xfffffffcu);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint32_t)(0u | 0x30u);
    c->x[12] = (uint32_t)(0x37u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x4u);
L_40828ac:;
    c->x[13] = (uint32_t)(0u | (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x4u);
    c->x[13] = (uint64_t)(c->x[1] >> (c->x[13] & 63));
    c->x[13] = (uint32_t)((uint32_t)c->x[13] & 0xfu);
    g_addsub_is(c, 0x129bfu);
    g_csel(c, 0x42d8eu);
    c->x[13] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[13]);
    g_ldst_x(c, 0x18200du);
    g_addi64(c, 0x1108u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_40828ac; }
    c->x[0] = (uint64_t)(c->x[0] + c->x[8]);
L_40828dc:;
    g_st8_u(c, 0x1fu);
    return;
}
void f_40828e4(Cpu *c) {
    FN_ENTER(0x40828e4ull);
L_40828e4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x13u);
    g_addi64(c, 0xc3e0u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x4082908ull; f_42ce6ac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4082938; }
    g_ldp32_d(c, 0x57d28u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x2a9fu);
    g_csel(c, 0x20ffebu);
    g_st8_u(c, 0x4a6au);
    g_st8_u(c, 0x4e6au);
    g_st8_u(c, 0x426bu);
    g_stp64_d(c, 0x14e73u);
    g_st8_u(c, 0x466au);
    g_stp32_d(c, 0xb4d28u);
L_4082938:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_408294c(Cpu *c) {
    FN_ENTER(0x408294cull);
L_408294c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld16_u(c, 0x2668u);
    g_st8_u(c, 0x467fu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[9] == 0) { goto L_4082988; }
    g_ld32_u(c, 0x1660u);
    if ((uint32_t)c->x[0] == 0) { goto L_4082978; }
    c->x[30] = 0x4082978ull; f_42bec4c(c);
L_4082978:;
    g_st8_u(c, 0x4a7fu);
    g_mov64(c, 0x274u);
    g_ldst_s(c, 0x13d288u);
    goto L_4082990;
L_4082988:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_addi64(c, 0x13274u);
L_4082990:;
    if ((uint32_t)c->x[8] == 0) { goto L_40829a4; }
    g_ld32_u(c, 0x1a60u);
    if ((uint32_t)c->x[0] == 0) { goto L_40829a0; }
    c->x[30] = 0x40829a0ull; f_42bec4c(c);
L_40829a0:;
    g_st8_u(c, 0x29fu);
L_40829a4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40829b0(Cpu *c) {
    FN_ENTER(0x40829b0ull);
L_40829b0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
    g_st8_u(c, 0x4808u);
    c->x[8] = (uint32_t)((uint32_t)c->x[4] & 0x1u);
    g_addsub_is(c, 0x28bfu);
    g_st8_u(c, 0x4c08u);
    g_csel(c, 0x20ffe8u);
    g_stp64_d(c, 0x10000u);
    g_st8_u(c, 0x4008u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_stp32_d(c, 0xb0061u);
    g_st8_u(c, 0x4408u);
    return;
}
void f_40829e0(Cpu *c) {
    FN_ENTER(0x40829e0ull);
L_40829e0:;
    g_ld32_u(c, 0x1408u);
    g_st32_u(c, 0x141fu);
    g_st8_u(c, 0x481fu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_40829f4(Cpu *c) {
    FN_ENTER(0x40829f4ull);
L_40829f4:;
    g_ld32_u(c, 0x1808u);
    g_st32_u(c, 0x181fu);
    g_st8_u(c, 0x4c1fu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_4082a08(Cpu *c) {
    FN_ENTER(0x4082a08ull);
L_4082a08:;
    g_ld32_u(c, 0x1408u);
    g_ld8_u(c, 0x4001u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_42c702c(c));
}
void f_4082a18(Cpu *c) {
    FN_ENTER(0x4082a18ull);
L_4082a18:;
    g_ld32_u(c, 0x1408u);
    g_ld8_u(c, 0x4001u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_42cad5c(c));
}
void f_4082a28(Cpu *c) {
    FN_ENTER(0x4082a28ull);
L_4082a28:;
    g_ld32_u(c, 0x1409u);
    g_mov64(c, 0x28u);
    g_ld8_u(c, 0x4001u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_mov64(c, 0x102u);
    TAIL_CALL(f_42cbfac(c));
}
void f_4082a40(Cpu *c) {
    FN_ENTER(0x4082a40ull);
L_4082a40:;
    g_ld32_u(c, 0x1800u);
    TAIL_CALL(f_42c44ec(c));
}
void f_4082a48(Cpu *c) {
    FN_ENTER(0x4082a48ull);
L_4082a48:;
    g_mov64(c, 0x8u);
    g_ld32_u(c, 0x1500u);
    if ((uint32_t)c->x[0] != 0) { goto L_4082a58; }
    g_ld32_u(c, 0x1900u);
L_4082a58:;
    TAIL_CALL(f_42bdb4c(c));
}
void f_4082a5c(Cpu *c) {
    FN_ENTER(0x4082a5cull);
L_4082a5c:;
    g_ld32_u(c, 0x1400u);
    return;
}
void f_4082a64(Cpu *c) {
    FN_ENTER(0x4082a64ull);
L_4082a64:;
    g_ld32_u(c, 0x1800u);
    return;
}
void f_4082a6c(Cpu *c) {
    FN_ENTER(0x4082a6cull);
L_4082a6c:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x1b02c0u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x94u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x38u);
    c->x[30] = 0x4082aa0ull; f_42cb37c(c);
    g_addi64(c, 0x1b42c0u);
    c->x[30] = 0x4082aa8ull; f_42c532c(c);
    g_addi64(c, 0x102c8u);
    g_stp64_d(c, 0x55908u);
    g_addi64(c, 0x1882c8u);
    g_addi64(c, 0x882c0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_stp64_d(c, 0x15ad6u);
    g_stp64_d(c, 0x175af4u);
    g_st8_u(c, 0x106dfu);
    g_st32_u(c, 0x46d3u);
    g_st16_u(c, 0x86dfu);
    g_st8_u(c, 0x622dfu);
    g_st32_u(c, 0x82dfu);
    g_st64_u(c, 0x36d8u);
    g_st64_u(c, 0xd6c8u);
    g_stp64_d(c, 0x135ab5u);
    g_stp64_d(c, 0x1d5bffu);
    hle_memset(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x102c8u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_4082b0c(Cpu *c) {
    FN_ENTER(0x4082b0cull);
L_4082b0c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x46bf098u);
    g_addi64(c, 0x258100u);
    c->x[30] = 0x4082b2cull; f_42cabac(c);
    c->x[8] = (uint64_t)(c->tpidrro);
    g_ld64_u(c, 0xfd15u);
    g_addi64(c, 0x1b02b3u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4082b40ull; f_42bed6c(c);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_addi64(c, 0x1b42a0u);
    g_st8_u(c, 0x102a8u);
    c->x[30] = 0x4082b50ull; f_42cc7ac(c);
    g_addi64(c, 0x102b4u);
    g_ld64_u(c, 0xeb5u);
    goto L_4082b6c;
L_4082b5c:;
    g_ld64_u(c, 0xaa0u);
    g_addi64(c, 0x186a1u);
    c->x[30] = 0x4082b68ull; f_42c685c(c);
    g_ld64_u(c, 0x6b5u);
L_4082b6c:;
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4082b5c; }
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42ccf1c(c));
}
void f_4082b88(Cpu *c) {
    FN_ENTER(0x4082b88ull);
L_4082b88:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 24, 0x46bf098u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[23] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x40315u);
L_4082bb4:;
    g_ld64_u(c, 0x2e61u);
    c->x[2] = (uint32_t)(0u | 0x1000u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4082bc4ull; f_42bfe0c(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_4082c3c; }
    g_ldp64_d(c, 0x154c62u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x4082bdcull; f_42cce2c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4082c08; }
    g_ld64_u(c, 0x2e62u);
    g_addi64(c, 0x40300u);
    c->x[3] = (uint32_t)(0u | 0x4000u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x4082bf4ull; f_42cd29c(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_4082c1c; }
    g_ldp64_d(c, 0x154c62u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x4082c08ull; f_42cb8fc(c);
L_4082c08:;
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    g_addsub_is(c, 0x80affu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_4082bb4; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_4082c28;
L_4082c1c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x10660u);
    g_st64_u(c, 0x2a76u);
L_4082c28:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
L_4082c3c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4082c54ull; f_42c293c(c);
    TAIL_CALL(f_4082c54(c));
}
void f_4082c54(Cpu *c) {
    FN_ENTER(0x4082c54ull);
L_4082c54:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_ldp64_d(c, 0x134c22u);
    g_ld64_u(c, 0x2e63u);
    c->x[30] = 0x4082c70ull; f_42cb8fc(c);
    g_ld64_u(c, 0x2668u);
    g_st8_u(c, 0x1067fu);
    g_st64_u(c, 0x2a68u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4082c88(Cpu *c) {
    FN_ENTER(0x4082c88ull);
L_4082c88:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x1b0260u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[7]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[6]);
    g_mov64(c, 0xb7u);
    g_mov64(c, 0x98u);
    g_mov64(c, 0x79u);
    g_mov64(c, 0x5au);
    c->x[30] = 0x4082cc8ull; f_42cb37c(c);
    g_addi64(c, 0x1b4260u);
    c->x[30] = 0x4082cd0ull; f_42c532c(c);
    g_addi64(c, 0x10268u);
    g_st32_u(c, 0x4676u);
    g_addi64(c, 0x188276u);
    g_addi64(c, 0x88260u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_stp64_d(c, 0x54d08u);
    g_st8_u(c, 0x1067fu);
    g_stp64_d(c, 0x14e73u);
    g_st16_u(c, 0x867fu);
    g_st8_u(c, 0x6227fu);
    g_st32_u(c, 0x827fu);
    g_st64_u(c, 0x367au);
    g_st64_u(c, 0xd676u);
    g_stp64_d(c, 0x174f37u);
    g_stp64_d(c, 0x134f18u);
    g_stp64_d(c, 0x1d4fffu);
    hle_memset(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_st8_u(c, 0x10268u);
    c->x[30] = 0x4082d2cull; f_42cbb8c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4082e38; }
    c->x[2] = 0x4082e50ull;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x4082d48ull; f_42c35fc(c);
    g_mov64(c, 0x15u);
    if ((uint32_t)c->x[21] == 0) { goto L_4082d74; }
    g_ldp64_d(c, 0x134c22u);
    g_ld64_u(c, 0x2e63u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4082d60ull; f_42cb8fc(c);
    g_ld64_u(c, 0x2668u);
    g_st16_u(c, 0x827fu);
    c->x[0] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_st64_u(c, 0x2a68u);
    goto L_4082e20;
L_4082d74:;
    g_addi64(c, 0x8288u);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_EQ(c)) { goto L_4082dac; }
    c->x[8] = (uint32_t)(0u | 0x78u);
    g_ld64_u(c, 0x3661u);
    g_st8_u(c, 0x22c8u);
    c->x[8] = 0x45661f3ull;
    g_ld64_u(c, 0x108u);
    g_addi64(c, 0x191260u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    g_st64_u(c, 0x2c8u);
    c->x[30] = 0x4082da8ull; f_42c612c(c);
    goto L_4082dc8;
L_4082dac:;
    c->x[8] = (uint32_t)(0x6461u);
    c->x[9] = (uint64_t)(0x4566000ull);
    g_st8_u(c, 0x2adfu);
    g_addi64(c, 0x1e8129u);
    g_st16_u(c, 0x12c8u);
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x2c8u);
L_4082dc8:;
    g_addi64(c, 0x1c8295u);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0xd676u);
    c->x[30] = 0x4082dd8ull; f_42bed6c(c);
    g_ld64_u(c, 0x269u);
    g_ld64_u(c, 0xea8au);
    g_addi64(c, 0x1d0288u);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x26au);
    g_st64_u(c, 0x528u);
    g_ld64_u(c, 0xea88u);
    g_st64_u(c, 0x513u);
    g_ld32_u(c, 0x1ea88u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st64_u(c, 0xea89u);
    g_ld64_u(c, 0xf289u);
    g_st32_u(c, 0x1ea88u);
    g_ld64_u(c, 0x2e68u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_st64_u(c, 0xf288u);
    c->x[30] = 0x4082e1cull; f_42ccf1c(c);
    c->x[0] = (uint64_t)(0ull | 0ull);
L_4082e20:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    return;
L_4082e38:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4082e50ull; f_42c293c(c);
    TAIL_CALL(f_4082e50(c));
}
void f_4082e50(Cpu *c) {
    FN_ENTER(0x4082e50ull);
L_4082e50:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(c->tpidrro);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x1b0274u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0xfd13u);
    c->x[30] = 0x4082e78ull; f_42bed6c(c);
    g_addi64(c, 0x1b4275u);
    goto L_4082e8c;
L_4082e80:;
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4082e8cull; f_42c383c(c);
L_4082e8c:;
    g_ld8_u(c, 0x10268u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4082e80; }
    g_mov64(c, 0x280u);
    g_addsub_is(c, 0x691fu);
    if (COND_NE(c)) { goto L_4082eb4; }
    c->x[30] = 0x4082ea8ull; f_42ccf1c(c);
    g_ldp64_d(c, 0x194d00u);
    rt_blr(c, 8, 0x4082eb0u);
    goto L_4082eb8;
L_4082eb4:;
    c->x[30] = 0x4082eb8ull; f_42ccf1c(c);
L_4082eb8:;
    g_ld64_r(c, 8, 0x46bf098u);
    g_addi64(c, 0x258100u);
    c->x[30] = 0x4082ec8ull; f_42cabac(c);
    c->x[8] = (uint64_t)(c->tpidrro);
    g_ld64_u(c, 0xfd15u);
    g_addi64(c, 0x1b02b3u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4082edcull; f_42bed6c(c);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_addi64(c, 0x1b42a0u);
    g_st8_u(c, 0x102a8u);
    c->x[30] = 0x4082eecull; f_42cc7ac(c);
    g_addi64(c, 0x102b4u);
    g_ld64_u(c, 0xeb5u);
    goto L_4082f08;
L_4082ef8:;
    g_ld64_u(c, 0xaa0u);
    g_addi64(c, 0x186a1u);
    c->x[30] = 0x4082f04ull; f_42c685c(c);
    g_ld64_u(c, 0x6b5u);
L_4082f08:;
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4082ef8; }
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42ccf1c(c));
}
void f_4082f24(Cpu *c) {
    FN_ENTER(0x4082f24ull);
L_4082f24:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[7] = (uint32_t)(0u | 0xfffffffeu);
    c->x[30] = 0x4082f34ull; f_42c186c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4082f40(Cpu *c) {
    FN_ENTER(0x4082f40ull);
L_4082f40:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x1b0275u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4082f64ull; f_42bed6c(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4082f70ull; f_42c0d2c(c);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_addi64(c, 0x1b4260u);
    g_st8_u(c, 0x10268u);
    c->x[30] = 0x4082f80ull; f_42ca39c(c);
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42ccf1c(c));
}
void f_4082f94(Cpu *c) {
    FN_ENTER(0x4082f94ull);
L_4082f94:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x4082fb0ull; f_42c7d3c(c);
    g_addi64(c, 0x1b0274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4082fbcull; f_42bed6c(c);
    g_ld8_u(c, 0x10668u);
    if ((uint32_t)c->x[8] == 0) { goto L_4082fe0; }
    g_ldp64_d(c, 0x134c22u);
    g_ld64_u(c, 0x2e63u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4082fd4ull; f_42cb8fc(c);
    g_ld64_u(c, 0x2668u);
    g_st8_u(c, 0x1067fu);
    g_st64_u(c, 0x2a68u);
L_4082fe0:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42ccf1c(c));
}
void f_4082ff4(Cpu *c) {
    FN_ENTER(0x4082ff4ull);
L_4082ff4:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x35u);
    g_addi64(c, 0x1b02b3u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4083018ull; f_42bed6c(c);
    g_ld8_u(c, 0x102a8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_4083040; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_st8_u(c, 0x102a8u);
    c->x[30] = 0x4083038ull; f_42c0d2c(c);
    g_addi64(c, 0x1b42a0u);
    c->x[30] = 0x4083040ull; f_42ca39c(c);
L_4083040:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4083048ull; f_42ccf1c(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4083054ull; f_42c7d3c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x408305cull; f_42bed6c(c);
    g_ld8_u(c, 0x106a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_4083080; }
    g_ldp64_d(c, 0x135422u);
    g_ld64_u(c, 0x2ea3u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4083074ull; f_42cb8fc(c);
    g_ld64_u(c, 0x26a8u);
    g_st8_u(c, 0x106bfu);
    g_st64_u(c, 0x2aa8u);
L_4083080:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x408308cull; f_42cbc9c(c);
    g_addi64(c, 0x1c8296u);
    g_mov64(c, 0x2c0u);
    g_st8_u(c, 0x102bfu);
    g_st8_u(c, 0x622bfu);
    c->x[30] = 0x40830a0ull; f_42bed6c(c);
    g_addi64(c, 0x1d0288u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_EQ(c)) { goto L_40830c8; }
    g_ldp64_d(c, 0x15528u);
    g_ld64_u(c, 0x12au);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x128u);
    g_st64_u(c, 0x555u);
    g_st64_u(c, 0x2aau);
L_40830c8:;
    g_ld32_u(c, 0x1ea88u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x1ea88u);
    g_ld64_u(c, 0x2ea8u);
    g_ld64_u(c, 0xf289u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0xf288u);
    c->x[30] = 0x40830ecull; f_42ccf1c(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_42ccf1c(c));
}
void f_4083100(Cpu *c) {
    FN_ENTER(0x4083100ull);
L_4083100:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x35u);
    g_addi64(c, 0x1b02b3u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4083124ull; f_42bed6c(c);
    g_ld8_u(c, 0x10eb4u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    g_st8_u(c, 0x10ea8u);
    if ((uint32_t)c->x[20] != 0) { goto L_4083140; }
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4083140ull; f_42c547c(c);
L_4083140:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4083148ull; f_42ccf1c(c);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_408315c(Cpu *c) {
    FN_ENTER(0x408315cull);
L_408315c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x35u);
    g_addi64(c, 0x1b02b3u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4083180ull; f_42bed6c(c);
    g_ld8_u(c, 0x10eb4u);
    if ((uint32_t)c->x[20] == 0) { goto L_40831a4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[20] + 0xffu);
    g_st8_u(c, 0x10ea8u);
    g_addsub_is(c, 0x2a9fu);
    if (COND_NE(c)) { goto L_40831a4; }
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x40831a4ull; f_42cbccc(c);
L_40831a4:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x40831acull; f_42ccf1c(c);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_40831c0(Cpu *c) {
    FN_ENTER(0x40831c0ull);
L_40831c0:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x53u);
    g_addi64(c, 0x1b0276u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x40831e8ull; f_42bed6c(c);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x40831f8ull; f_42bc50c(c);
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_42ccf1c(c));
}
void f_408320c(Cpu *c) {
    FN_ENTER(0x408320cull);
L_408320c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x1c82b3u);
    g_mov64(c, 0x260u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x4083230ull; f_42bed6c(c);
    g_ld64_u(c, 0xeea9u);
    g_addi64(c, 0x1d02a8u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_4083258; }
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[20] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[20] & 0xffffffffull));
L_4083244:;
    c->x[11] = (uint64_t)(c->x[9] + (c->x[10] << 3));
    g_st64_u(c, 0x457fu);
    g_ld64_u(c, 0x529u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4083244; }
L_4083258:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42ccf1c(c));
}
void f_408326c(Cpu *c) {
    FN_ENTER(0x408326cull);
L_408326c:;
    TAIL_CALL(f_42c3a0c(c));
}
void f_4083270(Cpu *c) {
    FN_ENTER(0x4083270ull);
L_4083270:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x8008u);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_EQ(c)) { goto L_40832bc; }
    c->x[8] = (uint32_t)(0u | 0x78u);
    g_st8_u(c, 0x64268u);
    c->x[8] = 0x45661f3ull;
    g_ld64_u(c, 0x3661u);
    g_addi64(c, 0x191260u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    g_addi64(c, 0x188274u);
    g_ld64_u(c, 0x108u);
    g_st64_u(c, 0xc668u);
    c->x[30] = 0x40832b8ull; f_42c612c(c);
    goto L_40832dc;
L_40832bc:;
    c->x[8] = (uint32_t)(0x6461u);
    c->x[9] = (uint64_t)(0x4566000ull);
    g_st8_u(c, 0x64a7fu);
    g_addi64(c, 0x1e8129u);
    g_st16_u(c, 0x32268u);
    g_ld64_u(c, 0x128u);
    g_addi64(c, 0x188274u);
    g_st64_u(c, 0xc668u);
L_40832dc:;
    g_st64_u(c, 0xd674u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40832ec(Cpu *c) {
    FN_ENTER(0x40832ecull);
L_40832ec:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8274u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x408330cull; f_42c158c(c);
    g_addi64(c, 0x1c8275u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4083318ull; f_42cb37c(c);
    g_addi64(c, 0x1d0276u);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0x1ea7fu);
    g_stp64_d(c, 0x774ff6u);
    g_addi64(c, 0x190269u);
    g_st64_u(c, 0xea76u);
    g_mov64(c, 0x2a0u);
    g_st8_u(c, 0x12268u);
    c->x[8] = (uint64_t)(c->tpidrro);
    g_st64_u(c, 0xfd14u);
    c->x[8] = (uint32_t)(0x6461u);
    g_st16_u(c, 0x33268u);
    c->x[8] = (uint64_t)(0x4566000ull);
    g_st8_u(c, 0x66a7fu);
    g_addi64(c, 0x1e8108u);
    g_ld64_u(c, 0x108u);
    g_st64_u(c, 0xca68u);
    g_st64_u(c, 0xda69u);
    c->x[30] = 0x4083364ull; f_42bed6c(c);
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0xea69u);
    g_st64_u(c, 0x669u);
    g_st64_u(c, 0x516u);
    g_ld64_u(c, 0xea69u);
    g_st64_u(c, 0x534u);
    g_st64_u(c, 0xea68u);
    g_ld32_u(c, 0x1ea68u);
    g_ld64_u(c, 0x3269u);
    g_ld64_u(c, 0xf26au);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x1ea68u);
    c->x[8] = (uint64_t)(c->x[10] + c->x[9]);
    g_st64_u(c, 0xf268u);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_42ccf1c(c));
}
void f_40833b0(Cpu *c) {
    FN_ENTER(0x40833b0ull);
L_40833b0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    if (((c->x[1] >> 0) & 1) == 0) { goto L_4083448; }
    g_ld64_u(c, 0x8008u);
    if (c->x[8] == 0) { goto L_40834d4; }
    g_ld64_u(c, 0x7c08u);
    if (c->x[8] == 0) { goto L_40834ec; }
    g_ld64_u(c, 0x7808u);
    if (c->x[8] == 0) { goto L_4083504; }
    g_ld64_u(c, 0x7408u);
    if (c->x[8] == 0) { goto L_408351c; }
    g_ld64_u(c, 0x7008u);
    if (c->x[8] == 0) { goto L_4083534; }
    g_ld64_u(c, 0x6c08u);
    if (c->x[8] == 0) { goto L_408354c; }
    g_ld64_u(c, 0x6808u);
    if (c->x[8] == 0) { goto L_4083564; }
    g_ld64_u(c, 0x6408u);
    if (c->x[8] == 0) { goto L_408357c; }
    g_ld64_u(c, 0x6008u);
    if (c->x[8] == 0) { goto L_4083594; }
    g_ld64_u(c, 0x5c08u);
    if (c->x[8] == 0) { goto L_40835ac; }
    g_ld64_u(c, 0x5808u);
    if (c->x[8] == 0) { goto L_40835c4; }
    g_ld64_u(c, 0x5408u);
    if (c->x[8] == 0) { goto L_40835dc; }
    g_ld64_u(c, 0x5008u);
    if (c->x[8] == 0) { goto L_40835f4; }
    g_ld64_u(c, 0x4c08u);
    if (c->x[8] == 0) { goto L_408360c; }
    g_ld64_u(c, 0x4808u);
    if (c->x[8] == 0) { goto L_4083624; }
    g_ld64_u(c, 0x4408u);
    if (c->x[8] != 0) { goto L_408363c; }
    c->x[0] = (uint32_t)(0u | 0x10u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_4083448:;
    g_ld64_u(c, 0x408u);
    if (c->x[8] == 0) { goto L_40834e0; }
    g_ld64_u(c, 0x808u);
    if (c->x[8] == 0) { goto L_40834f8; }
    g_ld64_u(c, 0xc08u);
    if (c->x[8] == 0) { goto L_4083510; }
    g_ld64_u(c, 0x1008u);
    if (c->x[8] == 0) { goto L_4083528; }
    g_ld64_u(c, 0x1408u);
    if (c->x[8] == 0) { goto L_4083540; }
    g_ld64_u(c, 0x1808u);
    if (c->x[8] == 0) { goto L_4083558; }
    g_ld64_u(c, 0x1c08u);
    if (c->x[8] == 0) { goto L_4083570; }
    g_ld64_u(c, 0x2008u);
    if (c->x[8] == 0) { goto L_4083588; }
    g_ld64_u(c, 0x2408u);
    if (c->x[8] == 0) { goto L_40835a0; }
    g_ld64_u(c, 0x2808u);
    if (c->x[8] == 0) { goto L_40835b8; }
    g_ld64_u(c, 0x2c08u);
    if (c->x[8] == 0) { goto L_40835d0; }
    g_ld64_u(c, 0x3008u);
    if (c->x[8] == 0) { goto L_40835e8; }
    g_ld64_u(c, 0x3408u);
    if (c->x[8] == 0) { goto L_4083600; }
    g_ld64_u(c, 0x3808u);
    if (c->x[8] == 0) { goto L_4083618; }
    g_ld64_u(c, 0x3c08u);
    if (c->x[8] == 0) { goto L_4083630; }
    g_ld64_u(c, 0x4008u);
    if (c->x[8] != 0) { goto L_408363c; }
    c->x[0] = (uint32_t)(0u | 0xfu);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_40834d4:;
    c->x[0] = (uint32_t)(0u | 0x1fu);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_40834e0:;
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_40834ec:;
    c->x[0] = (uint32_t)(0u | 0x1eu);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_40834f8:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_4083504:;
    c->x[0] = (uint32_t)(0x1du);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_4083510:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_408351c:;
    c->x[0] = (uint32_t)(0u | 0x1cu);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_4083528:;
    c->x[0] = (uint32_t)(0u | 0x3u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_4083534:;
    c->x[0] = (uint32_t)(0x1bu);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_4083540:;
    c->x[0] = (uint32_t)(0u | 0x4u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_408354c:;
    c->x[0] = (uint32_t)(0x1au);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_4083558:;
    c->x[0] = (uint32_t)(0x5u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_4083564:;
    c->x[0] = (uint32_t)(0x19u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_4083570:;
    c->x[0] = (uint32_t)(0u | 0x6u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_408357c:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_4083588:;
    c->x[0] = (uint32_t)(0u | 0x7u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_4083594:;
    c->x[0] = (uint32_t)(0x17u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_40835a0:;
    c->x[0] = (uint32_t)(0u | 0x8u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_40835ac:;
    c->x[0] = (uint32_t)(0x16u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_40835b8:;
    c->x[0] = (uint32_t)(0x9u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_40835c4:;
    c->x[0] = (uint32_t)(0x15u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_40835d0:;
    c->x[0] = (uint32_t)(0xau);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_40835dc:;
    c->x[0] = (uint32_t)(0x14u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_40835e8:;
    c->x[0] = (uint32_t)(0xbu);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_40835f4:;
    c->x[0] = (uint32_t)(0x13u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_4083600:;
    c->x[0] = (uint32_t)(0u | 0xcu);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_408360c:;
    c->x[0] = (uint32_t)(0x12u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_4083618:;
    c->x[0] = (uint32_t)(0xdu);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_4083624:;
    c->x[0] = (uint32_t)(0x11u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_4083630:;
    c->x[0] = (uint32_t)(0u | 0xeu);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_408363c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4083654ull; f_42c293c(c);
    TAIL_CALL(f_4083654(c));
}
void f_4083654(Cpu *c) {
    FN_ENTER(0x4083654ull);
L_4083654:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x108260u);
    g_ldst_s(c, 0x84a7fu);
    c->x[30] = 0x4083670ull; f_42cb37c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_408368c(Cpu *c) {
    FN_ENTER(0x408368cull);
L_408368c:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[8] = (uint64_t)(c->tpidrro);
    g_ld64_u(c, 0xfd15u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x8277u);
    g_addi64(c, 0x882b6u);
L_40836b8:;
    g_ldst_x(c, 0x1bd2e8u);
    if (c->x[8] == 0) { goto L_40836c8; }
    g_ldst_x(c, 0x1bd2c0u);
    rt_blr(c, 8, 0x40836c8u);
L_40836c8:;
    g_ldst_x(c, 0x19d2dfu);
    g_addi64(c, 0x8294u);
    g_addsub_is(c, 0x200e9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_40836b8; }
    c->x[20] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x8273u);
    g_addi64(c, 0x882b5u);
L_40836e4:;
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)(0u | 0x1u);
L_40836ec:;
    g_ldst_x(c, 0x1bdaa0u);
    if (c->x[0] == 0) { goto L_4083708; }
    g_ldst_x(c, 0x1bda68u);
    if (c->x[8] == 0) { goto L_4083700; }
    rt_blr(c, 8, 0x4083700u);
L_4083700:;
    c->x[8] = (uint32_t)(0u | 0u);
    g_ldst_x(c, 0x19dabfu);
L_4083708:;
    g_addi64(c, 0x82d6u);
    g_addsub_is(c, 0x200edfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_40836ec; }
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    g_addsub_is(c, 0x6a9fu);
    if (COND_GT(c)) { goto L_4083728; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_40836e4; }
L_4083728:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_408373c(Cpu *c) {
    FN_ENTER(0x408373cull);
L_408373c:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[8] = (uint64_t)(c->tpidrro);
    g_ld64_u(c, 0xfd08u);
    g_addi64(c, 0x1b0114u);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x280u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x58u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x4083778ull; f_42bed6c(c);
    g_addi64(c, 0x1082f5u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4083784ull; f_42bed6c(c);
    if (((c->x[22] >> 0) & 1) != 0) { goto L_408379c; }
    g_ld32_u(c, 0x2e8u);
    g_addsub_is(c, 0x1e91fu);
    if (COND_LE(c)) { goto L_408379c; }
    c->x[23] = (uint32_t)(0u | 0u);
    goto L_40837dc;
L_408379c:;
    c->x[25] = (uint32_t)((uint32_t)c->x[22] & 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x40837acull; f_42c84ac(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[8] = 0x408382cull;
    g_addsub_is(c, 0xf1fu);
    c->x[9] = (uint64_t)(c->x[23] + ((uint64_t)(int64_t)(int32_t)c->x[22] << 3));
    g_csel(c, 0x86108u);
    g_st64_u(c, 0x528u);
    if (((c->x[25] >> 0) & 1) != 0) { goto L_40837d8; }
    g_ld32_u(c, 0x2e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x2e8u);
L_40837d8:;
    c->x[23] = (uint32_t)(0u | 0x1u);
L_40837dc:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x40837e4ull; f_42ccf1c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40837ecull; f_42ccf1c(c);
    if ((uint32_t)c->x[23] == 0) { goto L_4083810; }
    g_ld64_r(c, 8, 0x46bf098u);
    g_addi64(c, 0x68100u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4083804ull; f_42c6cdc(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x276u);
    goto L_4083814;
L_4083810:;
    c->x[0] = (uint32_t)(0u | 0u);
L_4083814:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_408382c(Cpu *c) {
    FN_ENTER(0x408382cull);
L_408382c:;
    return;
}
void f_4083830(Cpu *c) {
    FN_ENTER(0x4083830ull);
L_4083830:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(c->tpidrro);
    g_ld64_u(c, 0xfd08u);
    g_addi64(c, 0x1b0113u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x408385cull; f_42bed6c(c);
    g_addi64(c, 0x108296u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4083868ull; f_42bed6c(c);
    c->x[8] = (uint64_t)(c->x[20] + ((uint64_t)(uint32_t)c->x[21] << 3));
    g_ldst_s(c, 0x8dd09u);
    if (c->x[9] == 0) { goto L_40838a8; }
    g_st64_u(c, 0x11fu);
    g_addsub_is(c, 0x1eabfu);
    if (COND_HI(c)) { goto L_408388c; }
    g_ld32_u(c, 0x288u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x288u);
L_408388c:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4083894ull; f_42ccf1c(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_42ccf1c(c));
L_40838a8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40838c0ull; f_42c293c(c);
    TAIL_CALL(f_40838c0(c));
}
void f_40838c0(Cpu *c) {
    FN_ENTER(0x40838c0ull);
L_40838c0:;
    c->x[8] = (uint64_t)(0xdfb000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0x23b000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff0000ffffull) | 0x979b0000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x4b03ull);
    c->x[9] = (uint64_t)(smulh64(c->x[1], c->x[8]));
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xfffff00000000000ull) | (ROR64(c->x[9], 20) & 0xfffffffffffull));
    c->x[9] = (uint64_t)(c->x[10] + (c->x[9] >> 63));
    c->x[10] = (uint32_t)(0x1240000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xf800u);
    c->x[10] = (uint64_t)(c->x[1] - c->x[9] * c->x[10]);
    c->x[11] = (uint32_t)(0x3b9a0000u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0xca00u);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[11]);
    c->x[10] = (uint64_t)(0ull + c->x[10] * c->x[11]);
    c->x[8] = (uint64_t)(smulh64(c->x[10], c->x[8]));
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xfffff00000000000ull) | (ROR64(c->x[8], 20) & 0xfffffffffffull));
    c->x[8] = (uint64_t)(c->x[10] + (c->x[8] >> 63));
    c->x[0] = (uint64_t)(c->x[8] + c->x[9]);
    return;
}
void f_408390c(Cpu *c) {
    FN_ENTER(0x408390cull);
L_408390c:;
    c->x[8] = (uint64_t)(0x112e000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0xbe800000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff0000ffffull) | 0x26d60000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x94b3ull);
    c->x[9] = (uint64_t)(smulh64(c->x[1], c->x[8]));
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xffffffc000000000ull) | (ROR64(c->x[9], 26) & 0x3fffffffffull));
    c->x[9] = (uint64_t)(c->x[10] + (c->x[9] >> 63));
    c->x[10] = (uint32_t)(0x3b9a0000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xca00u);
    c->x[11] = (uint64_t)(c->x[1] - c->x[9] * c->x[10]);
    g_addsub_is(c, 0xc3fu);
    c->x[12] = (uint32_t)(0x1240000u);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffff0000u) | 0xf800u);
    g_csel(c, 0x3d2d6bu);
    g_addsub_is(c, 0xc3fu);
    c->x[10] = (uint64_t)(c->x[10] + c->x[11] * c->x[12]);
    g_addi64(c, 0x154au);
    c->x[8] = (uint64_t)(smulh64(c->x[10], c->x[8]));
    g_csel(c, 0x3d2529u);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[12]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xffffffc000000000ull) | (ROR64(c->x[8], 26) & 0x3fffffffffull));
    c->x[8] = (uint64_t)(c->x[10] + (c->x[8] >> 63));
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_csel(c, 0x3d2100u);
    return;
}
void f_4083970(Cpu *c) {
    FN_ENTER(0x4083970ull);
L_4083970:;
    g_addi64(c, 0x18009u);
    g_addsub_rs(c, 0x1a43fu);
    if (COND_EQ(c)) { goto L_40839cc; }
    g_ld64_u(c, 0x28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_40839cc; }
    g_ld64_u(c, 0x909u);
    c->x[10] = (uint64_t)(c->x[9] + c->x[8]);
    g_addsub_rs(c, 0x1855fu);
    if (COND_NE(c)) { goto L_40839cc; }
    g_ld64_u(c, 0x82au);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    g_st64_u(c, 0x909u);
    g_ldp64_d(c, 0x10549u);
    g_ld64_u(c, 0x14bu);
    g_st64_u(c, 0x52au);
    g_ld64_u(c, 0x29u);
    g_st64_u(c, 0x149u);
    g_st64_u(c, 0x561u);
    g_stp64_d(c, 0x307ffu);
    g_st64_u(c, 0x2bu);
    g_st64_u(c, 0x3fu);
    g_mov64(c, 0x101u);
L_40839cc:;
    g_mov64(c, 0x20u);
    return;
}
void f_40839d4(Cpu *c) {
    FN_ENTER(0x40839d4ull);
L_40839d4:;
    g_ld64_u(c, 0x1009u);
    g_addi64(c, 0x18008u);
    g_addsub_rs(c, 0x1a13fu);
    g_mov64(c, 0x100u);
    if (COND_EQ(c)) { goto L_4083a1c; }
    g_mov64(c, 0x100u);
L_40839ec:;
    g_ld64_u(c, 0x92au);
    g_addsub_rs(c, 0x1855fu);
    if (COND_CC(c)) { goto L_4083a10; }
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_4083a0c; }
    g_ld64_u(c, 0x80bu);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_CS(c)) { goto L_4083a10; }
L_4083a0c:;
    g_mov64(c, 0x120u);
L_4083a10:;
    g_ld64_u(c, 0x529u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_40839ec; }
L_4083a1c:;
    return;
}
void f_4083a20(Cpu *c) {
    FN_ENTER(0x4083a20ull);
L_4083a20:;
    c->x[8] = (uint64_t)(c->x[2] + c->x[1]);
    g_stp64_d(c, 0x12108u);
    g_ld64_u(c, 0x829u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[2]);
    g_st64_u(c, 0x909u);
    g_ld64_u(c, 0x429u);
    g_st64_u(c, 0x822u);
    g_ld64_u(c, 0x10au);
    g_ld64_u(c, 0x12bu);
    g_st64_u(c, 0x10bu);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x12bu);
    g_st64_u(c, 0x568u);
    g_st64_u(c, 0x12au);
    return;
}
void f_4083a5c(Cpu *c) {
    FN_ENTER(0x4083a5cull);
L_4083a5c:;
    g_addi64(c, 0x2000au);
    g_addi64(c, 0x18008u);
    g_st64_u(c, 0x822u);
    g_stp64_d(c, 0x10421u);
L_4083a6c:;
    g_ld64_u(c, 0x149u);
    g_addi64(c, 0x812au);
    g_addsub_rs(c, 0x1853fu);
    if (COND_LS(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4083a6c; }
    g_ld64_u(c, 0x12au);
    g_stp64_d(c, 0x1052au);
    g_ld64_u(c, 0x12au);
    g_st64_u(c, 0x541u);
    g_st64_u(c, 0x121u);
    g_addsub_rs(c, 0x1a03fu);
    if (COND_EQ(c)) { goto L_4083aec; }
    g_ld64_u(c, 0x29u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_4083aec; }
    g_ld64_u(c, 0x92au);
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_addsub_rs(c, 0x1857fu);
    if (COND_NE(c)) { goto L_4083aec; }
    g_ld64_u(c, 0x82bu);
    c->x[10] = (uint64_t)(c->x[11] + c->x[10]);
    g_st64_u(c, 0x92au);
    g_ldp64_d(c, 0x1056au);
    g_ld64_u(c, 0x16cu);
    g_st64_u(c, 0x54bu);
    g_ld64_u(c, 0x2au);
    g_st64_u(c, 0x16au);
    g_st64_u(c, 0x581u);
    g_stp64_d(c, 0x307ffu);
    g_st64_u(c, 0x2cu);
    g_st64_u(c, 0x3fu);
    g_mov64(c, 0x121u);
L_4083aec:;
    g_ld64_u(c, 0x429u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_4083b44; }
    g_ld64_u(c, 0x12au);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_EQ(c)) { goto L_4083b44; }
    g_ld64_u(c, 0x948u);
    c->x[11] = (uint64_t)(c->x[8] + c->x[10]);
    g_addsub_rs(c, 0x1a57fu);
    if (COND_NE(c)) { goto L_4083b44; }
    g_ld64_u(c, 0x92bu);
    c->x[8] = (uint64_t)(c->x[11] + c->x[8]);
    g_st64_u(c, 0x948u);
    g_ldp64_d(c, 0x12548u);
    g_ld64_u(c, 0x14bu);
    g_st64_u(c, 0x50au);
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x148u);
    g_st64_u(c, 0x569u);
    g_stp64_d(c, 0x327ffu);
    g_st64_u(c, 0x12bu);
    g_st64_u(c, 0x13fu);
L_4083b44:;
    return;
}
void f_4083b48(Cpu *c) {
    FN_ENTER(0x4083b48ull);
L_4083b48:;
    g_ld64_u(c, 0x1009u);
    g_addi64(c, 0x18008u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_4083b8c; }
    c->x[10] = (uint64_t)(c->x[2] + c->x[1]);
    c->x[0] = (uint32_t)(0u | 0u);
L_4083b60:;
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_4083b78; }
    g_ld64_u(c, 0x92bu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[9]);
    g_addsub_rs(c, 0x1857fu);
    if (COND_HI(c)) { goto L_4083b94; }
L_4083b78:;
    g_ld64_u(c, 0x529u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4083b60; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_4083b8c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_4083b94:;
    return;
}
void f_4083b98(Cpu *c) {
    FN_ENTER(0x4083b98ull);
L_4083b98:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x4083bb8ull; f_42c328c(c);
    g_addi64(c, 0x1b0013u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4083bc4ull; f_42bed6c(c);
    g_addi64(c, 0x282b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4083bd0ull; f_42bed6c(c);
    g_ld64_u(c, 0x6a8u);
    g_addsub_rs(c, 0x1d909u);
    if (COND_CS(c)) { goto L_4083bfc; }
    g_addi64(c, 0x2c2a0u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2c2u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4083bf0ull; f_42c077c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4083c44; }
    c->x[23] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4083da0;
L_4083bfc:;
    if (COND_LS(c)) { goto L_4083d9c; }
    g_mov64(c, 0x2aau);
    g_ldst_s(c, 0x18dd48u);
    c->x[23] = (uint32_t)(0x803u);
    g_addsub_rs(c, 0x1a91fu);
    if (COND_EQ(c)) { goto L_4083da0; }
    g_ld64_u(c, 0x2aau);
    c->x[10] = (uint64_t)(c->x[10] + c->x[22]);
    c->x[23] = (uint32_t)(0x803u);
    g_addsub_rs(c, 0x1a91fu);
    if (COND_HI(c)) { goto L_4083da0; }
    g_ld64_u(c, 0x90au);
    c->x[23] = (uint32_t)(0x803u);
    g_addsub_rs(c, 0x1a549u);
    if (COND_CC(c)) { goto L_4083da0; }
    if (c->x[9] == 0) { goto L_4083d54; }
    g_st64_u(c, 0x909u);
    goto L_4083d78;
L_4083c44:;
    g_ld64_u(c, 0x7e8u);
    c->x[23] = (uint32_t)(0x1003u);
    if (c->x[8] == 0) { goto L_4083da0; }
    g_ld64_u(c, 0x6aau);
    c->x[9] = (uint64_t)(c->x[10] + c->x[8]);
    c->x[8] = (uint64_t)(c->x[22] - c->x[10]);
    g_st64_u(c, 0x928u);
    g_addi64(c, 0x202abu);
    g_addi64(c, 0x182a8u);
    g_stp64_d(c, 0x12529u);
L_4083c6c:;
    g_ld64_u(c, 0x16au);
    g_addi64(c, 0x814bu);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_LS(c)) (void)subs64(c, c->x[10], c->x[8]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4083c6c; }
    g_ld64_u(c, 0x14bu);
    g_stp64_d(c, 0x1254bu);
    g_ld64_u(c, 0x14bu);
    g_st64_u(c, 0x569u);
    g_st64_u(c, 0x149u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_4083cec; }
    g_ld64_u(c, 0x12au);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_EQ(c)) { goto L_4083cec; }
    g_ld64_u(c, 0x94bu);
    c->x[12] = (uint64_t)(c->x[11] + c->x[10]);
    g_addsub_rs(c, 0x1a59fu);
    if (COND_NE(c)) { goto L_4083cec; }
    g_ld64_u(c, 0x92cu);
    c->x[11] = (uint64_t)(c->x[12] + c->x[11]);
    g_st64_u(c, 0x94bu);
    g_ldp64_d(c, 0x1258bu);
    g_ld64_u(c, 0x18du);
    g_st64_u(c, 0x56cu);
    g_ld64_u(c, 0x12bu);
    g_st64_u(c, 0x18bu);
    g_st64_u(c, 0x5a9u);
    g_stp64_d(c, 0x327ffu);
    g_st64_u(c, 0x12du);
    g_st64_u(c, 0x13fu);
    g_mov64(c, 0x149u);
L_4083cec:;
    g_ld64_u(c, 0x529u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_4083d44; }
    g_ld64_u(c, 0x12au);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_EQ(c)) { goto L_4083d44; }
    g_ld64_u(c, 0x948u);
    c->x[11] = (uint64_t)(c->x[8] + c->x[10]);
    g_addsub_rs(c, 0x1a57fu);
    if (COND_NE(c)) { goto L_4083d44; }
    g_ld64_u(c, 0x92bu);
    c->x[8] = (uint64_t)(c->x[11] + c->x[8]);
    g_st64_u(c, 0x948u);
    g_ldp64_d(c, 0x12548u);
    g_ld64_u(c, 0x14bu);
    g_st64_u(c, 0x50au);
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x148u);
    g_st64_u(c, 0x569u);
    g_stp64_d(c, 0x327ffu);
    g_st64_u(c, 0x12bu);
    g_st64_u(c, 0x13fu);
L_4083d44:;
    g_ld64_u(c, 0x7e8u);
    c->x[23] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x156c8u);
    goto L_4083da0;
L_4083d54:;
    g_ldp64_d(c, 0x12149u);
    g_ld64_u(c, 0x14bu);
    g_st64_u(c, 0x52au);
    g_ld64_u(c, 0x109u);
    g_st64_u(c, 0x149u);
    g_st64_u(c, 0x568u);
    g_stp64_d(c, 0x323ffu);
    g_st64_u(c, 0x10bu);
    g_st64_u(c, 0x11fu);
L_4083d78:;
    g_addi64(c, 0x2c2a0u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2c2u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x4083d8cull; f_42c077c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4083dc8; }
    g_st64_u(c, 0x6b6u);
    if (c->x[22] != 0) { goto L_4083d9c; }
    g_st64_u(c, 0x2bfu);
L_4083d9c:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_4083da0:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4083da8ull; f_42ccf1c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4083db0ull; f_42ccf1c(c);
    g_ldp64_d(c, 0xd7fddu);
    g_mov64(c, 0x2e0u);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_4083dc8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4083de0ull; f_42c293c(c);
    TAIL_CALL(f_4083de0(c));
}
void f_4083de0(Cpu *c) {
    FN_ENTER(0x4083de0ull);
L_4083de0:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x4083e04ull; f_42c328c(c);
    g_addi64(c, 0x1b0013u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4083e10ull; f_42bed6c(c);
    g_addi64(c, 0x282d7u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x4083e1cull; f_42bed6c(c);
    g_ld64_u(c, 0x12cau);
    g_addi64(c, 0x182c9u);
    g_addsub_rs(c, 0x1a55fu);
    g_mov64(c, 0x128u);
    if (COND_EQ(c)) { goto L_4083e64; }
    g_mov64(c, 0x128u);
L_4083e34:;
    g_ld64_u(c, 0x94bu);
    g_addsub_rs(c, 0x1d57fu);
    if (COND_CC(c)) { goto L_4083e58; }
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_4083e54; }
    g_ld64_u(c, 0x90cu);
    g_addsub_rs(c, 0x1b17fu);
    if (COND_CS(c)) { goto L_4083e58; }
L_4083e54:;
    g_mov64(c, 0x148u);
L_4083e58:;
    g_ld64_u(c, 0x54au);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4083e34; }
L_4083e64:;
    c->x[24] = (uint32_t)(0x1003u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_4083eec; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_LS(c)) { goto L_4083eb4; }
    c->x[9] = (uint64_t)(c->x[8] + c->x[21]);
    g_stp64_d(c, 0x12529u);
    g_ld64_u(c, 0x90au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[21]);
    g_st64_u(c, 0x92au);
    g_ld64_u(c, 0x50au);
    g_st64_u(c, 0x915u);
    g_ld64_u(c, 0x12bu);
    g_ld64_u(c, 0x14cu);
    g_st64_u(c, 0x12cu);
    g_st64_u(c, 0x56au);
    g_ld64_u(c, 0x14cu);
    g_st64_u(c, 0x589u);
    g_st64_u(c, 0x14bu);
L_4083eb4:;
    g_ldp64_d(c, 0x12149u);
    g_ld64_u(c, 0x14bu);
    g_st64_u(c, 0x52au);
    g_ld64_u(c, 0x109u);
    g_st64_u(c, 0x149u);
    g_st64_u(c, 0x568u);
    g_stp64_d(c, 0x323ffu);
    g_st64_u(c, 0x10bu);
    g_st64_u(c, 0x11fu);
    g_ld64_u(c, 0xac9u);
    c->x[24] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(c->x[9] + c->x[21]);
    g_st64_u(c, 0xac9u);
    g_st64_u(c, 0x288u);
L_4083eec:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x4083ef4ull; f_42ccf1c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4083efcull; f_42ccf1c(c);
    g_ldp64_d(c, 0xd7fddu);
    g_mov64(c, 0x300u);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_4083f14(Cpu *c) {
    FN_ENTER(0x4083f14ull);
L_4083f14:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x37u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x4083f3cull; f_42c328c(c);
    g_addi64(c, 0x1b0015u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4083f48ull; f_42bed6c(c);
    g_addi64(c, 0x28296u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4083f54ull; f_42bed6c(c);
    g_mov64(c, 0x299u);
    g_ldst_s(c, 0x20df28u);
    g_addi64(c, 0x8738u);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_EQ(c)) { goto L_4083f90; }
    c->x[9] = (uint64_t)(c->x[19] + c->x[23]);
L_4083f6c:;
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_4083f84; }
    g_ld64_u(c, 0x90au);
    c->x[10] = (uint64_t)(c->x[10] + c->x[8]);
    g_addsub_rs(c, 0x1dd5fu);
    if (COND_HI(c)) { goto L_40840c0; }
L_4083f84:;
    g_ld64_u(c, 0x508u);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4083f6c; }
L_4083f90:;
    c->x[2] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4083fa0ull; f_42c444c(c);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4083fb0ull; f_42cbe6c(c);
    g_stp64_d(c, 0x15ef7u);
    g_st64_u(c, 0xaf3u);
L_4083fb8:;
    g_ld64_u(c, 0x328u);
    g_addi64(c, 0x8119u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_LS(c)) (void)subs64(c, c->x[8], c->x[24]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4083fb8; }
    g_ld64_u(c, 0x109u);
    g_stp64_d(c, 0x15d09u);
    g_ld64_u(c, 0x109u);
    g_st64_u(c, 0x537u);
    g_st64_u(c, 0x117u);
    g_addsub_rs(c, 0x1e2ffu);
    if (COND_EQ(c)) { goto L_4084038; }
    g_ld64_u(c, 0x2e8u);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_EQ(c)) { goto L_4084038; }
    g_ld64_u(c, 0x909u);
    c->x[10] = (uint64_t)(c->x[9] + c->x[8]);
    g_addsub_rs(c, 0x1dd5fu);
    if (COND_NE(c)) { goto L_4084038; }
    g_ld64_u(c, 0xaeau);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    g_st64_u(c, 0x909u);
    g_ldp64_d(c, 0x15d49u);
    g_ld64_u(c, 0x14bu);
    g_st64_u(c, 0x52au);
    g_ld64_u(c, 0x2e9u);
    g_st64_u(c, 0x149u);
    g_st64_u(c, 0x577u);
    g_stp64_d(c, 0x35fffu);
    g_st64_u(c, 0x2ebu);
    g_st64_u(c, 0x2ffu);
    g_mov64(c, 0x117u);
L_4084038:;
    g_ld64_u(c, 0x6e8u);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_EQ(c)) { goto L_4084090; }
    g_ld64_u(c, 0x109u);
    g_addsub_rs(c, 0x1e13fu);
    if (COND_EQ(c)) { goto L_4084090; }
    g_ld64_u(c, 0x92au);
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_addsub_rs(c, 0x1a17fu);
    if (COND_NE(c)) { goto L_4084090; }
    g_ld64_u(c, 0x90bu);
    c->x[10] = (uint64_t)(c->x[11] + c->x[10]);
    g_st64_u(c, 0x92au);
    g_ldp64_d(c, 0x12149u);
    g_ld64_u(c, 0x14bu);
    g_st64_u(c, 0x52au);
    g_ld64_u(c, 0x109u);
    g_st64_u(c, 0x149u);
    g_st64_u(c, 0x568u);
    g_stp64_d(c, 0x323ffu);
    g_st64_u(c, 0x10bu);
    g_st64_u(c, 0x11fu);
L_4084090:;
    g_ld64_u(c, 0xa88u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[19]);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0xa88u);
    c->x[30] = 0x40840a4ull; f_42ccf1c(c);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    TAIL_CALL(f_42ccf1c(c));
L_40840c0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40840d8ull; f_42c293c(c);
    TAIL_CALL(f_40840d8(c));
}
void f_40840d8(Cpu *c) {
    FN_ENTER(0x40840d8ull);
L_40840d8:;
    g_ld64_u(c, 0x8u);
    if (c->x[8] == 0) { goto L_4084100; }
    c->x[8] = (uint64_t)(rt_ticks());
    g_ld64_u(c, 0x9u);
    g_addsub_rs(c, 0x1a121u);
    if (COND_LE(c)) { goto L_4084100; }
    g_ld64_r(c, 8, 0x46bf098u);
    g_addi64(c, 0x368100u);
    TAIL_CALL(f_42c471c(c));
L_4084100:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_4084108(Cpu *c) {
    FN_ENTER(0x4084108ull);
L_4084108:;
    c->x[8] = (uint64_t)(c->x[1] + c->x[0]);
    c->x[9] = (uint64_t)(0ull | 0x7fffffffffffffffull);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a500u);
    return;
}
void f_408411c(Cpu *c) {
    FN_ENTER(0x408411cull);
L_408411c:;
    g_st64_u(c, 0x101fu);
    g_st8_u(c, 0x4c1fu);
    return;
}
void f_4084128(Cpu *c) {
    FN_ENTER(0x4084128ull);
L_4084128:;
    g_ld8_u(c, 0x4c09u);
    if ((uint32_t)c->x[9] == 0) { goto L_40841b8; }
    g_ld64_u(c, 0x1008u);
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_4084160; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_40841bc; }
    g_addsub_rs(c, 0x1851fu);
    if (COND_GE(c)) { goto L_40841b8; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x4808u);
    g_st64_u(c, 0x101fu);
    g_st8_u(c, 0x4c1fu);
    return;
L_4084160:;
    g_addsub_rs(c, 0x1851fu);
    if (COND_GE(c)) { goto L_40841b8; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x4809u);
    g_ld64_u(c, 0x1809u);
    c->x[10] = (uint64_t)(c->x[9] + c->x[8]);
    c->x[8] = (uint64_t)(0ull | 0x7fffffffffffffffull);
    g_addsub_rs(c, 0x1a15fu);
    g_csel(c, 0x9a14au);
    g_addsub_rs(c, 0x1855fu);
    if (COND_GE(c)) { goto L_40841b4; }
    g_ld64_u(c, 0x140au);
    c->x[11] = (uint64_t)(c->x[1] - c->x[10]);
    c->x[11] = (uint64_t)(udiv64(c->x[11], c->x[9]));
    g_addi64(c, 0x116bu);
    c->x[9] = (uint64_t)(0ull + c->x[11] * c->x[9]);
    g_addsub_rs(c, 0x1a13fu);
    g_csel(c, 0x9a129u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    g_addsub_rs(c, 0x1a13fu);
    g_csel(c, 0x9a12au);
L_40841b4:;
    g_st64_u(c, 0x100au);
L_40841b8:;
    return;
L_40841bc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40841dcull; f_42c293c(c);
    TAIL_CALL(f_40841dc(c));
}
void f_40841dc(Cpu *c) {
    FN_ENTER(0x40841dcull);
L_40841dc:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x6b7u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x33u);
    g_addsub_rs(c, 0x1d6ffu);
    if (COND_EQ(c)) { goto L_4084238; }
    c->x[22] = (uint64_t)(0ull | 0ull);
L_408420c:;
    g_ldst_s(c, 0x1f8dee8u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x408421cu);
    g_addsub_rs(c, 0x1d01fu);
    g_csel(c, 0xddaf6u);
    g_ld64_u(c, 0xaf7u);
    g_csel(c, 0xdd014u);
    g_addsub_rs(c, 0x1d6ffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_408420c; }
    goto L_408423c;
L_4084238:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_408423c:;
    g_ld64_u(c, 0xea8u);
    g_addsub_rs(c, 0x1a288u);
    g_csel(c, 0xda3e8u);
    g_st64_u(c, 0x268u);
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_4084264(Cpu *c) {
    FN_ENTER(0x4084264ull);
L_4084264:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x6b8u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_addsub_rs(c, 0x1d71fu);
    if (COND_EQ(c)) { goto L_40842d4; }
    c->x[22] = (uint32_t)(0u | 0u);
L_4084298:;
    g_mov64(c, 0x317u);
    g_ldst_s(c, 0x1f8dee8u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0xc3e1u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x40842b0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40842c4; }
    g_ld32_u(c, 0xfe8u);
    g_ldst_x(c, 0x715a88u);
    g_ldst_x(c, 0x71da77u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
L_40842c4:;
    g_ld64_u(c, 0x718u);
    g_addsub_rs(c, 0x1d71fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4084298; }
    goto L_40842d8;
L_40842d4:;
    c->x[22] = (uint32_t)(0u | 0u);
L_40842d8:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40842f4(Cpu *c) {
    FN_ENTER(0x40842f4ull);
L_40842f4:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x676u);
    g_addsub_rs(c, 0x1cedfu);
    if (COND_EQ(c)) { goto L_4084358; }
    c->x[20] = (uint64_t)(0ull | 0ull);
L_4084318:;
    g_mov64(c, 0x2d5u);
    g_ldst_s(c, 0x1f8dea8u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x408432cu);
    if (c->x[20] != 0) { goto L_4084348; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x4084340u);
    g_addsub_is(c, 0x281fu);
    g_csel(c, 0x87eb4u);
L_4084348:;
    g_ld64_u(c, 0x6d6u);
    g_addsub_rs(c, 0x1cedfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4084318; }
    goto L_408435c;
L_4084358:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_408435c:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_4084370(Cpu *c) {
    FN_ENTER(0x4084370ull);
L_4084370:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x674u);
    goto L_408439c;
L_4084388:;
    g_ldst_s(c, 0x1f8de88u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x4084398u);
    g_ld64_u(c, 0xa94u);
L_408439c:;
    g_addsub_rs(c, 0x1ce9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4084388; }
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40843b0(Cpu *c) {
    FN_ENTER(0x40843b0ull);
L_40843b0:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_addi64(c, 0x3107ffu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x678u);
    g_mov64(c, 0x56u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addsub_rs(c, 0x1cf1fu);
    if (COND_EQ(c)) { goto L_4084430; }
    c->x[21] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x20c3f9u);
    g_addi64(c, 0x83fau);
L_40843f4:;
    g_mov64(c, 0x317u);
    g_ldst_s(c, 0x1f8dee8u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x547a1u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x408440cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4084420; }
    g_ldst_s(c, 0x1ac1ba8u);
    g_ldst_x(c, 0x715728u);
    g_ldst_x(c, 0x71d757u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
L_4084420:;
    g_ld64_u(c, 0x718u);
    g_addsub_rs(c, 0x1cf1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_40843f4; }
    goto L_4084434;
L_4084430:;
    c->x[21] = (uint32_t)(0u | 0u);
L_4084434:;
    if (((c->x[20] >> 0) & 1) == 0) { goto L_4084440; }
    c->x[26] = (uint64_t)(0ull | 0x7fffffffffffffffull);
    goto L_408444c;
L_4084440:;
    c->x[0] = (uint64_t)(rt_ticks());
    c->x[30] = 0x4084448ull; f_42c4b2c(c);
    c->x[26] = (uint64_t)(c->x[0] + c->x[22]);
L_408444c:;
    g_addi64(c, 0x24276u);
    c->x[23] = (uint64_t)(0xffffffffffffffffull);
L_4084454:;
    if (((c->x[20] >> 0) & 1) == 0) { goto L_4084538; }
L_4084458:;
    c->x[0] = (uint64_t)(rt_ticks());
    c->x[30] = 0x4084460ull; f_42c4b2c(c);
    g_ld64_u(c, 0x679u);
    g_st64_u(c, 0xe60u);
    g_addsub_rs(c, 0x1cf3fu);
    if (COND_EQ(c)) { goto L_40844e0; }
    c->x[24] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x35bu);
L_4084478:;
    g_ldst_s(c, 0x1f8df28u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x4084488u);
    g_addsub_rs(c, 0x1ec1fu);
    g_csel(c, 0xde338u);
    g_ld64_u(c, 0xb39u);
    g_csel(c, 0xdec1bu);
    g_addsub_rs(c, 0x1cf3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4084478; }
    g_ld64_u(c, 0xe68u);
    g_addsub_rs(c, 0x1a368u);
    g_csel(c, 0xda3e8u);
    if (c->x[24] == 0) { goto L_40844e0; }
    if ((uint32_t)c->x[21] != 0) { goto L_40844b8; }
    if (c->x[8] == 0) { goto L_4084510; }
L_40844b8:;
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0xda3e4u);
    g_addi64(c, 0x20c3e2u);
    c->x[3] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x40844d4ull; f_42c648c(c);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_4084504;
L_40844e0:;
    g_addi64(c, 0x20c3e2u);
    c->x[3] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x2e4u);
    c->x[30] = 0x40844f8ull; f_42c648c(c);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[24] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)(0u | 0x1u);
L_4084504:;
    g_addsub_is(c, 0x233fu);
    if (COND_NE(c)) { goto L_40845f4; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4084618; }
L_4084510:;
    c->x[0] = (uint64_t)(rt_ticks());
    c->x[30] = 0x4084518ull; f_42c4b2c(c);
    g_st64_u(c, 0xe60u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x408452cu);
    g_addsub_is(c, 0x281fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4084458; }
    goto L_4084608;
L_4084538:;
    c->x[0] = (uint64_t)(rt_ticks());
    c->x[30] = 0x4084540ull; f_42c4b2c(c);
    g_ld64_u(c, 0x679u);
    g_st64_u(c, 0xe60u);
    g_addsub_rs(c, 0x1cf3fu);
    if (COND_EQ(c)) { goto L_4084588; }
    c->x[24] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x35bu);
L_4084558:;
    g_ldst_s(c, 0x1f8df28u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x4084568u);
    g_addsub_rs(c, 0x1ec1fu);
    g_csel(c, 0xde338u);
    g_ld64_u(c, 0xb39u);
    g_csel(c, 0xdec1bu);
    g_addsub_rs(c, 0x1cf3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4084558; }
    g_ld64_u(c, 0xe60u);
    goto L_4084590;
L_4084588:;
    c->x[24] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x35bu);
L_4084590:;
    g_addsub_rs(c, 0x18368u);
    g_csel(c, 0xda3e8u);
    if ((uint32_t)c->x[21] != 0) { goto L_40845a0; }
    if (c->x[8] == 0) { goto L_40845c8; }
L_40845a0:;
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0xda3e4u);
    g_addi64(c, 0x20c3e2u);
    c->x[3] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x40845bcull; f_42c648c(c);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x233fu);
    if (COND_NE(c)) { goto L_40845f4; }
L_40845c8:;
    if (c->x[24] == 0) { goto L_4084640; }
    c->x[0] = (uint64_t)(rt_ticks());
    c->x[30] = 0x40845d4ull; f_42c4b2c(c);
    g_st64_u(c, 0xe60u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x40845e8u);
    g_addsub_is(c, 0x281fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4084538; }
    goto L_4084608;
L_40845f4:;
    g_addsub_is(c, 0x433fu);
    if (COND_NE(c)) { goto L_4084620; }
    g_ld64_u(c, 0xa78u);
    if (c->x[24] == 0) { __asm__ volatile("" ::: "memory"); goto L_4084454; }
    goto L_4084640;
L_4084608:;
    g_addi64(c, 0x20274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4084614ull; f_42bed6c(c);
    goto L_4084634;
L_4084618:;
    c->x[24] = (uint64_t)(0ull | 0ull);
    goto L_4084640;
L_4084620:;
    g_addi64(c, 0x20274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x408462cull; f_42bed6c(c);
    g_addi64(c, 0x83e8u);
    g_ldst_x(c, 0x73e518u);
L_4084634:;
    g_mov64(c, 0x280u);
    g_st64_u(c, 0xa78u);
    c->x[30] = 0x4084640ull; f_42ccf1c(c);
L_4084640:;
    g_mov64(c, 0x300u);
    g_addi64(c, 0x3103ffu);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
}
void f_4084664(Cpu *c) {
    FN_ENTER(0x4084664ull);
L_4084664:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0xa7fu);
    c->x[8] = (uint64_t)(c->tpidrro);
    g_ld64_u(c, 0x678u);
    g_ld64_u(c, 0xfd08u);
    g_ld32_u(c, 0x1b908u);
    g_mov64(c, 0x54u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addsub_rs(c, 0x1cf1fu);
    g_st32_u(c, 0x2668u);
    if (COND_EQ(c)) { goto L_40846e8; }
    c->x[22] = (uint64_t)(0ull | 0ull);
L_40846a8:;
    g_mov64(c, 0x317u);
    g_ldst_s(c, 0x1f8dee8u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x40846bcu);
    if (c->x[22] != 0) { goto L_40846d8; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x40846d0u);
    g_addsub_is(c, 0x281fu);
    g_csel(c, 0x87ef6u);
L_40846d8:;
    g_ld64_u(c, 0x718u);
    g_addsub_rs(c, 0x1cf1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_40846a8; }
    if (c->x[22] != 0) { goto L_40846fc; }
L_40846e8:;
    c->x[1] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x40846f8ull; f_42bdb8c(c);
    g_mov64(c, 0x16u);
L_40846fc:;
    g_ld64_u(c, 0x674u);
    goto L_4084718;
L_4084704:;
    g_ldst_s(c, 0x1f8de88u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x4084714u);
    g_ld64_u(c, 0xa94u);
L_4084718:;
    g_addsub_rs(c, 0x1ce9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4084704; }
    g_st32_u(c, 0x267fu);
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_408473c(Cpu *c) {
    FN_ENTER(0x408473cull);
L_408473c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x20293u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x4084760ull; f_42bed6c(c);
    g_ld64_u(c, 0xa88u);
    if (c->x[8] != 0) { goto L_4084774; }
    g_addi64(c, 0x24280u);
    g_st64_u(c, 0xa95u);
    c->x[30] = 0x4084774ull; f_42c6bac(c);
L_4084774:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42ccf1c(c));
}
void f_4084788(Cpu *c) {
    FN_ENTER(0x4084788ull);
L_4084788:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1a68u);
    g_addi64(c, 0x1b0114u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40847a8ull; f_42bed6c(c);
    g_ld64_u(c, 0x1a68u);
    g_ld8_u(c, 0x10108u);
    g_addsub_is(c, 0x891fu);
    g_mov64(c, 0x280u);
    g_csel(c, 0x20fff3u);
    c->x[30] = 0x40847c0ull; f_42ccf1c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40847d0(Cpu *c) {
    FN_ENTER(0x40847d0ull);
L_40847d0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1a68u);
    g_addi64(c, 0x1b0114u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40847f0ull; f_42bed6c(c);
    g_ld64_u(c, 0x1a68u);
    g_ldst_s(c, 0x18de69u);
    g_ldst_s(c, 0x10dd0au);
    g_st64_u(c, 0x26au);
    g_st64_u(c, 0x528u);
    g_ld64_u(c, 0x10au);
    g_st64_u(c, 0x553u);
    g_st64_u(c, 0x109u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42ccf1c(c));
}
void f_4084820(Cpu *c) {
    FN_ENTER(0x4084820ull);
L_4084820:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x1a88u);
    g_addi64(c, 0x1b0113u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4084840ull; f_42bed6c(c);
    g_ld64_u(c, 0x1a88u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x18288u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_4084870; }
    g_ldp64_d(c, 0x75149u);
    g_ld64_u(c, 0x14bu);
    g_st64_u(c, 0x52au);
    g_ld64_u(c, 0xe89u);
    g_st64_u(c, 0x149u);
    g_st64_u(c, 0x568u);
    g_st64_u(c, 0xe8bu);
L_4084870:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42ccf1c(c));
}
void f_4084880(Cpu *c) {
    FN_ENTER(0x4084880ull);
L_4084880:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_4084888(Cpu *c) {
    FN_ENTER(0x4084888ull);
L_4084888:;
    c->x[0] = (uint64_t)(0ull | 0x7fffffffffffffffull);
    return;
}
void f_4084890(Cpu *c) {
    FN_ENTER(0x4084890ull);
L_4084890:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1a68u);
    g_addi64(c, 0x1c114u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40848b0ull; f_42bed6c(c);
    g_ld64_u(c, 0x1a68u);
    g_ld32_u(c, 0x1508u);
    g_addsub_is(c, 0x91fu);
    g_mov64(c, 0x280u);
    g_csel(c, 0x26fff3u);
    c->x[30] = 0x40848c8ull; f_42ccf1c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40848d8(Cpu *c) {
    FN_ENTER(0x40848d8ull);
L_40848d8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1a68u);
    g_addi64(c, 0x1c114u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40848f8ull; f_42bed6c(c);
    g_ld64_u(c, 0x1a68u);
    g_ldst_s(c, 0x18de69u);
    g_ld64_u(c, 0x10au);
    g_st64_u(c, 0x26au);
    g_st64_u(c, 0x528u);
    g_ld64_u(c, 0x10au);
    g_st64_u(c, 0x553u);
    g_st64_u(c, 0x109u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42ccf1c(c));
}
void f_4084928(Cpu *c) {
    FN_ENTER(0x4084928ull);
L_4084928:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x1a88u);
    g_addi64(c, 0x1c113u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4084948ull; f_42bed6c(c);
    g_ld64_u(c, 0x1a89u);
    g_addi64(c, 0x18288u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_4084974; }
    g_ldp64_d(c, 0x75149u);
    g_ld64_u(c, 0x14bu);
    g_st64_u(c, 0x52au);
    g_ld64_u(c, 0xe89u);
    g_st64_u(c, 0x149u);
    g_st64_u(c, 0x568u);
    g_st64_u(c, 0xe8bu);
L_4084974:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42ccf1c(c));
}
void f_4084984(Cpu *c) {
    FN_ENTER(0x4084984ull);
L_4084984:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1a68u);
    g_addi64(c, 0x1c114u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40849a4ull; f_42bed6c(c);
    g_ld64_u(c, 0x1a68u);
    g_ld8_u(c, 0x4113u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40849b4ull; f_42ccf1c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_40849c4(Cpu *c) {
    FN_ENTER(0x40849c4ull);
L_40849c4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1a68u);
    g_addi64(c, 0x1c114u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40849e4ull; f_42bed6c(c);
    g_ld64_u(c, 0x1a68u);
    g_ldst_s(c, 0x18de69u);
    g_ld64_u(c, 0x10au);
    g_st64_u(c, 0x26au);
    g_st64_u(c, 0x528u);
    g_ld64_u(c, 0x10au);
    g_st64_u(c, 0x553u);
    g_st64_u(c, 0x109u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42ccf1c(c));
}
void f_4084a14(Cpu *c) {
    FN_ENTER(0x4084a14ull);
L_4084a14:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x1a88u);
    g_addi64(c, 0x1c113u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4084a34ull; f_42bed6c(c);
    g_ld64_u(c, 0x1a89u);
    g_addi64(c, 0x18288u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_4084a60; }
    g_ldp64_d(c, 0x75149u);
    g_ld64_u(c, 0x14bu);
    g_st64_u(c, 0x52au);
    g_ld64_u(c, 0xe89u);
    g_st64_u(c, 0x149u);
    g_st64_u(c, 0x568u);
    g_st64_u(c, 0xe8bu);
L_4084a60:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42ccf1c(c));
}
void f_4084a70(Cpu *c) {
    FN_ENTER(0x4084a70ull);
L_4084a70:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1a68u);
    g_addi64(c, 0x38114u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4084a90ull; f_42bed6c(c);
    g_ldp64_d(c, 0xb4c08u);
    g_ld64_u(c, 0xd01u);
    c->x[30] = 0x4084a9cull; f_42c501c(c);
    g_ld64_u(c, 0x1a68u);
    g_ld8_u(c, 0x4913u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4084aacull; f_42ccf1c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4084abc(Cpu *c) {
    FN_ENTER(0x4084abcull);
L_4084abc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1a68u);
    g_addi64(c, 0x38114u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4084adcull; f_42bed6c(c);
    g_ld64_u(c, 0x1a68u);
    g_ldst_s(c, 0x18de69u);
    g_ld64_u(c, 0x10au);
    g_st64_u(c, 0x26au);
    g_st64_u(c, 0x528u);
    g_ld64_u(c, 0x10au);
    g_st64_u(c, 0x553u);
    g_st64_u(c, 0x109u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42ccf1c(c));
}
void f_4084b0c(Cpu *c) {
    FN_ENTER(0x4084b0cull);
L_4084b0c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x1a88u);
    g_addi64(c, 0x38113u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4084b2cull; f_42bed6c(c);
    g_ld64_u(c, 0x1a89u);
    g_addi64(c, 0x18288u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_4084b58; }
    g_ldp64_d(c, 0x75149u);
    g_ld64_u(c, 0x14bu);
    g_st64_u(c, 0x52au);
    g_ld64_u(c, 0xe89u);
    g_st64_u(c, 0x149u);
    g_st64_u(c, 0x568u);
    g_st64_u(c, 0xe8bu);
L_4084b58:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42ccf1c(c));
}
void f_4084b68(Cpu *c) {
    FN_ENTER(0x4084b68ull);
L_4084b68:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x1a88u);
    g_addi64(c, 0x38113u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4084b88ull; f_42bed6c(c);
    g_ld64_u(c, 0x1a88u);
    g_ld8_u(c, 0x4d09u);
    if ((uint32_t)c->x[9] == 0) { goto L_4084b9c; }
    g_ld64_u(c, 0x1114u);
    goto L_4084ba0;
L_4084b9c:;
    c->x[20] = (uint64_t)(0ull | 0x7fffffffffffffffull);
L_4084ba0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4084ba8ull; f_42ccf1c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4084bb8(Cpu *c) {
    FN_ENTER(0x4084bb8ull);
L_4084bb8:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
}
void f_4084bc0(Cpu *c) {
    FN_ENTER(0x4084bc0ull);
L_4084bc0:;
    g_ld64_u(c, 0x1808u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ld32_u(c, 0x1508u);
    g_st32_u(c, 0x28u);
    return;
}
void f_4084bd4(Cpu *c) {
    FN_ENTER(0x4084bd4ull);
L_4084bd4:;
    return;
}
void f_4084bd8(Cpu *c) {
    FN_ENTER(0x4084bd8ull);
L_4084bd8:;
    return;
}
void f_4084bdc(Cpu *c) {
    FN_ENTER(0x4084bdcull);
L_4084bdc:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
}
void f_4084be4(Cpu *c) {
    FN_ENTER(0x4084be4ull);
L_4084be4:;
    g_ld64_u(c, 0x1808u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ld32_u(c, 0x1508u);
    g_st32_u(c, 0x28u);
    return;
}
void f_4084bf8(Cpu *c) {
    FN_ENTER(0x4084bf8ull);
L_4084bf8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1a68u);
    g_addi64(c, 0x38114u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4084c18ull; f_42bed6c(c);
    g_ld64_u(c, 0x1a68u);
    g_ldp32_d(c, 0x152109u);
    g_addsub_rs(c, 0x1251fu);
    g_mov64(c, 0x280u);
    g_csel(c, 0x257ff3u);
    c->x[30] = 0x4084c30ull; f_42ccf1c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4084c40(Cpu *c) {
    FN_ENTER(0x4084c40ull);
L_4084c40:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1a68u);
    g_addi64(c, 0x38114u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4084c60ull; f_42bed6c(c);
    g_ld64_u(c, 0x1a68u);
    g_ldst_s(c, 0x18de69u);
    g_ld64_u(c, 0x10au);
    g_st64_u(c, 0x26au);
    g_st64_u(c, 0x528u);
    g_ld64_u(c, 0x10au);
    g_st64_u(c, 0x553u);
    g_st64_u(c, 0x109u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42ccf1c(c));
}
void f_4084c90(Cpu *c) {
    FN_ENTER(0x4084c90ull);
L_4084c90:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x1a88u);
    g_addi64(c, 0x38113u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4084cb0ull; f_42bed6c(c);
    g_ld64_u(c, 0x1a89u);
    g_addi64(c, 0x18288u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_4084cdc; }
    g_ldp64_d(c, 0x75149u);
    g_ld64_u(c, 0x14bu);
    g_st64_u(c, 0x52au);
    g_ld64_u(c, 0xe89u);
    g_st64_u(c, 0x149u);
    g_st64_u(c, 0x568u);
    g_st64_u(c, 0xe8bu);
L_4084cdc:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42ccf1c(c));
}
void f_4084cec(Cpu *c) {
    FN_ENTER(0x4084cecull);
L_4084cec:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1a68u);
    g_addi64(c, 0x38114u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4084d0cull; f_42bed6c(c);
    g_ld64_u(c, 0x1a68u);
    g_ld32_u(c, 0x2d08u);
    g_addsub_is(c, 0x91fu);
    g_mov64(c, 0x280u);
    g_csel(c, 0x26fff3u);
    c->x[30] = 0x4084d24ull; f_42ccf1c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4084d34(Cpu *c) {
    FN_ENTER(0x4084d34ull);
L_4084d34:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1a68u);
    g_addi64(c, 0x38114u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4084d54ull; f_42bed6c(c);
    g_ld64_u(c, 0x1a68u);
    g_ldst_s(c, 0x18de69u);
    g_ldst_s(c, 0x10dd0au);
    g_st64_u(c, 0x26au);
    g_st64_u(c, 0x528u);
    g_ld64_u(c, 0x10au);
    g_st64_u(c, 0x553u);
    g_st64_u(c, 0x109u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42ccf1c(c));
}
void f_4084d84(Cpu *c) {
    FN_ENTER(0x4084d84ull);
L_4084d84:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x1a88u);
    g_addi64(c, 0x38113u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4084da4ull; f_42bed6c(c);
    g_ld64_u(c, 0x1a88u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x18288u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_4084dd4; }
    g_ldp64_d(c, 0x75149u);
    g_ld64_u(c, 0x14bu);
    g_st64_u(c, 0x52au);
    g_ld64_u(c, 0xe89u);
    g_st64_u(c, 0x149u);
    g_st64_u(c, 0x568u);
    g_st64_u(c, 0xe8bu);
L_4084dd4:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42ccf1c(c));
}
void f_4084de4(Cpu *c) {
    FN_ENTER(0x4084de4ull);
L_4084de4:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
}
void f_4084dec(Cpu *c) {
    FN_ENTER(0x4084decull);
L_4084dec:;
    g_ld32_u(c, 0x3008u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x28u);
    return;
}
void f_4084dfc(Cpu *c) {
    FN_ENTER(0x4084dfcull);
L_4084dfc:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x4084e20ull; f_42cb37c(c);
    g_addi64(c, 0xfff268u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 12) & 0xfffffffffffffull);
    g_st64_u(c, 0xec8u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[20] >> 12));
    c->x[9] = (uint64_t)(ROR64(c->x[21], 12) & 0xfffffffffffffull);
    g_stp64_d(c, 0x35909u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_4084e48(Cpu *c) {
    FN_ENTER(0x4084e48ull);
L_4084e48:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[20] = (uint64_t)(ROR64(c->x[1], 52) & 0xfffffffffffff000ull);
    g_mov64(c, 0x53u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x4084e70ull; f_42c423c(c);
    g_ld32_u(c, 0x1be8u);
    if ((uint32_t)c->x[8] != 0) { goto L_4084e8c; }
    g_ldp64_d(c, 0x37d49u);
    c->x[8] = (uint64_t)(c->x[20] + (c->x[19] << 12));
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_LS(c)) { goto L_4084e94; }
L_4084e8c:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_4084e98;
L_4084e94:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_4084e98:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_4084ea8(Cpu *c) {
    FN_ENTER(0x4084ea8ull);
L_4084ea8:;
    g_addi64(c, 0x907ffu);
    g_st64_u(c, 0x1bfbu);
    g_stp64_d(c, 0x117f3au);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xe69u);
    g_addi64(c, 0xfff028u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 63) & 0xfffffffffffffffeull);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] >> 12));
    g_ldp64_d(c, 0x34d36u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_rs(c, 0x1d937u);
    if (COND_CC(c)) { goto L_4084f64; }
    g_ld64_r(c, 20, 0x46bf098u);
    c->x[25] = (uint64_t)(0ull - (c->x[2] >> 12));
    c->x[24] = (uint32_t)(0u | 0u);
    c->x[26] = (uint64_t)(ROR64(c->x[8], 52) & 0xfffffffffffff000ull);
L_4084f00:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4084f08ull; f_42bed6c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4084f10ull; f_42c554c(c);
    c->x[8] = (uint64_t)(udiv64(c->x[0], c->x[23]));
    g_addi64(c, 0x383e1u);
    c->x[8] = (uint64_t)(c->x[0] - c->x[8] * c->x[23]);
    g_addi64(c, 0x83e0u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[22]);
    c->x[27] = (uint64_t)(c->x[8] & c->x[25]);
    c->x[21] = (uint64_t)(ROR64(c->x[27], 52) & 0xfffffffffffff000ull);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x4084f34ull; f_42c423c(c);
    g_ld32_u(c, 0x1be8u);
    if ((uint32_t)c->x[8] != 0) { goto L_4084f50; }
    g_ldp64_d(c, 0x37d49u);
    c->x[8] = (uint64_t)(c->x[21] + c->x[26]);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_LS(c)) { goto L_4084f8c; }
L_4084f50:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4084f58ull; f_42ccf1c(c);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    g_addsub_is(c, 0x400b1fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_4084f00; }
L_4084f64:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_4084f68:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ld64_u(c, 0x1bfbu);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_ldp64_d(c, 0x117f3au);
    g_addi64(c, 0x903ffu);
    return;
L_4084f8c:;
    g_ld64_u(c, 0xe68u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[27]);
    g_mov64(c, 0x260u);
    c->x[20] = (uint64_t)(ROR64(c->x[8], 52) & 0xfffffffffffff000ull);
    c->x[30] = 0x4084fa0ull; f_42ccf1c(c);
    __asm__ volatile("" ::: "memory"); goto L_4084f68;
}
void f_4084fa4(Cpu *c) {
    FN_ENTER(0x4084fa4ull);
L_4084fa4:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x1bf5u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x54u);
    c->x[2] = (uint64_t)(c->x[21] - c->x[19]);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x187a1u);
    c->x[30] = 0x4084fd4ull; f_42c423c(c);
    g_ld32_u(c, 0x1be8u);
    if ((uint32_t)c->x[8] != 0) { goto L_408501c; }
    g_ldp64_d(c, 0x37d28u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CC(c)) { goto L_408501c; }
    c->x[20] = (uint64_t)(c->x[20] + c->x[21]);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x187a1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x4085000ull; f_42c423c(c);
    g_ld32_u(c, 0x1be8u);
    if ((uint32_t)c->x[8] != 0) { goto L_408501c; }
    g_ldp64_d(c, 0x37d49u);
    c->x[8] = (uint64_t)(c->x[20] + c->x[19]);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_LS(c)) { goto L_4085034; }
L_408501c:;
    c->x[0] = (uint32_t)(0u | 0u);
L_4085020:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x1bf5u);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
L_4085034:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_4085020;
}
void f_408503c(Cpu *c) {
    FN_ENTER(0x408503cull);
L_408503c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4085054ull; f_42bed6c(c);
    g_addi64(c, 0x4274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4085060ull; f_42bc8ac(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x408506cull; f_42bc8ac(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[20] = (uint64_t)((c->x[20] & 0x0ull) | (((c->x[20] & 0xffffffffull) | (ROR64(c->x[0], 32) & 0xffffffff00000000ull)) & 0xffffffffffffffffull));
    g_mov64(c, 0x260u);
    c->x[30] = 0x408507cull; f_42ccf1c(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4085090(Cpu *c) {
    FN_ENTER(0x4085090ull);
L_4085090:;
    c->x[8] = (uint64_t)(c->tpidrro);
    g_ld64_u(c, 0xfd09u);
    g_ld64_u(c, 0x392au);
    g_addi64(c, 0x5012bu);
    g_addi64(c, 0x58129u);
    g_addi64(c, 0x4014cu);
    g_addsub_is(c, 0xd5fu);
    g_addi64(c, 0x4814au);
    g_addi64(c, 0x3e8u);
    g_csel(c, 0x8316bu);
    g_csel(c, 0x8292au);
    c->x[12] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x169u);
    g_ld64_u(c, 0x14au);
    g_ld64_u(c, 0x7e98cu);
    g_ld64_u(c, 0x18cu);
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    if (c->x[12] == 0) { goto L_4085100; }
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) (void)subs64(c, c->x[8], c->x[11]); else c->nzcv = 0x20000000ull;
    if (COND_CC(c)) { goto L_4085100; }
    c->x[9] = (uint64_t)(0x46bf000ull);
    c->x[10] = (uint64_t)(0x46bf000ull);
    g_ld64_u(c, 0xa929u);
    g_ld64_u(c, 0x1994au);
    g_ld64_u(c, 0x129u);
    g_ld64_u(c, 0x14bu);
    c->x[10] = (uint64_t)(c->x[11] - c->x[9]);
L_4085100:;
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) (void)subs64(c, c->x[8], c->x[11]); else c->nzcv = 0x20000000ull;
    if (COND_CC(c)) { goto L_408512c; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x408512cull; f_42c293c(c);
L_408512c:;
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x2au);
    return;
}
void f_4085138(Cpu *c) {
    FN_ENTER(0x4085138ull);
L_4085138:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x7u);
    c->x[2] = (uint32_t)(0u | 0xffff8001u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4085160ull; f_42bcc2c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40851dc; }
    g_ld64_u(c, 0x7f4u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x6u);
    c->x[2] = (uint32_t)(0u | 0xffff8001u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4085180ull; f_42bcc2c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40851dc; }
    c->x[9] = (uint64_t)(0x46bf000ull);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0x4d29u);
    g_ld64_u(c, 0x1bd2au);
    g_ld64_u(c, 0x652bu);
    c->x[10] = (uint64_t)(c->x[20] - c->x[10]);
    g_stp64_d(c, 0x14e88u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[11]);
    g_st64_u(c, 0x126au);
    g_ld64_u(c, 0x1bd28u);
    g_st64_u(c, 0xa68u);
    g_ld64_u(c, 0x1c128u);
    g_st64_u(c, 0xe68u);
    g_ld64_u(c, 0x12528u);
    g_st64_u(c, 0x1668u);
    g_ld32_u(c, 0x25128u);
    g_st32_u(c, 0x3268u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_40851dc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40851fcull; f_42c0c6c(c);
    TAIL_CALL(f_40851fc(c));
}
void f_40851fc(Cpu *c) {
    FN_ENTER(0x40851fcull);
L_40851fc:;
    g_ldp64_d(c, 0x110128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_ldst_s(c, 0x110cd00u);
    g_st64_u(c, 0x3101u);
    g_st64_u(c, 0x2808u);
    return;
}
void f_4085214(Cpu *c) {
    FN_ENTER(0x4085214ull);
L_4085214:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4085220ull; f_42cad2c(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4085230(Cpu *c) {
    FN_ENTER(0x4085230ull);
L_4085230:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x408523cull; f_42ca48c(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_408524c(Cpu *c) {
    FN_ENTER(0x408524cull);
L_408524c:;
    g_addi64(c, 0xf07ffu);
    c->x[2] = (uint64_t)(0x0ull);
    g_stp64_d(c, 0x17e62u);
    g_stp64_d(c, 0x57eb4u);
    g_stp64_d(c, 0x97ef6u);
    g_stp64_d(c, 0xd7f38u);
    g_stp64_d(c, 0x117f7au);
    g_stp64_d(c, 0x157fbcu);
    g_stp64_d(c, 0x197c5eu);
    v_stp_p(c, 0x3d7d28u);
    v_stp_p(c, 0x4d7d6au);
    v_stp_p(c, 0x5d7dacu);
    v_stp_p(c, 0x6d7deeu);
    g_addi64(c, 0x3e2u);
    g_st64_u(c, 0x2u);
    g_ld64_u(c, 0x22u);
    g_addi64(c, 0x5fu);
    g_ldp64_d(c, 0x17e60u);
    g_ldp64_d(c, 0x57eb4u);
    g_ldp64_d(c, 0x97ef6u);
    g_ldp64_d(c, 0xd7f38u);
    g_ldp64_d(c, 0x117f7au);
    g_ldp64_d(c, 0x157fbcu);
    g_ld64_u(c, 0x33feu);
    v_ldp_p(c, 0x3d7d28u);
    v_ldp_p(c, 0x4d7d6au);
    v_ldp_p(c, 0x5d7dacu);
    v_ldp_p(c, 0x6d7deeu);
    g_addi64(c, 0xf03ffu);
    return;
}
void f_40852c4(Cpu *c) {
    FN_ENTER(0x40852c4ull);
L_40852c4:;
    g_addi64(c, 0x87ffu);
    g_st64_u(c, 0x3feu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x20u);
    rt_blr(c, 2, 0x40852d8u);
    g_ld64_u(c, 0x3feu);
    g_addi64(c, 0x83ffu);
    return;
}
void f_40852e4(Cpu *c) {
    FN_ENTER(0x40852e4ull);
L_40852e4:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)((uint32_t)c->x[2] | 0x2u);
    g_addsub_is(c, 0x691fu);
    if (COND_NE(c)) { goto L_40853a0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[3] | 0x2u);
    g_addsub_is(c, 0x691fu);
    if (COND_NE(c)) { goto L_40853a0; }
    g_addi64(c, 0x87a0u);
    g_ldst_s(c, 0x1f80bbfu);
    c->x[30] = 0x408531cull; f_42bf5dc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4085380; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_408535c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    c->x[8] = (uint32_t)(0x1003u);
    g_addsub_is(c, 0x1b93fu);
    if (COND_EQ(c)) { goto L_408538c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x3fffffu);
    c->x[8] = (uint32_t)(0x1203u);
    c->x[10] = (uint32_t)(0xce00u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_408538c; }
    c->x[10] = (uint32_t)(0xe400u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_408538c; }
L_408535c:;
    g_st32_u(c, 0xbe0u);
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4085380ull; f_42c0c6c(c);
L_4085380:;
    g_ldst_s(c, 0x1f81ba9u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x269u);
L_408538c:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_mov64(c, 0x100u);
    g_addi64(c, 0x303ffu);
    return;
L_40853a0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40853b8ull; f_42c293c(c);
    TAIL_CALL(f_40853b8(c));
}
void f_40853b8(Cpu *c) {
    FN_ENTER(0x40853b8ull);
L_40853b8:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x40853ccull; f_42c357c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40853e0; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_40853e0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4085400ull; f_42c0c6c(c);
    TAIL_CALL(f_4085400(c));
}
void f_4085400(Cpu *c) {
    FN_ENTER(0x4085400ull);
L_4085400:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)((uint32_t)c->x[4] | 0x2u);
    g_addsub_is(c, 0x691fu);
    if (COND_NE(c)) { goto L_40854ac; }
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x62u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[30] = 0x4085438ull; f_42c3eec(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4085490; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_408546c; }
    c->x[8] = (uint32_t)(0x3f0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xf600u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] | 0x800u);
    c->x[8] = (uint32_t)(0x30000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xec03u);
    c->x[10] = (uint32_t)(0xdc00u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_4085498; }
L_408546c:;
    g_st32_u(c, 0xbe0u);
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4085490ull; f_42c0c6c(c);
L_4085490:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x293u);
L_4085498:;
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x100u);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_40854ac:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40854c4ull; f_42c293c(c);
    TAIL_CALL(f_40854c4(c));
}
void f_40854c4(Cpu *c) {
    FN_ENTER(0x40854c4ull);
L_40854c4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x40854d8ull; f_42caacc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40854ec; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_40854ec:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x408550cull; f_42c0c6c(c);
    TAIL_CALL(f_408550c(c));
}
void f_408550c(Cpu *c) {
    FN_ENTER(0x408550cull);
L_408550c:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addsub_is(c, 0x887fu);
    if (COND_CS(c)) { goto L_40855a8; }
    g_addi64(c, 0x87a0u);
    g_ldst_s(c, 0x1f80bbfu);
    c->x[30] = 0x4085534ull; f_42bedcc(c);
    g_mov64(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_4085568; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x1ffu);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_40855c0; }
    c->x[0] = (uint32_t)(0x30000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xf203u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x3ffe00u);
    c->x[10] = (uint32_t)(0xd200u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4085578; }
    g_addi64(c, 0xa00400u);
    goto L_4085598;
L_4085568:;
    g_ldst_s(c, 0x1f81ba8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x268u);
    goto L_4085598;
L_4085578:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x3fffffu);
    c->x[10] = (uint32_t)(0xce00u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_4085598; }
    c->x[10] = (uint32_t)(0x10000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x800u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40855c0; }
L_4085598:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
L_40855a8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40855c0ull; f_42c293c(c);
L_40855c0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x40855e4ull; f_42c0c6c(c);
    TAIL_CALL(f_40855e4(c));
}
void f_40855e4(Cpu *c) {
    FN_ENTER(0x40855e4ull);
L_40855e4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x40855f8ull; f_42c357c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_408560c; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_408560c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x408562cull; f_42c0c6c(c);
    TAIL_CALL(f_408562c(c));
}
void f_408562c(Cpu *c) {
    FN_ENTER(0x408562cull);
L_408562c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x14u);
    g_addsub_is(c, 0x889fu);
    if (COND_CS(c)) { goto L_40856e4; }
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x62u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[30] = 0x4085660ull; f_42c25dc(c);
    g_mov64(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_40856a0; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x1ffu);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_40856fc; }
    c->x[0] = (uint32_t)(0x30000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xea03u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x3ffe00u);
    c->x[10] = (uint32_t)(0xe400u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_40856a8; }
    c->x[10] = (uint32_t)(0xca00u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40856b8; }
    g_addi64(c, 0x600000u);
    goto L_40856a8;
L_40856a0:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x293u);
L_40856a8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_40856b8:;
    c->x[10] = (uint32_t)(0xfa00u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40856cc; }
    g_addi64(c, 0x400000u);
    __asm__ volatile("" ::: "memory"); goto L_40856a8;
L_40856cc:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | 0x800u);
    c->x[10] = (uint32_t)(0xdc00u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40856fc; }
    g_addi64(c, 0x200000u);
    __asm__ volatile("" ::: "memory"); goto L_40856a8;
L_40856e4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40856fcull; f_42c293c(c);
L_40856fc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x4085720ull; f_42c0c6c(c);
    TAIL_CALL(f_4085720(c));
}
void f_4085720(Cpu *c) {
    FN_ENTER(0x4085720ull);
L_4085720:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x4085734ull; f_42c986c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4085748; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4085748:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4085768ull; f_42c0c6c(c);
    TAIL_CALL(f_4085768(c));
}
void f_4085768(Cpu *c) {
    FN_ENTER(0x4085768ull);
L_4085768:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x41u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_mov64(c, 0x83u);
    c->x[30] = 0x408578cull; f_42c313c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_40857b4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_40857d8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    c->x[9] = (uint32_t)(0xea00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_40857bc; }
    c->x[0] = (uint32_t)(0xffffffffu);
    goto L_40857cc;
L_40857b4:;
    g_ldst_s(c, 0x1fc1ba0u);
    goto L_40857cc;
L_40857bc:;
    c->x[9] = (uint32_t)(0xec00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_40857d8; }
    c->x[0] = (uint32_t)(0u | 0xfffffffeu);
L_40857cc:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_40857d8:;
    g_st32_u(c, 0xbe0u);
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40857fcull; f_42c0c6c(c);
    TAIL_CALL(f_40857fc(c));
}
void f_40857fc(Cpu *c) {
    FN_ENTER(0x40857fcull);
L_40857fc:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld32_u(c, 0x0u);
    c->x[30] = 0x4085810ull; f_42bd15c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4085824; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4085824:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4085844ull; f_42c0c6c(c);
    TAIL_CALL(f_4085844(c));
}
void f_4085844(Cpu *c) {
    FN_ENTER(0x4085844ull);
L_4085844:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x3a2u);
    c->x[30] = 0x4085868ull; f_42c423c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40858cc; }
    g_ld64_r(c, 20, 0x46beea8u);
    g_ld32_u(c, 0x281u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4085884ull; f_42cc5fc(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40858dc; }
    g_ld32_u(c, 0xbe8u);
    g_ldp64_d(c, 0x77c83u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[5] = (uint32_t)((uint32_t)c->x[8] - 0x1cu);
    c->x[30] = 0x40858a8ull; f_42beaec(c);
    g_ld64_u(c, 0x288u);
    g_st32_u(c, 0x1ba68u);
    c->x[8] = (uint64_t)(c->tpidrro);
    g_ld64_u(c, 0xf908u);
    c->tpidr = c->x[8];
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
L_40858cc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    goto L_40858e8;
L_40858dc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
L_40858e8:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40858fcull; f_42c0c6c(c);
    TAIL_CALL(f_40858fc(c));
}
void f_40858fc(Cpu *c) {
    FN_ENTER(0x40858fcull);
L_40858fc:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x408592cull; f_42cad2c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_40859d0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3fffffu);
    c->x[9] = (uint32_t)(0xd401u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_40859c8; }
    g_addi64(c, 0x103e0u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x4085950ull; f_42c423c(c);
    g_st32_u(c, 0x4be0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4085a20; }
    g_ld32_u(c, 0x23e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_40859c8; }
    c->x[20] = (uint64_t)(c->x[19] + c->x[20]);
    g_addsub_rs(c, 0x1ce9fu);
    if (COND_LS(c)) { goto L_40859c8; }
    c->x[21] = (uint32_t)(0u | 0x1u);
    c->x[22] = (uint32_t)(0x230u);
L_4085974:;
    g_addi64(c, 0x483e0u);
    g_addi64(c, 0x403e1u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x4085984ull; f_42c423c(c);
    g_st32_u(c, 0x3be0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4085a00; }
    g_ld64_u(c, 0x2fe8u);
    g_addsub_is(c, 0x1291fu);
    if (COND_HI(c)) { goto L_40859e8; }
    c->x[9] = (uint32_t)((uint32_t)c->x[21] << ((uint32_t)c->x[8] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[22]);
    if ((uint32_t)c->x[9] == 0) { goto L_40859e8; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    if (c->x[8] != 0) { goto L_40859e8; }
    g_ld32_u(c, 0x63e8u);
    g_addsub_is(c, 0x691fu);
    if (COND_NE(c)) { goto L_40859e8; }
    g_ldp64_d(c, 0x137d28u);
    c->x[19] = (uint64_t)(c->x[9] + c->x[8]);
    g_addsub_rs(c, 0x1d27fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4085974; }
L_40859c8:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_40859d4;
L_40859d0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_40859d4:;
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_addi64(c, 0xa03ffu);
    return;
L_40859e8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4085a00ull; f_42c293c(c);
L_4085a00:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x383e4u);
L_4085a0c:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4085a20ull; f_42c0c6c(c);
L_4085a20:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x483e4u);
    __asm__ volatile("" ::: "memory"); goto L_4085a0c;
}
void f_4085a30(Cpu *c) {
    FN_ENTER(0x4085a30ull);
L_4085a30:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x41u);
    g_mov64(c, 0x62u);
    c->x[30] = 0x4085a48ull; f_42ca48c(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4085a58(Cpu *c) {
    FN_ENTER(0x4085a58ull);
L_4085a58:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0xbf9u);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x33u);
    g_ldp64_d(c, 0x154d28u);
    c->x[21] = (uint64_t)(c->x[9] + c->x[8]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_ldst_s(c, 0x1e0cea2u);
    g_addi64(c, 0x82a0u);
    c->x[30] = 0x4085a90ull; f_42c9ffc(c);
    g_st32_u(c, 0x1bffu);
    g_ld32_u(c, 0x4668u);
    c->x[1] = 0x4085bdcull;
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x2a3u);
    c->x[4] = (uint32_t)((uint32_t)c->x[8] + 0x1cu);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x4085ab8ull; f_42c90ac(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4085b28; }
    c->x[22] = (uint32_t)(0x980000u);
    c->x[23] = (uint64_t)(0x4085000ull);
    c->x[24] = (uint32_t)(0u | 0u);
    c->x[25] = (uint32_t)(0xce00u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0x9680u);
    g_addi64(c, 0xbdc2f7u);
L_4085ad4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_4085bb8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    g_addsub_rs(c, 0x1651fu);
    if (COND_NE(c)) { goto L_4085b38; }
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    g_addsub_is(c, 0x14b1fu);
    if (COND_GE(c)) { goto L_4085b58; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4085b00ull; f_42bfd7c(c);
    g_st32_u(c, 0x1bffu);
    g_ld32_u(c, 0x4668u);
    c->x[4] = (uint32_t)((uint32_t)c->x[8] + 0x1cu);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x2a3u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x4085b24ull; f_42c90ac(c);
    if ((uint32_t)c->x[0] != 0) { __asm__ volatile("" ::: "memory"); goto L_4085ad4; }
L_4085b28:;
    g_ld32_u(c, 0x1be8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x1ba68u);
    goto L_4085b5c;
L_4085b38:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x3fffffu);
    c->x[9] = (uint32_t)(0xe5ffu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_LE(c)) { goto L_4085b78; }
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x800u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_4085b94; }
L_4085b58:;
    c->x[0] = (uint32_t)(0x1203u);
L_4085b5c:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
L_4085b78:;
    c->x[9] = (uint32_t)(0xd200u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_4085ba0; }
    g_addsub_is(c, 0x1d91fu);
    if (COND_EQ(c)) { goto L_4085ba0; }
    c->x[9] = (uint32_t)(0xe200u);
    goto L_4085b98;
L_4085b94:;
    c->x[9] = (uint32_t)(0xe600u);
L_4085b98:;
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_4085bb8; }
L_4085ba0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4085bb8ull; f_42c293c(c);
L_4085bb8:;
    g_st32_u(c, 0xbe0u);
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4085bdcull; f_42c0c6c(c);
    TAIL_CALL(f_4085bdc(c));
}
void f_4085bdc(Cpu *c) {
    FN_ENTER(0x4085bdcull);
L_4085bdc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[1] = (uint64_t)(c->tpidrro);
    g_addi64(c, 0x1f8021u);
    g_st64_u(c, 0x20u);
    __atomic_thread_fence(__ATOMIC_SEQ_CST);
    g_ld64_r(c, 8, 0x46beab8u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x13u);
    if (c->x[8] == 0) { goto L_4085c10; }
    rt_blr(c, 8, 0x4085c10u);
L_4085c10:;
    c->x[8] = (uint64_t)(c->tpidrro);
    g_ld64_u(c, 0xf908u);
    c->tpidr = c->x[8];
    g_ldp64_d(c, 0x154d28u);
    c->x[20] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x18680u);
    c->x[30] = 0x4085c2cull; f_42bc3fc(c);
    g_ldst_s(c, 0x1e01e88u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x4085c38u);
    g_ld64_r(c, 8, 0x46be708u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_4085c4c; }
    rt_blr(c, 8, 0x4085c4cu);
L_4085c4c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42cc6ac(c));
}
void f_4085c58(Cpu *c) {
    FN_ENTER(0x4085c58ull);
L_4085c58:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld32_u(c, 0x1b820u);
    c->x[30] = 0x4085c6cull; f_42bd3dc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4085c80; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4085c80:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4085ca0ull; f_42c0c6c(c);
    TAIL_CALL(f_4085ca0(c));
}
void f_4085ca0(Cpu *c) {
    FN_ENTER(0x4085ca0ull);
L_4085ca0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_ld32_u(c, 0x1ba60u);
    c->x[30] = 0x4085cb8ull; f_42c357c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4085cd0; }
    g_st32_u(c, 0x1ba7fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4085cd0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4085cf0ull; f_42c0c6c(c);
    TAIL_CALL(f_4085cf0(c));
}
void f_4085cf0(Cpu *c) {
    FN_ENTER(0x4085cf0ull);
L_4085cf0:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x183e1u);
    g_ld32_u(c, 0x1ba68u);
    c->x[3] = (uint64_t)(0xffffffffffffffffull);
    g_addi64(c, 0x147a0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1be8u);
    c->x[30] = 0x4085d24ull; f_42c313c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4085d5c; }
    c->x[21] = (uint32_t)(0xec01u);
    c->x[20] = (uint64_t)(0xffffffffffffffffull);
L_4085d30:;
    c->x[8] = (uint64_t)(c->x[0] & 0x3fffffull);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_NE(c)) { goto L_4085d70; }
    g_ld32_u(c, 0x1ba68u);
    g_addi64(c, 0x147a0u);
    g_addi64(c, 0x183e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x283u);
    g_st32_u(c, 0x1be8u);
    c->x[30] = 0x4085d58ull; f_42c313c(c);
    if ((uint32_t)c->x[0] != 0) { __asm__ volatile("" ::: "memory"); goto L_4085d30; }
L_4085d5c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
L_4085d70:;
    g_st32_u(c, 0xbe0u);
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4085d94ull; f_42c0c6c(c);
    TAIL_CALL(f_4085d94(c));
}
void f_4085d94(Cpu *c) {
    FN_ENTER(0x4085d94ull);
L_4085d94:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    TAIL_CALL(f_42cab6c(c));
}
void f_4085d9c(Cpu *c) {
    FN_ENTER(0x4085d9cull);
L_4085d9c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld32_u(c, 0x1b820u);
    c->x[8] = (uint32_t)((uint32_t)c->x[2] + 0x1cu);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[30] = 0x4085db4ull; f_42c97cc(c);
    c->x[8] = (uint64_t)(c->x[0] & 0x3fffffull);
    c->x[9] = (uint32_t)(0xe001u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_4085dd4; }
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_4085dd4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4085decull; f_42c293c(c);
    TAIL_CALL(f_4085dec(c));
}
void f_4085dec(Cpu *c) {
    FN_ENTER(0x4085decull);
L_4085dec:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld32_u(c, 0x1b821u);
    g_addi64(c, 0x47a0u);
    c->x[30] = 0x4085e04ull; f_42cc5fc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4085e20; }
    g_ldst_s(c, 0x1fc1ba8u);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] - 0x1cu);
    g_addi64(c, 0x203ffu);
    return;
L_4085e20:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4085e40ull; f_42c0c6c(c);
    TAIL_CALL(f_4085e40(c));
}
void f_4085e40(Cpu *c) {
    FN_ENTER(0x4085e40ull);
L_4085e40:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld32_u(c, 0x1b821u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4085e58ull; f_42cc8ac(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4085e70; }
    g_ld64_u(c, 0x7e0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4085e70:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4085e90ull; f_42c0c6c(c);
    TAIL_CALL(f_4085e90(c));
}
void f_4085e90(Cpu *c) {
    FN_ENTER(0x4085e90ull);
L_4085e90:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld32_u(c, 0x1b820u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4085ea8ull; f_42cb45c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4085ebc; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4085ebc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4085edcull; f_42c0c6c(c);
    TAIL_CALL(f_4085edc(c));
}
void f_4085edc(Cpu *c) {
    FN_ENTER(0x4085edcull);
L_4085edc:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld32_u(c, 0x1b820u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4085ef4ull; f_42cb45c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4085f08; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4085f08:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4085f28ull; f_42c0c6c(c);
    TAIL_CALL(f_4085f28(c));
}
void f_4085f28(Cpu *c) {
    FN_ENTER(0x4085f28ull);
L_4085f28:;
    g_ldst_s(c, 0x1d0cffcu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x3207ffu);
    g_mov64(c, 0x33u);
    g_ld32_u(c, 0x1b841u);
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x3f4u);
    c->x[30] = 0x4085f50ull; f_42bdb6c(c);
    g_ldst_s(c, 0x1e80ba0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4085fc4; }
    c->x[2] = (uint32_t)(0xe8u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    hle_memcpy(c);
    g_ld64_u(c, 0x77e8u);
    g_st64_u(c, 0x7668u);
    g_ld64_u(c, 0x7be8u);
    g_st64_u(c, 0x7a68u);
    g_ld64_u(c, 0x7fe8u);
    g_st64_u(c, 0x7e68u);
    g_ld64_u(c, 0x83e8u);
    g_st64_u(c, 0x8268u);
    g_ld32_u(c, 0x10be8u);
    g_addi64(c, 0x110260u);
    g_addi64(c, 0x110281u);
    c->x[2] = (uint32_t)(0u | 0x200u);
    g_st32_u(c, 0x10a68u);
    hle_memcpy(c);
    g_ld64_u(c, 0x18be8u);
    g_st32_u(c, 0x31268u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_st32_u(c, 0x31668u);
    g_addi64(c, 0x3203ffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ffcu);
    return;
L_4085fc4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x187a4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4085fe4ull; f_42c0c6c(c);
    { c->x[0] = (uint64_t)rt_current_core(c); return; }
}
void f_4085fe4(Cpu *c) {
    FN_ENTER(0x4085fe4ull);
L_4085fe4:;
    TAIL_CALL(f_42bcfac(c));
}
void f_4085fe8(Cpu *c) {
    FN_ENTER(0x4085fe8ull);
L_4085fe8:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld32_u(c, 0x1b820u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x62u);
    c->x[30] = 0x4086004ull; f_42c260c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4086018; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4086018:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4086038ull; f_42c0c6c(c);
    TAIL_CALL(f_4086038(c));
}
void f_4086038(Cpu *c) {
    FN_ENTER(0x4086038ull);
L_4086038:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x53u);
    g_ld32_u(c, 0x1b862u);
    g_mov64(c, 0x34u);
    g_addi64(c, 0x147a0u);
    g_addi64(c, 0x103e1u);
    c->x[30] = 0x4086060ull; f_42caccc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4086090; }
    if (c->x[20] == 0) { goto L_4086074; }
    g_ldst_s(c, 0x1ec1ba8u);
    g_st32_u(c, 0x288u);
L_4086074:;
    if (c->x[19] == 0) { goto L_4086080; }
    g_ld64_u(c, 0xbe8u);
    g_st64_u(c, 0x268u);
L_4086080:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
L_4086090:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40860b0ull; f_42c0c6c(c);
    TAIL_CALL(f_40860b0(c));
}
void f_40860b0(Cpu *c) {
    FN_ENTER(0x40860b0ull);
L_40860b0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0xffff8001u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x40860d0ull; f_42bcc2c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40860e8; }
    g_ld64_u(c, 0x7e0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_40860e8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4086108ull; f_42c0c6c(c);
    TAIL_CALL(f_4086108(c));
}
void f_4086108(Cpu *c) {
    FN_ENTER(0x4086108ull);
L_4086108:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x87a0u);
    g_st32_u(c, 0x27fu);
    g_addsub_is(c, 0x85fu);
    g_csel(c, 0x20ffe2u);
    g_st8_u(c, 0x1262u);
    g_ldst_s(c, 0x1f80bbfu);
    c->x[30] = 0x4086138ull; f_42c074c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4086158; }
    g_ldst_s(c, 0x1f81ba8u);
    g_st32_u(c, 0x268u);
    g_ld64_u(c, 0xbf3u);
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x303ffu);
    return;
L_4086158:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4086178ull; f_42c0c6c(c);
    TAIL_CALL(f_4086178(c));
}
void f_4086178(Cpu *c) {
    FN_ENTER(0x4086178ull);
L_4086178:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld32_u(c, 0x0u);
    c->x[30] = 0x408618cull; f_42c357c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40861a0; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_40861a0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40861c0ull; f_42c0c6c(c);
    TAIL_CALL(f_40861c0(c));
}
void f_40861c0(Cpu *c) {
    FN_ENTER(0x40861c0ull);
L_40861c0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld32_u(c, 0x0u);
    c->x[30] = 0x40861d4ull; f_42c0dac(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40861e8; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_40861e8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4086208ull; f_42c0c6c(c);
    TAIL_CALL(f_4086208(c));
}
void f_4086208(Cpu *c) {
    FN_ENTER(0x4086208ull);
L_4086208:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(0xffffffffffffffffull);
    c->x[21] = (uint32_t)(0xfa01u);
L_4086224:;
    g_addi64(c, 0xc3e0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x283u);
    c->x[30] = 0x4086238ull; f_42c313c(c);
    if ((uint32_t)c->x[0] != 0) { __asm__ volatile("" ::: "memory"); goto L_4086224; }
    g_ld8_u(c, 0x1268u);
    if ((uint32_t)c->x[8] != 0) { goto L_4086260; }
    g_ld32_u(c, 0x260u);
    c->x[30] = 0x408624cull; f_42c51cc(c);
    c->x[8] = (uint64_t)(c->x[0] & 0x3fffffull);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4086224; }
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4086270; }
L_4086260:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_4086270:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4086290ull; f_42c0c6c(c);
    TAIL_CALL(f_4086290(c));
}
void f_4086290(Cpu *c) {
    FN_ENTER(0x4086290ull);
L_4086290:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x1268u);
    if ((uint32_t)c->x[8] == 0) { goto L_40862dc; }
    c->x[20] = (uint32_t)(0xea01u);
L_40862b0:;
    g_addi64(c, 0xc3e0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x40862c4ull; f_42c313c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_40862f0; }
    c->x[8] = (uint64_t)(c->x[0] & 0x3fffffull);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_40862b0; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_40862f4;
L_40862dc:;
    g_ld32_u(c, 0x260u);
    c->x[30] = 0x40862e4ull; f_42c51cc(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe0u);
    goto L_40862f4;
L_40862f0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_40862f4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4086304(Cpu *c) {
    FN_ENTER(0x4086304ull);
L_4086304:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57ff5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    if (c->x[1] == 0) { goto L_408634c; }
    c->x[20] = (uint64_t)(rt_ticks());
    g_ld64_r(c, 8, 0x46bf098u);
    g_addi64(c, 0x368100u);
    c->x[30] = 0x4086338ull; f_42c33ac(c);
    c->x[8] = (uint64_t)(c->x[20] + c->x[0]);
    g_addi64(c, 0x1109u);
    c->x[10] = (uint64_t)(0ull | 0x7fffffffffffffffull);
    g_addsub_rs(c, 0x1a93fu);
    g_csel(c, 0x292148u);
L_408634c:;
    c->x[20] = (uint32_t)(0xfa01u);
    c->x[21] = (uint32_t)(0xea01u);
    g_st64_u(c, 0xfe8u);
L_4086358:;
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x4086360ull; f_42cad7c(c);
    g_mov64(c, 0x3u);
    g_addi64(c, 0xc3e0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4086374ull; f_42c313c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4086398; }
    g_ld8_u(c, 0x1268u);
    if ((uint32_t)c->x[8] != 0) { goto L_40863b4; }
    g_ld32_u(c, 0x260u);
    c->x[30] = 0x4086388ull; f_42c51cc(c);
    c->x[8] = (uint64_t)(c->x[0] & 0x3fffffull);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4086358; }
    goto L_40863ac;
L_4086398:;
    c->x[8] = (uint64_t)(c->x[0] & 0x3fffffull);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4086358; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_40863b8;
L_40863ac:;
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40863cc; }
L_40863b4:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_40863b8:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
L_40863cc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40863ecull; f_42c0c6c(c);
    TAIL_CALL(f_40863ec(c));
}
void f_40863ec(Cpu *c) {
    FN_ENTER(0x40863ecull);
L_40863ec:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x103e1u);
    g_st32_u(c, 0x1bffu);
    g_st32_u(c, 0x13ffu);
    c->x[30] = 0x4086418ull; f_42c171c(c);
    g_mov64(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_4086474; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x1ffu);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_4086450; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x3ffe00u);
    c->x[0] = (uint32_t)(0x1203u);
    c->x[10] = (uint32_t)(0xce00u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_4086488; }
    c->x[10] = (uint32_t)(0x10000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x800u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_4086488; }
L_4086450:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x4086474ull; f_42c0c6c(c);
L_4086474:;
    g_ld32_u(c, 0x1be8u);
    g_st32_u(c, 0x288u);
    g_ld32_u(c, 0x13e8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x268u);
L_4086488:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_4086498(Cpu *c) {
    FN_ENTER(0x4086498ull);
L_4086498:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    if ((uint32_t)c->x[0] == 0) { goto L_40864b8; }
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x40864b0ull; f_42c357c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40864c4; }
L_40864b8:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_40864c4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40864e4ull; f_42c0c6c(c);
    TAIL_CALL(f_40864e4(c));
}
void f_40864e4(Cpu *c) {
    FN_ENTER(0x40864e4ull);
L_40864e4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x40864f8ull; f_42c882c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_408650c; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_408650c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x408652cull; f_42c0c6c(c);
    TAIL_CALL(f_408652c(c));
}
void f_408652c(Cpu *c) {
    FN_ENTER(0x408652cull);
L_408652c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x4086540ull; f_42c0dac(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4086554; }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4086554:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4086574ull; f_42c0c6c(c);
    TAIL_CALL(f_4086574(c));
}
void f_4086574(Cpu *c) {
    FN_ENTER(0x4086574ull);
L_4086574:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_st32_u(c, 0xfe0u);
    if (((c->x[1] >> 0) & 1) == 0) { goto L_40865e8; }
    c->x[19] = (uint64_t)(0xffffffffffffffffull);
    c->x[20] = (uint32_t)(0xfa01u);
L_4086594:;
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0xc3e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x40865a8ull; f_42c313c(c);
    if ((uint32_t)c->x[0] != 0) { __asm__ volatile("" ::: "memory"); goto L_4086594; }
    g_ld32_u(c, 0xfe0u);
    c->x[30] = 0x40865b4ull; f_42c51cc(c);
    c->x[8] = (uint64_t)(c->x[0] & 0x3fffffull);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4086594; }
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] == 0) { goto L_408661c; }
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40865e8ull; f_42c0c6c(c);
L_40865e8:;
    c->x[3] = (uint64_t)(0xffffffffffffffffull);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0xc3e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40865fcull; f_42c313c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_408661c; }
    c->x[19] = (uint64_t)(0xffffffffffffffffull);
L_4086604:;
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0xc3e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x4086618ull; f_42c313c(c);
    if ((uint32_t)c->x[0] != 0) { __asm__ volatile("" ::: "memory"); goto L_4086604; }
L_408661c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_408662c(Cpu *c) {
    FN_ENTER(0x408662cull);
L_408662c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ldst_s(c, 0x1fc0ba0u);
    if (((c->x[1] >> 0) & 1) == 0) { goto L_4086654; }
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x4086648ull; f_42c51cc(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe0u);
    goto L_4086688;
L_4086654:;
    c->x[19] = (uint32_t)(0xea01u);
L_4086658:;
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x47a1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x408666cull; f_42c313c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4086684; }
    c->x[8] = (uint64_t)(c->x[0] & 0x3fffffull);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4086658; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_4086688;
L_4086684:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_4086688:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4086694(Cpu *c) {
    FN_ENTER(0x4086694ull);
L_4086694:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_ldst_s(c, 0x1ec0ba0u);
    g_st64_u(c, 0xbffu);
    if (c->x[2] == 0) { goto L_40866e4; }
    c->x[20] = (uint64_t)(rt_ticks());
    g_ld64_r(c, 8, 0x46bf098u);
    g_addi64(c, 0x368100u);
    g_mov64(c, 0x41u);
    c->x[30] = 0x40866d0ull; f_42c33ac(c);
    c->x[8] = (uint64_t)(c->x[20] + c->x[0]);
    g_addi64(c, 0x1109u);
    c->x[10] = (uint64_t)(0ull | 0x7fffffffffffffffull);
    g_addsub_rs(c, 0x1a93fu);
    g_csel(c, 0x292148u);
L_40866e4:;
    g_st64_u(c, 0xbe8u);
    if (((c->x[19] >> 0) & 1) == 0) { goto L_408673c; }
    c->x[19] = (uint32_t)(0xfa01u);
    c->x[20] = (uint32_t)(0xea01u);
L_40866f4:;
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x40866fcull; f_42cad7c(c);
    g_mov64(c, 0x3u);
    g_addi64(c, 0xc3e0u);
    g_addi64(c, 0x147a1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4086710ull; f_42c313c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_408672c; }
    g_ldst_s(c, 0x1ec1ba0u);
    c->x[30] = 0x408671cull; f_42c51cc(c);
    c->x[8] = (uint64_t)(c->x[0] & 0x3fffffull);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_40866f4; }
    goto L_4086774;
L_408672c:;
    c->x[8] = (uint64_t)(c->x[0] & 0x3fffffull);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_40866f4; }
    goto L_408676c;
L_408673c:;
    c->x[19] = (uint32_t)(0xea01u);
L_4086740:;
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x4086748ull; f_42cad7c(c);
    g_mov64(c, 0x3u);
    g_addi64(c, 0xc3e0u);
    g_addi64(c, 0x147a1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x408675cull; f_42c313c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_408677c; }
    c->x[8] = (uint64_t)(c->x[0] & 0x3fffffull);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4086740; }
L_408676c:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_4086780;
L_4086774:;
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4086790; }
L_408677c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_4086780:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
L_4086790:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40867b0ull; f_42c0c6c(c);
    TAIL_CALL(f_40867b0(c));
}
void f_40867b0(Cpu *c) {
    FN_ENTER(0x40867b0ull);
L_40867b0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x41u);
    c->x[30] = 0x40867c8ull; f_42c19ac(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4086828; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_4086804; }
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    c->x[8] = (uint32_t)(0x1003u);
    c->x[10] = (uint32_t)(0xce00u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_408682c; }
    g_addsub_is(c, 0x1b93fu);
    if (COND_EQ(c)) { goto L_408682c; }
    c->x[10] = (uint32_t)(0x10000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x800u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_408682c; }
L_4086804:;
    g_st32_u(c, 0xbe0u);
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4086828ull; f_42c0c6c(c);
L_4086828:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_408682c:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x100u);
    g_addi64(c, 0x203ffu);
    return;
}
void f_408683c(Cpu *c) {
    FN_ENTER(0x408683cull);
L_408683c:;
    g_addsub_is(c, 0x685fu);
    if (COND_EQ(c)) { goto L_4086854; }
    g_addsub_is(c, 0x285fu);
    if (COND_EQ(c)) { goto L_408685c; }
    if ((uint32_t)c->x[2] != 0) { goto L_4086864; }
    TAIL_CALL(f_4086884(c));
L_4086854:;
    c->x[2] = (uint32_t)(0u | 0x3u);
    TAIL_CALL(f_4086884(c));
L_408685c:;
    c->x[2] = (uint32_t)(0u | 0x1u);
    TAIL_CALL(f_4086884(c));
L_4086864:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4086884ull; f_42c293c(c);
    TAIL_CALL(f_4086884(c));
}
void f_4086884(Cpu *c) {
    FN_ENTER(0x4086884ull);
L_4086884:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    if (c->x[20] == 0) { goto L_4086900; }
L_40868a8:;
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x40868b8ull; f_42c423c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4086918; }
    g_ldp64_d(c, 0x77d28u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[21]);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_addsub_rs(c, 0x1d11fu);
    g_csel(c, 0xc2296u);
    g_ld32_u(c, 0x33e8u);
    g_addsub_rs(c, 0x14d1fu);
    if (COND_EQ(c)) { goto L_40868f4; }
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x40868f0ull; f_42c61ac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4086914; }
L_40868f4:;
    c->x[21] = (uint64_t)(c->x[22] + c->x[21]);
    c->x[20] = (uint64_t)(c->x[20] - c->x[22]);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_40868a8; }
L_4086900:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
L_4086914:;
    g_st32_u(c, 0xbe0u);
L_4086918:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4086938ull; f_42c0c6c(c);
    TAIL_CALL(f_4086938(c));
}
void f_4086938(Cpu *c) {
    FN_ENTER(0x4086938ull);
L_4086938:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[2] == 0) { goto L_4086968; }
    g_addsub_is(c, 0x285fu);
    if (COND_NE(c)) { goto L_4086a04; }
    c->x[21] = (uint32_t)(0u | 0x8u);
    goto L_408696c;
L_4086968:;
    c->x[21] = (uint32_t)(0u | 0u);
L_408696c:;
    if (c->x[19] == 0) { goto L_40869cc; }
L_4086970:;
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x4086980ull; f_42c423c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40869e4; }
    g_ldp64_d(c, 0x77d28u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_addsub_rs(c, 0x1cd1fu);
    g_csel(c, 0xc2276u);
    g_ld32_u(c, 0x2fe8u);
    g_addsub_rs(c, 0x1551fu);
    if (COND_EQ(c)) { goto L_40869c0; }
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x40869bcull; f_42cd46c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_40869e0; }
L_40869c0:;
    c->x[20] = (uint64_t)(c->x[22] + c->x[20]);
    c->x[19] = (uint64_t)(c->x[19] - c->x[22]);
    if (c->x[19] != 0) { __asm__ volatile("" ::: "memory"); goto L_4086970; }
L_40869cc:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
L_40869e0:;
    g_st32_u(c, 0xbe0u);
L_40869e4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4086a04ull; f_42c0c6c(c);
L_4086a04:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4086a18ull; f_42bd54c(c);
    TAIL_CALL(f_4086a18(c));
}
void f_4086a18(Cpu *c) {
    FN_ENTER(0x4086a18ull);
L_4086a18:;
    g_st32_u(c, 0x1fu);
    return;
}
void f_4086a20(Cpu *c) {
    FN_ENTER(0x4086a20ull);
L_4086a20:;
    c->x[1] = (uint32_t)(0u | 0x1u);
    TAIL_CALL(f_42c73bc(c));
}
void f_4086a28(Cpu *c) {
    FN_ENTER(0x4086a28ull);
L_4086a28:;
    c->x[1] = (uint32_t)(0xffffffffu);
    TAIL_CALL(f_42c73bc(c));
}
void f_4086a30(Cpu *c) {
    FN_ENTER(0x4086a30ull);
L_4086a30:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x4086a4cull; f_42c328c(c);
    g_ld32_u(c, 0x1b802u);
    c->x[3] = (uint64_t)(0xffffffffffffffffull);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4086a60ull; f_42c999c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4086a78; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_4086a78:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4086a98ull; f_42c0c6c(c);
    TAIL_CALL(f_4086a98(c));
}
void f_4086a98(Cpu *c) {
    FN_ENTER(0x4086a98ull);
L_4086a98:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x40u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x4086ab8ull; f_42cad7c(c);
    g_mov64(c, 0x15u);
    g_addsub_is(c, 0x2ebfu);
    if (COND_LT(c)) { goto L_4086af8; }
    c->x[30] = 0x4086ac8ull; f_42c328c(c);
    g_ld32_u(c, 0x1b802u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2a3u);
    c->x[30] = 0x4086adcull; f_42c999c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4086b00; }
    c->x[8] = (uint64_t)(c->x[0] & 0x3fffffull);
    c->x[9] = (uint32_t)(0xea01u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_4086b14; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x4086af8ull; f_42bed6c(c);
L_4086af8:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_4086b04;
L_4086b00:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_4086b04:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_4086b14:;
    g_st32_u(c, 0xbe0u);
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4086b38ull; f_42c0c6c(c);
    TAIL_CALL(f_4086b38(c));
}
void f_4086b38(Cpu *c) {
    FN_ENTER(0x4086b38ull);
L_4086b38:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_ld64_r(c, 8, 0x46beea8u);
    g_st64_u(c, 0x100u);
    g_ld64_r(c, 0, 0x46bf098u);
    g_mov64(c, 0x36u);
    c->x[30] = 0x4086b70ull; f_42ce2fc(c);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x4086b80ull; f_42c423c(c);
    g_ld32_u(c, 0x23e8u);
    g_addsub_is(c, 0x691fu);
    if (COND_NE(c)) { goto L_4086cb4; }
    if ((uint32_t)c->x[0] != 0) { goto L_4086cb4; }
    g_addi64(c, 0x32c8u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffffcull);
    g_addi64(c, 0x20115u);
    g_ldp32_d(c, 0x12109u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    c->x[24] = (uint64_t)(c->x[8] + c->x[21]);
    c->x[8] = (uint64_t)(c->x[8] + c->x[24]);
    g_addi64(c, 0x9108u);
    c->x[20] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] - (uint32_t)c->x[22]);
    g_mov64(c, 0x316u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    c->x[19] = (uint64_t)(0ull | 0ull);
    c->x[25] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffffe0000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffull));
    goto L_4086bd0;
L_4086bcc:;
    g_addi64(c, 0x12b5u);
L_4086bd0:;
    g_addsub_rs(c, 0x1e2bfu);
    if (COND_CS(c)) { goto L_4086be4; }
    g_ld8_u(c, 0x2a0u);
    c->x[30] = 0x4086be0ull; f_42ccc8c(c);
    if ((uint32_t)c->x[0] != 0) { __asm__ volatile("" ::: "memory"); goto L_4086bcc; }
L_4086be4:;
    g_addsub_rs(c, 0x1e67fu);
    if (COND_GE(c)) { goto L_4086c98; }
    g_addsub_rs(c, 0x1e2bfu);
    if (COND_CS(c)) { goto L_4086c98; }
    g_ld8_u(c, 0x2a0u);
    g_addsub_is(c, 0x4481fu);
    if (COND_NE(c)) { goto L_4086c34; }
    g_addi64(c, 0x12b5u);
    g_addsub_rs(c, 0x1e2bfu);
    g_mov64(c, 0x2b7u);
    if (COND_CS(c)) { goto L_4086c2c; }
    g_mov64(c, 0x2b7u);
L_4086c14:;
    g_ld8_u(c, 0x2e8u);
    g_addsub_is(c, 0x4491fu);
    if (COND_EQ(c)) { goto L_4086c2c; }
    g_addi64(c, 0x12f7u);
    g_addsub_rs(c, 0x1e2ffu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4086c14; }
L_4086c2c:;
    g_addi64(c, 0x12fau);
    goto L_4086c6c;
L_4086c34:;
    c->x[30] = 0x4086c38ull; f_42ccc8c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4086c48; }
    g_mov64(c, 0x2b7u);
    g_mov64(c, 0x2bau);
    goto L_4086c6c;
L_4086c48:;
    g_addi64(c, 0x12bau);
L_4086c4c:;
    g_mov64(c, 0x357u);
    g_addsub_rs(c, 0x1e2ffu);
    if (COND_CS(c)) { goto L_4086c68; }
    g_mov64(c, 0x2fau);
    g_ldst_s(c, 0x15340u);
    c->x[30] = 0x4086c64ull; f_42ccc8c(c);
    if ((uint32_t)c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_4086c4c; }
L_4086c68:;
    g_mov64(c, 0x2fau);
L_4086c6c:;
    c->x[23] = (uint64_t)(c->x[23] - c->x[21]);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2e2u);
    g_ldst_x(c, 0x59ce96u);
    hle_memcpy(c);
    c->x[22] = (uint64_t)(c->x[22] + c->x[23]);
    g_addi64(c, 0x1273u);
    g_mov64(c, 0x355u);
    g_ldst_s(c, 0x142dfu);
    __asm__ volatile("" ::: "memory"); goto L_4086bd0;
L_4086c98:;
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[19], 61) & 0x7fffffff8ull));
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_st8_u(c, 0x2dfu);
    g_ldst_x(c, 0x19a29fu);
    c->x[30] = 0x4086cacull; f_42c42ec(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4086cb4ull; f_42cc5ac(c);
L_4086cb4:;
    g_st64_u(c, 0x7ffu);
    g_ld64_r(c, 8, 0x46be798u);
    if (c->x[8] == 0) { goto L_4086cd8; }
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4086cccull; f_42c4e3c(c);
    g_ld64_u(c, 0x7e2u);
    g_mov64(c, 0x1u);
    goto L_4086ce0;
L_4086cd8:;
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[1] = (uint64_t)(0ull | 0ull);
L_4086ce0:;
    g_ld64_r(c, 0, 0x46be380u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4086cf0ull; f_42cc9bc(c);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_addi64(c, 0x803ffu);
    return;
}
void f_4086d0c(Cpu *c) {
    FN_ENTER(0x4086d0cull);
L_4086d0c:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4086d28ull; f_42c174c(c);
    g_addi64(c, 0x183e0u);
    c->x[1] = (uint32_t)(0u | 0xcu);
    c->x[2] = (uint32_t)(0u | 0xffff8001u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4086d3cull; f_42bcc2c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4086dec; }
    g_ld64_u(c, 0xff5u);
    g_addi64(c, 0x18274u);
    c->x[30] = 0x4086d50ull; f_42c924c(c);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0x4000u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4086d64ull; f_42c5c6c(c);
    g_addi64(c, 0x183e0u);
    c->x[1] = (uint32_t)(0u | 0xeu);
    c->x[2] = (uint32_t)(0u | 0xffff8001u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4086d78ull; f_42bcc2c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4086dec; }
    g_ld64_u(c, 0xff5u);
    g_addi64(c, 0x40274u);
    c->x[30] = 0x4086d8cull; f_42bc5dc(c);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0x4000u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4086da0ull; f_42c5c6c(c);
    g_addi64(c, 0x68260u);
    c->x[30] = 0x4086da8ull; f_42cdc4c(c);
    g_addi64(c, 0x258260u);
    c->x[30] = 0x4086db0ull; f_42c15fc(c);
    g_addi64(c, 0x388268u);
    g_addi64(c, 0x398260u);
    g_st64_u(c, 0x1c27fu);
    g_st64_u(c, 0x1be7fu);
    g_st64_u(c, 0x1ba7fu);
    g_st64_u(c, 0x1c668u);
    g_st64_u(c, 0x1ca68u);
    c->x[30] = 0x4086dd0ull; f_42cb37c(c);
    g_addi64(c, 0x39c260u);
    c->x[30] = 0x4086dd8ull; f_42cb37c(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
L_4086dec:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4086e0cull; f_42c0c6c(c);
    TAIL_CALL(f_4086e0c(c));
}
void f_4086e0c(Cpu *c) {
    FN_ENTER(0x4086e0cull);
L_4086e0c:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x87a0u);
    c->x[1] = (uint32_t)(0u | 0xcu);
    c->x[2] = (uint32_t)(0u | 0xffff8001u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4086e30ull; f_42bcc2c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4086e70; }
    g_ldst_s(c, 0x1f81fb3u);
    c->x[1] = (uint32_t)(0xdu);
    g_addi64(c, 0x87a0u);
    c->x[2] = (uint32_t)(0u | 0xffff8001u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4086e50ull; f_42bcc2c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4086e70; }
    g_ldst_s(c, 0x1f81fa8u);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(c->x[8] + c->x[19]);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
L_4086e70:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4086e90ull; f_42c0c6c(c);
    TAIL_CALL(f_4086e90(c));
}
void f_4086e90(Cpu *c) {
    FN_ENTER(0x4086e90ull);
L_4086e90:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x87a0u);
    c->x[1] = (uint32_t)(0u | 0xeu);
    c->x[2] = (uint32_t)(0u | 0xffff8001u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4086eb4ull; f_42bcc2c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4086ef4; }
    g_ldst_s(c, 0x1f81fb3u);
    g_addi64(c, 0x87a0u);
    c->x[1] = (uint32_t)(0u | 0xfu);
    c->x[2] = (uint32_t)(0u | 0xffff8001u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4086ed4ull; f_42bcc2c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4086ef4; }
    g_ldst_s(c, 0x1f81fa8u);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(c->x[8] + c->x[19]);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
L_4086ef4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4086f14ull; f_42c0c6c(c);
    TAIL_CALL(f_4086f14(c));
}
void f_4086f14(Cpu *c) {
    FN_ENTER(0x4086f14ull);
L_4086f14:;
    g_st32_u(c, 0x1fu);
    return;
}
void f_4086f1c(Cpu *c) {
    FN_ENTER(0x4086f1cull);
L_4086f1c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(c->tpidrro);
    g_ld64_u(c, 0xfd08u);
    g_ld32_u(c, 0x1b914u);
    g_mov64(c, 0x13u);
L_4086f38:;
    c->x[8] = (uint64_t)(ldx32(c, c->x[19]));
    if ((uint32_t)c->x[8] != 0) { goto L_4086f4c; }
    { uint32_t st = stx32(c, c->x[19], c->x[20]); c->x[8] = (uint32_t)(st); }
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_4086f38; }
    goto L_4086fa0;
L_4086f4c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xbfffffffu);
    c->excl_addr = ~0ull;
    g_addsub_rs(c, 0x1513fu);
    if (COND_EQ(c)) { goto L_4086fa0; }
    if (((c->x[8] >> 30) & 1) != 0) { goto L_4086f78; }
    c->x[10] = (uint32_t)((uint32_t)c->x[8] | 0x40000000u);
L_4086f64:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[19]));
    g_addsub_rs(c, 0x1217fu);
    if (COND_NE(c)) { goto L_4086f8c; }
    { uint32_t st = stx32(c, c->x[19], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_4086f64; }
L_4086f78:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x4086f88ull; f_42cb70c(c);
    goto L_4086f90;
L_4086f8c:;
    c->excl_addr = ~0ull;
L_4086f90:;
    c->x[8] = (uint64_t)(ldx32(c, c->x[19]));
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_4086f4c; }
    { uint32_t st = stx32(c, c->x[19], c->x[20]); c->x[8] = (uint32_t)(st); }
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_4086f90; }
L_4086fa0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4086fac(Cpu *c) {
    FN_ENTER(0x4086facull);
L_4086fac:;
    c->x[8] = (uint64_t)(c->tpidrro);
    g_ld64_u(c, 0xfd08u);
    g_ld32_u(c, 0x1b908u);
L_4086fb8:;
    c->x[9] = (uint64_t)(ldx32(c, c->x[0]));
    if ((uint32_t)c->x[9] != 0) { goto L_4086fd0; }
    { uint32_t st = stx32(c, c->x[0], c->x[8]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_4086fb8; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_4086fd0:;
    c->x[0] = (uint32_t)(0u | 0u);
    c->excl_addr = ~0ull;
    return;
}
void f_4086fdc(Cpu *c) {
    FN_ENTER(0x4086fdcull);
L_4086fdc:;
    c->x[8] = (uint64_t)(c->tpidrro);
    g_ld64_u(c, 0xfd08u);
    g_ld32_u(c, 0x1b909u);
L_4086fe8:;
    c->x[8] = (uint64_t)(ldx32(c, c->x[0]));
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_4087000; }
    { uint32_t st = stx32(c, c->x[0], 0ull); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_4086fe8; }
    goto L_4087004;
L_4087000:;
    c->excl_addr = ~0ull;
L_4087004:;
    if (((c->x[8] >> 30) & 1) != 0) { goto L_408700c; }
    return;
L_408700c:;
    TAIL_CALL(f_42ce66c(c));
}
void f_4087010(Cpu *c) {
    FN_ENTER(0x4087010ull);
L_4087010:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x408702cull; f_42cb37c(c);
    c->x[20] = (uint32_t)(0xbu);
    g_addi64(c, 0x3e0u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x3f5u);
    c->x[30] = 0x4087048ull; f_42bcc2c(c);
    g_addi64(c, 0x82a0u);
    c->x[3] = (uint32_t)(0u | 0x3u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x408705cull; f_42bcc2c(c);
    g_addi64(c, 0x4260u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x408706cull; f_42c64bc(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_4087080(Cpu *c) {
    FN_ENTER(0x4087080ull);
L_4087080:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[20] = (uint32_t)(0xbu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x3f5u);
    c->x[30] = 0x40870b4ull; f_42bcc2c(c);
    g_addi64(c, 0x82a0u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x40870c8ull; f_42bcc2c(c);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40870d8ull; f_42c64bc(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40870ec(Cpu *c) {
    FN_ENTER(0x40870ecull);
L_40870ec:;
    g_ld64_r(c, 7, 0x46bdfd0u);
    g_ld64_u(c, 0xe7u);
    if (c->x[7] == 0) { TAIL_CALL(f_408732c(c)); }
    g_stp64_d(c, 0xfdfd49u);
    g_stp64_d(c, 0xfdfd8bu);
    g_stp64_d(c, 0xfdfdcdu);
    g_stp64_d(c, 0xfdfe0fu);
    g_stp64_d(c, 0xfdfe51u);
    g_stp64_d(c, 0xfdfe93u);
    g_stp64_d(c, 0xfdfed5u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x4087124ull; f_4087128(c);
    rt_udf(c, 0x4087124ull);
}
void f_4087128(Cpu *c) {
    FN_ENTER(0x4087128ull);
L_4087128:;
    g_ld32_u(c, 0x3c0u);
    c->x[0] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    c->x[0] = (uint64_t)(c->x[0] + c->x[30]);
    g_mov64(c, 0x15u);
    c->x[1] = (uint64_t)(0x8ull);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint64_t)(0ull | 0ull);
    g_ld64_r(c, 4, 0x46bdcb0u);
    rt_blr(c, 4, 0x4087150u);
    g_ld64_u(c, 0x2a1u);
    if ((uint32_t)c->x[0] != 0) { TAIL_CALL(f_4087310(c)); }
    if (c->x[1] == 0) { goto L_408716c; }
    g_ld64_r(c, 7, 0x46be800u);
    g_ld8_u(c, 0xe7u);
    if ((uint32_t)c->x[7] == 0) { TAIL_CALL(f_4087310(c)); }
L_408716c:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    TAIL_CALL(f_4087340(c));
}
void f_4087178(Cpu *c) {
    FN_ENTER(0x4087178ull);
L_4087178:;
    if (c->x[0] == 0) { TAIL_CALL(f_4087310(c)); }
    g_mov64(c, 0x4u);
    g_mov64(c, 0x285u);
    g_ld64_u(c, 0xa0u);
    g_st64_u(c, 0x80u);
    g_ld64_u(c, 0x4a0u);
    g_st64_u(c, 0x480u);
    g_ld64_u(c, 0x8a0u);
    g_st64_u(c, 0x880u);
    g_ld64_u(c, 0xca0u);
    g_st64_u(c, 0xc80u);
    g_ld64_u(c, 0x10a0u);
    g_st64_u(c, 0x1080u);
    g_ld64_u(c, 0x14a0u);
    g_st64_u(c, 0x1480u);
    g_ld64_u(c, 0x18a0u);
    g_st64_u(c, 0x1880u);
    g_ld64_u(c, 0x1ca0u);
    g_st64_u(c, 0x1c80u);
    g_ld64_u(c, 0x20a0u);
    g_st64_u(c, 0x2080u);
    g_ld64_u(c, 0x24a0u);
    g_st64_u(c, 0x7880u);
    g_ld64_u(c, 0x28a0u);
    g_st64_u(c, 0x7c80u);
    g_ld64_u(c, 0x2ca0u);
    g_st64_u(c, 0x8080u);
    g_st64_u(c, 0xb5u);
    g_st64_u(c, 0x28b6u);
    g_ldp64_d(c, 0x4fed5u);
    g_ldp64_d(c, 0x4fe93u);
    g_ldp64_d(c, 0x4fe51u);
    g_ldp64_d(c, 0x4fe0fu);
    g_ldp64_d(c, 0x4fdcdu);
    g_ldp64_d(c, 0x4fd8bu);
    g_ldp64_d(c, 0x4fd49u);
    g_st64_u(c, 0x2489u);
    g_st64_u(c, 0x288au);
    g_st64_u(c, 0x2c8bu);
    g_st64_u(c, 0x308cu);
    g_st64_u(c, 0x348du);
    g_st64_u(c, 0x388eu);
    g_st64_u(c, 0x3c8fu);
    g_st64_u(c, 0x4090u);
    g_st64_u(c, 0x4491u);
    g_st64_u(c, 0x4892u);
    g_st64_u(c, 0x4c93u);
    g_st64_u(c, 0x5094u);
    g_st64_u(c, 0x5495u);
    g_st64_u(c, 0x5896u);
    g_st64_u(c, 0x5c97u);
    g_st64_u(c, 0x6098u);
    g_st64_u(c, 0x6499u);
    g_st64_u(c, 0x689au);
    g_st64_u(c, 0x6c9bu);
    g_st64_u(c, 0x709cu);
    g_st64_u(c, 0x749du);
    g_addi64(c, 0x110080u);
    v_stp_p(c, 0x148020u);
    v_stp_p(c, 0x148062u);
    v_stp_p(c, 0x1480a4u);
    v_stp_p(c, 0x1480e6u);
    v_stp_p(c, 0x148128u);
    v_stp_p(c, 0x14816au);
    v_stp_p(c, 0x1481acu);
    v_stp_p(c, 0x1481eeu);
    v_stp_p(c, 0x148230u);
    v_stp_p(c, 0x148272u);
    v_stp_p(c, 0x1482b4u);
    v_stp_p(c, 0x1482f6u);
    v_stp_p(c, 0x148338u);
    v_stp_p(c, 0x14837au);
    v_stp_p(c, 0x1483bcu);
    v_stp_p(c, 0x1483feu);
    g_ld32_u(c, 0x60a0u);
    g_st32_u(c, 0x31080u);
    g_ld32_u(c, 0x64a0u);
    g_st32_u(c, 0x31480u);
    g_ld32_u(c, 0x68a0u);
    g_st32_u(c, 0x31880u);
    g_ld32_u(c, 0x6ca0u);
    g_st32_u(c, 0x31c80u);
    g_ld64_u(c, 0x38a0u);
    g_st64_u(c, 0x19080u);
    c->x[0] = (uint64_t)(0x40872e0ull);
    g_st64_u(c, 0x2ca0u);
    c->x[0] = (uint64_t)(0x0ull);
    g_ld64_r(c, 1, 0x46be060u);
    rt_blr(c, 1, 0x40872e0u);
    TAIL_CALL(f_40872e0(c));
}
void f_40872e0(Cpu *c) {
    FN_ENTER(0x40872e0ull);
L_40872e0:;
    g_ld64_r(c, 1, 0x46bdfd0u);
    g_ld64_u(c, 0x21u);
    if (c->x[1] == 0) { goto L_40872f4; }
    rt_blr(c, 1, 0x40872f4u);
L_40872f4:;
    c->x[0] = (uint64_t)(0x0ull);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_ld64_r(c, 3, 0x46bf280u);
    rt_blr(c, 3, 0x408730cu);
L_408730c:;
    rt_udf(c, 0x408730cull); /* literal b . */
}
void f_4087310(Cpu *c) {
    FN_ENTER(0x4087310ull);
L_4087310:;
    g_ldp64_d(c, 0x4fed5u);
    g_ldp64_d(c, 0x4fe93u);
    g_ldp64_d(c, 0x4fe51u);
    g_ldp64_d(c, 0x4fe0fu);
    g_ldp64_d(c, 0x4fdcdu);
    g_ldp64_d(c, 0x4fd8bu);
    g_ldp64_d(c, 0x4fd49u);
    TAIL_CALL(f_408732c(c));
}
void f_408732c(Cpu *c) {
    FN_ENTER(0x408732cull);
L_408732c:;
    c->x[0] = (uint64_t)(0xf801ull);
    g_ld64_r(c, 1, 0x46be060u);
    rt_blr(c, 1, 0x408733cu);
L_408733c:;
    rt_udf(c, 0x408733cull); /* literal b . */
}
void f_4087340(Cpu *c) {
    FN_ENTER(0x4087340ull);
L_4087340:;
    g_ld64_r(c, 8, 0x46be288u);
    g_ld64_u(c, 0x282au);
    g_addi64(c, 0x34054bu);
    g_ld64_u(c, 0x109u);
    g_ld64_r(c, 8, 0x46bf330u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x107u);
    g_addsub_is(c, 0x2d3fu);
    g_csel(c, 0x8296au);
    g_csel(c, 0x82569u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x82148u);
    g_addsub_is(c, 0xd3fu);
    if (COND_NE(c)) { goto L_40873a4; }
    g_addi64(c, 0x340508u);
    g_mov64(c, 0x109u);
    g_addsub_is(c, 0xcffu);
    if (COND_EQ(c)) { goto L_40873a4; }
    g_ld64_r(c, 7, 0x46bf150u);
    g_ld64_u(c, 0xe7u);
    g_addsub_rs(c, 0x19d1fu);
    if (COND_LS(c)) { TAIL_CALL(f_4087438(c)); }
L_40873a4:;
    g_mov64(c, 0x135u);
    g_mov64(c, 0x116u);
    c->x[30] = 0x40873b0ull; f_40873b4(c);
    rt_udf(c, 0x40873b0ull);
}
void f_40873b4(Cpu *c) {
    FN_ENTER(0x40873b4ull);
L_40873b4:;
    g_ld32_u(c, 0x3c0u);
    c->x[0] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    c->x[0] = (uint64_t)(c->x[0] + c->x[30]);
    c->x[30] = 0x40873c4ull; f_40873c8(c);
    rt_udf(c, 0x40873c4ull);
}
void f_40873c8(Cpu *c) {
    FN_ENTER(0x40873c8ull);
L_40873c8:;
    g_ld32_u(c, 0x3c1u);
    c->x[1] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[1] & 0xffffffffull));
    c->x[1] = (uint64_t)(c->x[1] + c->x[30]);
    g_mov64(c, 0x2a2u);
    g_stp64_d(c, 0xfdfc20u);
    g_ld64_r(c, 3, 0x46be680u);
    rt_blr(c, 3, 0x40873e8u);
    g_ldp64_d(c, 0x4fc41u);
    if ((uint32_t)c->x[0] != 0) { TAIL_CALL(f_4087438(c)); }
    g_ld32_u(c, 0x1820u);
    g_addsub_is(c, 0x681fu);
    if (COND_NE(c)) { TAIL_CALL(f_4087438(c)); }
    g_mov64(c, 0x20u);
    g_mov64(c, 0x41u);
    g_mov64(c, 0x2c2u);
    g_ldst_s(c, 0x1f8cfe0u);
    g_ld64_r(c, 3, 0x46be680u);
    rt_blr(c, 3, 0x4087418u);
    g_ldst_s(c, 0x85fe1u);
    if ((uint32_t)c->x[0] != 0) { TAIL_CALL(f_4087438(c)); }
    g_ld32_u(c, 0x1820u);
    g_addsub_is(c, 0x681fu);
    if (COND_NE(c)) { TAIL_CALL(f_4087438(c)); }
    g_st32_u(c, 0x2b3u);
    g_addi64(c, 0x102a0u);
    TAIL_CALL(f_4087178(c));
}
void f_4087438(Cpu *c) {
    FN_ENTER(0x4087438ull);
L_4087438:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    TAIL_CALL(f_4087178(c));
}
void f_4087440(Cpu *c) {
    FN_ENTER(0x4087440ull);
L_4087440:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4087458; }
L_4087454:;
    rt_udf(c, 0x4087454ull); /* literal b . */
L_4087458:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4087478ull; f_42c0c6c(c);
    TAIL_CALL(f_4087478(c));
}
void f_4087478(Cpu *c) {
    FN_ENTER(0x4087478ull);
L_4087478:;
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    return;
}
void f_4087480(Cpu *c) {
    FN_ENTER(0x4087480ull);
L_4087480:;
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[0], 9) & 0x1fffu);
    return;
}
void f_4087488(Cpu *c) {
    FN_ENTER(0x4087488ull);
L_4087488:;
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_4087494(Cpu *c) {
    FN_ENTER(0x4087494ull);
L_4087494:;
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x207fe0u);
    return;
}
void f_40874a0(Cpu *c) {
    FN_ENTER(0x40874a0ull);
L_40874a0:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_40874a8(Cpu *c) {
    FN_ENTER(0x40874a8ull);
L_40874a8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint64_t)(0x46c6000ull);
    g_ld8_u(c, 0x180268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_40874f0; }
    g_ld64_r(c, 0, 0x46bf168u);
    c->x[30] = 0x40874ccull; f_42bfaac(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    __atomic_thread_fence(__ATOMIC_SEQ_CST);
    g_st8_u(c, 0x180268u);
    g_ld64_r(c, 8, 0x46bdf80u);
    c->x[9] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x72129u);
    g_st64_u(c, 0x109u);
L_40874f0:;
    c->x[30] = 0x40874f4ull; f_42ca62c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4087508; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4087508:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4087528ull; f_42c0c6c(c);
    TAIL_CALL(f_4087528(c));
}
void f_4087528(Cpu *c) {
    FN_ENTER(0x4087528ull);
L_4087528:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_ld64_r(c, 0, 0x46bf168u);
    c->x[30] = 0x4087554ull; f_42c466c(c);
    c->x[20] = 0x468e410ull;
    g_addi64(c, 0x10280u);
    c->x[30] = 0x4087564ull; f_42c54ec(c);
    g_ld64_r(c, 21, 0x46bdbb0u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_4087654; }
    c->x[22] = (uint32_t)(0x416u);
    c->x[23] = (uint32_t)(0x6609u);
    c->x[24] = (uint32_t)(0x816u);
    c->x[25] = (uint32_t)(0x6809u);
    c->x[26] = (uint32_t)(0xc16u);
    c->x[27] = (uint32_t)(0x6a09u);
    c->x[28] = (uint32_t)(0x1216u);
L_4087598:;
    g_ld64_u(c, 0x113u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40875a4ull; f_42bf3dc(c);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x108u);
    g_ldp64_d(c, 0x12149u);
    g_ld64_u(c, 0x14bu);
    g_st64_u(c, 0x52au);
    g_ld64_u(c, 0x109u);
    g_st64_u(c, 0x149u);
    g_st64_u(c, 0x568u);
    g_st64_u(c, 0x10bu);
    g_ld64_u(c, 0x1260u);
    c->x[30] = 0x40875d0ull; f_42cc18c(c);
    c->x[8] = (uint64_t)(c->x[0] & 0x3fffffull);
    g_addsub_rs(c, 0x1dd1fu);
    g_mov64(c, 0x2c9u);
    if (COND_EQ(c)) { goto L_408763c; }
    g_addsub_rs(c, 0x1e51fu);
    g_mov64(c, 0x309u);
    if (COND_EQ(c)) { goto L_408763c; }
    g_addsub_rs(c, 0x1ed1fu);
    g_mov64(c, 0x349u);
    if (COND_EQ(c)) { goto L_408763c; }
    c->x[9] = (uint32_t)(0x6c09u);
    g_addsub_rs(c, 0x1a51fu);
    g_mov64(c, 0x389u);
    if (COND_EQ(c)) { goto L_408763c; }
    c->x[9] = (uint32_t)(0x6e09u);
    g_addsub_rs(c, 0x1a51fu);
    c->x[9] = (uint32_t)(0xe16u);
    if (COND_EQ(c)) { goto L_408763c; }
    c->x[9] = (uint32_t)(0x7009u);
    g_addsub_rs(c, 0x1a51fu);
    c->x[9] = (uint32_t)(0x1016u);
    if (COND_EQ(c)) { goto L_408763c; }
    c->x[10] = (uint32_t)(0x7209u);
    c->x[9] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_rs(c, 0x1a91fu);
    c->x[8] = (uint32_t)(0x616u);
    g_csel(c, 0x82509u);
L_408763c:;
    g_st32_u(c, 0x1be9u);
    if ((uint32_t)c->x[9] != 0) { goto L_4087764; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4087598; }
L_4087654:;
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_4087728; }
    c->x[19] = (uint64_t)(0x468e000ull);
    c->x[21] = (uint32_t)(0x416u);
    c->x[22] = (uint32_t)(0x6609u);
    c->x[23] = (uint32_t)(0x816u);
    c->x[24] = (uint32_t)(0x6809u);
    c->x[25] = (uint32_t)(0xc16u);
    c->x[26] = (uint32_t)(0x6a09u);
    c->x[27] = (uint32_t)(0x1216u);
    c->x[28] = (uint32_t)(0x6c09u);
L_4087684:;
    g_ld64_u(c, 0x20a68u);
    g_ldp64_d(c, 0x12149u);
    g_ld64_u(c, 0x14bu);
    g_st64_u(c, 0x52au);
    g_ld64_u(c, 0x109u);
    g_st64_u(c, 0x149u);
    g_st64_u(c, 0x568u);
    g_ldst_s(c, 0x1f81d00u);
    g_st64_u(c, 0x10bu);
    c->x[30] = 0x40876acull; f_42be37c(c);
    c->x[8] = (uint64_t)(c->x[0] & 0x3fffffull);
    g_addsub_rs(c, 0x1d91fu);
    g_mov64(c, 0x2a9u);
    if (COND_EQ(c)) { goto L_4087714; }
    g_addsub_rs(c, 0x1e11fu);
    g_mov64(c, 0x2e9u);
    if (COND_EQ(c)) { goto L_4087714; }
    g_addsub_rs(c, 0x1e91fu);
    g_mov64(c, 0x329u);
    if (COND_EQ(c)) { goto L_4087714; }
    g_addsub_rs(c, 0x1f11fu);
    g_mov64(c, 0x369u);
    if (COND_EQ(c)) { goto L_4087714; }
    c->x[9] = (uint32_t)(0x6e09u);
    g_addsub_rs(c, 0x1a51fu);
    c->x[9] = (uint32_t)(0xe16u);
    if (COND_EQ(c)) { goto L_4087714; }
    c->x[9] = (uint32_t)(0x7009u);
    g_addsub_rs(c, 0x1a51fu);
    c->x[9] = (uint32_t)(0x1016u);
    if (COND_EQ(c)) { goto L_4087714; }
    c->x[10] = (uint32_t)(0x7209u);
    c->x[9] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_rs(c, 0x1a91fu);
    c->x[8] = (uint32_t)(0x616u);
    g_csel(c, 0x82509u);
L_4087714:;
    g_st32_u(c, 0x13e9u);
    if ((uint32_t)c->x[9] != 0) { goto L_4087774; }
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4087684; }
L_4087728:;
    c->x[30] = 0x408772cull; f_42cc12c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4087794; }
    g_addi64(c, 0x10280u);
    c->x[30] = 0x408773cull; f_42bd2ec(c);
    g_ld64_r(c, 0, 0x46bf168u);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    TAIL_CALL(f_42be8bc(c));
L_4087764:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x183e4u);
    goto L_4087780;
L_4087774:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x103e4u);
L_4087780:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4087794ull; f_42c0c6c(c);
L_4087794:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    __asm__ volatile("" ::: "memory"); goto L_4087780;
}
void f_40877a4(Cpu *c) {
    FN_ENTER(0x40877a4ull);
L_40877a4:;
    g_ld32_u(c, 0x1029u);
    c->x[10] = (uint32_t)(0x304f0000u);
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0x816u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x524eu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40877cc; }
    g_ld32_u(c, 0x3829u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x109u);
L_40877cc:;
    return;
}
void f_40877d0(Cpu *c) {
    FN_ENTER(0x40877d0ull);
L_40877d0:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_ld32_u(c, 0x288u);
    c->x[9] = (uint32_t)(0x30520000u);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0xc16u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x524eu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_4087904; }
    g_ld32_u(c, 0x33a81u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4087810ull; f_42c5c8c(c);
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0x416u);
    c->x[9] = (uint64_t)(c->x[8] & 0x3fffffull);
    c->x[10] = (uint32_t)(0x6609u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_408788c; }
    c->x[0] = (uint32_t)(0x816u);
    c->x[10] = (uint32_t)(0x6809u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_408788c; }
    c->x[0] = (uint32_t)(0xc16u);
    c->x[10] = (uint32_t)(0x6a09u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_408788c; }
    c->x[0] = (uint32_t)(0x1216u);
    c->x[10] = (uint32_t)(0x6c09u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_408788c; }
    c->x[0] = (uint32_t)(0xe16u);
    c->x[10] = (uint32_t)(0x6e09u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_408788c; }
    c->x[0] = (uint32_t)(0x1016u);
    c->x[10] = (uint32_t)(0x7009u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_408788c; }
    c->x[10] = (uint32_t)(0x7209u);
    c->x[8] = (uint64_t)(c->x[8] & 0xffffffffull);
    g_addsub_rs(c, 0x1a93fu);
    c->x[9] = (uint32_t)(0x616u);
    g_csel(c, 0x82120u);
L_408788c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0x2c91fu);
    if (COND_NE(c)) { goto L_40878b0; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 9) & 0x1fffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addsub_is(c, 0x7fe91fu);
    if (COND_CS(c)) { goto L_40878b0; }
    if ((uint32_t)c->x[0] != 0) { goto L_4087904; }
    goto L_40878b8;
L_40878b0:;
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4087918; }
L_40878b8:;
    c->x[22] = (uint64_t)(0x468e000ull);
    g_addi64(c, 0x10275u);
    g_addi64(c, 0x4102d6u);
    g_stp64_d(c, 0x34eb4u);
    g_addi64(c, 0x102d4u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x268u);
    g_st64_u(c, 0xe75u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40878e0ull; f_42c54ec(c);
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x2c9u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0xa69u);
    g_st64_u(c, 0x516u);
    g_st64_u(c, 0x535u);
    g_st64_u(c, 0x2c8u);
    c->x[30] = 0x4087900ull; f_42bd2ec(c);
    c->x[0] = (uint64_t)(0ull | 0ull);
L_4087904:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_4087918:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4087938ull; f_42c0c6c(c);
    TAIL_CALL(f_4087938(c));
}
void f_4087938(Cpu *c) {
    FN_ENTER(0x4087938ull);
L_4087938:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[21] = 0x468e410ull;
    g_addi64(c, 0x102b4u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4087964ull; f_42c54ec(c);
    g_addi64(c, 0x10268u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_408798c; }
    g_ldp64_d(c, 0x54d49u);
    g_ld64_u(c, 0x14bu);
    g_st64_u(c, 0x52au);
    g_ld64_u(c, 0xa69u);
    g_st64_u(c, 0x149u);
    g_st64_u(c, 0x568u);
    g_st64_u(c, 0xa6bu);
L_408798c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4087994ull; f_42bd2ec(c);
    g_ld64_u(c, 0x660u);
    c->x[30] = 0x408799cull; f_42be37c(c);
    c->x[8] = (uint64_t)(c->x[0] & 0x3fffffull);
    c->x[9] = (uint32_t)(0x6609u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_4087a44; }
    c->x[9] = (uint32_t)(0x6809u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_4087a4c; }
    c->x[9] = (uint32_t)(0x6a09u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_4087a54; }
    c->x[9] = (uint32_t)(0x6c09u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_4087a5c; }
    c->x[9] = (uint32_t)(0x6e09u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_4087a64; }
    c->x[9] = (uint32_t)(0x7009u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_4087a6c; }
    c->x[9] = (uint32_t)(0x7209u);
    g_addsub_rs(c, 0x1a51fu);
    c->x[8] = (uint32_t)(0x616u);
    g_csel(c, 0x108u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x1ffu);
    g_addsub_is(c, 0x2c93fu);
    if (COND_NE(c)) { goto L_4087a20; }
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 9) & 0x1fffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_addsub_is(c, 0x7fe93fu);
    if (COND_CS(c)) { goto L_4087a20; }
    g_st32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_4087a2c; }
    goto L_4087a74;
L_4087a20:;
    g_st32_u(c, 0x1be8u);
    if ((uint32_t)c->x[8] != 0) { goto L_4087a94; }
    g_st32_u(c, 0xbffu);
L_4087a2c:;
    g_st32_u(c, 0x27fu);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
L_4087a44:;
    c->x[8] = (uint32_t)(0x416u);
    goto L_4087a70;
L_4087a4c:;
    c->x[8] = (uint32_t)(0x816u);
    goto L_4087a70;
L_4087a54:;
    c->x[8] = (uint32_t)(0xc16u);
    goto L_4087a70;
L_4087a5c:;
    c->x[8] = (uint32_t)(0x1216u);
    goto L_4087a70;
L_4087a64:;
    c->x[8] = (uint32_t)(0xe16u);
    goto L_4087a70;
L_4087a6c:;
    c->x[8] = (uint32_t)(0x1016u);
L_4087a70:;
    g_st32_u(c, 0xbe8u);
L_4087a74:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
L_4087a80:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4087a94ull; f_42c0c6c(c);
L_4087a94:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x183e4u);
    __asm__ volatile("" ::: "memory"); goto L_4087a80;
}
void f_4087aa4(Cpu *c) {
    FN_ENTER(0x4087aa4ull);
L_4087aa4:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0xbfbu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x35u);
    g_ld32_u(c, 0x12a8u);
    c->x[9] = (uint32_t)(0x304f0000u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x78u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x13u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x524eu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_4087b38; }
    g_ld32_u(c, 0x1ab6u);
    g_ld32_u(c, 0x3abau);
    c->x[0] = (uint32_t)(0u | 0x80000003u);
    c->x[2] = (uint32_t)(0u | 0x80u);
    g_mov64(c, 0x2a1u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x4087b08ull; f_42cda1c(c);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2c2u);
    g_mov64(c, 0x283u);
    g_mov64(c, 0x304u);
    c->x[30] = 0x4087b20ull; f_42c257c(c);
    c->x[8] = (uint64_t)(c->x[0] & 0x3fffffull);
    c->x[9] = (uint32_t)(0x6609u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_4087b40; }
    c->x[24] = (uint32_t)(0x416u);
    goto L_4087bb4;
L_4087b38:;
    c->x[24] = (uint32_t)(0x816u);
    goto L_4087d34;
L_4087b40:;
    c->x[9] = (uint32_t)(0x6809u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_4087b54; }
    c->x[24] = (uint32_t)(0x816u);
    goto L_4087bb4;
L_4087b54:;
    c->x[9] = (uint32_t)(0x6a09u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_4087b68; }
    c->x[24] = (uint32_t)(0xc16u);
    goto L_4087bb4;
L_4087b68:;
    c->x[9] = (uint32_t)(0x6c09u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_4087b7c; }
    c->x[24] = (uint32_t)(0x1216u);
    goto L_4087bb4;
L_4087b7c:;
    c->x[9] = (uint32_t)(0x6e09u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_4087b90; }
    c->x[24] = (uint32_t)(0xe16u);
    goto L_4087bb4;
L_4087b90:;
    c->x[9] = (uint32_t)(0x7009u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_4087ba4; }
    c->x[24] = (uint32_t)(0x1016u);
    goto L_4087bb4;
L_4087ba4:;
    c->x[9] = (uint32_t)(0x7209u);
    g_addsub_rs(c, 0x1a51fu);
    c->x[8] = (uint32_t)(0x616u);
    g_csel(c, 0x118u);
L_4087bb4:;
    g_ld64_u(c, 0xfe1u);
    c->x[0] = (uint32_t)(0x80000000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x4u);
    c->x[2] = (uint32_t)(0u | 0x80u);
    c->x[30] = 0x4087bc8ull; f_42cda1c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[24] & 0x1ffu);
    g_addsub_is(c, 0x2c91fu);
    if (COND_NE(c)) { goto L_4087bec; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[24], 9) & 0x1fffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addsub_is(c, 0x7fe91fu);
    if (COND_CS(c)) { goto L_4087bec; }
    if ((uint32_t)c->x[24] != 0) { goto L_4087d34; }
    goto L_4087bf4;
L_4087bec:;
    g_st32_u(c, 0xbf8u);
    if ((uint32_t)c->x[24] != 0) { goto L_4087d70; }
L_4087bf4:;
    g_ld64_u(c, 0xff9u);
    g_addsub_is(c, 0x273fu);
    if (COND_EQ(c)) { goto L_4087d58; }
    g_ld32_u(c, 0x728u);
    c->x[27] = (uint64_t)(c->x[8] + c->x[25]);
    g_ld32_u(c, 0x369u);
    c->x[10] = (uint32_t)(0x30440000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4f4du);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4087d58; }
    g_ldp32_d(c, 0x56d49u);
    c->x[0] = (uint64_t)(c->x[9] + c->x[27]);
    c->x[9] = (uint64_t)(c->x[10] + c->x[27]);
    c->x[2] = (uint64_t)(c->x[9] - c->x[0]);
    if (c->x[2] == 0) { goto L_4087c3c; }
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ld32_u(c, 0x728u);
L_4087c3c:;
    g_ld32_u(c, 0x1b69u);
    c->x[8] = (uint64_t)(c->x[25] + (uint64_t)(uint32_t)c->x[8]);
    c->x[24] = (uint64_t)(c->x[8] + c->x[9]);
    g_stp64_d(c, 0x16318u);
    g_st64_u(c, 0x278u);
    g_ld32_u(c, 0x728u);
    g_ld32_u(c, 0x769u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[25]);
    c->x[2] = (uint64_t)(c->x[8] + c->x[9]);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x4087c6cull; f_42c673c(c);
    g_ld64_r(c, 0, 0x46bf168u);
    c->x[30] = 0x4087c78ull; f_42c466c(c);
    g_ld64_r(c, 25, 0x46bdbb0u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x309u);
    g_ld64_u(c, 0x10au);
    g_st64_u(c, 0x30au);
    g_st64_u(c, 0x528u);
    g_ld64_u(c, 0x10au);
    c->x[1] = (uint32_t)(ROR32((uint32_t)c->x[23], 1) & 0x1u);
    g_mov64(c, 0x300u);
    g_st64_u(c, 0x558u);
    g_st64_u(c, 0x109u);
    c->x[30] = 0x4087cacull; f_42cd1ec(c);
    g_mov64(c, 0x300u);
    c->x[30] = 0x4087cb4ull; f_42c396c(c);
    g_ld64_r(c, 27, 0x46bea88u);
    g_ld64_u(c, 0x368u);
    g_ld64_u(c, 0x517u);
    goto L_4087cdc;
L_4087cc8:;
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x4087cd4ull; f_42cc97c(c);
    g_ld64_u(c, 0x6f7u);
    g_ld64_u(c, 0x368u);
L_4087cdc:;
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4087cc8; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x500u);
    c->x[22] = (uint64_t)(c->x[26] + c->x[22]);
    goto L_4087d04;
L_4087cf4:;
    g_mov64(c, 0x301u);
    c->x[30] = 0x4087cfcull; f_42cc97c(c);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x2e0u);
L_4087d04:;
    g_mov64(c, 0x17u);
    g_ldst_s(c, 0x8dee9u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4087cf4; }
    g_ld64_r(c, 0, 0x46bf168u);
    c->x[30] = 0x4087d20ull; f_42be8bc(c);
    c->x[24] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0xa68u);
    g_stp64_d(c, 0x54e95u);
    g_st64_u(c, 0x1276u);
L_4087d34:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ld64_u(c, 0xbfbu);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_addi64(c, 0x703ffu);
    return;
L_4087d58:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4087d70ull; f_42c293c(c);
L_4087d70:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4087d90ull; f_42c0c6c(c);
    TAIL_CALL(f_4087d90(c));
}
void f_4087d90(Cpu *c) {
    FN_ENTER(0x4087d90ull);
L_4087d90:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 21, 0x46bea88u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x516u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    goto L_4087dc8;
L_4087dc0:;
    g_ld64_u(c, 0x6d6u);
    g_ld64_u(c, 0x2a8u);
L_4087dc8:;
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_EQ(c)) { goto L_4087e04; }
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4087ddcull; f_42bf23c(c);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_4087dc0; }
    g_ld8_u(c, 0x1008u);
    g_addsub_is(c, 0x1e91fu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_4087dc0; }
    g_ld64_u(c, 0x12c8u);
    g_ld64_u(c, 0x409u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    c->x[21] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x268u);
    goto L_4087e8c;
L_4087e04:;
    g_ld64_r(c, 0, 0x46bf168u);
    c->x[30] = 0x4087e10ull; f_42c62bc(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (((c->x[22] >> 0) & 1) != 0) { goto L_4087e24; }
    g_ld64_r(c, 0, 0x46bf168u);
    c->x[30] = 0x4087e24ull; f_42c173c(c);
L_4087e24:;
    g_ld64_r(c, 24, 0x46bdbb0u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x517u);
    c->x[21] = (uint32_t)(0xa16u);
    goto L_4087e44;
L_4087e3c:;
    g_ld64_u(c, 0x6f7u);
    g_ld64_u(c, 0x308u);
L_4087e44:;
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_EQ(c)) { goto L_4087e7c; }
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4087e58ull; f_42bf23c(c);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_4087e3c; }
    g_ld8_u(c, 0x1008u);
    g_addsub_is(c, 0x2091fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4087e3c; }
    g_ld64_u(c, 0x12e8u);
    g_ld64_u(c, 0x409u);
    c->x[21] = (uint32_t)(0u | 0u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_st64_u(c, 0x268u);
L_4087e7c:;
    if (((c->x[22] >> 0) & 1) != 0) { goto L_4087e8c; }
    g_ld64_r(c, 0, 0x46bf168u);
    c->x[30] = 0x4087e8cull; f_42c6fdc(c);
L_4087e8c:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_4087ea4(Cpu *c) {
    FN_ENTER(0x4087ea4ull);
L_4087ea4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x280u);
    g_mov64(c, 0x41u);
    c->x[30] = 0x4087ec4ull; f_42bf23c(c);
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0xa16u);
    if (c->x[8] == 0) { goto L_4087ee8; }
    g_ld64_u(c, 0x289u);
    g_ld64_u(c, 0x1129u);
    g_ld64_u(c, 0x508u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x268u);
L_4087ee8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4087ef4(Cpu *c) {
    FN_ENTER(0x4087ef4ull);
L_4087ef4:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_r(c, 0, 0x46bf168u);
    c->x[30] = 0x4087f18ull; f_42c466c(c);
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x4087f20ull; f_42bf3dc(c);
    g_ld64_r(c, 21, 0x46bdbb0u);
    g_ld64_u(c, 0x2a9u);
    g_ld64_u(c, 0x268u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_4087f54; }
    g_ldp64_d(c, 0x12149u);
    g_ld64_u(c, 0x14bu);
    g_st64_u(c, 0x52au);
    g_ld64_u(c, 0x109u);
    g_st64_u(c, 0x149u);
    g_st64_u(c, 0x568u);
    g_st64_u(c, 0x10bu);
L_4087f54:;
    g_ld64_r(c, 22, 0x46bea88u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x514u);
    goto L_4087f80;
L_4087f68:;
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x1262u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4087f78ull; f_42cc6ec(c);
    g_ld64_u(c, 0x694u);
    g_ld64_u(c, 0x2c8u);
L_4087f80:;
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4087f68; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x514u);
    goto L_4087fac;
L_4087f94:;
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x1262u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4087fa4ull; f_42cc6ec(c);
    g_ld64_u(c, 0x694u);
    g_ld64_u(c, 0x2a8u);
L_4087fac:;
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4087f94; }
    g_ld64_r(c, 0, 0x46bf168u);
    c->x[21] = (uint32_t)(0x80000000u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0x5u);
    c->x[30] = 0x4087fc8ull; f_42be8bc(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1101u);
    g_ld64_u(c, 0xa74u);
    c->x[2] = (uint32_t)(0u | 0x80u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x4087fe0ull; f_42cda1c(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1100u);
    c->x[30] = 0x4087fecull; f_42cc18c(c);
    c->x[8] = (uint64_t)(c->x[0] & 0x3fffffull);
    c->x[9] = (uint32_t)(0x6609u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_4088004; }
    c->x[22] = (uint32_t)(0x416u);
    goto L_4088078;
L_4088004:;
    c->x[9] = (uint32_t)(0x6809u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_4088018; }
    c->x[22] = (uint32_t)(0x816u);
    goto L_4088078;
L_4088018:;
    c->x[9] = (uint32_t)(0x6a09u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_408802c; }
    c->x[22] = (uint32_t)(0xc16u);
    goto L_4088078;
L_408802c:;
    c->x[9] = (uint32_t)(0x6c09u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_4088040; }
    c->x[22] = (uint32_t)(0x1216u);
    goto L_4088078;
L_4088040:;
    c->x[9] = (uint32_t)(0x6e09u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_4088054; }
    c->x[22] = (uint32_t)(0xe16u);
    goto L_4088078;
L_4088054:;
    c->x[9] = (uint32_t)(0x7009u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_4088068; }
    c->x[22] = (uint32_t)(0x1016u);
    goto L_4088078;
L_4088068:;
    c->x[9] = (uint32_t)(0x7209u);
    g_addsub_rs(c, 0x1a51fu);
    c->x[8] = (uint32_t)(0x616u);
    g_csel(c, 0x116u);
L_4088078:;
    c->x[0] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    c->x[2] = (uint32_t)(0u | 0x80u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4088088ull; f_42cda1c(c);
    g_st32_u(c, 0xbf6u);
    if ((uint32_t)c->x[22] != 0) { goto L_40880a8; }
    g_st32_u(c, 0xa7fu);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_40880a8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40880c8ull; f_42c0c6c(c);
    TAIL_CALL(f_40880c8(c));
}
void f_40880c8(Cpu *c) {
    FN_ENTER(0x40880c8ull);
L_40880c8:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x103e0u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x40880f8ull; f_42c423c(c);
    g_st32_u(c, 0x4be0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40882ac; }
    g_ld32_u(c, 0x2be8u);
    g_addsub_is(c, 0xa91fu);
    if (COND_NE(c)) { goto L_4088170; }
    g_ld32_u(c, 0x23f6u);
    g_addsub_is(c, 0x10adfu);
    if (COND_EQ(c)) { goto L_4088120; }
    g_addsub_is(c, 0x6adfu);
    if (COND_NE(c)) { goto L_4088170; }
L_4088120:;
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x282u);
L_408812c:;
    g_addi64(c, 0x483e0u);
    g_addi64(c, 0x403e1u);
    c->x[30] = 0x4088138ull; f_42c423c(c);
    g_st32_u(c, 0x3be0u);
    if ((uint32_t)c->x[0] != 0) { goto L_408828c; }
    g_ld32_u(c, 0x5be8u);
    g_addsub_rs(c, 0x1591fu);
    if (COND_NE(c)) { goto L_4088178; }
    g_ld32_u(c, 0x63e8u);
    g_addsub_is(c, 0xa91fu);
    if (COND_NE(c)) { goto L_4088178; }
    g_ld64_u(c, 0x27f5u);
    g_addi64(c, 0x16a2u);
    c->x[23] = (uint32_t)(0u | 0x1u);
    g_addsub_rs(c, 0x1d05fu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_408812c; }
    goto L_408817c;
L_4088170:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_4088274;
L_4088178:;
    if (((c->x[23] >> 0) & 1) == 0) { goto L_40882bc; }
L_408817c:;
    c->x[23] = (uint64_t)(0ull | 0ull);
    c->x[24] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x282u);
    g_st64_u(c, 0x275u);
L_408818c:;
    g_addi64(c, 0x483e0u);
    g_addi64(c, 0x403e1u);
    c->x[30] = 0x4088198ull; f_42c423c(c);
    g_st32_u(c, 0x3be0u);
    if ((uint32_t)c->x[0] != 0) { goto L_408828c; }
    g_ld32_u(c, 0x5be8u);
    g_addsub_rs(c, 0x1591fu);
    if (COND_NE(c)) { goto L_40881c8; }
    g_ldp64_d(c, 0x137d28u);
    c->x[2] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x1457u);
    c->x[24] = (uint32_t)(0u | 0x1u);
    g_addsub_rs(c, 0x1d05fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_408818c; }
    goto L_40881cc;
L_40881c8:;
    if (((c->x[24] >> 0) & 1) == 0) { goto L_40882bc; }
L_40881cc:;
    c->x[24] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x6adfu);
    c->x[8] = (uint32_t)(0x9u);
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_addi64(c, 0x12f6u);
    g_mov64(c, 0x2c2u);
    g_csel(c, 0x2134u);
L_40881e8:;
    g_addi64(c, 0x483e0u);
    g_addi64(c, 0x403e1u);
    c->x[30] = 0x40881f4ull; f_42c423c(c);
    g_st32_u(c, 0x3be0u);
    if ((uint32_t)c->x[0] != 0) { goto L_408828c; }
    g_ld32_u(c, 0x5be8u);
    g_addsub_rs(c, 0x1511fu);
    if (COND_NE(c)) { goto L_4088224; }
    g_ldp64_d(c, 0x137d28u);
    c->x[2] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x1457u);
    c->x[24] = (uint32_t)(0u | 0x1u);
    g_addsub_rs(c, 0x1d85fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_40881e8; }
    goto L_4088228;
L_4088224:;
    if (((c->x[24] >> 0) & 1) == 0) { goto L_40882bc; }
L_4088228:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[21]);
    c->x[8] = (uint64_t)(c->x[8] + c->x[23]);
    g_st64_u(c, 0x668u);
    g_ld64_u(c, 0x268u);
    g_ld32_u(c, 0x509u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_ld32_u(c, 0x10au);
    c->x[11] = (uint32_t)(0x30440000u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x4f4du);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_40882bc; }
    g_ld32_u(c, 0x110au);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[9]);
    g_st64_u(c, 0xa69u);
    g_ldp32_d(c, 0x92109u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0xe68u);
L_4088274:;
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
L_408828c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x383e4u);
L_4088298:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40882acull; f_42c0c6c(c);
L_40882ac:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x483e4u);
    __asm__ volatile("" ::: "memory"); goto L_4088298;
L_40882bc:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40882d4ull; f_42c293c(c);
    TAIL_CALL(f_40882d4(c));
}
void f_40882d4(Cpu *c) {
    FN_ENTER(0x40882d4ull);
L_40882d4:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld8_u(c, 0xc008u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if ((uint32_t)c->x[8] == 0) { goto L_4088360; }
    c->x[8] = (uint32_t)(0u | 0x18u);
    c->x[9] = (uint64_t)(0ull + c->x[19] * c->x[8]);
    g_ld64_u(c, 0x814u);
    c->x[9] = (uint64_t)(c->x[20] + c->x[9]);
    g_ld32_u(c, 0xd29u);
    g_ld64_u(c, 0x340au);
    c->x[8] = (uint64_t)(c->x[10] + c->x[9] * c->x[8]);
    g_ld32_u(c, 0x109u);
    g_st32_u(c, 0x23e9u);
    g_ld32_u(c, 0x1509u);
    g_st32_u(c, 0x37e9u);
    g_ldst_s(c, 0xc1d09u);
    g_ldst_s(c, 0x2c0fe9u);
    g_ldst_s(c, 0x41d08u);
    g_addi64(c, 0x187a1u);
    g_addi64(c, 0x203e2u);
    g_ldst_s(c, 0x240fe8u);
    c->x[30] = 0x4088338ull; f_42c5d1c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40883b0; }
    g_ldst_s(c, 0x1e81fa8u);
    if (c->x[8] == 0) { goto L_40883bc; }
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[9] = (uint64_t)(0ull + c->x[19] * c->x[9]);
    c->x[9] = (uint64_t)(c->x[20] + c->x[9]);
    g_ld64_u(c, 0x929u);
    c->x[0] = (uint64_t)(c->x[9] + c->x[8]);
    g_ldst_s(c, 0x1e80fa0u);
    goto L_40883c0;
L_4088360:;
    g_ld64_u(c, 0x808u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[19] << 4));
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x3409u);
    c->x[10] = (uint32_t)(0u | 0x18u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8] * c->x[10]);
    g_ld32_u(c, 0x109u);
    g_st32_u(c, 0xbe9u);
    g_ld32_u(c, 0x1509u);
    g_st32_u(c, 0x1fe9u);
    g_ldst_s(c, 0xc1d09u);
    g_ldst_s(c, 0x140fe9u);
    g_ldst_s(c, 0x41d08u);
    g_addi64(c, 0x187a1u);
    g_addi64(c, 0x83e2u);
    g_ldst_s(c, 0xc0fe8u);
    c->x[30] = 0x40883a4ull; f_42c5d1c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40883b0; }
    g_ldst_s(c, 0x1e81fa0u);
    goto L_40883c0;
L_40883b0:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldst_s(c, 0x1e80fbfu);
    goto L_40883c0;
L_40883bc:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_40883c0:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_40883d0(Cpu *c) {
    FN_ENTER(0x40883d0ull);
L_40883d0:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld8_u(c, 0xc008u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if ((uint32_t)c->x[8] == 0) { goto L_408845c; }
    c->x[8] = (uint32_t)(0u | 0x18u);
    c->x[9] = (uint64_t)(0ull + c->x[19] * c->x[8]);
    g_ld64_u(c, 0x814u);
    c->x[9] = (uint64_t)(c->x[20] + c->x[9]);
    g_ld32_u(c, 0xd29u);
    g_ld64_u(c, 0x340au);
    c->x[8] = (uint64_t)(c->x[10] + c->x[9] * c->x[8]);
    g_ld32_u(c, 0x109u);
    g_st32_u(c, 0x23e9u);
    g_ld32_u(c, 0x1509u);
    g_st32_u(c, 0x37e9u);
    g_ldst_s(c, 0xc1d09u);
    g_ldst_s(c, 0x2c0fe9u);
    g_ldst_s(c, 0x41d08u);
    g_addi64(c, 0x187a1u);
    g_addi64(c, 0x203e2u);
    g_ldst_s(c, 0x240fe8u);
    c->x[30] = 0x4088434ull; f_42c5d1c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40884ac; }
    g_ldst_s(c, 0x1e81fa8u);
    if (c->x[8] == 0) { goto L_40884b8; }
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[9] = (uint64_t)(0ull + c->x[19] * c->x[9]);
    c->x[9] = (uint64_t)(c->x[20] + c->x[9]);
    g_ld64_u(c, 0x929u);
    c->x[0] = (uint64_t)(c->x[9] + c->x[8]);
    g_ldst_s(c, 0x1e80fa0u);
    goto L_40884bc;
L_408845c:;
    g_ld64_u(c, 0x808u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[19] << 4));
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x3409u);
    c->x[10] = (uint32_t)(0u | 0x18u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8] * c->x[10]);
    g_ld32_u(c, 0x109u);
    g_st32_u(c, 0xbe9u);
    g_ld32_u(c, 0x1509u);
    g_st32_u(c, 0x1fe9u);
    g_ldst_s(c, 0xc1d09u);
    g_ldst_s(c, 0x140fe9u);
    g_ldst_s(c, 0x41d08u);
    g_addi64(c, 0x187a1u);
    g_addi64(c, 0x83e2u);
    g_ldst_s(c, 0xc0fe8u);
    c->x[30] = 0x40884a0ull; f_42c5d1c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_40884ac; }
    g_ldst_s(c, 0x1e81fa0u);
    goto L_40884bc;
L_40884ac:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldst_s(c, 0x1e80fbfu);
    goto L_40884bc;
L_40884b8:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_40884bc:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_40884cc(Cpu *c) {
    FN_ENTER(0x40884ccull);
L_40884cc:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x14u);
    g_ld64_r(c, 0, 0x46bf168u);
    c->x[30] = 0x40884f8ull; f_42c62bc(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (((c->x[19] >> 0) & 1) != 0) { goto L_408850c; }
    g_ld64_r(c, 0, 0x46bf168u);
    c->x[30] = 0x408850cull; f_42c173c(c);
L_408850c:;
    g_ld64_r(c, 8, 0x46bdbb0u);
    g_ld64_u(c, 0x116u);
    g_ld64_u(c, 0x6d5u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_EQ(c)) { goto L_4088698; }
    g_ld8_u(c, 0x297u);
    if ((uint32_t)c->x[23] == 0) { goto L_40885fc; }
    c->x[25] = (uint32_t)(0u | 0x18u);
    c->x[26] = (uint32_t)(0xfff2u);
L_4088534:;
    c->x[9] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[23]);
L_4088540:;
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 28) & 0xfffffff0u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)((uint64_t)(uint8_t)c->x[10]));
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0xf0000000u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0xf0000000u));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xfffffffu);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 24) & 0xffu);
    g_csel(c, 0x2beau);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[9]);
    g_ldst_x(c, 0x1a228au);
    g_addi64(c, 0x1108u);
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_4088540; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_ld64_u(c, 0x56a9u);
    c->x[10] = (uint64_t)(udiv64(c->x[8], c->x[9]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[10] * c->x[9]);
    g_ld64_u(c, 0x2aa9u);
    g_ldst_x(c, 0x5b2128u);
    if ((uint32_t)c->x[8] == 0) { goto L_40885e0; }
    g_ld64_u(c, 0x36b8u);
L_408858c:;
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[8] = (uint64_t)(c->x[24] + (uint64_t)(uint32_t)c->x[8] * (uint64_t)(uint32_t)c->x[25]);
    g_ld8_u(c, 0x111cu);
    c->x[8] = (uint32_t)((uint32_t)c->x[28] & 0xfu);
    g_addsub_is(c, 0x891fu);
    if (COND_EQ(c)) { goto L_40885d4; }
    c->x[8] = (uint64_t)(c->x[24] + c->x[27] * c->x[25]);
    g_ld16_u(c, 0xd08u);
    g_addsub_is(c, 0x91fu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[8], (uint32_t)c->x[26]); else c->nzcv = 0x40000000ull;
    if (COND_EQ(c)) { goto L_40885d4; }
    c->x[9] = (uint64_t)(0ull + c->x[27] * c->x[25]);
    g_ld64_u(c, 0x32a8u);
    g_mov64(c, 0x280u);
    g_ldst_x(c, 0x1b2709u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[9]);
    hle_strcmp(c);
    if ((uint32_t)c->x[0] == 0) { goto L_40885f0; }
L_40885d4:;
    g_ld64_u(c, 0x2ea8u);
    g_ldst_x(c, 0x5b6d08u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_408858c; }
L_40885e0:;
    g_ld64_u(c, 0x6b5u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4088534; }
    goto L_4088698;
L_40885f0:;
    g_addsub_is(c, 0x20b9fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_40885e0; }
    goto L_4088680;
L_40885fc:;
    c->x[23] = (uint32_t)(0u | 0x18u);
    c->x[25] = (uint32_t)(0xfff2u);
L_4088604:;
    g_ld64_u(c, 0x2aa8u);
    g_ld32_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_4088668; }
    g_ld64_u(c, 0x36b8u);
L_4088614:;
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[8] = (uint64_t)(c->x[24] + (uint64_t)(uint32_t)c->x[8] * (uint64_t)(uint32_t)c->x[23]);
    g_ld8_u(c, 0x111au);
    c->x[8] = (uint32_t)((uint32_t)c->x[26] & 0xfu);
    g_addsub_is(c, 0x891fu);
    if (COND_EQ(c)) { goto L_408865c; }
    c->x[8] = (uint64_t)(c->x[24] + c->x[27] * c->x[23]);
    g_ld16_u(c, 0xd08u);
    g_addsub_is(c, 0x91fu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[8], (uint32_t)c->x[25]); else c->nzcv = 0x40000000ull;
    if (COND_EQ(c)) { goto L_408865c; }
    c->x[9] = (uint64_t)(0ull + c->x[27] * c->x[23]);
    g_ld64_u(c, 0x32a8u);
    g_mov64(c, 0x280u);
    g_ldst_x(c, 0x1b2709u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[9]);
    hle_strcmp(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4088678; }
L_408865c:;
    g_ld64_u(c, 0x2ea8u);
    g_ldst_x(c, 0x5b6d08u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_4088614; }
L_4088668:;
    g_ld64_u(c, 0x6b5u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4088604; }
    goto L_4088698;
L_4088678:;
    g_addsub_is(c, 0x20b5fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4088668; }
L_4088680:;
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[9] = (uint64_t)(c->x[24] + c->x[27] * c->x[9]);
    g_ld64_u(c, 0x12a8u);
    g_ld64_u(c, 0x529u);
    c->x[20] = (uint64_t)(c->x[9] + c->x[8]);
    goto L_408869c;
L_4088698:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_408869c:;
    if (((c->x[19] >> 0) & 1) != 0) { goto L_40886ac; }
    g_ld64_r(c, 0, 0x46bf168u);
    c->x[30] = 0x40886acull; f_42c6fdc(c);
L_40886ac:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
}
void f_40886cc(Cpu *c) {
    FN_ENTER(0x40886ccull);
L_40886cc:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x33u);
    g_ld8_u(c, 0x269u);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[9] == 0) { goto L_408872c; }
    c->x[10] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x1268u);
L_40886fc:;
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 28) & 0xfffffff0u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)((uint64_t)(uint8_t)c->x[9]));
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0xf0000000u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 24) & 0xffu);
    (void)(logic32(c, (uint32_t)c->x[9] & 0xf0000000u));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xfffffffu);
    g_csel(c, 0x2beau);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[9]);
    g_ldst_s(c, 0x15109u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_40886fc; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[10]);
    goto L_4088730;
L_408872c:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_4088730:;
    g_ld64_u(c, 0x5689u);
    c->x[10] = (uint64_t)(udiv64(c->x[8], c->x[9]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[10] * c->x[9]);
    g_ld64_u(c, 0x2a89u);
    g_ldst_x(c, 0x5b2128u);
    if ((uint32_t)c->x[8] == 0) { goto L_40887a4; }
    g_ld64_u(c, 0x3696u);
    c->x[23] = (uint32_t)(0u | 0x18u);
    c->x[24] = (uint32_t)(0xfff2u);
L_4088754:;
    c->x[21] = (uint64_t)(c->x[22] + (uint64_t)(uint32_t)c->x[8] * (uint64_t)(uint32_t)c->x[23]);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ld8_u(c, 0x12a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfu);
    g_addsub_is(c, 0x891fu);
    if (COND_EQ(c)) { goto L_4088798; }
    c->x[8] = (uint64_t)(c->x[22] + c->x[25] * c->x[23]);
    g_ld16_u(c, 0xd08u);
    g_addsub_is(c, 0x91fu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[8], (uint32_t)c->x[24]); else c->nzcv = 0x40000000ull;
    if (COND_EQ(c)) { goto L_4088798; }
    g_ld64_u(c, 0x3288u);
    g_ld32_u(c, 0x2a9u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[9]);
    g_mov64(c, 0x260u);
    hle_strcmp(c);
    if ((uint32_t)c->x[0] == 0) { goto L_40887a8; }
L_4088798:;
    g_ld64_u(c, 0x2e88u);
    g_ldst_x(c, 0x5b6508u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_4088754; }
L_40887a4:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_40887a8:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_40887c4(Cpu *c) {
    FN_ENTER(0x40887c4ull);
L_40887c4:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x297u);
    g_stp64_d(c, 0x952d3u);
    g_st8_u(c, 0xc29fu);
    c->x[2] = (uint32_t)(0u | 0x80u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x10ceffu);
    g_addi64(c, 0x282f5u);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x6ffu);
    hle_memset(c);
    c->x[11] = (uint32_t)(0x6fff0000u);
    c->x[12] = (uint32_t)(0x6fff0000u);
    c->x[13] = (uint64_t)(0x4566000ull);
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x82c9u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0xfff9u);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffff0000u) | 0xfffau);
    g_addi64(c, 0x4a01adu);
    goto L_4088838;
L_4088834:;
    g_addi64(c, 0x10129u);
L_4088838:;
    g_ldst_s(c, 0x1f81d2eu);
    g_addsub_is(c, 0x2eddfu);
    if (COND_HI(c)) { goto L_4088860; }
    g_ldst_x(c, 0x5d39aeu);
    c->x[14] = (uint64_t)(c->x[14] + c->x[13]);
    { uint64_t jt_ = c->x[14]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x4088834u: goto L_4088834; case 0x4088850u: goto L_4088850; case 0x408887cu: goto L_408887c; case 0x408888cu: goto L_408888c; case 0x4088898u: goto L_4088898; case 0x40888a8u: goto L_40888a8; case 0x40888d0u: goto L_40888d0; case 0x40888e0u: goto L_40888e0; case 0x40888f0u: goto L_40888f0; case 0x40888fcu: goto L_40888fc; case 0x4088908u: goto L_4088908; case 0x4088918u: goto L_4088918; case 0x4088928u: goto L_4088928; case 0x4088934u: goto L_4088934; case 0x4088944u: goto L_4088944; case 0x408896cu: goto L_408896c; case 0x4088984u: goto L_4088984; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_4088850:;
    g_ld64_u(c, 0x12eu);
    g_addsub_is(c, 0x30ddfu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4088834; }
    goto L_40889a0;
L_4088860:;
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_4088978; }
    g_addsub_rs(c, 0x1b1dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4088834; }
    g_ldst_s(c, 0x105d2eu);
    g_st64_u(c, 0x4a8eu);
    __asm__ volatile("" ::: "memory"); goto L_4088838;
L_408887c:;
    g_ldst_s(c, 0x105d2eu);
    c->x[14] = (uint64_t)(c->x[14] + c->x[19]);
    g_st64_u(c, 0xe8eu);
    __asm__ volatile("" ::: "memory"); goto L_4088838;
L_408888c:;
    g_ldst_s(c, 0x105d2eu);
    g_st64_u(c, 0x2aeu);
    __asm__ volatile("" ::: "memory"); goto L_4088838;
L_4088898:;
    g_ldst_s(c, 0x105d2eu);
    c->x[14] = (uint64_t)(c->x[14] + c->x[19]);
    g_st64_u(c, 0x3e8eu);
    __asm__ volatile("" ::: "memory"); goto L_4088838;
L_40888a8:;
    g_ldst_s(c, 0x105d2eu);
    c->x[14] = (uint64_t)(c->x[14] + c->x[19]);
    g_ld32_u(c, 0x1cfu);
    g_st64_u(c, 0x568fu);
    g_ld32_u(c, 0x5d0u);
    g_addi64(c, 0x81ceu);
    c->x[15] = (uint64_t)(c->x[14] + (c->x[15] << 2));
    g_st64_u(c, 0x5290u);
    g_stp64_d(c, 0x1551eeu);
    __asm__ volatile("" ::: "memory"); goto L_4088838;
L_40888d0:;
    g_ldst_s(c, 0x105d2eu);
    c->x[14] = (uint64_t)(c->x[14] + c->x[19]);
    g_st64_u(c, 0x328eu);
    __asm__ volatile("" ::: "memory"); goto L_4088838;
L_40888e0:;
    g_ldst_s(c, 0x105d2eu);
    c->x[14] = (uint64_t)(c->x[14] + c->x[19]);
    g_st64_u(c, 0x368eu);
    __asm__ volatile("" ::: "memory"); goto L_4088838;
L_40888f0:;
    g_ldst_s(c, 0x105d2eu);
    g_st64_u(c, 0x428eu);
    __asm__ volatile("" ::: "memory"); goto L_4088838;
L_40888fc:;
    g_ldst_s(c, 0x105d2eu);
    g_st64_u(c, 0x3a8eu);
    __asm__ volatile("" ::: "memory"); goto L_4088838;
L_4088908:;
    g_ld64_u(c, 0x12eu);
    c->x[14] = (uint64_t)(c->x[14] + c->x[19]);
    g_st64_u(c, 0x228eu);
    __asm__ volatile("" ::: "memory"); goto L_4088834;
L_4088918:;
    g_ldst_s(c, 0x105d2eu);
    c->x[14] = (uint64_t)(c->x[14] + c->x[19]);
    g_st64_u(c, 0x268eu);
    __asm__ volatile("" ::: "memory"); goto L_4088838;
L_4088928:;
    g_ldst_s(c, 0x105d2eu);
    g_st64_u(c, 0x468eu);
    __asm__ volatile("" ::: "memory"); goto L_4088838;
L_4088934:;
    g_ld64_u(c, 0x12eu);
    g_addsub_is(c, 0x20ddfu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4088834; }
    goto L_40889a0;
L_4088944:;
    g_ld64_u(c, 0x12au);
    g_addsub_is(c, 0xed5fu);
    g_csel(c, 0x20ffeau);
    g_st8_u(c, 0xc28au);
    g_ld64_u(c, 0x12eu);
    g_addsub_is(c, 0xeddfu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4088834; }
    g_addsub_is(c, 0x22ddfu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4088834; }
    goto L_40889a0;
L_408896c:;
    g_ldst_s(c, 0x105d28u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[19]);
    __asm__ volatile("" ::: "memory"); goto L_4088838;
L_4088978:;
    g_ldst_s(c, 0x105d2eu);
    g_st64_u(c, 0x4e8eu);
    __asm__ volatile("" ::: "memory"); goto L_4088838;
L_4088984:;
    g_st64_u(c, 0x2e8u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_40889a0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40889b8ull; f_42c293c(c);
    TAIL_CALL(f_40889b8(c));
}
void f_40889b8(Cpu *c) {
    FN_ENTER(0x40889b8ull);
L_40889b8:;
    g_ld64_u(c, 0x2000u);
    if (c->x[0] == 0) { goto L_40889c4; }
    TAIL_CALL(rt_br(c, 0));
L_40889c4:;
    return;
}
void f_40889c8(Cpu *c) {
    FN_ENTER(0x40889c8ull);
L_40889c8:;
    g_ld64_u(c, 0x2400u);
    if (c->x[0] == 0) { goto L_40889d4; }
    TAIL_CALL(rt_br(c, 0));
L_40889d4:;
    return;
}
void f_40889d8(Cpu *c) {
    FN_ENTER(0x40889d8ull);
L_40889d8:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x32d8u);
    g_ld64_u(c, 0x288u);
    c->x[9] = (uint64_t)(c->x[8] & 0xffffffffull);
    g_mov64(c, 0x33u);
    c->x[21] = (uint64_t)(c->x[24] + c->x[9]);
    c->x[9] = (uint64_t)(c->x[8] & 0x30000000000ull);
    if (c->x[9] == 0) { goto L_4088a5c; }
    g_ld8_u(c, 0x2a9u);
    c->x[23] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    if ((uint32_t)c->x[9] == 0) { goto L_4088a80; }
    c->x[10] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x12a8u);
L_4088a2c:;
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 28) & 0xfffffff0u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)((uint64_t)(uint8_t)c->x[9]));
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0xf0000000u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 24) & 0xffu);
    (void)(logic32(c, (uint32_t)c->x[9] & 0xf0000000u));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xfffffffu);
    g_csel(c, 0x2beau);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[9]);
    g_ldst_s(c, 0x15109u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_4088a2c; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[10]);
    goto L_4088a84;
L_4088a5c:;
    g_ld64_r(c, 8, 0x46bec28u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x4088a70u);
    if (c->x[0] != 0) { goto L_4088b28; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4088a7cull; f_42be3cc(c);
    goto L_4088b10;
L_4088a80:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_4088a84:;
    g_ld64_u(c, 0x56c9u);
    c->x[10] = (uint64_t)(udiv64(c->x[8], c->x[9]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[10] * c->x[9]);
    g_ld64_u(c, 0x2ac9u);
    g_ldst_x(c, 0x5b2128u);
    if ((uint32_t)c->x[8] == 0) { goto L_4088b18; }
    g_ld64_u(c, 0x36d9u);
    c->x[26] = (uint32_t)(0u | 0x18u);
    c->x[27] = (uint32_t)(0xfff2u);
L_4088aa8:;
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[8] = (uint64_t)(c->x[25] + (uint64_t)(uint32_t)c->x[8] * (uint64_t)(uint32_t)c->x[26]);
    g_ld8_u(c, 0x1108u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfu);
    g_addsub_is(c, 0x891fu);
    if (COND_EQ(c)) { goto L_4088aec; }
    c->x[8] = (uint64_t)(c->x[25] + c->x[28] * c->x[26]);
    g_ld16_u(c, 0xd08u);
    g_addsub_is(c, 0x91fu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[8], (uint32_t)c->x[27]); else c->nzcv = 0x40000000ull;
    if (COND_EQ(c)) { goto L_4088aec; }
    c->x[8] = (uint64_t)(0ull + c->x[28] * c->x[26]);
    g_ldst_x(c, 0x1b2328u);
    c->x[1] = (uint64_t)(c->x[24] + c->x[8]);
    g_mov64(c, 0x2a0u);
    hle_strcmp(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4088afc; }
L_4088aec:;
    g_ld64_u(c, 0x2ec8u);
    g_ldst_x(c, 0x5b7108u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_4088aa8; }
    goto L_4088b18;
L_4088afc:;
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[9] = (uint64_t)(c->x[25] + c->x[28] * c->x[9]);
    g_ld64_u(c, 0x12c8u);
    g_ld64_u(c, 0x529u);
    c->x[0] = (uint64_t)(c->x[9] + c->x[8]);
L_4088b10:;
    if (c->x[0] != 0) { goto L_4088b28; }
    g_ld8_u(c, 0x1297u);
L_4088b18:;
    c->x[8] = (uint32_t)((uint32_t)c->x[23] & 0xf0u);
    g_addsub_is(c, 0x4091fu);
    if (COND_NE(c)) { goto L_4088b34; }
    c->x[0] = (uint64_t)(0ull | 0ull);
L_4088b28:;
    g_st64_u(c, 0x260u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_4088b38;
L_4088b34:;
    c->x[0] = (uint32_t)(0u | 0u);
L_4088b38:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
}
void f_4088b54(Cpu *c) {
    FN_ENTER(0x4088b54ull);
L_4088b54:;
    g_addi64(c, 0xc07ffu);
    g_st64_u(c, 0x33fbu);
    g_stp64_d(c, 0x1d7f3au);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x4668u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addsub_is(c, 0x20d1fu);
    if (COND_CC(c)) { goto L_4088c48; }
    g_addi64(c, 0x483e8u);
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint64_t)(c->x[8] | 0x4ull);
    c->x[24] = (uint32_t)(0u | 0x18u);
L_4088b9c:;
    g_ld64_u(c, 0xe79u);
    c->x[8] = (uint64_t)(c->x[25] + c->x[21]);
    g_ld64_u(c, 0x508u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x101u);
    g_addsub_is(c, 0x493fu);
    if (COND_CC(c)) { goto L_4088bc4; }
    g_addsub_is(c, 0x80691fu);
    if (COND_EQ(c)) { goto L_4088c20; }
    g_addsub_is(c, 0x80291fu);
    if (COND_NE(c)) { goto L_4088c34; }
L_4088bc4:;
    g_ld64_u(c, 0x3669u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8] * c->x[24]);
    g_ld32_u(c, 0x109u);
    g_st32_u(c, 0x4be9u);
    g_ld32_u(c, 0x1509u);
    g_st32_u(c, 0x12e9u);
    g_ldst_s(c, 0xc1d09u);
    g_st64_u(c, 0x6e9u);
    g_ldst_s(c, 0x41d08u);
    g_addi64(c, 0x487a1u);
    g_addi64(c, 0x483e2u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x2e8u);
    c->x[30] = 0x4088c00ull; f_42c5d1c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4088c34; }
    g_ld64_u(c, 0x1268u);
    g_ldst_x(c, 0x1bd729u);
    g_ldst_s(c, 0x1b81faau);
    g_ldst_x(c, 0x1ba12bu);
    c->x[10] = (uint64_t)(c->x[11] + c->x[10]);
    g_ldst_x(c, 0x19a12au);
    goto L_4088c34;
L_4088c20:;
    g_ldst_x(c, 0x1bd728u);
    g_ld64_u(c, 0x1269u);
    g_ldst_x(c, 0x1ba50au);
    c->x[10] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_x(c, 0x19a50au);
L_4088c34:;
    g_ld64_u(c, 0x4668u);
    g_addi64(c, 0x12d6u);
    g_addi64(c, 0x102b5u);
    g_addsub_rs(c, 0x23a2dfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4088b9c; }
L_4088c48:;
    g_ld64_u(c, 0x4268u);
    g_addsub_is(c, 0x30d1fu);
    if (COND_CC(c)) { goto L_4088d18; }
    g_addi64(c, 0x303e8u);
    c->x[25] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint64_t)(c->x[8] | 0x4ull);
    c->x[24] = (uint32_t)(0u | 0x18u);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffffffff0000ull) | 0xaaabull);
L_4088c70:;
    g_ld64_u(c, 0xe68u);
    c->x[26] = (uint64_t)(c->x[8] + c->x[21]);
    g_ld64_u(c, 0x748u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x101u);
    g_addsub_is(c, 0x493fu);
    if (COND_CC(c)) { goto L_4088c98; }
    g_addsub_is(c, 0x80691fu);
    if (COND_EQ(c)) { goto L_4088cec; }
    g_addsub_is(c, 0x80291fu);
    if (COND_NE(c)) { goto L_4088d00; }
L_4088c98:;
    g_ld64_u(c, 0x3669u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8] * c->x[24]);
    g_ld32_u(c, 0x109u);
    g_st32_u(c, 0x33e9u);
    g_ld32_u(c, 0x1509u);
    g_st32_u(c, 0x12e9u);
    g_ldst_s(c, 0xc1d09u);
    g_st64_u(c, 0x6e9u);
    g_ldst_s(c, 0x41d08u);
    g_addi64(c, 0x487a1u);
    g_addi64(c, 0x303e2u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x2e8u);
    c->x[30] = 0x4088cd4ull; f_42c5d1c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4088d00; }
    g_ldst_s(c, 0x1b81faau);
    g_ld64_u(c, 0xb4bu);
    c->x[10] = (uint64_t)(c->x[11] + c->x[10]);
    g_ld64_u(c, 0x1268u);
    goto L_4088cf8;
L_4088cec:;
    g_ld64_u(c, 0x1268u);
    g_ld64_u(c, 0xb4au);
    c->x[10] = (uint64_t)(c->x[10] + c->x[8]);
L_4088cf8:;
    g_ld64_u(c, 0x349u);
    g_ldst_x(c, 0x19a12au);
L_4088d00:;
    g_ld64_u(c, 0x4268u);
    c->x[8] = (uint64_t)(umulh64(c->x[8], c->x[25]));
    g_addi64(c, 0x12d6u);
    g_addi64(c, 0x182b5u);
    g_addsub_rs(c, 0x23a2dfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4088c70; }
L_4088d18:;
    g_ld8_u(c, 0xc269u);
    g_ld64_u(c, 0x1e68u);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_4088d9c; }
    if ((uint32_t)c->x[9] == 0) { goto L_4088e7c; }
    g_addsub_is(c, 0x30d1fu);
    if (COND_CC(c)) { goto L_4088fac; }
    c->x[10] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0xaaabull);
L_4088d40:;
    g_ld64_u(c, 0xa6bu);
    c->x[12] = (uint64_t)(c->x[11] + c->x[8]);
    g_ld32_u(c, 0x98cu);
    g_addsub_is(c, 0x80499fu);
    if (COND_NE(c)) { goto L_4088d80; }
    g_ld64_u(c, 0x126cu);
    g_ldst_x(c, 0x1ba16du);
    g_ldst_x(c, 0x1bb1abu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[12]);
    g_ldst_x(c, 0x19b1abu);
    g_ld64_u(c, 0x5a6cu);
    if (c->x[12] == 0) { goto L_4088d7c; }
    g_addsub_rs(c, 0x1ad9fu);
    if (COND_EQ(c)) { goto L_4088d80; }
    goto L_4088fe8;
L_4088d7c:;
    g_st64_u(c, 0x5a6bu);
L_4088d80:;
    g_ld64_u(c, 0x1e6bu);
    c->x[11] = (uint64_t)(umulh64(c->x[11], c->x[10]));
    g_addi64(c, 0x1129u);
    g_addi64(c, 0x18108u);
    g_addsub_rs(c, 0x23ad3fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4088d40; }
    goto L_4088fac;
L_4088d9c:;
    if ((uint32_t)c->x[9] == 0) { goto L_4088ee4; }
    g_addsub_is(c, 0x30d1fu);
    if (COND_CC(c)) { goto L_4088fac; }
    g_addi64(c, 0x183e9u);
    c->x[24] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[22] = (uint64_t)(c->x[9] | 0x4ull);
    c->x[23] = (uint32_t)(0u | 0x18u);
    c->x[24] = (uint64_t)((c->x[24] & 0xffffffffffff0000ull) | 0xaaabull);
L_4088dc4:;
    g_ld64_u(c, 0xa6au);
    c->x[27] = (uint64_t)(c->x[10] + c->x[20]);
    g_ld64_u(c, 0x769u);
    g_addsub_is(c, 0x80493fu);
    if (COND_NE(c)) { goto L_4088e64; }
    g_ld64_u(c, 0x1279u);
    g_ldst_x(c, 0x1bd15au);
    g_ld64_u(c, 0x5a6au);
    g_ldst_x(c, 0x1be748u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[25]);
    if (c->x[10] == 0) { goto L_4088dfc; }
    g_addsub_rs(c, 0x1a15fu);
    if (COND_EQ(c)) { goto L_4088e04; }
    goto L_4088fe8;
L_4088dfc:;
    g_st64_u(c, 0x5a68u);
    g_ld64_u(c, 0x769u);
L_4088e04:;
    c->x[8] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    g_ld64_u(c, 0x3669u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8] * c->x[23]);
    g_ld32_u(c, 0x109u);
    g_st32_u(c, 0x1be9u);
    g_ld32_u(c, 0x1509u);
    g_st32_u(c, 0x12c9u);
    g_ldst_s(c, 0xc1d09u);
    g_st64_u(c, 0x6c9u);
    g_ldst_s(c, 0x41d08u);
    g_addi64(c, 0x487a1u);
    g_addi64(c, 0x183e2u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x2c8u);
    c->x[30] = 0x4088e40ull; f_42c5d1c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4088e50; }
    g_ldst_s(c, 0x1b81fa8u);
    g_ld64_u(c, 0xb69u);
    goto L_4088e58;
L_4088e50:;
    g_ld64_u(c, 0x1268u);
    g_ldst_x(c, 0x1beb29u);
L_4088e58:;
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_ldst_x(c, 0x19eb28u);
    g_ld64_u(c, 0x1e68u);
L_4088e64:;
    c->x[9] = (uint64_t)(umulh64(c->x[8], c->x[24]));
    g_addi64(c, 0x12b5u);
    g_addi64(c, 0x18294u);
    g_addsub_rs(c, 0x23a6bfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4088dc4; }
    goto L_4088fac;
L_4088e7c:;
    g_addsub_is(c, 0x20d1fu);
    if (COND_CC(c)) { goto L_4088fac; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
L_4088e8c:;
    g_ld64_u(c, 0xa6au);
    c->x[11] = (uint64_t)(c->x[10] + c->x[8]);
    g_ld32_u(c, 0x96bu);
    g_addsub_is(c, 0x80497fu);
    if (COND_NE(c)) { goto L_4088ecc; }
    g_ld64_u(c, 0x126bu);
    g_ldst_x(c, 0x1ba14cu);
    g_ldst_x(c, 0x1bad8au);
    c->x[10] = (uint64_t)(c->x[10] + c->x[11]);
    g_ldst_x(c, 0x19ad8au);
    g_ld64_u(c, 0x5a6bu);
    if (c->x[11] == 0) { goto L_4088ec8; }
    g_addsub_rs(c, 0x1a97fu);
    if (COND_EQ(c)) { goto L_4088ecc; }
    goto L_4088fe8;
L_4088ec8:;
    g_st64_u(c, 0x5a6au);
L_4088ecc:;
    g_ld64_u(c, 0x1e6au);
    g_addi64(c, 0x1129u);
    g_addi64(c, 0x10108u);
    g_addsub_rs(c, 0x23a93fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4088e8c; }
    goto L_4088fac;
L_4088ee4:;
    g_addsub_is(c, 0x20d1fu);
    if (COND_CC(c)) { goto L_4088fac; }
    g_addi64(c, 0x3e9u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[22] = (uint64_t)(c->x[9] | 0x4ull);
    c->x[23] = (uint32_t)(0u | 0x18u);
L_4088f00:;
    g_ld64_u(c, 0xa6bu);
    c->x[10] = (uint64_t)(c->x[11] + c->x[20]);
    g_ld64_u(c, 0x549u);
    g_addsub_is(c, 0x80493fu);
    if (COND_NE(c)) { goto L_4088f9c; }
    g_ld64_u(c, 0x1278u);
    g_ldst_x(c, 0x1bd179u);
    g_ld64_u(c, 0x5a6bu);
    g_ldst_x(c, 0x1be328u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[24]);
    if (c->x[11] == 0) { goto L_4088f38; }
    g_addsub_rs(c, 0x1a17fu);
    if (COND_EQ(c)) { goto L_4088f40; }
    goto L_4088fe8;
L_4088f38:;
    g_st64_u(c, 0x5a68u);
    g_ld64_u(c, 0x549u);
L_4088f40:;
    c->x[8] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    g_ld64_u(c, 0x3669u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8] * c->x[23]);
    g_ld32_u(c, 0x109u);
    g_st32_u(c, 0x3e9u);
    g_ld32_u(c, 0x1509u);
    g_st32_u(c, 0x12c9u);
    g_ldst_s(c, 0xc1d09u);
    g_st64_u(c, 0x6c9u);
    g_ldst_s(c, 0x41d08u);
    g_addi64(c, 0x487a1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x2c8u);
    c->x[30] = 0x4088f7cull; f_42c5d1c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4088f88; }
    g_ldst_s(c, 0x1b81fa8u);
    goto L_4088f94;
L_4088f88:;
    g_ld64_u(c, 0x1268u);
    g_ldst_x(c, 0x1be709u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
L_4088f94:;
    g_ldst_x(c, 0x19e708u);
    g_ld64_u(c, 0x1e68u);
L_4088f9c:;
    g_addi64(c, 0x12b5u);
    g_addi64(c, 0x10294u);
    g_addsub_rs(c, 0x23a2bfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4088f00; }
L_4088fac:;
    g_ld64_u(c, 0x3e68u);
    if (c->x[8] == 0) { goto L_4088fc8; }
    g_ld64_r(c, 9, 0x46be168u);
    g_st64_u(c, 0x909u);
    g_ld64_u(c, 0x3e68u);
    g_st64_u(c, 0x513u);
L_4088fc8:;
    g_ldp64_d(c, 0x2d7fddu);
    g_ld64_u(c, 0x33fbu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_ldp64_d(c, 0x1d7f3au);
    g_addi64(c, 0xc03ffu);
    return;
L_4088fe8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4089000ull; f_42c293c(c);
    TAIL_CALL(f_4089000(c));
}
void f_4089000(Cpu *c) {
    FN_ENTER(0x4089000ull);
L_4089000:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x117f7cu);
    g_stp64_d(c, 0x157f3au);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_mov64(c, 0x14u);
    g_ldp64_d(c, 0x2352ccu);
    g_mov64(c, 0x33u);
    g_addsub_rs(c, 0x23b2dfu);
    if (COND_CS(c)) { goto L_40891a0; }
    c->x[23] = (uint32_t)(0u | 0x18u);
    c->x[24] = (uint32_t)(0xfff2u);
L_408903c:;
    g_ld64_u(c, 0xe9au);
    c->x[8] = (uint64_t)(c->x[26] + (c->x[22] << 4));
    g_ld64_u(c, 0x508u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x101u);
    g_addsub_is(c, 0x493fu);
    if (COND_CC(c)) { goto L_408905c; }
    g_addsub_is(c, 0x80291fu);
    if (COND_NE(c)) { goto L_4089194; }
L_408905c:;
    g_ldp64_d(c, 0x195149u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[27] = (uint64_t)(c->x[10] + c->x[8] * c->x[23]);
    g_ld32_u(c, 0x368u);
    c->x[21] = (uint64_t)(c->x[9] + c->x[8]);
    g_ld8_u(c, 0x2aau);
    if ((uint32_t)c->x[10] == 0) { goto L_40890b0; }
    c->x[9] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x12a8u);
L_4089080:;
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 28) & 0xfffffff0u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)((uint64_t)(uint8_t)c->x[10]));
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0xf0000000u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 24) & 0xffu);
    (void)(logic32(c, (uint32_t)c->x[9] & 0xf0000000u));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xfffffffu);
    g_csel(c, 0x2beau);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[9]);
    g_ldst_s(c, 0x1510au);
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_4089080; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    goto L_40890b4;
L_40890b0:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_40890b4:;
    g_ld64_u(c, 0x5669u);
    c->x[10] = (uint64_t)(udiv64(c->x[8], c->x[9]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[10] * c->x[9]);
    g_ld64_u(c, 0x2a69u);
    g_ldst_x(c, 0x5b2128u);
    if ((uint32_t)c->x[8] == 0) { goto L_4089194; }
    g_st64_u(c, 0x3ecu);
    g_ld64_u(c, 0x367cu);
L_40890d4:;
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[8] = (uint64_t)(c->x[28] + (uint64_t)(uint32_t)c->x[8] * (uint64_t)(uint32_t)c->x[23]);
    g_ld8_u(c, 0x1108u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfu);
    g_addsub_is(c, 0x891fu);
    if (COND_EQ(c)) { goto L_408911c; }
    c->x[8] = (uint64_t)(c->x[28] + c->x[25] * c->x[23]);
    g_ld16_u(c, 0xd08u);
    g_addsub_is(c, 0x91fu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[8], (uint32_t)c->x[24]); else c->nzcv = 0x40000000ull;
    if (COND_EQ(c)) { goto L_408911c; }
    c->x[9] = (uint64_t)(0ull + c->x[25] * c->x[23]);
    g_ld64_u(c, 0x3268u);
    g_mov64(c, 0x2a0u);
    g_ldst_x(c, 0x1b2789u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[9]);
    hle_strcmp(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4089130; }
L_408911c:;
    g_ld64_u(c, 0x2e68u);
    g_ldst_x(c, 0x5b6508u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_40890d4; }
    g_ld64_u(c, 0x3ecu);
    goto L_4089194;
L_4089130:;
    g_ld64_u(c, 0xb68u);
    g_st64_u(c, 0x1be8u);
    g_ld64_u(c, 0x768u);
    g_st64_u(c, 0x17e8u);
    g_ld64_u(c, 0x368u);
    g_addi64(c, 0x383e1u);
    g_addi64(c, 0x203e2u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x13e8u);
    c->x[30] = 0x4089158ull; f_42c5d1c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4089190; }
    c->x[9] = (uint64_t)(c->x[28] + c->x[25] * c->x[23]);
    g_ld64_u(c, 0x529u);
    g_ld64_u(c, 0x126au);
    g_ld64_u(c, 0x1fe8u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_4089190; }
    c->x[9] = (uint64_t)(ROR64(c->x[22], 60) & 0xfffffffffffffff0ull);
    g_ldst_x(c, 0x1ba749u);
    g_ld64_u(c, 0x128au);
    g_ldst_x(c, 0x1ba92bu);
    c->x[8] = (uint64_t)(c->x[11] + c->x[8]);
    g_ldst_x(c, 0x19a928u);
L_4089190:;
    g_ld64_u(c, 0x468cu);
L_4089194:;
    g_addi64(c, 0x12d6u);
    g_addsub_rs(c, 0x23b2dfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_408903c; }
L_40891a0:;
    g_ld64_u(c, 0x428du);
    c->x[12] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[12] = (uint64_t)((c->x[12] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[8] = (uint64_t)(umulh64(c->x[13], c->x[12]));
    g_ld64_u(c, 0x4e96u);
    g_addsub_rs(c, 0x23a2dfu);
    if (COND_CS(c)) { goto L_408933c; }
    c->x[24] = (uint32_t)(0u | 0x18u);
    c->x[25] = (uint32_t)(0xfff2u);
L_40891c4:;
    c->x[8] = (uint64_t)(0ull + c->x[22] * c->x[24]);
    g_ld64_u(c, 0xe9bu);
    c->x[8] = (uint64_t)(c->x[27] + c->x[8]);
    g_ld64_u(c, 0x508u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x101u);
    g_addsub_is(c, 0x493fu);
    if (COND_CC(c)) { goto L_40891e8; }
    g_addsub_is(c, 0x80291fu);
    if (COND_NE(c)) { goto L_408932c; }
L_40891e8:;
    g_ldp64_d(c, 0x195149u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[28] = (uint64_t)(c->x[10] + c->x[8] * c->x[24]);
    g_ld32_u(c, 0x388u);
    c->x[21] = (uint64_t)(c->x[9] + c->x[8]);
    g_ld8_u(c, 0x2aau);
    if ((uint32_t)c->x[10] == 0) { goto L_408923c; }
    c->x[9] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x12a8u);
L_408920c:;
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 28) & 0xfffffff0u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)((uint64_t)(uint8_t)c->x[10]));
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0xf0000000u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 24) & 0xffu);
    (void)(logic32(c, (uint32_t)c->x[9] & 0xf0000000u));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xfffffffu);
    g_csel(c, 0x2beau);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[9]);
    g_ldst_s(c, 0x1510au);
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_408920c; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    goto L_4089240;
L_408923c:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_4089240:;
    g_ld64_u(c, 0x5669u);
    c->x[10] = (uint64_t)(udiv64(c->x[8], c->x[9]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[10] * c->x[9]);
    g_ld64_u(c, 0x2a69u);
    g_ldst_x(c, 0x5b2128u);
    if ((uint32_t)c->x[8] == 0) { goto L_408932c; }
    g_st64_u(c, 0x3edu);
    g_ld64_u(c, 0x3677u);
L_4089260:;
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[8] = (uint64_t)(c->x[23] + (uint64_t)(uint32_t)c->x[8] * (uint64_t)(uint32_t)c->x[24]);
    g_ld8_u(c, 0x1108u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfu);
    g_addsub_is(c, 0x891fu);
    if (COND_EQ(c)) { goto L_40892a8; }
    c->x[8] = (uint64_t)(c->x[23] + c->x[26] * c->x[24]);
    g_ld16_u(c, 0xd08u);
    g_addsub_is(c, 0x91fu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[8], (uint32_t)c->x[25]); else c->nzcv = 0x40000000ull;
    if (COND_EQ(c)) { goto L_40892a8; }
    c->x[9] = (uint64_t)(0ull + c->x[26] * c->x[24]);
    g_ld64_u(c, 0x3268u);
    g_mov64(c, 0x2a0u);
    g_ldst_x(c, 0x1b26e9u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[9]);
    hle_strcmp(c);
    if ((uint32_t)c->x[0] == 0) { goto L_40892bc; }
L_40892a8:;
    g_ld64_u(c, 0x2e68u);
    g_ldst_x(c, 0x5b6908u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_4089260; }
    g_ld64_u(c, 0x3edu);
    goto L_4089324;
L_40892bc:;
    g_ld64_u(c, 0xb88u);
    g_st64_u(c, 0xfe8u);
    g_ld64_u(c, 0x788u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x388u);
    g_addi64(c, 0x383e1u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40892e4ull; f_42c5d1c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4089320; }
    c->x[9] = (uint64_t)(c->x[23] + c->x[26] * c->x[24]);
    g_ld64_u(c, 0x529u);
    g_ld64_u(c, 0x126au);
    g_ld64_u(c, 0x1fe8u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_4089320; }
    c->x[10] = (uint64_t)(0ull + c->x[22] * c->x[24]);
    c->x[10] = (uint64_t)(c->x[27] + c->x[10]);
    g_ld64_u(c, 0x14bu);
    g_ld64_u(c, 0x94au);
    g_ld64_u(c, 0x1289u);
    c->x[8] = (uint64_t)(c->x[10] + c->x[8]);
    g_ldst_x(c, 0x19a568u);
L_4089320:;
    g_ld64_u(c, 0x428du);
L_4089324:;
    c->x[12] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[12] = (uint64_t)((c->x[12] & 0xffffffffffff0000ull) | 0xaaabull);
L_408932c:;
    c->x[8] = (uint64_t)(umulh64(c->x[13], c->x[12]));
    g_addi64(c, 0x12d6u);
    g_addsub_rs(c, 0x23a2dfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_40891c4; }
L_408933c:;
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_ldp64_d(c, 0x157f3au);
    g_ldp64_d(c, 0x117f7cu);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_408935c(Cpu *c) {
    FN_ENTER(0x408935cull);
L_408935c:;
    g_ld64_u(c, 0x1c08u);
    g_ld8_u(c, 0xc009u);
    if ((uint32_t)c->x[9] == 0) { goto L_40893d4; }
    g_addsub_is(c, 0x30d1fu);
    if (COND_CC(c)) { goto L_4089428; }
    c->x[11] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)((c->x[11] & 0xffffffffffff0000ull) | 0xaaabull);
L_4089380:;
    g_ld64_u(c, 0x80cu);
    c->x[14] = (uint64_t)(c->x[12] + c->x[9]);
    g_ld32_u(c, 0x9ccu);
    g_addsub_is(c, 0x80499fu);
    if (COND_NE(c)) { goto L_40893bc; }
    g_ld64_u(c, 0x100cu);
    g_ld64_u(c, 0x1cdu);
    g_ld64_u(c, 0x9ceu);
    c->x[14] = (uint64_t)(c->x[14] + c->x[1]);
    g_ldst_x(c, 0x1bb1afu);
    g_addsub_rs(c, 0x1b9ffu);
    if (COND_NE(c)) { goto L_40893bc; }
    g_ld64_u(c, 0x5808u);
    g_ldst_x(c, 0x19b588u);
    g_ld64_u(c, 0x1c08u);
L_40893bc:;
    c->x[12] = (uint64_t)(umulh64(c->x[8], c->x[11]));
    g_addi64(c, 0x114au);
    g_addi64(c, 0x18129u);
    g_addsub_rs(c, 0x23b15fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4089380; }
    goto L_4089428;
L_40893d4:;
    g_addsub_is(c, 0x20d1fu);
    if (COND_CC(c)) { goto L_4089428; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(0ull | 0ull);
L_40893e4:;
    g_ld64_u(c, 0x80cu);
    c->x[11] = (uint64_t)(c->x[12] + c->x[9]);
    g_ld32_u(c, 0x96bu);
    g_addsub_is(c, 0x80497fu);
    if (COND_NE(c)) { goto L_4089418; }
    g_ld64_u(c, 0x100bu);
    g_ldst_x(c, 0x1ba58cu);
    g_ldst_x(c, 0x1bad8du);
    g_addsub_rs(c, 0x185bfu);
    if (COND_NE(c)) { goto L_4089418; }
    g_ld64_u(c, 0x5808u);
    g_ldst_x(c, 0x19b168u);
    g_ld64_u(c, 0x1c08u);
L_4089418:;
    g_addi64(c, 0x114au);
    g_addi64(c, 0x10129u);
    g_addsub_rs(c, 0x23a15fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_40893e4; }
L_4089428:;
    return;
}
void f_408942c(Cpu *c) {
    FN_ENTER(0x408942cull);
L_408942c:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x197f7cu);
    g_stp64_d(c, 0x1d7f3au);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_stp64_d(c, 0x17c43u);
    g_mov64(c, 0x15u);
    g_ldp64_d(c, 0x2356fbu);
    g_mov64(c, 0x34u);
    g_addsub_rs(c, 0x23eeffu);
    if (COND_CS(c)) { goto L_4089548; }
    g_addi64(c, 0x283e8u);
    c->x[24] = (uint64_t)(c->x[8] | 0x4ull);
    c->x[25] = (uint64_t)(ROR64(c->x[23], 60) & 0xfffffffffffffff0ull);
    c->x[26] = (uint32_t)(0u | 0x18u);
L_4089474:;
    g_ld64_u(c, 0xeb3u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[25]);
    g_ld64_u(c, 0x508u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x101u);
    g_addsub_is(c, 0x493fu);
    if (COND_CC(c)) { goto L_4089494; }
    g_addsub_is(c, 0x80291fu);
    if (COND_NE(c)) { goto L_4089538; }
L_4089494:;
    g_ld64_u(c, 0x36a9u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8] * c->x[26]);
    g_ld32_u(c, 0x1509u);
    g_ld32_u(c, 0x11cu);
    g_st32_u(c, 0x5be9u);
    g_ldst_s(c, 0xc1d09u);
    g_st64_u(c, 0x2be9u);
    g_ldst_s(c, 0x41d08u);
    g_st64_u(c, 0x27e8u);
    g_ld64_u(c, 0x32a8u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[28]);
    g_mov64(c, 0x280u);
    hle_strcmp(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4089538; }
    g_ldst_x(c, 0x1be673u);
    g_ld64_u(c, 0x12b6u);
    g_ldst_x(c, 0x1bda68u);
    g_ld64_u(c, 0x7eau);
    g_addi64(c, 0x7109u);
    g_addsub_rs(c, 0x1a908u);
    g_ld64_u(c, 0x3eau);
    if (COND_CS(c)) (void)subs64(c, c->x[9], c->x[10]); else c->nzcv = 0x20000000ull;
    if (COND_HI(c)) { goto L_4089538; }
    g_ldst_x(c, 0x19cec8u);
    g_ld32_u(c, 0x5be8u);
    g_st32_u(c, 0x2bfcu);
    g_ld64_u(c, 0x2be9u);
    g_st32_u(c, 0x1308u);
    g_ld64_u(c, 0x27e8u);
    g_addi64(c, 0x403e1u);
    g_addi64(c, 0x283e2u);
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0x16128u);
    c->x[30] = 0x4089520ull; f_42c5d1c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4089534; }
    g_ld64_u(c, 0x23e8u);
    g_ldst_x(c, 0x1bcec9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_ldst_x(c, 0x19cec8u);
L_4089534:;
    g_ld64_u(c, 0x46bbu);
L_4089538:;
    g_addi64(c, 0x12f7u);
    g_addi64(c, 0x10339u);
    g_addsub_rs(c, 0x23eeffu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4089474; }
L_4089548:;
    g_ld64_u(c, 0x42bbu);
    c->x[23] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[23] = (uint64_t)((c->x[23] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[8] = (uint64_t)(umulh64(c->x[27], c->x[23]));
    g_ld64_u(c, 0x4eb6u);
    g_addsub_rs(c, 0x23a2dfu);
    if (COND_CS(c)) { goto L_408965c; }
    g_addi64(c, 0x103e8u);
    c->x[8] = (uint64_t)(c->x[8] | 0x4ull);
    g_st64_u(c, 0x3e8u);
    c->x[8] = (uint32_t)(0u | 0x18u);
    c->x[26] = (uint64_t)(0ull + c->x[22] * c->x[8]);
L_4089578:;
    g_ld64_u(c, 0xea8u);
    c->x[28] = (uint64_t)(c->x[8] + c->x[26]);
    g_ld64_u(c, 0x788u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x101u);
    g_addsub_is(c, 0x493fu);
    if (COND_CC(c)) { goto L_4089598; }
    g_addsub_is(c, 0x80291fu);
    if (COND_NE(c)) { goto L_4089648; }
L_4089598:;
    g_ld64_u(c, 0x36a9u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[10] = (uint32_t)(0u | 0x18u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8] * c->x[10]);
    g_ld32_u(c, 0x1509u);
    g_ld32_u(c, 0x118u);
    g_st32_u(c, 0x5be9u);
    g_ldst_s(c, 0xc1d09u);
    g_st64_u(c, 0x2be9u);
    g_ldst_s(c, 0x41d08u);
    g_st64_u(c, 0x27e8u);
    g_ld64_u(c, 0x32a8u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[24]);
    g_mov64(c, 0x280u);
    hle_strcmp(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4089648; }
    g_ld64_u(c, 0x12b3u);
    g_ld64_u(c, 0x399u);
    g_ld64_u(c, 0xb89u);
    g_ld64_u(c, 0x7eau);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    g_ldst_x(c, 0x1bcf28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_4089648; }
    g_ldst_x(c, 0x19e67fu);
    g_ld32_u(c, 0x5be8u);
    g_ld64_u(c, 0x3eau);
    g_st32_u(c, 0x13f8u);
    g_ld64_u(c, 0x2be9u);
    g_st32_u(c, 0x1148u);
    g_ld64_u(c, 0x27e8u);
    g_addi64(c, 0x403e1u);
    g_addi64(c, 0x103e2u);
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0x12928u);
    c->x[30] = 0x4089628ull; f_42c5d1c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4089644; }
    g_ld64_u(c, 0x23e8u);
    g_ld64_u(c, 0xb89u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_ldst_x(c, 0x1be669u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_ldst_x(c, 0x19e668u);
L_4089644:;
    g_ld64_u(c, 0x42bbu);
L_4089648:;
    c->x[8] = (uint64_t)(umulh64(c->x[27], c->x[23]));
    g_addi64(c, 0x12d6u);
    g_addi64(c, 0x1835au);
    g_addsub_rs(c, 0x23a2dfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4089578; }
L_408965c:;
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_ldp64_d(c, 0x1d7f3au);
    g_ldp64_d(c, 0x197f7cu);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_408967c(Cpu *c) {
    FN_ENTER(0x408967cull);
L_408967c:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x5288u);
    g_mov64(c, 0x33u);
    if (c->x[8] == 0) { goto L_40897bc; }
    c->x[25] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[22] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x1457u);
    c->x[24] = (uint32_t)(0u | 0x18u);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffffffff0000ull) | 0xaaabull);
L_40896b8:;
    c->x[8] = (uint64_t)(0ull + c->x[22] * c->x[24]);
    g_ldp64_d(c, 0x195149u);
    c->x[8] = (uint64_t)(c->x[10] + c->x[8]);
    g_ld64_u(c, 0x50au);
    g_ld32_u(c, 0x108u);
    c->x[1] = (uint64_t)(c->x[9] + c->x[8]);
    g_ld64_u(c, 0x1288u);
    c->x[21] = (uint64_t)(c->x[8] + c->x[10]);
    c->x[3] = (uint64_t)(c->x[23] + c->x[8]);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x40896e8ull; f_42cc55c(c);
    g_ld64_u(c, 0x1e68u);
    g_ld8_u(c, 0xc269u);
    if ((uint32_t)c->x[9] == 0) { goto L_4089758; }
    g_addsub_is(c, 0x30d1fu);
    if (COND_CC(c)) { goto L_40897ac; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(0ull | 0ull);
L_4089704:;
    g_ld64_u(c, 0xa6bu);
    c->x[13] = (uint64_t)(c->x[11] + c->x[9]);
    g_ld32_u(c, 0x9abu);
    g_addsub_is(c, 0x80497fu);
    if (COND_NE(c)) { goto L_4089740; }
    g_ld64_u(c, 0x126bu);
    g_ld64_u(c, 0x1acu);
    g_ld64_u(c, 0x9adu);
    c->x[13] = (uint64_t)(c->x[13] + c->x[21]);
    g_ldst_x(c, 0x1bad8eu);
    g_addsub_rs(c, 0x1b5dfu);
    if (COND_NE(c)) { goto L_4089740; }
    g_ld64_u(c, 0x5a68u);
    g_ldst_x(c, 0x19b168u);
    g_ld64_u(c, 0x1e68u);
L_4089740:;
    c->x[11] = (uint64_t)(umulh64(c->x[8], c->x[25]));
    g_addi64(c, 0x114au);
    g_addi64(c, 0x18129u);
    g_addsub_rs(c, 0x23ad5fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4089704; }
    goto L_40897ac;
L_4089758:;
    g_addsub_is(c, 0x20d1fu);
    if (COND_CC(c)) { goto L_40897ac; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(0ull | 0ull);
L_4089768:;
    g_ld64_u(c, 0xa6cu);
    c->x[11] = (uint64_t)(c->x[12] + c->x[9]);
    g_ld32_u(c, 0x96bu);
    g_addsub_is(c, 0x80497fu);
    if (COND_NE(c)) { goto L_408979c; }
    g_ld64_u(c, 0x126bu);
    g_ldst_x(c, 0x1ba58cu);
    g_ldst_x(c, 0x1bad8du);
    g_addsub_rs(c, 0x1d5bfu);
    if (COND_NE(c)) { goto L_408979c; }
    g_ld64_u(c, 0x5a68u);
    g_ldst_x(c, 0x19b168u);
    g_ld64_u(c, 0x1e68u);
L_408979c:;
    g_addi64(c, 0x114au);
    g_addi64(c, 0x10129u);
    g_addsub_rs(c, 0x23a15fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4089768; }
L_40897ac:;
    g_ld64_u(c, 0x5288u);
    g_addi64(c, 0x12d6u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_40896b8; }
L_40897bc:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_40897d4(Cpu *c) {
    FN_ENTER(0x40897d4ull);
L_40897d4:;
    g_ld64_u(c, 0x3f1u);
    g_st64_u(c, 0x3fdu);
    g_stp64_d(c, 0xfdfe68u);
    g_stp64_d(c, 0xfdfce6u);
    g_stp64_d(c, 0xfdfca4u);
    g_stp64_d(c, 0xfdfc62u);
    g_stp64_d(c, 0xfdfc20u);
    v_stp_p(c, 0x3f5fce6u);
    v_stp_p(c, 0x3f5fca4u);
    v_stp_p(c, 0x3f5fc62u);
    v_stp_p(c, 0x3f5fc20u);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x233u);
    c->x[1] = (uint64_t)(c->x[17] - c->x[16]);
    g_addi64(c, 0x8421u);
    c->x[1] = (uint64_t)(ROR64(c->x[1], 3) & 0x1fffffffffffffffull);
    g_ldst_s(c, 0x1f81e00u);
    c->x[30] = 0x408981cull; f_42ca90c(c);
    g_st64_u(c, 0x260u);
    g_mov64(c, 0x10u);
    v_ldp_p(c, 0x14fc20u);
    v_ldp_p(c, 0x14fc62u);
    v_ldp_p(c, 0x14fca4u);
    v_ldp_p(c, 0x14fce6u);
    g_ldp64_d(c, 0x4fc20u);
    g_ldp64_d(c, 0x4fc62u);
    g_ldp64_d(c, 0x4fca4u);
    g_ldp64_d(c, 0x4fce6u);
    g_ldp64_d(c, 0x4fe68u);
    g_ldp64_d(c, 0x4ffddu);
    TAIL_CALL(rt_br(c, 16));
}
void f_4089850(Cpu *c) {
    FN_ENTER(0x4089850ull);
L_4089850:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[8] = 0x46c6660ull;
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4089884; }
    c->x[0] = 0x46c6660ull;
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4089874u); }
    if ((uint32_t)c->x[0] == 0) { goto L_4089884; }
    c->x[0] = 0x46c6660ull;
    c->x[30] = 0x4089884ull; f_42c01cc(c);
L_4089884:;
    c->x[0] = 0x468e4b0ull;
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4089894(Cpu *c) {
    FN_ENTER(0x4089894ull);
L_4089894:;
    c->x[8] = 0x468e4b0ull;
    g_ld64_u(c, 0x1900u);
    return;
}
void f_40898a4(Cpu *c) {
    FN_ENTER(0x40898a4ull);
L_40898a4:;
    c->x[9] = 0x468e4b0ull;
    g_ld64_u(c, 0x1928u);
    g_st64_u(c, 0x1920u);
    g_mov64(c, 0x100u);
    return;
}
void f_40898bc(Cpu *c) {
    FN_ENTER(0x40898bcull);
L_40898bc:;
    TAIL_CALL(f_40898c0(c));
}
void f_40898c0(Cpu *c) {
    FN_ENTER(0x40898c0ull);
L_40898c0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = 0x468e4b0ull;
    g_addi64(c, 0x29288u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4089920; }
    g_addi64(c, 0x8293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40898f0ull; f_42c54ec(c);
    g_ld8_u(c, 0xa688u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4089918; }
    g_addi64(c, 0x2c280u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4089904ull; f_42c02dc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4089934; }
    g_addi64(c, 0x29288u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    stl8(c, c->x[8], c->x[9]);
L_4089918:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4089920ull; f_42bd2ec(c);
L_4089920:;
    g_ld32_u(c, 0x2e80u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    { uint32_t _tp = LD32((uint32_t)c->tpidrro + 0x1f8u); c->x[0] = LD64(_tp + 0x80u + ((uint32_t)c->x[0] << 3)); return; }
L_4089934:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4089954ull; f_42c0c6c(c);
    TAIL_CALL(f_4089954(c));
}
void f_4089954(Cpu *c) {
    FN_ENTER(0x4089954ull);
L_4089954:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = 0x468e4b0ull;
    g_addi64(c, 0x292a8u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_40899b8; }
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4089988ull; f_42c54ec(c);
    g_ld8_u(c, 0xa6a8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_40899b0; }
    g_addi64(c, 0x2c2a0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x408999cull; f_42c02dc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40899e4; }
    g_addi64(c, 0x292a8u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    stl8(c, c->x[8], c->x[9]);
L_40899b0:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x40899b8ull; f_42bd2ec(c);
L_40899b8:;
    g_ld32_u(c, 0x2ea0u);
    { uint32_t _tp = LD32((uint32_t)c->tpidrro + 0x1f8u); c->x[0] = LD64(_tp + 0x80u + ((uint32_t)c->x[0] << 3)); }
    g_mov64(c, 0x14u);
    g_ld32_u(c, 0x2ea0u);
    g_mov64(c, 0x261u);
    { uint32_t _tp = LD32((uint32_t)c->tpidrro + 0x1f8u); ST64(_tp + 0x80u + ((uint32_t)c->x[0] << 3), c->x[1]); }
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_40899e4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4089a04ull; f_42c0c6c(c);
    TAIL_CALL(f_4089a04(c));
}
void f_4089a04(Cpu *c) {
    FN_ENTER(0x4089a04ull);
L_4089a04:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4089a10ull; f_40898c0(c);
    if (c->x[0] != 0) { goto L_4089a58; }
    c->x[8] = 0x468e4b0ull;
    g_ld64_u(c, 0x1900u);
    if (c->x[0] != 0) { goto L_4089a58; }
    c->x[8] = 0x46c6660ull;
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4089a50; }
    c->x[0] = 0x46c6660ull;
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4089a40u); }
    if ((uint32_t)c->x[0] == 0) { goto L_4089a50; }
    c->x[0] = 0x46c6660ull;
    c->x[30] = 0x4089a50ull; f_42c01cc(c);
L_4089a50:;
    c->x[0] = 0x468e4b0ull;
L_4089a58:;
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4089a60(Cpu *c) {
    FN_ENTER(0x4089a60ull);
L_4089a60:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x4089a78ull; f_40898c0(c);
    c->x[8] = (uint64_t)(0x468e000ull);
    g_st64_u(c, 0x280u);
    g_mov64(c, 0x261u);
    g_addi64(c, 0x4b0108u);
    g_ld32_u(c, 0x2d00u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    { uint32_t _tp = LD32((uint32_t)c->tpidrro + 0x1f8u); ST64(_tp + 0x80u + ((uint32_t)c->x[0] << 3), c->x[1]); return; }
}
void f_4089a98(Cpu *c) {
    FN_ENTER(0x4089a98ull);
L_4089a98:;
    c->x[8] = 0x468e4b0ull;
    g_ld64_u(c, 0x1u);
    g_ld32_u(c, 0x2d00u);
    { uint32_t _tp = LD32((uint32_t)c->tpidrro + 0x1f8u); ST64(_tp + 0x80u + ((uint32_t)c->x[0] << 3), c->x[1]); return; }
}
void f_4089aac(Cpu *c) {
    FN_ENTER(0x4089aacull);
L_4089aac:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x4089accull; f_40898c0(c);
    g_mov64(c, 0x14u);
    if (c->x[20] != 0) { goto L_4089ae4; }
    c->x[8] = 0x468e4b0ull;
    g_ld64_u(c, 0x1914u);
    if (c->x[20] == 0) { goto L_4089b18; }
L_4089ae4:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2c2u);
    rt_blr(c, 8, 0x4089afcu);
L_4089afc:;
    if (c->x[0] == 0) { goto L_4089b08; }
    g_st64_u(c, 0x14u);
    c->x[0] = (uint64_t)(c->x[0] + c->x[19]);
L_4089b08:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
L_4089b18:;
    g_ld64_r(c, 1, 0x46be748u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4089b28ull; f_42bcc8c(c);
    __asm__ volatile("" ::: "memory"); goto L_4089afc;
}
void f_4089b2c(Cpu *c) {
    FN_ENTER(0x4089b2cull);
L_4089b2c:;
    g_mov64(c, 0x48u);
    g_mov64(c, 0x29u);
    if (c->x[0] == 0) { goto L_4089b58; }
    c->x[1] = (uint64_t)(c->x[0] - c->x[3]);
    g_ld64_u(c, 0x20u);
    if (c->x[0] == 0) { goto L_4089b5c; }
    g_ld64_u(c, 0xau);
    g_ld64_u(c, 0xd44u);
    g_mov64(c, 0x122u);
    g_mov64(c, 0x103u);
    TAIL_CALL(rt_br(c, 4));
L_4089b58:;
    return;
L_4089b5c:;
    g_ld64_r(c, 8, 0x46be748u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    TAIL_CALL(f_42cd7ec(c));
}
void f_4089b70(Cpu *c) {
    FN_ENTER(0x4089b70ull);
L_4089b70:;
    return;
}
void f_4089b74(Cpu *c) {
    FN_ENTER(0x4089b74ull);
L_4089b74:;
    TAIL_CALL(f_42c054c(c));
}
void f_4089b78(Cpu *c) {
    FN_ENTER(0x4089b78ull);
L_4089b78:;
    g_ld64_r(c, 8, 0x46be748u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    TAIL_CALL(f_42bcc8c(c));
}
void f_4089b8c(Cpu *c) {
    FN_ENTER(0x4089b8cull);
L_4089b8c:;
    g_ld64_r(c, 8, 0x46be748u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    TAIL_CALL(f_42cd7ec(c));
}
void f_4089ba0(Cpu *c) {
    FN_ENTER(0x4089ba0ull);
L_4089ba0:;
    g_addsub_rs(c, 0x1841fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_4089bac(Cpu *c) {
    FN_ENTER(0x4089bacull);
L_4089bac:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x104814u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4089bd8ull; f_42c212c(c);
    g_addsub_is(c, 0x2a9fu);
    if (COND_LT(c)) { goto L_4089c24; }
    c->x[9] = (uint32_t)(0u | 0x30u);
    c->x[9] = (uint64_t)(c->x[21] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[20] * (int64_t)(int32_t)(uint32_t)c->x[9]));
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[20] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[20] & 0xffffffffull));
    c->x[10] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x1108u);
    g_addi64(c, 0x30529u);
L_4089bf8:;
    g_addi64(c, 0x1508u);
    g_stp64_d(c, 0x527eau);
    g_mov64(c, 0x120u);
    g_stp64_d(c, 0x927ffu);
    g_addsub_is(c, 0x2d1fu);
    g_mov64(c, 0xau);
    g_stp64_d(c, 0x12529u);
    g_addi64(c, 0x30529u);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_4089bf8; }
    g_addi64(c, 0x30128u);
    goto L_4089c28;
L_4089c24:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_4089c28:;
    g_st64_u(c, 0x668u);
    g_st64_u(c, 0x1a68u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4089c40(Cpu *c) {
    FN_ENTER(0x4089c40ull);
L_4089c40:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x268u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_4089c94; }
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint32_t)(0u | 0x20u);
L_4089c68:;
    g_ld64_u(c, 0x669u);
    g_ldst_x(c, 0x1bd520u);
    if (c->x[0] == 0) { goto L_4089c84; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4089c80u);
    g_ld32_u(c, 0x268u);
L_4089c84:;
    g_addi64(c, 0x1294u);
    g_addi64(c, 0x302b5u);
    (void)(subs64(c, c->x[20], (uint64_t)((uint64_t)(int64_t)(int32_t)c->x[8])));
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_4089c68; }
L_4089c94:;
    g_addi64(c, 0x10260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42c4cbc(c));
}
void f_4089ca8(Cpu *c) {
    FN_ENTER(0x4089ca8ull);
L_4089ca8:;
    g_ld64_r(c, 9, 0x46bed18u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1008u);
    g_addi64(c, 0x10128u);
    g_addi64(c, 0x70129u);
    g_stp64_d(c, 0x10128u);
    g_addi64(c, 0x20008u);
    g_stp64_d(c, 0x70101u);
    g_st64_u(c, 0x1408u);
    return;
}
void f_4089cd4(Cpu *c) {
    FN_ENTER(0x4089cd4ull);
L_4089cd4:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x46bed18u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x20275u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x70108u);
    g_stp64_d(c, 0x14d09u);
    goto L_4089d50;
L_4089d08:;
    g_st64_u(c, 0x16dfu);
    g_ld64_u(c, 0x1668u);
    g_ldp64_d(c, 0x12149u);
    g_ld64_u(c, 0x14bu);
    g_st64_u(c, 0x52au);
    g_ld64_u(c, 0x109u);
    g_st64_u(c, 0x149u);
    g_st64_u(c, 0x568u);
    g_st64_u(c, 0x10bu);
    g_ld64_u(c, 0xe77u);
    g_addi64(c, 0x382f4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4089d3cull; f_42c54ec(c);
    g_ld64_u(c, 0x2ee8u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0xac8u);
    g_st64_u(c, 0x2ef6u);
    c->x[30] = 0x4089d50ull; f_42bd2ec(c);
L_4089d50:;
    g_ld64_u(c, 0x1676u);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_EQ(c)) { goto L_4089d94; }
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x8114u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4089d6cull; f_42c54ec(c);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0xedfu);
    c->x[30] = 0x4089d78ull; f_42bd2ec(c);
    g_ld64_u(c, 0x12c0u);
    g_st64_u(c, 0x12dfu);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_4089d08; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4089d90u);
    __asm__ volatile("" ::: "memory"); goto L_4089d08;
L_4089d94:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_4089da8(Cpu *c) {
    FN_ENTER(0x4089da8ull);
L_4089da8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x10295u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x4089dccull; f_42c54ec(c);
    g_ld64_u(c, 0x1a88u);
    g_st64_u(c, 0xa68u);
    g_st64_u(c, 0x1a93u);
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_4089dec(Cpu *c) {
    FN_ENTER(0x4089decull);
L_4089dec:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xe74u);
    c->x[30] = 0x4089e04ull; f_42cd49c(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x502u);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 2));
}
void f_4089e20(Cpu *c) {
    FN_ENTER(0x4089e20ull);
L_4089e20:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_addsub_is(c, 0x285fu);
    if (COND_LT(c)) { goto L_4089ea8; }
    c->x[24] = (uint32_t)(0xaaaa0000u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[2] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[2] & 0xffffffffull));
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xaaabu);
L_4089e58:;
    g_ld64_u(c, 0xe99u);
    g_addi64(c, 0x38335u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4089e68ull; f_42c54ec(c);
    g_ld64_u(c, 0x2f3au);
    if (c->x[26] == 0) { goto L_4089eb0; }
    g_ld64_u(c, 0xb48u);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x2f28u);
    c->x[30] = 0x4089e80ull; f_42bd2ec(c);
    g_ld64_u(c, 0xe88u);
    g_ld64_u(c, 0x1908u);
    c->x[8] = (uint64_t)(c->x[26] - c->x[8]);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 4) & 0xfffffffffffffffull);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8] * (uint32_t)c->x[24]);
    g_ldst_x(c, 0x595a68u);
    g_addi64(c, 0x12d6u);
    g_addsub_rs(c, 0x1dedfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_4089e58; }
L_4089ea8:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_4089ec0;
L_4089eb0:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4089eb8ull; f_42bd2ec(c);
    c->x[0] = (uint32_t)(0x20000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x5a0au);
L_4089ec0:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    return;
}
void f_4089ed8(Cpu *c) {
    FN_ENTER(0x4089ed8ull);
L_4089ed8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x102b3u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4089ef8ull; f_42c54ec(c);
    g_ld64_u(c, 0x1ab4u);
    if (c->x[20] == 0) { goto L_4089f08; }
    g_ld64_u(c, 0xa88u);
    g_st64_u(c, 0x1aa8u);
L_4089f08:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4089f10ull; f_42bd2ec(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4089f24(Cpu *c) {
    FN_ENTER(0x4089f24ull);
L_4089f24:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_addsub_is(c, 0x285fu);
    if (COND_LT(c)) { goto L_4089fac; }
    c->x[24] = (uint32_t)(0xaaaa0000u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[2] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[2] & 0xffffffffull));
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xaaabu);
L_4089f5c:;
    g_ld64_u(c, 0xa99u);
    g_addi64(c, 0x38335u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4089f6cull; f_42c54ec(c);
    g_ld64_u(c, 0x2f3au);
    if (c->x[26] == 0) { goto L_4089fb4; }
    g_ld64_u(c, 0xb48u);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x2f28u);
    c->x[30] = 0x4089f84ull; f_42bd2ec(c);
    g_ld64_u(c, 0xa88u);
    g_ld64_u(c, 0x1908u);
    c->x[8] = (uint64_t)(c->x[26] - c->x[8]);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 4) & 0xfffffffffffffffull);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8] * (uint32_t)c->x[24]);
    g_ldst_x(c, 0x595a68u);
    g_addi64(c, 0x12d6u);
    g_addsub_rs(c, 0x1dedfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_4089f5c; }
L_4089fac:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_4089fc4;
L_4089fb4:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4089fbcull; f_42bd2ec(c);
    c->x[0] = (uint32_t)(0x20000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x5a0au);
L_4089fc4:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    return;
}
void f_4089fdc(Cpu *c) {
    FN_ENTER(0x4089fdcull);
L_4089fdc:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    g_addsub_is(c, 0x2a7fu);
    if (COND_LT(c)) { goto L_408a064; }
    c->x[23] = (uint32_t)(0u | 0x30u);
L_408a00c:;
    g_ld64_u(c, 0xeb8u);
    g_ld32_u(c, 0x288u);
    if ((uint32_t)c->x[8] == 0) { goto L_408a028; }
    g_ld32_u(c, 0x2b09u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_LS(c)) { goto L_408a030; }
L_408a028:;
    c->x[25] = (uint64_t)(0ull | 0ull);
    goto L_408a038;
L_408a030:;
    g_ld64_u(c, 0x1b09u);
    c->x[25] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[8] * (uint64_t)(uint32_t)c->x[23]);
L_408a038:;
    g_addi64(c, 0x38316u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x408a044ull; f_42c54ec(c);
    g_ld64_u(c, 0x2f08u);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0xb28u);
    g_st64_u(c, 0x2f19u);
    c->x[30] = 0x408a058ull; f_42bd2ec(c);
    g_addi64(c, 0x4294u);
    c->x[19] = (uint32_t)((uint32_t)c->x[19] - 0x1u);
    if ((uint32_t)c->x[19] != 0) { __asm__ volatile("" ::: "memory"); goto L_408a00c; }
L_408a064:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_408a07c(Cpu *c) {
    FN_ENTER(0x408a07cull);
L_408a07c:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    g_addsub_is(c, 0x2a7fu);
    if (COND_LT(c)) { goto L_408a104; }
    c->x[23] = (uint32_t)(0u | 0x30u);
L_408a0ac:;
    g_ld64_u(c, 0xab8u);
    g_ld32_u(c, 0x288u);
    if ((uint32_t)c->x[8] == 0) { goto L_408a0c8; }
    g_ld32_u(c, 0x2b09u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_LS(c)) { goto L_408a0d0; }
L_408a0c8:;
    c->x[25] = (uint64_t)(0ull | 0ull);
    goto L_408a0d8;
L_408a0d0:;
    g_ld64_u(c, 0x1b09u);
    c->x[25] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[8] * (uint64_t)(uint32_t)c->x[23]);
L_408a0d8:;
    g_addi64(c, 0x38316u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x408a0e4ull; f_42c54ec(c);
    g_ld64_u(c, 0x2f08u);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0xb28u);
    g_st64_u(c, 0x2f19u);
    c->x[30] = 0x408a0f8ull; f_42bd2ec(c);
    c->x[19] = (uint32_t)((uint32_t)c->x[19] - 0x1u);
    g_addi64(c, 0x4294u);
    if ((uint32_t)c->x[19] != 0) { __asm__ volatile("" ::: "memory"); goto L_408a0ac; }
L_408a104:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_408a11c(Cpu *c) {
    FN_ENTER(0x408a11cull);
L_408a11c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0xe88u);
    g_mov64(c, 0x53u);
    if ((uint32_t)c->x[1] == 0) { goto L_408a14c; }
    g_ld32_u(c, 0x290au);
    c->x[9] = (uint32_t)((uint32_t)c->x[1] - 0x1u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_LS(c)) { goto L_408a154; }
L_408a14c:;
    c->x[22] = (uint64_t)(0ull | 0ull);
    goto L_408a160;
L_408a154:;
    g_ld64_u(c, 0x190au);
    c->x[11] = (uint32_t)(0u | 0x30u);
    c->x[22] = (uint64_t)(c->x[10] + (uint64_t)(uint32_t)c->x[9] * (uint64_t)(uint32_t)c->x[11]);
L_408a160:;
    g_addi64(c, 0x8115u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x408a16cull; f_42c54ec(c);
    g_st64_u(c, 0xed4u);
    g_ld64_u(c, 0x2c8u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x20de89u);
    g_st64_u(c, 0x2c9u);
    g_st64_u(c, 0x514u);
    g_ld64_u(c, 0x289u);
    g_st64_u(c, 0x536u);
    g_st64_u(c, 0x288u);
    c->x[30] = 0x408a194ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x14d28u);
    g_st64_u(c, 0x27fu);
    g_ld64_u(c, 0x12c0u);
    g_stp64_d(c, 0x95928u);
    if (c->x[0] == 0) { goto L_408a1c0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 1));
L_408a1c0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_408a1d0(Cpu *c) {
    FN_ENTER(0x408a1d0ull);
L_408a1d0:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x808u);
    g_mov64(c, 0x53u);
    g_addi64(c, 0x8415u);
    if ((uint32_t)c->x[1] == 0) { goto L_408a200; }
    g_ld32_u(c, 0x290au);
    c->x[9] = (uint32_t)((uint32_t)c->x[1] - 0x1u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_LS(c)) { goto L_408a208; }
L_408a200:;
    c->x[22] = (uint64_t)(0ull | 0ull);
    goto L_408a214;
L_408a208:;
    g_ld64_u(c, 0x190au);
    c->x[11] = (uint32_t)(0u | 0x30u);
    c->x[22] = (uint64_t)(c->x[10] + (uint64_t)(uint32_t)c->x[9] * (uint64_t)(uint32_t)c->x[11]);
L_408a214:;
    g_addi64(c, 0x8114u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x408a220ull; f_42c54ec(c);
    g_st64_u(c, 0xed5u);
    g_ld64_u(c, 0x2c8u);
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x20dea9u);
    g_st64_u(c, 0x2c9u);
    g_st64_u(c, 0x515u);
    g_ld64_u(c, 0x2a9u);
    g_st64_u(c, 0x536u);
    g_st64_u(c, 0x2a8u);
    c->x[30] = 0x408a248ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x14d28u);
    g_st64_u(c, 0x27fu);
    g_ld64_u(c, 0x12c0u);
    g_stp64_d(c, 0x95928u);
    if (c->x[0] == 0) { goto L_408a274; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 1));
L_408a274:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_408a284(Cpu *c) {
    FN_ENTER(0x408a284ull);
L_408a284:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    if ((uint32_t)c->x[1] == 0) { goto L_408a314; }
    g_ld64_u(c, 0xe88u);
    g_ld32_u(c, 0x290au);
    c->x[9] = (uint32_t)((uint32_t)c->x[1] - 0x1u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_HI(c)) { goto L_408a314; }
    g_ld64_u(c, 0x1916u);
    c->x[10] = (uint32_t)(0u | 0x30u);
    c->x[24] = (uint64_t)(c->x[22] + (uint64_t)(uint32_t)c->x[9] * (uint64_t)(uint32_t)c->x[10]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[9]);
    if (c->x[24] == 0) { goto L_408a314; }
    g_addi64(c, 0x8115u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x408a2dcull; f_42c54ec(c);
    c->x[8] = (uint32_t)(0u | 0x30u);
    c->x[8] = (uint64_t)(0ull + c->x[23] * c->x[8]);
    c->x[8] = (uint64_t)(c->x[22] + c->x[8]);
    g_ldst_s(c, 0x18dd09u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_EQ(c)) { goto L_408a330; }
    g_stp64_d(c, 0x14fffu);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    TAIL_CALL(f_42bd2ec(c));
L_408a314:;
    g_stp64_d(c, 0x14fffu);
L_408a318:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    return;
L_408a330:;
    g_st64_u(c, 0x11fu);
    c->x[8] = (uint32_t)(0u | 0x30u);
    c->x[8] = (uint64_t)(0ull + c->x[23] * c->x[8]);
    c->x[8] = (uint64_t)(c->x[22] + c->x[8]);
    g_ldp64_d(c, 0x92359u);
    g_st64_u(c, 0x111fu);
    g_addi64(c, 0x20288u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_EQ(c)) { goto L_408a380; }
    c->x[8] = (uint32_t)(0u | 0x30u);
    c->x[8] = (uint64_t)(0ull + c->x[23] * c->x[8]);
    c->x[8] = (uint64_t)(c->x[22] + c->x[8]);
    g_ld64_u(c, 0x508u);
    g_ld64_u(c, 0x30au);
    g_ld64_u(c, 0x109u);
    g_st64_u(c, 0x548u);
    g_ld64_u(c, 0x30au);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0x538u);
    g_st64_u(c, 0x309u);
L_408a380:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x408a388ull; f_42bd2ec(c);
    g_ld64_u(c, 0xe95u);
    g_addi64(c, 0x382b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x408a398ull; f_42c54ec(c);
    c->x[9] = (uint32_t)(0u | 0x30u);
    c->x[9] = (uint64_t)(0ull + c->x[23] * c->x[9]);
    g_ld64_u(c, 0x2ea8u);
    g_mov64(c, 0x280u);
    c->x[9] = (uint64_t)(c->x[22] + c->x[9]);
    g_st64_u(c, 0x928u);
    g_st64_u(c, 0x2eb8u);
    c->x[30] = 0x408a3b8ull; f_42bd2ec(c);
    g_stp64_d(c, 0x14f59u);
    __asm__ volatile("" ::: "memory"); goto L_408a318;
}
void f_408a3c0(Cpu *c) {
    FN_ENTER(0x408a3c0ull);
L_408a3c0:;
    g_addi64(c, 0x8400u);
    c->x[1] = (uint64_t)(c->x[1] & 0xffffffffull);
    TAIL_CALL(f_42bfa2c(c));
}
void f_408a3cc(Cpu *c) {
    FN_ENTER(0x408a3ccull);
L_408a3cc:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    if ((uint32_t)c->x[1] == 0) { goto L_408a454; }
    g_ld64_u(c, 0xe88u);
    g_ld32_u(c, 0x290au);
    c->x[9] = (uint32_t)((uint32_t)c->x[1] - 0x1u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_HI(c)) { goto L_408a454; }
    g_ld64_u(c, 0x1916u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[10] = (uint32_t)(0u | 0x30u);
    c->x[9] = (uint64_t)(c->x[22] + (uint64_t)(uint32_t)c->x[9] * (uint64_t)(uint32_t)c->x[10]);
    if (c->x[9] == 0) { goto L_408a454; }
    g_addi64(c, 0x8115u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x408a420ull; f_42c54ec(c);
    c->x[8] = (uint32_t)(0u | 0x30u);
    c->x[8] = (uint64_t)(0ull + c->x[23] * c->x[8]);
    c->x[8] = (uint64_t)(c->x[22] + c->x[8]);
    g_ld64_u(c, 0xd08u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_408a46c; }
    g_stp64_d(c, 0x14fffu);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(f_42bd2ec(c));
L_408a454:;
    g_stp64_d(c, 0x14fffu);
L_408a458:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_408a46c:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x408a474ull; f_42bd2ec(c);
    c->x[8] = (uint32_t)(0u | 0x30u);
    c->x[8] = (uint64_t)(0ull + c->x[23] * c->x[8]);
    c->x[8] = (uint64_t)(c->x[22] + c->x[8]);
    g_ld64_u(c, 0x1100u);
    g_st64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_408a498; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x408a498u);
L_408a498:;
    c->x[8] = (uint32_t)(0u | 0x30u);
    c->x[8] = (uint64_t)(0ull + c->x[23] * c->x[8]);
    c->x[8] = (uint64_t)(c->x[22] + c->x[8]);
    g_ld64_u(c, 0x1508u);
    g_st64_u(c, 0x668u);
    __asm__ volatile("" ::: "memory"); goto L_408a458;
}
void f_408a4b0(Cpu *c) {
    FN_ENTER(0x408a4b0ull);
L_408a4b0:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x113u);
    if ((uint32_t)c->x[1] == 0) { goto L_408a538; }
    g_ld64_u(c, 0x808u);
    g_ld32_u(c, 0x290au);
    c->x[9] = (uint32_t)((uint32_t)c->x[1] - 0x1u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_HI(c)) { goto L_408a538; }
    g_ld64_u(c, 0x1915u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[10] = (uint32_t)(0u | 0x30u);
    c->x[9] = (uint64_t)(c->x[21] + (uint64_t)(uint32_t)c->x[9] * (uint64_t)(uint32_t)c->x[10]);
    if (c->x[9] == 0) { goto L_408a538; }
    g_addi64(c, 0x8114u);
    g_addi64(c, 0x8417u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x408a504ull; f_42c54ec(c);
    c->x[8] = (uint32_t)(0u | 0x30u);
    c->x[8] = (uint64_t)(0ull + c->x[22] * c->x[8]);
    c->x[8] = (uint64_t)(c->x[21] + c->x[8]);
    g_ld64_u(c, 0xd08u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_EQ(c)) { goto L_408a550; }
    g_stp64_d(c, 0x14fffu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(f_42bd2ec(c));
L_408a538:;
    g_stp64_d(c, 0x14fffu);
L_408a53c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_408a550:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x408a558ull; f_42bd2ec(c);
    c->x[8] = (uint32_t)(0u | 0x30u);
    c->x[8] = (uint64_t)(0ull + c->x[22] * c->x[8]);
    c->x[8] = (uint64_t)(c->x[21] + c->x[8]);
    g_ld64_u(c, 0x1100u);
    g_st64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_408a57c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x408a57cu);
L_408a57c:;
    c->x[8] = (uint32_t)(0u | 0x30u);
    c->x[8] = (uint64_t)(0ull + c->x[22] * c->x[8]);
    c->x[8] = (uint64_t)(c->x[21] + c->x[8]);
    g_ld64_u(c, 0x1508u);
    g_st64_u(c, 0x668u);
    __asm__ volatile("" ::: "memory"); goto L_408a53c;
}
void f_408a594(Cpu *c) {
    FN_ENTER(0x408a594ull);
L_408a594:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x46be650u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x8260u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x408a5d0ull; f_42c212c(c);
    g_addi64(c, 0x38260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x2a74u);
    c->x[30] = 0x408a5e4ull; f_42c212c(c);
    g_addsub_is(c, 0x2a9fu);
    if (COND_LT(c)) { goto L_408a62c; }
    c->x[9] = (uint32_t)(0u | 0x30u);
    c->x[9] = (uint64_t)(c->x[21] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[20] * (int64_t)(int32_t)(uint32_t)c->x[9]));
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[20] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[20] & 0xffffffffull));
    c->x[10] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x1108u);
    g_addi64(c, 0x18529u);
L_408a604:;
    g_stp64_d(c, 0xff27eau);
    g_addi64(c, 0x1852au);
    g_stp64_d(c, 0xfb254au);
    g_addi64(c, 0x1508u);
    g_stp64_d(c, 0x327ffu);
    g_addi64(c, 0x30529u);
    g_addsub_is(c, 0x2d1fu);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_408a604; }
    g_addi64(c, 0x18128u);
    goto L_408a630;
L_408a62c:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_408a630:;
    g_st64_u(c, 0x1a68u);
    g_st64_u(c, 0x2e68u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_408a648(Cpu *c) {
    FN_ENTER(0x408a648ull);
L_408a648:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x408a664u);
    if (c->x[0] == 0) { goto L_408a690; }
    g_ld64_r(c, 9, 0x46bed18u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1008u);
    g_addi64(c, 0x10128u);
    g_addi64(c, 0x70129u);
    g_stp64_d(c, 0x10128u);
    g_addi64(c, 0x20008u);
    g_stp64_d(c, 0x70113u);
    g_st64_u(c, 0x1408u);
L_408a690:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_408a69c(Cpu *c) {
    FN_ENTER(0x408a69cull);
L_408a69c:;
    g_addi64(c, 0x10000u);
    TAIL_CALL(f_42be03c(c));
}
void f_408a6a4(Cpu *c) {
    FN_ENTER(0x408a6a4ull);
L_408a6a4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10260u);
    c->x[30] = 0x408a6bcull; f_42c797c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_408a6e8; }
    g_ld64_u(c, 0xe74u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x408a6ccull; f_42cd49c(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x502u);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 2));
L_408a6e8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_408a6f4(Cpu *c) {
    FN_ENTER(0x408a6f4ull);
L_408a6f4:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_408a6fc(Cpu *c) {
    FN_ENTER(0x408a6fcull);
L_408a6fc:;
    g_addi64(c, 0x8000u);
    return;
}
void f_408a704(Cpu *c) {
    FN_ENTER(0x408a704ull);
L_408a704:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(c->x[2] & 0xffffffffull);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0xc3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x408a72cull; f_42c4c3c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_408a738; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_408a74c;
L_408a738:;
    g_ld16_u(c, 0x1be8u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_st16_u(c, 0x12a8u);
    c->x[30] = 0x408a74cull; f_42c994c(c);
L_408a74c:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_408a760(Cpu *c) {
    FN_ENTER(0x408a760ull);
L_408a760:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x33u);
    rt_blr(c, 8, 0x408a784u);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x408a794ull; f_42c716c(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x408a7acu);
    c->x[0] = (uint64_t)(c->x[19] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_408a7c0(Cpu *c) {
    FN_ENTER(0x408a7c0ull);
L_408a7c0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x43e9u);
    c->x[9] = (uint64_t)(0x468e000ull);
    g_mov64(c, 0x8u);
    g_st32_u(c, 0x17e1u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x658129u);
    g_addi64(c, 0x1012au);
    g_addi64(c, 0x70129u);
    g_mov64(c, 0x101u);
    g_st8_u(c, 0x47ffu);
    g_st64_u(c, 0x7eau);
    g_st64_u(c, 0xfe9u);
    c->x[30] = 0x408a804ull; f_408ade4(c);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x303ffu);
    return;
}
void f_408a814(Cpu *c) {
    FN_ENTER(0x408a814ull);
L_408a814:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x43e9u);
    c->x[9] = (uint64_t)(0x468e000ull);
    g_mov64(c, 0x8u);
    g_st32_u(c, 0x17e1u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x658129u);
    g_addi64(c, 0x1012au);
    g_addi64(c, 0x70129u);
    g_mov64(c, 0x101u);
    g_st8_u(c, 0x47ffu);
    g_st64_u(c, 0x7eau);
    g_st64_u(c, 0xfe9u);
    c->x[30] = 0x408a858ull; f_408aa08(c);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x303ffu);
    return;
}
void f_408a868(Cpu *c) {
    FN_ENTER(0x408a868ull);
L_408a868:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x43e8u);
    c->x[8] = 0x468e658ull;
    g_mov64(c, 0x13u);
    g_st32_u(c, 0x17e1u);
    g_addi64(c, 0x187a1u);
    g_addi64(c, 0x70115u);
    g_addi64(c, 0x10114u);
    g_addi64(c, 0x83e0u);
    g_ldst_s(c, 0x1e80bbfu);
    g_ldst_s(c, 0x1ec03bfu);
    g_st8_u(c, 0x47ffu);
    g_st64_u(c, 0x7f4u);
    g_st64_u(c, 0xff5u);
    c->x[30] = 0x408a8bcull; f_408ac84(c);
    g_st64_u(c, 0x7f4u);
    g_st64_u(c, 0xff5u);
    g_st8_u(c, 0x43ffu);
    if ((uint32_t)c->x[0] == 0) { goto L_408a8e4; }
    g_ldst_s(c, 0x1ec13a8u);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    if ((uint32_t)c->x[8] == 0) { goto L_408a900; }
    g_ldst_s(c, 0x1e81ba0u);
    c->x[30] = 0x408a8e0ull; f_42cae8c(c);
    goto L_408a900;
L_408a8e4:;
    g_ldst_s(c, 0x1ec13a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_408a918; }
    g_ldst_s(c, 0x1e81ba8u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x268u);
    g_ldst_s(c, 0x1ec03bfu);
    g_ldst_s(c, 0x1e80bbfu);
L_408a900:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
L_408a918:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x408a930ull; f_42c293c(c);
    TAIL_CALL(f_408a930(c));
}
void f_408a930(Cpu *c) {
    FN_ENTER(0x408a930ull);
L_408a930:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x43e8u);
    c->x[8] = 0x468e658ull;
    g_mov64(c, 0x13u);
    g_st32_u(c, 0x17e1u);
    g_addi64(c, 0x187a1u);
    g_addi64(c, 0x70115u);
    g_addi64(c, 0x10114u);
    g_addi64(c, 0x83e0u);
    g_ldst_s(c, 0x1e80bbfu);
    g_ldst_s(c, 0x1ec03bfu);
    g_st8_u(c, 0x47ffu);
    g_st64_u(c, 0x7f4u);
    g_st64_u(c, 0xff5u);
    c->x[30] = 0x408a984ull; f_408aef0(c);
    g_st64_u(c, 0x7f4u);
    g_st64_u(c, 0xff5u);
    g_st8_u(c, 0x43ffu);
    if ((uint32_t)c->x[0] == 0) { goto L_408a9ac; }
    g_ldst_s(c, 0x1ec13a8u);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    if ((uint32_t)c->x[8] == 0) { goto L_408a9c8; }
    g_ldst_s(c, 0x1e81ba0u);
    c->x[30] = 0x408a9a8ull; f_42cae8c(c);
    goto L_408a9c8;
L_408a9ac:;
    g_ldst_s(c, 0x1ec13a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_408a9e0; }
    g_ldst_s(c, 0x1e81ba8u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x268u);
    g_ldst_s(c, 0x1ec03bfu);
    g_ldst_s(c, 0x1e80bbfu);
L_408a9c8:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
L_408a9e0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x408a9f8ull; f_42c293c(c);
    TAIL_CALL(f_408a9f8(c));
}
void f_408a9f8(Cpu *c) {
    FN_ENTER(0x408a9f8ull);
L_408a9f8:;
    return;
}
void f_408a9fc(Cpu *c) {
    FN_ENTER(0x408a9fcull);
L_408a9fc:;
    return;
}
void f_408aa00(Cpu *c) {
    FN_ENTER(0x408aa00ull);
L_408aa00:;
    g_addi64(c, 0x10000u);
    return;
}
void f_408aa08(Cpu *c) {
    FN_ENTER(0x408aa08ull);
L_408aa08:;
    g_addi64(c, 0xd07ffu);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    c->x[20] = (uint32_t)(0x5u);
    g_csel(c, 0x823e8u);
    g_st32_u(c, 0xbf4u);
    g_ld32_u(c, 0x508u);
    g_st32_u(c, 0xfe8u);
    c->x[30] = 0x408aa3cull; f_42bf2bc(c);
    g_addi64(c, 0x8008u);
    g_stp64_d(c, 0x57d00u);
    c->x[8] = (uint32_t)(0u | 0x8u);
    g_stp32_d(c, 0x10114u);
    g_ld64_u(c, 0xfe8u);
    c->x[9] = 0x4566824ull;
    g_st64_u(c, 0x47ffu);
    g_ldp64_d(c, 0x1252au);
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x1212au);
    g_ld64_u(c, 0xbf4u);
    g_ld32_u(c, 0xfe0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x408aa80ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_408aae8; }
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x18100u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x408aa94ull; f_42c83cc(c);
    g_lds_u(c, 0x18087e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x202d1fu);
    if (COND_CS(c)) { goto L_408aafc; }
    g_ld64_u(c, 0x13e8u);
    g_lds_u(c, 0x1807fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_408aae0; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_408aae8; }
    g_ld32_u(c, 0x1108u);
    g_st32_u(c, 0x268u);
    goto L_408aae8;
L_408aae0:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_408aae8:;
    g_ldp64_d(c, 0x317fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
L_408aafc:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x408ab14ull; f_42c293c(c);
    TAIL_CALL(f_408ab14(c));
}
