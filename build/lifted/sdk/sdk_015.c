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
void f_40f9bf0(Cpu *c);
void f_40fc994(Cpu *c);
void f_40fe034(Cpu *c);
void f_40fe8bc(Cpu *c);
void f_4100af4(Cpu *c);
void f_4100b2c(Cpu *c);
void f_4100b64(Cpu *c);
void f_4100b9c(Cpu *c);
void f_4100bd4(Cpu *c);
void f_4100d6c(Cpu *c);
void f_4100da8(Cpu *c);
void f_4100de4(Cpu *c);
void f_4100e20(Cpu *c);
void f_4100e7c(Cpu *c);
void f_4100f94(Cpu *c);
void f_4101110(Cpu *c);
void f_4101120(Cpu *c);
void f_41012b8(Cpu *c);
void f_41012fc(Cpu *c);
void f_41013e0(Cpu *c);
void f_4101764(Cpu *c);
void f_4101ae8(Cpu *c);
void f_4101c40(Cpu *c);
void f_4101d40(Cpu *c);
void f_4101ec0(Cpu *c);
void f_41020d8(Cpu *c);
void f_4102214(Cpu *c);
void f_4103458(Cpu *c);
void f_41034f0(Cpu *c);
void f_4103584(Cpu *c);
void f_410361c(Cpu *c);
void f_4103788(Cpu *c);
void f_4103848(Cpu *c);
void f_4103958(Cpu *c);
void f_4103ba8(Cpu *c);
void f_4103d78(Cpu *c);
void f_4103f48(Cpu *c);
void f_41047c4(Cpu *c);
void f_41049ac(Cpu *c);
void f_4104ff0(Cpu *c);
void f_4105b18(Cpu *c);
void f_4105c58(Cpu *c);
void f_4105f80(Cpu *c);
void f_41060d8(Cpu *c);
void f_4106284(Cpu *c);
void f_4106430(Cpu *c);
void f_4106578(Cpu *c);
void f_41066c0(Cpu *c);
void f_4106808(Cpu *c);
void f_4106950(Cpu *c);
void f_4106e94(Cpu *c);
void f_4106ffc(Cpu *c);
void f_4107260(Cpu *c);
void f_41073ec(Cpu *c);
void f_4107534(Cpu *c);
void f_4107674(Cpu *c);
void f_41077d8(Cpu *c);
void f_4107930(Cpu *c);
void f_4107b40(Cpu *c);
void f_4107cb4(Cpu *c);
void f_41081f8(Cpu *c);
void f_4108bb8(Cpu *c);
void f_4108f9c(Cpu *c);
void f_410929c(Cpu *c);
void f_4109440(Cpu *c);
void f_410967c(Cpu *c);
void f_410995c(Cpu *c);
void f_4109e34(Cpu *c);
void f_410a080(Cpu *c);
void f_410a1e0(Cpu *c);
void f_410a428(Cpu *c);
void f_410a580(Cpu *c);
void f_410a6d4(Cpu *c);
void f_410a830(Cpu *c);
void f_410a974(Cpu *c);
void f_410acb4(Cpu *c);
void f_410ae14(Cpu *c);
void f_410b620(Cpu *c);
void f_410b88c(Cpu *c);
void f_410ba70(Cpu *c);
void f_410bba0(Cpu *c);
void f_410be50(Cpu *c);
void f_42bbf7c(Cpu *c);
void f_42bc27c(Cpu *c);
void f_42bc40c(Cpu *c);
void f_42bc47c(Cpu *c);
void f_42bc4cc(Cpu *c);
void f_42bc58c(Cpu *c);
void f_42bc6fc(Cpu *c);
void f_42bc7ec(Cpu *c);
void f_42bc88c(Cpu *c);
void f_42bc90c(Cpu *c);
void f_42bc9dc(Cpu *c);
void f_42bcabc(Cpu *c);
void f_42bcaec(Cpu *c);
void f_42bcb7c(Cpu *c);
void f_42bcb8c(Cpu *c);
void f_42bcd1c(Cpu *c);
void f_42bceec(Cpu *c);
void f_42bcf6c(Cpu *c);
void f_42bd1dc(Cpu *c);
void f_42bd20c(Cpu *c);
void f_42bd2ec(Cpu *c);
void f_42bd34c(Cpu *c);
void f_42bd4ac(Cpu *c);
void f_42bd4bc(Cpu *c);
void f_42bd54c(Cpu *c);
void f_42bd80c(Cpu *c);
void f_42bd8ac(Cpu *c);
void f_42bd9dc(Cpu *c);
void f_42bdc1c(Cpu *c);
void f_42bde6c(Cpu *c);
void f_42bdeac(Cpu *c);
void f_42be03c(Cpu *c);
void f_42be34c(Cpu *c);
void f_42be6dc(Cpu *c);
void f_42be8dc(Cpu *c);
void f_42be9ec(Cpu *c);
void f_42bec1c(Cpu *c);
void f_42becfc(Cpu *c);
void f_42bef1c(Cpu *c);
void f_42bf03c(Cpu *c);
void f_42bf2ac(Cpu *c);
void f_42bf2bc(Cpu *c);
void f_42bf3ec(Cpu *c);
void f_42bf59c(Cpu *c);
void f_42bf9ec(Cpu *c);
void f_42bfa1c(Cpu *c);
void f_42bff9c(Cpu *c);
void f_42c016c(Cpu *c);
void f_42c01cc(Cpu *c);
void f_42c03bc(Cpu *c);
void f_42c052c(Cpu *c);
void f_42c054c(Cpu *c);
void f_42c061c(Cpu *c);
void f_42c0bcc(Cpu *c);
void f_42c0c6c(Cpu *c);
void f_42c0e4c(Cpu *c);
void f_42c0e7c(Cpu *c);
void f_42c0fdc(Cpu *c);
void f_42c12bc(Cpu *c);
void f_42c133c(Cpu *c);
void f_42c14bc(Cpu *c);
void f_42c14dc(Cpu *c);
void f_42c15cc(Cpu *c);
void f_42c17ac(Cpu *c);
void f_42c1aac(Cpu *c);
void f_42c1bcc(Cpu *c);
void f_42c1cec(Cpu *c);
void f_42c1d5c(Cpu *c);
void f_42c1dcc(Cpu *c);
void f_42c1e2c(Cpu *c);
void f_42c207c(Cpu *c);
void f_42c212c(Cpu *c);
void f_42c216c(Cpu *c);
void f_42c225c(Cpu *c);
void f_42c22cc(Cpu *c);
void f_42c24cc(Cpu *c);
void f_42c271c(Cpu *c);
void f_42c274c(Cpu *c);
void f_42c286c(Cpu *c);
void f_42c293c(Cpu *c);
void f_42c297c(Cpu *c);
void f_42c2a3c(Cpu *c);
void f_42c2c1c(Cpu *c);
void f_42c2e4c(Cpu *c);
void f_42c2eec(Cpu *c);
void f_42c323c(Cpu *c);
void f_42c328c(Cpu *c);
void f_42c351c(Cpu *c);
void f_42c360c(Cpu *c);
void f_42c370c(Cpu *c);
void f_42c378c(Cpu *c);
void f_42c38dc(Cpu *c);
void f_42c3c1c(Cpu *c);
void f_42c40ec(Cpu *c);
void f_42c420c(Cpu *c);
void f_42c43bc(Cpu *c);
void f_42c43cc(Cpu *c);
void f_42c44bc(Cpu *c);
void f_42c45ac(Cpu *c);
void f_42c489c(Cpu *c);
void f_42c4a6c(Cpu *c);
void f_42c4acc(Cpu *c);
void f_42c4cbc(Cpu *c);
void f_42c4f7c(Cpu *c);
void f_42c505c(Cpu *c);
void f_42c52bc(Cpu *c);
void f_42c54ec(Cpu *c);
void f_42c558c(Cpu *c);
void f_42c55cc(Cpu *c);
void f_42c566c(Cpu *c);
void f_42c58fc(Cpu *c);
void f_42c596c(Cpu *c);
void f_42c59dc(Cpu *c);
void f_42c5d0c(Cpu *c);
void f_42c5d3c(Cpu *c);
void f_42c5ecc(Cpu *c);
void f_42c5fdc(Cpu *c);
void f_42c610c(Cpu *c);
void f_42c621c(Cpu *c);
void f_42c63dc(Cpu *c);
void f_42c645c(Cpu *c);
void f_42c652c(Cpu *c);
void f_42c653c(Cpu *c);
void f_42c681c(Cpu *c);
void f_42c6a1c(Cpu *c);
void f_42c6dfc(Cpu *c);
void f_42c6f7c(Cpu *c);
void f_42c701c(Cpu *c);
void f_42c736c(Cpu *c);
void f_42c73ac(Cpu *c);
void f_42c73cc(Cpu *c);
void f_42c757c(Cpu *c);
void f_42c76ec(Cpu *c);
void f_42c77bc(Cpu *c);
void f_42c793c(Cpu *c);
void f_42c797c(Cpu *c);
void f_42c79ac(Cpu *c);
void f_42c79fc(Cpu *c);
void f_42c7afc(Cpu *c);
void f_42c7c7c(Cpu *c);
void f_42c7c8c(Cpu *c);
void f_42c7e3c(Cpu *c);
void f_42c7e9c(Cpu *c);
void f_42c7f0c(Cpu *c);
void f_42c802c(Cpu *c);
void f_42c811c(Cpu *c);
void f_42c83cc(Cpu *c);
void f_42c848c(Cpu *c);
void f_42c84fc(Cpu *c);
void f_42c87cc(Cpu *c);
void f_42c885c(Cpu *c);
void f_42c88ac(Cpu *c);
void f_42c891c(Cpu *c);
void f_42c8ebc(Cpu *c);
void f_42c900c(Cpu *c);
void f_42c90fc(Cpu *c);
void f_42c917c(Cpu *c);
void f_42c922c(Cpu *c);
void f_42c94bc(Cpu *c);
void f_42c975c(Cpu *c);
void f_42c9bec(Cpu *c);
void f_42c9c4c(Cpu *c);
void f_42c9f9c(Cpu *c);
void f_42ca0ec(Cpu *c);
void f_42ca45c(Cpu *c);
void f_42ca53c(Cpu *c);
void f_42ca69c(Cpu *c);
void f_42ca84c(Cpu *c);
void f_42ca8fc(Cpu *c);
void f_42ca99c(Cpu *c);
void f_42caa1c(Cpu *c);
void f_42caa7c(Cpu *c);
void f_42cae8c(Cpu *c);
void f_42cae9c(Cpu *c);
void f_42caecc(Cpu *c);
void f_42cb05c(Cpu *c);
void f_42cb20c(Cpu *c);
void f_42cb21c(Cpu *c);
void f_42cb36c(Cpu *c);
void f_42cb58c(Cpu *c);
void f_42cb6ec(Cpu *c);
void f_42cb9bc(Cpu *c);
void f_42cbaec(Cpu *c);
void f_42cbe1c(Cpu *c);
void f_42cbeac(Cpu *c);
void f_42cbf4c(Cpu *c);
void f_42cc0cc(Cpu *c);
void f_42cc0ec(Cpu *c);
void f_42cc1ac(Cpu *c);
void f_42cc1bc(Cpu *c);
void f_42cc27c(Cpu *c);
void f_42cc29c(Cpu *c);
void f_42cc69c(Cpu *c);
void f_42cc87c(Cpu *c);
void f_42cc88c(Cpu *c);
void f_42cc91c(Cpu *c);
void f_42cca8c(Cpu *c);
void f_42ccacc(Cpu *c);
void f_42cccfc(Cpu *c);
void f_42ccd9c(Cpu *c);
void f_42cd73c(Cpu *c);
void f_42cd7ac(Cpu *c);
void f_42cd7fc(Cpu *c);
void f_42cd86c(Cpu *c);
void f_42cdabc(Cpu *c);
void f_42cdb9c(Cpu *c);
void f_42cdcbc(Cpu *c);
void f_42cde3c(Cpu *c);
void f_42cdf2c(Cpu *c);
void f_42ce0cc(Cpu *c);
void f_42ce13c(Cpu *c);
void f_42ce31c(Cpu *c);
void f_42ce3ec(Cpu *c);
void f_42ce4ac(Cpu *c);
void f_42ce67c(Cpu *c);
void f_40f8754(Cpu *c) {
    FN_ENTER(0x40f8754ull);
L_40f8754:;
    g_ld32_u(c, 0x3e8u);
    c->x[9] = (uint32_t)(0xbb80u);
    c->x[13] = (uint32_t)(sdiv32((uint32_t)c->x[9], (uint32_t)c->x[8]));
    g_addsub_is(c, 0x28dfu);
    c->x[8] = (uint32_t)(sdiv32((uint32_t)c->x[4], (uint32_t)c->x[13]));
    if (COND_NE(c)) { goto L_40f87d0; }
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_40f8844; }
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[3] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[3] & 0xffffu));
    c->x[10] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[2] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[2] & 0xffffu));
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[13] >> 31) & 1)) & 0xfffffffe00000000ull) | (ROR64(c->x[13], 63) & 0x1fffffffeull));
    c->x[12] = (uint32_t)(0u | 0x7fffu);
    c->x[13] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_mov64(c, 0x2eu);
    g_mov64(c, 0xfu);
L_40f8790:;
    g_lds_u(c, 0x4000f0u);
    c->x[7] = (uint64_t)(c->x[7] + c->x[11]);
    c->x[16] = (uint32_t)(0u + (uint32_t)c->x[16] * (uint32_t)c->x[16]);
    c->x[16] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[16] >> 30) & 1)) & 0xffff0000u) | (ROR32((uint32_t)c->x[16], 15) & 0xffffu));
    c->x[17] = (uint32_t)(0u + (uint32_t)c->x[16] * (uint32_t)c->x[9]);
    c->x[16] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[16]);
    c->x[16] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[16] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[16] & 0xffffu));
    c->x[16] = (uint32_t)((uint32_t)c->x[17] + (uint32_t)c->x[16] * (uint32_t)c->x[10]);
    c->x[16] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[16] >> 30) & 1)) & 0xffff0000u) | (ROR32((uint32_t)c->x[16], 15) & 0xffffu));
    g_ldst_s(c, 0x275f1u);
    c->x[16] = (uint32_t)(0u + (uint32_t)c->x[16] * (uint32_t)c->x[17]);
    c->x[16] = (uint32_t)(ROR32((uint32_t)c->x[16], 15) & 0x1ffffu);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] - 0x1u);
    g_ldst_s(c, 0x245d0u);
    if ((uint32_t)c->x[13] != 0) { __asm__ volatile("" ::: "memory"); goto L_40f8790; }
    goto L_40f8844;
L_40f87d0:;
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_40f8844; }
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[3] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[3] & 0xffffu));
    c->x[10] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[2] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[2] & 0xffffu));
    g_addi64(c, 0x200bu);
    g_addi64(c, 0x202cu);
    c->x[13] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[13] >> 31) & 1)) & 0xfffffffe00000000ull) | (ROR64(c->x[13], 63) & 0x1fffffffeull));
    c->x[14] = (uint32_t)(0u | 0x7fffu);
    c->x[15] = (uint32_t)(0u | (uint32_t)c->x[8]);
L_40f87f4:;
    g_lds_u(c, 0x4000f0u);
    c->x[7] = (uint64_t)(c->x[7] + c->x[13]);
    c->x[16] = (uint32_t)(0u + (uint32_t)c->x[16] * (uint32_t)c->x[16]);
    c->x[16] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[16] >> 30) & 1)) & 0xffff0000u) | (ROR32((uint32_t)c->x[16], 15) & 0xffffu));
    c->x[17] = (uint32_t)(0u + (uint32_t)c->x[16] * (uint32_t)c->x[9]);
    c->x[16] = (uint32_t)((uint32_t)c->x[14] - (uint32_t)c->x[16]);
    c->x[16] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[16] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[16] & 0xffffu));
    c->x[16] = (uint32_t)((uint32_t)c->x[17] + (uint32_t)c->x[16] * (uint32_t)c->x[10]);
    g_ldst_s(c, 0x1fe3571u);
    c->x[16] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[16] >> 30) & 1)) & 0xffff0000u) | (ROR32((uint32_t)c->x[16], 15) & 0xffffu));
    c->x[17] = (uint32_t)(0u + (uint32_t)c->x[16] * (uint32_t)c->x[17]);
    c->x[17] = (uint32_t)(ROR32((uint32_t)c->x[17], 15) & 0x1ffffu);
    g_ldst_s(c, 0x1fe0591u);
    g_lds_u(c, 0x400171u);
    g_addi64(c, 0x416bu);
    c->x[16] = (uint32_t)(0u + (uint32_t)c->x[16] * (uint32_t)c->x[17]);
    c->x[16] = (uint32_t)(ROR32((uint32_t)c->x[16], 15) & 0x1ffffu);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] - 0x1u);
    g_ldst_s(c, 0x44590u);
    if ((uint32_t)c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_40f87f4; }
L_40f8844:;
    g_addsub_rs(c, 0x1151fu);
    if (COND_GE(c)) { goto L_40f88fc; }
    c->x[13] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[15] = (uint32_t)(0u + (uint32_t)c->x[8] * (uint32_t)c->x[6]);
    c->x[12] = (uint32_t)((uint32_t)c->x[5] - (uint32_t)c->x[8]);
    c->x[13] = (uint32_t)(0u + (uint32_t)c->x[6] * (uint32_t)c->x[13]);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] & 0x1u);
    c->x[14] = (uint32_t)(ROR32((uint32_t)c->x[6], 31) & 0xfffffffeu);
    c->x[9] = (uint32_t)(0u | 0u);
    c->x[10] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[3] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[3] & 0xffffu));
    c->x[11] = (uint32_t)((uint32_t)c->x[5] - 0x1u);
    c->x[15] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[15] >> 31) & 1)) & 0xfffffffe00000000ull) | (ROR64(c->x[15], 63) & 0x1fffffffeull));
    c->x[16] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[14] >> 31) & 1)) & 0xfffffffe00000000ull) | (ROR64(c->x[14], 63) & 0x1fffffffeull));
    c->x[17] = (uint32_t)((uint32_t)c->x[5] - (uint32_t)c->x[12]);
L_40f887c:;
    g_addsub_rs(c, 0x1217fu);
    c->x[18] = (uint32_t)(0u | (uint32_t)c->x[8]);
    if (COND_EQ(c)) { goto L_40f88cc; }
    g_mov64(c, 0x1e2u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[13]);
    c->x[18] = (uint32_t)(0u | (uint32_t)c->x[8]);
L_40f8894:;
    g_ldst_x(c, 0x1e8804u);
    c->x[4] = (uint32_t)(0u + (uint32_t)c->x[4] * (uint32_t)c->x[10]);
    c->x[4] = (uint32_t)(ROR32((uint32_t)c->x[4], 15) & 0x1ffffu);
    c->x[5] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[3] >> 31) & 1)) & 0xfffffffe00000000ull) | (ROR64(c->x[3], 63) & 0x1fffffffeull));
    c->x[18] = (uint32_t)((uint32_t)c->x[18] + 0x2u);
    g_ldst_x(c, 0x188824u);
    c->x[3] = (uint32_t)((uint32_t)c->x[3] + (uint32_t)c->x[14]);
    g_ldst_x(c, 0x1e9404u);
    c->x[4] = (uint32_t)(0u + (uint32_t)c->x[4] * (uint32_t)c->x[10]);
    g_addsub_rs(c, 0x14a3fu);
    c->x[4] = (uint32_t)(ROR32((uint32_t)c->x[4], 15) & 0x1ffffu);
    c->x[2] = (uint64_t)(c->x[2] + c->x[16]);
    g_ldst_x(c, 0x189424u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_40f8894; }
L_40f88cc:;
    if ((uint32_t)c->x[12] == 0) { goto L_40f88e8; }
    c->x[18] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[18] * (uint32_t)c->x[6]);
    c->x[18] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[18] >> 31) & 1)) & 0xfffffffe00000000ull) | (ROR64(c->x[18], 63) & 0x1fffffffeull));
    g_ldst_x(c, 0x1ec802u);
    c->x[2] = (uint32_t)(0u + (uint32_t)c->x[2] * (uint32_t)c->x[10]);
    c->x[2] = (uint32_t)(ROR32((uint32_t)c->x[2], 15) & 0x1ffffu);
    g_ldst_x(c, 0x18c822u);
L_40f88e8:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + 0x1u);
    g_addi64(c, 0x21efu);
    g_addsub_rs(c, 0x1193fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_40f887c; }
L_40f88fc:;
    return;
}
void f_40f8900(Cpu *c) {
    FN_ENTER(0x40f8900ull);
L_40f8900:;
    g_addi64(c, 0x907ffu);
    v_st_u(c, 0x8feau);
    v_stp_p(c, 0x2b7d09u);
    g_st64_u(c, 0x1ffbu);
    g_stp64_d(c, 0x117f3au);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x17u);
    g_lds_u(c, 0x18002e8u);
    g_ld32_u(c, 0x66e0u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x75u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x36u);
    c->x[24] = (uint64_t)(c->x[23] + c->x[8]);
    c->x[30] = 0x40f894cull; f_42c58fc(c);
    g_ld64_r(c, 26, 0x46bf048u);
    c->x[0] = (uint64_t)(c->x[24] + (uint64_t)(int64_t)(int32_t)c->x[0]);
    g_st64_u(c, 0x340u);
    if (c->x[0] != 0) { goto L_40f8968; }
    c->x[0] = (uint32_t)(0u | 0x2000000u);
    c->x[30] = 0x40f8968ull; f_42c052c(c);
L_40f8968:;
    g_st64_u(c, 0x340u);
    g_ldp32_d(c, 0x315c48u);
    g_addsub_is(c, 0x100691fu);
    if (COND_NE(c)) { goto L_40f8980; }
    c->x[7] = (uint32_t)(0u | 0u);
    goto L_40f8984;
L_40f8980:;
    g_ld32_u(c, 0x6ae7u);
L_40f8984:;
    g_lds_u(c, 0x18086f8u);
    c->x[25] = (uint32_t)(0x51eb0000u);
    c->x[25] = (uint32_t)(((uint32_t)c->x[25] & 0xffff0000u) | 0x851fu);
    c->x[8] = (uint64_t)(0ull + c->x[24] * c->x[25]);
    g_ld64_u(c, 0x4ae9u);
    c->x[10] = (uint32_t)(0x1392u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40f8a10; }
    c->x[11] = (uint64_t)(ROR64(c->x[8], 63) & 0x1ull);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xfffffffffc000000ull) | (ROR64(c->x[8], 38) & 0x3ffffffull));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[11]);
    g_addsub_rs(c, 0x1511fu);
    if (COND_GT(c)) { goto L_40f8a10; }
    c->x[8] = (uint32_t)(0x2354u);
    c->x[6] = (uint64_t)(c->x[23] + c->x[8]);
    g_ld64_r(c, 8, 0x46bdf78u);
    c->x[4] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_st64_u(c, 0x3e8u);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40f89e4ull; f_42c38dc(c);
    c->x[8] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[24] * (int64_t)(int32_t)(uint32_t)c->x[25]));
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 63) & 0x1ull);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)((int32_t)(uint32_t)c->x[9] >> 7));
L_40f89f4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[0] & 31));
    c->x[0] = (uint32_t)((uint32_t)c->x[0] - 0x1u);
    g_addsub_rs(c, 0x1511fu);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_40f89f4; }
    g_ld64_u(c, 0x340u);
    g_ld32_u(c, 0x66e2u);
    goto L_40f8aec;
L_40f8a10:;
    c->x[8] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[24] * (int64_t)(int32_t)(uint32_t)c->x[25]));
    c->x[11] = (uint64_t)(ROR64(c->x[8], 63) & 0x1ull);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xfffffffffe000000ull) | (ROR64(c->x[8], 39) & 0x1ffffffull));
    c->x[11] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[11]);
    g_addsub_rs(c, 0x1517fu);
    if (COND_GT(c)) { goto L_40f8ae8; }
    c->x[8] = (uint32_t)(0x1388u);
    g_addsub_rs(c, 0x1213fu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[20]);
    if (COND_EQ(c)) { goto L_40f8a8c; }
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40f8a54; }
    c->x[8] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[24] * (int64_t)(int32_t)(uint32_t)c->x[25]));
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0x1ull);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xfffffffff0000000ull) | (ROR64(c->x[8], 36) & 0xfffffffull));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    goto L_40f8a84;
L_40f8a54:;
    c->x[8] = (uint32_t)(0xffffec77u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    g_addsub_is(c, 0xa91fu);
    if (COND_HI(c)) { goto L_40f8ae8; }
    c->x[9] = (uint32_t)((uint32_t)c->x[24] + ((uint32_t)c->x[24] << 1));
    c->x[9] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[9] * (int64_t)(int32_t)(uint32_t)c->x[25]));
    c->x[10] = (uint64_t)(ROR64(c->x[9], 63) & 0x1ull);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xfffffffff0000000ull) | (ROR64(c->x[9], 36) & 0xfffffffull));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    c->x[8] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[8] & 31));
    g_addsub_rs(c, 0x1213fu);
    g_csel(c, 0x5a128u);
L_40f8a84:;
    g_addsub_rs(c, 0x1511fu);
    if (COND_GT(c)) { goto L_40f8ae8; }
L_40f8a8c:;
    c->x[9] = (uint32_t)(0x190u);
    c->x[10] = (uint32_t)(0u + (uint32_t)c->x[8] * (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)(0xc8u);
    c->x[11] = (uint32_t)(0x64u);
    c->x[11] = (uint32_t)(0u + (uint32_t)c->x[8] * (uint32_t)c->x[11]);
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[8] * (uint32_t)c->x[9]);
    g_addsub_rs(c, 0x1617fu);
    if (COND_EQ(c)) { goto L_40f8aec; }
    g_addsub_rs(c, 0x1615fu);
    if (COND_EQ(c)) { goto L_40f8aec; }
    g_addsub_rs(c, 0x1613fu);
    if (COND_EQ(c)) { goto L_40f8aec; }
    c->x[9] = (uint32_t)(0x32u);
    c->x[10] = (uint32_t)(0u + (uint32_t)c->x[8] * (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)(0x19u);
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[8] * (uint32_t)c->x[9]);
    c->x[11] = (uint32_t)((uint32_t)c->x[24] + ((uint32_t)c->x[24] << 1));
    g_addsub_rs(c, 0x12d5fu);
    if (COND_EQ(c)) { goto L_40f8aec; }
    g_addsub_rs(c, 0x1615fu);
    if (COND_EQ(c)) { goto L_40f8aec; }
    g_addsub_rs(c, 0x1613fu);
    if (COND_EQ(c)) { goto L_40f8aec; }
L_40f8ae8:;
    c->x[8] = (uint32_t)(0xffffffffu);
L_40f8aec:;
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x157d18u);
    c->x[8] = (uint64_t)(c->x[0] & 0x1ull);
    c->x[25] = (uint64_t)(c->x[0] + c->x[8]);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[2] * (uint32_t)c->x[24]);
    c->x[9] = (uint64_t)(c->x[25] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 1));
    g_st64_u(c, 0x349u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_40f8b5c; }
    c->x[8] = (uint64_t)(0x4581000ull);
    v_ld_u(c, 0x498908u);
    c->x[8] = (uint64_t)(0x4581000ull);
    v_ld_u(c, 0x49a909u);
    c->x[8] = (uint64_t)(0x4581000ull);
    v_ld_u(c, 0x49c90au);
    c->x[27] = (uint64_t)(0ull | 0ull);
L_40f8b2c:;
    v_ld(c, 2, 0, c->x[22] + (c->x[27] << 2));
    fp_op_p(c, 0x2000u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x2400u | ((uint32_t)FOP_MAXNM << 15));
    fp_op_p(c, 0x2800u | ((uint32_t)FOP_MINNM << 15));
    fp_dp1_p(c, 0x1000u);
    c->x[30] = 0x40f8b44ull; f_42c802c(c);
    g_ldst_x(c, 0x58ef20u);
    g_ld32_u(c, 0x66e2u);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[2] * (uint32_t)c->x[24]);
    g_addi64(c, 0x137bu);
    (void)(subs64(c, c->x[27], (uint64_t)((uint64_t)(int64_t)(int32_t)c->x[8])));
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_40f8b2c; }
L_40f8b5c:;
    g_ld64_r(c, 8, 0x46bdf78u);
    g_st32_u(c, 0x13e2u);
    c->x[9] = (uint32_t)(0u | 0xfffffffeu);
    c->x[5] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x321u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_mov64(c, 0x2a3u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_mov64(c, 0x2c6u);
    g_st32_u(c, 0x3ffu);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_st32_u(c, 0xbe9u);
    g_st64_u(c, 0xfe8u);
    c->x[30] = 0x40f8b9cull; f_42be8dc(c);
    v_ldp_p(c, 0x2b7d09u);
    v_ld_u(c, 0x8feau);
    g_st64_u(c, 0x35fu);
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ld64_u(c, 0x1ffbu);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_ldp64_d(c, 0x117f3au);
    g_addi64(c, 0x903ffu);
    return;
}
void f_40f8bc8(Cpu *c) {
    FN_ENTER(0x40f8bc8ull);
L_40f8bc8:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x17u);
    g_lds_u(c, 0x18002e8u);
    g_ld32_u(c, 0x66e0u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x75u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x36u);
    c->x[24] = (uint64_t)(c->x[23] + c->x[8]);
    c->x[30] = 0x40f8c08ull; f_42c58fc(c);
    g_ld64_r(c, 25, 0x46bf048u);
    c->x[8] = (uint64_t)(c->x[24] + (uint64_t)(int64_t)(int32_t)c->x[0]);
    g_st64_u(c, 0x328u);
    g_ldp32_d(c, 0x315c48u);
    g_addsub_is(c, 0x100691fu);
    if (COND_NE(c)) { goto L_40f8c2c; }
    c->x[7] = (uint32_t)(0u | 0u);
    goto L_40f8c30;
L_40f8c2c:;
    g_ld32_u(c, 0x6ae7u);
L_40f8c30:;
    g_lds_u(c, 0x18086f8u);
    c->x[26] = (uint32_t)(0x51eb0000u);
    c->x[26] = (uint32_t)(((uint32_t)c->x[26] & 0xffff0000u) | 0x851fu);
    c->x[8] = (uint64_t)(0ull + c->x[24] * c->x[26]);
    g_ld64_u(c, 0x4ae9u);
    c->x[10] = (uint32_t)(0x1392u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40f8cb8; }
    c->x[11] = (uint64_t)(ROR64(c->x[8], 63) & 0x1ull);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xfffffffffc000000ull) | (ROR64(c->x[8], 38) & 0x3ffffffull));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[11]);
    g_addsub_rs(c, 0x1511fu);
    if (COND_GT(c)) { goto L_40f8cb8; }
    c->x[8] = (uint32_t)(0x2354u);
    c->x[6] = (uint64_t)(c->x[23] + c->x[8]);
    g_ld64_r(c, 8, 0x46be300u);
    c->x[4] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_st64_u(c, 0x3e8u);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40f8c90ull; f_42c38dc(c);
    c->x[8] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[24] * (int64_t)(int32_t)(uint32_t)c->x[26]));
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 63) & 0x1ull);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)((int32_t)(uint32_t)c->x[9] >> 7));
L_40f8ca0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[0] & 31));
    c->x[0] = (uint32_t)((uint32_t)c->x[0] - 0x1u);
    g_addsub_rs(c, 0x1511fu);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_40f8ca0; }
    g_ld32_u(c, 0x66e2u);
    goto L_40f8d94;
L_40f8cb8:;
    c->x[8] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[24] * (int64_t)(int32_t)(uint32_t)c->x[26]));
    c->x[11] = (uint64_t)(ROR64(c->x[8], 63) & 0x1ull);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xfffffffffe000000ull) | (ROR64(c->x[8], 39) & 0x1ffffffull));
    c->x[11] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[11]);
    g_addsub_rs(c, 0x1517fu);
    if (COND_GT(c)) { goto L_40f8d90; }
    c->x[8] = (uint32_t)(0x1388u);
    g_addsub_rs(c, 0x1213fu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[20]);
    if (COND_EQ(c)) { goto L_40f8d34; }
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40f8cfc; }
    c->x[8] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[24] * (int64_t)(int32_t)(uint32_t)c->x[26]));
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0x1ull);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xfffffffff0000000ull) | (ROR64(c->x[8], 36) & 0xfffffffull));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    goto L_40f8d2c;
L_40f8cfc:;
    c->x[8] = (uint32_t)(0xffffec77u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    g_addsub_is(c, 0xa91fu);
    if (COND_HI(c)) { goto L_40f8d90; }
    c->x[9] = (uint32_t)((uint32_t)c->x[24] + ((uint32_t)c->x[24] << 1));
    c->x[9] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[9] * (int64_t)(int32_t)(uint32_t)c->x[26]));
    c->x[10] = (uint64_t)(ROR64(c->x[9], 63) & 0x1ull);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xfffffffff0000000ull) | (ROR64(c->x[9], 36) & 0xfffffffull));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    c->x[8] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[8] & 31));
    g_addsub_rs(c, 0x1213fu);
    g_csel(c, 0x5a128u);
L_40f8d2c:;
    g_addsub_rs(c, 0x1511fu);
    if (COND_GT(c)) { goto L_40f8d90; }
L_40f8d34:;
    c->x[9] = (uint32_t)(0x190u);
    c->x[10] = (uint32_t)(0u + (uint32_t)c->x[8] * (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)(0xc8u);
    c->x[11] = (uint32_t)(0x64u);
    c->x[11] = (uint32_t)(0u + (uint32_t)c->x[8] * (uint32_t)c->x[11]);
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[8] * (uint32_t)c->x[9]);
    g_addsub_rs(c, 0x1617fu);
    if (COND_EQ(c)) { goto L_40f8d94; }
    g_addsub_rs(c, 0x1615fu);
    if (COND_EQ(c)) { goto L_40f8d94; }
    g_addsub_rs(c, 0x1613fu);
    if (COND_EQ(c)) { goto L_40f8d94; }
    c->x[9] = (uint32_t)(0x32u);
    c->x[10] = (uint32_t)(0u + (uint32_t)c->x[8] * (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)(0x19u);
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[8] * (uint32_t)c->x[9]);
    c->x[11] = (uint32_t)((uint32_t)c->x[24] + ((uint32_t)c->x[24] << 1));
    g_addsub_rs(c, 0x12d5fu);
    if (COND_EQ(c)) { goto L_40f8d94; }
    g_addsub_rs(c, 0x1615fu);
    if (COND_EQ(c)) { goto L_40f8d94; }
    g_addsub_rs(c, 0x1613fu);
    if (COND_EQ(c)) { goto L_40f8d94; }
L_40f8d90:;
    c->x[8] = (uint32_t)(0xffffffffu);
L_40f8d94:;
    g_ld64_r(c, 9, 0x46be300u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x157d08u);
    g_st32_u(c, 0x13e2u);
    c->x[10] = (uint32_t)(0u | 0xfffffffeu);
    c->x[5] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_mov64(c, 0x2a3u);
    g_st32_u(c, 0x3ffu);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_mov64(c, 0x2c6u);
    g_st32_u(c, 0xbeau);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_st64_u(c, 0xfe9u);
    c->x[30] = 0x40f8ddcull; f_42be8dc(c);
    g_st64_u(c, 0x33fu);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_addi64(c, 0x703ffu);
    return;
}
void f_40f8dfc(Cpu *c) {
    FN_ENTER(0x40f8dfcull);
L_40f8dfc:;
    g_addi64(c, 0x1607ffu);
    g_stp64_d(c, 0x4d7ebcu);
    g_stp64_d(c, 0x517e74u);
    g_stp64_d(c, 0x557fddu);
    g_addi64(c, 0x1503fdu);
    c->x[8] = (uint32_t)(0u | 0xffffff80u);
    g_addi64(c, 0x3e9u);
    g_ldst_s(c, 0x1dc0ba8u);
    c->x[8] = (uint32_t)(0xffffffd0u);
    g_addi64(c, 0x80129u);
    g_addi64(c, 0x883eau);
    g_ldst_s(c, 0x1d80ba8u);
    g_ldst_s(c, 0x1d00fa9u);
    g_addi64(c, 0x30148u);
    g_addi64(c, 0x103a9u);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0xfffffffbu);
    v_stp_p(c, 0x357ce6u);
    v_stp_p(c, 0x257ca4u);
    g_stp64_d(c, 0x2b7ce6u);
    g_stp64_d(c, 0x277ca4u);
    g_stp64_d(c, 0x237c62u);
    g_stp64_d(c, 0xf17509u);
    c->x[9] = (uint32_t)(0x2727u);
    g_addsub_rs(c, 0x1243fu);
    v_stp_p(c, 0x157c62u);
    v_stp_p(c, 0x57c20u);
    g_ld64_u(c, 0x268u);
    c->x[20] = (uint64_t)(c->x[19] + (uint64_t)(int64_t)(int32_t)c->x[8]);
    if (COND_GT(c)) { goto L_40f8ef4; }
    c->x[9] = (uint32_t)((uint32_t)c->x[1] - 0xfa0u);
    g_addsub_is(c, 0x5693fu);
    if (COND_HI(c)) { goto L_40f9054; }
    c->x[10] = 0x4581940ull;
    g_ldst_x(c, 0x5d2549u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    { uint64_t jt_ = c->x[9]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x40f8e94u: goto L_40f8e94; case 0x40f90d8u: goto L_40f90d8; case 0x40f910cu: goto L_40f910c; case 0x40f915cu: goto L_40f915c; case 0x40f91e0u: goto L_40f91e0; case 0x40f921cu: goto L_40f921c; case 0x40f9250u: goto L_40f9250; case 0x40f9298u: goto L_40f9298; case 0x40f92ccu: goto L_40f92cc; case 0x40f931cu: goto L_40f931c; case 0x40f9350u: goto L_40f9350; case 0x40f938cu: goto L_40f938c; case 0x40f93c0u: goto L_40f93c0; case 0x40f93fcu: goto L_40f93fc; case 0x40f9430u: goto L_40f9430; case 0x40f946cu: goto L_40f946c; case 0x40f94a0u: goto L_40f94a0; case 0x40f94dcu: goto L_40f94dc; case 0x40f9510u: goto L_40f9510; case 0x40f954cu: goto L_40f954c; case 0x40f9580u: goto L_40f9580; case 0x40f95c0u: goto L_40f95c0; case 0x40f95f4u: goto L_40f95f4; case 0x40f963cu: goto L_40f963c; case 0x40f9670u: goto L_40f9670; case 0x40f96d0u: goto L_40f96d0; case 0x40f974cu: goto L_40f974c; case 0x40f9780u: goto L_40f9780; case 0x40f97b4u: goto L_40f97b4; case 0x40f97f4u: goto L_40f97f4; case 0x40f9828u: goto L_40f9828; case 0x40f988cu: goto L_40f988c; case 0x40f98c0u: goto L_40f98c0; case 0x40f98fcu: goto L_40f98fc; case 0x40f997cu: goto L_40f997c; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_40f8e94:;
    g_ldst_s(c, 0x1d82ba8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_40f8eac; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_ldst_s(c, 0x1d80ba9u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { goto L_40f99f4; }
L_40f8eac:;
    g_ldst_s(c, 0x1c01fa8u);
    g_addi64(c, 0x8109u);
    g_ldst_s(c, 0x1c00fa9u);
L_40f8eb8:;
    g_ld32_u(c, 0x108u);
    c->x[0] = (uint32_t)(0xffffffffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x800u);
    g_addsub_is(c, 0x693fu);
    if (COND_HI(c)) { goto L_40f997c; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_40f997c; }
    g_ld32_u(c, 0xe269u);
    if ((uint32_t)c->x[9] != 0) { goto L_40f8ee8; }
    g_ld32_u(c, 0x6269u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_40f9954; }
L_40f8ee8:;
    c->x[0] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x6268u);
    goto L_40f997c;
L_40f8ef4:;
    c->x[8] = (uint32_t)(0xffffd506u);
    c->x[8] = (uint32_t)((uint32_t)c->x[1] + (uint32_t)c->x[8]);
    g_addsub_is(c, 0x2291fu);
    if (COND_HI(c)) { goto L_40f8f60; }
    c->x[9] = 0x45819f0ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x40f8f18u: goto L_40f8f18; case 0x40f8facu: goto L_40f8fac; case 0x40f8fe0u: goto L_40f8fe0; case 0x40f9020u: goto L_40f9020; case 0x40f997cu: goto L_40f997c; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_40f8f18:;
    g_ldst_s(c, 0x1d82ba8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_40f8f30; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_ldst_s(c, 0x1d80ba9u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { goto L_40f99ac; }
L_40f8f30:;
    g_ldst_s(c, 0x1c01fa8u);
    g_addi64(c, 0x8109u);
    g_ldst_s(c, 0x1c00fa9u);
L_40f8f3c:;
    g_ld32_u(c, 0x108u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x3e8u);
    g_addsub_is(c, 0x693fu);
    if (COND_CC(c)) { goto L_40f8f54; }
    g_addsub_is(c, 0x7d011fu);
    if (COND_NE(c)) { goto L_40f9954; }
L_40f8f54:;
    c->x[0] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x7e68u);
    goto L_40f997c;
L_40f8f60:;
    c->x[8] = (uint32_t)(0x2728u);
    g_addsub_rs(c, 0x1203fu);
    if (COND_EQ(c)) { goto L_40f909c; }
    c->x[8] = (uint32_t)(0x272au);
    g_addsub_rs(c, 0x1203fu);
    if (COND_NE(c)) { goto L_40f997c; }
    g_ldst_s(c, 0x1d82ba8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_40f8f90; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_ldst_s(c, 0x1d80ba9u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { goto L_40f99dc; }
L_40f8f90:;
    g_ldst_s(c, 0x1c01fa8u);
    g_addi64(c, 0x8109u);
    g_ldst_s(c, 0x1c00fa9u);
L_40f8f9c:;
    g_ld64_u(c, 0x102u);
    g_st64_u(c, 0x7662u);
    c->x[1] = (uint32_t)(0x272au);
    goto L_40f9090;
L_40f8fac:;
    g_ldst_s(c, 0x1d82ba8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_40f8fc4; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_ldst_s(c, 0x1d80ba9u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { goto L_40f99b8; }
L_40f8fc4:;
    g_ldst_s(c, 0x1c01fa8u);
    g_addi64(c, 0x8109u);
    g_ldst_s(c, 0x1c00fa9u);
L_40f8fd0:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_40f9954; }
    g_ld32_u(c, 0x7e69u);
    goto L_40f9974;
L_40f8fe0:;
    g_ldst_s(c, 0x1d82ba8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_40f8ff8; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_ldst_s(c, 0x1d80ba9u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { goto L_40f99c4; }
L_40f8ff8:;
    g_ldst_s(c, 0x1c01fa8u);
    g_addi64(c, 0x8109u);
    g_ldst_s(c, 0x1c00fa9u);
L_40f9004:;
    g_ld32_u(c, 0x108u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_addsub_is(c, 0xca93fu);
    if (COND_HI(c)) { goto L_40f9954; }
    c->x[0] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x8268u);
    goto L_40f997c;
L_40f9020:;
    g_ldst_s(c, 0x1d82ba8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_40f9038; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_ldst_s(c, 0x1d80ba9u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { goto L_40f99d0; }
L_40f9038:;
    g_ldst_s(c, 0x1c01fa8u);
    g_addi64(c, 0x8109u);
    g_ldst_s(c, 0x1c00fa9u);
L_40f9044:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_40f9954; }
    g_ld32_u(c, 0x8269u);
    goto L_40f9974;
L_40f9054:;
    c->x[8] = (uint32_t)(0x271fu);
    g_addsub_rs(c, 0x1203fu);
    if (COND_NE(c)) { goto L_40f997c; }
    g_ldst_s(c, 0x1d82ba8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_40f9078; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_ldst_s(c, 0x1d80ba9u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { goto L_40f9b80; }
L_40f9078:;
    g_ldst_s(c, 0x1c01fa8u);
    g_addi64(c, 0x8109u);
    g_ldst_s(c, 0x1c00fa9u);
L_40f9084:;
    g_ld64_u(c, 0x102u);
    if (c->x[2] == 0) { goto L_40f9954; }
    c->x[1] = (uint32_t)(0x271fu);
L_40f9090:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x40f9098ull; f_42c351c(c);
    goto L_40f997c;
L_40f909c:;
    g_ldst_s(c, 0x1d82ba8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_40f90b4; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_ldst_s(c, 0x1d80ba9u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { goto L_40f99e8; }
L_40f90b4:;
    g_ldst_s(c, 0x1c01fa8u);
    g_addi64(c, 0x8109u);
    g_ldst_s(c, 0x1c00fa9u);
L_40f90c0:;
    g_ld32_u(c, 0x102u);
    c->x[1] = (uint32_t)(0x2728u);
    g_mov64(c, 0x280u);
    g_st32_u(c, 0xa662u);
    c->x[30] = 0x40f90d4ull; f_42c351c(c);
    goto L_40f997c;
L_40f90d8:;
    g_ldst_s(c, 0x1d82ba8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_40f90f0; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_ldst_s(c, 0x1d80ba9u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { goto L_40f9a00; }
L_40f90f0:;
    g_ldst_s(c, 0x1c01fa8u);
    g_addi64(c, 0x8109u);
    g_ldst_s(c, 0x1c00fa9u);
L_40f90fc:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_40f9954; }
    g_ld32_u(c, 0x6269u);
    goto L_40f9974;
L_40f910c:;
    g_ldst_s(c, 0x1d82ba8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_40f9124; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_ldst_s(c, 0x1d80ba9u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { goto L_40f9a0c; }
L_40f9124:;
    g_ldst_s(c, 0x1c01fa8u);
    g_addi64(c, 0x8109u);
    g_ldst_s(c, 0x1c00fa9u);
L_40f9130:;
    g_ld32_u(c, 0x108u);
    g_addsub_is(c, 0x7d011fu);
    if (COND_EQ(c)) { goto L_40f9ba4; }
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { goto L_40f9ba4; }
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_40f9954; }
    g_addsub_is(c, 0x3ea91fu);
    if (COND_GE(c)) { goto L_40f9b8c; }
    c->x[8] = (uint32_t)(0x1f4u);
    goto L_40f9ba4;
L_40f915c:;
    g_ldst_s(c, 0x1d82ba8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_40f9174; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_ldst_s(c, 0x1d80ba9u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { goto L_40f9a18; }
L_40f9174:;
    g_ldst_s(c, 0x1c01fa8u);
    g_addi64(c, 0x8109u);
    g_ldst_s(c, 0x1c00fa9u);
L_40f9180:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_40f9954; }
    g_ld32_u(c, 0xd669u);
    if ((uint32_t)c->x[9] != 0) { goto L_40f91ac; }
    g_lds_u(c, 0x1808669u);
    c->x[10] = (uint32_t)(0x51eb0000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x851fu);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    c->x[10] = (uint64_t)(ROR64(c->x[9], 63) & 0x1ull);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xfffffffffe000000ull) | (ROR64(c->x[9], 39) & 0x1ffffffull));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
L_40f91ac:;
    g_ld32_u(c, 0x9a6au);
    g_addsub_is(c, 0x215fu);
    if (COND_EQ(c)) { goto L_40f9990; }
    g_addsub_is(c, 0x7d015fu);
    if (COND_NE(c)) { goto L_40f99a0; }
    g_ld32_u(c, 0x866au);
    c->x[11] = (uint32_t)(0u | 0x3cu);
    c->x[11] = (uint32_t)(0u + (uint32_t)c->x[10] * (uint32_t)c->x[11]);
    c->x[9] = (uint32_t)(sdiv32((uint32_t)c->x[11], (uint32_t)c->x[9]));
    g_ld32_u(c, 0x666bu);
    c->x[10] = (uint32_t)(0u + (uint32_t)c->x[11] * (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[9]);
    goto L_40f99a0;
L_40f91e0:;
    g_ldst_s(c, 0x1d82ba8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_40f91f8; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_ldst_s(c, 0x1d80ba9u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { goto L_40f9a24; }
L_40f91f8:;
    g_ldst_s(c, 0x1c01fa8u);
    g_addi64(c, 0x8109u);
    g_ldst_s(c, 0x1c00fa9u);
L_40f9204:;
    g_ld32_u(c, 0x108u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x44du);
    g_addsub_is(c, 0x893fu);
    if (COND_HI(c)) { goto L_40f9954; }
    g_st32_u(c, 0x7a68u);
    goto L_40f930c;
L_40f921c:;
    g_ldst_s(c, 0x1d82ba8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_40f9234; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_ldst_s(c, 0x1d80ba9u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { goto L_40f9a30; }
L_40f9234:;
    g_ldst_s(c, 0x1c01fa8u);
    g_addi64(c, 0x8109u);
    g_ldst_s(c, 0x1c00fa9u);
L_40f9240:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_40f9954; }
    g_ld32_u(c, 0x7a69u);
    goto L_40f9974;
L_40f9250:;
    g_ldst_s(c, 0x1d82ba8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_40f9268; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_ldst_s(c, 0x1d80ba9u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { goto L_40f9a3c; }
L_40f9268:;
    g_ldst_s(c, 0x1c01fa8u);
    g_addi64(c, 0x8109u);
    g_ldst_s(c, 0x1c00fa9u);
L_40f9274:;
    g_ld32_u(c, 0x108u);
    g_addsub_is(c, 0x291fu);
    if (COND_HI(c)) { goto L_40f9954; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x8a68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    c->x[0] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3a68u);
    goto L_40f997c;
L_40f9298:;
    g_ldst_s(c, 0x1d82ba8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_40f92b0; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_ldst_s(c, 0x1d80ba9u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { goto L_40f9a48; }
L_40f92b0:;
    g_ldst_s(c, 0x1c01fa8u);
    g_addi64(c, 0x8109u);
    g_ldst_s(c, 0x1c00fa9u);
L_40f92bc:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_40f9954; }
    g_ld32_u(c, 0x8a69u);
    goto L_40f9974;
L_40f92cc:;
    g_ldst_s(c, 0x1d82ba8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_40f92e4; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_ldst_s(c, 0x1d80ba9u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { goto L_40f9a54; }
L_40f92e4:;
    g_ldst_s(c, 0x1c01fa8u);
    g_addi64(c, 0x8109u);
    g_ldst_s(c, 0x1c00fa9u);
L_40f92f0:;
    g_ld32_u(c, 0x108u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x44du);
    g_addsub_is(c, 0xa93fu);
    if (COND_CC(c)) { goto L_40f9308; }
    g_addsub_is(c, 0x7d011fu);
    if (COND_NE(c)) { goto L_40f9954; }
L_40f9308:;
    g_st32_u(c, 0x7668u);
L_40f930c:;
    g_addsub_is(c, 0x89a91fu);
    if (COND_NE(c)) { goto L_40f9930; }
    c->x[8] = (uint32_t)(0x1f40u);
    goto L_40f9960;
L_40f931c:;
    g_ldst_s(c, 0x1d82ba8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_40f9334; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_ldst_s(c, 0x1d80ba9u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { goto L_40f9a60; }
L_40f9334:;
    g_ldst_s(c, 0x1c01fa8u);
    g_addi64(c, 0x8109u);
    g_ldst_s(c, 0x1c00fa9u);
L_40f9340:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_40f9954; }
    g_ld32_u(c, 0xda69u);
    goto L_40f9974;
L_40f9350:;
    g_ldst_s(c, 0x1d82ba8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_40f9368; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_ldst_s(c, 0x1d80ba9u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { goto L_40f9a6c; }
L_40f9368:;
    g_ldst_s(c, 0x1c01fa8u);
    g_addi64(c, 0x8109u);
    g_ldst_s(c, 0x1c00fa9u);
L_40f9374:;
    g_ld32_u(c, 0x102u);
    g_addsub_is(c, 0x1485fu);
    if (COND_HI(c)) { goto L_40f9954; }
    g_st32_u(c, 0x2e62u);
    c->x[1] = (uint32_t)(0xfaau);
    goto L_40f987c;
L_40f938c:;
    g_ldst_s(c, 0x1d82ba8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_40f93a4; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_ldst_s(c, 0x1d80ba9u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { goto L_40f9a78; }
L_40f93a4:;
    g_ldst_s(c, 0x1c01fa8u);
    g_addi64(c, 0x8109u);
    g_ldst_s(c, 0x1c00fa9u);
L_40f93b0:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_40f9954; }
    g_ld32_u(c, 0x2e69u);
    goto L_40f9974;
L_40f93c0:;
    g_ldst_s(c, 0x1d82ba8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_40f93d8; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_ldst_s(c, 0x1d80ba9u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { goto L_40f9a84; }
L_40f93d8:;
    g_ldst_s(c, 0x1c01fa8u);
    g_addi64(c, 0x8109u);
    g_ldst_s(c, 0x1c00fa9u);
L_40f93e4:;
    g_ld32_u(c, 0x108u);
    g_addsub_is(c, 0x291fu);
    if (COND_HI(c)) { goto L_40f9954; }
    c->x[0] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3268u);
    goto L_40f997c;
L_40f93fc:;
    g_ldst_s(c, 0x1d82ba8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_40f9414; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_ldst_s(c, 0x1d80ba9u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { goto L_40f9a90; }
L_40f9414:;
    g_ldst_s(c, 0x1c01fa8u);
    g_addi64(c, 0x8109u);
    g_ldst_s(c, 0x1c00fa9u);
L_40f9420:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_40f9954; }
    g_ld32_u(c, 0x3269u);
    goto L_40f9974;
L_40f9430:;
    g_ldst_s(c, 0x1d82ba8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_40f9448; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_ldst_s(c, 0x1d80ba9u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { goto L_40f9a9c; }
L_40f9448:;
    g_ldst_s(c, 0x1c01fa8u);
    g_addi64(c, 0x8109u);
    g_ldst_s(c, 0x1c00fa9u);
L_40f9454:;
    g_ld32_u(c, 0x102u);
    g_addsub_is(c, 0xc885fu);
    if (COND_HI(c)) { goto L_40f9954; }
    g_st32_u(c, 0x2a62u);
    c->x[1] = (uint32_t)(0xfaeu);
    goto L_40f987c;
L_40f946c:;
    g_ldst_s(c, 0x1d82ba8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_40f9484; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_ldst_s(c, 0x1d80ba9u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { goto L_40f9aa8; }
L_40f9484:;
    g_ldst_s(c, 0x1c01fa8u);
    g_addi64(c, 0x8109u);
    g_ldst_s(c, 0x1c00fa9u);
L_40f9490:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_40f9954; }
    g_ld32_u(c, 0x2a69u);
    goto L_40f9974;
L_40f94a0:;
    g_ldst_s(c, 0x1d82ba8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_40f94b8; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_ldst_s(c, 0x1d80ba9u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { goto L_40f9ab4; }
L_40f94b8:;
    g_ldst_s(c, 0x1c01fa8u);
    g_addi64(c, 0x8109u);
    g_ldst_s(c, 0x1c00fa9u);
L_40f94c4:;
    g_ld32_u(c, 0x108u);
    g_addsub_is(c, 0x291fu);
    if (COND_HI(c)) { goto L_40f9954; }
    c->x[0] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3668u);
    goto L_40f997c;
L_40f94dc:;
    g_ldst_s(c, 0x1d82ba8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_40f94f4; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_ldst_s(c, 0x1d80ba9u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { goto L_40f9ac0; }
L_40f94f4:;
    g_ldst_s(c, 0x1c01fa8u);
    g_addi64(c, 0x8109u);
    g_ldst_s(c, 0x1c00fa9u);
L_40f9500:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_40f9954; }
    g_ld32_u(c, 0x3669u);
    goto L_40f9974;
L_40f9510:;
    g_ldst_s(c, 0x1d82ba8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_40f9528; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_ldst_s(c, 0x1d80ba9u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { goto L_40f9acc; }
L_40f9528:;
    g_ldst_s(c, 0x1c01fa8u);
    g_addi64(c, 0x8109u);
    g_ldst_s(c, 0x1c00fa9u);
L_40f9534:;
    g_ld32_u(c, 0x108u);
    g_addsub_is(c, 0x291fu);
    if (COND_HI(c)) { goto L_40f9954; }
    c->x[0] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x8e68u);
    goto L_40f997c;
L_40f954c:;
    g_ldst_s(c, 0x1d82ba8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_40f9564; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_ldst_s(c, 0x1d80ba9u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { goto L_40f9ad8; }
L_40f9564:;
    g_ldst_s(c, 0x1c01fa8u);
    g_addi64(c, 0x8109u);
    g_ldst_s(c, 0x1c00fa9u);
L_40f9570:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_40f9954; }
    g_ld32_u(c, 0x8e69u);
    goto L_40f9974;
L_40f9580:;
    g_ldst_s(c, 0x1d82ba8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_40f9598; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_ldst_s(c, 0x1d80ba9u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { goto L_40f9ae4; }
L_40f9598:;
    g_ldst_s(c, 0x1c01fa8u);
    g_addi64(c, 0x8109u);
    g_ldst_s(c, 0x1c00fa9u);
L_40f95a4:;
    g_ld32_u(c, 0x108u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_40f9940; }
    g_ld32_u(c, 0x6669u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_LE(c)) { goto L_40f9948; }
    goto L_40f9954;
L_40f95c0:;
    g_ldst_s(c, 0x1d82ba8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_40f95d8; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_ldst_s(c, 0x1d80ba9u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { goto L_40f9af0; }
L_40f95d8:;
    g_ldst_s(c, 0x1c01fa8u);
    g_addi64(c, 0x8109u);
    g_ldst_s(c, 0x1c00fa9u);
L_40f95e4:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_40f9954; }
    g_ld32_u(c, 0x6e69u);
    goto L_40f9974;
L_40f95f4:;
    g_ldst_s(c, 0x1d82ba8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_40f960c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_ldst_s(c, 0x1d80ba9u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { goto L_40f9afc; }
L_40f960c:;
    g_ldst_s(c, 0x1c01fa8u);
    g_addi64(c, 0x8109u);
    g_ldst_s(c, 0x1c00fa9u);
L_40f9618:;
    g_ld32_u(c, 0x108u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0xbb9u);
    g_addsub_is(c, 0x493fu);
    if (COND_CC(c)) { goto L_40f9630; }
    g_addsub_is(c, 0x7d011fu);
    if (COND_NE(c)) { goto L_40f9954; }
L_40f9630:;
    c->x[0] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x7268u);
    goto L_40f997c;
L_40f963c:;
    g_ldst_s(c, 0x1d82ba8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_40f9654; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_ldst_s(c, 0x1d80ba9u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { goto L_40f9b08; }
L_40f9654:;
    g_ldst_s(c, 0x1c01fa8u);
    g_addi64(c, 0x8109u);
    g_ldst_s(c, 0x1c00fa9u);
L_40f9660:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_40f9954; }
    g_ld32_u(c, 0x7269u);
    goto L_40f9974;
L_40f9670:;
    g_ldst_s(c, 0x1d82ba8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_40f9688; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_ldst_s(c, 0x1d80ba9u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { goto L_40f9b14; }
L_40f9688:;
    g_ldst_s(c, 0x1c01fa8u);
    g_addi64(c, 0x8109u);
    g_ldst_s(c, 0x1c00fa9u);
L_40f9694:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_40f9954; }
    g_lds_u(c, 0x1808669u);
    c->x[10] = (uint32_t)(0x51eb0000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x851fu);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    c->x[10] = (uint64_t)(ROR64(c->x[9], 63) & 0x1ull);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xfffffffffe000000ull) | (ROR64(c->x[9], 39) & 0x1ffffffull));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    g_st32_u(c, 0x109u);
    g_ld32_u(c, 0x626au);
    g_addsub_is(c, 0x100695fu);
    if (COND_NE(c)) { goto L_40f996c; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_40f997c;
L_40f96d0:;
    g_addi64(c, 0xa8260u);
    c->x[2] = (uint32_t)(0x3f08u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[21] = (uint64_t)(c->x[19] + (uint64_t)((int64_t)c->x[8] >> 32));
    hle_memset(c);
    c->x[1] = (uint32_t)(0xfbcu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40f96f0ull; f_42c351c(c);
    g_ld32_u(c, 0x3fae61u);
    g_addi64(c, 0x987a2u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x40f9700ull; f_42bc40c(c);
    c->x[8] = (uint32_t)(0u | 0x4000u);
    g_st16_u(c, 0x15a68u);
    g_ld32_u(c, 0x6668u);
    c->x[9] = (uint32_t)(0u | 0x7fffu);
    g_st16_u(c, 0x16a69u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint32_t)(0x3e9u);
    g_st32_u(c, 0xe269u);
    g_st32_u(c, 0xca6au);
    g_st32_u(c, 0xaa68u);
    c->x[8] = (uint32_t)(0x451u);
    c->x[0] = (uint32_t)(0u | 0x3cu);
    g_st32_u(c, 0xda68u);
    c->x[30] = 0x40f9738ull; f_42be9ec(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 24) & 0xffffff00u);
    g_st32_u(c, 0xb268u);
    goto L_40f997c;
L_40f974c:;
    g_ldst_s(c, 0x1d82ba8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_40f9764; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_ldst_s(c, 0x1d80ba9u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { goto L_40f9b20; }
L_40f9764:;
    g_ldst_s(c, 0x1c01fa8u);
    g_addi64(c, 0x8109u);
    g_ldst_s(c, 0x1c00fa9u);
L_40f9770:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_40f9954; }
    g_ld32_u(c, 0x8669u);
    goto L_40f9974;
L_40f9780:;
    g_ldst_s(c, 0x1d82ba8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_40f9798; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_ldst_s(c, 0x1d80ba9u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { goto L_40f9b2c; }
L_40f9798:;
    g_ldst_s(c, 0x1c01fa8u);
    g_addi64(c, 0x8109u);
    g_ldst_s(c, 0x1c00fa9u);
L_40f97a4:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_40f9954; }
    g_ld32_u(c, 0x3faa69u);
    goto L_40f9974;
L_40f97b4:;
    g_ldst_s(c, 0x1d82ba8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_40f97cc; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_ldst_s(c, 0x1d80ba9u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { goto L_40f9b38; }
L_40f97cc:;
    g_ldst_s(c, 0x1c01fa8u);
    g_addi64(c, 0x8109u);
    g_ldst_s(c, 0x1c00fa9u);
L_40f97d8:;
    g_ld32_u(c, 0x108u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x8u);
    g_addsub_is(c, 0x2093fu);
    if (COND_HI(c)) { goto L_40f9954; }
    c->x[0] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x9e68u);
    goto L_40f997c;
L_40f97f4:;
    g_ldst_s(c, 0x1d82ba8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_40f980c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_ldst_s(c, 0x1d80ba9u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { goto L_40f9b44; }
L_40f980c:;
    g_ldst_s(c, 0x1c01fa8u);
    g_addi64(c, 0x8109u);
    g_ldst_s(c, 0x1c00fa9u);
L_40f9818:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_40f9954; }
    g_ld32_u(c, 0x9e69u);
    goto L_40f9974;
L_40f9828:;
    g_ldst_s(c, 0x1d82ba8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_40f9840; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_ldst_s(c, 0x1d80ba9u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { goto L_40f9b50; }
L_40f9840:;
    g_ldst_s(c, 0x1c01fa8u);
    g_addi64(c, 0x8109u);
    g_ldst_s(c, 0x1c00fa9u);
L_40f984c:;
    g_ld32_u(c, 0x102u);
    c->x[8] = (uint32_t)(0xffffec78u);
    c->x[8] = (uint32_t)((uint32_t)c->x[2] + (uint32_t)c->x[8]);
    g_addsub_is(c, 0x1491fu);
    if (COND_HI(c)) { goto L_40f9954; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[8] & 31));
    c->x[9] = (uint32_t)(0x47fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    if ((uint32_t)c->x[8] == 0) { goto L_40f9954; }
    g_st32_u(c, 0x9262u);
    c->x[1] = (uint32_t)(0xfc8u);
L_40f987c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x40f9884ull; f_42c351c(c);
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_40f997c;
L_40f988c:;
    g_ldst_s(c, 0x1d82ba8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_40f98a4; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_ldst_s(c, 0x1d80ba9u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { goto L_40f9b5c; }
L_40f98a4:;
    g_ldst_s(c, 0x1c01fa8u);
    g_addi64(c, 0x8109u);
    g_ldst_s(c, 0x1c00fa9u);
L_40f98b0:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_40f9954; }
    g_ld32_u(c, 0x9269u);
    goto L_40f9974;
L_40f98c0:;
    g_ldst_s(c, 0x1d82ba8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_40f98d8; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_ldst_s(c, 0x1d80ba9u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { goto L_40f9b68; }
L_40f98d8:;
    g_ldst_s(c, 0x1c01fa8u);
    g_addi64(c, 0x8109u);
    g_ldst_s(c, 0x1c00fa9u);
L_40f98e4:;
    g_ld32_u(c, 0x108u);
    g_addsub_is(c, 0x291fu);
    if (COND_HI(c)) { goto L_40f9954; }
    c->x[0] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x4a68u);
    goto L_40f997c;
L_40f98fc:;
    g_ldst_s(c, 0x1d82ba8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_40f9914; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_ldst_s(c, 0x1d80ba9u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { goto L_40f9b74; }
L_40f9914:;
    g_ldst_s(c, 0x1c01fa8u);
    g_addi64(c, 0x8109u);
    g_ldst_s(c, 0x1c00fa9u);
L_40f9920:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_40f9954; }
    g_ld32_u(c, 0x4a69u);
    goto L_40f9974;
L_40f9930:;
    g_addsub_is(c, 0x89c91fu);
    if (COND_NE(c)) { goto L_40f995c; }
    c->x[8] = (uint32_t)(0x2ee0u);
    goto L_40f9960;
L_40f9940:;
    g_addsub_is(c, 0x7d011fu);
    if (COND_NE(c)) { goto L_40f9954; }
L_40f9948:;
    c->x[0] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x6e68u);
    goto L_40f997c;
L_40f9954:;
    c->x[0] = (uint32_t)(0xffffffffu);
    goto L_40f997c;
L_40f995c:;
    c->x[8] = (uint32_t)(0x3e80u);
L_40f9960:;
    c->x[0] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x1668u);
    goto L_40f997c;
L_40f996c:;
    g_ld32_u(c, 0x6a6au);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[9]);
L_40f9974:;
    c->x[0] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x109u);
L_40f997c:;
    g_ldp64_d(c, 0x557fddu);
    g_ldp64_d(c, 0x517e74u);
    g_ldp64_d(c, 0x4d7ebcu);
    g_addi64(c, 0x1603ffu);
    return;
L_40f9990:;
    g_ld32_u(c, 0x866au);
    c->x[11] = (uint32_t)(0x27e0u);
    c->x[10] = (uint32_t)(0u + (uint32_t)c->x[10] * (uint32_t)c->x[11]);
    c->x[10] = (uint32_t)(sdiv32((uint32_t)c->x[10], (uint32_t)c->x[9]));
L_40f99a0:;
    c->x[0] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x10au);
    __asm__ volatile("" ::: "memory"); goto L_40f997c;
L_40f99ac:;
    g_ldst_s(c, 0x1c81fa9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_40f8f3c;
L_40f99b8:;
    g_ldst_s(c, 0x1c81fa9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_40f8fd0;
L_40f99c4:;
    g_ldst_s(c, 0x1c81fa9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_40f9004;
L_40f99d0:;
    g_ldst_s(c, 0x1c81fa9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_40f9044;
L_40f99dc:;
    g_ldst_s(c, 0x1c81fa9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_40f8f9c;
L_40f99e8:;
    g_ldst_s(c, 0x1c81fa9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_40f90c0;
L_40f99f4:;
    g_ldst_s(c, 0x1c81fa9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_40f8eb8;
L_40f9a00:;
    g_ldst_s(c, 0x1c81fa9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_40f90fc;
L_40f9a0c:;
    g_ldst_s(c, 0x1c81fa9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_40f9130;
L_40f9a18:;
    g_ldst_s(c, 0x1c81fa9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_40f9180;
L_40f9a24:;
    g_ldst_s(c, 0x1c81fa9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_40f9204;
L_40f9a30:;
    g_ldst_s(c, 0x1c81fa9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_40f9240;
L_40f9a3c:;
    g_ldst_s(c, 0x1c81fa9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_40f9274;
L_40f9a48:;
    g_ldst_s(c, 0x1c81fa9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_40f92bc;
L_40f9a54:;
    g_ldst_s(c, 0x1c81fa9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_40f92f0;
L_40f9a60:;
    g_ldst_s(c, 0x1c81fa9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_40f9340;
L_40f9a6c:;
    g_ldst_s(c, 0x1c81fa9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_40f9374;
L_40f9a78:;
    g_ldst_s(c, 0x1c81fa9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_40f93b0;
L_40f9a84:;
    g_ldst_s(c, 0x1c81fa9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_40f93e4;
L_40f9a90:;
    g_ldst_s(c, 0x1c81fa9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_40f9420;
L_40f9a9c:;
    g_ldst_s(c, 0x1c81fa9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_40f9454;
L_40f9aa8:;
    g_ldst_s(c, 0x1c81fa9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_40f9490;
L_40f9ab4:;
    g_ldst_s(c, 0x1c81fa9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_40f94c4;
L_40f9ac0:;
    g_ldst_s(c, 0x1c81fa9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_40f9500;
L_40f9acc:;
    g_ldst_s(c, 0x1c81fa9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_40f9534;
L_40f9ad8:;
    g_ldst_s(c, 0x1c81fa9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_40f9570;
L_40f9ae4:;
    g_ldst_s(c, 0x1c81fa9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_40f95a4;
L_40f9af0:;
    g_ldst_s(c, 0x1c81fa9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_40f95e4;
L_40f9afc:;
    g_ldst_s(c, 0x1c81fa9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_40f9618;
L_40f9b08:;
    g_ldst_s(c, 0x1c81fa9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_40f9660;
L_40f9b14:;
    g_ldst_s(c, 0x1c81fa9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_40f9694;
L_40f9b20:;
    g_ldst_s(c, 0x1c81fa9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_40f9770;
L_40f9b2c:;
    g_ldst_s(c, 0x1c81fa9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_40f97a4;
L_40f9b38:;
    g_ldst_s(c, 0x1c81fa9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_40f97d8;
L_40f9b44:;
    g_ldst_s(c, 0x1c81fa9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_40f9818;
L_40f9b50:;
    g_ldst_s(c, 0x1c81fa9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_40f984c;
L_40f9b5c:;
    g_ldst_s(c, 0x1c81fa9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_40f98b0;
L_40f9b68:;
    g_ldst_s(c, 0x1c81fa9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_40f98e4;
L_40f9b74:;
    g_ldst_s(c, 0x1c81fa9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_40f9920;
L_40f9b80:;
    g_ldst_s(c, 0x1c81fa9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_40f9084;
L_40f9b8c:;
    g_ld32_u(c, 0x6669u);
    c->x[10] = (uint32_t)(0x40000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x93e0u);
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[10]);
    g_addsub_rs(c, 0x1251fu);
    g_csel(c, 0x62128u);
L_40f9ba4:;
    c->x[0] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x9a68u);
    __asm__ volatile("" ::: "memory"); goto L_40f997c;
}
void f_40f9bb0(Cpu *c) {
    FN_ENTER(0x40f9bb0ull);
L_40f9bb0:;
    TAIL_CALL(f_42cc1bc(c));
}
void f_40f9bb4(Cpu *c) {
    FN_ENTER(0x40f9bb4ull);
L_40f9bb4:;
    c->x[0] = (uint32_t)(0u | 0x1f0u);
    return;
}
void f_40f9bbc(Cpu *c) {
    FN_ENTER(0x40f9bbcull);
L_40f9bbc:;
    g_st32_u(c, 0x41fu);
    return;
}
void f_40f9bc4(Cpu *c) {
    FN_ENTER(0x40f9bc4ull);
L_40f9bc4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = (uint32_t)(0u | 0x1f0u);
    c->x[30] = 0x40f9bd4ull; f_42c052c(c);
    if (c->x[0] == 0) { goto L_40f9bdc; }
    g_st32_u(c, 0x41fu);
L_40f9bdc:;
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40f9be4(Cpu *c) {
    FN_ENTER(0x40f9be4ull);
L_40f9be4:;
    TAIL_CALL(f_42cc1bc(c));
}
void f_40f9be8(Cpu *c) {
    FN_ENTER(0x40f9be8ull);
L_40f9be8:;
    c->x[3] = (uint32_t)(0u | 0u);
    TAIL_CALL(f_40f9bf0(c));
}
void f_40f9bf0(Cpu *c) {
    FN_ENTER(0x40f9bf0ull);
L_40f9bf0:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x13u);
    g_addsub_is(c, 0x2abfu);
    if (COND_LT(c)) { goto L_40f9c3c; }
    g_ld32_u(c, 0x668u);
    if ((uint32_t)c->x[8] == 0) { goto L_40f9c44; }
    g_ld8_u(c, 0x268u);
    g_ld8_u(c, 0x2c9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] ^ (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0x691fu);
    if (COND_LS(c)) { goto L_40f9c5c; }
L_40f9c3c:;
    c->x[0] = (uint32_t)(0u | 0xfffffffcu);
    goto L_40f9cd8;
L_40f9c44:;
    g_ld8_u(c, 0x2c8u);
    c->x[1] = (uint32_t)(0x1f40u);
    g_mov64(c, 0x2c0u);
    g_st8_u(c, 0x268u);
    c->x[30] = 0x40f9c58ull; f_42caa1c(c);
    g_st32_u(c, 0x1ea60u);
L_40f9c5c:;
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x40f9c68ull; f_42c271c(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x2affu);
    if (COND_LT(c)) { goto L_40f9c8c; }
    g_lds_u(c, 0x1800668u);
    g_ld32_u(c, 0x1ea6au);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[23]);
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[10]);
    g_addsub_is(c, 0x78093fu);
    if (COND_LE(c)) { goto L_40f9c94; }
L_40f9c8c:;
    c->x[0] = (uint32_t)(0u | 0xfffffffcu);
    goto L_40f9cd8;
L_40f9c94:;
    c->x[9] = (uint64_t)(c->x[19] + (c->x[8] << 3));
    c->x[8] = (uint64_t)(c->x[19] + (c->x[8] << 1));
    g_addi64(c, 0x8124u);
    g_addi64(c, 0x188105u);
    g_addi64(c, 0xc3e3u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[6] = (uint64_t)(0ull | 0ull);
    c->x[7] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x40f9cc0ull; f_42c207c(c);
    g_addsub_is(c, 0x281fu);
    if (COND_LT(c)) { goto L_40f9cd8; }
    g_ld32_u(c, 0x668u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[23]);
    g_st32_u(c, 0x668u);
L_40f9cd8:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_40f9cec(Cpu *c) {
    FN_ENTER(0x40f9cecull);
L_40f9cec:;
    g_ld32_u(c, 0x400u);
    return;
}
void f_40f9cf4(Cpu *c) {
    FN_ENTER(0x40f9cf4ull);
L_40f9cf4:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[6]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x16u);
    c->x[24] = (uint32_t)(0xffffffffu);
    if (((c->x[1] >> 31) & 1) != 0) { goto L_40f9d48; }
    g_addsub_rs(c, 0x1045au);
    if (COND_LE(c)) { goto L_40f9d48; }
    g_ld32_u(c, 0x6c8u);
    g_addsub_rs(c, 0x1091fu);
    if (COND_GE(c)) { goto L_40f9d6c; }
    c->x[24] = (uint32_t)(0xffffffffu);
L_40f9d48:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
L_40f9d6c:;
    c->x[8] = (uint64_t)(c->x[22] + ((uint64_t)(int64_t)(int32_t)c->x[1] << 1));
    g_addi64(c, 0x188114u);
    if ((uint32_t)c->x[23] == 0) { goto L_40f9d90; }
    c->x[8] = (uint64_t)(c->x[20] + ((uint64_t)(int64_t)(int32_t)c->x[26] << 1));
    g_ldst_s(c, 0x1fe3508u);
    g_addsub_is(c, 0x1f691fu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x26a118u);
    goto L_40f9d94;
L_40f9d90:;
    c->x[24] = (uint32_t)(0u | 0u);
L_40f9d94:;
    c->x[27] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[1] & 0xffffffffull));
    g_addsub_is(c, 0x4b5fu);
    if (COND_EQ(c)) { goto L_40f9dc4; }
    g_addsub_is(c, 0x2b5fu);
    if (COND_NE(c)) { goto L_40f9df4; }
    g_lds_u(c, 0x400288u);
    c->x[8] = (uint32_t)((uint32_t)c->x[24] + (uint32_t)c->x[8]);
    c->x[24] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_addsub_rs(c, 0x14f1fu);
    if (COND_LE(c)) { goto L_40f9e04; }
    c->x[24] = (uint32_t)(0u | 0xfffffffeu);
    __asm__ volatile("" ::: "memory"); goto L_40f9d48;
L_40f9dc4:;
    g_ld16_u(c, 0x28au);
    g_ld16_u(c, 0x689u);
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[10] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[10] & 0xffffu));
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40f9e10; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0x0u) | ((((uint32_t)c->x[9] & 0x1u) | (ROR32((uint32_t)c->x[8], 31) & 0xfffffffeu)) & 0xffffffffu));
    c->x[24] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[24]);
    g_addsub_rs(c, 0x14f1fu);
    if (COND_LE(c)) { goto L_40f9e38; }
    c->x[24] = (uint32_t)(0u | 0xfffffffeu);
    __asm__ volatile("" ::: "memory"); goto L_40f9d48;
L_40f9df4:;
    g_addsub_is(c, 0x4b5fu);
    g_mov64(c, 0x2b9u);
    if (COND_LE(c)) { goto L_40f9e74; }
    goto L_40f9e80;
L_40f9e04:;
    g_ld8_u(c, 0x2c8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfcu);
    goto L_40f9e44;
L_40f9e10:;
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[9] & 0xffffu));
    c->x[9] = (uint32_t)((uint32_t)c->x[24] + (uint32_t)c->x[9]);
    g_addsub_is(c, 0x1f691fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    g_csel(c, 0x26a108u);
    c->x[24] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
    g_addsub_rs(c, 0x14f1fu);
    if (COND_LE(c)) { goto L_40f9e50; }
    c->x[24] = (uint32_t)(0u | 0xfffffffeu);
    __asm__ volatile("" ::: "memory"); goto L_40f9d48;
L_40f9e38:;
    g_ld8_u(c, 0x2c8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfcu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x1u);
L_40f9e44:;
    g_mov64(c, 0x2b9u);
    g_ldst_s(c, 0x14328u);
    goto L_40f9e74;
L_40f9e50:;
    g_ld8_u(c, 0x2c8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfcu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x2u);
    g_mov64(c, 0x2b9u);
    g_ldst_s(c, 0x14328u);
    g_lds_u(c, 0x400280u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x40f9e70ull; f_42c40ec(c);
    c->x[25] = (uint64_t)(c->x[25] + (uint64_t)(int64_t)(int32_t)c->x[0]);
L_40f9e74:;
    if ((uint32_t)c->x[28] == 0) { goto L_40fa070; }
    g_addsub_rs(c, 0x14f1fu);
    if (COND_GE(c)) { goto L_40fa070; }
L_40f9e80:;
    if ((uint32_t)c->x[23] == 0) { goto L_40f9e9c; }
    c->x[8] = (uint64_t)(c->x[20] + ((uint64_t)(int64_t)(int32_t)c->x[26] << 1));
    g_ldst_s(c, 0x1fe3508u);
    g_addsub_is(c, 0x1f691fu);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_csel(c, 0x26a108u);
    goto L_40f9ea0;
L_40f9e9c:;
    c->x[8] = (uint32_t)(0u | 0x2u);
L_40f9ea0:;
    g_lds_u(c, 0x40028au);
    g_addsub_is(c, 0x4b5fu);
    if (COND_LT(c)) { goto L_40f9ed4; }
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[26] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[26] & 0xffffffffull));
    c->x[11] = (uint64_t)(c->x[22] + (c->x[27] << 1));
    c->x[12] = (uint32_t)(0xc5u);
L_40f9eb8:;
    g_ldst_x(c, 0x5ab16du);
    (void)(subs32(c, (uint32_t)c->x[13], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[10]))));
    if (COND_NE(c)) { goto L_40f9f08; }
    g_addi64(c, 0xc358du);
    g_addi64(c, 0x118cu);
    g_addsub_rs(c, 0x1a5bfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_40f9eb8; }
L_40f9ed4:;
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[10] * (uint32_t)c->x[26]);
    c->x[24] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    g_addsub_rs(c, 0x14f1fu);
    if (COND_LE(c)) { goto L_40f9eec; }
    c->x[24] = (uint32_t)(0u | 0xfffffffeu);
    __asm__ volatile("" ::: "memory"); goto L_40f9d48;
L_40f9eec:;
    g_ld8_u(c, 0x2c8u);
    g_st8_u(c, 0x6bau);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x3u);
    g_st8_u(c, 0x2a8u);
    c->x[11] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[26]);
    goto L_40f9f88;
L_40f9f08:;
    g_addsub_is(c, 0x1f695fu);
    c->x[12] = (uint32_t)(0u | 0x1u);
    c->x[13] = (uint32_t)((uint32_t)c->x[26] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[13] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[13] & 0xffffffffull));
    g_csel(c, 0x26b18eu);
    g_addsub_is(c, 0x49bfu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[14]);
    if (COND_LT(c)) { goto L_40f9f58; }
    c->x[13] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x18a16au);
L_40f9f34:;
    g_ldst_x(c, 0x5eb54bu);
    g_addsub_is(c, 0x1f697fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[8]);
    g_csel(c, 0x26b18bu);
    g_addi64(c, 0x21aeu);
    g_addi64(c, 0x11adu);
    g_addsub_rs(c, 0x1a5dfu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[11]);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_40f9f34; }
L_40f9f58:;
    g_ldst_x(c, 0x5ea689u);
    c->x[24] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x14f1fu);
    if (COND_LE(c)) { goto L_40f9f70; }
    c->x[24] = (uint32_t)(0u | 0xfffffffeu);
    __asm__ volatile("" ::: "memory"); goto L_40f9d48;
L_40f9f70:;
    g_ld8_u(c, 0x2c8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x3u);
    g_st8_u(c, 0x2a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[26] | 0x80u);
    c->x[11] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x6a8u);
L_40f9f88:;
    g_addi64(c, 0x22b9u);
    if ((uint32_t)c->x[28] == 0) { goto L_40fa018; }
    c->x[12] = (uint32_t)((uint32_t)c->x[19] - (uint32_t)c->x[24]);
    if ((uint32_t)c->x[12] == 0) { goto L_40fa018; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x40u);
    c->x[9] = (uint32_t)(0x80800000u);
    g_st8_u(c, 0x6a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[12] - 0x1u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x8081u);
    c->x[9] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[8] * (int64_t)(int32_t)(uint32_t)c->x[9]));
    g_addsub_is(c, 0x1fe91fu);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    c->x[10] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xfe000000u) | (ROR32((uint32_t)c->x[9], 7) & 0x1ffffffu));
    c->x[24] = (uint32_t)((uint32_t)c->x[10] + ((uint32_t)c->x[9] >> 31));
    if (COND_LT(c)) { goto L_40fa004; }
    g_addsub_is(c, 0x2b1fu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x62308u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addi64(c, 0x1102u);
    c->x[1] = (uint32_t)(0u | 0xffu);
    g_mov64(c, 0x320u);
    g_stp32_d(c, 0xb7d6cu);
    hle_memset(c);
    c->x[8] = (uint64_t)(0ull | 0ull);
L_40f9ff0:;
    g_addi64(c, 0x1108u);
    g_addsub_rs(c, 0x1611fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_40f9ff0; }
    g_ldp32_d(c, 0xb7d6cu);
    c->x[25] = (uint64_t)(c->x[25] + c->x[8]);
L_40fa004:;
    c->x[8] = (uint32_t)((uint32_t)c->x[24] - ((uint32_t)c->x[24] << 8));
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[8] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0xffu);
    g_ldst_s(c, 0x14328u);
L_40fa018:;
    g_addsub_is(c, 0x4b5fu);
    g_csel(c, 0x257fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[11] | (uint32_t)c->x[8]);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_40fa070; }
    c->x[8] = (uint64_t)(c->x[22] + (c->x[27] << 1));
    c->x[9] = (uint32_t)((uint32_t)c->x[26] - 0x1u);
    g_st64_u(c, 0x7f4u);
    g_st32_u(c, 0x17fcu);
    g_st64_u(c, 0xff5u);
    c->x[28] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    g_addi64(c, 0x188114u);
L_40fa048:;
    g_ldst_x(c, 0x5ef280u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x40fa054ull; f_42c40ec(c);
    c->x[25] = (uint64_t)(c->x[25] + (uint64_t)(int64_t)(int32_t)c->x[0]);
    g_addi64(c, 0x139cu);
    g_addsub_rs(c, 0x1d79fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_40fa048; }
    g_ld64_u(c, 0xff5u);
    g_ld32_u(c, 0x17fcu);
    g_ld64_u(c, 0x7f4u);
L_40fa070:;
    if ((uint32_t)c->x[23] == 0) { goto L_40fa088; }
    c->x[8] = (uint64_t)(c->x[20] + ((uint64_t)(int64_t)(int32_t)c->x[26] << 1));
    g_ldst_s(c, 0x1fe3500u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x40fa084ull; f_42c40ec(c);
    c->x[25] = (uint64_t)(c->x[25] + (uint64_t)(int64_t)(int32_t)c->x[0]);
L_40fa088:;
    g_addsub_is(c, 0x2b5fu);
    if (COND_LT(c)) { goto L_40fa0c4; }
    g_addi64(c, 0x1882d6u);
L_40fa094:;
    c->x[8] = (uint64_t)(c->x[22] + (c->x[27] << 3));
    c->x[20] = (uint64_t)(ROR64(c->x[27], 63) & 0xfffffffffffffffeull);
    g_addi64(c, 0x180508u);
    g_ldst_x(c, 0x1cd2c2u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x320u);
    hle_memmove(c);
    g_ldst_x(c, 0x1cd2c8u);
    c->x[25] = (uint64_t)(c->x[25] + c->x[8]);
    g_addi64(c, 0x137bu);
    c->x[26] = (uint32_t)((uint32_t)c->x[26] - 0x1u);
    if ((uint32_t)c->x[26] != 0) { __asm__ volatile("" ::: "memory"); goto L_40fa094; }
L_40fa0c4:;
    if ((uint32_t)c->x[28] == 0) { __asm__ volatile("" ::: "memory"); goto L_40f9d48; }
    c->x[8] = (uint64_t)(c->x[25] - c->x[21]);
    g_addsub_rs(c, 0x14d1fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_40f9d48; }
    c->x[9] = (uint32_t)((uint32_t)c->x[19] - 0x1u);
    c->x[0] = (uint64_t)(c->x[21] + (uint64_t)(int64_t)(int32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    g_addi64(c, 0x1102u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    __asm__ volatile("" ::: "memory"); goto L_40f9d48;
}
void f_40fa0f0(Cpu *c) {
    FN_ENTER(0x40fa0f0ull);
L_40fa0f0:;
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    TAIL_CALL(f_42c7e9c(c));
}
void f_40fa0fc(Cpu *c) {
    FN_ENTER(0x40fa0fcull);
L_40fa0fc:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_ld32_u(c, 0x402u);
    g_mov64(c, 0x29u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x123u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    TAIL_CALL(f_42c7e9c(c));
}
void f_40fa120(Cpu *c) {
    FN_ENTER(0x40fa120ull);
L_40fa120:;
    g_ldst_s(c, 0x1c0cffcu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_addi64(c, 0x1f07ffu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    g_addsub_is(c, 0x2abfu);
    if (COND_LT(c)) { goto L_40fa15c; }
    g_addsub_rs(c, 0x14ebfu);
    if (COND_NE(c)) { goto L_40fa164; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_40fa1c8;
L_40fa15c:;
    c->x[0] = (uint32_t)(0xffffffffu);
    goto L_40fa1c8;
L_40fa164:;
    if (COND_LE(c)) { goto L_40fa170; }
    c->x[0] = (uint32_t)(0xffffffffu);
    goto L_40fa1c8;
L_40fa170:;
    c->x[8] = (uint64_t)(c->x[20] + (uint64_t)(int64_t)(int32_t)c->x[19]);
    c->x[2] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[21] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[21] & 0xffffffffull));
    c->x[22] = (uint64_t)(c->x[8] - c->x[2]);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    g_st32_u(c, 0x7ffu);
    hle_memmove(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2c1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40fa1a0ull; f_40f9bf0(c);
    g_ld32_u(c, 0x7e2u);
    g_addi64(c, 0x3e0u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x283u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40fa1c0ull; f_42c7e9c(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x603e0u);
L_40fa1c8:;
    g_addi64(c, 0x1f03ffu);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ffcu);
    return;
}
void f_40fa1e0(Cpu *c) {
    FN_ENTER(0x40fa1e0ull);
L_40fa1e0:;
    g_ldst_s(c, 0x1d0cffcu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x1f07ffu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    g_addsub_is(c, 0x2a7fu);
    if (COND_LT(c)) { goto L_40fa244; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[3] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x7ffu);
    c->x[30] = 0x40fa21cull; f_40f9bf0(c);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_40fa248; }
    g_ld32_u(c, 0x7e2u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x283u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40fa240ull; f_42c7e9c(c);
    goto L_40fa248;
L_40fa244:;
    c->x[0] = (uint32_t)(0xffffffffu);
L_40fa248:;
    g_addi64(c, 0x1f03ffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ffcu);
    return;
}
void f_40fa25c(Cpu *c) {
    FN_ENTER(0x40fa25cull);
L_40fa25c:;
    g_stp64_d(c, 0xf1fefcu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_addi64(c, 0x2607ffu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x13u);
    g_addsub_is(c, 0x2a9fu);
    if (COND_LT(c)) { goto L_40fa360; }
    g_addsub_rs(c, 0x152b6u);
    if (COND_NE(c)) { goto L_40fa298; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_40fa364;
L_40fa298:;
    if (COND_LT(c)) { goto L_40fa360; }
    g_addsub_is(c, 0x2877u);
    if (COND_LE(c)) { goto L_40fa2fc; }
    c->x[21] = (uint32_t)(0u | 0u);
L_40fa2a8:;
    g_addsub_is(c, 0x2a9fu);
    if (COND_LT(c)) { goto L_40fa384; }
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x6c3e3u);
    g_addi64(c, 0xc3e5u);
    g_addi64(c, 0x83e7u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x40fa2d4ull; f_42c207c(c);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_40fa364; }
    g_lds_u(c, 0x1800be8u);
    c->x[19] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] - (uint32_t)c->x[8]);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addsub_rs(c, 0x15ebfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_40fa2a8; }
    g_addsub_is(c, 0x2a9fu);
    if (COND_LT(c)) { goto L_40fa360; }
    c->x[21] = (uint32_t)((uint32_t)c->x[20] + (uint32_t)c->x[22]);
L_40fa2fc:;
    if ((uint32_t)c->x[22] == 0) { goto L_40fa37c; }
    if (((c->x[22] >> 31) & 1) != 0) { goto L_40fa360; }
    c->x[8] = (uint64_t)(c->x[19] + (uint64_t)(int64_t)(int32_t)c->x[21]);
    c->x[2] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[20] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[20] & 0xffffffffull));
    c->x[22] = (uint64_t)(c->x[8] - c->x[2]);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x261u);
    g_st32_u(c, 0x77ffu);
    hle_memmove(c);
    g_addi64(c, 0x703e0u);
    g_mov64(c, 0x2c1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40fa334ull; f_40f9bf0(c);
    g_ld32_u(c, 0x77e2u);
    g_addi64(c, 0x703e0u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x263u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40fa354ull; f_42c7e9c(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x603e0u);
    goto L_40fa364;
L_40fa360:;
    c->x[0] = (uint32_t)(0xffffffffu);
L_40fa364:;
    g_addi64(c, 0x2603ffu);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fefcu);
    return;
L_40fa37c:;
    c->x[0] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_40fa364;
L_40fa384:;
    c->x[0] = (uint32_t)(0u | 0xfffffffcu);
    __asm__ volatile("" ::: "memory"); goto L_40fa364;
}
void f_40fa38c(Cpu *c) {
    FN_ENTER(0x40fa38cull);
L_40fa38c:;
    g_ldst_s(c, 0x1a0cffcu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_addi64(c, 0x2507ffu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x15u);
    g_addsub_is(c, 0x2a9fu);
    if (COND_LT(c)) { goto L_40fa474; }
    g_addsub_is(c, 0x2a78u);
    if (COND_LT(c)) { goto L_40fa47c; }
    c->x[25] = (uint32_t)(0u | 0u);
    c->x[26] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2b6u);
L_40fa3d4:;
    g_addsub_rs(c, 0x16b1fu);
    g_csel(c, 0x207ff7u);
    g_addsub_is(c, 0x2a9fu);
    if (COND_LT(c)) { goto L_40fa484; }
    g_addi64(c, 0x447a3u);
    g_addi64(c, 0xb07a5u);
    g_addi64(c, 0x487a7u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_st32_u(c, 0x7ffu);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x40fa40cull; f_42c207c(c);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_40fa488; }
    g_ldst_s(c, 0x1b81ba2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2c1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x40fa424ull; f_40f9bf0(c);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_40fa488; }
    g_ld32_u(c, 0x7e2u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2a3u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40fa448ull; f_42c7e9c(c);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_40fa488; }
    g_ldst_s(c, 0x1b82ba8u);
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    c->x[25] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[25]);
    c->x[21] = (uint64_t)(c->x[21] + (uint64_t)(int64_t)(int32_t)c->x[0]);
    g_addsub_rs(c, 0x14f5fu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[22] = (uint64_t)(c->x[22] + c->x[8]);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] - (uint32_t)c->x[8]);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_40fa3d4; }
    goto L_40fa488;
L_40fa474:;
    c->x[0] = (uint32_t)(0xffffffffu);
    goto L_40fa488;
L_40fa47c:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_40fa488;
L_40fa484:;
    c->x[0] = (uint32_t)(0u | 0xfffffffcu);
L_40fa488:;
    g_addi64(c, 0x2503ffu);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffcu);
    return;
}
void f_40fa4a8(Cpu *c) {
    FN_ENTER(0x40fa4a8ull);
L_40fa4a8:;
    g_ld32_u(c, 0x213808u);
    g_ld32_u(c, 0x21340au);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[8]);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] + 0xc8u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x5a569u);
    g_addsub_is(c, 0x3c285fu);
    if (COND_LT(c)) { goto L_40fa4dc; }
    c->x[11] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_addsub_is(c, 0x19097fu);
    g_csel(c, 0x2023ebu);
    g_addsub_rs(c, 0x1215fu);
    g_csel(c, 0x2d08u);
L_40fa4dc:;
    g_addsub_rs(c, 0x1291fu);
    g_csel(c, 0x20ffeau);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[10]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_is(c, 0x91fu);
    c->x[8] = (uint32_t)(0xc7u);
    g_csel(c, 0xda90au);
    c->x[11] = (uint32_t)(0u | 0x1cu);
    c->x[10] = (uint64_t)(c->x[0] + c->x[10] * c->x[11]);
    g_ld32_u(c, 0x21594bu);
    g_st32_u(c, 0x182bu);
    g_ld64_u(c, 0x10a94bu);
    g_st64_u(c, 0x82bu);
    g_ld64_u(c, 0x10a54bu);
    g_st64_u(c, 0x42bu);
    g_ld64_u(c, 0x10a14au);
    g_st64_u(c, 0x2au);
    c->x[10] = (uint32_t)(0x88880000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x8889u);
    c->x[10] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[2] * (int64_t)(int32_t)(uint32_t)c->x[10]));
    c->x[10] = (uint64_t)(ROR64(c->x[10], 32) & 0xffffffffull);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[2]);
    c->x[11] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[10] >> 31) & 1)) & 0xfc000000u) | (ROR32((uint32_t)c->x[10], 6) & 0x3ffffffu));
    c->x[10] = (uint32_t)((uint32_t)c->x[11] + ((uint32_t)c->x[10] >> 31));
    g_ld32_u(c, 0x213c0bu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[10]);
    g_ld32_u(c, 0x21380au);
    g_st32_u(c, 0x213c0bu);
    g_addsub_is(c, 0x896bu);
    if (COND_LT(c)) { goto L_40fa56c; }
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[11], 2) & 0x3fffffffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[12]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - ((uint32_t)c->x[12] << 2));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_st32_u(c, 0x213c0bu);
    g_st32_u(c, 0x21380au);
L_40fa56c:;
    g_addsub_is(c, 0x19094au);
    if (COND_LT(c)) { goto L_40fa578; }
    g_st32_u(c, 0x21380au);
L_40fa578:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0xau);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x67d2au);
    c->x[9] = (uint32_t)(0xc8u);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[10]);
    g_addsub_is(c, 0x297fu);
    if (COND_LT(c)) { goto L_40fa5b0; }
    c->x[13] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[11] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[11] & 0xffffffffull));
    c->x[11] = (uint64_t)(c->x[13] & 0x1ull);
    g_addsub_is(c, 0x18e95fu);
    if (COND_NE(c)) { goto L_40fa5bc; }
    fp_imm_s(c, 0, 0u);
    c->x[12] = (uint64_t)(0ull | 0ull);
    goto L_40fa5ec;
L_40fa5b0:;
    c->x[10] = (uint32_t)(0u | 0u);
    fp_imm_s(c, 0, 0u);
    goto L_40fa60c;
L_40fa5bc:;
    fp_imm_s(c, 0, 0u);
    c->x[14] = (uint32_t)(0x1e08u);
    c->x[12] = (uint64_t)(0ull | 0ull);
    c->x[13] = (uint64_t)(c->x[13] - c->x[11]);
    c->x[14] = (uint64_t)(c->x[0] + c->x[14]);
L_40fa5d0:;
    v_ld_s(c, 0xfe09c1u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    g_addi64(c, 0x218cu);
    v_ld_s(c, 0x429c1u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    g_addsub_rs(c, 0x1b1bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_40fa5d0; }
L_40fa5ec:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[10]);
    if (c->x[11] == 0) { goto L_40fa600; }
    c->x[10] = (uint64_t)(c->x[0] + (c->x[12] << 2));
    v_ld_u(c, 0xf02941u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
L_40fa600:;
    c->x[10] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_addsub_is(c, 0x18e95fu);
    if (COND_GT(c)) { goto L_40fa664; }
L_40fa60c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[10]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[10] & 0xffffffffull));
    g_addsub_is(c, 0x18e95fu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    if (COND_EQ(c)) { goto L_40fa654; }
    c->x[10] = (uint64_t)(c->x[0] + (c->x[8] << 2));
    c->x[11] = (uint32_t)(0x1ae8u);
    c->x[10] = (uint64_t)(c->x[10] + c->x[11]);
    c->x[11] = (uint32_t)(0u - (uint32_t)c->x[9]);
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[11] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[11] & 0xffffffffull));
    g_addi64(c, 0xc816bu);
L_40fa638:;
    v_ld_s(c, 0xfe0941u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    g_addi64(c, 0x2108u);
    v_ld_s(c, 0x42941u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    g_addsub_rs(c, 0x1217fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_40fa638; }
L_40fa654:;
    if ((uint32_t)c->x[9] == 0) { goto L_40fa664; }
    c->x[8] = (uint64_t)(c->x[0] + (c->x[8] << 2));
    v_ld_u(c, 0xd72901u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
L_40fa664:;
    v_ld_u(c, 0x1094801u);
    fp_imm_s(c, 2, 0x3f800000u);
    fp_op_p(c, 0x401u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x40u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0x1092802u);
    fp_op_p(c, 0x800u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x20u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0xa820u);
    return;
}
static __attribute__((noinline, unused)) void f_40fa688_c0(Cpu *c);
static __attribute__((noinline, unused)) void f_40fa688_c1(Cpu *c);
static __attribute__((noinline, unused)) void f_40fa688_c2(Cpu *c);
static __attribute__((noinline, unused)) void f_40fa688_c0(Cpu *c) {
    if ((uint32_t)c->pc != 0x40fa688u) { switch ((uint32_t)c->pc) { case 0x40fae6cu: goto L_40fae6c; default: TAIL_CALL(rt_dispatch(c)); } }
L_40fa688:;
    v_stp_p(c, 0x363fdcfu);
    v_stp_p(c, 0x137d8du);
    v_stp_p(c, 0x237d4bu);
    v_stp_p(c, 0x337d09u);
    g_stp64_d(c, 0x117f7cu);
    g_stp64_d(c, 0x157f3au);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_addi64(c, 0x2007ffu);
    g_mov64(c, 0x14u);
    g_ld64_r(c, 9, 0x46bf048u);
    g_ld32_u(c, 0x1ad28au);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    fp_imm_s(c, 15, 0x3f800000u);
    fp_fromint_s(c, 0, (uint32_t)c->x[8], 32, 0, 0);
    g_ld32_u(c, 0x1ace88u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    fp_op_p(c, 0x1ebu | ((uint32_t)FOP_DIV << 15));
    g_ld64_u(c, 0x129u);
    g_st32_u(c, 0x1ace88u);
    c->x[8] = (uint64_t)(0x457d000ull);
    v_ld_u(c, 0x308908u);
    c->x[8] = (uint64_t)(0x4581000ull);
    v_ld_u(c, 0x56a900u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[7]);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[6]);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x7cu);
    g_addsub_is(c, 0x2695fu);
    g_ld64_u(c, 0x13b9u);
    g_ld32_u(c, 0x13bau);
    g_stp64_d(c, 0x157d21u);
    fp_csel_s(c, COND_GT(c), 9, 8, 11);
    g_addsub_is(c, 0x6295fu);
    fp_csel_s(c, COND_GT(c), 10, 0, 11);
    g_addsub_is(c, 0x895fu);
    g_st32_u(c, 0x4feau);
    if (COND_GE(c)) { goto L_40fa75c; }
    c->x[8] = (uint32_t)(0u | 0x3f000000u);
    g_st32_u(c, 0x1aba88u);
    g_ld64_u(c, 0x2848u);
    g_st64_u(c, 0x6fe8u);
    if ((uint32_t)c->x[10] != 0) { goto L_40fa764; }
    c->x[8] = (uint32_t)(0x1680u);
    c->x[22] = (uint64_t)(c->x[20] + c->x[8]);
    c->x[8] = (uint32_t)(0u | 0xf0u);
    g_st32_u(c, 0x168288u);
    goto L_40fa770;
L_40fa75c:;
    g_ld64_u(c, 0x2848u);
    g_st64_u(c, 0x6fe8u);
L_40fa764:;
    c->x[8] = (uint32_t)(0x1680u);
    c->x[22] = (uint64_t)(c->x[20] + c->x[8]);
    g_ld32_u(c, 0x168288u);
L_40fa770:;
    g_addi64(c, 0xb4029bu);
    c->x[9] = (uint32_t)(0x2d0u);
    c->x[1] = (uint64_t)(c->x[27] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 2));
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1551fu);
    g_csel(c, 0x622a2u);
    g_mov64(c, 0x380u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[26]);
    rt_blr(c, 25, 0x40fa7a0u);
    g_ld32_u(c, 0x168288u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[21]);
    g_addsub_is(c, 0x59e91fu);
    if (COND_GT(c)) { goto L_40fa7c4; }
    g_st32_u(c, 0x2c8u);
    c->x[23] = (uint64_t)(0x46bf000ull);
    g_ld64_u(c, 0x2febu);
    g_ld64_u(c, 0x26f7u);
    c->pc = 0x40fc074u; TAIL_CALL(f_40fa688_c2(c));
L_40fa7c4:;
    g_ld32_u(c, 0x1ba9u);
    g_stp32_d(c, 0x517e75u);
    g_st64_u(c, 0x57fcu);
    g_st32_u(c, 0xb7fau);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x5ff9u);
    c->x[12] = (uint32_t)(0xffffff39u);
    c->x[22] = (uint64_t)(0x46bf000ull);
    g_stp32_d(c, 0x617ef8u);
    c->x[10] = (uint32_t)(0x12bcu);
    c->x[10] = (uint64_t)(c->x[20] + c->x[10]);
    g_st32_u(c, 0x17e9u);
    g_lds_u(c, 0x1a1368eu);
    g_addsub_is(c, 0x18c9dfu);
    g_csel(c, 0x62d8bu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[14]);
    g_st64_u(c, 0x33eeu);
    g_st32_u(c, 0x21368bu);
    g_ld64_u(c, 0x26d6u);
    g_ld64_u(c, 0x2ccu);
    c->x[11] = (uint32_t)(0u - (uint32_t)c->x[12]);
    c->x[11] = (uint64_t)(c->x[11] & 0x7ull);
    c->x[15] = (uint64_t)(c->x[12] + c->x[11]);
    g_stp64_d(c, 0xd7d8bu);
    g_addi64(c, 0xf001ecu);
    c->x[13] = (uint32_t)(0u - (uint32_t)c->x[12]);
    c->x[21] = (uint64_t)(c->x[13] & 0x7ull);
    c->x[28] = (uint64_t)(c->x[12] + c->x[21]);
    g_addi64(c, 0xf0038cu);
    c->x[13] = (uint32_t)(0u - (uint32_t)c->x[12]);
    c->x[23] = (uint64_t)(c->x[13] & 0x3ull);
    c->x[12] = (uint64_t)(c->x[12] + c->x[23]);
    g_addi64(c, 0x3c018cu);
    c->x[13] = (uint32_t)(0u - (uint32_t)c->x[12]);
    c->x[13] = (uint64_t)(c->x[13] & 0x3ull);
    c->x[12] = (uint64_t)(c->x[12] + c->x[13]);
    c->x[9] = (uint32_t)(0x167cu);
    g_mov64(c, 0x2ceu);
    g_st64_u(c, 0x67edu);
    c->x[13] = (uint64_t)(0x4581000ull);
    c->x[9] = (uint64_t)(c->x[20] + c->x[9]);
    g_addi64(c, 0x41ebu);
    g_st64_u(c, 0x6befu);
    g_addi64(c, 0x3c018cu);
    g_st64_u(c, 0x1ccu);
    g_addi64(c, 0xefc1ecu);
    g_addi64(c, 0xb881adu);
L_40fa884:;
    c->x[14] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0xb3c5cfu);
    g_addi64(c, 0x77c5ceu);
    v_ld_u(c, 0x9e0u);
    fp_scalar_fromint_s(c, 0, 0, 0, 0);
    v_ld(c, 2, 1, c->x[13] + c->x[8]);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x780d1fu);
    fp_op_p(c, 0x20u | ((uint32_t)FOP_MUL << 15));
    c->x[15] = (uint32_t)(fp_toint_s(c, 3, 0, 32, 0, 0));
    g_ldst_s(c, 0x1fc096fu);
    v_ld_u(c, 0x9c0u);
    fp_scalar_fromint_s(c, 0, 0, 0, 0);
    fp_op_p(c, 0x23u | ((uint32_t)FOP_MUL << 15));
    c->x[14] = (uint32_t)(fp_toint_s(c, 3, 0, 32, 0, 3));
    g_ldst_s(c, 0x8496eu);
    v_ld_u(c, 0x940u);
    fp_scalar_fromint_s(c, 0, 0, 0, 0);
    fp_op_p(c, 0x20u | ((uint32_t)FOP_MUL << 15));
    c->x[14] = (uint32_t)(fp_toint_s(c, 3, 0, 32, 0, 0));
    g_ldst_s(c, 0x1fc098eu);
    v_ld_u(c, 0x1e0940u);
    g_addi64(c, 0x454au);
    fp_scalar_fromint_s(c, 0, 0, 0, 0);
    fp_op_p(c, 0x21u | ((uint32_t)FOP_MUL << 15));
    c->x[14] = (uint32_t)(fp_toint_s(c, 3, 0, 32, 0, 1));
    g_ldst_s(c, 0x1f8498eu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_40fa884; }
    g_ld64_u(c, 0x33e9u);
    c->x[8] = (uint32_t)(0u | 0x1cu);
    c->x[8] = (uint64_t)(c->x[20] + c->x[9] * c->x[8]);
    c->x[9] = (uint32_t)(0x2140u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x17e8u);
    c->x[8] = (uint32_t)(0x12c0u);
    c->x[1] = (uint64_t)(c->x[20] + c->x[8]);
    c->x[2] = (uint32_t)(0u | 0x3c0u);
    g_mov64(c, 0x360u);
    hle_memcpy(c);
    g_ld32_u(c, 0x168288u);
    g_ld32_u(c, 0xa3e9u);
    g_addi64(c, 0xf00281u);
    g_ld64_u(c, 0x57e0u);
    c->x[19] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    g_ld32_u(c, 0xa7e9u);
    g_ldp32_d(c, 0x617ca4u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2d0u);
    c->x[3] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    g_ld32_u(c, 0xb7e6u);
    g_ld64_u(c, 0x5fe8u);
    c->x[2] = (uint32_t)((uint32_t)c->x[19] - 0x2d0u);
    rt_blr(c, 8, 0x40fa954u);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] - 0x1e0u);
    g_st32_u(c, 0x168288u);
    g_mov64(c, 0x382u);
    g_ldp64_d(c, 0x357c13u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x40fa96cull; f_42bc9dc(c);
    g_ld64_u(c, 0x67f2u);
    g_ldp64_d(c, 0xd7d8du);
    c->x[11] = (uint64_t)(0x4581000ull);
    v_ld_u(c, 0x56c960u);
    c->x[11] = (uint64_t)(c->x[23] + c->x[13]);
    c->x[9] = (uint64_t)(c->x[18] + c->x[23]);
    c->x[9] = (uint64_t)(c->x[9] + c->x[13]);
    c->x[13] = (uint64_t)(0x4581000ull);
    c->x[9] = (uint64_t)(c->x[12] + c->x[9]);
    c->x[12] = (uint64_t)(c->x[12] + c->x[11]);
    c->x[11] = (uint64_t)(0x4581000ull);
    v_ld_u(c, 0x56e961u);
    c->x[11] = (uint64_t)(0x4581000ull);
    v_ld_u(c, 0x570962u);
    c->x[11] = (uint64_t)(0x4581000ull);
    v_ld_u(c, 0x57a9a5u);
    c->x[13] = (uint64_t)(0x4581000ull);
    v_ld_u(c, 0x57c9b0u);
    c->x[13] = (uint64_t)(0x4581000ull);
    v_ld_u(c, 0x57e9b1u);
    g_st64_u(c, 0x3fecu);
    c->x[13] = (uint64_t)(0x4581000ull);
    v_ld_u(c, 0x572963u);
    c->x[11] = (uint64_t)(0x4581000ull);
    v_ld_u(c, 0x578964u);
    c->x[10] = (uint32_t)(0x21c4u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    c->x[10] = (uint32_t)(0x1e04u);
    fp_imm_d(c, 6, 0x3fe0000000000000ull);
    fp_imm_s(c, 7, 0x3e800000u);
    c->x[10] = (uint64_t)(c->x[12] + c->x[10]);
    c->x[12] = (uint32_t)(0x1dfcu);
    c->x[15] = (uint64_t)(0x4581000ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0xf0826bu);
    c->x[12] = (uint64_t)(c->x[19] + c->x[12]);
    c->x[14] = (uint64_t)(0x4581000ull);
    g_addi64(c, 0xb701efu);
L_40faa04:;
    c->x[16] = (uint64_t)(c->x[11] + c->x[21]);
    v_ldp_p(c, 0x14272u);
    c->x[16] = (uint64_t)(c->x[12] + c->x[21]);
    v_ldp_p(c, 0x3f942b4u);
    fp_scalar_fromint_s(c, 0, 0, 19, 19);
    fp_scalar_fromint_s(c, 0, 0, 18, 18);
    fp_scalar_fromint_s(c, 0, 0, 21, 21);
    fp_op_p(c, 0x5678u | ((uint32_t)FOP_SUB << 15));
    fp_scalar_fromint_s(c, 0, 0, 20, 20);
    fp_op_p(c, 0x5257u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x4a96u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x314u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0xaf2u);
    fp_cmp_p(c, 0x417u);
    fp_op_p(c, 0x5675u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0xb13u);
    fp_csel_s(c, COND_MI(c), 18, 18, 23);
    fp_cmp_p(c, 0x418u);
    fp_csel_s(c, COND_MI(c), 19, 19, 24);
    fp_op_p(c, 0x4e52u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x2f3u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x32u);
    fp_csel_s(c, COND_MI(c), 19, 19, 23);
    fp_csel_s(c, COND_MI(c), 18, 20, 24);
    fp_op_p(c, 0x4e74u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x4a57u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x2f4u);
    if (COND_PL(c)) { goto L_40faab8; }
    fp_op_p(c, 0xa98u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xe99u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x62f8u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x66f9u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x6718u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x418u);
    if (COND_EQ(c)) { goto L_40fab0c; }
    fp_op_p(c, 0x4a73u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x412u);
    fp_op_p(c, 0x1292u | ((uint32_t)FOP_MUL << 15));
    g_csel(c, 0x22fff0u);
    fp_op_p(c, 0x4af2u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x4a72u | ((uint32_t)FOP_MUL << 15));
    v_ld(c, 2, 19, c->x[15] + ((uint64_t)(uint32_t)c->x[16] << 2));
    fp_op_p(c, 0x6252u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x4a72u | ((uint32_t)FOP_SUB << 15));
    goto L_40fab3c;
L_40faab8:;
    fp_op_p(c, 0xaf8u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xef9u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x6298u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x6699u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x6718u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x418u);
    if (COND_EQ(c)) { goto L_40fab1c; }
    fp_op_p(c, 0x12fau | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x4a73u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x6a94u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x5274u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x6294u | ((uint32_t)FOP_DIV << 15));
    fp_cmp_p(c, 0x412u);
    v_ld_u(c, 0x5749b2u);
    v_ld_u(c, 0x5769d7u);
    fp_csel_s(c, COND_MI(c), 24, 23, 18);
    fp_cmp_p(c, 0x413u);
    fp_csel_s(c, COND_MI(c), 18, 23, 18);
    fp_op_p(c, 0x5314u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x4a92u | ((uint32_t)FOP_SUB << 15));
    goto L_40fab3c;
L_40fab0c:;
    fp_cmp_p(c, 0x412u);
    g_csel(c, 0x22fff0u);
    v_ld(c, 2, 18, c->x[15] + ((uint64_t)(uint32_t)c->x[16] << 2));
    goto L_40fab3c;
L_40fab1c:;
    fp_cmp_p(c, 0x412u);
    v_ld_u(c, 0x5749b4u);
    v_ld_u(c, 0x5769d7u);
    fp_op_p(c, 0x4a72u | ((uint32_t)FOP_MUL << 15));
    fp_csel_s(c, COND_MI(c), 24, 23, 20);
    fp_cmp_p(c, 0x412u);
    fp_csel_s(c, COND_MI(c), 18, 23, 20);
    fp_op_p(c, 0x4b12u | ((uint32_t)FOP_SUB << 15));
L_40fab3c:;
    fp_dp1_p(c, 0xab7u);
    fp_cmp_p(c, 0x415u);
    fp_csel_s(c, COND_MI(c), 23, 23, 21);
    fp_dp1_p(c, 0xad8u);
    fp_cmp_p(c, 0x416u);
    fp_csel_s(c, COND_MI(c), 24, 24, 22);
    c->x[16] = (uint64_t)(c->x[20] + c->x[8]);
    v_ld_u(c, 0x2a13u);
    fp_op_p(c, 0x2d9u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x5f17u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1652u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x2b8u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x37u);
    fp_op_p(c, 0x4e54u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0x1e2a13u);
    fp_op_p(c, 0x4e93u | ((uint32_t)FOP_SUB << 15));
    fp_csel_s(c, COND_MI(c), 23, 24, 21);
    fp_csel_s(c, COND_MI(c), 21, 25, 22);
    fp_op_p(c, 0x5ef6u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x56b8u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x316u);
    if (COND_PL(c)) { goto L_40fabd8; }
    fp_op_p(c, 0xad9u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xedau | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x6719u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x6b1au | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x6b39u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x419u);
    if (COND_EQ(c)) { goto L_40fac2c; }
    fp_op_p(c, 0x12d6u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x56f7u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x415u);
    g_csel(c, 0x22fff1u);
    fp_op_p(c, 0x5b15u | ((uint32_t)FOP_ADD << 15));
    v_ld(c, 2, 22, c->x[15] + ((uint64_t)(uint32_t)c->x[17] << 2));
    fp_op_p(c, 0x56f5u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x66b5u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x56d5u | ((uint32_t)FOP_SUB << 15));
    goto L_40fac5c;
L_40fabd8:;
    fp_op_p(c, 0xb19u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xf1au | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x66d9u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x6adau | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x6b39u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x419u);
    if (COND_EQ(c)) { goto L_40fac3c; }
    fp_op_p(c, 0x1318u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x56f7u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x415u);
    v_ld_u(c, 0x5749b5u);
    fp_op_p(c, 0x62d6u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x5769d8u);
    fp_op_p(c, 0x5af6u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x66d6u | ((uint32_t)FOP_DIV << 15));
    fp_csel_s(c, COND_MI(c), 25, 24, 21);
    fp_cmp_p(c, 0x417u);
    fp_csel_s(c, COND_MI(c), 21, 24, 21);
    fp_op_p(c, 0x5b36u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x56d5u | ((uint32_t)FOP_SUB << 15));
    goto L_40fac5c;
L_40fac2c:;
    fp_cmp_p(c, 0x415u);
    g_csel(c, 0x22fff1u);
    v_ld(c, 2, 21, c->x[15] + ((uint64_t)(uint32_t)c->x[17] << 2));
    goto L_40fac5c;
L_40fac3c:;
    fp_cmp_p(c, 0x415u);
    v_ld_u(c, 0x5749b6u);
    v_ld_u(c, 0x5769d8u);
    fp_op_p(c, 0x56f5u | ((uint32_t)FOP_MUL << 15));
    fp_csel_s(c, COND_MI(c), 25, 24, 22);
    fp_cmp_p(c, 0x415u);
    fp_csel_s(c, COND_MI(c), 21, 24, 22);
    fp_op_p(c, 0x5735u | ((uint32_t)FOP_SUB << 15));
L_40fac5c:;
    fp_op_p(c, 0x16b5u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x4ab2u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x5254u | ((uint32_t)FOP_SUB << 15));
    fp_dp1_p(c, 0x1276u);
    fp_op_p(c, 0x101ad6u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x6ad6u);
    fp_dp1_p(c, 0x52d6u);
    fp_dp1_p(c, 0x1297u);
    fp_op_p(c, 0x101af7u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x6af7u);
    fp_dp1_p(c, 0x52f7u);
    fp_op_p(c, 0x5a73u | ((uint32_t)FOP_SUB << 15));
    fp_dp1_p(c, 0xa76u);
    fp_cmp_p(c, 0x413u);
    fp_csel_s(c, COND_MI(c), 22, 22, 19);
    fp_op_p(c, 0x4e78u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x6313u | ((uint32_t)FOP_MUL << 15));
    c->x[17] = (uint64_t)(c->x[21] + c->x[8]);
    g_addi64(c, 0x4108u);
    g_addi64(c, 0x816bu);
    fp_op_p(c, 0x5e94u | ((uint32_t)FOP_SUB << 15));
    fp_dp1_p(c, 0xa97u);
    fp_cmp_p(c, 0x414u);
    fp_csel_s(c, COND_MI(c), 23, 23, 20);
    fp_op_p(c, 0x5294u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x5294u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x5ed6u | ((uint32_t)FOP_ADD << 15));
    v_st(c, 2, 22, c->x[9] + c->x[17]);
    fp_op_p(c, 0x4e73u | ((uint32_t)FOP_ADD << 15));
    g_addsub_is(c, 0x778d1fu);
    v_ld_u(c, 0x3c2a16u);
    fp_op_p(c, 0x4ed3u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x4e93u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1e73u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x4273u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x3e73u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x4df3u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x4673u | ((uint32_t)FOP_ADD << 15));
    g_addi64(c, 0x858cu);
    v_st(c, 2, 19, c->x[10] + c->x[17]);
    v_st_u(c, 0x2a15u);
    v_st_u(c, 0x1e2a12u);
    v_st_u(c, 0x3c2a14u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_40faa04; }
    g_ld64_u(c, 0x33e9u);
    c->x[8] = (uint32_t)(0u | 0x1cu);
    c->x[8] = (uint64_t)(c->x[20] + c->x[9] * c->x[8]);
    c->x[9] = (uint32_t)(0x2150u);
    c->x[9] = (uint64_t)(c->x[8] + c->x[9]);
    v_stp_p(c, 0x317d4bu);
    v_stp_p(c, 0x417d09u);
    g_st64_u(c, 0x23e9u);
    g_st32_u(c, 0x21511fu);
    g_ld32_u(c, 0x1ad288u);
    if ((uint32_t)c->x[8] != 0) { goto L_40fadd8; }
    c->x[8] = (uint32_t)(0x50150000u);
    c->x[9] = (uint32_t)(0xd0150000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x2f9u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x2f9u);
    g_st32_u(c, 0x191288u);
    g_st32_u(c, 0x195a89u);
    g_st32_u(c, 0x191688u);
    g_st32_u(c, 0x195e89u);
    g_st32_u(c, 0x191a88u);
    g_st32_u(c, 0x196289u);
    g_st32_u(c, 0x191e88u);
    g_st32_u(c, 0x196689u);
    g_st32_u(c, 0x192288u);
    g_st32_u(c, 0x196a89u);
    g_st32_u(c, 0x192688u);
    g_st32_u(c, 0x196e89u);
    g_st32_u(c, 0x192a88u);
    g_st32_u(c, 0x197289u);
    g_st32_u(c, 0x192e88u);
    g_st32_u(c, 0x197689u);
    g_st32_u(c, 0x193288u);
    g_st32_u(c, 0x197a89u);
    g_st32_u(c, 0x193688u);
    g_st32_u(c, 0x197e89u);
    g_st32_u(c, 0x193a88u);
    g_st32_u(c, 0x198289u);
    g_st32_u(c, 0x193e88u);
    g_st32_u(c, 0x198689u);
    g_st32_u(c, 0x194288u);
    g_st32_u(c, 0x198a89u);
    g_st32_u(c, 0x194688u);
    g_st32_u(c, 0x198e89u);
    g_st32_u(c, 0x194a88u);
    g_st32_u(c, 0x199289u);
    g_st32_u(c, 0x194e88u);
    g_st32_u(c, 0x199689u);
    g_st32_u(c, 0x195288u);
    g_st32_u(c, 0x199a89u);
    g_st32_u(c, 0x195688u);
    g_st32_u(c, 0x199e89u);
L_40fadd8:;
    c->x[9] = (uint64_t)(0x4581000ull);
    v_ld_u(c, 0x58092cu);
    c->x[9] = (uint64_t)(0x4581000ull);
    v_ld_u(c, 0x582920u);
    c->x[9] = (uint64_t)(0x4581000ull);
    v_st_u(c, 0x4ebe0u);
    v_ld_u(c, 0x584920u);
    c->x[9] = (uint64_t)(0x4581000ull);
    v_st_u(c, 0x4abe0u);
    v_ld_u(c, 0x586920u);
    c->x[9] = (uint64_t)(0x4581000ull);
    v_st_u(c, 0x4cbe0u);
    v_ld_u(c, 0x588920u);
    c->x[9] = (uint64_t)(0x4581000ull);
    v_st_u(c, 0x48be0u);
    v_ld_u(c, 0x2ded20u);
    fp_imm_s(c, 1, 0u);
    c->x[9] = (uint64_t)(0x4581000ull);
    v_bin_p(c, 0x3842bu | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3842du | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3842au | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3842eu | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38424u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38425u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x22fe0u);
    v_ld_u(c, 0x58c920u);
    g_addi64(c, 0xf00268u);
    g_st64_u(c, 0x3be8u);
    c->x[8] = (uint32_t)(0u | 0x1e00u);
    fp_imm_s(c, 8, 0x3f000000u);
    v_bin_p(c, 0x38426u | ((uint32_t)VOP_ORR << 18));
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[26] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint64_t)(c->x[18] + c->x[21]);
    g_st64_u(c, 0x37e8u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    v_st_u(c, 0x42be0u);
L_40fae6c:;
    v_st_u(c, 0x54bebu);
    c->x[9] = (uint64_t)(0x4581000ull);
    fp_imm_s(c, 11, 0u);
    g_addi64(c, 0x1353u);
    g_addi64(c, 0xf48129u);
    v_stp_p(c, 0x1417da5u);
    g_ldst_x(c, 0x5b4d36u);
    v_st_u(c, 0x5abeau);
    v_bin_p(c, 0x3ad6au | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3ad6du | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x68be6u);
    v_st_u(c, 0x6cbe4u);
    g_addsub_rs(c, 0x1591fu);
    if (COND_GE(c)) { goto L_40faf54; }
    g_ld64_u(c, 0x3febu);
    fp_imm_s(c, 10, 0u);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[8], 61) & 0x7fffffff8ull));
    v_bin_p(c, 0x3a94bu | ((uint32_t)VOP_ORR << 18));
    c->x[11] = (uint64_t)(c->x[11] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 2));
    g_ldp64_d(c, 0x1b7d0du);
    v_bin_p(c, 0x3a94du | ((uint32_t)VOP_ORR << 18));
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[22] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[22] & 0xffffffffull));
    c->x[8] = (uint64_t)(c->x[8] + c->x[12]);
    c->x[12] = (uint64_t)(c->x[13] - c->x[12]);
L_40faed0:;
    c->x[13] = (uint64_t)(c->x[8] + c->x[21]);
    c->x[14] = (uint64_t)(c->x[12] + c->x[21]);
    g_addi64(c, 0x114au);
    v_ldp_p(c, 0x13420u);
    c->x[13] = (uint64_t)(c->x[11] + c->x[21]);
    v_ldp_p(c, 0x13862u);
    g_addi64(c, 0x8108u);
    fp_scalar_fromint_s(c, 0, 0, 1, 1);
    fp_op_p(c, 0x421u | ((uint32_t)FOP_MUL << 15));
    fp_scalar_fromint_s(c, 0, 0, 0, 0);
    fp_op_p(c, 0x0u | ((uint32_t)FOP_MUL << 15));
    fp_scalar_fromint_s(c, 0, 0, 2, 2);
    fp_op_p(c, 0x845u | ((uint32_t)FOP_MUL << 15));
    fp_scalar_fromint_s(c, 0, 0, 3, 3);
    fp_op_p(c, 0xc62u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1400u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0xf009a1u);
    c->x[13] = (uint64_t)(c->x[11] + c->x[23]);
    g_addi64(c, 0x416bu);
    v_ld_u(c, 0x10e09a3u);
    fp_op_p(c, 0x800u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0xd03u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x3000u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x2u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x862u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x21u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x16bu | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x54au | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x9adu | ((uint32_t)FOP_ADD << 15));
    g_addi64(c, 0x858cu);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_40faed0; }
L_40faf54:;
    g_lds_u(c, 0x19ac688u);
    c->x[9] = (uint32_t)(0x48u);
    c->x[8] = (uint64_t)(c->x[20] + c->x[8] * c->x[9]);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[26] << 2));
    v_st_u(c, 0xb6890bu);
    v_ld_u(c, 0x4abe0u);
    fp_op_p(c, 0x160u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0xc01u);
    fp_dp1_p(c, 0x1009u);
    fp_cmp_p(c, 0x21u);
    if (COND_VC(c)) { goto L_40faf88; }
    c->x[30] = 0x40faf84ull; f_42c1bcc(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
L_40faf88:;
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x64be1u);
    c->x[30] = 0x40faf94ull; f_42c45ac(c);
    fp_dp1_p(c, 0x5002u);
    c->x[27] = (uint64_t)(ROR64(c->x[26], 62) & 0xfffffffffffffffcull);
    g_addi64(c, 0x1703e8u);
    v_st(c, 2, 2, c->x[8] + c->x[27]);
    c->x[24] = (uint64_t)(c->x[20] + c->x[27]);
    v_ld_u(c, 0xc88b00u);
    v_ld_u(c, 0x4cbe1u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0x2u);
    fp_csel_s(c, COND_MI(c), 3, 2, 0);
    v_ld_u(c, 0xcacb00u);
    v_st_u(c, 0xc88b03u);
    v_ld_u(c, 0x48be1u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0x2u);
    fp_csel_s(c, COND_GT(c), 8, 2, 0);
    fp_op_p(c, 0x3c60u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x62be2u);
    v_st_u(c, 0xcacb08u);
    fp_cmp_p(c, 0x8u);
    if (COND_PL(c)) { c->pc = 0x40fb010u; TAIL_CALL(f_40fa688_c1(c)); }
    c->pc = 0x40fafe8u; TAIL_CALL(f_40fa688_c1(c));
}
static __attribute__((noinline, unused)) void f_40fa688_c1(Cpu *c) {
    if ((uint32_t)c->pc != 0x40fafe8u) { switch ((uint32_t)c->pc) { case 0x40fb010u: goto L_40fb010; default: TAIL_CALL(rt_dispatch(c)); } }
L_40fafe8:;
    fp_imm_s(c, 0, 0x3f000000u);
    fp_op_p(c, 0x108u | ((uint32_t)FOP_ADD << 15));
    fp_imm_s(c, 0, 0xbf000000u);
    fp_op_p(c, 0x63u | ((uint32_t)FOP_ADD << 15));
    c->x[8] = (uint32_t)(0x1910u);
    c->x[9] = (uint32_t)(0x1958u);
    c->x[8] = (uint64_t)(c->x[24] + c->x[8]);
    c->x[9] = (uint64_t)(c->x[24] + c->x[9]);
    v_st_u(c, 0x928u);
    v_st_u(c, 0x903u);
L_40fb010:;
    c->x[28] = (uint64_t)(c->x[20] + (c->x[26] << 2));
    v_st_u(c, 0x60be3u);
    v_st_u(c, 0x5cbeeu);
    v_ld_u(c, 0xb68b81u);
    fp_dp1_p(c, 0xc20u);
    c->x[8] = (uint32_t)(0x16d0u);
    c->x[25] = (uint64_t)(c->x[28] + c->x[8]);
    fp_cmp_p(c, 0x0u);
    if (COND_VC(c)) { goto L_40fb03c; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x40fb03cull; f_42c1bcc(c);
L_40fb03c:;
    fp_imm_s(c, 1, 0u);
    fp_op_p(c, 0x409u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0xb20u);
    fp_op_p(c, 0x40eu | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0xb8cb81u);
    fp_dp1_p(c, 0xc20u);
    c->x[8] = (uint32_t)(0x1718u);
    c->x[25] = (uint64_t)(c->x[28] + c->x[8]);
    fp_cmp_p(c, 0x0u);
    if (COND_VC(c)) { goto L_40fb06c; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x40fb06cull; f_42c1bcc(c);
L_40fb06c:;
    fp_op_p(c, 0x129u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0xb20u);
    v_ld_u(c, 0xbb0b81u);
    c->x[8] = (uint32_t)(0x1760u);
    c->x[25] = (uint64_t)(c->x[28] + c->x[8]);
    fp_op_p(c, 0x1ceu | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0xc20u);
    fp_cmp_p(c, 0x0u);
    if (COND_VC(c)) { goto L_40fb098; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x40fb098ull; f_42c1bcc(c);
L_40fb098:;
    fp_op_p(c, 0x129u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0xb20u);
    v_ld_u(c, 0xbd4b81u);
    c->x[8] = (uint32_t)(0x17a8u);
    c->x[25] = (uint64_t)(c->x[28] + c->x[8]);
    fp_op_p(c, 0x1ceu | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0xc20u);
    fp_cmp_p(c, 0x0u);
    if (COND_VC(c)) { goto L_40fb0c4; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x40fb0c4ull; f_42c1bcc(c);
L_40fb0c4:;
    fp_op_p(c, 0x129u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0xb20u);
    v_ld_u(c, 0xbf8b81u);
    c->x[8] = (uint32_t)(0x17f0u);
    c->x[25] = (uint64_t)(c->x[28] + c->x[8]);
    fp_op_p(c, 0x1ceu | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0xc20u);
    fp_cmp_p(c, 0x0u);
    if (COND_VC(c)) { goto L_40fb0f0; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x40fb0f0ull; f_42c1bcc(c);
L_40fb0f0:;
    fp_op_p(c, 0x129u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0xb20u);
    v_ld_u(c, 0xc1cb81u);
    c->x[8] = (uint32_t)(0x1838u);
    c->x[25] = (uint64_t)(c->x[28] + c->x[8]);
    fp_op_p(c, 0x1ceu | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0xc20u);
    fp_cmp_p(c, 0x0u);
    if (COND_VC(c)) { goto L_40fb11c; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x40fb11cull; f_42c1bcc(c);
L_40fb11c:;
    fp_op_p(c, 0x129u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0xb20u);
    v_ld_u(c, 0xc40b81u);
    c->x[8] = (uint32_t)(0x1880u);
    c->x[25] = (uint64_t)(c->x[28] + c->x[8]);
    fp_op_p(c, 0x1cfu | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0xc20u);
    fp_cmp_p(c, 0x0u);
    if (COND_VC(c)) { goto L_40fb148; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x40fb148ull; f_42c1bcc(c);
L_40fb148:;
    fp_op_p(c, 0x12eu | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0xb20u);
    v_ld_u(c, 0xc64b81u);
    c->x[8] = (uint32_t)(0x18c8u);
    c->x[25] = (uint64_t)(c->x[28] + c->x[8]);
    fp_op_p(c, 0x1e9u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0xc20u);
    fp_cmp_p(c, 0x0u);
    if (COND_VC(c)) { goto L_40fb174; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x40fb174ull; f_42c1bcc(c);
L_40fb174:;
    fp_op_p(c, 0x1cfu | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0xb20u);
    fp_op_p(c, 0x120u | ((uint32_t)FOP_ADD << 15));
    fp_imm_s(c, 2, 0x41000000u);
    fp_op_p(c, 0x800u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x22fe2u);
    fp_dp1_p(c, 0x1000u);
    fp_op_p(c, 0x100809u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x4d20u);
    v_ld_u(c, 0x4ebe1u);
    fp_op_p(c, 0x508u | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0x800u);
    if (COND_VC(c)) { goto L_40fb1b4; }
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x40fb1b0ull; f_42bceec(c);
    v_ld_u(c, 0x4ebe1u);
L_40fb1b4:;
    fp_op_p(c, 0x56eu | ((uint32_t)FOP_ADD << 15));
    v_ldp_p(c, 0x1817c22u);
    fp_dp1_p(c, 0x5000u);
    c->x[8] = (uint64_t)(0x4581000ull);
    fp_op_p(c, 0x82bu | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x1e1u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x908u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0x58a900u);
    g_addi64(c, 0xd87b9u);
    fp_cmp_p(c, 0x1u);
    if (COND_GT(c)) { goto L_40fb1fc; }
    fp_dp1_p(c, 0x4d20u);
    fp_cmp_p(c, 0x800u);
    if (COND_VC(c)) { goto L_40fb1f4; }
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x40fb1f4ull; f_42bceec(c);
L_40fb1f4:;
    fp_dp1_p(c, 0x5000u);
    fp_op_p(c, 0x1e0u | ((uint32_t)FOP_DIV << 15));
L_40fb1fc:;
    fp_op_p(c, 0x0u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x3940u | ((uint32_t)FOP_DIV << 15));
    v_ld_u(c, 0xb42b03u);
    fp_op_p(c, 0x463u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x60u);
    fp_op_p(c, 0x39a2u | ((uint32_t)FOP_DIV << 15));
    v_ld_u(c, 0x68be6u);
    c->x[8] = (uint32_t)(0x1684u);
    c->x[8] = (uint64_t)(c->x[24] + c->x[8]);
    fp_csel_s(c, COND_GT(c), 0, 0, 3);
    g_addsub_is(c, 0x12f5fu);
    fp_op_p(c, 0xc6u | ((uint32_t)FOP_ADD << 15));
    v_st(c, 2, 0, c->x[25] + c->x[27]);
    fp_op_p(c, 0x2163u | ((uint32_t)FOP_DIV << 15));
    if (COND_LT(c)) { goto L_40fb248; }
    c->x[9] = (uint64_t)(c->x[25] + (c->x[26] << 2));
    v_ld_s(c, 0xee0924u);
    fp_op_p(c, 0x10c6u | ((uint32_t)FOP_SUB << 15));
L_40fb248:;
    v_ldp_p(c, 0x1497d6du);
    v_ld_u(c, 0x50be5u);
    c->x[9] = (uint32_t)((uint32_t)c->x[26] - 0x12u);
    v_ldp_p(c, 0x1697dcau);
    fp_op_p(c, 0x5ceu | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x42be1u);
    v_ld_u(c, 0x6cbe4u);
    fp_op_p(c, 0xc84u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x9adu | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x64be2u);
    v_st_u(c, 0x900u);
    fp_op_p(c, 0x8a5u | ((uint32_t)FOP_ADD << 15));
    fp_imm_s(c, 15, 0x3f800000u);
    fp_fromint_s(c, 2, (uint32_t)c->x[9], 32, 0, 0);
    c->x[9] = (uint32_t)((uint32_t)c->x[26] - 0x8u);
    fp_op_p(c, 0x441u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x3c21u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1821u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x2bu);
    fp_csel_s(c, COND_GT(c), 11, 11, 1);
    fp_imm_s(c, 8, 0x3f000000u);
    fp_fromint_s(c, 1, (uint32_t)c->x[9], 32, 0, 0);
    fp_op_p(c, 0x22u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x94au | ((uint32_t)FOP_ADD << 15));
    g_addsub_is(c, 0x24e7fu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_mov64(c, 0x27au);
    if (COND_NE(c)) { c->pc = 0x40fae6cu; TAIL_CALL(f_40fa688_c0(c)); }
    g_ld32_u(c, 0x17e9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x8u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x5a7e9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[9] & 31));
    v_ld_u(c, 0xcbe3u);
    fp_fromint_s(c, 0, (uint32_t)c->x[9], 32, 0, 0);
    c->x[9] = (uint64_t)(0x4581000ull);
    v_ld_u(c, 0x58e921u);
    c->x[9] = (uint64_t)(0x4581000ull);
    v_ld_u(c, 0x592922u);
    g_ld32_u(c, 0x4fe9u);
    g_addsub_is(c, 0x7ce93fu);
    c->x[9] = (uint64_t)(0x4581000ull);
    fp_op_p(c, 0x20u | ((uint32_t)FOP_DIV << 15));
    v_ld_u(c, 0x590921u);
    fp_op_p(c, 0xde3u | ((uint32_t)FOP_SUB << 15));
    g_ldp64_d(c, 0xd7d49u);
    c->x[9] = (uint64_t)(c->x[21] + c->x[9]);
    c->x[10] = (uint64_t)(c->x[10] + c->x[9]);
    g_addi64(c, 0xf04149u);
    fp_op_p(c, 0x401u | ((uint32_t)FOP_MUL << 15));
    c->x[12] = (uint64_t)(0x455e000ull);
    v_ld_u(c, 0x54d89u);
    c->x[12] = (uint64_t)(0x4581000ull);
    v_ld_u(c, 0x12becu);
    c->x[11] = (uint32_t)(0x1e04u);
    c->x[10] = (uint64_t)(c->x[10] + c->x[11]);
    c->x[11] = 0x4581f94ull;
    fp_op_p(c, 0x420u | ((uint32_t)FOP_MUL << 15));
    fp_csel_s(c, COND_GT(c), 1, 2, 3);
    fp_imm_s(c, 2, 0u);
    v_ld_u(c, 0x594983u);
    v_bin_p(c, 0x394b2u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x6cbe4u);
    v_bin_p(c, 0x38844u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38845u | ((uint32_t)VOP_ORR << 18));
L_40fb35c:;
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[8], 62) & 0x3fffffffcull));
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_ldst_x(c, 0x1b316eu);
L_40fb368:;
    g_mov64(c, 0x113u);
    g_addi64(c, 0x1268u);
    v_bin_p(c, 0x38846u | ((uint32_t)VOP_ORR << 18));
    g_ldst_x(c, 0x5b216cu);
    g_addsub_rs(c, 0x1398du);
    if (COND_LE(c)) { goto L_40fb3dc; }
    v_bin_p(c, 0x38846u | ((uint32_t)VOP_ORR << 18));
    c->x[15] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[14] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[14], 61) & 0x7fffffff8ull));
    c->x[14] = (uint64_t)(c->x[9] + c->x[15]);
    c->x[15] = (uint64_t)(c->x[10] - c->x[15]);
    c->x[16] = (uint32_t)(0u | (uint32_t)c->x[13]);
L_40fb394:;
    v_ldp_p(c, 0x3f93a27u);
    v_ld_s(c, 0xfe09f0u);
    fp_scalar_fromint_s(c, 0, 0, 17, 17);
    g_addi64(c, 0x81ceu);
    fp_scalar_fromint_s(c, 0, 0, 7, 7);
    fp_op_p(c, 0x1ce7u | ((uint32_t)FOP_MUL << 15));
    fp_scalar_fromint_s(c, 0, 0, 16, 16);
    fp_op_p(c, 0x4210u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x40e7u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x4630u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x40e7u | ((uint32_t)FOP_ADD << 15));
    v_ld_s(c, 0xfc29f0u);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] - 0x1u);
    fp_scalar_fromint_s(c, 0, 0, 16, 16);
    fp_op_p(c, 0x4211u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x44e7u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1cc6u | ((uint32_t)FOP_ADD << 15));
    if ((uint32_t)c->x[16] != 0) { __asm__ volatile("" ::: "memory"); goto L_40fb394; }
L_40fb3dc:;
    c->x[14] = (uint64_t)(c->x[20] + (c->x[19] << 2));
    v_ld_u(c, 0xcd09c7u);
    fp_op_p(c, 0x1c27u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0xc5u);
    fp_csel_s(c, COND_GT(c), 5, 5, 6);
    fp_cmp_p(c, 0xc7u);
    fp_csel_s(c, COND_GT(c), 7, 7, 6);
    fp_cmp_p(c, 0xe6u);
    fp_op_p(c, 0x3084u | ((uint32_t)FOP_MUL << 15));
    v_st_u(c, 0xcd09c7u);
    fp_csel_s(c, COND_GT(c), 6, 6, 7);
    fp_cmp_p(c, 0xc4u);
    fp_op_p(c, 0xcc7u | ((uint32_t)FOP_MUL << 15));
    fp_csel_s(c, COND_GT(c), 4, 4, 6);
    fp_cmp_p(c, 0xa7u);
    if (COND_LE(c)) { goto L_40fb440; }
    fp_dp1_p(c, 0x1090u);
    fp_dp1_p(c, 0x10c7u);
    fp_op_p(c, 0x102610u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0xa07u);
    if (COND_LE(c)) { goto L_40fb440; }
    fp_fromint_s(c, 7, (uint32_t)c->x[13], 32, 0, 0);
    fp_op_p(c, 0x1c07u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0xe6u);
    if (COND_GT(c)) { goto L_40fb450; }
L_40fb440:;
    g_addsub_is(c, 0x2ad1fu);
    c->x[14] = (uint32_t)(0u | (uint32_t)c->x[12]);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_40fb368; }
    goto L_40fb460;
L_40fb450:;
    g_addsub_is(c, 0x2a91fu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_40fb35c; }
    goto L_40fb464;
L_40fb460:;
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_40fb464:;
    fp_dp1_p(c, 0x1240u);
    g_ld32_u(c, 0x1ad295u);
    c->x[30] = 0x40fb470ull; f_42cdcbc(c);
    c->x[9] = (uint64_t)(0x4581000ull);
    v_ld_u(c, 0xd5ea81u);
    fp_dp1_p(c, 0x5000u);
    v_ld_u(c, 0x596923u);
    fp_imm_s(c, 4, 0x41a00000u);
    v_ld_u(c, 0xebe5u);
    fp_op_p(c, 0xc21u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1000u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x15e3u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0xd60a84u);
    fp_imm_s(c, 2, 0xc1f00000u);
    c->x[9] = (uint64_t)(0x4581000ull);
    fp_imm_s(c, 24, 0u);
    g_addi64(c, 0xfec129u);
    g_addi64(c, 0x20129u);
    fp_cmp_p(c, 0x1u);
    fp_csel_s(c, COND_GT(c), 1, 1, 0);
    fp_op_p(c, 0x1063u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xca4u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0xd5ea81u);
    fp_op_p(c, 0x821u | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0x20u);
    fp_csel_s(c, COND_MI(c), 0, 4, 3);
    v_st_u(c, 0xd60a80u);
    v_ld_u(c, 0xbcbe0u);
    v_ld_u(c, 0xbebe1u);
    v_ld_u(c, 0xc0be2u);
    v_ld_u(c, 0xc2be3u);
    v_ld_u(c, 0xc4be4u);
    v_ld_u(c, 0xc6be5u);
    v_ld_u(c, 0xc8be6u);
    v_ld_u(c, 0xcabe7u);
    v_ld_u(c, 0xccbf0u);
    v_ld_u(c, 0xcebf1u);
    v_ld_u(c, 0xd0bf2u);
    v_ld_u(c, 0xd2bf3u);
    v_ld_u(c, 0xb8bf4u);
    v_ld_u(c, 0xbabf5u);
    v_ld_u(c, 0xd4bf6u);
    v_ld_u(c, 0xd6bf7u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x1503eau);
L_40fb518:;
    v_ldp_p(c, 0x3c12759u);
    fp_op_p(c, 0x575au | ((uint32_t)FOP_MUL << 15));
    v_ldp_p(c, 0x3d1279bu);
    fp_op_p(c, 0x5339u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x6339u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x6b39u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x37au | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x79bu | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x6b39u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x6f39u | ((uint32_t)FOP_ADD << 15));
    v_ldp_p(c, 0x3e1279au);
    fp_op_p(c, 0xb5au | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xf9bu | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x6b39u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x6f39u | ((uint32_t)FOP_ADD << 15));
    v_ldp_p(c, 0x3f1279au);
    fp_op_p(c, 0x135au | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x179bu | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x6b39u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x6f39u | ((uint32_t)FOP_ADD << 15));
    v_ldp_p(c, 0x1279au);
    fp_op_p(c, 0x1b5au | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1f9bu | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x6b39u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x6f39u | ((uint32_t)FOP_ADD << 15));
    v_ldp_p(c, 0x11279au);
    fp_op_p(c, 0x435au | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x479bu | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x6b39u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x6f39u | ((uint32_t)FOP_ADD << 15));
    v_ldp_p(c, 0x21279au);
    fp_op_p(c, 0x4b5au | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x4f9bu | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x6b39u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x6f39u | ((uint32_t)FOP_ADD << 15));
    v_ldp_p(c, 0x31279au);
    fp_op_p(c, 0x5b5au | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x5f9bu | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x6b39u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x6f39u | ((uint32_t)FOP_ADD << 15));
    v_st(c, 2, 25, c->x[10] + c->x[8]);
    g_addi64(c, 0x40129u);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x40d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_40fb518; }
    g_addsub_is(c, 0x6abfu);
    c->x[8] = (uint32_t)(0x14u);
    g_csel(c, 0x5cd08u);
    g_st32_u(c, 0xd3e8u);
    g_ld32_u(c, 0x1ad288u);
    g_addsub_is(c, 0x1491fu);
    if (COND_LT(c)) { goto L_40fb5f4; }
    v_ld_u(c, 0x6cbe1u);
    fp_imm_s(c, 0, 0x41900000u);
    fp_op_p(c, 0x28u | ((uint32_t)FOP_DIV << 15));
L_40fb5f4:;
    v_bin_p(c, 0x3a102u | ((uint32_t)VOP_ORR << 18));
    fp_imm_s(c, 8, 0x41900000u);
    fp_op_p(c, 0x21a1u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x5e0u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x800u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x20u | ((uint32_t)FOP_ADD << 15));
    g_ld64_u(c, 0x23e8u);
    v_st_u(c, 0x6cbe1u);
    v_st_u(c, 0x900u);
    fp_imm_s(c, 0, 0x41100000u);
    fp_op_p(c, 0x160u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(0x457d000ull);
    v_ld_u(c, 0xb66a81u);
    v_ld_u(c, 0x312902u);
    c->x[8] = (uint64_t)(0x4581000ull);
    fp_op_p(c, 0x821u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x20u);
    fp_csel_s(c, COND_GT(c), 0, 0, 1);
    v_ld_u(c, 0x598901u);
    c->x[8] = (uint32_t)(0u | 0x1cu);
    v_st_u(c, 0xb66a80u);
    g_ld64_u(c, 0x33e9u);
    fp_op_p(c, 0x541u | ((uint32_t)FOP_MUL << 15));
    c->x[22] = (uint64_t)(c->x[20] + c->x[9] * c->x[8]);
    v_st_u(c, 0x10a4ac1u);
    g_ld32_u(c, 0x1ac688u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x25a148u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffff8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    g_st32_u(c, 0x1ac688u);
    g_ld32_u(c, 0x1ad288u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x1ad288u);
    v_st_u(c, 0x10a2ac0u);
    v_ld_u(c, 0xa8be0u);
    v_ld_u(c, 0xd2aa81u);
    v_ld_u(c, 0xcfaa83u);
    v_ld_u(c, 0xd1aa84u);
    c->x[8] = (uint64_t)(0x4581000ull);
    v_ld_u(c, 0x59a902u);
    c->x[8] = (uint64_t)(0x4581000ull);
    v_ld_u(c, 0x59c907u);
    c->x[8] = (uint64_t)(0x4581000ull);
    v_ld_u(c, 0x59e914u);
    c->x[8] = (uint64_t)(0x4581000ull);
    v_ld_u(c, 0x5a0915u);
    c->x[8] = (uint64_t)(0x4581000ull);
    fp_op_p(c, 0x401u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1063u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1c63u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x826u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1861u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0xd0aa83u);
    fp_op_p(c, 0x5064u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0xd3aa96u);
    fp_op_p(c, 0x56c3u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x481u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0xc21u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0xaabe3u);
    v_st_u(c, 0x76be1u);
    v_ld_u(c, 0xd2ca84u);
    v_ld_u(c, 0xcfca85u);
    v_ld_u(c, 0xd1ca86u);
    fp_op_p(c, 0x1061u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x18b0u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x821u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1e10u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x601u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0xd0ca90u);
    fp_op_p(c, 0x5210u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0xd3ca97u);
    fp_op_p(c, 0x601u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x56f0u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x4021u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0xacbf0u);
    v_st_u(c, 0x78be1u);
    v_ld_u(c, 0xd2ea91u);
    v_ld_u(c, 0xcfea92u);
    v_ld_u(c, 0xd1ea93u);
    fp_op_p(c, 0x4601u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x4e58u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x821u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1f18u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x701u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0xd0ea98u);
    fp_op_p(c, 0x5319u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0xd3ea98u);
    fp_op_p(c, 0x721u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x5719u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x6421u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0xaebf9u);
    v_st_u(c, 0x7abe1u);
    v_ld_u(c, 0xd30a9bu);
    fp_op_p(c, 0x6f21u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0xd00a9cu);
    v_ld_u(c, 0xd20a9du);
    fp_op_p(c, 0x821u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x7782u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1c42u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x441u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0xd10a82u);
    fp_op_p(c, 0x5042u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x441u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0xd40a82u);
    fp_op_p(c, 0x5447u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x10bedu);
    fp_op_p(c, 0x1a0u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1c35u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x35e7u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x58e1u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x5a2916u);
    c->x[8] = (uint64_t)(0x4581000ull);
    v_ld_u(c, 0x5a491eu);
    c->x[8] = (uint64_t)(0x4581000ull);
    fp_op_p(c, 0x20u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x7cbf5u);
    v_st_u(c, 0xd3aa80u);
    fp_op_p(c, 0x5ce0u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xda1u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1063u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x18a4u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x5863u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x7884u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x41a1u | ((uint32_t)FOP_MUL << 15));
    v_st_u(c, 0xd3ca80u);
    fp_op_p(c, 0x60e0u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x65a1u | ((uint32_t)FOP_MUL << 15));
    v_st_u(c, 0xd3ea80u);
    fp_op_p(c, 0x8e0u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0xd1aa82u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0xd40a80u);
    v_ld_u(c, 0xa8be0u);
    v_ld_u(c, 0xd2aa94u);
    fp_op_p(c, 0x5001u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x5837u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0xcfaa81u);
    fp_op_p(c, 0x838u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x7b18u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x62fau | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1078u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x4603u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x4e44u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x5863u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x7884u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1077u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x6f23u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x7784u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x5863u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x7884u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x5a691bu);
    c->x[8] = (uint64_t)(0x4581000ull);
    fp_op_p(c, 0x1079u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x5003u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x824u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x5a8914u);
    fp_op_p(c, 0x6c63u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x5084u | ((uint32_t)FOP_MUL << 15));
    v_stp_p(c, 0x1f97f1au);
    v_st_u(c, 0x82bf7u);
    v_st_u(c, 0x84bf9u);
    fp_op_p(c, 0x1064u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0xd0aa83u);
    fp_op_p(c, 0x6c66u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1896u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0xaabe4u);
    v_st_u(c, 0x86bf6u);
    v_ld_u(c, 0xd2ca85u);
    fp_op_p(c, 0x1485u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x6cb0u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0xcfca85u);
    v_ld_u(c, 0xd1ca86u);
    fp_op_p(c, 0x18b1u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x5231u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x4611u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0xd0ca90u);
    fp_op_p(c, 0x6e12u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x4a31u | ((uint32_t)FOP_SUB << 15));
    v_st_u(c, 0x88bf1u);
    v_ld_u(c, 0xacbf1u);
    v_ld_u(c, 0xd2ea92u);
    fp_op_p(c, 0x4a32u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x6e5fu | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0xcfea92u);
    v_ld_u(c, 0xd1ea93u);
    fp_op_p(c, 0x4e5du | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x53b4u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x53fcu | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0xd0ea94u);
    fp_op_p(c, 0x6e9bu | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x6f9bu | ((uint32_t)FOP_SUB << 15));
    v_st_u(c, 0x8abfbu);
    g_ld32_u(c, 0x1ad288u);
    g_addsub_is(c, 0xa91fu);
    if (COND_LE(c)) { c->pc = 0x40fba3cu; TAIL_CALL(f_40fa688_c2(c)); }
    v_ld_u(c, 0x76bfbu);
    v_ld_u(c, 0xd4aa9cu);
    fp_op_p(c, 0x70fcu | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x6dbdu | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x777bu | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0xd52a9du);
    fp_op_p(c, 0x6f9bu | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0xd4aa9bu);
    v_ld_u(c, 0x78bfbu);
    v_ld_u(c, 0xd4ca9eu);
    fp_op_p(c, 0x69bfu | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x78feu | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x74fdu | ((uint32_t)FOP_MUL << 15));
    c->pc = 0x40fb948u; TAIL_CALL(f_40fa688_c2(c));
}
static __attribute__((noinline, unused)) void f_40fa688_c2(Cpu *c) {
    if ((uint32_t)c->pc != 0x40fb948u) { switch ((uint32_t)c->pc) { case 0x40fba3cu: goto L_40fba3c; case 0x40fc074u: goto L_40fc074; default: TAIL_CALL(rt_dispatch(c)); } }
L_40fb948:;
    fp_op_p(c, 0x7f5au | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x6bbau | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0xd50a9du);
    v_ld_u(c, 0xd54a9fu);
    fp_op_p(c, 0x61aau | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x2b18u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0xd58a8au);
    fp_op_p(c, 0x28eau | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x74fdu | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x7cffu | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x63f8u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0xd56a8bu);
    fp_op_p(c, 0x2cebu | ((uint32_t)FOP_MUL << 15));
    c->x[8] = (uint32_t)(0x1a98u);
    c->x[9] = (uint32_t)(0x1a9cu);
    c->x[10] = (uint32_t)(0x1aa0u);
    c->x[11] = (uint32_t)(0x1aa4u);
    c->x[12] = (uint32_t)(0x1aa8u);
    c->x[13] = (uint32_t)(0x1aacu);
    c->x[21] = (uint64_t)(c->x[20] + c->x[8]);
    c->x[24] = (uint64_t)(c->x[20] + c->x[9]);
    c->x[23] = (uint64_t)(c->x[20] + c->x[10]);
    c->x[28] = (uint64_t)(c->x[20] + c->x[11]);
    c->x[27] = (uint64_t)(c->x[20] + c->x[12]);
    c->x[26] = (uint64_t)(c->x[20] + c->x[13]);
    fp_op_p(c, 0x6dbcu | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x737bu | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0xd4ea9cu);
    fp_op_p(c, 0x6fdbu | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x55beu | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x7ab5u | ((uint32_t)FOP_MUL << 15));
    v_st_u(c, 0xd4ca9bu);
    fp_op_p(c, 0x5dbeu | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x7abfbu);
    v_st_u(c, 0xd54a98u);
    v_st_u(c, 0xd52a9au);
    fp_op_p(c, 0x57b5u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x7af7u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x65beu | ((uint32_t)FOP_MUL << 15));
    v_st_u(c, 0xd50a95u);
    fp_op_p(c, 0x6db5u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x7b39u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0xd5aa9eu);
    fp_op_p(c, 0x70fcu | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x78e7u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x5778u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x59beu | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x5d77u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0xd56a97u);
    fp_op_p(c, 0x6395u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0xd4ea95u);
    fp_op_p(c, 0x7ad5u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x6559u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0xd58a99u);
    fp_op_p(c, 0x54e7u | ((uint32_t)FOP_ADD << 15));
    c->x[14] = (uint32_t)(0x1ab0u);
    c->x[15] = (uint32_t)(0x1ab4u);
    c->x[25] = (uint64_t)(c->x[20] + c->x[14]);
    c->x[19] = (uint64_t)(c->x[20] + c->x[15]);
    v_st_u(c, 0xd5aa87u);
    goto L_40fba7c;
L_40fba3c:;
    c->x[8] = (uint32_t)(0x1a98u);
    c->x[21] = (uint64_t)(c->x[20] + c->x[8]);
    c->x[8] = (uint32_t)(0x1aa0u);
    c->x[23] = (uint64_t)(c->x[20] + c->x[8]);
    c->x[8] = (uint32_t)(0x1aa4u);
    c->x[28] = (uint64_t)(c->x[20] + c->x[8]);
    c->x[8] = (uint32_t)(0x1aa8u);
    c->x[27] = (uint64_t)(c->x[20] + c->x[8]);
    c->x[8] = (uint32_t)(0x1aacu);
    c->x[26] = (uint64_t)(c->x[20] + c->x[8]);
    c->x[8] = (uint32_t)(0x1ab0u);
    c->x[9] = (uint32_t)(0x1a9cu);
    c->x[24] = (uint64_t)(c->x[20] + c->x[9]);
    c->x[25] = (uint64_t)(c->x[20] + c->x[8]);
    c->x[8] = (uint32_t)(0x1ab4u);
    c->x[19] = (uint64_t)(c->x[20] + c->x[8]);
L_40fba7c:;
    g_ld32_u(c, 0x1a4288u);
    g_st32_u(c, 0x1a6288u);
    g_ld32_u(c, 0x1a2288u);
    g_st32_u(c, 0x1a4288u);
    g_ld32_u(c, 0x1a0288u);
    v_st_u(c, 0xd2aa82u);
    v_st_u(c, 0xd1aa83u);
    v_st_u(c, 0xd0aa81u);
    v_st_u(c, 0xcfaa80u);
    v_st_u(c, 0xd2ca86u);
    v_st_u(c, 0xd1ca90u);
    v_st_u(c, 0xd0ca85u);
    v_st_u(c, 0xcfca84u);
    v_ld_u(c, 0xd4aa81u);
    fp_dp1_p(c, 0xc20u);
    v_st_u(c, 0xd2ea93u);
    v_st_u(c, 0xd1ea94u);
    v_st_u(c, 0xd0ea92u);
    v_st_u(c, 0xcfea91u);
    g_st32_u(c, 0x1a2288u);
    g_ld32_u(c, 0x15fe8u);
    g_st32_u(c, 0x1a0288u);
    g_ld32_u(c, 0x1a4688u);
    g_st32_u(c, 0x1a6688u);
    g_ld32_u(c, 0x1a2688u);
    fp_cmp_p(c, 0x0u);
    g_st32_u(c, 0x1a4688u);
    g_ld32_u(c, 0x1a0688u);
    g_st32_u(c, 0x1a2688u);
    g_ld32_u(c, 0x163e8u);
    g_st32_u(c, 0x1a0688u);
    g_ld32_u(c, 0x1a4a88u);
    g_st32_u(c, 0x1a6a88u);
    g_ld32_u(c, 0x1a2a88u);
    g_st32_u(c, 0x1a4a88u);
    g_ld32_u(c, 0x1a0a88u);
    g_st32_u(c, 0x1a2a88u);
    g_ld32_u(c, 0x167e8u);
    g_st32_u(c, 0x1a0a88u);
    g_ld32_u(c, 0x1a4e88u);
    g_st32_u(c, 0x1a6e88u);
    g_ld32_u(c, 0x1a2e88u);
    g_st32_u(c, 0x1a4e88u);
    g_ld32_u(c, 0x1a0e88u);
    g_st32_u(c, 0x1a2e88u);
    g_ld32_u(c, 0x16be8u);
    g_st32_u(c, 0x1a0e88u);
    g_ld32_u(c, 0x1a5288u);
    g_st32_u(c, 0x1a7288u);
    g_ld32_u(c, 0x1a3288u);
    g_st32_u(c, 0x1a5288u);
    g_ld32_u(c, 0x1a1288u);
    g_st32_u(c, 0x1a3288u);
    g_ld32_u(c, 0x16fe8u);
    g_st32_u(c, 0x1a1288u);
    if (COND_VC(c)) { goto L_40fbb64; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x40fbb64ull; f_42c1bcc(c);
L_40fbb64:;
    v_st_u(c, 0x8cbe0u);
    v_ld_u(c, 0xaa1u);
    fp_dp1_p(c, 0xc20u);
    fp_cmp_p(c, 0x0u);
    if (COND_VC(c)) { goto L_40fbb80; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x40fbb80ull; f_42c1bcc(c);
L_40fbb80:;
    v_st_u(c, 0x8ebe0u);
    v_ld_u(c, 0xb01u);
    fp_dp1_p(c, 0xc20u);
    fp_cmp_p(c, 0x0u);
    if (COND_VC(c)) { goto L_40fbb9c; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x40fbb9cull; f_42c1bcc(c);
L_40fbb9c:;
    v_st_u(c, 0x90be0u);
    v_ld_u(c, 0xae1u);
    fp_dp1_p(c, 0xc20u);
    fp_cmp_p(c, 0x0u);
    if (COND_VC(c)) { goto L_40fbbb8; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x40fbbb8ull; f_42c1bcc(c);
L_40fbbb8:;
    v_st_u(c, 0x92be0u);
    v_ld_u(c, 0xb81u);
    fp_dp1_p(c, 0xc20u);
    g_ld64_r(c, 23, 0x46bf048u);
    fp_cmp_p(c, 0x0u);
    if (COND_VC(c)) { goto L_40fbbdc; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x40fbbdcull; f_42c1bcc(c);
L_40fbbdc:;
    v_st_u(c, 0x94be0u);
    v_ld_u(c, 0xb61u);
    fp_dp1_p(c, 0xc20u);
    g_ld64_u(c, 0x2bf8u);
    fp_cmp_p(c, 0x0u);
    if (COND_VC(c)) { goto L_40fbbfc; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x40fbbfcull; f_42c1bcc(c);
L_40fbbfc:;
    v_st_u(c, 0x96be0u);
    v_ld_u(c, 0xb41u);
    fp_dp1_p(c, 0xc20u);
    fp_cmp_p(c, 0x0u);
    if (COND_VC(c)) { goto L_40fbc18; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x40fbc18ull; f_42c1bcc(c);
L_40fbc18:;
    v_st_u(c, 0x98be0u);
    v_ld_u(c, 0xb21u);
    fp_dp1_p(c, 0xc20u);
    c->x[8] = (uint32_t)(0x2148u);
    c->x[21] = (uint64_t)(c->x[22] + c->x[8]);
    c->x[8] = (uint32_t)(0x2144u);
    c->x[22] = (uint64_t)(c->x[22] + c->x[8]);
    fp_cmp_p(c, 0x0u);
    if (COND_VC(c)) { goto L_40fbc44; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x40fbc44ull; f_42c1bcc(c);
L_40fbc44:;
    v_st_u(c, 0x9abe0u);
    v_ld_u(c, 0xa61u);
    fp_dp1_p(c, 0xc20u);
    fp_cmp_p(c, 0x0u);
    fp_op_p(c, 0x21c8u | ((uint32_t)FOP_DIV << 15));
    if (COND_VC(c)) { goto L_40fbc64; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x40fbc64ull; f_42c1bcc(c);
L_40fbc64:;
    v_st_u(c, 0x9cbe0u);
    g_ld32_u(c, 0x2c8u);
    g_st32_u(c, 0x13fe8u);
    g_ld64_u(c, 0x23e8u);
    g_ld32_u(c, 0x108u);
    g_st32_u(c, 0x143e8u);
    v_st_u(c, 0xa2be8u);
    g_ld32_u(c, 0x2a8u);
    g_st32_u(c, 0x14be8u);
    g_ld32_u(c, 0x1ac288u);
    g_st32_u(c, 0x14fe8u);
    g_ld64_r(c, 0, 0x46be5e8u);
    g_addi64(c, 0xec3e1u);
    g_addi64(c, 0xe43e2u);
    c->x[30] = 0x40fbca4ull; f_42bf3ec(c);
    v_ld_u(c, 0x72be0u);
    fp_op_p(c, 0x3c00u | ((uint32_t)FOP_ADD << 15));
    fp_imm_s(c, 10, 0x3f000000u);
    c->x[8] = (uint64_t)(0x4581000ull);
    v_ld_u(c, 0x5aa901u);
    fp_op_p(c, 0x2800u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x401u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x401u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x4cbedu);
    v_st_u(c, 0x72be0u);
    fp_dp1_p(c, 0x1000u);
    fp_op_p(c, 0x3428u | ((uint32_t)FOP_ADD << 15));
    fp_imm_d(c, 1, 0x4024000000000000ull);
    c->x[30] = 0x40fbcdcull; f_42cb36c(c);
    c->x[8] = (uint64_t)(0x4581000ull);
    fp_dp1_p(c, 0x5000u);
    v_ld_u(c, 0x5ac901u);
    c->x[8] = (uint64_t)(0x4581000ull);
    v_ld_u(c, 0x5ae903u);
    c->x[8] = (uint64_t)(0x4581000ull);
    v_ld_u(c, 0x5b0905u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x74be1u);
    fp_op_p(c, 0x2821u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x2821u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x5e2u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x20u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x142bu | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x2842u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x800u | ((uint32_t)FOP_ADD << 15));
    v_stp_p(c, 0x1c97c20u);
    v_ld_u(c, 0xd5ca82u);
    fp_cmp_p(c, 0x62u);
    fp_csel_s(c, COND_GT(c), 4, 3, 2);
    fp_op_p(c, 0xc01u | ((uint32_t)FOP_MIN << 15));
    fp_op_p(c, 0x3021u | ((uint32_t)FOP_MAX << 15));
    fp_op_p(c, 0x1e0u | ((uint32_t)FOP_SUB << 15));
    fp_dp1_p(c, 0x1000u);
    fp_cmp_p(c, 0x184u);
    fp_csel_s(c, COND_MI(c), 4, 12, 3);
    fp_ccmp_s(c, COND_PL(c), 2, 3, 0x0u);
    fp_csel_s(c, COND_GT(c), 3, 4, 2);
    fp_op_p(c, 0xc24u | ((uint32_t)FOP_SUB << 15));
    fp_dp1_p(c, 0x885u);
    fp_cmp_p(c, 0x404u);
    fp_csel_s(c, COND_MI(c), 4, 5, 4);
    fp_op_p(c, 0xde5u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x3084u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x2decu | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x1425u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x5e1u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x461u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x9e3u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x4a1u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x965u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x3042u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x481u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0xd84u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xd63u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xc4eu | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x3421u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x10adu | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x1028u);
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x40fbdacull; f_42cb36c(c);
    fp_dp1_p(c, 0x5000u);
    fp_op_p(c, 0x1adu | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x72be0u);
    fp_dp1_p(c, 0x1000u);
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x40fbdc4ull; f_42cb36c(c);
    fp_dp1_p(c, 0x5000u);
    fp_op_p(c, 0x1c0u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1a1u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0xd5ca80u);
    g_ld64_u(c, 0x33e9u);
    c->x[8] = (uint32_t)(0u | 0x1cu);
    c->x[8] = (uint64_t)(c->x[20] + c->x[9] * c->x[8]);
    v_st_u(c, 0x10aa900u);
    v_ld_u(c, 0x72be0u);
    fp_op_p(c, 0x1e0u | ((uint32_t)FOP_SUB << 15));
    fp_dp1_p(c, 0x1000u);
    c->x[30] = 0x40fbdfcull; f_42cb36c(c);
    fp_dp1_p(c, 0x500du);
    v_ld_u(c, 0x72be0u);
    fp_dp1_p(c, 0x1000u);
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x40fbe10ull; f_42cb36c(c);
    fp_dp1_p(c, 0x5000u);
    g_ld32_u(c, 0x1ad288u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_40fbe38; }
    c->x[8] = (uint32_t)(0u | 0x3f000000u);
    g_st32_u(c, 0x1ae688u);
    g_st32_u(c, 0x1e0688u);
    v_bin_p(c, 0x3a942u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a941u | ((uint32_t)VOP_ORR << 18));
    goto L_40fbe40;
L_40fbe38:;
    v_ld_u(c, 0xd72a81u);
    v_ld_u(c, 0xf02a82u);
L_40fbe40:;
    v_ld_u(c, 0xd74a83u);
    v_ld_u(c, 0xf04a84u);
    fp_op_p(c, 0xc21u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1042u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x583u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xda4u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x983u | ((uint32_t)FOP_MUL << 15));
    g_ld64_u(c, 0x2febu);
    v_st_u(c, 0xd72a84u);
    fp_op_p(c, 0xc04u | ((uint32_t)FOP_MUL << 15));
    c->x[9] = (uint32_t)(0x1ae8u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(c->x[20] + c->x[9]);
    v_st_u(c, 0xf02a84u);
L_40fbe78:;
    c->x[10] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x4108u);
    v_ld_u(c, 0x2943u);
    v_ld_u(c, 0x192944u);
    fp_op_p(c, 0x1004u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xda3u | ((uint32_t)FOP_MUL << 15));
    v_st_u(c, 0x943u);
    v_st_u(c, 0x190944u);
    g_addsub_is(c, 0x630d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_40fbe78; }
    fp_op_p(c, 0x962u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x561u | ((uint32_t)FOP_MUL << 15));
    c->x[10] = (uint64_t)(0x4581000ull);
    c->x[9] = (uint32_t)(0x1ae4u);
    c->x[9] = (uint64_t)(c->x[20] + c->x[9]);
    fp_op_p(c, 0x9a2u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x401u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x5b2940u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    v_st_u(c, 0xf00a82u);
    v_st_u(c, 0x1090a81u);
L_40fbecc:;
    c->x[10] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x8108u);
    v_ld_u(c, 0x190941u);
    v_ldp_p(c, 0x12862u);
    fp_op_p(c, 0x441u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x192941u);
    fp_op_p(c, 0x461u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    g_addsub_is(c, 0x640d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_40fbecc; }
    fp_op_p(c, 0x1e0u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(0xfffffffffffffce0ull);
L_40fbf00:;
    c->x[9] = (uint64_t)(c->x[20] + c->x[8]);
    g_addi64(c, 0x4108u);
    v_ld_u(c, 0xf02921u);
    v_ld_u(c, 0x1092922u);
    fp_op_p(c, 0x401u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x802u | ((uint32_t)FOP_MUL << 15));
    v_st_u(c, 0xf02921u);
    v_st_u(c, 0x1092922u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_40fbf00; }
    v_ld_u(c, 0x74be0u);
    fp_imm_s(c, 1, 0x3f400000u);
    fp_cmp_p(c, 0x20u);
    if (COND_LE(c)) { goto L_40fbfe0; }
    v_ld_u(c, 0xd5ca80u);
    c->x[8] = (uint64_t)(0x4581000ull);
    v_ld_u(c, 0x2e0d01u);
    fp_dp1_p(c, 0x1000u);
    fp_cmp_p(c, 0x820u);
    if (COND_LE(c)) { goto L_40fbf90; }
    g_ld32_u(c, 0x213288u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_addsub_is(c, 0x3e893fu);
    fp_fromint_s(c, 1, (uint32_t)c->x[9], 32, 0, 0);
    c->x[9] = (uint32_t)(0x1f4u);
    g_csel(c, 0x252128u);
    g_st32_u(c, 0x213288u);
    v_ld_u(c, 0x72be2u);
    c->x[8] = (uint64_t)(0x4581000ull);
    v_ld_u(c, 0x5b4904u);
    fp_op_p(c, 0x5e1u | ((uint32_t)FOP_DIV << 15));
    v_ld_u(c, 0x1094a83u);
    fp_op_p(c, 0xc42u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x1042u | ((uint32_t)FOP_MAX << 15));
    fp_op_p(c, 0x821u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x461u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x1094a81u);
L_40fbf90:;
    fp_cmp_p(c, 0x920u);
    if (COND_PL(c)) { goto L_40fc008; }
    g_ld32_u(c, 0x212e88u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_addsub_is(c, 0x3e893fu);
    fp_fromint_s(c, 0, (uint32_t)c->x[9], 32, 0, 0);
    c->x[9] = (uint32_t)(0x1f4u);
    g_csel(c, 0x252128u);
    g_st32_u(c, 0x212e88u);
    v_ld_u(c, 0x72be1u);
    c->x[8] = (uint64_t)(0x4581000ull);
    v_ld_u(c, 0x5b6903u);
    fp_op_p(c, 0x1e0u | ((uint32_t)FOP_DIV << 15));
    v_ld_u(c, 0x1092a82u);
    fp_op_p(c, 0x821u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0xc21u | ((uint32_t)FOP_MIN << 15));
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x40u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x1092a80u);
    goto L_40fc008;
L_40fbfe0:;
    g_ld32_u(c, 0x213288u);
    if ((uint32_t)c->x[8] != 0) { goto L_40fbff4; }
    c->x[8] = (uint32_t)(0x3f660000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x6666u);
    g_st32_u(c, 0x212a88u);
L_40fbff4:;
    g_ld32_u(c, 0x212e88u);
    if ((uint32_t)c->x[8] != 0) { goto L_40fc008; }
    c->x[8] = (uint32_t)(0x3dcc0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xcccdu);
    g_st32_u(c, 0x212688u);
L_40fc008:;
    v_ld_u(c, 0xd5ca80u);
    g_ld32_u(c, 0x1aca89u);
    fp_cmp_p(c, 0x140u);
    g_csel(c, 0x26ffe8u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_EQ(c)) { goto L_40fc024; }
    g_st32_u(c, 0x1ace9fu);
L_40fc024:;
    g_st32_u(c, 0x1aca88u);
    g_ld64_u(c, 0x33e9u);
    c->x[8] = (uint32_t)(0u | 0x1cu);
    c->x[8] = (uint64_t)(c->x[20] + c->x[9] * c->x[8]);
    g_ld32_u(c, 0xd3e9u);
    g_st32_u(c, 0x215909u);
    v_ld_u(c, 0x6cbe0u);
    v_st_u(c, 0x10a6900u);
    g_ld64_u(c, 0x17e9u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x128u);
    if (c->x[24] == 0) { goto L_40fc074; }
    g_ld32_u(c, 0x1928u);
    g_st32_u(c, 0x1b08u);
    g_ld64_u(c, 0x928u);
    g_st64_u(c, 0xb08u);
    g_ld64_u(c, 0x528u);
    g_st64_u(c, 0x708u);
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x308u);
L_40fc074:;
    g_st64_u(c, 0x2ebu);
    g_addi64(c, 0x2003ffu);
    v_ldp_p(c, 0x337d09u);
    v_ldp_p(c, 0x237d4bu);
    v_ldp_p(c, 0x137d8du);
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_ldp64_d(c, 0x157f3au);
    g_ldp64_d(c, 0x117f7cu);
    v_ldp_p(c, 0xa2fdcfu);
    return;
}
void f_40fa688(Cpu *c) {
    FN_ENTER(0x40fa688ull);
    c->pc = 0x40fa688u;
    TAIL_CALL(f_40fa688_c0(c));
}
void f_40fc0a8(Cpu *c) {
    FN_ENTER(0x40fc0a8ull);
L_40fc0a8:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0xd7f7cu);
    g_stp64_d(c, 0x117f3au);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x3au);
    g_ld64_u(c, 0x17a1u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[7]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[6]);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x59u);
    g_mov64(c, 0x15u);
    if (c->x[25] == 0) { goto L_40fc188; }
    g_st64_u(c, 0x13e1u);
    g_st32_u(c, 0x2fe4u);
    g_ld32_u(c, 0x13a8u);
    c->x[9] = (uint32_t)(0xc3u);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[8] * (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)(0x51eb0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x851fu);
    c->x[8] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[8] * (int64_t)(int32_t)(uint32_t)c->x[9]));
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0x1ull);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xfffffffff8000000ull) | (ROR64(c->x[8], 37) & 0x7ffffffull));
    g_ld32_u(c, 0x1ae2bbu);
    g_ld64_u(c, 0x13bcu);
    g_ld32_u(c, 0x1bb3u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    g_addsub_rs(c, 0x10d1fu);
    g_csel(c, 0x58d08u);
    c->x[22] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[27]);
    g_st32_u(c, 0x1fe8u);
L_40fc130:;
    g_addsub_is(c, 0x3c0adfu);
    c->x[8] = (uint32_t)(0u | 0x1e0u);
    g_csel(c, 0x65904u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x342u);
    g_mov64(c, 0x323u);
    g_st64_u(c, 0xbfcu);
    g_st32_u(c, 0xbf3u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_st32_u(c, 0x3f4u);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x40fc168ull; f_42bd80c(c);
    g_addsub_is(c, 0x3c0ad6u);
    c->x[27] = (uint32_t)((uint32_t)c->x[27] + 0x1e0u);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_40fc130; }
    g_ld32_u(c, 0x2fe4u);
    g_ld32_u(c, 0x1fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[4]);
    g_st32_u(c, 0x1ae2a8u);
    g_ld64_u(c, 0x13e1u);
L_40fc188:;
    g_st32_u(c, 0x3fu);
    g_mov64(c, 0x2a0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_ldp64_d(c, 0x117f3au);
    g_ldp64_d(c, 0xd7f7cu);
    g_addi64(c, 0x903ffu);
    TAIL_CALL(f_42bd8ac(c));
}
void f_40fc1b4(Cpu *c) {
    FN_ENTER(0x40fc1b4ull);
L_40fc1b4:;
    g_addi64(c, 0x1a07ffu);
    g_st64_u(c, 0xcbfcu);
    g_ldp64_d(c, 0x3010au);
    g_ld32_u(c, 0x549u);
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_40fc318; }
    c->x[14] = (uint64_t)(0x4582000ull);
    v_ld_u(c, 0xf69c4u);
    g_lds_u(c, 0x180014eu);
    fp_imm_s(c, 0, 0x3f800000u);
    fp_imm_s(c, 1, 0x41000000u);
    fp_imm_s(c, 2, 0xc1000000u);
    fp_imm_s(c, 3, 0x41c80000u);
    fp_imm_s(c, 5, 0xbf800000u);
    fp_imm_s(c, 6, 0x3f000000u);
    c->x[3] = 0x45821f0ull;
    g_addi64(c, 0x3e4u);
    c->x[16] = (uint64_t)(c->x[14] & 0x3ull);
    c->x[11] = (uint64_t)(0ull | 0ull);
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    g_addi64(c, 0x802du);
    g_addi64(c, 0x15cfu);
    c->x[17] = (uint64_t)(c->x[16] - c->x[14]);
    c->x[18] = (uint64_t)(0ull - c->x[16]);
L_40fc218:;
    v_ld_s(c, 0x22907u);
    g_addsub_is(c, 0x29dfu);
    if (COND_LT(c)) { goto L_40fc2a4; }
    g_addsub_is(c, 0x6dffu);
    if (COND_CS(c)) { goto L_40fc234; }
    c->x[5] = (uint64_t)(0ull | 0ull);
    goto L_40fc280;
L_40fc234:;
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x1a6u);
L_40fc23c:;
    v_ldp_p(c, 0x3f11a30u);
    g_addi64(c, 0x44a5u);
    v_ldp_p(c, 0x12272u);
    fp_op_p(c, 0x4e31u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x4a10u | ((uint32_t)FOP_MUL << 15));
    v_ldp_p(c, 0x112272u);
    g_addi64(c, 0x10108u);
    fp_op_p(c, 0x40e7u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x44e7u | ((uint32_t)FOP_ADD << 15));
    v_ldp_p(c, 0x209a30u);
    fp_op_p(c, 0x4e31u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x4a10u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x40e7u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x44e7u | ((uint32_t)FOP_ADD << 15));
    g_addsub_rs(c, 0x1963fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_40fc23c; }
    c->x[5] = (uint64_t)(0ull - c->x[5]);
L_40fc280:;
    if (c->x[16] == 0) { goto L_40fc2a4; }
    c->x[5] = (uint64_t)(c->x[1] + (c->x[5] << 2));
    g_mov64(c, 0x246u);
L_40fc28c:;
    v_ld_s(c, 0x228b0u);
    g_addi64(c, 0x10c6u);
    v_ld_s(c, 0x22911u);
    fp_op_p(c, 0x4610u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x40e7u | ((uint32_t)FOP_ADD << 15));
    if (c->x[6] != 0) { __asm__ volatile("" ::: "memory"); goto L_40fc28c; }
L_40fc2a4:;
    v_bin_p(c, 0x38010u | ((uint32_t)VOP_ORR << 18));
    fp_cmp_p(c, 0x27u);
    if (COND_PL(c)) { goto L_40fc308; }
    v_bin_p(c, 0x394b0u | ((uint32_t)VOP_ORR << 18));
    fp_cmp_p(c, 0x47u);
    if (COND_LE(c)) { goto L_40fc308; }
    fp_dp1_p(c, 0x8f0u);
    fp_cmp_p(c, 0x407u);
    fp_csel_s(c, COND_MI(c), 7, 16, 7);
    fp_op_p(c, 0xcf0u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1a10u | ((uint32_t)FOP_ADD << 15));
    fp_csel_s(c, COND_MI(c), 17, 5, 0);
    c->x[5] = (uint32_t)(fp_toint_s(c, 2, 0, 32, 0, 16));
    fp_fromint_s(c, 16, (uint32_t)c->x[5], 32, 0, 0);
    fp_op_p(c, 0x1213u | ((uint32_t)FOP_MUL << 15));
    v_ld(c, 2, 16, c->x[3] + ((uint64_t)(int64_t)(int32_t)c->x[5] << 2));
    fp_op_p(c, 0x4212u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x4ce7u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x4812u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x1e52u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1e07u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1c07u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x1e47u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1e07u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1e30u | ((uint32_t)FOP_MUL << 15));
L_40fc308:;
    v_st(c, 2, 16, c->x[4] + (c->x[11] << 2));
    g_addi64(c, 0x116bu);
    g_addsub_rs(c, 0x1b17fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_40fc218; }
L_40fc318:;
    g_ld32_u(c, 0x94au);
    g_addsub_is(c, 0x295fu);
    if (COND_LT(c)) { goto L_40fc478; }
    c->x[13] = (uint64_t)(0x4582000ull);
    v_ld_u(c, 0xf69a6u);
    fp_imm_s(c, 0, 0x3f800000u);
    fp_imm_s(c, 1, 0x41000000u);
    fp_imm_s(c, 2, 0xbf800000u);
    fp_imm_s(c, 3, 0xc1000000u);
    fp_imm_s(c, 4, 0x41c80000u);
    fp_imm_s(c, 5, 0x3f000000u);
    g_addi64(c, 0x3ebu);
    c->x[13] = (uint64_t)(0x4582000ull);
    c->x[10] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x816cu);
    g_addi64(c, 0x1f01adu);
    goto L_40fc360;
L_40fc35c:;
    g_ld32_u(c, 0x529u);
L_40fc360:;
    v_ld_s(c, 0x22907u);
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_40fc3fc; }
    c->x[15] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    g_addi64(c, 0x15eeu);
    c->x[9] = (uint64_t)(c->x[15] & 0x3ull);
    g_addsub_is(c, 0x6ddfu);
    if (COND_CS(c)) { goto L_40fc388; }
    c->x[14] = (uint64_t)(0ull | 0ull);
    goto L_40fc3d8;
L_40fc388:;
    c->x[14] = (uint64_t)(0ull | 0ull);
    c->x[15] = (uint64_t)(c->x[9] - c->x[15]);
    g_mov64(c, 0x190u);
L_40fc394:;
    v_ldp_p(c, 0x3f14230u);
    g_addi64(c, 0x45ceu);
    v_ldp_p(c, 0x12272u);
    fp_op_p(c, 0x4e31u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x4a10u | ((uint32_t)FOP_MUL << 15));
    v_ldp_p(c, 0x112272u);
    g_addi64(c, 0x10108u);
    fp_op_p(c, 0x40e7u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x44e7u | ((uint32_t)FOP_ADD << 15));
    v_ldp_p(c, 0x20c230u);
    fp_op_p(c, 0x4e31u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x4a10u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x40e7u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x44e7u | ((uint32_t)FOP_ADD << 15));
    g_addsub_rs(c, 0x1b9ffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_40fc394; }
    c->x[14] = (uint64_t)(0ull - c->x[14]);
L_40fc3d8:;
    if (c->x[9] == 0) { goto L_40fc3fc; }
    c->x[14] = (uint64_t)(c->x[11] + (c->x[14] << 2));
    c->x[9] = (uint64_t)(0ull - c->x[9]);
L_40fc3e4:;
    v_ld_s(c, 0x229d0u);
    g_addi64(c, 0x1129u);
    v_ld_s(c, 0x22911u);
    fp_op_p(c, 0x4610u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x40e7u | ((uint32_t)FOP_ADD << 15));
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_40fc3e4; }
L_40fc3fc:;
    v_bin_p(c, 0x38010u | ((uint32_t)VOP_ORR << 18));
    fp_cmp_p(c, 0x27u);
    if (COND_PL(c)) { goto L_40fc460; }
    v_bin_p(c, 0x38850u | ((uint32_t)VOP_ORR << 18));
    fp_cmp_p(c, 0x67u);
    if (COND_LE(c)) { goto L_40fc460; }
    fp_dp1_p(c, 0x8f0u);
    fp_cmp_p(c, 0x407u);
    fp_csel_s(c, COND_MI(c), 7, 16, 7);
    fp_op_p(c, 0x10f0u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1610u | ((uint32_t)FOP_ADD << 15));
    fp_csel_s(c, COND_MI(c), 17, 2, 0);
    c->x[9] = (uint32_t)(fp_toint_s(c, 2, 0, 32, 0, 16));
    fp_fromint_s(c, 16, (uint32_t)c->x[9], 32, 0, 0);
    fp_op_p(c, 0x1a13u | ((uint32_t)FOP_MUL << 15));
    v_ld(c, 2, 16, c->x[13] + ((uint64_t)(int64_t)(int32_t)c->x[9] << 2));
    fp_op_p(c, 0x4212u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x4ce7u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x4812u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x1e52u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1e07u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1c07u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x1e47u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1e07u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1e30u | ((uint32_t)FOP_MUL << 15));
L_40fc460:;
    v_st(c, 2, 16, c->x[2] + (c->x[10] << 2));
    g_ld64_u(c, 0x409u);
    g_lds_u(c, 0x180092eu);
    g_addi64(c, 0x114au);
    g_addsub_rs(c, 0x1b95fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_40fc35c; }
L_40fc478:;
    g_ld64_u(c, 0xcbfcu);
    g_addi64(c, 0x1a03ffu);
    return;
}
void f_40fc484(Cpu *c) {
    FN_ENTER(0x40fc484ull);
L_40fc484:;
    g_ldp32_d(c, 0x30128u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    g_addsub_is(c, 0x1fe91fu);
    if (COND_GT(c)) { goto L_40fc4cc; }
    g_lds_u(c, 0x1800009u);
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_40fc4d4; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0xc00bu);
    c->x[0] = (uint32_t)(0u | 0x1u);
L_40fc4ac:;
    g_ldst_x(c, 0x1a296cu);
    g_addsub_is(c, 0x1fe99fu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[12], (uint32_t)c->x[8]); else c->nzcv = 0x80000000ull;
    if (COND_GE(c)) { goto L_40fc4cc; }
    g_addi64(c, 0x114au);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_40fc4ac; }
    goto L_40fc4d0;
L_40fc4cc:;
    c->x[0] = (uint32_t)(0u | 0u);
L_40fc4d0:;
    return;
L_40fc4d4:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_40fc4dc(Cpu *c) {
    FN_ENTER(0x40fc4dcull);
L_40fc4dc:;
    g_lds_u(c, 0x180000au);
    g_addsub_is(c, 0x85fu);
    g_csel(c, 0x258be9u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_GE(c)) { goto L_40fc528; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[1], 31) & 0xfffffffeu);
    g_addi64(c, 0xc10cu);
    c->x[8] = (uint32_t)(0xffffffffu);
L_40fc500:;
    g_ldst_x(c, 0x1a300du);
    g_addsub_rs(c, 0x12dbfu);
    if (COND_EQ(c)) { goto L_40fc534; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_addi64(c, 0xb58du);
    g_addi64(c, 0x118cu);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_40fc500; }
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_40fc528:;
    c->x[8] = (uint32_t)(0xffffffffu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_40fc534:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_40fc540(Cpu *c) {
    FN_ENTER(0x40fc540ull);
L_40fc540:;
    g_lds_u(c, 0x180000au);
    g_addsub_is(c, 0x85fu);
    g_csel(c, 0x258be9u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_GE(c)) { goto L_40fc590; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0x0u) | ((((uint32_t)c->x[11] & 0x1u) | (ROR32((uint32_t)c->x[1], 31) & 0xfffffffeu)) & 0xffffffffu));
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    g_addi64(c, 0xc10cu);
    c->x[8] = (uint32_t)(0xffffffffu);
L_40fc568:;
    g_ldst_x(c, 0x1a300du);
    g_addsub_rs(c, 0x12dbfu);
    if (COND_EQ(c)) { goto L_40fc59c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_addi64(c, 0xb58du);
    g_addi64(c, 0x118cu);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_40fc568; }
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_40fc590:;
    c->x[8] = (uint32_t)(0xffffffffu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_40fc59c:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_40fc5a8(Cpu *c) {
    FN_ENTER(0x40fc5a8ull);
L_40fc5a8:;
    g_lds_u(c, 0x180000au);
    g_addsub_is(c, 0x85fu);
    g_csel(c, 0x258be9u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_GE(c)) { goto L_40fc5f8; }
    g_ld32_u(c, 0x808u);
    c->x[11] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[1]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    g_addi64(c, 0xc10cu);
    c->x[8] = (uint32_t)(0xffffffffu);
L_40fc5d0:;
    g_ldst_x(c, 0x1a300du);
    g_addsub_rs(c, 0x12dbfu);
    if (COND_EQ(c)) { goto L_40fc604; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_addi64(c, 0xb58du);
    g_addi64(c, 0x118cu);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_40fc5d0; }
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_40fc5f8:;
    c->x[8] = (uint32_t)(0xffffffffu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_40fc604:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_40fc610(Cpu *c) {
    FN_ENTER(0x40fc610ull);
L_40fc610:;
    c->x[0] = (uint32_t)(0xb800u);
    return;
}
void f_40fc618(Cpu *c) {
    FN_ENTER(0x40fc618ull);
L_40fc618:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_40fc6a4; }
    c->x[0] = (uint32_t)(0u | 0u);
    g_addsub_rs(c, 0x14d17u);
    if (COND_LT(c)) { goto L_40fc6a8; }
    if (((c->x[19] >> 31) & 1) != 0) { goto L_40fc6a8; }
    c->x[0] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x40fc654ull; f_42c59dc(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x40fc660ull; f_42bc27c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40fc66cull; f_42c59dc(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40fc678ull; f_42bc27c(c);
    c->x[9] = (uint32_t)((uint32_t)c->x[22] + 0x7u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] + 0x7u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[0]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[21]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xfffffff8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffff8u);
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[23]);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8] * (uint32_t)c->x[19]);
    c->x[9] = (uint32_t)(0xb910u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    goto L_40fc6a8;
L_40fc6a4:;
    c->x[0] = (uint32_t)(0u | 0u);
L_40fc6a8:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_40fc6bc(Cpu *c) {
    FN_ENTER(0x40fc6bcull);
L_40fc6bc:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)((uint32_t)c->x[2] - 0x1u);
    c->x[0] = (uint32_t)(0xffffffffu);
    g_addsub_is(c, 0x1fc91fu);
    if (COND_HI(c)) { goto L_40fc824; }
    g_addsub_rs(c, 0x10c9fu);
    if (COND_GT(c)) { goto L_40fc824; }
    c->x[0] = (uint32_t)(0xffffffffu);
    if (((c->x[4] >> 31) & 1) != 0) { goto L_40fc824; }
    g_addsub_is(c, 0x287fu);
    if (COND_LT(c)) { goto L_40fc824; }
    c->x[8] = (uint32_t)((uint32_t)c->x[4] + (uint32_t)c->x[3]);
    g_addsub_is(c, 0x1fe91fu);
    if (COND_GT(c)) { goto L_40fc824; }
    g_stp32_d(c, 0x15062u);
    g_addsub_is(c, 0x285fu);
    g_st32_u(c, 0xa84u);
    if (COND_LT(c)) { goto L_40fc740; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0xc289u);
L_40fc728:;
    g_ldst_x(c, 0x1a20aau);
    g_ldst_x(c, 0x18212au);
    g_lds_u(c, 0x180028au);
    g_addi64(c, 0x1108u);
    g_addsub_rs(c, 0x1a91fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_40fc728; }
L_40fc740:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x40fc748ull; f_42bf9ec(c);
    if ((uint32_t)c->x[0] == 0) { goto L_40fc7cc; }
    c->x[0] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x110295u);
    c->x[30] = 0x40fc758ull; f_42c59dc(c);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x40fc764ull; f_42bc27c(c);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40fc770ull; f_42c59dc(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40fc77cull; f_42bc27c(c);
    g_ld32_u(c, 0xa88u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_40fc7d4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[24] + 0x7u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[25]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffff8u);
    c->x[26] = (uint32_t)(0u | 0u);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
L_40fc7a0:;
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x40fc7b0ull; f_42c79ac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_40fc824; }
    g_ld32_u(c, 0xa88u);
    c->x[21] = (uint64_t)(c->x[21] + c->x[24]);
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    g_addsub_rs(c, 0x1235fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_40fc7a0; }
    goto L_40fc7d8;
L_40fc7cc:;
    c->x[0] = (uint32_t)(0xffffffffu);
    goto L_40fc824;
L_40fc7d4:;
    c->x[26] = (uint32_t)(0u | 0u);
L_40fc7d8:;
    g_ld32_u(c, 0x688u);
    g_addsub_rs(c, 0x1235fu);
    if (COND_GE(c)) { goto L_40fc820; }
    c->x[8] = (uint32_t)((uint32_t)c->x[22] + 0x7u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[23]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffff8u);
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
L_40fc7f4:;
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x40fc804ull; f_42c79ac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_40fc824; }
    g_ld32_u(c, 0x688u);
    c->x[21] = (uint64_t)(c->x[21] + c->x[22]);
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    g_addsub_rs(c, 0x1235fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_40fc7f4; }
    goto L_40fc824;
L_40fc820:;
    c->x[0] = (uint32_t)(0u | 0u);
L_40fc824:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    return;
}
void f_40fc83c(Cpu *c) {
    FN_ENTER(0x40fc83cull);
L_40fc83c:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0xb3u);
    g_mov64(c, 0x94u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[8] = (uint32_t)((uint32_t)c->x[23] - 0x1u);
    g_addsub_is(c, 0x1fc91fu);
    if (COND_HI(c)) { goto L_40fc934; }
    g_addsub_rs(c, 0x156dcu);
    if (COND_LT(c)) { goto L_40fc934; }
    if (((c->x[21] >> 31) & 1) != 0) { goto L_40fc934; }
    g_addsub_is(c, 0x2adfu);
    if (COND_LT(c)) { goto L_40fc934; }
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + (uint32_t)c->x[22]);
    g_addsub_is(c, 0x20091fu);
    if (COND_GE(c)) { goto L_40fc934; }
    c->x[0] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x40fc8a4ull; f_42c59dc(c);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x40fc8b0ull; f_42bc27c(c);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40fc8bcull; f_42c59dc(c);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40fc8c8ull; f_42bc27c(c);
    c->x[9] = (uint32_t)((uint32_t)c->x[27] + 0x7u);
    c->x[8] = (uint32_t)((uint32_t)c->x[25] + 0x7u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[0]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[26]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xfffffff8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffff8u);
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[28]);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8] * (uint32_t)c->x[21]);
    c->x[9] = (uint32_t)(0xb910u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    c->x[0] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    c->x[30] = 0x40fc8f8ull; f_42c052c(c);
    g_mov64(c, 0x19u);
    if (c->x[25] == 0) { goto L_40fc948; }
    g_mov64(c, 0x320u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x285u);
    c->x[30] = 0x40fc91cull; f_42c94bc(c);
    if (c->x[19] == 0) { goto L_40fc924; }
    g_st32_u(c, 0x260u);
L_40fc924:;
    if ((uint32_t)c->x[0] == 0) { goto L_40fc958; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x40fc930ull; f_42cc1bc(c);
    goto L_40fc954;
L_40fc934:;
    if (c->x[19] == 0) { goto L_40fc954; }
    c->x[8] = (uint32_t)(0xffffffffu);
L_40fc93c:;
    c->x[25] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x268u);
    goto L_40fc958;
L_40fc948:;
    if (c->x[19] == 0) { goto L_40fc954; }
    c->x[8] = (uint32_t)(0u | 0xfffffff9u);
    __asm__ volatile("" ::: "memory"); goto L_40fc93c;
L_40fc954:;
    c->x[25] = (uint64_t)(0ull | 0ull);
L_40fc958:;
    g_mov64(c, 0x320u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
}
void f_40fc978(Cpu *c) {
    FN_ENTER(0x40fc978ull);
L_40fc978:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[4] = 0x40fce6cull;
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_40fc994(c));
}
void f_40fc994(Cpu *c) {
    FN_ENTER(0x40fc994ull);
L_40fc994:;
    g_addi64(c, 0x1207ffu);
    g_stp64_d(c, 0x317f7cu);
    g_stp64_d(c, 0x357f3au);
    g_stp64_d(c, 0x397ef8u);
    g_stp64_d(c, 0x3d7eb6u);
    g_stp64_d(c, 0x417e74u);
    g_stp64_d(c, 0x457fddu);
    g_addi64(c, 0x1103fdu);
    g_mov64(c, 0x15u);
    c->x[0] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x47e6u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x93u);
    g_mov64(c, 0x74u);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x3cu);
    g_addi64(c, 0x1102b8u);
    c->x[30] = 0x40fc9dcull; f_42c59dc(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x40fc9e8ull; f_42bc27c(c);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40fc9f4ull; f_42c59dc(c);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40fca00ull; f_42bc27c(c);
    g_ldp32_d(c, 0x3556au);
    c->x[8] = (uint32_t)((uint32_t)c->x[23] + 0x7u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[25]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffff8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[26] + 0x7u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[0]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xfffffff8u);
    g_ld64_r(c, 26, 0x46bf048u);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[11] * (uint32_t)c->x[8]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[11]);
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[10] * (uint32_t)c->x[9]);
    c->x[8] = (uint64_t)(c->x[24] + (uint64_t)(int64_t)(int32_t)c->x[8]);
    c->x[0] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[9]);
    g_st64_u(c, 0x340u);
    if (c->x[0] != 0) { goto L_40fca48; }
    c->x[0] = (uint32_t)(0u | 0x2000000u);
    c->x[30] = 0x40fca48ull; f_42c052c(c);
L_40fca48:;
    g_st64_u(c, 0x340u);
    c->x[1] = (uint32_t)(0xfbdu);
    g_addi64(c, 0x543e2u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x40fca5cull; f_42c885c(c);
    g_lds_u(c, 0x18057e8u);
    c->x[9] = (uint32_t)(0x51eb0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x851fu);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0x1ull);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xffffffffe0000000ull) | (ROR64(c->x[8], 35) & 0x1fffffffull));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[8] << 1));
    g_addsub_rs(c, 0x1591fu);
    g_csel(c, 0x622d7u);
    g_ld64_u(c, 0x348u);
    c->x[9] = (uint64_t)(c->x[8] & 0x1ull);
    c->x[25] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[23], 31) & 0xfffffffeu);
    c->x[8] = (uint64_t)(c->x[25] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 1));
    c->x[0] = (uint32_t)(0u | 0x2u);
    g_st64_u(c, 0x348u);
    c->x[30] = 0x40fcaa4ull; f_42c59dc(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x40fcab0ull; f_42bc27c(c);
    g_st32_u(c, 0x3fe0u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40fcabcull; f_42c59dc(c);
    g_st32_u(c, 0x3be0u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40fcac8ull; f_42bc27c(c);
    if (((c->x[27] >> 31) & 1) != 0) { goto L_40fcaf4; }
    if ((uint32_t)c->x[27] == 0) { goto L_40fcb00; }
    g_st32_u(c, 0x2ff7u);
    g_ld32_u(c, 0x6b7u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[23], 31) & 0xfffffffeu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addsub_rs(c, 0x16d1fu);
    if (COND_LE(c)) { goto L_40fcb0c; }
    g_st64_u(c, 0x35fu);
    c->x[26] = (uint32_t)(0u | 0xfffffffcu);
    goto L_40fce48;
L_40fcaf4:;
    g_st64_u(c, 0x35fu);
    c->x[26] = (uint32_t)(0xffffffffu);
    goto L_40fce48;
L_40fcb00:;
    g_st64_u(c, 0x27fcu);
    c->x[10] = (uint32_t)(0u | 0u);
    goto L_40fcbf8;
L_40fcb0c:;
    g_addsub_is(c, 0x2ae8u);
    g_st32_u(c, 0x43e8u);
    g_st64_u(c, 0x27fcu);
    g_st64_u(c, 0x13f8u);
    g_stp32_d(c, 0xd7f60u);
    g_st32_u(c, 0x2bf6u);
    if (COND_LT(c)) { goto L_40fcbb8; }
    g_ld32_u(c, 0x57e9u);
    c->x[24] = (uint32_t)(0u | 0u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[27] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x33e9u);
L_40fcb3c:;
    g_addsub_is(c, 0x2adfu);
    if (COND_LT(c)) { goto L_40fcbc0; }
    g_ld32_u(c, 0x43e8u);
    g_addsub_rs(c, 0x16d1fu);
    g_csel(c, 0x207fe2u);
    g_addi64(c, 0x547a3u);
    g_addi64(c, 0x5c3e5u);
    g_addi64(c, 0x583e7u);
    g_mov64(c, 0x380u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x40fcb70ull; f_42c207c(c);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (((c->x[26] >> 31) & 1) != 0) { goto L_40fcbc4; }
    g_ld32_u(c, 0x5be1u);
    g_ld32_u(c, 0x33e2u);
    g_mov64(c, 0x380u);
    c->x[30] = 0x40fcb88ull; f_42c286c(c);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if ((uint32_t)c->x[27] == 0) { goto L_40fcb98; }
    g_addsub_rs(c, 0x16b1fu);
    if (COND_NE(c)) { goto L_40fcbc0; }
L_40fcb98:;
    g_lds_u(c, 0x1805be8u);
    c->x[27] = (uint32_t)((uint32_t)c->x[27] + 0x1u);
    g_addsub_rs(c, 0x15f7fu);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[28] = (uint64_t)(c->x[28] + c->x[8]);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] - (uint32_t)c->x[8]);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_40fcb3c; }
    goto L_40fcbc4;
L_40fcbb8:;
    c->x[26] = (uint32_t)(0u | 0u);
    goto L_40fcbc4;
L_40fcbc0:;
    c->x[26] = (uint32_t)(0u | 0xfffffffcu);
L_40fcbc4:;
    g_ld32_u(c, 0x2bf6u);
    if (((c->x[26] >> 31) & 1) != 0) { goto L_40fce3c; }
    g_ld32_u(c, 0x2ff7u);
    c->x[24] = (uint64_t)(0x46bf000ull);
    g_addsub_rs(c, 0x15f5fu);
    g_ldp32_d(c, 0xd7f60u);
    g_ld64_u(c, 0x2718u);
    g_mov64(c, 0x308u);
    g_ld64_u(c, 0x13f8u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[27]);
    if (COND_LE(c)) { goto L_40fcbf8; }
    c->x[26] = (uint32_t)(0u | 0xfffffffeu);
    goto L_40fce44;
L_40fcbf8:;
    g_ld32_u(c, 0x6a8u);
    g_addsub_is(c, 0x91fu);
    if (COND_LE(c)) { goto L_40fcddc; }
    g_ld32_u(c, 0x3febu);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[22] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0xb7fu);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[11]);
    g_st32_u(c, 0x43e9u);
    g_ld32_u(c, 0x3be9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[0]);
    g_st32_u(c, 0x3fe9u);
    g_csel(c, 0x207fe9u);
    g_addi64(c, 0x233cu);
    g_st64_u(c, 0x1bfcu);
    g_st32_u(c, 0x3be9u);
L_40fcc3c:;
    g_ld32_u(c, 0xaa9u);
    g_addsub_rs(c, 0x126dfu);
    g_ldp32_d(c, 0x1f7d2bu);
    g_csel(c, 0x5ad37u);
    g_ld32_u(c, 0x3bebu);
    g_addsub_is(c, 0x295fu);
    g_csel(c, 0x257fe9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[11]);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_40fce38; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x5fffu);
    g_addsub_rs(c, 0x122dfu);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x31cu);
    g_ld64_u(c, 0x27f8u);
    g_ld32_u(c, 0x47e5u);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[10]);
    g_csel(c, 0x207fe6u);
    g_addi64(c, 0x5c3e7u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_st32_u(c, 0x3ffu);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x323u);
    c->x[30] = 0x40fcca0ull; f_42c610c(c);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x2b5fu);
    if (COND_LT(c)) { goto L_40fce3c; }
    g_lds_u(c, 0x1805fe9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[23] + 0x7u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffff8u);
    c->x[28] = (uint64_t)(c->x[28] + (uint64_t)(int64_t)(int32_t)c->x[8]);
    c->x[27] = (uint32_t)((uint32_t)c->x[27] - (uint32_t)c->x[9]);
    c->x[24] = (uint64_t)(c->x[24] + c->x[9]);
    g_st64_u(c, 0x27f8u);
    g_ld32_u(c, 0xaa8u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0xffffffffu);
    g_addsub_rs(c, 0x122dfu);
    if (COND_LT(c)) { goto L_40fcd58; }
    c->x[30] = 0x40fcce4ull; f_42bcb8c(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x22ffu);
    g_mov64(c, 0x398u);
    if (COND_EQ(c)) { goto L_40fcdc4; }
L_40fccf4:;
    g_ld32_u(c, 0x2a1u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_mov64(c, 0x323u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[26]);
    rt_blr(c, 19, 0x40fcd10u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x40fcd20ull; f_42bcb8c(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x22ffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_40fccf4; }
    goto L_40fcdc4;
L_40fcd30:;
    g_ld32_u(c, 0x2a1u);
    c->x[4] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_mov64(c, 0x323u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[26]);
    rt_blr(c, 19, 0x40fcd4cu);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
L_40fcd58:;
    c->x[30] = 0x40fcd5cull; f_42cb58c(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x22ffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_40fcd30; }
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0xffffffffu);
    c->x[30] = 0x40fcd78ull; f_42c0e4c(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x22ffu);
    g_mov64(c, 0x398u);
    g_ld64_u(c, 0x1bfcu);
    if (COND_EQ(c)) { goto L_40fcdc4; }
L_40fcd8c:;
    g_ld32_u(c, 0x2a1u);
    c->x[4] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_mov64(c, 0x383u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[26]);
    rt_blr(c, 19, 0x40fcda8u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x40fcdb8ull; f_42c0e4c(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x22ffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_40fcd8c; }
L_40fcdc4:;
    g_ld32_u(c, 0x6a8u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_addsub_rs(c, 0x122dfu);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[27]);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_40fcc3c; }
    goto L_40fcde0;
L_40fcddc:;
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[23]);
L_40fcde0:;
    c->x[24] = (uint64_t)(0x46bf000ull);
    g_ld32_u(c, 0x2a1u);
    g_ld64_u(c, 0x2718u);
    g_addsub_is(c, 0x283fu);
    if (COND_LT(c)) { goto L_40fce30; }
    c->x[22] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0xc2b7u);
L_40fcdfc:;
    g_ldst_x(c, 0x1a5ae8u);
    g_addsub_is(c, 0x1fe91fu);
    if (COND_NE(c)) { goto L_40fce24; }
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[26]);
    rt_blr(c, 19, 0x40fce20u);
    g_ld32_u(c, 0x2a1u);
L_40fce24:;
    g_addi64(c, 0x12d6u);
    (void)(subs64(c, c->x[22], (uint64_t)((uint64_t)(int64_t)(int32_t)c->x[1])));
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_40fcdfc; }
L_40fce30:;
    g_st64_u(c, 0x31fu);
    goto L_40fce48;
L_40fce38:;
    c->x[26] = (uint32_t)(0u | 0xfffffffdu);
L_40fce3c:;
    g_ld64_r(c, 8, 0x46bf048u);
L_40fce44:;
    g_st64_u(c, 0x11fu);
L_40fce48:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_ldp64_d(c, 0x457fddu);
    g_ldp64_d(c, 0x417e74u);
    g_ldp64_d(c, 0x3d7eb6u);
    g_ldp64_d(c, 0x397ef8u);
    g_ldp64_d(c, 0x357f3au);
    g_ldp64_d(c, 0x317f7cu);
    g_addi64(c, 0x1203ffu);
    return;
}
void f_40fce6c(Cpu *c) {
    FN_ENTER(0x40fce6cull);
L_40fce6c:;
    g_addsub_is(c, 0x28bfu);
    if (c->x[3] == 0) { goto L_40fcea0; }
    if (COND_LT(c)) { goto L_40fcef8; }
    c->x[9] = (uint64_t)(c->x[0] + ((uint64_t)(int64_t)(int32_t)c->x[2] << 1));
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[4] >> 31) & 1)) & 0xfffffffe00000000ull) | (ROR64(c->x[4], 63) & 0x1fffffffeull));
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 31) & 1)) & 0xfffffffe00000000ull) | (ROR64(c->x[1], 63) & 0x1fffffffeull));
L_40fce84:;
    g_ld16_u(c, 0x6bu);
    g_st16_u(c, 0x12bu);
    c->x[3] = (uint64_t)(c->x[3] + c->x[8]);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    c->x[5] = (uint32_t)((uint32_t)c->x[5] - 0x1u);
    if ((uint32_t)c->x[5] != 0) { __asm__ volatile("" ::: "memory"); goto L_40fce84; }
    goto L_40fcef8;
L_40fcea0:;
    if (COND_LT(c)) { goto L_40fcef8; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[1] & 0xffffffffull));
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[2] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[2] & 0xffffffffull));
    c->x[10] = (uint32_t)((uint32_t)c->x[5] & 0x1u);
    g_addsub_is(c, 0x28bfu);
    if (COND_NE(c)) { goto L_40fcec0; }
    c->x[11] = (uint64_t)(0ull | 0ull);
    goto L_40fceec;
L_40fcec0:;
    c->x[11] = (uint64_t)(0ull | 0ull);
    c->x[12] = (uint32_t)((uint32_t)c->x[5] - (uint32_t)c->x[10]);
    c->x[13] = (uint64_t)(c->x[9] + c->x[8]);
    c->x[14] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_mov64(c, 0xfu);
L_40fced4:;
    g_ldst_x(c, 0x58a5ffu);
    g_addi64(c, 0x216bu);
    g_ldst_x(c, 0x58b5ffu);
    c->x[15] = (uint64_t)(c->x[15] + c->x[14]);
    g_addsub_rs(c, 0x12d9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_40fced4; }
L_40fceec:;
    if ((uint32_t)c->x[10] == 0) { goto L_40fcef8; }
    c->x[8] = (uint64_t)(c->x[9] + c->x[11] * c->x[8]);
    g_ldst_x(c, 0x58a01fu);
L_40fcef8:;
    return;
}
void f_40fcefc(Cpu *c) {
    FN_ENTER(0x40fcefcull);
L_40fcefc:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[4] = 0x40fcf18ull;
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_40fc994(c));
}
void f_40fcf18(Cpu *c) {
    FN_ENTER(0x40fcf18ull);
L_40fcf18:;
    g_addsub_is(c, 0x28bfu);
    if (c->x[3] == 0) { goto L_40fcf60; }
    if (COND_LT(c)) { goto L_40fcfb8; }
    c->x[11] = (uint64_t)(0x4581000ull);
    v_ld_u(c, 0x442960u);
    c->x[9] = (uint64_t)(c->x[0] + ((uint64_t)(int64_t)(int32_t)c->x[2] << 2));
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[4] >> 31) & 1)) & 0xfffffffe00000000ull) | (ROR64(c->x[4], 63) & 0x1fffffffeull));
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 31) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[1], 62) & 0x3fffffffcull));
L_40fcf38:;
    v_ld_u(c, 0x461u);
    c->x[3] = (uint64_t)(c->x[3] + c->x[8]);
    sl_gen(c, LOP_SHLLI, 1, 4, 1, 2, 0, 0, 1, 1, 0, -1, 0, 0, -1, 0x0ull);
    fp_scalar_fromint_s(c, 0, 0, 1, 1);
    fp_op_p(c, 0x21u | ((uint32_t)FOP_MUL << 15));
    v_st_u(c, 0x921u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    c->x[5] = (uint32_t)((uint32_t)c->x[5] - 0x1u);
    if ((uint32_t)c->x[5] != 0) { __asm__ volatile("" ::: "memory"); goto L_40fcf38; }
    goto L_40fcfb8;
L_40fcf60:;
    if (COND_LT(c)) { goto L_40fcfb8; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[1] & 0xffffffffull));
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[2] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[2] & 0xffffffffull));
    c->x[10] = (uint32_t)((uint32_t)c->x[5] & 0x1u);
    g_addsub_is(c, 0x28bfu);
    if (COND_NE(c)) { goto L_40fcf80; }
    c->x[11] = (uint64_t)(0ull | 0ull);
    goto L_40fcfac;
L_40fcf80:;
    c->x[11] = (uint64_t)(0ull | 0ull);
    c->x[12] = (uint32_t)((uint32_t)c->x[5] - (uint32_t)c->x[10]);
    c->x[13] = (uint64_t)(c->x[9] + c->x[8]);
    c->x[14] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    g_mov64(c, 0xfu);
L_40fcf94:;
    g_ldst_x(c, 0x5925ffu);
    g_addi64(c, 0x216bu);
    g_ldst_x(c, 0x5935ffu);
    c->x[15] = (uint64_t)(c->x[15] + c->x[14]);
    g_addsub_rs(c, 0x12d9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_40fcf94; }
L_40fcfac:;
    if ((uint32_t)c->x[10] == 0) { goto L_40fcfb8; }
    c->x[8] = (uint64_t)(c->x[9] + c->x[11] * c->x[8]);
    g_ldst_x(c, 0x59201fu);
L_40fcfb8:;
    return;
}
void f_40fcfbc(Cpu *c) {
    FN_ENTER(0x40fcfbcull);
L_40fcfbc:;
    g_addi64(c, 0x1307ffu);
    g_st64_u(c, 0x6bfcu);
    g_stp64_d(c, 0x397f3au);
    g_stp64_d(c, 0x3d7ef8u);
    g_stp64_d(c, 0x417eb6u);
    g_stp64_d(c, 0x457e74u);
    g_stp64_d(c, 0x497fddu);
    g_addi64(c, 0x1203fdu);
    c->x[8] = (uint32_t)(0u | 0xffffff80u);
    g_stp64_d(c, 0x297ce6u);
    g_ldst_s(c, 0x1ac0ba8u);
    c->x[8] = (uint32_t)(0xffffffd0u);
    g_mov64(c, 0x14u);
    g_ldst_s(c, 0x1a80ba8u);
    g_addi64(c, 0x3e8u);
    c->x[0] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x80108u);
    g_stp64_d(c, 0x257ca4u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_ldst_s(c, 0x1a00fa8u);
    g_addi64(c, 0x803e8u);
    g_addi64(c, 0x30108u);
    g_ldst_s(c, 0x1980fa8u);
    g_addi64(c, 0x103a8u);
    g_ldst_s(c, 0x1900fa8u);
    g_stp64_d(c, 0x217c62u);
    v_stp_p(c, 0x357ce6u);
    v_stp_p(c, 0x257ca4u);
    v_stp_p(c, 0x157c62u);
    v_stp_p(c, 0x57c20u);
    c->x[30] = 0x40fd038ull; f_42c59dc(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x40fd044ull; f_42bc27c(c);
    c->x[23] = (uint32_t)((uint32_t)c->x[19] - (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40fd050ull; f_42c59dc(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40fd05cull; f_42bc27c(c);
    g_addi64(c, 0x110293u);
    c->x[24] = (uint32_t)((uint32_t)c->x[22] - (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0xfffffffbu);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] - 0xfa9u);
    g_addsub_is(c, 0x4891fu);
    if (COND_HI(c)) { goto L_40fd0c0; }
    c->x[9] = 0x4582bb8ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x40fd088u: goto L_40fd088; case 0x40fd110u: goto L_40fd110; case 0x40fd160u: goto L_40fd160; case 0x40fd1fcu: goto L_40fd1fc; case 0x40fd33cu: goto L_40fd33c; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_40fd088:;
    g_ldst_s(c, 0x1a82ba8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_40fd0a0; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_ldst_s(c, 0x1a80ba9u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { goto L_40fd27c; }
L_40fd0a0:;
    g_ldst_s(c, 0x1901fa8u);
    g_addi64(c, 0x8109u);
    g_ldst_s(c, 0x1900fa9u);
L_40fd0ac:;
    g_ld64_u(c, 0x102u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x40fd0bcull; f_42cd86c(c);
    goto L_40fd33c;
L_40fd0c0:;
    c->x[8] = (uint32_t)(0x1402u);
    g_addsub_rs(c, 0x122bfu);
    if (COND_NE(c)) { goto L_40fd33c; }
    g_ldst_s(c, 0x1a81ba9u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    if (((c->x[9] >> 31) & 1) == 0) { goto L_40fd0e8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + 0x8u);
    g_ldst_s(c, 0x1a80ba8u);
    g_addsub_is(c, 0x91fu);
    if (COND_LE(c)) { goto L_40fd374; }
L_40fd0e8:;
    g_ldst_s(c, 0x1901fa9u);
    g_addi64(c, 0x812au);
    g_ldst_s(c, 0x1900faau);
L_40fd0f4:;
    g_ld32_u(c, 0x129u);
    if (((c->x[9] >> 31) & 1) != 0) { goto L_40fd288; }
    g_ld32_u(c, 0x68au);
    g_addsub_rs(c, 0x1293fu);
    if (COND_GE(c)) { goto L_40fd288; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_40fd28c;
L_40fd110:;
    g_ld32_u(c, 0x688u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_40fd274; }
    c->x[22] = (uint32_t)(0u | 0u);
    c->x[21] = (uint32_t)(0xfbcu);
L_40fd124:;
    g_ld32_u(c, 0xa99u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x40fd134ull; f_42cd86c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_40fd33c; }
    g_addsub_rs(c, 0x166dfu);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_csel(c, 0x5e2e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x7u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffff8u);
    c->x[19] = (uint64_t)(c->x[19] + (uint64_t)(int64_t)(int32_t)c->x[8]);
    g_ld32_u(c, 0x688u);
    g_addsub_rs(c, 0x122dfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_40fd124; }
    goto L_40fd274;
L_40fd160:;
    g_ldst_s(c, 0x1a82ba8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_40fd178; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_ldst_s(c, 0x1a80ba9u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { goto L_40fd35c; }
L_40fd178:;
    g_ldst_s(c, 0x1901fa8u);
    g_addi64(c, 0x8109u);
    g_ldst_s(c, 0x1900fa9u);
L_40fd184:;
    g_ld64_u(c, 0x116u);
    if (c->x[22] == 0) { goto L_40fd2d4; }
    g_st32_u(c, 0x2dfu);
    g_ld32_u(c, 0x688u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_40fd33c; }
    c->x[25] = (uint32_t)(0u | 0u);
    c->x[21] = (uint32_t)(0xfbfu);
L_40fd1a8:;
    g_ld32_u(c, 0xa9au);
    g_addi64(c, 0x447a2u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x40fd1bcull; f_42cd86c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_40fd33c; }
    g_addsub_rs(c, 0x16b3fu);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    g_csel(c, 0x5e2e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x7u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffff8u);
    c->x[19] = (uint64_t)(c->x[19] + (uint64_t)(int64_t)(int32_t)c->x[8]);
    g_ldst_s(c, 0x1bc1ba8u);
    g_ld32_u(c, 0x2c9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] ^ (uint32_t)c->x[8]);
    g_st32_u(c, 0x2c8u);
    g_ld32_u(c, 0x688u);
    g_addsub_rs(c, 0x1233fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_40fd1a8; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_40fd33c;
L_40fd1fc:;
    g_ldst_s(c, 0x1a82ba8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_40fd214; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_ldst_s(c, 0x1a80ba9u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { goto L_40fd368; }
L_40fd214:;
    g_ldst_s(c, 0x1901fa8u);
    g_addi64(c, 0x8109u);
    g_ldst_s(c, 0x1900fa9u);
L_40fd220:;
    g_ld32_u(c, 0x689u);
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_40fd274; }
    g_ld32_u(c, 0x115u);
    c->x[25] = (uint32_t)(0u | 0u);
    c->x[22] = (uint32_t)(0xfc2u);
L_40fd238:;
    g_ld32_u(c, 0xa9au);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x40fd24cull; f_42cd86c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_40fd33c; }
    g_addsub_rs(c, 0x16b3fu);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    g_csel(c, 0x5e2e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x7u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffff8u);
    c->x[19] = (uint64_t)(c->x[19] + (uint64_t)(int64_t)(int32_t)c->x[8]);
    g_ld32_u(c, 0x688u);
    g_addsub_rs(c, 0x1233fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_40fd238; }
L_40fd274:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_40fd33c;
L_40fd27c:;
    g_ldst_s(c, 0x1981fa9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_40fd0ac;
L_40fd288:;
    c->x[0] = (uint32_t)(0xffffffffu);
L_40fd28c:;
    if (((c->x[8] >> 31) & 1) == 0) { goto L_40fd2a0; }
    c->x[10] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_ldst_s(c, 0x1a80baau);
    g_addsub_is(c, 0x95fu);
    if (COND_LE(c)) { goto L_40fd384; }
L_40fd2a0:;
    g_ldst_s(c, 0x1901fa8u);
    g_addi64(c, 0x810au);
    g_ldst_s(c, 0x1900faau);
L_40fd2ac:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_40fd2d4; }
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_40fd338; }
    g_ld32_u(c, 0xa8bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_40fd2dc; }
    c->x[12] = (uint32_t)(0u | 0u);
    goto L_40fd31c;
L_40fd2d4:;
    c->x[0] = (uint32_t)(0xffffffffu);
    goto L_40fd33c;
L_40fd2dc:;
    c->x[12] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[10]);
L_40fd2e4:;
    g_addsub_rs(c, 0x12d9fu);
    g_csel(c, 0x5e2edu);
    c->x[14] = (uint32_t)((uint32_t)c->x[12] + 0x1u);
    g_addsub_rs(c, 0x12ddfu);
    g_csel(c, 0x5e2eeu);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + 0x7u);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] & 0xfffffff8u);
    c->x[13] = (uint64_t)(c->x[19] + (uint64_t)(int64_t)(int32_t)c->x[13]);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + 0x7u);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] & 0xfffffff8u);
    c->x[19] = (uint64_t)(c->x[13] + (uint64_t)(int64_t)(int32_t)c->x[14]);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + 0x2u);
    g_addsub_rs(c, 0x1313fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_40fd2e4; }
L_40fd31c:;
    g_addsub_rs(c, 0x12d9fu);
    g_csel(c, 0x5e2e9u);
    g_addsub_is(c, 0x95fu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x7u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xfffffff8u);
    c->x[9] = (uint64_t)(c->x[19] + (uint64_t)(int64_t)(int32_t)c->x[9]);
    g_csel(c, 0x82673u);
L_40fd338:;
    g_st64_u(c, 0x113u);
L_40fd33c:;
    g_ldp64_d(c, 0x497fddu);
    g_ld64_u(c, 0x6bfcu);
    g_ldp64_d(c, 0x457e74u);
    g_ldp64_d(c, 0x417eb6u);
    g_ldp64_d(c, 0x3d7ef8u);
    g_ldp64_d(c, 0x397f3au);
    g_addi64(c, 0x1303ffu);
    return;
L_40fd35c:;
    g_ldst_s(c, 0x1981fa9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_40fd184;
L_40fd368:;
    g_ldst_s(c, 0x1981fa9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_40fd220;
L_40fd374:;
    g_ldst_s(c, 0x1981faau);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    __asm__ volatile("" ::: "memory"); goto L_40fd0f4;
L_40fd384:;
    g_ldst_s(c, 0x1981faau);
    c->x[8] = (uint64_t)(c->x[10] + (uint64_t)(int64_t)(int32_t)c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_40fd2ac;
}
void f_40fd390(Cpu *c) {
    FN_ENTER(0x40fd390ull);
L_40fd390:;
    TAIL_CALL(f_42cc1bc(c));
}
void f_40fd394(Cpu *c) {
    FN_ENTER(0x40fd394ull);
L_40fd394:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_addi64(c, 0x2107ffu);
    g_addi64(c, 0x707b3u);
    g_st64_u(c, 0x6fe6u);
    g_st64_u(c, 0x5be1u);
    g_stp64_d(c, 0x2f7c83u);
    c->x[21] = (uint64_t)(0x46bf000ull);
    g_mov64(c, 0x18u);
    g_ld32_u(c, 0x13a0u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[7]);
    g_stp64_d(c, 0x54fffu);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x54u);
    g_stp64_d(c, 0x14fffu);
    g_ld64_u(c, 0x26b5u);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0xbe8u);
    c->x[30] = 0x40fd3f4ull; f_42ccd9c(c);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[27] * (uint32_t)c->x[23]);
    g_st64_u(c, 0x7fe8u);
    g_ld32_u(c, 0x2308u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_40fd434; }
    g_ld32_u(c, 0x2b09u);
    g_ld64_u(c, 0x7febu);
    c->x[12] = (uint32_t)(0u | 0u);
L_40fd418:;
    c->x[10] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[12] & 31));
    g_addsub_rs(c, 0x12d5fu);
    if (COND_EQ(c)) { goto L_40fd438; }
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + 0x1u);
    g_addsub_rs(c, 0x1219fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_40fd418; }
    goto L_40fd438;
L_40fd434:;
    c->x[12] = (uint32_t)(0u | 0u);
L_40fd438:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x6feau);
    c->x[9] = (uint32_t)(0u - (uint32_t)c->x[8]);
    g_ld64_u(c, 0x7fefu);
    c->x[10] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[10]);
    c->x[9] = (uint64_t)(c->x[9] & 0x3ull);
    c->x[11] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 31) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[10], 62) & 0x3fffffffcull));
    g_st32_u(c, 0xd7ecu);
    c->x[12] = (uint64_t)(c->x[11] + c->x[10]);
    g_st64_u(c, 0x67ebu);
    c->x[11] = (uint64_t)(c->x[12] & 0x1ull);
    c->x[13] = (uint64_t)(c->x[12] + c->x[11]);
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[23] >> 31) & 1)) & 0xfffffffe00000000ull) | (ROR64(c->x[23], 63) & 0x1fffffffeull));
    c->x[14] = (uint64_t)(c->x[13] + c->x[12]);
    g_st64_u(c, 0x57edu);
    c->x[13] = (uint32_t)(0u - (uint32_t)c->x[14]);
    c->x[13] = (uint64_t)(c->x[13] & 0x3ull);
    c->x[14] = (uint64_t)(c->x[14] + c->x[13]);
    g_st64_u(c, 0x7beeu);
    c->x[14] = (uint64_t)(c->x[14] + ((uint64_t)(int64_t)(int32_t)c->x[15] << 2));
    g_st64_u(c, 0x2aeu);
    c->x[14] = (uint32_t)((uint32_t)c->x[22] - 0x3u);
    g_addsub_is(c, 0xa9dfu);
    if (COND_HI(c)) { goto L_40fd524; }
    c->x[15] = 0x4582c4cull;
    g_ldst_x(c, 0x5d39eeu);
    c->x[14] = (uint64_t)(c->x[14] + c->x[15]);
    { uint64_t jt_ = c->x[14]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x40fd4b0u: goto L_40fd4b0; case 0x40fd4d0u: goto L_40fd4d0; case 0x40fd4e0u: goto L_40fd4e0; case 0x40fd500u: goto L_40fd500; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_40fd4b0:;
    c->x[14] = (uint64_t)(0ull | 0x200000002ull);
    c->x[15] = (uint64_t)(0ull | 0x100000001ull);
    c->x[14] = (uint64_t)((c->x[14] & 0xffffffffffff0000ull) | 0x1ull);
    c->x[15] = (uint64_t)((c->x[15] & 0xffffffffffff0000ull) | 0x3ull);
    g_stp64_d(c, 0x14deeu);
    c->x[14] = (uint32_t)(0u | 0x3u);
    g_st64_u(c, 0xa6eu);
    goto L_40fd524;
L_40fd4d0:;
    c->x[14] = (uint64_t)(0ull | 0x300000003ull);
    c->x[14] = (uint64_t)((c->x[14] & 0xffffffffffff0000ull) | 0x1ull);
    g_stp64_d(c, 0x14dceu);
    goto L_40fd524;
L_40fd4e0:;
    c->x[14] = (uint64_t)(0ull | 0x200000002ull);
    c->x[15] = (uint64_t)(0ull | 0x100000001ull);
    c->x[14] = (uint64_t)((c->x[14] & 0xffffffffffff0000ull) | 0x1ull);
    c->x[15] = (uint64_t)((c->x[15] & 0xffffffffffff0000ull) | 0x3ull);
    g_stp64_d(c, 0x14deeu);
    c->x[14] = (uint32_t)(0u | 0x3u);
    g_stp64_d(c, 0x54dcfu);
    goto L_40fd524;
L_40fd500:;
    c->x[14] = (uint64_t)(0ull | 0x200000002ull);
    c->x[15] = (uint64_t)(0ull | 0x100000001ull);
    c->x[14] = (uint64_t)((c->x[14] & 0xffffffffffff0000ull) | 0x1ull);
    c->x[15] = (uint64_t)((c->x[15] & 0xffffffffffff0000ull) | 0x3ull);
    g_stp64_d(c, 0x14deeu);
    c->x[14] = (uint64_t)(0ull | 0x200000002ull);
    c->x[14] = (uint64_t)((c->x[14] & 0xffffffffffff0000ull) | 0x3ull);
    g_st64_u(c, 0xa6eu);
    g_ldst_s(c, 0x1a80bbfu);
L_40fd524:;
    c->x[14] = (uint32_t)(0x9000u);
    g_st16_u(c, 0x23beeu);
    g_st16_u(c, 0x23feeu);
    g_st16_u(c, 0x243eeu);
    g_addi64(c, 0x733feu);
    g_st16_u(c, 0x247eeu);
    g_st16_u(c, 0x24beeu);
    g_st16_u(c, 0x24feeu);
    g_st16_u(c, 0x253eeu);
    g_st16_u(c, 0x257eeu);
    g_st16_u(c, 0x25beeu);
    g_st16_u(c, 0x25feeu);
    g_st16_u(c, 0x263eeu);
    g_st16_u(c, 0x267eeu);
    g_st16_u(c, 0x26beeu);
    g_st16_u(c, 0x26feeu);
    g_st16_u(c, 0x273eeu);
    g_st16_u(c, 0x277eeu);
    g_st16_u(c, 0x27beeu);
    g_st16_u(c, 0x27feeu);
    g_st16_u(c, 0x283eeu);
    g_st16_u(c, 0x287eeu);
    g_st16_u(c, 0x28beeu);
    g_st16_u(c, 0x28feeu);
    g_st16_u(c, 0x293eeu);
    g_st16_u(c, 0x297eeu);
    g_st16_u(c, 0x29beeu);
    g_st16_u(c, 0x29feeu);
    g_st16_u(c, 0x2a3eeu);
    g_st16_u(c, 0x2a7eeu);
    g_st16_u(c, 0x2abeeu);
    g_st16_u(c, 0x2afeeu);
    g_st16_u(c, 0x2b3eeu);
    g_st16_u(c, 0x2b7eeu);
    g_st16_u(c, 0x2bbeeu);
    g_st16_u(c, 0x2bfeeu);
    g_st16_u(c, 0x2c3eeu);
    g_st16_u(c, 0x2c7eeu);
    g_st16_u(c, 0x2cbeeu);
    g_st16_u(c, 0x2cfeeu);
    g_st16_u(c, 0x2d3eeu);
    g_st16_u(c, 0x2d7eeu);
    g_st16_u(c, 0x2dbeeu);
    g_st16_u(c, 0x2dfeeu);
    g_st16_u(c, 0x2e3eeu);
    c->x[14] = (uint64_t)(0x9000000000000000ull);
    c->x[14] = (uint64_t)((c->x[14] & 0xffff0000ffffffffull) | 0x900000000000ull);
    c->x[14] = (uint64_t)((c->x[14] & 0xffffffff0000ffffull) | 0x90000000ull);
    c->x[14] = (uint64_t)((c->x[14] & 0xffffffffffff0000ull) | 0x9000ull);
    g_ldst_s(c, 0xff0fceu);
    g_addi64(c, 0x7b3feu);
    g_ldst_s(c, 0xff0fceu);
    g_addi64(c, 0x833feu);
    g_ldst_s(c, 0xff0fceu);
    g_addi64(c, 0x8b3feu);
    g_ldst_s(c, 0xff0fceu);
    g_addi64(c, 0x933feu);
    g_ldst_s(c, 0xff0fceu);
    g_addsub_is(c, 0x2aceu);
    g_st32_u(c, 0xfeeu);
    if (COND_LT(c)) { goto L_40fdb6c; }
    g_ld64_u(c, 0x6fefu);
    c->x[14] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x11beeu);
    g_ld64_u(c, 0xfaeu);
    g_ld64_u(c, 0x7ff0u);
    c->x[21] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[15] >> 31) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[15], 62) & 0x3fffffffcull));
    c->x[17] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[15] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[15] & 0xffffffffull));
    g_addi64(c, 0x1030fu);
    g_st64_u(c, 0x47f1u);
    g_ld64_u(c, 0x67f1u);
    g_st64_u(c, 0x3fefu);
    g_addi64(c, 0x4830fu);
    g_st64_u(c, 0x4beeu);
    c->x[14] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[16] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[16] & 0xffffffffull));
    c->x[14] = (uint64_t)(c->x[17] + (c->x[14] << 2));
    g_st64_u(c, 0x3befu);
    c->x[15] = (uint32_t)((uint32_t)c->x[16] - 0x1u);
    c->x[16] = (uint64_t)(c->x[17] + c->x[21]);
    g_st64_u(c, 0x37f0u);
    g_ld32_u(c, 0xd7f0u);
    c->x[19] = (uint64_t)(0ull | 0ull);
    c->x[28] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0xaffu);
    g_mov64(c, 0x299u);
    c->x[16] = (uint32_t)((uint32_t)c->x[28] << ((uint32_t)c->x[16] & 31));
    g_st64_u(c, 0x2feeu);
    g_csel(c, 0x67eeeu);
    g_st32_u(c, 0xa7f6u);
    g_st64_u(c, 0x77f8u);
    g_st32_u(c, 0x67f0u);
    c->x[16] = (uint64_t)(c->x[10] + ((uint64_t)(uint32_t)c->x[14] << 2));
    c->x[10] = (uint64_t)(c->x[10] + c->x[12]);
    c->x[14] = (uint32_t)((uint32_t)c->x[15] - (uint32_t)c->x[14]);
    c->x[10] = (uint64_t)(c->x[10] + c->x[11]);
    c->x[14] = (uint64_t)(ROR64(c->x[14], 62) & 0xfffffffffffffffcull);
    c->x[16] = (uint64_t)(c->x[16] + c->x[12]);
    c->x[16] = (uint64_t)(c->x[16] | c->x[11]);
    c->x[16] = (uint64_t)(c->x[16] + c->x[13]);
    c->x[16] = (uint64_t)(c->x[16] + c->x[9]);
    c->x[10] = (uint64_t)(c->x[10] + c->x[13]);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    c->x[16] = (uint64_t)(c->x[8] + c->x[16]);
    g_addi64(c, 0x41ceu);
    g_stp64_d(c, 0xd7e0eu);
    c->x[14] = (uint32_t)((uint32_t)c->x[23] - 0x1u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x17e8u);
    g_addi64(c, 0x8108u);
    g_st32_u(c, 0x4feeu);
    c->x[14] = (uint32_t)((uint32_t)c->x[23] & 0x3u);
    g_st64_u(c, 0xfe8u);
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[14]);
    g_st32_u(c, 0x27e8u);
    g_addi64(c, 0x11c3e8u);
    g_addi64(c, 0x5411au);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x117e8u);
    c->x[8] = (uint32_t)(0x14u);
    c->x[15] = (uint32_t)((uint32_t)c->x[23] - (uint32_t)c->x[14]);
    g_st64_u(c, 0x23efu);
    g_st32_u(c, 0x4beeu);
    g_st64_u(c, 0x2bfau);
    g_st32_u(c, 0x113e8u);
    c->x[8] = (uint32_t)(0x13u);
    g_st32_u(c, 0x10fe8u);
    g_st64_u(c, 0x4ff7u);
    g_st64_u(c, 0x43f5u);
L_40fd724:;
    g_ld64_u(c, 0x47e8u);
    c->x[8] = (uint64_t)(0ull + c->x[19] * c->x[8]);
    g_ld64_u(c, 0x5fe9u);
    g_mov64(c, 0x2fau);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_mov64(c, 0x276u);
    g_ld64_u(c, 0x67f3u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    g_mov64(c, 0x2a2u);
    g_st64_u(c, 0x73e1u);
    hle_memcpy(c);
    g_ldp64_d(c, 0x2b7c55u);
    g_ld64_u(c, 0x4be8u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_mov64(c, 0x2a0u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[26]);
    rt_blr(c, 8, 0x40fd774u);
    g_ld64_u(c, 0x63e8u);
    g_ld64_u(c, 0x37e1u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[27]);
    g_ld64_u(c, 0x7fe2u);
    c->x[6] = (uint64_t)(c->x[8] + (c->x[22] << 2));
    g_ld64_u(c, 0x3fe5u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[7] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x83f6u);
    c->x[30] = 0x40fd7a0ull; f_42c7afc(c);
    g_ld32_u(c, 0x2308u);
    g_ld32_u(c, 0xd7e9u);
    c->x[5] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    g_ld64_u(c, 0x2303u);
    g_ld64_u(c, 0x3be0u);
    g_ld64_u(c, 0x7be2u);
    g_ld64_u(c, 0x6fe4u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x40fd7c8ull; f_42c133c(c);
    g_addsub_is(c, 0x2b7fu);
    if (COND_EQ(c)) { goto L_40fd86c; }
    g_addsub_is(c, 0x2b5fu);
    if (COND_LT(c)) { goto L_40fd850; }
    g_ld32_u(c, 0x4fe8u);
    g_ld64_u(c, 0x23eeu);
    g_addsub_is(c, 0x691fu);
    c->x[8] = (uint64_t)(0ull | 0ull);
    if (COND_CC(c)) { goto L_40fd81c; }
    g_ld64_u(c, 0xfe9u);
L_40fd7f0:;
    g_ldp32_d(c, 0xfd256au);
    c->x[10] = (uint32_t)(0u + (uint32_t)c->x[10] * (uint32_t)c->x[27]);
    g_ldp32_d(c, 0x125acu);
    c->x[11] = (uint32_t)(0u + (uint32_t)c->x[11] * (uint32_t)c->x[27]);
    c->x[12] = (uint32_t)(0u + (uint32_t)c->x[12] * (uint32_t)c->x[27]);
    c->x[13] = (uint32_t)(0u + (uint32_t)c->x[13] * (uint32_t)c->x[27]);
    g_stp32_d(c, 0xfd256au);
    g_stp32_d(c, 0x8a5acu);
    g_addi64(c, 0x4108u);
    g_addsub_rs(c, 0x121dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_40fd7f0; }
L_40fd81c:;
    g_ld32_u(c, 0x4beau);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[26]);
    if ((uint32_t)c->x[10] == 0) { goto L_40fd854; }
    g_ld64_u(c, 0x17e9u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    g_ld32_u(c, 0x27e9u);
L_40fd834:;
    g_ld32_u(c, 0x10au);
    c->x[10] = (uint32_t)(0u + (uint32_t)c->x[10] * (uint32_t)c->x[27]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_ldst_s(c, 0x4490au);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_40fd834; }
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[26]);
    goto L_40fd854;
L_40fd850:;
    c->x[9] = (uint32_t)(0u | 0u);
L_40fd854:;
    g_ld64_u(c, 0x7fe8u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_GE(c)) { goto L_40fd86c; }
    g_ldp64_d(c, 0xd7c02u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
L_40fd86c:;
    g_ld32_u(c, 0x113e8u);
    c->x[22] = (uint64_t)(c->x[20] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 1));
    g_ld32_u(c, 0x10fe8u);
    g_ldp64_d(c, 0x3b7c35u);
    g_mov64(c, 0x2a0u);
    c->x[24] = (uint64_t)(c->x[20] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 1));
    g_ld32_u(c, 0x117e8u);
    c->x[19] = (uint64_t)(c->x[20] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 1));
    g_ld32_u(c, 0x11be8u);
    g_ld32_u(c, 0x67e5u);
    c->x[26] = (uint32_t)(0x15u);
    g_addi64(c, 0xc47a2u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[23] = (uint64_t)(c->x[20] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 1));
    c->x[30] = 0x40fd8acull; f_42c84fc(c);
    g_ld64_u(c, 0x83e8u);
    c->x[9] = (uint32_t)(0x2au);
    c->x[4] = (uint64_t)(c->x[20] + c->x[8] * c->x[9]);
    g_addi64(c, 0xc47a3u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[30] = 0x40fd8d0ull; f_42bcaec(c);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[28]);
L_40fd8d8:;
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xfffffffe00000000ull) | (ROR64(c->x[9], 63) & 0x1fffffffeull));
    g_ldst_x(c, 0x1ea2ecu);
    g_ldst_x(c, 0x1eaa8bu);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - 0x400u);
    g_addsub_rs(c, 0x1317fu);
    g_csel(c, 0x6316bu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
    g_ldst_x(c, 0x18aa8bu);
    g_ldst_x(c, 0x1eaa8au);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x400u);
    g_ldst_x(c, 0x1ea26bu);
    g_addsub_rs(c, 0x1297fu);
    g_csel(c, 0x6296au);
    g_ldst_x(c, 0x18a26au);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x5091fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_40fd8d8; }
    g_ld64_u(c, 0x43f5u);
    g_ld64_u(c, 0x2bfau);
    c->x[18] = (uint64_t)(0x4582000ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x11c3f0u);
    c->x[17] = (uint32_t)(0u | 0xfe00u);
    g_addi64(c, 0xd94252u);
L_40fd938:;
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_ldst_x(c, 0x1ea6cau);
    g_ldst_x(c, 0x1ea70bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x800u);
    g_addsub_rs(c, 0x1297fu);
    g_addi64(c, 0x1310cu);
    g_addi64(c, 0x1508u);
    g_csel(c, 0x6296au);
    g_addsub_is(c, 0xd9fu);
    g_ldst_x(c, 0x18a70au);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_40fd938; }
    g_ld64_u(c, 0x83f3u);
    g_addi64(c, 0x707a8u);
    g_ld64_u(c, 0x4ff7u);
    g_ldst_x(c, 0x5b4d08u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_40fda54; }
    g_ld32_u(c, 0xa7f6u);
    g_ld64_u(c, 0x77f8u);
    g_addsub_is(c, 0x691fu);
    if (COND_EQ(c)) { goto L_40fdabc; }
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_40fdb18; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x329u);
L_40fd99c:;
    g_ld16_u(c, 0x12au);
    g_ldst_x(c, 0x1ea20du);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[17]);
    c->x[11] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[10] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[10] & 0xffffu));
    c->x[12] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[13]);
    g_addsub_rs(c, 0x12daeu);
    g_csel(c, 0x631ccu);
    g_csel(c, 0x629adu);
    g_addsub_is(c, 0x599fu);
    if (COND_GE(c)) { goto L_40fd9ec; }
    c->x[14] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[12] >> 31) & 1)) & 0xff800000u) | (ROR32((uint32_t)c->x[12], 9) & 0x7fffffu));
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[12], 26) & 0x7fc0u);
    c->x[14] = (uint64_t)(c->x[18] + ((uint64_t)(int64_t)(int32_t)c->x[14] << 1));
    g_lds_u(c, 0x4001cfu);
    g_ld16_u(c, 0x5ceu);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] - (uint32_t)c->x[15]);
    c->x[14] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[14] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[14] & 0xffffu));
    c->x[12] = (uint32_t)(0u + (uint32_t)c->x[14] * (uint32_t)c->x[12]);
    c->x[13] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)((uint64_t)(uint16_t)c->x[13]));
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + ((uint32_t)c->x[12] >> 15));
L_40fd9ec:;
    c->x[12] = (uint64_t)(c->x[16] + c->x[8]);
    g_st16_u(c, 0x18du);
    g_lds_u(c, 0x40a98du);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] - (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[13]);
    (void)(subs32(c, (uint32_t)c->x[13], (uint32_t)((uint32_t)((uint64_t)(int64_t)(int16_t)c->x[10]))));
    g_csel(c, 0x62dcbu);
    g_csel(c, 0x629aau);
    g_addsub_is(c, 0x597fu);
    if (COND_GE(c)) { goto L_40fda3c; }
    c->x[13] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[11] >> 31) & 1)) & 0xff800000u) | (ROR32((uint32_t)c->x[11], 9) & 0x7fffffu));
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[11], 26) & 0x7fc0u);
    c->x[13] = (uint64_t)(c->x[18] + ((uint64_t)(int64_t)(int32_t)c->x[13] << 1));
    g_lds_u(c, 0x4001aeu);
    g_ld16_u(c, 0x5adu);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] - (uint32_t)c->x[14]);
    c->x[13] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[13] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[13] & 0xffffu));
    c->x[11] = (uint32_t)(0u + (uint32_t)c->x[13] * (uint32_t)c->x[11]);
    c->x[10] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)((uint64_t)(uint16_t)c->x[10]));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + ((uint32_t)c->x[11] >> 15));
L_40fda3c:;
    g_addi64(c, 0x2108u);
    g_addi64(c, 0x2129u);
    g_st16_u(c, 0xa98au);
    g_addsub_is(c, 0x54d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_40fd99c; }
    goto L_40fdb18;
L_40fda54:;
    g_ld32_u(c, 0xa7f6u);
    g_ld64_u(c, 0x77f8u);
    c->x[8] = (uint64_t)(0ull | 0ull);
L_40fda60:;
    g_ldst_x(c, 0x1ea209u);
    g_ldst_x(c, 0x1ea32bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[9]);
    g_addsub_rs(c, 0x12d2cu);
    g_csel(c, 0x6298au);
    g_csel(c, 0x62d29u);
    g_addsub_is(c, 0x595fu);
    if (COND_GE(c)) { goto L_40fdaa8; }
    c->x[11] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[10] >> 31) & 1)) & 0xff800000u) | (ROR32((uint32_t)c->x[10], 9) & 0x7fffffu));
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 26) & 0x7fc0u);
    c->x[11] = (uint64_t)(c->x[18] + ((uint64_t)(int64_t)(int32_t)c->x[11] << 1));
    g_lds_u(c, 0x40016cu);
    g_ld16_u(c, 0x56bu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[12]);
    c->x[11] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[11] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[11] & 0xffffu));
    c->x[10] = (uint32_t)(0u + (uint32_t)c->x[11] * (uint32_t)c->x[10]);
    c->x[9] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)((uint64_t)(uint16_t)c->x[9]));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + ((uint32_t)c->x[10] >> 15));
L_40fdaa8:;
    g_ldst_x(c, 0x18a209u);
    g_addi64(c, 0x2108u);
    g_addsub_is(c, 0x54d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_40fda60; }
    goto L_40fdb18;
L_40fdabc:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_40fdac0:;
    g_ldst_x(c, 0x1ea349u);
    g_ldst_x(c, 0x1ea32bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[9]);
    g_addsub_rs(c, 0x12d2cu);
    g_csel(c, 0x6298au);
    g_csel(c, 0x62d29u);
    g_addsub_is(c, 0x595fu);
    if (COND_GE(c)) { goto L_40fdb08; }
    c->x[11] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[10] >> 31) & 1)) & 0xff800000u) | (ROR32((uint32_t)c->x[10], 9) & 0x7fffffu));
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 26) & 0x7fc0u);
    c->x[11] = (uint64_t)(c->x[18] + ((uint64_t)(int64_t)(int32_t)c->x[11] << 1));
    g_lds_u(c, 0x40016cu);
    g_ld16_u(c, 0x56bu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[12]);
    c->x[11] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[11] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[11] & 0xffffu));
    c->x[10] = (uint32_t)(0u + (uint32_t)c->x[11] * (uint32_t)c->x[10]);
    c->x[9] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)((uint64_t)(uint16_t)c->x[9]));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + ((uint32_t)c->x[10] >> 15));
L_40fdb08:;
    g_ldst_x(c, 0x18a349u);
    g_addi64(c, 0x2108u);
    g_addsub_is(c, 0x54d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_40fdac0; }
L_40fdb18:;
    g_ld64_u(c, 0x73e0u);
    g_ld64_u(c, 0x2fe1u);
    g_mov64(c, 0x2a2u);
    hle_memcpy(c);
    g_ld32_u(c, 0x117e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x15u);
    g_st32_u(c, 0x117e8u);
    g_ld32_u(c, 0x11be8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x15u);
    g_st32_u(c, 0x11be8u);
    g_ld32_u(c, 0x113e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x15u);
    g_st32_u(c, 0x113e8u);
    g_ld32_u(c, 0x10fe8u);
    g_addi64(c, 0x1273u);
    c->x[28] = (uint32_t)((uint32_t)c->x[28] + 0x15u);
    g_addi64(c, 0x2a339u);
    g_addsub_rs(c, 0x15a7fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x15u);
    g_st32_u(c, 0x10fe8u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_40fd724; }
L_40fdb6c:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x11c3e9u);
L_40fdb74:;
    c->x[10] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x2108u);
    g_lds_u(c, 0x40014bu);
    g_lds_u(c, 0x40a94cu);
    g_addsub_rs(c, 0x1317fu);
    g_csel(c, 0x5b16bu);
    g_addsub_is(c, 0x54d1fu);
    g_st16_u(c, 0x554bu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_40fdb74; }
    g_ld32_u(c, 0xfe9u);
    c->x[8] = (uint32_t)(0u | 0x8000u);
    c->x[8] = (uint32_t)(sdiv32((uint32_t)c->x[8], (uint32_t)c->x[9]));
    if ((uint32_t)c->x[8] == 0) { goto L_40fdc54; }
    c->x[10] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(clz32((uint32_t)c->x[8]));
    c->x[11] = (uint32_t)(0u | 0xfu);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x1fu);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
    c->x[10] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[9] & 0xffffu));
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 6) & 0xfc000000u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[10]);
    g_addsub_is(c, 0x1e94au);
    c->x[10] = (uint32_t)((uint32_t)((int32_t)(uint32_t)c->x[8] >> ((uint32_t)c->x[10] & 31)));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[11] & 31));
    c->x[11] = (uint32_t)(0x9f10000u);
    g_csel(c, 0x62148u);
    c->x[10] = (uint32_t)(0u | 0x40000000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] + ((uint32_t)c->x[8] << 16));
    c->x[10] = (uint32_t)(0xfffff50eu);
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xffff0000u) | (ROR32((uint32_t)c->x[8], 16) & 0xffffu));
    c->x[10] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[8] * (uint32_t)c->x[10]);
    c->x[11] = (uint32_t)(0xeb9f0000u);
    c->x[10] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[10] >> 31) & 1)) & 0xffff0000u) | (ROR32((uint32_t)c->x[10], 16) & 0xffffu));
    c->x[10] = (uint32_t)(0u + (uint32_t)c->x[10] * (uint32_t)c->x[8]);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 31) & 0xfffffffeu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffff0000u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)(0x3d820000u);
    c->x[10] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[10] >> 31) & 1)) & 0xffff0000u) | (ROR32((uint32_t)c->x[10], 16) & 0xffffu));
    c->x[10] = (uint32_t)(0u + (uint32_t)c->x[10] * (uint32_t)c->x[8]);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 31) & 0xfffffffeu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffff0000u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[11]);
    c->x[10] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[10] >> 31) & 1)) & 0xffff0000u) | (ROR32((uint32_t)c->x[10], 16) & 0xffffu));
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[10] * (uint32_t)c->x[8]);
    c->x[10] = (uint32_t)(0xe5770000u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 31) & 0xfffffffeu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffff0000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[10]);
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xfffff000u) | (ROR32((uint32_t)c->x[8], 20) & 0xfffu));
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + ((uint32_t)c->x[8] << 16));
    c->x[9] = (uint32_t)(0xcc000000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xffff0000u) | (ROR32((uint32_t)c->x[8], 16) & 0xffffu));
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 1) & 0x7fffffffu);
    goto L_40fdc58;
L_40fdc54:;
    c->x[8] = (uint32_t)(0u | 0x7fffc000u);
L_40fdc58:;
    g_ld64_r(c, 1, 0x46bf048u);
    g_addi64(c, 0x11c3eau);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x1414bu);
L_40fdc6c:;
    g_ldst_x(c, 0x1aa54cu);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[8]);
    g_ldst_x(c, 0x18a54cu);
    c->x[12] = (uint64_t)(c->x[11] + c->x[9]);
    g_addi64(c, 0x2a129u);
    g_ldst_s(c, 0x1ee158du);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[8]);
    g_ldst_s(c, 0x1ee058du);
    g_ldst_s(c, 0x1f0158du);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[8]);
    g_ldst_s(c, 0x1f0058du);
    g_ldst_s(c, 0x1f2158du);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[8]);
    g_ldst_s(c, 0x1f2058du);
    g_ldst_s(c, 0x1f4158du);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[8]);
    g_ldst_s(c, 0x1f4058du);
    g_ldst_s(c, 0x1f6158du);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[8]);
    g_ldst_s(c, 0x1f6058du);
    g_ldst_s(c, 0x1f8158du);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[8]);
    g_ldst_s(c, 0x1f8058du);
    g_ldst_s(c, 0x1fa158du);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[8]);
    g_ldst_s(c, 0x1fa058du);
    g_ldst_s(c, 0x1fc158du);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[8]);
    g_ldst_s(c, 0x1fc058du);
    g_ldst_s(c, 0x1fe158du);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[8]);
    g_ldst_s(c, 0x1fe058du);
    g_ld16_u(c, 0x18du);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[8]);
    g_st16_u(c, 0x18du);
    g_ld16_u(c, 0x58du);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[8]);
    g_st16_u(c, 0x58du);
    g_ld16_u(c, 0x98du);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[8]);
    g_st16_u(c, 0x98du);
    g_ld16_u(c, 0xd8du);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[8]);
    g_st16_u(c, 0xd8du);
    g_ld16_u(c, 0x118du);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[8]);
    g_st16_u(c, 0x118du);
    g_ld16_u(c, 0x158du);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[8]);
    g_st16_u(c, 0x158du);
    g_ld16_u(c, 0x198du);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[8]);
    g_st16_u(c, 0x198du);
    g_ld16_u(c, 0x1d8du);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[8]);
    g_st16_u(c, 0x1d8du);
    g_ld16_u(c, 0x218du);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[8]);
    g_st16_u(c, 0x218du);
    g_ld16_u(c, 0x258du);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[8]);
    g_st16_u(c, 0x258du);
    g_ld16_u(c, 0x298du);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[8]);
    g_st16_u(c, 0x298du);
    g_addsub_is(c, 0xfcd3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_40fdc6c; }
    g_addsub_is(c, 0x2adfu);
    if (COND_LT(c)) { goto L_40fde1c; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x4289u);
    g_addi64(c, 0x707aau);
    c->x[11] = (uint64_t)(0x1500000000ull);
    g_addi64(c, 0x11c3ecu);
    c->x[13] = (uint32_t)(0x2au);
L_40fdd98:;
    g_ldst_x(c, 0x5b214fu);
    if ((uint32_t)c->x[15] == 0) { goto L_40fddf4; }
    c->x[15] = (uint64_t)(c->x[12] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[15] * (int64_t)(int32_t)(uint32_t)c->x[13]));
    c->x[14] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x130u);
    g_addi64(c, 0x2a5efu);
L_40fddb0:;
    c->x[18] = (uint64_t)(c->x[15] + c->x[14]);
    g_ldst_s(c, 0x1fc1611u);
    g_ld16_u(c, 0x240u);
    c->x[17] = (uint32_t)((uint32_t)c->x[17] - (uint32_t)c->x[0]);
    g_ldst_s(c, 0x1fe1600u);
    g_ldst_s(c, 0x1fc0611u);
    g_ld16_u(c, 0x651u);
    c->x[17] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[17]);
    g_ld16_u(c, 0x200u);
    g_ldst_s(c, 0x1fe0611u);
    g_ld16_u(c, 0xa51u);
    c->x[17] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[17]);
    g_ldst_s(c, 0x64611u);
    g_addi64(c, 0x61ceu);
    g_addsub_is(c, 0x54ddfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_40fddb0; }
    goto L_40fde0c;
L_40fddf4:;
    c->x[14] = (uint64_t)(0ull + c->x[8] * c->x[11]);
    c->x[14] = (uint64_t)(c->x[20] + (uint64_t)((int64_t)c->x[14] >> 31));
    g_st16_u(c, 0x51dfu);
    g_stp64_d(c, 0x73bffu);
    g_st64_u(c, 0x1dfu);
    g_stp64_d(c, 0x33bffu);
L_40fde0c:;
    g_addi64(c, 0x1108u);
    g_addi64(c, 0x2a129u);
    g_addsub_rs(c, 0x1591fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_40fdd98; }
L_40fde1c:;
    g_ld64_u(c, 0xbe8u);
    g_st64_u(c, 0x28u);
    g_addi64(c, 0x2103ffu);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
}
void f_40fde44(Cpu *c) {
    FN_ENTER(0x40fde44ull);
L_40fde44:;
    c->x[8] = (uint32_t)(0x28u);
    c->x[9] = (uint32_t)(0xe800u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[0] * (uint32_t)c->x[8]);
    return;
}
void f_40fde54(Cpu *c) {
    FN_ENTER(0x40fde54ull);
L_40fde54:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x2a7fu);
    if (COND_LT(c)) { goto L_40fdee8; }
    c->x[0] = (uint32_t)(0u | 0u);
    g_addsub_rs(c, 0x15278u);
    if (COND_LT(c)) { goto L_40fdeec; }
    if (((c->x[20] >> 31) & 1) != 0) { goto L_40fdeec; }
    c->x[0] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x40fde90ull; f_42c378c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x40fde9cull; f_42c2e4c(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40fdea8ull; f_42c378c(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40fdeb4ull; f_42c2e4c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x7u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[22]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffff8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[23] + 0x7u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[0]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xfffffff8u);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[8] * (uint32_t)c->x[20]);
    c->x[10] = (uint32_t)(0x28u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[19] * (uint32_t)c->x[10]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9] * (uint32_t)c->x[24]);
    c->x[9] = (uint32_t)(0xe930u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    goto L_40fdeec;
L_40fdee8:;
    c->x[0] = (uint32_t)(0u | 0u);
L_40fdeec:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_40fdf00(Cpu *c) {
    FN_ENTER(0x40fdf00ull);
L_40fdf00:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if ((uint32_t)c->x[1] == 0) { goto L_40fdf48; }
    c->x[8] = (uint32_t)((uint32_t)c->x[19] - 0x1u);
    g_addsub_is(c, 0xe91fu);
    if (COND_HI(c)) { goto L_40fdf68; }
    g_addsub_is(c, 0x283fu);
    if (COND_NE(c)) { goto L_40fdf68; }
    c->x[9] = 0x4582d14ull;
    c->x[8] = (uint64_t)(c->x[9] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 4));
    g_ldp32_d(c, 0x12118u);
    goto L_40fdf7c;
L_40fdf48:;
    c->x[20] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x2a7fu);
    if (COND_EQ(c)) { goto L_40fdf60; }
    g_addsub_is(c, 0x4a7fu);
    if (COND_NE(c)) { goto L_40fe010; }
    c->x[20] = (uint32_t)(0u | 0x1u);
L_40fdf60:;
    c->x[24] = (uint32_t)(0u | 0x1u);
    goto L_40fdf88;
L_40fdf68:;
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[20] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x1fe83fu);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[19]);
    if (COND_NE(c)) { goto L_40fe010; }
L_40fdf7c:;
    g_addsub_is(c, 0x2b1fu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[8]);
    if (COND_LT(c)) { goto L_40fdff8; }
L_40fdf88:;
    c->x[8] = (uint32_t)(0u | 0u);
    if (((c->x[20] >> 31) & 1) != 0) { goto L_40fdffc; }
    g_addsub_rs(c, 0x15319u);
    if (COND_LT(c)) { goto L_40fdffc; }
    c->x[0] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x40fdfa0ull; f_42c378c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x40fdfacull; f_42c2e4c(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40fdfb8ull; f_42c378c(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40fdfc4ull; f_42c2e4c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x7u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[22]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffff8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[23] + 0x7u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[0]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xfffffff8u);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[8] * (uint32_t)c->x[20]);
    c->x[10] = (uint32_t)(0x28u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[24] * (uint32_t)c->x[10]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9] * (uint32_t)c->x[25]);
    c->x[9] = (uint32_t)(0xe930u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    goto L_40fdffc;
L_40fdff8:;
    c->x[8] = (uint32_t)(0u | 0u);
L_40fdffc:;
    c->x[9] = (uint32_t)(0x1e4u);
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[19] * (uint32_t)c->x[9]);
    g_addsub_is(c, 0x4a7fu);
    g_csel(c, 0x67d29u);
    c->x[20] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
L_40fe010:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_40fe02c(Cpu *c) {
    FN_ENTER(0x40fe02cull);
L_40fe02c:;
    c->x[7] = (uint32_t)(0u | 0u);
    TAIL_CALL(f_40fe034(c));
}
void f_40fe034(Cpu *c) {
    FN_ENTER(0x40fe034ull);
L_40fe034:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[6]);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] - 0x1u);
    c->x[25] = (uint32_t)(0xffffffffu);
    g_addsub_is(c, 0x1fc91fu);
    if (COND_HI(c)) { goto L_40fe448; }
    g_st32_u(c, 0xfe7u);
    g_addsub_rs(c, 0x10c9fu);
    if (COND_GT(c)) { goto L_40fe448; }
    c->x[25] = (uint32_t)(0xffffffffu);
    if (((c->x[4] >> 31) & 1) != 0) { goto L_40fe448; }
    g_addsub_is(c, 0x287fu);
    if (COND_LT(c)) { goto L_40fe448; }
    c->x[8] = (uint32_t)((uint32_t)c->x[4] + (uint32_t)c->x[3]);
    g_addsub_is(c, 0x1fe91fu);
    if (COND_GT(c)) { goto L_40fe448; }
    g_stp32_d(c, 0x15075u);
    g_st32_u(c, 0xa84u);
    g_st32_u(c, 0x12a9fu);
    g_st64_u(c, 0x929fu);
    g_ld32_u(c, 0xfe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_40fe0b8; }
    g_st32_u(c, 0x10e99u);
L_40fe0b8:;
    c->x[8] = (uint32_t)(0xfffffc18u);
    g_st32_u(c, 0x11e88u);
    c->x[8] = (uint32_t)(0x1388u);
    g_st32_u(c, 0x11297u);
    g_addsub_is(c, 0x2abfu);
    g_st32_u(c, 0x11688u);
    if (COND_LT(c)) { goto L_40fe0f4; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0xc289u);
L_40fe0dc:;
    g_ldst_x(c, 0x1a20aau);
    g_ldst_x(c, 0x18212au);
    g_lds_u(c, 0x180028au);
    g_addi64(c, 0x1108u);
    g_addsub_rs(c, 0x1a91fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_40fe0dc; }
L_40fe0f4:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x40fe0fcull; f_42bf9ec(c);
    if ((uint32_t)c->x[0] == 0) { goto L_40fe214; }
    g_ld32_u(c, 0x688u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_40fe168; }
    c->x[22] = (uint32_t)(0u | 0u);
    c->x[25] = (uint32_t)(0xffffffffu);
L_40fe114:;
    g_ld32_u(c, 0xa88u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_addsub_rs(c, 0x122dfu);
    if (COND_GE(c)) { goto L_40fe14c; }
    c->x[30] = 0x40fe130ull; f_42cb58c(c);
    g_addsub_is(c, 0x201fu);
    if (COND_EQ(c)) { goto L_40fe448; }
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x40fe148ull; f_42c0e4c(c);
    goto L_40fe150;
L_40fe14c:;
    c->x[30] = 0x40fe150ull; f_42bcb8c(c);
L_40fe150:;
    g_addsub_is(c, 0x201fu);
    if (COND_EQ(c)) { goto L_40fe448; }
    g_ld32_u(c, 0x688u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_addsub_rs(c, 0x122dfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_40fe114; }
L_40fe168:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x130296u);
    c->x[30] = 0x40fe174ull; f_42c378c(c);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x40fe180ull; f_42c2e4c(c);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40fe18cull; f_42c378c(c);
    g_st32_u(c, 0xbe0u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40fe198ull; f_42c2e4c(c);
    g_st32_u(c, 0x7e0u);
    g_ld32_u(c, 0xa88u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_40fe21c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[25] + 0x7u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[26]);
    g_mov64(c, 0x2dau);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffff8u);
    c->x[28] = (uint32_t)(0u | 0u);
    c->x[27] = (uint32_t)(0x2728u);
    c->x[19] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
L_40fe1c4:;
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x340u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x40fe1d8ull; f_42bc4cc(c);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if ((uint32_t)c->x[25] != 0) { goto L_40fe448; }
    g_ld32_u(c, 0x10e88u);
    g_addsub_rs(c, 0x1239fu);
    if (COND_NE(c)) { goto L_40fe1fc; }
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x340u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[30] = 0x40fe1fcull; f_42bd4bc(c);
L_40fe1fc:;
    g_ld32_u(c, 0xa88u);
    c->x[26] = (uint64_t)(c->x[26] + c->x[19]);
    c->x[28] = (uint32_t)((uint32_t)c->x[28] + 0x1u);
    g_addsub_rs(c, 0x1239fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_40fe1c4; }
    goto L_40fe224;
L_40fe214:;
    c->x[25] = (uint32_t)(0xffffffffu);
    goto L_40fe448;
L_40fe21c:;
    c->x[28] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2dau);
L_40fe224:;
    g_ld32_u(c, 0x688u);
    g_addsub_rs(c, 0x1239fu);
    if (COND_GE(c)) { goto L_40fe294; }
    g_ldp32_d(c, 0x37d09u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x7u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffff8u);
    c->x[19] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    c->x[27] = (uint32_t)(0x2728u);
L_40fe248:;
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x340u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x40fe25cull; f_42bc4cc(c);
    g_ld32_u(c, 0x10e88u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_rs(c, 0x1239fu);
    if (COND_NE(c)) { goto L_40fe27c; }
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x340u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[30] = 0x40fe27cull; f_42bd4bc(c);
L_40fe27c:;
    if ((uint32_t)c->x[25] != 0) { goto L_40fe448; }
    g_ld32_u(c, 0x688u);
    c->x[26] = (uint64_t)(c->x[26] + c->x[19]);
    c->x[28] = (uint32_t)((uint32_t)c->x[28] + 0x1u);
    g_addsub_rs(c, 0x1239fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_40fe248; }
L_40fe294:;
    g_ld32_u(c, 0xff3u);
    if ((uint32_t)c->x[19] == 0) { goto L_40fe440; }
    c->x[0] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x40fe2a4ull; f_42c378c(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x40fe2b0ull; f_42c2e4c(c);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40fe2bcull; f_42c378c(c);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40fe2c8ull; f_42c2e4c(c);
    g_ld32_u(c, 0x68du);
    g_addsub_is(c, 0x29bfu);
    g_mov64(c, 0x2c8u);
    if (COND_LT(c)) { goto L_40fe35c; }
    g_ld32_u(c, 0xa8bu);
    c->x[9] = (uint32_t)((uint32_t)c->x[23] - (uint32_t)c->x[24]);
    c->x[10] = (uint32_t)((uint32_t)c->x[25] - (uint32_t)c->x[0]);
    c->x[8] = (uint32_t)((uint32_t)c->x[13] & 0x1u);
    g_addsub_is(c, 0x29bfu);
    if (COND_NE(c)) { goto L_40fe2fc; }
    c->x[12] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2cdu);
    goto L_40fe340;
L_40fe2fc:;
    c->x[12] = (uint32_t)(0u | 0u);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] - (uint32_t)c->x[8]);
    g_mov64(c, 0x2cdu);
L_40fe308:;
    g_addsub_rs(c, 0x12d9fu);
    g_csel(c, 0x5a92fu);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + 0x7u);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] & 0xfffffff8u);
    c->x[13] = (uint64_t)(c->x[13] + (uint64_t)(int64_t)(int32_t)c->x[15]);
    c->x[15] = (uint32_t)((uint32_t)c->x[12] + 0x1u);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + 0x2u);
    g_addsub_rs(c, 0x12dffu);
    g_csel(c, 0x5a92fu);
    g_addsub_rs(c, 0x131dfu);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + 0x7u);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] & 0xfffffff8u);
    c->x[13] = (uint64_t)(c->x[13] + (uint64_t)(int64_t)(int32_t)c->x[15]);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_40fe308; }
L_40fe340:;
    g_addsub_rs(c, 0x12d9fu);
    g_csel(c, 0x5a929u);
    g_addsub_is(c, 0x91fu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x7u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xfffffff8u);
    c->x[9] = (uint64_t)(c->x[13] + (uint64_t)(int64_t)(int32_t)c->x[9]);
    g_csel(c, 0x825a8u);
L_40fe35c:;
    g_lds_u(c, 0x1800289u);
    c->x[10] = (uint32_t)(0u | 0x1e0u);
    c->x[0] = (uint64_t)(c->x[8] + c->x[9] * c->x[10]);
    c->x[2] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[21] >> 31) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[21], 62) & 0x3fffffffcull));
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[0] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x40fe37cull; f_42c378c(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x40fe388ull; f_42c2e4c(c);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40fe394ull; f_42c378c(c);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40fe3a0ull; f_42c2e4c(c);
    g_ld32_u(c, 0x68du);
    g_addsub_is(c, 0x29bfu);
    if (COND_LT(c)) { goto L_40fe428; }
    g_ld32_u(c, 0xa8bu);
    c->x[9] = (uint32_t)((uint32_t)c->x[23] - (uint32_t)c->x[24]);
    c->x[10] = (uint32_t)((uint32_t)c->x[25] - (uint32_t)c->x[0]);
    c->x[8] = (uint32_t)((uint32_t)c->x[13] & 0x1u);
    g_addsub_is(c, 0x29bfu);
    if (COND_NE(c)) { goto L_40fe3cc; }
    c->x[12] = (uint32_t)(0u | 0u);
    goto L_40fe40c;
L_40fe3cc:;
    c->x[12] = (uint32_t)(0u | 0u);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] - (uint32_t)c->x[8]);
L_40fe3d4:;
    g_addsub_rs(c, 0x12d9fu);
    g_csel(c, 0x5a92eu);
    c->x[15] = (uint32_t)((uint32_t)c->x[12] + 0x1u);
    g_addsub_rs(c, 0x12dffu);
    g_csel(c, 0x5a92fu);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + 0x7u);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] & 0xfffffff8u);
    c->x[14] = (uint64_t)(c->x[22] + (uint64_t)(int64_t)(int32_t)c->x[14]);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + 0x7u);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] & 0xfffffff8u);
    c->x[22] = (uint64_t)(c->x[14] + (uint64_t)(int64_t)(int32_t)c->x[15]);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + 0x2u);
    g_addsub_rs(c, 0x131bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_40fe3d4; }
L_40fe40c:;
    g_addsub_rs(c, 0x12d9fu);
    g_csel(c, 0x5a929u);
    g_addsub_is(c, 0x91fu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x7u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xfffffff8u);
    c->x[9] = (uint64_t)(c->x[22] + (uint64_t)(int64_t)(int32_t)c->x[9]);
    g_csel(c, 0x826d6u);
L_40fe428:;
    c->x[8] = (uint32_t)(0u | 0x78u);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[21] * (uint32_t)c->x[8]);
    c->x[2] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[8], 62) & 0x3fffffffcull));
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
L_40fe440:;
    c->x[25] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x11a93u);
L_40fe448:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
}
void f_40fe46c(Cpu *c) {
    FN_ENTER(0x40fe46cull);
L_40fe46c:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[7]);
    g_mov64(c, 0xd4u);
    g_mov64(c, 0xb6u);
    g_mov64(c, 0x9au);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x18u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] - 0x1u);
    c->x[0] = (uint32_t)(0xffffffffu);
    g_addsub_is(c, 0x1fc91fu);
    if (COND_HI(c)) { goto L_40fe574; }
    g_st32_u(c, 0x10f00u);
    if ((uint32_t)c->x[25] == 0) { goto L_40fe520; }
    g_addsub_is(c, 0xe91fu);
    if (COND_HI(c)) { goto L_40fe544; }
    g_addsub_is(c, 0x2b3fu);
    if (COND_NE(c)) { goto L_40fe544; }
    c->x[9] = 0x4582d14ull;
    c->x[10] = (uint64_t)(c->x[9] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 4));
    g_ldp32_d(c, 0x1294bu);
    g_st32_u(c, 0x34bu);
    g_st32_u(c, 0x2cau);
    g_addsub_is(c, 0x2abfu);
    if (COND_LT(c)) { goto L_40fe5f4; }
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[9] = (uint64_t)(c->x[9] + (c->x[10] << 4));
    g_addi64(c, 0x8121u);
    g_addi64(c, 0x1102u);
    g_mov64(c, 0x280u);
    hle_memcpy(c);
    g_addsub_is(c, 0xcabfu);
    if (COND_LT(c)) { goto L_40fe5f4; }
    g_ld32_u(c, 0x348u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x10f08u);
    goto L_40fe5f4;
L_40fe520:;
    g_addsub_is(c, 0x4abfu);
    if (COND_EQ(c)) { goto L_40fe58c; }
    g_addsub_is(c, 0x2abfu);
    if (COND_NE(c)) { goto L_40fe570; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x348u);
    g_st32_u(c, 0x2dfu);
    g_st8_u(c, 0x29fu);
    goto L_40fe5f4;
L_40fe544:;
    g_addsub_is(c, 0x1feb3fu);
    if (COND_NE(c)) { goto L_40fe570; }
    g_addsub_is(c, 0x2aa8u);
    g_st32_u(c, 0x355u);
    g_st32_u(c, 0x2dfu);
    if (COND_LT(c)) { goto L_40fe5f4; }
    c->x[9] = (uint32_t)((uint32_t)c->x[21] & 0x3u);
    g_addsub_is(c, 0x691fu);
    if (COND_CS(c)) { goto L_40fe5a4; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    goto L_40fe5dc;
L_40fe570:;
    c->x[0] = (uint32_t)(0u | 0xfffffffbu);
L_40fe574:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    return;
L_40fe58c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x348u);
    g_st32_u(c, 0x2c8u);
    c->x[8] = (uint32_t)(0u | 0x100u);
    g_st16_u(c, 0x288u);
    goto L_40fe5f4;
L_40fe5a4:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[21] - (uint32_t)c->x[9]);
    g_addi64(c, 0x128bu);
L_40fe5b0:;
    c->x[12] = (uint64_t)(c->x[11] + c->x[8]);
    c->x[13] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st8_u(c, 0x18du);
    g_addi64(c, 0x210du);
    g_ldst_s(c, 0x1ff0188u);
    g_addi64(c, 0x4108u);
    g_st8_u(c, 0x58du);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + 0x1u);
    g_addsub_rs(c, 0x1215fu);
    g_st8_u(c, 0x98du);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_40fe5b0; }
L_40fe5dc:;
    if ((uint32_t)c->x[9] == 0) { goto L_40fe5f4; }
    c->x[9] = (uint32_t)(0u - (uint32_t)c->x[9]);
L_40fe5e4:;
    g_ldst_x(c, 0x182288u);
    g_addi64(c, 0x1108u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_40fe5e4; }
L_40fe5f4:;
    g_addsub_is(c, 0x4abfu);
    g_csel(c, 0x26ffe8u);
    g_addsub_is(c, 0x2b3fu);
    g_ld32_u(c, 0x343u);
    g_ld32_u(c, 0x2c4u);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x285u);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_csel(c, 0x20ffe9u);
    g_ldp64_d(c, 0x97eb6u);
    c->x[7] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    TAIL_CALL(f_40fe034(c));
}
void f_40fe63c(Cpu *c) {
    FN_ENTER(0x40fe63cull);
L_40fe63c:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0xd3u);
    g_mov64(c, 0x95u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[8] = (uint32_t)((uint32_t)c->x[23] - 0x1u);
    g_addsub_is(c, 0x1fc91fu);
    if (COND_HI(c)) { goto L_40fe754; }
    g_addsub_rs(c, 0x15b14u);
    if (COND_LT(c)) { goto L_40fe754; }
    if (((c->x[22] >> 31) & 1) != 0) { goto L_40fe754; }
    g_addsub_is(c, 0x2b1fu);
    if (COND_LT(c)) { goto L_40fe754; }
    c->x[8] = (uint32_t)((uint32_t)c->x[22] + (uint32_t)c->x[24]);
    g_addsub_is(c, 0x20091fu);
    if (COND_GE(c)) { goto L_40fe754; }
    c->x[0] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0xfe5u);
    c->x[30] = 0x40fe6acull; f_42c378c(c);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x40fe6b8ull; f_42c2e4c(c);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40fe6c4ull; f_42c378c(c);
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40fe6d0ull; f_42c2e4c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[26] + 0x7u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[27]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffff8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[28] + 0x7u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[0]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xfffffff8u);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[8] * (uint32_t)c->x[22]);
    c->x[10] = (uint32_t)(0x28u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[24] * (uint32_t)c->x[10]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9] * (uint32_t)c->x[20]);
    c->x[9] = (uint32_t)(0xe930u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    c->x[0] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    c->x[30] = 0x40fe708ull; f_42c052c(c);
    g_mov64(c, 0x1au);
    if (c->x[26] == 0) { goto L_40fe768; }
    g_ld32_u(c, 0xfe6u);
    g_mov64(c, 0x340u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_mov64(c, 0x2a5u);
    c->x[7] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40fe734ull; f_40fe034(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if ((uint32_t)c->x[20] == 0) { goto L_40fe748; }
    g_mov64(c, 0x340u);
    c->x[30] = 0x40fe744ull; f_42cc1bc(c);
    c->x[26] = (uint64_t)(0ull | 0ull);
L_40fe748:;
    if (c->x[19] == 0) { goto L_40fe778; }
    g_st32_u(c, 0x274u);
    goto L_40fe778;
L_40fe754:;
    if (c->x[19] == 0) { goto L_40fe774; }
    c->x[8] = (uint32_t)(0xffffffffu);
L_40fe75c:;
    c->x[26] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x268u);
    goto L_40fe778;
L_40fe768:;
    if (c->x[19] == 0) { goto L_40fe774; }
    c->x[8] = (uint32_t)(0u | 0xfffffff9u);
    __asm__ volatile("" ::: "memory"); goto L_40fe75c;
L_40fe774:;
    c->x[26] = (uint64_t)(0ull | 0ull);
L_40fe778:;
    g_mov64(c, 0x340u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
}
void f_40fe79c(Cpu *c) {
    FN_ENTER(0x40fe79cull);
L_40fe79c:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0xf3u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[6]);
    g_mov64(c, 0xb6u);
    g_mov64(c, 0x97u);
    g_mov64(c, 0x78u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[8] = (uint32_t)((uint32_t)c->x[25] - 0x1u);
    g_addsub_is(c, 0x1fe91fu);
    if (COND_CC(c)) { goto L_40fe7f0; }
    if (c->x[19] == 0) { goto L_40fe864; }
    c->x[8] = (uint32_t)(0xffffffffu);
    goto L_40fe858;
L_40fe7f0:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[30] = 0x40fe7fcull; f_42cdabc(c);
    c->x[0] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    c->x[30] = 0x40fe804ull; f_42c052c(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_40fe850; }
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_mov64(c, 0x304u);
    g_mov64(c, 0x2e5u);
    g_mov64(c, 0x2c6u);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x40fe830ull; f_42cb6ec(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if ((uint32_t)c->x[21] == 0) { goto L_40fe844; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x40fe840ull; f_42cc1bc(c);
    c->x[20] = (uint64_t)(0ull | 0ull);
L_40fe844:;
    if (c->x[19] == 0) { goto L_40fe868; }
    g_st32_u(c, 0x275u);
    goto L_40fe868;
L_40fe850:;
    if (c->x[19] == 0) { goto L_40fe864; }
    c->x[8] = (uint32_t)(0u | 0xfffffff9u);
L_40fe858:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x268u);
    goto L_40fe868;
L_40fe864:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_40fe868:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    return;
}
void f_40fe888(Cpu *c) {
    FN_ENTER(0x40fe888ull);
L_40fe888:;
    g_ld64_r(c, 6, 0x46be300u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x69u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x2bu);
    c->x[1] = 0x40ff3b0ull;
    g_mov64(c, 0x162u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[10]);
    g_mov64(c, 0x124u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_40fe8bc(c));
}
void f_40fe8bc(Cpu *c) {
    FN_ENTER(0x40fe8bcull);
L_40fe8bc:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_addi64(c, 0x1fffu);
    g_addi64(c, 0x6007ffu);
    g_mov64(c, 0x17u);
    c->x[0] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0xd5u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_stp64_d(c, 0x277c44u);
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_st64_u(c, 0x43e1u);
    g_addi64(c, 0x1302fau);
    c->x[30] = 0x40fe904ull; f_42c378c(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x40fe910ull; f_42c2e4c(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40fe91cull; f_42c378c(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40fe928ull; f_42c2e4c(c);
    g_ldp32_d(c, 0x35d6au);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] + 0x7u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[20]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffff8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[22] + 0x7u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[0]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xfffffff8u);
    g_ld64_r(c, 27, 0x46bf048u);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[11] * (uint32_t)c->x[8]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[11]);
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[10] * (uint32_t)c->x[9]);
    c->x[8] = (uint64_t)(c->x[26] + (uint64_t)(int64_t)(int32_t)c->x[8]);
    c->x[0] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[9]);
    g_st64_u(c, 0x360u);
    if (c->x[0] != 0) { goto L_40fe970; }
    c->x[0] = (uint32_t)(0u | 0x2000000u);
    c->x[30] = 0x40fe970ull; f_42c052c(c);
L_40fe970:;
    g_st64_u(c, 0x360u);
    g_ld32_u(c, 0x11ae8u);
    if ((uint32_t)c->x[8] == 0) { goto L_40fe9dc; }
    c->x[0] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x40fe984ull; f_42c378c(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x40fe990ull; f_42c2e4c(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40fe99cull; f_42c378c(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40fe9a8ull; f_42c2e4c(c);
    g_ld32_u(c, 0x6eeu);
    g_addsub_is(c, 0x29dfu);
    g_mov64(c, 0x34cu);
    if (COND_LT(c)) { goto L_40fea44; }
    g_ld32_u(c, 0xaeau);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] - (uint32_t)c->x[20]);
    c->x[9] = (uint32_t)((uint32_t)c->x[22] - (uint32_t)c->x[0]);
    c->x[11] = (uint32_t)((uint32_t)c->x[14] & 0x1u);
    g_addsub_is(c, 0x29dfu);
    if (COND_NE(c)) { goto L_40fe9e8; }
    c->x[13] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x34cu);
    goto L_40fea2c;
L_40fe9dc:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_40feb1c;
L_40fe9e8:;
    c->x[13] = (uint32_t)(0u | 0u);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] - (uint32_t)c->x[11]);
    g_mov64(c, 0x34cu);
L_40fe9f4:;
    g_addsub_rs(c, 0x129bfu);
    g_csel(c, 0x5a50fu);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + 0x7u);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] & 0xfffffff8u);
    c->x[12] = (uint64_t)(c->x[12] + (uint64_t)(int64_t)(int32_t)c->x[15]);
    c->x[15] = (uint32_t)((uint32_t)c->x[13] + 0x1u);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + 0x2u);
    g_addsub_rs(c, 0x129ffu);
    g_csel(c, 0x5a50fu);
    g_addsub_rs(c, 0x135dfu);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + 0x7u);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] & 0xfffffff8u);
    c->x[12] = (uint64_t)(c->x[12] + (uint64_t)(int64_t)(int32_t)c->x[15]);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_40fe9f4; }
L_40fea2c:;
    if ((uint32_t)c->x[11] == 0) { goto L_40fea44; }
    g_addsub_rs(c, 0x129bfu);
    g_csel(c, 0x5a508u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x7u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffff8u);
    c->x[12] = (uint64_t)(c->x[12] + (uint64_t)(int64_t)(int32_t)c->x[8]);
L_40fea44:;
    g_lds_u(c, 0x18002e8u);
    c->x[9] = (uint32_t)(0u | 0x1e0u);
    c->x[0] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x353u);
    g_mov64(c, 0x37au);
    c->x[20] = (uint64_t)(c->x[12] + c->x[8] * c->x[9]);
    c->x[30] = 0x40fea60ull; f_42c378c(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x40fea6cull; f_42c2e4c(c);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40fea78ull; f_42c378c(c);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40fea84ull; f_42c2e4c(c);
    g_ld32_u(c, 0x6edu);
    g_addsub_is(c, 0x29bfu);
    g_mov64(c, 0x270u);
    if (COND_LT(c)) { goto L_40feb14; }
    g_ld32_u(c, 0xaeau);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] - (uint32_t)c->x[25]);
    c->x[9] = (uint32_t)((uint32_t)c->x[27] - (uint32_t)c->x[0]);
    c->x[11] = (uint32_t)((uint32_t)c->x[13] & 0x1u);
    g_addsub_is(c, 0x29bfu);
    if (COND_NE(c)) { goto L_40feab8; }
    c->x[12] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x213u);
    goto L_40feafc;
L_40feab8:;
    c->x[12] = (uint32_t)(0u | 0u);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] - (uint32_t)c->x[11]);
    g_mov64(c, 0x213u);
L_40feac4:;
    g_addsub_rs(c, 0x1299fu);
    g_csel(c, 0x5a50eu);
    c->x[15] = (uint32_t)((uint32_t)c->x[12] + 0x1u);
    g_addsub_rs(c, 0x129ffu);
    g_csel(c, 0x5a50fu);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + 0x7u);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] & 0xfffffff8u);
    c->x[14] = (uint64_t)(c->x[19] + (uint64_t)(int64_t)(int32_t)c->x[14]);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + 0x7u);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] & 0xfffffff8u);
    c->x[19] = (uint64_t)(c->x[14] + (uint64_t)(int64_t)(int32_t)c->x[15]);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + 0x2u);
    g_addsub_rs(c, 0x131bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_40feac4; }
L_40feafc:;
    if ((uint32_t)c->x[11] == 0) { goto L_40feb14; }
    g_addsub_rs(c, 0x1299fu);
    g_csel(c, 0x5a508u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x7u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffff8u);
    c->x[19] = (uint64_t)(c->x[19] + (uint64_t)(int64_t)(int32_t)c->x[8]);
L_40feb14:;
    g_mov64(c, 0x35bu);
    g_mov64(c, 0x21au);
L_40feb1c:;
    c->x[1] = (uint32_t)(0xfbdu);
    g_addi64(c, 0x547a2u);
    g_mov64(c, 0x340u);
    c->x[30] = 0x40feb2cull; f_42bd4bc(c);
    c->x[1] = (uint32_t)(0xfa7u);
    g_addi64(c, 0x50c3e2u);
    g_mov64(c, 0x340u);
    c->x[30] = 0x40feb3cull; f_42bd4bc(c);
    c->x[1] = (uint32_t)(0x271fu);
    g_addi64(c, 0x5003e2u);
    g_mov64(c, 0x340u);
    c->x[30] = 0x40feb4cull; f_42bd4bc(c);
    g_ldp32_d(c, 0x35d28u);
    c->x[1] = (uint32_t)(0xfbbu);
    g_addi64(c, 0x7043e2u);
    g_mov64(c, 0x340u);
    c->x[22] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    c->x[30] = 0x40feb64ull; f_42bd4bc(c);
    g_ldst_s(c, 0x1ac2ba4u);
    c->x[8] = (uint32_t)(0x51eb0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x851fu);
    c->x[8] = (uint64_t)(0ull + c->x[4] * c->x[8]);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0x1ull);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xfffffffffe000000ull) | (ROR64(c->x[8], 39) & 0x1ffffffull));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    g_ld32_u(c, 0x707e9u);
    c->x[6] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    g_addi64(c, 0x1202e8u);
    g_st32_u(c, 0x707e6u);
    g_ld32_u(c, 0x116e2u);
    g_ld32_u(c, 0x11ee5u);
    g_ld64_u(c, 0x53e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_mov64(c, 0x2a7u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40febb0ull; f_42c7e3c(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[8] = (uint32_t)(0x190u);
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[22] * (uint32_t)c->x[8]);
    g_ldst_s(c, 0x1ac1ba8u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_LT(c)) { goto L_40fec1c; }
    c->x[10] = (uint32_t)(0xc8u);
    c->x[11] = (uint32_t)(0x64u);
    c->x[10] = (uint32_t)(0u + (uint32_t)c->x[22] * (uint32_t)c->x[10]);
    c->x[11] = (uint32_t)(0u + (uint32_t)c->x[22] * (uint32_t)c->x[11]);
    g_addsub_rs(c, 0x1217fu);
    if (COND_EQ(c)) { goto L_40fec28; }
    g_addsub_rs(c, 0x1213fu);
    if (COND_EQ(c)) { goto L_40fec28; }
    g_addsub_rs(c, 0x1215fu);
    if (COND_EQ(c)) { goto L_40fec28; }
    c->x[9] = (uint32_t)(0x32u);
    c->x[10] = (uint32_t)(0x19u);
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[22] * (uint32_t)c->x[9]);
    c->x[10] = (uint32_t)(0u + (uint32_t)c->x[22] * (uint32_t)c->x[10]);
    g_addsub_rs(c, 0x1213fu);
    if (COND_EQ(c)) { goto L_40fec28; }
    g_addsub_rs(c, 0x1215fu);
    if (COND_EQ(c)) { goto L_40fec28; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[8] << 1));
    g_addsub_rs(c, 0x1213fu);
    if (COND_EQ(c)) { goto L_40fec28; }
L_40fec1c:;
    g_st64_u(c, 0x37fu);
    c->x[8] = (uint32_t)(0xffffffffu);
    goto L_40ff388;
L_40fec28:;
    g_ld64_u(c, 0x368u);
    c->x[9] = (uint64_t)(c->x[8] & 0x1ull);
    c->x[9] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[22], 31) & 0xfffffffeu);
    c->x[8] = (uint64_t)(c->x[9] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 1));
    c->x[0] = (uint32_t)(0u | 0x2u);
    g_st64_u(c, 0x47e9u);
    g_st64_u(c, 0x368u);
    c->x[30] = 0x40fec4cull; f_42c378c(c);
    g_st32_u(c, 0x97e0u);
    c->x[0] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x40fec58ull; f_42c2e4c(c);
    g_st32_u(c, 0x6be0u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40fec64ull; f_42c378c(c);
    g_st32_u(c, 0x67e0u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40fec70ull; f_42c2e4c(c);
    g_ld64_u(c, 0x368u);
    c->x[9] = (uint64_t)(c->x[8] & 0x1ull);
    c->x[10] = (uint32_t)(0x2au);
    g_stp64_d(c, 0x137d09u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x368u);
    g_lds_u(c, 0x18002e9u);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x23e9u);
    c->x[9] = (uint32_t)(0x15u);
    g_st64_u(c, 0x368u);
    g_ld32_u(c, 0x2e7u);
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[7] * (uint32_t)c->x[9]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xfffffffe00000000ull) | (ROR64(c->x[9], 63) & 0x1fffffffeull));
    g_st64_u(c, 0x1fe9u);
    c->x[2] = (uint64_t)(c->x[8] - c->x[9]);
    g_ld32_u(c, 0x11ae8u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if ((uint32_t)c->x[8] == 0) { goto L_40fecf4; }
    g_ld64_u(c, 0x283e0u);
    g_ldst_s(c, 0x1ac1ba8u);
    c->x[6] = (uint32_t)(0u | 0x78u);
    g_ld64_u(c, 0x43e9u);
    g_mov64(c, 0x263u);
    g_mov64(c, 0x284u);
    g_ld64_u(c, 0x53e1u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_st32_u(c, 0x3e8u);
    g_st64_u(c, 0x7e9u);
    g_mov64(c, 0x53u);
    c->x[30] = 0x40fecf0ull; f_42ce31c(c);
    g_mov64(c, 0x262u);
L_40fecf4:;
    g_ld32_u(c, 0x6e8u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 30) & 0xfffffffcu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addsub_rs(c, 0x1611fu);
    if (COND_LE(c)) { goto L_40fed14; }
    g_st64_u(c, 0x37fu);
    c->x[8] = (uint32_t)(0u | 0xfffffffeu);
    goto L_40ff388;
L_40fed14:;
    g_st64_u(c, 0x2fe2u);
    c->x[1] = (uint32_t)(0xfbdu);
    g_addi64(c, 0x7043e2u);
    g_mov64(c, 0x340u);
    c->x[30] = 0x40fed28ull; f_42bd4bc(c);
    g_ld32_u(c, 0x2e9u);
    g_ld32_u(c, 0x11ee8u);
    c->x[10] = (uint32_t)(0x9c40u);
    c->x[10] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[10]);
    g_addsub_rs(c, 0x1291fu);
    if (COND_LE(c)) { goto L_40fed48; }
    c->x[10] = (uint32_t)(0x4268u);
    goto L_40fed5c;
L_40fed48:;
    c->x[9] = (uint32_t)(sdiv32((uint32_t)c->x[8], (uint32_t)c->x[9]));
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x252529u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0x80000000u) | (ROR32((uint32_t)c->x[9], 1) & 0x7fffffffu));
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - 0xbb8u);
L_40fed5c:;
    g_ld32_u(c, 0x707e9u);
    c->x[11] = (uint32_t)(sdiv32((uint32_t)c->x[9], (uint32_t)c->x[22]));
    c->x[12] = (uint32_t)(0u | 0x3cu);
    c->x[11] = (uint32_t)(0u + (uint32_t)c->x[11] * (uint32_t)c->x[12]);
    g_addsub_is(c, 0x211fu);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[10]);
    if (COND_EQ(c)) { goto L_40fed94; }
    g_addsub_is(c, 0x7d011fu);
    if (COND_NE(c)) { goto L_40feda0; }
    c->x[12] = (uint32_t)(0u | 0x3cu);
    c->x[12] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[12]);
    c->x[12] = (uint32_t)(sdiv32((uint32_t)c->x[12], (uint32_t)c->x[22]));
    c->x[14] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[9]);
    goto L_40fedf0;
L_40fed94:;
    c->x[14] = (uint32_t)(0x40000u);
    c->x[14] = (uint32_t)(((uint32_t)c->x[14] & 0xffff0000u) | 0x93e0u);
    goto L_40fedf0;
L_40feda0:;
    g_ld32_u(c, 0x10ee9u);
    g_ldp32_d(c, 0x35dacu);
    g_addsub_is(c, 0x213fu);
    c->x[14] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[13]);
    g_csel(c, 0x107ff0u);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[16]);
    c->x[14] = (uint32_t)(ROR32((uint32_t)c->x[14], 24) & 0xffffff00u);
    c->x[15] = (uint32_t)(0xfffffe0cu);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[16]);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] - (uint32_t)c->x[11]);
    g_csel(c, 0x207fe9u);
    c->x[12] = (uint32_t)(0u + (uint32_t)c->x[12] * (uint32_t)c->x[10]);
    c->x[13] = (uint32_t)((uint32_t)c->x[14] + ((uint32_t)c->x[13] << 9));
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0xffffffc0u) | ((((uint32_t)c->x[13] & 0xffffffdfu) | (ROR32((uint32_t)c->x[9], 27) & 0x20u)) & 0x3fu));
    g_csel(c, 0xfde9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[12]);
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[13] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[13] & 0xffffffffull));
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffff0000000000ull) | (ROR64(c->x[9], 56) & 0xffffffff00ull));
    c->x[14] = (uint64_t)(sdiv64(c->x[9], c->x[12]));
L_40fedf0:;
    g_lds_u(c, 0x18006e9u);
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_40fee4c; }
    c->x[13] = (uint32_t)((uint32_t)c->x[11] + 0x1f4u);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] + ((uint32_t)c->x[14] << 1));
    c->x[10] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[10]);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)((int32_t)(uint32_t)c->x[14] >> 3));
    g_lds_u(c, 0x1800aeeu);
    c->x[12] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x1003efu);
L_40fee18:;
    g_addsub_rs(c, 0x1b99fu);
    if (COND_GE(c)) { goto L_40fee28; }
    g_ldst_x(c, 0x5931ebu);
    goto L_40fee40;
L_40fee28:;
    g_ld32_u(c, 0x10ef0u);
    g_addsub_rs(c, 0x1c19fu);
    if (COND_NE(c)) { goto L_40fee3c; }
    g_ldst_x(c, 0x5931edu);
    goto L_40fee40;
L_40fee3c:;
    g_ldst_x(c, 0x5931eau);
L_40fee40:;
    g_addi64(c, 0x118cu);
    g_addsub_rs(c, 0x1a59fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_40fee18; }
L_40fee4c:;
    g_ld32_u(c, 0x50feau);
    if ((uint32_t)c->x[10] != 0) { goto L_40fee74; }
    g_ldst_s(c, 0x1ac1baau);
    c->x[11] = (uint32_t)(0u | 0x18u);
    c->x[10] = (uint32_t)(0u + (uint32_t)c->x[10] * (uint32_t)c->x[11]);
    c->x[10] = (uint32_t)(sdiv32((uint32_t)c->x[10], (uint32_t)c->x[22]));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[8] << 1));
    c->x[8] = (uint32_t)(sdiv32((uint32_t)c->x[8], (uint32_t)c->x[10]));
    g_addsub_rs(c, 0x1611fu);
    g_csel(c, 0x62318u);
L_40fee74:;
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_40ff364; }
    g_ld32_u(c, 0x97e8u);
    g_ld32_u(c, 0x6be9u);
    c->x[27] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    g_ld32_u(c, 0x67e8u);
    g_st64_u(c, 0x3ff5u);
    c->x[21] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[25]);
    c->x[8] = (uint32_t)(0x32u);
    g_stp32_d(c, 0x397f1cu);
    c->x[24] = (uint64_t)(0ull | 0ull);
    c->x[28] = (uint32_t)(0u + (uint32_t)c->x[22] * (uint32_t)c->x[8]);
    g_st32_u(c, 0x97f6u);
    g_addi64(c, 0x1003f9u);
    c->x[19] = (uint32_t)(0xfa2u);
    c->x[20] = (uint32_t)(0xfa8u);
    g_mov64(c, 0x356u);
    g_st64_u(c, 0x1bfau);
L_40feebc:;
    g_lds_u(c, 0x1800ae8u);
    g_addsub_rs(c, 0x1a31fu);
    g_csel(c, 0x5d768u);
    g_ldst_x(c, 0x5b6322u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x7u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffff8u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[26] = (uint64_t)(c->x[22] + (uint64_t)(int64_t)(int32_t)c->x[8]);
    c->x[30] = 0x40feee4ull; f_42bd4bc(c);
    g_ld32_u(c, 0x11ae8u);
    if ((uint32_t)c->x[8] == 0) { goto L_40fefb4; }
    g_ld32_u(c, 0x11ee8u);
    g_ldst_s(c, 0x1ac1ba9u);
    g_addsub_rs(c, 0x1279fu);
    if (COND_GE(c)) { goto L_40fef1c; }
    g_ld32_u(c, 0x97eau);
    c->x[9] = (uint32_t)(sdiv32((uint32_t)c->x[9], (uint32_t)c->x[10]));
    c->x[10] = (uint32_t)(0u | 0x3cu);
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - 0xbb8u);
    g_ld32_u(c, 0x2e9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[10] * (uint32_t)c->x[9]);
    goto L_40fef20;
L_40fef1c:;
    g_ld32_u(c, 0x2e9u);
L_40fef20:;
    c->x[10] = (uint32_t)(0x2710u);
    c->x[10] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[10]);
    g_addsub_rs(c, 0x1291fu);
    if (COND_LE(c)) { goto L_40fef40; }
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0x451u);
    goto L_40fef84;
L_40fef40:;
    c->x[10] = (uint32_t)(0x1b58u);
    c->x[10] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[10]);
    g_addsub_rs(c, 0x1291fu);
    if (COND_LE(c)) { goto L_40fef60; }
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0x450u);
    goto L_40fef84;
L_40fef60:;
    c->x[10] = (uint32_t)(0x1388u);
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[10]);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_addsub_rs(c, 0x1251fu);
    if (COND_LE(c)) { goto L_40fef80; }
    c->x[2] = (uint32_t)(0x44fu);
    goto L_40fef84;
L_40fef80:;
    c->x[2] = (uint32_t)(0x44du);
L_40fef84:;
    c->x[30] = 0x40fef88ull; f_42bd4bc(c);
    g_lds_u(c, 0x1800ae8u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_GE(c)) { goto L_40fefb4; }
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0x2afau);
    c->x[2] = (uint32_t)(0x3eau);
    c->x[30] = 0x40fefa4ull; f_42bd4bc(c);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0xfb6u);
    c->x[30] = 0x40fefb4ull; f_42bd4bc(c);
L_40fefb4:;
    g_lds_u(c, 0x18006e8u);
    g_addi64(c, 0x1318u);
    g_addsub_rs(c, 0x1a31fu);
    g_mov64(c, 0x356u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_40feebc; }
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_40ff364; }
    g_ld64_u(c, 0x47e8u);
    g_addi64(c, 0x2108u);
    g_st64_u(c, 0x37e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[27] + 0x7u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffff8u);
    g_st32_u(c, 0x67e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x7u);
    g_ld32_u(c, 0x97f5u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffff8u);
    g_st32_u(c, 0x63e8u);
    g_ldp64_d(c, 0x117d09u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_ldp64_d(c, 0xd7d3au);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    g_ld64_u(c, 0x2be9u);
    g_ld64_u(c, 0x53fcu);
    c->x[22] = (uint32_t)(0xffffffffu);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_st64_u(c, 0x2be8u);
    g_addi64(c, 0xac3e8u);
    c->x[20] = (uint32_t)(0u | 0u);
    c->x[24] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x2a11bu);
L_40ff02c:;
    g_addi64(c, 0x5103e0u);
    c->x[30] = 0x40ff034ull; f_42c736c(c);
    g_ld32_u(c, 0xae8u);
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_addsub_rs(c, 0x1229fu);
    if (COND_GE(c)) { goto L_40ff110; }
    c->x[30] = 0x40ff050ull; f_42cb58c(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x40ff064ull; f_42c0e4c(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld32_u(c, 0x2e3u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_ldp64_d(c, 0x217c19u);
    g_mov64(c, 0x382u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 25, 0x40ff084u);
    g_ld32_u(c, 0x2e3u);
    g_ld64_u(c, 0x37e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x382u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 25, 0x40ff0a0u);
    g_ld32_u(c, 0x11ae8u);
    if ((uint32_t)c->x[8] == 0) { goto L_40ff224; }
    c->x[10] = (uint32_t)(0x15u);
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[10]);
    g_ld64_u(c, 0x2becu);
    c->x[10] = (uint32_t)(0u + (uint32_t)c->x[19] * (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)(0u + (uint32_t)c->x[22] * (uint32_t)c->x[11]);
    c->x[10] = (uint64_t)(c->x[12] + ((uint64_t)(int64_t)(int32_t)c->x[10] << 1));
    c->x[11] = (uint64_t)(c->x[12] + ((uint64_t)(int64_t)(int32_t)c->x[11] << 1));
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0xac3eeu);
    goto L_40ff0f0;
L_40ff0d0:;
    c->x[12] = (uint64_t)(c->x[10] + c->x[9]);
    g_ld16_u(c, 0x58cu);
    c->x[13] = (uint64_t)(c->x[27] + c->x[9]);
    g_ldst_s(c, 0x1d805acu);
    c->x[12] = (uint64_t)(c->x[11] + c->x[9]);
    g_addi64(c, 0x4129u);
    g_ld16_u(c, 0x58cu);
    g_st16_u(c, 0x5acu);
L_40ff0f0:;
    g_ldst_x(c, 0x1aa54cu);
    g_addsub_is(c, 0x50d3fu);
    g_ldst_x(c, 0x18a5ccu);
    g_ldst_x(c, 0x1aa56cu);
    g_ldst_x(c, 0x18a76cu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_40ff0d0; }
    g_ld32_u(c, 0x67e9u);
    goto L_40ff1fc;
L_40ff110:;
    c->x[30] = 0x40ff114ull; f_42bcb8c(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld32_u(c, 0x2e3u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x217c08u);
    g_mov64(c, 0x382u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 8, 0x40ff134u);
    g_ld32_u(c, 0x11ae8u);
    if ((uint32_t)c->x[8] == 0) { goto L_40ff22c; }
    c->x[8] = (uint32_t)(0x15u);
    g_ld64_u(c, 0x2fe9u);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[19] * (uint32_t)c->x[8]);
    c->x[8] = (uint64_t)(c->x[9] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 1));
    g_ld16_u(c, 0x109u);
    g_st16_u(c, 0x15be9u);
    g_ld16_u(c, 0x509u);
    g_st16_u(c, 0x15fe9u);
    g_ld16_u(c, 0x909u);
    g_st16_u(c, 0x163e9u);
    g_ld16_u(c, 0xd09u);
    g_st16_u(c, 0x167e9u);
    g_ld16_u(c, 0x1109u);
    g_st16_u(c, 0x16be9u);
    g_ld16_u(c, 0x1509u);
    g_st16_u(c, 0x16fe9u);
    g_ld16_u(c, 0x1909u);
    g_st16_u(c, 0x173e9u);
    g_ld16_u(c, 0x1d09u);
    g_st16_u(c, 0x177e9u);
    g_ld16_u(c, 0x2109u);
    g_st16_u(c, 0x17be9u);
    g_ld16_u(c, 0x2509u);
    g_st16_u(c, 0x17fe9u);
    g_ld16_u(c, 0x2909u);
    g_st16_u(c, 0x183e9u);
    g_ld16_u(c, 0x2d09u);
    g_st16_u(c, 0x187e9u);
    g_ld16_u(c, 0x3109u);
    g_st16_u(c, 0x18be9u);
    g_ld16_u(c, 0x3509u);
    g_st16_u(c, 0x18fe9u);
    g_ld16_u(c, 0x3909u);
    g_st16_u(c, 0x193e9u);
    g_ld16_u(c, 0x3d09u);
    g_st16_u(c, 0x197e9u);
    g_ld16_u(c, 0x4109u);
    g_st16_u(c, 0x19be9u);
    g_ld16_u(c, 0x4509u);
    g_st16_u(c, 0x19fe9u);
    g_ld16_u(c, 0x4909u);
    g_st16_u(c, 0x1a3e9u);
    g_ld16_u(c, 0x4d09u);
    g_st16_u(c, 0x1a7e9u);
    g_ld16_u(c, 0x5108u);
    g_st16_u(c, 0x1abe8u);
    g_ld32_u(c, 0x11ae8u);
    g_ld32_u(c, 0x63e9u);
L_40ff1fc:;
    g_mov64(c, 0x340u);
    c->x[26] = (uint64_t)(c->x[0] + (uint64_t)(int64_t)(int32_t)c->x[9]);
    if ((uint32_t)c->x[8] == 0) { goto L_40ff21c; }
    g_addi64(c, 0xac3e2u);
    c->x[1] = (uint32_t)(0x272au);
    g_mov64(c, 0x15u);
    c->x[30] = 0x40ff218ull; f_42bd4bc(c);
    goto L_40ff238;
L_40ff21c:;
    g_mov64(c, 0x15u);
    goto L_40ff238;
L_40ff224:;
    g_ld32_u(c, 0x67e8u);
    goto L_40ff230;
L_40ff22c:;
    g_ld32_u(c, 0x63e8u);
L_40ff230:;
    g_mov64(c, 0x355u);
    c->x[26] = (uint64_t)(c->x[26] + (uint64_t)(int64_t)(int32_t)c->x[8]);
L_40ff238:;
    g_ld32_u(c, 0x77e8u);
    c->x[25] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[24]);
    g_ld32_u(c, 0x6e8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[20]);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 30) & 0xfffffffcu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x5u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x5a7e9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[25] - (uint32_t)c->x[9]);
    g_addsub_is(c, 0x1df093fu);
    c->x[10] = (uint32_t)(0xef8u);
    g_csel(c, 0x5a93cu);
    g_ld32_u(c, 0x50fe9u);
    if ((uint32_t)c->x[9] != 0) { goto L_40ff29c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addsub_rs(c, 0x1229fu);
    if (COND_NE(c)) { goto L_40ff29c; }
    g_ldst_s(c, 0x1ac1ba8u);
    g_ld32_u(c, 0x97e9u);
    g_mov64(c, 0x2a0u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 29) & 0xfffffff8u);
    c->x[8] = (uint32_t)(sdiv32((uint32_t)c->x[8], (uint32_t)c->x[9]));
    c->x[1] = (uint32_t)(0xfa2u);
    c->x[2] = (uint32_t)(0u + (uint32_t)c->x[8] * (uint32_t)c->x[28]);
    c->x[30] = 0x40ff29cull; f_42bd4bc(c);
L_40ff29c:;
    g_mov64(c, 0x2a0u);
    g_ld32_u(c, 0x97f5u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[28]);
    g_ld64_u(c, 0x53fcu);
    g_ld32_u(c, 0x2e8u);
    g_addi64(c, 0x7043e3u);
    g_ld64_u(c, 0x3fe9u);
    c->x[5] = (uint32_t)(0u | 0x10u);
    g_st32_u(c, 0x3f3u);
    g_ld64_u(c, 0x47e1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ld32_u(c, 0x73e7u);
    g_mov64(c, 0x386u);
    g_st64_u(c, 0xfe9u);
    g_st32_u(c, 0x13e8u);
    g_st32_u(c, 0xbf6u);
    c->x[30] = 0x40ff2e0ull; f_42be8dc(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_40ff37c; }
    g_addi64(c, 0x5103e0u);
    g_addi64(c, 0x7043e1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[30] = 0x40ff2f8ull; f_42cbaec(c);
    g_addi64(c, 0x5103e0u);
    c->x[30] = 0x40ff300ull; f_42bc7ec(c);
    g_ld32_u(c, 0x6e8u);
    g_ld32_u(c, 0x50fe9u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x4ff3u);
    g_addsub_is(c, 0x93fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addi64(c, 0x5103e0u);
    g_csel(c, 0x20ffe9u);
    g_addsub_rs(c, 0x1229fu);
    g_csel(c, 0x20ffe8u);
    g_csel(c, 0x207fe5u);
    c->x[6] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x263u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x40ff340ull; f_42c7e9c(c);
    c->x[19] = (uint64_t)(c->x[19] + (uint64_t)(int64_t)(int32_t)c->x[0]);
    g_st64_u(c, 0x4ff3u);
    g_ld32_u(c, 0x6e8u);
    c->x[24] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[24]);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    c->x[22] = (uint32_t)(0xffffffffu);
    g_addsub_rs(c, 0x1229fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_40ff02c; }
    goto L_40ff368;
L_40ff364:;
    c->x[24] = (uint32_t)(0u | 0u);
L_40ff368:;
    g_ld64_r(c, 8, 0x46bf048u);
    g_st64_u(c, 0x11fu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[24]);
    goto L_40ff388;
L_40ff37c:;
    g_ld64_r(c, 9, 0x46bf048u);
    g_st64_u(c, 0x13fu);
L_40ff388:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_addi64(c, 0x1bffu);
    g_addi64(c, 0x6003ffu);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
}
void f_40ff3b0(Cpu *c) {
    FN_ENTER(0x40ff3b0ull);
L_40ff3b0:;
    g_addsub_is(c, 0x28bfu);
    if (COND_LT(c)) { goto L_40ff3dc; }
    c->x[8] = (uint64_t)(c->x[2] + ((uint64_t)(int64_t)(int32_t)c->x[4] << 1));
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[3] >> 31) & 1)) & 0xfffffffe00000000ull) | (ROR64(c->x[3], 63) & 0x1fffffffeull));
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 31) & 1)) & 0xfffffffe00000000ull) | (ROR64(c->x[1], 63) & 0x1fffffffeull));
L_40ff3c4:;
    g_ld16_u(c, 0x10bu);
    g_st16_u(c, 0xbu);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[0] = (uint64_t)(c->x[0] + c->x[10]);
    c->x[5] = (uint32_t)((uint32_t)c->x[5] - 0x1u);
    if ((uint32_t)c->x[5] != 0) { __asm__ volatile("" ::: "memory"); goto L_40ff3c4; }
L_40ff3dc:;
    return;
}
void f_40ff3e0(Cpu *c) {
    FN_ENTER(0x40ff3e0ull);
L_40ff3e0:;
    g_ld64_r(c, 6, 0x46bdf78u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x69u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x2bu);
    c->x[1] = 0x40ff414ull;
    g_mov64(c, 0x162u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[10]);
    g_mov64(c, 0x124u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_40fe8bc(c));
}
void f_40ff414(Cpu *c) {
    FN_ENTER(0x40ff414ull);
L_40ff414:;
    v_st_s(c, 0xd86feau);
    v_stp_p(c, 0xb7d09u);
    g_st64_u(c, 0xff7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x14u);
    g_addsub_is(c, 0x2a7fu);
    if (COND_LT(c)) { goto L_40ff490; }
    c->x[8] = (uint64_t)(0x4581000ull);
    v_ld_u(c, 0x498908u);
    c->x[8] = (uint64_t)(0x4581000ull);
    v_ld_u(c, 0x49a909u);
    c->x[8] = (uint64_t)(0x4581000ull);
    v_ld_u(c, 0x49c90au);
    c->x[21] = (uint64_t)(c->x[2] + ((uint64_t)(int64_t)(int32_t)c->x[4] << 2));
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[3] >> 31) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[3], 62) & 0x3fffffffcull));
    c->x[23] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 31) & 1)) & 0xfffffffe00000000ull) | (ROR64(c->x[1], 63) & 0x1fffffffeull));
L_40ff464:;
    v_ld_u(c, 0xaa0u);
    fp_op_p(c, 0x2000u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x2400u | ((uint32_t)FOP_MAXNM << 15));
    fp_op_p(c, 0x2800u | ((uint32_t)FOP_MINNM << 15));
    fp_dp1_p(c, 0x1000u);
    c->x[30] = 0x40ff47cull; f_42c802c(c);
    g_st16_u(c, 0x280u);
    c->x[21] = (uint64_t)(c->x[21] + c->x[22]);
    c->x[20] = (uint64_t)(c->x[20] + c->x[23]);
    c->x[19] = (uint32_t)((uint32_t)c->x[19] - 0x1u);
    if ((uint32_t)c->x[19] != 0) { __asm__ volatile("" ::: "memory"); goto L_40ff464; }
L_40ff490:;
    v_ldp_p(c, 0xb7d09u);
    g_ld64_u(c, 0xff7u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    v_ld_s(c, 0x282feau);
    return;
}
void f_40ff4ac(Cpu *c) {
    FN_ENTER(0x40ff4acull);
L_40ff4ac:;
    g_addi64(c, 0x1307ffu);
    g_st64_u(c, 0x6bfcu);
    g_stp64_d(c, 0x397f3au);
    g_stp64_d(c, 0x3d7ef8u);
    g_stp64_d(c, 0x417eb6u);
    g_stp64_d(c, 0x457e74u);
    g_stp64_d(c, 0x497fddu);
    g_addi64(c, 0x1203fdu);
    c->x[8] = (uint32_t)(0u | 0xffffff80u);
    g_stp64_d(c, 0x297ce6u);
    g_ldst_s(c, 0x1ac0ba8u);
    c->x[8] = (uint32_t)(0xffffffd0u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x1a80ba8u);
    g_addi64(c, 0x3e8u);
    c->x[0] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x80108u);
    g_stp64_d(c, 0x257ca4u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_ldst_s(c, 0x1a00fa8u);
    g_addi64(c, 0x803e8u);
    g_addi64(c, 0x30108u);
    g_ldst_s(c, 0x1980fa8u);
    g_addi64(c, 0x103a8u);
    g_ldst_s(c, 0x1900fa8u);
    g_stp64_d(c, 0x217c62u);
    v_stp_p(c, 0x357ce6u);
    v_stp_p(c, 0x257ca4u);
    v_stp_p(c, 0x157c62u);
    v_stp_p(c, 0x57c20u);
    c->x[30] = 0x40ff528ull; f_42c378c(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x40ff534ull; f_42c2e4c(c);
    c->x[24] = (uint32_t)((uint32_t)c->x[20] - (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40ff540ull; f_42c378c(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40ff54cull; f_42c2e4c(c);
    g_addi64(c, 0x130274u);
    c->x[25] = (uint32_t)((uint32_t)c->x[22] - (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0xfffffffbu);
    c->x[8] = (uint32_t)(0x13ffu);
    g_addsub_rs(c, 0x122bfu);
    if (COND_GT(c)) { goto L_40ff5c8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[21] - 0xfa0u);
    g_addsub_is(c, 0x5691fu);
    if (COND_HI(c)) { goto L_40ff69c; }
    c->x[9] = 0x4582c64ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x40ff584u: goto L_40ff584; case 0x40ff5ecu: goto L_40ff5ec; case 0x40ff624u: goto L_40ff624; case 0x40ff69cu: goto L_40ff69c; case 0x40ff6d4u: goto L_40ff6d4; case 0x40ff770u: goto L_40ff770; case 0x40ff7e4u: goto L_40ff7e4; case 0x40ff87cu: goto L_40ff87c; case 0x40ff8b0u: goto L_40ff8b0; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_40ff584:;
    g_ldst_s(c, 0x1a82ba8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_40ff59c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_ldst_s(c, 0x1a80ba9u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { goto L_40ffb90; }
L_40ff59c:;
    g_ldst_s(c, 0x1901fa8u);
    g_addi64(c, 0x8109u);
    g_ldst_s(c, 0x1900fa9u);
L_40ff5a8:;
    g_ld32_u(c, 0x108u);
    g_addsub_is(c, 0x411fu);
    if (COND_GT(c)) { goto L_40ff5bc; }
    g_addsub_is(c, 0x7d011fu);
    if (COND_NE(c)) { goto L_40ff97c; }
L_40ff5bc:;
    c->x[0] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x11e68u);
    goto L_40ff69c;
L_40ff5c8:;
    c->x[8] = (uint32_t)(0x1400u);
    g_addsub_rs(c, 0x122bfu);
    if (COND_EQ(c)) { goto L_40ff8ec; }
    c->x[8] = (uint32_t)(0x2afau);
    g_addsub_rs(c, 0x122bfu);
    if (COND_EQ(c)) { goto L_40ff624; }
    c->x[8] = (uint32_t)(0x2b0bu);
    g_addsub_rs(c, 0x122bfu);
    if (COND_NE(c)) { goto L_40ff69c; }
L_40ff5ec:;
    g_ldst_s(c, 0x1a82ba8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_40ff604; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_ldst_s(c, 0x1a80ba9u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { goto L_40ff6bc; }
L_40ff604:;
    g_ldst_s(c, 0x1901fa8u);
    g_addi64(c, 0x8109u);
    g_ldst_s(c, 0x1900fa9u);
L_40ff610:;
    g_ld64_u(c, 0x102u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x40ff620ull; f_42bd4bc(c);
    goto L_40ff69c;
L_40ff624:;
    g_ldst_s(c, 0x1a82ba8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_40ff63c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_ldst_s(c, 0x1a80ba9u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { goto L_40ff6c8; }
L_40ff63c:;
    g_ldst_s(c, 0x1901fa8u);
    g_addi64(c, 0x8109u);
    g_ldst_s(c, 0x1900fa9u);
L_40ff648:;
    g_ld32_u(c, 0x669u);
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_40ff698; }
    g_ld32_u(c, 0x116u);
    c->x[23] = (uint32_t)(0u | 0u);
L_40ff65c:;
    g_ld32_u(c, 0xa7au);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x40ff670ull; f_42bd4bc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_40ff69c; }
    g_addsub_rs(c, 0x16affu);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    g_csel(c, 0x5e708u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x7u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffff8u);
    c->x[20] = (uint64_t)(c->x[20] + (uint64_t)(int64_t)(int32_t)c->x[8]);
    g_ld32_u(c, 0x668u);
    g_addsub_rs(c, 0x122ffu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_40ff65c; }
L_40ff698:;
    c->x[0] = (uint32_t)(0u | 0u);
L_40ff69c:;
    g_ldp64_d(c, 0x497fddu);
    g_ld64_u(c, 0x6bfcu);
    g_ldp64_d(c, 0x457e74u);
    g_ldp64_d(c, 0x417eb6u);
    g_ldp64_d(c, 0x3d7ef8u);
    g_ldp64_d(c, 0x397f3au);
    g_addi64(c, 0x1303ffu);
    return;
L_40ff6bc:;
    g_ldst_s(c, 0x1981fa9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_40ff610;
L_40ff6c8:;
    g_ldst_s(c, 0x1981fa9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_40ff648;
L_40ff6d4:;
    g_ldst_s(c, 0x1a82ba8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_40ff6ec; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_ldst_s(c, 0x1a80ba9u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { goto L_40ffb9c; }
L_40ff6ec:;
    g_ldst_s(c, 0x1901fa8u);
    g_addi64(c, 0x8109u);
    g_ldst_s(c, 0x1900fa9u);
L_40ff6f8:;
    g_ld64_u(c, 0x116u);
    if (c->x[22] == 0) { goto L_40ff97c; }
    g_st32_u(c, 0x2dfu);
    g_ld32_u(c, 0x668u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_40ff69c; }
    c->x[23] = (uint32_t)(0u | 0u);
    c->x[21] = (uint32_t)(0xfa3u);
L_40ff71c:;
    g_ld32_u(c, 0xa68u);
    g_addsub_rs(c, 0x122ffu);
    g_csel(c, 0x5e708u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x7u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffff8u);
    g_addi64(c, 0x447a2u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[26] = (uint64_t)(c->x[20] + (uint64_t)(int64_t)(int32_t)c->x[8]);
    c->x[30] = 0x40ff744ull; f_42bd4bc(c);
    g_ldst_s(c, 0x1bc1ba8u);
    g_ld32_u(c, 0x2c9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    g_st32_u(c, 0x2c8u);
    g_ld32_u(c, 0x668u);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_addsub_rs(c, 0x122ffu);
    g_mov64(c, 0x354u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_40ff71c; }
    __asm__ volatile("" ::: "memory"); goto L_40ff69c;
L_40ff770:;
    g_ld32_u(c, 0x11a68u);
    g_st32_u(c, 0x12a7fu);
    g_st64_u(c, 0x927fu);
    if ((uint32_t)c->x[8] == 0) { goto L_40ff984; }
    c->x[0] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x40ff788ull; f_42c378c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x40ff794ull; f_42c2e4c(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40ff7a0ull; f_42c378c(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40ff7acull; f_42c2e4c(c);
    g_mov64(c, 0x27au);
    g_ldst_s(c, 0x4db4du);
    g_addsub_is(c, 0x29bfu);
    g_mov64(c, 0x288u);
    if (COND_LT(c)) { goto L_40ff9ec; }
    g_ld32_u(c, 0xa6bu);
    c->x[9] = (uint32_t)((uint32_t)c->x[21] - (uint32_t)c->x[22]);
    c->x[10] = (uint32_t)((uint32_t)c->x[23] - (uint32_t)c->x[0]);
    c->x[8] = (uint32_t)((uint32_t)c->x[13] & 0x1u);
    g_addsub_is(c, 0x29bfu);
    if (COND_NE(c)) { goto L_40ff98c; }
    c->x[12] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x28du);
    goto L_40ff9d0;
L_40ff7e4:;
    g_ldst_s(c, 0x1a82ba8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_40ff7fc; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_ldst_s(c, 0x1a80ba9u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { goto L_40ffba8; }
L_40ff7fc:;
    g_ldst_s(c, 0x1901fa8u);
    g_addi64(c, 0x8109u);
    g_ldst_s(c, 0x1900fa9u);
L_40ff808:;
    g_ld64_u(c, 0x116u);
    if (c->x[22] == 0) { goto L_40ff97c; }
    g_st32_u(c, 0x2dfu);
    g_ld32_u(c, 0x668u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_40ff69c; }
    c->x[23] = (uint32_t)(0u | 0u);
    c->x[21] = (uint32_t)(0xfbfu);
L_40ff82c:;
    g_ld32_u(c, 0xa7au);
    g_addi64(c, 0x447a2u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x40ff840ull; f_42bd4bc(c);
    if ((uint32_t)c->x[0] != 0) { __asm__ volatile("" ::: "memory"); goto L_40ff69c; }
    g_addsub_rs(c, 0x16affu);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    g_csel(c, 0x5e708u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x7u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffff8u);
    c->x[20] = (uint64_t)(c->x[20] + (uint64_t)(int64_t)(int32_t)c->x[8]);
    g_ldst_s(c, 0x1bc1ba8u);
    g_ld32_u(c, 0x2c9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] ^ (uint32_t)c->x[8]);
    g_st32_u(c, 0x2c8u);
    g_ld32_u(c, 0x668u);
    g_addsub_rs(c, 0x122ffu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_40ff82c; }
    __asm__ volatile("" ::: "memory"); goto L_40ff698;
L_40ff87c:;
    g_ldst_s(c, 0x1a82ba8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_40ff894; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_ldst_s(c, 0x1a80ba9u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { goto L_40ffbb4; }
L_40ff894:;
    g_ldst_s(c, 0x1901fa8u);
    g_addi64(c, 0x8109u);
    g_ldst_s(c, 0x1900fa9u);
L_40ff8a0:;
    g_ld32_u(c, 0x108u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x11668u);
    __asm__ volatile("" ::: "memory"); goto L_40ff69c;
L_40ff8b0:;
    g_ldst_s(c, 0x1a82ba8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_40ff8c8; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_ldst_s(c, 0x1a80ba9u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { goto L_40ffbc0; }
L_40ff8c8:;
    g_ldst_s(c, 0x1901fa8u);
    g_addi64(c, 0x8109u);
    g_ldst_s(c, 0x1900fa9u);
L_40ff8d4:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_40ff97c; }
    g_ld32_u(c, 0x11669u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x109u);
    __asm__ volatile("" ::: "memory"); goto L_40ff69c;
L_40ff8ec:;
    g_ldst_s(c, 0x1a81ba9u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    if (((c->x[9] >> 31) & 1) == 0) { goto L_40ff908; }
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + 0x8u);
    g_ldst_s(c, 0x1a80ba8u);
    g_addsub_is(c, 0x91fu);
    if (COND_LE(c)) { goto L_40ffbcc; }
L_40ff908:;
    g_ldst_s(c, 0x1901fa9u);
    g_addi64(c, 0x812au);
    g_ldst_s(c, 0x1900faau);
L_40ff914:;
    g_ld32_u(c, 0x129u);
    if (((c->x[9] >> 31) & 1) != 0) { goto L_40ff930; }
    g_ld32_u(c, 0x66au);
    g_addsub_rs(c, 0x1293fu);
    if (COND_GE(c)) { goto L_40ff930; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_40ff934;
L_40ff930:;
    c->x[0] = (uint32_t)(0xffffffffu);
L_40ff934:;
    if (((c->x[8] >> 31) & 1) == 0) { goto L_40ff948; }
    c->x[10] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_ldst_s(c, 0x1a80baau);
    g_addsub_is(c, 0x95fu);
    if (COND_LE(c)) { goto L_40ffbdc; }
L_40ff948:;
    g_ldst_s(c, 0x1901fa8u);
    g_addi64(c, 0x810au);
    g_ldst_s(c, 0x1900faau);
L_40ff954:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_40ff97c; }
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_40ffac4; }
    g_ld32_u(c, 0xa6bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_40ffa68; }
    c->x[12] = (uint32_t)(0u | 0u);
    goto L_40ffaa8;
L_40ff97c:;
    c->x[0] = (uint32_t)(0xffffffffu);
    __asm__ volatile("" ::: "memory"); goto L_40ff69c;
L_40ff984:;
    g_addi64(c, 0x427au);
    goto L_40ffb40;
L_40ff98c:;
    c->x[12] = (uint32_t)(0u | 0u);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] - (uint32_t)c->x[8]);
    g_mov64(c, 0x28du);
L_40ff998:;
    g_addsub_rs(c, 0x12d9fu);
    g_csel(c, 0x5a92fu);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + 0x7u);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] & 0xfffffff8u);
    c->x[13] = (uint64_t)(c->x[13] + (uint64_t)(int64_t)(int32_t)c->x[15]);
    c->x[15] = (uint32_t)((uint32_t)c->x[12] + 0x1u);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + 0x2u);
    g_addsub_rs(c, 0x12dffu);
    g_csel(c, 0x5a92fu);
    g_addsub_rs(c, 0x131dfu);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + 0x7u);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] & 0xfffffff8u);
    c->x[13] = (uint64_t)(c->x[13] + (uint64_t)(int64_t)(int32_t)c->x[15]);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_40ff998; }
L_40ff9d0:;
    g_addsub_rs(c, 0x12d9fu);
    g_csel(c, 0x5a929u);
    g_addsub_is(c, 0x91fu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x7u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xfffffff8u);
    c->x[9] = (uint64_t)(c->x[13] + (uint64_t)(int64_t)(int32_t)c->x[9]);
    g_csel(c, 0x825a8u);
L_40ff9ec:;
    g_lds_u(c, 0x1800269u);
    c->x[10] = (uint32_t)(0u | 0x1e0u);
    c->x[0] = (uint64_t)(c->x[8] + c->x[9] * c->x[10]);
    c->x[2] = (uint64_t)(ROR64(c->x[9], 62) & 0xfffffffffffffffcull);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[0] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x40ffa0cull; f_42c378c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x40ffa18ull; f_42c2e4c(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40ffa24ull; f_42c378c(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40ffa30ull; f_42c2e4c(c);
    g_ld32_u(c, 0x66du);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x29bfu);
    g_mov64(c, 0x280u);
    if (COND_LT(c)) { goto L_40ffb2c; }
    g_ld32_u(c, 0xa6bu);
    c->x[9] = (uint32_t)((uint32_t)c->x[21] - (uint32_t)c->x[22]);
    c->x[10] = (uint32_t)((uint32_t)c->x[23] - (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[13] & 0x1u);
    g_addsub_is(c, 0x29bfu);
    if (COND_NE(c)) { goto L_40ffacc; }
    c->x[12] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x28du);
    goto L_40ffb10;
L_40ffa68:;
    c->x[12] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[10]);
L_40ffa70:;
    g_addsub_rs(c, 0x12d9fu);
    g_csel(c, 0x5e70du);
    c->x[14] = (uint32_t)((uint32_t)c->x[12] + 0x1u);
    g_addsub_rs(c, 0x12ddfu);
    g_csel(c, 0x5e70eu);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + 0x7u);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] & 0xfffffff8u);
    c->x[13] = (uint64_t)(c->x[20] + (uint64_t)(int64_t)(int32_t)c->x[13]);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + 0x7u);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] & 0xfffffff8u);
    c->x[20] = (uint64_t)(c->x[13] + (uint64_t)(int64_t)(int32_t)c->x[14]);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + 0x2u);
    g_addsub_rs(c, 0x1313fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_40ffa70; }
L_40ffaa8:;
    g_addsub_rs(c, 0x12d9fu);
    g_csel(c, 0x5e709u);
    g_addsub_is(c, 0x95fu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x7u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xfffffff8u);
    c->x[9] = (uint64_t)(c->x[20] + (uint64_t)(int64_t)(int32_t)c->x[9]);
    g_csel(c, 0x82694u);
L_40ffac4:;
    g_st64_u(c, 0x114u);
    __asm__ volatile("" ::: "memory"); goto L_40ff69c;
L_40ffacc:;
    c->x[12] = (uint32_t)(0u | 0u);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] - (uint32_t)c->x[8]);
    g_mov64(c, 0x28du);
L_40ffad8:;
    g_addsub_rs(c, 0x12d9fu);
    g_csel(c, 0x5a92fu);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + 0x7u);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] & 0xfffffff8u);
    c->x[13] = (uint64_t)(c->x[13] + (uint64_t)(int64_t)(int32_t)c->x[15]);
    c->x[15] = (uint32_t)((uint32_t)c->x[12] + 0x1u);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + 0x2u);
    g_addsub_rs(c, 0x12dffu);
    g_csel(c, 0x5a92fu);
    g_addsub_rs(c, 0x131dfu);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + 0x7u);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] & 0xfffffff8u);
    c->x[13] = (uint64_t)(c->x[13] + (uint64_t)(int64_t)(int32_t)c->x[15]);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_40ffad8; }
L_40ffb10:;
    g_addsub_rs(c, 0x12d9fu);
    g_csel(c, 0x5a929u);
    g_addsub_is(c, 0x91fu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x7u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xfffffff8u);
    c->x[9] = (uint64_t)(c->x[13] + (uint64_t)(int64_t)(int32_t)c->x[9]);
    g_csel(c, 0x825a0u);
L_40ffb2c:;
    g_lds_u(c, 0x1800268u);
    c->x[9] = (uint32_t)(0u | 0x1e0u);
    c->x[2] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
L_40ffb40:;
    g_ld32_u(c, 0x348u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_40ff698; }
    c->x[22] = (uint32_t)(0u | 0u);
    c->x[21] = (uint32_t)(0xfbcu);
L_40ffb54:;
    g_ld32_u(c, 0xa77u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x40ffb64ull; f_42bd4bc(c);
    if ((uint32_t)c->x[0] != 0) { __asm__ volatile("" ::: "memory"); goto L_40ff69c; }
    g_addsub_rs(c, 0x15edfu);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_csel(c, 0x5e708u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x7u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffff8u);
    c->x[20] = (uint64_t)(c->x[20] + (uint64_t)(int64_t)(int32_t)c->x[8]);
    g_ld32_u(c, 0x348u);
    g_addsub_rs(c, 0x122dfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_40ffb54; }
    __asm__ volatile("" ::: "memory"); goto L_40ff69c;
L_40ffb90:;
    g_ldst_s(c, 0x1981fa9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_40ff5a8;
L_40ffb9c:;
    g_ldst_s(c, 0x1981fa9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_40ff6f8;
L_40ffba8:;
    g_ldst_s(c, 0x1981fa9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_40ff808;
L_40ffbb4:;
    g_ldst_s(c, 0x1981fa9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_40ff8a0;
L_40ffbc0:;
    g_ldst_s(c, 0x1981fa9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_40ff8d4;
L_40ffbcc:;
    g_ldst_s(c, 0x1981faau);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    __asm__ volatile("" ::: "memory"); goto L_40ff914;
L_40ffbdc:;
    g_ldst_s(c, 0x1981faau);
    c->x[8] = (uint64_t)(c->x[10] + (uint64_t)(int64_t)(int32_t)c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_40ff954;
}
void f_40ffbe8(Cpu *c) {
    FN_ENTER(0x40ffbe8ull);
L_40ffbe8:;
    TAIL_CALL(f_42cc1bc(c));
}
void f_40ffbec(Cpu *c) {
    FN_ENTER(0x40ffbecull);
L_40ffbec:;
    if ((uint32_t)c->x[5] == 0) { goto L_40ffe54; }
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_lds_u(c, 0x47bu);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[27], 4) & 0xfu);
    c->x[28] = (uint32_t)((uint32_t)c->x[27] & 0xfu);
    g_ld16_u(c, 0x429u);
    g_ld16_u(c, 0x82au);
    g_ld8_u(c, 0x68u);
    g_st16_u(c, 0xbebu);
    g_st16_u(c, 0xffcu);
    g_ld8_u(c, 0x878u);
    c->x[26] = (uint32_t)(ROR32((uint32_t)c->x[24], 4) & 0xfffffffu);
    c->x[25] = (uint32_t)((uint32_t)c->x[24] & 0xfu);
    g_st16_u(c, 0x13fau);
    g_st16_u(c, 0x17f9u);
    g_ld8_u(c, 0xc75u);
    c->x[23] = (uint32_t)(ROR32((uint32_t)c->x[21], 4) & 0xfffffffu);
    c->x[22] = (uint32_t)((uint32_t)c->x[21] & 0xfu);
    g_st16_u(c, 0x1bf7u);
    g_st16_u(c, 0x1ff6u);
    g_ld8_u(c, 0x1067u);
    c->x[20] = (uint32_t)(ROR32((uint32_t)c->x[7], 4) & 0xfffffffu);
    c->x[19] = (uint32_t)((uint32_t)c->x[7] & 0xfu);
    g_st16_u(c, 0x23f4u);
    g_st16_u(c, 0x27f3u);
    g_ld8_u(c, 0x1472u);
    c->x[6] = (uint32_t)(ROR32((uint32_t)c->x[18], 4) & 0xfffffffu);
    c->x[4] = (uint32_t)((uint32_t)c->x[18] & 0xfu);
    g_st16_u(c, 0x2be6u);
    g_st16_u(c, 0x2fe4u);
    g_ld8_u(c, 0x186fu);
    c->x[17] = (uint32_t)(ROR32((uint32_t)c->x[15], 4) & 0xfffffffu);
    c->x[16] = (uint32_t)((uint32_t)c->x[15] & 0xfu);
    g_st16_u(c, 0x33f1u);
    g_st16_u(c, 0x37f0u);
    g_ld8_u(c, 0x1c6cu);
    c->x[14] = (uint32_t)(ROR32((uint32_t)c->x[12], 4) & 0xfffffffu);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] & 0xfu);
    g_st16_u(c, 0x3beeu);
    g_st16_u(c, 0x3fedu);
    if (((c->x[27] >> 31) & 1) == 0) { goto L_40ffcb0; }
    c->x[11] = (uint32_t)((uint32_t)c->x[11] | 0xfff0u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0xffffu);
    g_st16_u(c, 0xbebu);
L_40ffcb0:;
    c->x[3] = (uint32_t)((uint32_t)c->x[28] & 0xffffu);
    g_addsub_is(c, 0xe87fu);
    if (COND_LS(c)) { goto L_40ffcc8; }
    c->x[3] = (uint32_t)((uint32_t)c->x[27] & 0xffu);
    c->x[3] = (uint32_t)((uint32_t)c->x[3] | 0xfff0u);
    g_st16_u(c, 0xfe3u);
L_40ffcc8:;
    c->x[3] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[24] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[24] & 0xffu));
    if (((c->x[3] >> 31) & 1) == 0) { goto L_40ffcd8; }
    c->x[3] = (uint32_t)((uint32_t)c->x[26] | 0xfff0u);
    g_st16_u(c, 0x13e3u);
L_40ffcd8:;
    c->x[3] = (uint32_t)((uint32_t)c->x[25] & 0xffffu);
    g_addsub_is(c, 0x1087fu);
    if (COND_CC(c)) { goto L_40ffcec; }
    c->x[3] = (uint32_t)((uint32_t)c->x[24] | 0xfff0u);
    g_st16_u(c, 0x17e3u);
L_40ffcec:;
    c->x[3] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[21] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[21] & 0xffu));
    if (((c->x[3] >> 31) & 1) == 0) { goto L_40ffcfc; }
    c->x[3] = (uint32_t)((uint32_t)c->x[23] | 0xfff0u);
    g_st16_u(c, 0x1be3u);
L_40ffcfc:;
    c->x[3] = (uint32_t)((uint32_t)c->x[22] & 0xffffu);
    g_addsub_is(c, 0x1087fu);
    if (COND_CC(c)) { goto L_40ffd10; }
    c->x[3] = (uint32_t)((uint32_t)c->x[21] | 0xfff0u);
    g_st16_u(c, 0x1fe3u);
L_40ffd10:;
    c->x[3] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[7] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[7] & 0xffu));
    if (((c->x[3] >> 31) & 1) == 0) { goto L_40ffd20; }
    c->x[3] = (uint32_t)((uint32_t)c->x[20] | 0xfff0u);
    g_st16_u(c, 0x23e3u);
L_40ffd20:;
    c->x[3] = (uint32_t)((uint32_t)c->x[19] & 0xffffu);
    g_addsub_is(c, 0x1087fu);
    if (COND_CC(c)) { goto L_40ffd34; }
    c->x[3] = (uint32_t)((uint32_t)c->x[7] | 0xfff0u);
    g_st16_u(c, 0x27e3u);
L_40ffd34:;
    c->x[3] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[18] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[18] & 0xffu));
    if (((c->x[3] >> 31) & 1) == 0) { goto L_40ffd44; }
    c->x[3] = (uint32_t)((uint32_t)c->x[6] | 0xfff0u);
    g_st16_u(c, 0x2be3u);
L_40ffd44:;
    c->x[3] = (uint32_t)((uint32_t)c->x[4] & 0xffffu);
    g_addsub_is(c, 0x1087fu);
    if (COND_CC(c)) { goto L_40ffd58; }
    c->x[18] = (uint32_t)((uint32_t)c->x[18] | 0xfff0u);
    g_st16_u(c, 0x2ff2u);
L_40ffd58:;
    c->x[18] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[15] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[15] & 0xffu));
    if (((c->x[18] >> 31) & 1) == 0) { goto L_40ffd68; }
    c->x[17] = (uint32_t)((uint32_t)c->x[17] | 0xfff0u);
    g_st16_u(c, 0x33f1u);
L_40ffd68:;
    c->x[16] = (uint32_t)((uint32_t)c->x[16] & 0xffffu);
    g_addsub_is(c, 0x10a1fu);
    if (COND_CC(c)) { goto L_40ffd7c; }
    c->x[15] = (uint32_t)((uint32_t)c->x[15] | 0xfff0u);
    g_st16_u(c, 0x37efu);
L_40ffd7c:;
    c->x[15] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[12] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[12] & 0xffu));
    if (((c->x[15] >> 31) & 1) == 0) { goto L_40ffd8c; }
    c->x[14] = (uint32_t)((uint32_t)c->x[14] | 0xfff0u);
    g_st16_u(c, 0x3beeu);
L_40ffd8c:;
    c->x[13] = (uint32_t)((uint32_t)c->x[13] & 0xffffu);
    g_addsub_is(c, 0x109bfu);
    if (COND_CC(c)) { goto L_40ffda0; }
    c->x[12] = (uint32_t)((uint32_t)c->x[12] | 0xfff0u);
    g_st16_u(c, 0x3fecu);
L_40ffda0:;
    g_addsub_is(c, 0x8bfu);
    if (COND_LE(c)) { goto L_40ffe30; }
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[8], 4) & 0xfffffffu);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] & 0xffu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[12], 31) & 0xfffffffeu);
    c->x[13] = (uint32_t)((uint32_t)c->x[8] & 0xfu);
    c->x[15] = (uint32_t)(0u | 0x10000u);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] << ((uint32_t)c->x[13] & 31));
    c->x[16] = (uint32_t)((uint32_t)c->x[5] - 0x1u);
    c->x[17] = (uint32_t)(0u | 0xffff8000u);
    c->x[14] = (uint32_t)((uint32_t)c->x[12] | 0x1u);
    g_ldst_x(c, 0x56b04cu);
    c->x[18] = (uint32_t)(0u | 0x7fffu);
    g_ldst_x(c, 0x56b84du);
    c->x[14] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[15] >> 31) & 1)) & 0xf8000000u) | (ROR32((uint32_t)c->x[15], 5) & 0x7ffffffu));
    g_addi64(c, 0x43efu);
    c->x[15] = (uint64_t)(c->x[15] | 0x2ull);
    goto L_40ffdf0;
L_40ffde8:;
    g_ldst_s(c, 0x255ebu);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] - 0x1u);
L_40ffdf0:;
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[10] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[10] & 0xffffu));
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[11] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[11] & 0xffffu));
    c->x[11] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[10] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[10] & 0xffffu));
    c->x[11] = (uint32_t)(0u + (uint32_t)c->x[11] * (uint32_t)c->x[12]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[2] * (uint32_t)c->x[13]);
    c->x[9] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[14] * (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x400u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffe00000u) | (ROR32((uint32_t)c->x[9], 11) & 0x1fffffu));
    g_addsub_is(c, 0x1113fu);
    g_csel(c, 0x64529u);
    g_addsub_rs(c, 0x1493fu);
    g_csel(c, 0x5c929u);
    if (c->x[0] == 0) { goto L_40ffe2c; }
    g_ldst_s(c, 0x24409u);
L_40ffe2c:;
    if ((uint32_t)c->x[16] != 0) { __asm__ volatile("" ::: "memory"); goto L_40ffde8; }
L_40ffe30:;
    g_st16_u(c, 0x28u);
    g_st16_u(c, 0x429u);
    g_st16_u(c, 0x82au);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x703ffu);
L_40ffe54:;
    return;
}
void f_40ffe58(Cpu *c) {
    FN_ENTER(0x40ffe58ull);
L_40ffe58:;
    g_mov64(c, 0x48u);
    g_mov64(c, 0x29u);
    g_mov64(c, 0xau);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x141u);
    g_mov64(c, 0x122u);
    g_mov64(c, 0x103u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[4]);
    TAIL_CALL(f_42c76ec(c));
}
void f_40ffe7c(Cpu *c) {
    FN_ENTER(0x40ffe7cull);
L_40ffe7c:;
    c->x[0] = (uint32_t)(0x1770u);
    return;
}
void f_40ffe84(Cpu *c) {
    FN_ENTER(0x40ffe84ull);
L_40ffe84:;
    c->x[8] = (uint32_t)(0x70000u);
    c->x[9] = (uint32_t)(0x40000u);
    g_addsub_is(c, 0x281fu);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc830u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x93e0u);
    g_csel(c, 0x2120u);
    return;
}
void f_40ffea0(Cpu *c) {
    FN_ENTER(0x40ffea0ull);
L_40ffea0:;
    c->x[0] = 0x46cd4e8ull;
    return;
}
void f_40ffeac(Cpu *c) {
    FN_ENTER(0x40ffeacull);
L_40ffeac:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x46cd4e8ull;
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40ffed0ull; f_42c212c(c);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x57800u);
    g_ld64_u(c, 0x44042u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x261u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_400019c(c));
}
void f_40ffef0(Cpu *c) {
    FN_ENTER(0x40ffef0ull);
L_40ffef0:;
    g_ld64_r(c, 8, 0x46be4b8u);
    g_st8_u(c, 0x201fu);
    g_ldst_s(c, 0xc0c1fu);
    g_stp64_d(c, 0x703ffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    return;
}
void f_40fff10(Cpu *c) {
    FN_ENTER(0x40fff10ull);
L_40fff10:;
    return;
}
void f_40fff14(Cpu *c) {
    FN_ENTER(0x40fff14ull);
L_40fff14:;
    TAIL_CALL(f_42c054c(c));
}
void f_40fff18(Cpu *c) {
    FN_ENTER(0x40fff18ull);
L_40fff18:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[30] = 0x40fff28ull; f_42c59dc(c);
    c->x[0] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40fff34(Cpu *c) {
    FN_ENTER(0x40fff34ull);
L_40fff34:;
    g_ld8_u(c, 0x2000u);
    return;
}
void f_40fff3c(Cpu *c) {
    FN_ENTER(0x40fff3cull);
L_40fff3c:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x94u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x40fff6cull; f_42c79ac(c);
    if ((uint32_t)c->x[0] == 0) { goto L_40fff78; }
    c->x[0] = (uint32_t)(0u | 0x8u);
    goto L_40fff8c;
L_40fff78:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_stp32_d(c, 0x756d7u);
    g_st64_u(c, 0x16b3u);
    g_stp64_d(c, 0x75693u);
    g_st8_u(c, 0x22a8u);
L_40fff8c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_40fffa0(Cpu *c) {
    FN_ENTER(0x40fffa0ull);
L_40fffa0:;
    g_stp32_d(c, 0x703ffu);
    g_st8_u(c, 0x201fu);
    g_st64_u(c, 0xc1fu);
    g_stp64_d(c, 0x903ffu);
    return;
}
void f_40fffb4(Cpu *c) {
    FN_ENTER(0x40fffb4ull);
L_40fffb4:;
    g_ld32_u(c, 0xc00u);
    return;
}
void f_40fffbc(Cpu *c) {
    FN_ENTER(0x40fffbcull);
L_40fffbc:;
    g_ld32_u(c, 0x1000u);
    return;
}
void f_40fffc4(Cpu *c) {
    FN_ENTER(0x40fffc4ull);
L_40fffc4:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_40fffcc(Cpu *c) {
    FN_ENTER(0x40fffccull);
L_40fffcc:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0xdau);
    g_mov64(c, 0xb9u);
    g_mov64(c, 0x98u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x17u);
    g_addsub_is(c, 0x10f5fu);
    if (COND_CS(c)) { goto L_4100018; }
    c->x[26] = (uint32_t)(0u | 0x6u);
    goto L_4100118;
L_4100018:;
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x4100024ull; f_42bec1c(c);
    g_ld32_u(c, 0xbf6u);
    g_addi64(c, 0x82dcu);
    g_addsub_rs(c, 0x1eb9fu);
    if (COND_LS(c)) { goto L_410003c; }
    c->x[26] = (uint32_t)(0u | 0x6u);
    goto L_4100118;
L_410003c:;
    g_st32_u(c, 0x7ffu);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x4100050u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x43e0u);
    g_mov64(c, 0x321u);
    g_mov64(c, 0x342u);
    c->x[30] = 0x4100064ull; f_42ccacc(c);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if ((uint32_t)c->x[26] != 0) { goto L_4100118; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x1d08u);
    g_ld32_u(c, 0x7fau);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x4100080u);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[0] * (uint32_t)c->x[26]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xfffffffe00000000ull) | (ROR64(c->x[8], 63) & 0x1fffffffeull));
    g_addsub_rs(c, 0x1e11fu);
    if (COND_LS(c)) { goto L_4100098; }
    c->x[26] = (uint32_t)(0u | 0x7u);
    goto L_4100118;
L_4100098:;
    g_addi64(c, 0x833au);
    c->x[30] = 0x41000a0ull; f_42c016c(c);
    g_mov64(c, 0x19u);
    c->x[30] = 0x41000a8ull; f_42c54ec(c);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x1d08u);
    g_ld64_u(c, 0x16fbu);
    g_mov64(c, 0x2e0u);
    c->x[24] = (uint64_t)(ROR64(c->x[24], 1) & 0x7fffffffffffffffull);
    rt_blr(c, 8, 0x41000c0u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    g_mov64(c, 0x360u);
    c->x[4] = (uint64_t)(udiv64(c->x[24], c->x[8]));
    g_mov64(c, 0x341u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_mov64(c, 0x2a3u);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41000e0ull; f_42c9c4c(c);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_41000f4; }
    c->x[26] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x29cu);
    g_st32_u(c, 0x260u);
    goto L_4100110;
L_41000f4:;
    g_addsub_is(c, 0x601fu);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0x9u);
    g_csel(c, 0x2128u);
    g_addsub_is(c, 0xa01fu);
    c->x[9] = (uint32_t)(0x5u);
    g_csel(c, 0x213au);
L_4100110:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x4100118ull; f_42bd2ec(c);
L_4100118:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
}
void f_410013c(Cpu *c) {
    FN_ENTER(0x410013cull);
L_410013c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x8u);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0xc14u);
    g_ldp32_d(c, 0x70041u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x4100160u);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    hle_memcpy(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4100180(Cpu *c) {
    FN_ENTER(0x4100180ull);
L_4100180:;
    c->x[8] = (uint64_t)(0ull | 0x400000000ull);
    g_st8_u(c, 0x201fu);
    c->x[9] = (uint64_t)(0x46be000ull);
    g_ldst_s(c, 0x140c08u);
    g_ld64_u(c, 0x49d29u);
    c->x[8] = (uint64_t)(0ull | 0x100000001ull);
    g_ldst_s(c, 0x1c0c08u);
    g_addi64(c, 0x40008u);
    g_st64_u(c, 0x141fu);
    g_stp64_d(c, 0xd03ffu);
    g_addi64(c, 0x10129u);
    g_ldst_s(c, 0xc0c1fu);
    g_st64_u(c, 0x9u);
    g_mov64(c, 0x100u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    TAIL_CALL(f_42c212c(c));
}
void f_41001c4(Cpu *c) {
    FN_ENTER(0x41001c4ull);
L_41001c4:;
    g_ld64_r(c, 8, 0x46be938u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x404c08u);
    TAIL_CALL(f_42c4cbc(c));
}
void f_41001d8(Cpu *c) {
    FN_ENTER(0x41001d8ull);
L_41001d8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x46be938u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x404c08u);
    c->x[30] = 0x41001fcull; f_42c4cbc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_410020c(Cpu *c) {
    FN_ENTER(0x410020cull);
L_410020c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[30] = 0x410021cull; f_42c378c(c);
    c->x[0] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4100228(Cpu *c) {
    FN_ENTER(0x4100228ull);
L_4100228:;
    g_ld8_u(c, 0x2000u);
    return;
}
void f_4100230(Cpu *c) {
    FN_ENTER(0x4100230ull);
L_4100230:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0xb5u);
    g_mov64(c, 0x94u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[1]);
    rt_blr(c, 8, 0x4100268u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4100274; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_41003b4;
L_4100274:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)(0x3e7fu);
    g_addsub_rs(c, 0x122ffu);
    if (COND_LE(c)) { goto L_41002a4; }
    c->x[8] = (uint32_t)(0x3e80u);
    g_addsub_rs(c, 0x122ffu);
    if (COND_EQ(c)) { goto L_41002bc; }
    c->x[8] = (uint32_t)(0xbb80u);
    g_addsub_rs(c, 0x122ffu);
    if (COND_EQ(c)) { goto L_41002bc; }
    c->x[8] = (uint32_t)(0x5dc0u);
    goto L_41002b4;
L_41002a4:;
    c->x[8] = (uint32_t)(0x1f40u);
    g_addsub_rs(c, 0x122ffu);
    if (COND_EQ(c)) { goto L_41002bc; }
    c->x[8] = (uint32_t)(0x2ee0u);
L_41002b4:;
    g_addsub_rs(c, 0x122ffu);
    if (COND_NE(c)) { goto L_41003b4; }
L_41002bc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[22] - 0x1u);
    g_addsub_is(c, 0x291fu);
    if (COND_LS(c)) { goto L_41002d0; }
    c->x[0] = (uint32_t)(0u | 0x2u);
    goto L_41003b4;
L_41002d0:;
    if (c->x[20] == 0) { goto L_41002f4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    rt_blr(c, 8, 0x41002ecu);
    g_addsub_rs(c, 0x1d41fu);
    if (COND_LS(c)) { goto L_41002fc; }
L_41002f4:;
    c->x[0] = (uint32_t)(0u | 0x3u);
    goto L_41003b4;
L_41002fc:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[30] = 0x4100304ull; f_42cb20c(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4100318ull; f_42bc4cc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4100324; }
    c->x[0] = (uint32_t)(0x9u);
    goto L_41003b4;
L_4100324:;
    g_mov64(c, 0x280u);
    g_stp32_d(c, 0x74ed7u);
    g_st64_u(c, 0x1e74u);
    g_stp64_d(c, 0xb4eb4u);
    c->x[30] = 0x4100338ull; f_42cae9c(c);
    g_ld32_u(c, 0x1262u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_st32_u(c, 0x1668u);
    c->x[30] = 0x4100350ull; f_42c0fdc(c);
    c->x[22] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    g_st32_u(c, 0x1a76u);
    c->x[30] = 0x4100364ull; f_42c77bc(c);
    c->x[1] = (uint32_t)(0xau);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4100370ull; f_42cd7fc(c);
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x410037cull; f_42c2eec(c);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4100388ull; f_42c975c(c);
    c->x[21] = (uint32_t)(0xfffffc18u);
    c->x[1] = (uint32_t)(0x2afbu);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x410039cull; f_42c596c(c);
    c->x[1] = (uint32_t)(0xfb9u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x41003acull; f_42c596c(c);
    c->x[0] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x2276u);
L_41003b4:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_41003c8(Cpu *c) {
    FN_ENTER(0x41003c8ull);
L_41003c8:;
    g_ld64_u(c, 0xau);
    g_ld64_u(c, 0x1546u);
    g_mov64(c, 0x88u);
    g_mov64(c, 0x69u);
    c->x[3] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x124u);
    g_mov64(c, 0x105u);
    TAIL_CALL(rt_br(c, 6));
}
void f_41003e8(Cpu *c) {
    FN_ENTER(0x41003e8ull);
L_41003e8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x40274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4100404ull; f_42c54ec(c);
    g_st8_u(c, 0x227fu);
    g_ldst_s(c, 0xc0e7fu);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0xd4fffu);
    g_st64_u(c, 0x167fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_4100424(Cpu *c) {
    FN_ENTER(0x4100424ull);
L_4100424:;
    g_ld32_u(c, 0xc00u);
    return;
}
void f_410042c(Cpu *c) {
    FN_ENTER(0x410042cull);
L_410042c:;
    g_ld32_u(c, 0x1000u);
    return;
}
void f_4100434(Cpu *c) {
    FN_ENTER(0x4100434ull);
L_4100434:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_410043c(Cpu *c) {
    FN_ENTER(0x410043cull);
L_410043c:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x15u);
    c->x[8] = (uint32_t)(0x190u);
    c->x[25] = (uint32_t)(0u + (uint32_t)c->x[23] * (uint32_t)c->x[8]);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x98u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x33u);
    rt_blr(c, 8, 0x4100484u);
    g_addsub_rs(c, 0x1033fu);
    if (COND_NE(c)) { goto L_41004ac; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x4108u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x410049cu);
    g_addsub_is(c, 0x681fu);
    if (COND_NE(c)) { goto L_41004ac; }
    c->x[0] = (uint32_t)(0xau);
    goto L_4100570;
L_41004ac:;
    c->x[8] = (uint32_t)(0xc8u);
    c->x[25] = (uint32_t)(0u + (uint32_t)c->x[23] * (uint32_t)c->x[8]);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x41004c4u);
    g_addsub_rs(c, 0x1033fu);
    if (COND_NE(c)) { goto L_41004ec; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x4108u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x41004dcu);
    g_addsub_is(c, 0x681fu);
    if (COND_NE(c)) { goto L_41004ec; }
    c->x[0] = (uint32_t)(0xau);
    goto L_4100570;
L_41004ec:;
    g_addi64(c, 0x402b9u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x41004f8ull; f_42c54ec(c);
    c->x[30] = 0x41004fcull; f_42c016c(c);
    g_mov64(c, 0x1au);
    c->x[30] = 0x4100504ull; f_42c54ec(c);
    g_ld64_u(c, 0x1ea0u);
    g_addi64(c, 0x8283u);
    g_mov64(c, 0x301u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x410051cull; f_42c653c(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x340u);
    c->x[30] = 0x4100528ull; f_42bd2ec(c);
    g_mov64(c, 0x320u);
    c->x[30] = 0x4100530ull; f_42bd2ec(c);
    if (((c->x[22] >> 31) & 1) != 0) { goto L_4100560; }
    g_ld64_u(c, 0x1ea0u);
    c->x[30] = 0x410053cull; f_42c90fc(c);
    g_stp32_d(c, 0x57c16u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x410054cull; f_42c7c7c(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[0] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x268u);
    goto L_4100570;
L_4100560:;
    g_addsub_is(c, 0x42dfu);
    c->x[8] = (uint32_t)(0x9u);
    c->x[9] = (uint32_t)(0u | 0x6u);
    g_csel(c, 0x2120u);
L_4100570:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
}
void f_410058c(Cpu *c) {
    FN_ENTER(0x410058cull);
L_410058c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld32_u(c, 0x1688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addsub_rs(c, 0x14d1fu);
    if (COND_NE(c)) { goto L_41005c0; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
L_41005c0:;
    g_addi64(c, 0x40295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41005ccull; f_42c54ec(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2108u);
    g_ld64_u(c, 0x1e96u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x41005e0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x41005f0ull; f_42c0fdc(c);
    g_st32_u(c, 0x1693u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_4100608(Cpu *c) {
    FN_ENTER(0x4100608ull);
L_4100608:;
    g_ld32_u(c, 0x1400u);
    return;
}
void f_4100610(Cpu *c) {
    FN_ENTER(0x4100610ull);
L_4100610:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld32_u(c, 0x1a88u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addsub_rs(c, 0x14d1fu);
    if (COND_NE(c)) { goto L_4100644; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_4100644:;
    g_addi64(c, 0x40295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4100650ull; f_42c54ec(c);
    g_ld64_u(c, 0x1e80u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x410065cull; f_42c77bc(c);
    g_st32_u(c, 0x1a93u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_4100674(Cpu *c) {
    FN_ENTER(0x4100674ull);
L_4100674:;
    g_ld32_u(c, 0x1800u);
    return;
}
void f_410067c(Cpu *c) {
    FN_ENTER(0x410067cull);
L_410067c:;
    g_ld64_u(c, 0x1c00u);
    TAIL_CALL(f_42c621c(c));
}
void f_4100684(Cpu *c) {
    FN_ENTER(0x4100684ull);
L_4100684:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld32_u(c, 0x2288u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addsub_rs(c, 0x14d1fu);
    if (COND_NE(c)) { goto L_41006b8; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_41006b8:;
    g_addi64(c, 0x40295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41006c4ull; f_42c54ec(c);
    g_ld64_u(c, 0x1e80u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x41006d0ull; f_42ca8fc(c);
    g_st32_u(c, 0x2293u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_41006e8(Cpu *c) {
    FN_ENTER(0x41006e8ull);
L_41006e8:;
    g_ld32_u(c, 0x2000u);
    return;
}
void f_41006f0(Cpu *c) {
    FN_ENTER(0x41006f0ull);
L_41006f0:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    g_ld32_u(c, 0x1e88u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addsub_rs(c, 0x14d1fu);
    if (COND_NE(c)) { goto L_4100734; }
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_4100734:;
    g_addsub_is(c, 0x6a7fu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_ld64_u(c, 0x1e98u);
    g_csel(c, 0x2135u);
    c->x[9] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x40299u);
    g_mov64(c, 0x320u);
    g_csel(c, 0x202536u);
    c->x[9] = (uint32_t)(0u | 0x3u);
    g_csel(c, 0x2137u);
    c->x[30] = 0x4100764ull; f_42c54ec(c);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x4100770ull; f_42bcd1c(c);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x410077cull; f_42c52bc(c);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4100788ull; f_42cc1ac(c);
    g_st32_u(c, 0x1e93u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_mov64(c, 0x320u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_41007a8(Cpu *c) {
    FN_ENTER(0x41007a8ull);
L_41007a8:;
    g_ld32_u(c, 0x1c00u);
    return;
}
void f_41007b0(Cpu *c) {
    FN_ENTER(0x41007b0ull);
L_41007b0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    rt_blr(c, 8, 0x41007ccu);
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c811c(c));
}
void f_41007e0(Cpu *c) {
    FN_ENTER(0x41007e0ull);
L_41007e0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x8u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x41007fcull; f_42bec1c(c);
    g_ld32_u(c, 0xbe8u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x8108u);
    g_addsub_is(c, 0xbc8d1fu);
    g_csel(c, 0xc23e0u);
    g_addi64(c, 0x203ffu);
    return;
}
void f_4100818(Cpu *c) {
    FN_ENTER(0x4100818ull);
L_4100818:;
    g_addsub_is(c, 0x12c3fu);
    if (COND_CS(c)) { goto L_4100828; }
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
L_4100828:;
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[2]);
    TAIL_CALL(f_42caa1c(c));
}
void f_4100834(Cpu *c) {
    FN_ENTER(0x4100834ull);
L_4100834:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8020u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[30] = 0x4100850ull; f_42caa1c(c);
    g_st32_u(c, 0x260u);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4100864(Cpu *c) {
    FN_ENTER(0x4100864ull);
L_4100864:;
    g_addsub_is(c, 0x14c3fu);
    if (COND_CS(c)) { goto L_4100874; }
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
L_4100874:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] - 0x8u);
    c->x[30] = 0x4100888ull; f_42c286c(c);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_addsub_is(c, 0x201fu);
    g_csel(c, 0x109u);
    g_addsub_is(c, 0x801fu);
    g_csel(c, 0x2500u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_41008a4(Cpu *c) {
    FN_ENTER(0x41008a4ull);
L_41008a4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8020u);
    c->x[1] = (uint32_t)((uint32_t)c->x[2] - 0x8u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[30] = 0x41008c4ull; f_42c286c(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { goto L_41008e0; }
    g_addsub_is(c, 0x811fu);
    if (COND_NE(c)) { goto L_41008e8; }
    c->x[0] = (uint32_t)(0u | 0x4u);
    goto L_41008f0;
L_41008e0:;
    c->x[0] = (uint32_t)(0u | 0x6u);
    goto L_41008f0;
L_41008e8:;
    c->x[0] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x268u);
L_41008f0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_41008fc(Cpu *c) {
    FN_ENTER(0x41008fcull);
L_41008fc:;
    g_addsub_is(c, 0x14c3fu);
    if (COND_CS(c)) { goto L_410090c; }
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
L_410090c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] - 0x8u);
    c->x[30] = 0x4100920ull; f_42c271c(c);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_addsub_is(c, 0x201fu);
    g_csel(c, 0x109u);
    g_addsub_is(c, 0x801fu);
    g_csel(c, 0x2500u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_410093c(Cpu *c) {
    FN_ENTER(0x410093cull);
L_410093c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8020u);
    c->x[1] = (uint32_t)((uint32_t)c->x[2] - 0x8u);
    c->x[30] = 0x4100958ull; f_42c271c(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { goto L_4100974; }
    g_addsub_is(c, 0x811fu);
    if (COND_NE(c)) { goto L_410097c; }
    c->x[0] = (uint32_t)(0u | 0x4u);
    goto L_4100984;
L_4100974:;
    c->x[0] = (uint32_t)(0u | 0x6u);
    goto L_4100984;
L_410097c:;
    c->x[0] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x268u);
L_4100984:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4100990(Cpu *c) {
    FN_ENTER(0x4100990ull);
L_4100990:;
    g_addsub_is(c, 0x12c3fu);
    if (COND_CS(c)) { goto L_41009a0; }
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
L_41009a0:;
    g_addi64(c, 0x8000u);
    TAIL_CALL(f_42bdc1c(c));
}
void f_41009a8(Cpu *c) {
    FN_ENTER(0x41009a8ull);
L_41009a8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8020u);
    c->x[30] = 0x41009c0ull; f_42bdc1c(c);
    g_st32_u(c, 0x260u);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_41009d4(Cpu *c) {
    FN_ENTER(0x41009d4ull);
L_41009d4:;
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[1] * (uint32_t)c->x[0]);
    c->x[9] = (uint32_t)(0x431b0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xde83u);
    c->x[8] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[8] * (int64_t)(int32_t)(uint32_t)c->x[9]));
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0x1ull);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xffffffffffffc000ull) | (ROR64(c->x[8], 50) & 0x3fffull));
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    return;
}
void f_41009f4(Cpu *c) {
    FN_ENTER(0x41009f4ull);
L_41009f4:;
    g_ld8_u(c, 0xc28u);
    g_st8_u(c, 0x8u);
    g_ld16_u(c, 0x428u);
    g_st8_u(c, 0x408u);
    g_ld32_u(c, 0x28u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_st8_u(c, 0x808u);
    g_ld32_u(c, 0x28u);
    g_st8_u(c, 0xc08u);
    g_ld8_u(c, 0x1c28u);
    g_st8_u(c, 0x1008u);
    g_ld16_u(c, 0xc28u);
    g_st8_u(c, 0x1408u);
    g_ld32_u(c, 0x428u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_st8_u(c, 0x1808u);
    g_ld32_u(c, 0x428u);
    g_st8_u(c, 0x1c08u);
    return;
}
void f_4100a40(Cpu *c) {
    FN_ENTER(0x4100a40ull);
L_4100a40:;
    g_ld8_u(c, 0x28u);
    g_ld8_u(c, 0x42au);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xff000000u);
    g_ld8_u(c, 0x1029u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 8) & 0xff000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xff000000u) | ((((uint32_t)c->x[8] & 0xff00ffffu) | (ROR32((uint32_t)c->x[10], 16) & 0xff0000u)) & 0xffffffu));
    g_ld8_u(c, 0x142au);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xff000000u) | ((((uint32_t)c->x[9] & 0xff00ffffu) | (ROR32((uint32_t)c->x[10], 16) & 0xff0000u)) & 0xffffffu));
    g_ld8_u(c, 0x82au);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | ((((uint32_t)c->x[8] & 0xffff00ffu) | (ROR32((uint32_t)c->x[10], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0xc2au);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[10]);
    g_ld8_u(c, 0x182au);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | ((((uint32_t)c->x[9] & 0xffff00ffu) | (ROR32((uint32_t)c->x[10], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x1c2au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[10]);
    g_stp32_d(c, 0x10128u);
    return;
}
void f_4100a88(Cpu *c) {
    FN_ENTER(0x4100a88ull);
L_4100a88:;
    g_ld8_u(c, 0x2028u);
    g_addsub_is(c, 0xbe91fu);
    if (COND_HI(c)) { goto L_4100a9c; }
    c->x[8] = (uint32_t)(0u | 0x3u);
    goto L_4100ab0;
L_4100a9c:;
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[8] & 0xffu));
    if (((c->x[8] >> 31) & 1) != 0) { goto L_4100aac; }
    c->x[8] = (uint32_t)(0u | 0x4u);
    goto L_4100ab0;
L_4100aac:;
    c->x[8] = (uint32_t)(0u | 0x2u);
L_4100ab0:;
    g_st32_u(c, 0x8u);
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_4100abc(Cpu *c) {
    FN_ENTER(0x4100abcull);
L_4100abc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x1u);
    g_addsub_is(c, 0x691fu);
    if (COND_CS(c)) { goto L_4100ad8; }
    c->x[9] = 0x4582e3cull;
    g_ldst_x(c, 0x732120u);
    return;
L_4100ad8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4100af4ull; f_42bd54c(c);
    TAIL_CALL(f_4100af4(c));
}
void f_4100af4(Cpu *c) {
    FN_ENTER(0x4100af4ull);
L_4100af4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x1u);
    g_addsub_is(c, 0x891fu);
    if (COND_CS(c)) { goto L_4100b10; }
    c->x[9] = 0x4582e48ull;
    g_ldst_x(c, 0x732120u);
    return;
L_4100b10:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4100b2cull; f_42bd54c(c);
    TAIL_CALL(f_4100b2c(c));
}
void f_4100b2c(Cpu *c) {
    FN_ENTER(0x4100b2cull);
L_4100b2c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x1u);
    g_addsub_is(c, 0xc91fu);
    if (COND_CS(c)) { goto L_4100b48; }
    c->x[9] = 0x4582e60ull;
    g_ldst_x(c, 0x732120u);
    return;
L_4100b48:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4100b64ull; f_42bd54c(c);
    TAIL_CALL(f_4100b64(c));
}
void f_4100b64(Cpu *c) {
    FN_ENTER(0x4100b64ull);
L_4100b64:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x1u);
    g_addsub_is(c, 0x691fu);
    if (COND_CS(c)) { goto L_4100b80; }
    c->x[9] = 0x4582e78ull;
    g_ldst_x(c, 0x732120u);
    return;
L_4100b80:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4100b9cull; f_42bd54c(c);
    TAIL_CALL(f_4100b9c(c));
}
void f_4100b9c(Cpu *c) {
    FN_ENTER(0x4100b9cull);
L_4100b9c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x1u);
    g_addsub_is(c, 0x1091fu);
    if (COND_CS(c)) { goto L_4100bb8; }
    c->x[9] = 0x4582e90ull;
    g_ldst_x(c, 0x732120u);
    return;
L_4100bb8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4100bd4ull; f_42bd54c(c);
    TAIL_CALL(f_4100bd4(c));
}
void f_4100bd4(Cpu *c) {
    FN_ENTER(0x4100bd4ull);
L_4100bd4:;
    g_addi64(c, 0xe07ffu);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    c->x[8] = (uint32_t)(0u | 0xffffff80u);
    g_ldst_s(c, 0x1fc0ba8u);
    c->x[8] = (uint32_t)(0xffffffd0u);
    v_stp_p(c, 0x357ce6u);
    g_ldst_s(c, 0x1f80ba8u);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x80108u);
    g_ldst_s(c, 0x1f00fa8u);
    g_addi64(c, 0x507a8u);
    g_addi64(c, 0x30108u);
    g_ldst_s(c, 0x1e80fa8u);
    g_addi64(c, 0x103a8u);
    g_ldst_s(c, 0x1e00fa8u);
    g_ldst_s(c, 0x1f82ba8u);
    v_stp_p(c, 0x257ca4u);
    v_stp_p(c, 0x157c62u);
    v_stp_p(c, 0x57c20u);
    g_stp64_d(c, 0xf574e6u);
    g_stp64_d(c, 0xf174a4u);
    g_stp64_d(c, 0xed7462u);
    if (((c->x[1] >> 0) & 1) != 0) { goto L_4100c5c; }
    if (((c->x[8] >> 31) & 1) == 0) { goto L_4100c48; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_ldst_s(c, 0x1f80ba9u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { goto L_4100c90; }
L_4100c48:;
    g_ldst_s(c, 0x1e01fa8u);
    g_addi64(c, 0x8109u);
    g_ldst_s(c, 0x1e00fa9u);
    g_lds_u(c, 0x1800102u);
    goto L_4100c80;
L_4100c5c:;
    if (((c->x[8] >> 31) & 1) == 0) { goto L_4100c70; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_ldst_s(c, 0x1f80ba9u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { goto L_4100ca0; }
L_4100c70:;
    g_ldst_s(c, 0x1e01fa8u);
    g_addi64(c, 0x8109u);
    g_ldst_s(c, 0x1e00fa9u);
L_4100c7c:;
    g_ld64_u(c, 0x102u);
L_4100c80:;
    c->x[30] = 0x4100c84ull; f_42bd4bc(c);
    g_ldp64_d(c, 0x357fddu);
    g_addi64(c, 0xe03ffu);
    return;
L_4100c90:;
    g_ldst_s(c, 0x1e81fa9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_lds_u(c, 0x1800102u);
    __asm__ volatile("" ::: "memory"); goto L_4100c80;
L_4100ca0:;
    g_ldst_s(c, 0x1e81fa9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_4100c7c;
}
void f_4100cac(Cpu *c) {
    FN_ENTER(0x4100cacull);
L_4100cac:;
    return;
}
void f_4100cb0(Cpu *c) {
    FN_ENTER(0x4100cb0ull);
L_4100cb0:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0xfa2u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_42c14dc(c));
}
void f_4100cc0(Cpu *c) {
    FN_ENTER(0x4100cc0ull);
L_4100cc0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[1] = (uint32_t)(0xfa3u);
    g_addi64(c, 0x47a2u);
    c->x[30] = 0x4100cd8ull; f_42c14dc(c);
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_4100ce8(Cpu *c) {
    FN_ENTER(0x4100ce8ull);
L_4100ce8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addsub_is(c, 0x683fu);
    g_csel(c, 0x207fe8u);
    g_addsub_is(c, 0x283fu);
    c->x[1] = (uint32_t)(0xfa6u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x2122u);
    g_csel(c, 0x207ff4u);
    c->x[30] = 0x4100d18ull; f_42c14dc(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0xfb4u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42c14dc(c));
}
void f_4100d30(Cpu *c) {
    FN_ENTER(0x4100d30ull);
L_4100d30:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] - 0x1u);
    g_addsub_is(c, 0x691fu);
    if (COND_CS(c)) { goto L_4100d50; }
    c->x[9] = 0x4582e3cull;
    c->x[1] = (uint32_t)(0xfa0u);
    g_ldst_x(c, 0x732122u);
    TAIL_CALL(f_42c14dc(c));
L_4100d50:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4100d6cull; f_42bd54c(c);
    TAIL_CALL(f_4100d6c(c));
}
void f_4100d6c(Cpu *c) {
    FN_ENTER(0x4100d6cull);
L_4100d6c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] - 0x1u);
    g_addsub_is(c, 0xc91fu);
    if (COND_CS(c)) { goto L_4100d8c; }
    c->x[9] = 0x4582e60ull;
    c->x[1] = (uint32_t)(0xfa8u);
    g_ldst_x(c, 0x732122u);
    TAIL_CALL(f_42c14dc(c));
L_4100d8c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4100da8ull; f_42bd54c(c);
    TAIL_CALL(f_4100da8(c));
}
void f_4100da8(Cpu *c) {
    FN_ENTER(0x4100da8ull);
L_4100da8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] - 0x1u);
    g_addsub_is(c, 0x891fu);
    if (COND_CS(c)) { goto L_4100dc8; }
    c->x[9] = 0x4582e48ull;
    c->x[1] = (uint32_t)(0x2afau);
    g_ldst_x(c, 0x732122u);
    TAIL_CALL(f_42c14dc(c));
L_4100dc8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4100de4ull; f_42bd54c(c);
    TAIL_CALL(f_4100de4(c));
}
void f_4100de4(Cpu *c) {
    FN_ENTER(0x4100de4ull);
L_4100de4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] - 0x1u);
    g_addsub_is(c, 0x691fu);
    if (COND_CS(c)) { goto L_4100e04; }
    c->x[9] = 0x4582e78ull;
    c->x[1] = (uint32_t)(0xfb8u);
    g_ldst_x(c, 0x732122u);
    TAIL_CALL(f_42c14dc(c));
L_4100e04:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4100e20ull; f_42bd54c(c);
    TAIL_CALL(f_4100e20(c));
}
void f_4100e20(Cpu *c) {
    FN_ENTER(0x4100e20ull);
L_4100e20:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0xfaau);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_42c14dc(c));
}
void f_4100e30(Cpu *c) {
    FN_ENTER(0x4100e30ull);
L_4100e30:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0xfc4u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_42c14dc(c));
}
void f_4100e40(Cpu *c) {
    FN_ENTER(0x4100e40ull);
L_4100e40:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] - 0x1u);
    g_addsub_is(c, 0x1091fu);
    if (COND_CS(c)) { goto L_4100e60; }
    c->x[9] = 0x4582e90ull;
    c->x[1] = (uint32_t)(0xfc8u);
    g_ldst_x(c, 0x732122u);
    TAIL_CALL(f_42c14dc(c));
L_4100e60:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4100e7cull; f_42bd54c(c);
    TAIL_CALL(f_4100e7c(c));
}
void f_4100e7c(Cpu *c) {
    FN_ENTER(0x4100e7cull);
L_4100e7c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[1] = (uint32_t)(0xfbbu);
    g_addi64(c, 0x47a2u);
    c->x[30] = 0x4100e94ull; f_42c14dc(c);
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_4100ea4(Cpu *c) {
    FN_ENTER(0x4100ea4ull);
L_4100ea4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[1] = (uint32_t)(0xfbfu);
    g_addi64(c, 0x47a2u);
    c->x[30] = 0x4100ebcull; f_42c14dc(c);
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_4100ecc(Cpu *c) {
    FN_ENTER(0x4100eccull);
L_4100ecc:;
    g_st8_u(c, 0x201fu);
    g_ld64_r(c, 8, 0x46be0d8u);
    g_ldst_s(c, 0xc0c1fu);
    g_stp64_d(c, 0x903ffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_st64_u(c, 0xc1fu);
    return;
}
void f_4100ef0(Cpu *c) {
    FN_ENTER(0x4100ef0ull);
L_4100ef0:;
    return;
}
void f_4100ef4(Cpu *c) {
    FN_ENTER(0x4100ef4ull);
L_4100ef4:;
    TAIL_CALL(f_42c054c(c));
}
void f_4100ef8(Cpu *c) {
    FN_ENTER(0x4100ef8ull);
L_4100ef8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x83e8u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x4100f18ull; f_42bc47c(c);
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint64_t)((c->x[2] & 0x0ull) | (((c->x[2] & 0xffffffffull) | (ROR64(c->x[19], 32) & 0xffffffff00000000ull)) & 0xffffffffffffffffull));
    g_addi64(c, 0x43e1u);
    rt_blr(c, 8, 0x4100f34u);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4100f74; }
    g_ld32_u(c, 0x7e8u);
    g_ld64_u(c, 0x7e0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0xfffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffff000u);
    c->x[19] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    if (c->x[0] == 0) { goto L_4100f60; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4100f60u);
L_4100f60:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_4100f74:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4100f94ull; f_42c0c6c(c);
    TAIL_CALL(f_4100f94(c));
}
void f_4100f94(Cpu *c) {
    FN_ENTER(0x4100f94ull);
L_4100f94:;
    g_ld8_u(c, 0x2000u);
    return;
}
void f_4100f9c(Cpu *c) {
    FN_ENTER(0x4100f9cull);
L_4100f9c:;
    g_addi64(c, 0xb07ffu);
    g_st64_u(c, 0x33f9u);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_addi64(c, 0x487a8u);
    g_mov64(c, 0x94u);
    g_mov64(c, 0x75u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4100fd4ull; f_42bc47c(c);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4100fe8ull; f_42cd73c(c);
    g_ldst_s(c, 0x1c80ba0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41010e4; }
    g_ldst_s(c, 0x1b81fb8u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_addi64(c, 0x183e0u);
    g_st64_u(c, 0xbffu);
    c->x[25] = (uint64_t)((c->x[25] & 0x0ull) | (((c->x[25] & 0xffffffffull) | (ROR64(c->x[22], 32) & 0xffffffff00000000ull)) & 0xffffffffffffffffull));
    c->x[30] = 0x4101008ull; f_42cdf2c(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0xbe0u);
    g_addi64(c, 0x103e9u);
    g_st8_u(c, 0x33e8u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x387a1u);
    g_addi64(c, 0x83e3u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x322u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldst_s(c, 0x1c80fa9u);
    rt_blr(c, 8, 0x410103cu);
    g_ld8_u(c, 0x33e8u);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[8] == 0) { goto L_4101050; }
    g_ld32_u(c, 0xbe0u);
    c->x[30] = 0x4101050ull; f_42cae8c(c);
L_4101050:;
    if ((uint32_t)c->x[24] == 0) { goto L_4101084; }
    c->x[9] = (uint32_t)(0x30000u);
    c->x[8] = (uint64_t)(c->x[24] & 0x3fffffull);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x26fu);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_4101104; }
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_410107c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x410107cu);
L_410107c:;
    c->x[24] = (uint32_t)(0u | 0x8u);
    goto L_41010a0;
L_4101084:;
    g_stp32_d(c, 0x74ed7u);
    g_stp64_d(c, 0x74e95u);
    g_ld64_u(c, 0xbe8u);
    g_st64_u(c, 0xbffu);
    g_st64_u(c, 0x1668u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2268u);
L_41010a0:;
    g_ld8_u(c, 0x63e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_41010b0; }
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x41010b0ull; f_42c3c1c(c);
L_41010b0:;
    g_ldst_s(c, 0x1b81fa0u);
    if (c->x[0] == 0) { goto L_41010c4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41010c4u);
L_41010c4:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ld64_u(c, 0x33f9u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
L_41010e4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x387a4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4101104ull; f_42c0c6c(c);
L_4101104:;
    g_addi64(c, 0x3e0u);
    g_st32_u(c, 0x3f8u);
    c->x[30] = 0x4101110ull; f_42c370c(c);
    TAIL_CALL(f_4101110(c));
}
void f_4101110(Cpu *c) {
    FN_ENTER(0x4101110ull);
L_4101110:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld32_u(c, 0x0u);
    c->x[30] = 0x4101120ull; f_42c9f9c(c);
    TAIL_CALL(f_4101120(c));
}
void f_4101120(Cpu *c) {
    FN_ENTER(0x4101120ull);
L_4101120:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1660u);
    g_ldst_s(c, 0xc0e7fu);
    g_stp64_d(c, 0x74fffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4101148u);
    g_st64_u(c, 0x167fu);
    g_st8_u(c, 0x227fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_410115c(Cpu *c) {
    FN_ENTER(0x410115cull);
L_410115c:;
    g_ld32_u(c, 0xc00u);
    return;
}
void f_4101164(Cpu *c) {
    FN_ENTER(0x4101164ull);
L_4101164:;
    g_ld32_u(c, 0x1000u);
    return;
}
void f_410116c(Cpu *c) {
    FN_ENTER(0x410116cull);
L_410116c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_4101174(Cpu *c) {
    FN_ENTER(0x4101174ull);
L_4101174:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0x117f3au);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0xd9u);
    g_mov64(c, 0xb8u);
    g_mov64(c, 0x96u);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    g_addsub_is(c, 0x10f3fu);
    if (COND_CS(c)) { goto L_41011bc; }
    c->x[0] = (uint32_t)(0u | 0x6u);
    goto L_4101290;
L_41011bc:;
    g_addi64(c, 0x383e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x41011c8ull; f_42bec1c(c);
    g_ld32_u(c, 0x3be8u);
    g_addi64(c, 0x811au);
    g_addsub_rs(c, 0x1e75fu);
    if (COND_LS(c)) { goto L_41011e0; }
    c->x[0] = (uint32_t)(0u | 0x6u);
    goto L_4101290;
L_41011e0:;
    g_st32_u(c, 0x37ffu);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x41011f4u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x343e0u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x322u);
    c->x[30] = 0x4101208ull; f_42ccacc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4101290; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1d08u);
    g_ld32_u(c, 0x37f9u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x4101220u);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[0] * (uint32_t)c->x[25]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xfffffffe00000000ull) | (ROR64(c->x[8], 63) & 0x1fffffffeull));
    g_addsub_rs(c, 0x1d91fu);
    if (COND_LS(c)) { goto L_4101238; }
    c->x[0] = (uint32_t)(0u | 0x7u);
    goto L_4101290;
L_4101238:;
    g_stp64_d(c, 0x97f58u);
    g_addi64(c, 0xc3e1u);
    g_stp64_d(c, 0x57ed7u);
    g_addi64(c, 0x83e2u);
    g_addi64(c, 0x103e3u);
    g_addi64(c, 0x203e4u);
    g_st64_u(c, 0x7ffu);
    g_ld64_u(c, 0x16a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    rt_blr(c, 8, 0x4101264u);
    if ((uint32_t)c->x[0] == 0) { goto L_4101280; }
    c->x[8] = (uint64_t)(c->x[0] & 0x3fffffull);
    c->x[9] = (uint32_t)(0x226fu);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_41012ac; }
    c->x[0] = (uint32_t)(0u | 0x4u);
    goto L_4101290;
L_4101280:;
    g_lds_u(c, 0x1800fe8u);
    g_st64_u(c, 0x288u);
    g_ld32_u(c, 0xbe8u);
    g_st32_u(c, 0x268u);
L_4101290:;
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_ldp64_d(c, 0x117f3au);
    g_addi64(c, 0x903ffu);
    return;
L_41012ac:;
    g_st32_u(c, 0x3e0u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x41012b8ull; f_42c370c(c);
    TAIL_CALL(f_41012b8(c));
}
void f_41012b8(Cpu *c) {
    FN_ENTER(0x41012b8ull);
L_41012b8:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_stp64_d(c, 0x17c41u);
    g_ld64_u(c, 0x1400u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x3e1u);
    rt_blr(c, 8, 0x41012dcu);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x203ffu);
    return;
}
void f_41012ec(Cpu *c) {
    FN_ENTER(0x41012ecull);
L_41012ec:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[30] = 0x41012fcull; f_42cd7ac(c);
    TAIL_CALL(f_41012fc(c));
}
void f_41012fc(Cpu *c) {
    FN_ENTER(0x41012fcull);
L_41012fc:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x113u);
    g_st64_u(c, 0x27fu);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x4101320ull; f_42c0bcc(c);
    c->x[1] = 0x4582ed1ull;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4101330ull; f_42ca45c(c);
    g_mov64(c, 0x15u);
    c->x[30] = 0x4101338ull; f_42c79fc(c);
    if ((uint32_t)c->x[21] != 0) { goto L_41013a4; }
    c->x[20] = (uint64_t)(0x46cd000ull);
    g_ld32_u(c, 0xbf6u);
    g_addi64(c, 0x510294u);
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4101354ull; f_42c54ec(c);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x4101360ull; f_42bfa1c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x410136cull; f_42bd2ec(c);
    if (c->x[20] == 0) { goto L_410139c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1a88u);
    g_st8_u(c, 0x2288u);
    c->x[8] = 0x4698608ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x58108u);
    g_st8_u(c, 0x269fu);
    g_st32_u(c, 0xe96u);
    g_st64_u(c, 0x289u);
    g_st64_u(c, 0xa88u);
L_410139c:;
    c->x[21] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x274u);
L_41013a4:;
    g_st32_u(c, 0x3f5u);
    if ((uint32_t)c->x[21] != 0) { goto L_41013c0; }
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_41013c0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41013e0ull; f_42c0c6c(c);
    TAIL_CALL(f_41013e0(c));
}
void f_41013e0(Cpu *c) {
    FN_ENTER(0x41013e0ull);
L_41013e0:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_41013e8(Cpu *c) {
    FN_ENTER(0x41013e8ull);
L_41013e8:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x4101408ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_4101494; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4101494; }
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_410146c; }
    g_ld32_u(c, 0xe74u);
    c->x[30] = 0x4101424ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x4101448ull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x4101454ull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4101464ull; f_42bf59c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x410146cull; f_42caecc(c);
L_410146c:;
    c->x[21] = 0x46cd510ull;
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4101480ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x410148cull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4101494ull; f_42bd2ec(c);
L_4101494:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x53f5u);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_41014a8(Cpu *c) {
    FN_ENTER(0x41014a8ull);
L_41014a8:;
    g_addi64(c, 0x10000u);
    return;
}
void f_41014b0(Cpu *c) {
    FN_ENTER(0x41014b0ull);
L_41014b0:;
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
    c->x[30] = 0x41014f0ull; f_4101764(c);
    g_ld64_u(c, 0xbe8u);
    c->x[22] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_4101528; }
    g_ld64_u(c, 0x2e8u);
    g_addi64(c, 0x8300u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x183e6u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x4101524ull; f_42bd9dc(c);
    c->x[22] = (uint64_t)(c->x[0] & 0xffffffffull);
L_4101528:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_410153c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x410153cu);
L_410153c:;
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_4101558(Cpu *c) {
    FN_ENTER(0x4101558ull);
L_4101558:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x410156cull; f_42ce0cc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4101578(Cpu *c) {
    FN_ENTER(0x4101578ull);
L_4101578:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_4101588(Cpu *c) {
    FN_ENTER(0x4101588ull);
L_4101588:;
    g_addi64(c, 0x8400u);
    return;
}
void f_4101590(Cpu *c) {
    FN_ENTER(0x4101590ull);
L_4101590:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x3bfbu);
    g_stp64_d(c, 0x217f3au);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_ld64_u(c, 0x3bu);
    g_ld32_u(c, 0x419u);
    g_mov64(c, 0xd4u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x96u);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x58u);
    c->x[30] = 0x41015d0ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x8000000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0xb00000000ull);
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
    g_ld8_u(c, 0x12fau);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x2a1u);
    g_st32_u(c, 0x2ffu);
    g_st8_u(c, 0x12ffu);
    g_st32_u(c, 0xeb3u);
    g_st64_u(c, 0x958u);
    g_stp64_d(c, 0x12909u);
    g_st32_u(c, 0x1956u);
    c->x[30] = 0x4101630ull; f_42bf59c(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_410171c; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4101644ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_410174c; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_41016d0; }
    g_ld32_u(c, 0x916u);
    if ((uint32_t)c->x[22] != 0) { goto L_410171c; }
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x4101694u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x41016a0u);
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18053e9u);
    g_ldst_x(c, 0x5b2508u);
    if ((uint32_t)c->x[8] == 0) { goto L_41016dc; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x9u);
    g_addi64(c, 0x1009u);
    stl8(c, c->x[9], 0ull);
    g_st32_u(c, 0x408u);
    g_ld8_u(c, 0x8u);
    if ((uint32_t)c->x[8] != 0) { goto L_41016f8; }
    goto L_41016e0;
L_41016d0:;
    c->x[22] = (uint32_t)(0x10000u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0xa80au);
    goto L_410171c;
L_41016dc:;
    g_st8_u(c, 0x1fu);
L_41016e0:;
    g_ld64_u(c, 0x280u);
    g_st64_u(c, 0x29fu);
    if (c->x[0] == 0) { goto L_41016f8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x41016f8u);
L_41016f8:;
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x29fu);
    g_ld64_u(c, 0x360u);
    g_st64_u(c, 0x368u);
    if (c->x[0] == 0) { goto L_4101718; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4101718u);
L_4101718:;
    c->x[22] = (uint32_t)(0u | 0u);
L_410171c:;
    if ((uint32_t)c->x[26] == 0) { goto L_4101728; }
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x4101728ull; f_42cae8c(c);
L_4101728:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ld64_u(c, 0x3bfbu);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_addi64(c, 0xd03ffu);
    return;
L_410174c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4101764ull; f_42c293c(c);
    TAIL_CALL(f_4101764(c));
}
void f_4101764(Cpu *c) {
    FN_ENTER(0x4101764ull);
L_4101764:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x668u);
    if (c->x[8] == 0) { goto L_4101804; }
    c->x[20] = 0x46cd510ull;
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4101794ull; f_42c54ec(c);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x41017a0ull; f_42bfa1c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41017acull; f_42bd2ec(c);
    if (c->x[20] == 0) { goto L_4101800; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1a88u);
    c->x[8] = 0x4698758ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x58108u);
    g_st16_u(c, 0x129fu);
    g_st32_u(c, 0xe9fu);
    g_st64_u(c, 0x289u);
    g_st64_u(c, 0xa88u);
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x100u);
    g_st64_u(c, 0x114u);
    if (c->x[0] == 0) { goto L_4101804; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
L_4101800:;
    g_st64_u(c, 0x67fu);
L_4101804:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4101814(Cpu *c) {
    FN_ENTER(0x4101814ull);
L_4101814:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_410181c(Cpu *c) {
    FN_ENTER(0x410181cull);
L_410181c:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x410183cull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_41018c8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41018c8; }
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_41018a0; }
    g_ld32_u(c, 0xe74u);
    c->x[30] = 0x4101858ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x410187cull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x4101888ull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4101898ull; f_42bf59c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41018a0ull; f_42caecc(c);
L_41018a0:;
    c->x[21] = 0x46cd510ull;
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41018b4ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x41018c0ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41018c8ull; f_42bd2ec(c);
L_41018c8:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x53f5u);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_41018dc(Cpu *c) {
    FN_ENTER(0x41018dcull);
L_41018dc:;
    g_addi64(c, 0x10000u);
    return;
}
void f_41018e4(Cpu *c) {
    FN_ENTER(0x41018e4ull);
L_41018e4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10d28u);
    g_addi64(c, 0x8000u);
    g_ldp64_d(c, 0x110c5u);
    g_mov64(c, 0x103u);
    g_mov64(c, 0x124u);
    c->x[7] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4101908ull; f_42c5ecc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4101914(Cpu *c) {
    FN_ENTER(0x4101914ull);
L_4101914:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10448u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x4101930ull; f_42cdb9c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_410193c(Cpu *c) {
    FN_ENTER(0x410193cull);
L_410193c:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_410194c(Cpu *c) {
    FN_ENTER(0x410194cull);
L_410194c:;
    g_addi64(c, 0x8400u);
    return;
}
void f_4101954(Cpu *c) {
    FN_ENTER(0x4101954ull);
L_4101954:;
    g_addi64(c, 0xe07ffu);
    g_st64_u(c, 0x43fbu);
    g_stp64_d(c, 0x257f3au);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_ld32_u(c, 0x417u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[7]);
    g_mov64(c, 0xd8u);
    g_mov64(c, 0xb9u);
    g_mov64(c, 0x9au);
    g_mov64(c, 0x7bu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x4101998ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4583000ull);
    g_mov64(c, 0x15u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0x90c108u);
    g_stp64_d(c, 0xe976a8u);
    c->x[8] = (uint32_t)(0x1100000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2a8u);
    g_ldst_s(c, 0x1a81fa8u);
    g_st32_u(c, 0x509u);
    g_ldst_s(c, 0x1a01fa8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_41019d8; }
    g_ld32_u(c, 0xd08u);
    g_ldst_s(c, 0x1a81fa9u);
    g_st32_u(c, 0x928u);
L_41019d8:;
    c->x[8] = (uint64_t)(0ull | 0x600000006ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0x500000000ull);
    g_addi64(c, 0x607a0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x83e2u);
    g_ldst_s(c, 0x1b80fa8u);
    g_addi64(c, 0x487a3u);
    c->x[5] = (uint32_t)(0u | 0x20u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x37f5bu);
    g_stp64_d(c, 0x77f19u);
    c->x[30] = 0x4101a08ull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4101aac; }
    g_ldp64_d(c, 0xe97509u);
    g_lds_u(c, 0x1802d29u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_addi64(c, 0xf108u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2e0u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0x1212au);
    c->x[30] = 0x4101a40ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4101aac; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4101a50ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4101ad0; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4101aa4; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_4101aac; }
    g_ld32_u(c, 0x1109u);
    g_st32_u(c, 0x289u);
    g_ld32_u(c, 0x1508u);
    g_st32_u(c, 0x268u);
    goto L_4101aac;
L_4101aa4:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_4101aac:;
    g_ldp64_d(c, 0x357fddu);
    g_ld64_u(c, 0x43fbu);
    g_ldp64_d(c, 0x317e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_addi64(c, 0xe03ffu);
    return;
L_4101ad0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4101ae8ull; f_42c293c(c);
    TAIL_CALL(f_4101ae8(c));
}
void f_4101ae8(Cpu *c) {
    FN_ENTER(0x4101ae8ull);
L_4101ae8:;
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
    c->x[30] = 0x4101b14ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4583000ull);
    g_mov64(c, 0x13u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0x944108u);
    g_stp64_d(c, 0x37e68u);
    c->x[8] = (uint32_t)(0x100000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x268u);
    g_ld64_u(c, 0xbe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x7e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_4101b54; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x928u);
L_4101b54:;
    c->x[8] = (uint32_t)(0x5u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x407a2u);
    g_addi64(c, 0x287a3u);
    g_ldst_s(c, 0x1d80ba8u);
    c->x[5] = (uint32_t)(0u | 0x20u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xf176d7u);
    c->x[30] = 0x4101b7cull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4101c0c; }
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
    c->x[30] = 0x4101bb4ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4101c0c; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4101bc4ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4101c28; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4101c04; }
    g_ld32_u(c, 0x900u);
    goto L_4101c0c;
L_4101c04:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_4101c0c:;
    g_ldp64_d(c, 0x2d7fddu);
    g_ld64_u(c, 0x43f7u);
    g_ldp64_d(c, 0x297e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x257eb6u);
    g_addi64(c, 0xc03ffu);
    return;
L_4101c28:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4101c40ull; f_42c293c(c);
    TAIL_CALL(f_4101c40(c));
}
void f_4101c40(Cpu *c) {
    FN_ENTER(0x4101c40ull);
L_4101c40:;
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
    c->x[30] = 0x4101c6cull; f_42bf2bc(c);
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
    c->x[30] = 0x4101ca8ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4101d0c; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4101cb8ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_4101d28; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4101d04; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_4101d0c; }
    g_ld32_u(c, 0x1108u);
    g_st32_u(c, 0x268u);
    goto L_4101d0c;
L_4101d04:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_4101d0c:;
    g_ldp64_d(c, 0x297fddu);
    g_ld64_u(c, 0x3bf7u);
    g_ldp64_d(c, 0x257e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217eb6u);
    g_addi64(c, 0xb03ffu);
    return;
L_4101d28:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4101d40ull; f_42c293c(c);
    TAIL_CALL(f_4101d40(c));
}
void f_4101d40(Cpu *c) {
    FN_ENTER(0x4101d40ull);
L_4101d40:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x46cd510ull;
    c->x[8] = (uint64_t)(0x46cd000ull);
    c->x[1] = (uint32_t)(0u | 0x4000u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x5091fu);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x4101d6cull; f_42c701c(c);
    g_ldst_s(c, 0x84e60u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c212c(c));
}
void f_4101d88(Cpu *c) {
    FN_ENTER(0x4101d88ull);
L_4101d88:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x46d1540ull;
    c->x[1] = 0x4101dbcull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4101dacull; f_42c1aac(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c1d5c(c));
}
void f_4101dbc(Cpu *c) {
    FN_ENTER(0x4101dbcull);
L_4101dbc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld32_u(c, 0x3008u);
    g_addsub_is(c, 0x91fu);
    c->x[9] = (uint32_t)(0x2a2u);
    g_csel(c, 0x2133u);
    c->x[30] = 0x4101ddcull; f_42bff9c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2102u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 2));
}
void f_4101df4(Cpu *c) {
    FN_ENTER(0x4101df4ull);
L_4101df4:;
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207fe0u);
    return;
}
void f_4101e04(Cpu *c) {
    FN_ENTER(0x4101e04ull);
L_4101e04:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_4101e0c(Cpu *c) {
    FN_ENTER(0x4101e0cull);
L_4101e0c:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint64_t)((c->x[0] & 0x0ull) | (((c->x[0] & 0xffffffffull) | (ROR64(c->x[1], 32) & 0xffffffff00000000ull)) & 0xffffffffffffffffull));
    return;
}
void f_4101e18(Cpu *c) {
    FN_ENTER(0x4101e18ull);
L_4101e18:;
    g_ld32_u(c, 0x28u);
    g_st32_u(c, 0x1008u);
    g_st8_u(c, 0x181fu);
    return;
}
void f_4101e28(Cpu *c) {
    FN_ENTER(0x4101e28ull);
L_4101e28:;
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x408u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1808u);
    return;
}
void f_4101e3c(Cpu *c) {
    FN_ENTER(0x4101e3cull);
L_4101e3c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0x11c91fu);
    if (COND_NE(c)) { goto L_4101e80; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 9) & 0x1fffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x64u);
    g_addsub_is(c, 0x2691fu);
    if (COND_HI(c)) { goto L_4101e80; }
    c->x[8] = (uint32_t)(0x104u);
    g_st16_u(c, 0x13e8u);
    g_st16_u(c, 0x1fffu);
    g_ldst_s(c, 0xa0bffu);
    c->x[1] = (uint32_t)(0u | 0xcu);
    g_st32_u(c, 0x13e0u);
    goto L_4101ea0;
L_4101e80:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x23ffu);
    g_st16_u(c, 0x17ffu);
    g_st8_u(c, 0x27e8u);
    c->x[1] = (uint32_t)(0x14u);
    g_st8_u(c, 0x37ffu);
    g_st16_u(c, 0x1fffu);
    g_st32_u(c, 0x1be0u);
L_4101ea0:;
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4101eb4ull; f_4101ec0(c);
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4101ec0(Cpu *c) {
    FN_ENTER(0x4101ec0ull);
L_4101ec0:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x1bf7u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x287a0u);
    c->x[1] = (uint32_t)(0u | 0xeu);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x73u);
    c->x[30] = 0x4101efcull; f_42c73ac(c);
    g_st32_u(c, 0x1be0u);
    if ((uint32_t)c->x[0] != 0) { goto L_410207c; }
    g_addi64(c, 0x183e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4101f10ull; f_42bcabc(c);
    g_ldst_s(c, 0x1d81fa1u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x4101f1cull; f_42bc88c(c);
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x4101f28ull; f_42bd1dc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_410206c; }
    g_ld64_u(c, 0xbe0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x2e2u);
    g_mov64(c, 0x2c3u);
    c->x[30] = 0x4101f44ull; f_42c922c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_410206c; }
    g_ldst_s(c, 0x1d81fa0u);
    g_ld64_u(c, 0xbe1u);
    c->x[30] = 0x4101f58ull; f_42ce4ac(c);
    if (c->x[20] == 0) { goto L_4101fb4; }
    if (c->x[19] == 0) { goto L_4101fb4; }
    g_addi64(c, 0x103e0u);
    if (((c->x[21] >> 0) & 1) == 0) { goto L_4101f7c; }
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4101f78ull; f_42bd34c(c);
    goto L_4101fa0;
L_4101f7c:;
    g_mov64(c, 0x261u);
    c->x[30] = 0x4101f84ull; f_42bd1dc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_410206c; }
    g_ld64_u(c, 0xbe0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x4101fa0ull; f_42c922c(c);
L_4101fa0:;
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_410206c; }
    g_ldst_s(c, 0x1d81fa0u);
    g_ld64_u(c, 0xbe1u);
    c->x[30] = 0x4101fb4ull; f_42ce4ac(c);
L_4101fb4:;
    g_ldst_s(c, 0x1d81fa0u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x3e1u);
    g_st8_u(c, 0x3e8u);
    c->x[30] = 0x4101fc8ull; f_42c1e2c(c);
    g_st32_u(c, 0x13e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_410208c; }
    g_ldst_s(c, 0x1d81fa0u);
    c->x[30] = 0x4101fd8ull; f_42bc58c(c);
    g_ldst_s(c, 0x1d81fa0u);
    c->x[30] = 0x4101fe0ull; f_42cb21c(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x1481fu);
    if (COND_HI(c)) { goto L_41020c4; }
    c->x[9] = 0x458397cull;
    c->x[19] = (uint32_t)(0u | 0u);
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x4102004u: goto L_4102004; case 0x4102040u: goto L_4102040; case 0x41020acu: goto L_41020ac; case 0x41020c4u: goto L_41020c4; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_4102004:;
    g_ldst_s(c, 0x1d81fa1u);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x4102010ull; f_42c7f0c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_410203c; }
    g_ld64_u(c, 0xbe0u);
    g_addi64(c, 0x83e2u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_st16_u(c, 0x13ffu);
    c->x[30] = 0x410202cull; f_42be34c(c);
    g_ld64_u(c, 0xbe0u);
    c->x[30] = 0x4102034ull; f_42c22cc(c);
    g_ld8_u(c, 0x27f3u);
    goto L_4102040;
L_410203c:;
    c->x[19] = (uint32_t)(0u | 0u);
L_4102040:;
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x4102048ull; f_42c1dcc(c);
    g_ldst_s(c, 0x1d81fa0u);
    c->x[30] = 0x4102050ull; f_42c8ebc(c);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ld64_u(c, 0x1bf7u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
L_410206c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    goto L_4102098;
L_410207c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x183e4u);
    goto L_4102098;
L_410208c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x103e4u);
L_4102098:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41020acull; f_42c0c6c(c);
L_41020ac:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41020c4ull; f_42c293c(c);
L_41020c4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41020d8ull; f_42bd54c(c);
    TAIL_CALL(f_41020d8(c));
}
void f_41020d8(Cpu *c) {
    FN_ENTER(0x41020d8ull);
L_41020d8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0xbe0u);
    c->x[1] = (uint32_t)(0x14u);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x23ffu);
    g_st8_u(c, 0x27e8u);
    g_st16_u(c, 0x17ffu);
    g_st8_u(c, 0x37ffu);
    g_st8_u(c, 0x3fffu);
    g_st8_u(c, 0x3be8u);
    c->x[30] = 0x410211cull; f_4101ec0(c);
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4102128(Cpu *c) {
    FN_ENTER(0x4102128ull);
L_4102128:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0x13f3u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4102140ull; f_42c061c(c);
    g_addsub_is(c, 0x481fu);
    if (COND_EQ(c)) { goto L_4102190; }
    g_addsub_is(c, 0x281fu);
    if (COND_NE(c)) { goto L_4102200; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x4102158ull; f_42c566c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0x11c91fu);
    if (COND_NE(c)) { goto L_41021bc; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 9) & 0x1fffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x64u);
    g_addsub_is(c, 0x2691fu);
    if (COND_HI(c)) { goto L_41021bc; }
    c->x[8] = (uint32_t)(0x104u);
    g_st16_u(c, 0x13e8u);
    g_st16_u(c, 0x1fffu);
    g_ldst_s(c, 0xa0bffu);
    c->x[1] = (uint32_t)(0u | 0xcu);
    g_st32_u(c, 0x13e0u);
    goto L_41021dc;
L_4102190:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4102198ull; f_42ca84c(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x23ffu);
    g_st16_u(c, 0x17ffu);
    g_st8_u(c, 0x27e8u);
    g_st8_u(c, 0x37ffu);
    g_st8_u(c, 0x3fffu);
    g_st64_u(c, 0xbe0u);
    g_st8_u(c, 0x3be8u);
    goto L_41021d8;
L_41021bc:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x23ffu);
    g_st16_u(c, 0x17ffu);
    g_st8_u(c, 0x27e8u);
    g_st8_u(c, 0x37ffu);
    g_st16_u(c, 0x1fffu);
    g_st32_u(c, 0x1be0u);
L_41021d8:;
    c->x[1] = (uint32_t)(0x14u);
L_41021dc:;
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41021f0ull; f_4101ec0(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    g_addi64(c, 0x403ffu);
    return;
L_4102200:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4102214ull; f_42bd54c(c);
    TAIL_CALL(f_4102214(c));
}
void f_4102214(Cpu *c) {
    FN_ENTER(0x4102214ull);
L_4102214:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x27e8u);
    c->x[8] = (uint32_t)(0xc8a2u);
    c->x[1] = (uint32_t)(0x14u);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x23ffu);
    g_st16_u(c, 0x17ffu);
    g_st8_u(c, 0x37ffu);
    g_st16_u(c, 0x1fffu);
    g_st32_u(c, 0x1be8u);
    c->x[30] = 0x4102258ull; f_4101ec0(c);
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4102264(Cpu *c) {
    FN_ENTER(0x4102264ull);
L_4102264:;
    c->x[1] = (uint32_t)(0x1014u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint32_t)(0u | 0u);
    TAIL_CALL(f_4101ec0(c));
}
void f_4102278(Cpu *c) {
    FN_ENTER(0x4102278ull);
L_4102278:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x28u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1be0u);
    c->x[1] = (uint32_t)(0x14u);
    c->x[3] = (uint32_t)(0x84u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x102u);
    c->x[4] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x23ffu);
    g_st8_u(c, 0x27e9u);
    g_st16_u(c, 0x17ffu);
    g_st16_u(c, 0x1fffu);
    g_st8_u(c, 0x37e9u);
    c->x[30] = 0x41022bcull; f_4101ec0(c);
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x303ffu);
    return;
}
void f_41022c8(Cpu *c) {
    FN_ENTER(0x41022c8ull);
L_41022c8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x41022d4ull; f_42bdeac(c);
    c->x[1] = (uint32_t)(0x1018u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x4ffddu);
    TAIL_CALL(f_4101ec0(c));
}
void f_41022ec(Cpu *c) {
    FN_ENTER(0x41022ecull);
L_41022ec:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0x11c91fu);
    if (COND_NE(c)) { goto L_4102334; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 9) & 0x1fffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x64u);
    g_addsub_is(c, 0x2691fu);
    if (COND_HI(c)) { goto L_4102334; }
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st8_u(c, 0x23e8u);
    g_st8_u(c, 0x3fffu);
    g_ldst_s(c, 0xd07ffu);
    c->x[1] = (uint32_t)(0u | 0xcu);
    g_ldst_s(c, 0x90bffu);
    g_st32_u(c, 0x13e0u);
    goto L_410234c;
L_4102334:;
    g_st16_u(c, 0x13ffu);
    g_st16_u(c, 0x17ffu);
    c->x[1] = (uint32_t)(0x14u);
    g_st8_u(c, 0x37ffu);
    g_st16_u(c, 0x1fffu);
    g_st32_u(c, 0x1be0u);
L_410234c:;
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4102360ull; f_4101ec0(c);
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x303ffu);
    return;
}
void f_410236c(Cpu *c) {
    FN_ENTER(0x410236cull);
L_410236c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_st64_u(c, 0xbe0u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0x14u);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint32_t)(0u | 0u);
    g_st16_u(c, 0x13ffu);
    g_st16_u(c, 0x17ffu);
    g_st8_u(c, 0x37ffu);
    g_st8_u(c, 0x3fffu);
    g_st8_u(c, 0x3be8u);
    c->x[30] = 0x41023acull; f_4101ec0(c);
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x303ffu);
    return;
}
void f_41023b8(Cpu *c) {
    FN_ENTER(0x41023b8ull);
L_41023b8:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(0x103u);
    g_st32_u(c, 0xbe0u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0xcu);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint32_t)(0u | 0u);
    g_st16_u(c, 0x3e8u);
    g_st16_u(c, 0xfffu);
    g_ldst_s(c, 0x20bffu);
    c->x[30] = 0x41023f0ull; f_4101ec0(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_41023fc(Cpu *c) {
    FN_ENTER(0x41023fcull);
L_41023fc:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x28u);
    c->x[9] = (uint32_t)(0x108u);
    g_st32_u(c, 0xbe0u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0xcu);
    c->x[3] = (uint32_t)(0u | 0x20000u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x102u);
    g_st16_u(c, 0x3e9u);
    g_st16_u(c, 0xfffu);
    g_ldst_s(c, 0x20bffu);
    c->x[30] = 0x4102438ull; f_4101ec0(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_4102444(Cpu *c) {
    FN_ENTER(0x4102444ull);
L_4102444:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[9] = (uint32_t)(0x105u);
    g_st16_u(c, 0x13e9u);
    c->x[9] = (uint64_t)(c->x[0] & 0x1ffull);
    c->x[8] = (uint64_t)(ROR64(c->x[0], 9) & 0x7fffffffffffffull);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x7d0129u);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffe00000000000ull) | (((c->x[9] & 0xffffe000ffffffffull) | (ROR64(c->x[8], 32) & 0x1fff00000000ull)) & 0x1fffffffffffull));
    c->x[3] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x57c29u);
    c->x[1] = (uint32_t)(0u | 0x18u);
    c->x[4] = (uint32_t)(0u | 0u);
    g_st16_u(c, 0x1fffu);
    g_ldst_s(c, 0xa0bffu);
    c->x[30] = 0x410248cull; f_4101ec0(c);
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4102498(Cpu *c) {
    FN_ENTER(0x4102498ull);
L_4102498:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint32_t)(0x105u);
    g_stp64_d(c, 0x57c20u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x18u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint32_t)(0u | 0u);
    g_st16_u(c, 0x13e8u);
    g_st16_u(c, 0x1fffu);
    g_ldst_s(c, 0xa0bffu);
    c->x[30] = 0x41024d0ull; f_4101ec0(c);
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x303ffu);
    return;
}
void f_41024dc(Cpu *c) {
    FN_ENTER(0x41024dcull);
L_41024dc:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0xb6u);
    g_mov64(c, 0x95u);
    c->x[30] = 0x4102514ull; f_42c4f7c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4102570; }
    if (c->x[21] == 0) { goto L_4102614; }
    c->x[9] = (uint32_t)(0u | 0x6u);
    g_st16_u(c, 0x289u);
    g_st8_u(c, 0x129fu);
    g_ld64_u(c, 0xfe9u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x352c9u);
    goto L_4102540;
L_4102538:;
    g_st8_u(c, 0x652bu);
    g_addi64(c, 0x2108u);
L_4102540:;
    g_ldst_x(c, 0x1a22abu);
    c->x[9] = (uint64_t)(c->x[20] + c->x[8]);
    if ((uint32_t)c->x[11] == 0) { goto L_4102630; }
    c->x[10] = (uint64_t)(c->x[21] + c->x[8]);
    g_st8_u(c, 0x612bu);
    g_addsub_is(c, 0xffc91fu);
    if (COND_EQ(c)) { goto L_4102564; }
    g_ld8_u(c, 0x54bu);
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_4102538; }
L_4102564:;
    g_addi64(c, 0x1148u);
    g_addi64(c, 0x19129u);
    goto L_4102638;
L_4102570:;
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x43e1u);
    g_mov64(c, 0x2e2u);
    c->x[30] = 0x4102580ull; f_42c793c(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0u);
    if (c->x[21] == 0) { goto L_4102708; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4102708; }
    c->x[8] = (uint32_t)(0u | 0x7u);
    g_st16_u(c, 0x288u);
    g_st8_u(c, 0x129fu);
    g_ld8_u(c, 0x23e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_4102658; }
    g_st8_u(c, 0x6288u);
    g_ld8_u(c, 0x27e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_4102660; }
    g_st8_u(c, 0x6688u);
    g_ld8_u(c, 0x2be8u);
    if ((uint32_t)c->x[8] == 0) { goto L_4102668; }
    g_st8_u(c, 0x6a88u);
    g_ld8_u(c, 0x2fe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_4102670; }
    g_st8_u(c, 0x6e88u);
    g_ld8_u(c, 0x33e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_4102678; }
    g_st8_u(c, 0x7288u);
    g_ld8_u(c, 0x37e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_4102680; }
    g_st8_u(c, 0x7688u);
    g_ld8_u(c, 0x3be8u);
    if ((uint32_t)c->x[8] == 0) { goto L_4102688; }
    g_st8_u(c, 0x7a88u);
    g_ld8_u(c, 0x3fe8u);
    g_st8_u(c, 0x7e9fu);
    if ((uint32_t)c->x[8] == 0) { goto L_4102690; }
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x8108u);
L_4102608:;
    g_ldst_s(c, 0x15109u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_4102608; }
    goto L_4102690;
L_4102614:;
    c->x[8] = (uint32_t)(0x5u);
    g_st8_u(c, 0x129fu);
    g_st16_u(c, 0x288u);
    g_ld64_u(c, 0xfe8u);
    g_stp64_d(c, 0x352c8u);
    c->x[8] = (uint32_t)(0u | 0x18u);
    goto L_4102700;
L_4102630:;
    c->x[8] = (uint64_t)(c->x[21] + c->x[8]);
    g_addi64(c, 0x18129u);
L_4102638:;
    g_st8_u(c, 0x13fu);
    g_ld8_u(c, 0x109u);
    if ((uint32_t)c->x[9] == 0) { goto L_4102650; }
    g_addi64(c, 0x1108u);
L_4102648:;
    g_ldst_s(c, 0x15109u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_4102648; }
L_4102650:;
    c->x[8] = (uint32_t)(0x818u);
    goto L_4102700;
L_4102658:;
    g_addi64(c, 0x18288u);
    goto L_410268c;
L_4102660:;
    g_addi64(c, 0x19288u);
    goto L_410268c;
L_4102668:;
    g_addi64(c, 0x1a288u);
    goto L_410268c;
L_4102670:;
    g_addi64(c, 0x1b288u);
    goto L_410268c;
L_4102678:;
    g_addi64(c, 0x1c288u);
    goto L_410268c;
L_4102680:;
    g_addi64(c, 0x1d288u);
    goto L_410268c;
L_4102688:;
    g_addi64(c, 0x1e288u);
L_410268c:;
    g_st8_u(c, 0x11fu);
L_4102690:;
    g_ld32_u(c, 0x7e9u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0xa96u);
    g_st32_u(c, 0xa89u);
    goto L_41026ac;
L_41026a4:;
    g_st8_u(c, 0x852bu);
    g_addi64(c, 0x2108u);
L_41026ac:;
    g_ldst_x(c, 0x1a22abu);
    c->x[9] = (uint64_t)(c->x[20] + c->x[8]);
    if ((uint32_t)c->x[11] == 0) { goto L_41026dc; }
    c->x[10] = (uint64_t)(c->x[21] + c->x[8]);
    g_st8_u(c, 0x812bu);
    g_addsub_is(c, 0xffc91fu);
    if (COND_EQ(c)) { goto L_41026d0; }
    g_ld8_u(c, 0x54bu);
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_41026a4; }
L_41026d0:;
    g_addi64(c, 0x1148u);
    g_addi64(c, 0x21129u);
    goto L_41026e4;
L_41026dc:;
    c->x[8] = (uint64_t)(c->x[21] + c->x[8]);
    g_addi64(c, 0x20129u);
L_41026e4:;
    g_st8_u(c, 0x13fu);
    g_ld8_u(c, 0x109u);
    if ((uint32_t)c->x[9] == 0) { goto L_41026fc; }
    g_addi64(c, 0x1108u);
L_41026f4:;
    g_ldst_s(c, 0x15109u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_41026f4; }
L_41026fc:;
    c->x[8] = (uint32_t)(0x820u);
L_4102700:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x268u);
L_4102708:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_4102720(Cpu *c) {
    FN_ENTER(0x4102720ull);
L_4102720:;
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint32_t)(0u | 0u);
    TAIL_CALL(f_4101ec0(c));
}
void f_4102730(Cpu *c) {
    FN_ENTER(0x4102730ull);
L_4102730:;
    g_ld32_u(c, 0x8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x1ffu);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 9) & 0x1fffu);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] + 0x7d0u);
    c->x[0] = (uint64_t)((c->x[0] & 0xffffe00000000000ull) | (((c->x[0] & 0xffffe000ffffffffull) | (ROR64(c->x[8], 32) & 0x1fff00000000ull)) & 0x1fffffffffffull));
    return;
}
void f_4102748(Cpu *c) {
    FN_ENTER(0x4102748ull);
L_4102748:;
    TAIL_CALL(f_42cbe1c(c));
}
void f_410274c(Cpu *c) {
    FN_ENTER(0x410274cull);
L_410274c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4102758ull; f_42c848c(c);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4102764(Cpu *c) {
    FN_ENTER(0x4102764ull);
L_4102764:;
    return;
}
void f_4102768(Cpu *c) {
    FN_ENTER(0x4102768ull);
L_4102768:;
    g_st32_u(c, 0x2u);
    g_addsub_is(c, 0x285fu);
    if (COND_LT(c)) { goto L_41027c8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
    g_addsub_is(c, 0x285fu);
    if (COND_NE(c)) { goto L_4102788; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_41027b4;
L_4102788:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[2] - (uint32_t)c->x[8]);
    g_addi64(c, 0x402bu);
    g_addi64(c, 0x800cu);
L_4102798:;
    g_ldst_s(c, 0x1fc196du);
    g_ldst_s(c, 0x1fc098du);
    g_addi64(c, 0x2129u);
    g_ldst_s(c, 0x8596du);
    g_addsub_rs(c, 0x1255fu);
    g_ldst_s(c, 0x8498du);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4102798; }
L_41027b4:;
    if ((uint32_t)c->x[8] == 0) { goto L_41027c8; }
    c->x[8] = (uint64_t)(ROR64(c->x[9], 62) & 0xfffffffffffffffcull);
    c->x[9] = (uint64_t)(c->x[0] + c->x[8]);
    g_ldst_x(c, 0x1b2028u);
    g_st32_u(c, 0x528u);
L_41027c8:;
    return;
}
void f_41027cc(Cpu *c) {
    FN_ENTER(0x41027ccull);
L_41027cc:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st8_u(c, 0x8u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x408u);
    g_st32_u(c, 0x81fu);
    g_st8_u(c, 0x501fu);
    g_st8_u(c, 0x20501fu);
    return;
}
void f_41027ec(Cpu *c) {
    FN_ENTER(0x41027ecull);
L_41027ec:;
    c->x[9] = (uint32_t)(0u | 0x2u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x801u);
    g_st8_u(c, 0x9u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x409u);
    goto L_4102810;
L_4102808:;
    g_st8_u(c, 0x552bu);
    g_addi64(c, 0x2108u);
L_4102810:;
    g_ldst_x(c, 0x1a204bu);
    c->x[9] = (uint64_t)(c->x[0] + c->x[8]);
    if ((uint32_t)c->x[11] == 0) { goto L_4102840; }
    c->x[10] = (uint64_t)(c->x[2] + c->x[8]);
    g_st8_u(c, 0x512bu);
    g_addsub_is(c, 0xffc91fu);
    if (COND_EQ(c)) { goto L_4102834; }
    g_ld8_u(c, 0x54bu);
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_4102808; }
L_4102834:;
    g_addi64(c, 0x1148u);
    g_addi64(c, 0x15129u);
    goto L_4102848;
L_4102840:;
    c->x[8] = (uint64_t)(c->x[2] + c->x[8]);
    g_addi64(c, 0x14129u);
L_4102848:;
    g_st8_u(c, 0x13fu);
    g_ld8_u(c, 0x109u);
    if ((uint32_t)c->x[9] == 0) { goto L_4102860; }
    g_addi64(c, 0x1108u);
L_4102858:;
    g_ldst_s(c, 0x15109u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_4102858; }
L_4102860:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    goto L_4102870;
L_4102868:;
    g_st8_u(c, 0x20552bu);
    g_addi64(c, 0x2108u);
L_4102870:;
    g_ldst_x(c, 0x1a206bu);
    c->x[9] = (uint64_t)(c->x[0] + c->x[8]);
    if ((uint32_t)c->x[11] == 0) { goto L_41028a0; }
    c->x[10] = (uint64_t)(c->x[3] + c->x[8]);
    g_st8_u(c, 0x20512bu);
    g_addsub_is(c, 0xffc91fu);
    if (COND_EQ(c)) { goto L_4102894; }
    g_ld8_u(c, 0x54bu);
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_4102868; }
L_4102894:;
    g_addi64(c, 0x1148u);
    g_addi64(c, 0x815129u);
    goto L_41028a8;
L_41028a0:;
    c->x[8] = (uint64_t)(c->x[3] + c->x[8]);
    g_addi64(c, 0x814129u);
L_41028a8:;
    g_st8_u(c, 0x13fu);
    g_ld8_u(c, 0x109u);
    if ((uint32_t)c->x[9] == 0) { goto L_41028c0; }
    g_addi64(c, 0x1108u);
L_41028b8:;
    g_ldst_s(c, 0x15109u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_41028b8; }
L_41028c0:;
    g_ld8_u(c, 0x88u);
    if ((uint32_t)c->x[8] == 0) { goto L_4102938; }
    g_st8_u(c, 0x3008u);
    g_mov64(c, 0x89u);
    g_ldst_s(c, 0x1d128u);
    if ((uint32_t)c->x[8] == 0) { goto L_4102940; }
    g_st8_u(c, 0x3408u);
    g_mov64(c, 0x89u);
    g_ldst_s(c, 0x2d128u);
    if ((uint32_t)c->x[8] == 0) { goto L_4102948; }
    g_st8_u(c, 0x3808u);
    g_mov64(c, 0x89u);
    g_ldst_s(c, 0x3d128u);
    if ((uint32_t)c->x[8] == 0) { goto L_4102950; }
    g_st8_u(c, 0x3c08u);
    g_mov64(c, 0x89u);
    g_ldst_s(c, 0x4d128u);
    if ((uint32_t)c->x[8] == 0) { goto L_4102958; }
    g_st8_u(c, 0x4008u);
    g_mov64(c, 0x89u);
    g_ldst_s(c, 0x5d128u);
    if ((uint32_t)c->x[8] == 0) { goto L_4102960; }
    g_st8_u(c, 0x4408u);
    g_mov64(c, 0x89u);
    g_ldst_s(c, 0x6d12au);
    if ((uint32_t)c->x[10] == 0) { goto L_4102968; }
    g_addi64(c, 0x7084u);
    g_addi64(c, 0x13008u);
    g_st8_u(c, 0x480au);
    goto L_4102970;
L_4102938:;
    g_addi64(c, 0xc008u);
    goto L_4102970;
L_4102940:;
    g_addi64(c, 0xd008u);
    goto L_410296c;
L_4102948:;
    g_addi64(c, 0xe008u);
    goto L_410296c;
L_4102950:;
    g_addi64(c, 0xf008u);
    goto L_410296c;
L_4102958:;
    g_addi64(c, 0x10008u);
    goto L_410296c;
L_4102960:;
    g_addi64(c, 0x11008u);
    goto L_410296c;
L_4102968:;
    g_addi64(c, 0x12008u);
L_410296c:;
    g_mov64(c, 0x124u);
L_4102970:;
    g_st8_u(c, 0x11fu);
    g_ld8_u(c, 0x88u);
    if ((uint32_t)c->x[8] == 0) { goto L_4102988; }
    g_addi64(c, 0x1088u);
L_4102980:;
    g_ldst_s(c, 0x15109u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_4102980; }
L_4102988:;
    return;
}
void f_410298c(Cpu *c) {
    FN_ENTER(0x410298cull);
L_410298c:;
    g_st32_u(c, 0x801u);
    return;
}
void f_4102994(Cpu *c) {
    FN_ENTER(0x4102994ull);
L_4102994:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    goto L_41029a4;
L_410299c:;
    g_st8_u(c, 0x552bu);
    g_addi64(c, 0x2108u);
L_41029a4:;
    g_ldst_x(c, 0x1a202bu);
    c->x[9] = (uint64_t)(c->x[0] + c->x[8]);
    if ((uint32_t)c->x[11] == 0) { goto L_41029d4; }
    c->x[10] = (uint64_t)(c->x[1] + c->x[8]);
    g_st8_u(c, 0x512bu);
    g_addsub_is(c, 0xffc91fu);
    if (COND_EQ(c)) { goto L_41029c8; }
    g_ld8_u(c, 0x54bu);
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_410299c; }
L_41029c8:;
    g_addi64(c, 0x1148u);
    g_addi64(c, 0x15129u);
    goto L_41029dc;
L_41029d4:;
    c->x[8] = (uint64_t)(c->x[1] + c->x[8]);
    g_addi64(c, 0x14129u);
L_41029dc:;
    g_st8_u(c, 0x13fu);
    g_ld8_u(c, 0x109u);
    if ((uint32_t)c->x[9] == 0) { goto L_41029f4; }
    g_addi64(c, 0x1108u);
L_41029ec:;
    g_ldst_s(c, 0x15109u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_41029ec; }
L_41029f4:;
    return;
}
void f_41029f8(Cpu *c) {
    FN_ENTER(0x41029f8ull);
L_41029f8:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    goto L_4102a08;
L_4102a00:;
    g_st8_u(c, 0x20552bu);
    g_addi64(c, 0x2108u);
L_4102a08:;
    g_ldst_x(c, 0x1a202bu);
    c->x[9] = (uint64_t)(c->x[0] + c->x[8]);
    if ((uint32_t)c->x[11] == 0) { goto L_4102a38; }
    c->x[10] = (uint64_t)(c->x[1] + c->x[8]);
    g_st8_u(c, 0x20512bu);
    g_addsub_is(c, 0xffc91fu);
    if (COND_EQ(c)) { goto L_4102a2c; }
    g_ld8_u(c, 0x54bu);
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_4102a00; }
L_4102a2c:;
    g_addi64(c, 0x1148u);
    g_addi64(c, 0x815129u);
    goto L_4102a40;
L_4102a38:;
    c->x[8] = (uint64_t)(c->x[1] + c->x[8]);
    g_addi64(c, 0x814129u);
L_4102a40:;
    g_st8_u(c, 0x13fu);
    g_ld8_u(c, 0x109u);
    if ((uint32_t)c->x[9] == 0) { goto L_4102a58; }
    g_addi64(c, 0x1108u);
L_4102a50:;
    g_ldst_s(c, 0x15109u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_4102a50; }
L_4102a58:;
    return;
}
void f_4102a5c(Cpu *c) {
    FN_ENTER(0x4102a5cull);
L_4102a5c:;
    g_ld8_u(c, 0x28u);
    if ((uint32_t)c->x[8] == 0) { goto L_4102ad4; }
    g_st8_u(c, 0x3008u);
    g_mov64(c, 0x29u);
    g_ldst_s(c, 0x1d128u);
    if ((uint32_t)c->x[8] == 0) { goto L_4102adc; }
    g_st8_u(c, 0x3408u);
    g_mov64(c, 0x29u);
    g_ldst_s(c, 0x2d128u);
    if ((uint32_t)c->x[8] == 0) { goto L_4102ae4; }
    g_st8_u(c, 0x3808u);
    g_mov64(c, 0x29u);
    g_ldst_s(c, 0x3d128u);
    if ((uint32_t)c->x[8] == 0) { goto L_4102aec; }
    g_st8_u(c, 0x3c08u);
    g_mov64(c, 0x29u);
    g_ldst_s(c, 0x4d128u);
    if ((uint32_t)c->x[8] == 0) { goto L_4102af4; }
    g_st8_u(c, 0x4008u);
    g_mov64(c, 0x29u);
    g_ldst_s(c, 0x5d128u);
    if ((uint32_t)c->x[8] == 0) { goto L_4102afc; }
    g_st8_u(c, 0x4408u);
    g_mov64(c, 0x29u);
    g_ldst_s(c, 0x6d12au);
    if ((uint32_t)c->x[10] == 0) { goto L_4102b04; }
    g_addi64(c, 0x7021u);
    g_addi64(c, 0x13008u);
    g_st8_u(c, 0x480au);
    goto L_4102b0c;
L_4102ad4:;
    g_addi64(c, 0xc008u);
    goto L_4102b0c;
L_4102adc:;
    g_addi64(c, 0xd008u);
    goto L_4102b08;
L_4102ae4:;
    g_addi64(c, 0xe008u);
    goto L_4102b08;
L_4102aec:;
    g_addi64(c, 0xf008u);
    goto L_4102b08;
L_4102af4:;
    g_addi64(c, 0x10008u);
    goto L_4102b08;
L_4102afc:;
    g_addi64(c, 0x11008u);
    goto L_4102b08;
L_4102b04:;
    g_addi64(c, 0x12008u);
L_4102b08:;
    g_mov64(c, 0x121u);
L_4102b0c:;
    g_st8_u(c, 0x11fu);
    g_ld8_u(c, 0x28u);
    if ((uint32_t)c->x[8] == 0) { goto L_4102b24; }
    g_addi64(c, 0x1028u);
L_4102b1c:;
    g_ldst_s(c, 0x15109u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_4102b1c; }
L_4102b24:;
    return;
}
void f_4102b28(Cpu *c) {
    FN_ENTER(0x4102b28ull);
L_4102b28:;
    g_ld32_u(c, 0x800u);
    return;
}
void f_4102b30(Cpu *c) {
    FN_ENTER(0x4102b30ull);
L_4102b30:;
    g_addi64(c, 0x14000u);
    return;
}
void f_4102b38(Cpu *c) {
    FN_ENTER(0x4102b38ull);
L_4102b38:;
    g_addi64(c, 0x814000u);
    return;
}
void f_4102b40(Cpu *c) {
    FN_ENTER(0x4102b40ull);
L_4102b40:;
    g_ldst_s(c, 0xc1c00u);
    return;
}
void f_4102b48(Cpu *c) {
    FN_ENTER(0x4102b48ull);
L_4102b48:;
    g_st32_u(c, 0x1fu);
    return;
}
void f_4102b50(Cpu *c) {
    FN_ENTER(0x4102b50ull);
L_4102b50:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x8u);
    g_ld32_u(c, 0x28u);
    g_st32_u(c, 0x408u);
    return;
}
void f_4102b64(Cpu *c) {
    FN_ENTER(0x4102b64ull);
L_4102b64:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x8u);
    g_ld64_u(c, 0x28u);
    g_ldst_s(c, 0x40c08u);
    return;
}
void f_4102b78(Cpu *c) {
    FN_ENTER(0x4102b78ull);
L_4102b78:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x8u);
    g_ld32_u(c, 0x28u);
    g_st32_u(c, 0x408u);
    return;
}
void f_4102b8c(Cpu *c) {
    FN_ENTER(0x4102b8cull);
L_4102b8c:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x8u);
    g_ld64_u(c, 0x28u);
    g_ldst_s(c, 0x40c08u);
    return;
}
void f_4102ba0(Cpu *c) {
    FN_ENTER(0x4102ba0ull);
L_4102ba0:;
    g_ld32_u(c, 0x400u);
    return;
}
void f_4102ba8(Cpu *c) {
    FN_ENTER(0x4102ba8ull);
L_4102ba8:;
    g_ldst_s(c, 0x41c00u);
    return;
}
void f_4102bb0(Cpu *c) {
    FN_ENTER(0x4102bb0ull);
L_4102bb0:;
    g_ld32_u(c, 0x0u);
    return;
}
void f_4102bb8(Cpu *c) {
    FN_ENTER(0x4102bb8ull);
L_4102bb8:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0xc1fu);
    g_ldst_s(c, 0x2081fu);
    g_st8_u(c, 0x8u);
    g_st8_u(c, 0x41fu);
    g_st64_u(c, 0x41fu);
    g_st8_u(c, 0x601fu);
    g_st8_u(c, 0x20601fu);
    g_st8_u(c, 0x401fu);
    return;
}
void f_4102be0(Cpu *c) {
    FN_ENTER(0x4102be0ull);
L_4102be0:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0xc1fu);
    g_ldst_s(c, 0x2081fu);
    g_st8_u(c, 0x9u);
    g_st8_u(c, 0x41fu);
    g_st64_u(c, 0x401u);
    goto L_4102c08;
L_4102c00:;
    g_st8_u(c, 0x652bu);
    g_addi64(c, 0x2108u);
L_4102c08:;
    g_ldst_x(c, 0x1a204bu);
    c->x[9] = (uint64_t)(c->x[0] + c->x[8]);
    if ((uint32_t)c->x[11] == 0) { goto L_4102c38; }
    c->x[10] = (uint64_t)(c->x[2] + c->x[8]);
    g_st8_u(c, 0x612bu);
    g_addsub_is(c, 0xffc91fu);
    if (COND_EQ(c)) { goto L_4102c2c; }
    g_ld8_u(c, 0x54bu);
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_4102c00; }
L_4102c2c:;
    g_addi64(c, 0x1148u);
    g_addi64(c, 0x19129u);
    goto L_4102c40;
L_4102c38:;
    c->x[8] = (uint64_t)(c->x[2] + c->x[8]);
    g_addi64(c, 0x18129u);
L_4102c40:;
    g_st8_u(c, 0x13fu);
    g_ld8_u(c, 0x109u);
    if ((uint32_t)c->x[9] == 0) { goto L_4102c58; }
    g_addi64(c, 0x1108u);
L_4102c50:;
    g_ldst_s(c, 0x15109u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_4102c50; }
L_4102c58:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    goto L_4102c68;
L_4102c60:;
    g_st8_u(c, 0x20652bu);
    g_addi64(c, 0x2108u);
L_4102c68:;
    g_ldst_x(c, 0x1a206bu);
    c->x[9] = (uint64_t)(c->x[0] + c->x[8]);
    if ((uint32_t)c->x[11] == 0) { goto L_4102c98; }
    c->x[10] = (uint64_t)(c->x[3] + c->x[8]);
    g_st8_u(c, 0x20612bu);
    g_addsub_is(c, 0xffc91fu);
    if (COND_EQ(c)) { goto L_4102c8c; }
    g_ld8_u(c, 0x54bu);
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_4102c60; }
L_4102c8c:;
    g_addi64(c, 0x1148u);
    g_addi64(c, 0x819129u);
    goto L_4102ca0;
L_4102c98:;
    c->x[8] = (uint64_t)(c->x[3] + c->x[8]);
    g_addi64(c, 0x818129u);
L_4102ca0:;
    g_st8_u(c, 0x13fu);
    g_ld8_u(c, 0x109u);
    if ((uint32_t)c->x[9] == 0) { goto L_4102cb8; }
    g_addi64(c, 0x1108u);
L_4102cb0:;
    g_ldst_s(c, 0x15109u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_4102cb0; }
L_4102cb8:;
    g_ld8_u(c, 0x88u);
    if ((uint32_t)c->x[8] == 0) { goto L_4102d30; }
    g_st8_u(c, 0x4008u);
    g_mov64(c, 0x89u);
    g_ldst_s(c, 0x1d128u);
    if ((uint32_t)c->x[8] == 0) { goto L_4102d38; }
    g_st8_u(c, 0x4408u);
    g_mov64(c, 0x89u);
    g_ldst_s(c, 0x2d128u);
    if ((uint32_t)c->x[8] == 0) { goto L_4102d40; }
    g_st8_u(c, 0x4808u);
    g_mov64(c, 0x89u);
    g_ldst_s(c, 0x3d128u);
    if ((uint32_t)c->x[8] == 0) { goto L_4102d48; }
    g_st8_u(c, 0x4c08u);
    g_mov64(c, 0x89u);
    g_ldst_s(c, 0x4d128u);
    if ((uint32_t)c->x[8] == 0) { goto L_4102d50; }
    g_st8_u(c, 0x5008u);
    g_mov64(c, 0x89u);
    g_ldst_s(c, 0x5d128u);
    if ((uint32_t)c->x[8] == 0) { goto L_4102d58; }
    g_st8_u(c, 0x5408u);
    g_mov64(c, 0x89u);
    g_ldst_s(c, 0x6d12au);
    if ((uint32_t)c->x[10] == 0) { goto L_4102d60; }
    g_addi64(c, 0x7084u);
    g_addi64(c, 0x17008u);
    g_st8_u(c, 0x580au);
    goto L_4102d68;
L_4102d30:;
    g_addi64(c, 0x10008u);
    goto L_4102d68;
L_4102d38:;
    g_addi64(c, 0x11008u);
    goto L_4102d64;
L_4102d40:;
    g_addi64(c, 0x12008u);
    goto L_4102d64;
L_4102d48:;
    g_addi64(c, 0x13008u);
    goto L_4102d64;
L_4102d50:;
    g_addi64(c, 0x14008u);
    goto L_4102d64;
L_4102d58:;
    g_addi64(c, 0x15008u);
    goto L_4102d64;
L_4102d60:;
    g_addi64(c, 0x16008u);
L_4102d64:;
    g_mov64(c, 0x124u);
L_4102d68:;
    g_st8_u(c, 0x11fu);
    g_ld8_u(c, 0x88u);
    if ((uint32_t)c->x[8] == 0) { goto L_4102d80; }
    g_addi64(c, 0x1088u);
L_4102d78:;
    g_ldst_s(c, 0x15109u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_4102d78; }
L_4102d80:;
    return;
}
void f_4102d84(Cpu *c) {
    FN_ENTER(0x4102d84ull);
L_4102d84:;
    g_st64_u(c, 0x401u);
    return;
}
void f_4102d8c(Cpu *c) {
    FN_ENTER(0x4102d8cull);
L_4102d8c:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    goto L_4102d9c;
L_4102d94:;
    g_st8_u(c, 0x652bu);
    g_addi64(c, 0x2108u);
L_4102d9c:;
    g_ldst_x(c, 0x1a202bu);
    c->x[9] = (uint64_t)(c->x[0] + c->x[8]);
    if ((uint32_t)c->x[11] == 0) { goto L_4102dcc; }
    c->x[10] = (uint64_t)(c->x[1] + c->x[8]);
    g_st8_u(c, 0x612bu);
    g_addsub_is(c, 0xffc91fu);
    if (COND_EQ(c)) { goto L_4102dc0; }
    g_ld8_u(c, 0x54bu);
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_4102d94; }
L_4102dc0:;
    g_addi64(c, 0x1148u);
    g_addi64(c, 0x19129u);
    goto L_4102dd4;
L_4102dcc:;
    c->x[8] = (uint64_t)(c->x[1] + c->x[8]);
    g_addi64(c, 0x18129u);
L_4102dd4:;
    g_st8_u(c, 0x13fu);
    g_ld8_u(c, 0x109u);
    if ((uint32_t)c->x[9] == 0) { goto L_4102dec; }
    g_addi64(c, 0x1108u);
L_4102de4:;
    g_ldst_s(c, 0x15109u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_4102de4; }
L_4102dec:;
    return;
}
void f_4102df0(Cpu *c) {
    FN_ENTER(0x4102df0ull);
L_4102df0:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    goto L_4102e00;
L_4102df8:;
    g_st8_u(c, 0x20652bu);
    g_addi64(c, 0x2108u);
L_4102e00:;
    g_ldst_x(c, 0x1a202bu);
    c->x[9] = (uint64_t)(c->x[0] + c->x[8]);
    if ((uint32_t)c->x[11] == 0) { goto L_4102e30; }
    c->x[10] = (uint64_t)(c->x[1] + c->x[8]);
    g_st8_u(c, 0x20612bu);
    g_addsub_is(c, 0xffc91fu);
    if (COND_EQ(c)) { goto L_4102e24; }
    g_ld8_u(c, 0x54bu);
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_4102df8; }
L_4102e24:;
    g_addi64(c, 0x1148u);
    g_addi64(c, 0x819129u);
    goto L_4102e38;
L_4102e30:;
    c->x[8] = (uint64_t)(c->x[1] + c->x[8]);
    g_addi64(c, 0x818129u);
L_4102e38:;
    g_st8_u(c, 0x13fu);
    g_ld8_u(c, 0x109u);
    if ((uint32_t)c->x[9] == 0) { goto L_4102e50; }
    g_addi64(c, 0x1108u);
L_4102e48:;
    g_ldst_s(c, 0x15109u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_4102e48; }
L_4102e50:;
    return;
}
void f_4102e54(Cpu *c) {
    FN_ENTER(0x4102e54ull);
L_4102e54:;
    g_ld8_u(c, 0x28u);
    if ((uint32_t)c->x[8] == 0) { goto L_4102ecc; }
    g_st8_u(c, 0x4008u);
    g_mov64(c, 0x29u);
    g_ldst_s(c, 0x1d128u);
    if ((uint32_t)c->x[8] == 0) { goto L_4102ed4; }
    g_st8_u(c, 0x4408u);
    g_mov64(c, 0x29u);
    g_ldst_s(c, 0x2d128u);
    if ((uint32_t)c->x[8] == 0) { goto L_4102edc; }
    g_st8_u(c, 0x4808u);
    g_mov64(c, 0x29u);
    g_ldst_s(c, 0x3d128u);
    if ((uint32_t)c->x[8] == 0) { goto L_4102ee4; }
    g_st8_u(c, 0x4c08u);
    g_mov64(c, 0x29u);
    g_ldst_s(c, 0x4d128u);
    if ((uint32_t)c->x[8] == 0) { goto L_4102eec; }
    g_st8_u(c, 0x5008u);
    g_mov64(c, 0x29u);
    g_ldst_s(c, 0x5d128u);
    if ((uint32_t)c->x[8] == 0) { goto L_4102ef4; }
    g_st8_u(c, 0x5408u);
    g_mov64(c, 0x29u);
    g_ldst_s(c, 0x6d12au);
    if ((uint32_t)c->x[10] == 0) { goto L_4102efc; }
    g_addi64(c, 0x7021u);
    g_addi64(c, 0x17008u);
    g_st8_u(c, 0x580au);
    goto L_4102f04;
L_4102ecc:;
    g_addi64(c, 0x10008u);
    goto L_4102f04;
L_4102ed4:;
    g_addi64(c, 0x11008u);
    goto L_4102f00;
L_4102edc:;
    g_addi64(c, 0x12008u);
    goto L_4102f00;
L_4102ee4:;
    g_addi64(c, 0x13008u);
    goto L_4102f00;
L_4102eec:;
    g_addi64(c, 0x14008u);
    goto L_4102f00;
L_4102ef4:;
    g_addi64(c, 0x15008u);
    goto L_4102f00;
L_4102efc:;
    g_addi64(c, 0x16008u);
L_4102f00:;
    g_mov64(c, 0x121u);
L_4102f04:;
    g_st8_u(c, 0x11fu);
    g_ld8_u(c, 0x28u);
    if ((uint32_t)c->x[8] == 0) { goto L_4102f1c; }
    g_addi64(c, 0x1028u);
L_4102f14:;
    g_ldst_s(c, 0x15109u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_4102f14; }
L_4102f1c:;
    return;
}
void f_4102f20(Cpu *c) {
    FN_ENTER(0x4102f20ull);
L_4102f20:;
    g_ld64_u(c, 0x400u);
    return;
}
void f_4102f28(Cpu *c) {
    FN_ENTER(0x4102f28ull);
L_4102f28:;
    g_addi64(c, 0x18000u);
    return;
}
void f_4102f30(Cpu *c) {
    FN_ENTER(0x4102f30ull);
L_4102f30:;
    g_addi64(c, 0x818000u);
    return;
}
void f_4102f38(Cpu *c) {
    FN_ENTER(0x4102f38ull);
L_4102f38:;
    g_ld64_u(c, 0x800u);
    return;
}
void f_4102f40(Cpu *c) {
    FN_ENTER(0x4102f40ull);
L_4102f40:;
    return;
}
void f_4102f44(Cpu *c) {
    FN_ENTER(0x4102f44ull);
L_4102f44:;
    g_mov64(c, 0x48u);
    c->x[2] = 0x45839a8ull;
    c->x[4] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_42c15cc(c));
}
void f_4102f5c(Cpu *c) {
    FN_ENTER(0x4102f5cull);
L_4102f5c:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x49u);
    c->x[2] = 0x45839b2ull;
    g_mov64(c, 0x123u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_42c15cc(c));
}
void f_4102f78(Cpu *c) {
    FN_ENTER(0x4102f78ull);
L_4102f78:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    c->x[1] = (uint32_t)(0x2du);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4102fa0ull; f_42cc69c(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[21]);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[20]);
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_4102fec; }
    if (COND_EQ(c)) { goto L_4102fe4; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x3e8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
L_4102fc8:;
    g_ld8_u(c, 0x2aau);
    if ((uint32_t)c->x[10] == 0) { goto L_4102fe8; }
    g_addi64(c, 0x12b5u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_ldst_s(c, 0x1410au);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_4102fc8; }
    goto L_4102fe8;
L_4102fe4:;
    g_addi64(c, 0x3e8u);
L_4102fe8:;
    g_st8_u(c, 0x11fu);
L_4102fec:;
    g_ld8_u(c, 0x2a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_4103000; }
    g_addi64(c, 0x12a8u);
L_4102ff8:;
    g_ldst_s(c, 0x15109u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_4102ff8; }
L_4103000:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x4103008ull; f_42cc29c(c);
    g_st32_u(c, 0x260u);
    g_addi64(c, 0x1280u);
    c->x[30] = 0x4103014ull; f_42cc29c(c);
    g_st32_u(c, 0x660u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_410302c(Cpu *c) {
    FN_ENTER(0x410302cull);
L_410302c:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[22] = (uint32_t)(0x2du);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x40u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4103058ull; f_42cc69c(c);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x12f4u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x410306cull; f_42cc69c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[23]);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_41030a0; }
    if (COND_EQ(c)) { goto L_410309c; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
L_4103084:;
    g_ld8_u(c, 0x289u);
    if ((uint32_t)c->x[9] == 0) { goto L_410309c; }
    g_addi64(c, 0x1294u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ldst_s(c, 0x142a9u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_4103084; }
L_410309c:;
    g_st8_u(c, 0x2bfu);
L_41030a0:;
    g_ld8_u(c, 0x288u);
    if ((uint32_t)c->x[8] == 0) { goto L_41030b4; }
    g_addi64(c, 0x1288u);
L_41030ac:;
    g_ldst_s(c, 0x15109u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_41030ac; }
L_41030b4:;
    g_addi64(c, 0x1000u);
    c->x[30] = 0x41030bcull; f_42cc29c(c);
    g_st32_u(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_41030d4(Cpu *c) {
    FN_ENTER(0x41030d4ull);
L_41030d4:;
    g_ld8_u(c, 0x8u);
    g_addsub_is(c, 0x6491fu);
    if (COND_NE(c)) { goto L_41030ec; }
    g_ld8_u(c, 0x408u);
    c->x[9] = (uint32_t)(0x2du);
    goto L_41030f0;
L_41030ec:;
    c->x[9] = (uint32_t)(0x32u);
L_41030f0:;
    (void)(subs32(c, (uint32_t)c->x[8], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[9]))));
    g_csel(c, 0x20ffe0u);
    return;
}
void f_41030fc(Cpu *c) {
    FN_ENTER(0x41030fcull);
L_41030fc:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2a0u);
    hle_strlen(c);
    g_addsub_is(c, 0x1cc1fu);
    if (COND_HI(c)) { goto L_4103230; }
    c->x[1] = (uint32_t)(0x2du);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4103134ull; f_42cc69c(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_4103230; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[21]);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[20]);
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_4103184; }
    if (COND_EQ(c)) { goto L_410317c; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x3e8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
L_4103160:;
    g_ld8_u(c, 0x2aau);
    if ((uint32_t)c->x[10] == 0) { goto L_4103180; }
    g_addi64(c, 0x12b5u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_ldst_s(c, 0x1410au);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_4103160; }
    goto L_4103180;
L_410317c:;
    g_addi64(c, 0x3e8u);
L_4103180:;
    g_st8_u(c, 0x11fu);
L_4103184:;
    g_ld8_u(c, 0x2a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_4103198; }
    g_addi64(c, 0x12a8u);
L_4103190:;
    g_ldst_s(c, 0x15109u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_4103190; }
L_4103198:;
    g_addi64(c, 0x3e0u);
    hle_strlen(c);
    if (c->x[0] == 0) { goto L_4103234; }
    g_addi64(c, 0x1294u);
    g_mov64(c, 0x280u);
    hle_strlen(c);
    if (c->x[0] == 0) { goto L_4103234; }
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x3f5u);
    hle_strlen(c);
    if (c->x[0] == 0) { goto L_41031e4; }
    c->x[8] = (uint64_t)(0ull | 0ull);
L_41031c8:;
    g_ldst_x(c, 0x1a22a9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x30u);
    g_addsub_is(c, 0x1493fu);
    if (COND_CS(c)) { goto L_4103230; }
    g_addi64(c, 0x1108u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41031c8; }
L_41031e4:;
    g_mov64(c, 0x280u);
    hle_strlen(c);
    if (c->x[0] == 0) { goto L_4103210; }
    c->x[8] = (uint64_t)(0ull | 0ull);
L_41031f4:;
    g_ldst_x(c, 0x1a2289u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x30u);
    g_addsub_is(c, 0x1493fu);
    if (COND_CS(c)) { goto L_4103230; }
    g_addi64(c, 0x1108u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41031f4; }
L_4103210:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x4103218ull; f_42cc29c(c);
    g_st32_u(c, 0x260u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4103224ull; f_42cc29c(c);
    g_st32_u(c, 0x660u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_4103234;
L_4103230:;
    c->x[0] = (uint32_t)(0u | 0u);
L_4103234:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_4103248(Cpu *c) {
    FN_ENTER(0x4103248ull);
L_4103248:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x34u);
    hle_strlen(c);
    g_addsub_is(c, 0x1cc1fu);
    if (COND_LS(c)) { goto L_4103280; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_410333c;
L_4103280:;
    g_ld8_u(c, 0x2a8u);
    g_addsub_is(c, 0x6491fu);
    if (COND_NE(c)) { goto L_4103338; }
    g_ld8_u(c, 0x6a8u);
    g_addsub_is(c, 0x5a91fu);
    if (COND_NE(c)) { goto L_4103338; }
    c->x[1] = (uint32_t)(0x2du);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41032a4ull; f_42cc69c(c);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_4103338; }
    g_addi64(c, 0x12f6u);
    c->x[1] = (uint32_t)(0x2du);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x41032bcull; f_42cc69c(c);
    g_mov64(c, 0x18u);
    if (c->x[24] == 0) { goto L_4103338; }
    g_addi64(c, 0x1315u);
    g_mov64(c, 0x2a0u);
    hle_strlen(c);
    if (c->x[0] == 0) { goto L_410333c; }
    g_mov64(c, 0x2a0u);
    hle_strlen(c);
    if (c->x[0] == 0) { goto L_4103300; }
    c->x[8] = (uint64_t)(0ull | 0ull);
L_41032e4:;
    g_ldst_x(c, 0x1a22a9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x30u);
    g_addsub_is(c, 0x1493fu);
    if (COND_CS(c)) { goto L_4103338; }
    g_addi64(c, 0x1108u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_41032e4; }
L_4103300:;
    c->x[8] = (uint32_t)((uint32_t)c->x[24] - (uint32_t)c->x[23]);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_4103358; }
    if (COND_EQ(c)) { goto L_4103350; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    g_mov64(c, 0x268u);
L_410331c:;
    g_ld8_u(c, 0x2cau);
    if ((uint32_t)c->x[10] == 0) { goto L_4103354; }
    g_addi64(c, 0x12d6u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_ldst_s(c, 0x1410au);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_410331c; }
    goto L_4103354;
L_4103338:;
    c->x[0] = (uint32_t)(0u | 0u);
L_410333c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
L_4103350:;
    g_mov64(c, 0x268u);
L_4103354:;
    g_st8_u(c, 0x11fu);
L_4103358:;
    g_ld8_u(c, 0x2c8u);
    if ((uint32_t)c->x[8] == 0) { goto L_410336c; }
    g_addi64(c, 0x12c8u);
L_4103364:;
    g_ldst_s(c, 0x15109u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_4103364; }
L_410336c:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4103374ull; f_42cc29c(c);
    g_st32_u(c, 0x280u);
    g_mov64(c, 0x260u);
    hle_strlen(c);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x207fe0u);
    __asm__ volatile("" ::: "memory"); goto L_410333c;
}
void f_410338c(Cpu *c) {
    FN_ENTER(0x410338cull);
L_410338c:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[2] = (uint64_t)(0x4583000ull);
    c->x[3] = (uint64_t)(0x4583000ull);
    g_addi64(c, 0x9bc042u);
    g_addi64(c, 0x9c5063u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_42c15cc(c));
}
void f_41033a8(Cpu *c) {
    FN_ENTER(0x41033a8ull);
L_41033a8:;
    g_mov64(c, 0x48u);
    c->x[2] = (uint64_t)(0x4583000ull);
    c->x[3] = (uint64_t)(0x4583000ull);
    g_addi64(c, 0x9c9042u);
    c->x[5] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_addi64(c, 0x9c5063u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_42c15cc(c));
}
void f_41033c8(Cpu *c) {
    FN_ENTER(0x41033c8ull);
L_41033c8:;
    g_mov64(c, 0x48u);
    c->x[2] = (uint64_t)(0x4583000ull);
    c->x[3] = (uint64_t)(0x4583000ull);
    g_addi64(c, 0x9d7042u);
    c->x[5] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_addi64(c, 0x9c5063u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_42c15cc(c));
}
void f_41033e8(Cpu *c) {
    FN_ENTER(0x41033e8ull);
L_41033e8:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x48u);
    c->x[9] = (uint32_t)((uint32_t)c->x[4] & 0xffu);
    g_st64_u(c, 0x7e3u);
    g_addsub_is(c, 0x893fu);
    if (COND_CS(c)) { goto L_4103444; }
    c->x[9] = 0x46988b0ull;
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[4] >> 7) & 1)) & 0xffffffffffffff00ull) | (c->x[4] & 0xffull));
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ldst_x(c, 0x5ba927u);
    c->x[2] = (uint64_t)(0x4583000ull);
    c->x[3] = (uint64_t)(0x4583000ull);
    c->x[5] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_addi64(c, 0x9ec042u);
    g_addi64(c, 0x9c5063u);
    g_addi64(c, 0x83e6u);
    c->x[30] = 0x4103438ull; f_42c15cc(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_4103444:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4103458ull; f_42bd54c(c);
    TAIL_CALL(f_4103458(c));
}
void f_4103458(Cpu *c) {
    FN_ENTER(0x4103458ull);
L_4103458:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x8u);
    c->x[2] = (uint64_t)(0x4583000ull);
    c->x[3] = (uint64_t)(0x4583000ull);
    c->x[5] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_addi64(c, 0x9c9042u);
    g_addi64(c, 0x9c5063u);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[30] = 0x410348cull; f_42c15cc(c);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x103e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x410349cull; f_42c44bc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_41034b4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3fffffu);
    g_addsub_is(c, 0x40491fu);
    if (COND_NE(c)) { goto L_41034cc; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_41034c0;
L_41034b4:;
    g_ld64_u(c, 0x7e0u);
    c->x[30] = 0x41034bcull; f_42c87cc(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
L_41034c0:;
    g_ldp64_d(c, 0xd7fddu);
    g_addi64(c, 0x403ffu);
    return;
L_41034cc:;
    g_st32_u(c, 0x3e0u);
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41034f0ull; f_42c0c6c(c);
    TAIL_CALL(f_41034f0(c));
}
void f_41034f0(Cpu *c) {
    FN_ENTER(0x41034f0ull);
L_41034f0:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint64_t)(0x4583000ull);
    c->x[3] = (uint64_t)(0x4583000ull);
    g_addi64(c, 0x9bc042u);
    g_addi64(c, 0x9c5063u);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[30] = 0x4103520ull; f_42c15cc(c);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x103e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4103530ull; f_42c44bc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4103548; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3fffffu);
    g_addsub_is(c, 0x40491fu);
    if (COND_NE(c)) { goto L_4103560; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_4103554;
L_4103548:;
    g_ld64_u(c, 0x7e0u);
    c->x[30] = 0x4103550ull; f_42c87cc(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
L_4103554:;
    g_ldp64_d(c, 0xd7fddu);
    g_addi64(c, 0x403ffu);
    return;
L_4103560:;
    g_st32_u(c, 0x3e0u);
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4103584ull; f_42c0c6c(c);
    TAIL_CALL(f_4103584(c));
}
void f_4103584(Cpu *c) {
    FN_ENTER(0x4103584ull);
L_4103584:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint64_t)(0x4583000ull);
    c->x[3] = (uint64_t)(0x4583000ull);
    g_addi64(c, 0x9c9042u);
    g_addi64(c, 0x9c5063u);
    c->x[5] = (uint32_t)(0x270fu);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[30] = 0x41035b8ull; f_42c15cc(c);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x103e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x41035c8ull; f_42c44bc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_41035e0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3fffffu);
    g_addsub_is(c, 0x40491fu);
    if (COND_NE(c)) { goto L_41035f8; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_41035ec;
L_41035e0:;
    g_ld64_u(c, 0x7e0u);
    c->x[30] = 0x41035e8ull; f_42c87cc(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
L_41035ec:;
    g_ldp64_d(c, 0xd7fddu);
    g_addi64(c, 0x403ffu);
    return;
L_41035f8:;
    g_st32_u(c, 0x3e0u);
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x410361cull; f_42c0c6c(c);
    TAIL_CALL(f_410361c(c));
}
void f_410361c(Cpu *c) {
    FN_ENTER(0x410361cull);
L_410361c:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x1bf5u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x68u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[9] = (uint32_t)((uint32_t)c->x[5] & 0xffu);
    g_ldst_s(c, 0x1e80fa4u);
    g_addsub_is(c, 0x893fu);
    if (COND_CS(c)) { goto L_4103728; }
    c->x[10] = 0x46988b0ull;
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[5] >> 7) & 1)) & 0xffffffffffffff00ull) | (c->x[5] & 0xffull));
    g_ldst_x(c, 0x5bad47u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[2] = (uint64_t)(0x4583000ull);
    c->x[3] = (uint64_t)(0x4583000ull);
    g_addi64(c, 0x9ec042u);
    g_addi64(c, 0x9c5063u);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    g_addi64(c, 0x187a6u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[30] = 0x410368cull; f_42c15cc(c);
    g_addi64(c, 0x187a0u);
    g_addi64(c, 0x103e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x410369cull; f_42c6a1c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_41036b8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3fffffu);
    g_addsub_is(c, 0x40491fu);
    if (COND_NE(c)) { goto L_4103764; }
    g_st32_u(c, 0x29fu);
    g_st16_u(c, 0x27fu);
    goto L_4103710;
L_41036b8:;
    g_ldst_s(c, 0x1e81fa1u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x41036c4ull; f_42c505c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4103754; }
    g_ld64_u(c, 0x7e3u);
    if (((c->x[3] >> 0) & 1) != 0) { goto L_410373c; }
    c->x[8] = (uint64_t)(ROR64(c->x[3], 1) & 0x7fffffffffffffffull);
    g_st32_u(c, 0x288u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[3] >> 32) & 1)) & 0xffffffff00000000ull) | (ROR64(c->x[3], 1) & 0xffffffffull));
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CS(c)) { goto L_410373c; }
    g_ldst_s(c, 0x1e81fa0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x262u);
    c->x[30] = 0x41036f8ull; f_42cccfc(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4103754; }
    g_lds_u(c, 0x1800288u);
    g_ldst_x(c, 0x58a27fu);
    g_ldst_s(c, 0x1e81fa0u);
    c->x[30] = 0x4103710ull; f_42cc0ec(c);
L_4103710:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x1bf5u);
    g_ldp64_d(c, 0x117e74u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x603ffu);
    return;
L_4103728:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x410373cull; f_42bd54c(c);
L_410373c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4103754ull; f_42c293c(c);
L_4103754:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    goto L_4103774;
L_4103764:;
    g_st32_u(c, 0xbe0u);
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
L_4103774:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4103788ull; f_42c0c6c(c);
    TAIL_CALL(f_4103788(c));
}
void f_4103788(Cpu *c) {
    FN_ENTER(0x4103788ull);
L_4103788:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x1bf3u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint64_t)(0x4583000ull);
    c->x[1] = (uint64_t)(0x100000000000000ull);
    g_addi64(c, 0x9c5000u);
    c->x[1] = (uint64_t)((c->x[1] & 0xffffffffffff0000ull) | 0x801ull);
    c->x[30] = 0x41037b0ull; f_42c5d3c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4103818; }
    c->x[2] = (uint64_t)(0x4583000ull);
    c->x[3] = 0x45839c5ull;
    g_addi64(c, 0xa00042u);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x41037d0ull; f_42c15cc(c);
    g_addi64(c, 0x87a0u);
    g_addi64(c, 0x103e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x41037e0ull; f_42c6a1c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4103828; }
    g_ldst_s(c, 0x1f81fa0u);
    c->x[3] = (uint32_t)(0u | 0x4u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x262u);
    c->x[30] = 0x41037fcull; f_42cccfc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4103828; }
    g_ldst_s(c, 0x1f81fa0u);
    c->x[30] = 0x410380cull; f_42cc0ec(c);
    c->x[0] = 0x45839c5ull;
    c->x[30] = 0x4103818ull; f_42c4a6c(c);
L_4103818:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x1bf3u);
    g_addi64(c, 0x503ffu);
    return;
L_4103828:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4103848ull; f_42c0c6c(c);
    TAIL_CALL(f_4103848(c));
}
void f_4103848(Cpu *c) {
    FN_ENTER(0x4103848ull);
L_4103848:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[0] = (uint64_t)(0x4583000ull);
    c->x[1] = (uint64_t)(0x100000000000000ull);
    g_addi64(c, 0x9c5000u);
    c->x[1] = (uint64_t)((c->x[1] & 0xffffffffffff0000ull) | 0x801ull);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x55u);
    c->x[30] = 0x4103880ull; f_42c5d3c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_410388c; }
    g_st16_u(c, 0x27fu);
    goto L_4103914;
L_410388c:;
    c->x[2] = (uint64_t)(0x4583000ull);
    c->x[3] = 0x45839c5ull;
    g_addi64(c, 0xa11042u);
    g_addi64(c, 0x203e0u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x2c4u);
    g_mov64(c, 0x2a5u);
    c->x[30] = 0x41038b0ull; f_42c15cc(c);
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x203e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x41038c0ull; f_42c6a1c(c);
    g_st32_u(c, 0x13e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4103928; }
    g_ld64_u(c, 0xfe1u);
    g_addi64(c, 0x103e0u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x263u);
    g_mov64(c, 0x284u);
    c->x[30] = 0x41038e0ull; f_42c420c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4103938; }
    g_ld64_u(c, 0xbe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_addi64(c, 0x1689u);
    g_addsub_rs(c, 0x1a13fu);
    g_csel(c, 0x9a128u);
    g_ldst_x(c, 0x58a27fu);
    g_ld64_u(c, 0xfe0u);
    c->x[30] = 0x4103908ull; f_42cc0ec(c);
    c->x[0] = 0x45839c5ull;
    c->x[30] = 0x4103914ull; f_42c4a6c(c);
L_4103914:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
L_4103928:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x103e4u);
    goto L_4103944;
L_4103938:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
L_4103944:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4103958ull; f_42c0c6c(c);
    TAIL_CALL(f_4103958(c));
}
void f_4103958(Cpu *c) {
    FN_ENTER(0x4103958ull);
L_4103958:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0x479u);
    g_ld8_u(c, 0x289u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x33u);
    if ((uint32_t)c->x[9] == 0) { goto L_4103b7c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0x479u);
L_4103990:;
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - 0x30u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    g_addsub_is(c, 0x1495fu);
    if (COND_CC(c)) { goto L_41039cc; }
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - 0x61u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    g_addsub_is(c, 0x3495fu);
    if (COND_CC(c)) { goto L_41039cc; }
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0xffu);
    g_addsub_is(c, 0xbe95fu);
    if (COND_EQ(c)) { goto L_41039cc; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x41u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffu);
    g_addsub_is(c, 0x3293fu);
    if (COND_HI(c)) { goto L_4103b7c; }
L_41039cc:;
    g_ldst_x(c, 0x1a2289u);
    g_addi64(c, 0x1108u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_4103990; }
    c->x[0] = (uint32_t)(0x479u);
    g_addsub_is(c, 0x2d1fu);
    if (COND_EQ(c)) { goto L_4103b7c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x41039ecull; f_42ce13c(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0x479u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4103b7c; }
    if ((uint32_t)c->x[22] == 0) { goto L_4103a30; }
    c->x[8] = (uint64_t)(0ull | 0ull);
L_4103a00:;
    g_ldst_x(c, 0x1a2289u);
    if ((uint32_t)c->x[9] == 0) { goto L_4103a14; }
    g_addi64(c, 0x1108u);
    g_addsub_rs(c, 0x122dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4103a00; }
L_4103a14:;
    c->x[9] = (uint64_t)(0ull | 0ull);
L_4103a18:;
    g_ldst_x(c, 0x1a266au);
    if ((uint32_t)c->x[10] == 0) { goto L_4103a38; }
    g_addi64(c, 0x1129u);
    g_addsub_rs(c, 0x126dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4103a18; }
    goto L_4103a38;
L_4103a30:;
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0u);
L_4103a38:;
    c->x[0] = (uint32_t)(0x479u);
    g_addsub_rs(c, 0x1591fu);
    if (COND_GE(c)) { goto L_4103b7c; }
    g_addsub_rs(c, 0x1593fu);
    if (COND_GE(c)) { goto L_4103b7c; }
    if (c->x[22] == 0) { goto L_4103b3c; }
    c->x[10] = (uint32_t)(0x479u);
    c->x[11] = (uint32_t)(0x1c79u);
L_4103a58:;
    if ((uint32_t)c->x[22] == 0) { goto L_4103a78; }
    c->x[12] = (uint64_t)(0ull | 0ull);
L_4103a60:;
    g_ldst_x(c, 0x1a32adu);
    if ((uint32_t)c->x[13] == 0) { goto L_4103a7c; }
    g_addi64(c, 0x118cu);
    g_addsub_rs(c, 0x132dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4103a60; }
    goto L_4103a7c;
L_4103a78:;
    c->x[12] = (uint32_t)(0u | 0u);
L_4103a7c:;
    g_addsub_rs(c, 0x1599fu);
    g_mov64(c, 0x140u);
    if (COND_GE(c)) { goto L_4103b7c; }
    if ((uint32_t)c->x[12] == 0) { goto L_4103b3c; }
    g_addsub_rs(c, 0x1311fu);
    if (COND_NE(c)) { goto L_4103ae0; }
    if (((c->x[22] >> 31) & 1) != 0) { goto L_4103b90; }
    g_mov64(c, 0x160u);
    if ((uint32_t)c->x[22] == 0) { goto L_4103b7c; }
    c->x[13] = (uint32_t)(0u - (uint32_t)c->x[22]);
    g_mov64(c, 0x2aeu);
    g_mov64(c, 0x28fu);
L_4103aac:;
    g_ld8_u(c, 0x1f0u);
    g_ld8_u(c, 0x1d1u);
    g_addsub_is(c, 0xa1fu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[16], (uint32_t)c->x[17]); else c->nzcv = 0x0ull;
    if (COND_NE(c)) { goto L_4103ad4; }
    g_addi64(c, 0x11ceu);
    g_addi64(c, 0x11efu);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + 0x1u);
    c->x[17] = (uint32_t)(0u | (uint32_t)c->x[16]);
    if ((uint32_t)c->x[13] != 0) { __asm__ volatile("" ::: "memory"); goto L_4103aac; }
L_4103ad4:;
    g_addsub_rs(c, 0x1461fu);
    g_mov64(c, 0x160u);
    if (COND_EQ(c)) { goto L_4103b7c; }
L_4103ae0:;
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + 0x1u);
    c->x[13] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[12] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[12] & 0xffffffffull));
    c->x[12] = (uint64_t)(c->x[22] - c->x[13]);
    g_mov64(c, 0x140u);
    if (c->x[12] == 0) { goto L_4103b7c; }
    c->x[13] = (uint64_t)(c->x[21] + c->x[13]);
    if ((uint32_t)c->x[12] == 0) { goto L_4103b18; }
    c->x[14] = (uint64_t)(0ull | 0ull);
L_4103b00:;
    g_ldst_x(c, 0x1a39afu);
    if ((uint32_t)c->x[15] == 0) { goto L_4103b1c; }
    g_addi64(c, 0x11ceu);
    g_addsub_rs(c, 0x1399fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4103b00; }
    goto L_4103b1c;
L_4103b18:;
    c->x[14] = (uint32_t)(0u | 0u);
L_4103b1c:;
    g_addsub_rs(c, 0x131dfu);
    g_mov64(c, 0x140u);
    if (COND_GE(c)) { goto L_4103b7c; }
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + 0x1u);
    c->x[14] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[14] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[14] & 0xffffffffull));
    c->x[21] = (uint64_t)(c->x[13] + c->x[14]);
    c->x[22] = (uint64_t)(c->x[12] - c->x[14]);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_4103a58; }
L_4103b3c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[23] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[23] + (uint32_t)c->x[8]);
    c->x[0] = (uint32_t)(0x1879u);
    g_addsub_rs(c, 0x1593fu);
    if (COND_GT(c)) { goto L_4103b7c; }
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2c2u);
    hle_memcpy(c);
    c->x[0] = (uint64_t)(c->x[21] + c->x[22]);
    c->x[2] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[23] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[23] & 0xffffffffull));
    g_mov64(c, 0x261u);
    hle_memcpy(c);
    c->x[0] = (uint64_t)(0ull | 0ull);
L_4103b7c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_4103b90:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4103ba8ull; f_42c293c(c);
    TAIL_CALL(f_4103ba8(c));
}
void f_4103ba8(Cpu *c) {
    FN_ENTER(0x4103ba8ull);
L_4103ba8:;
    g_ld8_u(c, 0xau);
    g_mov64(c, 0x9u);
    if ((uint32_t)c->x[10] == 0) { goto L_4103c00; }
    g_mov64(c, 0x9u);
L_4103bb8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[10] - 0x30u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0x1491fu);
    if (COND_CC(c)) { goto L_4103bf8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[10] - 0x61u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0x3491fu);
    if (COND_CC(c)) { goto L_4103bf8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    g_addsub_is(c, 0xbe91fu);
    if (COND_EQ(c)) { goto L_4103bf8; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x41u);
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    g_addsub_is(c, 0x3295fu);
    if (COND_HI(c)) { goto L_4103c08; }
L_4103bf8:;
    g_ldst_s(c, 0x1d12au);
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_4103bb8; }
L_4103c00:;
    g_addsub_rs(c, 0x1813fu);
    g_csel(c, 0x207fe8u);
L_4103c08:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_4103c10(Cpu *c) {
    FN_ENTER(0x4103c10ull);
L_4103c10:;
    TAIL_CALL(f_42ce13c(c));
}
void f_4103c14(Cpu *c) {
    FN_ENTER(0x4103c14ull);
L_4103c14:;
    if ((uint32_t)c->x[2] == 0) { goto L_4103d24; }
    c->x[9] = (uint64_t)(0ull | 0ull);
L_4103c1c:;
    g_ldst_x(c, 0x1a2408u);
    if ((uint32_t)c->x[8] == 0) { goto L_4103c30; }
    g_addi64(c, 0x1129u);
    g_addsub_rs(c, 0x1245fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4103c1c; }
L_4103c30:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addsub_rs(c, 0x1093fu);
    if (COND_GE(c)) { goto L_4103d44; }
    if ((uint32_t)c->x[9] == 0) { goto L_4103d44; }
    if (c->x[2] == 0) { goto L_4103d44; }
L_4103c44:;
    if ((uint32_t)c->x[2] == 0) { goto L_4103d30; }
    c->x[10] = (uint64_t)(0ull | 0ull);
L_4103c4c:;
    g_ldst_x(c, 0x1a2828u);
    if ((uint32_t)c->x[8] == 0) { goto L_4103c60; }
    g_addi64(c, 0x114au);
    g_addsub_rs(c, 0x1285fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4103c4c; }
L_4103c60:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addsub_rs(c, 0x1095fu);
    if (COND_GE(c)) { goto L_4103d44; }
    if ((uint32_t)c->x[10] == 0) { goto L_4103d44; }
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4103cbc; }
    if (((c->x[2] >> 31) & 1) != 0) { goto L_4103d58; }
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[2]);
    g_mov64(c, 0x2bu);
    g_mov64(c, 0xcu);
L_4103c88:;
    g_ld8_u(c, 0x18du);
    g_ld8_u(c, 0x16eu);
    g_addsub_is(c, 0x9bfu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[13], (uint32_t)c->x[14]); else c->nzcv = 0x0ull;
    if (COND_NE(c)) { goto L_4103cb0; }
    g_addi64(c, 0x116bu);
    g_addi64(c, 0x118cu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[14] = (uint32_t)(0u | (uint32_t)c->x[13]);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_4103c88; }
L_4103cb0:;
    g_addsub_rs(c, 0x139bfu);
    g_csel(c, 0x20ffebu);
    goto L_4103cc0;
L_4103cbc:;
    c->x[11] = (uint32_t)(0u | 0u);
L_4103cc0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    c->x[8] = (uint64_t)(c->x[1] + c->x[10]);
    c->x[10] = (uint64_t)(c->x[2] - c->x[10]);
    if (c->x[10] == 0) { goto L_4103d3c; }
    if (((c->x[11] >> 0) & 1) != 0) { goto L_4103d3c; }
    if ((uint32_t)c->x[10] == 0) { goto L_4103cf8; }
    c->x[11] = (uint64_t)(0ull | 0ull);
L_4103ce0:;
    g_ldst_x(c, 0x1a2d0cu);
    if ((uint32_t)c->x[12] == 0) { goto L_4103cfc; }
    g_addi64(c, 0x116bu);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4103ce0; }
    goto L_4103cfc;
L_4103cf8:;
    c->x[11] = (uint32_t)(0u | 0u);
L_4103cfc:;
    g_addsub_rs(c, 0x1297fu);
    if (COND_GE(c)) { goto L_4103d4c; }
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[11] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[11] & 0xffffffffull));
    c->x[1] = (uint64_t)(c->x[8] + c->x[11]);
    c->x[2] = (uint64_t)(c->x[10] - c->x[11]);
    if (c->x[2] != 0) { __asm__ volatile("" ::: "memory"); goto L_4103c44; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x100u);
    return;
L_4103d24:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x100u);
    return;
L_4103d30:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x100u);
    return;
L_4103d3c:;
    g_addsub_is(c, 0xd5fu);
    g_csel(c, 0x823e8u);
L_4103d44:;
    g_mov64(c, 0x100u);
    return;
L_4103d4c:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x100u);
    return;
L_4103d58:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4103d78ull; f_42c293c(c);
    TAIL_CALL(f_4103d78(c));
}
void f_4103d78(Cpu *c) {
    FN_ENTER(0x4103d78ull);
L_4103d78:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x13u);
    c->x[24] = (uint64_t)(0ull | 0ull);
    c->x[20] = (uint32_t)(0x479u);
L_4103da4:;
    if (c->x[4] == 0) { goto L_4103f0c; }
    if ((uint32_t)c->x[4] == 0) { goto L_4103dc8; }
    c->x[10] = (uint64_t)(0ull | 0ull);
L_4103db0:;
    g_ldst_x(c, 0x1a2868u);
    if ((uint32_t)c->x[8] == 0) { goto L_4103dcc; }
    g_addi64(c, 0x114au);
    g_addsub_rs(c, 0x1289fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4103db0; }
    goto L_4103dcc;
L_4103dc8:;
    c->x[10] = (uint32_t)(0u | 0u);
L_4103dcc:;
    g_addsub_rs(c, 0x1115fu);
    if (COND_GE(c)) { goto L_4103f14; }
    if ((uint32_t)c->x[10] == 0) { goto L_4103f0c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_is(c, 0x2f1fu);
    if (COND_LT(c)) { goto L_4103e44; }
    g_addsub_is(c, 0x215fu);
    if (COND_LT(c)) { goto L_4103f30; }
    if ((uint32_t)c->x[8] == 0) { goto L_4103f14; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[10]);
L_4103df8:;
    c->x[11] = (uint64_t)(ROR64(c->x[9], 60) & 0xfffffffffffffff0ull);
    g_ldst_x(c, 0x1baecbu);
    c->x[12] = (uint32_t)(0u | (uint32_t)c->x[10]);
    g_mov64(c, 0x6du);
L_4103e08:;
    g_ld8_u(c, 0x16eu);
    g_ld8_u(c, 0x1afu);
    g_addsub_is(c, 0x9dfu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[14], (uint32_t)c->x[15]); else c->nzcv = 0x0ull;
    if (COND_NE(c)) { goto L_4103e30; }
    g_addi64(c, 0x11adu);
    g_addi64(c, 0x116bu);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + 0x1u);
    c->x[15] = (uint32_t)(0u | (uint32_t)c->x[14]);
    if ((uint32_t)c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_4103e08; }
L_4103e30:;
    g_addsub_rs(c, 0x13ddfu);
    if (COND_EQ(c)) { goto L_4103f14; }
    g_addi64(c, 0x1129u);
    g_addsub_rs(c, 0x1e13fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_4103df8; }
L_4103e44:;
    c->x[9] = (uint64_t)(c->x[22] + (c->x[24] << 4));
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    c->x[23] = (uint64_t)(c->x[3] + c->x[8]);
    c->x[25] = (uint64_t)(c->x[4] - c->x[8]);
    g_stp64_d(c, 0x126e3u);
    if (c->x[25] == 0) { goto L_4103f14; }
    g_ld8_u(c, 0x69u);
    if ((uint32_t)c->x[9] == 0) { goto L_4103f14; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x106au);
L_4103e6c:;
    c->x[11] = (uint32_t)((uint32_t)c->x[9] - 0x30u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0xffu);
    g_addsub_is(c, 0x1497fu);
    if (COND_CC(c)) { goto L_4103ea8; }
    c->x[11] = (uint32_t)((uint32_t)c->x[9] - 0x61u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0xffu);
    g_addsub_is(c, 0x3497fu);
    if (COND_CC(c)) { goto L_4103ea8; }
    c->x[11] = (uint32_t)((uint32_t)c->x[9] & 0xffu);
    g_addsub_is(c, 0xbe97fu);
    if (COND_EQ(c)) { goto L_4103ea8; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x41u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffu);
    g_addsub_is(c, 0x3293fu);
    if (COND_HI(c)) { goto L_4103f14; }
L_4103ea8:;
    g_ldst_x(c, 0x1a2149u);
    g_addi64(c, 0x1108u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_4103e6c; }
    if (c->x[8] == 0) { goto L_4103f14; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x4103ec0ull; f_42ce13c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4103f14; }
    if ((uint32_t)c->x[25] == 0) { goto L_4103ee4; }
    c->x[8] = (uint64_t)(0ull | 0ull);
L_4103ecc:;
    g_ldst_x(c, 0x1a22e9u);
    if ((uint32_t)c->x[9] == 0) { goto L_4103ee8; }
    g_addi64(c, 0x1108u);
    g_addsub_rs(c, 0x1233fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4103ecc; }
    goto L_4103ee8;
L_4103ee4:;
    c->x[8] = (uint32_t)(0u | 0u);
L_4103ee8:;
    g_addsub_rs(c, 0x1651fu);
    if (COND_GE(c)) { goto L_4103f14; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    c->x[3] = (uint64_t)(c->x[23] + c->x[8]);
    c->x[4] = (uint64_t)(c->x[25] - c->x[8]);
    g_addi64(c, 0x1318u);
    g_addsub_rs(c, 0x1571fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4103da4; }
L_4103f0c:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x278u);
L_4103f14:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_4103f30:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4103f48ull; f_42c293c(c);
    TAIL_CALL(f_4103f48(c));
}
void f_4103f48(Cpu *c) {
    FN_ENTER(0x4103f48ull);
L_4103f48:;
    g_ld8_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_4103f94; }
    g_ld8_u(c, 0x409u);
    if ((uint32_t)c->x[9] == 0) { goto L_4103f9c; }
    g_ld8_u(c, 0x809u);
    if ((uint32_t)c->x[9] == 0) { goto L_4103fa4; }
    g_ld8_u(c, 0xc09u);
    if ((uint32_t)c->x[9] == 0) { goto L_4103fac; }
    g_ld8_u(c, 0x1009u);
    if ((uint32_t)c->x[9] == 0) { goto L_4103fb4; }
    g_ld8_u(c, 0x1409u);
    if ((uint32_t)c->x[9] == 0) { goto L_4103fbc; }
    g_ld8_u(c, 0x1809u);
    if ((uint32_t)c->x[9] == 0) { goto L_4103fc4; }
    g_ld8_u(c, 0x1c09u);
    g_addsub_is(c, 0x93fu);
    c->x[9] = (uint32_t)(0u | 0x7u);
    g_csel(c, 0x202529u);
    goto L_4103fc8;
L_4103f94:;
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_4103fc8;
L_4103f9c:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    goto L_4103fc8;
L_4103fa4:;
    c->x[9] = (uint32_t)(0u | 0x2u);
    goto L_4103fc8;
L_4103fac:;
    c->x[9] = (uint32_t)(0u | 0x3u);
    goto L_4103fc8;
L_4103fb4:;
    c->x[9] = (uint32_t)(0u | 0x4u);
    goto L_4103fc8;
L_4103fbc:;
    c->x[9] = (uint32_t)(0x5u);
    goto L_4103fc8;
L_4103fc4:;
    c->x[9] = (uint32_t)(0u | 0x6u);
L_4103fc8:;
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0xfu);
    if ((uint32_t)c->x[10] == 0) { goto L_4104030; }
    g_addsub_is(c, 0x1095fu);
    if (COND_EQ(c)) { goto L_41040fc; }
    g_ld8_u(c, 0x80bu);
    c->x[10] = (uint32_t)(0xdfu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[10]);
    c->x[12] = (uint32_t)(0u | 0x2u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x41u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0x5a97fu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[11], 0x0u); else c->nzcv = 0x40000000ull;
    g_csel(c, 0x20318bu);
    g_addsub_is(c, 0x3291fu);
    if (COND_HI(c)) { goto L_41040fc; }
    c->x[8] = (uint32_t)(0u | 0x1u);
L_4104008:;
    g_addsub_rs(c, 0x1ad1fu);
    if (COND_GE(c)) { goto L_410403c; }
    g_ldst_x(c, 0x1a200cu);
    g_addi64(c, 0x1108u);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)c->x[10]);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - 0x41u);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] & 0xffu);
    g_addsub_is(c, 0x3499fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4104008; }
    goto L_41040fc;
L_4104030:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_410403c:;
    g_ldst_x(c, 0x1a2c08u);
    if ((uint32_t)c->x[8] == 0) { goto L_41040b8; }
    g_addsub_is(c, 0x5a91fu);
    if (COND_NE(c)) { goto L_41040fc; }
    g_addi64(c, 0x116cu);
    g_ldst_x(c, 0x1a3008u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[10]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x41u);
    c->x[13] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[12]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0x3291fu);
    if (COND_HI(c)) { goto L_41040c4; }
    g_addsub_is(c, 0x89bfu);
    if (COND_EQ(c)) { goto L_4104080; }
    c->x[8] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x49bfu);
    if (COND_NE(c)) { goto L_4104100; }
L_4104080:;
    g_addsub_rs(c, 0x1313fu);
    if (COND_LS(c)) { goto L_4104108; }
    g_addi64(c, 0x116bu);
L_410408c:;
    g_ldst_x(c, 0x1a2c08u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[10]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x41u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0x3491fu);
    if (COND_CS(c)) { goto L_41040fc; }
    g_addi64(c, 0x116bu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addsub_rs(c, 0x1257fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_410408c; }
    goto L_4104100;
L_41040b8:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_41040c4:;
    g_addsub_is(c, 0x69bfu);
    if (COND_NE(c)) { goto L_41040fc; }
    g_addsub_rs(c, 0x1313fu);
    if (COND_LS(c)) { goto L_4104114; }
    g_addi64(c, 0x116au);
L_41040d8:;
    g_ldst_x(c, 0x1a2808u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x30u);
    g_addsub_is(c, 0x1491fu);
    if (COND_CS(c)) { goto L_41040fc; }
    g_addi64(c, 0x114au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addsub_rs(c, 0x1255fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_41040d8; }
    goto L_4104100;
L_41040fc:;
    c->x[8] = (uint32_t)(0u | 0u);
L_4104100:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_4104108:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_4104114:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_4104120(Cpu *c) {
    FN_ENTER(0x4104120ull);
L_4104120:;
    g_ldst_s(c, 0x40c1fu);
    g_st32_u(c, 0xc1fu);
    return;
}
void f_410412c(Cpu *c) {
    FN_ENTER(0x410412cull);
L_410412c:;
    g_ldst_s(c, 0x40c1fu);
    g_st32_u(c, 0xc1fu);
    return;
}
void f_4104138(Cpu *c) {
    FN_ENTER(0x4104138ull);
L_4104138:;
    g_lds_u(c, 0x1800809u);
    g_addsub_is(c, 0xd3fu);
    c->x[10] = (uint32_t)((uint32_t)c->x[1] & 0xffu);
    g_csel(c, 0x20ffe8u);
    if ((uint32_t)c->x[10] == 0) { goto L_4104218; }
    if ((uint32_t)c->x[9] == 0) { goto L_4104168; }
    c->x[8] = (uint32_t)((uint32_t)c->x[10] & 0xc0u);
    g_addsub_is(c, 0x10091fu);
    if (COND_EQ(c)) { goto L_41041a8; }
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_4104168:;
    if (((c->x[10] >> 7) & 1) == 0) { goto L_4104208; }
    c->x[8] = (uint32_t)((uint32_t)c->x[10] & 0xe0u);
    g_addsub_is(c, 0x18091fu);
    if (COND_NE(c)) { goto L_4104180; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    goto L_41041a4;
L_4104180:;
    c->x[8] = (uint32_t)((uint32_t)c->x[10] & 0xf0u);
    g_addsub_is(c, 0x1c091fu);
    if (COND_NE(c)) { goto L_4104194; }
    c->x[8] = (uint32_t)(0u | 0x3u);
    goto L_41041a4;
L_4104194:;
    c->x[8] = (uint32_t)((uint32_t)c->x[10] & 0xf8u);
    g_addsub_is(c, 0x1e091fu);
    if (COND_NE(c)) { goto L_4104220; }
    c->x[8] = (uint32_t)(0u | 0x4u);
L_41041a4:;
    g_st32_u(c, 0xc08u);
L_41041a8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_st32_u(c, 0x808u);
    g_ldst_x(c, 0x182401u);
    g_ldp32_d(c, 0x50128u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_4104214; }
    g_addsub_is(c, 0x891fu);
    if (COND_EQ(c)) { goto L_41041e8; }
    g_addsub_is(c, 0x691fu);
    if (COND_EQ(c)) { goto L_41041f4; }
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_4104204; }
    g_ld8_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x1eu);
    if ((uint32_t)c->x[8] != 0) { goto L_4104204; }
    goto L_4104218;
L_41041e8:;
    g_ld16_u(c, 0x8u);
    c->x[9] = (uint32_t)(0x3007u);
    goto L_41041fc;
L_41041f4:;
    g_ld16_u(c, 0x8u);
    c->x[9] = (uint32_t)(0x200fu);
L_41041fc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    if ((uint32_t)c->x[8] == 0) { goto L_4104218; }
L_4104204:;
    g_st32_u(c, 0x81fu);
L_4104208:;
    g_ld32_u(c, 0x408u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x408u);
L_4104214:;
    c->x[8] = (uint32_t)(0u | 0x1u);
L_4104218:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_4104220:;
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_410422c(Cpu *c) {
    FN_ENTER(0x410422cull);
L_410422c:;
    g_ld32_u(c, 0x808u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_410423c(Cpu *c) {
    FN_ENTER(0x410423cull);
L_410423c:;
    g_ld32_u(c, 0x400u);
    return;
}
void f_4104244(Cpu *c) {
    FN_ENTER(0x4104244ull);
L_4104244:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x101u);
    TAIL_CALL(f_42bc90c(c));
}
void f_4104254(Cpu *c) {
    FN_ENTER(0x4104254ull);
L_4104254:;
    g_addi64(c, 0x107ffu);
    g_ldst_s(c, 0x40fffu);
    g_st32_u(c, 0xfffu);
    g_ld8_u(c, 0x31u);
    if ((uint32_t)c->x[17] == 0) { goto L_410437c; }
    c->x[16] = (uint32_t)(0u | 0u);
    c->x[15] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x1028u);
    c->x[9] = (uint32_t)(0u | 0x2u);
    c->x[10] = (uint32_t)(0u | 0x3u);
    c->x[11] = (uint32_t)(0u | 0x4u);
    g_addi64(c, 0x3ecu);
    c->x[13] = (uint32_t)(0x3007u);
    c->x[14] = (uint32_t)(0x200fu);
    goto L_41042b8;
L_4104290:;
    c->x[16] = (uint32_t)((uint32_t)c->x[18] & 0xf0u);
    g_addsub_is(c, 0x1c0a1fu);
    if (COND_NE(c)) { goto L_41042a4; }
    g_st32_u(c, 0xfeau);
    goto L_41042cc;
L_41042a4:;
    c->x[16] = (uint32_t)((uint32_t)c->x[18] & 0xf8u);
    g_addsub_is(c, 0x1e0a1fu);
    if (COND_NE(c)) { goto L_41043c4; }
    g_st32_u(c, 0xfebu);
    goto L_41042cc;
L_41042b8:;
    c->x[18] = (uint32_t)((uint32_t)c->x[17] & 0xffu);
    if ((uint32_t)c->x[15] == 0) { goto L_4104310; }
    c->x[16] = (uint32_t)((uint32_t)c->x[18] & 0xc0u);
    g_addsub_is(c, 0x100a1fu);
    if (COND_NE(c)) { goto L_4104394; }
L_41042cc:;
    c->x[16] = (uint32_t)((uint32_t)c->x[15] + 0x1u);
    g_st32_u(c, 0xbf0u);
    g_ldst_x(c, 0x303d91u);
    g_ldp32_d(c, 0x57df0u);
    g_addsub_rs(c, 0x13e1fu);
    c->x[15] = (uint32_t)(0u | (uint32_t)c->x[16]);
    if (COND_NE(c)) { goto L_4104364; }
    g_addsub_is(c, 0x8a1fu);
    if (COND_EQ(c)) { goto L_4104330; }
    g_addsub_is(c, 0x6a1fu);
    if (COND_EQ(c)) { goto L_4104340; }
    g_addsub_is(c, 0x4a1fu);
    if (COND_NE(c)) { goto L_410434c; }
    g_ld8_u(c, 0x3efu);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] & 0x1eu);
    if ((uint32_t)c->x[15] != 0) { goto L_410434c; }
    goto L_41043a0;
L_4104310:;
    if (((c->x[18] >> 7) & 1) != 0) { goto L_410431c; }
    c->x[15] = (uint32_t)(0u | 0u);
    goto L_4104358;
L_410431c:;
    c->x[16] = (uint32_t)((uint32_t)c->x[18] & 0xe0u);
    g_addsub_is(c, 0x180a1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4104290; }
    g_st32_u(c, 0xfe9u);
    __asm__ volatile("" ::: "memory"); goto L_41042cc;
L_4104330:;
    g_ld16_u(c, 0x3efu);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] & (uint32_t)c->x[13]);
    if ((uint32_t)c->x[15] != 0) { goto L_410434c; }
    goto L_41043ac;
L_4104340:;
    g_ld16_u(c, 0x3efu);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] & (uint32_t)c->x[14]);
    if ((uint32_t)c->x[15] == 0) { goto L_41043b8; }
L_410434c:;
    c->x[16] = (uint32_t)(0u | 0u);
    c->x[15] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0xbffu);
L_4104358:;
    g_ld32_u(c, 0x7f1u);
    c->x[17] = (uint32_t)((uint32_t)c->x[17] + 0x1u);
    g_st32_u(c, 0x7f1u);
L_4104364:;
    g_ldst_s(c, 0x15111u);
    if ((uint32_t)c->x[17] != 0) { __asm__ volatile("" ::: "memory"); goto L_41042b8; }
    if ((uint32_t)c->x[16] == 0) { goto L_410437c; }
    c->x[0] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x103ffu);
    return;
L_410437c:;
    if (c->x[0] == 0) { goto L_4104388; }
    g_ld32_u(c, 0x7e8u);
    g_st32_u(c, 0x8u);
L_4104388:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x103ffu);
    return;
L_4104394:;
    c->x[0] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x103ffu);
    return;
L_41043a0:;
    c->x[0] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x103ffu);
    return;
L_41043ac:;
    c->x[0] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x103ffu);
    return;
L_41043b8:;
    c->x[0] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x103ffu);
    return;
L_41043c4:;
    c->x[0] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x103ffu);
    return;
}
void f_41043d0(Cpu *c) {
    FN_ENTER(0x41043d0ull);
L_41043d0:;
    g_mov64(c, 0x28u);
    g_mov64(c, 0x9u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x102u);
    TAIL_CALL(f_42c1cec(c));
}
void f_41043e8(Cpu *c) {
    FN_ENTER(0x41043e8ull);
L_41043e8:;
    g_addi64(c, 0x107ffu);
    g_ldst_s(c, 0x40fffu);
    g_st32_u(c, 0xfffu);
    if (c->x[2] == 0) { goto L_4104534; }
    g_ld8_u(c, 0x28u);
    if ((uint32_t)c->x[8] == 0) { goto L_4104534; }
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
    goto L_4104458;
L_4104430:;
    c->x[17] = (uint32_t)((uint32_t)c->x[1] & 0xf0u);
    g_addsub_is(c, 0x1c0a3fu);
    if (COND_NE(c)) { goto L_4104444; }
    g_st32_u(c, 0xfecu);
    goto L_4104470;
L_4104444:;
    c->x[17] = (uint32_t)((uint32_t)c->x[1] & 0xf8u);
    g_addsub_is(c, 0x1e0a3fu);
    if (COND_NE(c)) { goto L_4104550; }
    g_st32_u(c, 0xfedu);
    goto L_4104470;
L_4104458:;
    c->x[1] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[1] == 0) { goto L_41044b4; }
    if ((uint32_t)c->x[18] == 0) { goto L_41044c0; }
    c->x[17] = (uint32_t)((uint32_t)c->x[1] & 0xc0u);
    g_addsub_is(c, 0x100a3fu);
    if (COND_NE(c)) { goto L_4104550; }
L_4104470:;
    c->x[17] = (uint32_t)((uint32_t)c->x[18] + 0x1u);
    g_st32_u(c, 0xbf1u);
    g_ldst_x(c, 0x3049c8u);
    g_ldp32_d(c, 0x57d11u);
    g_addsub_rs(c, 0x1223fu);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[17]);
    if (COND_NE(c)) { goto L_4104514; }
    g_addsub_is(c, 0x8a3fu);
    if (COND_EQ(c)) { goto L_41044e0; }
    g_addsub_is(c, 0x6a3fu);
    if (COND_EQ(c)) { goto L_41044f0; }
    g_addsub_is(c, 0x4a3fu);
    if (COND_NE(c)) { goto L_41044fc; }
    g_ld8_u(c, 0x3e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x1eu);
    if ((uint32_t)c->x[8] != 0) { goto L_41044fc; }
    goto L_4104544;
L_41044b4:;
    c->x[8] = (uint32_t)(0u | 0u);
    if ((uint32_t)c->x[18] == 0) { goto L_4104514; }
    goto L_4104544;
L_41044c0:;
    if (((c->x[1] >> 7) & 1) != 0) { goto L_41044cc; }
    c->x[1] = (uint32_t)(0u | 0u);
    goto L_4104508;
L_41044cc:;
    c->x[17] = (uint32_t)((uint32_t)c->x[1] & 0xe0u);
    g_addsub_is(c, 0x180a3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4104430; }
    g_st32_u(c, 0xfebu);
    __asm__ volatile("" ::: "memory"); goto L_4104470;
L_41044e0:;
    g_ld16_u(c, 0x3e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[15]);
    if ((uint32_t)c->x[8] != 0) { goto L_41044fc; }
    goto L_4104544;
L_41044f0:;
    g_ld16_u(c, 0x3e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[16]);
    if ((uint32_t)c->x[8] == 0) { goto L_4104544; }
L_41044fc:;
    c->x[17] = (uint32_t)(0u | 0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0xbffu);
L_4104508:;
    g_ld32_u(c, 0x7e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x7e8u);
L_4104514:;
    g_ldst_s(c, 0x15148u);
    if (c->x[9] == 0) { goto L_4104528; }
    g_addi64(c, 0x1129u);
    c->x[18] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_4104458; }
L_4104528:;
    if ((uint32_t)c->x[17] == 0) { goto L_4104534; }
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_4104544;
L_4104534:;
    if (c->x[0] == 0) { goto L_4104540; }
    g_ld32_u(c, 0x7e8u);
    g_st32_u(c, 0x8u);
L_4104540:;
    c->x[8] = (uint32_t)(0u | 0x1u);
L_4104544:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_addi64(c, 0x103ffu);
    return;
L_4104550:;
    c->x[8] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_4104544;
}
void f_4104558(Cpu *c) {
    FN_ENTER(0x4104558ull);
L_4104558:;
    g_addi64(c, 0x107ffu);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[15] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x142au);
    g_addi64(c, 0x104bu);
    g_ldst_s(c, 0x40fffu);
    c->x[12] = (uint32_t)(0u | 0x2u);
    c->x[13] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0xfffu);
    c->x[8] = (uint32_t)(0xffffffffu);
    c->x[14] = (uint32_t)(0u | 0x4u);
    g_addi64(c, 0x3f0u);
    c->x[17] = (uint32_t)(0x3007u);
    c->x[18] = (uint32_t)(0x200fu);
    goto L_4104698;
L_4104598:;
    if ((uint32_t)c->x[4] == 0) { goto L_41045f0; }
    c->x[5] = (uint32_t)((uint32_t)c->x[1] & 0xc0u);
    g_addsub_is(c, 0x1008bfu);
    if (COND_NE(c)) { goto L_41046e0; }
L_41045a8:;
    c->x[5] = (uint32_t)((uint32_t)c->x[4] + 0x1u);
    g_st32_u(c, 0xbe5u);
    g_ldst_x(c, 0x301201u);
    g_ldp32_d(c, 0x57c24u);
    g_addsub_rs(c, 0x1049fu);
    if (COND_NE(c)) { goto L_41045e8; }
    g_addsub_is(c, 0x889fu);
    if (COND_EQ(c)) { goto L_4104614; }
    g_addsub_is(c, 0x689fu);
    if (COND_EQ(c)) { goto L_4104624; }
    g_addsub_is(c, 0x489fu);
    if (COND_NE(c)) { goto L_4104630; }
    g_ld8_u(c, 0x3e1u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1eu);
    if ((uint32_t)c->x[1] != 0) { goto L_4104630; }
    goto L_41046e0;
L_41045e8:;
    g_ld32_u(c, 0x7e1u);
    goto L_4104644;
L_41045f0:;
    if (((c->x[1] >> 7) & 1) != 0) { goto L_4104600; }
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[1] = (uint32_t)((uint32_t)c->x[15] + 0x1u);
    goto L_4104640;
L_4104600:;
    c->x[5] = (uint32_t)((uint32_t)c->x[1] & 0xe0u);
    g_addsub_is(c, 0x1808bfu);
    if (COND_NE(c)) { goto L_4104670; }
    g_st32_u(c, 0xfecu);
    __asm__ volatile("" ::: "memory"); goto L_41045a8;
L_4104614:;
    g_ld16_u(c, 0x3e1u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & (uint32_t)c->x[17]);
    if ((uint32_t)c->x[1] != 0) { goto L_4104630; }
    goto L_41046e0;
L_4104624:;
    g_ld16_u(c, 0x3e1u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & (uint32_t)c->x[18]);
    if ((uint32_t)c->x[1] == 0) { goto L_41046e0; }
L_4104630:;
    g_ld32_u(c, 0x7e1u);
    c->x[4] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0xbffu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
L_4104640:;
    g_st32_u(c, 0x7e1u);
L_4104644:;
    c->x[5] = (uint64_t)(c->x[11] - c->x[2]);
    g_addsub_rs(c, 0x13c3fu);
    g_csel(c, 0x1529u);
    g_addsub_rs(c, 0x10c3fu);
    if (COND_EQ(c)) { goto L_41046a0; }
    c->x[15] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[5] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[5] & 0xffffffffull));
    g_addsub_rs(c, 0x1a9ffu);
    g_addi64(c, 0x116bu);
    c->x[15] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (COND_NE(c)) { goto L_4104698; }
    goto L_41046a0;
L_4104670:;
    c->x[5] = (uint32_t)((uint32_t)c->x[1] & 0xf0u);
    g_addsub_is(c, 0x1c08bfu);
    if (COND_NE(c)) { goto L_4104684; }
    g_st32_u(c, 0xfedu);
    __asm__ volatile("" ::: "memory"); goto L_41045a8;
L_4104684:;
    c->x[5] = (uint32_t)((uint32_t)c->x[1] & 0xf8u);
    g_addsub_is(c, 0x1e08bfu);
    if (COND_NE(c)) { goto L_41046e0; }
    g_st32_u(c, 0xfeeu);
    __asm__ volatile("" ::: "memory"); goto L_41045a8;
L_4104698:;
    g_ldst_s(c, 0x1ff1161u);
    if ((uint32_t)c->x[1] != 0) { __asm__ volatile("" ::: "memory"); goto L_4104598; }
L_41046a0:;
    if (((c->x[9] >> 31) & 1) != 0) { goto L_41046c8; }
    if ((uint32_t)c->x[9] == 0) { goto L_41046c4; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
L_41046ac:;
    g_ld8_u(c, 0x4au);
    if ((uint32_t)c->x[10] == 0) { goto L_41046c4; }
    g_addi64(c, 0x1042u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ldst_s(c, 0x1400au);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_41046ac; }
L_41046c4:;
    g_st8_u(c, 0x1fu);
L_41046c8:;
    g_ld8_u(c, 0x48u);
    if ((uint32_t)c->x[8] == 0) { goto L_41046dc; }
    g_addi64(c, 0x1048u);
L_41046d4:;
    g_ldst_s(c, 0x1510au);
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_41046d4; }
L_41046dc:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
L_41046e0:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_addi64(c, 0x103ffu);
    return;
}
void f_41046ec(Cpu *c) {
    FN_ENTER(0x41046ecull);
L_41046ec:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_410475c; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4104714u); }
    if ((uint32_t)c->x[0] == 0) { goto L_410475c; }
    g_ld64_r(c, 19, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4104730ull; f_42c212c(c);
    g_st64_u(c, 0x127fu);
    g_st8_u(c, 0xa27fu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4104750ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x410475cull; f_42c01cc(c);
L_410475c:;
    g_ld64_r(c, 19, 0x46bdf18u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x410476cull; f_42c54ec(c);
    g_ld8_u(c, 0xa268u);
    if ((uint32_t)c->x[8] != 0) { goto L_4104790; }
    c->x[30] = 0x4104778ull; f_42cc27c(c);
    g_addi64(c, 0x20260u);
    c->x[30] = 0x4104780ull; f_42c757c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41047a4; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xa268u);
L_4104790:;
    g_ld64_r(c, 0, 0x46bdf18u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42bd2ec(c));
L_41047a4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41047c4ull; f_42c0c6c(c);
    TAIL_CALL(f_41047c4(c));
}
void f_41047c4(Cpu *c) {
    FN_ENTER(0x41047c4ull);
L_41047c4:;
    TAIL_CALL(f_42c652c(c));
}
void f_41047c8(Cpu *c) {
    FN_ENTER(0x41047c8ull);
L_41047c8:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x13f9u);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0xb8u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x37u);
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4104860; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4104818u); }
    if ((uint32_t)c->x[0] == 0) { goto L_4104860; }
    g_ld64_r(c, 25, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x320u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4104834ull; f_42c212c(c);
    g_st64_u(c, 0x133fu);
    g_st8_u(c, 0xa33fu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x4104854ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x4104860ull; f_42c01cc(c);
L_4104860:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x410486cull; f_42c489c(c);
    g_mov64(c, 0x19u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4104878ull; f_42cbeac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41048f8; }
    g_ld64_u(c, 0x308u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_st8_u(c, 0x53e9u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 40) & 0xffffffull);
    g_st32_u(c, 0x13e8u);
    g_st8_u(c, 0x57e9u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 48) & 0xffffull);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 56) & 0xffull);
    g_st8_u(c, 0x5be9u);
    g_st8_u(c, 0x5fe8u);
    g_ld64_u(c, 0x708u);
    g_st64_u(c, 0xfe8u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[22] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[22] & 0xffffffffull));
    g_st32_u(c, 0x2fffu);
    g_addi64(c, 0x2c3e1u);
    g_stp64_d(c, 0x17d17u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x3e2u);
    g_addi64(c, 0x103e5u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x2a3u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[6] = (uint64_t)(0ull | 0ull);
    rt_blr(c, 8, 0x41048e0u);
    if ((uint32_t)c->x[0] == 0) { goto L_41048ec; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_41048f8;
L_41048ec:;
    g_ld32_u(c, 0x2fe8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x268u);
L_41048f8:;
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x13f9u);
    g_ldp64_d(c, 0x157e74u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_4104918(Cpu *c) {
    FN_ENTER(0x4104918ull);
L_4104918:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4104930ull; f_42c54ec(c);
    g_ld8_u(c, 0xa268u);
    if ((uint32_t)c->x[8] != 0) { goto L_410496c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x4104940ull; f_42c54ec(c);
    g_ld8_u(c, 0xa268u);
    if ((uint32_t)c->x[8] != 0) { goto L_4104964; }
    c->x[30] = 0x410494cull; f_42cc27c(c);
    g_addi64(c, 0x20260u);
    c->x[30] = 0x4104954ull; f_42c757c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_410498c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xa268u);
L_4104964:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x410496cull; f_42bd2ec(c);
L_410496c:;
    g_ld64_u(c, 0x1274u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4104978ull; f_42bd2ec(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_410498c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41049acull; f_42c0c6c(c);
    TAIL_CALL(f_41049ac(c));
}
void f_41049ac(Cpu *c) {
    FN_ENTER(0x41049acull);
L_41049ac:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x93u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x41049dcull; f_42bc6fc(c);
    g_stp64_d(c, 0x17c20u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x265u);
    c->x[30] = 0x41049fcull; f_42c5fdc(c);
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_4104a18(Cpu *c) {
    FN_ENTER(0x4104a18ull);
L_4104a18:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x13f9u);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0xb8u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x37u);
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4104ab0; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4104a68u); }
    if ((uint32_t)c->x[0] == 0) { goto L_4104ab0; }
    g_ld64_r(c, 25, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x320u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4104a84ull; f_42c212c(c);
    g_st64_u(c, 0x133fu);
    g_st8_u(c, 0xa33fu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x4104aa4ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x4104ab0ull; f_42c01cc(c);
L_4104ab0:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x4104abcull; f_42c489c(c);
    g_mov64(c, 0x19u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4104ac8ull; f_42cbeac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4104b48; }
    g_ld64_u(c, 0x308u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_st8_u(c, 0x53e9u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 40) & 0xffffffull);
    g_st32_u(c, 0x13e8u);
    g_st8_u(c, 0x57e9u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 48) & 0xffffull);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 56) & 0xffull);
    g_st8_u(c, 0x5be9u);
    g_st8_u(c, 0x5fe8u);
    g_ld64_u(c, 0x708u);
    g_st64_u(c, 0xfe8u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[22] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[22] & 0xffffffffull));
    g_st32_u(c, 0x2fffu);
    g_addi64(c, 0x2c3e1u);
    g_stp64_d(c, 0x17d17u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x1d08u);
    g_addi64(c, 0x3e2u);
    g_addi64(c, 0x103e5u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x2a3u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[6] = (uint64_t)(0ull | 0ull);
    rt_blr(c, 8, 0x4104b30u);
    if ((uint32_t)c->x[0] == 0) { goto L_4104b3c; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4104b48;
L_4104b3c:;
    g_ld32_u(c, 0x2fe8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x268u);
L_4104b48:;
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x13f9u);
    g_ldp64_d(c, 0x157e74u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_4104b68(Cpu *c) {
    FN_ENTER(0x4104b68ull);
L_4104b68:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x93u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x4104b98ull; f_42bc6fc(c);
    g_stp64_d(c, 0x17c20u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x265u);
    c->x[30] = 0x4104bb8ull; f_42ce3ec(c);
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_4104bd4(Cpu *c) {
    FN_ENTER(0x4104bd4ull);
L_4104bd4:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x16u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4104c60; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4104c18u); }
    if ((uint32_t)c->x[0] == 0) { goto L_4104c60; }
    g_ld64_r(c, 23, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4104c34ull; f_42c212c(c);
    g_st64_u(c, 0x12ffu);
    g_st8_u(c, 0xa2ffu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x4104c54ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x4104c60ull; f_42c01cc(c);
L_4104c60:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x4104c6cull; f_42c489c(c);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4104c78ull; f_42cbeac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4104cb4; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[21] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[21] & 0xffffffffull));
    g_stp64_d(c, 0x57d16u);
    g_stp64_d(c, 0x17d14u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x2108u);
    g_addi64(c, 0x103e1u);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x262u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    rt_blr(c, 8, 0x4104ca8u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_4104cb4:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0x117e74u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_4104cd0(Cpu *c) {
    FN_ENTER(0x4104cd0ull);
L_4104cd0:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x4104cf4ull; f_42bc6fc(c);
    g_stp64_d(c, 0x17c20u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x282u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x4104d0cull; f_42cde3c(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x403ffu);
    return;
}
void f_4104d24(Cpu *c) {
    FN_ENTER(0x4104d24ull);
L_4104d24:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x37u);
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4104db4; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4104d6cu); }
    if ((uint32_t)c->x[0] == 0) { goto L_4104db4; }
    g_ld64_r(c, 24, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x300u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4104d88ull; f_42c212c(c);
    g_st64_u(c, 0x131fu);
    g_st8_u(c, 0xa31fu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x4104da8ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x4104db4ull; f_42c01cc(c);
L_4104db4:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x4104dc0ull; f_42c489c(c);
    g_mov64(c, 0x18u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4104dccull; f_42cbeac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4104e14; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[22] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[22] & 0xffffffffull));
    g_st32_u(c, 0x1fffu);
    g_addi64(c, 0x1c3e1u);
    g_stp64_d(c, 0x37d17u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x3108u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2a3u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x4104dfcu);
    if ((uint32_t)c->x[0] == 0) { goto L_4104e08; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4104e14;
L_4104e08:;
    g_ld32_u(c, 0x1fe8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x268u);
L_4104e14:;
    g_ldp64_d(c, 0x157fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_4104e30(Cpu *c) {
    FN_ENTER(0x4104e30ull);
L_4104e30:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x4104e58ull; f_42bc6fc(c);
    g_stp64_d(c, 0x17c20u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x4104e74ull; f_42ca53c(c);
    g_ldp64_d(c, 0xd7fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_4104e8c(Cpu *c) {
    FN_ENTER(0x4104e8cull);
L_4104e8c:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x37u);
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4104f1c; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4104ed4u); }
    if ((uint32_t)c->x[0] == 0) { goto L_4104f1c; }
    g_ld64_r(c, 24, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x300u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4104ef0ull; f_42c212c(c);
    g_st64_u(c, 0x131fu);
    g_st8_u(c, 0xa31fu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x4104f10ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x4104f1cull; f_42c01cc(c);
L_4104f1c:;
    g_ld64_r(c, 24, 0x46bdf18u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x4104f2cull; f_42c54ec(c);
    g_ld8_u(c, 0xa308u);
    if ((uint32_t)c->x[8] != 0) { goto L_4104f50; }
    c->x[30] = 0x4104f38ull; f_42cc27c(c);
    g_addi64(c, 0x20300u);
    c->x[30] = 0x4104f40ull; f_42c757c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4104fd0; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xa308u);
L_4104f50:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x4104f5cull; f_42bd2ec(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4104f64ull; f_42cbeac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4104fb4; }
    g_st64_u(c, 0x7f7u);
    g_ld64_u(c, 0x6c8u);
    g_st64_u(c, 0xfe8u);
    g_ld64_u(c, 0x2c8u);
    c->x[1] = (uint64_t)(0x4583000ull);
    c->x[2] = (uint64_t)(0x4105000ull);
    c->x[3] = (uint64_t)(0x4105000ull);
    g_addi64(c, 0xa40021u);
    g_addi64(c, 0x4bc042u);
    g_addi64(c, 0x52c063u);
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x2bf4u);
    g_st64_u(c, 0xbe8u);
    g_st64_u(c, 0x13f5u);
    c->x[30] = 0x4104fa8ull; f_42ca99c(c);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_4104fb4:;
    g_ldp64_d(c, 0x197fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
L_4104fd0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4104ff0ull; f_42c0c6c(c);
    TAIL_CALL(f_4104ff0(c));
}
void f_4104ff0(Cpu *c) {
    FN_ENTER(0x4104ff0ull);
L_4104ff0:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x4105018ull; f_42bc6fc(c);
    g_stp64_d(c, 0x17c20u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x283u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x4105034ull; f_42c14bc(c);
    g_ldp64_d(c, 0xd7fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_410504c(Cpu *c) {
    FN_ENTER(0x410504cull);
L_410504c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41050c0; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4105078u); }
    if ((uint32_t)c->x[0] == 0) { goto L_41050c0; }
    g_ld64_r(c, 20, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4105094ull; f_42c212c(c);
    g_st64_u(c, 0x129fu);
    g_st8_u(c, 0xa29fu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x41050b4ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x41050c0ull; f_42c01cc(c);
L_41050c0:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x41050ccull; f_42c489c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41050d8ull; f_42cbeac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41050fc; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3908u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x41050f0u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_41050fc:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_410510c(Cpu *c) {
    FN_ENTER(0x410510cull);
L_410510c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x410511cull; f_42bc6fc(c);
    g_stp64_d(c, 0x17c20u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x4105128ull; f_42c917c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
}
void f_4105138(Cpu *c) {
    FN_ENTER(0x4105138ull);
L_4105138:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41051ac; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4105164u); }
    if ((uint32_t)c->x[0] == 0) { goto L_41051ac; }
    g_ld64_r(c, 20, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4105180ull; f_42c212c(c);
    g_st64_u(c, 0x129fu);
    g_st8_u(c, 0xa29fu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x41051a0ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x41051acull; f_42c01cc(c);
L_41051ac:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x41051b8ull; f_42c489c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41051c4ull; f_42cbeac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41051e8; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3d08u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x41051dcu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_41051e8:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_41051f8(Cpu *c) {
    FN_ENTER(0x41051f8ull);
L_41051f8:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4105208ull; f_42bc6fc(c);
    g_stp64_d(c, 0x17c20u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x4105214ull; f_42c360c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x203ffu);
    return;
}
void f_4105224(Cpu *c) {
    FN_ENTER(0x4105224ull);
L_4105224:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41052a4; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x410525cu); }
    if ((uint32_t)c->x[0] == 0) { goto L_41052a4; }
    g_ld64_r(c, 22, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4105278ull; f_42c212c(c);
    g_st64_u(c, 0x12dfu);
    g_st8_u(c, 0xa2dfu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x4105298ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x41052a4ull; f_42c01cc(c);
L_41052a4:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x41052b0ull; f_42c489c(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41052bcull; f_42cbeac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41052e8; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x4508u);
    c->x[3] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x41052dcu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_41052e8:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_41052fc(Cpu *c) {
    FN_ENTER(0x41052fcull);
L_41052fc:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    c->x[30] = 0x4105318ull; f_42bc6fc(c);
    g_stp64_d(c, 0x17c20u);
    c->x[2] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x410532cull; f_42c2c1c(c);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4105340(Cpu *c) {
    FN_ENTER(0x4105340ull);
L_4105340:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x4bf7u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0x75u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41053cc; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4105384u); }
    if ((uint32_t)c->x[0] == 0) { goto L_41053cc; }
    g_ld64_r(c, 23, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41053a0ull; f_42c212c(c);
    g_st64_u(c, 0x12ffu);
    g_st8_u(c, 0xa2ffu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x41053c0ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x41053ccull; f_42c01cc(c);
L_41053cc:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x41053d8ull; f_42c489c(c);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41053e4ull; f_42cbeac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4105448; }
    g_addi64(c, 0x483e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x41053f4ull; f_42c63dc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4105400; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4105448;
L_4105400:;
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x410540cull; f_42c63dc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4105418; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4105448;
L_4105418:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x4d08u);
    g_addi64(c, 0x483e3u);
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    rt_blr(c, 8, 0x410543cu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_4105448:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x4bf7u);
    g_ldp64_d(c, 0x2d7e74u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x297eb6u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_4105464(Cpu *c) {
    FN_ENTER(0x4105464ull);
L_4105464:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x4105488ull; f_42bc6fc(c);
    g_stp64_d(c, 0x17c20u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x41054a0ull; f_42c900c(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x403ffu);
    return;
}
void f_41054b8(Cpu *c) {
    FN_ENTER(0x41054b8ull);
L_41054b8:;
    TAIL_CALL(f_42c4cbc(c));
}
void f_41054bc(Cpu *c) {
    FN_ENTER(0x41054bcull);
L_41054bc:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41054d8ull; f_42bbf7c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4105518; }
    g_ld64_u(c, 0x288u);
    g_lds_u(c, 0x1833a89u);
    g_addi64(c, 0x8282u);
    g_stp64_d(c, 0x57d28u);
    g_addi64(c, 0x18288u);
    g_stp64_d(c, 0x17d28u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3508u);
    g_addi64(c, 0x103e1u);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x410550cu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_4105518:;
    g_ldp64_d(c, 0xd7fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_410552c(Cpu *c) {
    FN_ENTER(0x410552cull);
L_410552c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x33u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0xa88u);
    g_st64_u(c, 0xa68u);
    g_ld64_u(c, 0x688u);
    g_st64_u(c, 0x668u);
    g_lds_u(c, 0x1802288u);
    g_ld64_u(c, 0xe81u);
    g_addi64(c, 0x18260u);
    c->x[2] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    hle_memcpy(c);
    g_ld32_u(c, 0x2288u);
    g_st32_u(c, 0x33a68u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4105580(Cpu *c) {
    FN_ENTER(0x4105580ull);
L_4105580:;
    g_addi64(c, 0xf07ffu);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    c->x[8] = (uint32_t)(0u | 0xffffff80u);
    g_ldst_s(c, 0x1fc0ba8u);
    c->x[8] = (uint32_t)(0xffffffc8u);
    v_stp_p(c, 0x357ce6u);
    c->x[9] = (uint32_t)(0x2711u);
    g_addsub_rs(c, 0x1241fu);
    g_ldst_s(c, 0x1f80ba8u);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x80108u);
    g_ldst_s(c, 0x1f00fa8u);
    g_addi64(c, 0x587a8u);
    g_addi64(c, 0x38108u);
    g_ldst_s(c, 0x1e80fa8u);
    g_addi64(c, 0x103a8u);
    g_ldst_s(c, 0x1e00fa8u);
    v_stp_p(c, 0x257ca4u);
    v_stp_p(c, 0x157c62u);
    v_stp_p(c, 0x57c20u);
    g_ldst_s(c, 0x1a80fa1u);
    g_stp64_d(c, 0xf574e6u);
    g_stp64_d(c, 0xf174a4u);
    g_stp64_d(c, 0xed7462u);
    if (COND_NE(c)) { goto L_410561c; }
    g_ldst_s(c, 0x1f82ba8u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_4105600; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_ldst_s(c, 0x1f80ba9u);
    g_addsub_is(c, 0x93fu);
    if (COND_LE(c)) { goto L_4105628; }
L_4105600:;
    g_ldst_s(c, 0x1e01fa8u);
    g_addi64(c, 0x8109u);
    g_ldst_s(c, 0x1e00fa9u);
L_410560c:;
    g_ld32_u(c, 0x108u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207fe0u);
    c->x[30] = 0x410561cull; f_42bcf6c(c);
L_410561c:;
    g_ldp64_d(c, 0x397fddu);
    g_addi64(c, 0xf03ffu);
    return;
L_4105628:;
    g_ldst_s(c, 0x1e81fa9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_410560c;
}
void f_4105634(Cpu *c) {
    FN_ENTER(0x4105634ull);
L_4105634:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0x55u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41056b8; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4105670u); }
    if ((uint32_t)c->x[0] == 0) { goto L_41056b8; }
    g_ld64_r(c, 22, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x410568cull; f_42c212c(c);
    g_st64_u(c, 0x12dfu);
    g_st8_u(c, 0xa2dfu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x41056acull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x41056b8ull; f_42c01cc(c);
L_41056b8:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x41056c4ull; f_42c489c(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41056d0ull; f_42cbeac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4105740; }
    g_ld64_u(c, 0x2a8u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_st8_u(c, 0x53e9u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 40) & 0xffffffull);
    g_st32_u(c, 0x13e8u);
    g_st8_u(c, 0x57e9u);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 48) & 0xffffull);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 56) & 0xffull);
    g_st8_u(c, 0x5be9u);
    g_st8_u(c, 0x5fe8u);
    g_ld64_u(c, 0x6a8u);
    g_st64_u(c, 0xfe8u);
    g_st32_u(c, 0xfffu);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x5508u);
    g_addi64(c, 0xc3e1u);
    g_addi64(c, 0x103e3u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x282u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    rt_blr(c, 8, 0x4105728u);
    if ((uint32_t)c->x[0] == 0) { goto L_4105734; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4105740;
L_4105734:;
    g_ld32_u(c, 0xfe8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x268u);
L_4105740:;
    g_ldp64_d(c, 0x117fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_4105758(Cpu *c) {
    FN_ENTER(0x4105758ull);
L_4105758:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41057d4; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x410578cu); }
    if ((uint32_t)c->x[0] == 0) { goto L_41057d4; }
    g_ld64_r(c, 21, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41057a8ull; f_42c212c(c);
    g_st64_u(c, 0x12bfu);
    g_st8_u(c, 0xa2bfu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x41057c8ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x41057d4ull; f_42c01cc(c);
L_41057d4:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x41057e0ull; f_42c489c(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41057ecull; f_42cbeac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4105824; }
    g_st32_u(c, 0xfffu);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x5908u);
    g_addi64(c, 0xc3e1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x282u);
    rt_blr(c, 8, 0x410580cu);
    if ((uint32_t)c->x[0] == 0) { goto L_4105818; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4105824;
L_4105818:;
    g_ld32_u(c, 0xfe8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x268u);
L_4105824:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4105838(Cpu *c) {
    FN_ENTER(0x4105838ull);
L_4105838:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41058b8; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4105870u); }
    if ((uint32_t)c->x[0] == 0) { goto L_41058b8; }
    g_ld64_r(c, 22, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x410588cull; f_42c212c(c);
    g_st64_u(c, 0x12dfu);
    g_st8_u(c, 0xa2dfu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x41058acull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x41058b8ull; f_42c01cc(c);
L_41058b8:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x41058c4ull; f_42c489c(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41058d0ull; f_42cbeac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41058fc; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x5d08u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    rt_blr(c, 8, 0x41058f0u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_41058fc:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_4105910(Cpu *c) {
    FN_ENTER(0x4105910ull);
L_4105910:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4105984; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x410593cu); }
    if ((uint32_t)c->x[0] == 0) { goto L_4105984; }
    g_ld64_r(c, 20, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4105958ull; f_42c212c(c);
    g_st64_u(c, 0x129fu);
    g_st8_u(c, 0xa29fu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4105978ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x4105984ull; f_42c01cc(c);
L_4105984:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x4105990ull; f_42c489c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x410599cull; f_42cbeac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41059c0; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xa508u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x41059b4u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_41059c0:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_41059d0(Cpu *c) {
    FN_ENTER(0x41059d0ull);
L_41059d0:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4105a54; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4105a0cu); }
    if ((uint32_t)c->x[0] == 0) { goto L_4105a54; }
    g_ld64_r(c, 22, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4105a28ull; f_42c212c(c);
    g_st64_u(c, 0x12dfu);
    g_st8_u(c, 0xa2dfu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x4105a48ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x4105a54ull; f_42c01cc(c);
L_4105a54:;
    g_ld64_r(c, 22, 0x46bdf18u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4105a64ull; f_42c54ec(c);
    g_ld8_u(c, 0xa2c8u);
    if ((uint32_t)c->x[8] != 0) { goto L_4105a88; }
    c->x[30] = 0x4105a70ull; f_42cc27c(c);
    g_addi64(c, 0x202c0u);
    c->x[30] = 0x4105a78ull; f_42c757c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4105af8; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xa2c8u);
L_4105a88:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x4105a94ull; f_42bd2ec(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4105a9cull; f_42cbeac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4105ae0; }
    g_ld64_u(c, 0x6a8u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x2a8u);
    c->x[1] = (uint64_t)(0x4583000ull);
    c->x[2] = (uint64_t)(0x4108000ull);
    g_addi64(c, 0xa5c021u);
    g_addi64(c, 0x1f8042u);
    g_addi64(c, 0x83e3u);
    c->x[4] = (uint32_t)(0u | 0x18u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x7e8u);
    g_st64_u(c, 0xff4u);
    c->x[30] = 0x4105ad4ull; f_42cc0cc(c);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_4105ae0:;
    g_ldp64_d(c, 0x117fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_4105af8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4105b18ull; f_42c0c6c(c);
    TAIL_CALL(f_4105b18(c));
}
void f_4105b18(Cpu *c) {
    FN_ENTER(0x4105b18ull);
L_4105b18:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4105b98; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4105b50u); }
    if ((uint32_t)c->x[0] == 0) { goto L_4105b98; }
    g_ld64_r(c, 21, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4105b6cull; f_42c212c(c);
    g_st64_u(c, 0x12bfu);
    g_st8_u(c, 0xa2bfu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4105b8cull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x4105b98ull; f_42c01cc(c);
L_4105b98:;
    g_ld64_r(c, 21, 0x46bdf18u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4105ba8ull; f_42c54ec(c);
    g_ld8_u(c, 0xa2a8u);
    if ((uint32_t)c->x[8] != 0) { goto L_4105bcc; }
    c->x[30] = 0x4105bb4ull; f_42cc27c(c);
    g_addi64(c, 0x202a0u);
    c->x[30] = 0x4105bbcull; f_42c757c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4105c38; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xa2a8u);
L_4105bcc:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x4105bd8ull; f_42bd2ec(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4105be0ull; f_42cbeac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4105c20; }
    g_ld64_u(c, 0x688u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x4583000ull);
    c->x[2] = (uint64_t)(0x4108000ull);
    g_addi64(c, 0xa76021u);
    g_addi64(c, 0x248042u);
    g_addi64(c, 0x3e3u);
    c->x[4] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x4105c14ull; f_42cc0cc(c);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_4105c20:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x403ffu);
    return;
L_4105c38:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4105c58ull; f_42c0c6c(c);
    TAIL_CALL(f_4105c58(c));
}
void f_4105c58(Cpu *c) {
    FN_ENTER(0x4105c58ull);
L_4105c58:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4105ccc; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4105c84u); }
    if ((uint32_t)c->x[0] == 0) { goto L_4105ccc; }
    g_ld64_r(c, 20, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4105ca0ull; f_42c212c(c);
    g_st64_u(c, 0x129fu);
    g_st8_u(c, 0xa29fu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4105cc0ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x4105cccull; f_42c01cc(c);
L_4105ccc:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x4105cd8ull; f_42c489c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4105ce4ull; f_42cbeac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4105d08; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x6508u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x4105cfcu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_4105d08:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4105d18(Cpu *c) {
    FN_ENTER(0x4105d18ull);
L_4105d18:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0x55u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4105d9c; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4105d54u); }
    if ((uint32_t)c->x[0] == 0) { goto L_4105d9c; }
    g_ld64_r(c, 22, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4105d70ull; f_42c212c(c);
    g_st64_u(c, 0x12dfu);
    g_st8_u(c, 0xa2dfu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x4105d90ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x4105d9cull; f_42c01cc(c);
L_4105d9c:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x4105da8ull; f_42c489c(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4105db4ull; f_42cbeac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4105df8; }
    g_st64_u(c, 0x7ffu);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x6d08u);
    g_addi64(c, 0xc3e1u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a3u);
    rt_blr(c, 8, 0x4105dd8u);
    if ((uint32_t)c->x[0] == 0) { goto L_4105de4; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4105df8;
L_4105de4:;
    g_ld32_u(c, 0xfe8u);
    g_st32_u(c, 0x288u);
    g_ld32_u(c, 0xbe8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x268u);
L_4105df8:;
    g_ldp64_d(c, 0xd7fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_4105e10(Cpu *c) {
    FN_ENTER(0x4105e10ull);
L_4105e10:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[6]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x58u);
    g_mov64(c, 0x39u);
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4105eac; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4105e64u); }
    if ((uint32_t)c->x[0] == 0) { goto L_4105eac; }
    g_ld64_r(c, 26, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x340u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4105e80ull; f_42c212c(c);
    g_st64_u(c, 0x135fu);
    g_st8_u(c, 0xa35fu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x4105ea0ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x4105eacull; f_42c01cc(c);
L_4105eac:;
    g_ld64_r(c, 26, 0x46bdf18u);
    g_mov64(c, 0x340u);
    c->x[30] = 0x4105ebcull; f_42c54ec(c);
    g_ld8_u(c, 0xa348u);
    if ((uint32_t)c->x[8] != 0) { goto L_4105ee0; }
    c->x[30] = 0x4105ec8ull; f_42cc27c(c);
    g_addi64(c, 0x20340u);
    c->x[30] = 0x4105ed0ull; f_42c757c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4105f60; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xa348u);
L_4105ee0:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x4105eecull; f_42bd2ec(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x4105ef4ull; f_42cbeac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4105f40; }
    g_stp64_d(c, 0x17f19u);
    g_ld64_u(c, 0x6e8u);
    g_st64_u(c, 0xfe8u);
    g_ld64_u(c, 0x2e8u);
    c->x[1] = (uint64_t)(0x4583000ull);
    c->x[2] = (uint64_t)(0x4108000ull);
    g_addi64(c, 0xa92021u);
    g_addi64(c, 0x294042u);
    g_addi64(c, 0x3e3u);
    c->x[4] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0x117eb6u);
    g_st64_u(c, 0xbe8u);
    g_st32_u(c, 0x2bf4u);
    c->x[30] = 0x4105f34ull; f_42cc0cc(c);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_4105f40:;
    g_ldp64_d(c, 0x1d7fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_addi64(c, 0x803ffu);
    return;
L_4105f60:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4105f80ull; f_42c0c6c(c);
    TAIL_CALL(f_4105f80(c));
}
void f_4105f80(Cpu *c) {
    FN_ENTER(0x4105f80ull);
L_4105f80:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_410600c; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4105fc4u); }
    if ((uint32_t)c->x[0] == 0) { goto L_410600c; }
    g_ld64_r(c, 23, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4105fe0ull; f_42c212c(c);
    g_st64_u(c, 0x12ffu);
    g_st8_u(c, 0xa2ffu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x4106000ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x410600cull; f_42c01cc(c);
L_410600c:;
    g_ld64_r(c, 23, 0x46bdf18u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x410601cull; f_42c54ec(c);
    g_ld8_u(c, 0xa2e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_4106040; }
    c->x[30] = 0x4106028ull; f_42cc27c(c);
    g_addi64(c, 0x202e0u);
    c->x[30] = 0x4106030ull; f_42c757c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41060b8; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xa2e8u);
L_4106040:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x410604cull; f_42bd2ec(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4106054ull; f_42cbeac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_410609c; }
    g_ld64_u(c, 0x6c8u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x2c8u);
    c->x[1] = (uint64_t)(0x4583000ull);
    c->x[2] = (uint64_t)(0x4108000ull);
    g_addi64(c, 0xab4021u);
    g_addi64(c, 0x328042u);
    g_addi64(c, 0x3e3u);
    c->x[4] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0xbf5u);
    g_st64_u(c, 0x3e8u);
    g_st32_u(c, 0x1bf4u);
    c->x[30] = 0x4106090ull; f_42cc0cc(c);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_410609c:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0x117e74u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
L_41060b8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41060d8ull; f_42c0c6c(c);
    TAIL_CALL(f_41060d8(c));
}
void f_41060d8(Cpu *c) {
    FN_ENTER(0x41060d8ull);
L_41060d8:;
    g_addi64(c, 0x1207ffu);
    g_st64_u(c, 0x63fcu);
    g_stp64_d(c, 0x357f3au);
    g_stp64_d(c, 0x397ef8u);
    g_stp64_d(c, 0x3d7eb6u);
    g_stp64_d(c, 0x417e74u);
    g_stp64_d(c, 0x457fddu);
    g_addi64(c, 0x1103fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0xd4u);
    g_mov64(c, 0xb5u);
    g_mov64(c, 0x96u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x58u);
    g_mov64(c, 0x39u);
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4106178; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4106130u); }
    if ((uint32_t)c->x[0] == 0) { goto L_4106178; }
    g_ld64_r(c, 26, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x340u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x410614cull; f_42c212c(c);
    g_st64_u(c, 0x135fu);
    g_st8_u(c, 0xa35fu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x410616cull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x4106178ull; f_42c01cc(c);
L_4106178:;
    g_ld64_r(c, 26, 0x46bdf18u);
    g_mov64(c, 0x340u);
    c->x[30] = 0x4106188ull; f_42c54ec(c);
    g_ld8_u(c, 0xa348u);
    if ((uint32_t)c->x[8] != 0) { goto L_41061ac; }
    c->x[30] = 0x4106194ull; f_42cc27c(c);
    g_addi64(c, 0x20340u);
    c->x[30] = 0x410619cull; f_42c757c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4106264; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xa348u);
L_41061ac:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x41061b8ull; f_42bd2ec(c);
    g_mov64(c, 0x320u);
    c->x[30] = 0x41061c0ull; f_42cbeac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4106240; }
    g_ld64_u(c, 0x728u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x328u);
    g_st64_u(c, 0x3e8u);
    g_st64_u(c, 0xbf8u);
    g_st32_u(c, 0x1bf7u);
    g_ld64_u(c, 0x6c8u);
    g_st64_u(c, 0x17e8u);
    g_ld64_u(c, 0x2c8u);
    g_addi64(c, 0x3f7u);
    c->x[22] = (uint32_t)(0x48u);
    g_addi64(c, 0x302e0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2c2u);
    g_st64_u(c, 0x13e8u);
    hle_memcpy(c);
    g_addi64(c, 0x782e0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2c2u);
    hle_memcpy(c);
    c->x[1] = (uint64_t)(0x4583000ull);
    c->x[2] = 0x410837cull;
    g_addi64(c, 0xad3021u);
    g_addi64(c, 0x3e3u);
    c->x[4] = (uint32_t)(0u | 0xc0u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4106234ull; f_42cc0cc(c);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_4106240:;
    g_ldp64_d(c, 0x457fddu);
    g_ld64_u(c, 0x63fcu);
    g_ldp64_d(c, 0x417e74u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x3d7eb6u);
    g_ldp64_d(c, 0x397ef8u);
    g_ldp64_d(c, 0x357f3au);
    g_addi64(c, 0x1203ffu);
    return;
L_4106264:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4106284ull; f_42c0c6c(c);
    TAIL_CALL(f_4106284(c));
}
void f_4106284(Cpu *c) {
    FN_ENTER(0x4106284ull);
L_4106284:;
    g_addi64(c, 0x1207ffu);
    g_st64_u(c, 0x63fcu);
    g_stp64_d(c, 0x357f3au);
    g_stp64_d(c, 0x397ef8u);
    g_stp64_d(c, 0x3d7eb6u);
    g_stp64_d(c, 0x417e74u);
    g_stp64_d(c, 0x457fddu);
    g_addi64(c, 0x1103fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0xd4u);
    g_mov64(c, 0xb5u);
    g_mov64(c, 0x96u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x58u);
    g_mov64(c, 0x39u);
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4106324; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x41062dcu); }
    if ((uint32_t)c->x[0] == 0) { goto L_4106324; }
    g_ld64_r(c, 26, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x340u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41062f8ull; f_42c212c(c);
    g_st64_u(c, 0x135fu);
    g_st8_u(c, 0xa35fu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x4106318ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x4106324ull; f_42c01cc(c);
L_4106324:;
    g_ld64_r(c, 26, 0x46bdf18u);
    g_mov64(c, 0x340u);
    c->x[30] = 0x4106334ull; f_42c54ec(c);
    g_ld8_u(c, 0xa348u);
    if ((uint32_t)c->x[8] != 0) { goto L_4106358; }
    c->x[30] = 0x4106340ull; f_42cc27c(c);
    g_addi64(c, 0x20340u);
    c->x[30] = 0x4106348ull; f_42c757c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4106410; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xa348u);
L_4106358:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x4106364ull; f_42bd2ec(c);
    g_mov64(c, 0x320u);
    c->x[30] = 0x410636cull; f_42cbeac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41063ec; }
    g_ld64_u(c, 0x728u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x328u);
    g_st64_u(c, 0x3e8u);
    g_st64_u(c, 0xbf8u);
    g_st32_u(c, 0x1bf7u);
    g_ld64_u(c, 0x6c8u);
    g_st64_u(c, 0x17e8u);
    g_ld64_u(c, 0x2c8u);
    g_addi64(c, 0x3f7u);
    c->x[22] = (uint32_t)(0x48u);
    g_addi64(c, 0x302e0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2c2u);
    g_st64_u(c, 0x13e8u);
    hle_memcpy(c);
    g_addi64(c, 0x782e0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2c2u);
    hle_memcpy(c);
    c->x[1] = (uint64_t)(0x4583000ull);
    c->x[2] = 0x4108414ull;
    g_addi64(c, 0xb05021u);
    g_addi64(c, 0x3e3u);
    c->x[4] = (uint32_t)(0u | 0xc0u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41063e0ull; f_42cc0cc(c);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_41063ec:;
    g_ldp64_d(c, 0x457fddu);
    g_ld64_u(c, 0x63fcu);
    g_ldp64_d(c, 0x417e74u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x3d7eb6u);
    g_ldp64_d(c, 0x397ef8u);
    g_ldp64_d(c, 0x357f3au);
    g_addi64(c, 0x1203ffu);
    return;
L_4106410:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4106430ull; f_42c0c6c(c);
    TAIL_CALL(f_4106430(c));
}
void f_4106430(Cpu *c) {
    FN_ENTER(0x4106430ull);
L_4106430:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41064b4; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x410646cu); }
    if ((uint32_t)c->x[0] == 0) { goto L_41064b4; }
    g_ld64_r(c, 22, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4106488ull; f_42c212c(c);
    g_st64_u(c, 0x12dfu);
    g_st8_u(c, 0xa2dfu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x41064a8ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x41064b4ull; f_42c01cc(c);
L_41064b4:;
    g_ld64_r(c, 22, 0x46bdf18u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x41064c4ull; f_42c54ec(c);
    g_ld8_u(c, 0xa2c8u);
    if ((uint32_t)c->x[8] != 0) { goto L_41064e8; }
    c->x[30] = 0x41064d0ull; f_42cc27c(c);
    g_addi64(c, 0x202c0u);
    c->x[30] = 0x41064d8ull; f_42c757c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4106558; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xa2c8u);
L_41064e8:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x41064f4ull; f_42bd2ec(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41064fcull; f_42cbeac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4106540; }
    g_ld64_u(c, 0x6a8u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x2a8u);
    c->x[1] = (uint64_t)(0x4583000ull);
    c->x[2] = (uint64_t)(0x4108000ull);
    g_addi64(c, 0xb44021u);
    g_addi64(c, 0x4ac042u);
    g_addi64(c, 0x83e3u);
    c->x[4] = (uint32_t)(0u | 0x18u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x7e8u);
    g_st64_u(c, 0xff4u);
    c->x[30] = 0x4106534ull; f_42cc0cc(c);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_4106540:;
    g_ldp64_d(c, 0x117fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_4106558:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4106578ull; f_42c0c6c(c);
    TAIL_CALL(f_4106578(c));
}
void f_4106578(Cpu *c) {
    FN_ENTER(0x4106578ull);
L_4106578:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41065fc; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x41065b4u); }
    if ((uint32_t)c->x[0] == 0) { goto L_41065fc; }
    g_ld64_r(c, 22, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41065d0ull; f_42c212c(c);
    g_st64_u(c, 0x12dfu);
    g_st8_u(c, 0xa2dfu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x41065f0ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x41065fcull; f_42c01cc(c);
L_41065fc:;
    g_ld64_r(c, 22, 0x46bdf18u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x410660cull; f_42c54ec(c);
    g_ld8_u(c, 0xa2c8u);
    if ((uint32_t)c->x[8] != 0) { goto L_4106630; }
    c->x[30] = 0x4106618ull; f_42cc27c(c);
    g_addi64(c, 0x202c0u);
    c->x[30] = 0x4106620ull; f_42c757c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41066a0; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xa2c8u);
L_4106630:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x410663cull; f_42bd2ec(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4106644ull; f_42cbeac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4106688; }
    g_ld64_u(c, 0x6a8u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x2a8u);
    c->x[1] = (uint64_t)(0x4583000ull);
    c->x[2] = (uint64_t)(0x4108000ull);
    g_addi64(c, 0xb65021u);
    g_addi64(c, 0x4fc042u);
    g_addi64(c, 0x83e3u);
    c->x[4] = (uint32_t)(0u | 0x18u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x7e8u);
    g_st64_u(c, 0xff4u);
    c->x[30] = 0x410667cull; f_42cc0cc(c);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_4106688:;
    g_ldp64_d(c, 0x117fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_41066a0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41066c0ull; f_42c0c6c(c);
    TAIL_CALL(f_41066c0(c));
}
void f_41066c0(Cpu *c) {
    FN_ENTER(0x41066c0ull);
L_41066c0:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4106744; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x41066fcu); }
    if ((uint32_t)c->x[0] == 0) { goto L_4106744; }
    g_ld64_r(c, 22, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4106718ull; f_42c212c(c);
    g_st64_u(c, 0x12dfu);
    g_st8_u(c, 0xa2dfu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x4106738ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x4106744ull; f_42c01cc(c);
L_4106744:;
    g_ld64_r(c, 22, 0x46bdf18u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4106754ull; f_42c54ec(c);
    g_ld8_u(c, 0xa2c8u);
    if ((uint32_t)c->x[8] != 0) { goto L_4106778; }
    c->x[30] = 0x4106760ull; f_42cc27c(c);
    g_addi64(c, 0x202c0u);
    c->x[30] = 0x4106768ull; f_42c757c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41067e8; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xa2c8u);
L_4106778:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x4106784ull; f_42bd2ec(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x410678cull; f_42cbeac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41067d0; }
    g_ld64_u(c, 0x6a8u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x2a8u);
    c->x[1] = (uint64_t)(0x4583000ull);
    c->x[2] = (uint64_t)(0x4108000ull);
    g_addi64(c, 0xb86021u);
    g_addi64(c, 0x54c042u);
    g_addi64(c, 0x83e3u);
    c->x[4] = (uint32_t)(0u | 0x18u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x7e8u);
    g_st64_u(c, 0xff4u);
    c->x[30] = 0x41067c4ull; f_42cc0cc(c);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_41067d0:;
    g_ldp64_d(c, 0x117fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_41067e8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4106808ull; f_42c0c6c(c);
    TAIL_CALL(f_4106808(c));
}
void f_4106808(Cpu *c) {
    FN_ENTER(0x4106808ull);
L_4106808:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_410688c; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4106844u); }
    if ((uint32_t)c->x[0] == 0) { goto L_410688c; }
    g_ld64_r(c, 22, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4106860ull; f_42c212c(c);
    g_st64_u(c, 0x12dfu);
    g_st8_u(c, 0xa2dfu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x4106880ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x410688cull; f_42c01cc(c);
L_410688c:;
    g_ld64_r(c, 22, 0x46bdf18u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x410689cull; f_42c54ec(c);
    g_ld8_u(c, 0xa2c8u);
    if ((uint32_t)c->x[8] != 0) { goto L_41068c0; }
    c->x[30] = 0x41068a8ull; f_42cc27c(c);
    g_addi64(c, 0x202c0u);
    c->x[30] = 0x41068b0ull; f_42c757c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4106930; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xa2c8u);
L_41068c0:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x41068ccull; f_42bd2ec(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41068d4ull; f_42cbeac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4106918; }
    g_ld64_u(c, 0x6a8u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x2a8u);
    c->x[1] = (uint64_t)(0x4583000ull);
    c->x[2] = (uint64_t)(0x4108000ull);
    g_addi64(c, 0xba7021u);
    g_addi64(c, 0x59c042u);
    g_addi64(c, 0x83e3u);
    c->x[4] = (uint32_t)(0u | 0x18u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x7e8u);
    g_st64_u(c, 0xff4u);
    c->x[30] = 0x410690cull; f_42cc0cc(c);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_4106918:;
    g_ldp64_d(c, 0x117fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_4106930:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4106950ull; f_42c0c6c(c);
    TAIL_CALL(f_4106950(c));
}
void f_4106950(Cpu *c) {
    FN_ENTER(0x4106950ull);
L_4106950:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0x96u);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41069e0; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4106998u); }
    if ((uint32_t)c->x[0] == 0) { goto L_41069e0; }
    g_ld64_r(c, 24, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x300u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41069b4ull; f_42c212c(c);
    g_st64_u(c, 0x131fu);
    g_st8_u(c, 0xa31fu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x41069d4ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x41069e0ull; f_42c01cc(c);
L_41069e0:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x41069ecull; f_42c489c(c);
    g_mov64(c, 0x18u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41069f8ull; f_42cbeac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4106a2c; }
    g_stp64_d(c, 0x17ed7u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0xd908u);
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    rt_blr(c, 8, 0x4106a20u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_4106a2c:;
    g_ldp64_d(c, 0x117fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_4106a48(Cpu *c) {
    FN_ENTER(0x4106a48ull);
L_4106a48:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4106ac4; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4106a7cu); }
    if ((uint32_t)c->x[0] == 0) { goto L_4106ac4; }
    g_ld64_r(c, 21, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4106a98ull; f_42c212c(c);
    g_st64_u(c, 0x12bfu);
    g_st8_u(c, 0xa2bfu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4106ab8ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x4106ac4ull; f_42c01cc(c);
L_4106ac4:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x4106ad0ull; f_42c489c(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4106adcull; f_42cbeac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4106b04; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xdd08u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x4106af8u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_4106b04:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4106b18(Cpu *c) {
    FN_ENTER(0x4106b18ull);
L_4106b18:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0x96u);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4106ba8; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4106b60u); }
    if ((uint32_t)c->x[0] == 0) { goto L_4106ba8; }
    g_ld64_r(c, 24, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x300u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4106b7cull; f_42c212c(c);
    g_st64_u(c, 0x131fu);
    g_st8_u(c, 0xa31fu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x4106b9cull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x4106ba8ull; f_42c01cc(c);
L_4106ba8:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x4106bb4ull; f_42c489c(c);
    g_mov64(c, 0x18u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4106bc0ull; f_42cbeac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4106c04; }
    g_st32_u(c, 0x1fffu);
    g_stp64_d(c, 0x37ed7u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0xe108u);
    g_addi64(c, 0x1c3e1u);
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x283u);
    rt_blr(c, 8, 0x4106becu);
    if ((uint32_t)c->x[0] == 0) { goto L_4106bf8; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4106c04;
L_4106bf8:;
    g_lds_u(c, 0x1801fe8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x268u);
L_4106c04:;
    g_ldp64_d(c, 0x157fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_4106c20(Cpu *c) {
    FN_ENTER(0x4106c20ull);
L_4106c20:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x13u);
    c->x[8] = (uint64_t)(0ull | 0ull);
L_4106c4c:;
    c->x[9] = (uint64_t)(c->x[22] + c->x[8]);
    g_ld8_u(c, 0x12au);
    if ((uint32_t)c->x[10] == 0) { goto L_4106c74; }
    g_ld8_u(c, 0x529u);
    if ((uint32_t)c->x[9] == 0) { goto L_4106c70; }
    g_addi64(c, 0x2108u);
    g_addsub_is(c, 0x14091fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4106c4c; }
    goto L_4106c74;
L_4106c70:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
L_4106c74:;
    c->x[0] = (uint32_t)(0x479u);
    g_addsub_is(c, 0x13e91fu);
    if (COND_HI(c)) { goto L_4106d34; }
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4106ce8; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4106ca0u); }
    if ((uint32_t)c->x[0] == 0) { goto L_4106ce8; }
    g_ld64_r(c, 23, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4106cbcull; f_42c212c(c);
    g_st64_u(c, 0x12ffu);
    g_st8_u(c, 0xa2ffu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x4106cdcull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x4106ce8ull; f_42c01cc(c);
L_4106ce8:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x4106cf4ull; f_42c489c(c);
    g_addi64(c, 0x1308u);
    g_st32_u(c, 0x2fffu);
    g_addi64(c, 0x2c3e1u);
    g_stp64_d(c, 0x77d16u);
    g_addi64(c, 0x183e2u);
    g_stp64_d(c, 0x37e95u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xe508u);
    g_addi64(c, 0x83e3u);
    rt_blr(c, 8, 0x4106d1cu);
    if ((uint32_t)c->x[0] == 0) { goto L_4106d28; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4106d34;
L_4106d28:;
    g_lds_u(c, 0x1802fe8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x268u);
L_4106d34:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_4106d4c(Cpu *c) {
    FN_ENTER(0x4106d4cull);
L_4106d4c:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4106dd0; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4106d88u); }
    if ((uint32_t)c->x[0] == 0) { goto L_4106dd0; }
    g_ld64_r(c, 22, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4106da4ull; f_42c212c(c);
    g_st64_u(c, 0x12dfu);
    g_st8_u(c, 0xa2dfu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x4106dc4ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x4106dd0ull; f_42c01cc(c);
L_4106dd0:;
    g_ld64_r(c, 22, 0x46bdf18u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4106de0ull; f_42c54ec(c);
    g_ld8_u(c, 0xa2c8u);
    if ((uint32_t)c->x[8] != 0) { goto L_4106e04; }
    c->x[30] = 0x4106decull; f_42cc27c(c);
    g_addi64(c, 0x202c0u);
    c->x[30] = 0x4106df4ull; f_42c757c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4106e74; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xa2c8u);
L_4106e04:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x4106e10ull; f_42bd2ec(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4106e18ull; f_42cbeac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4106e5c; }
    g_ld64_u(c, 0x6a8u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x2a8u);
    c->x[1] = (uint64_t)(0x4583000ull);
    c->x[2] = (uint64_t)(0x4108000ull);
    g_addi64(c, 0xbc6021u);
    g_addi64(c, 0x5ec042u);
    g_addi64(c, 0x83e3u);
    c->x[4] = (uint32_t)(0u | 0x18u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x7e8u);
    g_st64_u(c, 0xff4u);
    c->x[30] = 0x4106e50ull; f_42cc0cc(c);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_4106e5c:;
    g_ldp64_d(c, 0x117fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_4106e74:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4106e94ull; f_42c0c6c(c);
    TAIL_CALL(f_4106e94(c));
}
void f_4106e94(Cpu *c) {
    FN_ENTER(0x4106e94ull);
L_4106e94:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x1bf9u);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x38u);
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4106f2c; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4106ee4u); }
    if ((uint32_t)c->x[0] == 0) { goto L_4106f2c; }
    g_ld64_r(c, 25, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x320u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4106f00ull; f_42c212c(c);
    g_st64_u(c, 0x133fu);
    g_st8_u(c, 0xa33fu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x4106f20ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x4106f2cull; f_42c01cc(c);
L_4106f2c:;
    g_ld64_r(c, 25, 0x46bdf18u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x4106f3cull; f_42c54ec(c);
    g_ld8_u(c, 0xa328u);
    if ((uint32_t)c->x[8] != 0) { goto L_4106f60; }
    c->x[30] = 0x4106f48ull; f_42cc27c(c);
    g_addi64(c, 0x20320u);
    c->x[30] = 0x4106f50ull; f_42c757c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4106fdc; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xa328u);
L_4106f60:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x4106f6cull; f_42bd2ec(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4106f74ull; f_42cbeac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4106fbc; }
    g_stp64_d(c, 0x37ef8u);
    g_ld64_u(c, 0x6c8u);
    g_st64_u(c, 0x13e8u);
    g_ld64_u(c, 0x2c8u);
    c->x[1] = (uint64_t)(0x4583000ull);
    c->x[2] = (uint64_t)(0x4108000ull);
    g_addi64(c, 0xbec021u);
    g_addi64(c, 0x63c042u);
    c->x[4] = (uint32_t)(0x28u);
    g_addi64(c, 0x83e3u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0xfe8u);
    g_stp32_d(c, 0x157e95u);
    c->x[30] = 0x4106fb0ull; f_42cc0cc(c);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_4106fbc:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ld64_u(c, 0x1bf9u);
    g_ldp64_d(c, 0x197e74u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_addi64(c, 0x803ffu);
    return;
L_4106fdc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4106ffcull; f_42c0c6c(c);
    TAIL_CALL(f_4106ffc(c));
}
void f_4106ffc(Cpu *c) {
    FN_ENTER(0x4106ffcull);
L_4106ffc:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x37u);
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_410708c; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4107044u); }
    if ((uint32_t)c->x[0] == 0) { goto L_410708c; }
    g_ld64_r(c, 24, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x300u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4107060ull; f_42c212c(c);
    g_st64_u(c, 0x131fu);
    g_st8_u(c, 0xa31fu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x4107080ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x410708cull; f_42c01cc(c);
L_410708c:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x4107098ull; f_42c489c(c);
    g_mov64(c, 0x18u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41070a4ull; f_42cbeac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41070ec; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[22] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[22] & 0xffffffffull));
    g_st32_u(c, 0x1fffu);
    g_addi64(c, 0x1c3e1u);
    g_stp64_d(c, 0x37d17u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x7908u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2a3u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x41070d4u);
    if ((uint32_t)c->x[0] == 0) { goto L_41070e0; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_41070ec;
L_41070e0:;
    g_ld32_u(c, 0x1fe8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x268u);
L_41070ec:;
    g_ldp64_d(c, 0x157fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_4107108(Cpu *c) {
    FN_ENTER(0x4107108ull);
L_4107108:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4107194; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x410714cu); }
    if ((uint32_t)c->x[0] == 0) { goto L_4107194; }
    g_ld64_r(c, 23, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4107168ull; f_42c212c(c);
    g_st64_u(c, 0x12ffu);
    g_st8_u(c, 0xa2ffu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x4107188ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x4107194ull; f_42c01cc(c);
L_4107194:;
    g_ld64_r(c, 23, 0x46bdf18u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x41071a4ull; f_42c54ec(c);
    g_ld8_u(c, 0xa2e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_41071c8; }
    c->x[30] = 0x41071b0ull; f_42cc27c(c);
    g_addi64(c, 0x202e0u);
    c->x[30] = 0x41071b8ull; f_42c757c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4107240; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xa2e8u);
L_41071c8:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x41071d4ull; f_42bd2ec(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x41071dcull; f_42cbeac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4107224; }
    g_ld64_u(c, 0x6c8u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x2c8u);
    c->x[1] = (uint64_t)(0x4583000ull);
    c->x[2] = (uint64_t)(0x4108000ull);
    g_addi64(c, 0xc10021u);
    g_addi64(c, 0x6c0042u);
    g_addi64(c, 0x3e3u);
    c->x[4] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0xbf5u);
    g_st64_u(c, 0x3e8u);
    g_st32_u(c, 0x1bf4u);
    c->x[30] = 0x4107218ull; f_42cc0cc(c);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_4107224:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0x117e74u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
L_4107240:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4107260ull; f_42c0c6c(c);
    TAIL_CALL(f_4107260(c));
}
void f_4107260(Cpu *c) {
    FN_ENTER(0x4107260ull);
L_4107260:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x43f9u);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0xb4u);
    g_mov64(c, 0x95u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x38u);
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41072f8; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x41072b0u); }
    if ((uint32_t)c->x[0] == 0) { goto L_41072f8; }
    g_ld64_r(c, 25, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x320u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41072ccull; f_42c212c(c);
    g_st64_u(c, 0x133fu);
    g_st8_u(c, 0xa33fu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x41072ecull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x41072f8ull; f_42c01cc(c);
L_41072f8:;
    g_ld64_r(c, 25, 0x46bdf18u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x4107308ull; f_42c54ec(c);
    g_ld8_u(c, 0xa328u);
    if ((uint32_t)c->x[8] != 0) { goto L_410732c; }
    c->x[30] = 0x4107314ull; f_42cc27c(c);
    g_addi64(c, 0x20320u);
    c->x[30] = 0x410731cull; f_42c757c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41073cc; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xa328u);
L_410732c:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x4107338ull; f_42bd2ec(c);
    g_mov64(c, 0x300u);
    c->x[30] = 0x4107340ull; f_42cbeac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41073ac; }
    g_ld64_u(c, 0x708u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x308u);
    g_st64_u(c, 0x7e8u);
    g_st64_u(c, 0xff7u);
    g_st32_u(c, 0x23f6u);
    g_ld64_u(c, 0x6a8u);
    g_st64_u(c, 0x1be8u);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x17e8u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x30100u);
    c->x[2] = (uint32_t)(0x48u);
    g_mov64(c, 0x281u);
    hle_memcpy(c);
    c->x[1] = (uint64_t)(0x4583000ull);
    c->x[2] = 0x4108714ull;
    g_addi64(c, 0xc27021u);
    g_addi64(c, 0x83e3u);
    c->x[4] = (uint32_t)(0u | 0x78u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41073a0ull; f_42cc0cc(c);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_41073ac:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x43f9u);
    g_ldp64_d(c, 0x2d7e74u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_addi64(c, 0xd03ffu);
    return;
L_41073cc:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41073ecull; f_42c0c6c(c);
    TAIL_CALL(f_41073ec(c));
}
void f_41073ec(Cpu *c) {
    FN_ENTER(0x41073ecull);
L_41073ec:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4107470; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4107428u); }
    if ((uint32_t)c->x[0] == 0) { goto L_4107470; }
    g_ld64_r(c, 22, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4107444ull; f_42c212c(c);
    g_st64_u(c, 0x12dfu);
    g_st8_u(c, 0xa2dfu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x4107464ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x4107470ull; f_42c01cc(c);
L_4107470:;
    g_ld64_r(c, 22, 0x46bdf18u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4107480ull; f_42c54ec(c);
    g_ld8_u(c, 0xa2c8u);
    if ((uint32_t)c->x[8] != 0) { goto L_41074a4; }
    c->x[30] = 0x410748cull; f_42cc27c(c);
    g_addi64(c, 0x202c0u);
    c->x[30] = 0x4107494ull; f_42c757c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4107514; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xa2c8u);
L_41074a4:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x41074b0ull; f_42bd2ec(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41074b8ull; f_42cbeac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41074fc; }
    g_ld64_u(c, 0x6a8u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x2a8u);
    c->x[1] = (uint64_t)(0x4583000ull);
    c->x[2] = (uint64_t)(0x4108000ull);
    g_addi64(c, 0xc51021u);
    g_addi64(c, 0x790042u);
    g_addi64(c, 0x83e3u);
    c->x[4] = (uint32_t)(0u | 0x18u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x7e8u);
    g_st64_u(c, 0xff4u);
    c->x[30] = 0x41074f0ull; f_42cc0cc(c);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_41074fc:;
    g_ldp64_d(c, 0x117fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_4107514:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4107534ull; f_42c0c6c(c);
    TAIL_CALL(f_4107534(c));
}
void f_4107534(Cpu *c) {
    FN_ENTER(0x4107534ull);
L_4107534:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41075b4; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x410756cu); }
    if ((uint32_t)c->x[0] == 0) { goto L_41075b4; }
    g_ld64_r(c, 21, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4107588ull; f_42c212c(c);
    g_st64_u(c, 0x12bfu);
    g_st8_u(c, 0xa2bfu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x41075a8ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x41075b4ull; f_42c01cc(c);
L_41075b4:;
    g_ld64_r(c, 21, 0x46bdf18u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41075c4ull; f_42c54ec(c);
    g_ld8_u(c, 0xa2a8u);
    if ((uint32_t)c->x[8] != 0) { goto L_41075e8; }
    c->x[30] = 0x41075d0ull; f_42cc27c(c);
    g_addi64(c, 0x202a0u);
    c->x[30] = 0x41075d8ull; f_42c757c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4107654; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xa2a8u);
L_41075e8:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x41075f4ull; f_42bd2ec(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41075fcull; f_42cbeac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_410763c; }
    g_ld64_u(c, 0x688u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x4583000ull);
    c->x[2] = (uint64_t)(0x4108000ull);
    g_addi64(c, 0xc6a021u);
    g_addi64(c, 0x7e0042u);
    g_addi64(c, 0x3e3u);
    c->x[4] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x4107630ull; f_42cc0cc(c);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_410763c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x403ffu);
    return;
L_4107654:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4107674ull; f_42c0c6c(c);
    TAIL_CALL(f_4107674(c));
}
void f_4107674(Cpu *c) {
    FN_ENTER(0x4107674ull);
L_4107674:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x37u);
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4107704; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x41076bcu); }
    if ((uint32_t)c->x[0] == 0) { goto L_4107704; }
    g_ld64_r(c, 24, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x300u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41076d8ull; f_42c212c(c);
    g_st64_u(c, 0x131fu);
    g_st8_u(c, 0xa31fu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x41076f8ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x4107704ull; f_42c01cc(c);
L_4107704:;
    g_ld64_r(c, 24, 0x46bdf18u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x4107714ull; f_42c54ec(c);
    g_ld8_u(c, 0xa308u);
    if ((uint32_t)c->x[8] != 0) { goto L_4107738; }
    c->x[30] = 0x4107720ull; f_42cc27c(c);
    g_addi64(c, 0x20300u);
    c->x[30] = 0x4107728ull; f_42c757c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41077b8; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xa308u);
L_4107738:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x4107744ull; f_42bd2ec(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x410774cull; f_42cbeac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_410779c; }
    g_st64_u(c, 0x7f7u);
    g_ld64_u(c, 0x6c8u);
    g_st64_u(c, 0xfe8u);
    g_ld64_u(c, 0x2c8u);
    c->x[1] = (uint64_t)(0x4583000ull);
    c->x[2] = (uint64_t)(0x4108000ull);
    c->x[3] = (uint64_t)(0x4108000ull);
    g_addi64(c, 0xc8b021u);
    g_addi64(c, 0x82c042u);
    g_addi64(c, 0x89c063u);
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x2bf4u);
    g_st64_u(c, 0xbe8u);
    g_st64_u(c, 0x13f5u);
    c->x[30] = 0x4107790ull; f_42ca99c(c);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_410779c:;
    g_ldp64_d(c, 0x197fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
L_41077b8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41077d8ull; f_42c0c6c(c);
    TAIL_CALL(f_41077d8(c));
}
void f_41077d8(Cpu *c) {
    FN_ENTER(0x41077d8ull);
L_41077d8:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0x74u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4107864; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x410781cu); }
    if ((uint32_t)c->x[0] == 0) { goto L_4107864; }
    g_ld64_r(c, 23, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4107838ull; f_42c212c(c);
    g_st64_u(c, 0x12ffu);
    g_st8_u(c, 0xa2ffu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x4107858ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x4107864ull; f_42c01cc(c);
L_4107864:;
    g_ld64_r(c, 23, 0x46bdf18u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x4107874ull; f_42c54ec(c);
    g_ld8_u(c, 0xa2e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_4107898; }
    c->x[30] = 0x4107880ull; f_42cc27c(c);
    g_addi64(c, 0x202e0u);
    c->x[30] = 0x4107888ull; f_42c757c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4107910; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xa2e8u);
L_4107898:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x41078a4ull; f_42bd2ec(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x41078acull; f_42cbeac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41078f4; }
    g_st64_u(c, 0x3f6u);
    g_ld64_u(c, 0x6a8u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x2a8u);
    c->x[1] = (uint64_t)(0x4583000ull);
    c->x[2] = (uint64_t)(0x4108000ull);
    g_addi64(c, 0xcac021u);
    g_addi64(c, 0x8f0042u);
    g_addi64(c, 0x3e3u);
    c->x[4] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x7e8u);
    g_st64_u(c, 0xff4u);
    c->x[30] = 0x41078e8ull; f_42cc0cc(c);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_41078f4:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0x117e74u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
L_4107910:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4107930ull; f_42c0c6c(c);
    TAIL_CALL(f_4107930(c));
}
void f_4107930(Cpu *c) {
    FN_ENTER(0x4107930ull);
L_4107930:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41079ac; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4107964u); }
    if ((uint32_t)c->x[0] == 0) { goto L_41079ac; }
    g_ld64_r(c, 21, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4107980ull; f_42c212c(c);
    g_st64_u(c, 0x12bfu);
    g_st8_u(c, 0xa2bfu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x41079a0ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x41079acull; f_42c01cc(c);
L_41079ac:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x41079b8ull; f_42c489c(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x41079c4ull; f_42cbeac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41079ec; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x8908u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x41079e0u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_41079ec:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4107a00(Cpu *c) {
    FN_ENTER(0x4107a00ull);
L_4107a00:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4107a80; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4107a38u); }
    if ((uint32_t)c->x[0] == 0) { goto L_4107a80; }
    g_ld64_r(c, 21, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4107a54ull; f_42c212c(c);
    g_st64_u(c, 0x12bfu);
    g_st8_u(c, 0xa2bfu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4107a74ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x4107a80ull; f_42c01cc(c);
L_4107a80:;
    g_ld64_r(c, 21, 0x46bdf18u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4107a90ull; f_42c54ec(c);
    g_ld8_u(c, 0xa2a8u);
    if ((uint32_t)c->x[8] != 0) { goto L_4107ab4; }
    c->x[30] = 0x4107a9cull; f_42cc27c(c);
    g_addi64(c, 0x202a0u);
    c->x[30] = 0x4107aa4ull; f_42c757c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4107b20; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xa2a8u);
L_4107ab4:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x4107ac0ull; f_42bd2ec(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4107ac8ull; f_42cbeac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4107b08; }
    g_ld64_u(c, 0x688u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x4583000ull);
    c->x[2] = (uint64_t)(0x4108000ull);
    g_addi64(c, 0xcc9021u);
    g_addi64(c, 0x944042u);
    g_addi64(c, 0x3e3u);
    c->x[4] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x4107afcull; f_42cc0cc(c);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_4107b08:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x403ffu);
    return;
L_4107b20:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4107b40ull; f_42c0c6c(c);
    TAIL_CALL(f_4107b40(c));
}
void f_4107b40(Cpu *c) {
    FN_ENTER(0x4107b40ull);
L_4107b40:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x23f7u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0x74u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4107bcc; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4107b84u); }
    if ((uint32_t)c->x[0] == 0) { goto L_4107bcc; }
    g_ld64_r(c, 23, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4107ba0ull; f_42c212c(c);
    g_st64_u(c, 0x12ffu);
    g_st8_u(c, 0xa2ffu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x4107bc0ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x4107bccull; f_42c01cc(c);
L_4107bcc:;
    g_ld64_r(c, 23, 0x46bdf18u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x4107bdcull; f_42c54ec(c);
    g_ld8_u(c, 0xa2e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_4107c00; }
    c->x[30] = 0x4107be8ull; f_42cc27c(c);
    g_addi64(c, 0x202e0u);
    c->x[30] = 0x4107bf0ull; f_42c757c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4107c94; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xa2e8u);
L_4107c00:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x4107c0cull; f_42bd2ec(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4107c14ull; f_42cbeac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4107c78; }
    g_st64_u(c, 0x7f6u);
    g_ld64_u(c, 0x6a8u);
    g_st64_u(c, 0xfe8u);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0xe88u);
    g_st64_u(c, 0x1fe8u);
    g_ld64_u(c, 0xa88u);
    g_st64_u(c, 0x1be8u);
    g_ld64_u(c, 0x688u);
    g_st64_u(c, 0x17e8u);
    g_ld64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x4583000ull);
    c->x[2] = (uint64_t)(0x4108000ull);
    g_addi64(c, 0xce6021u);
    g_addi64(c, 0x990042u);
    g_addi64(c, 0x83e3u);
    c->x[4] = (uint32_t)(0u | 0x38u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x13e8u);
    c->x[30] = 0x4107c6cull; f_42cc0cc(c);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_4107c78:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ld64_u(c, 0x23f7u);
    g_ldp64_d(c, 0x197e74u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x157eb6u);
    g_addi64(c, 0x803ffu);
    return;
L_4107c94:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4107cb4ull; f_42c0c6c(c);
    TAIL_CALL(f_4107cb4(c));
}
void f_4107cb4(Cpu *c) {
    FN_ENTER(0x4107cb4ull);
L_4107cb4:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x37u);
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4107d44; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4107cfcu); }
    if ((uint32_t)c->x[0] == 0) { goto L_4107d44; }
    g_ld64_r(c, 24, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x300u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4107d18ull; f_42c212c(c);
    g_st64_u(c, 0x131fu);
    g_st8_u(c, 0xa31fu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x4107d38ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x4107d44ull; f_42c01cc(c);
L_4107d44:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x4107d50ull; f_42c489c(c);
    g_mov64(c, 0x18u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4107d5cull; f_42cbeac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4107da4; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[22] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[22] & 0xffffffffull));
    g_st32_u(c, 0x1fffu);
    g_addi64(c, 0x1c3e1u);
    g_stp64_d(c, 0x37d17u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x8d08u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2a3u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x4107d8cu);
    if ((uint32_t)c->x[0] == 0) { goto L_4107d98; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4107da4;
L_4107d98:;
    g_ld32_u(c, 0x1fe8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x268u);
L_4107da4:;
    g_ldp64_d(c, 0x157fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_4107dc0(Cpu *c) {
    FN_ENTER(0x4107dc0ull);
L_4107dc0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4107e3c; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4107df4u); }
    if ((uint32_t)c->x[0] == 0) { goto L_4107e3c; }
    g_ld64_r(c, 21, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4107e10ull; f_42c212c(c);
    g_st64_u(c, 0x12bfu);
    g_st8_u(c, 0xa2bfu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4107e30ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x4107e3cull; f_42c01cc(c);
L_4107e3c:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x4107e48ull; f_42c489c(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4107e54ull; f_42cbeac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4107e7c; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x9108u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x4107e70u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_4107e7c:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4107e90(Cpu *c) {
    FN_ENTER(0x4107e90ull);
L_4107e90:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4107f04; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4107ebcu); }
    if ((uint32_t)c->x[0] == 0) { goto L_4107f04; }
    g_ld64_r(c, 20, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4107ed8ull; f_42c212c(c);
    g_st64_u(c, 0x129fu);
    g_st8_u(c, 0xa29fu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4107ef8ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x4107f04ull; f_42c01cc(c);
L_4107f04:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x4107f10ull; f_42c489c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4107f1cull; f_42cbeac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4107f40; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xfd08u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x4107f34u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_4107f40:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4107f50(Cpu *c) {
    FN_ENTER(0x4107f50ull);
L_4107f50:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4107fc0; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4107f78u); }
    if ((uint32_t)c->x[0] == 0) { goto L_4107fc0; }
    g_ld64_r(c, 19, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4107f94ull; f_42c212c(c);
    g_st64_u(c, 0x127fu);
    g_st8_u(c, 0xa27fu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4107fb4ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x4107fc0ull; f_42c01cc(c);
L_4107fc0:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x4107fccull; f_42c489c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x4107fd8u);
    g_ldp64_d(c, 0x57fddu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4107ff0(Cpu *c) {
    FN_ENTER(0x4107ff0ull);
L_4107ff0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4108064; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x410801cu); }
    if ((uint32_t)c->x[0] == 0) { goto L_4108064; }
    g_ld64_r(c, 20, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4108038ull; f_42c212c(c);
    g_st64_u(c, 0x129fu);
    g_st8_u(c, 0xa29fu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4108058ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x4108064ull; f_42c01cc(c);
L_4108064:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x4108070ull; f_42c489c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x410807cull; f_42cbeac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41080a0; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x11508u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x4108094u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_41080a0:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_41080b0(Cpu *c) {
    FN_ENTER(0x41080b0ull);
L_41080b0:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0x74u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_410813c; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x41080f4u); }
    if ((uint32_t)c->x[0] == 0) { goto L_410813c; }
    g_ld64_r(c, 23, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4108110ull; f_42c212c(c);
    g_st64_u(c, 0x12ffu);
    g_st8_u(c, 0xa2ffu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x4108130ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x410813cull; f_42c01cc(c);
L_410813c:;
    g_ld64_r(c, 23, 0x46bdf18u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x410814cull; f_42c54ec(c);
    g_ld8_u(c, 0xa2e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_4108170; }
    c->x[30] = 0x4108158ull; f_42cc27c(c);
    g_addi64(c, 0x202e0u);
    c->x[30] = 0x4108160ull; f_42c757c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_41081d8; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xa2e8u);
L_4108170:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x410817cull; f_42bd2ec(c);
    g_st64_u(c, 0x3f6u);
    g_ld64_u(c, 0x6a8u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x2a8u);
    c->x[1] = (uint64_t)(0x4583000ull);
    c->x[2] = (uint64_t)(0x4108000ull);
    g_addi64(c, 0xd11021u);
    g_addi64(c, 0x9e4042u);
    g_addi64(c, 0x3e3u);
    c->x[4] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x7e8u);
    g_st64_u(c, 0xff4u);
    c->x[30] = 0x41081b4ull; f_42cc0cc(c);
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0x117e74u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0xd7eb6u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_addi64(c, 0x603ffu);
    return;
L_41081d8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x41081f8ull; f_42c0c6c(c);
    TAIL_CALL(f_41081f8(c));
}
void f_41081f8(Cpu *c) {
    FN_ENTER(0x41081f8ull);
L_41081f8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x4108210ull; f_42bbf7c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4108238; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xa62u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ld64_u(c, 0xa908u);
    rt_blr(c, 8, 0x410822cu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_4108238:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4108248(Cpu *c) {
    FN_ENTER(0x4108248ull);
L_4108248:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x4108260ull; f_42bbf7c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4108284; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x6108u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x4108278u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_4108284:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4108294(Cpu *c) {
    FN_ENTER(0x4108294ull);
L_4108294:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x33u);
    g_ld32_u(c, 0x2a68u);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[8] == 0) { goto L_41082c4; }
    c->x[30] = 0x41082b8ull; f_42bbf7c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4108314; }
    g_ld32_u(c, 0x2a65u);
    goto L_41082c8;
L_41082c4:;
    c->x[5] = (uint32_t)(0u | 0u);
L_41082c8:;
    g_ldst_s(c, 0x1ec0bbfu);
    g_ld64_u(c, 0x668u);
    g_lds_u(c, 0x1802669u);
    g_stp64_d(c, 0x37d28u);
    g_ld64_u(c, 0x288u);
    g_ld32_u(c, 0x2264u);
    g_ld64_u(c, 0x7108u);
    g_addi64(c, 0x10263u);
    g_addi64(c, 0x147a1u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x41082f8u);
    if ((uint32_t)c->x[0] == 0) { goto L_4108304; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4108314;
L_4108304:;
    g_ldst_s(c, 0x1ec1ba8u);
    g_ld64_u(c, 0x269u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x128u);
L_4108314:;
    g_ldp64_d(c, 0xd7fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_4108328(Cpu *c) {
    FN_ENTER(0x4108328ull);
L_4108328:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x4108340ull; f_42bbf7c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_410836c; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xa62u);
    g_mov64(c, 0x280u);
    g_ld32_u(c, 0x1a63u);
    g_mov64(c, 0x261u);
    g_ld64_u(c, 0xb908u);
    rt_blr(c, 8, 0x4108360u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_410836c:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_410837c(Cpu *c) {
    FN_ENTER(0x410837cull);
L_410837c:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x483e0u);
    g_addi64(c, 0x30261u);
    c->x[30] = 0x41083a0ull; f_42c63dc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4108400; }
    g_addi64(c, 0x78261u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x41083b0ull; f_42c63dc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_41083bc; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4108400;
L_41083bc:;
    c->x[30] = 0x41083c0ull; f_42bbf7c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_41083cc; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4108400;
L_41083cc:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xa62u);
    g_addi64(c, 0x20264u);
    g_ld32_u(c, 0x1a63u);
    g_addi64(c, 0x483e5u);
    g_addi64(c, 0x3e6u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ld64_u(c, 0xbd08u);
    rt_blr(c, 8, 0x41083f4u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_4108400:;
    g_ldp64_d(c, 0x297fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x257e74u);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_4108414(Cpu *c) {
    FN_ENTER(0x4108414ull);
L_4108414:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x483e0u);
    g_addi64(c, 0x30261u);
    c->x[30] = 0x4108438ull; f_42c63dc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4108498; }
    g_addi64(c, 0x78261u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x4108448ull; f_42c63dc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4108454; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4108498;
L_4108454:;
    c->x[30] = 0x4108458ull; f_42bbf7c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4108464; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4108498;
L_4108464:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xa62u);
    g_addi64(c, 0x20264u);
    g_ld32_u(c, 0x1a63u);
    g_addi64(c, 0x483e5u);
    g_addi64(c, 0x3e6u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ld64_u(c, 0xc108u);
    rt_blr(c, 8, 0x410848cu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_4108498:;
    g_ldp64_d(c, 0x297fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x257e74u);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_41084ac(Cpu *c) {
    FN_ENTER(0x41084acull);
L_41084ac:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x41084c4ull; f_42bbf7c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41084ec; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xa62u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ld64_u(c, 0xc508u);
    rt_blr(c, 8, 0x41084e0u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_41084ec:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_41084fc(Cpu *c) {
    FN_ENTER(0x41084fcull);
L_41084fc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x4108514ull; f_42bbf7c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_410853c; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xa62u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ld64_u(c, 0xc908u);
    rt_blr(c, 8, 0x4108530u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_410853c:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_410854c(Cpu *c) {
    FN_ENTER(0x410854cull);
L_410854c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x4108564ull; f_42bbf7c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_410858c; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xa62u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ld64_u(c, 0xcd08u);
    rt_blr(c, 8, 0x4108580u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_410858c:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_410859c(Cpu *c) {
    FN_ENTER(0x410859cull);
L_410859c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x41085b4ull; f_42bbf7c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41085dc; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xa62u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ld64_u(c, 0xd108u);
    rt_blr(c, 8, 0x41085d0u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_41085dc:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_41085ec(Cpu *c) {
    FN_ENTER(0x41085ecull);
L_41085ec:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x4108604ull; f_42bbf7c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_410862c; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xa62u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ld64_u(c, 0xe908u);
    rt_blr(c, 8, 0x4108620u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_410862c:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_410863c(Cpu *c) {
    FN_ENTER(0x410863cull);
L_410863c:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x4108658ull; f_42bbf7c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41086ac; }
    g_ldst_s(c, 0x1ec0bbfu);
    g_ld64_u(c, 0x1269u);
    g_ld64_u(c, 0x668u);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    g_stp64_d(c, 0x37d48u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x7508u);
    g_addi64(c, 0x10263u);
    c->x[4] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    g_addi64(c, 0x147a1u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x4108690u);
    if ((uint32_t)c->x[0] == 0) { goto L_410869c; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_41086ac;
L_410869c:;
    g_ldst_s(c, 0x1ec1ba8u);
    g_ld64_u(c, 0x269u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x128u);
L_41086ac:;
    g_ldp64_d(c, 0xd7fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_41086c0(Cpu *c) {
    FN_ENTER(0x41086c0ull);
L_41086c0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x41086d8ull; f_42bbf7c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4108704; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xa62u);
    g_mov64(c, 0x280u);
    g_ld32_u(c, 0x1a63u);
    g_mov64(c, 0x261u);
    g_ld64_u(c, 0xed08u);
    rt_blr(c, 8, 0x41086f8u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_4108704:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4108714(Cpu *c) {
    FN_ENTER(0x4108714ull);
L_4108714:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x30261u);
    c->x[30] = 0x4108738ull; f_42c63dc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_410877c; }
    c->x[30] = 0x4108740ull; f_42bbf7c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_410874c; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_410877c;
L_410874c:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xa62u);
    g_addi64(c, 0x20264u);
    g_ld32_u(c, 0x1a63u);
    g_addi64(c, 0x83e5u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ld64_u(c, 0xf108u);
    rt_blr(c, 8, 0x4108770u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_410877c:;
    g_ldp64_d(c, 0x197fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x157e74u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_4108790(Cpu *c) {
    FN_ENTER(0x4108790ull);
L_4108790:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x41087a8ull; f_42bbf7c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41087d0; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xa62u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ld64_u(c, 0xf508u);
    rt_blr(c, 8, 0x41087c4u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_41087d0:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_41087e0(Cpu *c) {
    FN_ENTER(0x41087e0ull);
L_41087e0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x41087f8ull; f_42bbf7c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_410881c; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x7d08u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x4108810u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_410881c:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_410882c(Cpu *c) {
    FN_ENTER(0x410882cull);
L_410882c:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4108848ull; f_42bbf7c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4108888; }
    g_ld64_u(c, 0x288u);
    g_lds_u(c, 0x1833a89u);
    g_addi64(c, 0x8282u);
    g_stp64_d(c, 0x57d28u);
    g_addi64(c, 0x18288u);
    g_stp64_d(c, 0x17d28u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8108u);
    g_addi64(c, 0x103e1u);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x410887cu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_4108888:;
    g_ldp64_d(c, 0xd7fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_410889c(Cpu *c) {
    FN_ENTER(0x410889cull);
L_410889c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x33u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0xa88u);
    g_st64_u(c, 0xa68u);
    g_ld64_u(c, 0x688u);
    g_st64_u(c, 0x668u);
    g_lds_u(c, 0x1802288u);
    g_ld64_u(c, 0xe81u);
    g_addi64(c, 0x18260u);
    c->x[2] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    hle_memcpy(c);
    g_ld32_u(c, 0x2288u);
    g_st32_u(c, 0x33a68u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_41088f0(Cpu *c) {
    FN_ENTER(0x41088f0ull);
L_41088f0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4108908ull; f_42bbf7c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4108934; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x281u);
    g_addi64(c, 0x8282u);
    g_ld64_u(c, 0xe83u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x8508u);
    rt_blr(c, 8, 0x4108928u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_4108934:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4108944(Cpu *c) {
    FN_ENTER(0x4108944ull);
L_4108944:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x410895cull; f_42bbf7c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4108980; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9908u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x4108974u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_4108980:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4108990(Cpu *c) {
    FN_ENTER(0x4108990ull);
L_4108990:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x41089a8ull; f_42bbf7c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_41089d4; }
    g_addi64(c, 0x8262u);
    g_ldst_s(c, 0x185e61u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xf908u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x263u);
    rt_blr(c, 8, 0x41089c8u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_41089d4:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_41089e4(Cpu *c) {
    FN_ENTER(0x41089e4ull);
L_41089e4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41089fcull; f_42bbf7c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4108a28; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x281u);
    g_addi64(c, 0x8282u);
    g_ld64_u(c, 0xe83u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0xa108u);
    rt_blr(c, 8, 0x4108a1cu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_4108a28:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4108a38(Cpu *c) {
    FN_ENTER(0x4108a38ull);
L_4108a38:;
    g_addi64(c, 0xf07ffu);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0x94u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x37u);
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4108ac8; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4108a80u); }
    if ((uint32_t)c->x[0] == 0) { goto L_4108ac8; }
    g_ld64_r(c, 24, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x300u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4108a9cull; f_42c212c(c);
    g_st64_u(c, 0x131fu);
    g_st8_u(c, 0xa31fu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x4108abcull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x4108ac8ull; f_42c01cc(c);
L_4108ac8:;
    g_ld64_r(c, 24, 0x46bdf18u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x4108ad8ull; f_42c54ec(c);
    g_ld8_u(c, 0xa308u);
    if ((uint32_t)c->x[8] != 0) { goto L_4108afc; }
    c->x[30] = 0x4108ae4ull; f_42cc27c(c);
    g_addi64(c, 0x20300u);
    c->x[30] = 0x4108aecull; f_42c757c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4108b98; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xa308u);
L_4108afc:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x4108b08ull; f_42bd2ec(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x4108b10ull; f_42cbeac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4108b7c; }
    g_ld64_u(c, 0x6e8u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x2e8u);
    g_st64_u(c, 0xff6u);
    g_addi64(c, 0x83f7u);
    c->x[22] = (uint32_t)(0x48u);
    g_addi64(c, 0x182e0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2c2u);
    g_st64_u(c, 0x7e8u);
    hle_memcpy(c);
    g_addi64(c, 0x602e0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2c2u);
    hle_memcpy(c);
    c->x[1] = (uint64_t)(0x4583000ull);
    c->x[2] = 0x4108dccull;
    g_addi64(c, 0xd3c021u);
    c->x[4] = (uint32_t)(0xa8u);
    g_addi64(c, 0x83e3u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4108b70ull; f_42cc0cc(c);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_4108b7c:;
    g_ldp64_d(c, 0x397fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_addi64(c, 0xf03ffu);
    return;
L_4108b98:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4108bb8ull; f_42c0c6c(c);
    TAIL_CALL(f_4108bb8(c));
}
void f_4108bb8(Cpu *c) {
    FN_ENTER(0x4108bb8ull);
L_4108bb8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4108c34; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4108becu); }
    if ((uint32_t)c->x[0] == 0) { goto L_4108c34; }
    g_ld64_r(c, 21, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4108c08ull; f_42c212c(c);
    g_st64_u(c, 0x12bfu);
    g_st8_u(c, 0xa2bfu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4108c28ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x4108c34ull; f_42c01cc(c);
L_4108c34:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x4108c40ull; f_42c489c(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4108c4cull; f_42cbeac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4108c74; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd508u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x4108c68u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_4108c74:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4108c88(Cpu *c) {
    FN_ENTER(0x4108c88ull);
L_4108c88:;
    g_addi64(c, 0xf07ffu);
    g_stp64_d(c, 0x297f3au);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0xd8u);
    g_mov64(c, 0xb9u);
    g_mov64(c, 0x96u);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4108d24; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4108cdcu); }
    if ((uint32_t)c->x[0] == 0) { goto L_4108d24; }
    g_ld64_r(c, 26, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x340u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4108cf8ull; f_42c212c(c);
    g_st64_u(c, 0x135fu);
    g_st8_u(c, 0xa35fu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x4108d18ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x4108d24ull; f_42c01cc(c);
L_4108d24:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x4108d30ull; f_42c489c(c);
    g_mov64(c, 0x1au);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4108d3cull; f_42cbeac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4108dac; }
    g_addi64(c, 0x583e0u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x4108d4cull; f_42c63dc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4108d58; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4108dac;
L_4108d58:;
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x4108d64ull; f_42c63dc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4108d70; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4108dac;
L_4108d70:;
    g_stp64_d(c, 0x17ed7u);
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x2d08u);
    g_addi64(c, 0x3e4u);
    g_addi64(c, 0x583e5u);
    g_addi64(c, 0x103e6u);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    c->x[7] = (uint64_t)(0ull | 0ull);
    rt_blr(c, 8, 0x4108da0u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_4108dac:;
    g_ldp64_d(c, 0x397fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_addi64(c, 0xf03ffu);
    return;
}
void f_4108dcc(Cpu *c) {
    FN_ENTER(0x4108dccull);
L_4108dcc:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x483e0u);
    g_addi64(c, 0x18261u);
    c->x[30] = 0x4108df0ull; f_42c63dc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4108e4c; }
    g_addi64(c, 0x60261u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x4108e00ull; f_42c63dc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4108e0c; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4108e4c;
L_4108e0c:;
    c->x[30] = 0x4108e10ull; f_42bbf7c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4108e1c; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4108e4c;
L_4108e1c:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xa62u);
    g_addi64(c, 0x483e3u);
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x4108e40u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_4108e4c:;
    g_ldp64_d(c, 0x297fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x257e74u);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_4108e60(Cpu *c) {
    FN_ENTER(0x4108e60ull);
L_4108e60:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4108ee4; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4108e9cu); }
    if ((uint32_t)c->x[0] == 0) { goto L_4108ee4; }
    g_ld64_r(c, 22, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4108eb8ull; f_42c212c(c);
    g_st64_u(c, 0x12dfu);
    g_st8_u(c, 0xa2dfu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x4108ed8ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x4108ee4ull; f_42c01cc(c);
L_4108ee4:;
    g_ld64_r(c, 22, 0x46bdf18u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4108ef4ull; f_42c54ec(c);
    g_ld8_u(c, 0xa2c8u);
    if ((uint32_t)c->x[8] != 0) { goto L_4108f34; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4108f04ull; f_42c54ec(c);
    g_ld8_u(c, 0xa2c8u);
    if ((uint32_t)c->x[8] != 0) { goto L_4108f28; }
    c->x[30] = 0x4108f10ull; f_42cc27c(c);
    g_addi64(c, 0x202c0u);
    c->x[30] = 0x4108f18ull; f_42c757c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4108f7c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xa2c8u);
L_4108f28:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x4108f34ull; f_42bd2ec(c);
L_4108f34:;
    g_ld64_u(c, 0x12d7u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4108f40ull; f_42bd2ec(c);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x4908u);
    c->x[3] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x4108f5cu);
    g_ldp64_d(c, 0xd7fddu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x97e74u);
    g_addsub_is(c, 0x81fu);
    g_ldp64_d(c, 0x57eb6u);
    g_csel(c, 0x823e0u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_4108f7c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4108f9cull; f_42c0c6c(c);
    TAIL_CALL(f_4108f9c(c));
}
void f_4108f9c(Cpu *c) {
    FN_ENTER(0x4108f9cull);
L_4108f9c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4108fb8ull; f_42c212c(c);
    g_st64_u(c, 0x127fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4108fc8(Cpu *c) {
    FN_ENTER(0x4108fc8ull);
L_4108fc8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_4108fe4; }
    c->x[30] = 0x4108fe4ull; f_42c5d0c(c);
L_4108fe4:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c4cbc(c));
}
void f_4108ff4(Cpu *c) {
    FN_ENTER(0x4108ff4ull);
L_4108ff4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4109010ull; f_42c54ec(c);
    g_ld64_u(c, 0x1260u);
    c->x[21] = (uint32_t)(0xe79u);
    if (c->x[0] == 0) { goto L_4109028; }
    g_mov64(c, 0x281u);
    c->x[30] = 0x4109024ull; f_42c43cc(c);
    c->x[21] = (uint64_t)(0ull | 0ull);
L_4109028:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4109030ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4109044(Cpu *c) {
    FN_ENTER(0x4109044ull);
L_4109044:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4109058ull; f_42c54ec(c);
    g_ld64_u(c, 0x1260u);
    c->x[20] = (uint32_t)(0xe79u);
    if (c->x[0] == 0) { goto L_410906c; }
    c->x[30] = 0x4109068ull; f_42c03bc(c);
    c->x[20] = (uint64_t)(0ull | 0ull);
L_410906c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4109074ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4109084(Cpu *c) {
    FN_ENTER(0x4109084ull);
L_4109084:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41090a0ull; f_42c54ec(c);
    g_ld64_u(c, 0x1260u);
    c->x[21] = (uint32_t)(0xe79u);
    if (c->x[0] == 0) { goto L_41090bc; }
    c->x[30] = 0x41090b0ull; f_42c2a3c(c);
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_st8_u(c, 0x288u);
L_41090bc:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x41090c4ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_41090d8(Cpu *c) {
    FN_ENTER(0x41090d8ull);
L_41090d8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41090ecull; f_42c54ec(c);
    g_ld64_u(c, 0x1260u);
    c->x[20] = (uint32_t)(0xe79u);
    if (c->x[0] == 0) { goto L_4109100; }
    c->x[30] = 0x41090fcull; f_42cca8c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_4109100:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4109108ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4109118(Cpu *c) {
    FN_ENTER(0x4109118ull);
L_4109118:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x4109130ull; f_42c54ec(c);
    g_st64_u(c, 0x1293u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_4109144(Cpu *c) {
    FN_ENTER(0x4109144ull);
L_4109144:;
    c->x[2] = (uint32_t)(0u | 0x200u);
    c->x[1] = (uint32_t)(0u | 0u);
    TAIL_CALL(hle_memset(c));
}
void f_4109150(Cpu *c) {
    FN_ENTER(0x4109150ull);
L_4109150:;
    g_ld64_u(c, 0x800u);
    return;
}
void f_4109158(Cpu *c) {
    FN_ENTER(0x4109158ull);
L_4109158:;
    g_addi64(c, 0x18000u);
    return;
}
void f_4109160(Cpu *c) {
    FN_ENTER(0x4109160ull);
L_4109160:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41091e4; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x410919cu); }
    if ((uint32_t)c->x[0] == 0) { goto L_41091e4; }
    g_ld64_r(c, 22, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41091b8ull; f_42c212c(c);
    g_st64_u(c, 0x12dfu);
    g_st8_u(c, 0xa2dfu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x41091d8ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x41091e4ull; f_42c01cc(c);
L_41091e4:;
    g_ld64_r(c, 22, 0x46bdf18u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x41091f4ull; f_42c54ec(c);
    g_ld8_u(c, 0xa2c8u);
    if ((uint32_t)c->x[8] != 0) { goto L_4109234; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4109204ull; f_42c54ec(c);
    g_ld8_u(c, 0xa2c8u);
    if ((uint32_t)c->x[8] != 0) { goto L_4109228; }
    c->x[30] = 0x4109210ull; f_42cc27c(c);
    g_addi64(c, 0x202c0u);
    c->x[30] = 0x4109218ull; f_42c757c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_410927c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xa2c8u);
L_4109228:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x4109234ull; f_42bd2ec(c);
L_4109234:;
    g_ld64_u(c, 0x12d7u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4109240ull; f_42bd2ec(c);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x5108u);
    g_addi64(c, 0x402a2u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x281u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 8, 0x410925cu);
    g_ldp64_d(c, 0xd7fddu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x97e74u);
    g_addsub_is(c, 0x81fu);
    g_ldp64_d(c, 0x57eb6u);
    g_csel(c, 0x823e0u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_410927c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x410929cull; f_42c0c6c(c);
    TAIL_CALL(f_410929c(c));
}
void f_410929c(Cpu *c) {
    FN_ENTER(0x410929cull);
L_410929c:;
    g_ld32_u(c, 0xe000u);
    return;
}
void f_41092a4(Cpu *c) {
    FN_ENTER(0x41092a4ull);
L_41092a4:;
    g_addi64(c, 0xe8000u);
    return;
}
void f_41092ac(Cpu *c) {
    FN_ENTER(0x41092acull);
L_41092ac:;
    g_ld8_u(c, 0x52000u);
    return;
}
void f_41092b4(Cpu *c) {
    FN_ENTER(0x41092b4ull);
L_41092b4:;
    c->x[2] = (uint32_t)(0u | 0x200u);
    c->x[1] = (uint32_t)(0u | 0u);
    TAIL_CALL(hle_memset(c));
}
void f_41092c0(Cpu *c) {
    FN_ENTER(0x41092c0ull);
L_41092c0:;
    g_ld64_u(c, 0x800u);
    return;
}
void f_41092c8(Cpu *c) {
    FN_ENTER(0x41092c8ull);
L_41092c8:;
    g_addi64(c, 0x18000u);
    return;
}
void f_41092d0(Cpu *c) {
    FN_ENTER(0x41092d0ull);
L_41092d0:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0x75u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_410935c; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4109314u); }
    if ((uint32_t)c->x[0] == 0) { goto L_410935c; }
    g_ld64_r(c, 23, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4109330ull; f_42c212c(c);
    g_st64_u(c, 0x12ffu);
    g_st8_u(c, 0xa2ffu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x4109350ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x410935cull; f_42c01cc(c);
L_410935c:;
    g_ld64_r(c, 23, 0x46bdf18u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x410936cull; f_42c54ec(c);
    g_ld8_u(c, 0xa2e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_41093ac; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x410937cull; f_42c54ec(c);
    g_ld8_u(c, 0xa2e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_41093a0; }
    c->x[30] = 0x4109388ull; f_42cc27c(c);
    g_addi64(c, 0x202e0u);
    c->x[30] = 0x4109390ull; f_42c757c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4109420; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xa2e8u);
L_41093a0:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x41093acull; f_42bd2ec(c);
L_41093ac:;
    g_ld64_u(c, 0x12f8u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x41093b8ull; f_42bd2ec(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41093c0ull; f_42cbeac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4109404; }
    g_st32_u(c, 0x1fffu);
    g_ld64_u(c, 0xa83u);
    g_addi64(c, 0x1c3e1u);
    g_stp64_d(c, 0x37eb6u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x2508u);
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x282u);
    rt_blr(c, 8, 0x41093ecu);
    if ((uint32_t)c->x[0] == 0) { goto L_41093f8; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4109404;
L_41093f8:;
    g_lds_u(c, 0x1801fe8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x268u);
L_4109404:;
    g_ldp64_d(c, 0x157fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
L_4109420:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4109440ull; f_42c0c6c(c);
    TAIL_CALL(f_4109440(c));
}
void f_4109440(Cpu *c) {
    FN_ENTER(0x4109440ull);
L_4109440:;
    g_addi64(c, 0x40000u);
    return;
}
void f_4109448(Cpu *c) {
    FN_ENTER(0x4109448ull);
L_4109448:;
    g_ld8_u(c, 0x48000u);
    return;
}
void f_4109450(Cpu *c) {
    FN_ENTER(0x4109450ull);
L_4109450:;
    g_ld8_u(c, 0x48400u);
    return;
}
void f_4109458(Cpu *c) {
    FN_ENTER(0x4109458ull);
L_4109458:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x10002u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x1u);
    c->x[30] = 0x4109470ull; f_42cde3c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_410947c(Cpu *c) {
    FN_ENTER(0x410947cull);
L_410947c:;
    g_ld8_u(c, 0x4a000u);
    return;
}
void f_4109484(Cpu *c) {
    FN_ENTER(0x4109484ull);
L_4109484:;
    c->x[2] = (uint32_t)(0u | 0x100u);
    c->x[1] = (uint32_t)(0u | 0u);
    TAIL_CALL(hle_memset(c));
}
void f_4109490(Cpu *c) {
    FN_ENTER(0x4109490ull);
L_4109490:;
    g_ld64_u(c, 0x0u);
    return;
}
void f_4109498(Cpu *c) {
    FN_ENTER(0x4109498ull);
L_4109498:;
    g_ld32_u(c, 0x800u);
    return;
}
void f_41094a0(Cpu *c) {
    FN_ENTER(0x41094a0ull);
L_41094a0:;
    g_addi64(c, 0x10000u);
    return;
}
void f_41094a8(Cpu *c) {
    FN_ENTER(0x41094a8ull);
L_41094a8:;
    g_addi64(c, 0x20000u);
    return;
}
void f_41094b0(Cpu *c) {
    FN_ENTER(0x41094b0ull);
L_41094b0:;
    g_ld8_u(c, 0x32000u);
    return;
}
void f_41094b8(Cpu *c) {
    FN_ENTER(0x41094b8ull);
L_41094b8:;
    c->x[2] = (uint32_t)(0u | 0x800u);
    c->x[1] = (uint32_t)(0u | 0u);
    TAIL_CALL(hle_memset(c));
}
void f_41094c4(Cpu *c) {
    FN_ENTER(0x41094c4ull);
L_41094c4:;
    g_ld64_u(c, 0x800u);
    return;
}
void f_41094cc(Cpu *c) {
    FN_ENTER(0x41094ccull);
L_41094cc:;
    g_addi64(c, 0x410000u);
    return;
}
void f_41094d4(Cpu *c) {
    FN_ENTER(0x41094d4ull);
L_41094d4:;
    g_ld32_u(c, 0x4b800u);
    return;
}
void f_41094dc(Cpu *c) {
    FN_ENTER(0x41094dcull);
L_41094dc:;
    g_addi64(c, 0x4c0000u);
    return;
}
void f_41094e4(Cpu *c) {
    FN_ENTER(0x41094e4ull);
L_41094e4:;
    g_addi64(c, 0x528000u);
    return;
}
void f_41094ec(Cpu *c) {
    FN_ENTER(0x41094ecull);
L_41094ec:;
    g_addi64(c, 0x10000u);
    return;
}
void f_41094f4(Cpu *c) {
    FN_ENTER(0x41094f4ull);
L_41094f4:;
    g_ld8_u(c, 0x148000u);
    return;
}
void f_41094fc(Cpu *c) {
    FN_ENTER(0x41094fcull);
L_41094fc:;
    c->x[2] = (uint32_t)(0u | 0x200u);
    c->x[1] = (uint32_t)(0u | 0u);
    TAIL_CALL(hle_memset(c));
}
void f_4109508(Cpu *c) {
    FN_ENTER(0x4109508ull);
L_4109508:;
    g_ld64_u(c, 0x800u);
    return;
}
void f_4109510(Cpu *c) {
    FN_ENTER(0x4109510ull);
L_4109510:;
    g_ld64_u(c, 0xc00u);
    return;
}
void f_4109518(Cpu *c) {
    FN_ENTER(0x4109518ull);
L_4109518:;
    g_addi64(c, 0x20000u);
    return;
}
void f_4109520(Cpu *c) {
    FN_ENTER(0x4109520ull);
L_4109520:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_ld32_u(c, 0xeaa8u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    if ((uint32_t)c->x[8] == 0) { goto L_4109634; }
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_41095ac; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4109564u); }
    if ((uint32_t)c->x[0] == 0) { goto L_41095ac; }
    g_ld64_r(c, 22, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4109580ull; f_42c212c(c);
    g_st64_u(c, 0x12dfu);
    g_st8_u(c, 0xa2dfu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x41095a0ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x41095acull; f_42c01cc(c);
L_41095ac:;
    g_ld64_r(c, 22, 0x46bdf18u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x41095bcull; f_42c54ec(c);
    g_ld8_u(c, 0xa2c8u);
    if ((uint32_t)c->x[8] != 0) { goto L_41095fc; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x41095ccull; f_42c54ec(c);
    g_ld8_u(c, 0xa2c8u);
    if ((uint32_t)c->x[8] != 0) { goto L_41095f0; }
    c->x[30] = 0x41095d8ull; f_42cc27c(c);
    g_addi64(c, 0x202c0u);
    c->x[30] = 0x41095e0ull; f_42c757c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_410965c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xa2c8u);
L_41095f0:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x41095fcull; f_42bd2ec(c);
L_41095fc:;
    g_ld64_u(c, 0x12d7u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4109608ull; f_42bd2ec(c);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x5108u);
    g_addi64(c, 0x482a2u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x4109624u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    goto L_4109648;
L_4109634:;
    g_addi64(c, 0x482a1u);
    c->x[2] = (uint32_t)(0xa0u);
    g_mov64(c, 0x260u);
    hle_memcpy(c);
    c->x[0] = (uint64_t)(0ull | 0ull);
L_4109648:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_410965c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x410967cull; f_42c0c6c(c);
    TAIL_CALL(f_410967c(c));
}
void f_410967c(Cpu *c) {
    FN_ENTER(0x410967cull);
L_410967c:;
    g_ld32_u(c, 0xec00u);
    return;
}
void f_4109684(Cpu *c) {
    FN_ENTER(0x4109684ull);
L_4109684:;
    g_ld32_u(c, 0xf000u);
    return;
}
void f_410968c(Cpu *c) {
    FN_ENTER(0x410968cull);
L_410968c:;
    g_addi64(c, 0xf8000u);
    return;
}
void f_4109694(Cpu *c) {
    FN_ENTER(0x4109694ull);
L_4109694:;
    g_addi64(c, 0x168000u);
    return;
}
void f_410969c(Cpu *c) {
    FN_ENTER(0x410969cull);
L_410969c:;
    g_ld32_u(c, 0xe808u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_41096b8; }
    g_ld8_u(c, 0x56008u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207fe0u);
    return;
L_41096b8:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_41096c0(Cpu *c) {
    FN_ENTER(0x41096c0ull);
L_41096c0:;
    g_ld8_u(c, 0x58000u);
    return;
}
void f_41096c8(Cpu *c) {
    FN_ENTER(0x41096c8ull);
L_41096c8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41096e4ull; f_42c212c(c);
    g_st8_u(c, 0x1827fu);
    g_stp64_d(c, 0xb4fffu);
    g_st64_u(c, 0x127fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_41096fc(Cpu *c) {
    FN_ENTER(0x41096fcull);
L_41096fc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4109710ull; f_42c54ec(c);
    g_ld64_u(c, 0x1a60u);
    g_stp64_d(c, 0x94fffu);
    if (c->x[0] == 0) { goto L_4109734; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4109728u);
    g_addi64(c, 0x38260u);
    g_st64_u(c, 0x1a7fu);
    c->x[30] = 0x4109734ull; f_42c7c8c(c);
L_4109734:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x410973cull; f_42bd2ec(c);
    g_ld8_u(c, 0x18268u);
    if ((uint32_t)c->x[8] == 0) { goto L_410974c; }
    g_addi64(c, 0x38260u);
    c->x[30] = 0x410974cull; f_42c7c8c(c);
L_410974c:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c4cbc(c));
}
void f_410975c(Cpu *c) {
    FN_ENTER(0x410975cull);
L_410975c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4109770ull; f_42c54ec(c);
    g_ld64_u(c, 0x1a60u);
    g_stp64_d(c, 0x94fffu);
    if (c->x[0] == 0) { goto L_4109794; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x4109788u);
    g_addi64(c, 0x38260u);
    g_st64_u(c, 0x1a7fu);
    c->x[30] = 0x4109794ull; f_42c7c8c(c);
L_4109794:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_41097a4(Cpu *c) {
    FN_ENTER(0x41097a4ull);
L_41097a4:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x41097c8ull; f_42cbeac(c);
    g_mov64(c, 0x15u);
    if ((uint32_t)c->x[21] != 0) { goto L_4109914; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x41097d8ull; f_42c54ec(c);
    g_st64_u(c, 0xfffu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4109840; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x41097f8u); }
    if ((uint32_t)c->x[0] == 0) { goto L_4109840; }
    g_ld64_r(c, 21, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4109814ull; f_42c212c(c);
    g_st64_u(c, 0x12bfu);
    g_st8_u(c, 0xa2bfu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4109834ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x4109840ull; f_42c01cc(c);
L_4109840:;
    g_ld64_r(c, 21, 0x46bdf18u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4109850ull; f_42c54ec(c);
    g_ld8_u(c, 0xa2a8u);
    if ((uint32_t)c->x[8] != 0) { goto L_4109890; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4109860ull; f_42c54ec(c);
    g_ld8_u(c, 0xa2a8u);
    if ((uint32_t)c->x[8] != 0) { goto L_4109884; }
    c->x[30] = 0x410986cull; f_42cc27c(c);
    g_addi64(c, 0x202a0u);
    c->x[30] = 0x4109874ull; f_42c757c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_410993c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xa2a8u);
L_4109884:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x4109890ull; f_42bd2ec(c);
L_4109890:;
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x410989cull; f_42c24cc(c);
    g_mov64(c, 0x15u);
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x41098acull; f_42bd2ec(c);
    if ((uint32_t)c->x[21] == 0) { goto L_41098b8; }
    c->x[21] = (uint64_t)(c->x[21] & 0xffffffffull);
    goto L_410990c;
L_41098b8:;
    g_ld64_u(c, 0xfe0u);
    g_st32_u(c, 0xbffu);
    g_st8_u(c, 0x33ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x41098d4u);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_410992c; }
    g_ld32_u(c, 0xbe1u);
    g_ld8_u(c, 0x33e2u);
    g_addi64(c, 0x38260u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x41098f0ull; f_42c323c(c);
    g_ld64_u(c, 0x688u);
    g_st64_u(c, 0x1668u);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x1268u);
    g_ld64_u(c, 0xfe8u);
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x1a68u);
L_410990c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4109914ull; f_42bd2ec(c);
L_4109914:;
    c->x[0] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
L_410992c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    goto L_4109948;
L_410993c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
L_4109948:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x410995cull; f_42c0c6c(c);
    TAIL_CALL(f_410995c(c));
}
void f_410995c(Cpu *c) {
    FN_ENTER(0x410995cull);
L_410995c:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4109974ull; f_42bc6fc(c);
    g_stp64_d(c, 0x17c20u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4109984ull; f_42bf03c(c);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4109998(Cpu *c) {
    FN_ENTER(0x4109998ull);
L_4109998:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41099acull; f_42c54ec(c);
    g_mov64(c, 0x260u);
    g_addi64(c, 0x20274u);
    c->x[30] = 0x41099b8ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_41099c8(Cpu *c) {
    FN_ENTER(0x41099c8ull);
L_41099c8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x41099dcull; f_42c54ec(c);
    g_ld64_u(c, 0x1a68u);
    g_addsub_is(c, 0xd1fu);
    g_addi64(c, 0x38269u);
    g_mov64(c, 0x260u);
    g_csel(c, 0x827f4u);
    c->x[30] = 0x41099f4ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4109a04(Cpu *c) {
    FN_ENTER(0x4109a04ull);
L_4109a04:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4109a18ull; f_42c54ec(c);
    g_ld64_u(c, 0x1a60u);
    c->x[20] = (uint32_t)(0x279u);
    if (c->x[0] == 0) { goto L_4109a3c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x4109a30u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823f4u);
L_4109a3c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4109a44ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4109a54(Cpu *c) {
    FN_ENTER(0x4109a54ull);
L_4109a54:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4109a74ull; f_42c54ec(c);
    g_ld64_u(c, 0x1a60u);
    c->x[21] = (uint32_t)(0x279u);
    if (c->x[0] == 0) { goto L_4109ab0; }
    g_stp64_d(c, 0x17fffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x3e1u);
    rt_blr(c, 8, 0x4109a94u);
    if ((uint32_t)c->x[0] == 0) { goto L_4109aa0; }
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4109ab0;
L_4109aa0:;
    g_ld32_u(c, 0x3e8u);
    g_ld64_u(c, 0x7e9u);
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x15128u);
L_4109ab0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4109ab8ull; f_42bd2ec(c);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_4109ad0(Cpu *c) {
    FN_ENTER(0x4109ad0ull);
L_4109ad0:;
    c->x[2] = (uint32_t)(0u | 0x100u);
    c->x[1] = (uint32_t)(0u | 0u);
    TAIL_CALL(hle_memset(c));
}
void f_4109adc(Cpu *c) {
    FN_ENTER(0x4109adcull);
L_4109adc:;
    g_ld64_u(c, 0x0u);
    return;
}
void f_4109ae4(Cpu *c) {
    FN_ENTER(0x4109ae4ull);
L_4109ae4:;
    g_addi64(c, 0x8000u);
    return;
}
void f_4109aec(Cpu *c) {
    FN_ENTER(0x4109aecull);
L_4109aec:;
    g_ld8_u(c, 0x2c000u);
    return;
}
void f_4109af4(Cpu *c) {
    FN_ENTER(0x4109af4ull);
L_4109af4:;
    g_ld8_u(c, 0x2c400u);
    return;
}
void f_4109afc(Cpu *c) {
    FN_ENTER(0x4109afcull);
L_4109afc:;
    g_ld8_u(c, 0x2e000u);
    return;
}
void f_4109b04(Cpu *c) {
    FN_ENTER(0x4109b04ull);
L_4109b04:;
    c->x[2] = (uint32_t)(0u | 0xe0u);
    c->x[1] = (uint32_t)(0u | 0u);
    TAIL_CALL(hle_memset(c));
}
void f_4109b10(Cpu *c) {
    FN_ENTER(0x4109b10ull);
L_4109b10:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4109b2cull; f_42cbeac(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4109b38; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_4109b4c;
L_4109b38:;
    g_ld64_u(c, 0x688u);
    g_st64_u(c, 0x668u);
    g_ld64_u(c, 0x288u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x268u);
L_4109b4c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4109b58(Cpu *c) {
    FN_ENTER(0x4109b58ull);
L_4109b58:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4109b6cull; f_42bc6fc(c);
    g_stp64_d(c, 0x14c20u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4109b80(Cpu *c) {
    FN_ENTER(0x4109b80ull);
L_4109b80:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x20260u);
    c->x[2] = (uint32_t)(0u | 0xc0u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_st8_u(c, 0x627fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4109bb0(Cpu *c) {
    FN_ENTER(0x4109bb0ull);
L_4109bb0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x20002u);
    c->x[0] = 0x4583d69ull;
    c->x[3] = (uint32_t)(0u | 0xc0u);
    c->x[30] = 0x4109bccull; f_42cb9bc(c);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4109be0(Cpu *c) {
    FN_ENTER(0x4109be0ull);
L_4109be0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x20008u);
    c->x[3] = (uint32_t)(0u | 0xc0u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x41u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x4109c00ull; f_42cb9bc(c);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4109c14(Cpu *c) {
    FN_ENTER(0x4109c14ull);
L_4109c14:;
    g_ld8_u(c, 0x28u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x41u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] + 0x20u);
    g_addsub_is(c, 0x3493fu);
    g_csel(c, 0x1a149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0xffu);
    g_addsub_is(c, 0xe691fu);
    if (COND_NE(c)) { goto L_4109c90; }
    g_ld8_u(c, 0x428u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x41u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] + 0x20u);
    g_addsub_is(c, 0x3493fu);
    g_csel(c, 0x1a149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0xffu);
    g_addsub_is(c, 0xf291fu);
    if (COND_NE(c)) { goto L_4109c98; }
    g_ld8_u(c, 0x828u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x41u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] + 0x20u);
    g_addsub_is(c, 0x3493fu);
    g_csel(c, 0x1a149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0xffu);
    g_addsub_is(c, 0xe691fu);
    if (COND_NE(c)) { goto L_4109c90; }
    g_ld8_u(c, 0xc28u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x41u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] + 0x20u);
    g_addsub_is(c, 0x3493fu);
    g_csel(c, 0x1a149u);
    c->x[10] = (uint32_t)(0x5fu);
    goto L_4109c9c;
L_4109c90:;
    c->x[10] = (uint32_t)(0x73u);
    goto L_4109c9c;
L_4109c98:;
    c->x[10] = (uint32_t)(0x79u);
L_4109c9c:;
    c->x[8] = (uint32_t)(0x1a79u);
    (void)(subs32(c, (uint32_t)c->x[10], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[9]))));
    if (COND_EQ(c)) { goto L_4109cd8; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x20008u);
    c->x[3] = (uint32_t)(0u | 0xc0u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x41u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x4109cc8ull; f_42cb9bc(c);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e8u);
    g_ldp64_d(c, 0x4ffddu);
L_4109cd8:;
    g_mov64(c, 0x100u);
    return;
}
void f_4109ce0(Cpu *c) {
    FN_ENTER(0x4109ce0ull);
L_4109ce0:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x6008u);
    return;
}
void f_4109cec(Cpu *c) {
    FN_ENTER(0x4109cecull);
L_4109cec:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st8_u(c, 0x6008u);
    return;
}
void f_4109cf8(Cpu *c) {
    FN_ENTER(0x4109cf8ull);
L_4109cf8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4109d70; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4109d28u); }
    if ((uint32_t)c->x[0] == 0) { goto L_4109d70; }
    g_ld64_r(c, 20, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4109d44ull; f_42c212c(c);
    g_st64_u(c, 0x129fu);
    g_st8_u(c, 0xa29fu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4109d64ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x4109d70ull; f_42c01cc(c);
L_4109d70:;
    g_ld64_r(c, 20, 0x46bdf18u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4109d80ull; f_42c54ec(c);
    g_ld8_u(c, 0xa288u);
    if ((uint32_t)c->x[8] != 0) { goto L_4109dc0; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x4109d90ull; f_42c54ec(c);
    g_ld8_u(c, 0xa288u);
    if ((uint32_t)c->x[8] != 0) { goto L_4109db4; }
    c->x[30] = 0x4109d9cull; f_42cc27c(c);
    g_addi64(c, 0x20280u);
    c->x[30] = 0x4109da4ull; f_42c757c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4109e14; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xa288u);
L_4109db4:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x4109dc0ull; f_42bd2ec(c);
L_4109dc0:;
    g_ld64_u(c, 0x1295u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4109dccull; f_42bd2ec(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4109dd4ull; f_42cbeac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4109e00; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x4108u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x262u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    rt_blr(c, 8, 0x4109df4u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_4109e00:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_4109e14:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x4109e34ull; f_42c0c6c(c);
    TAIL_CALL(f_4109e34(c));
}
void f_4109e34(Cpu *c) {
    FN_ENTER(0x4109e34ull);
L_4109e34:;
    c->x[2] = (uint32_t)(0u | 0xe0u);
    c->x[1] = (uint32_t)(0u | 0u);
    TAIL_CALL(hle_memset(c));
}
void f_4109e40(Cpu *c) {
    FN_ENTER(0x4109e40ull);
L_4109e40:;
    g_ld32_u(c, 0x1800u);
    return;
}
void f_4109e48(Cpu *c) {
    FN_ENTER(0x4109e48ull);
L_4109e48:;
    return;
}
void f_4109e4c(Cpu *c) {
    FN_ENTER(0x4109e4cull);
L_4109e4c:;
    g_addi64(c, 0x10000u);
    return;
}
void f_4109e54(Cpu *c) {
    FN_ENTER(0x4109e54ull);
L_4109e54:;
    g_addi64(c, 0x10000u);
    return;
}
void f_4109e5c(Cpu *c) {
    FN_ENTER(0x4109e5cull);
L_4109e5c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x20001u);
    c->x[0] = 0x4583d69ull;
    c->x[2] = (uint32_t)(0u | 0xc0u);
    c->x[30] = 0x4109e78ull; f_42ca0ec(c);
    c->x[8] = 0x45afd9bull;
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x80100u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4109e90(Cpu *c) {
    FN_ENTER(0x4109e90ull);
L_4109e90:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x20008u);
    c->x[2] = (uint32_t)(0u | 0xc0u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x4109eacull; f_42ca0ec(c);
    c->x[8] = 0x45afd9bull;
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x80100u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4109ec4(Cpu *c) {
    FN_ENTER(0x4109ec4ull);
L_4109ec4:;
    g_ld8_u(c, 0x7000u);
    return;
}
void f_4109ecc(Cpu *c) {
    FN_ENTER(0x4109eccull);
L_4109ecc:;
    c->x[2] = (uint32_t)(0u | 0xe0u);
    c->x[1] = (uint32_t)(0u | 0u);
    TAIL_CALL(hle_memset(c));
}
void f_4109ed8(Cpu *c) {
    FN_ENTER(0x4109ed8ull);
L_4109ed8:;
    g_ld32_u(c, 0x1800u);
    return;
}
void f_4109ee0(Cpu *c) {
    FN_ENTER(0x4109ee0ull);
L_4109ee0:;
    return;
}
void f_4109ee4(Cpu *c) {
    FN_ENTER(0x4109ee4ull);
L_4109ee4:;
    g_addi64(c, 0x10000u);
    return;
}
void f_4109eec(Cpu *c) {
    FN_ENTER(0x4109eecull);
L_4109eec:;
    g_addi64(c, 0x10000u);
    return;
}
void f_4109ef4(Cpu *c) {
    FN_ENTER(0x4109ef4ull);
L_4109ef4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x20001u);
    c->x[0] = 0x4583d69ull;
    c->x[2] = (uint32_t)(0u | 0xc0u);
    c->x[30] = 0x4109f10ull; f_42ca0ec(c);
    c->x[8] = 0x45afd9bull;
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x80100u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4109f28(Cpu *c) {
    FN_ENTER(0x4109f28ull);
L_4109f28:;
    c->x[2] = (uint32_t)(0u | 0x100u);
    c->x[1] = (uint32_t)(0u | 0u);
    TAIL_CALL(hle_memset(c));
}
void f_4109f34(Cpu *c) {
    FN_ENTER(0x4109f34ull);
L_4109f34:;
    g_ld64_u(c, 0x0u);
    return;
}
void f_4109f3c(Cpu *c) {
    FN_ENTER(0x4109f3cull);
L_4109f3c:;
    g_addi64(c, 0x8000u);
    return;
}
void f_4109f44(Cpu *c) {
    FN_ENTER(0x4109f44ull);
L_4109f44:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4109fc8; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4109f80u); }
    if ((uint32_t)c->x[0] == 0) { goto L_4109fc8; }
    g_ld64_r(c, 22, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4109f9cull; f_42c212c(c);
    g_st64_u(c, 0x12dfu);
    g_st8_u(c, 0xa2dfu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x4109fbcull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x4109fc8ull; f_42c01cc(c);
L_4109fc8:;
    g_ld64_r(c, 22, 0x46bdf18u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4109fd8ull; f_42c54ec(c);
    g_ld8_u(c, 0xa2c8u);
    if ((uint32_t)c->x[8] != 0) { goto L_410a018; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4109fe8ull; f_42c54ec(c);
    g_ld8_u(c, 0xa2c8u);
    if ((uint32_t)c->x[8] != 0) { goto L_410a00c; }
    c->x[30] = 0x4109ff4ull; f_42cc27c(c);
    g_addi64(c, 0x202c0u);
    c->x[30] = 0x4109ffcull; f_42c757c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_410a060; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xa2c8u);
L_410a00c:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x410a018ull; f_42bd2ec(c);
L_410a018:;
    g_ld64_u(c, 0x12d7u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x410a024ull; f_42bd2ec(c);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x5108u);
    g_addi64(c, 0x302a2u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x281u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 8, 0x410a040u);
    g_ldp64_d(c, 0xd7fddu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x97e74u);
    g_addsub_is(c, 0x81fu);
    g_ldp64_d(c, 0x57eb6u);
    g_csel(c, 0x823e0u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_410a060:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x410a080ull; f_42c0c6c(c);
    TAIL_CALL(f_410a080(c));
}
void f_410a080(Cpu *c) {
    FN_ENTER(0x410a080ull);
L_410a080:;
    g_ld8_u(c, 0x34000u);
    return;
}
void f_410a088(Cpu *c) {
    FN_ENTER(0x410a088ull);
L_410a088:;
    c->x[2] = (uint32_t)(0u | 0x400u);
    c->x[1] = (uint32_t)(0u | 0u);
    TAIL_CALL(hle_memset(c));
}
void f_410a094(Cpu *c) {
    FN_ENTER(0x410a094ull);
L_410a094:;
    g_ld64_u(c, 0x0u);
    return;
}
void f_410a09c(Cpu *c) {
    FN_ENTER(0x410a09cull);
L_410a09c:;
    g_addi64(c, 0x8000u);
    return;
}
void f_410a0a4(Cpu *c) {
    FN_ENTER(0x410a0a4ull);
L_410a0a4:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_410a128; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x410a0e0u); }
    if ((uint32_t)c->x[0] == 0) { goto L_410a128; }
    g_ld64_r(c, 22, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x410a0fcull; f_42c212c(c);
    g_st64_u(c, 0x12dfu);
    g_st8_u(c, 0xa2dfu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x410a11cull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x410a128ull; f_42c01cc(c);
L_410a128:;
    g_ld64_r(c, 22, 0x46bdf18u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x410a138ull; f_42c54ec(c);
    g_ld8_u(c, 0xa2c8u);
    if ((uint32_t)c->x[8] != 0) { goto L_410a178; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x410a148ull; f_42c54ec(c);
    g_ld8_u(c, 0xa2c8u);
    if ((uint32_t)c->x[8] != 0) { goto L_410a16c; }
    c->x[30] = 0x410a154ull; f_42cc27c(c);
    g_addi64(c, 0x202c0u);
    c->x[30] = 0x410a15cull; f_42c757c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_410a1c0; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xa2c8u);
L_410a16c:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x410a178ull; f_42bd2ec(c);
L_410a178:;
    g_ld64_u(c, 0x12d7u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x410a184ull; f_42bd2ec(c);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x5108u);
    g_addi64(c, 0x302a2u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x281u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 8, 0x410a1a0u);
    g_ldp64_d(c, 0xd7fddu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x97e74u);
    g_addsub_is(c, 0x81fu);
    g_ldp64_d(c, 0x57eb6u);
    g_csel(c, 0x823e0u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_410a1c0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x410a1e0ull; f_42c0c6c(c);
    TAIL_CALL(f_410a1e0(c));
}
void f_410a1e0(Cpu *c) {
    FN_ENTER(0x410a1e0ull);
L_410a1e0:;
    c->x[8] = (uint32_t)(0x28u);
    c->x[8] = (uint64_t)(c->x[0] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[1] * (int64_t)(int32_t)(uint32_t)c->x[8]));
    g_addi64(c, 0xd0100u);
    return;
}
void f_410a1f0(Cpu *c) {
    FN_ENTER(0x410a1f0ull);
L_410a1f0:;
    g_ld8_u(c, 0xfc000u);
    return;
}
void f_410a1f8(Cpu *c) {
    FN_ENTER(0x410a1f8ull);
L_410a1f8:;
    c->x[2] = (uint32_t)(0u | 0x800u);
    c->x[1] = (uint32_t)(0u | 0u);
    TAIL_CALL(hle_memset(c));
}
void f_410a204(Cpu *c) {
    FN_ENTER(0x410a204ull);
L_410a204:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_410a280; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x410a238u); }
    if ((uint32_t)c->x[0] == 0) { goto L_410a280; }
    g_ld64_r(c, 21, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x410a254ull; f_42c212c(c);
    g_st64_u(c, 0x12bfu);
    g_st8_u(c, 0xa2bfu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x410a274ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x410a280ull; f_42c01cc(c);
L_410a280:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x410a28cull; f_42c489c(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x410a298ull; f_42cbeac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_410a2c0; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x9508u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x410a2b4u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_410a2c0:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_410a2d4(Cpu *c) {
    FN_ENTER(0x410a2d4ull);
L_410a2d4:;
    g_ld32_u(c, 0x1000u);
    return;
}
void f_410a2dc(Cpu *c) {
    FN_ENTER(0x410a2dcull);
L_410a2dc:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_410a360; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x410a318u); }
    if ((uint32_t)c->x[0] == 0) { goto L_410a360; }
    g_ld64_r(c, 22, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x410a334ull; f_42c212c(c);
    g_st64_u(c, 0x12dfu);
    g_st8_u(c, 0xa2dfu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x410a354ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x410a360ull; f_42c01cc(c);
L_410a360:;
    g_ld64_r(c, 22, 0x46bdf18u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x410a370ull; f_42c54ec(c);
    g_ld8_u(c, 0xa2c8u);
    if ((uint32_t)c->x[8] != 0) { goto L_410a394; }
    c->x[30] = 0x410a37cull; f_42cc27c(c);
    g_addi64(c, 0x202c0u);
    c->x[30] = 0x410a384ull; f_42c757c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_410a408; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xa2c8u);
L_410a394:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x410a3a0ull; f_42bd2ec(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x410a3a8ull; f_42cbeac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_410a3f0; }
    g_st64_u(c, 0x3f5u);
    g_ld64_u(c, 0x6a8u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x2a8u);
    c->x[1] = (uint64_t)(0x4583000ull);
    c->x[2] = (uint64_t)(0x410a000ull);
    g_addi64(c, 0xd79021u);
    g_addi64(c, 0xe14042u);
    g_addi64(c, 0x3e3u);
    c->x[4] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x7e8u);
    g_st32_u(c, 0x1bf4u);
    c->x[30] = 0x410a3e4ull; f_42cc0cc(c);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_410a3f0:;
    g_ldp64_d(c, 0x117fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_410a408:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x410a428ull; f_42c0c6c(c);
    TAIL_CALL(f_410a428(c));
}
void f_410a428(Cpu *c) {
    FN_ENTER(0x410a428ull);
L_410a428:;
    g_ld8_u(c, 0x6000u);
    return;
}
void f_410a430(Cpu *c) {
    FN_ENTER(0x410a430ull);
L_410a430:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_410a4b4; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x410a46cu); }
    if ((uint32_t)c->x[0] == 0) { goto L_410a4b4; }
    g_ld64_r(c, 22, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x410a488ull; f_42c212c(c);
    g_st64_u(c, 0x12dfu);
    g_st8_u(c, 0xa2dfu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x410a4a8ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x410a4b4ull; f_42c01cc(c);
L_410a4b4:;
    g_ld64_r(c, 22, 0x46bdf18u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x410a4c4ull; f_42c54ec(c);
    g_ld8_u(c, 0xa2c8u);
    if ((uint32_t)c->x[8] != 0) { goto L_410a4e8; }
    c->x[30] = 0x410a4d0ull; f_42cc27c(c);
    g_addi64(c, 0x202c0u);
    c->x[30] = 0x410a4d8ull; f_42c757c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_410a560; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xa2c8u);
L_410a4e8:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x410a4f4ull; f_42bd2ec(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x410a4fcull; f_42cbeac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_410a548; }
    g_st64_u(c, 0x3f5u);
    g_ld64_u(c, 0x6a8u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x2a8u);
    c->x[1] = (uint64_t)(0x4583000ull);
    c->x[2] = (uint64_t)(0x410a000ull);
    g_addi64(c, 0xd9f021u);
    g_addi64(c, 0xe94042u);
    g_addi64(c, 0x3e3u);
    c->x[4] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x7e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    g_mov64(c, 0x260u);
    g_st8_u(c, 0x63e8u);
    c->x[30] = 0x410a53cull; f_42cc0cc(c);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_410a548:;
    g_ldp64_d(c, 0x117fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_410a560:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x410a580ull; f_42c0c6c(c);
    TAIL_CALL(f_410a580(c));
}
void f_410a580(Cpu *c) {
    FN_ENTER(0x410a580ull);
L_410a580:;
    g_addi64(c, 0x20000u);
    return;
}
void f_410a588(Cpu *c) {
    FN_ENTER(0x410a588ull);
L_410a588:;
    g_addi64(c, 0x40000u);
    return;
}
void f_410a590(Cpu *c) {
    FN_ENTER(0x410a590ull);
L_410a590:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_410a610; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x410a5c8u); }
    if ((uint32_t)c->x[0] == 0) { goto L_410a610; }
    g_ld64_r(c, 21, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x410a5e4ull; f_42c212c(c);
    g_st64_u(c, 0x12bfu);
    g_st8_u(c, 0xa2bfu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x410a604ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x410a610ull; f_42c01cc(c);
L_410a610:;
    g_ld64_r(c, 21, 0x46bdf18u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x410a620ull; f_42c54ec(c);
    g_ld8_u(c, 0xa2a8u);
    if ((uint32_t)c->x[8] != 0) { goto L_410a644; }
    c->x[30] = 0x410a62cull; f_42cc27c(c);
    g_addi64(c, 0x202a0u);
    c->x[30] = 0x410a634ull; f_42c757c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_410a6b4; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xa2a8u);
L_410a644:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x410a650ull; f_42bd2ec(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x410a658ull; f_42cbeac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_410a69c; }
    g_st64_u(c, 0x7f4u);
    g_ld64_u(c, 0x688u);
    g_st64_u(c, 0xfe8u);
    g_ld64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x4583000ull);
    c->x[2] = (uint64_t)(0x410a000ull);
    g_addi64(c, 0xdc9021u);
    g_addi64(c, 0xf14042u);
    g_addi64(c, 0x83e3u);
    c->x[4] = (uint32_t)(0u | 0x18u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0xbe8u);
    c->x[30] = 0x410a690ull; f_42cc0cc(c);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_410a69c:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x503ffu);
    return;
L_410a6b4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x410a6d4ull; f_42c0c6c(c);
    TAIL_CALL(f_410a6d4(c));
}
void f_410a6d4(Cpu *c) {
    FN_ENTER(0x410a6d4ull);
L_410a6d4:;
    g_addi64(c, 0x48000u);
    return;
}
void f_410a6dc(Cpu *c) {
    FN_ENTER(0x410a6dcull);
L_410a6dc:;
    g_ld32_u(c, 0x1400u);
    return;
}
void f_410a6e4(Cpu *c) {
    FN_ENTER(0x410a6e4ull);
L_410a6e4:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_410a768; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x410a720u); }
    if ((uint32_t)c->x[0] == 0) { goto L_410a768; }
    g_ld64_r(c, 22, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x410a73cull; f_42c212c(c);
    g_st64_u(c, 0x12dfu);
    g_st8_u(c, 0xa2dfu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x410a75cull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x410a768ull; f_42c01cc(c);
L_410a768:;
    g_ld64_r(c, 22, 0x46bdf18u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x410a778ull; f_42c54ec(c);
    g_ld8_u(c, 0xa2c8u);
    if ((uint32_t)c->x[8] != 0) { goto L_410a79c; }
    c->x[30] = 0x410a784ull; f_42cc27c(c);
    g_addi64(c, 0x202c0u);
    c->x[30] = 0x410a78cull; f_42c757c(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_410a810; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xa2c8u);
L_410a79c:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x410a7a8ull; f_42bd2ec(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x410a7b0ull; f_42cbeac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_410a7f8; }
    g_st64_u(c, 0x3f5u);
    g_ld64_u(c, 0x6a8u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x2a8u);
    c->x[1] = (uint64_t)(0x4583000ull);
    c->x[2] = (uint64_t)(0x410a000ull);
    g_addi64(c, 0xde6021u);
    g_addi64(c, 0xf90042u);
    g_addi64(c, 0x3e3u);
    c->x[4] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x7e8u);
    g_st32_u(c, 0x1bf4u);
    c->x[30] = 0x410a7ecull; f_42cc0cc(c);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_410a7f8:;
    g_ldp64_d(c, 0x117fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_410a810:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x410a830ull; f_42c0c6c(c);
    TAIL_CALL(f_410a830(c));
}
void f_410a830(Cpu *c) {
    FN_ENTER(0x410a830ull);
L_410a830:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_410a8b0; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x410a868u); }
    if ((uint32_t)c->x[0] == 0) { goto L_410a8b0; }
    g_ld64_r(c, 21, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x410a884ull; f_42c212c(c);
    g_st64_u(c, 0x12bfu);
    g_st8_u(c, 0xa2bfu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x410a8a4ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x410a8b0ull; f_42c01cc(c);
L_410a8b0:;
    g_ld64_r(c, 21, 0x46bdf18u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x410a8c0ull; f_42c54ec(c);
    g_ld8_u(c, 0xa2a8u);
    if ((uint32_t)c->x[8] != 0) { goto L_410a8e4; }
    c->x[30] = 0x410a8ccull; f_42cc27c(c);
    g_addi64(c, 0x202a0u);
    c->x[30] = 0x410a8d4ull; f_42c757c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_410a954; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xa2a8u);
L_410a8e4:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x410a8f0ull; f_42bd2ec(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x410a8f8ull; f_42cbeac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_410a93c; }
    g_st64_u(c, 0x7f4u);
    g_ld64_u(c, 0x688u);
    g_st64_u(c, 0xfe8u);
    g_ld64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x4583000ull);
    c->x[2] = (uint64_t)(0x410b000ull);
    g_addi64(c, 0xe0b021u);
    g_addi64(c, 0x10042u);
    g_addi64(c, 0x83e3u);
    c->x[4] = (uint32_t)(0u | 0x18u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0xbe8u);
    c->x[30] = 0x410a930ull; f_42cc0cc(c);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_410a93c:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x503ffu);
    return;
L_410a954:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x410a974ull; f_42c0c6c(c);
    TAIL_CALL(f_410a974(c));
}
void f_410a974(Cpu *c) {
    FN_ENTER(0x410a974ull);
L_410a974:;
    g_stp64_d(c, 0xd03ffu);
    g_stp64_d(c, 0x903ffu);
    g_stp64_d(c, 0x503ffu);
    g_stp64_d(c, 0x103ffu);
    return;
}
void f_410a988(Cpu *c) {
    FN_ENTER(0x410a988ull);
L_410a988:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_410aa08; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x410a9c0u); }
    if ((uint32_t)c->x[0] == 0) { goto L_410aa08; }
    g_ld64_r(c, 22, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x410a9dcull; f_42c212c(c);
    g_st64_u(c, 0x12dfu);
    g_st8_u(c, 0xa2dfu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x410a9fcull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x410aa08ull; f_42c01cc(c);
L_410aa08:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x410aa14ull; f_42c489c(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x410aa20ull; f_42cbeac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_410aa4c; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x6908u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    rt_blr(c, 8, 0x410aa40u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_410aa4c:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_410aa60(Cpu *c) {
    FN_ENTER(0x410aa60ull);
L_410aa60:;
    g_ld8_u(c, 0x6400u);
    return;
}
void f_410aa68(Cpu *c) {
    FN_ENTER(0x410aa68ull);
L_410aa68:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_410aadc; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x410aa94u); }
    if ((uint32_t)c->x[0] == 0) { goto L_410aadc; }
    g_ld64_r(c, 20, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x410aab0ull; f_42c212c(c);
    g_st64_u(c, 0x129fu);
    g_st8_u(c, 0xa29fu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x410aad0ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x410aadcull; f_42c01cc(c);
L_410aadc:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x410aae8ull; f_42c489c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x410aaf4ull; f_42cbeac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_410ab44; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xa62u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ld64_u(c, 0xad08u);
    rt_blr(c, 8, 0x410ab10u);
    if ((uint32_t)c->x[0] == 0) { goto L_410ab1c; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_410ab44;
L_410ab1c:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xa63u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x262u);
    g_ld64_u(c, 0x6908u);
    rt_blr(c, 8, 0x410ab38u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_410ab44:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_410ab54(Cpu *c) {
    FN_ENTER(0x410ab54ull);
L_410ab54:;
    g_ld8_u(c, 0x6000u);
    return;
}
void f_410ab5c(Cpu *c) {
    FN_ENTER(0x410ab5cull);
L_410ab5c:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_410abe0; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x410ab98u); }
    if ((uint32_t)c->x[0] == 0) { goto L_410abe0; }
    g_ld64_r(c, 22, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x410abb4ull; f_42c212c(c);
    g_st64_u(c, 0x12dfu);
    g_st8_u(c, 0xa2dfu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x410abd4ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x410abe0ull; f_42c01cc(c);
L_410abe0:;
    g_ld64_r(c, 22, 0x46bdf18u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x410abf0ull; f_42c54ec(c);
    g_ld8_u(c, 0xa2c8u);
    if ((uint32_t)c->x[8] != 0) { goto L_410ac14; }
    c->x[30] = 0x410abfcull; f_42cc27c(c);
    g_addi64(c, 0x202c0u);
    c->x[30] = 0x410ac04ull; f_42c757c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_410ac94; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xa2c8u);
L_410ac14:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x410ac20ull; f_42bd2ec(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x410ac28ull; f_42cbeac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_410ac7c; }
    g_st64_u(c, 0x7f5u);
    g_ld64_u(c, 0x6a8u);
    g_st64_u(c, 0xfe8u);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0xaa8u);
    c->x[1] = (uint64_t)(0x4583000ull);
    c->x[2] = (uint64_t)(0x410b000ull);
    g_addi64(c, 0xe25021u);
    g_addi64(c, 0x8c042u);
    c->x[4] = (uint32_t)(0x28u);
    g_addi64(c, 0x83e3u);
    g_st64_u(c, 0x13e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    g_mov64(c, 0x260u);
    g_st8_u(c, 0xa3e8u);
    c->x[30] = 0x410ac70ull; f_42cc0cc(c);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_410ac7c:;
    g_ldp64_d(c, 0x157fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
L_410ac94:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x410acb4ull; f_42c0c6c(c);
    TAIL_CALL(f_410acb4(c));
}
void f_410acb4(Cpu *c) {
    FN_ENTER(0x410acb4ull);
L_410acb4:;
    g_ld8_u(c, 0x6800u);
    return;
}
void f_410acbc(Cpu *c) {
    FN_ENTER(0x410acbcull);
L_410acbc:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_410ad40; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x410acf8u); }
    if ((uint32_t)c->x[0] == 0) { goto L_410ad40; }
    g_ld64_r(c, 22, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x410ad14ull; f_42c212c(c);
    g_st64_u(c, 0x12dfu);
    g_st8_u(c, 0xa2dfu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x410ad34ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x410ad40ull; f_42c01cc(c);
L_410ad40:;
    g_ld64_r(c, 22, 0x46bdf18u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x410ad50ull; f_42c54ec(c);
    g_ld8_u(c, 0xa2c8u);
    if ((uint32_t)c->x[8] != 0) { goto L_410ad74; }
    c->x[30] = 0x410ad5cull; f_42cc27c(c);
    g_addi64(c, 0x202c0u);
    c->x[30] = 0x410ad64ull; f_42c757c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_410adf4; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xa2c8u);
L_410ad74:;
    g_ld64_r(c, 0, 0x46bdf18u);
    c->x[30] = 0x410ad80ull; f_42bd2ec(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x410ad88ull; f_42cbeac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_410addc; }
    g_st64_u(c, 0x7f5u);
    g_ld64_u(c, 0x6a8u);
    g_st64_u(c, 0xfe8u);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0xaa8u);
    c->x[1] = (uint64_t)(0x4583000ull);
    c->x[2] = (uint64_t)(0x410b000ull);
    g_addi64(c, 0xe4b021u);
    g_addi64(c, 0x114042u);
    c->x[4] = (uint32_t)(0x28u);
    g_addi64(c, 0x83e3u);
    g_st64_u(c, 0x13e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    g_mov64(c, 0x260u);
    g_st8_u(c, 0xa3e8u);
    c->x[30] = 0x410add0ull; f_42cc0cc(c);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_410addc:;
    g_ldp64_d(c, 0x157fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
L_410adf4:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x410ae14ull; f_42c0c6c(c);
    TAIL_CALL(f_410ae14(c));
}
void f_410ae14(Cpu *c) {
    FN_ENTER(0x410ae14ull);
L_410ae14:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x410ae30ull; f_42bbf7c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_410ae80; }
    g_ld64_u(c, 0x268u);
    g_ld32_u(c, 0x1a82u);
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x2a1u);
    g_ld64_u(c, 0x10108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x410ae50u);
    if ((uint32_t)c->x[0] == 0) { goto L_410ae5c; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_410ae80;
L_410ae5c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x281u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a2u);
    g_ld64_u(c, 0x9508u);
    rt_blr(c, 8, 0x410ae74u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_410ae80:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_410ae94(Cpu *c) {
    FN_ENTER(0x410ae94ull);
L_410ae94:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x410aeb0ull; f_42bbf7c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_410af00; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x10508u);
    g_ld8_u(c, 0x6282u);
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x410aed0u);
    if ((uint32_t)c->x[0] == 0) { goto L_410aedc; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_410af00;
L_410aedc:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x281u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a2u);
    g_ld64_u(c, 0x9508u);
    rt_blr(c, 8, 0x410aef4u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_410af00:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_410af14(Cpu *c) {
    FN_ENTER(0x410af14ull);
L_410af14:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x410af30ull; f_42bbf7c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_410af7c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x10d08u);
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x410af4cu);
    if ((uint32_t)c->x[0] == 0) { goto L_410af58; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_410af7c;
L_410af58:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x281u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a2u);
    g_ld64_u(c, 0x9508u);
    rt_blr(c, 8, 0x410af70u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_410af7c:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_410af90(Cpu *c) {
    FN_ENTER(0x410af90ull);
L_410af90:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x410afacull; f_42bbf7c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_410affc; }
    g_ld64_u(c, 0x268u);
    g_ld32_u(c, 0x1a82u);
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x2a1u);
    g_ld64_u(c, 0x10908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x410afccu);
    if ((uint32_t)c->x[0] == 0) { goto L_410afd8; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_410affc;
L_410afd8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x281u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a2u);
    g_ld64_u(c, 0x9508u);
    rt_blr(c, 8, 0x410aff0u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_410affc:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_410b010(Cpu *c) {
    FN_ENTER(0x410b010ull);
L_410b010:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x410b02cull; f_42bbf7c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_410b078; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x11108u);
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x410b048u);
    if ((uint32_t)c->x[0] == 0) { goto L_410b054; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_410b078;
L_410b054:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x281u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a2u);
    g_ld64_u(c, 0x9508u);
    rt_blr(c, 8, 0x410b06cu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_410b078:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_410b08c(Cpu *c) {
    FN_ENTER(0x410b08cull);
L_410b08c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x410b0a8ull; f_42bbf7c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_410b100; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xe82u);
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    g_ld64_u(c, 0xb108u);
    g_ld8_u(c, 0x8283u);
    rt_blr(c, 8, 0x410b0ccu);
    if ((uint32_t)c->x[0] == 0) { goto L_410b0d8; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_410b100;
L_410b0d8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x281u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0xe83u);
    g_mov64(c, 0x2a2u);
    g_ld64_u(c, 0x6908u);
    rt_blr(c, 8, 0x410b0f4u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_410b100:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_410b114(Cpu *c) {
    FN_ENTER(0x410b114ull);
L_410b114:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x410b130ull; f_42bbf7c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_410b188; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xe82u);
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    g_ld64_u(c, 0xb508u);
    g_ld8_u(c, 0x8283u);
    rt_blr(c, 8, 0x410b154u);
    if ((uint32_t)c->x[0] == 0) { goto L_410b160; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_410b188;
L_410b160:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x281u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0xe83u);
    g_mov64(c, 0x2a2u);
    g_ld64_u(c, 0x6908u);
    rt_blr(c, 8, 0x410b17cu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
L_410b188:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_410b19c(Cpu *c) {
    FN_ENTER(0x410b19cull);
L_410b19c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0xc3e0u);
    g_addi64(c, 0x103e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0x57fffu);
    g_st32_u(c, 0xfffu);
    c->x[30] = 0x410b1c0ull; f_42bd20c(c);
    g_ldp64_d(c, 0x57c20u);
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x303ffu);
    return;
}
void f_410b1d0(Cpu *c) {
    FN_ENTER(0x410b1d0ull);
L_410b1d0:;
    g_addi64(c, 0xa07ffu);
    g_st64_u(c, 0x43f3u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    if (c->x[8] != 0) { goto L_410b1f8; }
    g_ld64_u(c, 0x668u);
    c->x[0] = (uint32_t)(0x479u);
    if (c->x[8] == 0) { goto L_410b280; }
L_410b1f8:;
    c->x[8] = (uint64_t)(0x4698000ull);
    g_ld8_u(c, 0x234108u);
    if ((uint32_t)c->x[8] == 0) { goto L_410b27c; }
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x80u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_addi64(c, 0x47a0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_ldst_s(c, 0x1fc0bbfu);
    c->x[30] = 0x410b228ull; f_42bd20c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_410b280; }
    g_ldst_s(c, 0x1fc2ba8u);
    c->x[0] = (uint32_t)(0x679u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_410b280; }
    g_ldp64_d(c, 0x14d6au);
    g_addi64(c, 0x3ecu);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x818cu);
    c->x[0] = (uint32_t)(0x679u);
L_410b250:;
    g_ldst_s(c, 0x1f81d8du);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_NE(c)) { goto L_410b268; }
    g_ld64_u(c, 0x18du);
    g_addsub_rs(c, 0x1adbfu);
    if (COND_EQ(c)) { goto L_410b27c; }
L_410b268:;
    g_addi64(c, 0x1129u);
    g_addi64(c, 0x1018cu);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_410b250; }
    goto L_410b280;
L_410b27c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_410b280:;
    g_ldp64_d(c, 0x257fddu);
    g_ld64_u(c, 0x43f3u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_410b294(Cpu *c) {
    FN_ENTER(0x410b294ull);
L_410b294:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    c->x[9] = (uint64_t)(0x4698000ull);
    g_st8_u(c, 0x234128u);
    return;
}
void f_410b2a4(Cpu *c) {
    FN_ENTER(0x410b2a4ull);
L_410b2a4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x410b2b0ull; f_42cbf4c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[30] = 0x410b2b8ull; f_42caa7c(c);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    c->x[8] = (uint32_t)(0xc79u);
    g_csel(c, 0x8a3e0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_410b2cc(Cpu *c) {
    FN_ENTER(0x410b2ccull);
L_410b2cc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x35u);
    c->x[3] = (uint32_t)(0x14u);
    c->x[1] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x410b2f4ull; f_42c558c(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0x479u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_410b3e0; }
    g_addi64(c, 0x402b3u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x410b30cull; f_42c9bec(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0x479u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_410b3e0; }
    g_ld8_u(c, 0x268u);
    if ((uint32_t)c->x[8] == 0) { goto L_410b390; }
    g_st8_u(c, 0x10288u);
    g_mov64(c, 0x2b3u);
    g_ldst_s(c, 0x41d268u);
    if ((uint32_t)c->x[8] == 0) { goto L_410b398; }
    g_st8_u(c, 0x10688u);
    g_mov64(c, 0x2b3u);
    g_ldst_s(c, 0x42d268u);
    if ((uint32_t)c->x[8] == 0) { goto L_410b3a0; }
    g_st8_u(c, 0x10a88u);
    g_mov64(c, 0x2b3u);
    g_ldst_s(c, 0x43d268u);
    if ((uint32_t)c->x[8] == 0) { goto L_410b3a8; }
    g_st8_u(c, 0x10e88u);
    g_mov64(c, 0x2b3u);
    g_ldst_s(c, 0x44d268u);
    if ((uint32_t)c->x[8] == 0) { goto L_410b3b0; }
    g_st8_u(c, 0x11288u);
    g_mov64(c, 0x2b3u);
    g_ldst_s(c, 0x45d268u);
    if ((uint32_t)c->x[8] == 0) { goto L_410b3b8; }
    g_st8_u(c, 0x11688u);
    g_mov64(c, 0x2b3u);
    g_ldst_s(c, 0x46d269u);
    if ((uint32_t)c->x[9] == 0) { goto L_410b3c0; }
    g_addi64(c, 0x472b3u);
    g_addi64(c, 0x47288u);
    g_st8_u(c, 0x11a89u);
    goto L_410b3c4;
L_410b390:;
    g_addi64(c, 0x40288u);
    goto L_410b3c4;
L_410b398:;
    g_addi64(c, 0x41288u);
    goto L_410b3c4;
L_410b3a0:;
    g_addi64(c, 0x42288u);
    goto L_410b3c4;
L_410b3a8:;
    g_addi64(c, 0x43288u);
    goto L_410b3c4;
L_410b3b0:;
    g_addi64(c, 0x44288u);
    goto L_410b3c4;
L_410b3b8:;
    g_addi64(c, 0x45288u);
    goto L_410b3c4;
L_410b3c0:;
    g_addi64(c, 0x46288u);
L_410b3c4:;
    g_st8_u(c, 0x11fu);
    g_ld8_u(c, 0x268u);
    if ((uint32_t)c->x[8] == 0) { goto L_410b3dc; }
    g_addi64(c, 0x1268u);
L_410b3d4:;
    g_ldst_s(c, 0x15109u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_410b3d4; }
L_410b3dc:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_410b3e0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_410b3f0(Cpu *c) {
    FN_ENTER(0x410b3f0ull);
L_410b3f0:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[22] = 0x46988e0ull;
    g_addi64(c, 0x102d5u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x410b41cull; f_42c54ec(c);
    g_stp64_d(c, 0x15a74u);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_410b434(Cpu *c) {
    FN_ENTER(0x410b434ull);
L_410b434:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0xbf9u);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_st64_u(c, 0xfffu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0x94u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x37u);
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_410b4cc; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x410b484u); }
    if ((uint32_t)c->x[0] == 0) { goto L_410b4cc; }
    g_ld64_r(c, 24, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x300u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x410b4a0ull; f_42c212c(c);
    g_st64_u(c, 0x131fu);
    g_st8_u(c, 0xa31fu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x410b4c0ull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x410b4ccull; f_42c01cc(c);
L_410b4cc:;
    g_ld64_r(c, 0, 0x46bdf18u);
    g_addi64(c, 0x183e1u);
    c->x[30] = 0x410b4dcull; f_42c12bc(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] != 0) { goto L_410b560; }
    c->x[25] = 0x46988e0ull;
    g_addi64(c, 0x10338u);
    g_mov64(c, 0x300u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x410b4fcull; f_42c54ec(c);
    g_ld64_u(c, 0xfe1u);
    g_ldp64_d(c, 0x16462u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x410b50cull; f_42c88ac(c);
    if ((uint32_t)c->x[0] == 0) { goto L_410b530; }
    c->x[25] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_mov64(c, 0x300u);
    c->x[30] = 0x410b51cull; f_42bd2ec(c);
    g_ld64_u(c, 0xfe0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x410b52cu);
    goto L_410b560;
L_410b530:;
    g_mov64(c, 0x300u);
    c->x[30] = 0x410b538ull; f_42bd2ec(c);
    g_ld64_u(c, 0x7e0u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2c2u);
    g_mov64(c, 0x2a3u);
    g_mov64(c, 0x284u);
    c->x[30] = 0x410b550ull; f_42c6dfc(c);
    g_ld64_u(c, 0x7e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x410b55cull; f_42bef1c(c);
    c->x[25] = (uint64_t)(0ull | 0ull);
L_410b560:;
    c->x[0] = (uint64_t)(c->x[25] & 0xffffffffull);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_410b580(Cpu *c) {
    FN_ENTER(0x410b580ull);
L_410b580:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x410b59cull; f_42c54ec(c);
    g_ld8_u(c, 0xa268u);
    if ((uint32_t)c->x[8] != 0) { goto L_410b5d8; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x410b5acull; f_42c54ec(c);
    g_ld8_u(c, 0xa268u);
    if ((uint32_t)c->x[8] != 0) { goto L_410b5d0; }
    c->x[30] = 0x410b5b8ull; f_42cc27c(c);
    g_addi64(c, 0x20260u);
    c->x[30] = 0x410b5c0ull; f_42c757c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_410b600; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xa268u);
L_410b5d0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x410b5d8ull; f_42bd2ec(c);
L_410b5d8:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x410b5e0ull; f_42c757c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x410b5ecull; f_42bd2ec(c);
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_410b600:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x410b620ull; f_42c0c6c(c);
    TAIL_CALL(f_410b620(c));
}
void f_410b620(Cpu *c) {
    FN_ENTER(0x410b620ull);
L_410b620:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0xbf9u);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_st64_u(c, 0xfffu);
    g_ld64_r(c, 8, 0x46bdba0u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0x94u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x37u);
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_410b6b8; }
    g_ld64_r(c, 0, 0x46bdba0u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x410b670u); }
    if ((uint32_t)c->x[0] == 0) { goto L_410b6b8; }
    g_ld64_r(c, 24, 0x46bdf18u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x300u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x410b68cull; f_42c212c(c);
    g_st64_u(c, 0x131fu);
    g_st8_u(c, 0xa31fu);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x53c00u);
    g_ld64_u(c, 0x44042u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x410b6acull; f_400019c(c);
    g_ld64_r(c, 0, 0x46bdba0u);
    c->x[30] = 0x410b6b8ull; f_42c01cc(c);
L_410b6b8:;
    g_ld64_r(c, 0, 0x46bdf18u);
    g_addi64(c, 0x183e1u);
    c->x[30] = 0x410b6c8ull; f_42c12bc(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] != 0) { goto L_410b74c; }
    c->x[25] = 0x46988e0ull;
    g_addi64(c, 0x10338u);
    g_mov64(c, 0x300u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x410b6e8ull; f_42c54ec(c);
    g_ld64_u(c, 0xfe1u);
    g_ldp64_d(c, 0x16462u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x410b6f8ull; f_42c88ac(c);
    if ((uint32_t)c->x[0] == 0) { goto L_410b71c; }
    c->x[25] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_mov64(c, 0x300u);
    c->x[30] = 0x410b708ull; f_42bd2ec(c);
    g_ld64_u(c, 0xfe0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x410b718u);
    goto L_410b74c;
L_410b71c:;
    g_mov64(c, 0x300u);
    c->x[30] = 0x410b724ull; f_42bd2ec(c);
    g_ld64_u(c, 0x7e0u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2c2u);
    g_mov64(c, 0x2a3u);
    g_mov64(c, 0x284u);
    c->x[30] = 0x410b73cull; f_42cc87c(c);
    g_ld64_u(c, 0x7e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x410b748ull; f_42bef1c(c);
    c->x[25] = (uint64_t)(0ull | 0ull);
L_410b74c:;
    c->x[0] = (uint64_t)(c->x[25] & 0xffffffffull);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_410b76c(Cpu *c) {
    FN_ENTER(0x410b76cull);
L_410b76c:;
    TAIL_CALL(f_42c052c(c));
}
void f_410b770(Cpu *c) {
    FN_ENTER(0x410b770ull);
L_410b770:;
    TAIL_CALL(f_42cc1bc(c));
}
void f_410b774(Cpu *c) {
    FN_ENTER(0x410b774ull);
L_410b774:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | 0x4000u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x35u);
    rt_blr(c, 2, 0x410b7a0u);
    g_mov64(c, 0x16u);
    c->x[0] = (uint32_t)(0x1679u);
    if (c->x[22] == 0) { goto L_410b854; }
    g_addi64(c, 0xfff2c8u);
    c->x[24] = (uint64_t)(c->x[8] & 0xfffffffffffff000ull);
    c->x[8] = (uint32_t)(0u | 0x1000u);
    c->x[10] = (uint64_t)(c->x[24] - c->x[22]);
    g_addi64(c, 0x1f2c9u);
    c->x[9] = (uint64_t)(c->x[9] & 0xffffffffffffffe0ull);
    g_addi64(c, 0x3b0bu);
    c->x[8] = (uint64_t)(c->x[8] - c->x[10]);
    g_addsub_rs(c, 0x1a15fu);
    c->x[8] = (uint32_t)(0xe79u);
    g_csel(c, 0x9a577u);
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x782ffu);
    g_st8_u(c, 0x862ffu);
    g_st32_u(c, 0x62ae8u);
    g_st64_u(c, 0x31affu);
    g_st64_u(c, 0x322ffu);
    c->x[30] = 0x410b7fcull; f_42c212c(c);
    g_st32_u(c, 0xbffu);
    g_st8_u(c, 0x33ffu);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x410b818u);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_410b86c; }
    g_ld32_u(c, 0xbe1u);
    g_ld8_u(c, 0x33e2u);
    g_addi64(c, 0x1e82e0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x410b834ull; f_42c323c(c);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x31af5u);
    g_st8_u(c, 0x862e8u);
    g_st64_u(c, 0x31ef8u);
    g_st64_u(c, 0x322f6u);
    g_st64_u(c, 0x326f3u);
    g_st64_u(c, 0x297u);
L_410b854:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
L_410b86c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x410b88cull; f_42c0c6c(c);
    TAIL_CALL(f_410b88c(c));
}
void f_410b88c(Cpu *c) {
    FN_ENTER(0x410b88cull);
L_410b88c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x78268u);
    if ((uint32_t)c->x[8] == 0) { goto L_410b8ac; }
    g_addi64(c, 0x20260u);
    c->x[30] = 0x410b8acull; f_42c55cc(c);
L_410b8ac:;
    g_ld64_u(c, 0x31a60u);
    if (c->x[0] == 0) { goto L_410b8c0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x410b8c0u);
L_410b8c0:;
    g_ld8_u(c, 0x86268u);
    if ((uint32_t)c->x[8] == 0) { goto L_410b8d0; }
    g_addi64(c, 0x1e8260u);
    c->x[30] = 0x410b8d0ull; f_42c7c8c(c);
L_410b8d0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x410b8d8ull; f_42c4cbc(c);
    g_ld64_u(c, 0x32260u);
    if (c->x[0] == 0) { goto L_410b8f4; }
    g_ld64_u(c, 0x32662u);
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | 0x4000u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 2));
L_410b8f4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_410b900(Cpu *c) {
    FN_ENTER(0x410b900ull);
L_410b900:;
    c->x[8] = (uint32_t)(0xe79u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x7801fu);
    g_st8_u(c, 0x8601fu);
    g_st32_u(c, 0x62808u);
    g_st64_u(c, 0x3181fu);
    g_st64_u(c, 0x3201fu);
    TAIL_CALL(f_42c212c(c));
}
void f_410b924(Cpu *c) {
    FN_ENTER(0x410b924ull);
L_410b924:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x78268u);
    if ((uint32_t)c->x[8] == 0) { goto L_410b944; }
    g_addi64(c, 0x20260u);
    c->x[30] = 0x410b944ull; f_42c55cc(c);
L_410b944:;
    g_ld64_u(c, 0x31a60u);
    if (c->x[0] == 0) { goto L_410b958; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x410b958u);
L_410b958:;
    g_ld8_u(c, 0x86268u);
    if ((uint32_t)c->x[8] == 0) { goto L_410b968; }
    g_addi64(c, 0x1e8260u);
    c->x[30] = 0x410b968ull; f_42c7c8c(c);
L_410b968:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x410b970ull; f_42c4cbc(c);
    g_ld64_u(c, 0x32260u);
    if (c->x[0] == 0) { goto L_410b98c; }
    g_ld64_u(c, 0x32662u);
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | 0x4000u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 2));
L_410b98c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_410b998(Cpu *c) {
    FN_ENTER(0x410b998ull);
L_410b998:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x95u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x410b9c4ull; f_42c54ec(c);
    g_addi64(c, 0x228260u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2a2u);
    g_st64_u(c, 0x11277u);
    hle_memcpy(c);
    g_ld64_u(c, 0x31e76u);
    g_addi64(c, 0x20275u);
    c->x[30] = 0x410b9e4ull; f_42c328c(c);
    c->x[30] = 0x410b9e8ull; f_42c6f7c(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint64_t)rt_current_core(c);
    g_ld64_r(c, 1, 0x46bdcc8u);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[4] = (uint32_t)(0u | 0x3000u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x2c3u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x410ba14ull; f_42c645c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_410ba50; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_st8_u(c, 0x78268u);
    c->x[30] = 0x410ba30ull; f_42cc88c(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x410ba38ull; f_42c0e7c(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(f_42bd2ec(c));
L_410ba50:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x410ba70ull; f_42c0c6c(c);
    TAIL_CALL(f_410ba70(c));
}
void f_410ba70(Cpu *c) {
    FN_ENTER(0x410ba70ull);
L_410ba70:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0x1079u);
    g_st32_u(c, 0x62a68u);
    g_ld64_u(c, 0x11268u);
    g_ld64_u(c, 0x31a60u);
    g_addi64(c, 0x228261u);
    rt_blr(c, 8, 0x410ba98u);
    g_st32_u(c, 0x62a60u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x410baa4ull; f_42c54ec(c);
    g_ld64_u(c, 0x31a60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x410bab4u);
    g_st64_u(c, 0x31a7fu);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_410bac8(Cpu *c) {
    FN_ENTER(0x410bac8ull);
L_410bac8:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x95u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x410baf4ull; f_42c54ec(c);
    g_addi64(c, 0x228261u);
    c->x[2] = (uint32_t)(0u | 0x400u);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x11277u);
    rt_blr(c, 22, 0x410bb08u);
    g_ld64_u(c, 0x31e76u);
    g_addi64(c, 0x20275u);
    c->x[30] = 0x410bb14ull; f_42c328c(c);
    c->x[30] = 0x410bb18ull; f_42c6f7c(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint64_t)rt_current_core(c);
    g_ld64_r(c, 1, 0x46bdcc8u);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[4] = (uint32_t)(0u | 0x3000u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x2c3u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x410bb44ull; f_42c645c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_410bb80; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_st8_u(c, 0x78268u);
    c->x[30] = 0x410bb60ull; f_42cc88c(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x410bb68ull; f_42c0e7c(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(f_42bd2ec(c));
L_410bb80:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x410bba0ull; f_42c0c6c(c);
    TAIL_CALL(f_410bba0(c));
}
void f_410bba0(Cpu *c) {
    FN_ENTER(0x410bba0ull);
L_410bba0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x410bbb4ull; f_42c54ec(c);
    g_ld64_u(c, 0x31a60u);
    if (c->x[0] == 0) { goto L_410bbc8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x410bbc8u);
L_410bbc8:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_410bbd8(Cpu *c) {
    FN_ENTER(0x410bbd8ull);
L_410bbd8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x410bbecull; f_42c54ec(c);
    g_ld8_u(c, 0x86268u);
    if ((uint32_t)c->x[8] == 0) { goto L_410bc08; }
    g_addi64(c, 0x1e8260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x410bc00ull; f_42c891c(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    goto L_410bc0c;
L_410bc08:;
    c->x[20] = (uint32_t)(0u | 0u);
L_410bc0c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x410bc14ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_410bc24(Cpu *c) {
    FN_ENTER(0x410bc24ull);
L_410bc24:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x410bc38ull; f_42c54ec(c);
    g_ld32_u(c, 0x62a74u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x410bc44ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_410bc54(Cpu *c) {
    FN_ENTER(0x410bc54ull);
L_410bc54:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x410bc6cull; f_42c54ec(c);
    g_addi64(c, 0x1e8280u);
    c->x[30] = 0x410bc74ull; f_42ce67c(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x410bc88ull; f_42c323c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_410bc98(Cpu *c) {
    FN_ENTER(0x410bc98ull);
L_410bc98:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x157f3au);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    c->x[19] = 0x4699490ull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x410bcc4ull; f_42c54ec(c);
    c->x[8] = (uint64_t)(0x4583000ull);
    c->x[9] = 0x4583e84ull;
    g_addi64(c, 0xe7b108u);
    g_stp64_d(c, 0x37d28u);
    c->x[8] = (uint64_t)(0x4583000ull);
    c->x[9] = (uint64_t)(0x4583000ull);
    g_addi64(c, 0xe8d108u);
    g_addi64(c, 0xe96129u);
    g_stp64_d(c, 0x77d28u);
    c->x[8] = 0x4583e9full;
    g_st64_u(c, 0x17e8u);
    g_ld64_r(c, 24, 0x46be7e8u);
    c->x[21] = (uint64_t)(0x4698000ull);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x83f6u);
    c->x[23] = (uint32_t)(0u | 0x1u);
    c->x[25] = (uint32_t)(0x1015u);
    g_addi64(c, 0x9102b5u);
    goto L_410bd80;
L_410bd1c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[26] & 0x3fffffu);
    g_addsub_rs(c, 0x1651fu);
    if (COND_NE(c)) { goto L_410be14; }
    g_addi64(c, 0x8294u);
    g_addsub_is(c, 0x50e9fu);
    if (COND_NE(c)) { goto L_410bd80; }
    goto L_410be38;
L_410bd38:;
    g_addi64(c, 0x303e0u);
    g_addi64(c, 0x483e1u);
    g_st64_u(c, 0x27ffu);
    c->x[30] = 0x410bd48ull; f_42c43bc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_410bd68; }
    c->x[26] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_410bdb4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x410bd64u);
    goto L_410bdb4;
L_410bd68:;
    g_ld64_u(c, 0x27e8u);
    c->x[26] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x4a77u);
    g_stp64_d(c, 0x154eb8u);
    g_st64_u(c, 0x1268u);
    goto L_410bdb4;
L_410bd80:;
    g_ldst_x(c, 0x1bd2c8u);
    g_addi64(c, 0x28260u);
    g_stp64_d(c, 0xd7d15u);
    g_st64_u(c, 0x23ffu);
    c->x[30] = 0x410bd94ull; f_42c54ec(c);
    g_ld32_u(c, 0x4a68u);
    if ((uint32_t)c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_410bd38; }
    g_ld64_u(c, 0x2a69u);
    if (c->x[9] != 0) { goto L_410bda8; }
    g_stp64_d(c, 0x154eb8u);
L_410bda8:;
    c->x[26] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x4a68u);
L_410bdb4:;
    g_addi64(c, 0x28260u);
    c->x[30] = 0x410bdbcull; f_42bd2ec(c);
    if ((uint32_t)c->x[26] != 0) { __asm__ volatile("" ::: "memory"); goto L_410bd1c; }
    g_addi64(c, 0x4682b3u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x410bdccull; f_42c54ec(c);
    g_ld32_u(c, 0x462a8u);
    g_addsub_is(c, 0x691fu);
    if (COND_LE(c)) { goto L_410be38; }
    g_addi64(c, 0x4102a0u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x410bde4ull; f_42bd4ac(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x410bdecull; f_42bd2ec(c);
    c->x[0] = 0x4699490ull;
    c->x[30] = 0x410bdf8ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_ldp64_d(c, 0x157f3au);
    g_addi64(c, 0xa03ffu);
    return;
L_410be14:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x303e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    g_st32_u(c, 0x33fau);
    c->x[30] = 0x410be38ull; f_42c0c6c(c);
L_410be38:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x410be50ull; f_42c293c(c);
    TAIL_CALL(f_410be50(c));
}
void f_410be50(Cpu *c) {
    FN_ENTER(0x410be50ull);
L_410be50:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x4699490ull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x410be6cull; f_42c54ec(c);
    g_addi64(c, 0x28274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x410be78ull; f_42c54ec(c);
    g_ld32_u(c, 0x4a68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x4a68u);
    if ((uint32_t)c->x[8] != 0) { goto L_410beb0; }
    g_ld64_u(c, 0x1260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x410be98u);
    g_ld64_u(c, 0x2a68u);
    g_st64_u(c, 0x127fu);
    if (c->x[8] == 0) { goto L_410beac; }
    g_ld64_u(c, 0x2e60u);
    rt_blr(c, 8, 0x410beacu);
L_410beac:;
    g_stp64_d(c, 0x154fffu);
L_410beb0:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x410beb8ull; f_42bd2ec(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_410bec8(Cpu *c) {
    FN_ENTER(0x410bec8ull);
L_410bec8:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[20] = 0x4699490ull;
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x410bef0ull; f_42c54ec(c);
    g_ld64_u(c, 0x1294u);
    g_st64_u(c, 0x7ffu);
    if (c->x[20] == 0) { goto L_410bf0c; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x410bf0cu);
L_410bf0c:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x83e9u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x410bf28u);
    g_mov64(c, 0x15u);
    if (c->x[20] == 0) { goto L_410bf40; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x410bf40u);
L_410bf40:;
    if ((uint32_t)c->x[21] == 0) { goto L_410bf60; }
    g_ld64_u(c, 0x7e0u);
    c->x[20] = (uint64_t)(c->x[21] & 0xffffffffull);
    if (c->x[0] == 0) { goto L_410bf70; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x410bf5cu);
    goto L_410bf70;
L_410bf60:;
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x7ffu);
    g_st64_u(c, 0x268u);
L_410bf70:;
    c->x[0] = 0x4699490ull;
    c->x[30] = 0x410bf7cull; f_42bd2ec(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_410bf94(Cpu *c) {
    FN_ENTER(0x410bf94ull);
L_410bf94:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[20] = 0x4699490ull;
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x410bfc0ull; f_42c54ec(c);
    g_ld64_u(c, 0x1294u);
    g_st64_u(c, 0x7ffu);
    if (c->x[20] == 0) { goto L_410bfdc; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x410bfdcu);
L_410bfdc:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x83e9u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a2u);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x410bffcu);
    g_mov64(c, 0x15u);
    if (c->x[20] == 0) { goto L_410c014; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x410c014u);
L_410c014:;
    if ((uint32_t)c->x[21] == 0) { goto L_410c034; }
    g_ld64_u(c, 0x7e0u);
    c->x[20] = (uint64_t)(c->x[21] & 0xffffffffull);
    if (c->x[0] == 0) { goto L_410c044; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x410c030u);
    goto L_410c044;
L_410c034:;
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x7ffu);
    g_st64_u(c, 0x268u);
L_410c044:;
    c->x[0] = 0x4699490ull;
    c->x[30] = 0x410c050ull; f_42bd2ec(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_410c068(Cpu *c) {
    FN_ENTER(0x410c068ull);
L_410c068:;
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
    c->x[30] = 0x410c0a0ull; f_42c54ec(c);
    g_ld32_u(c, 0x2b68u);
    if ((uint32_t)c->x[8] == 0) { goto L_410c0b0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_410c0e8;
L_410c0b0:;
    g_addi64(c, 0x30374u);
    g_addi64(c, 0xd0360u);
    c->x[1] = (uint32_t)(0x340u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    c->x[3] = (uint32_t)(0u | 0x4u);
    c->x[4] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x285u);
    c->x[30] = 0x410c0d0ull; f_42c17ac(c);
    g_ld64_r(c, 8, 0x46bf1e8u);
    g_st64_u(c, 0x374u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x316c08u);
    c->x[8] = (uint32_t)(0u | 0x1u);
L_410c0e8:;
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x2b68u);
    c->x[30] = 0x410c0f4ull; f_42bd2ec(c);
    g_ld64_u(c, 0xb08u);
    if (c->x[8] != 0) { goto L_410c108; }
    g_ld64_u(c, 0x368u);
    g_addi64(c, 0x90108u);
    g_st64_u(c, 0xb08u);
L_410c108:;
    g_ld64_r(c, 28, 0x46be828u);
    g_addi64(c, 0x428374u);
    g_addi64(c, 0x488368u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x21368u);
    g_addi64(c, 0x10389u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x410375u);
    g_st64_u(c, 0x20b69u);
    c->x[30] = 0x410c138ull; f_42c212c(c);
    g_addi64(c, 0x448377u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x410c144ull; f_42cc91c(c);
    g_ld64_u(c, 0x21368u);
    g_addi64(c, 0x10109u);
    g_st64_u(c, 0x22b7fu);
    g_st64_u(c, 0x22f68u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x21368u);
    g_addi64(c, 0x20109u);
    g_st64_u(c, 0xd09u);
    g_ld64_u(c, 0x21368u);
    g_addi64(c, 0x30109u);
    g_st64_u(c, 0x1509u);
    g_ld64_u(c, 0x21368u);
    g_addi64(c, 0x40109u);
    g_st64_u(c, 0x1d09u);
    g_ld64_u(c, 0x21368u);
    g_addi64(c, 0x50109u);
    g_st64_u(c, 0x2509u);
    g_ld64_u(c, 0x21368u);
    g_addi64(c, 0x60109u);
    g_st64_u(c, 0x2d09u);
    g_ld64_u(c, 0x21368u);
    g_addi64(c, 0x70109u);
    g_st64_u(c, 0x3509u);
    g_ld64_u(c, 0x21368u);
    g_addi64(c, 0x80109u);
    g_st64_u(c, 0x3d09u);
    g_ld64_u(c, 0x21368u);
    g_addi64(c, 0x90109u);
    g_st64_u(c, 0x4509u);
    g_ld64_u(c, 0x21368u);
    g_addi64(c, 0xa0109u);
    g_st64_u(c, 0x4d09u);
    g_ld64_u(c, 0x21368u);
    g_addi64(c, 0xb0109u);
    g_st64_u(c, 0x5509u);
    g_ld64_u(c, 0x21368u);
    g_addi64(c, 0xc0109u);
    g_st64_u(c, 0x5d09u);
    g_ld64_u(c, 0x21368u);
    g_addi64(c, 0xd0109u);
    g_st64_u(c, 0x6509u);
    g_ld64_u(c, 0x21368u);
    g_addi64(c, 0xe0109u);
    g_st64_u(c, 0x6d09u);
    g_ld64_u(c, 0x21368u);
    g_addi64(c, 0xf0109u);
    g_st64_u(c, 0x7509u);
    g_ld64_u(c, 0x21368u);
    g_addi64(c, 0x468379u);
    g_mov64(c, 0x320u);
    g_st64_u(c, 0x7d1fu);
    c->x[8] = (uint32_t)(0u | 0x10u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x23368u);
    c->x[30] = 0x410c224ull; f_42c212c(c);
    g_st32_u(c, 0x48b7fu);
    g_st32_u(c, 0x49b7fu);
    g_st32_u(c, 0x4ab7fu);
    g_st32_u(c, 0x4bb7fu);
    g_st32_u(c, 0x4cb7fu);
    g_st32_u(c, 0x4db7fu);
    g_st32_u(c, 0x4eb7fu);
    g_st32_u(c, 0x4fb7fu);
    g_st32_u(c, 0x50b7fu);
    g_st32_u(c, 0x51b7fu);
    g_st32_u(c, 0x52b7fu);
    g_st32_u(c, 0x53b7fu);
    g_st32_u(c, 0x54b7fu);
    g_st32_u(c, 0x55b7fu);
    g_st32_u(c, 0x56b7fu);
    g_st32_u(c, 0x57b7fu);
    g_st64_u(c, 0x3ffu);
    g_ldp64_d(c, 0x3631au);
    c->x[30] = 0x410c270ull; f_42c0bcc(c);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x341u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x410c280ull; f_42ca45c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_410c28c; }
    c->x[24] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_410c2a4;
L_410c28c:;
    g_ld32_u(c, 0xbe3u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x302u);
    c->x[30] = 0x410c2a0ull; f_42cb05c(c);
    g_mov64(c, 0x18u);
L_410c2a4:;
    c->x[30] = 0x410c2a8ull; f_42c79fc(c);
    if ((uint32_t)c->x[24] == 0) { goto L_410c2b8; }
    c->x[26] = (uint32_t)(0u | 0u);
    c->x[22] = (uint64_t)(c->x[24] & 0xffffffffull);
    goto L_410c2e0;
L_410c2b8:;
    g_ld64_u(c, 0x3e8u);
    g_st64_u(c, 0x3ffu);
    g_ld64_u(c, 0x2c0u);
    g_st64_u(c, 0x2c8u);
    if (c->x[0] == 0) { goto L_410c2d8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x410c2d8u);
L_410c2d8:;
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint32_t)(0u | 0x1u);
L_410c2e0:;
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_410c2f4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x410c2f4u);
L_410c2f4:;
    if ((uint32_t)c->x[26] != 0) { goto L_410c364; }
    g_addi64(c, 0x10388u);
    g_mov64(c, 0x320u);
    g_st64_u(c, 0x20b68u);
    c->x[30] = 0x410c308ull; f_42c54ec(c);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x410c314ull; f_42bd4ac(c);
    g_mov64(c, 0x320u);
    c->x[30] = 0x410c31cull; f_42bd2ec(c);
    g_mov64(c, 0x320u);
    c->x[30] = 0x410c324ull; f_42c4cbc(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x410c32cull; f_42c681c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x410c334ull; f_42c4cbc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x410c33cull; f_42c54ec(c);
    g_ld32_u(c, 0x2b68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x2b68u);
    if ((uint32_t)c->x[8] != 0) { goto L_410c35c; }
    g_ld64_u(c, 0x368u);
    g_ld64_u(c, 0x4d00u);
    c->x[30] = 0x410c358ull; f_42c297c(c);
    g_st64_u(c, 0x37fu);
L_410c35c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x410c364ull; f_42bd2ec(c);
L_410c364:;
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
void f_410c388(Cpu *c) {
    FN_ENTER(0x410c388ull);
L_410c388:;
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
    c->x[30] = 0x410c3b8ull; f_42ca69c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_410c3c4; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_410c478;
L_410c3c4:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x908u);
    g_ld32_u(c, 0xbf7u);
    c->x[1] = (uint32_t)(0u | 0x38u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x410c3e0u);
    if (c->x[0] == 0) { goto L_410c414; }
    g_st64_u(c, 0x813u);
    g_ld64_r(c, 8, 0x46bdd98u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2809u);
    g_st8_u(c, 0x2009u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x58108u);
    g_st32_u(c, 0x1817u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x1008u);
    g_st64_u(c, 0x1816u);
L_410c414:;
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x2a0u);
    if (c->x[8] == 0) { goto L_410c430; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x529u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x410c430u);
L_410c430:;
    g_addi64(c, 0x18275u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x410c43cull; f_42c54ec(c);
    g_ldp64_d(c, 0x114d28u);
    g_ld64_u(c, 0x52au);
    g_st64_u(c, 0x266au);
    g_st64_u(c, 0x528u);
    g_st64_u(c, 0x2269u);
    g_st32_u(c, 0x134u);
    if (c->x[8] != 0) { goto L_410c460; }
    g_addi64(c, 0x38260u);
    c->x[30] = 0x410c460ull; f_42be6dc(c);
L_410c460:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x410c468ull; f_42bd2ec(c);
    g_ld32_u(c, 0x5668u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x5668u);
L_410c478:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_410c48c(Cpu *c) {
    FN_ENTER(0x410c48cull);
L_410c48c:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_410c494(Cpu *c) {
    FN_ENTER(0x410c494ull);
L_410c494:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x410c4acull; f_42c797c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_410c4e0; }
    g_ld64_u(c, 0x1a74u);
    g_addi64(c, 0x8260u);
    c->x[30] = 0x410c4bcull; f_42becfc(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd04u);
    c->x[2] = (uint32_t)(0u | 0x38u);
    g_ldp64_d(c, 0x57fddu);
    c->x[3] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 4));
L_410c4e0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_410c4ec(Cpu *c) {
    FN_ENTER(0x410c4ecull);
L_410c4ec:;
    g_addi64(c, 0x20000u);
    return;
}
void f_410c4f4(Cpu *c) {
    FN_ENTER(0x410c4f4ull);
L_410c4f4:;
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
    c->x[30] = 0x410c530ull; f_42bde6c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_410c55c; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x410c558ull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_410c55c:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_410c570; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x410c570u);
L_410c570:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_410c588(Cpu *c) {
    FN_ENTER(0x410c588ull);
L_410c588:;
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
    c->x[30] = 0x410c5c4ull; f_42c4acc(c);
    g_ld64_u(c, 0xbe8u);
    c->x[21] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_410c5f4; }
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x82c0u);
    g_addi64(c, 0x83e1u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x262u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x410c5f0ull; f_42bf2ac(c);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_410c5f4:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_410c608; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x410c608u);
L_410c608:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
