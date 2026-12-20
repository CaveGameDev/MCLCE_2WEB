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
void f_409a1ec(Cpu *c);
void f_409a4dc(Cpu *c);
void f_409ab64(Cpu *c);
void f_409af38(Cpu *c);
void f_409bc74(Cpu *c);
void f_409bdd4(Cpu *c);
void f_409bf94(Cpu *c);
void f_409c158(Cpu *c);
void f_409c338(Cpu *c);
void f_409c4f0(Cpu *c);
void f_409c5fc(Cpu *c);
void f_409c704(Cpu *c);
void f_409ece4(Cpu *c);
void f_409ed10(Cpu *c);
void f_409edf0(Cpu *c);
void f_409eecc(Cpu *c);
void f_409efa0(Cpu *c);
void f_409f010(Cpu *c);
void f_409f3b0(Cpu *c);
void f_409f41c(Cpu *c);
void f_409f490(Cpu *c);
void f_409f574(Cpu *c);
void f_409f5f4(Cpu *c);
void f_409f6cc(Cpu *c);
void f_409f728(Cpu *c);
void f_409f838(Cpu *c);
void f_409f93c(Cpu *c);
void f_409fd24(Cpu *c);
void f_409fddc(Cpu *c);
void f_40a06f4(Cpu *c);
void f_40a08ac(Cpu *c);
void f_40a0a28(Cpu *c);
void f_40a13f8(Cpu *c);
void f_40a14f0(Cpu *c);
void f_40a1bb8(Cpu *c);
void f_40a1d70(Cpu *c);
void f_40a1ec0(Cpu *c);
void f_40a2098(Cpu *c);
void f_40a2450(Cpu *c);
void f_40a25a0(Cpu *c);
void f_40a2778(Cpu *c);
void f_40a28d8(Cpu *c);
void f_40a2a38(Cpu *c);
void f_40a310c(Cpu *c);
void f_40a33a4(Cpu *c);
void f_40a3780(Cpu *c);
void f_40a3938(Cpu *c);
void f_40a3b10(Cpu *c);
void f_40a3c58(Cpu *c);
void f_40a3e5c(Cpu *c);
void f_40a417c(Cpu *c);
void f_40a5034(Cpu *c);
void f_40a5220(Cpu *c);
void f_40a5400(Cpu *c);
void f_40a56a0(Cpu *c);
void f_40a5884(Cpu *c);
void f_40a59e0(Cpu *c);
void f_40a5bdc(Cpu *c);
void f_40a5d4c(Cpu *c);
void f_40a5e44(Cpu *c);
void f_40a6a08(Cpu *c);
void f_42bc0fc(Cpu *c);
void f_42bc1fc(Cpu *c);
void f_42bc3ac(Cpu *c);
void f_42bc4dc(Cpu *c);
void f_42bc55c(Cpu *c);
void f_42bc68c(Cpu *c);
void f_42bc88c(Cpu *c);
void f_42bc99c(Cpu *c);
void f_42bcb7c(Cpu *c);
void f_42bce0c(Cpu *c);
void f_42bd09c(Cpu *c);
void f_42bd2dc(Cpu *c);
void f_42bd2ec(Cpu *c);
void f_42bd34c(Cpu *c);
void f_42bd41c(Cpu *c);
void f_42bd49c(Cpu *c);
void f_42bd4ac(Cpu *c);
void f_42bd54c(Cpu *c);
void f_42bd7ec(Cpu *c);
void f_42bd98c(Cpu *c);
void f_42bda2c(Cpu *c);
void f_42bda8c(Cpu *c);
void f_42bdabc(Cpu *c);
void f_42bdb5c(Cpu *c);
void f_42bdd7c(Cpu *c);
void f_42bdf1c(Cpu *c);
void f_42be03c(Cpu *c);
void f_42be1bc(Cpu *c);
void f_42be34c(Cpu *c);
void f_42be4dc(Cpu *c);
void f_42be66c(Cpu *c);
void f_42be6dc(Cpu *c);
void f_42be7fc(Cpu *c);
void f_42be8ec(Cpu *c);
void f_42be98c(Cpu *c);
void f_42bea0c(Cpu *c);
void f_42bec8c(Cpu *c);
void f_42becfc(Cpu *c);
void f_42bed9c(Cpu *c);
void f_42bf2ac(Cpu *c);
void f_42bf2bc(Cpu *c);
void f_42bf55c(Cpu *c);
void f_42bf59c(Cpu *c);
void f_42bf87c(Cpu *c);
void f_42bf93c(Cpu *c);
void f_42bf9ac(Cpu *c);
void f_42bfa1c(Cpu *c);
void f_42bfb7c(Cpu *c);
void f_42bfc7c(Cpu *c);
void f_42bfcbc(Cpu *c);
void f_42bfcdc(Cpu *c);
void f_42c008c(Cpu *c);
void f_42c00bc(Cpu *c);
void f_42c00cc(Cpu *c);
void f_42c030c(Cpu *c);
void f_42c054c(Cpu *c);
void f_42c06dc(Cpu *c);
void f_42c06fc(Cpu *c);
void f_42c083c(Cpu *c);
void f_42c0bcc(Cpu *c);
void f_42c0c2c(Cpu *c);
void f_42c0c6c(Cpu *c);
void f_42c0c8c(Cpu *c);
void f_42c0d0c(Cpu *c);
void f_42c0e9c(Cpu *c);
void f_42c0efc(Cpu *c);
void f_42c111c(Cpu *c);
void f_42c11fc(Cpu *c);
void f_42c13ac(Cpu *c);
void f_42c13fc(Cpu *c);
void f_42c169c(Cpu *c);
void f_42c181c(Cpu *c);
void f_42c197c(Cpu *c);
void f_42c1dcc(Cpu *c);
void f_42c1eec(Cpu *c);
void f_42c212c(Cpu *c);
void f_42c215c(Cpu *c);
void f_42c216c(Cpu *c);
void f_42c225c(Cpu *c);
void f_42c22cc(Cpu *c);
void f_42c254c(Cpu *c);
void f_42c26dc(Cpu *c);
void f_42c274c(Cpu *c);
void f_42c276c(Cpu *c);
void f_42c284c(Cpu *c);
void f_42c290c(Cpu *c);
void f_42c293c(Cpu *c);
void f_42c2b0c(Cpu *c);
void f_42c2bdc(Cpu *c);
void f_42c2e0c(Cpu *c);
void f_42c31fc(Cpu *c);
void f_42c341c(Cpu *c);
void f_42c35cc(Cpu *c);
void f_42c36ac(Cpu *c);
void f_42c371c(Cpu *c);
void f_42c375c(Cpu *c);
void f_42c37bc(Cpu *c);
void f_42c399c(Cpu *c);
void f_42c3b2c(Cpu *c);
void f_42c3b7c(Cpu *c);
void f_42c3bbc(Cpu *c);
void f_42c3c1c(Cpu *c);
void f_42c3e8c(Cpu *c);
void f_42c3f5c(Cpu *c);
void f_42c401c(Cpu *c);
void f_42c40bc(Cpu *c);
void f_42c42ac(Cpu *c);
void f_42c42dc(Cpu *c);
void f_42c443c(Cpu *c);
void f_42c45cc(Cpu *c);
void f_42c488c(Cpu *c);
void f_42c49fc(Cpu *c);
void f_42c4a2c(Cpu *c);
void f_42c4c7c(Cpu *c);
void f_42c4cbc(Cpu *c);
void f_42c50ec(Cpu *c);
void f_42c54ec(Cpu *c);
void f_42c55ec(Cpu *c);
void f_42c5aec(Cpu *c);
void f_42c5d2c(Cpu *c);
void f_42c5eac(Cpu *c);
void f_42c5ebc(Cpu *c);
void f_42c5f8c(Cpu *c);
void f_42c605c(Cpu *c);
void f_42c620c(Cpu *c);
void f_42c63bc(Cpu *c);
void f_42c64ec(Cpu *c);
void f_42c681c(Cpu *c);
void f_42c696c(Cpu *c);
void f_42c697c(Cpu *c);
void f_42c6c2c(Cpu *c);
void f_42c6cbc(Cpu *c);
void f_42c6dec(Cpu *c);
void f_42c6e2c(Cpu *c);
void f_42c701c(Cpu *c);
void f_42c715c(Cpu *c);
void f_42c71ac(Cpu *c);
void f_42c724c(Cpu *c);
void f_42c73ac(Cpu *c);
void f_42c73cc(Cpu *c);
void f_42c749c(Cpu *c);
void f_42c74fc(Cpu *c);
void f_42c750c(Cpu *c);
void f_42c75ec(Cpu *c);
void f_42c766c(Cpu *c);
void f_42c774c(Cpu *c);
void f_42c777c(Cpu *c);
void f_42c779c(Cpu *c);
void f_42c782c(Cpu *c);
void f_42c797c(Cpu *c);
void f_42c79fc(Cpu *c);
void f_42c7a6c(Cpu *c);
void f_42c7d0c(Cpu *c);
void f_42c83cc(Cpu *c);
void f_42c874c(Cpu *c);
void f_42c87fc(Cpu *c);
void f_42c8b4c(Cpu *c);
void f_42c8c1c(Cpu *c);
void f_42c8d3c(Cpu *c);
void f_42c8e0c(Cpu *c);
void f_42c8e8c(Cpu *c);
void f_42c8ebc(Cpu *c);
void f_42c8efc(Cpu *c);
void f_42c8f4c(Cpu *c);
void f_42c8fec(Cpu *c);
void f_42c91bc(Cpu *c);
void f_42c91dc(Cpu *c);
void f_42c94ec(Cpu *c);
void f_42c959c(Cpu *c);
void f_42c95cc(Cpu *c);
void f_42c982c(Cpu *c);
void f_42c985c(Cpu *c);
void f_42c9a4c(Cpu *c);
void f_42c9cfc(Cpu *c);
void f_42ca0fc(Cpu *c);
void f_42ca2dc(Cpu *c);
void f_42ca44c(Cpu *c);
void f_42ca45c(Cpu *c);
void f_42ca5dc(Cpu *c);
void f_42ca69c(Cpu *c);
void f_42ca97c(Cpu *c);
void f_42ca9fc(Cpu *c);
void f_42caa7c(Cpu *c);
void f_42cae8c(Cpu *c);
void f_42caecc(Cpu *c);
void f_42cb2ec(Cpu *c);
void f_42cb4ac(Cpu *c);
void f_42cb5dc(Cpu *c);
void f_42cb96c(Cpu *c);
void f_42cbebc(Cpu *c);
void f_42cbf4c(Cpu *c);
void f_42cc2bc(Cpu *c);
void f_42cc2fc(Cpu *c);
void f_42cc74c(Cpu *c);
void f_42cc86c(Cpu *c);
void f_42cc91c(Cpu *c);
void f_42cccac(Cpu *c);
void f_42cce0c(Cpu *c);
void f_42cce5c(Cpu *c);
void f_42ccf5c(Cpu *c);
void f_42cd41c(Cpu *c);
void f_42cd45c(Cpu *c);
void f_42cd56c(Cpu *c);
void f_42cd5cc(Cpu *c);
void f_42cd61c(Cpu *c);
void f_42cd73c(Cpu *c);
void f_42cd83c(Cpu *c);
void f_42cd90c(Cpu *c);
void f_42cdd5c(Cpu *c);
void f_42cdf2c(Cpu *c);
void f_42cdfbc(Cpu *c);
void f_42ce18c(Cpu *c);
void f_42ce19c(Cpu *c);
void f_42ce1ec(Cpu *c);
void f_42ce4ac(Cpu *c);
void f_42ce4ec(Cpu *c);
void f_4099fc8(Cpu *c) {
    FN_ENTER(0x4099fc8ull);
L_4099fc8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint64_t)(0x46c8000ull);
    g_ld8_u(c, 0x40268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4099ffc; }
    c->x[0] = 0x46c80d8ull;
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4099ff8ull; f_42cd41c(c);
    g_st8_u(c, 0x40274u);
L_4099ffc:;
    c->x[19] = 0x46c8100ull;
    g_ld8_u(c, 0x668u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_409a014; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_409a028;
L_409a014:;
    c->x[30] = 0x409a018ull; f_42c3bbc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_409a028; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x668u);
L_409a028:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_409a038(Cpu *c) {
    FN_ENTER(0x409a038ull);
L_409a038:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[8] = (uint64_t)(0x46c8000ull);
    g_ld8_u(c, 0x40109u);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_409a060; }
    c->x[0] = 0x46c80d8ull;
    g_st8_u(c, 0x4011fu);
    c->x[30] = 0x409a060ull; f_42cbebc(c);
L_409a060:;
    c->x[8] = 0x46c8100ull;
    g_ld8_u(c, 0x508u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_409a08c; }
    c->x[30] = 0x409a078ull; f_42c3e8c(c);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x8fd00u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_409a08c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_409a098(Cpu *c) {
    FN_ENTER(0x409a098ull);
L_409a098:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    c->x[8] = (uint64_t)(ROR64(c->x[19], 60) & 0xfffffffffffffff0ull);
    g_ldst_s(c, 0x1f80fbfu);
    g_stp64_d(c, 0x17d00u);
    if (c->x[0] == 0) { goto L_409a0d0; }
    g_addi64(c, 0x87a0u);
    c->x[30] = 0x409a0c4ull; f_42c1eec(c);
    if ((uint32_t)c->x[0] == 0) { goto L_409a0d8; }
    c->x[0] = (uint32_t)(0xbu);
    c->x[30] = 0x409a0d0ull; f_42c7a6c(c);
L_409a0d0:;
    c->x[19] = (uint32_t)(0xffffffffu);
    goto L_409a0f8;
L_409a0d8:;
    g_ldst_s(c, 0x1f81fa0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 8, 0x409a0f0u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x107ff3u);
L_409a0f8:;
    g_ldst_s(c, 0x1f81fa0u);
    g_ldst_s(c, 0x1f80fbfu);
    if (c->x[0] == 0) { goto L_409a124; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x409a110u);
    g_ldst_s(c, 0x1f81fa0u);
    if (c->x[0] == 0) { goto L_409a124; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x409a124u);
L_409a124:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_409a138(Cpu *c) {
    FN_ENTER(0x409a138ull);
L_409a138:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[8] = (uint32_t)(0u | 0x10u);
    g_ldst_s(c, 0x1f80fbfu);
    g_addsub_is(c, 0x2a7fu);
    g_stp64_d(c, 0x17d01u);
    if (COND_LS(c)) { goto L_409a168; }
    c->x[19] = (uint32_t)(0xffffffffu);
    goto L_409a1a4;
L_409a168:;
    g_addi64(c, 0x87a0u);
    c->x[30] = 0x409a170ull; f_42c1eec(c);
    if ((uint32_t)c->x[0] == 0) { goto L_409a184; }
    c->x[0] = (uint32_t)(0xbu);
    c->x[30] = 0x409a17cull; f_42c7a6c(c);
    c->x[19] = (uint32_t)(0xffffffffu);
    goto L_409a1a4;
L_409a184:;
    g_ldst_s(c, 0x1f81fa0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x3e2u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 8, 0x409a19cu);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x107ff3u);
L_409a1a4:;
    g_ldst_s(c, 0x1f81fa0u);
    g_ldst_s(c, 0x1f80fbfu);
    if (c->x[0] == 0) { goto L_409a1d0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x409a1bcu);
    g_ldst_s(c, 0x1f81fa0u);
    if (c->x[0] == 0) { goto L_409a1d0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x409a1d0u);
L_409a1d0:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_409a1e4(Cpu *c) {
    FN_ENTER(0x409a1e4ull);
L_409a1e4:;
    c->x[2] = (uint32_t)(0u | 0x1u);
    TAIL_CALL(f_409a1ec(c));
}
void f_409a1ec(Cpu *c) {
    FN_ENTER(0x409a1ecull);
L_409a1ec:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    c->x[24] = 0x46c8100ull;
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    g_ldst_s(c, 0x1c80fbfu);
    g_addi64(c, 0x4308u);
L_409a220:;
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_409a220; }
    g_addi64(c, 0x4308u);
    c->x[9] = (uint64_t)(lda32(c, c->x[8]));
    if (((c->x[9] >> 31) & 1) != 0) { goto L_409a2b8; }
L_409a23c:;
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_409a23c; }
    g_addi64(c, 0x4308u);
    c->x[8] = (uint64_t)(lda32(c, c->x[8]));
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_409a27c; }
    if (((c->x[8] >> 31) & 1) != 0) { goto L_409a27c; }
    c->x[8] = (uint64_t)(0x46c8000ull);
    g_ld8_u(c, 0x40108u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_409a27c; }
    c->x[0] = 0x46c80d8ull;
    c->x[30] = 0x409a27cull; f_42cd56c(c);
L_409a27c:;
    c->x[0] = (uint32_t)(0x16u);
    c->x[30] = 0x409a284ull; f_42c7a6c(c);
    c->x[19] = (uint64_t)(0ull | 0ull);
L_409a288:;
    g_ldst_s(c, 0x1c81fa0u);
    if (c->x[0] == 0) { goto L_409a29c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x409a29cu);
L_409a29c:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_addi64(c, 0x903ffu);
    return;
L_409a2b8:;
    g_addi64(c, 0x8317u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x409a2c4ull; f_42c54ec(c);
    c->x[8] = (uint64_t)(0x468f000ull);
    g_ld64_u(c, 0x1e516u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x409a2d4ull; f_42bd2ec(c);
    if (c->x[22] == 0) { goto L_409a2fc; }
    if (c->x[20] == 0) { goto L_409a310; }
    g_addi64(c, 0x387a0u);
    c->x[30] = 0x409a2e4ull; f_42c1eec(c);
    if ((uint32_t)c->x[0] == 0) { goto L_409a388; }
    c->x[30] = 0x409a2ecull; f_42c87fc(c);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x8u);
    c->x[0] = (uint32_t)(0xbu);
    goto L_409a320;
L_409a2fc:;
    c->x[30] = 0x409a300ull; f_42c87fc(c);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x8u);
    c->x[0] = (uint32_t)(0u | 0x1cu);
    goto L_409a320;
L_409a310:;
    c->x[30] = 0x409a314ull; f_42c87fc(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x8u);
    c->x[0] = (uint32_t)(0x16u);
L_409a320:;
    c->x[30] = 0x409a324ull; f_42c7a6c(c);
    c->x[19] = (uint64_t)(0ull | 0ull);
L_409a328:;
    g_ldst_s(c, 0x1c81fa0u);
    g_ldst_s(c, 0x1c80fbfu);
    if (c->x[0] == 0) { goto L_409a340; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x409a340u);
L_409a340:;
    g_addi64(c, 0x4309u);
L_409a344:;
    c->x[8] = (uint64_t)(ldx32(c, c->x[9]));
    c->x[10] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    { uint32_t st = stx32(c, c->x[9], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_409a344; }
    g_addi64(c, 0x4309u);
    c->x[9] = (uint64_t)(lda32(c, c->x[9]));
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_409a288; }
    if (((c->x[9] >> 31) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_409a288; }
    c->x[8] = (uint64_t)(0x46c8000ull);
    g_ld8_u(c, 0x40108u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_409a288; }
    c->x[0] = 0x46c80d8ull;
    c->x[30] = 0x409a384ull; f_42cd56c(c);
    __asm__ volatile("" ::: "memory"); goto L_409a288;
L_409a388:;
    g_mov64(c, 0x280u);
    hle_strlen(c);
    g_addi64(c, 0x1008u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c1u);
    g_stp64_d(c, 0xd7d14u);
    g_st64_u(c, 0x17ffu);
    g_st32_u(c, 0x27ffu);
    c->x[30] = 0x409a3acull; f_42c169c(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_409a480; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x57ed4u);
    c->x[30] = 0x409a3c0ull; f_42c6dec(c);
    g_ldst_s(c, 0x1c81fa0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x243e9u);
    c->x[3] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_addi64(c, 0x303e4u);
    g_addi64(c, 0x283e5u);
    g_addi64(c, 0x2c3e6u);
    g_addi64(c, 0x103e7u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x3e9u);
    rt_blr(c, 8, 0x409a3f4u);
    g_ld32_u(c, 0x2bf3u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x409a400ull; f_42c87fc(c);
    g_st32_u(c, 0x13u);
    g_ld32_u(c, 0x2fe0u);
    c->x[30] = 0x409a40cull; f_42c7a6c(c);
    c->x[19] = (uint64_t)(0ull | 0ull);
    if ((uint32_t)c->x[21] != 0) { goto L_409a4a8; }
    g_ld32_u(c, 0x27e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_409a4a8; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x409a428ull; f_42c169c(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_409a494; }
    g_ld32_u(c, 0x27e3u);
    g_addi64(c, 0x403e0u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x409a444ull; f_42c697c(c);
    g_addsub_is(c, 0x241fu);
    if (COND_NE(c)) { goto L_409a474; }
    c->x[30] = 0x409a450ull; f_42bd98c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x409a458ull; f_42c87fc(c);
    g_addsub_is(c, 0x18abfu);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_csel(c, 0x107d08u);
    g_st32_u(c, 0x8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x409a470ull; f_42c40bc(c);
    c->x[19] = (uint64_t)(0ull | 0ull);
L_409a474:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x409a47cull; f_42c6dec(c);
    goto L_409a4a8;
L_409a480:;
    c->x[30] = 0x409a484ull; f_42bce0c(c);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x8u);
    c->x[0] = (uint32_t)(0u | 0xcu);
    __asm__ volatile("" ::: "memory"); goto L_409a320;
L_409a494:;
    c->x[30] = 0x409a498ull; f_42c87fc(c);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x8u);
    c->x[0] = (uint32_t)(0u | 0xcu);
    c->x[30] = 0x409a4a8ull; f_42c7a6c(c);
L_409a4a8:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x409a4b0ull; f_42c37bc(c);
    __asm__ volatile("" ::: "memory"); goto L_409a328;
}
void f_409a4b4(Cpu *c) {
    FN_ENTER(0x409a4b4ull);
L_409a4b4:;
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | 0u);
    TAIL_CALL(f_409a1ec(c));
}
void f_409a4c0(Cpu *c) {
    FN_ENTER(0x409a4c0ull);
L_409a4c0:;
    c->x[2] = (uint32_t)(0u | 0u);
    TAIL_CALL(f_409a1ec(c));
}
void f_409a4c8(Cpu *c) {
    FN_ENTER(0x409a4c8ull);
L_409a4c8:;
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    TAIL_CALL(f_409a1ec(c));
}
void f_409a4d4(Cpu *c) {
    FN_ENTER(0x409a4d4ull);
L_409a4d4:;
    c->x[3] = (uint32_t)(0u | 0u);
    TAIL_CALL(f_409a4dc(c));
}
void f_409a4dc(Cpu *c) {
    FN_ENTER(0x409a4dcull);
L_409a4dc:;
    g_addi64(c, 0xa07ffu);
    g_st64_u(c, 0x2bf9u);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    c->x[25] = 0x46c8100ull;
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_ldst_s(c, 0x1c80fbfu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x4328u);
L_409a518:;
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_409a518; }
    g_addi64(c, 0x4328u);
    c->x[9] = (uint64_t)(lda32(c, c->x[8]));
    if (((c->x[9] >> 31) & 1) != 0) { goto L_409a580; }
L_409a534:;
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_409a534; }
    g_addi64(c, 0x4328u);
    c->x[8] = (uint64_t)(lda32(c, c->x[8]));
    c->x[19] = (uint64_t)(0ull | 0ull);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_409a648; }
    if (((c->x[8] >> 31) & 1) != 0) { goto L_409a648; }
    c->x[8] = (uint64_t)(0x46c8000ull);
    g_ld8_u(c, 0x40108u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_409a5c8; }
    c->x[0] = 0x46c80d8ull;
    c->x[30] = 0x409a578ull; f_42cd56c(c);
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_409a648;
L_409a580:;
    g_addi64(c, 0x8338u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x409a58cull; f_42c54ec(c);
    c->x[8] = 0x468f3c8ull;
    g_ld64_u(c, 0x516u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x409a5a0ull; f_42bd2ec(c);
    if (c->x[22] == 0) { goto L_409a5d8; }
    if (c->x[20] == 0) { goto L_409a5d0; }
    if ((uint32_t)c->x[21] == 0) { goto L_409a5d0; }
    g_addsub_is(c, 0x4affu);
    if (COND_NE(c)) { goto L_409a5e0; }
    g_addi64(c, 0x387a0u);
    c->x[30] = 0x409a5bcull; f_42c1eec(c);
    if ((uint32_t)c->x[0] == 0) { goto L_409a67c; }
    c->x[0] = (uint32_t)(0xbu);
    goto L_409a5e4;
L_409a5c8:;
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_409a648;
L_409a5d0:;
    c->x[0] = (uint32_t)(0x16u);
    goto L_409a5e4;
L_409a5d8:;
    c->x[0] = (uint32_t)(0u | 0x1cu);
    goto L_409a5e4;
L_409a5e0:;
    c->x[0] = (uint32_t)(0x5fu);
L_409a5e4:;
    c->x[30] = 0x409a5e8ull; f_42c7a6c(c);
    c->x[19] = (uint64_t)(0ull | 0ull);
L_409a5ec:;
    g_ldst_s(c, 0x1c81fa0u);
    g_ldst_s(c, 0x1c80fbfu);
    if (c->x[0] == 0) { goto L_409a604; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x409a604u);
L_409a604:;
    g_addi64(c, 0x4329u);
L_409a608:;
    c->x[8] = (uint64_t)(ldx32(c, c->x[9]));
    c->x[10] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    { uint32_t st = stx32(c, c->x[9], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_409a608; }
    g_addi64(c, 0x4329u);
    c->x[9] = (uint64_t)(lda32(c, c->x[9]));
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_409a648; }
    if (((c->x[9] >> 31) & 1) != 0) { goto L_409a648; }
    c->x[8] = (uint64_t)(0x46c8000ull);
    g_ld8_u(c, 0x40108u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_409a648; }
    c->x[0] = 0x46c80d8ull;
    c->x[30] = 0x409a648ull; f_42cd56c(c);
L_409a648:;
    g_ldst_s(c, 0x1c81fa0u);
    if (c->x[0] == 0) { goto L_409a65c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x409a65cu);
L_409a65c:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ld64_u(c, 0x2bf9u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_addi64(c, 0xa03ffu);
    return;
L_409a67c:;
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c1u);
    g_stp64_d(c, 0xf7d14u);
    g_st64_u(c, 0x1bffu);
    g_st32_u(c, 0x2fffu);
    c->x[30] = 0x409a698ull; f_42c169c(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_409a758; }
    g_ldst_s(c, 0x1c81fa0u);
    g_stp64_d(c, 0x77ed4u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    g_addi64(c, 0x2c3e9u);
    g_addi64(c, 0x183eau);
    g_addi64(c, 0x383e3u);
    c->x[5] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x303e6u);
    g_addi64(c, 0x343e7u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_stp64_d(c, 0x17d2au);
    rt_blr(c, 8, 0x409a6dcu);
    g_ld32_u(c, 0x33f3u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x409a6e8ull; f_42c87fc(c);
    g_st32_u(c, 0x13u);
    g_ld32_u(c, 0x37e0u);
    c->x[30] = 0x409a6f4ull; f_42c7a6c(c);
    c->x[19] = (uint64_t)(0ull | 0ull);
    if ((uint32_t)c->x[21] != 0) { goto L_409a780; }
    g_ld32_u(c, 0x2fe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_409a780; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x409a710ull; f_42c169c(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_409a76c; }
    g_ld32_u(c, 0x2fe3u);
    g_addi64(c, 0x483e0u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x409a72cull; f_42c697c(c);
    g_addsub_is(c, 0x241fu);
    if (COND_NE(c)) { goto L_409a74c; }
    c->x[30] = 0x409a738ull; f_42c87fc(c);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x409a748ull; f_42c40bc(c);
    c->x[19] = (uint64_t)(0ull | 0ull);
L_409a74c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x409a754ull; f_42c6dec(c);
    goto L_409a780;
L_409a758:;
    c->x[30] = 0x409a75cull; f_42bce0c(c);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x8u);
    c->x[0] = (uint32_t)(0u | 0xcu);
    __asm__ volatile("" ::: "memory"); goto L_409a5e4;
L_409a76c:;
    c->x[30] = 0x409a770ull; f_42bce0c(c);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x8u);
    c->x[0] = (uint32_t)(0u | 0xcu);
    c->x[30] = 0x409a780ull; f_42c7a6c(c);
L_409a780:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x409a788ull; f_42c37bc(c);
    __asm__ volatile("" ::: "memory"); goto L_409a5ec;
}
void f_409a78c(Cpu *c) {
    FN_ENTER(0x409a78cull);
L_409a78c:;
    TAIL_CALL(f_409a4dc(c));
}
void f_409a790(Cpu *c) {
    FN_ENTER(0x409a790ull);
L_409a790:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_addi64(c, 0x107ffu);
    c->x[22] = 0x46c8100ull;
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldst_s(c, 0x1d80fbfu);
    g_addi64(c, 0x42c8u);
L_409a7bc:;
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_409a7bc; }
    g_addi64(c, 0x42c8u);
    c->x[9] = (uint64_t)(lda32(c, c->x[8]));
    if (((c->x[9] >> 31) & 1) != 0) { goto L_409a82c; }
L_409a7d8:;
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_409a7d8; }
    g_addi64(c, 0x42c8u);
    c->x[8] = (uint64_t)(lda32(c, c->x[8]));
    c->x[19] = 0x4568abfull;
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_409a944; }
    if (((c->x[8] >> 31) & 1) != 0) { goto L_409a944; }
    c->x[8] = (uint64_t)(0x46c8000ull);
    g_ld8_u(c, 0x40108u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_409a820; }
    c->x[0] = 0x46c80d8ull;
    c->x[30] = 0x409a820ull; f_42cd56c(c);
L_409a820:;
    c->x[19] = 0x4568abfull;
    goto L_409a944;
L_409a82c:;
    g_addi64(c, 0x82d5u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x409a838ull; f_42c54ec(c);
    c->x[8] = 0x468f3c8ull;
    g_ld64_u(c, 0x914u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x409a84cull; f_42bd2ec(c);
    if (c->x[20] == 0) { goto L_409a870; }
    g_addi64(c, 0x287a0u);
    c->x[30] = 0x409a858ull; f_42c1eec(c);
    if ((uint32_t)c->x[0] == 0) { goto L_409a884; }
    c->x[0] = (uint32_t)(0xbu);
    c->x[30] = 0x409a864ull; f_42c7a6c(c);
    c->x[19] = 0x4568addull;
    goto L_409a8e8;
L_409a870:;
    c->x[0] = (uint32_t)(0u | 0x1cu);
    c->x[30] = 0x409a878ull; f_42c7a6c(c);
    c->x[19] = 0x4568abfull;
    goto L_409a8e8;
L_409a884:;
    g_addi64(c, 0xf289u);
    g_addi64(c, 0x3e8u);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff0ull);
    g_addi64(c, 0x3f7u);
    c->x[21] = (uint64_t)(c->x[8] - c->x[9]);
    g_addi64(c, 0x2bfu);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x282u);
    hle_memset(c);
    g_ldst_s(c, 0x1d81fa0u);
    g_stp64_d(c, 0xf17695u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    g_addi64(c, 0x407a2u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 8, 0x409a8c8u);
    if ((uint32_t)c->x[0] == 0) { goto L_409a8d8; }
    c->x[19] = 0x4568abfull;
    goto L_409a8e4;
L_409a8d8:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x409a8e0ull; f_42c111c(c);
    g_mov64(c, 0x13u);
L_409a8e4:;
    g_addi64(c, 0x2ffu);
L_409a8e8:;
    g_ldst_s(c, 0x1d81fa0u);
    g_ldst_s(c, 0x1d80fbfu);
    if (c->x[0] == 0) { goto L_409a900; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x409a900u);
L_409a900:;
    g_addi64(c, 0x42c9u);
L_409a904:;
    c->x[8] = (uint64_t)(ldx32(c, c->x[9]));
    c->x[10] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    { uint32_t st = stx32(c, c->x[9], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_409a904; }
    g_addi64(c, 0x42c9u);
    c->x[9] = (uint64_t)(lda32(c, c->x[9]));
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_409a944; }
    if (((c->x[9] >> 31) & 1) != 0) { goto L_409a944; }
    c->x[8] = (uint64_t)(0x46c8000ull);
    g_ld8_u(c, 0x40108u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_409a944; }
    c->x[0] = 0x46c80d8ull;
    c->x[30] = 0x409a944ull; f_42cd56c(c);
L_409a944:;
    g_ldst_s(c, 0x1d81fa0u);
    if (c->x[0] == 0) { goto L_409a958; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x409a958u);
L_409a958:;
    g_mov64(c, 0x260u);
    g_addi64(c, 0x307bfu);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_409a974(Cpu *c) {
    FN_ENTER(0x409a974ull);
L_409a974:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_addi64(c, 0x107ffu);
    c->x[22] = 0x46c8100ull;
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldst_s(c, 0x1d80fbfu);
    g_addi64(c, 0x42c8u);
L_409a9a0:;
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_409a9a0; }
    g_addi64(c, 0x42c8u);
    c->x[9] = (uint64_t)(lda32(c, c->x[8]));
    if (((c->x[9] >> 31) & 1) != 0) { goto L_409aa10; }
L_409a9bc:;
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_409a9bc; }
    g_addi64(c, 0x42c8u);
    c->x[8] = (uint64_t)(lda32(c, c->x[8]));
    c->x[19] = 0x4568abfull;
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_409ab28; }
    if (((c->x[8] >> 31) & 1) != 0) { goto L_409ab28; }
    c->x[8] = (uint64_t)(0x46c8000ull);
    g_ld8_u(c, 0x40108u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_409aa04; }
    c->x[0] = 0x46c80d8ull;
    c->x[30] = 0x409aa04ull; f_42cd56c(c);
L_409aa04:;
    c->x[19] = 0x4568abfull;
    goto L_409ab28;
L_409aa10:;
    g_addi64(c, 0x82d5u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x409aa1cull; f_42c54ec(c);
    c->x[8] = 0x468f3c8ull;
    g_ld64_u(c, 0xd14u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x409aa30ull; f_42bd2ec(c);
    if (c->x[20] == 0) { goto L_409aa54; }
    g_addi64(c, 0x287a0u);
    c->x[30] = 0x409aa3cull; f_42c1eec(c);
    if ((uint32_t)c->x[0] == 0) { goto L_409aa68; }
    c->x[0] = (uint32_t)(0xbu);
    c->x[30] = 0x409aa48ull; f_42c7a6c(c);
    c->x[19] = 0x4568addull;
    goto L_409aacc;
L_409aa54:;
    c->x[0] = (uint32_t)(0u | 0x1cu);
    c->x[30] = 0x409aa5cull; f_42c7a6c(c);
    c->x[19] = 0x4568abfull;
    goto L_409aacc;
L_409aa68:;
    g_addi64(c, 0xf289u);
    g_addi64(c, 0x3e8u);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff0ull);
    g_addi64(c, 0x3f7u);
    c->x[21] = (uint64_t)(c->x[8] - c->x[9]);
    g_addi64(c, 0x2bfu);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x282u);
    hle_memset(c);
    g_ldst_s(c, 0x1d81fa0u);
    g_stp64_d(c, 0xf17695u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    g_addi64(c, 0x407a2u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 8, 0x409aaacu);
    if ((uint32_t)c->x[0] == 0) { goto L_409aabc; }
    c->x[19] = 0x4568abfull;
    goto L_409aac8;
L_409aabc:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x409aac4ull; f_42c49fc(c);
    g_mov64(c, 0x13u);
L_409aac8:;
    g_addi64(c, 0x2ffu);
L_409aacc:;
    g_ldst_s(c, 0x1d81fa0u);
    g_ldst_s(c, 0x1d80fbfu);
    if (c->x[0] == 0) { goto L_409aae4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x409aae4u);
L_409aae4:;
    g_addi64(c, 0x42c9u);
L_409aae8:;
    c->x[8] = (uint64_t)(ldx32(c, c->x[9]));
    c->x[10] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    { uint32_t st = stx32(c, c->x[9], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_409aae8; }
    g_addi64(c, 0x42c9u);
    c->x[9] = (uint64_t)(lda32(c, c->x[9]));
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_409ab28; }
    if (((c->x[9] >> 31) & 1) != 0) { goto L_409ab28; }
    c->x[8] = (uint64_t)(0x46c8000ull);
    g_ld8_u(c, 0x40108u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_409ab28; }
    c->x[0] = 0x46c80d8ull;
    c->x[30] = 0x409ab28ull; f_42cd56c(c);
L_409ab28:;
    g_ldst_s(c, 0x1d81fa0u);
    if (c->x[0] == 0) { goto L_409ab3c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x409ab3cu);
L_409ab3c:;
    g_mov64(c, 0x260u);
    g_addi64(c, 0x307bfu);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_409ab58(Cpu *c) {
    FN_ENTER(0x409ab58ull);
L_409ab58:;
    c->x[5] = (uint32_t)(0u | 0x1u);
    c->x[4] = (uint32_t)(0u | 0u);
    TAIL_CALL(f_409ab64(c));
}
void f_409ab64(Cpu *c) {
    FN_ENTER(0x409ab64ull);
L_409ab64:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_addi64(c, 0x707ffu);
    c->x[28] = (uint64_t)(0x46c8000ull);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_ldst_s(c, 0x1ac0ba8u);
    g_addi64(c, 0x10039cu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x57u);
    g_ldst_s(c, 0x1a00fbfu);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x1au);
    g_addi64(c, 0x4388u);
L_409abb4:;
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_409abb4; }
    g_addi64(c, 0x4388u);
    c->x[9] = (uint64_t)(lda32(c, c->x[8]));
    if (((c->x[9] >> 31) & 1) != 0) { goto L_409ac1c; }
L_409abd0:;
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_409abd0; }
    g_addi64(c, 0x4388u);
    c->x[8] = (uint64_t)(lda32(c, c->x[8]));
    c->x[19] = (uint32_t)(0xbu);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_409acc4; }
    if (((c->x[8] >> 31) & 1) != 0) { goto L_409acc4; }
    c->x[8] = (uint64_t)(0x46c8000ull);
    g_ld8_u(c, 0x40108u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_409ac4c; }
    c->x[0] = 0x46c80d8ull;
    c->x[30] = 0x409ac14ull; f_42cd56c(c);
    c->x[19] = (uint32_t)(0xbu);
    goto L_409acc4;
L_409ac1c:;
    c->x[8] = (uint64_t)(c->x[26] | c->x[22]);
    if (c->x[8] != 0) { goto L_409ac30; }
    c->x[8] = (uint32_t)(0u | 0x8u);
    g_ldst_s(c, 0x1ac0ba8u);
    goto L_409ac64;
L_409ac30:;
    if (c->x[19] == 0) { goto L_409ac54; }
    g_addi64(c, 0x607a0u);
    c->x[30] = 0x409ac3cull; f_42c1eec(c);
    if ((uint32_t)c->x[0] == 0) { goto L_409acfc; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[0] = (uint32_t)(0xbu);
    goto L_409ac5c;
L_409ac4c:;
    c->x[19] = (uint32_t)(0xbu);
    goto L_409acc4;
L_409ac54:;
    c->x[8] = (uint32_t)(0xbu);
    c->x[0] = (uint32_t)(0x16u);
L_409ac5c:;
    g_ldst_s(c, 0x1ac0ba8u);
    c->x[30] = 0x409ac64ull; f_42c7a6c(c);
L_409ac64:;
    g_ldst_s(c, 0x1a01fa0u);
    g_ldst_s(c, 0x1a00fbfu);
    if (c->x[0] == 0) { goto L_409ac7c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x409ac7cu);
L_409ac7c:;
    g_addi64(c, 0x4389u);
L_409ac80:;
    c->x[8] = (uint64_t)(ldx32(c, c->x[9]));
    c->x[10] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    { uint32_t st = stx32(c, c->x[9], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_409ac80; }
    g_addi64(c, 0x4389u);
    c->x[9] = (uint64_t)(lda32(c, c->x[9]));
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_409acc0; }
    if (((c->x[9] >> 31) & 1) != 0) { goto L_409acc0; }
    c->x[8] = (uint64_t)(0x46c8000ull);
    g_ld8_u(c, 0x40108u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_409acc0; }
    c->x[0] = 0x46c80d8ull;
    c->x[30] = 0x409acc0ull; f_42cd56c(c);
L_409acc0:;
    g_ldst_s(c, 0x1ac1bb3u);
L_409acc4:;
    g_ldst_s(c, 0x1a01fa0u);
    if (c->x[0] == 0) { goto L_409acd8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x409acd8u);
L_409acd8:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_addi64(c, 0x507bfu);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
L_409acfc:;
    g_addi64(c, 0x839bu);
    g_mov64(c, 0x360u);
    c->x[30] = 0x409ad08ull; f_42c54ec(c);
    c->x[24] = 0x468f3c8ull;
    g_ld64_u(c, 0x1319u);
    g_mov64(c, 0x360u);
    c->x[30] = 0x409ad1cull; f_42bd2ec(c);
    if (c->x[25] == 0) { goto L_409ad68; }
    g_mov64(c, 0x360u);
    c->x[30] = 0x409ad28ull; f_42c54ec(c);
    g_ld64_u(c, 0x1718u);
    g_mov64(c, 0x360u);
    c->x[30] = 0x409ad34ull; f_42bd2ec(c);
    if (c->x[24] == 0) { goto L_409ad68; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x27fu);
    if (c->x[26] == 0) { goto L_409ad50; }
    g_mov64(c, 0x340u);
    hle_strlen(c);
    g_addi64(c, 0x1008u);
L_409ad50:;
    g_stp64_d(c, 0xe3751au);
    if (c->x[22] == 0) { goto L_409ad74; }
    g_mov64(c, 0x2c0u);
    hle_strlen(c);
    g_addi64(c, 0x1008u);
    goto L_409ad78;
L_409ad68:;
    c->x[0] = (uint32_t)(0u | 0x1cu);
    c->x[30] = 0x409ad70ull; f_42c7a6c(c);
    __asm__ volatile("" ::: "memory"); goto L_409ac64;
L_409ad74:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_409ad78:;
    g_addi64(c, 0xf309u);
    g_stp64_d(c, 0xdf7516u);
    g_addi64(c, 0x3e8u);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff0ull);
    g_addi64(c, 0x3fbu);
    c->x[26] = (uint64_t)(c->x[8] - c->x[9]);
    g_addi64(c, 0x35fu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x321u);
    g_stp64_d(c, 0xdb771au);
    g_stp64_d(c, 0xd777ffu);
    c->x[30] = 0x409ada8ull; f_42c169c(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_409ae68; }
    g_stp64_d(c, 0xd37736u);
    g_ldst_s(c, 0x1400fbfu);
    if (c->x[23] == 0) { goto L_409add8; }
    g_addi64(c, 0x687a0u);
    g_mov64(c, 0x341u);
    g_mov64(c, 0x302u);
    g_mov64(c, 0x2e3u);
    c->x[30] = 0x409add0ull; f_42bf87c(c);
    g_addsub_is(c, 0x201fu);
    if (COND_EQ(c)) { goto L_409aea8; }
L_409add8:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x409ade4ull; f_42c169c(c);
    g_st64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_409ae8c; }
    g_ldst_s(c, 0x1a01fa0u);
    g_addsub_is(c, 0xeffu);
    g_addi64(c, 0x987a8u);
    g_addi64(c, 0xa87a9u);
    g_csel(c, 0x82126u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    g_addi64(c, 0x207ffu);
    g_addi64(c, 0xc07a9u);
    g_addi64(c, 0x547aau);
    g_addi64(c, 0xbc7abu);
    c->x[3] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_addi64(c, 0x787a4u);
    g_st64_u(c, 0x3ebu);
    g_addi64(c, 0x887a5u);
    g_addi64(c, 0xb87a7u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x37d2au);
    rt_blr(c, 8, 0x409ae3cu);
    g_addi64(c, 0x203ffu);
    g_mov64(c, 0x14u);
    g_ldst_s(c, 0x1441ba0u);
    c->x[30] = 0x409ae4cull; f_42c7a6c(c);
    if ((uint32_t)c->x[20] != 0) { goto L_409ae58; }
    g_ldst_s(c, 0x1ac1ba8u);
    if ((uint32_t)c->x[8] == 0) { goto L_409aec0; }
L_409ae58:;
    g_ld64_u(c, 0x260u);
L_409ae5c:;
    c->x[30] = 0x409ae60ull; f_42c8e0c(c);
    g_st64_u(c, 0x27fu);
    goto L_409aeb0;
L_409ae68:;
    c->x[30] = 0x409ae6cull; f_42bce0c(c);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x8u);
    c->x[0] = (uint32_t)(0u | 0xcu);
    c->x[30] = 0x409ae7cull; f_42c7a6c(c);
    c->x[8] = (uint32_t)(0u | 0x6u);
    g_ldst_s(c, 0x1ac0ba8u);
    g_addi64(c, 0x37fu);
    __asm__ volatile("" ::: "memory"); goto L_409ac64;
L_409ae8c:;
    c->x[30] = 0x409ae90ull; f_42bce0c(c);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x8u);
    c->x[0] = (uint32_t)(0u | 0xcu);
    c->x[30] = 0x409aea0ull; f_42c7a6c(c);
    c->x[8] = (uint32_t)(0u | 0x6u);
    goto L_409aeac;
L_409aea8:;
    c->x[8] = (uint32_t)(0u | 0xeu);
L_409aeac:;
    g_ldst_s(c, 0x1ac0ba8u);
L_409aeb0:;
    g_addi64(c, 0x37fu);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x409aebcull; f_42c37bc(c);
    __asm__ volatile("" ::: "memory"); goto L_409ac64;
L_409aec0:;
    g_ldst_s(c, 0x1401ba3u);
    g_ld64_u(c, 0x261u);
    if ((uint32_t)c->x[3] == 0) { goto L_409af0c; }
    g_addi64(c, 0x687a0u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x409aed8ull; f_42cc2bc(c);
    g_addsub_is(c, 0x201fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_409aeb0; }
    c->x[30] = 0x409aee4ull; f_42c87fc(c);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x8u);
    c->x[30] = 0x409aef0ull; f_42bd98c(c);
    g_addsub_is(c, 0x1881fu);
    if (COND_NE(c)) { goto L_409af00; }
    c->x[8] = (uint32_t)(0u | 0x6u);
    g_ldst_s(c, 0x1ac0ba8u);
L_409af00:;
    g_ld64_u(c, 0x260u);
    if (c->x[0] != 0) { __asm__ volatile("" ::: "memory"); goto L_409ae5c; }
    __asm__ volatile("" ::: "memory"); goto L_409aeb0;
L_409af0c:;
    g_mov64(c, 0x20u);
    __asm__ volatile("" ::: "memory"); goto L_409ae5c;
}
void f_409af14(Cpu *c) {
    FN_ENTER(0x409af14ull);
L_409af14:;
    c->x[5] = (uint32_t)(0u | 0x1u);
    TAIL_CALL(f_409ab64(c));
}
void f_409af1c(Cpu *c) {
    FN_ENTER(0x409af1cull);
L_409af1c:;
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | 0u);
    TAIL_CALL(f_409ab64(c));
}
void f_409af28(Cpu *c) {
    FN_ENTER(0x409af28ull);
L_409af28:;
    c->x[5] = (uint32_t)(0u | 0u);
    TAIL_CALL(f_409ab64(c));
}
void f_409af30(Cpu *c) {
    FN_ENTER(0x409af30ull);
L_409af30:;
    c->x[7] = (uint32_t)(0u | 0u);
    TAIL_CALL(f_409af38(c));
}
void f_409af38(Cpu *c) {
    FN_ENTER(0x409af38ull);
L_409af38:;
    g_addi64(c, 0xa07ffu);
    g_st64_u(c, 0x23fbu);
    g_stp64_d(c, 0x157f3au);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    c->x[27] = 0x46c8100ull;
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[7]);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[6]);
    g_mov64(c, 0xb5u);
    g_st64_u(c, 0x27ffu);
    g_mov64(c, 0x96u);
    g_mov64(c, 0x77u);
    g_st64_u(c, 0x1fffu);
    g_mov64(c, 0x58u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x19u);
    g_addi64(c, 0x4368u);
L_409af8c:;
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_409af8c; }
    g_addi64(c, 0x4368u);
    c->x[9] = (uint64_t)(lda32(c, c->x[8]));
    if (((c->x[9] >> 31) & 1) != 0) { goto L_409aff4; }
L_409afa8:;
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_409afa8; }
    g_addi64(c, 0x4368u);
    c->x[8] = (uint64_t)(lda32(c, c->x[8]));
    c->x[19] = (uint32_t)(0xbu);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_409b09c; }
    if (((c->x[8] >> 31) & 1) != 0) { goto L_409b09c; }
    c->x[8] = (uint64_t)(0x46c8000ull);
    g_ld8_u(c, 0x40108u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_409b014; }
    c->x[0] = 0x46c80d8ull;
    c->x[30] = 0x409afecull; f_42cd56c(c);
    c->x[19] = (uint32_t)(0xbu);
    goto L_409b09c;
L_409aff4:;
    g_addi64(c, 0x483e0u);
    c->x[30] = 0x409affcull; f_42c1eec(c);
    if ((uint32_t)c->x[0] == 0) { goto L_409b01c; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x3fe8u);
    c->x[0] = (uint32_t)(0xbu);
L_409b00c:;
    c->x[30] = 0x409b010ull; f_42c7a6c(c);
    goto L_409b03c;
L_409b014:;
    c->x[19] = (uint32_t)(0xbu);
    goto L_409b09c;
L_409b01c:;
    if (c->x[25] != 0) { goto L_409b024; }
    if ((uint32_t)c->x[26] != 0) { goto L_409b034; }
L_409b024:;
    if (c->x[24] != 0) { goto L_409b02c; }
    if (c->x[23] != 0) { goto L_409b034; }
L_409b02c:;
    if (c->x[22] != 0) { goto L_409b0d4; }
    if (c->x[21] == 0) { goto L_409b0d4; }
L_409b034:;
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0x3fe8u);
L_409b03c:;
    g_ld64_u(c, 0x27e0u);
    g_st64_u(c, 0x27ffu);
    if (c->x[0] == 0) { goto L_409b054; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x409b054u);
L_409b054:;
    g_addi64(c, 0x4369u);
L_409b058:;
    c->x[8] = (uint64_t)(ldx32(c, c->x[9]));
    c->x[10] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    { uint32_t st = stx32(c, c->x[9], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_409b058; }
    g_addi64(c, 0x4369u);
    c->x[9] = (uint64_t)(lda32(c, c->x[9]));
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_409b098; }
    if (((c->x[9] >> 31) & 1) != 0) { goto L_409b098; }
    c->x[8] = (uint64_t)(0x46c8000ull);
    g_ld8_u(c, 0x40108u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_409b098; }
    c->x[0] = 0x46c80d8ull;
    c->x[30] = 0x409b098ull; f_42cd56c(c);
L_409b098:;
    g_ld32_u(c, 0x3ff3u);
L_409b09c:;
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_409b0b0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x409b0b0u);
L_409b0b0:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ld64_u(c, 0x23fbu);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_ldp64_d(c, 0x157f3au);
    g_addi64(c, 0xa03ffu);
    return;
L_409b0d4:;
    g_ld64_u(c, 0x27e0u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_addi64(c, 0x3c3e9u);
    g_stp64_d(c, 0xb7d19u);
    g_addi64(c, 0x283e3u);
    g_stp64_d(c, 0x77ef8u);
    g_addi64(c, 0x183e4u);
    g_stp64_d(c, 0x37eb6u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    g_addi64(c, 0x83e5u);
    g_addi64(c, 0x383e7u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_st64_u(c, 0x3e9u);
    rt_blr(c, 8, 0x409b118u);
    g_ld32_u(c, 0x3be0u);
    __asm__ volatile("" ::: "memory"); goto L_409b00c;
}
void f_409b120(Cpu *c) {
    FN_ENTER(0x409b120ull);
L_409b120:;
    TAIL_CALL(f_409af38(c));
}
void f_409b124(Cpu *c) {
    FN_ENTER(0x409b124ull);
L_409b124:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x47a0u);
    c->x[30] = 0x409b138ull; f_42c45cc(c);
    g_ldst_s(c, 0x1fc1ba0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_409b148(Cpu *c) {
    FN_ENTER(0x409b148ull);
L_409b148:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_st64_u(c, 0x7ffu);
    if ((uint32_t)c->x[19] == 0) { goto L_409b1dc; }
    c->x[20] = 0x46c8100ull;
    g_addi64(c, 0x4288u);
L_409b170:;
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_409b170; }
    g_addi64(c, 0x4288u);
    c->x[9] = (uint64_t)(lda32(c, c->x[8]));
    if (((c->x[9] >> 31) & 1) != 0) { goto L_409b20c; }
L_409b18c:;
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_409b18c; }
    g_addi64(c, 0x4288u);
    c->x[8] = (uint64_t)(lda32(c, c->x[8]));
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_409b1cc; }
    if (((c->x[8] >> 31) & 1) != 0) { goto L_409b1cc; }
    c->x[8] = (uint64_t)(0x46c8000ull);
    g_ld8_u(c, 0x40108u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_409b1cc; }
    c->x[0] = 0x46c80d8ull;
    c->x[30] = 0x409b1ccull; f_42cd56c(c);
L_409b1cc:;
    c->x[0] = (uint32_t)(0x16u);
    c->x[30] = 0x409b1d4ull; f_42c7a6c(c);
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_409b1e4;
L_409b1dc:;
    c->x[0] = (uint32_t)(0x16u);
    c->x[30] = 0x409b1e4ull; f_42c7a6c(c);
L_409b1e4:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_409b1f8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x409b1f8u);
L_409b1f8:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_409b20c:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x409b214ull; f_42c1eec(c);
    if ((uint32_t)c->x[0] == 0) { goto L_409b228; }
    c->x[0] = (uint32_t)(0xbu);
    c->x[30] = 0x409b220ull; f_42c7a6c(c);
    c->x[19] = (uint32_t)(0xffffffffu);
    goto L_409b244;
L_409b228:;
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3508u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 8, 0x409b240u);
    c->x[19] = (uint32_t)(0u | 0u);
L_409b244:;
    g_ld64_u(c, 0x7e0u);
    g_st64_u(c, 0x7ffu);
    if (c->x[0] == 0) { goto L_409b25c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x409b25cu);
L_409b25c:;
    g_addi64(c, 0x4289u);
L_409b260:;
    c->x[8] = (uint64_t)(ldx32(c, c->x[9]));
    c->x[10] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    { uint32_t st = stx32(c, c->x[9], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_409b260; }
    g_addi64(c, 0x4289u);
    c->x[9] = (uint64_t)(lda32(c, c->x[9]));
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_409b1e4; }
    if (((c->x[9] >> 31) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_409b1e4; }
    c->x[8] = (uint64_t)(0x46c8000ull);
    g_ld8_u(c, 0x40108u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_409b1e4; }
    c->x[0] = 0x46c80d8ull;
    c->x[30] = 0x409b2a0ull; f_42cd56c(c);
    __asm__ volatile("" ::: "memory"); goto L_409b1e4;
}
void f_409b2a4(Cpu *c) {
    FN_ENTER(0x409b2a4ull);
L_409b2a4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = 0x46c8100ull;
    g_addi64(c, 0x8113u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x409b2ccull; f_42c212c(c);
    c->x[0] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x57800u);
    g_ld64_u(c, 0x44042u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x261u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_400019c(c));
}
void f_409b2ec(Cpu *c) {
    FN_ENTER(0x409b2ecull);
L_409b2ec:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_409b348; }
    g_ld64_u(c, 0x660u);
    if (c->x[0] == 0) { goto L_409b318; }
    c->x[30] = 0x409b30cull; f_42c40bc(c);
    g_ld64_u(c, 0x660u);
    c->x[30] = 0x409b314ull; f_42c37bc(c);
    g_st64_u(c, 0x67fu);
L_409b318:;
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_409b328; }
    c->x[30] = 0x409b324ull; f_42c37bc(c);
    g_st64_u(c, 0xa7fu);
L_409b328:;
    g_ld64_u(c, 0xe60u);
    if (c->x[0] == 0) { goto L_409b338; }
    c->x[30] = 0x409b334ull; f_42c37bc(c);
    g_st64_u(c, 0xe7fu);
L_409b338:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c37bc(c));
L_409b348:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_409b354(Cpu *c) {
    FN_ENTER(0x409b354ull);
L_409b354:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x409b360ull; f_42c4c7c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_409b36c(Cpu *c) {
    FN_ENTER(0x409b36cull);
L_409b36c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x27fu);
    c->x[30] = 0x409b384ull; f_42bc1fc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_409b394; }
    g_ld64_u(c, 0x268u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    if (c->x[8] != 0) { goto L_409b438; }
L_409b394:;
    c->x[30] = 0x409b398ull; f_42c4c7c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_409b438; }
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x409b3a4ull; f_42bdd7c(c);
    g_mov64(c, 0x8u);
    if (c->x[8] == 0) { goto L_409b430; }
    g_st32_u(c, 0x11fu);
    g_stp64_d(c, 0x523ffu);
    c->x[0] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x101u);
    g_st64_u(c, 0x51fu);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x4d000u);
    c->x[30] = 0x409b3ccull; f_42ccf5c(c);
    g_mov64(c, 0x8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    if ((uint32_t)c->x[8] == 0) { goto L_409b438; }
    g_ld64_u(c, 0x274u);
    if (c->x[20] == 0) { goto L_409b420; }
    g_ld64_u(c, 0x680u);
    if (c->x[0] == 0) { goto L_409b3f8; }
    c->x[30] = 0x409b3ecull; f_42c40bc(c);
    g_ld64_u(c, 0x680u);
    c->x[30] = 0x409b3f4ull; f_42c37bc(c);
    g_st64_u(c, 0x69fu);
L_409b3f8:;
    g_ld64_u(c, 0xa80u);
    if (c->x[0] == 0) { goto L_409b408; }
    c->x[30] = 0x409b404ull; f_42c37bc(c);
    g_st64_u(c, 0xa9fu);
L_409b408:;
    g_ld64_u(c, 0xe80u);
    if (c->x[0] == 0) { goto L_409b418; }
    c->x[30] = 0x409b414ull; f_42c37bc(c);
    g_st64_u(c, 0xe9fu);
L_409b418:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x409b420ull; f_42c37bc(c);
L_409b420:;
    c->x[0] = (uint32_t)(0x70000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xfe03u);
    g_st64_u(c, 0x27fu);
    goto L_409b438;
L_409b430:;
    g_st64_u(c, 0x27fu);
    c->x[0] = (uint32_t)(0x1003u);
L_409b438:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_409b448(Cpu *c) {
    FN_ENTER(0x409b448ull);
L_409b448:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x409b454ull; f_42c11fc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_409b460(Cpu *c) {
    FN_ENTER(0x409b460ull);
L_409b460:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x409b478ull; f_42cb5dc(c);
    g_ld64_u(c, 0x7e8u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = 0x468f3f8ull;
    g_addsub_is(c, 0xd1fu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[0], 0x0u); else c->nzcv = 0x0ull;
    g_csel(c, 0x8a120u);
    g_addi64(c, 0x203ffu);
    return;
}
void f_409b49c(Cpu *c) {
    FN_ENTER(0x409b49cull);
L_409b49c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x409b4b4ull; f_42cb5dc(c);
    g_mov64(c, 0x8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    if ((uint32_t)c->x[8] != 0) { goto L_409b4cc; }
    g_ld64_u(c, 0x7e8u);
    if (c->x[8] == 0) { goto L_409b4cc; }
    g_ld64_u(c, 0x500u);
L_409b4cc:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_409b4d8(Cpu *c) {
    FN_ENTER(0x409b4d8ull);
L_409b4d8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x409b4f8ull; f_42cb5dc(c);
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0u | 0u);
    if ((uint32_t)c->x[8] != 0) { goto L_409b530; }
    g_ld64_u(c, 0x7f4u);
    if (c->x[20] == 0) { goto L_409b530; }
    g_ld64_u(c, 0x680u);
    if (c->x[0] == 0) { goto L_409b524; }
    c->x[30] = 0x409b518ull; f_42c40bc(c);
    g_ld64_u(c, 0x680u);
    c->x[30] = 0x409b520ull; f_42c37bc(c);
    g_st64_u(c, 0x69fu);
L_409b524:;
    g_addsub_is(c, 0xe7fu);
    g_csel(c, 0x207fe0u);
    g_st64_u(c, 0x693u);
L_409b530:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_409b540(Cpu *c) {
    FN_ENTER(0x409b540ull);
L_409b540:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x409b558ull; f_42cb5dc(c);
    g_mov64(c, 0x8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    if ((uint32_t)c->x[8] != 0) { goto L_409b570; }
    g_ld64_u(c, 0x7e8u);
    if (c->x[8] == 0) { goto L_409b570; }
    g_ld64_u(c, 0x900u);
L_409b570:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_409b57c(Cpu *c) {
    FN_ENTER(0x409b57cull);
L_409b57c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x409b59cull; f_42cb5dc(c);
    g_mov64(c, 0x8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    if ((uint32_t)c->x[8] != 0) { goto L_409b5fc; }
    g_ld64_u(c, 0x7f5u);
    if (c->x[21] == 0) { goto L_409b5fc; }
    g_ld64_u(c, 0xaa0u);
    if (c->x[0] == 0) { goto L_409b5c0; }
    c->x[30] = 0x409b5bcull; f_42c37bc(c);
    g_st64_u(c, 0xabfu);
L_409b5c0:;
    if (c->x[19] == 0) { goto L_409b5f8; }
    g_mov64(c, 0x260u);
    hle_strlen(c);
    if (c->x[0] == 0) { goto L_409b5fc; }
    g_addi64(c, 0x1014u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x409b5dcull; f_42bdd7c(c);
    g_st64_u(c, 0xaa0u);
    if (c->x[0] == 0) { goto L_409b5fc; }
    g_mov64(c, 0x261u);
    g_mov64(c, 0x282u);
    hle_memmove(c);
    g_ld64_u(c, 0xaa0u);
    goto L_409b5fc;
L_409b5f8:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_409b5fc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_409b60c(Cpu *c) {
    FN_ENTER(0x409b60cull);
L_409b60c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x409b624ull; f_42cb5dc(c);
    g_mov64(c, 0x8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    if ((uint32_t)c->x[8] != 0) { goto L_409b63c; }
    g_ld64_u(c, 0x7e8u);
    if (c->x[8] == 0) { goto L_409b63c; }
    g_ld64_u(c, 0xd00u);
L_409b63c:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_409b648(Cpu *c) {
    FN_ENTER(0x409b648ull);
L_409b648:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x409b668ull; f_42cb5dc(c);
    g_mov64(c, 0x8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    if ((uint32_t)c->x[8] != 0) { goto L_409b6c8; }
    g_ld64_u(c, 0x7f5u);
    if (c->x[21] == 0) { goto L_409b6c8; }
    g_ld64_u(c, 0xea0u);
    if (c->x[0] == 0) { goto L_409b68c; }
    c->x[30] = 0x409b688ull; f_42c37bc(c);
    g_st64_u(c, 0xebfu);
L_409b68c:;
    if (c->x[19] == 0) { goto L_409b6c4; }
    g_mov64(c, 0x260u);
    hle_strlen(c);
    if (c->x[0] == 0) { goto L_409b6c8; }
    g_addi64(c, 0x1014u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x409b6a8ull; f_42bdd7c(c);
    g_st64_u(c, 0xea0u);
    if (c->x[0] == 0) { goto L_409b6c8; }
    g_mov64(c, 0x261u);
    g_mov64(c, 0x282u);
    hle_memmove(c);
    g_ld64_u(c, 0xea0u);
    goto L_409b6c8;
L_409b6c4:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_409b6c8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_409b6d8(Cpu *c) {
    FN_ENTER(0x409b6d8ull);
L_409b6d8:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x409b6f8ull; f_42c0bcc(c);
    c->x[1] = 0x4568af4ull;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x409b708ull; f_42ca45c(c);
    g_mov64(c, 0x14u);
    c->x[30] = 0x409b710ull; f_42c79fc(c);
    if ((uint32_t)c->x[20] == 0) { goto L_409b71c; }
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    goto L_409b798;
L_409b71c:;
    c->x[20] = (uint64_t)(0x46c8000ull);
    g_ld32_u(c, 0xbf6u);
    g_addi64(c, 0x130294u);
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x409b734ull; f_42c54ec(c);
    g_ld64_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x409b740ull; f_42bfa1c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x409b74cull; f_42bd2ec(c);
    if (c->x[20] == 0) { goto L_409b77c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1a88u);
    g_st8_u(c, 0x2288u);
    c->x[8] = 0x468f400ull;
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x98108u);
    g_st8_u(c, 0x269fu);
    g_st32_u(c, 0xe96u);
    g_st64_u(c, 0x289u);
    g_st64_u(c, 0xa88u);
L_409b77c:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x274u);
    if (c->x[0] == 0) { goto L_409b798; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x409b794u);
    c->x[0] = (uint64_t)(0ull | 0ull);
L_409b798:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_409b7ac(Cpu *c) {
    FN_ENTER(0x409b7acull);
L_409b7ac:;
    g_addi64(c, 0x18000u);
    TAIL_CALL(f_42be03c(c));
}
void f_409b7b4(Cpu *c) {
    FN_ENTER(0x409b7b4ull);
L_409b7b4:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x409b7d4ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_409b860; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_409b860; }
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_409b838; }
    g_ld32_u(c, 0xe74u);
    c->x[30] = 0x409b7f0ull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0xf577ffu);
    g_stp64_d(c, 0xf177ffu);
    g_stp64_d(c, 0xed77ffu);
    c->x[30] = 0x409b814ull; f_42c274c(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x409b820ull; f_42bcb7c(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x409b830ull; f_42bf59c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x409b838ull; f_42caecc(c);
L_409b838:;
    c->x[21] = 0x46c8130ull;
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x409b84cull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x409b858ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x409b860ull; f_42bd2ec(c);
L_409b860:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x53f5u);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_409b874(Cpu *c) {
    FN_ENTER(0x409b874ull);
L_409b874:;
    g_addi64(c, 0x10000u);
    return;
}
void f_409b87c(Cpu *c) {
    FN_ENTER(0x409b87cull);
L_409b87c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10528u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x122u);
    g_mov64(c, 0x101u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x409b8a0ull; f_42c777c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_409b8ac(Cpu *c) {
    FN_ENTER(0x409b8acull);
L_409b8ac:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10868u);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x409b8ccull; f_42cb96c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_409b8d8(Cpu *c) {
    FN_ENTER(0x409b8d8ull);
L_409b8d8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0xa9u);
    g_ldp64_d(c, 0x110aau);
    g_ld64_u(c, 0xbabu);
    g_ldp64_d(c, 0x11dacu);
    g_mov64(c, 0xc8u);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[3] = (uint32_t)((uint32_t)c->x[3] & 0x1u);
    c->x[14] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x126u);
    g_mov64(c, 0x144u);
    g_mov64(c, 0x107u);
    g_st32_u(c, 0x1beeu);
    g_stp64_d(c, 0x37d6du);
    g_st64_u(c, 0x3ecu);
    c->x[30] = 0x409b924ull; f_42c8b4c(c);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x303ffu);
    return;
}
void f_409b934(Cpu *c) {
    FN_ENTER(0x409b934ull);
L_409b934:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ldp64_d(c, 0x5758du);
    g_mov64(c, 0xc8u);
    g_ldp64_d(c, 0x10d49u);
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_ldp64_d(c, 0x135aeu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[15] = (uint32_t)(0u | 0x3u);
    g_stp64_d(c, 0x17dc7u);
    g_mov64(c, 0x123u);
    g_mov64(c, 0x144u);
    g_mov64(c, 0x165u);
    g_mov64(c, 0x107u);
    g_st32_u(c, 0x23efu);
    g_stp64_d(c, 0x57d8du);
    c->x[30] = 0x409b984ull; f_42cb2ec(c);
    g_ldp64_d(c, 0xd7fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x403ffu);
    return;
}
void f_409b994(Cpu *c) {
    FN_ENTER(0x409b994ull);
L_409b994:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10868u);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[4] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x409b9b4ull; f_42cb96c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_409b9c0(Cpu *c) {
    FN_ENTER(0x409b9c0ull);
L_409b9c0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10868u);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[4] = (uint32_t)(0x5u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x409b9e0ull; f_42cb96c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_409b9ec(Cpu *c) {
    FN_ENTER(0x409b9ecull);
L_409b9ec:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ldp64_d(c, 0x11128u);
    g_ld64_u(c, 0x13aeu);
    g_ldp64_d(c, 0x1156au);
    c->x[4] = (uint32_t)(0u | 0x6u);
    g_ldp64_d(c, 0x575acu);
    g_addi64(c, 0x8000u);
    g_ldp64_d(c, 0x11a0fu);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_ldp64_d(c, 0x11e51u);
    c->x[3] = (uint32_t)((uint32_t)c->x[3] & 0x1u);
    g_st32_u(c, 0x3be4u);
    g_mov64(c, 0x104u);
    g_mov64(c, 0x125u);
    g_mov64(c, 0x146u);
    g_mov64(c, 0x167u);
    g_st64_u(c, 0x3efu);
    g_stp64_d(c, 0xb7dcdu);
    g_stp64_d(c, 0x77d92u);
    g_stp64_d(c, 0x37e30u);
    c->x[30] = 0x409ba48ull; f_42c774c(c);
    g_ldp64_d(c, 0x117fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x503ffu);
    return;
}
void f_409ba58(Cpu *c) {
    FN_ENTER(0x409ba58ull);
L_409ba58:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ldp64_d(c, 0x10d28u);
    g_ld64_u(c, 0xbacu);
    g_ldp64_d(c, 0x1116au);
    g_addi64(c, 0x8000u);
    g_ldp64_d(c, 0x115eeu);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[13] = (uint32_t)(0u | (uint32_t)c->x[6]);
    c->x[16] = (uint32_t)(0u | 0x7u);
    g_mov64(c, 0x103u);
    g_mov64(c, 0x124u);
    g_mov64(c, 0x145u);
    g_mov64(c, 0x166u);
    g_stp64_d(c, 0x77d87u);
    g_st32_u(c, 0x2bf0u);
    g_stp64_d(c, 0x37dafu);
    g_st64_u(c, 0x3eeu);
    c->x[30] = 0x409baa8ull; f_42c750c(c);
    g_ldp64_d(c, 0xd7fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x403ffu);
    return;
}
void f_409bab8(Cpu *c) {
    FN_ENTER(0x409bab8ull);
L_409bab8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x409baccull; f_42be8ec(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_409bad8(Cpu *c) {
    FN_ENTER(0x409bad8ull);
L_409bad8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[3] = (uint32_t)(0x9u);
    c->x[30] = 0x409baf0ull; f_42c215c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_409bafc(Cpu *c) {
    FN_ENTER(0x409bafcull);
L_409bafc:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_409bb0c(Cpu *c) {
    FN_ENTER(0x409bb0cull);
L_409bb0c:;
    g_addi64(c, 0x8400u);
    return;
}
void f_409bb14(Cpu *c) {
    FN_ENTER(0x409bb14ull);
L_409bb14:;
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
    c->x[30] = 0x409bb44ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4568000ull);
    g_mov64(c, 0x13u);
    c->x[9] = (uint32_t)(0x9u);
    g_addi64(c, 0xf90108u);
    g_stp64_d(c, 0x17e68u);
    c->x[8] = (uint32_t)(0x100000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x268u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_409bb84; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_409bb84:;
    c->x[8] = (uint32_t)(0x5u);
    c->x[5] = (uint32_t)(0x24u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x407a2u);
    g_ldst_s(c, 0x1b80ba8u);
    g_addi64(c, 0x487a3u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xf176f8u);
    c->x[30] = 0x409bbacull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_409bc40; }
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
    g_st32_u(c, 0x1115u);
    c->x[30] = 0x409bbe8ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_409bc40; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x409bbf8ull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_409bc5c; }
    g_ld64_u(c, 0x3e8u);
    g_lds_u(c, 0x1805fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_409bc38; }
    g_ld32_u(c, 0x900u);
    goto L_409bc40;
L_409bc38:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_409bc40:;
    g_ldp64_d(c, 0x2d7fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_409bc5c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x409bc74ull; f_42c293c(c);
    TAIL_CALL(f_409bc74(c));
}
void f_409bc74(Cpu *c) {
    FN_ENTER(0x409bc74ull);
L_409bc74:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_ld32_u(c, 0x414u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x58u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x409bca4ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4568000ull);
    g_mov64(c, 0x13u);
    c->x[9] = (uint32_t)(0x9u);
    g_addi64(c, 0xfc8108u);
    g_stp64_d(c, 0x17e68u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x268u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_409bce4; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_409bce4:;
    c->x[8] = (uint32_t)(0u | 0x6u);
    c->x[5] = (uint32_t)(0x24u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x407a2u);
    g_ldst_s(c, 0x1b80ba8u);
    g_addi64(c, 0x487a3u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xf176f8u);
    c->x[30] = 0x409bd0cull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_409bda0; }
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
    g_st32_u(c, 0x1115u);
    c->x[30] = 0x409bd48ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_409bda0; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x409bd58ull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_409bdbc; }
    g_ld64_u(c, 0x3e8u);
    g_lds_u(c, 0x1805fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_409bd98; }
    g_ld32_u(c, 0x900u);
    goto L_409bda0;
L_409bd98:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_409bda0:;
    g_ldp64_d(c, 0x2d7fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_409bdbc:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x409bdd4ull; f_42c293c(c);
    TAIL_CALL(f_409bdd4(c));
}
void f_409bdd4(Cpu *c) {
    FN_ENTER(0x409bdd4ull);
L_409bdd4:;
    g_addi64(c, 0xf07ffu);
    g_stp64_d(c, 0x257f7cu);
    g_stp64_d(c, 0x297f3au);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_st64_u(c, 0x7e7u);
    g_ldp64_d(c, 0x5767cu);
    g_ld32_u(c, 0x417u);
    g_mov64(c, 0xd4u);
    g_mov64(c, 0xbau);
    g_mov64(c, 0x9bu);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x58u);
    g_mov64(c, 0x39u);
    c->x[30] = 0x409be1cull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4569000ull);
    g_mov64(c, 0x15u);
    c->x[9] = (uint32_t)(0x80000000u);
    g_addi64(c, 0x108u);
    g_stp64_d(c, 0xe976a8u);
    c->x[8] = (uint32_t)(0x1100000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2a8u);
    g_ldst_s(c, 0x1a81fa8u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xcu);
    g_st32_u(c, 0x509u);
    g_ldst_s(c, 0x1a01fa8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_409be60; }
    g_ld32_u(c, 0xd08u);
    g_ldst_s(c, 0x1a81fa9u);
    g_st32_u(c, 0x928u);
L_409be60:;
    c->x[8] = (uint64_t)(0ull | 0x600000006ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x5ull);
    g_addi64(c, 0x607a0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x103e2u);
    g_ldst_s(c, 0x1980fa8u);
    g_addi64(c, 0x687a3u);
    c->x[5] = (uint32_t)(0u | 0x30u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x57f5bu);
    g_stp64_d(c, 0x97e7cu);
    c->x[30] = 0x409be90ull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_409bf58; }
    g_ldp64_d(c, 0xe97509u);
    g_lds_u(c, 0x1802d29u);
    g_ld32_u(c, 0x2baau);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[10]);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2e0u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0x12149u);
    g_stp64_d(c, 0x523ffu);
    g_st32_u(c, 0x1519u);
    g_st64_u(c, 0xd18u);
    g_st8_u(c, 0x4116u);
    c->x[30] = 0x409bedcull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_409bf58; }
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x409beecull; f_42c83cc(c);
    g_lds_u(c, 0x18077e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_409bf7c; }
    g_ld64_u(c, 0xbe8u);
    g_lds_u(c, 0x1806fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_409bf50; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_409bf58; }
    g_ld32_u(c, 0x110au);
    g_st32_u(c, 0x28au);
    g_ld32_u(c, 0x150au);
    g_ld64_u(c, 0x7ebu);
    g_st32_u(c, 0x16au);
    g_ld64_u(c, 0x13a9u);
    g_ld32_u(c, 0x1908u);
    g_st32_u(c, 0x128u);
    goto L_409bf58;
L_409bf50:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_409bf58:;
    g_ldp64_d(c, 0x397fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_ldp64_d(c, 0x257f7cu);
    g_addi64(c, 0xf03ffu);
    return;
L_409bf7c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x409bf94ull; f_42c293c(c);
    TAIL_CALL(f_409bf94(c));
}
void f_409bf94(Cpu *c) {
    FN_ENTER(0x409bf94ull);
L_409bf94:;
    g_addi64(c, 0xf07ffu);
    g_stp64_d(c, 0x257f7cu);
    g_stp64_d(c, 0x297f3au);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_st64_u(c, 0x7e7u);
    g_ldp64_d(c, 0x7767cu);
    g_ld32_u(c, 0x417u);
    g_mov64(c, 0xd5u);
    g_mov64(c, 0xb6u);
    g_mov64(c, 0x9au);
    g_mov64(c, 0x7bu);
    g_mov64(c, 0x58u);
    g_mov64(c, 0x39u);
    c->x[30] = 0x409bfdcull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4569000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0x80000000u);
    g_addi64(c, 0x38108u);
    g_stp64_d(c, 0xe97688u);
    c->x[8] = (uint32_t)(0x1100000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x288u);
    g_ldst_s(c, 0x1a81fa8u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xeu);
    g_st32_u(c, 0x509u);
    g_ldst_s(c, 0x1a01fa8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_409c020; }
    g_ld32_u(c, 0xd08u);
    g_ldst_s(c, 0x1a81fa9u);
    g_st32_u(c, 0x928u);
L_409c020:;
    c->x[8] = (uint64_t)(0ull | 0x600000006ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x5ull);
    g_addi64(c, 0x607a0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x103e2u);
    g_ldst_s(c, 0x1980fa8u);
    g_addi64(c, 0x687a3u);
    c->x[5] = (uint32_t)(0u | 0x38u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x57f5bu);
    g_stp64_d(c, 0x97e7cu);
    c->x[30] = 0x409c050ull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_409c11c; }
    g_ldp64_d(c, 0xe97509u);
    g_lds_u(c, 0x1802d29u);
    g_ld32_u(c, 0x33aau);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[10]);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2e0u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x281u);
    g_stp64_d(c, 0x12149u);
    g_stp64_d(c, 0x523ffu);
    g_st64_u(c, 0x1118u);
    g_stp32_d(c, 0x922d9u);
    g_st32_u(c, 0x1915u);
    c->x[30] = 0x409c09cull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_409c11c; }
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x409c0acull; f_42c83cc(c);
    g_lds_u(c, 0x18077e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_409c140; }
    g_ld64_u(c, 0xbe8u);
    g_lds_u(c, 0x1806fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_409c114; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_409c11c; }
    g_ld32_u(c, 0x110bu);
    g_ld64_u(c, 0x7ecu);
    g_st32_u(c, 0x18bu);
    g_ld64_u(c, 0xbaau);
    g_ld32_u(c, 0x150bu);
    g_st32_u(c, 0x14bu);
    g_ld64_u(c, 0x17a9u);
    g_ld32_u(c, 0x1908u);
    g_st32_u(c, 0x128u);
    goto L_409c11c;
L_409c114:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_409c11c:;
    g_ldp64_d(c, 0x397fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_ldp64_d(c, 0x257f7cu);
    g_addi64(c, 0xf03ffu);
    return;
L_409c140:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x409c158ull; f_42c293c(c);
    TAIL_CALL(f_409c158(c));
}
void f_409c158(Cpu *c) {
    FN_ENTER(0x409c158ull);
L_409c158:;
    g_addi64(c, 0x1107ffu);
    g_stp64_d(c, 0x2d7f7cu);
    g_stp64_d(c, 0x317f3au);
    g_stp64_d(c, 0x357ef8u);
    g_stp64_d(c, 0x397eb6u);
    g_stp64_d(c, 0x3d7e74u);
    g_stp64_d(c, 0x417fddu);
    g_addi64(c, 0x1003fdu);
    g_stp64_d(c, 0x77c62u);
    g_mov64(c, 0xf8u);
    g_st64_u(c, 0xbe1u);
    g_ldp64_d(c, 0x5769cu);
    g_ldp64_d(c, 0x976d5u);
    g_ld32_u(c, 0x417u);
    g_mov64(c, 0xd9u);
    g_mov64(c, 0xbau);
    g_mov64(c, 0x9bu);
    c->x[30] = 0x409c1a0ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4569000ull);
    g_mov64(c, 0x13u);
    c->x[9] = (uint32_t)(0x80000000u);
    g_addi64(c, 0x70108u);
    g_stp64_d(c, 0xe97668u);
    c->x[8] = (uint32_t)(0x1300000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x268u);
    g_ldst_s(c, 0x1a81fa8u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xcu);
    g_st32_u(c, 0x509u);
    g_ldst_s(c, 0x1a01fa8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_409c1e4; }
    g_ld32_u(c, 0xd08u);
    g_ldst_s(c, 0x1a81fa9u);
    g_st32_u(c, 0x928u);
L_409c1e4:;
    c->x[8] = (uint64_t)(0x500000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x5ull);
    g_addi64(c, 0x607a0u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_addi64(c, 0x283e2u);
    g_ldst_s(c, 0x1900fa8u);
    c->x[8] = (uint64_t)(0ull | 0x600000006ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x5ull);
    g_addi64(c, 0x707a3u);
    c->x[5] = (uint32_t)(0u | 0x30u);
    g_stp64_d(c, 0xb7f5bu);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xf7f19u);
    g_stp64_d(c, 0x137e9cu);
    g_ldst_s(c, 0x1980fa8u);
    g_stp64_d(c, 0x177ed5u);
    c->x[30] = 0x409c228ull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_409c2fc; }
    g_ldp64_d(c, 0xe97509u);
    g_lds_u(c, 0x1802d29u);
    g_ld32_u(c, 0x4baau);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[10]);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2e0u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x12149u);
    g_mov64(c, 0x261u);
    g_stp64_d(c, 0x523ffu);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x1509u);
    g_ld64_u(c, 0xfe9u);
    g_st64_u(c, 0xd09u);
    g_ld64_u(c, 0x13e9u);
    g_st8_u(c, 0x4109u);
    c->x[30] = 0x409c280ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_409c2fc; }
    g_addi64(c, 0x283e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x409c290ull; f_42c83cc(c);
    g_lds_u(c, 0x1808fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_409c320; }
    g_ld64_u(c, 0x17e8u);
    g_lds_u(c, 0x18087e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_409c2f4; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_409c2fc; }
    g_ld64_u(c, 0x1babu);
    g_ld32_u(c, 0x110cu);
    g_st32_u(c, 0x16cu);
    g_ldp64_d(c, 0xf752au);
    g_ld32_u(c, 0x150bu);
    g_st32_u(c, 0x14bu);
    g_ld32_u(c, 0x1908u);
    g_st32_u(c, 0x128u);
    goto L_409c2fc;
L_409c2f4:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_409c2fc:;
    g_ldp64_d(c, 0x417fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x3d7e74u);
    g_ldp64_d(c, 0x397eb6u);
    g_ldp64_d(c, 0x357ef8u);
    g_ldp64_d(c, 0x317f3au);
    g_ldp64_d(c, 0x2d7f7cu);
    g_addi64(c, 0x1103ffu);
    return;
L_409c320:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x409c338ull; f_42c293c(c);
    TAIL_CALL(f_409c338(c));
}
void f_409c338(Cpu *c) {
    FN_ENTER(0x409c338ull);
L_409c338:;
    g_addi64(c, 0xf07ffu);
    g_stp64_d(c, 0x257f7cu);
    g_stp64_d(c, 0x297f3au);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_ldp64_d(c, 0x5779bu);
    g_ld32_u(c, 0x416u);
    g_mov64(c, 0xd7u);
    g_mov64(c, 0xb8u);
    g_mov64(c, 0x99u);
    g_mov64(c, 0x7au);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x409c37cull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x4569000ull);
    g_mov64(c, 0x13u);
    c->x[9] = (uint32_t)(0x80000000u);
    g_addi64(c, 0xa8108u);
    g_stp64_d(c, 0xe97668u);
    c->x[8] = (uint32_t)(0x2100000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x268u);
    g_ldst_s(c, 0x1a81fa8u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xcu);
    g_st32_u(c, 0x509u);
    g_ldst_s(c, 0x1a01fa8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_409c3c0; }
    g_ld32_u(c, 0xd08u);
    g_ldst_s(c, 0x1a81fa9u);
    g_st32_u(c, 0x928u);
L_409c3c0:;
    c->x[8] = (uint64_t)(0ull | 0x600000006ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x5ull);
    g_addi64(c, 0x607a0u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_addi64(c, 0x83e2u);
    g_st64_u(c, 0x3be8u);
    c->x[8] = (uint32_t)(0u | 0x6u);
    g_addi64(c, 0x703e3u);
    g_st32_u(c, 0x7be8u);
    c->x[5] = (uint32_t)(0u | 0x30u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x37f3au);
    g_stp64_d(c, 0x77ef8u);
    g_stp64_d(c, 0xb7f9bu);
    c->x[30] = 0x409c3fcull; f_42c225c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_409c4b4; }
    g_ldp64_d(c, 0xe97509u);
    g_lds_u(c, 0x1802d29u);
    g_ld32_u(c, 0x3babu);
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[11]);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2c0u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_ld32_u(c, 0x23a9u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x261u);
    g_st64_u(c, 0xd14u);
    g_stp64_d(c, 0x1216au);
    g_stp32_d(c, 0x92135u);
    c->x[30] = 0x409c444ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_409c4b4; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x409c454ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_409c4d8; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_409c4ac; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_409c4b4; }
    g_ldp64_d(c, 0xb752au);
    g_ld32_u(c, 0x110bu);
    g_st32_u(c, 0x14bu);
    g_ld32_u(c, 0x1508u);
    g_st32_u(c, 0x128u);
    goto L_409c4b4;
L_409c4ac:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_409c4b4:;
    g_ldp64_d(c, 0x397fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_ldp64_d(c, 0x257f7cu);
    g_addi64(c, 0xf03ffu);
    return;
L_409c4d8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x409c4f0ull; f_42c293c(c);
    TAIL_CALL(f_409c4f0(c));
}
void f_409c4f0(Cpu *c) {
    FN_ENTER(0x409c4f0ull);
L_409c4f0:;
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
    c->x[30] = 0x409c51cull; f_42bf2bc(c);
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
    c->x[30] = 0x409c564ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_409c5c8; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x409c574ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_409c5e4; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_409c5c0; }
    g_ld32_u(c, 0x900u);
    if ((uint32_t)c->x[0] != 0) { goto L_409c5c8; }
    g_ld32_u(c, 0x1108u);
    g_st32_u(c, 0x268u);
    goto L_409c5c8;
L_409c5c0:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_409c5c8:;
    g_ldp64_d(c, 0x297fddu);
    g_ld64_u(c, 0x3bf7u);
    g_ldp64_d(c, 0x257e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217eb6u);
    g_addi64(c, 0xb03ffu);
    return;
L_409c5e4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x409c5fcull; f_42c293c(c);
    TAIL_CALL(f_409c5fc(c));
}
void f_409c5fc(Cpu *c) {
    FN_ENTER(0x409c5fcull);
L_409c5fc:;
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
    c->x[30] = 0x409c628ull; f_42bf2bc(c);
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
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x261u);
    g_stp64_d(c, 0x523ffu);
    g_st64_u(c, 0xd16u);
    g_st32_u(c, 0x1115u);
    c->x[30] = 0x409c678ull; f_42bf59c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_409c6d0; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x409c688ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_409c6ec; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_409c6c8; }
    g_ld32_u(c, 0x900u);
    goto L_409c6d0;
L_409c6c8:;
    c->x[0] = (uint32_t)(0x10000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xa80au);
L_409c6d0:;
    g_ldp64_d(c, 0x297fddu);
    g_ld64_u(c, 0x3bf7u);
    g_ldp64_d(c, 0x257e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x217eb6u);
    g_addi64(c, 0xb03ffu);
    return;
L_409c6ec:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x409c704ull; f_42c293c(c);
    TAIL_CALL(f_409c704(c));
}
void f_409c704(Cpu *c) {
    FN_ENTER(0x409c704ull);
L_409c704:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x46c8130ull;
    c->x[8] = (uint64_t)(0x46c8000ull);
    c->x[1] = (uint32_t)(0u | 0x4000u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x1291fu);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x409c730ull; f_42c701c(c);
    g_ldst_s(c, 0x84e60u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c212c(c));
}
void f_409c74c(Cpu *c) {
    FN_ENTER(0x409c74cull);
L_409c74c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
L_409c764:;
    g_ldp64_d(c, 0x952a0u);
    if (c->x[0] == 0) { goto L_409c784; }
    g_ld32_u(c, 0x688u);
    g_addsub_is(c, 0x3891fu);
    if (COND_EQ(c)) { goto L_409c77c; }
    g_addsub_is(c, 0x491fu);
L_409c77c:;
    c->x[30] = 0x409c780ull; f_42c37bc(c);
    g_st64_u(c, 0x129fu);
L_409c784:;
    g_ld64_u(c, 0xe80u);
    if (c->x[0] == 0) { goto L_409c794; }
    c->x[30] = 0x409c790ull; f_42c37bc(c);
    g_st64_u(c, 0xe9fu);
L_409c794:;
    g_addsub_rs(c, 0x1ce9fu);
    if (COND_EQ(c)) { goto L_409c7a4; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x409c7a4ull; f_42c37bc(c);
L_409c7a4:;
    g_mov64(c, 0x2b4u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_409c764; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_409c7bc(Cpu *c) {
    FN_ENTER(0x409c7bcull);
L_409c7bc:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1261u);
    c->x[20] = (uint32_t)(0u | 0x1cu);
    if (c->x[1] == 0) { goto L_409c824; }
    g_ld32_u(c, 0x668u);
    g_addsub_is(c, 0x3891fu);
    if (COND_EQ(c)) { goto L_409c800; }
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_409c810; }
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x409c7f8ull; f_42c399c(c);
    g_addi64(c, 0x18014u);
    goto L_409c824;
L_409c800:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x409c808ull; f_42c030c(c);
    g_addi64(c, 0x18014u);
    goto L_409c824;
L_409c810:;
    g_ld32_u(c, 0x1268u);
    c->x[9] = (uint32_t)(0u | 0x1cu);
    g_addi64(c, 0x1810au);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x82934u);
L_409c824:;
    g_ld64_u(c, 0xe61u);
    if (c->x[1] == 0) { goto L_409c83c; }
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x409c834ull; f_42ce4ec(c);
    c->x[8] = (uint64_t)(c->x[0] + c->x[20]);
    goto L_409c840;
L_409c83c:;
    g_addi64(c, 0x1288u);
L_409c840:;
    g_ld64_u(c, 0x1669u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x410au);
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0x82140u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_409c860(Cpu *c) {
    FN_ENTER(0x409c860ull);
L_409c860:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    c->x[19] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint32_t)(0u | 0x1cu);
L_409c880:;
    g_ld64_u(c, 0x1281u);
    c->x[22] = (uint32_t)(0u | 0x1cu);
    if (c->x[1] == 0) { goto L_409c8d0; }
    g_ld32_u(c, 0x688u);
    g_addsub_is(c, 0x3891fu);
    if (COND_EQ(c)) { goto L_409c8b0; }
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_409c8c0; }
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x409c8a8ull; f_42c399c(c);
    g_addi64(c, 0x18016u);
    goto L_409c8d0;
L_409c8b0:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x409c8b8ull; f_42c030c(c);
    g_addi64(c, 0x18016u);
    goto L_409c8d0;
L_409c8c0:;
    g_ld32_u(c, 0x1288u);
    g_addi64(c, 0x18109u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x826b6u);
L_409c8d0:;
    g_ld64_u(c, 0xe81u);
    if (c->x[1] == 0) { goto L_409c8e8; }
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x409c8e0ull; f_42ce4ec(c);
    c->x[8] = (uint64_t)(c->x[0] + c->x[22]);
    goto L_409c8ec;
L_409c8e8:;
    g_addi64(c, 0x12c8u);
L_409c8ec:;
    g_ld64_u(c, 0x1694u);
    g_addi64(c, 0x4109u);
    g_addsub_is(c, 0xe9fu);
    g_csel(c, 0x82128u);
    c->x[19] = (uint64_t)(c->x[8] + c->x[19]);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_409c880; }
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_409c91c(Cpu *c) {
    FN_ENTER(0x409c91cull);
L_409c91c:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[8] = (uint32_t)(0xbeef0000u);
    g_mov64(c, 0x75u);
    g_addi64(c, 0xc3e3u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xcafeu);
    g_mov64(c, 0x56u);
    g_st32_u(c, 0xfe8u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x409c958ull; f_42cd61c(c);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_409cb14; }
    g_ld32_u(c, 0x2a8u);
    c->x[23] = (uint64_t)(c->x[19] + c->x[0]);
    c->x[2] = (uint64_t)(c->x[22] - c->x[0]);
    g_addi64(c, 0xc3e3u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2e1u);
    g_st32_u(c, 0xfe8u);
    c->x[30] = 0x409c980ull; f_42cd61c(c);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_409cb14; }
    g_ld32_u(c, 0x6a8u);
    c->x[23] = (uint64_t)(c->x[23] + c->x[0]);
    c->x[24] = (uint64_t)(c->x[19] + c->x[22]);
    c->x[2] = (uint64_t)(c->x[24] - c->x[23]);
    g_addi64(c, 0xc3e3u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2e1u);
    g_st32_u(c, 0xfe8u);
    c->x[30] = 0x409c9acull; f_42cd61c(c);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_409cb14; }
    g_ld32_u(c, 0xaa8u);
    c->x[22] = (uint64_t)(c->x[23] + c->x[0]);
    g_mov64(c, 0x280u);
    c->x[2] = (uint64_t)(c->x[24] - c->x[22]);
    g_addi64(c, 0xc3e3u);
    g_mov64(c, 0x2c1u);
    g_st32_u(c, 0xfe8u);
    c->x[30] = 0x409c9d4ull; f_42cd61c(c);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_409cb14; }
    g_ld32_u(c, 0xea8u);
    c->x[22] = (uint64_t)(c->x[22] + c->x[0]);
    g_mov64(c, 0x280u);
    c->x[2] = (uint64_t)(c->x[24] - c->x[22]);
    g_addi64(c, 0xc3e3u);
    g_mov64(c, 0x2c1u);
    g_st32_u(c, 0xfe8u);
    c->x[30] = 0x409c9fcull; f_42cd61c(c);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_409cb14; }
    g_ld32_u(c, 0x12a8u);
    c->x[22] = (uint64_t)(c->x[22] + c->x[0]);
    g_mov64(c, 0x280u);
    c->x[2] = (uint64_t)(c->x[24] - c->x[22]);
    g_addi64(c, 0xc3e3u);
    g_mov64(c, 0x2c1u);
    g_st32_u(c, 0xfe8u);
    c->x[30] = 0x409ca24ull; f_42cd61c(c);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_409cb14; }
    g_mov64(c, 0x2a1u);
    g_ldst_s(c, 0x20dc23u);
    c->x[22] = (uint64_t)(c->x[22] + c->x[0]);
    if (c->x[3] == 0) { goto L_409ca6c; }
    g_ld32_u(c, 0x12a2u);
    if ((uint32_t)c->x[2] == 0) { goto L_409ca6c; }
    g_ld32_u(c, 0x6a8u);
    g_addsub_is(c, 0x3891fu);
    if (COND_EQ(c)) { goto L_409ca90; }
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_409caa4; }
    c->x[2] = (uint64_t)(c->x[24] - c->x[22]);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x409ca68ull; f_42ca0fc(c);
    goto L_409ca84;
L_409ca6c:;
    c->x[2] = (uint64_t)(c->x[24] - c->x[22]);
    g_addi64(c, 0xc3e3u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    g_st32_u(c, 0xfffu);
    c->x[30] = 0x409ca84ull; f_42cd61c(c);
L_409ca84:;
    g_addsub_is(c, 0x241fu);
    if (COND_NE(c)) { goto L_409cabc; }
    goto L_409cb14;
L_409ca90:;
    c->x[2] = (uint64_t)(c->x[24] - c->x[22]);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x409caa0ull; f_42c371c(c);
    __asm__ volatile("" ::: "memory"); goto L_409ca84;
L_409caa4:;
    c->x[8] = (uint64_t)(c->x[24] - c->x[22]);
    g_addsub_rs(c, 0x1891fu);
    if (COND_CC(c)) { goto L_409cb14; }
    g_mov64(c, 0x2c0u);
    hle_memmove(c);
    g_ld32_u(c, 0x12a0u);
L_409cabc:;
    g_ld64_u(c, 0xea3u);
    c->x[22] = (uint64_t)(c->x[22] + c->x[0]);
    g_mov64(c, 0x280u);
    c->x[2] = (uint64_t)(c->x[24] - c->x[22]);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x409cad4ull; f_42c00bc(c);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_409cb14; }
    g_ld64_u(c, 0x16a8u);
    c->x[22] = (uint64_t)(c->x[22] + c->x[0]);
    if (c->x[8] != 0) { goto L_409cb0c; }
    c->x[2] = (uint64_t)(c->x[24] - c->x[22]);
    g_addi64(c, 0xc3e3u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    g_st32_u(c, 0xfffu);
    c->x[30] = 0x409cb00ull; f_42cd61c(c);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_409cb14; }
    c->x[22] = (uint64_t)(c->x[22] + c->x[0]);
L_409cb0c:;
    c->x[0] = (uint64_t)(c->x[22] - c->x[19]);
    goto L_409cb18;
L_409cb14:;
    c->x[0] = (uint64_t)(0xffffffffffffffffull);
L_409cb18:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_409cb30(Cpu *c) {
    FN_ENTER(0x409cb30ull);
L_409cb30:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x16u);
    c->x[23] = (uint64_t)(0ull | 0ull);
    c->x[24] = (uint32_t)(0u | 0x1cu);
    g_mov64(c, 0x279u);
L_409cb68:;
    g_ld64_u(c, 0x1321u);
    c->x[26] = (uint32_t)(0u | 0x1cu);
    if (c->x[1] == 0) { goto L_409cbb8; }
    g_ld32_u(c, 0x728u);
    g_addsub_is(c, 0x3891fu);
    if (COND_EQ(c)) { goto L_409cb98; }
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_409cba8; }
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x409cb90ull; f_42c399c(c);
    g_addi64(c, 0x1801au);
    goto L_409cbb8;
L_409cb98:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x409cba0ull; f_42c030c(c);
    g_addi64(c, 0x1801au);
    goto L_409cbb8;
L_409cba8:;
    g_ld32_u(c, 0x1328u);
    g_addi64(c, 0x18109u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x8271au);
L_409cbb8:;
    g_ld64_u(c, 0xf21u);
    if (c->x[1] == 0) { goto L_409cbd0; }
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x409cbc8ull; f_42ce4ec(c);
    c->x[8] = (uint64_t)(c->x[0] + c->x[26]);
    goto L_409cbd4;
L_409cbd0:;
    g_addi64(c, 0x1348u);
L_409cbd4:;
    g_ld64_u(c, 0x1739u);
    g_addi64(c, 0x4109u);
    g_addsub_is(c, 0xf3fu);
    g_csel(c, 0x82128u);
    c->x[23] = (uint64_t)(c->x[8] + c->x[23]);
    if (c->x[25] != 0) { __asm__ volatile("" ::: "memory"); goto L_409cb68; }
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2a2u);
    hle_memset(c);
    c->x[4] = (uint32_t)(0x15au);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x2e3u);
    c->x[30] = 0x409cc14ull; f_42c724c(c);
    c->x[23] = (uint64_t)(0xffffffffffffffffull);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_409cc50; }
    g_mov64(c, 0x298u);
L_409cc24:;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x409cc38ull; f_42bda8c(c);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_409cc50; }
    g_ld64_u(c, 0x1673u);
    c->x[24] = (uint64_t)(c->x[24] + c->x[0]);
    if (c->x[19] != 0) { __asm__ volatile("" ::: "memory"); goto L_409cc24; }
    c->x[23] = (uint64_t)(c->x[24] - c->x[20]);
L_409cc50:;
    g_mov64(c, 0x2e0u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
}
void f_409cc70(Cpu *c) {
    FN_ENTER(0x409cc70ull);
L_409cc70:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x33u);
    g_addi64(c, 0xc3e1u);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x15u);
    g_st32_u(c, 0xfffu);
    g_stp64_d(c, 0x94fffu);
    g_stp64_d(c, 0x54fffu);
    g_stp64_d(c, 0x14fffu);
    c->x[30] = 0x409ccb4ull; f_42c94ec(c);
    g_mov64(c, 0x16u);
    g_addsub_is(c, 0x26dfu);
    if (COND_EQ(c)) { goto L_409cf00; }
    g_ld32_u(c, 0xfe8u);
    c->x[25] = (uint32_t)(0xbeef0000u);
    c->x[25] = (uint32_t)(((uint32_t)c->x[25] & 0xffff0000u) | 0xcafeu);
    g_addsub_rs(c, 0x1651fu);
    if (COND_NE(c)) { goto L_409cf00; }
    c->x[24] = (uint64_t)(c->x[20] + c->x[22]);
    c->x[3] = (uint64_t)(c->x[23] - c->x[22]);
    g_addi64(c, 0xc3e1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x302u);
    c->x[30] = 0x409ccecull; f_42c94ec(c);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_409cf08; }
    g_ld32_u(c, 0xfe8u);
    c->x[22] = (uint64_t)(c->x[24] + c->x[0]);
    c->x[26] = (uint64_t)(c->x[20] + c->x[23]);
    c->x[3] = (uint64_t)(c->x[26] - c->x[22]);
    g_addi64(c, 0xc3e1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c2u);
    g_st32_u(c, 0x268u);
    c->x[30] = 0x409cd18ull; f_42c94ec(c);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_409cf08; }
    g_ld32_u(c, 0xfe8u);
    c->x[22] = (uint64_t)(c->x[22] + c->x[0]);
    g_mov64(c, 0x2a0u);
    c->x[3] = (uint64_t)(c->x[26] - c->x[22]);
    g_addi64(c, 0xc3e1u);
    g_mov64(c, 0x2c2u);
    g_st32_u(c, 0x668u);
    c->x[30] = 0x409cd40ull; f_42c94ec(c);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_409cf08; }
    g_ld32_u(c, 0xfe8u);
    c->x[22] = (uint64_t)(c->x[22] + c->x[0]);
    g_mov64(c, 0x2a0u);
    c->x[3] = (uint64_t)(c->x[26] - c->x[22]);
    g_addi64(c, 0xc3e1u);
    g_mov64(c, 0x2c2u);
    g_st32_u(c, 0xa68u);
    c->x[30] = 0x409cd68ull; f_42c94ec(c);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_409cf08; }
    g_ld32_u(c, 0xfe8u);
    c->x[22] = (uint64_t)(c->x[22] + c->x[0]);
    g_mov64(c, 0x2a0u);
    c->x[3] = (uint64_t)(c->x[26] - c->x[22]);
    g_addi64(c, 0xc3e1u);
    g_mov64(c, 0x2c2u);
    g_st32_u(c, 0xe68u);
    c->x[30] = 0x409cd90ull; f_42c94ec(c);
    g_mov64(c, 0x8u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_409cf08; }
    g_ld32_u(c, 0xfe0u);
    c->x[23] = (uint64_t)(c->x[22] + c->x[8]);
    g_st32_u(c, 0x1260u);
    if ((uint32_t)c->x[0] == 0) { goto L_409cdec; }
    g_ld32_u(c, 0x668u);
    g_addsub_is(c, 0x3891fu);
    if (COND_EQ(c)) { goto L_409ce20; }
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_409ce60; }
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x409cdc8ull; f_42bdd7c(c);
    g_st64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_409cf08; }
    g_stp64_d(c, 0x103ffu);
    g_ld64_u(c, 0x1261u);
    c->x[3] = (uint64_t)(c->x[26] - c->x[23]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e2u);
    c->x[30] = 0x409cde8ull; f_42c3f5c(c);
    goto L_409ce50;
L_409cdec:;
    c->x[3] = (uint64_t)(c->x[26] - c->x[23]);
    g_addi64(c, 0xc3e1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e2u);
    c->x[30] = 0x409ce00ull; f_42c94ec(c);
    g_mov64(c, 0x18u);
    c->x[22] = (uint64_t)(0xffffffffffffffffull);
    g_addsub_is(c, 0x271fu);
    if (COND_EQ(c)) { goto L_409cf0c; }
    g_ld32_u(c, 0xfe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_409cf0c; }
    g_st64_u(c, 0x127fu);
    goto L_409ce84;
L_409ce20:;
    c->x[0] = (uint32_t)(0u | 0x1cu);
    c->x[30] = 0x409ce28ull; f_42bdd7c(c);
    g_st64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_409cf08; }
    g_st32_u(c, 0x181fu);
    g_stp64_d(c, 0x303ffu);
    c->x[3] = (uint64_t)(c->x[26] - c->x[23]);
    g_mov64(c, 0x2e2u);
    g_st64_u(c, 0x1fu);
    g_ld64_u(c, 0x1261u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x409ce50ull; f_42c181c(c);
L_409ce50:;
    g_mov64(c, 0x18u);
    g_addsub_is(c, 0x271fu);
    if (COND_NE(c)) { goto L_409ce84; }
    goto L_409cf08;
L_409ce60:;
    c->x[30] = 0x409ce64ull; f_42bdd7c(c);
    g_mov64(c, 0x8u);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x20cc08u);
    if (c->x[8] == 0) { goto L_409cf08; }
    g_ld32_u(c, 0x1278u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x302u);
    hle_memcpy(c);
L_409ce84:;
    c->x[22] = (uint64_t)(c->x[23] + c->x[24]);
    g_addi64(c, 0x18261u);
    c->x[3] = (uint64_t)(c->x[26] - c->x[22]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x409ce9cull; f_42c9a4c(c);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_409cf08; }
    c->x[22] = (uint64_t)(c->x[22] + c->x[0]);
    g_mov64(c, 0x2a0u);
    c->x[3] = (uint64_t)(c->x[26] - c->x[22]);
    g_addi64(c, 0xc3e1u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x409cebcull; f_42c94ec(c);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_409cf08; }
    g_ld32_u(c, 0xfe8u);
    g_addsub_rs(c, 0x1651fu);
    if (COND_EQ(c)) { goto L_409cee0; }
    if ((uint32_t)c->x[8] != 0) { goto L_409cf08; }
    g_st64_u(c, 0x167fu);
    c->x[22] = (uint64_t)(c->x[22] + c->x[0]);
    goto L_409cefc;
L_409cee0:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x409cee8ull; f_42bdd7c(c);
    g_st64_u(c, 0x1660u);
    if (c->x[0] == 0) { goto L_409cf08; }
    g_stp64_d(c, 0x903ffu);
    g_stp64_d(c, 0x503ffu);
    g_stp64_d(c, 0x103ffu);
L_409cefc:;
    c->x[22] = (uint64_t)(c->x[22] - c->x[20]);
L_409cf00:;
    if (((c->x[22] >> 63) & 1) == 0) { goto L_409cf58; }
    goto L_409cf0c;
L_409cf08:;
    c->x[22] = (uint64_t)(0xffffffffffffffffull);
L_409cf0c:;
    g_mov64(c, 0x274u);
L_409cf10:;
    g_ldp64_d(c, 0x952a0u);
    if (c->x[0] == 0) { goto L_409cf30; }
    g_ld32_u(c, 0x688u);
    g_addsub_is(c, 0x3891fu);
    if (COND_EQ(c)) { goto L_409cf28; }
    g_addsub_is(c, 0x491fu);
L_409cf28:;
    c->x[30] = 0x409cf2cull; f_42c37bc(c);
    g_st64_u(c, 0x129fu);
L_409cf30:;
    g_ld64_u(c, 0xe80u);
    if (c->x[0] == 0) { goto L_409cf40; }
    c->x[30] = 0x409cf3cull; f_42c37bc(c);
    g_st64_u(c, 0xe9fu);
L_409cf40:;
    g_addsub_rs(c, 0x1ce9fu);
    if (COND_EQ(c)) { goto L_409cf50; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x409cf50ull; f_42c37bc(c);
L_409cf50:;
    g_mov64(c, 0x2b4u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_409cf10; }
L_409cf58:;
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
}
void f_409cf78(Cpu *c) {
    FN_ENTER(0x409cf78ull);
L_409cf78:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x15u);
    c->x[23] = (uint64_t)(0ull | 0ull);
    c->x[24] = (uint32_t)(0u | 0x1cu);
    g_mov64(c, 0x299u);
L_409cfb0:;
    g_ld64_u(c, 0x1321u);
    c->x[26] = (uint32_t)(0u | 0x1cu);
    if (c->x[1] == 0) { goto L_409d000; }
    g_ld32_u(c, 0x728u);
    g_addsub_is(c, 0x3891fu);
    if (COND_EQ(c)) { goto L_409cfe0; }
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_409cff0; }
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x409cfd8ull; f_42c399c(c);
    g_addi64(c, 0x1801au);
    goto L_409d000;
L_409cfe0:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x409cfe8ull; f_42c030c(c);
    g_addi64(c, 0x1801au);
    goto L_409d000;
L_409cff0:;
    g_ld32_u(c, 0x1328u);
    g_addi64(c, 0x18109u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x8271au);
L_409d000:;
    g_ld64_u(c, 0xf21u);
    if (c->x[1] == 0) { goto L_409d018; }
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x409d010ull; f_42ce4ec(c);
    c->x[8] = (uint64_t)(c->x[0] + c->x[26]);
    goto L_409d01c;
L_409d018:;
    g_addi64(c, 0x1348u);
L_409d01c:;
    g_ld64_u(c, 0x1739u);
    g_addi64(c, 0x4109u);
    g_addsub_is(c, 0xf3fu);
    g_csel(c, 0x82128u);
    c->x[23] = (uint64_t)(c->x[8] + c->x[23]);
    if (c->x[25] != 0) { __asm__ volatile("" ::: "memory"); goto L_409cfb0; }
    g_addsub_rs(c, 0x1daffu);
    if (COND_LS(c)) { goto L_409d04c; }
    c->x[0] = (uint32_t)(0u | 0x1cu);
    c->x[30] = 0x409d044ull; f_42c7a6c(c);
    c->x[22] = (uint64_t)(0xffffffffffffffffull);
    goto L_409d084;
L_409d04c:;
    c->x[24] = (uint64_t)(c->x[19] + c->x[22]);
    c->x[22] = (uint64_t)(0xffffffffffffffffull);
    g_mov64(c, 0x277u);
L_409d058:;
    c->x[3] = (uint64_t)(c->x[24] - c->x[23]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2e2u);
    c->x[30] = 0x409d06cull; f_42c4a2c(c);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_409d084; }
    g_ld64_u(c, 0x1694u);
    c->x[23] = (uint64_t)(c->x[23] + c->x[0]);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_409d058; }
    c->x[22] = (uint64_t)(c->x[23] - c->x[19]);
L_409d084:;
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
}
void f_409d0a4(Cpu *c) {
    FN_ENTER(0x409d0a4ull);
L_409d0a4:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    if (c->x[1] == 0) { goto L_409d0c4; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x20u);
    hle_strlen(c);
    g_addi64(c, 0x1000u);
    g_ldp64_d(c, 0x4ffddu);
L_409d0c4:;
    return;
}
void f_409d0c8(Cpu *c) {
    FN_ENTER(0x409d0c8ull);
L_409d0c8:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    c->x[21] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0x27fu);
    if (c->x[20] == 0) { goto L_409d130; }
    g_ld64_u(c, 0x288u);
    c->x[21] = (uint32_t)(0u | 0x4u);
    if (c->x[8] == 0) { goto L_409d130; }
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint32_t)(0u | 0x4u);
L_409d100:;
    c->x[8] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_st32_u(c, 0x268u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_ldst_x(c, 0x5bda80u);
    if (c->x[0] == 0) { goto L_409d11c; }
    hle_strlen(c);
    g_addi64(c, 0x1008u);
L_409d11c:;
    c->x[21] = (uint64_t)(c->x[8] + c->x[21]);
    c->x[8] = (uint64_t)(c->x[20] + (c->x[22] << 3));
    g_addi64(c, 0x12d6u);
    g_ld64_u(c, 0x508u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_409d100; }
L_409d130:;
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_409d144(Cpu *c) {
    FN_ENTER(0x409d144ull);
L_409d144:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x17u);
    if (c->x[22] != 0) { goto L_409d170; }
    if (c->x[21] == 0) { goto L_409d1b8; }
L_409d170:;
    if (c->x[21] == 0) { goto L_409d1c0; }
    g_mov64(c, 0x2a0u);
    hle_strlen(c);
    g_addi64(c, 0x1013u);
    if (c->x[19] == 0) { goto L_409d1c0; }
    g_addi64(c, 0x2003u);
    c->x[4] = (uint32_t)(0x4eu);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x409d19cull; f_42c724c(c);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_409d1b8; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    hle_memmove(c);
    goto L_409d1c8;
L_409d1b8:;
    c->x[19] = (uint64_t)(0xffffffffffffffffull);
    goto L_409d1c8;
L_409d1c0:;
    g_st8_u(c, 0x29fu);
    c->x[19] = (uint32_t)(0u | 0x1u);
L_409d1c8:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_409d1e0(Cpu *c) {
    FN_ENTER(0x409d1e0ull);
L_409d1e0:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    if (c->x[19] == 0) { goto L_409d254; }
    if (c->x[22] == 0) { goto L_409d254; }
    g_mov64(c, 0x260u);
    hle_strlen(c);
    g_addi64(c, 0x1015u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_HI(c)) { goto L_409d254; }
    g_ld8_u(c, 0x268u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    if ((uint32_t)c->x[8] == 0) { goto L_409d254; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x409d234ull; f_42bdd7c(c);
    g_st64_u(c, 0x280u);
    if (c->x[0] == 0) { goto L_409d250; }
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2a2u);
    hle_memmove(c);
    g_mov64(c, 0x2a0u);
    goto L_409d254;
L_409d250:;
    c->x[0] = (uint64_t)(0xffffffffffffffffull);
L_409d254:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_409d264(Cpu *c) {
    FN_ENTER(0x409d264ull);
L_409d264:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x78u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    g_st32_u(c, 0xfffu);
    if (c->x[20] == 0) { goto L_409d388; }
    g_st32_u(c, 0xfffu);
    if (c->x[24] == 0) { goto L_409d2c0; }
    g_ld64_u(c, 0x308u);
    if (c->x[8] == 0) { goto L_409d2c0; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x8309u);
L_409d2b0:;
    g_ldst_x(c, 0x5ba12au);
    g_addi64(c, 0x1108u);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_409d2b0; }
    g_st32_u(c, 0xfe8u);
L_409d2c0:;
    c->x[4] = (uint32_t)(0x9fu);
    c->x[3] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x409d2d8ull; f_42c724c(c);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_409d388; }
    g_addi64(c, 0xc3e3u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x409d2f4ull; f_42cd61c(c);
    g_mov64(c, 0x16u);
    g_addsub_is(c, 0x26dfu);
    if (COND_EQ(c)) { goto L_409d388; }
    c->x[23] = (uint64_t)(c->x[19] + c->x[22]);
    if (c->x[24] == 0) { goto L_409d380; }
    g_ld64_u(c, 0x319u);
    if (c->x[25] == 0) { goto L_409d380; }
    g_addi64(c, 0x831bu);
    c->x[24] = (uint32_t)(0x4eu);
L_409d318:;
    g_mov64(c, 0x320u);
    hle_strlen(c);
    g_addi64(c, 0x101au);
    if (c->x[26] == 0) { goto L_409d364; }
    g_addi64(c, 0x2003u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x282u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[30] = 0x409d340ull; f_42c724c(c);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_409d38c; }
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x321u);
    g_mov64(c, 0x342u);
    hle_memmove(c);
    g_addsub_is(c, 0x275fu);
    if (COND_NE(c)) { goto L_409d36c; }
    goto L_409d38c;
L_409d364:;
    g_st8_u(c, 0x2ffu);
    c->x[26] = (uint32_t)(0u | 0x1u);
L_409d36c:;
    g_ldst_s(c, 0x85f79u);
    c->x[23] = (uint64_t)(c->x[23] + c->x[26]);
    c->x[20] = (uint64_t)(c->x[20] - c->x[26]);
    c->x[22] = (uint64_t)(c->x[26] + c->x[22]);
    if (c->x[25] != 0) { __asm__ volatile("" ::: "memory"); goto L_409d318; }
L_409d380:;
    c->x[22] = (uint64_t)(c->x[23] - c->x[19]);
    goto L_409d38c;
L_409d388:;
    c->x[22] = (uint64_t)(0xffffffffffffffffull);
L_409d38c:;
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    return;
}
void f_409d3ac(Cpu *c) {
    FN_ENTER(0x409d3acull);
L_409d3ac:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x33u);
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x27fu);
    g_st32_u(c, 0xfffu);
    if (c->x[20] == 0) { goto L_409d4f4; }
    if (c->x[3] == 0) { goto L_409d4f4; }
    g_addi64(c, 0xc3e1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x409d3e8ull; f_42c94ec(c);
    g_mov64(c, 0x15u);
    g_addsub_is(c, 0x26bfu);
    if (COND_EQ(c)) { goto L_409d494; }
    g_ld32_u(c, 0xfe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[0] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x409d404ull; f_42bdd7c(c);
    g_mov64(c, 0x8u);
    g_st64_u(c, 0x268u);
    if (c->x[8] == 0) { goto L_409d4a4; }
    g_ld32_u(c, 0xfe9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[2] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    g_mov64(c, 0x100u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[21] = (uint64_t)(c->x[20] + c->x[21]);
    hle_memset(c);
    g_ld32_u(c, 0xfe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_409d4e0; }
    c->x[23] = (uint32_t)(0u | 0u);
L_409d438:;
    g_mov64(c, 0x2a0u);
    hle_strlen(c);
    g_addi64(c, 0x1016u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x409d44cull; f_42bdd7c(c);
    g_ld64_u(c, 0x269u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    g_ldst_x(c, 0x19a120u);
    g_ld64_u(c, 0x260u);
    g_ldst_x(c, 0x1ba008u);
    if (c->x[8] == 0) { goto L_409d498; }
    g_mov64(c, 0x100u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2c2u);
    hle_memmove(c);
    g_ld32_u(c, 0xfe8u);
    c->x[21] = (uint64_t)(c->x[21] + c->x[22]);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    g_addsub_rs(c, 0x122ffu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_409d438; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[23]);
    goto L_409d4e4;
L_409d494:;
    g_ld64_u(c, 0x260u);
L_409d498:;
    c->x[21] = (uint64_t)(0xffffffffffffffffull);
L_409d49c:;
    g_mov64(c, 0x8u);
    goto L_409d4ac;
L_409d4a4:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint64_t)(0xffffffffffffffffull);
L_409d4ac:;
    if (c->x[8] == 0) { goto L_409d4f4; }
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_409d4d4; }
    c->x[20] = (uint32_t)(0u | 0x8u);
L_409d4bc:;
    g_mov64(c, 0x100u);
    c->x[30] = 0x409d4c4ull; f_42c37bc(c);
    g_ld64_u(c, 0x260u);
    g_ldst_x(c, 0x1bd008u);
    g_addi64(c, 0x8294u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_409d4bc; }
L_409d4d4:;
    c->x[30] = 0x409d4d8ull; f_42c37bc(c);
    g_st64_u(c, 0x27fu);
    goto L_409d4f4;
L_409d4e0:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_409d4e4:;
    g_ld64_u(c, 0x269u);
    c->x[21] = (uint64_t)(c->x[21] - c->x[20]);
    g_ldst_x(c, 0x59a13fu);
    if (((c->x[21] >> 63) & 1) != 0) { goto L_409d50c; }
L_409d4f4:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_409d50c:;
    g_ld64_u(c, 0x260u);
    __asm__ volatile("" ::: "memory"); goto L_409d49c;
}
void f_409d514(Cpu *c) {
    FN_ENTER(0x409d514ull);
L_409d514:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_409d538; }
    c->x[30] = 0x409d534ull; f_42c37bc(c);
    g_st64_u(c, 0x27fu);
L_409d538:;
    g_ld64_u(c, 0x668u);
    if (c->x[8] == 0) { goto L_409d574; }
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_409d568; }
    c->x[20] = (uint32_t)(0u | 0u);
L_409d54c:;
    c->x[30] = 0x409d550ull; f_42c37bc(c);
    g_ld64_u(c, 0x668u);
    g_ldst_x(c, 0x51d11fu);
    g_ld64_u(c, 0x668u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    g_ldst_x(c, 0x53d100u);
    if (c->x[0] != 0) { __asm__ volatile("" ::: "memory"); goto L_409d54c; }
L_409d568:;
    g_mov64(c, 0x100u);
    c->x[30] = 0x409d570ull; f_42c37bc(c);
    g_st64_u(c, 0x67fu);
L_409d574:;
    g_ld64_u(c, 0xe74u);
    if (c->x[20] == 0) { goto L_409d5b8; }
    g_ld32_u(c, 0x1668u);
    g_addsub_is(c, 0x891fu);
    if (COND_NE(c)) { goto L_409d5ac; }
    g_ld64_u(c, 0x280u);
    if (c->x[0] == 0) { goto L_409d5ac; }
    c->x[21] = (uint32_t)(0u | 0u);
L_409d594:;
    c->x[30] = 0x409d598ull; f_42c37bc(c);
    g_ldst_x(c, 0x51d69fu);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_ldst_x(c, 0x53d680u);
    if (c->x[0] != 0) { __asm__ volatile("" ::: "memory"); goto L_409d594; }
    g_ld64_u(c, 0xe74u);
L_409d5ac:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x409d5b4ull; f_42c37bc(c);
    g_st64_u(c, 0xe7fu);
L_409d5b8:;
    g_stp64_d(c, 0x54fffu);
    g_stp64_d(c, 0x14fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_409d5d0(Cpu *c) {
    FN_ENTER(0x409d5d0ull);
L_409d5d0:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x33u);
    g_st32_u(c, 0xfffu);
    g_ld64_u(c, 0x261u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x409d5f8ull; f_42ce4ec(c);
    g_ld64_u(c, 0x661u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0xc3e2u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x409d60cull; f_42c42ac(c);
    g_ld64_u(c, 0xe61u);
    g_mov64(c, 0x16u);
    g_addi64(c, 0xc3e2u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x409d620ull; f_42bc4dc(c);
    c->x[8] = (uint64_t)(c->x[21] + c->x[22]);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[0]);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x8100u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_409d640(Cpu *c) {
    FN_ENTER(0x409d640ull);
L_409d640:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x15u);
    g_st16_u(c, 0x1bffu);
    g_st64_u(c, 0x3ffu);
    g_stp64_d(c, 0x54fffu);
    g_stp64_d(c, 0x14fffu);
    c->x[30] = 0x409d67cull; f_42c9a4c(c);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_409d730; }
    c->x[23] = (uint64_t)(c->x[20] + c->x[0]);
    g_addi64(c, 0x8261u);
    c->x[3] = (uint64_t)(c->x[22] - c->x[0]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e2u);
    c->x[30] = 0x409d69cull; f_42bdf1c(c);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_409d730; }
    c->x[23] = (uint64_t)(c->x[23] + c->x[0]);
    c->x[24] = (uint64_t)(c->x[20] + c->x[22]);
    c->x[3] = (uint64_t)(c->x[24] - c->x[23]);
    g_addi64(c, 0xc3e1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e2u);
    c->x[30] = 0x409d6c0ull; f_42cd83c(c);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_409d730; }
    g_ld16_u(c, 0x1be8u);
    c->x[22] = (uint64_t)(c->x[23] + c->x[0]);
    g_mov64(c, 0x2a0u);
    c->x[3] = (uint64_t)(c->x[24] - c->x[22]);
    g_addi64(c, 0xc3e1u);
    g_mov64(c, 0x2c2u);
    g_st32_u(c, 0x1268u);
    c->x[30] = 0x409d6e8ull; f_42cd83c(c);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_409d730; }
    g_ld16_u(c, 0x1be8u);
    c->x[22] = (uint64_t)(c->x[22] + c->x[0]);
    g_mov64(c, 0x2a0u);
    c->x[3] = (uint64_t)(c->x[24] - c->x[22]);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2c2u);
    g_st32_u(c, 0x1668u);
    c->x[30] = 0x409d710ull; f_42c8d3c(c);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_409d730; }
    g_ld64_u(c, 0x3e8u);
    g_st64_u(c, 0xe68u);
    c->x[8] = (uint64_t)(c->x[22] + c->x[0]);
    c->x[20] = (uint64_t)(c->x[8] - c->x[20]);
    if (((c->x[20] >> 63) & 1) == 0) { goto L_409d73c; }
    goto L_409d734;
L_409d730:;
    c->x[20] = (uint64_t)(0xffffffffffffffffull);
L_409d734:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x409d73cull; f_42c40bc(c);
L_409d73c:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_409d758(Cpu *c) {
    FN_ENTER(0x409d758ull);
L_409d758:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x75u);
    g_st32_u(c, 0xfffu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x2a1u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x409d78cull; f_42ce4ec(c);
    g_ld64_u(c, 0x6a1u);
    g_mov64(c, 0x17u);
    g_addi64(c, 0xc3e2u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x409d7a0ull; f_42c42ac(c);
    g_ld64_u(c, 0xea1u);
    g_mov64(c, 0x18u);
    g_addi64(c, 0xc3e2u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x409d7b4ull; f_42bc4dc(c);
    c->x[8] = (uint64_t)(c->x[23] + c->x[24]);
    c->x[8] = (uint64_t)(c->x[8] + c->x[0]);
    g_mov64(c, 0x280u);
    g_addi64(c, 0x8103u);
    c->x[4] = (uint32_t)(0xcau);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2c2u);
    g_st32_u(c, 0xbffu);
    g_st16_u(c, 0xbffu);
    c->x[30] = 0x409d7dcull; f_42c724c(c);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_409d8a8; }
    g_ld64_u(c, 0x2a3u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x409d7f8ull; f_42c00bc(c);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_409d8a8; }
    g_ld64_u(c, 0x6a3u);
    c->x[23] = (uint64_t)(c->x[19] + c->x[0]);
    c->x[2] = (uint64_t)(c->x[22] - c->x[0]);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x409d818ull; f_42c254c(c);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_409d8a8; }
    g_ld32_u(c, 0x12a8u);
    c->x[23] = (uint64_t)(c->x[23] + c->x[0]);
    c->x[24] = (uint64_t)(c->x[19] + c->x[22]);
    c->x[2] = (uint64_t)(c->x[24] - c->x[23]);
    g_addi64(c, 0x43e3u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2e1u);
    g_st16_u(c, 0xbe8u);
    c->x[30] = 0x409d844ull; f_42c982c(c);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_409d8a8; }
    g_ld32_u(c, 0x16a8u);
    c->x[22] = (uint64_t)(c->x[23] + c->x[0]);
    g_mov64(c, 0x280u);
    c->x[2] = (uint64_t)(c->x[24] - c->x[22]);
    g_addi64(c, 0x43e3u);
    g_mov64(c, 0x2c1u);
    g_st16_u(c, 0xbe8u);
    c->x[30] = 0x409d86cull; f_42c982c(c);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_409d8a8; }
    g_ld32_u(c, 0x12a8u);
    c->x[22] = (uint64_t)(c->x[22] + c->x[0]);
    g_addsub_is(c, 0x3891fu);
    if (COND_EQ(c)) { goto L_409d8c4; }
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_409d8e8; }
    g_ld64_u(c, 0xea3u);
    c->x[2] = (uint64_t)(c->x[24] - c->x[22]);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x409d8a0ull; f_42bc99c(c);
    g_addsub_is(c, 0x241fu);
    if (COND_NE(c)) { goto L_409d908; }
L_409d8a8:;
    c->x[0] = (uint64_t)(0xffffffffffffffffull);
L_409d8ac:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
L_409d8c4:;
    g_ld64_u(c, 0xea3u);
    c->x[2] = (uint64_t)(c->x[24] - c->x[22]);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x409d8d8ull; f_42bc99c(c);
    g_addsub_is(c, 0x241fu);
    if (COND_NE(c)) { goto L_409d908; }
    c->x[0] = (uint64_t)(0xffffffffffffffffull);
    __asm__ volatile("" ::: "memory"); goto L_409d8ac;
L_409d8e8:;
    c->x[2] = (uint64_t)(c->x[24] - c->x[22]);
    g_addi64(c, 0x83e3u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x409d900ull; f_42cd61c(c);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_409d914; }
L_409d908:;
    c->x[8] = (uint64_t)(c->x[22] + c->x[0]);
    c->x[0] = (uint64_t)(c->x[8] - c->x[19]);
    __asm__ volatile("" ::: "memory"); goto L_409d8ac;
L_409d914:;
    c->x[0] = (uint64_t)(0xffffffffffffffffull);
    __asm__ volatile("" ::: "memory"); goto L_409d8ac;
}
void f_409d91c(Cpu *c) {
    FN_ENTER(0x409d91cull);
L_409d91c:;
    c->x[0] = (uint32_t)(0u | 0x4u);
    return;
}
void f_409d924(Cpu *c) {
    FN_ENTER(0x409d924ull);
L_409d924:;
    c->x[0] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0x5fu);
    if (c->x[1] == 0) { goto L_409d958; }
    g_ld64_u(c, 0x28u);
    c->x[0] = (uint32_t)(0u | 0x4u);
    if (c->x[8] == 0) { goto L_409d958; }
    c->x[0] = (uint32_t)(0u | 0x4u);
    c->x[8] = (uint32_t)(0u | 0x1u);
L_409d944:;
    g_st32_u(c, 0x48u);
    g_ldst_x(c, 0x5ba029u);
    g_addi64(c, 0x4000u);
    g_addi64(c, 0x1108u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_409d944; }
L_409d958:;
    return;
}
void f_409d95c(Cpu *c) {
    FN_ENTER(0x409d95cull);
L_409d95c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x61u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x409d980ull; f_42c766c(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[3] = (uint32_t)(0u | 0x4u);
    c->x[4] = (uint32_t)(0u | 0x3eu);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x409d99cull; f_42c724c(c);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_409d9b0; }
    g_addi64(c, 0x4000u);
    g_st32_u(c, 0x274u);
    goto L_409d9b4;
L_409d9b0:;
    c->x[0] = (uint64_t)(0xffffffffffffffffull);
L_409d9b4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_409d9c4(Cpu *c) {
    FN_ENTER(0x409d9c4ull);
L_409d9c4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_addsub_is(c, 0x8c7fu);
    if (COND_CS(c)) { goto L_409d9e4; }
    c->x[0] = (uint64_t)(0xffffffffffffffffull);
    goto L_409d9f8;
L_409d9e4:;
    g_mov64(c, 0x41u);
    g_st32_u(c, 0x27fu);
    c->x[30] = 0x409d9f0ull; f_42bfb7c(c);
    g_st32_u(c, 0x260u);
    c->x[0] = (uint32_t)(0u | 0x4u);
L_409d9f8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_409da04(Cpu *c) {
    FN_ENTER(0x409da04ull);
L_409da04:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    g_st64_u(c, 0x7ffu);
    g_addsub_is(c, 0x6e9fu);
    if (COND_HI(c)) { goto L_409da40; }
    if (c->x[22] == 0) { goto L_409db24; }
L_409da40:;
    if (c->x[22] == 0) { goto L_409db2c; }
    g_ld64_u(c, 0x2c8u);
    c->x[3] = (uint32_t)(0u | 0x4u);
    if (c->x[8] == 0) { goto L_409da70; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x82c9u);
L_409da58:;
    g_ldst_x(c, 0x5ba12au);
    g_addi64(c, 0x1108u);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_409da58; }
    g_st32_u(c, 0xbe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[3] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
L_409da70:;
    c->x[4] = (uint32_t)(0x89u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x409da84ull; f_42c724c(c);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_409db24; }
    g_addi64(c, 0x83e3u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x409daa0ull; f_42cd61c(c);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_409db24; }
    g_ld64_u(c, 0x2c8u);
    c->x[23] = (uint64_t)(c->x[19] + c->x[0]);
    if (c->x[8] == 0) { goto L_409db1c; }
    g_addi64(c, 0x82dau);
    c->x[22] = (uint64_t)(0xffffffffffffffffull);
L_409dabc:;
    g_ld32_u(c, 0x108u);
    g_st32_u(c, 0x3e8u);
    c->x[8] = (uint64_t)(c->x[20] + c->x[19]);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    c->x[25] = (uint64_t)(c->x[8] - c->x[23]);
    c->x[30] = 0x409dad8ull; f_42c766c(c);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[3] = (uint32_t)(0u | 0x4u);
    c->x[4] = (uint32_t)(0u | 0x3eu);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x322u);
    c->x[30] = 0x409daf4ull; f_42c724c(c);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_409db44; }
    g_addi64(c, 0x4008u);
    g_st32_u(c, 0x2f8u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_409db44; }
    c->x[23] = (uint64_t)(c->x[23] + c->x[8]);
    c->x[20] = (uint64_t)(c->x[20] - c->x[8]);
    g_ldst_s(c, 0x85f48u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_409dabc; }
L_409db1c:;
    c->x[22] = (uint64_t)(c->x[23] - c->x[19]);
    goto L_409db44;
L_409db24:;
    c->x[22] = (uint64_t)(0xffffffffffffffffull);
    goto L_409db44;
L_409db2c:;
    g_addi64(c, 0xc3e3u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x409db40ull; f_42cd61c(c);
    g_mov64(c, 0x16u);
L_409db44:;
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
}
void f_409db64(Cpu *c) {
    FN_ENTER(0x409db64ull);
L_409db64:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x78u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x7ffu);
    g_st64_u(c, 0x27fu);
    if (c->x[20] == 0) { goto L_409dcdc; }
    if (c->x[24] == 0) { goto L_409dcdc; }
    g_addi64(c, 0xc3e1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x303u);
    c->x[30] = 0x409dbb4ull; f_42c94ec(c);
    g_mov64(c, 0x16u);
    g_addsub_is(c, 0x26dfu);
    if (COND_EQ(c)) { goto L_409dc78; }
    g_ld32_u(c, 0xfe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_409dcdc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[0] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x409dbd4ull; f_42bdd7c(c);
    g_st64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_409dc78; }
    g_ld32_u(c, 0xfe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[2] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[23] = (uint64_t)(c->x[20] + c->x[22]);
    hle_memset(c);
    g_ld32_u(c, 0xfe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_409dc80; }
    c->x[25] = (uint32_t)(0u | 0u);
    c->x[24] = (uint64_t)(c->x[20] + c->x[24]);
    c->x[22] = (uint64_t)(0xffffffffffffffffull);
L_409dc08:;
    c->x[0] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x409dc14ull; f_42bdd7c(c);
    g_ld64_u(c, 0x268u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[9] = (uint64_t)(ROR64(c->x[25], 61) & 0xfffffffffffffff8ull);
    g_ldst_x(c, 0x19a500u);
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x1ba508u);
    if (c->x[8] == 0) { goto L_409dc90; }
    c->x[3] = (uint64_t)(c->x[24] - c->x[23]);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e2u);
    c->x[30] = 0x409dc44ull; f_42c94ec(c);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_409dc90; }
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be508u);
    g_ld32_u(c, 0xbe9u);
    g_st32_u(c, 0x109u);
    g_ld32_u(c, 0xfe8u);
    c->x[23] = (uint64_t)(c->x[23] + c->x[0]);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    g_addsub_rs(c, 0x1233fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_409dc08; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[25]);
    goto L_409dc84;
L_409dc78:;
    c->x[22] = (uint64_t)(0xffffffffffffffffull);
    goto L_409dc90;
L_409dc80:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_409dc84:;
    g_ld64_u(c, 0x269u);
    c->x[22] = (uint64_t)(c->x[23] - c->x[20]);
    g_ldst_x(c, 0x59a13fu);
L_409dc90:;
    g_addsub_is(c, 0x26dfu);
    if (COND_NE(c)) { goto L_409dcdc; }
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_409dcdc; }
    g_ld64_u(c, 0x8u);
    if (c->x[8] == 0) { goto L_409dcd0; }
    c->x[20] = (uint64_t)(0ull | 0ull);
L_409dcac:;
    g_mov64(c, 0x100u);
    c->x[30] = 0x409dcb4ull; f_42c37bc(c);
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x19d11fu);
    g_ld64_u(c, 0x260u);
    c->x[8] = (uint64_t)(c->x[0] + c->x[20]);
    g_addi64(c, 0x8294u);
    g_ld64_u(c, 0x508u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_409dcac; }
L_409dcd0:;
    c->x[30] = 0x409dcd4ull; f_42c37bc(c);
    c->x[22] = (uint64_t)(0xffffffffffffffffull);
    g_st64_u(c, 0x27fu);
L_409dcdc:;
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_409dcf8(Cpu *c) {
    FN_ENTER(0x409dcf8ull);
L_409dcf8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x4021u);
    c->x[30] = 0x409dd08ull; f_42c401c(c);
    g_addi64(c, 0xc000u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_409dd14(Cpu *c) {
    FN_ENTER(0x409dd14ull);
L_409dd14:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x74u);
    c->x[4] = (uint32_t)(0x3au);
    c->x[3] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x409dd44ull; f_42c724c(c);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_409ddd4; }
    g_ld8_u(c, 0x688u);
    g_addi64(c, 0xc3e3u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2c2u);
    g_st16_u(c, 0x1be8u);
    c->x[30] = 0x409dd68ull; f_42c982c(c);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_409ddd4; }
    g_ld16_u(c, 0x688u);
    c->x[23] = (uint64_t)(c->x[19] + c->x[0]);
    c->x[2] = (uint64_t)(c->x[22] - c->x[0]);
    g_addi64(c, 0xc3e3u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e1u);
    g_st16_u(c, 0x1be8u);
    c->x[30] = 0x409dd90ull; f_42c982c(c);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_409ddd4; }
    g_ld32_u(c, 0x688u);
    c->x[23] = (uint64_t)(c->x[23] + c->x[0]);
    c->x[22] = (uint64_t)(c->x[19] + c->x[22]);
    c->x[2] = (uint64_t)(c->x[22] - c->x[23]);
    g_addi64(c, 0x83e3u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x409ddbcull; f_42cd61c(c);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_409ddd4; }
    c->x[8] = (uint64_t)(c->x[23] + c->x[0]);
    c->x[9] = (uint64_t)(c->x[22] - c->x[8]);
    g_addsub_is(c, 0x10d3fu);
    if (COND_CS(c)) { goto L_409ddec; }
L_409ddd4:;
    c->x[0] = (uint64_t)(0xffffffffffffffffull);
L_409ddd8:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_409ddec:;
    g_ld64_u(c, 0x689u);
    g_ldst_s(c, 0x84d09u);
    c->x[0] = (uint64_t)(c->x[8] - c->x[19]);
    __asm__ volatile("" ::: "memory"); goto L_409ddd8;
}
void f_409ddfc(Cpu *c) {
    FN_ENTER(0x409ddfcull);
L_409ddfc:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_addi64(c, 0xc3e1u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x409de28ull; f_42cd83c(c);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_409de9c; }
    g_ld8_u(c, 0x33e8u);
    c->x[23] = (uint64_t)(c->x[19] + c->x[0]);
    c->x[3] = (uint64_t)(c->x[22] - c->x[0]);
    g_addi64(c, 0xc3e1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e2u);
    g_st8_u(c, 0x688u);
    c->x[30] = 0x409de50ull; f_42cd83c(c);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_409de9c; }
    g_ld16_u(c, 0x1be8u);
    c->x[23] = (uint64_t)(c->x[23] + c->x[0]);
    c->x[22] = (uint64_t)(c->x[19] + c->x[22]);
    c->x[3] = (uint64_t)(c->x[22] - c->x[23]);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e2u);
    g_st16_u(c, 0x688u);
    c->x[30] = 0x409de7cull; f_42c94ec(c);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_409de9c; }
    g_ld32_u(c, 0xbe8u);
    g_st32_u(c, 0x688u);
    c->x[8] = (uint64_t)(c->x[23] + c->x[0]);
    c->x[9] = (uint64_t)(c->x[22] - c->x[8]);
    g_addsub_is(c, 0x10d3fu);
    if (COND_CS(c)) { goto L_409deb4; }
L_409de9c:;
    c->x[0] = (uint64_t)(0xffffffffffffffffull);
L_409dea0:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_409deb4:;
    g_ldst_s(c, 0x85d09u);
    g_st64_u(c, 0x689u);
    c->x[0] = (uint64_t)(c->x[8] - c->x[19]);
    __asm__ volatile("" ::: "memory"); goto L_409dea0;
}
void f_409dec4(Cpu *c) {
    FN_ENTER(0x409dec4ull);
L_409dec4:;
    c->x[0] = (uint32_t)(0u | 0x1cu);
    return;
}
void f_409decc(Cpu *c) {
    FN_ENTER(0x409deccull);
L_409decc:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x75u);
    c->x[3] = (uint32_t)(0u | 0x1cu);
    c->x[4] = (uint32_t)(0u | 0x38u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x409df00ull; f_42c724c(c);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_409dfc8; }
    g_ld8_u(c, 0x2a8u);
    g_addi64(c, 0xc3e3u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2c2u);
    g_st16_u(c, 0x1be8u);
    c->x[30] = 0x409df24ull; f_42c982c(c);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_409dfc8; }
    g_ld16_u(c, 0x6a8u);
    c->x[23] = (uint64_t)(c->x[19] + c->x[0]);
    c->x[2] = (uint64_t)(c->x[22] - c->x[0]);
    g_addi64(c, 0xc3e3u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2e1u);
    g_st16_u(c, 0x1be8u);
    c->x[30] = 0x409df4cull; f_42c982c(c);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_409dfc8; }
    g_ld32_u(c, 0x6a8u);
    c->x[23] = (uint64_t)(c->x[23] + c->x[0]);
    c->x[24] = (uint64_t)(c->x[19] + c->x[22]);
    c->x[2] = (uint64_t)(c->x[24] - c->x[23]);
    g_addi64(c, 0x83e3u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2e1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x409df78ull; f_42cd61c(c);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_409dfc8; }
    g_ld64_u(c, 0xaa9u);
    c->x[8] = (uint64_t)(c->x[23] + c->x[0]);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x6a9u);
    g_st64_u(c, 0x109u);
    g_addi64(c, 0x10116u);
    g_ld32_u(c, 0x1aa8u);
    c->x[2] = (uint64_t)(c->x[24] - c->x[22]);
    g_addi64(c, 0x83e3u);
    g_mov64(c, 0x2c1u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x409dfb4ull; f_42cd61c(c);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_409dfc8; }
    c->x[8] = (uint64_t)(c->x[22] + c->x[0]);
    c->x[0] = (uint64_t)(c->x[8] - c->x[19]);
    goto L_409dfcc;
L_409dfc8:;
    c->x[0] = (uint64_t)(0xffffffffffffffffull);
L_409dfcc:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_409dfe4(Cpu *c) {
    FN_ENTER(0x409dfe4ull);
L_409dfe4:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x34u);
    g_addi64(c, 0xc3e1u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x409e014ull; f_42cd83c(c);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_409e0c0; }
    g_ld8_u(c, 0x33e8u);
    c->x[23] = (uint64_t)(c->x[19] + c->x[0]);
    c->x[3] = (uint64_t)(c->x[22] - c->x[0]);
    g_addi64(c, 0xc3e1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e2u);
    g_st8_u(c, 0x288u);
    c->x[30] = 0x409e03cull; f_42cd83c(c);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_409e0c0; }
    g_ld16_u(c, 0x1be8u);
    c->x[23] = (uint64_t)(c->x[23] + c->x[0]);
    c->x[24] = (uint64_t)(c->x[19] + c->x[22]);
    c->x[3] = (uint64_t)(c->x[24] - c->x[23]);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e2u);
    g_st16_u(c, 0x688u);
    c->x[30] = 0x409e068ull; f_42c94ec(c);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_409e0c0; }
    g_ld32_u(c, 0xbe8u);
    g_st32_u(c, 0x688u);
    c->x[8] = (uint64_t)(c->x[23] + c->x[0]);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x509u);
    g_st64_u(c, 0xa89u);
    g_ld64_u(c, 0x109u);
    g_addi64(c, 0x10116u);
    c->x[3] = (uint64_t)(c->x[24] - c->x[22]);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2c2u);
    g_st64_u(c, 0x689u);
    c->x[30] = 0x409e0a4ull; f_42c94ec(c);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_409e0c0; }
    g_ld32_u(c, 0xbe8u);
    g_st32_u(c, 0x1a88u);
    c->x[8] = (uint64_t)(c->x[22] + c->x[0]);
    c->x[0] = (uint64_t)(c->x[8] - c->x[19]);
    goto L_409e0c4;
L_409e0c0:;
    c->x[0] = (uint64_t)(0xffffffffffffffffull);
L_409e0c4:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_409e0dc(Cpu *c) {
    FN_ENTER(0x409e0dcull);
L_409e0dc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_addsub_is(c, 0x4c7fu);
    if (COND_CS(c)) { goto L_409e0fc; }
    c->x[0] = (uint64_t)(0xffffffffffffffffull);
    goto L_409e10c;
L_409e0fc:;
    g_mov64(c, 0x41u);
    c->x[30] = 0x409e104ull; f_42bfcbc(c);
    g_st16_u(c, 0x260u);
    c->x[0] = (uint32_t)(0u | 0x2u);
L_409e10c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_409e118(Cpu *c) {
    FN_ENTER(0x409e118ull);
L_409e118:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x61u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x409e13cull; f_42bd7ec(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[4] = (uint32_t)(0x31u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x409e158ull; f_42c724c(c);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_409e16c; }
    g_addi64(c, 0x2000u);
    g_st16_u(c, 0x274u);
    goto L_409e170;
L_409e16c:;
    c->x[0] = (uint64_t)(0xffffffffffffffffull);
L_409e170:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_409e180(Cpu *c) {
    FN_ENTER(0x409e180ull);
L_409e180:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_addsub_is(c, 0x8c7fu);
    if (COND_CS(c)) { goto L_409e1a0; }
    c->x[0] = (uint64_t)(0xffffffffffffffffull);
    goto L_409e1b0;
L_409e1a0:;
    g_mov64(c, 0x41u);
    c->x[30] = 0x409e1a8ull; f_42bfb7c(c);
    g_st32_u(c, 0x260u);
    c->x[0] = (uint32_t)(0u | 0x4u);
L_409e1b0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_409e1bc(Cpu *c) {
    FN_ENTER(0x409e1bcull);
L_409e1bc:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x61u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x409e1e0ull; f_42c766c(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[4] = (uint32_t)(0x5cu);
    c->x[3] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x409e1fcull; f_42c724c(c);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_409e210; }
    g_addi64(c, 0x4000u);
    g_st32_u(c, 0x274u);
    goto L_409e214;
L_409e210:;
    c->x[0] = (uint64_t)(0xffffffffffffffffull);
L_409e214:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_409e224(Cpu *c) {
    FN_ENTER(0x409e224ull);
L_409e224:;
    return;
}
void f_409e228(Cpu *c) {
    FN_ENTER(0x409e228ull);
L_409e228:;
    g_addsub_is(c, 0xc3fu);
    g_csel(c, 0x20ffe8u);
    g_addsub_rs(c, 0x18c5fu);
    g_csel(c, 0x217fe9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    c->x[0] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 0) & 1)) & 0xfffffffffffffffeull) | (c->x[8] & 0x1ull));
    return;
}
void f_409e244(Cpu *c) {
    FN_ENTER(0x409e244ull);
L_409e244:;
    g_ld32_u(c, 0x20u);
    TAIL_CALL(f_42c8fec(c));
}
void f_409e24c(Cpu *c) {
    FN_ENTER(0x409e24cull);
L_409e24c:;
    g_ld16_u(c, 0x20u);
    TAIL_CALL(f_42c443c(c));
}
void f_409e254(Cpu *c) {
    FN_ENTER(0x409e254ull);
L_409e254:;
    g_ld32_u(c, 0x20u);
    TAIL_CALL(f_42c5d2c(c));
}
void f_409e25c(Cpu *c) {
    FN_ENTER(0x409e25cull);
L_409e25c:;
    g_ld16_u(c, 0x20u);
    TAIL_CALL(f_42ca2dc(c));
}
void f_409e264(Cpu *c) {
    FN_ENTER(0x409e264ull);
L_409e264:;
    g_ldst_s(c, 0x1d0cffcu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x9d07ffu);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8114u);
    c->x[0] = rt_ticks();
    c->x[9] = (uint32_t)(0x6c070000u);
    c->x[8] = (uint64_t)(0xfffffffffffffd92ull);
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x8965u);
    g_st32_u(c, 0xbe0u);
    goto L_409e2c4;
L_409e2a0:;
    c->x[11] = (uint32_t)((uint32_t)c->x[11] ^ ((uint32_t)c->x[11] >> 30));
    c->x[11] = (uint32_t)(0u + (uint32_t)c->x[11] * (uint32_t)c->x[9]);
    c->x[13] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[11]);
    g_addi64(c, 0x114cu);
    c->x[0] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[12]);
    g_addi64(c, 0x214au);
    g_addi64(c, 0x2701adu);
    g_addi64(c, 0x2108u);
    g_ldst_s(c, 0x84a8du);
L_409e2c4:;
    c->x[11] = (uint32_t)((uint32_t)c->x[0] ^ ((uint32_t)c->x[0] >> 30));
    c->x[11] = (uint32_t)(0u + (uint32_t)c->x[11] * (uint32_t)c->x[9]);
    c->x[11] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[11]);
    g_addi64(c, 0x26f16bu);
    g_ldst_s(c, 0x1fc0a8bu);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_409e2a0; }
    c->x[8] = (uint64_t)(0x7fff000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0xffff00000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x4ull);
    g_addi64(c, 0x187a0u);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x187a2u);
    g_st64_u(c, 0x4e7ffu);
    g_ldst_s(c, 0x1e80fa8u);
    c->x[30] = 0x409e300ull; f_42cc86c(c);
    g_st32_u(c, 0x260u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x9d03ffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ffcu);
    return;
}
void f_409e31c(Cpu *c) {
    FN_ENTER(0x409e31cull);
L_409e31c:;
    g_lds_u(c, 0x1800008u);
    g_addsub_is(c, 0x4c91fu);
    if (COND_HI(c)) { goto L_409e338; }
    c->x[9] = 0x468f590ull;
    g_ldst_x(c, 0x5ba120u);
    goto L_409e340;
L_409e338:;
    c->x[0] = 0x45690e0ull;
L_409e340:;
    if (((c->x[1] >> 0) & 1) != 0) { goto L_409e35c; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[1] = (uint32_t)(0x5fu);
    c->x[30] = 0x409e354ull; f_42c083c(c);
    g_addi64(c, 0x1000u);
    g_ldp64_d(c, 0x4ffddu);
L_409e35c:;
    return;
}
void f_409e360(Cpu *c) {
    FN_ENTER(0x409e360ull);
L_409e360:;
    g_ldp32_d(c, 0x10900u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[0]);
    if ((uint32_t)c->x[8] == 0) { goto L_409e480; }
    c->x[9] = (uint32_t)(0x9d2c0000u);
    c->x[10] = (uint32_t)(0x99080000u);
    c->x[11] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[8] = (uint32_t)(0xefc60000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x5680u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xb0dfu);
    if ((uint32_t)c->x[11] == 0) { goto L_409e484; }
    c->x[12] = (uint32_t)(clz32((uint32_t)c->x[11]));
    c->x[13] = (uint32_t)(0u | 0x20u);
    c->x[12] = (uint64_t)(c->x[13] - (uint64_t)(uint32_t)c->x[12]);
    c->x[15] = (uint32_t)(0x21u);
    c->x[14] = (uint32_t)(0xffffffffu);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] - (uint32_t)c->x[12]);
    c->x[15] = (uint32_t)((uint32_t)c->x[14] >> ((uint32_t)c->x[15] & 31));
    (void)(logic32(c, (uint32_t)((uint32_t)c->x[15] & (uint32_t)c->x[11])));
    g_csel(c, 0x20ffefu);
    c->x[12] = (uint64_t)(c->x[12] - (uint64_t)(uint32_t)c->x[15]);
    c->x[15] = (uint64_t)(ROR64(c->x[12], 5) & 0x7ffffffffffffffull);
    (void)(logic64(c, c->x[12] & 0x1full));
    g_csel(c, 0x283defu);
    c->x[16] = (uint64_t)(udiv64(c->x[12], c->x[15]));
    g_addsub_rs(c, 0x1b1ffu);
    c->x[12] = (uint32_t)((uint32_t)c->x[13] - (uint32_t)c->x[16]);
    g_ld64_u(c, 0x4e02fu);
    c->x[13] = (uint64_t)(0xd20000000000000ull);
    c->x[13] = (uint64_t)((c->x[13] & 0xffff0000ffffffffull) | 0xd20d00000000ull);
    c->x[12] = (uint32_t)((uint32_t)c->x[14] >> ((uint32_t)c->x[12] & 31));
    c->x[14] = (uint32_t)(0x270u);
    c->x[13] = (uint64_t)((c->x[13] & 0xffffffff0000ffffull) | 0x20d20000ull);
    g_csel(c, 0x433ecu);
    c->x[13] = (uint64_t)((c->x[13] & 0xffffffffffff0000ull) | 0xd21ull);
L_409e3e8:;
    g_addi64(c, 0x11f0u);
    c->x[17] = (uint64_t)(ROR64(c->x[16], 4) & 0xfffffffffffffffull);
    c->x[17] = (uint64_t)(umulh64(c->x[17], c->x[13]));
    c->x[18] = (uint64_t)(ROR64(c->x[15], 62) & 0xfffffffffffffffcull);
    g_addi64(c, 0x18d1efu);
    c->x[3] = (uint64_t)(ROR64(c->x[15], 4) & 0xfffffffffffffffull);
    c->x[3] = (uint64_t)(umulh64(c->x[3], c->x[13]));
    c->x[17] = (uint64_t)(ROR64(c->x[17], 1) & 0x7fffffffffffffffull);
    c->x[17] = (uint64_t)(c->x[16] - c->x[17] * c->x[14]);
    c->x[3] = (uint64_t)(ROR64(c->x[3], 1) & 0x7fffffffffffffffull);
    c->x[15] = (uint64_t)(c->x[15] - c->x[3] * c->x[14]);
    g_ldst_x(c, 0x1b4830u);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] & 0x80000000u);
    g_ldst_x(c, 0x5b4420u);
    c->x[3] = (uint32_t)((uint32_t)c->x[0] & 0x7ffffffeu);
    g_ldst_x(c, 0x5b3c2fu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    c->x[0] = (uint32_t)(0u - (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[10]);
    c->x[16] = (uint32_t)((uint32_t)c->x[3] | (uint32_t)c->x[16]);
    c->x[15] = (uint32_t)((uint32_t)c->x[0] ^ (uint32_t)c->x[15]);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] ^ ((uint32_t)c->x[16] >> 1));
    g_ldst_x(c, 0x19482fu);
    g_ld64_u(c, 0x4e02fu);
    g_ldst_x(c, 0x5b3c2fu);
    g_st64_u(c, 0x4e031u);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] ^ ((uint32_t)c->x[15] >> 11));
    c->x[16] = (uint32_t)((uint32_t)c->x[9] & ((uint32_t)c->x[15] << 7));
    c->x[15] = (uint32_t)((uint32_t)c->x[16] ^ (uint32_t)c->x[15]);
    c->x[16] = (uint32_t)((uint32_t)c->x[8] & ((uint32_t)c->x[15] << 15));
    c->x[15] = (uint32_t)((uint32_t)c->x[16] ^ (uint32_t)c->x[15]);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] ^ ((uint32_t)c->x[15] >> 18));
    c->x[16] = (uint32_t)((uint32_t)c->x[15] & (uint32_t)c->x[12]);
    g_addsub_rs(c, 0x12e1fu);
    g_mov64(c, 0x22fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_409e3e8; }
    g_ld32_u(c, 0x48u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[16]);
L_409e480:;
    return;
L_409e484:;
    g_ld64_u(c, 0x4e02bu);
    c->x[14] = (uint64_t)(0xd20000000000000ull);
    c->x[14] = (uint64_t)((c->x[14] & 0xffff0000ffffffffull) | 0xd20d00000000ull);
    c->x[14] = (uint64_t)((c->x[14] & 0xffffffff0000ffffull) | 0x20d20000ull);
    c->x[14] = (uint64_t)((c->x[14] & 0xffffffffffff0000ull) | 0xd21ull);
    g_addi64(c, 0x116cu);
    c->x[13] = (uint64_t)(ROR64(c->x[12], 4) & 0xfffffffffffffffull);
    c->x[13] = (uint64_t)(umulh64(c->x[13], c->x[14]));
    c->x[16] = (uint64_t)(ROR64(c->x[11], 62) & 0xfffffffffffffffcull);
    g_addi64(c, 0x18d16bu);
    c->x[18] = (uint64_t)(ROR64(c->x[11], 4) & 0xfffffffffffffffull);
    c->x[14] = (uint64_t)(umulh64(c->x[18], c->x[14]));
    g_ldst_x(c, 0x1b4031u);
    c->x[17] = (uint32_t)((uint32_t)c->x[17] & 0x80000000u);
    c->x[13] = (uint64_t)(ROR64(c->x[13], 1) & 0x7fffffffffffffffull);
    c->x[15] = (uint32_t)(0x270u);
    c->x[12] = (uint64_t)(c->x[12] - c->x[13] * c->x[15]);
    c->x[14] = (uint64_t)(ROR64(c->x[14], 1) & 0x7fffffffffffffffull);
    c->x[11] = (uint64_t)(c->x[11] - c->x[14] * c->x[15]);
    g_ldst_x(c, 0x5b302du);
    c->x[18] = (uint32_t)((uint32_t)c->x[13] & 0x7ffffffeu);
    g_ldst_x(c, 0x5b2c2bu);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] & 0x1u);
    c->x[13] = (uint32_t)(0u - (uint32_t)c->x[13]);
    c->x[10] = (uint32_t)((uint32_t)c->x[13] & (uint32_t)c->x[10]);
    c->x[14] = (uint32_t)((uint32_t)c->x[18] | (uint32_t)c->x[17]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[11]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ ((uint32_t)c->x[14] >> 1));
    g_ldst_x(c, 0x19402au);
    g_ld64_u(c, 0x4e02au);
    g_ldst_x(c, 0x5b282au);
    g_st64_u(c, 0x4e02cu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ ((uint32_t)c->x[10] >> 11));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & ((uint32_t)c->x[10] << 7));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] ^ (uint32_t)c->x[10]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & ((uint32_t)c->x[9] << 15));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] ^ ((uint32_t)c->x[8] >> 18));
    return;
}
void f_409e520(Cpu *c) {
    FN_ENTER(0x409e520ull);
L_409e520:;
    TAIL_CALL(f_42bc0fc(c));
}
void f_409e524(Cpu *c) {
    FN_ENTER(0x409e524ull);
L_409e524:;
    TAIL_CALL(f_42bf9ac(c));
}
void f_409e528(Cpu *c) {
    FN_ENTER(0x409e528ull);
L_409e528:;
    TAIL_CALL(f_42ca9fc(c));
}
void f_409e52c(Cpu *c) {
    FN_ENTER(0x409e52cull);
L_409e52c:;
    TAIL_CALL(f_42c6e2c(c));
}
void f_409e530(Cpu *c) {
    FN_ENTER(0x409e530ull);
L_409e530:;
    TAIL_CALL(f_42cdd5c(c));
}
void f_409e534(Cpu *c) {
    FN_ENTER(0x409e534ull);
L_409e534:;
    TAIL_CALL(f_42ca5dc(c));
}
void f_409e538(Cpu *c) {
    FN_ENTER(0x409e538ull);
L_409e538:;
    TAIL_CALL(f_42bd09c(c));
}
void f_409e53c(Cpu *c) {
    FN_ENTER(0x409e53cull);
L_409e53c:;
    TAIL_CALL(f_42ce19c(c));
}
void f_409e540(Cpu *c) {
    FN_ENTER(0x409e540ull);
L_409e540:;
    TAIL_CALL(f_42c779c(c));
}
void f_409e544(Cpu *c) {
    FN_ENTER(0x409e544ull);
L_409e544:;
    TAIL_CALL(f_42bd2dc(c));
}
void f_409e548(Cpu *c) {
    FN_ENTER(0x409e548ull);
L_409e548:;
    TAIL_CALL(f_42c8efc(c));
}
void f_409e54c(Cpu *c) {
    FN_ENTER(0x409e54cull);
L_409e54c:;
    TAIL_CALL(f_42bec8c(c));
}
void f_409e550(Cpu *c) {
    FN_ENTER(0x409e550ull);
L_409e550:;
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[5]);
    TAIL_CALL(f_42c8f4c(c));
}
void f_409e55c(Cpu *c) {
    FN_ENTER(0x409e55cull);
L_409e55c:;
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[5]);
    TAIL_CALL(f_42c36ac(c));
}
void f_409e568(Cpu *c) {
    FN_ENTER(0x409e568ull);
L_409e568:;
    TAIL_CALL(f_42bdb5c(c));
}
void f_409e56c(Cpu *c) {
    FN_ENTER(0x409e56cull);
L_409e56c:;
    TAIL_CALL(f_42be66c(c));
}
void f_409e570(Cpu *c) {
    FN_ENTER(0x409e570ull);
L_409e570:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_409e59c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x409e58cull; f_42be4dc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c37bc(c));
L_409e59c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_409e5a8(Cpu *c) {
    FN_ENTER(0x409e5a8ull);
L_409e5a8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x409e5b4ull; f_42c87fc(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_409e5bc(Cpu *c) {
    FN_ENTER(0x409e5bcull);
L_409e5bc:;
    g_ldst_s(c, 0x1f0cfe0u);
    rt_svc(c, 1, 0x409e5c0ull);
    g_ld64_u(c, 0x3e2u);
    g_st64_u(c, 0x41u);
    g_addi64(c, 0x103ffu);
    return;
}
void f_409e5d4(Cpu *c) {
    FN_ENTER(0x409e5d4ull);
L_409e5d4:;
    rt_svc(c, 2, 0x409e5d4ull);
    return;
}
void f_409e5dc(Cpu *c) {
    FN_ENTER(0x409e5dcull);
L_409e5dc:;
    rt_svc(c, 3, 0x409e5dcull);
    return;
}
void f_409e5e4(Cpu *c) {
    FN_ENTER(0x409e5e4ull);
L_409e5e4:;
    rt_svc(c, 4, 0x409e5e4ull);
    return;
}
void f_409e5ec(Cpu *c) {
    FN_ENTER(0x409e5ecull);
L_409e5ec:;
    rt_svc(c, 5, 0x409e5ecull);
    return;
}
void f_409e5f4(Cpu *c) {
    FN_ENTER(0x409e5f4ull);
L_409e5f4:;
    g_ldst_s(c, 0x1f0cfe1u);
    rt_svc(c, 6, 0x409e5f8ull);
    g_ld64_u(c, 0x3e2u);
    g_st32_u(c, 0x41u);
    g_addi64(c, 0x103ffu);
    return;
}
void f_409e60c(Cpu *c) {
    FN_ENTER(0x409e60cull);
L_409e60c:;
    rt_svc(c, 7, 0x409e60cull);
    return;
}
void f_409e614(Cpu *c) {
    FN_ENTER(0x409e614ull);
L_409e614:;
    g_ldst_s(c, 0x1f0cfe0u);
    rt_svc(c, 8, 0x409e618ull);
    g_ld64_u(c, 0x3e2u);
    g_st32_u(c, 0x41u);
    g_addi64(c, 0x103ffu);
    return;
}
void f_409e62c(Cpu *c) {
    FN_ENTER(0x409e62cull);
L_409e62c:;
    rt_svc(c, 9, 0x409e62cull);
    return;
}
void f_409e634(Cpu *c) {
    FN_ENTER(0x409e634ull);
L_409e634:;
    rt_svc(c, 10, 0x409e634ull);
    return;
}
void f_409e63c(Cpu *c) {
    FN_ENTER(0x409e63cull);
L_409e63c:;
    rt_svc(c, 11, 0x409e63cull);
    return;
}
void f_409e644(Cpu *c) {
    FN_ENTER(0x409e644ull);
L_409e644:;
    g_ldst_s(c, 0x1f0cfe0u);
    rt_svc(c, 12, 0x409e648ull);
    g_ld64_u(c, 0x3e2u);
    g_st32_u(c, 0x41u);
    g_addi64(c, 0x103ffu);
    return;
}
void f_409e65c(Cpu *c) {
    FN_ENTER(0x409e65cull);
L_409e65c:;
    rt_svc(c, 13, 0x409e65cull);
    return;
}
void f_409e664(Cpu *c) {
    FN_ENTER(0x409e664ull);
L_409e664:;
    g_stp64_d(c, 0xfdfc20u);
    rt_svc(c, 14, 0x409e668ull);
    g_ld64_u(c, 0x3e3u);
    g_st32_u(c, 0x61u);
    g_ld64_u(c, 0x7e3u);
    g_st64_u(c, 0x62u);
    g_addi64(c, 0x103ffu);
    return;
}
void f_409e684(Cpu *c) {
    FN_ENTER(0x409e684ull);
L_409e684:;
    rt_svc(c, 15, 0x409e684ull);
    return;
}
void f_409e68c(Cpu *c) {
    FN_ENTER(0x409e68cull);
L_409e68c:;
    rt_svc(c, 16, 0x409e68cull);
    return;
}
void f_409e694(Cpu *c) {
    FN_ENTER(0x409e694ull);
L_409e694:;
    rt_svc(c, 17, 0x409e694ull);
    return;
}
void f_409e69c(Cpu *c) {
    FN_ENTER(0x409e69cull);
L_409e69c:;
    rt_svc(c, 18, 0x409e69cull);
    return;
}
void f_409e6a4(Cpu *c) {
    FN_ENTER(0x409e6a4ull);
L_409e6a4:;
    rt_svc(c, 19, 0x409e6a4ull);
    return;
}
void f_409e6ac(Cpu *c) {
    FN_ENTER(0x409e6acull);
L_409e6ac:;
    rt_svc(c, 20, 0x409e6acull);
    return;
}
void f_409e6b4(Cpu *c) {
    FN_ENTER(0x409e6b4ull);
L_409e6b4:;
    g_ldst_s(c, 0x1f0cfe0u);
    rt_svc(c, 21, 0x409e6b8ull);
    g_ld64_u(c, 0x3e2u);
    g_st32_u(c, 0x41u);
    g_addi64(c, 0x103ffu);
    return;
}
void f_409e6cc(Cpu *c) {
    FN_ENTER(0x409e6ccull);
L_409e6cc:;
    rt_svc(c, 22, 0x409e6ccull);
    return;
}
void f_409e6d4(Cpu *c) {
    FN_ENTER(0x409e6d4ull);
L_409e6d4:;
    rt_svc(c, 23, 0x409e6d4ull);
    return;
}
void f_409e6dc(Cpu *c) {
    FN_ENTER(0x409e6dcull);
L_409e6dc:;
    g_ldst_s(c, 0x1f0cfe0u);
    rt_svc(c, 24, 0x409e6e0ull);
    g_ld64_u(c, 0x3e2u);
    g_st32_u(c, 0x41u);
    g_addi64(c, 0x103ffu);
    return;
}
void f_409e6f4(Cpu *c) {
    FN_ENTER(0x409e6f4ull);
L_409e6f4:;
    rt_svc(c, 25, 0x409e6f4ull);
    return;
}
void f_409e6fc(Cpu *c) {
    FN_ENTER(0x409e6fcull);
L_409e6fc:;
    rt_svc(c, 26, 0x409e6fcull);
    return;
}
void f_409e704(Cpu *c) {
    FN_ENTER(0x409e704ull);
L_409e704:;
    rt_svc(c, 27, 0x409e704ull);
    return;
}
void f_409e70c(Cpu *c) {
    FN_ENTER(0x409e70cull);
L_409e70c:;
    rt_svc(c, 28, 0x409e70cull);
    return;
}
void f_409e714(Cpu *c) {
    FN_ENTER(0x409e714ull);
L_409e714:;
    rt_svc(c, 29, 0x409e714ull);
    return;
}
void f_409e71c(Cpu *c) {
    FN_ENTER(0x409e71cull);
L_409e71c:;
    rt_svc(c, 30, 0x409e71cull);
    return;
}
void f_409e724(Cpu *c) {
    FN_ENTER(0x409e724ull);
L_409e724:;
    g_ldst_s(c, 0x1f0cfe0u);
    rt_svc(c, 31, 0x409e728ull);
    g_ld64_u(c, 0x3e2u);
    g_st32_u(c, 0x41u);
    g_addi64(c, 0x103ffu);
    return;
}
void f_409e73c(Cpu *c) {
    FN_ENTER(0x409e73cull);
L_409e73c:;
    rt_svc(c, 32, 0x409e73cull);
    return;
}
void f_409e744(Cpu *c) {
    FN_ENTER(0x409e744ull);
L_409e744:;
    rt_svc(c, 33, 0x409e744ull);
    return;
}
void f_409e74c(Cpu *c) {
    FN_ENTER(0x409e74cull);
L_409e74c:;
    rt_svc(c, 34, 0x409e74cull);
    return;
}
void f_409e754(Cpu *c) {
    FN_ENTER(0x409e754ull);
L_409e754:;
    g_ldst_s(c, 0x1f0cfe0u);
    rt_svc(c, 35, 0x409e758ull);
    g_ld64_u(c, 0x3e2u);
    g_st32_u(c, 0x41u);
    g_addi64(c, 0x103ffu);
    return;
}
void f_409e76c(Cpu *c) {
    FN_ENTER(0x409e76cull);
L_409e76c:;
    g_ldst_s(c, 0x1f0cfe0u);
    rt_svc(c, 36, 0x409e770ull);
    g_ld64_u(c, 0x3e2u);
    g_st64_u(c, 0x41u);
    g_addi64(c, 0x103ffu);
    return;
}
void f_409e784(Cpu *c) {
    FN_ENTER(0x409e784ull);
L_409e784:;
    g_ldst_s(c, 0x1f0cfe0u);
    rt_svc(c, 37, 0x409e788ull);
    g_ld64_u(c, 0x3e2u);
    g_st64_u(c, 0x41u);
    g_addi64(c, 0x103ffu);
    return;
}
void f_409e79c(Cpu *c) {
    FN_ENTER(0x409e79cull);
L_409e79c:;
    rt_svc(c, 38, 0x409e79cull);
    return;
}
void f_409e7a4(Cpu *c) {
    FN_ENTER(0x409e7a4ull);
L_409e7a4:;
    rt_svc(c, 39, 0x409e7a4ull);
    return;
}
void f_409e7ac(Cpu *c) {
    FN_ENTER(0x409e7acull);
L_409e7ac:;
    rt_svc(c, 40, 0x409e7acull);
    return;
}
void f_409e7b4(Cpu *c) {
    FN_ENTER(0x409e7b4ull);
L_409e7b4:;
    g_ldst_s(c, 0x1f0cfe0u);
    rt_svc(c, 41, 0x409e7b8ull);
    g_ld64_u(c, 0x3e2u);
    g_st64_u(c, 0x41u);
    g_addi64(c, 0x103ffu);
    return;
}
void f_409e7cc(Cpu *c) {
    FN_ENTER(0x409e7ccull);
L_409e7cc:;
    rt_svc(c, 42, 0x409e7ccull);
    return;
}
void f_409e7d4(Cpu *c) {
    FN_ENTER(0x409e7d4ull);
L_409e7d4:;
    rt_svc(c, 43, 0x409e7d4ull);
    return;
}
void f_409e7dc(Cpu *c) {
    FN_ENTER(0x409e7dcull);
L_409e7dc:;
    g_ldst_s(c, 0x1f0cfe2u);
    g_stp64_d(c, 0xfdfc20u);
    rt_svc(c, 47, 0x409e7e4ull);
    g_ld64_u(c, 0x3e7u);
    g_st64_u(c, 0xe1u);
    g_st64_u(c, 0x4e2u);
    g_st64_u(c, 0x8e3u);
    g_st64_u(c, 0xce4u);
    g_ld64_u(c, 0x7e7u);
    g_st64_u(c, 0xe5u);
    g_ld64_u(c, 0xbe7u);
    g_st32_u(c, 0xe6u);
    g_addi64(c, 0x203ffu);
    return;
}
void f_409e814(Cpu *c) {
    FN_ENTER(0x409e814ull);
L_409e814:;
    g_ldst_s(c, 0x1f0cfe0u);
    rt_svc(c, 48, 0x409e818ull);
    g_ld64_u(c, 0x3e2u);
    g_st64_u(c, 0x41u);
    g_addi64(c, 0x103ffu);
    return;
}
void f_409e82c(Cpu *c) {
    FN_ENTER(0x409e82cull);
L_409e82c:;
    g_ldst_s(c, 0x1f0cfe0u);
    rt_svc(c, 49, 0x409e830ull);
    g_ld64_u(c, 0x3e2u);
    g_st64_u(c, 0x41u);
    g_addi64(c, 0x103ffu);
    return;
}
void f_409e844(Cpu *c) {
    FN_ENTER(0x409e844ull);
L_409e844:;
    rt_svc(c, 50, 0x409e844ull);
    return;
}
void f_409e84c(Cpu *c) {
    FN_ENTER(0x409e84cull);
L_409e84c:;
    rt_svc(c, 51, 0x409e84cull);
    return;
}
void f_409e854(Cpu *c) {
    FN_ENTER(0x409e854ull);
L_409e854:;
    rt_svc(c, 60, 0x409e854ull);
    return;
}
void f_409e85c(Cpu *c) {
    FN_ENTER(0x409e85cull);
L_409e85c:;
    g_ldst_s(c, 0x1f0cfe0u);
    rt_svc(c, 78, 0x409e860ull);
    g_ld64_u(c, 0x3e2u);
    g_st32_u(c, 0x41u);
    g_addi64(c, 0x103ffu);
    return;
}
void f_409e874(Cpu *c) {
    FN_ENTER(0x409e874ull);
L_409e874:;
    rt_svc(c, 79, 0x409e874ull);
    return;
}
void f_409e87c(Cpu *c) {
    FN_ENTER(0x409e87cull);
L_409e87c:;
    g_ldst_s(c, 0x1f0cfe0u);
    rt_svc(c, 80, 0x409e880ull);
    g_ld64_u(c, 0x3e2u);
    g_st32_u(c, 0x41u);
    g_addi64(c, 0x103ffu);
    return;
}
void f_409e894(Cpu *c) {
    FN_ENTER(0x409e894ull);
L_409e894:;
    rt_svc(c, 81, 0x409e894ull);
    return;
}
void f_409e89c(Cpu *c) {
    FN_ENTER(0x409e89cull);
L_409e89c:;
    rt_svc(c, 82, 0x409e89cull);
    return;
}
void f_409e8a4(Cpu *c) {
    FN_ENTER(0x409e8a4ull);
L_409e8a4:;
    g_ldst_s(c, 0x1f0cfe0u);
    rt_svc(c, 83, 0x409e8a8ull);
    g_ld64_u(c, 0x3e2u);
    g_st32_u(c, 0x41u);
    g_addi64(c, 0x103ffu);
    return;
}
void f_409e8bc(Cpu *c) {
    FN_ENTER(0x409e8bcull);
L_409e8bc:;
    g_ldst_s(c, 0x1f0cfe0u);
    rt_svc(c, 84, 0x409e8c0ull);
    g_ld64_u(c, 0x3e4u);
    g_st64_u(c, 0x81u);
    g_st64_u(c, 0x482u);
    g_st64_u(c, 0x883u);
    g_addi64(c, 0x103ffu);
    return;
}
void f_409e8dc(Cpu *c) {
    FN_ENTER(0x409e8dcull);
L_409e8dc:;
    g_ldst_s(c, 0x1f0cfe0u);
    rt_svc(c, 85, 0x409e8e0ull);
    g_ld64_u(c, 0x3e2u);
    g_st64_u(c, 0x41u);
    g_addi64(c, 0x103ffu);
    return;
}
void f_409e8f4(Cpu *c) {
    FN_ENTER(0x409e8f4ull);
L_409e8f4:;
    g_ldst_s(c, 0x1f0cfe0u);
    rt_svc(c, 86, 0x409e8f8ull);
    g_ld64_u(c, 0x3e2u);
    g_st32_u(c, 0x41u);
    g_addi64(c, 0x103ffu);
    return;
}
void f_409e90c(Cpu *c) {
    FN_ENTER(0x409e90cull);
L_409e90c:;
    rt_svc(c, 87, 0x409e90cull);
    return;
}
void f_409e914(Cpu *c) {
    FN_ENTER(0x409e914ull);
L_409e914:;
    rt_svc(c, 88, 0x409e914ull);
    return;
}
void f_409e91c(Cpu *c) {
    FN_ENTER(0x409e91cull);
L_409e91c:;
    rt_svc(c, 89, 0x409e91cull);
    return;
}
void f_409e924(Cpu *c) {
    FN_ENTER(0x409e924ull);
L_409e924:;
    rt_svc(c, 90, 0x409e924ull);
    return;
}
void f_409e92c(Cpu *c) {
    FN_ENTER(0x409e92cull);
L_409e92c:;
    g_ldst_s(c, 0x1f0cfe0u);
    rt_svc(c, 91, 0x409e930ull);
    g_ld64_u(c, 0x3e2u);
    g_st64_u(c, 0x41u);
    g_addi64(c, 0x103ffu);
    return;
}
void f_409e944(Cpu *c) {
    FN_ENTER(0x409e944ull);
L_409e944:;
    rt_svc(c, 92, 0x409e944ull);
    return;
}
void f_409e94c(Cpu *c) {
    FN_ENTER(0x409e94cull);
L_409e94c:;
    rt_svc(c, 93, 0x409e94cull);
    return;
}
void f_409e954(Cpu *c) {
    FN_ENTER(0x409e954ull);
L_409e954:;
    rt_svc(c, 94, 0x409e954ull);
    return;
}
void f_409e95c(Cpu *c) {
    FN_ENTER(0x409e95cull);
L_409e95c:;
    rt_svc(c, 95, 0x409e95cull);
    return;
}
void f_409e964(Cpu *c) {
    FN_ENTER(0x409e964ull);
L_409e964:;
    g_ldst_s(c, 0x1f0cfe0u);
    rt_svc(c, 96, 0x409e968ull);
    g_ld64_u(c, 0x3e2u);
    g_st32_u(c, 0x41u);
    g_addi64(c, 0x103ffu);
    return;
}
void f_409e97c(Cpu *c) {
    FN_ENTER(0x409e97cull);
L_409e97c:;
    rt_svc(c, 97, 0x409e97cull);
    return;
}
void f_409e984(Cpu *c) {
    FN_ENTER(0x409e984ull);
L_409e984:;
    rt_svc(c, 98, 0x409e984ull);
    return;
}
void f_409e98c(Cpu *c) {
    FN_ENTER(0x409e98cull);
L_409e98c:;
    rt_svc(c, 99, 0x409e98cull);
    return;
}
void f_409e994(Cpu *c) {
    FN_ENTER(0x409e994ull);
L_409e994:;
    rt_svc(c, 100, 0x409e994ull);
    return;
}
void f_409e99c(Cpu *c) {
    FN_ENTER(0x409e99cull);
L_409e99c:;
    g_ldst_s(c, 0x1f0cfe0u);
    rt_svc(c, 101, 0x409e9a0ull);
    g_ld64_u(c, 0x3e2u);
    g_st32_u(c, 0x41u);
    g_addi64(c, 0x103ffu);
    return;
}
void f_409e9b4(Cpu *c) {
    FN_ENTER(0x409e9b4ull);
L_409e9b4:;
    g_ldst_s(c, 0x1f0cfe0u);
    rt_svc(c, 102, 0x409e9b8ull);
    g_ld64_u(c, 0x3e2u);
    g_st32_u(c, 0x41u);
    g_addi64(c, 0x103ffu);
    return;
}
void f_409e9cc(Cpu *c) {
    FN_ENTER(0x409e9ccull);
L_409e9cc:;
    rt_svc(c, 103, 0x409e9ccull);
    return;
}
void f_409e9d4(Cpu *c) {
    FN_ENTER(0x409e9d4ull);
L_409e9d4:;
    rt_svc(c, 104, 0x409e9d4ull);
    return;
}
void f_409e9dc(Cpu *c) {
    FN_ENTER(0x409e9dcull);
L_409e9dc:;
    g_ldst_s(c, 0x1f0cfe1u);
    rt_svc(c, 105, 0x409e9e0ull);
    g_ld64_u(c, 0x3e2u);
    g_st32_u(c, 0x41u);
    g_addi64(c, 0x103ffu);
    return;
}
void f_409e9f4(Cpu *c) {
    FN_ENTER(0x409e9f4ull);
L_409e9f4:;
    rt_svc(c, 106, 0x409e9f4ull);
    return;
}
void f_409e9fc(Cpu *c) {
    FN_ENTER(0x409e9fcull);
L_409e9fc:;
    rt_svc(c, 107, 0x409e9fcull);
    return;
}
void f_409ea04(Cpu *c) {
    FN_ENTER(0x409ea04ull);
L_409ea04:;
    rt_svc(c, 108, 0x409ea04ull);
    return;
}
void f_409ea0c(Cpu *c) {
    FN_ENTER(0x409ea0cull);
L_409ea0c:;
    g_stp64_d(c, 0xfdfc20u);
    rt_svc(c, 109, 0x409ea10ull);
    g_ld64_u(c, 0x3e3u);
    g_st64_u(c, 0x61u);
    g_ld64_u(c, 0x7e3u);
    g_st32_u(c, 0x62u);
    g_addi64(c, 0x103ffu);
    return;
}
void f_409ea2c(Cpu *c) {
    FN_ENTER(0x409ea2cull);
L_409ea2c:;
    g_stp64_d(c, 0xfdfc20u);
    rt_svc(c, 64, 0x409ea30ull);
    g_ld64_u(c, 0x3e3u);
    g_st32_u(c, 0x61u);
    g_ld64_u(c, 0x7e3u);
    g_st32_u(c, 0x62u);
    g_addi64(c, 0x103ffu);
    return;
}
void f_409ea4c(Cpu *c) {
    FN_ENTER(0x409ea4cull);
L_409ea4c:;
    g_ldst_s(c, 0x1f0cfe0u);
    rt_svc(c, 65, 0x409ea50ull);
    g_ld64_u(c, 0x3e2u);
    g_st32_u(c, 0x41u);
    g_addi64(c, 0x103ffu);
    return;
}
void f_409ea64(Cpu *c) {
    FN_ENTER(0x409ea64ull);
L_409ea64:;
    rt_svc(c, 66, 0x409ea64ull);
    return;
}
void f_409ea6c(Cpu *c) {
    FN_ENTER(0x409ea6cull);
L_409ea6c:;
    g_ldst_s(c, 0x1f0cfe0u);
    rt_svc(c, 67, 0x409ea70ull);
    g_ld64_u(c, 0x3e2u);
    g_st32_u(c, 0x41u);
    g_addi64(c, 0x103ffu);
    return;
}
void f_409ea84(Cpu *c) {
    FN_ENTER(0x409ea84ull);
L_409ea84:;
    g_ldst_s(c, 0x1f0cfe0u);
    rt_svc(c, 68, 0x409ea88ull);
    g_ld64_u(c, 0x3e2u);
    g_st32_u(c, 0x41u);
    g_addi64(c, 0x103ffu);
    return;
}
void f_409ea9c(Cpu *c) {
    FN_ENTER(0x409ea9cull);
L_409ea9c:;
    g_stp64_d(c, 0xfdfc20u);
    rt_svc(c, 69, 0x409eaa0ull);
    g_ld64_u(c, 0x3e3u);
    g_st32_u(c, 0x61u);
    g_ld64_u(c, 0x7e3u);
    g_st32_u(c, 0x62u);
    g_addi64(c, 0x103ffu);
    return;
}
void f_409eabc(Cpu *c) {
    FN_ENTER(0x409eabcull);
L_409eabc:;
    rt_svc(c, 77, 0x409eabcull);
    return;
}
void f_409eac4(Cpu *c) {
    FN_ENTER(0x409eac4ull);
L_409eac4:;
    g_stp64_d(c, 0xfdfc20u);
    rt_svc(c, 112, 0x409eac8ull);
    g_ld64_u(c, 0x3e3u);
    g_st32_u(c, 0x61u);
    g_ld64_u(c, 0x7e3u);
    g_st32_u(c, 0x62u);
    g_addi64(c, 0x103ffu);
    return;
}
void f_409eae4(Cpu *c) {
    FN_ENTER(0x409eae4ull);
L_409eae4:;
    g_ldst_s(c, 0x1f0cfe0u);
    rt_svc(c, 113, 0x409eae8ull);
    g_ld64_u(c, 0x3e2u);
    g_st32_u(c, 0x41u);
    g_addi64(c, 0x103ffu);
    return;
}
void f_409eafc(Cpu *c) {
    FN_ENTER(0x409eafcull);
L_409eafc:;
    g_ldst_s(c, 0x1f0cfe0u);
    rt_svc(c, 114, 0x409eb00ull);
    g_ld64_u(c, 0x3e2u);
    g_st32_u(c, 0x41u);
    g_addi64(c, 0x103ffu);
    return;
}
void f_409eb14(Cpu *c) {
    FN_ENTER(0x409eb14ull);
L_409eb14:;
    rt_svc(c, 115, 0x409eb14ull);
    return;
}
void f_409eb1c(Cpu *c) {
    FN_ENTER(0x409eb1cull);
L_409eb1c:;
    rt_svc(c, 116, 0x409eb1cull);
    return;
}
void f_409eb24(Cpu *c) {
    FN_ENTER(0x409eb24ull);
L_409eb24:;
    rt_svc(c, 117, 0x409eb24ull);
    return;
}
void f_409eb2c(Cpu *c) {
    FN_ENTER(0x409eb2cull);
L_409eb2c:;
    g_ldst_s(c, 0x1f0cfe1u);
    rt_svc(c, 118, 0x409eb30ull);
    g_ld64_u(c, 0x3e2u);
    g_st32_u(c, 0x41u);
    g_addi64(c, 0x103ffu);
    return;
}
void f_409eb44(Cpu *c) {
    FN_ENTER(0x409eb44ull);
L_409eb44:;
    rt_svc(c, 119, 0x409eb44ull);
    return;
}
void f_409eb4c(Cpu *c) {
    FN_ENTER(0x409eb4cull);
L_409eb4c:;
    rt_svc(c, 120, 0x409eb4cull);
    return;
}
void f_409eb54(Cpu *c) {
    FN_ENTER(0x409eb54ull);
L_409eb54:;
    g_ldst_s(c, 0x1f0cfe0u);
    rt_svc(c, 121, 0x409eb58ull);
    g_ld64_u(c, 0x3e2u);
    g_st32_u(c, 0x41u);
    g_addi64(c, 0x103ffu);
    return;
}
void f_409eb6c(Cpu *c) {
    FN_ENTER(0x409eb6cull);
L_409eb6c:;
    rt_svc(c, 122, 0x409eb6cull);
    return;
}
void f_409eb74(Cpu *c) {
    FN_ENTER(0x409eb74ull);
L_409eb74:;
    rt_svc(c, 123, 0x409eb74ull);
    return;
}
void f_409eb7c(Cpu *c) {
    FN_ENTER(0x409eb7cull);
L_409eb7c:;
    g_ldst_s(c, 0x1f0cfe0u);
    rt_svc(c, 124, 0x409eb80ull);
    g_ld64_u(c, 0x3e2u);
    g_st64_u(c, 0x41u);
    g_addi64(c, 0x103ffu);
    return;
}
void f_409eb94(Cpu *c) {
    FN_ENTER(0x409eb94ull);
L_409eb94:;
    g_ldst_s(c, 0x1f0cfe0u);
    rt_svc(c, 125, 0x409eb98ull);
    g_ld64_u(c, 0x3e2u);
    g_st32_u(c, 0x41u);
    g_addi64(c, 0x103ffu);
    return;
}
void f_409ebac(Cpu *c) {
    FN_ENTER(0x409ebacull);
L_409ebac:;
    rt_svc(c, 126, 0x409ebacull);
    return;
}
void f_409ebb4(Cpu *c) {
    FN_ENTER(0x409ebb4ull);
L_409ebb4:;
    rt_svc(c, 127, 0x409ebb4ull);
    return;
}
void f_409ebbc(Cpu *c) {
    FN_ENTER(0x409ebbcull);
L_409ebbc:;
    g_ldp32_d(c, 0x10128u);
    c->x[13] = (uint32_t)(0x5000u);
    g_ldp32_d(c, 0x5016au);
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0xfffff000u) | ((((uint32_t)c->x[13] & 0xf000u) | (ROR32((uint32_t)c->x[9], 16) & 0xffff0fffu)) & 0xfffu));
    c->x[0] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[9]));
    c->x[9] = (uint32_t)(rev16_32((uint32_t)c->x[13]));
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] >> 16) | ((uint32_t)(uint32_t)c->x[9] << 16));
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[10], 16) & 0xffffu);
    c->x[13] = (uint64_t)(ROR64(c->x[9], 24) & 0xffffff0000000000ull);
    c->x[13] = (uint64_t)(c->x[13] & 0xff000000000000ull);
    c->x[13] = (uint64_t)((c->x[13] & 0x0ull) | (((c->x[13] & 0xffffffffffffffull) | (ROR64(c->x[9], 8) & 0xff00000000000000ull)) & 0xffffffffffffffffull));
    c->x[9] = (uint64_t)(ROR64(c->x[11], 8) & 0xffffffull);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xff00u);
    c->x[12] = (uint32_t)(0xff3fu);
    c->x[12] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[12]);
    c->x[10] = (uint64_t)(ROR64(c->x[11], 8) & 0xffffffffffffffull);
    c->x[13] = (uint64_t)((c->x[13] & 0xffff000000000000ull) | (((c->x[13] & 0xffff00ffffffffffull) | (ROR64(c->x[11], 24) & 0xff0000000000ull)) & 0xffffffffffffull));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | ((uint32_t)c->x[11] >> 24));
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0x0u) | ((((uint32_t)c->x[12] & 0xffffu) | (ROR32((uint32_t)c->x[9], 16) & 0xffff0000u)) & 0xffffffffu));
    c->x[13] = (uint64_t)((c->x[13] & 0xffffff0000000000ull) | (((c->x[13] & 0xffffff00ffffffffull) | (ROR64(c->x[10], 32) & 0xff00000000ull)) & 0xffffffffffull));
    c->x[0] = (uint64_t)((c->x[0] & 0x0ull) | (((c->x[0] & 0xffffffffull) | (ROR64(c->x[8], 32) & 0xffffffff00000000ull)) & 0xffffffffffffffffull));
    c->x[9] = (uint32_t)((uint32_t)c->x[12] | 0x80u);
    c->x[1] = (uint64_t)(c->x[13] | c->x[9]);
    return;
}
void f_409ec20(Cpu *c) {
    FN_ENTER(0x409ec20ull);
L_409ec20:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_stp64_d(c, 0x17fffu);
    c->x[30] = 0x409ec3cull; f_42c8c1c(c);
    g_ldp32_d(c, 0x37d48u);
    c->x[9] = (uint32_t)(0u | 0x40000000u);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xf0000000u) | ((((uint32_t)c->x[9] & 0xf0000000u) | ((uint32_t)c->x[8] & 0xfffffffu)) & 0xfffffffu));
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & 0xffffff3fu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] | 0x80u);
    g_stp32_d(c, 0x37d69u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 16) & 0xffffu);
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    g_ld32_u(c, 0x3ecu);
    c->x[0] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[12]));
    c->x[9] = (uint32_t)(rev16_32((uint32_t)c->x[9]));
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] >> 16) | ((uint32_t)(uint32_t)c->x[9] << 16));
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[10], 16) & 0xffffu);
    g_ld32_u(c, 0xfeau);
    c->x[13] = (uint64_t)(ROR64(c->x[9], 24) & 0xffffff0000000000ull);
    c->x[13] = (uint64_t)(c->x[13] & 0xff000000000000ull);
    c->x[13] = (uint64_t)((c->x[13] & 0x0ull) | (((c->x[13] & 0xffffffffffffffull) | (ROR64(c->x[9], 8) & 0xff00000000000000ull)) & 0xffffffffffffffffull));
    c->x[9] = (uint64_t)(ROR64(c->x[10], 8) & 0xffffffull);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xff00u);
    c->x[12] = (uint64_t)(ROR64(c->x[10], 8) & 0xffffffffffffffull);
    c->x[13] = (uint64_t)((c->x[13] & 0xffff000000000000ull) | (((c->x[13] & 0xffff00ffffffffffull) | (ROR64(c->x[10], 24) & 0xff0000000000ull)) & 0xffffffffffffull));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | ((uint32_t)c->x[10] >> 24));
    c->x[10] = (uint32_t)(0xffbfu);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[10]);
    c->x[13] = (uint64_t)((c->x[13] & 0xffffff0000000000ull) | (((c->x[13] & 0xffffff00ffffffffull) | (ROR64(c->x[12], 32) & 0xff00000000ull)) & 0xffffffffffull));
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0x0u) | ((((uint32_t)c->x[10] & 0xffffu) | (ROR32((uint32_t)c->x[9], 16) & 0xffff0000u)) & 0xffffffffu));
    c->x[1] = (uint64_t)(c->x[13] | c->x[10]);
    c->x[0] = (uint64_t)((c->x[0] & 0x0ull) | (((c->x[0] & 0xffffffffull) | (ROR64(c->x[8], 32) & 0xffffffff00000000ull)) & 0xffffffffffffffffull));
    g_addi64(c, 0x203ffu);
    return;
}
void f_409ecb8(Cpu *c) {
    FN_ENTER(0x409ecb8ull);
L_409ecb8:;
    g_ld32_u(c, 0x0u);
    g_addsub_is(c, 0x1081fu);
    if (COND_CS(c)) { goto L_409ecc8; }
    return;
L_409ecc8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x409ece4ull; f_42bd54c(c);
    TAIL_CALL(f_409ece4(c));
}
void f_409ece4(Cpu *c) {
    FN_ENTER(0x409ece4ull);
L_409ece4:;
    g_ld32_u(c, 0x1800u);
    g_addsub_is(c, 0x681fu);
    if (COND_CS(c)) { goto L_409ecf4; }
    return;
L_409ecf4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x409ed10ull; f_42bd54c(c);
    TAIL_CALL(f_409ed10(c));
}
void f_409ed10(Cpu *c) {
    FN_ENTER(0x409ed10ull);
L_409ed10:;
    g_addi64(c, 0xe07ffu);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x247a0u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x409ed38ull; f_42c35cc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_409edd0; }
    g_addi64(c, 0x83e8u);
    c->x[2] = (uint32_t)(0xa0u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x8116u);
    hle_memset(c);
    c->x[2] = (uint32_t)(0u | 0x80u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    hle_memcpy(c);
    g_st64_u(c, 0x4bffu);
    g_ld32_u(c, 0x82a8u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_st8_u(c, 0x263e9u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x26be9u);
    g_ldst_s(c, 0x1dc13a9u);
    g_st8_u(c, 0x267e8u);
    g_st8_u(c, 0x26fe9u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 24) & 0xffu);
    g_st8_u(c, 0x273e9u);
    g_st8_u(c, 0x277e8u);
    g_ld8_u(c, 0x1288u);
    g_st8_u(c, 0x27be8u);
    g_ld32_u(c, 0x288u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0xa3e8u);
    c->x[30] = 0x409edb8ull; f_42c959c(c);
    g_ldp64_d(c, 0x357fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_addi64(c, 0xe03ffu);
    return;
L_409edd0:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x409edf0ull; f_42c0c6c(c);
    TAIL_CALL(f_409edf0(c));
}
void f_409edf0(Cpu *c) {
    FN_ENTER(0x409edf0ull);
L_409edf0:;
    g_addi64(c, 0xe07ffu);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x247a0u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x409ee18ull; f_42c35cc(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_409eeac; }
    g_addi64(c, 0x83e8u);
    c->x[2] = (uint32_t)(0xa0u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x8116u);
    hle_memset(c);
    c->x[2] = (uint32_t)(0u | 0x80u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    hle_memcpy(c);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x4be8u);
    g_ld32_u(c, 0x8288u);
    g_st8_u(c, 0x267e8u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_st8_u(c, 0x263e9u);
    g_ldst_s(c, 0x1dc13a9u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x83e1u);
    g_st8_u(c, 0x26beau);
    g_st8_u(c, 0x27beau);
    g_st32_u(c, 0xa3ffu);
    g_st8_u(c, 0x26fe9u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 24) & 0xffu);
    g_mov64(c, 0x260u);
    g_st8_u(c, 0x273e9u);
    g_st8_u(c, 0x277e8u);
    c->x[30] = 0x409ee94ull; f_42c959c(c);
    g_ldp64_d(c, 0x357fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_addi64(c, 0xe03ffu);
    return;
L_409eeac:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x409eeccull; f_42c0c6c(c);
    TAIL_CALL(f_409eecc(c));
}
void f_409eecc(Cpu *c) {
    FN_ENTER(0x409eeccull);
L_409eecc:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x147a0u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x409eef0ull; f_42c35cc(c);
    g_st32_u(c, 0x3e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_409ef80; }
    g_addi64(c, 0x3e8u);
    c->x[2] = (uint32_t)(0xa0u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x8115u);
    hle_memset(c);
    c->x[2] = (uint32_t)(0u | 0x80u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    hle_memcpy(c);
    g_st64_u(c, 0x47ffu);
    g_ld32_u(c, 0x8288u);
    g_ldst_s(c, 0x1ec13a9u);
    g_st8_u(c, 0x24bffu);
    g_st8_u(c, 0x24fe9u);
    g_st32_u(c, 0x9bffu);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_st8_u(c, 0x247e8u);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 24) & 0xffu);
    g_st8_u(c, 0x257e8u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    g_st8_u(c, 0x243eau);
    g_st8_u(c, 0x253ebu);
    g_st8_u(c, 0x25be8u);
    c->x[30] = 0x409ef68ull; f_42c959c(c);
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x53f5u);
    g_ldp64_d(c, 0x2d7e74u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0xd03ffu);
    return;
L_409ef80:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x409efa0ull; f_42c0c6c(c);
    TAIL_CALL(f_409efa0(c));
}
void f_409efa0(Cpu *c) {
    FN_ENTER(0x409efa0ull);
L_409efa0:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_addi64(c, 0x47a0u);
    c->x[30] = 0x409efb4ull; f_42c35cc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_409efc0; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_409efe8;
L_409efc0:;
    g_ldst_s(c, 0x1fc13a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_409eff8; }
    c->x[2] = (uint32_t)(0xa0u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x83e0u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x409efe8ull; f_42c5f8c(c);
L_409efe8:;
    g_ldp64_d(c, 0x2d7fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0xc03ffu);
    return;
L_409eff8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x409f010ull; f_42c293c(c);
    TAIL_CALL(f_409f010(c));
}
void f_409f010(Cpu *c) {
    FN_ENTER(0x409f010ull);
L_409f010:;
    g_addi64(c, 0xc07ffu);
    g_st64_u(c, 0x53f3u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_mov64(c, 0x13u);
    c->x[2] = (uint32_t)(0xa0u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0x3e8u);
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x3e0u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x409f054ull; f_42c5f8c(c);
    g_ldp64_d(c, 0x2d7fddu);
    g_ld64_u(c, 0x53f3u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_409f068(Cpu *c) {
    FN_ENTER(0x409f068ull);
L_409f068:;
    g_addi64(c, 0xc07ffu);
    g_st64_u(c, 0x53f3u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_mov64(c, 0x13u);
    c->x[2] = (uint32_t)(0xa0u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0x3e8u);
    g_ld64_u(c, 0x668u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x3e0u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x409f0acull; f_42c5f8c(c);
    g_ldp64_d(c, 0x2d7fddu);
    g_ld64_u(c, 0x53f3u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_409f0c0(Cpu *c) {
    FN_ENTER(0x409f0c0ull);
L_409f0c0:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    c->x[2] = (uint32_t)(0xa0u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0x5u);
    g_addi64(c, 0x3e0u);
    g_st32_u(c, 0x3e8u);
    c->x[30] = 0x409f0ecull; f_42c5f8c(c);
    g_ldp64_d(c, 0x297fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_409f0fc(Cpu *c) {
    FN_ENTER(0x409f0fcull);
L_409f0fc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x8u);
    c->x[3] = (uint32_t)(0u | 0x18u);
    g_mov64(c, 0x20u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x102u);
    c->x[30] = 0x409f11cull; f_42be34c(c);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_409f130(Cpu *c) {
    FN_ENTER(0x409f130ull);
L_409f130:;
    g_ld64_r(c, 8, 0x46bdbd0u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x503ffu);
    g_stp64_d(c, 0x103e8u);
    return;
}
void f_409f148(Cpu *c) {
    FN_ENTER(0x409f148ull);
L_409f148:;
    g_ld64_r(c, 8, 0x46bdbd0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0x428u);
    g_st64_u(c, 0x808u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x408u);
    g_st64_u(c, 0xc02u);
    return;
}
void f_409f170(Cpu *c) {
    FN_ENTER(0x409f170ull);
L_409f170:;
    g_ld64_r(c, 8, 0x46bdbd0u);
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
void f_409f1a4(Cpu *c) {
    FN_ENTER(0x409f1a4ull);
L_409f1a4:;
    g_ld64_r(c, 8, 0x46bdbd0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_409f1c8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_409f1c8:;
    return;
}
void f_409f1cc(Cpu *c) {
    FN_ENTER(0x409f1ccull);
L_409f1cc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46bd000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x5e908u);
    g_ld64_u(c, 0xe60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_409f200; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x409f200u);
L_409f200:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_409f210(Cpu *c) {
    FN_ENTER(0x409f210ull);
L_409f210:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0x13f3u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_u(c, 0x828u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x428u);
    g_st64_u(c, 0x3e8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xc28u);
    g_stp64_d(c, 0x507ffu);
    g_st64_u(c, 0x43fu);
    g_ld64_u(c, 0xa69u);
    g_st64_u(c, 0xfe9u);
    g_ld64_u(c, 0x669u);
    g_st64_u(c, 0xbe9u);
    g_ld64_u(c, 0x7e9u);
    g_st64_u(c, 0xa69u);
    g_ld64_u(c, 0x3e9u);
    g_st64_u(c, 0x669u);
    g_ld64_u(c, 0xfe9u);
    g_st64_u(c, 0x7e9u);
    g_ld64_u(c, 0xbe9u);
    g_st64_u(c, 0x3e9u);
    g_ld64_u(c, 0xe60u);
    g_st64_u(c, 0xe68u);
    if (c->x[0] == 0) { goto L_409f288; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x409f288u);
L_409f288:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_409f29c(Cpu *c) {
    FN_ENTER(0x409f29cull);
L_409f29c:;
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
void f_409f2e4(Cpu *c) {
    FN_ENTER(0x409f2e4ull);
L_409f2e4:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0xe80u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x409f304ull; f_42be98c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_409f398; }
    g_ldst_s(c, 0x1e80fbfu);
    g_ld64_u(c, 0xe80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x187a9u);
    g_addi64(c, 0x83e1u);
    g_st64_u(c, 0x7e9u);
    rt_blr(c, 8, 0x409f328u);
    if ((uint32_t)c->x[0] == 0) { goto L_409f334; }
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_409f36c;
L_409f334:;
    g_ldst_s(c, 0x1e81fa8u);
    c->x[20] = (uint32_t)(0x20000u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0x5c7cu);
    if (c->x[8] == 0) { goto L_409f370; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x101u);
    g_ldst_s(c, 0x1e80fbfu);
    c->x[30] = 0x409f354ull; f_42cce5c(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x409f360ull; f_42c008c(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x409f368ull; f_42bea0c(c);
    c->x[20] = (uint64_t)(0ull | 0ull);
L_409f36c:;
    g_ldst_s(c, 0x1e81fa8u);
L_409f370:;
    if (c->x[8] == 0) { goto L_409f384; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x529u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x409f384u);
L_409f384:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
L_409f398:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x409f3b0ull; f_42c293c(c);
    TAIL_CALL(f_409f3b0(c));
}
void f_409f3b0(Cpu *c) {
    FN_ENTER(0x409f3b0ull);
L_409f3b0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0xea0u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x409f3d4ull; f_42be98c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_409f404; }
    g_ld64_u(c, 0xea0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x409f3f0u);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_409f404:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x409f41cull; f_42c293c(c);
    TAIL_CALL(f_409f41c(c));
}
void f_409f41c(Cpu *c) {
    FN_ENTER(0x409f41cull);
L_409f41c:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0xea0u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x409f444ull; f_42be98c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_409f478; }
    g_ld64_u(c, 0xea0u);
    g_stp64_d(c, 0x17e74u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x3e1u);
    rt_blr(c, 8, 0x409f460u);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x403ffu);
    return;
L_409f478:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x409f490ull; f_42c293c(c);
    TAIL_CALL(f_409f490(c));
}
void f_409f490(Cpu *c) {
    FN_ENTER(0x409f490ull);
L_409f490:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0xec0u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x409f4bcull; f_42be98c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_409f55c; }
    g_st64_u(c, 0x13ffu);
    g_ld64_u(c, 0xec0u);
    g_addi64(c, 0x203e9u);
    g_stp64_d(c, 0x17e95u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    g_addi64(c, 0x283e1u);
    g_addi64(c, 0x3e2u);
    g_st64_u(c, 0x17e9u);
    rt_blr(c, 8, 0x409f4e8u);
    if ((uint32_t)c->x[0] == 0) { goto L_409f4f4; }
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_409f52c;
L_409f4f4:;
    g_ld64_u(c, 0x13e8u);
    c->x[20] = (uint32_t)(0x20000u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0x5c7cu);
    if (c->x[8] == 0) { goto L_409f530; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x101u);
    g_st64_u(c, 0x13ffu);
    c->x[30] = 0x409f514ull; f_42cce5c(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x409f520ull; f_42c008c(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x409f528ull; f_42bea0c(c);
    c->x[20] = (uint64_t)(0ull | 0ull);
L_409f52c:;
    g_ld64_u(c, 0x13e8u);
L_409f530:;
    if (c->x[8] == 0) { goto L_409f544; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x529u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x409f544u);
L_409f544:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
L_409f55c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x409f574ull; f_42c293c(c);
    TAIL_CALL(f_409f574(c));
}
void f_409f574(Cpu *c) {
    FN_ENTER(0x409f574ull);
L_409f574:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0xe80u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x409f594ull; f_42be98c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_409f5dc; }
    g_ld64_u(c, 0xe80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    g_addi64(c, 0x3e1u);
    rt_blr(c, 8, 0x409f5acu);
    if ((uint32_t)c->x[0] == 0) { goto L_409f5b8; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_409f5cc;
L_409f5b8:;
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x668u);
    g_ld64_u(c, 0x3e8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x268u);
L_409f5cc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_409f5dc:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x409f5f4ull; f_42c293c(c);
    TAIL_CALL(f_409f5f4(c));
}
void f_409f5f4(Cpu *c) {
    FN_ENTER(0x409f5f4ull);
L_409f5f4:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_addi64(c, 0x187a0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x409f610ull; f_42c696c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_409f674; }
    g_ldst_s(c, 0x1e81fa0u);
    c->x[30] = 0x409f61cull; f_42c0d0c(c);
    g_addsub_is(c, 0x10ec1fu);
    if (COND_LS(c)) { goto L_409f694; }
    g_ldst_s(c, 0x1e81fa0u);
    c->x[3] = (uint32_t)(0x88u);
    g_addi64(c, 0x103e2u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x409f638ull; f_42be34c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_409f6ac; }
    g_ld64_u(c, 0xbe8u);
    c->x[9] = (uint32_t)(0xc7940000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x97cau);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_409f694; }
    c->x[8] = (uint64_t)(c->x[8] & 0xff00000000ull);
    c->x[9] = (uint64_t)(0ull | 0x100000000ull);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_409f694; }
    g_ldst_s(c, 0x1e81fa0u);
    g_ldp64_d(c, 0x77e93u);
    c->x[30] = 0x409f670ull; f_42c22cc(c);
    goto L_409f67c;
L_409f674:;
    c->x[19] = (uint64_t)(0ull | 0ull);
    c->x[20] = (uint64_t)(0ull | 0ull);
L_409f67c:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_addi64(c, 0xc03ffu);
    return;
L_409f694:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x409f6acull; f_42c293c(c);
L_409f6ac:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x409f6ccull; f_42c0c6c(c);
    TAIL_CALL(f_409f6cc(c));
}
void f_409f6cc(Cpu *c) {
    FN_ENTER(0x409f6ccull);
L_409f6cc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x409f6d8ull; f_42cbf4c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[30] = 0x409f6e0ull; f_42caa7c(c);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    c->x[8] = (uint32_t)(0x767cu);
    g_csel(c, 0x8a3e0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_409f6f4(Cpu *c) {
    FN_ENTER(0x409f6f4ull);
L_409f6f4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x8u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x101u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x409f718ull; f_409f728(c);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x303ffu);
    return;
}
void f_409f728(Cpu *c) {
    FN_ENTER(0x409f728ull);
L_409f728:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x1bf7u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x287a0u);
    c->x[1] = (uint32_t)(0u | 0x10u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x74u);
    c->x[30] = 0x409f760ull; f_42c73ac(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_409f7fc; }
    g_addi64(c, 0x183e0u);
    c->x[1] = (uint32_t)(0u | 0x10000u);
    c->x[30] = 0x409f774ull; f_42c0c2c(c);
    g_ldst_s(c, 0x1d81fa1u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x409f780ull; f_42bc88c(c);
    g_ldst_s(c, 0x1d81fa0u);
    c->x[2] = (uint32_t)(0xa0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x409f790ull; f_42c55ec(c);
    if (c->x[21] == 0) { goto L_409f7bc; }
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x409f7a8ull; f_42bd34c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_409f818; }
    g_ldst_s(c, 0x1d81fa0u);
    g_ld64_u(c, 0xbe1u);
    c->x[30] = 0x409f7bcull; f_42ce4ac(c);
L_409f7bc:;
    g_ldst_s(c, 0x1d81fa0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x409f7c8ull; f_42bc68c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_409f7d4; }
    c->x[23] = (uint32_t)(0x27cu);
    goto L_409f7ec;
L_409f7d4:;
    g_ldst_s(c, 0x1d81fa0u);
    c->x[2] = (uint32_t)(0u | 0x18u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x409f7e8ull; f_42cd45c(c);
    g_ld32_u(c, 0x277u);
L_409f7ec:;
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x409f7f4ull; f_42c1dcc(c);
    g_ldst_s(c, 0x1d81fa0u);
    c->x[30] = 0x409f7fcull; f_42c8ebc(c);
L_409f7fc:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ld64_u(c, 0x1bf7u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
L_409f818:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x409f838ull; f_42c0c6c(c);
    TAIL_CALL(f_409f838(c));
}
void f_409f838(Cpu *c) {
    FN_ENTER(0x409f838ull);
L_409f838:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x48u);
    g_mov64(c, 0x29u);
    g_mov64(c, 0xau);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x141u);
    g_mov64(c, 0x122u);
    g_mov64(c, 0x103u);
    c->x[30] = 0x409f864ull; f_409f728(c);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addi64(c, 0x303ffu);
    return;
}
void f_409f874(Cpu *c) {
    FN_ENTER(0x409f874ull);
L_409f874:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_ld8_u(c, 0x24688u);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[8] == 0) { goto L_409f8dc; }
    g_ld64_u(c, 0x688u);
    if (c->x[8] != 0) { goto L_409f924; }
    g_ld64_u(c, 0xa88u);
    if (c->x[8] != 0) { goto L_409f924; }
    g_ld8_u(c, 0x25688u);
    if ((uint32_t)c->x[8] != 0) { goto L_409f924; }
    g_ld8_u(c, 0x24281u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x409f8b8ull; f_42cd5cc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_409f910; }
    g_ld64_u(c, 0x7e8u);
    if (c->x[8] != 0) { goto L_409f8cc; }
    g_ld64_u(c, 0xbe8u);
    if (c->x[8] == 0) { goto L_409f8dc; }
L_409f8cc:;
    g_ld64_u(c, 0xbe8u);
    g_st64_u(c, 0x668u);
    g_ld64_u(c, 0x7e8u);
    goto L_409f908;
L_409f8dc:;
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x409f8f0ull; f_409f728(c);
    if ((uint32_t)c->x[0] == 0) { goto L_409f8fc; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_409f910;
L_409f8fc:;
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0x668u);
    g_ld64_u(c, 0xbe8u);
L_409f908:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x268u);
L_409f910:;
    g_ldp64_d(c, 0xd7fddu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
L_409f924:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x409f93cull; f_42c293c(c);
    TAIL_CALL(f_409f93c(c));
}
void f_409f93c(Cpu *c) {
    FN_ENTER(0x409f93cull);
L_409f93c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x54fffu);
    g_stp64_d(c, 0x14fffu);
    g_ld64_r(c, 9, 0x46be828u);
    g_addi64(c, 0x98268u);
    g_addi64(c, 0x10129u);
    g_addi64(c, 0x38260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x1269u);
    g_st64_u(c, 0x1a68u);
    c->x[30] = 0x409f97cull; f_42c212c(c);
    g_addi64(c, 0x58260u);
    c->x[30] = 0x409f984ull; f_42cc91c(c);
    g_ld64_u(c, 0x1a68u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x78260u);
    g_stp64_d(c, 0x194d1fu);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x1a68u);
    g_addi64(c, 0x20109u);
    g_st64_u(c, 0xd09u);
    g_ld64_u(c, 0x1a68u);
    g_addi64(c, 0x30109u);
    g_st64_u(c, 0x1509u);
    g_ld64_u(c, 0x1a68u);
    g_addi64(c, 0x40109u);
    g_st64_u(c, 0x1d09u);
    g_ld64_u(c, 0x1a68u);
    g_addi64(c, 0x50109u);
    g_st64_u(c, 0x2509u);
    g_ld64_u(c, 0x1a68u);
    g_addi64(c, 0x60109u);
    g_st64_u(c, 0x2d09u);
    g_ld64_u(c, 0x1a68u);
    g_addi64(c, 0x70109u);
    g_st64_u(c, 0x3509u);
    g_ld64_u(c, 0x1a68u);
    g_addi64(c, 0x80109u);
    g_st64_u(c, 0x3d09u);
    g_ld64_u(c, 0x1a68u);
    g_addi64(c, 0x90109u);
    g_st64_u(c, 0x4509u);
    g_ld64_u(c, 0x1a68u);
    g_addi64(c, 0xa0109u);
    g_st64_u(c, 0x4d09u);
    g_ld64_u(c, 0x1a68u);
    g_addi64(c, 0xb0109u);
    g_st64_u(c, 0x5509u);
    g_ld64_u(c, 0x1a68u);
    g_addi64(c, 0xc0109u);
    g_st64_u(c, 0x5d09u);
    g_ld64_u(c, 0x1a68u);
    g_addi64(c, 0xd0109u);
    g_st64_u(c, 0x6509u);
    g_ld64_u(c, 0x1a68u);
    g_addi64(c, 0xe0109u);
    g_st64_u(c, 0x6d09u);
    g_ld64_u(c, 0x1a68u);
    g_addi64(c, 0xf0109u);
    g_st64_u(c, 0x7509u);
    g_ld64_u(c, 0x1a68u);
    g_st64_u(c, 0x7d1fu);
    c->x[8] = (uint32_t)(0u | 0x10u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3a68u);
    c->x[30] = 0x409fa5cull; f_42c212c(c);
    g_st32_u(c, 0x9a7fu);
    g_st32_u(c, 0xaa7fu);
    c->x[1] = (uint32_t)(0u | 0x800u);
    g_st32_u(c, 0xba7fu);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0xca7fu);
    g_st32_u(c, 0xda7fu);
    g_st32_u(c, 0xea7fu);
    g_st32_u(c, 0xfa7fu);
    g_st32_u(c, 0x10a7fu);
    g_st32_u(c, 0x11a7fu);
    g_st32_u(c, 0x12a7fu);
    g_st32_u(c, 0x13a7fu);
    g_st32_u(c, 0x14a7fu);
    g_st32_u(c, 0x15a7fu);
    g_st32_u(c, 0x16a7fu);
    g_st32_u(c, 0x17a7fu);
    g_st32_u(c, 0x18a7fu);
    g_ld64_r(c, 19, 0x46bdd50u);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x409fab4ull; f_42c701c(c);
    g_ldst_s(c, 0x84e60u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c212c(c));
}
void f_409fad0(Cpu *c) {
    FN_ENTER(0x409fad0ull);
L_409fad0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_409fb28; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x409faf8u);
    g_addi64(c, 0x78274u);
    g_mov64(c, 0x280u);
    g_addi64(c, 0x20275u);
    g_stp64_d(c, 0x54fffu);
    g_stp64_d(c, 0x14fffu);
    c->x[30] = 0x409fb10ull; f_42c54ec(c);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x409fb1cull; f_42bd4ac(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x409fb24ull; f_42bd2ec(c);
    goto L_409fb2c;
L_409fb28:;
    g_addi64(c, 0x78274u);
L_409fb2c:;
    g_ld64_r(c, 8, 0x46be828u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x20ce68u);
    c->x[30] = 0x409fb44ull; f_42c54ec(c);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x409fb50ull; f_42bd4ac(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x409fb58ull; f_42bd2ec(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x409fb60ull; f_42c4cbc(c);
    g_addi64(c, 0x38260u);
    c->x[30] = 0x409fb68ull; f_42c681c(c);
    g_addi64(c, 0x18260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42c4cbc(c));
}
void f_409fb7c(Cpu *c) {
    FN_ENTER(0x409fb7cull);
L_409fb7c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = 0x468f6f8ull;
    g_addi64(c, 0x8260u);
    c->x[30] = 0x409fb9cull; f_42c54ec(c);
    g_ld32_u(c, 0x668u);
    if ((uint32_t)c->x[8] == 0) { goto L_409fbc4; }
    g_addsub_is(c, 0x211fu);
    if (COND_NE(c)) { goto L_409fc1c; }
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x409fbc4ull; f_42c293c(c);
L_409fbc4:;
    c->x[20] = 0x46cc9a0ull;
    c->x[2] = 0x45699e9ull;
    g_addi64(c, 0x18280u);
    g_addi64(c, 0x20281u);
    c->x[30] = 0x409fbe0ull; f_42c2b0c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_409fc5c; }
    g_ld64_u(c, 0x1280u);
    g_st64_u(c, 0xe80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    rt_blr(c, 8, 0x409fbfcu);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3fffffu);
    g_addsub_is(c, 0x81fu);
    c->x[9] = (uint32_t)(0x2c7cu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[8], (uint32_t)c->x[9]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_409fc38; }
    c->x[30] = 0x409fc14ull; f_42c9cfc(c);
    g_ld32_u(c, 0x668u);
    g_stp64_d(c, 0x35020u);
L_409fc1c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x668u);
    g_addi64(c, 0x8260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    TAIL_CALL(f_42bd2ec(c));
L_409fc38:;
    g_st32_u(c, 0x3e0u);
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x3e4u);
L_409fc48:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x409fc5cull; f_42c0c6c(c);
L_409fc5c:;
    g_st32_u(c, 0xbe0u);
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    __asm__ volatile("" ::: "memory"); goto L_409fc48;
}
void f_409fc70(Cpu *c) {
    FN_ENTER(0x409fc70ull);
L_409fc70:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = 0x468f6f8ull;
    g_addi64(c, 0x8260u);
    c->x[30] = 0x409fc90ull; f_42c54ec(c);
    g_ld32_u(c, 0x668u);
    if ((uint32_t)c->x[8] == 0) { goto L_409fcb8; }
    g_addsub_is(c, 0x211fu);
    if (COND_NE(c)) { goto L_409fce4; }
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x409fcb8ull; f_42c293c(c);
L_409fcb8:;
    c->x[20] = 0x46cc9a0ull;
    c->x[2] = 0x456c2b7ull;
    g_addi64(c, 0x18280u);
    g_addi64(c, 0x28281u);
    c->x[30] = 0x409fcd4ull; f_42c71ac(c);
    if ((uint32_t)c->x[0] != 0) { goto L_409fd00; }
    g_ld64_u(c, 0x1688u);
    g_st64_u(c, 0xe88u);
    g_ld32_u(c, 0x668u);
L_409fce4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x668u);
    g_addi64(c, 0x8260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    TAIL_CALL(f_42bd2ec(c));
L_409fd00:;
    g_st32_u(c, 0xbe0u);
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x409fd24ull; f_42c0c6c(c);
    TAIL_CALL(f_409fd24(c));
}
void f_409fd24(Cpu *c) {
    FN_ENTER(0x409fd24ull);
L_409fd24:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = 0x468f6f8ull;
    g_addi64(c, 0x8260u);
    c->x[30] = 0x409fd44ull; f_42c54ec(c);
    g_ld32_u(c, 0x668u);
    if ((uint32_t)c->x[8] == 0) { goto L_409fd6c; }
    g_addsub_is(c, 0x211fu);
    if (COND_NE(c)) { goto L_409fd9c; }
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x409fd6cull; f_42c293c(c);
L_409fd6c:;
    c->x[20] = 0x46cc9a0ull;
    c->x[2] = 0x456d8d8ull;
    g_addi64(c, 0x18280u);
    g_addi64(c, 0x30281u);
    c->x[30] = 0x409fd88ull; f_42c284c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_409fdb8; }
    g_ld64_u(c, 0x1a88u);
    g_st64_u(c, 0x1688u);
    g_st64_u(c, 0xe88u);
    g_ld32_u(c, 0x668u);
L_409fd9c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x668u);
    g_addi64(c, 0x8260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    TAIL_CALL(f_42bd2ec(c));
L_409fdb8:;
    g_st32_u(c, 0xbe0u);
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x409fddcull; f_42c0c6c(c);
    TAIL_CALL(f_409fddc(c));
}
void f_409fddc(Cpu *c) {
    FN_ENTER(0x409fddcull);
L_409fddc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x468f6f8ull;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8280u);
    c->x[30] = 0x409fdfcull; f_42c54ec(c);
    g_ld32_u(c, 0x688u);
    if ((uint32_t)c->x[8] == 0) { goto L_409fe24; }
    g_addsub_is(c, 0x211fu);
    if (COND_NE(c)) { goto L_409fe40; }
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x409fe24ull; f_42c293c(c);
L_409fe24:;
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(0x46cc000ull);
    g_st64_u(c, 0x27fu);
    g_addi64(c, 0x9a0129u);
    g_stp64_d(c, 0xb2508u);
    g_st64_u(c, 0xd28u);
    g_ld32_u(c, 0x688u);
L_409fe40:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x688u);
    g_addi64(c, 0x8280u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_409fe58(Cpu *c) {
    FN_ENTER(0x409fe58ull);
L_409fe58:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = 0x468f6f8ull;
    g_addi64(c, 0x8280u);
    c->x[30] = 0x409fe78ull; f_42c54ec(c);
    g_ld32_u(c, 0x688u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_409fea0; }
    if ((uint32_t)c->x[8] != 0) { goto L_409fef0; }
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x409fea0ull; f_42c293c(c);
L_409fea0:;
    c->x[21] = 0x46cc9a0ull;
    g_ld64_u(c, 0xea0u);
    if (c->x[0] == 0) { goto L_409feec; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x409febcu);
    g_addi64(c, 0x902b3u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0xb57ffu);
    g_stp64_d(c, 0x757ffu);
    c->x[30] = 0x409fed0ull; f_42c54ec(c);
    g_addi64(c, 0x382a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x409fedcull; f_42bd4ac(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x409fee4ull; f_42bd2ec(c);
    g_ld32_u(c, 0x688u);
    goto L_409fef0;
L_409feec:;
    c->x[8] = (uint32_t)(0u | 0x1u);
L_409fef0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x688u);
    g_addi64(c, 0x8280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_409ff0c(Cpu *c) {
    FN_ENTER(0x409ff0cull);
L_409ff0c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[9] = 0x46cc9a0ull;
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0xd20u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x2d29u);
    c->x[2] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x409ff38u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_409ff44(Cpu *c) {
    FN_ENTER(0x409ff44ull);
L_409ff44:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = 0x46cc9a0ull;
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xd00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x47a1u);
    rt_blr(c, 8, 0x409ff70u);
    if ((uint32_t)c->x[0] == 0) { goto L_409ff7c; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_409ff88;
L_409ff7c:;
    g_ldst_s(c, 0x1fc1ba8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x268u);
L_409ff88:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_409ff94(Cpu *c) {
    FN_ENTER(0x409ff94ull);
L_409ff94:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[10] = 0x46cc9a0ull;
    g_mov64(c, 0x9u);
    g_ld64_u(c, 0xd40u);
    g_ld64_u(c, 0xau);
    g_ld64_u(c, 0x154au);
    g_mov64(c, 0x28u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x102u);
    rt_blr(c, 10, 0x409ffc4u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_409ffd0(Cpu *c) {
    FN_ENTER(0x409ffd0ull);
L_409ffd0:;
    g_addi64(c, 0xc07ffu);
    g_st64_u(c, 0x4bf5u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    c->x[8] = 0x46cc9a0ull;
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xd00u);
    g_addi64(c, 0x3e8u);
    g_ldst_s(c, 0x1d00fa8u);
    c->x[8] = (uint32_t)(0u | 0x8u);
    g_ldst_s(c, 0x1d80fa8u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x34u);
    g_addi64(c, 0x307a1u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    rt_blr(c, 8, 0x40a001cu);
    if ((uint32_t)c->x[0] == 0) { goto L_40a0028; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40a01ac;
L_40a0028:;
    g_ld64_u(c, 0x3e8u);
    g_ldst_s(c, 0x1d80fbfu);
    g_ldst_s(c, 0x1d00fbfu);
    if (c->x[8] != 0) { goto L_40a0040; }
    g_ld64_u(c, 0x7e8u);
    if (c->x[8] == 0) { goto L_40a00ec; }
L_40a0040:;
    g_ld64_u(c, 0xbe8u);
    if (c->x[8] != 0) { goto L_40a0050; }
    g_ld64_u(c, 0xfe8u);
    if (c->x[8] == 0) { goto L_40a00b8; }
L_40a0050:;
    g_ld64_u(c, 0x13e8u);
    if (c->x[8] != 0) { goto L_40a0060; }
    g_ld64_u(c, 0x17e8u);
    if (c->x[8] == 0) { goto L_40a00c0; }
L_40a0060:;
    g_ld64_u(c, 0x1be8u);
    if (c->x[8] != 0) { goto L_40a0070; }
    g_ld64_u(c, 0x1fe8u);
    if (c->x[8] == 0) { goto L_40a00c8; }
L_40a0070:;
    g_ld64_u(c, 0x23e8u);
    if (c->x[8] != 0) { goto L_40a0080; }
    g_ld64_u(c, 0x27e8u);
    if (c->x[8] == 0) { goto L_40a00d0; }
L_40a0080:;
    g_ld64_u(c, 0x2be8u);
    if (c->x[8] != 0) { goto L_40a0090; }
    g_ld64_u(c, 0x2fe8u);
    if (c->x[8] == 0) { goto L_40a00d8; }
L_40a0090:;
    g_ld64_u(c, 0x33e8u);
    if (c->x[8] != 0) { goto L_40a00a0; }
    g_ld64_u(c, 0x37e8u);
    if (c->x[8] == 0) { goto L_40a00e0; }
L_40a00a0:;
    g_ld64_u(c, 0x3be8u);
    if (c->x[8] != 0) { goto L_40a00b0; }
    g_ld64_u(c, 0x3fe8u);
    if (c->x[8] == 0) { goto L_40a00e8; }
L_40a00b0:;
    c->x[8] = (uint32_t)(0u | 0x8u);
    goto L_40a00ec;
L_40a00b8:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_40a00ec;
L_40a00c0:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    goto L_40a00ec;
L_40a00c8:;
    c->x[8] = (uint32_t)(0u | 0x3u);
    goto L_40a00ec;
L_40a00d0:;
    c->x[8] = (uint32_t)(0u | 0x4u);
    goto L_40a00ec;
L_40a00d8:;
    c->x[8] = (uint32_t)(0x5u);
    goto L_40a00ec;
L_40a00e0:;
    c->x[8] = (uint32_t)(0u | 0x6u);
    goto L_40a00ec;
L_40a00e8:;
    c->x[8] = (uint32_t)(0u | 0x7u);
L_40a00ec:;
    g_addsub_is(c, 0x2abfu);
    if (COND_LT(c)) { goto L_40a01a4; }
    g_addsub_rs(c, 0x1551fu);
    g_csel(c, 0x5d509u);
    g_addsub_is(c, 0x2abfu);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    c->x[10] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    if (COND_NE(c)) { goto L_40a0114; }
    c->x[11] = (uint64_t)(0ull | 0ull);
    goto L_40a0174;
L_40a0114:;
    c->x[11] = (uint64_t)(0ull | 0ull);
    c->x[12] = (uint32_t)((uint32_t)c->x[21] - (uint32_t)c->x[10]);
    g_addi64(c, 0x3edu);
    g_addi64(c, 0x307aeu);
    g_mov64(c, 0x28fu);
L_40a0128:;
    g_addsub_rs(c, 0x1a57fu);
    g_addi64(c, 0x1170u);
    g_addi64(c, 0x216bu);
    g_csel(c, 0xdb9b1u);
    g_addsub_rs(c, 0x1a61fu);
    g_ld64_u(c, 0x630u);
    g_st64_u(c, 0x5f0u);
    g_ld64_u(c, 0x231u);
    g_addi64(c, 0x101b0u);
    g_csel(c, 0xdba10u);
    g_addi64(c, 0x201adu);
    g_addsub_rs(c, 0x12d9fu);
    g_st64_u(c, 0x1f1u);
    g_ld64_u(c, 0x611u);
    g_st64_u(c, 0xdf1u);
    g_ld64_u(c, 0x210u);
    g_st64_u(c, 0x9f0u);
    g_addi64(c, 0x201efu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_40a0128; }
L_40a0174:;
    if ((uint32_t)c->x[10] == 0) { goto L_40a01a4; }
    c->x[10] = (uint64_t)(ROR64(c->x[11], 60) & 0xfffffffffffffff0ull);
    g_addi64(c, 0x3edu);
    c->x[12] = (uint64_t)(c->x[20] + c->x[10]);
    c->x[10] = (uint64_t)(c->x[13] + c->x[10]);
    g_addsub_rs(c, 0x1a57fu);
    g_addi64(c, 0x307a9u);
    g_csel(c, 0xda549u);
    g_ld64_u(c, 0x52au);
    g_st64_u(c, 0x58au);
    g_ld64_u(c, 0x129u);
    g_st64_u(c, 0x189u);
L_40a01a4:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x268u);
L_40a01ac:;
    g_ldp64_d(c, 0x2d7fddu);
    g_ld64_u(c, 0x4bf5u);
    g_ldp64_d(c, 0x297e74u);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_40a01c0(Cpu *c) {
    FN_ENTER(0x40a01c0ull);
L_40a01c0:;
    g_addi64(c, 0xc07ffu);
    g_st64_u(c, 0x4bf5u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    c->x[8] = 0x46cc9a0ull;
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xd00u);
    g_addi64(c, 0x3e8u);
    g_ldst_s(c, 0x1d00fa8u);
    c->x[8] = (uint32_t)(0u | 0x8u);
    g_ldst_s(c, 0x1d80fa8u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x34u);
    g_addi64(c, 0x307a1u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    rt_blr(c, 8, 0x40a020cu);
    if ((uint32_t)c->x[0] == 0) { goto L_40a0218; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40a039c;
L_40a0218:;
    g_ld64_u(c, 0x3e8u);
    g_ldst_s(c, 0x1d80fbfu);
    g_ldst_s(c, 0x1d00fbfu);
    if (c->x[8] != 0) { goto L_40a0230; }
    g_ld64_u(c, 0x7e8u);
    if (c->x[8] == 0) { goto L_40a02dc; }
L_40a0230:;
    g_ld64_u(c, 0xbe8u);
    if (c->x[8] != 0) { goto L_40a0240; }
    g_ld64_u(c, 0xfe8u);
    if (c->x[8] == 0) { goto L_40a02a8; }
L_40a0240:;
    g_ld64_u(c, 0x13e8u);
    if (c->x[8] != 0) { goto L_40a0250; }
    g_ld64_u(c, 0x17e8u);
    if (c->x[8] == 0) { goto L_40a02b0; }
L_40a0250:;
    g_ld64_u(c, 0x1be8u);
    if (c->x[8] != 0) { goto L_40a0260; }
    g_ld64_u(c, 0x1fe8u);
    if (c->x[8] == 0) { goto L_40a02b8; }
L_40a0260:;
    g_ld64_u(c, 0x23e8u);
    if (c->x[8] != 0) { goto L_40a0270; }
    g_ld64_u(c, 0x27e8u);
    if (c->x[8] == 0) { goto L_40a02c0; }
L_40a0270:;
    g_ld64_u(c, 0x2be8u);
    if (c->x[8] != 0) { goto L_40a0280; }
    g_ld64_u(c, 0x2fe8u);
    if (c->x[8] == 0) { goto L_40a02c8; }
L_40a0280:;
    g_ld64_u(c, 0x33e8u);
    if (c->x[8] != 0) { goto L_40a0290; }
    g_ld64_u(c, 0x37e8u);
    if (c->x[8] == 0) { goto L_40a02d0; }
L_40a0290:;
    g_ld64_u(c, 0x3be8u);
    if (c->x[8] != 0) { goto L_40a02a0; }
    g_ld64_u(c, 0x3fe8u);
    if (c->x[8] == 0) { goto L_40a02d8; }
L_40a02a0:;
    c->x[8] = (uint32_t)(0u | 0x8u);
    goto L_40a02dc;
L_40a02a8:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_40a02dc;
L_40a02b0:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    goto L_40a02dc;
L_40a02b8:;
    c->x[8] = (uint32_t)(0u | 0x3u);
    goto L_40a02dc;
L_40a02c0:;
    c->x[8] = (uint32_t)(0u | 0x4u);
    goto L_40a02dc;
L_40a02c8:;
    c->x[8] = (uint32_t)(0x5u);
    goto L_40a02dc;
L_40a02d0:;
    c->x[8] = (uint32_t)(0u | 0x6u);
    goto L_40a02dc;
L_40a02d8:;
    c->x[8] = (uint32_t)(0u | 0x7u);
L_40a02dc:;
    g_addsub_is(c, 0x2abfu);
    if (COND_LT(c)) { goto L_40a0394; }
    g_addsub_rs(c, 0x1551fu);
    g_csel(c, 0x5d509u);
    g_addsub_is(c, 0x2abfu);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    c->x[10] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    if (COND_NE(c)) { goto L_40a0304; }
    c->x[11] = (uint64_t)(0ull | 0ull);
    goto L_40a0364;
L_40a0304:;
    c->x[11] = (uint64_t)(0ull | 0ull);
    c->x[12] = (uint32_t)((uint32_t)c->x[21] - (uint32_t)c->x[10]);
    g_addi64(c, 0x3edu);
    g_addi64(c, 0x307aeu);
    g_mov64(c, 0x28fu);
L_40a0318:;
    g_addsub_rs(c, 0x1a57fu);
    g_addi64(c, 0x1170u);
    g_addi64(c, 0x216bu);
    g_csel(c, 0xdb9b1u);
    g_addsub_rs(c, 0x1a61fu);
    g_ld64_u(c, 0x630u);
    g_st64_u(c, 0x5f0u);
    g_ld64_u(c, 0x231u);
    g_addi64(c, 0x101b0u);
    g_csel(c, 0xdba10u);
    g_addi64(c, 0x201adu);
    g_addsub_rs(c, 0x12d9fu);
    g_st64_u(c, 0x1f1u);
    g_ld64_u(c, 0x611u);
    g_st64_u(c, 0xdf1u);
    g_ld64_u(c, 0x210u);
    g_st64_u(c, 0x9f0u);
    g_addi64(c, 0x201efu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_40a0318; }
L_40a0364:;
    if ((uint32_t)c->x[10] == 0) { goto L_40a0394; }
    c->x[10] = (uint64_t)(ROR64(c->x[11], 60) & 0xfffffffffffffff0ull);
    g_addi64(c, 0x3edu);
    c->x[12] = (uint64_t)(c->x[20] + c->x[10]);
    c->x[10] = (uint64_t)(c->x[13] + c->x[10]);
    g_addsub_rs(c, 0x1a57fu);
    g_addi64(c, 0x307a9u);
    g_csel(c, 0xda549u);
    g_ld64_u(c, 0x52au);
    g_st64_u(c, 0x58au);
    g_ld64_u(c, 0x129u);
    g_st64_u(c, 0x189u);
L_40a0394:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x268u);
L_40a039c:;
    g_ldp64_d(c, 0x2d7fddu);
    g_ld64_u(c, 0x4bf5u);
    g_ldp64_d(c, 0x297e74u);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_40a03b0(Cpu *c) {
    FN_ENTER(0x40a03b0ull);
L_40a03b0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[9] = 0x46cc9a0ull;
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0xd20u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x2129u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x40a03d8u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a03e4(Cpu *c) {
    FN_ENTER(0x40a03e4ull);
L_40a03e4:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[9] = 0x46cc9a0ull;
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xd20u);
    g_ldst_s(c, 0x1e80fbfu);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x2529u);
    g_mov64(c, 0x28u);
    g_addi64(c, 0x187aau);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x102u);
    g_st64_u(c, 0x3eau);
    rt_blr(c, 9, 0x40a0428u);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[20] != 0) { goto L_40a046c; }
    g_ldst_s(c, 0x1e81fa0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x3f4u);
    rt_blr(c, 8, 0x40a0448u);
    if ((uint32_t)c->x[0] == 0) { goto L_40a0454; }
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40a046c;
L_40a0454:;
    g_addi64(c, 0x18281u);
    c->x[2] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40a0464ull; f_42c6c2c(c);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0x827fu);
L_40a046c:;
    g_ldst_s(c, 0x1e81fa0u);
    if (c->x[0] == 0) { goto L_40a0480; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a0480u);
L_40a0480:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_40a0494(Cpu *c) {
    FN_ENTER(0x40a0494ull);
L_40a0494:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[8] = 0x46cc9a0ull;
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xd00u);
    g_st64_u(c, 0xfffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    g_addi64(c, 0x183e9u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x62u);
    g_st64_u(c, 0x3e9u);
    rt_blr(c, 8, 0x40a04e0u);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[20] != 0) { goto L_40a053c; }
    g_ld64_u(c, 0xfe0u);
    if (c->x[22] == 0) { goto L_40a0514; }
    g_stp64_d(c, 0x17eb6u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    g_addi64(c, 0x143e1u);
    g_addi64(c, 0x3e2u);
    rt_blr(c, 8, 0x40a0508u);
    if ((uint32_t)c->x[0] == 0) { goto L_40a0530; }
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40a053c;
L_40a0514:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x143e1u);
    rt_blr(c, 8, 0x40a0524u);
    if ((uint32_t)c->x[0] == 0) { goto L_40a0530; }
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40a053c;
L_40a0530:;
    g_ld32_u(c, 0x17e8u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x268u);
L_40a053c:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40a0550; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a0550u);
L_40a0550:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40a0568(Cpu *c) {
    FN_ENTER(0x40a0568ull);
L_40a0568:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[9] = 0x46cc9a0ull;
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0xd20u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x2929u);
    g_mov64(c, 0x101u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    rt_blr(c, 9, 0x40a0594u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a05a8(Cpu *c) {
    FN_ENTER(0x40a05a8ull);
L_40a05a8:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x37ebfu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[8] = 0x46cc9a0ull;
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x1100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3508u);
    g_mov64(c, 0x35u);
    g_addi64(c, 0x83e9u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x2a2u);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x40a05ecu);
    if ((uint32_t)c->x[0] == 0) { goto L_40a060c; }
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_40a0624; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a0608u);
    goto L_40a0624;
L_40a060c:;
    g_ldp64_d(c, 0x15528u);
    g_ld64_u(c, 0x7eau);
    c->x[19] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x7ffu);
    g_st64_u(c, 0xa8au);
    g_stp64_d(c, 0x15128u);
L_40a0624:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40a063c(Cpu *c) {
    FN_ENTER(0x40a063cull);
L_40a063c:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[21] = 0x46cc9a0ull;
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x35528u);
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    if (c->x[8] == 0) { goto L_40a06dc; }
    g_ld64_u(c, 0x12a0u);
    g_st64_u(c, 0x7ffu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3508u);
    g_addi64(c, 0x83e9u);
    g_addi64(c, 0x82a2u);
    g_addi64(c, 0x183e1u);
    g_st64_u(c, 0xfe9u);
    rt_blr(c, 8, 0x40a068cu);
    if ((uint32_t)c->x[0] == 0) { goto L_40a06ac; }
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_40a06c4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a06a8u);
    goto L_40a06c4;
L_40a06ac:;
    g_ld64_u(c, 0x7e8u);
    g_ldp64_d(c, 0x35549u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x7ffu);
    g_st64_u(c, 0xa68u);
    g_stp64_d(c, 0x14d49u);
L_40a06c4:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
L_40a06dc:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40a06f4ull; f_42c293c(c);
    TAIL_CALL(f_40a06f4(c));
}
void f_40a06f4(Cpu *c) {
    FN_ENTER(0x40a06f4ull);
L_40a06f4:;
    g_ld64_u(c, 0x800u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
}
void f_40a0704(Cpu *c) {
    FN_ENTER(0x40a0704ull);
L_40a0704:;
    g_ldp64_d(c, 0x10528u);
    g_stp64_d(c, 0x10128u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_40a0714(Cpu *c) {
    FN_ENTER(0x40a0714ull);
L_40a0714:;
    g_addi64(c, 0x1407ffu);
    g_st64_u(c, 0x83fcu);
    g_stp64_d(c, 0x457eb6u);
    g_stp64_d(c, 0x497e74u);
    g_stp64_d(c, 0x4d7fddu);
    g_addi64(c, 0x1303fdu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x40a073cull; f_42be1bc(c);
    g_mov64(c, 0x15u);
    if ((uint32_t)c->x[21] != 0) { goto L_40a0870; }
    g_addi64(c, 0x707a0u);
    c->x[3] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x40a0758ull; f_42cd73c(c);
    g_st32_u(c, 0x13e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40a088c; }
    c->x[8] = 0x46cc9a0ull;
    g_ld64_u(c, 0x1115u);
    g_addi64(c, 0x707a0u);
    g_ldst_s(c, 0x1d80fbfu);
    c->x[30] = 0x40a0778ull; f_42cdf2c(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x1800ba0u);
    g_addi64(c, 0x287a9u);
    g_ldst_s(c, 0x18403a8u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x4508u);
    g_addi64(c, 0x103e1u);
    g_addi64(c, 0x807a2u);
    g_mov64(c, 0x2a0u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_st64_u(c, 0xbe9u);
    rt_blr(c, 8, 0x40a07a8u);
    g_ldst_s(c, 0x18413a8u);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[8] == 0) { goto L_40a07bc; }
    g_ldst_s(c, 0x1801ba0u);
    c->x[30] = 0x40a07bcull; f_42cae8c(c);
L_40a07bc:;
    if ((uint32_t)c->x[20] == 0) { goto L_40a07c8; }
    c->x[21] = (uint64_t)(c->x[20] & 0xffffffffull);
    goto L_40a084c;
L_40a07c8:;
    g_ldst_s(c, 0x1d81fa0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x807a1u);
    rt_blr(c, 8, 0x40a07dcu);
    if ((uint32_t)c->x[0] == 0) { goto L_40a07e8; }
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40a084c;
L_40a07e8:;
    c->x[2] = (uint32_t)(0xa0u);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0u | 0x7u);
    g_st32_u(c, 0x13e8u);
    g_ldst_s(c, 0x1881fa8u);
    g_st64_u(c, 0x13e8u);
    g_ldst_s(c, 0x1801fa8u);
    g_addi64(c, 0x103e0u);
    g_st64_u(c, 0xfe8u);
    c->x[30] = 0x40a0818ull; f_42c5f8c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_40a0824; }
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40a084c;
L_40a0824:;
    g_ldst_s(c, 0x1d81fa1u);
    g_addi64(c, 0x83e0u);
    g_ldst_s(c, 0x1d80fbfu);
    c->x[30] = 0x40a0834ull; f_42c874c(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40a0840ull; f_42c605c(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x40a0848ull; f_42c91bc(c);
    c->x[21] = (uint64_t)(0ull | 0ull);
L_40a084c:;
    g_ldst_s(c, 0x1d81fa0u);
    if (c->x[0] == 0) { goto L_40a0860; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a0860u);
L_40a0860:;
    g_ldst_s(c, 0x19013a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_40a0870; }
    g_addi64(c, 0x707a0u);
    c->x[30] = 0x40a0870ull; f_42c3c1c(c);
L_40a0870:;
    c->x[0] = (uint64_t)(c->x[21] & 0xffffffffull);
    g_ldp64_d(c, 0x4d7fddu);
    g_ldp64_d(c, 0x497e74u);
    g_ld64_u(c, 0x83fcu);
    g_ldp64_d(c, 0x457eb6u);
    g_addi64(c, 0x1403ffu);
    return;
L_40a088c:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x103e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40a08acull; f_42c0c6c(c);
    TAIL_CALL(f_40a08ac(c));
}
void f_40a08ac(Cpu *c) {
    FN_ENTER(0x40a08acull);
L_40a08ac:;
    g_addi64(c, 0xa07ffu);
    g_st64_u(c, 0x33f7u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_mov64(c, 0x95u);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x40a08d8ull; f_42be1bc(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_40a09dc; }
    g_addi64(c, 0x203e0u);
    c->x[3] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x40a08f4ull; f_42cd73c(c);
    g_st32_u(c, 0xbe0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40a09f8; }
    c->x[8] = 0x46cc9a0ull;
    g_ld64_u(c, 0x1116u);
    g_addi64(c, 0x203e0u);
    g_ldst_s(c, 0x1d80fbfu);
    c->x[30] = 0x40a0914ull; f_42cdf2c(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1be0u);
    g_addi64(c, 0x287a9u);
    g_st8_u(c, 0x73e8u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x4508u);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x183e2u);
    g_mov64(c, 0x2c0u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_st64_u(c, 0x7e9u);
    rt_blr(c, 8, 0x40a0944u);
    g_ld8_u(c, 0x73e8u);
    g_mov64(c, 0x15u);
    if ((uint32_t)c->x[8] == 0) { goto L_40a0958; }
    g_ld32_u(c, 0x1be0u);
    c->x[30] = 0x40a0958ull; f_42cae8c(c);
L_40a0958:;
    if ((uint32_t)c->x[21] == 0) { goto L_40a0964; }
    c->x[22] = (uint64_t)(c->x[21] & 0xffffffffull);
    goto L_40a09b8;
L_40a0964:;
    g_ldst_s(c, 0x1d81fa0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x83e1u);
    rt_blr(c, 8, 0x40a0978u);
    g_st32_u(c, 0x1be0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40a0a08; }
    g_ld64_u(c, 0xbe8u);
    g_st64_u(c, 0x688u);
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x288u);
    g_ldst_s(c, 0x1d81fa1u);
    g_addi64(c, 0x183e0u);
    g_ldst_s(c, 0x1d80fbfu);
    c->x[30] = 0x40a09a0ull; f_42c874c(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40a09acull; f_42c605c(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x40a09b4ull; f_42c91bc(c);
    c->x[22] = (uint64_t)(0ull | 0ull);
L_40a09b8:;
    g_ldst_s(c, 0x1d81fa0u);
    if (c->x[0] == 0) { goto L_40a09cc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a09ccu);
L_40a09cc:;
    g_ld8_u(c, 0x83e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_40a09dc; }
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x40a09dcull; f_42c3c1c(c);
L_40a09dc:;
    c->x[0] = (uint64_t)(c->x[22] & 0xffffffffull);
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ld64_u(c, 0x33f7u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_addi64(c, 0xa03ffu);
    return;
L_40a09f8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x83e4u);
    goto L_40a0a14;
L_40a0a08:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x183e4u);
L_40a0a14:;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40a0a28ull; f_42c0c6c(c);
    TAIL_CALL(f_40a0a28(c));
}
void f_40a0a28(Cpu *c) {
    FN_ENTER(0x40a0a28ull);
L_40a0a28:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[9] = 0x46cc9a0ull;
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x1120u);
    c->x[9] = (uint32_t)(0x20000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4000u);
    g_st64_u(c, 0x3e1u);
    g_mov64(c, 0x101u);
    g_st64_u(c, 0x7e9u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x3d29u);
    g_addi64(c, 0x3e2u);
    rt_blr(c, 9, 0x40a0a68u);
    g_ldp64_d(c, 0x57fddu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_addi64(c, 0x203ffu);
    return;
}
void f_40a0a80(Cpu *c) {
    FN_ENTER(0x40a0a80ull);
L_40a0a80:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[9] = 0x46cc9a0ull;
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x1120u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x4129u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x40a0aa8u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a0abc(Cpu *c) {
    FN_ENTER(0x40a0abcull);
L_40a0abc:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = 0x46cc9a0ull;
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1500u);
    g_ldst_s(c, 0x1f80fbfu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    g_addi64(c, 0x87a9u);
    g_addi64(c, 0x3e1u);
    g_st64_u(c, 0x3e9u);
    rt_blr(c, 8, 0x40a0af8u);
    if ((uint32_t)c->x[0] == 0) { goto L_40a0b04; }
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40a0b2c;
L_40a0b04:;
    g_ldst_s(c, 0x1f81fa1u);
    g_addi64(c, 0x3e0u);
    g_ldst_s(c, 0x1f80fbfu);
    c->x[30] = 0x40a0b14ull; f_42cc2fc(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40a0b20ull; f_42ce1ec(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x40a0b28ull; f_42bed9c(c);
    c->x[19] = (uint64_t)(0ull | 0ull);
L_40a0b2c:;
    g_ldst_s(c, 0x1f81fa0u);
    if (c->x[0] == 0) { goto L_40a0b40; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a0b40u);
L_40a0b40:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_40a0b54(Cpu *c) {
    FN_ENTER(0x40a0b54ull);
L_40a0b54:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = 0x46cc9a0ull;
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1500u);
    g_ldst_s(c, 0x1f80fbfu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3508u);
    g_addi64(c, 0x87a9u);
    g_addi64(c, 0x3e1u);
    g_st64_u(c, 0x3e9u);
    rt_blr(c, 8, 0x40a0b90u);
    if ((uint32_t)c->x[0] == 0) { goto L_40a0b9c; }
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40a0bc4;
L_40a0b9c:;
    g_ldst_s(c, 0x1f81fa1u);
    g_addi64(c, 0x3e0u);
    g_ldst_s(c, 0x1f80fbfu);
    c->x[30] = 0x40a0bacull; f_42cc2fc(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40a0bb8ull; f_42ce1ec(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x40a0bc0ull; f_42bed9c(c);
    c->x[19] = (uint64_t)(0ull | 0ull);
L_40a0bc4:;
    g_ldst_s(c, 0x1f81fa0u);
    if (c->x[0] == 0) { goto L_40a0bd8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a0bd8u);
L_40a0bd8:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_40a0bec(Cpu *c) {
    FN_ENTER(0x40a0becull);
L_40a0bec:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = 0x46cc9a0ull;
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1500u);
    g_ldst_s(c, 0x1f80fbfu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3908u);
    g_addi64(c, 0x87a9u);
    g_addi64(c, 0x3e1u);
    g_st64_u(c, 0x3e9u);
    rt_blr(c, 8, 0x40a0c28u);
    if ((uint32_t)c->x[0] == 0) { goto L_40a0c34; }
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40a0c5c;
L_40a0c34:;
    g_ldst_s(c, 0x1f81fa1u);
    g_addi64(c, 0x3e0u);
    g_ldst_s(c, 0x1f80fbfu);
    c->x[30] = 0x40a0c44ull; f_42cc2fc(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40a0c50ull; f_42ce1ec(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x40a0c58ull; f_42bed9c(c);
    c->x[19] = (uint64_t)(0ull | 0ull);
L_40a0c5c:;
    g_ldst_s(c, 0x1f81fa0u);
    if (c->x[0] == 0) { goto L_40a0c70; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a0c70u);
L_40a0c70:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_40a0c84(Cpu *c) {
    FN_ENTER(0x40a0c84ull);
L_40a0c84:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = 0x46cc9a0ull;
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1500u);
    g_ldst_s(c, 0x1f80fbfu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4108u);
    g_addi64(c, 0x87a9u);
    g_addi64(c, 0x3e1u);
    g_st64_u(c, 0x3e9u);
    rt_blr(c, 8, 0x40a0cc0u);
    if ((uint32_t)c->x[0] == 0) { goto L_40a0ccc; }
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40a0cf4;
L_40a0ccc:;
    g_ldst_s(c, 0x1f81fa1u);
    g_addi64(c, 0x3e0u);
    g_ldst_s(c, 0x1f80fbfu);
    c->x[30] = 0x40a0cdcull; f_42cc2fc(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40a0ce8ull; f_42ce1ec(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x40a0cf0ull; f_42bed9c(c);
    c->x[19] = (uint64_t)(0ull | 0ull);
L_40a0cf4:;
    g_ldst_s(c, 0x1f81fa0u);
    if (c->x[0] == 0) { goto L_40a0d08; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a0d08u);
L_40a0d08:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_40a0d1c(Cpu *c) {
    FN_ENTER(0x40a0d1cull);
L_40a0d1c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[11] = 0x46cc9a0ull;
    g_mov64(c, 0xau);
    g_ld64_u(c, 0x1560u);
    g_ld64_u(c, 0xbu);
    g_ld64_u(c, 0x516bu);
    g_mov64(c, 0x48u);
    g_mov64(c, 0x29u);
    g_mov64(c, 0x141u);
    g_mov64(c, 0x122u);
    g_mov64(c, 0x103u);
    rt_blr(c, 11, 0x40a0d54u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a0d68(Cpu *c) {
    FN_ENTER(0x40a0d68ull);
L_40a0d68:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[8] = 0x46cc9a0ull;
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1500u);
    g_ldst_s(c, 0x1e80fbfu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3d08u);
    g_mov64(c, 0x34u);
    g_addi64(c, 0x187a9u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x282u);
    g_st64_u(c, 0x7e9u);
    rt_blr(c, 8, 0x40a0dacu);
    if ((uint32_t)c->x[0] == 0) { goto L_40a0db8; }
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40a0de4;
L_40a0db8:;
    g_ldst_s(c, 0x1e81fa2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    g_ldst_s(c, 0x1e80fbfu);
    c->x[30] = 0x40a0dccull; f_42c42dc(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40a0dd8ull; f_42ce18c(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x40a0de0ull; f_42cd90c(c);
    c->x[19] = (uint64_t)(0ull | 0ull);
L_40a0de4:;
    g_ldst_s(c, 0x1e81fa0u);
    if (c->x[0] == 0) { goto L_40a0df8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a0df8u);
L_40a0df8:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40a0e0c(Cpu *c) {
    FN_ENTER(0x40a0e0cull);
L_40a0e0c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[9] = 0x46cc9a0ull;
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x1520u);
    c->x[10] = (uint32_t)(0x20000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4000u);
    g_ld64_u(c, 0x29u);
    g_stp64_d(c, 0x17d42u);
    g_ld64_u(c, 0xau);
    g_ld64_u(c, 0x454au);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x101u);
    g_mov64(c, 0x122u);
    rt_blr(c, 10, 0x40a0e50u);
    g_ldp64_d(c, 0x57fddu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_addi64(c, 0x203ffu);
    return;
}
void f_40a0e68(Cpu *c) {
    FN_ENTER(0x40a0e68ull);
L_40a0e68:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[9] = 0x46cc9a0ull;
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x1520u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x22u);
    g_mov64(c, 0x101u);
    g_ld64_u(c, 0x4929u);
    rt_blr(c, 9, 0x40a0e94u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a0ea8(Cpu *c) {
    FN_ENTER(0x40a0ea8ull);
L_40a0ea8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[9] = 0x46cc9a0ull;
    g_ld64_u(c, 0x1529u);
    c->x[10] = (uint32_t)(0x20000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4000u);
    g_mov64(c, 0x48u);
    g_stp64_d(c, 0x37d40u);
    g_ld64_u(c, 0x64u);
    g_mov64(c, 0x103u);
    g_ld64_u(c, 0x12au);
    g_ld64_u(c, 0x4d4au);
    g_addi64(c, 0x47a1u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x120u);
    rt_blr(c, 10, 0x40a0ef0u);
    g_ldp64_d(c, 0x97fddu);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x823e0u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_40a0f08(Cpu *c) {
    FN_ENTER(0x40a0f08ull);
L_40a0f08:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[9] = 0x46cc9a0ull;
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x1920u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x5d29u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x40a0f30u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a0f3c(Cpu *c) {
    FN_ENTER(0x40a0f3cull);
L_40a0f3c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[9] = 0x46cc9a0ull;
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x1920u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x6129u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x40a0f64u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a0f70(Cpu *c) {
    FN_ENTER(0x40a0f70ull);
L_40a0f70:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[9] = 0x46cc9a0ull;
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x1920u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x7529u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x40a0f98u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a0fa4(Cpu *c) {
    FN_ENTER(0x40a0fa4ull);
L_40a0fa4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[9] = 0x46cc9a0ull;
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x1920u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x6529u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x40a0fccu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a0fd8(Cpu *c) {
    FN_ENTER(0x40a0fd8ull);
L_40a0fd8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[9] = 0x46cc9a0ull;
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x1920u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x6929u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x40a1000u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a100c(Cpu *c) {
    FN_ENTER(0x40a100cull);
L_40a100c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[10] = 0x46cc9a0ull;
    g_mov64(c, 0x9u);
    g_ld64_u(c, 0x1940u);
    g_ld64_u(c, 0xau);
    g_ld64_u(c, 0x6d4au);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x121u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    rt_blr(c, 10, 0x40a103cu);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a1048(Cpu *c) {
    FN_ENTER(0x40a1048ull);
L_40a1048:;
    g_addi64(c, 0x1107ffu);
    g_stp64_d(c, 0x397ebcu);
    g_stp64_d(c, 0x3d7e74u);
    g_stp64_d(c, 0x417fddu);
    g_addi64(c, 0x1003fdu);
    c->x[8] = 0x46cc9a0ull;
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1900u);
    g_ldst_s(c, 0x1d80fbfu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7108u);
    g_mov64(c, 0x35u);
    g_addi64(c, 0x287a9u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a2u);
    g_st64_u(c, 0x3e9u);
    rt_blr(c, 8, 0x40a1090u);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[20] != 0) { goto L_40a10d8; }
    g_ldst_s(c, 0x1d81fa2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2a1u);
    g_ldst_s(c, 0x1d80fbfu);
    c->x[30] = 0x40a10acull; f_42c7d0c(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x40a10b4ull; f_42cdfbc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_40a10c0; }
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40a10d0;
L_40a10c0:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40a10ccull; f_42c50ec(c);
    c->x[20] = (uint64_t)(0ull | 0ull);
L_40a10d0:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x40a10d8ull; f_42ca97c(c);
L_40a10d8:;
    g_ldst_s(c, 0x1d81fa0u);
    if (c->x[0] == 0) { goto L_40a10ec; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a10ecu);
L_40a10ec:;
    c->x[0] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_ldp64_d(c, 0x417fddu);
    g_ldp64_d(c, 0x3d7e74u);
    g_ldp64_d(c, 0x397ebcu);
    g_addi64(c, 0x1103ffu);
    return;
}
void f_40a1104(Cpu *c) {
    FN_ENTER(0x40a1104ull);
L_40a1104:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0x13f3u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[8] = 0x46cc9a0ull;
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1900u);
    g_ldst_s(c, 0x1f80fbfu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7908u);
    g_addi64(c, 0x87a9u);
    g_addi64(c, 0x3e1u);
    g_st64_u(c, 0x3e9u);
    rt_blr(c, 8, 0x40a1140u);
    if ((uint32_t)c->x[0] == 0) { goto L_40a114c; }
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40a1174;
L_40a114c:;
    g_ldst_s(c, 0x1f81fa1u);
    g_addi64(c, 0x3e0u);
    g_ldst_s(c, 0x1f80fbfu);
    c->x[30] = 0x40a115cull; f_42cce5c(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40a1168ull; f_42c008c(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x40a1170ull; f_42bea0c(c);
    c->x[19] = (uint64_t)(0ull | 0ull);
L_40a1174:;
    g_ldst_s(c, 0x1f81fa0u);
    if (c->x[0] == 0) { goto L_40a1188; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a1188u);
L_40a1188:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40a119c(Cpu *c) {
    FN_ENTER(0x40a119cull);
L_40a119c:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[8] = 0x46cc9a0ull;
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1900u);
    g_ldst_s(c, 0x1e80fbfu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7d08u);
    g_mov64(c, 0x34u);
    g_addi64(c, 0x187a9u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x282u);
    g_st64_u(c, 0x7e9u);
    rt_blr(c, 8, 0x40a11e0u);
    if ((uint32_t)c->x[0] == 0) { goto L_40a11ec; }
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40a1218;
L_40a11ec:;
    g_ldst_s(c, 0x1e81fa2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    g_ldst_s(c, 0x1e80fbfu);
    c->x[30] = 0x40a1200ull; f_42c31fc(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40a120cull; f_42bfc7c(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x40a1214ull; f_42ca44c(c);
    c->x[19] = (uint64_t)(0ull | 0ull);
L_40a1218:;
    g_ldst_s(c, 0x1e81fa0u);
    if (c->x[0] == 0) { goto L_40a122c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a122cu);
L_40a122c:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40a1240(Cpu *c) {
    FN_ENTER(0x40a1240ull);
L_40a1240:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x1bf3u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_u(c, 0x428u);
    g_st64_u(c, 0x17e8u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x13e8u);
    c->x[8] = 0x46cc9a0ull;
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1900u);
    g_ldst_s(c, 0x1f80fbfu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8108u);
    g_addi64(c, 0x87a9u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x203e2u);
    g_st64_u(c, 0x3e9u);
    rt_blr(c, 8, 0x40a1290u);
    if ((uint32_t)c->x[0] == 0) { goto L_40a129c; }
    c->x[19] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40a12c4;
L_40a129c:;
    g_ldst_s(c, 0x1f81fa1u);
    g_addi64(c, 0x3e0u);
    g_ldst_s(c, 0x1f80fbfu);
    c->x[30] = 0x40a12acull; f_42c2bdc(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x40a12b8ull; f_42c197c(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x40a12c0ull; f_42c0e9c(c);
    c->x[19] = (uint64_t)(0ull | 0ull);
L_40a12c4:;
    g_ldst_s(c, 0x1f81fa0u);
    if (c->x[0] == 0) { goto L_40a12d8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a12d8u);
L_40a12d8:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x1bf3u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40a12ec(Cpu *c) {
    FN_ENTER(0x40a12ecull);
L_40a12ec:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x29u);
    g_st64_u(c, 0x9u);
    g_st64_u(c, 0x28u);
    return;
}
void f_40a1300(Cpu *c) {
    FN_ENTER(0x40a1300ull);
L_40a1300:;
    g_ld64_u(c, 0x0u);
    if (c->x[0] == 0) { goto L_40a1314; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_40a1314:;
    return;
}
void f_40a1318(Cpu *c) {
    FN_ENTER(0x40a1318ull);
L_40a1318:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[9] = 0x46cc9a0ull;
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x1520u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x5929u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x40a1340u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a134c(Cpu *c) {
    FN_ENTER(0x40a134cull);
L_40a134c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[9] = 0x46cc9a0ull;
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x1520u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x5529u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x40a1374u);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a1380(Cpu *c) {
    FN_ENTER(0x40a1380ull);
L_40a1380:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x37e7fu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x113u);
    c->x[8] = 0x46cc9a0ull;
    g_ld64_u(c, 0x1900u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8508u);
    g_addi64(c, 0x83e9u);
    g_addi64(c, 0x87a1u);
    g_ldst_s(c, 0x1f80fa9u);
    rt_blr(c, 8, 0x40a13b8u);
    g_ldst_s(c, 0x1f80ba0u);
    if ((uint32_t)c->x[0] != 0) { goto L_40a13d8; }
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0xbf3u);
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x303ffu);
    return;
L_40a13d8:;
    c->x[0] = 0x45afd9bull;
    g_addi64(c, 0x87a4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x5u);
    c->x[30] = 0x40a13f8ull; f_42c0c6c(c);
    TAIL_CALL(f_40a13f8(c));
}
void f_40a13f8(Cpu *c) {
    FN_ENTER(0x40a13f8ull);
L_40a13f8:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x33u);
    g_st64_u(c, 0x3ffu);
    g_addi64(c, 0x202b4u);
    c->x[30] = 0x40a1424ull; f_42c0bcc(c);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x40a1434ull; f_42ca45c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_40a1440; }
    c->x[22] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40a1454;
L_40a1440:;
    g_ld32_u(c, 0xbe2u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40a1450ull; f_42c341c(c);
    g_mov64(c, 0x16u);
L_40a1454:;
    c->x[30] = 0x40a1458ull; f_42c79fc(c);
    if ((uint32_t)c->x[22] != 0) { goto L_40a14ac; }
    g_addi64(c, 0x782b6u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x40a1468ull; f_42c54ec(c);
    g_ld32_u(c, 0x72a8u);
    g_addsub_is(c, 0x91fu);
    if (COND_LE(c)) { goto L_40a14d8; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40a1480ull; f_42bd4ac(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x40a148cull; f_42bd2ec(c);
    if ((uint32_t)c->x[20] == 0) { goto L_40a1498; }
    c->x[22] = (uint64_t)(c->x[20] & 0xffffffffull);
    goto L_40a14ac;
L_40a1498:;
    g_ld64_u(c, 0x3e8u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x3ffu);
    g_st64_u(c, 0x268u);
    if (c->x[8] == 0) { goto L_40a14d8; }
L_40a14ac:;
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_40a14c0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a14c0u);
L_40a14c0:;
    c->x[0] = (uint64_t)(c->x[22] & 0xffffffffull);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_40a14d8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40a14f0ull; f_42c293c(c);
    TAIL_CALL(f_40a14f0(c));
}
void f_40a14f0(Cpu *c) {
    FN_ENTER(0x40a14f0ull);
L_40a14f0:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_mov64(c, 0x13u);
    c->x[30] = 0x40a1520ull; f_42ca69c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_40a152c; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40a15ec;
L_40a152c:;
    c->x[22] = (uint64_t)(0x46bd000ull);
    g_ld32_u(c, 0xbf8u);
    g_ld64_u(c, 0x6aad6u);
    g_addi64(c, 0x82d7u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x40a1544ull; f_42c54ec(c);
    g_ld64_u(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x40a1550ull; f_42bfa1c(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x40a155cull; f_42bd2ec(c);
    if (c->x[22] == 0) { goto L_40a158c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2ac8u);
    g_st8_u(c, 0x22c8u);
    g_st64_u(c, 0xad3u);
    c->x[8] = (uint64_t)(0x46bf000ull);
    g_st32_u(c, 0x1ad8u);
    g_ld64_u(c, 0x7d08u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0xb8108u);
    g_st64_u(c, 0x2c9u);
    g_st64_u(c, 0x12c8u);
L_40a158c:;
    g_ld64_u(c, 0x2a0u);
    g_st64_u(c, 0x2b6u);
    if (c->x[0] == 0) { goto L_40a15a4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a15a4u);
L_40a15a4:;
    g_addi64(c, 0x18275u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x40a15b0ull; f_42c54ec(c);
    g_ldp64_d(c, 0x114d28u);
    g_ld64_u(c, 0x52au);
    g_st64_u(c, 0x266au);
    g_st64_u(c, 0x528u);
    g_st64_u(c, 0x2269u);
    g_st32_u(c, 0x134u);
    if (c->x[8] != 0) { goto L_40a15d4; }
    g_addi64(c, 0x38260u);
    c->x[30] = 0x40a15d4ull; f_42be6dc(c);
L_40a15d4:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x40a15dcull; f_42bd2ec(c);
    g_ld32_u(c, 0x5668u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x5668u);
L_40a15ec:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40a1604(Cpu *c) {
    FN_ENTER(0x40a1604ull);
L_40a1604:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_40a160c(Cpu *c) {
    FN_ENTER(0x40a160cull);
L_40a160c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x40a1628ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_40a1670; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_40a1670; }
    g_addi64(c, 0x8260u);
    c->x[30] = 0x40a163cull; f_42becfc(c);
    g_ld64_r(c, 21, 0x46bdd50u);
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40a1650ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x40a165cull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
L_40a1670:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40a1680(Cpu *c) {
    FN_ENTER(0x40a1680ull);
L_40a1680:;
    g_addi64(c, 0x20000u);
    return;
}
void f_40a1688(Cpu *c) {
    FN_ENTER(0x40a1688ull);
L_40a1688:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40a169cull; f_42bf55c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a16a8(Cpu *c) {
    FN_ENTER(0x40a16a8ull);
L_40a16a8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40a16bcull; f_42c5ebc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a16c8(Cpu *c) {
    FN_ENTER(0x40a16c8ull);
L_40a16c8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10528u);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint64_t)(ROR64(c->x[9], 60) & 0xfffffffffffffff0ull);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x40a16e8ull; f_42bc3ac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a16f4(Cpu *c) {
    FN_ENTER(0x40a16f4ull);
L_40a16f4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10528u);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint64_t)(ROR64(c->x[9], 60) & 0xfffffffffffffff0ull);
    c->x[3] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x40a1714ull; f_42bc3ac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a1720(Cpu *c) {
    FN_ENTER(0x40a1720ull);
L_40a1720:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x40a1734ull; f_42c00cc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a1740(Cpu *c) {
    FN_ENTER(0x40a1740ull);
L_40a1740:;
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
    c->x[30] = 0x40a1778ull; f_42c74fc(c);
    g_ld64_u(c, 0xbe8u);
    c->x[21] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40a17a8; }
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x82c0u);
    c->x[3] = (uint32_t)(0x5u);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x262u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40a17a4ull; f_42bf2ac(c);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40a17a8:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40a17bc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a17bcu);
L_40a17bc:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40a17d4(Cpu *c) {
    FN_ENTER(0x40a17d4ull);
L_40a17d4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x32u);
    c->x[30] = 0x40a17e8ull; f_42c91dc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a17f4(Cpu *c) {
    FN_ENTER(0x40a17f4ull);
L_40a17f4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
    c->x[3] = (uint32_t)(0x33u);
    c->x[30] = 0x40a180cull; f_42bc55c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a1818(Cpu *c) {
    FN_ENTER(0x40a1818ull);
L_40a1818:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x64u);
    c->x[30] = 0x40a182cull; f_42c06fc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a1838(Cpu *c) {
    FN_ENTER(0x40a1838ull);
L_40a1838:;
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
    c->x[30] = 0x40a1870ull; f_42c290c(c);
    g_ld64_u(c, 0xbe8u);
    c->x[21] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40a18a0; }
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x82c0u);
    c->x[3] = (uint32_t)(0x65u);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x262u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40a189cull; f_42bf2ac(c);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40a18a0:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40a18b4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a18b4u);
L_40a18b4:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40a18cc(Cpu *c) {
    FN_ENTER(0x40a18ccull);
L_40a18cc:;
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
    c->x[30] = 0x40a18fcull; f_42c06dc(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40a1928; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    c->x[2] = (uint32_t)(0x66u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40a1924ull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40a1928:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40a193c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a193cu);
L_40a193c:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40a1954(Cpu *c) {
    FN_ENTER(0x40a1954ull);
L_40a1954:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10868u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0x6eu);
    g_mov64(c, 0x102u);
    c->x[30] = 0x40a1970ull; f_42c0c8c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a197c(Cpu *c) {
    FN_ENTER(0x40a197cull);
L_40a197c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x6fu);
    c->x[30] = 0x40a1990ull; f_42c95cc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a199c(Cpu *c) {
    FN_ENTER(0x40a199cull);
L_40a199c:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ff7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x53u);
    g_stp64_d(c, 0x17d1fu);
    c->x[30] = 0x40a19d8ull; f_42cccac(c);
    g_ld64_u(c, 0x7e8u);
    c->x[22] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40a1a0c; }
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0x82e0u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_addi64(c, 0x3e1u);
    c->x[4] = (uint32_t)(0u | 0x78u);
    g_addi64(c, 0x183e5u);
    g_mov64(c, 0x262u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40a1a08ull; f_42cc74c(c);
    c->x[22] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40a1a0c:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40a1a20; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a1a20u);
L_40a1a20:;
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40a1a3c(Cpu *c) {
    FN_ENTER(0x40a1a3cull);
L_40a1a3c:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_40a1a4c(Cpu *c) {
    FN_ENTER(0x40a1a4cull);
L_40a1a4c:;
    g_addi64(c, 0x18400u);
    return;
}
void f_40a1a54(Cpu *c) {
    FN_ENTER(0x40a1a54ull);
L_40a1a54:;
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
    rt_blr(c, 8, 0x40a1a94u);
    g_mov64(c, 0x18u);
    c->x[30] = 0x40a1a9cull; f_42bf2bc(c);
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
    c->x[30] = 0x40a1b04ull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_40a1b6c; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x40a1b18ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40a1ba0; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40a1b64; }
    g_ld32_u(c, 0x917u);
    if ((uint32_t)c->x[23] != 0) { goto L_40a1b6c; }
    g_ld8_u(c, 0x4108u);
    g_st8_u(c, 0x288u);
    goto L_40a1b6c;
L_40a1b64:;
    c->x[23] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xa80au);
L_40a1b6c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x40a1b80u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_40a1ba0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40a1bb8ull; f_42c293c(c);
    TAIL_CALL(f_40a1bb8(c));
}
void f_40a1bb8(Cpu *c) {
    FN_ENTER(0x40a1bb8ull);
L_40a1bb8:;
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
    rt_blr(c, 8, 0x40a1bf8u);
    g_ld16_u(c, 0x1277u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x40a1c04ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x456a000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0xc0du);
    g_addi64(c, 0x1b4108u);
    g_stp64_d(c, 0x17e88u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0x288u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_40a1c40; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_40a1c40:;
    c->x[8] = (uint32_t)(0xau);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x507a2u);
    g_addi64(c, 0x587a3u);
    g_ldst_s(c, 0x1a80ba8u);
    c->x[5] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x2e4u);
    g_stp64_d(c, 0xed7719u);
    c->x[24] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40a1c6cull; f_42c225c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] == 0) { goto L_40a1c7c; }
    c->x[21] = (uint64_t)(c->x[21] & 0xffffffffull);
    goto L_40a1d24;
L_40a1c7c:;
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
    c->x[30] = 0x40a1cccull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_40a1d24; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x40a1ce0ull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40a1d58; }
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
L_40a1d24:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x40a1d38u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_addi64(c, 0xd03ffu);
    return;
L_40a1d58:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40a1d70ull; f_42c293c(c);
    TAIL_CALL(f_40a1d70(c));
}
void f_40a1d70(Cpu *c) {
    FN_ENTER(0x40a1d70ull);
L_40a1d70:;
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
    rt_blr(c, 8, 0x40a1da8u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x40a1db0ull; f_42bf2bc(c);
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
    c->x[30] = 0x40a1e08ull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_40a1e78; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x40a1e1cull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40a1ea8; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40a1e70; }
    g_ld32_u(c, 0x917u);
    if ((uint32_t)c->x[23] != 0) { goto L_40a1e78; }
    g_ld64_u(c, 0xd09u);
    g_st64_u(c, 0x689u);
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x288u);
    goto L_40a1e78;
L_40a1e70:;
    c->x[23] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xa80au);
L_40a1e78:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x40a1e8cu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
L_40a1ea8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40a1ec0ull; f_42c293c(c);
    TAIL_CALL(f_40a1ec0(c));
}
void f_40a1ec0(Cpu *c) {
    FN_ENTER(0x40a1ec0ull);
L_40a1ec0:;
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
    rt_blr(c, 8, 0x40a1f04u);
    g_mov64(c, 0x18u);
    c->x[30] = 0x40a1f0cull; f_42bf2bc(c);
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
    c->x[30] = 0x40a1f74ull; f_42bf59c(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_40a1fd8; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x40a1f88ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40a2080; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40a1fd0; }
    g_ld32_u(c, 0x916u);
    if ((uint32_t)c->x[22] != 0) { goto L_40a1fd8; }
    g_ld32_u(c, 0x1117u);
    goto L_40a1fd8;
L_40a1fd0:;
    c->x[22] = (uint32_t)(0x10000u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0xa80au);
L_40a1fd8:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x40a1fecu);
    if ((uint32_t)c->x[22] != 0) { goto L_40a2060; }
    if ((uint32_t)c->x[23] == 0) { goto L_40a2024; }
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x40a2004u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x40a2010u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x8u);
    g_st64_u(c, 0x414u);
    g_st32_u(c, 0x1017u);
    goto L_40a203c;
L_40a2024:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_40a203c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a203cu);
L_40a203c:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x27fu);
    g_ld64_u(c, 0x320u);
    g_st64_u(c, 0x328u);
    if (c->x[0] == 0) { goto L_40a205c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a205cu);
L_40a205c:;
    c->x[22] = (uint32_t)(0u | 0u);
L_40a2060:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_ldp64_d(c, 0x1d7f3au);
    g_addi64(c, 0xc03ffu);
    return;
L_40a2080:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40a2098ull; f_42c293c(c);
    TAIL_CALL(f_40a2098(c));
}
void f_40a2098(Cpu *c) {
    FN_ENTER(0x40a2098ull);
L_40a2098:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_40a213c; }
    g_ld64_r(c, 21, 0x46bdd50u);
    g_addi64(c, 0x82b6u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x40a20ccull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x40a20d8ull; f_42bfa1c(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x40a20e4ull; f_42bd2ec(c);
    if (c->x[21] == 0) { goto L_40a2138; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2aa8u);
    g_ld64_r(c, 8, 0x46be5a0u);
    g_st8_u(c, 0x22bfu);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x68108u);
    g_st64_u(c, 0x2a9u);
    g_st64_u(c, 0x12a8u);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[19], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba500u);
    g_ldst_x(c, 0x19a515u);
    if (c->x[0] == 0) { goto L_40a213c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 1));
L_40a2138:;
    g_st64_u(c, 0x69fu);
L_40a213c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_40a214c(Cpu *c) {
    FN_ENTER(0x40a214cull);
L_40a214c:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_40a2154(Cpu *c) {
    FN_ENTER(0x40a2154ull);
L_40a2154:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x40a2170ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_40a21b8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_40a21b8; }
    g_addi64(c, 0x8260u);
    c->x[30] = 0x40a2184ull; f_42becfc(c);
    g_ld64_r(c, 21, 0x46bdd50u);
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40a2198ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x40a21a4ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
L_40a21b8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40a21c8(Cpu *c) {
    FN_ENTER(0x40a21c8ull);
L_40a21c8:;
    g_addi64(c, 0x20000u);
    return;
}
void f_40a21d0(Cpu *c) {
    FN_ENTER(0x40a21d0ull);
L_40a21d0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | 0x80u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40a21e8ull; f_42c26dc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a21f4(Cpu *c) {
    FN_ENTER(0x40a21f4ull);
L_40a21f4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40a2208ull; f_42bf93c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a2214(Cpu *c) {
    FN_ENTER(0x40a2214ull);
L_40a2214:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0xau);
    c->x[30] = 0x40a2228ull; f_42bf55c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a2234(Cpu *c) {
    FN_ENTER(0x40a2234ull);
L_40a2234:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10868u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0xbu);
    g_mov64(c, 0x102u);
    c->x[30] = 0x40a2250ull; f_42c13fc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a225c(Cpu *c) {
    FN_ENTER(0x40a225cull);
L_40a225c:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_40a226c(Cpu *c) {
    FN_ENTER(0x40a226cull);
L_40a226c:;
    g_addi64(c, 0x18400u);
    return;
}
void f_40a2274(Cpu *c) {
    FN_ENTER(0x40a2274ull);
L_40a2274:;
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
    rt_blr(c, 8, 0x40a22bcu);
    g_ld16_u(c, 0x1278u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x40a22c8ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x456a000ull);
    g_mov64(c, 0x15u);
    c->x[9] = (uint32_t)(0xc0cu);
    g_addi64(c, 0x7c0108u);
    g_stp64_d(c, 0x37ea8u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0x2a8u);
    g_ld64_u(c, 0xbe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x7e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_40a2304; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x928u);
L_40a2304:;
    c->x[8] = (uint32_t)(0x1au);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_addi64(c, 0x487a3u);
    g_ldst_s(c, 0x1b80ba8u);
    c->x[5] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x304u);
    g_stp64_d(c, 0xe9773au);
    c->x[25] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40a2330ull; f_42c225c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] == 0) { goto L_40a2340; }
    c->x[22] = (uint64_t)(c->x[22] & 0xffffffffull);
    goto L_40a2400;
L_40a2340:;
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
    c->x[30] = 0x40a2390ull; f_42bf59c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] != 0) { goto L_40a2400; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x40a23a4ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40a2438; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40a23f8; }
    g_ld32_u(c, 0x918u);
    if ((uint32_t)c->x[24] != 0) { goto L_40a2400; }
    g_addi64(c, 0x10101u);
    c->x[2] = (uint32_t)(0u | 0x38u);
    g_mov64(c, 0x280u);
    hle_memcpy(c);
    goto L_40a2400;
L_40a23f8:;
    c->x[24] = (uint32_t)(0x10000u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xa80au);
L_40a2400:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x40a2414u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ld64_u(c, 0x43fbu);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_addi64(c, 0xe03ffu);
    return;
L_40a2438:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40a2450ull; f_42c293c(c);
    TAIL_CALL(f_40a2450(c));
}
void f_40a2450(Cpu *c) {
    FN_ENTER(0x40a2450ull);
L_40a2450:;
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
    rt_blr(c, 8, 0x40a2488u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x40a2490ull; f_42bf2bc(c);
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
    c->x[30] = 0x40a24e8ull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_40a2558; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x40a24fcull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40a2588; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40a2550; }
    g_ld32_u(c, 0x917u);
    if ((uint32_t)c->x[23] != 0) { goto L_40a2558; }
    g_addi64(c, 0x10101u);
    c->x[2] = (uint32_t)(0u | 0x38u);
    g_mov64(c, 0x280u);
    hle_memcpy(c);
    goto L_40a2558;
L_40a2550:;
    c->x[23] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xa80au);
L_40a2558:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x40a256cu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
L_40a2588:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40a25a0ull; f_42c293c(c);
    TAIL_CALL(f_40a25a0(c));
}
void f_40a25a0(Cpu *c) {
    FN_ENTER(0x40a25a0ull);
L_40a25a0:;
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
    rt_blr(c, 8, 0x40a25e8u);
    g_ld16_u(c, 0x1278u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x40a25f4ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x456a000ull);
    g_mov64(c, 0x15u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_addi64(c, 0x7f8108u);
    g_stp64_d(c, 0x37ea8u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2a8u);
    g_ld64_u(c, 0xbe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x7e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_40a2634; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x928u);
L_40a2634:;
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
    c->x[30] = 0x40a2660ull; f_42c225c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] == 0) { goto L_40a2670; }
    c->x[22] = (uint64_t)(c->x[22] & 0xffffffffull);
    goto L_40a2728;
L_40a2670:;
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
    c->x[30] = 0x40a26c0ull; f_42bf59c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] != 0) { goto L_40a2728; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x40a26d4ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40a2760; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40a2720; }
    g_ld32_u(c, 0x918u);
    if ((uint32_t)c->x[24] != 0) { goto L_40a2728; }
    g_ld32_u(c, 0x1108u);
    g_st32_u(c, 0x288u);
    goto L_40a2728;
L_40a2720:;
    c->x[24] = (uint32_t)(0x10000u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xa80au);
L_40a2728:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x40a273cu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ld64_u(c, 0x43fbu);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_addi64(c, 0xe03ffu);
    return;
L_40a2760:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40a2778ull; f_42c293c(c);
    TAIL_CALL(f_40a2778(c));
}
void f_40a2778(Cpu *c) {
    FN_ENTER(0x40a2778ull);
L_40a2778:;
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
    rt_blr(c, 8, 0x40a27b8u);
    g_mov64(c, 0x18u);
    c->x[30] = 0x40a27c0ull; f_42bf2bc(c);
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
    c->x[30] = 0x40a2824ull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_40a288c; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x40a2838ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40a28c0; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40a2884; }
    g_ld32_u(c, 0x917u);
    if ((uint32_t)c->x[23] != 0) { goto L_40a288c; }
    g_ld8_u(c, 0x4108u);
    g_st8_u(c, 0x288u);
    goto L_40a288c;
L_40a2884:;
    c->x[23] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xa80au);
L_40a288c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x40a28a0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_40a28c0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40a28d8ull; f_42c293c(c);
    TAIL_CALL(f_40a28d8(c));
}
void f_40a28d8(Cpu *c) {
    FN_ENTER(0x40a28d8ull);
L_40a28d8:;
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
    rt_blr(c, 8, 0x40a2918u);
    g_mov64(c, 0x18u);
    c->x[30] = 0x40a2920ull; f_42bf2bc(c);
    g_mov64(c, 0x16u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0xdu);
    g_stp32_d(c, 0x15928u);
    g_addi64(c, 0x272c9u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff0ull);
    g_st8_u(c, 0x4137u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_stp64_d(c, 0x1250au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[21] = (uint64_t)(c->x[24] & 0xffffffffull);
    g_ldst_s(c, 0x1f00128u);
    c->x[8] = (uint32_t)(0x11u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    g_ldst_s(c, 0x1f1013fu);
    g_ldst_s(c, 0x1f20528u);
    g_ldst_s(c, 0x1f40939u);
    g_ldst_s(c, 0x1f80d3fu);
    c->x[30] = 0x40a297cull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_40a29ec; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x40a2990ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40a2a20; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40a29e4; }
    g_ld32_u(c, 0x917u);
    if ((uint32_t)c->x[23] != 0) { goto L_40a29ec; }
    g_ld64_u(c, 0xd09u);
    g_st64_u(c, 0x689u);
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x288u);
    goto L_40a29ec;
L_40a29e4:;
    c->x[23] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xa80au);
L_40a29ec:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x40a2a00u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_40a2a20:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40a2a38ull; f_42c293c(c);
    TAIL_CALL(f_40a2a38(c));
}
void f_40a2a38(Cpu *c) {
    FN_ENTER(0x40a2a38ull);
L_40a2a38:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_40a2adc; }
    g_ld64_r(c, 21, 0x46bdd50u);
    g_addi64(c, 0x82b6u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x40a2a6cull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x40a2a78ull; f_42bfa1c(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x40a2a84ull; f_42bd2ec(c);
    if (c->x[21] == 0) { goto L_40a2ad8; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2aa8u);
    g_ld64_r(c, 8, 0x46bdfe8u);
    g_st8_u(c, 0x22bfu);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x78108u);
    g_st64_u(c, 0x2a9u);
    g_st64_u(c, 0x12a8u);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[19], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba500u);
    g_ldst_x(c, 0x19a515u);
    if (c->x[0] == 0) { goto L_40a2adc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 1));
L_40a2ad8:;
    g_st64_u(c, 0x69fu);
L_40a2adc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_40a2aec(Cpu *c) {
    FN_ENTER(0x40a2aecull);
L_40a2aec:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_40a2af4(Cpu *c) {
    FN_ENTER(0x40a2af4ull);
L_40a2af4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x40a2b10ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_40a2b58; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_40a2b58; }
    g_addi64(c, 0x8260u);
    c->x[30] = 0x40a2b24ull; f_42becfc(c);
    g_ld64_r(c, 21, 0x46bdd50u);
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40a2b38ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x40a2b44ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
L_40a2b58:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40a2b68(Cpu *c) {
    FN_ENTER(0x40a2b68ull);
L_40a2b68:;
    g_addi64(c, 0x20000u);
    return;
}
void f_40a2b70(Cpu *c) {
    FN_ENTER(0x40a2b70ull);
L_40a2b70:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40a2b84ull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a2b90(Cpu *c) {
    FN_ENTER(0x40a2b90ull);
L_40a2b90:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40a2ba4ull; f_42c488c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a2bb0(Cpu *c) {
    FN_ENTER(0x40a2bb0ull);
L_40a2bb0:;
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
    c->x[30] = 0x40a2be0ull; f_42c06dc(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40a2c0c; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40a2c08ull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40a2c0c:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40a2c20; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a2c20u);
L_40a2c20:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40a2c38(Cpu *c) {
    FN_ENTER(0x40a2c38ull);
L_40a2c38:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10868u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x40a2c54ull; f_42c13fc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a2c60(Cpu *c) {
    FN_ENTER(0x40a2c60ull);
L_40a2c60:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10ca4u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x68u);
    c->x[6] = (uint32_t)(0x82u);
    c->x[30] = 0x40a2c7cull; f_42bd41c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a2c88(Cpu *c) {
    FN_ENTER(0x40a2c88ull);
L_40a2c88:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x18u);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x7ffu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_stp64_d(c, 0x57fe8u);
    c->x[30] = 0x40a2cccull; f_42c715c(c);
    g_ld64_u(c, 0xbe8u);
    c->x[23] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40a2d08; }
    g_ld64_u(c, 0x2c8u);
    g_addi64(c, 0x8300u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[6] = (uint32_t)(0x96u);
    g_addi64(c, 0x83e1u);
    c->x[3] = (uint32_t)(0u | 0x200u);
    g_addi64(c, 0x183e7u);
    g_mov64(c, 0x282u);
    g_st64_u(c, 0x7e8u);
    g_mov64(c, 0x264u);
    c->x[30] = 0x40a2d04ull; f_42c749c(c);
    c->x[23] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40a2d08:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40a2d1c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a2d1cu);
L_40a2d1c:;
    g_mov64(c, 0x2e0u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_40a2d38(Cpu *c) {
    FN_ENTER(0x40a2d38ull);
L_40a2d38:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_40a2d48(Cpu *c) {
    FN_ENTER(0x40a2d48ull);
L_40a2d48:;
    g_addi64(c, 0x18400u);
    return;
}
void f_40a2d50(Cpu *c) {
    FN_ENTER(0x40a2d50ull);
L_40a2d50:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_40a2df4; }
    g_ld64_r(c, 21, 0x46bdd50u);
    g_addi64(c, 0x82b6u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x40a2d84ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x40a2d90ull; f_42bfa1c(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x40a2d9cull; f_42bd2ec(c);
    if (c->x[21] == 0) { goto L_40a2df0; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2aa8u);
    g_ld64_r(c, 8, 0x46be1c0u);
    g_st8_u(c, 0x22bfu);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x68108u);
    g_st64_u(c, 0x2a9u);
    g_st64_u(c, 0x12a8u);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[19], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba500u);
    g_ldst_x(c, 0x19a515u);
    if (c->x[0] == 0) { goto L_40a2df4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 1));
L_40a2df0:;
    g_st64_u(c, 0x69fu);
L_40a2df4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_40a2e04(Cpu *c) {
    FN_ENTER(0x40a2e04ull);
L_40a2e04:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_40a2e0c(Cpu *c) {
    FN_ENTER(0x40a2e0cull);
L_40a2e0c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x40a2e28ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_40a2e70; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_40a2e70; }
    g_addi64(c, 0x8260u);
    c->x[30] = 0x40a2e3cull; f_42becfc(c);
    g_ld64_r(c, 21, 0x46bdd50u);
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40a2e50ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x40a2e5cull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
L_40a2e70:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40a2e80(Cpu *c) {
    FN_ENTER(0x40a2e80ull);
L_40a2e80:;
    g_addi64(c, 0x20000u);
    return;
}
void f_40a2e88(Cpu *c) {
    FN_ENTER(0x40a2e88ull);
L_40a2e88:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40a2e9cull; f_42c0efc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a2ea8(Cpu *c) {
    FN_ENTER(0x40a2ea8ull);
L_40a2ea8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40a2ebcull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a2ec8(Cpu *c) {
    FN_ENTER(0x40a2ec8ull);
L_40a2ec8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x40a2edcull; f_42c375c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a2ee8(Cpu *c) {
    FN_ENTER(0x40a2ee8ull);
L_40a2ee8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x40a2efcull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a2f08(Cpu *c) {
    FN_ENTER(0x40a2f08ull);
L_40a2f08:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_40a2f18(Cpu *c) {
    FN_ENTER(0x40a2f18ull);
L_40a2f18:;
    g_addi64(c, 0x18400u);
    return;
}
void f_40a2f20(Cpu *c) {
    FN_ENTER(0x40a2f20ull);
L_40a2f20:;
    g_addi64(c, 0xf07ffu);
    g_stp64_d(c, 0x257f7cu);
    g_stp64_d(c, 0x297f3au);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_st64_u(c, 0x7e1u);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x1014u);
    g_mov64(c, 0x260u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[6]);
    g_mov64(c, 0xb8u);
    g_mov64(c, 0x99u);
    g_mov64(c, 0x7bu);
    g_mov64(c, 0x5cu);
    rt_blr(c, 8, 0x40a2f70u);
    g_ld16_u(c, 0x127au);
    g_mov64(c, 0x17u);
    c->x[30] = 0x40a2f7cull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x456b000ull);
    g_mov64(c, 0x15u);
    c->x[9] = (uint32_t)(0xc0cu);
    g_addi64(c, 0x5b4108u);
    g_stp64_d(c, 0xe976a8u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2a8u);
    g_ldst_s(c, 0x1a81fa8u);
    g_st32_u(c, 0x509u);
    g_ldst_s(c, 0x1a01fa8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_40a2fbc; }
    g_ld32_u(c, 0xd08u);
    g_ldst_s(c, 0x1a81fa9u);
    g_st32_u(c, 0x928u);
L_40a2fbc:;
    c->x[8] = (uint64_t)(0ull | 0x600000006ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x1aull);
    g_addi64(c, 0x607a0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x103e2u);
    g_ldst_s(c, 0x1980fa8u);
    g_addi64(c, 0x687a3u);
    c->x[5] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x344u);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f19u);
    c->x[30] = 0x40a2fecull; f_42c225c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] == 0) { goto L_40a2ffc; }
    c->x[22] = (uint64_t)(c->x[23] & 0xffffffffull);
    goto L_40a30bc;
L_40a2ffc:;
    g_ldp64_d(c, 0xe97528u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[22] = (uint64_t)(c->x[23] & 0xffffffffull);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2c0u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x12149u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x1f00109u);
    c->x[9] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x2a1u);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f40914u);
    g_ldst_s(c, 0x1f80d1fu);
    g_ldst_s(c, 0x1f20509u);
    c->x[30] = 0x40a3050ull; f_42bf59c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] != 0) { goto L_40a30bc; }
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x40a3064ull; f_42c83cc(c);
    g_lds_u(c, 0x18077e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40a30f4; }
    g_ld64_u(c, 0xbe8u);
    g_lds_u(c, 0x1806fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40a30b4; }
    g_ld32_u(c, 0x918u);
    if ((uint32_t)c->x[24] != 0) { goto L_40a30bc; }
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x7e9u);
    g_st64_u(c, 0x128u);
    goto L_40a30bc;
L_40a30b4:;
    c->x[24] = (uint32_t)(0x10000u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xa80au);
L_40a30bc:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x40a30d0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_ldp64_d(c, 0x257f7cu);
    g_addi64(c, 0xf03ffu);
    return;
L_40a30f4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40a310cull; f_42c293c(c);
    TAIL_CALL(f_40a310c(c));
}
void f_40a310c(Cpu *c) {
    FN_ENTER(0x40a310cull);
L_40a310c:;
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
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[6]);
    g_mov64(c, 0xb6u);
    g_mov64(c, 0x9bu);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x5au);
    rt_blr(c, 8, 0x40a3164u);
    g_ld16_u(c, 0x129cu);
    g_mov64(c, 0x19u);
    c->x[30] = 0x40a3170ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x456b000ull);
    g_mov64(c, 0x17u);
    c->x[9] = (uint32_t)(0x80000000u);
    g_addi64(c, 0xc34108u);
    g_stp64_d(c, 0x57ee8u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2e8u);
    g_ld64_u(c, 0xfe8u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xdu);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0xbe8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_40a31b4; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xfe9u);
    g_st32_u(c, 0x928u);
L_40a31b4:;
    c->x[8] = (uint32_t)(0x19u);
    c->x[5] = (uint32_t)(0x34u);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_ldst_s(c, 0x1980ba8u);
    g_addi64(c, 0x687a3u);
    g_mov64(c, 0x384u);
    g_stp64_d(c, 0xe976bau);
    c->x[21] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40a31e0ull; f_42c225c(c);
    g_mov64(c, 0x1au);
    if ((uint32_t)c->x[26] == 0) { goto L_40a31f0; }
    c->x[22] = (uint64_t)(c->x[25] & 0xffffffffull);
    goto L_40a32d4;
L_40a31f0:;
    g_ld32_u(c, 0x369u);
    g_ld8_u(c, 0x137cu);
    g_st32_u(c, 0x37fu);
    g_st8_u(c, 0x137fu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_ldp64_d(c, 0x57d49u);
    g_lds_u(c, 0x1801529u);
    g_ldst_x(c, 0x592558u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_ldp64_d(c, 0x57d2au);
    g_lds_u(c, 0x1802d4au);
    c->x[9] = (uint64_t)(c->x[9] + (c->x[10] << 2));
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f129u);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff0ull);
    g_st32_u(c, 0x1136u);
    c->x[22] = (uint64_t)(c->x[25] & 0xffffffffull);
    g_stp64_d(c, 0x1250au);
    c->x[8] = (uint32_t)(0x14u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    g_ldst_s(c, 0x1f00135u);
    g_ldst_s(c, 0x1f1013fu);
    g_ldst_s(c, 0x1f20528u);
    g_ldst_s(c, 0x1f40933u);
    g_ldst_s(c, 0x1f80d3fu);
    c->x[30] = 0x40a3264ull; f_42bf59c(c);
    g_mov64(c, 0x1au);
    if ((uint32_t)c->x[26] != 0) { goto L_40a32c8; }
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x40a3278ull; f_42c83cc(c);
    g_lds_u(c, 0x18077e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40a338c; }
    g_ld64_u(c, 0xbe8u);
    g_lds_u(c, 0x1806fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40a32c0; }
    g_ld32_u(c, 0x91au);
    if ((uint32_t)c->x[26] != 0) { goto L_40a32c8; }
    g_ld32_u(c, 0x1113u);
    goto L_40a32c8;
L_40a32c0:;
    c->x[26] = (uint32_t)(0x10000u);
    c->x[26] = (uint32_t)(((uint32_t)c->x[26] & 0xffff0000u) | 0xa80au);
L_40a32c8:;
    if ((uint32_t)c->x[28] == 0) { goto L_40a32d4; }
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[30] = 0x40a32d4ull; f_42cae8c(c);
L_40a32d4:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x40a32e8u);
    if ((uint32_t)c->x[26] != 0) { goto L_40a3368; }
    if ((uint32_t)c->x[19] == 0) { goto L_40a3324; }
    g_ld64_u(c, 0x7f5u);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x40a3304u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x40a3310u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x8u);
    g_st64_u(c, 0x414u);
    g_st32_u(c, 0x1013u);
    goto L_40a3340;
L_40a3324:;
    g_ld64_u(c, 0x7f5u);
    g_ld64_u(c, 0x2a0u);
    g_st64_u(c, 0x2bfu);
    if (c->x[0] == 0) { goto L_40a3340; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a3340u);
L_40a3340:;
    g_ld64_u(c, 0x3e9u);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x2bfu);
    g_ld64_u(c, 0x120u);
    g_st64_u(c, 0x128u);
    if (c->x[0] == 0) { goto L_40a3364; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a3364u);
L_40a3364:;
    c->x[26] = (uint32_t)(0u | 0u);
L_40a3368:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_ldp64_d(c, 0x257f7cu);
    g_addi64(c, 0xf03ffu);
    return;
L_40a338c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40a33a4ull; f_42c293c(c);
    TAIL_CALL(f_40a33a4(c));
}
void f_40a33a4(Cpu *c) {
    FN_ENTER(0x40a33a4ull);
L_40a33a4:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_40a3448; }
    g_ld64_r(c, 21, 0x46bdd50u);
    g_addi64(c, 0x82b6u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x40a33d8ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x40a33e4ull; f_42bfa1c(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x40a33f0ull; f_42bd2ec(c);
    if (c->x[21] == 0) { goto L_40a3444; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2aa8u);
    g_ld64_r(c, 8, 0x46bdd28u);
    g_st8_u(c, 0x22bfu);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x78108u);
    g_st64_u(c, 0x2a9u);
    g_st64_u(c, 0x12a8u);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[19], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba500u);
    g_ldst_x(c, 0x19a515u);
    if (c->x[0] == 0) { goto L_40a3448; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 1));
L_40a3444:;
    g_st64_u(c, 0x69fu);
L_40a3448:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_40a3458(Cpu *c) {
    FN_ENTER(0x40a3458ull);
L_40a3458:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_40a3460(Cpu *c) {
    FN_ENTER(0x40a3460ull);
L_40a3460:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x40a347cull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_40a34c4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_40a34c4; }
    g_addi64(c, 0x8260u);
    c->x[30] = 0x40a3490ull; f_42becfc(c);
    g_ld64_r(c, 21, 0x46bdd50u);
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40a34a4ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x40a34b0ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
L_40a34c4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40a34d4(Cpu *c) {
    FN_ENTER(0x40a34d4ull);
L_40a34d4:;
    g_addi64(c, 0x20000u);
    return;
}
void f_40a34dc(Cpu *c) {
    FN_ENTER(0x40a34dcull);
L_40a34dc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40a34f0ull; f_42c63bc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a34fc(Cpu *c) {
    FN_ENTER(0x40a34fcull);
L_40a34fc:;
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
    c->x[30] = 0x40a352cull; f_42c06dc(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40a3558; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    c->x[2] = (uint32_t)(0xau);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40a3554ull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40a3558:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40a356c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a356cu);
L_40a356c:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40a3584(Cpu *c) {
    FN_ENTER(0x40a3584ull);
L_40a3584:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x13u);
    c->x[30] = 0x40a3598ull; f_42c375c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a35a4(Cpu *c) {
    FN_ENTER(0x40a35a4ull);
L_40a35a4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10868u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0x14u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x40a35c0ull; f_42c13fc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a35cc(Cpu *c) {
    FN_ENTER(0x40a35ccull);
L_40a35cc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10868u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0x15u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x40a35e8ull; f_42c13fc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a35f4(Cpu *c) {
    FN_ENTER(0x40a35f4ull);
L_40a35f4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x16u);
    c->x[2] = (uint32_t)(0u | 0x80u);
    c->x[30] = 0x40a360cull; f_42c6cbc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a3618(Cpu *c) {
    FN_ENTER(0x40a3618ull);
L_40a3618:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_40a3628(Cpu *c) {
    FN_ENTER(0x40a3628ull);
L_40a3628:;
    g_addi64(c, 0x18400u);
    return;
}
void f_40a3630(Cpu *c) {
    FN_ENTER(0x40a3630ull);
L_40a3630:;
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
    rt_blr(c, 8, 0x40a3668u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x40a3670ull; f_42bf2bc(c);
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
    c->x[30] = 0x40a36c8ull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_40a3738; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x40a36dcull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40a3768; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40a3730; }
    g_ld32_u(c, 0x917u);
    if ((uint32_t)c->x[23] != 0) { goto L_40a3738; }
    g_ld64_u(c, 0xd09u);
    g_st64_u(c, 0x689u);
    g_ld64_u(c, 0x908u);
    g_st64_u(c, 0x288u);
    goto L_40a3738;
L_40a3730:;
    c->x[23] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xa80au);
L_40a3738:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x40a374cu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
L_40a3768:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40a3780ull; f_42c293c(c);
    TAIL_CALL(f_40a3780(c));
}
void f_40a3780(Cpu *c) {
    FN_ENTER(0x40a3780ull);
L_40a3780:;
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
    rt_blr(c, 8, 0x40a37c0u);
    g_ld16_u(c, 0x1277u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x40a37ccull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x456b000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0xc0cu);
    g_addi64(c, 0xbfc108u);
    g_stp64_d(c, 0x17e88u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0x288u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_40a3808; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_40a3808:;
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
    c->x[30] = 0x40a3834ull; f_42c225c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] == 0) { goto L_40a3844; }
    c->x[21] = (uint64_t)(c->x[21] & 0xffffffffull);
    goto L_40a38ec;
L_40a3844:;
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
    c->x[30] = 0x40a3894ull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_40a38ec; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x40a38a8ull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40a3920; }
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
L_40a38ec:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x40a3900u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_addi64(c, 0xd03ffu);
    return;
L_40a3920:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40a3938ull; f_42c293c(c);
    TAIL_CALL(f_40a3938(c));
}
void f_40a3938(Cpu *c) {
    FN_ENTER(0x40a3938ull);
L_40a3938:;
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
    rt_blr(c, 8, 0x40a3980u);
    g_ld16_u(c, 0x1278u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x40a398cull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x456b000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0u | 0x10u);
    g_addi64(c, 0xc6c108u);
    g_stp64_d(c, 0x37e88u);
    c->x[8] = (uint32_t)(0x100000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x288u);
    g_ld64_u(c, 0xbe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x7e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_40a39cc; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x928u);
L_40a39cc:;
    c->x[8] = (uint32_t)(0x5u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_addi64(c, 0x487a3u);
    g_ldst_s(c, 0x1b80ba8u);
    c->x[5] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x304u);
    g_stp64_d(c, 0xe9773au);
    c->x[25] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40a39f8ull; f_42c225c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] == 0) { goto L_40a3a08; }
    c->x[21] = (uint64_t)(c->x[22] & 0xffffffffull);
    goto L_40a3ac0;
L_40a3a08:;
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
    c->x[30] = 0x40a3a68ull; f_42bf59c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] != 0) { goto L_40a3ac0; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x40a3a7cull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40a3af8; }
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
L_40a3ac0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x40a3ad4u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ld64_u(c, 0x43fbu);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_addi64(c, 0xe03ffu);
    return;
L_40a3af8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40a3b10ull; f_42c293c(c);
    TAIL_CALL(f_40a3b10(c));
}
void f_40a3b10(Cpu *c) {
    FN_ENTER(0x40a3b10ull);
L_40a3b10:;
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
    rt_blr(c, 8, 0x40a3b48u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x40a3b50ull; f_42bf2bc(c);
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
    c->x[30] = 0x40a3bb8ull; f_42bf59c(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_40a3c10; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x40a3bccull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40a3c40; }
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
L_40a3c10:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x40a3c24u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
L_40a3c40:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40a3c58ull; f_42c293c(c);
    TAIL_CALL(f_40a3c58(c));
}
void f_40a3c58(Cpu *c) {
    FN_ENTER(0x40a3c58ull);
L_40a3c58:;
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
    rt_blr(c, 8, 0x40a3ca4u);
    g_mov64(c, 0x19u);
    c->x[30] = 0x40a3cacull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x8000000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0xd00000000ull);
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
    g_st32_u(c, 0x1156u);
    g_stp64_d(c, 0x12909u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[22] = (uint64_t)(c->x[25] & 0xffffffffull);
    g_ldst_s(c, 0x1f00148u);
    c->x[8] = (uint32_t)(0x14u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x301u);
    g_ldst_s(c, 0x1f1015fu);
    g_ldst_s(c, 0x1f80d5fu);
    g_ldst_s(c, 0x1f20548u);
    g_ldst_s(c, 0x1f4095cu);
    c->x[30] = 0x40a3d28ull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_40a3d8c; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x40a3d3cull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40a3e44; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40a3d84; }
    g_ld32_u(c, 0x917u);
    if ((uint32_t)c->x[23] != 0) { goto L_40a3d8c; }
    g_ld32_u(c, 0x1118u);
    goto L_40a3d8c;
L_40a3d84:;
    c->x[23] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xa80au);
L_40a3d8c:;
    if ((uint32_t)c->x[27] == 0) { goto L_40a3d98; }
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x40a3d98ull; f_42cae8c(c);
L_40a3d98:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x40a3dacu);
    if ((uint32_t)c->x[23] != 0) { goto L_40a3e20; }
    if ((uint32_t)c->x[24] == 0) { goto L_40a3de4; }
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x40a3dc4u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x40a3dd0u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x8u);
    g_st64_u(c, 0x414u);
    g_st32_u(c, 0x1018u);
    goto L_40a3dfc;
L_40a3de4:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_40a3dfc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a3dfcu);
L_40a3dfc:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x27fu);
    g_ld64_u(c, 0x340u);
    g_st64_u(c, 0x348u);
    if (c->x[0] == 0) { goto L_40a3e1c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a3e1cu);
L_40a3e1c:;
    c->x[23] = (uint32_t)(0u | 0u);
L_40a3e20:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_ldp64_d(c, 0x1d7f7cu);
    g_addi64(c, 0xd03ffu);
    return;
L_40a3e44:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40a3e5cull; f_42c293c(c);
    TAIL_CALL(f_40a3e5c(c));
}
void f_40a3e5c(Cpu *c) {
    FN_ENTER(0x40a3e5cull);
L_40a3e5c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_40a3f00; }
    g_ld64_r(c, 21, 0x46bdd50u);
    g_addi64(c, 0x82b6u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x40a3e90ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x40a3e9cull; f_42bfa1c(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x40a3ea8ull; f_42bd2ec(c);
    if (c->x[21] == 0) { goto L_40a3efc; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2aa8u);
    g_ld64_r(c, 8, 0x46be918u);
    g_st8_u(c, 0x22bfu);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x78108u);
    g_st64_u(c, 0x2a9u);
    g_st64_u(c, 0x12a8u);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[19], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba500u);
    g_ldst_x(c, 0x19a515u);
    if (c->x[0] == 0) { goto L_40a3f00; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 1));
L_40a3efc:;
    g_st64_u(c, 0x69fu);
L_40a3f00:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_40a3f10(Cpu *c) {
    FN_ENTER(0x40a3f10ull);
L_40a3f10:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_40a3f18(Cpu *c) {
    FN_ENTER(0x40a3f18ull);
L_40a3f18:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x40a3f34ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_40a3f7c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_40a3f7c; }
    g_addi64(c, 0x8260u);
    c->x[30] = 0x40a3f48ull; f_42becfc(c);
    g_ld64_r(c, 21, 0x46bdd50u);
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40a3f5cull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x40a3f68ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
L_40a3f7c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40a3f8c(Cpu *c) {
    FN_ENTER(0x40a3f8cull);
L_40a3f8c:;
    g_addi64(c, 0x20000u);
    return;
}
void f_40a3f94(Cpu *c) {
    FN_ENTER(0x40a3f94ull);
L_40a3f94:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40a3fa8ull; f_42c63bc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a3fb4(Cpu *c) {
    FN_ENTER(0x40a3fb4ull);
L_40a3fb4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10868u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0xbu);
    g_mov64(c, 0x102u);
    c->x[30] = 0x40a3fd0ull; f_42c13fc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a3fdc(Cpu *c) {
    FN_ENTER(0x40a3fdcull);
L_40a3fdc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0xcu);
    c->x[30] = 0x40a3ff0ull; f_42c488c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a3ffc(Cpu *c) {
    FN_ENTER(0x40a3ffcull);
L_40a3ffc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0xdu);
    c->x[30] = 0x40a4010ull; f_42c488c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a401c(Cpu *c) {
    FN_ENTER(0x40a401cull);
L_40a401c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10448u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | 0xeu);
    g_mov64(c, 0x101u);
    c->x[30] = 0x40a4038ull; f_42bc3ac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a4044(Cpu *c) {
    FN_ENTER(0x40a4044ull);
L_40a4044:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10868u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0u | 0xfu);
    g_mov64(c, 0x102u);
    c->x[30] = 0x40a4060ull; f_42c13fc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a406c(Cpu *c) {
    FN_ENTER(0x40a406cull);
L_40a406c:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_40a407c(Cpu *c) {
    FN_ENTER(0x40a407cull);
L_40a407c:;
    g_addi64(c, 0x18400u);
    return;
}
void f_40a4084(Cpu *c) {
    FN_ENTER(0x40a4084ull);
L_40a4084:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x33u);
    g_st64_u(c, 0x3ffu);
    g_addi64(c, 0x202b4u);
    c->x[30] = 0x40a40b0ull; f_42c0bcc(c);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x40a40c0ull; f_42ca45c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_40a40cc; }
    c->x[22] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40a40e0;
L_40a40cc:;
    g_ld32_u(c, 0xbe2u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40a40dcull; f_42c985c(c);
    g_mov64(c, 0x16u);
L_40a40e0:;
    c->x[30] = 0x40a40e4ull; f_42c79fc(c);
    if ((uint32_t)c->x[22] != 0) { goto L_40a4138; }
    g_addi64(c, 0x782b6u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x40a40f4ull; f_42c54ec(c);
    g_ld32_u(c, 0x72a8u);
    g_addsub_is(c, 0x91fu);
    if (COND_LE(c)) { goto L_40a4164; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40a410cull; f_42bd4ac(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x40a4118ull; f_42bd2ec(c);
    if ((uint32_t)c->x[20] == 0) { goto L_40a4124; }
    c->x[22] = (uint64_t)(c->x[20] & 0xffffffffull);
    goto L_40a4138;
L_40a4124:;
    g_ld64_u(c, 0x3e8u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x3ffu);
    g_st64_u(c, 0x268u);
    if (c->x[8] == 0) { goto L_40a4164; }
L_40a4138:;
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_40a414c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a414cu);
L_40a414c:;
    c->x[0] = (uint64_t)(c->x[22] & 0xffffffffull);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_40a4164:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40a417cull; f_42c293c(c);
    TAIL_CALL(f_40a417c(c));
}
void f_40a417c(Cpu *c) {
    FN_ENTER(0x40a417cull);
L_40a417c:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_mov64(c, 0x13u);
    c->x[30] = 0x40a41acull; f_42ca69c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_40a41b8; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40a4278;
L_40a41b8:;
    c->x[22] = (uint64_t)(0x46bd000ull);
    g_ld32_u(c, 0xbf8u);
    g_ld64_u(c, 0x6aad6u);
    g_addi64(c, 0x82d7u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x40a41d0ull; f_42c54ec(c);
    g_ld64_u(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x40a41dcull; f_42bfa1c(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x40a41e8ull; f_42bd2ec(c);
    if (c->x[22] == 0) { goto L_40a4218; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2ac8u);
    g_st8_u(c, 0x22c8u);
    g_st64_u(c, 0xad3u);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_st32_u(c, 0x1ad8u);
    g_ld64_u(c, 0x65908u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0xe0108u);
    g_st64_u(c, 0x2c9u);
    g_st64_u(c, 0x12c8u);
L_40a4218:;
    g_ld64_u(c, 0x2a0u);
    g_st64_u(c, 0x2b6u);
    if (c->x[0] == 0) { goto L_40a4230; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a4230u);
L_40a4230:;
    g_addi64(c, 0x18275u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x40a423cull; f_42c54ec(c);
    g_ldp64_d(c, 0x114d28u);
    g_ld64_u(c, 0x52au);
    g_st64_u(c, 0x266au);
    g_st64_u(c, 0x528u);
    g_st64_u(c, 0x2269u);
    g_st32_u(c, 0x134u);
    if (c->x[8] != 0) { goto L_40a4260; }
    g_addi64(c, 0x38260u);
    c->x[30] = 0x40a4260ull; f_42be6dc(c);
L_40a4260:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x40a4268ull; f_42bd2ec(c);
    g_ld32_u(c, 0x5668u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x5668u);
L_40a4278:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40a4290(Cpu *c) {
    FN_ENTER(0x40a4290ull);
L_40a4290:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_40a4298(Cpu *c) {
    FN_ENTER(0x40a4298ull);
L_40a4298:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x40a42b4ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_40a42fc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_40a42fc; }
    g_addi64(c, 0x8260u);
    c->x[30] = 0x40a42c8ull; f_42becfc(c);
    g_ld64_r(c, 21, 0x46bdd50u);
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40a42dcull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x40a42e8ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
L_40a42fc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40a430c(Cpu *c) {
    FN_ENTER(0x40a430cull);
L_40a430c:;
    g_addi64(c, 0x20000u);
    return;
}
void f_40a4314(Cpu *c) {
    FN_ENTER(0x40a4314ull);
L_40a4314:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40a4328ull; f_42bf55c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a4334(Cpu *c) {
    FN_ENTER(0x40a4334ull);
L_40a4334:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40a4348ull; f_42c5ebc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a4354(Cpu *c) {
    FN_ENTER(0x40a4354ull);
L_40a4354:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10528u);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint64_t)(ROR64(c->x[9], 60) & 0xfffffffffffffff0ull);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x40a4374ull; f_42bc3ac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a4380(Cpu *c) {
    FN_ENTER(0x40a4380ull);
L_40a4380:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10528u);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint64_t)(ROR64(c->x[9], 60) & 0xfffffffffffffff0ull);
    c->x[3] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x40a43a0ull; f_42bc3ac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a43ac(Cpu *c) {
    FN_ENTER(0x40a43acull);
L_40a43ac:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x40a43c0ull; f_42c00cc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a43cc(Cpu *c) {
    FN_ENTER(0x40a43ccull);
L_40a43cc:;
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
    c->x[30] = 0x40a4404ull; f_42c74fc(c);
    g_ld64_u(c, 0xbe8u);
    c->x[21] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40a4434; }
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x82c0u);
    c->x[3] = (uint32_t)(0x5u);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x262u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40a4430ull; f_42bf2ac(c);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40a4434:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40a4448; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a4448u);
L_40a4448:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40a4460(Cpu *c) {
    FN_ENTER(0x40a4460ull);
L_40a4460:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x32u);
    c->x[30] = 0x40a4474ull; f_42c91dc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a4480(Cpu *c) {
    FN_ENTER(0x40a4480ull);
L_40a4480:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
    c->x[3] = (uint32_t)(0x33u);
    c->x[30] = 0x40a4498ull; f_42bc55c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a44a4(Cpu *c) {
    FN_ENTER(0x40a44a4ull);
L_40a44a4:;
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
    c->x[30] = 0x40a44d4ull; f_42c3b7c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40a4500; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    c->x[2] = (uint32_t)(0x64u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40a44fcull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40a4500:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40a4514; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a4514u);
L_40a4514:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40a452c(Cpu *c) {
    FN_ENTER(0x40a452cull);
L_40a452c:;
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
    c->x[30] = 0x40a455cull; f_42c3b7c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40a4588; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    c->x[2] = (uint32_t)(0x65u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40a4584ull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40a4588:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40a459c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a459cu);
L_40a459c:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40a45b4(Cpu *c) {
    FN_ENTER(0x40a45b4ull);
L_40a45b4:;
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
    c->x[30] = 0x40a45e4ull; f_42c3b7c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40a4610; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    c->x[2] = (uint32_t)(0x68u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40a460cull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40a4610:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40a4624; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a4624u);
L_40a4624:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40a463c(Cpu *c) {
    FN_ENTER(0x40a463cull);
L_40a463c:;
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
    c->x[30] = 0x40a4674ull; f_42c8e8c(c);
    g_ld64_u(c, 0xbe8u);
    c->x[21] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40a46a4; }
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x82c0u);
    c->x[3] = (uint32_t)(0x66u);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x262u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40a46a0ull; f_42bf2ac(c);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40a46a4:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40a46b8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a46b8u);
L_40a46b8:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40a46d0(Cpu *c) {
    FN_ENTER(0x40a46d0ull);
L_40a46d0:;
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
    c->x[30] = 0x40a4700ull; f_42c3b7c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40a472c; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    c->x[2] = (uint32_t)(0x67u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40a4728ull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40a472c:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40a4740; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a4740u);
L_40a4740:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40a4758(Cpu *c) {
    FN_ENTER(0x40a4758ull);
L_40a4758:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10c88u);
    g_addi64(c, 0x8000u);
    c->x[5] = (uint32_t)(0x6eu);
    g_mov64(c, 0x103u);
    c->x[30] = 0x40a4774ull; f_42cb4ac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a4780(Cpu *c) {
    FN_ENTER(0x40a4780ull);
L_40a4780:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x6fu);
    c->x[30] = 0x40a4794ull; f_42c620c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a47a0(Cpu *c) {
    FN_ENTER(0x40a47a0ull);
L_40a47a0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x69u);
    g_ldp64_d(c, 0x1086au);
    g_mov64(c, 0x88u);
    g_addi64(c, 0x8000u);
    c->x[6] = (uint32_t)(0u | 0x70u);
    g_mov64(c, 0x124u);
    g_mov64(c, 0x105u);
    g_mov64(c, 0x142u);
    c->x[30] = 0x40a47ccull; f_42cce0c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a47d8(Cpu *c) {
    FN_ENTER(0x40a47d8ull);
L_40a47d8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0xbeu);
    c->x[30] = 0x40a47ecull; f_42c5eac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a47f8(Cpu *c) {
    FN_ENTER(0x40a47f8ull);
L_40a47f8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x3e6u);
    c->x[30] = 0x40a480cull; f_42c95cc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a4818(Cpu *c) {
    FN_ENTER(0x40a4818ull);
L_40a4818:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x3e7u);
    c->x[30] = 0x40a482cull; f_42c95cc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a4838(Cpu *c) {
    FN_ENTER(0x40a4838ull);
L_40a4838:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_40a4848(Cpu *c) {
    FN_ENTER(0x40a4848ull);
L_40a4848:;
    g_addi64(c, 0x18400u);
    return;
}
void f_40a4850(Cpu *c) {
    FN_ENTER(0x40a4850ull);
L_40a4850:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_40a48f4; }
    g_ld64_r(c, 21, 0x46bdd50u);
    g_addi64(c, 0x82b6u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x40a4884ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x40a4890ull; f_42bfa1c(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x40a489cull; f_42bd2ec(c);
    if (c->x[21] == 0) { goto L_40a48f0; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2aa8u);
    g_ld64_r(c, 8, 0x46bf258u);
    g_st8_u(c, 0x22bfu);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x50108u);
    g_st64_u(c, 0x2a9u);
    g_st64_u(c, 0x12a8u);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[19], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba500u);
    g_ldst_x(c, 0x19a515u);
    if (c->x[0] == 0) { goto L_40a48f4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 1));
L_40a48f0:;
    g_st64_u(c, 0x69fu);
L_40a48f4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_40a4904(Cpu *c) {
    FN_ENTER(0x40a4904ull);
L_40a4904:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_40a490c(Cpu *c) {
    FN_ENTER(0x40a490cull);
L_40a490c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x40a4928ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_40a4970; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_40a4970; }
    g_addi64(c, 0x8260u);
    c->x[30] = 0x40a493cull; f_42becfc(c);
    g_ld64_r(c, 21, 0x46bdd50u);
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40a4950ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x40a495cull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
L_40a4970:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40a4980(Cpu *c) {
    FN_ENTER(0x40a4980ull);
L_40a4980:;
    g_addi64(c, 0x20000u);
    return;
}
void f_40a4988(Cpu *c) {
    FN_ENTER(0x40a4988ull);
L_40a4988:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40a499cull; f_42c0efc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a49a8(Cpu *c) {
    FN_ENTER(0x40a49a8ull);
L_40a49a8:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_40a49b8(Cpu *c) {
    FN_ENTER(0x40a49b8ull);
L_40a49b8:;
    g_addi64(c, 0x18400u);
    return;
}
void f_40a49c0(Cpu *c) {
    FN_ENTER(0x40a49c0ull);
L_40a49c0:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_40a4a64; }
    g_ld64_r(c, 21, 0x46bdd50u);
    g_addi64(c, 0x82b6u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x40a49f4ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x40a4a00ull; f_42bfa1c(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x40a4a0cull; f_42bd2ec(c);
    if (c->x[21] == 0) { goto L_40a4a60; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2aa8u);
    g_ld64_r(c, 8, 0x46becf8u);
    g_st8_u(c, 0x22bfu);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x98108u);
    g_st64_u(c, 0x2a9u);
    g_st64_u(c, 0x12a8u);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[19], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba500u);
    g_ldst_x(c, 0x19a515u);
    if (c->x[0] == 0) { goto L_40a4a64; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 1));
L_40a4a60:;
    g_st64_u(c, 0x69fu);
L_40a4a64:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_40a4a74(Cpu *c) {
    FN_ENTER(0x40a4a74ull);
L_40a4a74:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_40a4a7c(Cpu *c) {
    FN_ENTER(0x40a4a7cull);
L_40a4a7c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x40a4a98ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_40a4ae0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_40a4ae0; }
    g_addi64(c, 0x8260u);
    c->x[30] = 0x40a4aacull; f_42becfc(c);
    g_ld64_r(c, 21, 0x46bdd50u);
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40a4ac0ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x40a4accull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
L_40a4ae0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40a4af0(Cpu *c) {
    FN_ENTER(0x40a4af0ull);
L_40a4af0:;
    g_addi64(c, 0x20000u);
    return;
}
void f_40a4af8(Cpu *c) {
    FN_ENTER(0x40a4af8ull);
L_40a4af8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40a4b0cull; f_42c3b2c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a4b18(Cpu *c) {
    FN_ENTER(0x40a4b18ull);
L_40a4b18:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40a4b2cull; f_42c488c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a4b38(Cpu *c) {
    FN_ENTER(0x40a4b38ull);
L_40a4b38:;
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
    c->x[30] = 0x40a4b68ull; f_42c06dc(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40a4b94; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40a4b90ull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40a4b94:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40a4ba8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a4ba8u);
L_40a4ba8:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40a4bc0(Cpu *c) {
    FN_ENTER(0x40a4bc0ull);
L_40a4bc0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10868u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x40a4bdcull; f_42c13fc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a4be8(Cpu *c) {
    FN_ENTER(0x40a4be8ull);
L_40a4be8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x48u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0x64u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x103u);
    c->x[30] = 0x40a4c08ull; f_42bd49c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a4c14(Cpu *c) {
    FN_ENTER(0x40a4c14ull);
L_40a4c14:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x78u);
    c->x[30] = 0x40a4c28ull; f_42c488c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a4c34(Cpu *c) {
    FN_ENTER(0x40a4c34ull);
L_40a4c34:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10ca4u);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x24bu);
    c->x[6] = (uint32_t)(0x82u);
    c->x[30] = 0x40a4c50ull; f_42c2e0c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a4c5c(Cpu *c) {
    FN_ENTER(0x40a4c5cull);
L_40a4c5c:;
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
    c->x[30] = 0x40a4c8cull; f_42c06dc(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40a4cb8; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    c->x[2] = (uint32_t)(0x83u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40a4cb4ull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40a4cb8:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40a4ccc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a4cccu);
L_40a4ccc:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40a4ce4(Cpu *c) {
    FN_ENTER(0x40a4ce4ull);
L_40a4ce4:;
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
    c->x[30] = 0x40a4d20ull; f_42c06dc(c);
    g_ld64_u(c, 0x7e8u);
    c->x[22] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40a4d54; }
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0x82e0u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[4] = (uint32_t)(0x84u);
    g_addi64(c, 0x3e2u);
    g_addi64(c, 0x183e5u);
    g_mov64(c, 0x261u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40a4d50ull; f_42bda2c(c);
    c->x[22] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40a4d54:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40a4d68; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a4d68u);
L_40a4d68:;
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40a4d84(Cpu *c) {
    FN_ENTER(0x40a4d84ull);
L_40a4d84:;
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
    c->x[30] = 0x40a4dd0ull; f_42c715c(c);
    g_ld64_u(c, 0x13e8u);
    c->x[24] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40a4e18; }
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
    c->x[30] = 0x40a4e14ull; f_42c75ec(c);
    c->x[24] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40a4e18:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_40a4e2c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a4e2cu);
L_40a4e2c:;
    g_mov64(c, 0x300u);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_addi64(c, 0x803ffu);
    return;
}
void f_40a4e4c(Cpu *c) {
    FN_ENTER(0x40a4e4cull);
L_40a4e4c:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_40a4e5c(Cpu *c) {
    FN_ENTER(0x40a4e5cull);
L_40a4e5c:;
    g_addi64(c, 0x18400u);
    return;
}
void f_40a4e64(Cpu *c) {
    FN_ENTER(0x40a4e64ull);
L_40a4e64:;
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
    rt_blr(c, 8, 0x40a4eacu);
    g_ld16_u(c, 0x1278u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x40a4eb8ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x456d000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0x80000000u);
    g_addi64(c, 0x7c0108u);
    g_stp64_d(c, 0x37e88u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x288u);
    g_ld64_u(c, 0xbe8u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xeu);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x7e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_40a4efc; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xbe9u);
    g_st32_u(c, 0x928u);
L_40a4efc:;
    c->x[8] = (uint32_t)(0x19u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_addi64(c, 0x487a3u);
    g_ldst_s(c, 0x1b80ba8u);
    c->x[5] = (uint32_t)(0u | 0x38u);
    g_mov64(c, 0x304u);
    g_stp64_d(c, 0xe9773au);
    c->x[25] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40a4f28ull; f_42c225c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] == 0) { goto L_40a4f38; }
    c->x[21] = (uint64_t)(c->x[22] & 0xffffffffull);
    goto L_40a4fe4;
L_40a4f38:;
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
    c->x[30] = 0x40a4f8cull; f_42bf59c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] != 0) { goto L_40a4fe4; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x40a4fa0ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40a501c; }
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
L_40a4fe4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x40a4ff8u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ld64_u(c, 0x43fbu);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_addi64(c, 0xe03ffu);
    return;
L_40a501c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40a5034ull; f_42c293c(c);
    TAIL_CALL(f_40a5034(c));
}
void f_40a5034(Cpu *c) {
    FN_ENTER(0x40a5034ull);
L_40a5034:;
    g_addi64(c, 0xf07ffu);
    g_stp64_d(c, 0x257f7cu);
    g_stp64_d(c, 0x297f3au);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_st64_u(c, 0x7e1u);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x1014u);
    g_mov64(c, 0x260u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[6]);
    g_mov64(c, 0xb8u);
    g_mov64(c, 0x99u);
    g_mov64(c, 0x7bu);
    g_mov64(c, 0x5cu);
    rt_blr(c, 8, 0x40a5084u);
    g_ld16_u(c, 0x127au);
    g_mov64(c, 0x17u);
    c->x[30] = 0x40a5090ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x456d000ull);
    g_mov64(c, 0x15u);
    c->x[9] = (uint32_t)(0xc0cu);
    g_addi64(c, 0x7f8108u);
    g_stp64_d(c, 0xe976a8u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2a8u);
    g_ldst_s(c, 0x1a81fa8u);
    g_st32_u(c, 0x509u);
    g_ldst_s(c, 0x1a01fa8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_40a50d0; }
    g_ld32_u(c, 0xd08u);
    g_ldst_s(c, 0x1a81fa9u);
    g_st32_u(c, 0x928u);
L_40a50d0:;
    c->x[8] = (uint64_t)(0ull | 0x600000006ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x1aull);
    g_addi64(c, 0x607a0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x103e2u);
    g_ldst_s(c, 0x1980fa8u);
    g_addi64(c, 0x687a3u);
    c->x[5] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x344u);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f19u);
    c->x[30] = 0x40a5100ull; f_42c225c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] == 0) { goto L_40a5110; }
    c->x[22] = (uint64_t)(c->x[23] & 0xffffffffull);
    goto L_40a51d0;
L_40a5110:;
    g_ldp64_d(c, 0xe97528u);
    g_lds_u(c, 0x1802d08u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[9] = (uint32_t)(0x49430000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f108u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[22] = (uint64_t)(c->x[23] & 0xffffffffull);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2c0u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x12149u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x1f00109u);
    c->x[9] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x2a1u);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f40914u);
    g_ldst_s(c, 0x1f80d1fu);
    g_ldst_s(c, 0x1f20509u);
    c->x[30] = 0x40a5164ull; f_42bf59c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] != 0) { goto L_40a51d0; }
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x40a5178ull; f_42c83cc(c);
    g_lds_u(c, 0x18077e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40a5208; }
    g_ld64_u(c, 0xbe8u);
    g_lds_u(c, 0x1806fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40a51c8; }
    g_ld32_u(c, 0x918u);
    if ((uint32_t)c->x[24] != 0) { goto L_40a51d0; }
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x7e9u);
    g_st64_u(c, 0x128u);
    goto L_40a51d0;
L_40a51c8:;
    c->x[24] = (uint32_t)(0x10000u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xa80au);
L_40a51d0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x40a51e4u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_ldp64_d(c, 0x257f7cu);
    g_addi64(c, 0xf03ffu);
    return;
L_40a5208:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40a5220ull; f_42c293c(c);
    TAIL_CALL(f_40a5220(c));
}
void f_40a5220(Cpu *c) {
    FN_ENTER(0x40a5220ull);
L_40a5220:;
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
    g_ld64_u(c, 0x5au);
    g_ld32_u(c, 0x101bu);
    g_mov64(c, 0x280u);
    g_mov64(c, 0xb3u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x35u);
    rt_blr(c, 8, 0x40a526cu);
    g_mov64(c, 0x19u);
    c->x[30] = 0x40a5274ull; f_42bf2bc(c);
    g_mov64(c, 0x18u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0xdu);
    g_stp32_d(c, 0x16128u);
    g_addi64(c, 0x27309u);
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff0ull);
    g_st32_u(c, 0x1137u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_stp64_d(c, 0x1250au);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[22] = (uint64_t)(c->x[25] & 0xffffffffull);
    g_ldst_s(c, 0x1f00128u);
    c->x[8] = (uint32_t)(0x14u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x301u);
    g_ldst_s(c, 0x1f1013fu);
    g_ldst_s(c, 0x1f20528u);
    g_ldst_s(c, 0x1f4093bu);
    g_ldst_s(c, 0x1f80d3fu);
    c->x[30] = 0x40a52d0ull; f_42bf59c(c);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[23] != 0) { goto L_40a533c; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x40a52e4ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40a53e8; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40a5334; }
    g_ld32_u(c, 0x917u);
    if ((uint32_t)c->x[23] != 0) { goto L_40a533c; }
    g_ld8_u(c, 0x4109u);
    g_st8_u(c, 0x2a9u);
    g_ldst_s(c, 0x111915u);
    goto L_40a533c;
L_40a5334:;
    c->x[23] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xa80au);
L_40a533c:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x40a5350u);
    if ((uint32_t)c->x[23] != 0) { goto L_40a53c4; }
    if ((uint32_t)c->x[21] == 0) { goto L_40a5388; }
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x40a5368u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x40a5374u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x8u);
    g_st64_u(c, 0x414u);
    g_st32_u(c, 0x1015u);
    goto L_40a53a0;
L_40a5388:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_40a53a0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a53a0u);
L_40a53a0:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x27fu);
    g_ld64_u(c, 0x340u);
    g_st64_u(c, 0x348u);
    if (c->x[0] == 0) { goto L_40a53c0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a53c0u);
L_40a53c0:;
    c->x[23] = (uint32_t)(0u | 0u);
L_40a53c4:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ld64_u(c, 0x3bfbu);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_addi64(c, 0xd03ffu);
    return;
L_40a53e8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40a5400ull; f_42c293c(c);
    TAIL_CALL(f_40a5400(c));
}
void f_40a5400(Cpu *c) {
    FN_ENTER(0x40a5400ull);
L_40a5400:;
    g_addi64(c, 0xf07ffu);
    g_stp64_d(c, 0x257f7cu);
    g_stp64_d(c, 0x297f3au);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_st64_u(c, 0x3e7u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x1015u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0xd9u);
    g_mov64(c, 0xb4u);
    g_mov64(c, 0x98u);
    g_mov64(c, 0x7au);
    g_mov64(c, 0x5bu);
    rt_blr(c, 8, 0x40a5458u);
    g_ld16_u(c, 0x127cu);
    g_mov64(c, 0x17u);
    c->x[30] = 0x40a5464ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x456d000ull);
    g_mov64(c, 0x16u);
    c->x[9] = (uint32_t)(0x80000000u);
    g_addi64(c, 0x830108u);
    g_stp64_d(c, 0xe976c8u);
    c->x[8] = (uint32_t)(0x20000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2c8u);
    g_ldst_s(c, 0x1a81fa8u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xdu);
    g_st32_u(c, 0x509u);
    g_ldst_s(c, 0x1a01fa8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_40a54a8; }
    g_ld32_u(c, 0xd08u);
    g_ldst_s(c, 0x1a81fa9u);
    g_st32_u(c, 0x928u);
L_40a54a8:;
    c->x[8] = (uint64_t)(0x1900000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x19ull);
    c->x[5] = (uint32_t)(0x34u);
    g_addi64(c, 0x607a0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_ldst_s(c, 0x1980fa8u);
    g_addi64(c, 0x103e2u);
    g_addi64(c, 0x687a3u);
    g_mov64(c, 0x384u);
    g_stp64_d(c, 0x57f5bu);
    g_stp64_d(c, 0x97e98u);
    c->x[30] = 0x40a54d8ull; f_42c225c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] == 0) { goto L_40a54e8; }
    c->x[21] = (uint64_t)(c->x[23] & 0xffffffffull);
    goto L_40a55d4;
L_40a54e8:;
    g_ld32_u(c, 0x334u);
    g_ld8_u(c, 0x133au);
    g_st32_u(c, 0x33fu);
    g_st8_u(c, 0x133fu);
    g_ldp64_d(c, 0xe97528u);
    g_lds_u(c, 0x1801508u);
    g_ldst_x(c, 0x592134u);
    g_ldp64_d(c, 0xe9752au);
    g_lds_u(c, 0x1802d4au);
    g_ld32_u(c, 0x13a8u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[9] = (uint64_t)(c->x[9] + (c->x[10] << 2));
    c->x[10] = (uint32_t)(0x49430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addi64(c, 0x1f129u);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x1250au);
    g_ld64_u(c, 0x3e8u);
    g_st32_u(c, 0x1128u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x1f40935u);
    c->x[21] = (uint64_t)(c->x[23] & 0xffffffffull);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x1f1013fu);
    g_ldst_s(c, 0x1f00128u);
    c->x[8] = (uint32_t)(0x14u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2c1u);
    g_ldst_s(c, 0x1f20528u);
    g_ldst_s(c, 0x1f80d3fu);
    c->x[30] = 0x40a5564ull; f_42bf59c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] != 0) { goto L_40a55c8; }
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x40a5578ull; f_42c83cc(c);
    g_lds_u(c, 0x18077e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40a5688; }
    g_ld64_u(c, 0xbe8u);
    g_lds_u(c, 0x1806fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40a55c0; }
    g_ld32_u(c, 0x918u);
    if ((uint32_t)c->x[24] != 0) { goto L_40a55c8; }
    g_ld32_u(c, 0x1116u);
    goto L_40a55c8;
L_40a55c0:;
    c->x[24] = (uint32_t)(0x10000u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xa80au);
L_40a55c8:;
    if ((uint32_t)c->x[26] == 0) { goto L_40a55d4; }
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x40a55d4ull; f_42cae8c(c);
L_40a55d4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x40a55e8u);
    if ((uint32_t)c->x[24] != 0) { goto L_40a5664; }
    g_ld64_u(c, 0xfb4u);
    if ((uint32_t)c->x[22] == 0) { goto L_40a5624; }
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x40a5604u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x40a5610u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x8u);
    g_st64_u(c, 0x413u);
    g_st32_u(c, 0x1016u);
    goto L_40a563c;
L_40a5624:;
    g_ld64_u(c, 0x280u);
    g_st64_u(c, 0x29fu);
    if (c->x[0] == 0) { goto L_40a563c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a563cu);
L_40a563c:;
    g_ld64_u(c, 0x7e9u);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x29fu);
    g_ld64_u(c, 0x120u);
    g_st64_u(c, 0x128u);
    if (c->x[0] == 0) { goto L_40a5660; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a5660u);
L_40a5660:;
    c->x[24] = (uint32_t)(0u | 0u);
L_40a5664:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_ldp64_d(c, 0x257f7cu);
    g_addi64(c, 0xf03ffu);
    return;
L_40a5688:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40a56a0ull; f_42c293c(c);
    TAIL_CALL(f_40a56a0(c));
}
void f_40a56a0(Cpu *c) {
    FN_ENTER(0x40a56a0ull);
L_40a56a0:;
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
    g_mov64(c, 0x55u);
    g_mov64(c, 0x37u);
    rt_blr(c, 8, 0x40a56ecu);
    g_ld16_u(c, 0x127bu);
    g_mov64(c, 0x16u);
    c->x[30] = 0x40a56f8ull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x456d000ull);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0x12u);
    g_addi64(c, 0x868108u);
    g_stp64_d(c, 0x17e88u);
    c->x[8] = (uint32_t)(0x100000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x288u);
    g_ld64_u(c, 0x7e8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0x3e8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_40a5738; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x928u);
L_40a5738:;
    c->x[8] = (uint32_t)(0x5u);
    c->x[5] = (uint32_t)(0x48u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_st32_u(c, 0x6be8u);
    g_addi64(c, 0x683e3u);
    g_mov64(c, 0x364u);
    g_stp64_d(c, 0xe9773au);
    c->x[26] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40a5764ull; f_42c225c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] == 0) { goto L_40a5774; }
    c->x[21] = (uint64_t)(c->x[22] & 0xffffffffull);
    goto L_40a5834;
L_40a5774:;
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
    g_st64_u(c, 0x111fu);
    g_ld64_u(c, 0x6e9u);
    g_st64_u(c, 0xd09u);
    g_ld64_u(c, 0x2e9u);
    g_st64_u(c, 0x1115u);
    c->x[21] = (uint64_t)(c->x[22] & 0xffffffffull);
    c->x[10] = (uint32_t)(0x28u);
    g_ldst_s(c, 0x1f0011au);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f2050au);
    g_st64_u(c, 0x909u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_ldst_s(c, 0x1f4091cu);
    g_ldst_s(c, 0x1f80d1fu);
    c->x[30] = 0x40a57dcull; f_42bf59c(c);
    g_mov64(c, 0x19u);
    if ((uint32_t)c->x[25] != 0) { goto L_40a5834; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x40a57f0ull; f_42c83cc(c);
    g_lds_u(c, 0x18067e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40a586c; }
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
L_40a5834:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x40a5848u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_ldp64_d(c, 0x217f7cu);
    g_addi64(c, 0xe03ffu);
    return;
L_40a586c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40a5884ull; f_42c293c(c);
    TAIL_CALL(f_40a5884(c));
}
void f_40a5884(Cpu *c) {
    FN_ENTER(0x40a5884ull);
L_40a5884:;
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
    rt_blr(c, 8, 0x40a58c4u);
    g_mov64(c, 0x18u);
    c->x[30] = 0x40a58ccull; f_42bf2bc(c);
    g_mov64(c, 0x15u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0x12u);
    c->x[11] = (uint32_t)(0x49430000u);
    g_stp32_d(c, 0x15528u);
    g_addi64(c, 0x272a8u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x4653u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x1214bu);
    g_st64_u(c, 0x111fu);
    g_ld64_u(c, 0x6e9u);
    g_st64_u(c, 0xd09u);
    g_ld64_u(c, 0x2ebu);
    c->x[20] = (uint64_t)(c->x[24] & 0xffffffffull);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint32_t)(0x28u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_st64_u(c, 0x1116u);
    g_ldst_s(c, 0x1f00109u);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f2050au);
    g_ldst_s(c, 0x1f40919u);
    g_st64_u(c, 0x90bu);
    g_ldst_s(c, 0x1f80d1fu);
    c->x[30] = 0x40a593cull; f_42bf59c(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_40a5994; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x40a5950ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40a59c8; }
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
L_40a5994:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x40a59a8u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_40a59c8:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40a59e0ull; f_42c293c(c);
    TAIL_CALL(f_40a59e0(c));
}
void f_40a59e0(Cpu *c) {
    FN_ENTER(0x40a59e0ull);
L_40a59e0:;
    g_addi64(c, 0xf07ffu);
    g_stp64_d(c, 0x257f7cu);
    g_stp64_d(c, 0x297f3au);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_st64_u(c, 0x7e1u);
    g_ld64_u(c, 0x413u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x1014u);
    g_mov64(c, 0x260u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[6]);
    g_mov64(c, 0xb6u);
    g_mov64(c, 0x97u);
    g_mov64(c, 0x7au);
    g_mov64(c, 0x5cu);
    rt_blr(c, 8, 0x40a5a30u);
    g_ld16_u(c, 0x127bu);
    g_mov64(c, 0x18u);
    c->x[30] = 0x40a5a3cull; f_42bf2bc(c);
    c->x[8] = (uint64_t)(0x456d000ull);
    g_mov64(c, 0x15u);
    c->x[9] = (uint32_t)(0x12u);
    g_addi64(c, 0x8a0108u);
    g_stp64_d(c, 0x57ea8u);
    c->x[8] = (uint32_t)(0x1000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4u);
    g_st32_u(c, 0x2a8u);
    g_ld64_u(c, 0xfe8u);
    g_st32_u(c, 0x509u);
    g_ld64_u(c, 0xbe8u);
    g_ld8_u(c, 0x509u);
    if ((uint32_t)c->x[9] == 0) { goto L_40a5a7c; }
    g_ld32_u(c, 0xd08u);
    g_ld64_u(c, 0xfe9u);
    g_st32_u(c, 0x928u);
L_40a5a7c:;
    c->x[8] = (uint32_t)(0u | 0x6u);
    c->x[5] = (uint32_t)(0x48u);
    g_addi64(c, 0x103e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x607a2u);
    g_ldst_s(c, 0x1980ba8u);
    g_addi64(c, 0x687a3u);
    g_mov64(c, 0x364u);
    g_stp64_d(c, 0xe9775cu);
    c->x[28] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40a5aa8ull; f_42c225c(c);
    g_mov64(c, 0x1au);
    if ((uint32_t)c->x[26] == 0) { goto L_40a5ab8; }
    c->x[22] = (uint64_t)(c->x[24] & 0xffffffffull);
    goto L_40a5b8c;
L_40a5ab8:;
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
    g_st64_u(c, 0x111fu);
    g_ld64_u(c, 0x6e9u);
    g_st64_u(c, 0xd09u);
    g_ld64_u(c, 0x2e9u);
    g_st64_u(c, 0x1116u);
    c->x[22] = (uint64_t)(c->x[24] & 0xffffffffull);
    c->x[10] = (uint32_t)(0x28u);
    g_ldst_s(c, 0x1f0011cu);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f2050au);
    g_st64_u(c, 0x909u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_ldst_s(c, 0x1f40914u);
    g_ldst_s(c, 0x1f80d1fu);
    c->x[30] = 0x40a5b20ull; f_42bf59c(c);
    g_mov64(c, 0x1au);
    if ((uint32_t)c->x[26] != 0) { goto L_40a5b8c; }
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x40a5b34ull; f_42c83cc(c);
    g_lds_u(c, 0x18077e8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40a5bc4; }
    g_ld64_u(c, 0xbe8u);
    g_lds_u(c, 0x1806fe9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40a5b84; }
    g_ld32_u(c, 0x91au);
    if ((uint32_t)c->x[26] != 0) { goto L_40a5b8c; }
    g_ld32_u(c, 0x1108u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x128u);
    goto L_40a5b8c;
L_40a5b84:;
    c->x[26] = (uint32_t)(0x10000u);
    c->x[26] = (uint32_t)(((uint32_t)c->x[26] & 0xffff0000u) | 0xa80au);
L_40a5b8c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x40a5ba0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_ldp64_d(c, 0x257f7cu);
    g_addi64(c, 0xf03ffu);
    return;
L_40a5bc4:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40a5bdcull; f_42c293c(c);
    TAIL_CALL(f_40a5bdc(c));
}
void f_40a5bdc(Cpu *c) {
    FN_ENTER(0x40a5bdcull);
L_40a5bdc:;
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
    rt_blr(c, 8, 0x40a5c20u);
    g_mov64(c, 0x19u);
    c->x[30] = 0x40a5c28ull; f_42bf2bc(c);
    g_mov64(c, 0x17u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0x10u);
    c->x[11] = (uint32_t)(0x49430000u);
    g_stp32_d(c, 0x15d28u);
    g_addi64(c, 0x272e8u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x4653u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x1214bu);
    g_ld64_u(c, 0x709u);
    g_st64_u(c, 0xd09u);
    g_ld64_u(c, 0x309u);
    c->x[22] = (uint64_t)(c->x[25] & 0xffffffffull);
    c->x[12] = (uint32_t)(0u | 0x20u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    g_ldst_s(c, 0x1f0010au);
    g_ldst_s(c, 0x1f1011fu);
    g_ldst_s(c, 0x1f2050cu);
    g_st64_u(c, 0x909u);
    g_ldst_s(c, 0x1f4091au);
    g_ldst_s(c, 0x1f80d1fu);
    c->x[30] = 0x40a5c90ull; f_42bf59c(c);
    g_mov64(c, 0x18u);
    if ((uint32_t)c->x[24] != 0) { goto L_40a5d00; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x40a5ca4ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40a5d34; }
    g_ld64_u(c, 0x7e8u);
    g_lds_u(c, 0x18067e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 2));
    g_addi64(c, 0x1f108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_ld32_u(c, 0x109u);
    c->x[10] = (uint32_t)(0x4f430000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4653u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_40a5cf8; }
    g_ld32_u(c, 0x918u);
    if ((uint32_t)c->x[24] != 0) { goto L_40a5d00; }
    g_ld64_u(c, 0xd09u);
    g_st64_u(c, 0x2a9u);
    g_ld32_u(c, 0x1108u);
    g_st32_u(c, 0x288u);
    goto L_40a5d00;
L_40a5cf8:;
    c->x[24] = (uint32_t)(0x10000u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xa80au);
L_40a5d00:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x40a5d14u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_ldp64_d(c, 0x1d7f3au);
    g_addi64(c, 0xc03ffu);
    return;
L_40a5d34:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40a5d4cull; f_42c293c(c);
    TAIL_CALL(f_40a5d4c(c));
}
void f_40a5d4c(Cpu *c) {
    FN_ENTER(0x40a5d4cull);
L_40a5d4c:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x33u);
    g_st64_u(c, 0x3ffu);
    g_addi64(c, 0x202b4u);
    c->x[30] = 0x40a5d78ull; f_42c0bcc(c);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    g_st32_u(c, 0xbffu);
    c->x[30] = 0x40a5d88ull; f_42ca45c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_40a5d94; }
    c->x[22] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40a5da8;
L_40a5d94:;
    g_ld32_u(c, 0xbe2u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40a5da4ull; f_42be7fc(c);
    g_mov64(c, 0x16u);
L_40a5da8:;
    c->x[30] = 0x40a5dacull; f_42c79fc(c);
    if ((uint32_t)c->x[22] != 0) { goto L_40a5e00; }
    g_addi64(c, 0x782b6u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x40a5dbcull; f_42c54ec(c);
    g_ld32_u(c, 0x72a8u);
    g_addsub_is(c, 0x91fu);
    if (COND_LE(c)) { goto L_40a5e2c; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40a5dd4ull; f_42bd4ac(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x40a5de0ull; f_42bd2ec(c);
    if ((uint32_t)c->x[20] == 0) { goto L_40a5dec; }
    c->x[22] = (uint64_t)(c->x[20] & 0xffffffffull);
    goto L_40a5e00;
L_40a5dec:;
    g_ld64_u(c, 0x3e8u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x3ffu);
    g_st64_u(c, 0x268u);
    if (c->x[8] == 0) { goto L_40a5e2c; }
L_40a5e00:;
    g_ld64_u(c, 0x3e0u);
    if (c->x[0] == 0) { goto L_40a5e14; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a5e14u);
L_40a5e14:;
    c->x[0] = (uint64_t)(c->x[22] & 0xffffffffull);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_40a5e2c:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40a5e44ull; f_42c293c(c);
    TAIL_CALL(f_40a5e44(c));
}
void f_40a5e44(Cpu *c) {
    FN_ENTER(0x40a5e44ull);
L_40a5e44:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint64_t)(c->x[20] & 0xffffffffull);
    g_mov64(c, 0x13u);
    c->x[30] = 0x40a5e74ull; f_42ca69c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_40a5e80; }
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    goto L_40a5f40;
L_40a5e80:;
    c->x[22] = (uint64_t)(0x46bd000ull);
    g_ld32_u(c, 0xbf8u);
    g_ld64_u(c, 0x6aad6u);
    g_addi64(c, 0x82d7u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x40a5e98ull; f_42c54ec(c);
    g_ld64_u(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x40a5ea4ull; f_42bfa1c(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x40a5eb0ull; f_42bd2ec(c);
    if (c->x[22] == 0) { goto L_40a5ee0; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2ac8u);
    g_st8_u(c, 0x22c8u);
    g_st64_u(c, 0xad3u);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_st32_u(c, 0x1ad8u);
    g_ld64_u(c, 0x7e908u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x138108u);
    g_st64_u(c, 0x2c9u);
    g_st64_u(c, 0x12c8u);
L_40a5ee0:;
    g_ld64_u(c, 0x2a0u);
    g_st64_u(c, 0x2b6u);
    if (c->x[0] == 0) { goto L_40a5ef8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a5ef8u);
L_40a5ef8:;
    g_addi64(c, 0x18275u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x40a5f04ull; f_42c54ec(c);
    g_ldp64_d(c, 0x114d28u);
    g_ld64_u(c, 0x52au);
    g_st64_u(c, 0x266au);
    g_st64_u(c, 0x528u);
    g_st64_u(c, 0x2269u);
    g_st32_u(c, 0x134u);
    if (c->x[8] != 0) { goto L_40a5f28; }
    g_addi64(c, 0x38260u);
    c->x[30] = 0x40a5f28ull; f_42be6dc(c);
L_40a5f28:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x40a5f30ull; f_42bd2ec(c);
    g_ld32_u(c, 0x5668u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x5668u);
L_40a5f40:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40a5f58(Cpu *c) {
    FN_ENTER(0x40a5f58ull);
L_40a5f58:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_40a5f60(Cpu *c) {
    FN_ENTER(0x40a5f60ull);
L_40a5f60:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x40a5f7cull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_40a5fc4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_40a5fc4; }
    g_addi64(c, 0x8260u);
    c->x[30] = 0x40a5f90ull; f_42becfc(c);
    g_ld64_r(c, 21, 0x46bdd50u);
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40a5fa4ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x40a5fb0ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
L_40a5fc4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40a5fd4(Cpu *c) {
    FN_ENTER(0x40a5fd4ull);
L_40a5fd4:;
    g_addi64(c, 0x20000u);
    return;
}
void f_40a5fdc(Cpu *c) {
    FN_ENTER(0x40a5fdcull);
L_40a5fdc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40a5ff0ull; f_42bf55c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a5ffc(Cpu *c) {
    FN_ENTER(0x40a5ffcull);
L_40a5ffc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40a6010ull; f_42c5ebc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a601c(Cpu *c) {
    FN_ENTER(0x40a601cull);
L_40a601c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10528u);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint64_t)(ROR64(c->x[9], 60) & 0xfffffffffffffff0ull);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x40a603cull; f_42bc3ac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a6048(Cpu *c) {
    FN_ENTER(0x40a6048ull);
L_40a6048:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10528u);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint64_t)(ROR64(c->x[9], 60) & 0xfffffffffffffff0ull);
    c->x[3] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x40a6068ull; f_42bc3ac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a6074(Cpu *c) {
    FN_ENTER(0x40a6074ull);
L_40a6074:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x40a6088ull; f_42c00cc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a6094(Cpu *c) {
    FN_ENTER(0x40a6094ull);
L_40a6094:;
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
    c->x[30] = 0x40a60ccull; f_42c74fc(c);
    g_ld64_u(c, 0xbe8u);
    c->x[21] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40a60fc; }
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x82c0u);
    c->x[3] = (uint32_t)(0x5u);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x262u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40a60f8ull; f_42bf2ac(c);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40a60fc:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40a6110; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a6110u);
L_40a6110:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40a6128(Cpu *c) {
    FN_ENTER(0x40a6128ull);
L_40a6128:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x32u);
    c->x[30] = 0x40a613cull; f_42c91dc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a6148(Cpu *c) {
    FN_ENTER(0x40a6148ull);
L_40a6148:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
    c->x[3] = (uint32_t)(0x33u);
    c->x[30] = 0x40a6160ull; f_42bc55c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a616c(Cpu *c) {
    FN_ENTER(0x40a616cull);
L_40a616c:;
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
    c->x[30] = 0x40a619cull; f_42c3b7c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40a61c8; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    c->x[2] = (uint32_t)(0x64u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40a61c4ull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40a61c8:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40a61dc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a61dcu);
L_40a61dc:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40a61f4(Cpu *c) {
    FN_ENTER(0x40a61f4ull);
L_40a61f4:;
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
    c->x[30] = 0x40a6224ull; f_42c3b7c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40a6250; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    c->x[2] = (uint32_t)(0x65u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40a624cull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40a6250:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40a6264; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a6264u);
L_40a6264:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40a627c(Cpu *c) {
    FN_ENTER(0x40a627cull);
L_40a627c:;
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
    c->x[30] = 0x40a62acull; f_42c3b7c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40a62d8; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    c->x[2] = (uint32_t)(0x68u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40a62d4ull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40a62d8:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40a62ec; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a62ecu);
L_40a62ec:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40a6304(Cpu *c) {
    FN_ENTER(0x40a6304ull);
L_40a6304:;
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
    c->x[30] = 0x40a633cull; f_42c8e8c(c);
    g_ld64_u(c, 0xbe8u);
    c->x[21] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40a636c; }
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x82c0u);
    c->x[3] = (uint32_t)(0x66u);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x262u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40a6368ull; f_42bf2ac(c);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40a636c:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40a6380; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a6380u);
L_40a6380:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40a6398(Cpu *c) {
    FN_ENTER(0x40a6398ull);
L_40a6398:;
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
    c->x[30] = 0x40a63c8ull; f_42c3b7c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40a63f4; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    c->x[2] = (uint32_t)(0x67u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40a63f0ull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40a63f4:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40a6408; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a6408u);
L_40a6408:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40a6420(Cpu *c) {
    FN_ENTER(0x40a6420ull);
L_40a6420:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10c88u);
    g_addi64(c, 0x8000u);
    c->x[5] = (uint32_t)(0x6eu);
    g_mov64(c, 0x103u);
    c->x[30] = 0x40a643cull; f_42cb4ac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a6448(Cpu *c) {
    FN_ENTER(0x40a6448ull);
L_40a6448:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0x6fu);
    c->x[30] = 0x40a645cull; f_42c620c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a6468(Cpu *c) {
    FN_ENTER(0x40a6468ull);
L_40a6468:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x69u);
    g_ldp64_d(c, 0x1086au);
    g_mov64(c, 0x88u);
    g_addi64(c, 0x8000u);
    c->x[6] = (uint32_t)(0u | 0x70u);
    g_mov64(c, 0x124u);
    g_mov64(c, 0x105u);
    g_mov64(c, 0x142u);
    c->x[30] = 0x40a6494ull; f_42cce0c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a64a0(Cpu *c) {
    FN_ENTER(0x40a64a0ull);
L_40a64a0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0xbeu);
    c->x[30] = 0x40a64b4ull; f_42c5eac(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a64c0(Cpu *c) {
    FN_ENTER(0x40a64c0ull);
L_40a64c0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x3e6u);
    c->x[30] = 0x40a64d4ull; f_42c95cc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a64e0(Cpu *c) {
    FN_ENTER(0x40a64e0ull);
L_40a64e0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0x3e7u);
    c->x[30] = 0x40a64f4ull; f_42c95cc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a6500(Cpu *c) {
    FN_ENTER(0x40a6500ull);
L_40a6500:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0xc8u);
    c->x[30] = 0x40a6514ull; f_42c00cc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a6520(Cpu *c) {
    FN_ENTER(0x40a6520ull);
L_40a6520:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0xc9u);
    c->x[30] = 0x40a6534ull; f_42c95cc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a6540(Cpu *c) {
    FN_ENTER(0x40a6540ull);
L_40a6540:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0xcau);
    c->x[30] = 0x40a6554ull; f_42c95cc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a6560(Cpu *c) {
    FN_ENTER(0x40a6560ull);
L_40a6560:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0xcbu);
    c->x[30] = 0x40a6574ull; f_42c95cc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a6580(Cpu *c) {
    FN_ENTER(0x40a6580ull);
L_40a6580:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[3] = (uint32_t)(0xccu);
    c->x[30] = 0x40a6598ull; f_42c276c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a65a4(Cpu *c) {
    FN_ENTER(0x40a65a4ull);
L_40a65a4:;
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
    c->x[30] = 0x40a65dcull; f_42c13ac(c);
    g_ld64_u(c, 0xbe8u);
    c->x[21] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40a660c; }
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x82c0u);
    c->x[3] = (uint32_t)(0xcdu);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x262u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40a6608ull; f_42bf2ac(c);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40a660c:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40a6620; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a6620u);
L_40a6620:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40a6638(Cpu *c) {
    FN_ENTER(0x40a6638ull);
L_40a6638:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0xceu);
    c->x[30] = 0x40a664cull; f_42c95cc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a6658(Cpu *c) {
    FN_ENTER(0x40a6658ull);
L_40a6658:;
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
    c->x[30] = 0x40a6688ull; f_42c06dc(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40a66b4; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    c->x[2] = (uint32_t)(0xe6u);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40a66b0ull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40a66b4:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40a66c8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a66c8u);
L_40a66c8:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40a66e0(Cpu *c) {
    FN_ENTER(0x40a66e0ull);
L_40a66e0:;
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
    c->x[30] = 0x40a6718ull; f_42bdabc(c);
    g_ld64_u(c, 0xbe8u);
    c->x[21] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40a6748; }
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x82c0u);
    c->x[3] = (uint32_t)(0xfau);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x262u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40a6744ull; f_42bf2ac(c);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40a6748:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40a675c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a675cu);
L_40a675c:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40a6774(Cpu *c) {
    FN_ENTER(0x40a6774ull);
L_40a6774:;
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
    c->x[30] = 0x40a67acull; f_42c5aec(c);
    g_ld64_u(c, 0xbe8u);
    c->x[21] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40a67dc; }
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x82c0u);
    c->x[3] = (uint32_t)(0x122u);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x183e4u);
    g_mov64(c, 0x262u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x40a67d8ull; f_42c64ec(c);
    c->x[21] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40a67dc:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40a67f0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a67f0u);
L_40a67f0:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_40a6808(Cpu *c) {
    FN_ENTER(0x40a6808ull);
L_40a6808:;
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
    c->x[30] = 0x40a6838ull; f_42bfcdc(c);
    g_ld64_u(c, 0x7e8u);
    c->x[20] = (uint32_t)(0x160au);
    if (c->x[8] == 0) { goto L_40a6864; }
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x82a0u);
    c->x[2] = (uint32_t)(0x12bu);
    g_addi64(c, 0x3e1u);
    g_addi64(c, 0x183e3u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x40a6860ull; f_42c216c(c);
    c->x[20] = (uint64_t)(c->x[0] & 0xffffffffull);
L_40a6864:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_40a6878; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x40a6878u);
L_40a6878:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_40a6890(Cpu *c) {
    FN_ENTER(0x40a6890ull);
L_40a6890:;
    g_addi64(c, 0x8008u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x823e0u);
    return;
}
void f_40a68a0(Cpu *c) {
    FN_ENTER(0x40a68a0ull);
L_40a68a0:;
    g_addi64(c, 0x18400u);
    return;
}
void f_40a68a8(Cpu *c) {
    FN_ENTER(0x40a68a8ull);
L_40a68a8:;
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
    rt_blr(c, 8, 0x40a68e8u);
    g_mov64(c, 0x18u);
    c->x[30] = 0x40a68f0ull; f_42bf2bc(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0x12u);
    g_stp32_d(c, 0x15128u);
    c->x[9] = (uint32_t)(0x49430000u);
    g_addi64(c, 0x2728au);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4653u);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    g_stp64_d(c, 0x12909u);
    g_st64_u(c, 0x95fu);
    g_stp64_d(c, 0x72bffu);
    g_ld64_u(c, 0x6e9u);
    g_st64_u(c, 0x1149u);
    g_ld64_u(c, 0x2ebu);
    c->x[21] = (uint64_t)(c->x[24] & 0xffffffffull);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)(0x28u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_st32_u(c, 0x1156u);
    g_ldst_s(c, 0x1f00148u);
    g_ldst_s(c, 0x1f1015fu);
    g_ldst_s(c, 0x1f20549u);
    g_st64_u(c, 0xd4bu);
    g_ldst_s(c, 0x1f40959u);
    g_ldst_s(c, 0x1f80d5fu);
    c->x[30] = 0x40a6964ull; f_42bf59c(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_40a69bc; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x40a6978ull; f_42c83cc(c);
    g_lds_u(c, 0x1806fe8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_addsub_is(c, 0x200d1fu);
    if (COND_HI(c)) { goto L_40a69f0; }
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
L_40a69bc:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x40a69d0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
L_40a69f0:;
    c->x[0] = 0x45afd9bull;
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40a6a08ull; f_42c293c(c);
    TAIL_CALL(f_40a6a08(c));
}
void f_40a6a08(Cpu *c) {
    FN_ENTER(0x40a6a08ull);
L_40a6a08:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x688u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_40a6aac; }
    g_ld64_r(c, 21, 0x46bdd50u);
    g_addi64(c, 0x82b6u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x40a6a3cull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x40a6a48ull; f_42bfa1c(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x40a6a54ull; f_42bd2ec(c);
    if (c->x[21] == 0) { goto L_40a6aa8; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2aa8u);
    g_ld64_r(c, 8, 0x46bdf48u);
    g_st8_u(c, 0x22bfu);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x78108u);
    g_st64_u(c, 0x2a9u);
    g_st64_u(c, 0x12a8u);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[19], 61) & 0x7fffffff8ull));
    g_ldst_x(c, 0x1ba500u);
    g_ldst_x(c, 0x19a515u);
    if (c->x[0] == 0) { goto L_40a6aac; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 1));
L_40a6aa8:;
    g_st64_u(c, 0x69fu);
L_40a6aac:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_40a6abc(Cpu *c) {
    FN_ENTER(0x40a6abcull);
L_40a6abc:;
    g_addi64(c, 0x28000u);
    TAIL_CALL(f_42be03c(c));
}
void f_40a6ac4(Cpu *c) {
    FN_ENTER(0x40a6ac4ull);
L_40a6ac4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x40a6ae0ull; f_42c797c(c);
    if (c->x[19] == 0) { goto L_40a6b28; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_40a6b28; }
    g_addi64(c, 0x8260u);
    c->x[30] = 0x40a6af4ull; f_42becfc(c);
    g_ld64_r(c, 21, 0x46bdd50u);
    g_addi64(c, 0x82b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x40a6b08ull; f_42c54ec(c);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x40a6b14ull; f_42c73cc(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
L_40a6b28:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_40a6b38(Cpu *c) {
    FN_ENTER(0x40a6b38ull);
L_40a6b38:;
    g_addi64(c, 0x20000u);
    return;
}
void f_40a6b40(Cpu *c) {
    FN_ENTER(0x40a6b40ull);
L_40a6b40:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[3] = (uint32_t)(0u | 0x80u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x40a6b58ull; f_42c26dc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a6b64(Cpu *c) {
    FN_ENTER(0x40a6b64ull);
L_40a6b64:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x40a6b78ull; f_42bf93c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a6b84(Cpu *c) {
    FN_ENTER(0x40a6b84ull);
L_40a6b84:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[2] = (uint32_t)(0xau);
    c->x[30] = 0x40a6b98ull; f_42bf55c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a6ba4(Cpu *c) {
    FN_ENTER(0x40a6ba4ull);
L_40a6ba4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10868u);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0xbu);
    g_mov64(c, 0x102u);
    c->x[30] = 0x40a6bc0ull; f_42c13fc(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_40a6bcc(Cpu *c) {
    FN_ENTER(0x40a6bccull);
L_40a6bcc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x8000u);
    c->x[4] = (uint32_t)(0x64u);
    c->x[3] = (uint32_t)(0u | 0x80u);
    c->x[30] = 0x40a6be4ull; f_42c782c(c);
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
