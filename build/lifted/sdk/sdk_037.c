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
void f_41f3080(Cpu *c);
void f_4234d80(Cpu *c);
void f_4234f48(Cpu *c);
void f_4235118(Cpu *c);
void f_42352c8(Cpu *c);
void f_423547c(Cpu *c);
void f_423562c(Cpu *c);
void f_42357e0(Cpu *c);
void f_4235998(Cpu *c);
void f_4235b58(Cpu *c);
void f_4235d04(Cpu *c);
void f_4235eb0(Cpu *c);
void f_423605c(Cpu *c);
void f_4236208(Cpu *c);
void f_42363b4(Cpu *c);
void f_4236560(Cpu *c);
void f_4236718(Cpu *c);
void f_42368cc(Cpu *c);
void f_4236a74(Cpu *c);
void f_4236c10(Cpu *c);
void f_4236dac(Cpu *c);
void f_4236f48(Cpu *c);
void f_42370e4(Cpu *c);
void f_4237280(Cpu *c);
void f_423741c(Cpu *c);
void f_4237610(Cpu *c);
void f_4237800(Cpu *c);
void f_42379e8(Cpu *c);
void f_4237b78(Cpu *c);
void f_4238010(Cpu *c);
void f_423808c(Cpu *c);
void f_42385a0(Cpu *c);
void f_423871c(Cpu *c);
void f_42388a0(Cpu *c);
void f_4238a74(Cpu *c);
void f_4238b4c(Cpu *c);
void f_4238e14(Cpu *c);
void f_4238eb0(Cpu *c);
void f_4238f68(Cpu *c);
void f_4239018(Cpu *c);
void f_42390c8(Cpu *c);
void f_4239190(Cpu *c);
void f_4239250(Cpu *c);
void f_4239314(Cpu *c);
void f_4239344(Cpu *c);
void f_42393e8(Cpu *c);
void f_4239478(Cpu *c);
void f_4239590(Cpu *c);
void f_4239594(Cpu *c);
void f_4239690(Cpu *c);
void f_42396c8(Cpu *c);
void f_4239858(Cpu *c);
void f_4239958(Cpu *c);
void f_423a160(Cpu *c);
void f_423a1f0(Cpu *c);
void f_423a224(Cpu *c);
void f_423a258(Cpu *c);
void f_423a28c(Cpu *c);
void f_423a3b4(Cpu *c);
void f_423a3d0(Cpu *c);
void f_423aad4(Cpu *c);
void f_423b07c(Cpu *c);
void f_423b1a8(Cpu *c);
void f_423d0c8(Cpu *c);
void f_4247a18(Cpu *c);
void f_424a694(Cpu *c);
void f_424a798(Cpu *c);
void f_424a8d4(Cpu *c);
void f_426637c(Cpu *c);
void f_42bbf6c(Cpu *c);
void f_42bcb1c(Cpu *c);
void f_42bcebc(Cpu *c);
void f_42bcf5c(Cpu *c);
void f_42bcfbc(Cpu *c);
void f_42bd17c(Cpu *c);
void f_42bd1bc(Cpu *c);
void f_42bd2ec(Cpu *c);
void f_42bd3bc(Cpu *c);
void f_42bd53c(Cpu *c);
void f_42bd72c(Cpu *c);
void f_42bdc9c(Cpu *c);
void f_42bdf9c(Cpu *c);
void f_42be2dc(Cpu *c);
void f_42be6dc(Cpu *c);
void f_42be70c(Cpu *c);
void f_42bea4c(Cpu *c);
void f_42beb5c(Cpu *c);
void f_42beb6c(Cpu *c);
void f_42bee6c(Cpu *c);
void f_42bf51c(Cpu *c);
void f_42bf85c(Cpu *c);
void f_42bf96c(Cpu *c);
void f_42bfd1c(Cpu *c);
void f_42bfe7c(Cpu *c);
void f_42c01ac(Cpu *c);
void f_42c01cc(Cpu *c);
void f_42c02dc(Cpu *c);
void f_42c052c(Cpu *c);
void f_42c054c(Cpu *c);
void f_42c08fc(Cpu *c);
void f_42c09fc(Cpu *c);
void f_42c0e5c(Cpu *c);
void f_42c0e7c(Cpu *c);
void f_42c137c(Cpu *c);
void f_42c182c(Cpu *c);
void f_42c1cdc(Cpu *c);
void f_42c1f1c(Cpu *c);
void f_42c212c(Cpu *c);
void f_42c21fc(Cpu *c);
void f_42c2dac(Cpu *c);
void f_42c328c(Cpu *c);
void f_42c384c(Cpu *c);
void f_42c39ec(Cpu *c);
void f_42c3bfc(Cpu *c);
void f_42c442c(Cpu *c);
void f_42c448c(Cpu *c);
void f_42c487c(Cpu *c);
void f_42c4cbc(Cpu *c);
void f_42c4f9c(Cpu *c);
void f_42c520c(Cpu *c);
void f_42c528c(Cpu *c);
void f_42c54ec(Cpu *c);
void f_42c57ac(Cpu *c);
void f_42c5acc(Cpu *c);
void f_42c5c3c(Cpu *c);
void f_42c5c5c(Cpu *c);
void f_42c5cfc(Cpu *c);
void f_42c5dac(Cpu *c);
void f_42c65dc(Cpu *c);
void f_42c681c(Cpu *c);
void f_42c6c0c(Cpu *c);
void f_42c6f1c(Cpu *c);
void f_42c700c(Cpu *c);
void f_42c70ec(Cpu *c);
void f_42c761c(Cpu *c);
void f_42c7bac(Cpu *c);
void f_42c7e1c(Cpu *c);
void f_42c833c(Cpu *c);
void f_42c84dc(Cpu *c);
void f_42c8e5c(Cpu *c);
void f_42c90dc(Cpu *c);
void f_42c94dc(Cpu *c);
void f_42c968c(Cpu *c);
void f_42ca08c(Cpu *c);
void f_42ca09c(Cpu *c);
void f_42ca0dc(Cpu *c);
void f_42ca5ac(Cpu *c);
void f_42ca60c(Cpu *c);
void f_42cac1c(Cpu *c);
void f_42cac4c(Cpu *c);
void f_42cacfc(Cpu *c);
void f_42cbbdc(Cpu *c);
void f_42cbc2c(Cpu *c);
void f_42cbf6c(Cpu *c);
void f_42cc10c(Cpu *c);
void f_42cc1bc(Cpu *c);
void f_42cc33c(Cpu *c);
void f_42cc63c(Cpu *c);
void f_42ccf4c(Cpu *c);
void f_42ccfcc(Cpu *c);
void f_42cd52c(Cpu *c);
void f_42cd7dc(Cpu *c);
void f_42cd99c(Cpu *c);
void f_42cde7c(Cpu *c);
void f_42ce02c(Cpu *c);
void f_42ce21c(Cpu *c);
void f_4234bb0(Cpu *c) {
    FN_ENTER(0x4234bb0ull);
L_4234bb0:;
    g_addi64(c, 0x907ffu);
    g_st64_u(c, 0x2bf7u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ld8_u(c, 0x9u);
    c->x[8] = (uint32_t)(0xau);
    g_ld64_u(c, 0x80au);
    c->x[12] = (uint32_t)(0x6c6f0000u);
    g_st64_u(c, 0xfffu);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    c->x[11] = (uint32_t)(0x6cu);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffff0000u) | 0x7473u);
    v_st_s(c, 0x413e0u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_st8_u(c, 0x23e8u);
    g_addi64(c, 0x4008u);
    g_st8_u(c, 0x37ebu);
    g_ldst_s(c, 0x90becu);
    g_csel(c, 0x82914u);
    g_st8_u(c, 0x3bffu);
    g_ldst_s(c, 0x1d80fbfu);
    c->x[30] = 0x4234c18ull; f_42bd53c(c);
    g_mov64(c, 0x15u);
    g_ld32_u(c, 0x2b7u);
    g_st32_u(c, 0x2bfu);
    g_addi64(c, 0x287a1u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4234c34ull; f_42c57ac(c);
    g_ld32_u(c, 0x2a8u);
    g_st32_u(c, 0x2b7u);
    g_addsub_is(c, 0x4491fu);
    if (COND_EQ(c)) { goto L_4234c74; }
    g_ldst_s(c, 0x1d81fa8u);
    g_addsub_rs(c, 0x1d108u);
    if (COND_EQ(c)) { goto L_4234cc4; }
    if (c->x[19] == 0) { goto L_4234c5c; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    g_st64_u(c, 0x268u);
L_4234c5c:;
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ld64_u(c, 0x2bf7u);
    g_addi64(c, 0x903ffu);
    return;
L_4234c74:;
    c->x[1] = 0x45c245full;
    g_addi64(c, 0x383e8u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4234c88ull; f_42bea4c(c);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x4234c90ull; f_42c2dac(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x383e1u);
    c->x[30] = 0x4234c9cull; f_42bfd1c(c);
    g_ld64_r(c, 8, 0x46be0a0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x76c21u);
    g_ld64_u(c, 0x3a042u);
    c->x[30] = 0x4234cc4ull; f_42c4f9c(c);
L_4234cc4:;
    c->x[1] = 0x45c244full;
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4234cd8ull; f_42bea4c(c);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x4234ce0ull; f_42c2dac(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x203e1u);
    c->x[30] = 0x4234cecull; f_42bfd1c(c);
    g_ld64_r(c, 8, 0x46be3e8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x46bf000ull);
    c->x[2] = (uint64_t)(0x46bd000ull);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0xf021u);
    g_ld64_u(c, 0x75042u);
    c->x[30] = 0x4234d14ull; f_42c4f9c(c);
    g_mov64(c, 0x13u);
    goto L_4234d28;
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4234d28ull; f_42bcf5c(c);
L_4234d28:;
    g_ld8_u(c, 0x83e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4234d68; }
    g_ld64_u(c, 0x1be0u);
    c->x[30] = 0x4234d38ull; f_42c054c(c);
    goto L_4234d68;
    g_mov64(c, 0x13u);
    goto L_4234d50;
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4234d50ull; f_42bcf5c(c);
L_4234d50:;
    g_ld8_u(c, 0xe3e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4234d68; }
    g_ld64_u(c, 0x27e0u);
    c->x[30] = 0x4234d60ull; f_42c054c(c);
    goto L_4234d68;
    g_mov64(c, 0x13u);
L_4234d68:;
    g_ld8_u(c, 0x23e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4234d78; }
    g_ld64_u(c, 0xfe0u);
    c->x[30] = 0x4234d78ull; f_42c054c(c);
L_4234d78:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4234d80ull; f_42c384c(c);
    TAIL_CALL(f_4234d80(c));
}
void f_4234d80(Cpu *c) {
    FN_ENTER(0x4234d80ull);
L_4234d80:;
    g_addi64(c, 0x907ffu);
    g_st64_u(c, 0x2bf7u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_ld8_u(c, 0x9u);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ld64_u(c, 0x80au);
    c->x[12] = (uint32_t)(0x756f0000u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_st64_u(c, 0xfffu);
    g_mov64(c, 0x33u);
    c->x[8] = (uint32_t)(0u | 0xcu);
    c->x[11] = (uint32_t)(0x6c6cu);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffff0000u) | 0x7473u);
    v_st_s(c, 0x413e0u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_st8_u(c, 0x23e8u);
    g_ldst_s(c, 0xd07ebu);
    g_csel(c, 0x288154u);
    g_ldst_s(c, 0x90becu);
    g_st8_u(c, 0x3fffu);
    g_ldst_s(c, 0x1d80fbfu);
    c->x[30] = 0x4234de4ull; f_42bd53c(c);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x287a1u);
    g_mov64(c, 0x280u);
    g_ld32_u(c, 0x2d7u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_st32_u(c, 0x2dfu);
    c->x[30] = 0x4234e00ull; f_42c39ec(c);
    g_ld32_u(c, 0x2c8u);
    g_st32_u(c, 0x2d7u);
    g_addsub_is(c, 0x4491fu);
    if (COND_EQ(c)) { goto L_4234e3c; }
    g_ldst_s(c, 0x1d81fa8u);
    g_addsub_rs(c, 0x1d108u);
    if (COND_EQ(c)) { goto L_4234e8c; }
    if (c->x[19] == 0) { goto L_4234e24; }
    g_st64_u(c, 0x268u);
L_4234e24:;
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ld64_u(c, 0x2bf7u);
    g_addi64(c, 0x903ffu);
    return;
L_4234e3c:;
    c->x[1] = 0x45c245full;
    g_addi64(c, 0x383e8u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4234e50ull; f_42bea4c(c);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x4234e58ull; f_42c2dac(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x383e1u);
    c->x[30] = 0x4234e64ull; f_42bfd1c(c);
    g_ld64_r(c, 8, 0x46be0a0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x76c21u);
    g_ld64_u(c, 0x3a042u);
    c->x[30] = 0x4234e8cull; f_42c4f9c(c);
L_4234e8c:;
    c->x[1] = 0x45c244full;
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4234ea0ull; f_42bea4c(c);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x4234ea8ull; f_42c2dac(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x203e1u);
    c->x[30] = 0x4234eb4ull; f_42bfd1c(c);
    g_ld64_r(c, 8, 0x46be3e8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x46bf000ull);
    c->x[2] = (uint64_t)(0x46bd000ull);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0xf021u);
    g_ld64_u(c, 0x75042u);
    c->x[30] = 0x4234edcull; f_42c4f9c(c);
    g_mov64(c, 0x13u);
    goto L_4234ef0;
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4234ef0ull; f_42bcf5c(c);
L_4234ef0:;
    g_ld8_u(c, 0x83e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4234f30; }
    g_ld64_u(c, 0x1be0u);
    c->x[30] = 0x4234f00ull; f_42c054c(c);
    goto L_4234f30;
    g_mov64(c, 0x13u);
    goto L_4234f18;
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4234f18ull; f_42bcf5c(c);
L_4234f18:;
    g_ld8_u(c, 0xe3e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4234f30; }
    g_ld64_u(c, 0x27e0u);
    c->x[30] = 0x4234f28ull; f_42c054c(c);
    goto L_4234f30;
    g_mov64(c, 0x13u);
L_4234f30:;
    g_ld8_u(c, 0x23e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4234f40; }
    g_ld64_u(c, 0xfe0u);
    c->x[30] = 0x4234f40ull; f_42c054c(c);
L_4234f40:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4234f48ull; f_42c384c(c);
    TAIL_CALL(f_4234f48(c));
}
void f_4234f48(Cpu *c) {
    FN_ENTER(0x4234f48ull);
L_4234f48:;
    g_addi64(c, 0x907ffu);
    g_st64_u(c, 0x2bf7u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ld8_u(c, 0x9u);
    c->x[8] = (uint32_t)(0u | 0xcu);
    g_ld64_u(c, 0x80au);
    c->x[12] = (uint32_t)(0x756f0000u);
    g_st64_u(c, 0xfffu);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    c->x[11] = (uint32_t)(0x6c6cu);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffff0000u) | 0x7473u);
    v_st_s(c, 0x413e0u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_st8_u(c, 0x23e8u);
    g_addi64(c, 0x4008u);
    g_ldst_s(c, 0xd07ebu);
    g_ldst_s(c, 0x90becu);
    g_csel(c, 0x82914u);
    g_st8_u(c, 0x3fffu);
    g_ldst_s(c, 0x1d80fbfu);
    c->x[30] = 0x4234fb0ull; f_42bd53c(c);
    g_mov64(c, 0x15u);
    g_ld32_u(c, 0x2b7u);
    g_st32_u(c, 0x2bfu);
    g_addi64(c, 0x287a1u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x4234fccull; f_42ce02c(c);
    g_ld32_u(c, 0x2a8u);
    g_st32_u(c, 0x2b7u);
    g_addsub_is(c, 0x4491fu);
    if (COND_EQ(c)) { goto L_423500c; }
    g_ldst_s(c, 0x1d81fa8u);
    g_addsub_rs(c, 0x1d108u);
    if (COND_EQ(c)) { goto L_423505c; }
    if (c->x[19] == 0) { goto L_4234ff4; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    g_st64_u(c, 0x268u);
L_4234ff4:;
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ld64_u(c, 0x2bf7u);
    g_addi64(c, 0x903ffu);
    return;
L_423500c:;
    c->x[1] = 0x45c245full;
    g_addi64(c, 0x383e8u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4235020ull; f_42bea4c(c);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x4235028ull; f_42c2dac(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x383e1u);
    c->x[30] = 0x4235034ull; f_42bfd1c(c);
    g_ld64_r(c, 8, 0x46be0a0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x76c21u);
    g_ld64_u(c, 0x3a042u);
    c->x[30] = 0x423505cull; f_42c4f9c(c);
L_423505c:;
    c->x[1] = 0x45c244full;
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4235070ull; f_42bea4c(c);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x4235078ull; f_42c2dac(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x203e1u);
    c->x[30] = 0x4235084ull; f_42bfd1c(c);
    g_ld64_r(c, 8, 0x46be3e8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x46bf000ull);
    c->x[2] = (uint64_t)(0x46bd000ull);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0xf021u);
    g_ld64_u(c, 0x75042u);
    c->x[30] = 0x42350acull; f_42c4f9c(c);
    g_mov64(c, 0x13u);
    goto L_42350c0;
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x42350c0ull; f_42bcf5c(c);
L_42350c0:;
    g_ld8_u(c, 0x83e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4235100; }
    g_ld64_u(c, 0x1be0u);
    c->x[30] = 0x42350d0ull; f_42c054c(c);
    goto L_4235100;
    g_mov64(c, 0x13u);
    goto L_42350e8;
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x42350e8ull; f_42bcf5c(c);
L_42350e8:;
    g_ld8_u(c, 0xe3e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4235100; }
    g_ld64_u(c, 0x27e0u);
    c->x[30] = 0x42350f8ull; f_42c054c(c);
    goto L_4235100;
    g_mov64(c, 0x13u);
L_4235100:;
    g_ld8_u(c, 0x23e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4235110; }
    g_ld64_u(c, 0xfe0u);
    c->x[30] = 0x4235110ull; f_42c054c(c);
L_4235110:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4235118ull; f_42c384c(c);
    TAIL_CALL(f_4235118(c));
}
void f_4235118(Cpu *c) {
    FN_ENTER(0x4235118ull);
L_4235118:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_ld8_u(c, 0x9u);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ld64_u(c, 0x80au);
    c->x[11] = (uint32_t)(0x666f0000u);
    g_mov64(c, 0x33u);
    g_st64_u(c, 0xbffu);
    c->x[8] = (uint32_t)(0u | 0x8u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x7473u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    v_st_u(c, 0x13e0u);
    g_csel(c, 0x288154u);
    g_st8_u(c, 0x3e8u);
    g_ldst_s(c, 0x10bebu);
    g_st8_u(c, 0x17ffu);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x423516cull; f_42bd53c(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    g_ld32_u(c, 0x2b6u);
    g_st32_u(c, 0x2bfu);
    c->x[30] = 0x4235184ull; f_42c94dc(c);
    g_ld32_u(c, 0x2a8u);
    g_st32_u(c, 0x2b6u);
    g_addsub_is(c, 0x4491fu);
    if (COND_EQ(c)) { goto L_42351bc; }
    g_ld64_u(c, 0xfe8u);
    g_addsub_rs(c, 0x1d108u);
    if (COND_EQ(c)) { goto L_423520c; }
    if (c->x[19] == 0) { goto L_42351a8; }
    g_st64_u(c, 0x268u);
L_42351a8:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_addi64(c, 0x803ffu);
    return;
L_42351bc:;
    c->x[1] = 0x45c245full;
    g_addi64(c, 0x383e8u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x42351d0ull; f_42bea4c(c);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x42351d8ull; f_42c2dac(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x383e1u);
    c->x[30] = 0x42351e4ull; f_42bfd1c(c);
    g_ld64_r(c, 8, 0x46be0a0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x76c21u);
    g_ld64_u(c, 0x3a042u);
    c->x[30] = 0x423520cull; f_42c4f9c(c);
L_423520c:;
    c->x[1] = 0x45c244full;
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x4235220ull; f_42bea4c(c);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x4235228ull; f_42c2dac(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x203e1u);
    c->x[30] = 0x4235234ull; f_42bfd1c(c);
    g_ld64_r(c, 8, 0x46be3e8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x46bf000ull);
    c->x[2] = (uint64_t)(0x46bd000ull);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0xf021u);
    g_ld64_u(c, 0x75042u);
    c->x[30] = 0x423525cull; f_42c4f9c(c);
    g_mov64(c, 0x13u);
    goto L_4235270;
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4235270ull; f_42bcf5c(c);
L_4235270:;
    g_ld8_u(c, 0x83e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42352b0; }
    g_ld64_u(c, 0x1be0u);
    c->x[30] = 0x4235280ull; f_42c054c(c);
    goto L_42352b0;
    g_mov64(c, 0x13u);
    goto L_4235298;
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4235298ull; f_42bcf5c(c);
L_4235298:;
    g_ld8_u(c, 0xe3e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42352b0; }
    g_ld64_u(c, 0x27e0u);
    c->x[30] = 0x42352a8ull; f_42c054c(c);
    goto L_42352b0;
    g_mov64(c, 0x13u);
L_42352b0:;
    g_ld8_u(c, 0x3e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42352c0; }
    g_ld64_u(c, 0xbe0u);
    c->x[30] = 0x42352c0ull; f_42c054c(c);
L_42352c0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x42352c8ull; f_42c384c(c);
    TAIL_CALL(f_42352c8(c));
}
void f_42352c8(Cpu *c) {
    FN_ENTER(0x42352c8ull);
L_42352c8:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ld8_u(c, 0x9u);
    c->x[8] = (uint32_t)(0u | 0x8u);
    g_ld64_u(c, 0x80au);
    c->x[11] = (uint32_t)(0x666f0000u);
    g_mov64(c, 0x33u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x7473u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    v_st_u(c, 0x13e0u);
    g_st8_u(c, 0x3e8u);
    g_addi64(c, 0x4008u);
    g_stp64_d(c, 0x57fffu);
    g_csel(c, 0x82914u);
    g_ldst_s(c, 0x10bebu);
    g_st8_u(c, 0x17ffu);
    c->x[30] = 0x423531cull; f_42bd53c(c);
    g_mov64(c, 0x15u);
    g_ld32_u(c, 0x2b6u);
    g_st32_u(c, 0x2bfu);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4235334ull; f_42bd72c(c);
    g_ld32_u(c, 0x2a8u);
    g_st32_u(c, 0x2b6u);
    g_addsub_is(c, 0x4491fu);
    if (COND_EQ(c)) { goto L_4235370; }
    g_ld64_u(c, 0xfe8u);
    g_addsub_rs(c, 0x1d108u);
    if (COND_EQ(c)) { goto L_42353c0; }
    if (c->x[19] == 0) { goto L_423535c; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    g_st64_u(c, 0x268u);
L_423535c:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_addi64(c, 0x803ffu);
    return;
L_4235370:;
    c->x[1] = 0x45c245full;
    g_addi64(c, 0x383e8u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x4235384ull; f_42bea4c(c);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x423538cull; f_42c2dac(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x383e1u);
    c->x[30] = 0x4235398ull; f_42bfd1c(c);
    g_ld64_r(c, 8, 0x46be0a0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x76c21u);
    g_ld64_u(c, 0x3a042u);
    c->x[30] = 0x42353c0ull; f_42c4f9c(c);
L_42353c0:;
    c->x[1] = 0x45c244full;
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x42353d4ull; f_42bea4c(c);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x42353dcull; f_42c2dac(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x203e1u);
    c->x[30] = 0x42353e8ull; f_42bfd1c(c);
    g_ld64_r(c, 8, 0x46be3e8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x46bf000ull);
    c->x[2] = (uint64_t)(0x46bd000ull);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0xf021u);
    g_ld64_u(c, 0x75042u);
    c->x[30] = 0x4235410ull; f_42c4f9c(c);
    g_mov64(c, 0x13u);
    goto L_4235424;
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4235424ull; f_42bcf5c(c);
L_4235424:;
    g_ld8_u(c, 0x83e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4235464; }
    g_ld64_u(c, 0x1be0u);
    c->x[30] = 0x4235434ull; f_42c054c(c);
    goto L_4235464;
    g_mov64(c, 0x13u);
    goto L_423544c;
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x423544cull; f_42bcf5c(c);
L_423544c:;
    g_ld8_u(c, 0xe3e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4235464; }
    g_ld64_u(c, 0x27e0u);
    c->x[30] = 0x423545cull; f_42c054c(c);
    goto L_4235464;
    g_mov64(c, 0x13u);
L_4235464:;
    g_ld8_u(c, 0x3e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4235474; }
    g_ld64_u(c, 0xbe0u);
    c->x[30] = 0x4235474ull; f_42c054c(c);
L_4235474:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x423547cull; f_42c384c(c);
    TAIL_CALL(f_423547c(c));
}
void f_423547c(Cpu *c) {
    FN_ENTER(0x423547cull);
L_423547c:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_ld8_u(c, 0x9u);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ld64_u(c, 0x80au);
    c->x[11] = (uint32_t)(0x646f0000u);
    g_mov64(c, 0x33u);
    g_st64_u(c, 0xbffu);
    c->x[8] = (uint32_t)(0u | 0x8u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x7473u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    v_st_u(c, 0x13e0u);
    g_csel(c, 0x288154u);
    g_st8_u(c, 0x3e8u);
    g_ldst_s(c, 0x10bebu);
    g_st8_u(c, 0x17ffu);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x42354d0ull; f_42bd53c(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    g_ld32_u(c, 0x2b6u);
    g_st32_u(c, 0x2bfu);
    c->x[30] = 0x42354e8ull; f_42c182c(c);
    g_ld32_u(c, 0x2a8u);
    g_st32_u(c, 0x2b6u);
    g_addsub_is(c, 0x4491fu);
    if (COND_EQ(c)) { goto L_4235520; }
    g_ld64_u(c, 0xfe8u);
    g_addsub_rs(c, 0x1d108u);
    if (COND_EQ(c)) { goto L_4235570; }
    if (c->x[19] == 0) { goto L_423550c; }
    g_st64_u(c, 0x268u);
L_423550c:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_addi64(c, 0x803ffu);
    return;
L_4235520:;
    c->x[1] = 0x45c245full;
    g_addi64(c, 0x383e8u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x4235534ull; f_42bea4c(c);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x423553cull; f_42c2dac(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x383e1u);
    c->x[30] = 0x4235548ull; f_42bfd1c(c);
    g_ld64_r(c, 8, 0x46be0a0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x76c21u);
    g_ld64_u(c, 0x3a042u);
    c->x[30] = 0x4235570ull; f_42c4f9c(c);
L_4235570:;
    c->x[1] = 0x45c244full;
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x4235584ull; f_42bea4c(c);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x423558cull; f_42c2dac(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x203e1u);
    c->x[30] = 0x4235598ull; f_42bfd1c(c);
    g_ld64_r(c, 8, 0x46be3e8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x46bf000ull);
    c->x[2] = (uint64_t)(0x46bd000ull);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0xf021u);
    g_ld64_u(c, 0x75042u);
    c->x[30] = 0x42355c0ull; f_42c4f9c(c);
    g_mov64(c, 0x13u);
    goto L_42355d4;
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x42355d4ull; f_42bcf5c(c);
L_42355d4:;
    g_ld8_u(c, 0x83e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4235614; }
    g_ld64_u(c, 0x1be0u);
    c->x[30] = 0x42355e4ull; f_42c054c(c);
    goto L_4235614;
    g_mov64(c, 0x13u);
    goto L_42355fc;
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x42355fcull; f_42bcf5c(c);
L_42355fc:;
    g_ld8_u(c, 0xe3e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4235614; }
    g_ld64_u(c, 0x27e0u);
    c->x[30] = 0x423560cull; f_42c054c(c);
    goto L_4235614;
    g_mov64(c, 0x13u);
L_4235614:;
    g_ld8_u(c, 0x3e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4235624; }
    g_ld64_u(c, 0xbe0u);
    c->x[30] = 0x4235624ull; f_42c054c(c);
L_4235624:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x423562cull; f_42c384c(c);
    TAIL_CALL(f_423562c(c));
}
void f_423562c(Cpu *c) {
    FN_ENTER(0x423562cull);
L_423562c:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ld8_u(c, 0x9u);
    c->x[8] = (uint32_t)(0u | 0x8u);
    g_ld64_u(c, 0x80au);
    c->x[11] = (uint32_t)(0x646f0000u);
    g_mov64(c, 0x33u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x7473u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    v_st_u(c, 0x13e0u);
    g_st8_u(c, 0x3e8u);
    g_addi64(c, 0x4008u);
    g_stp64_d(c, 0x57fffu);
    g_csel(c, 0x82914u);
    g_ldst_s(c, 0x10bebu);
    g_st8_u(c, 0x17ffu);
    c->x[30] = 0x4235680ull; f_42bd53c(c);
    g_mov64(c, 0x15u);
    g_ld32_u(c, 0x2b6u);
    g_st32_u(c, 0x2bfu);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4235698ull; f_42c6c0c(c);
    g_ld32_u(c, 0x2a8u);
    g_st32_u(c, 0x2b6u);
    g_addsub_is(c, 0x4491fu);
    if (COND_EQ(c)) { goto L_42356d4; }
    g_ld64_u(c, 0xfe8u);
    g_addsub_rs(c, 0x1d108u);
    if (COND_EQ(c)) { goto L_4235724; }
    if (c->x[19] == 0) { goto L_42356c0; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    g_st64_u(c, 0x268u);
L_42356c0:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_addi64(c, 0x803ffu);
    return;
L_42356d4:;
    c->x[1] = 0x45c245full;
    g_addi64(c, 0x383e8u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x42356e8ull; f_42bea4c(c);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x42356f0ull; f_42c2dac(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x383e1u);
    c->x[30] = 0x42356fcull; f_42bfd1c(c);
    g_ld64_r(c, 8, 0x46be0a0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x76c21u);
    g_ld64_u(c, 0x3a042u);
    c->x[30] = 0x4235724ull; f_42c4f9c(c);
L_4235724:;
    c->x[1] = 0x45c244full;
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x4235738ull; f_42bea4c(c);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x4235740ull; f_42c2dac(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x203e1u);
    c->x[30] = 0x423574cull; f_42bfd1c(c);
    g_ld64_r(c, 8, 0x46be3e8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x46bf000ull);
    c->x[2] = (uint64_t)(0x46bd000ull);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0xf021u);
    g_ld64_u(c, 0x75042u);
    c->x[30] = 0x4235774ull; f_42c4f9c(c);
    g_mov64(c, 0x13u);
    goto L_4235788;
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4235788ull; f_42bcf5c(c);
L_4235788:;
    g_ld8_u(c, 0x83e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42357c8; }
    g_ld64_u(c, 0x1be0u);
    c->x[30] = 0x4235798ull; f_42c054c(c);
    goto L_42357c8;
    g_mov64(c, 0x13u);
    goto L_42357b0;
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x42357b0ull; f_42bcf5c(c);
L_42357b0:;
    g_ld8_u(c, 0xe3e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42357c8; }
    g_ld64_u(c, 0x27e0u);
    c->x[30] = 0x42357c0ull; f_42c054c(c);
    goto L_42357c8;
    g_mov64(c, 0x13u);
L_42357c8:;
    g_ld8_u(c, 0x3e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42357d8; }
    g_ld64_u(c, 0xbe0u);
    c->x[30] = 0x42357d8ull; f_42c054c(c);
L_42357d8:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x42357e0ull; f_42c384c(c);
    TAIL_CALL(f_42357e0(c));
}
void f_42357e0(Cpu *c) {
    FN_ENTER(0x42357e0ull);
L_42357e0:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_ld8_u(c, 0x9u);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ld64_u(c, 0x80au);
    c->x[12] = (uint32_t)(0x6c6f0000u);
    g_mov64(c, 0x33u);
    g_st64_u(c, 0xbffu);
    c->x[8] = (uint32_t)(0xau);
    c->x[11] = (uint32_t)(0x64u);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffff0000u) | 0x7473u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    v_st_u(c, 0x13e0u);
    g_st8_u(c, 0x3e8u);
    g_csel(c, 0x288154u);
    g_st8_u(c, 0x17ebu);
    g_ldst_s(c, 0x10becu);
    g_st8_u(c, 0x1bffu);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x423583cull; f_42bd53c(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    g_ld32_u(c, 0x2b6u);
    g_st32_u(c, 0x2bfu);
    c->x[30] = 0x4235854ull; f_42cbf6c(c);
    g_ld32_u(c, 0x2a8u);
    g_st32_u(c, 0x2b6u);
    g_addsub_is(c, 0x4491fu);
    if (COND_EQ(c)) { goto L_423588c; }
    g_ld64_u(c, 0xfe8u);
    g_addsub_rs(c, 0x1d108u);
    if (COND_EQ(c)) { goto L_42358dc; }
    if (c->x[19] == 0) { goto L_4235878; }
    g_st64_u(c, 0x268u);
L_4235878:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_addi64(c, 0x803ffu);
    return;
L_423588c:;
    c->x[1] = 0x45c245full;
    g_addi64(c, 0x383e8u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x42358a0ull; f_42bea4c(c);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x42358a8ull; f_42c2dac(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x383e1u);
    c->x[30] = 0x42358b4ull; f_42bfd1c(c);
    g_ld64_r(c, 8, 0x46be0a0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x76c21u);
    g_ld64_u(c, 0x3a042u);
    c->x[30] = 0x42358dcull; f_42c4f9c(c);
L_42358dc:;
    c->x[1] = 0x45c244full;
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x42358f0ull; f_42bea4c(c);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x42358f8ull; f_42c2dac(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x203e1u);
    c->x[30] = 0x4235904ull; f_42bfd1c(c);
    g_ld64_r(c, 8, 0x46be3e8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x46bf000ull);
    c->x[2] = (uint64_t)(0x46bd000ull);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0xf021u);
    g_ld64_u(c, 0x75042u);
    c->x[30] = 0x423592cull; f_42c4f9c(c);
    g_mov64(c, 0x13u);
    goto L_4235940;
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4235940ull; f_42bcf5c(c);
L_4235940:;
    g_ld8_u(c, 0x83e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4235980; }
    g_ld64_u(c, 0x1be0u);
    c->x[30] = 0x4235950ull; f_42c054c(c);
    goto L_4235980;
    g_mov64(c, 0x13u);
    goto L_4235968;
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4235968ull; f_42bcf5c(c);
L_4235968:;
    g_ld8_u(c, 0xe3e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4235980; }
    g_ld64_u(c, 0x27e0u);
    c->x[30] = 0x4235978ull; f_42c054c(c);
    goto L_4235980;
    g_mov64(c, 0x13u);
L_4235980:;
    g_ld8_u(c, 0x3e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4235990; }
    g_ld64_u(c, 0xbe0u);
    c->x[30] = 0x4235990ull; f_42c054c(c);
L_4235990:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4235998ull; f_42c384c(c);
    TAIL_CALL(f_4235998(c));
}
void f_4235998(Cpu *c) {
    FN_ENTER(0x4235998ull);
L_4235998:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ld8_u(c, 0x9u);
    c->x[8] = (uint32_t)(0xau);
    g_ld64_u(c, 0x80au);
    c->x[12] = (uint32_t)(0x6c6f0000u);
    g_st64_u(c, 0xbffu);
    g_mov64(c, 0x33u);
    c->x[11] = (uint32_t)(0x64u);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffff0000u) | 0x7473u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    v_st_u(c, 0x13e0u);
    g_st8_u(c, 0x3e8u);
    g_addi64(c, 0x4008u);
    g_st8_u(c, 0x17ebu);
    g_csel(c, 0x82914u);
    g_ldst_s(c, 0x10becu);
    g_st8_u(c, 0x1bffu);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x42359f8ull; f_42bd53c(c);
    g_mov64(c, 0x15u);
    g_ld32_u(c, 0x2b6u);
    g_st32_u(c, 0x2bfu);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4235a10ull; f_42c70ec(c);
    g_ld32_u(c, 0x2a8u);
    g_st32_u(c, 0x2b6u);
    g_addsub_is(c, 0x4491fu);
    if (COND_EQ(c)) { goto L_4235a4c; }
    g_ld64_u(c, 0xfe8u);
    g_addsub_rs(c, 0x1d108u);
    if (COND_EQ(c)) { goto L_4235a9c; }
    if (c->x[19] == 0) { goto L_4235a38; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    g_st64_u(c, 0x268u);
L_4235a38:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_addi64(c, 0x803ffu);
    return;
L_4235a4c:;
    c->x[1] = 0x45c245full;
    g_addi64(c, 0x383e8u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x4235a60ull; f_42bea4c(c);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x4235a68ull; f_42c2dac(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x383e1u);
    c->x[30] = 0x4235a74ull; f_42bfd1c(c);
    g_ld64_r(c, 8, 0x46be0a0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x76c21u);
    g_ld64_u(c, 0x3a042u);
    c->x[30] = 0x4235a9cull; f_42c4f9c(c);
L_4235a9c:;
    c->x[1] = 0x45c244full;
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x4235ab0ull; f_42bea4c(c);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x4235ab8ull; f_42c2dac(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x203e1u);
    c->x[30] = 0x4235ac4ull; f_42bfd1c(c);
    g_ld64_r(c, 8, 0x46be3e8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    c->x[1] = (uint64_t)(0x46bf000ull);
    c->x[2] = (uint64_t)(0x46bd000ull);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0xf021u);
    g_ld64_u(c, 0x75042u);
    c->x[30] = 0x4235aecull; f_42c4f9c(c);
    g_mov64(c, 0x13u);
    goto L_4235b00;
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4235b00ull; f_42bcf5c(c);
L_4235b00:;
    g_ld8_u(c, 0x83e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4235b40; }
    g_ld64_u(c, 0x1be0u);
    c->x[30] = 0x4235b10ull; f_42c054c(c);
    goto L_4235b40;
    g_mov64(c, 0x13u);
    goto L_4235b28;
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4235b28ull; f_42bcf5c(c);
L_4235b28:;
    g_ld8_u(c, 0xe3e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4235b40; }
    g_ld64_u(c, 0x27e0u);
    c->x[30] = 0x4235b38ull; f_42c054c(c);
    goto L_4235b40;
    g_mov64(c, 0x13u);
L_4235b40:;
    g_ld8_u(c, 0x3e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4235b50; }
    g_ld64_u(c, 0xbe0u);
    c->x[30] = 0x4235b50ull; f_42c054c(c);
L_4235b50:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4235b58ull; f_42c384c(c);
    TAIL_CALL(f_4235b58(c));
}
void f_4235b58(Cpu *c) {
    FN_ENTER(0x4235b58ull);
L_4235b58:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    v_modimm(c, 0, 1, 0, 0x0ull);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x113u);
    g_st64_u(c, 0xfffu);
    v_st_s(c, 0x413e0u);
    c->x[1] = (uint32_t)(0x16u);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x83f6u);
    c->x[30] = 0x4235b98ull; f_42c761c(c);
    g_ld8_u(c, 0x23e8u);
    c->x[21] = (uint64_t)(0x4557000ull);
    g_ld64_u(c, 0xbe9u);
    c->x[23] = (uint64_t)(c->x[22] | 0x1ull);
    g_addi64(c, 0x922b5u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82558u);
    goto L_4235bc0;
L_4235bbc:;
    g_ld8_u(c, 0x23e8u);
L_4235bc0:;
    g_ld64_u(c, 0xfe9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_addi64(c, 0x1301u);
    g_mov64(c, 0x2a2u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_csel(c, 0x826e0u);
    c->x[30] = 0x4235bdcull; f_42c1f1c(c);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_4235bf0; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    g_addsub_rs(c, 0x1e11fu);
    if (COND_HI(c)) { goto L_4235bf8; }
    goto L_4235c58;
L_4235bf0:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint64_t)((c->x[8] & 0x0ull) | (((c->x[8] & 0x1ull) | (ROR64(c->x[24], 63) & 0xfffffffffffffffeull)) & 0xffffffffffffffffull));
L_4235bf8:;
    g_mov64(c, 0x118u);
    g_ld8_u(c, 0x23e8u);
    g_ld64_u(c, 0xbe9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82549u);
    g_addsub_rs(c, 0x1a701u);
    if (COND_LS(c)) { goto L_4235c28; }
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4235c24ull; f_42c761c(c);
    __asm__ volatile("" ::: "memory"); goto L_4235bbc;
L_4235c28:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4235c44; }
    c->x[8] = (uint64_t)(c->x[22] + c->x[24]);
    c->x[9] = (uint64_t)(ROR64(c->x[24], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x51fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0xffu);
    g_st8_u(c, 0x23e9u);
    __asm__ volatile("" ::: "memory"); goto L_4235bc0;
L_4235c44:;
    g_ld64_u(c, 0xfe8u);
    g_ldst_x(c, 0x18611fu);
    g_ld8_u(c, 0x23e8u);
    g_st64_u(c, 0xbf8u);
    __asm__ volatile("" ::: "memory"); goto L_4235bc0;
L_4235c58:;
    g_ld8_u(c, 0x23e9u);
    g_ld64_u(c, 0xbeau);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x8296au);
    g_addsub_rs(c, 0x1a901u);
    if (COND_LS(c)) { goto L_4235c84; }
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4235c80ull; f_42c761c(c);
    goto L_4235cac;
L_4235c84:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4235ca0; }
    g_addi64(c, 0x83e9u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[8]);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x53fu);
    g_st8_u(c, 0x23e8u);
    goto L_4235cac;
L_4235ca0:;
    g_ld64_u(c, 0xfe9u);
    g_ldst_x(c, 0x18213fu);
    g_st64_u(c, 0xbe8u);
L_4235cac:;
    g_ld64_u(c, 0xfe8u);
    v_ld_s(c, 0x413e0u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_st64_u(c, 0xa68u);
    v_st_u(c, 0x1260u);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
    goto L_4235ce8;
    g_ld8_u(c, 0x23e8u);
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4235cf4; }
    goto L_4235cfc;
L_4235ce8:;
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x23e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4235cfc; }
L_4235cf4:;
    g_ld64_u(c, 0xfe0u);
    c->x[30] = 0x4235cfcull; f_42c054c(c);
L_4235cfc:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4235d04ull; f_42c384c(c);
    TAIL_CALL(f_4235d04(c));
}
void f_4235d04(Cpu *c) {
    FN_ENTER(0x4235d04ull);
L_4235d04:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    v_modimm(c, 0, 1, 0, 0x0ull);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x113u);
    g_st64_u(c, 0xfffu);
    v_st_s(c, 0x413e0u);
    c->x[1] = (uint32_t)(0x16u);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x83f6u);
    c->x[30] = 0x4235d44ull; f_42c761c(c);
    g_ld8_u(c, 0x23e8u);
    c->x[21] = (uint64_t)(0x4557000ull);
    g_ld64_u(c, 0xbe9u);
    c->x[23] = (uint64_t)(c->x[22] | 0x1ull);
    g_addi64(c, 0x112b5u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82558u);
    goto L_4235d6c;
L_4235d68:;
    g_ld8_u(c, 0x23e8u);
L_4235d6c:;
    g_ld64_u(c, 0xfe9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_addi64(c, 0x1301u);
    g_mov64(c, 0x2a2u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_csel(c, 0x826e0u);
    c->x[30] = 0x4235d88ull; f_42c1f1c(c);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_4235d9c; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    g_addsub_rs(c, 0x1e11fu);
    if (COND_HI(c)) { goto L_4235da4; }
    goto L_4235e04;
L_4235d9c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint64_t)((c->x[8] & 0x0ull) | (((c->x[8] & 0x1ull) | (ROR64(c->x[24], 63) & 0xfffffffffffffffeull)) & 0xffffffffffffffffull));
L_4235da4:;
    g_mov64(c, 0x118u);
    g_ld8_u(c, 0x23e8u);
    g_ld64_u(c, 0xbe9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82549u);
    g_addsub_rs(c, 0x1a701u);
    if (COND_LS(c)) { goto L_4235dd4; }
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4235dd0ull; f_42c761c(c);
    __asm__ volatile("" ::: "memory"); goto L_4235d68;
L_4235dd4:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4235df0; }
    c->x[8] = (uint64_t)(c->x[22] + c->x[24]);
    c->x[9] = (uint64_t)(ROR64(c->x[24], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x51fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0xffu);
    g_st8_u(c, 0x23e9u);
    __asm__ volatile("" ::: "memory"); goto L_4235d6c;
L_4235df0:;
    g_ld64_u(c, 0xfe8u);
    g_ldst_x(c, 0x18611fu);
    g_ld8_u(c, 0x23e8u);
    g_st64_u(c, 0xbf8u);
    __asm__ volatile("" ::: "memory"); goto L_4235d6c;
L_4235e04:;
    g_ld8_u(c, 0x23e9u);
    g_ld64_u(c, 0xbeau);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x8296au);
    g_addsub_rs(c, 0x1a901u);
    if (COND_LS(c)) { goto L_4235e30; }
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4235e2cull; f_42c761c(c);
    goto L_4235e58;
L_4235e30:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4235e4c; }
    g_addi64(c, 0x83e9u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[8]);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x53fu);
    g_st8_u(c, 0x23e8u);
    goto L_4235e58;
L_4235e4c:;
    g_ld64_u(c, 0xfe9u);
    g_ldst_x(c, 0x18213fu);
    g_st64_u(c, 0xbe8u);
L_4235e58:;
    g_ld64_u(c, 0xfe8u);
    v_ld_s(c, 0x413e0u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_st64_u(c, 0xa68u);
    v_st_u(c, 0x1260u);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
    goto L_4235e94;
    g_ld8_u(c, 0x23e8u);
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4235ea0; }
    goto L_4235ea8;
L_4235e94:;
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x23e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4235ea8; }
L_4235ea0:;
    g_ld64_u(c, 0xfe0u);
    c->x[30] = 0x4235ea8ull; f_42c054c(c);
L_4235ea8:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4235eb0ull; f_42c384c(c);
    TAIL_CALL(f_4235eb0(c));
}
void f_4235eb0(Cpu *c) {
    FN_ENTER(0x4235eb0ull);
L_4235eb0:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_st64_u(c, 0xfffu);
    v_st_s(c, 0x413e0u);
    c->x[1] = (uint32_t)(0x16u);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x83f6u);
    c->x[30] = 0x4235ef0ull; f_42c761c(c);
    g_ld8_u(c, 0x23e8u);
    c->x[21] = (uint64_t)(0x45c2000ull);
    g_ld64_u(c, 0xbe9u);
    c->x[23] = (uint64_t)(c->x[22] | 0x1ull);
    g_addi64(c, 0x4442b5u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82558u);
    goto L_4235f18;
L_4235f14:;
    g_ld8_u(c, 0x23e8u);
L_4235f18:;
    g_ld64_u(c, 0xfe9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_addi64(c, 0x1301u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x283u);
    g_csel(c, 0x826e0u);
    c->x[30] = 0x4235f34ull; f_42c1f1c(c);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_4235f48; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    g_addsub_rs(c, 0x1e11fu);
    if (COND_HI(c)) { goto L_4235f50; }
    goto L_4235fb0;
L_4235f48:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint64_t)((c->x[8] & 0x0ull) | (((c->x[8] & 0x1ull) | (ROR64(c->x[24], 63) & 0xfffffffffffffffeull)) & 0xffffffffffffffffull));
L_4235f50:;
    g_mov64(c, 0x118u);
    g_ld8_u(c, 0x23e8u);
    g_ld64_u(c, 0xbe9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82549u);
    g_addsub_rs(c, 0x1a701u);
    if (COND_LS(c)) { goto L_4235f80; }
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4235f7cull; f_42c761c(c);
    __asm__ volatile("" ::: "memory"); goto L_4235f14;
L_4235f80:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4235f9c; }
    c->x[8] = (uint64_t)(c->x[22] + c->x[24]);
    c->x[9] = (uint64_t)(ROR64(c->x[24], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x51fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0xffu);
    g_st8_u(c, 0x23e9u);
    __asm__ volatile("" ::: "memory"); goto L_4235f18;
L_4235f9c:;
    g_ld64_u(c, 0xfe8u);
    g_ldst_x(c, 0x18611fu);
    g_ld8_u(c, 0x23e8u);
    g_st64_u(c, 0xbf8u);
    __asm__ volatile("" ::: "memory"); goto L_4235f18;
L_4235fb0:;
    g_ld8_u(c, 0x23e9u);
    g_ld64_u(c, 0xbeau);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x8296au);
    g_addsub_rs(c, 0x1a901u);
    if (COND_LS(c)) { goto L_4235fdc; }
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4235fd8ull; f_42c761c(c);
    goto L_4236004;
L_4235fdc:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4235ff8; }
    g_addi64(c, 0x83e9u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[8]);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x53fu);
    g_st8_u(c, 0x23e8u);
    goto L_4236004;
L_4235ff8:;
    g_ld64_u(c, 0xfe9u);
    g_ldst_x(c, 0x18213fu);
    g_st64_u(c, 0xbe8u);
L_4236004:;
    g_ld64_u(c, 0xfe8u);
    v_ld_s(c, 0x413e0u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_st64_u(c, 0xa68u);
    v_st_u(c, 0x1260u);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
    goto L_4236040;
    g_ld8_u(c, 0x23e8u);
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_423604c; }
    goto L_4236054;
L_4236040:;
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x23e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4236054; }
L_423604c:;
    g_ld64_u(c, 0xfe0u);
    c->x[30] = 0x4236054ull; f_42c054c(c);
L_4236054:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x423605cull; f_42c384c(c);
    TAIL_CALL(f_423605c(c));
}
void f_423605c(Cpu *c) {
    FN_ENTER(0x423605cull);
L_423605c:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_st64_u(c, 0xfffu);
    v_st_s(c, 0x413e0u);
    c->x[1] = (uint32_t)(0x16u);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x83f6u);
    c->x[30] = 0x423609cull; f_42c761c(c);
    g_ld8_u(c, 0x23e8u);
    c->x[21] = (uint64_t)(0x45c2000ull);
    g_ld64_u(c, 0xbe9u);
    c->x[23] = (uint64_t)(c->x[22] | 0x1ull);
    g_addi64(c, 0x4482b5u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82558u);
    goto L_42360c4;
L_42360c0:;
    g_ld8_u(c, 0x23e8u);
L_42360c4:;
    g_ld64_u(c, 0xfe9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_addi64(c, 0x1301u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x283u);
    g_csel(c, 0x826e0u);
    c->x[30] = 0x42360e0ull; f_42c1f1c(c);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_42360f4; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    g_addsub_rs(c, 0x1e11fu);
    if (COND_HI(c)) { goto L_42360fc; }
    goto L_423615c;
L_42360f4:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint64_t)((c->x[8] & 0x0ull) | (((c->x[8] & 0x1ull) | (ROR64(c->x[24], 63) & 0xfffffffffffffffeull)) & 0xffffffffffffffffull));
L_42360fc:;
    g_mov64(c, 0x118u);
    g_ld8_u(c, 0x23e8u);
    g_ld64_u(c, 0xbe9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82549u);
    g_addsub_rs(c, 0x1a701u);
    if (COND_LS(c)) { goto L_423612c; }
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4236128ull; f_42c761c(c);
    __asm__ volatile("" ::: "memory"); goto L_42360c0;
L_423612c:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4236148; }
    c->x[8] = (uint64_t)(c->x[22] + c->x[24]);
    c->x[9] = (uint64_t)(ROR64(c->x[24], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x51fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0xffu);
    g_st8_u(c, 0x23e9u);
    __asm__ volatile("" ::: "memory"); goto L_42360c4;
L_4236148:;
    g_ld64_u(c, 0xfe8u);
    g_ldst_x(c, 0x18611fu);
    g_ld8_u(c, 0x23e8u);
    g_st64_u(c, 0xbf8u);
    __asm__ volatile("" ::: "memory"); goto L_42360c4;
L_423615c:;
    g_ld8_u(c, 0x23e9u);
    g_ld64_u(c, 0xbeau);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x8296au);
    g_addsub_rs(c, 0x1a901u);
    if (COND_LS(c)) { goto L_4236188; }
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4236184ull; f_42c761c(c);
    goto L_42361b0;
L_4236188:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_42361a4; }
    g_addi64(c, 0x83e9u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[8]);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x53fu);
    g_st8_u(c, 0x23e8u);
    goto L_42361b0;
L_42361a4:;
    g_ld64_u(c, 0xfe9u);
    g_ldst_x(c, 0x18213fu);
    g_st64_u(c, 0xbe8u);
L_42361b0:;
    g_ld64_u(c, 0xfe8u);
    v_ld_s(c, 0x413e0u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_st64_u(c, 0xa68u);
    v_st_u(c, 0x1260u);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
    goto L_42361ec;
    g_ld8_u(c, 0x23e8u);
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_42361f8; }
    goto L_4236200;
L_42361ec:;
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x23e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4236200; }
L_42361f8:;
    g_ld64_u(c, 0xfe0u);
    c->x[30] = 0x4236200ull; f_42c054c(c);
L_4236200:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4236208ull; f_42c384c(c);
    TAIL_CALL(f_4236208(c));
}
void f_4236208(Cpu *c) {
    FN_ENTER(0x4236208ull);
L_4236208:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_st64_u(c, 0xfffu);
    v_st_s(c, 0x413e0u);
    c->x[1] = (uint32_t)(0x16u);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x83f6u);
    c->x[30] = 0x4236248ull; f_42c761c(c);
    g_ld8_u(c, 0x23e8u);
    c->x[21] = (uint64_t)(0x455e000ull);
    g_ld64_u(c, 0xbe9u);
    c->x[23] = (uint64_t)(c->x[22] | 0x1ull);
    g_addi64(c, 0xe912b5u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82558u);
    goto L_4236270;
L_423626c:;
    g_ld8_u(c, 0x23e8u);
L_4236270:;
    g_ld64_u(c, 0xfe9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_addi64(c, 0x1301u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x283u);
    g_csel(c, 0x826e0u);
    c->x[30] = 0x423628cull; f_42c1f1c(c);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_42362a0; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    g_addsub_rs(c, 0x1e11fu);
    if (COND_HI(c)) { goto L_42362a8; }
    goto L_4236308;
L_42362a0:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint64_t)((c->x[8] & 0x0ull) | (((c->x[8] & 0x1ull) | (ROR64(c->x[24], 63) & 0xfffffffffffffffeull)) & 0xffffffffffffffffull));
L_42362a8:;
    g_mov64(c, 0x118u);
    g_ld8_u(c, 0x23e8u);
    g_ld64_u(c, 0xbe9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82549u);
    g_addsub_rs(c, 0x1a701u);
    if (COND_LS(c)) { goto L_42362d8; }
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x42362d4ull; f_42c761c(c);
    __asm__ volatile("" ::: "memory"); goto L_423626c;
L_42362d8:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_42362f4; }
    c->x[8] = (uint64_t)(c->x[22] + c->x[24]);
    c->x[9] = (uint64_t)(ROR64(c->x[24], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x51fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0xffu);
    g_st8_u(c, 0x23e9u);
    __asm__ volatile("" ::: "memory"); goto L_4236270;
L_42362f4:;
    g_ld64_u(c, 0xfe8u);
    g_ldst_x(c, 0x18611fu);
    g_ld8_u(c, 0x23e8u);
    g_st64_u(c, 0xbf8u);
    __asm__ volatile("" ::: "memory"); goto L_4236270;
L_4236308:;
    g_ld8_u(c, 0x23e9u);
    g_ld64_u(c, 0xbeau);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x8296au);
    g_addsub_rs(c, 0x1a901u);
    if (COND_LS(c)) { goto L_4236334; }
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4236330ull; f_42c761c(c);
    goto L_423635c;
L_4236334:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4236350; }
    g_addi64(c, 0x83e9u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[8]);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x53fu);
    g_st8_u(c, 0x23e8u);
    goto L_423635c;
L_4236350:;
    g_ld64_u(c, 0xfe9u);
    g_ldst_x(c, 0x18213fu);
    g_st64_u(c, 0xbe8u);
L_423635c:;
    g_ld64_u(c, 0xfe8u);
    v_ld_s(c, 0x413e0u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_st64_u(c, 0xa68u);
    v_st_u(c, 0x1260u);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
    goto L_4236398;
    g_ld8_u(c, 0x23e8u);
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_42363a4; }
    goto L_42363ac;
L_4236398:;
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x23e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42363ac; }
L_42363a4:;
    g_ld64_u(c, 0xfe0u);
    c->x[30] = 0x42363acull; f_42c054c(c);
L_42363ac:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x42363b4ull; f_42c384c(c);
    TAIL_CALL(f_42363b4(c));
}
void f_42363b4(Cpu *c) {
    FN_ENTER(0x42363b4ull);
L_42363b4:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_st64_u(c, 0xfffu);
    v_st_s(c, 0x413e0u);
    c->x[1] = (uint32_t)(0x16u);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x83f6u);
    c->x[30] = 0x42363f4ull; f_42c761c(c);
    g_ld8_u(c, 0x23e8u);
    c->x[21] = (uint64_t)(0x45a2000ull);
    g_ld64_u(c, 0xbe9u);
    c->x[23] = (uint64_t)(c->x[22] | 0x1ull);
    g_addi64(c, 0xefe2b5u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82558u);
    goto L_423641c;
L_4236418:;
    g_ld8_u(c, 0x23e8u);
L_423641c:;
    g_ld64_u(c, 0xfe9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_addi64(c, 0x1301u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x283u);
    g_csel(c, 0x826e0u);
    c->x[30] = 0x4236438ull; f_42c1f1c(c);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_423644c; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    g_addsub_rs(c, 0x1e11fu);
    if (COND_HI(c)) { goto L_4236454; }
    goto L_42364b4;
L_423644c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint64_t)((c->x[8] & 0x0ull) | (((c->x[8] & 0x1ull) | (ROR64(c->x[24], 63) & 0xfffffffffffffffeull)) & 0xffffffffffffffffull));
L_4236454:;
    g_mov64(c, 0x118u);
    g_ld8_u(c, 0x23e8u);
    g_ld64_u(c, 0xbe9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82549u);
    g_addsub_rs(c, 0x1a701u);
    if (COND_LS(c)) { goto L_4236484; }
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4236480ull; f_42c761c(c);
    __asm__ volatile("" ::: "memory"); goto L_4236418;
L_4236484:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_42364a0; }
    c->x[8] = (uint64_t)(c->x[22] + c->x[24]);
    c->x[9] = (uint64_t)(ROR64(c->x[24], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x51fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0xffu);
    g_st8_u(c, 0x23e9u);
    __asm__ volatile("" ::: "memory"); goto L_423641c;
L_42364a0:;
    g_ld64_u(c, 0xfe8u);
    g_ldst_x(c, 0x18611fu);
    g_ld8_u(c, 0x23e8u);
    g_st64_u(c, 0xbf8u);
    __asm__ volatile("" ::: "memory"); goto L_423641c;
L_42364b4:;
    g_ld8_u(c, 0x23e9u);
    g_ld64_u(c, 0xbeau);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x8296au);
    g_addsub_rs(c, 0x1a901u);
    if (COND_LS(c)) { goto L_42364e0; }
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x42364dcull; f_42c761c(c);
    goto L_4236508;
L_42364e0:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_42364fc; }
    g_addi64(c, 0x83e9u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[8]);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x53fu);
    g_st8_u(c, 0x23e8u);
    goto L_4236508;
L_42364fc:;
    g_ld64_u(c, 0xfe9u);
    g_ldst_x(c, 0x18213fu);
    g_st64_u(c, 0xbe8u);
L_4236508:;
    g_ld64_u(c, 0xfe8u);
    v_ld_s(c, 0x413e0u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_st64_u(c, 0xa68u);
    v_st_u(c, 0x1260u);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
    goto L_4236544;
    g_ld8_u(c, 0x23e8u);
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4236550; }
    goto L_4236558;
L_4236544:;
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x23e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4236558; }
L_4236550:;
    g_ld64_u(c, 0xfe0u);
    c->x[30] = 0x4236558ull; f_42c054c(c);
L_4236558:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4236560ull; f_42c384c(c);
    TAIL_CALL(f_4236560(c));
}
void f_4236560(Cpu *c) {
    FN_ENTER(0x4236560ull);
L_4236560:;
    g_addi64(c, 0x607ffu);
    v_st_u(c, 0x8fe8u);
    g_st64_u(c, 0x17f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x113u);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_st64_u(c, 0xfffu);
    v_st_s(c, 0x413e0u);
    c->x[1] = (uint32_t)(0x16u);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x83f5u);
    c->x[30] = 0x42365a4ull; f_42c761c(c);
    g_ld8_u(c, 0x23e8u);
    fp_dp1_p(c, 0x1108u);
    g_ld64_u(c, 0xbe9u);
    c->x[20] = (uint64_t)(0x45c2000ull);
    c->x[22] = (uint64_t)(c->x[21] | 0x1ull);
    g_addi64(c, 0x44c294u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82557u);
    goto L_42365d0;
L_42365cc:;
    g_ld8_u(c, 0x23e8u);
L_42365d0:;
    g_ld64_u(c, 0xfe9u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_addi64(c, 0x12e1u);
    g_mov64(c, 0x282u);
    g_csel(c, 0x826c0u);
    c->x[30] = 0x42365ecull; f_42c1f1c(c);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_4236600; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_HI(c)) { goto L_4236608; }
    goto L_4236668;
L_4236600:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint64_t)((c->x[8] & 0x0ull) | (((c->x[8] & 0x1ull) | (ROR64(c->x[23], 63) & 0xfffffffffffffffeull)) & 0xffffffffffffffffull));
L_4236608:;
    g_mov64(c, 0x117u);
    g_ld8_u(c, 0x23e8u);
    g_ld64_u(c, 0xbe9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82549u);
    g_addsub_rs(c, 0x1a6e1u);
    if (COND_LS(c)) { goto L_4236638; }
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4236634ull; f_42c761c(c);
    __asm__ volatile("" ::: "memory"); goto L_42365cc;
L_4236638:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4236654; }
    c->x[8] = (uint64_t)(c->x[21] + c->x[23]);
    c->x[9] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x51fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0xffu);
    g_st8_u(c, 0x23e9u);
    __asm__ volatile("" ::: "memory"); goto L_42365d0;
L_4236654:;
    g_ld64_u(c, 0xfe8u);
    g_ldst_x(c, 0x185d1fu);
    g_ld8_u(c, 0x23e8u);
    g_st64_u(c, 0xbf7u);
    __asm__ volatile("" ::: "memory"); goto L_42365d0;
L_4236668:;
    g_ld8_u(c, 0x23e9u);
    g_ld64_u(c, 0xbeau);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x8296au);
    g_addsub_rs(c, 0x1a901u);
    if (COND_LS(c)) { goto L_4236694; }
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4236690ull; f_42c761c(c);
    goto L_42366bc;
L_4236694:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_42366b0; }
    g_addi64(c, 0x83e9u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[8]);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x53fu);
    g_st8_u(c, 0x23e8u);
    goto L_42366bc;
L_42366b0:;
    g_ld64_u(c, 0xfe9u);
    g_ldst_x(c, 0x18213fu);
    g_st64_u(c, 0xbe8u);
L_42366bc:;
    g_ld64_u(c, 0xfe8u);
    v_ld_s(c, 0x413e0u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0xd7eb6u);
    g_ld64_u(c, 0x17f7u);
    g_st64_u(c, 0xa68u);
    v_st_u(c, 0x1260u);
    g_ldp64_d(c, 0x117e74u);
    v_ld_u(c, 0x8fe8u);
    g_addi64(c, 0x603ffu);
    return;
    goto L_42366fc;
    g_ld8_u(c, 0x23e8u);
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4236708; }
    goto L_4236710;
L_42366fc:;
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x23e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4236710; }
L_4236708:;
    g_ld64_u(c, 0xfe0u);
    c->x[30] = 0x4236710ull; f_42c054c(c);
L_4236710:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4236718ull; f_42c384c(c);
    TAIL_CALL(f_4236718(c));
}
void f_4236718(Cpu *c) {
    FN_ENTER(0x4236718ull);
L_4236718:;
    g_addi64(c, 0x607ffu);
    v_st_u(c, 0x8fe8u);
    g_st64_u(c, 0x17f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x113u);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_st64_u(c, 0xfffu);
    v_st_s(c, 0x413e0u);
    c->x[1] = (uint32_t)(0x16u);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x83f5u);
    c->x[30] = 0x423675cull; f_42c761c(c);
    g_ld8_u(c, 0x23e8u);
    c->x[20] = (uint64_t)(0x45c2000ull);
    g_ld64_u(c, 0xbe9u);
    c->x[22] = (uint64_t)(c->x[21] | 0x1ull);
    g_addi64(c, 0x44c294u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82557u);
    goto L_4236784;
L_4236780:;
    g_ld8_u(c, 0x23e8u);
L_4236784:;
    g_ld64_u(c, 0xfe9u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_addi64(c, 0x12e1u);
    g_mov64(c, 0x282u);
    g_csel(c, 0x826c0u);
    c->x[30] = 0x42367a0ull; f_42c1f1c(c);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_42367b4; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_HI(c)) { goto L_42367bc; }
    goto L_423681c;
L_42367b4:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint64_t)((c->x[8] & 0x0ull) | (((c->x[8] & 0x1ull) | (ROR64(c->x[23], 63) & 0xfffffffffffffffeull)) & 0xffffffffffffffffull));
L_42367bc:;
    g_mov64(c, 0x117u);
    g_ld8_u(c, 0x23e8u);
    g_ld64_u(c, 0xbe9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82549u);
    g_addsub_rs(c, 0x1a6e1u);
    if (COND_LS(c)) { goto L_42367ec; }
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x42367e8ull; f_42c761c(c);
    __asm__ volatile("" ::: "memory"); goto L_4236780;
L_42367ec:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4236808; }
    c->x[8] = (uint64_t)(c->x[21] + c->x[23]);
    c->x[9] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x51fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0xffu);
    g_st8_u(c, 0x23e9u);
    __asm__ volatile("" ::: "memory"); goto L_4236784;
L_4236808:;
    g_ld64_u(c, 0xfe8u);
    g_ldst_x(c, 0x185d1fu);
    g_ld8_u(c, 0x23e8u);
    g_st64_u(c, 0xbf7u);
    __asm__ volatile("" ::: "memory"); goto L_4236784;
L_423681c:;
    g_ld8_u(c, 0x23e9u);
    g_ld64_u(c, 0xbeau);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x8296au);
    g_addsub_rs(c, 0x1a901u);
    if (COND_LS(c)) { goto L_4236848; }
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4236844ull; f_42c761c(c);
    goto L_4236870;
L_4236848:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4236864; }
    g_addi64(c, 0x83e9u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[8]);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x53fu);
    g_st8_u(c, 0x23e8u);
    goto L_4236870;
L_4236864:;
    g_ld64_u(c, 0xfe9u);
    g_ldst_x(c, 0x18213fu);
    g_st64_u(c, 0xbe8u);
L_4236870:;
    g_ld64_u(c, 0xfe8u);
    v_ld_s(c, 0x413e0u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0xd7eb6u);
    g_ld64_u(c, 0x17f7u);
    g_st64_u(c, 0xa68u);
    v_st_u(c, 0x1260u);
    g_ldp64_d(c, 0x117e74u);
    v_ld_u(c, 0x8fe8u);
    g_addi64(c, 0x603ffu);
    return;
    goto L_42368b0;
    g_ld8_u(c, 0x23e8u);
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_42368bc; }
    goto L_42368c4;
L_42368b0:;
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x23e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42368c4; }
L_42368bc:;
    g_ld64_u(c, 0xfe0u);
    c->x[30] = 0x42368c4ull; f_42c054c(c);
L_42368c4:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x42368ccull; f_42c384c(c);
    TAIL_CALL(f_42368cc(c));
}
void f_42368cc(Cpu *c) {
    FN_ENTER(0x42368ccull);
L_42368cc:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0xb7effu);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    v_st_u(c, 0x13e0u);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_mov64(c, 0x113u);
    v_st_s(c, 0xc13e0u);
    c->x[1] = (uint32_t)(0x16u);
    g_addi64(c, 0x183e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x183f5u);
    c->x[30] = 0x4236908ull; f_42c761c(c);
    g_ld8_u(c, 0x63e8u);
    c->x[20] = (uint64_t)(0x45c0000ull);
    g_ld64_u(c, 0x13e9u);
    c->x[22] = (uint64_t)(c->x[21] | 0x1ull);
    g_addi64(c, 0xc1294u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82557u);
    goto L_4236930;
L_423692c:;
    g_ld8_u(c, 0x63e8u);
L_4236930:;
    g_ld64_u(c, 0x17e9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    v_ld_u(c, 0x13e0u);
    g_addi64(c, 0x12e1u);
    g_mov64(c, 0x282u);
    g_csel(c, 0x826c0u);
    c->x[30] = 0x423694cull; f_42c1f1c(c);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_4236960; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_HI(c)) { goto L_4236968; }
    goto L_42369c8;
L_4236960:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint64_t)((c->x[8] & 0x0ull) | (((c->x[8] & 0x1ull) | (ROR64(c->x[23], 63) & 0xfffffffffffffffeull)) & 0xffffffffffffffffull));
L_4236968:;
    g_mov64(c, 0x117u);
    g_ld8_u(c, 0x63e8u);
    g_ld64_u(c, 0x13e9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82549u);
    g_addsub_rs(c, 0x1a6e1u);
    if (COND_LS(c)) { goto L_4236998; }
    g_addi64(c, 0x183e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4236994ull; f_42c761c(c);
    __asm__ volatile("" ::: "memory"); goto L_423692c;
L_4236998:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_42369b4; }
    c->x[8] = (uint64_t)(c->x[21] + c->x[23]);
    c->x[9] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x51fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0xffu);
    g_st8_u(c, 0x63e9u);
    __asm__ volatile("" ::: "memory"); goto L_4236930;
L_42369b4:;
    g_ld64_u(c, 0x17e8u);
    g_ldst_x(c, 0x185d1fu);
    g_ld8_u(c, 0x63e8u);
    g_st64_u(c, 0x13f7u);
    __asm__ volatile("" ::: "memory"); goto L_4236930;
L_42369c8:;
    g_ld8_u(c, 0x63e9u);
    g_ld64_u(c, 0x13eau);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x8296au);
    g_addsub_rs(c, 0x1a901u);
    if (COND_LS(c)) { goto L_42369f4; }
    g_addi64(c, 0x183e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x42369f0ull; f_42c761c(c);
    goto L_4236a1c;
L_42369f4:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4236a10; }
    g_addi64(c, 0x183e9u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[8]);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x53fu);
    g_st8_u(c, 0x63e8u);
    goto L_4236a1c;
L_4236a10:;
    g_ld64_u(c, 0x17e9u);
    g_ldst_x(c, 0x18213fu);
    g_st64_u(c, 0x13e8u);
L_4236a1c:;
    g_ld64_u(c, 0x17e8u);
    v_ld_s(c, 0xc13e0u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x117eb6u);
    g_ld64_u(c, 0x1bf7u);
    g_st64_u(c, 0xa68u);
    v_st_u(c, 0x1260u);
    g_ldp64_d(c, 0x157e74u);
    g_addi64(c, 0x703ffu);
    return;
    goto L_4236a58;
    g_ld8_u(c, 0x63e8u);
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4236a64; }
    goto L_4236a6c;
L_4236a58:;
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x63e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4236a6c; }
L_4236a64:;
    g_ld64_u(c, 0x17e0u);
    c->x[30] = 0x4236a6cull; f_42c054c(c);
L_4236a6c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4236a74ull; f_42c384c(c);
    TAIL_CALL(f_4236a74(c));
}
void f_4236a74(Cpu *c) {
    FN_ENTER(0x4236a74ull);
L_4236a74:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x60u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x4236aa0ull; f_42be70c(c);
    c->x[21] = (uint32_t)(0x17u);
    g_mov64(c, 0x17u);
    c->x[26] = (uint32_t)(0x19u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2a2u);
    g_st64_u(c, 0xff7u);
    g_st64_u(c, 0x7fau);
    c->x[30] = 0x4236ac0ull; f_42c833c(c);
    g_addi64(c, 0x83f8u);
    g_st32_u(c, 0x5effu);
    c->x[22] = (uint64_t)(0x45c2000ull);
    g_st64_u(c, 0xbf5u);
    c->x[25] = (uint64_t)(c->x[24] | 0x4ull);
    g_addi64(c, 0x4802d6u);
    goto L_4236ae4;
L_4236adc:;
    g_ld8_u(c, 0x23fau);
    g_ld64_u(c, 0xff7u);
L_4236ae4:;
    (void)(logic32(c, (uint32_t)c->x[26] & 0x1u));
    g_csel(c, 0x85f20u);
    g_addi64(c, 0x12a1u);
    g_mov64(c, 0x2c2u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x4236afcull; f_42cd52c(c);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_4236b10; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    g_addsub_rs(c, 0x1d51fu);
    if (COND_HI(c)) { goto L_4236b18; }
    goto L_4236b70;
L_4236b10:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint64_t)((c->x[8] & 0x0ull) | (((c->x[8] & 0x1ull) | (ROR64(c->x[21], 63) & 0xfffffffffffffffeull)) & 0xffffffffffffffffull));
L_4236b18:;
    g_mov64(c, 0x115u);
    g_ld8_u(c, 0x23e8u);
    g_ld64_u(c, 0xbe9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82549u);
    g_addsub_rs(c, 0x1a6a1u);
    if (COND_LS(c)) { goto L_4236b48; }
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4236b44ull; f_42ca09c(c);
    __asm__ volatile("" ::: "memory"); goto L_4236adc;
L_4236b48:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4236b60; }
    c->x[8] = (uint64_t)(c->x[24] + (c->x[21] << 2));
    c->x[9] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_st32_u(c, 0x51fu);
    g_st8_u(c, 0x23e9u);
    __asm__ volatile("" ::: "memory"); goto L_4236adc;
L_4236b60:;
    g_ld64_u(c, 0xfe8u);
    g_ldst_x(c, 0x59551fu);
    g_st64_u(c, 0xbf5u);
    __asm__ volatile("" ::: "memory"); goto L_4236adc;
L_4236b70:;
    g_ld8_u(c, 0x23e9u);
    g_ld64_u(c, 0xbeau);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x8296au);
    g_addsub_rs(c, 0x1a901u);
    if (COND_LS(c)) { goto L_4236b9c; }
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4236b98ull; f_42ca09c(c);
    goto L_4236bc4;
L_4236b9c:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4236bb8; }
    g_addi64(c, 0x83e9u);
    c->x[9] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st32_u(c, 0x53fu);
    g_st8_u(c, 0x23e8u);
    goto L_4236bc4;
L_4236bb8:;
    g_ld64_u(c, 0xfe9u);
    g_ldst_x(c, 0x59213fu);
    g_st64_u(c, 0xbe8u);
L_4236bc4:;
    g_ld64_u(c, 0xfe8u);
    v_ld_s(c, 0x413e0u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_st64_u(c, 0xa68u);
    v_st_u(c, 0x1260u);
    g_ldp64_d(c, 0x157e74u);
    g_addi64(c, 0x703ffu);
    return;
    goto L_4236bf4;
L_4236bf4:;
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x23e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4236c08; }
    g_ld64_u(c, 0xfe0u);
    c->x[30] = 0x4236c08ull; f_42c054c(c);
L_4236c08:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4236c10ull; f_42c384c(c);
    TAIL_CALL(f_4236c10(c));
}
void f_4236c10(Cpu *c) {
    FN_ENTER(0x4236c10ull);
L_4236c10:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x60u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x4236c3cull; f_42be70c(c);
    c->x[21] = (uint32_t)(0x17u);
    g_mov64(c, 0x17u);
    c->x[26] = (uint32_t)(0x19u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2a2u);
    g_st64_u(c, 0xff7u);
    g_st64_u(c, 0x7fau);
    c->x[30] = 0x4236c5cull; f_42c833c(c);
    g_addi64(c, 0x83f8u);
    g_st32_u(c, 0x5effu);
    c->x[22] = (uint64_t)(0x45c2000ull);
    g_st64_u(c, 0xbf5u);
    c->x[25] = (uint64_t)(c->x[24] | 0x4ull);
    g_addi64(c, 0x48c2d6u);
    goto L_4236c80;
L_4236c78:;
    g_ld8_u(c, 0x23fau);
    g_ld64_u(c, 0xff7u);
L_4236c80:;
    (void)(logic32(c, (uint32_t)c->x[26] & 0x1u));
    g_csel(c, 0x85f20u);
    g_addi64(c, 0x12a1u);
    g_mov64(c, 0x2c2u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x4236c98ull; f_42cd52c(c);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_4236cac; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    g_addsub_rs(c, 0x1d51fu);
    if (COND_HI(c)) { goto L_4236cb4; }
    goto L_4236d0c;
L_4236cac:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint64_t)((c->x[8] & 0x0ull) | (((c->x[8] & 0x1ull) | (ROR64(c->x[21], 63) & 0xfffffffffffffffeull)) & 0xffffffffffffffffull));
L_4236cb4:;
    g_mov64(c, 0x115u);
    g_ld8_u(c, 0x23e8u);
    g_ld64_u(c, 0xbe9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82549u);
    g_addsub_rs(c, 0x1a6a1u);
    if (COND_LS(c)) { goto L_4236ce4; }
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4236ce0ull; f_42ca09c(c);
    __asm__ volatile("" ::: "memory"); goto L_4236c78;
L_4236ce4:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4236cfc; }
    c->x[8] = (uint64_t)(c->x[24] + (c->x[21] << 2));
    c->x[9] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_st32_u(c, 0x51fu);
    g_st8_u(c, 0x23e9u);
    __asm__ volatile("" ::: "memory"); goto L_4236c78;
L_4236cfc:;
    g_ld64_u(c, 0xfe8u);
    g_ldst_x(c, 0x59551fu);
    g_st64_u(c, 0xbf5u);
    __asm__ volatile("" ::: "memory"); goto L_4236c78;
L_4236d0c:;
    g_ld8_u(c, 0x23e9u);
    g_ld64_u(c, 0xbeau);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x8296au);
    g_addsub_rs(c, 0x1a901u);
    if (COND_LS(c)) { goto L_4236d38; }
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4236d34ull; f_42ca09c(c);
    goto L_4236d60;
L_4236d38:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4236d54; }
    g_addi64(c, 0x83e9u);
    c->x[9] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st32_u(c, 0x53fu);
    g_st8_u(c, 0x23e8u);
    goto L_4236d60;
L_4236d54:;
    g_ld64_u(c, 0xfe9u);
    g_ldst_x(c, 0x59213fu);
    g_st64_u(c, 0xbe8u);
L_4236d60:;
    g_ld64_u(c, 0xfe8u);
    v_ld_s(c, 0x413e0u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_st64_u(c, 0xa68u);
    v_st_u(c, 0x1260u);
    g_ldp64_d(c, 0x157e74u);
    g_addi64(c, 0x703ffu);
    return;
    goto L_4236d90;
L_4236d90:;
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x23e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4236da4; }
    g_ld64_u(c, 0xfe0u);
    c->x[30] = 0x4236da4ull; f_42c054c(c);
L_4236da4:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4236dacull; f_42c384c(c);
    TAIL_CALL(f_4236dac(c));
}
void f_4236dac(Cpu *c) {
    FN_ENTER(0x4236dacull);
L_4236dac:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | 0x60u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x4236dd8ull; f_42be70c(c);
    c->x[21] = (uint32_t)(0x17u);
    g_mov64(c, 0x17u);
    c->x[26] = (uint32_t)(0x19u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2a2u);
    g_st64_u(c, 0xff7u);
    g_st64_u(c, 0x7fau);
    c->x[30] = 0x4236df8ull; f_42c833c(c);
    g_addi64(c, 0x83f8u);
    g_st32_u(c, 0x5effu);
    c->x[22] = (uint64_t)(0x45c2000ull);
    g_st64_u(c, 0xbf5u);
    c->x[25] = (uint64_t)(c->x[24] | 0x4ull);
    g_addi64(c, 0x4982d6u);
    goto L_4236e1c;
L_4236e14:;
    g_ld8_u(c, 0x23fau);
    g_ld64_u(c, 0xff7u);
L_4236e1c:;
    (void)(logic32(c, (uint32_t)c->x[26] & 0x1u));
    g_csel(c, 0x85f20u);
    g_addi64(c, 0x12a1u);
    g_mov64(c, 0x2c2u);
    g_mov64(c, 0x283u);
    c->x[30] = 0x4236e34ull; f_42cd52c(c);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_4236e48; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    g_addsub_rs(c, 0x1d51fu);
    if (COND_HI(c)) { goto L_4236e50; }
    goto L_4236ea8;
L_4236e48:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint64_t)((c->x[8] & 0x0ull) | (((c->x[8] & 0x1ull) | (ROR64(c->x[21], 63) & 0xfffffffffffffffeull)) & 0xffffffffffffffffull));
L_4236e50:;
    g_mov64(c, 0x115u);
    g_ld8_u(c, 0x23e8u);
    g_ld64_u(c, 0xbe9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82549u);
    g_addsub_rs(c, 0x1a6a1u);
    if (COND_LS(c)) { goto L_4236e80; }
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4236e7cull; f_42ca09c(c);
    __asm__ volatile("" ::: "memory"); goto L_4236e14;
L_4236e80:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4236e98; }
    c->x[8] = (uint64_t)(c->x[24] + (c->x[21] << 2));
    c->x[9] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_st32_u(c, 0x51fu);
    g_st8_u(c, 0x23e9u);
    __asm__ volatile("" ::: "memory"); goto L_4236e14;
L_4236e98:;
    g_ld64_u(c, 0xfe8u);
    g_ldst_x(c, 0x59551fu);
    g_st64_u(c, 0xbf5u);
    __asm__ volatile("" ::: "memory"); goto L_4236e14;
L_4236ea8:;
    g_ld8_u(c, 0x23e9u);
    g_ld64_u(c, 0xbeau);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x8296au);
    g_addsub_rs(c, 0x1a901u);
    if (COND_LS(c)) { goto L_4236ed4; }
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4236ed0ull; f_42ca09c(c);
    goto L_4236efc;
L_4236ed4:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4236ef0; }
    g_addi64(c, 0x83e9u);
    c->x[9] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st32_u(c, 0x53fu);
    g_st8_u(c, 0x23e8u);
    goto L_4236efc;
L_4236ef0:;
    g_ld64_u(c, 0xfe9u);
    g_ldst_x(c, 0x59213fu);
    g_st64_u(c, 0xbe8u);
L_4236efc:;
    g_ld64_u(c, 0xfe8u);
    v_ld_s(c, 0x413e0u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_st64_u(c, 0xa68u);
    v_st_u(c, 0x1260u);
    g_ldp64_d(c, 0x157e74u);
    g_addi64(c, 0x703ffu);
    return;
    goto L_4236f2c;
L_4236f2c:;
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x23e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4236f40; }
    g_ld64_u(c, 0xfe0u);
    c->x[30] = 0x4236f40ull; f_42c054c(c);
L_4236f40:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4236f48ull; f_42c384c(c);
    TAIL_CALL(f_4236f48(c));
}
void f_4236f48(Cpu *c) {
    FN_ENTER(0x4236f48ull);
L_4236f48:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | 0x60u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x4236f74ull; f_42be70c(c);
    c->x[21] = (uint32_t)(0x17u);
    g_mov64(c, 0x17u);
    c->x[26] = (uint32_t)(0x19u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2a2u);
    g_st64_u(c, 0xff7u);
    g_st64_u(c, 0x7fau);
    c->x[30] = 0x4236f94ull; f_42c833c(c);
    g_addi64(c, 0x83f8u);
    g_st32_u(c, 0x5effu);
    c->x[22] = (uint64_t)(0x45c2000ull);
    g_st64_u(c, 0xbf5u);
    c->x[25] = (uint64_t)(c->x[24] | 0x4ull);
    g_addi64(c, 0x4a82d6u);
    goto L_4236fb8;
L_4236fb0:;
    g_ld8_u(c, 0x23fau);
    g_ld64_u(c, 0xff7u);
L_4236fb8:;
    (void)(logic32(c, (uint32_t)c->x[26] & 0x1u));
    g_csel(c, 0x85f20u);
    g_addi64(c, 0x12a1u);
    g_mov64(c, 0x2c2u);
    g_mov64(c, 0x283u);
    c->x[30] = 0x4236fd0ull; f_42cd52c(c);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_4236fe4; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    g_addsub_rs(c, 0x1d51fu);
    if (COND_HI(c)) { goto L_4236fec; }
    goto L_4237044;
L_4236fe4:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint64_t)((c->x[8] & 0x0ull) | (((c->x[8] & 0x1ull) | (ROR64(c->x[21], 63) & 0xfffffffffffffffeull)) & 0xffffffffffffffffull));
L_4236fec:;
    g_mov64(c, 0x115u);
    g_ld8_u(c, 0x23e8u);
    g_ld64_u(c, 0xbe9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82549u);
    g_addsub_rs(c, 0x1a6a1u);
    if (COND_LS(c)) { goto L_423701c; }
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4237018ull; f_42ca09c(c);
    __asm__ volatile("" ::: "memory"); goto L_4236fb0;
L_423701c:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4237034; }
    c->x[8] = (uint64_t)(c->x[24] + (c->x[21] << 2));
    c->x[9] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_st32_u(c, 0x51fu);
    g_st8_u(c, 0x23e9u);
    __asm__ volatile("" ::: "memory"); goto L_4236fb0;
L_4237034:;
    g_ld64_u(c, 0xfe8u);
    g_ldst_x(c, 0x59551fu);
    g_st64_u(c, 0xbf5u);
    __asm__ volatile("" ::: "memory"); goto L_4236fb0;
L_4237044:;
    g_ld8_u(c, 0x23e9u);
    g_ld64_u(c, 0xbeau);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x8296au);
    g_addsub_rs(c, 0x1a901u);
    if (COND_LS(c)) { goto L_4237070; }
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x423706cull; f_42ca09c(c);
    goto L_4237098;
L_4237070:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_423708c; }
    g_addi64(c, 0x83e9u);
    c->x[9] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st32_u(c, 0x53fu);
    g_st8_u(c, 0x23e8u);
    goto L_4237098;
L_423708c:;
    g_ld64_u(c, 0xfe9u);
    g_ldst_x(c, 0x59213fu);
    g_st64_u(c, 0xbe8u);
L_4237098:;
    g_ld64_u(c, 0xfe8u);
    v_ld_s(c, 0x413e0u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_st64_u(c, 0xa68u);
    v_st_u(c, 0x1260u);
    g_ldp64_d(c, 0x157e74u);
    g_addi64(c, 0x703ffu);
    return;
    goto L_42370c8;
L_42370c8:;
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x23e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42370dc; }
    g_ld64_u(c, 0xfe0u);
    c->x[30] = 0x42370dcull; f_42c054c(c);
L_42370dc:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x42370e4ull; f_42c384c(c);
    TAIL_CALL(f_42370e4(c));
}
void f_42370e4(Cpu *c) {
    FN_ENTER(0x42370e4ull);
L_42370e4:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | 0x60u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x4237110ull; f_42be70c(c);
    c->x[21] = (uint32_t)(0x17u);
    g_mov64(c, 0x17u);
    c->x[26] = (uint32_t)(0x19u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2a2u);
    g_st64_u(c, 0xff7u);
    g_st64_u(c, 0x7fau);
    c->x[30] = 0x4237130ull; f_42c833c(c);
    g_addi64(c, 0x83f8u);
    g_st32_u(c, 0x5effu);
    c->x[22] = (uint64_t)(0x45c2000ull);
    g_st64_u(c, 0xbf5u);
    c->x[25] = (uint64_t)(c->x[24] | 0x4ull);
    g_addi64(c, 0x4b82d6u);
    goto L_4237154;
L_423714c:;
    g_ld8_u(c, 0x23fau);
    g_ld64_u(c, 0xff7u);
L_4237154:;
    (void)(logic32(c, (uint32_t)c->x[26] & 0x1u));
    g_csel(c, 0x85f20u);
    g_addi64(c, 0x12a1u);
    g_mov64(c, 0x2c2u);
    g_mov64(c, 0x283u);
    c->x[30] = 0x423716cull; f_42cd52c(c);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_4237180; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    g_addsub_rs(c, 0x1d51fu);
    if (COND_HI(c)) { goto L_4237188; }
    goto L_42371e0;
L_4237180:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint64_t)((c->x[8] & 0x0ull) | (((c->x[8] & 0x1ull) | (ROR64(c->x[21], 63) & 0xfffffffffffffffeull)) & 0xffffffffffffffffull));
L_4237188:;
    g_mov64(c, 0x115u);
    g_ld8_u(c, 0x23e8u);
    g_ld64_u(c, 0xbe9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82549u);
    g_addsub_rs(c, 0x1a6a1u);
    if (COND_LS(c)) { goto L_42371b8; }
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x42371b4ull; f_42ca09c(c);
    __asm__ volatile("" ::: "memory"); goto L_423714c;
L_42371b8:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_42371d0; }
    c->x[8] = (uint64_t)(c->x[24] + (c->x[21] << 2));
    c->x[9] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_st32_u(c, 0x51fu);
    g_st8_u(c, 0x23e9u);
    __asm__ volatile("" ::: "memory"); goto L_423714c;
L_42371d0:;
    g_ld64_u(c, 0xfe8u);
    g_ldst_x(c, 0x59551fu);
    g_st64_u(c, 0xbf5u);
    __asm__ volatile("" ::: "memory"); goto L_423714c;
L_42371e0:;
    g_ld8_u(c, 0x23e9u);
    g_ld64_u(c, 0xbeau);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x8296au);
    g_addsub_rs(c, 0x1a901u);
    if (COND_LS(c)) { goto L_423720c; }
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4237208ull; f_42ca09c(c);
    goto L_4237234;
L_423720c:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4237228; }
    g_addi64(c, 0x83e9u);
    c->x[9] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st32_u(c, 0x53fu);
    g_st8_u(c, 0x23e8u);
    goto L_4237234;
L_4237228:;
    g_ld64_u(c, 0xfe9u);
    g_ldst_x(c, 0x59213fu);
    g_st64_u(c, 0xbe8u);
L_4237234:;
    g_ld64_u(c, 0xfe8u);
    v_ld_s(c, 0x413e0u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_st64_u(c, 0xa68u);
    v_st_u(c, 0x1260u);
    g_ldp64_d(c, 0x157e74u);
    g_addi64(c, 0x703ffu);
    return;
    goto L_4237264;
L_4237264:;
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x23e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4237278; }
    g_ld64_u(c, 0xfe0u);
    c->x[30] = 0x4237278ull; f_42c054c(c);
L_4237278:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4237280ull; f_42c384c(c);
    TAIL_CALL(f_4237280(c));
}
void f_4237280(Cpu *c) {
    FN_ENTER(0x4237280ull);
L_4237280:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | 0x60u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x42372acull; f_42be70c(c);
    c->x[21] = (uint32_t)(0x17u);
    g_mov64(c, 0x17u);
    c->x[26] = (uint32_t)(0x19u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2a2u);
    g_st64_u(c, 0xff7u);
    g_st64_u(c, 0x7fau);
    c->x[30] = 0x42372ccull; f_42c833c(c);
    g_addi64(c, 0x83f8u);
    g_st32_u(c, 0x5effu);
    c->x[22] = (uint64_t)(0x45c2000ull);
    g_st64_u(c, 0xbf5u);
    c->x[25] = (uint64_t)(c->x[24] | 0x4ull);
    g_addi64(c, 0x4cc2d6u);
    goto L_42372f0;
L_42372e8:;
    g_ld8_u(c, 0x23fau);
    g_ld64_u(c, 0xff7u);
L_42372f0:;
    (void)(logic32(c, (uint32_t)c->x[26] & 0x1u));
    g_csel(c, 0x85f20u);
    g_addi64(c, 0x12a1u);
    g_mov64(c, 0x2c2u);
    g_mov64(c, 0x283u);
    c->x[30] = 0x4237308ull; f_42cd52c(c);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_423731c; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    g_addsub_rs(c, 0x1d51fu);
    if (COND_HI(c)) { goto L_4237324; }
    goto L_423737c;
L_423731c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint64_t)((c->x[8] & 0x0ull) | (((c->x[8] & 0x1ull) | (ROR64(c->x[21], 63) & 0xfffffffffffffffeull)) & 0xffffffffffffffffull));
L_4237324:;
    g_mov64(c, 0x115u);
    g_ld8_u(c, 0x23e8u);
    g_ld64_u(c, 0xbe9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82549u);
    g_addsub_rs(c, 0x1a6a1u);
    if (COND_LS(c)) { goto L_4237354; }
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4237350ull; f_42ca09c(c);
    __asm__ volatile("" ::: "memory"); goto L_42372e8;
L_4237354:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_423736c; }
    c->x[8] = (uint64_t)(c->x[24] + (c->x[21] << 2));
    c->x[9] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_st32_u(c, 0x51fu);
    g_st8_u(c, 0x23e9u);
    __asm__ volatile("" ::: "memory"); goto L_42372e8;
L_423736c:;
    g_ld64_u(c, 0xfe8u);
    g_ldst_x(c, 0x59551fu);
    g_st64_u(c, 0xbf5u);
    __asm__ volatile("" ::: "memory"); goto L_42372e8;
L_423737c:;
    g_ld8_u(c, 0x23e9u);
    g_ld64_u(c, 0xbeau);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x8296au);
    g_addsub_rs(c, 0x1a901u);
    if (COND_LS(c)) { goto L_42373a8; }
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x42373a4ull; f_42ca09c(c);
    goto L_42373d0;
L_42373a8:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_42373c4; }
    g_addi64(c, 0x83e9u);
    c->x[9] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st32_u(c, 0x53fu);
    g_st8_u(c, 0x23e8u);
    goto L_42373d0;
L_42373c4:;
    g_ld64_u(c, 0xfe9u);
    g_ldst_x(c, 0x59213fu);
    g_st64_u(c, 0xbe8u);
L_42373d0:;
    g_ld64_u(c, 0xfe8u);
    v_ld_s(c, 0x413e0u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_st64_u(c, 0xa68u);
    v_st_u(c, 0x1260u);
    g_ldp64_d(c, 0x157e74u);
    g_addi64(c, 0x703ffu);
    return;
    goto L_4237400;
L_4237400:;
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x23e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4237414; }
    g_ld64_u(c, 0xfe0u);
    c->x[30] = 0x4237414ull; f_42c054c(c);
L_4237414:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x423741cull; f_42c384c(c);
    TAIL_CALL(f_423741c(c));
}
void f_423741c(Cpu *c) {
    FN_ENTER(0x423741cull);
L_423741c:;
    g_addi64(c, 0x607ffu);
    v_st_u(c, 0x8fe8u);
    g_st64_u(c, 0x17f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[0] = (uint32_t)(0u | 0x60u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x113u);
    c->x[30] = 0x4237448ull; f_42be70c(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0x19u);
    c->x[2] = (uint32_t)(0x14u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x7e8u);
    g_stp64_d(c, 0x57e82u);
    c->x[30] = 0x4237464ull; f_42c833c(c);
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x50c81fu);
    c->x[2] = (uint32_t)(0u | 0x3u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4237478ull; f_42c833c(c);
    g_ld8_u(c, 0x23e8u);
    g_addi64(c, 0x83e9u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4237494; }
    g_ld64_u(c, 0xbeau);
    c->x[8] = (uint32_t)(0x2eu);
    g_st8_u(c, 0x23e8u);
    goto L_423749c;
L_4237494:;
    c->x[10] = (uint32_t)(0x17u);
    g_st64_u(c, 0xbeau);
L_423749c:;
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    fp_dp1_p(c, 0x1108u);
    c->x[21] = (uint64_t)(c->x[9] | 0x4ull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_st32_u(c, 0x5e9fu);
    c->x[20] = (uint64_t)(0x45c2000ull);
    g_csel(c, 0x82937u);
    g_addi64(c, 0x83f6u);
    g_addi64(c, 0x4e0294u);
    goto L_42374c8;
L_42374c4:;
    g_ld8_u(c, 0x23e8u);
L_42374c8:;
    g_ld64_u(c, 0xfe9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_addi64(c, 0x12e1u);
    g_csel(c, 0x826a0u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x282u);
    c->x[30] = 0x42374e4ull; f_42cd52c(c);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_42374f8; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_HI(c)) { goto L_4237500; }
    goto L_4237560;
L_42374f8:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint64_t)((c->x[8] & 0x0ull) | (((c->x[8] & 0x1ull) | (ROR64(c->x[23], 63) & 0xfffffffffffffffeull)) & 0xffffffffffffffffull));
L_4237500:;
    g_mov64(c, 0x117u);
    g_ld8_u(c, 0x23e8u);
    g_ld64_u(c, 0xbe9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82549u);
    g_addsub_rs(c, 0x1a6e1u);
    if (COND_LS(c)) { goto L_4237530; }
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x423752cull; f_42ca09c(c);
    __asm__ volatile("" ::: "memory"); goto L_42374c4;
L_4237530:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_423754c; }
    c->x[8] = (uint64_t)(c->x[22] + (c->x[23] << 2));
    c->x[9] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_st32_u(c, 0x51fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0xffu);
    g_st8_u(c, 0x23e9u);
    __asm__ volatile("" ::: "memory"); goto L_42374c8;
L_423754c:;
    g_ld64_u(c, 0xfe8u);
    g_ldst_x(c, 0x595d1fu);
    g_ld8_u(c, 0x23e8u);
    g_st64_u(c, 0xbf7u);
    __asm__ volatile("" ::: "memory"); goto L_42374c8;
L_4237560:;
    g_ld8_u(c, 0x23e9u);
    g_ld64_u(c, 0xbeau);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x8296au);
    g_addsub_rs(c, 0x1a901u);
    if (COND_LS(c)) { goto L_423758c; }
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4237588ull; f_42ca09c(c);
    goto L_42375b4;
L_423758c:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_42375a8; }
    g_addi64(c, 0x83e9u);
    c->x[9] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st32_u(c, 0x53fu);
    g_st8_u(c, 0x23e8u);
    goto L_42375b4;
L_42375a8:;
    g_ld64_u(c, 0xfe9u);
    g_ldst_x(c, 0x59213fu);
    g_st64_u(c, 0xbe8u);
L_42375b4:;
    g_ld64_u(c, 0xfe8u);
    v_ld_s(c, 0x413e0u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0xd7eb6u);
    g_ld64_u(c, 0x17f7u);
    g_st64_u(c, 0xa68u);
    v_st_u(c, 0x1260u);
    g_ldp64_d(c, 0x117e74u);
    v_ld_u(c, 0x8fe8u);
    g_addi64(c, 0x603ffu);
    return;
    goto L_42375f4;
    g_ld8_u(c, 0x23e8u);
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4237600; }
    goto L_4237608;
L_42375f4:;
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x23e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4237608; }
L_4237600:;
    g_ld64_u(c, 0xfe0u);
    c->x[30] = 0x4237608ull; f_42c054c(c);
L_4237608:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4237610ull; f_42c384c(c);
    TAIL_CALL(f_4237610(c));
}
void f_4237610(Cpu *c) {
    FN_ENTER(0x4237610ull);
L_4237610:;
    g_addi64(c, 0x607ffu);
    v_st_u(c, 0x8fe8u);
    g_st64_u(c, 0x17f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[0] = (uint32_t)(0u | 0x60u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x113u);
    c->x[30] = 0x423763cull; f_42be70c(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0x19u);
    c->x[2] = (uint32_t)(0x14u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x7e8u);
    g_stp64_d(c, 0x57e82u);
    c->x[30] = 0x4237658ull; f_42c833c(c);
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x50c81fu);
    c->x[2] = (uint32_t)(0u | 0x3u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x423766cull; f_42c833c(c);
    g_ld8_u(c, 0x23e8u);
    g_addi64(c, 0x83e9u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4237688; }
    g_ld64_u(c, 0xbeau);
    c->x[8] = (uint32_t)(0x2eu);
    g_st8_u(c, 0x23e8u);
    goto L_4237690;
L_4237688:;
    c->x[10] = (uint32_t)(0x17u);
    g_st64_u(c, 0xbeau);
L_4237690:;
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[21] = (uint64_t)(c->x[9] | 0x4ull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_st32_u(c, 0x5e9fu);
    c->x[20] = (uint64_t)(0x45c2000ull);
    g_csel(c, 0x82937u);
    g_addi64(c, 0x83f6u);
    g_addi64(c, 0x4e0294u);
    goto L_42376b8;
L_42376b4:;
    g_ld8_u(c, 0x23e8u);
L_42376b8:;
    g_ld64_u(c, 0xfe9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_addi64(c, 0x12e1u);
    g_csel(c, 0x826a0u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x282u);
    c->x[30] = 0x42376d4ull; f_42cd52c(c);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_42376e8; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_HI(c)) { goto L_42376f0; }
    goto L_4237750;
L_42376e8:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint64_t)((c->x[8] & 0x0ull) | (((c->x[8] & 0x1ull) | (ROR64(c->x[23], 63) & 0xfffffffffffffffeull)) & 0xffffffffffffffffull));
L_42376f0:;
    g_mov64(c, 0x117u);
    g_ld8_u(c, 0x23e8u);
    g_ld64_u(c, 0xbe9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82549u);
    g_addsub_rs(c, 0x1a6e1u);
    if (COND_LS(c)) { goto L_4237720; }
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x423771cull; f_42ca09c(c);
    __asm__ volatile("" ::: "memory"); goto L_42376b4;
L_4237720:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_423773c; }
    c->x[8] = (uint64_t)(c->x[22] + (c->x[23] << 2));
    c->x[9] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_st32_u(c, 0x51fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0xffu);
    g_st8_u(c, 0x23e9u);
    __asm__ volatile("" ::: "memory"); goto L_42376b8;
L_423773c:;
    g_ld64_u(c, 0xfe8u);
    g_ldst_x(c, 0x595d1fu);
    g_ld8_u(c, 0x23e8u);
    g_st64_u(c, 0xbf7u);
    __asm__ volatile("" ::: "memory"); goto L_42376b8;
L_4237750:;
    g_ld8_u(c, 0x23e9u);
    g_ld64_u(c, 0xbeau);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x8296au);
    g_addsub_rs(c, 0x1a901u);
    if (COND_LS(c)) { goto L_423777c; }
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4237778ull; f_42ca09c(c);
    goto L_42377a4;
L_423777c:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4237798; }
    g_addi64(c, 0x83e9u);
    c->x[9] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st32_u(c, 0x53fu);
    g_st8_u(c, 0x23e8u);
    goto L_42377a4;
L_4237798:;
    g_ld64_u(c, 0xfe9u);
    g_ldst_x(c, 0x59213fu);
    g_st64_u(c, 0xbe8u);
L_42377a4:;
    g_ld64_u(c, 0xfe8u);
    v_ld_s(c, 0x413e0u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0xd7eb6u);
    g_ld64_u(c, 0x17f7u);
    g_st64_u(c, 0xa68u);
    v_st_u(c, 0x1260u);
    g_ldp64_d(c, 0x117e74u);
    v_ld_u(c, 0x8fe8u);
    g_addi64(c, 0x603ffu);
    return;
    goto L_42377e4;
    g_ld8_u(c, 0x23e8u);
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_42377f0; }
    goto L_42377f8;
L_42377e4:;
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x23e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42377f8; }
L_42377f0:;
    g_ld64_u(c, 0xfe0u);
    c->x[30] = 0x42377f8ull; f_42c054c(c);
L_42377f8:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4237800ull; f_42c384c(c);
    TAIL_CALL(f_4237800(c));
}
void f_4237800(Cpu *c) {
    FN_ENTER(0x4237800ull);
L_4237800:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x1bf7u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    c->x[0] = (uint32_t)(0u | 0x60u);
    v_st_u(c, 0x13e0u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x4237828ull; f_42be70c(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0x19u);
    c->x[2] = (uint32_t)(0x14u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0xfe8u);
    g_stp64_d(c, 0x97e82u);
    c->x[30] = 0x4237844ull; f_42c833c(c);
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x50c81fu);
    c->x[2] = (uint32_t)(0u | 0x3u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4237858ull; f_42c833c(c);
    g_ld8_u(c, 0x63e8u);
    g_addi64(c, 0x183e9u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4237874; }
    g_ld64_u(c, 0x13eau);
    c->x[8] = (uint32_t)(0x2eu);
    g_st8_u(c, 0x63e8u);
    goto L_423787c;
L_4237874:;
    c->x[10] = (uint32_t)(0x17u);
    g_st64_u(c, 0x13eau);
L_423787c:;
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[21] = (uint64_t)(c->x[9] | 0x4ull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_st32_u(c, 0x5e9fu);
    c->x[20] = (uint64_t)(0x45c2000ull);
    g_csel(c, 0x82937u);
    g_addi64(c, 0x183f6u);
    g_addi64(c, 0x4ec294u);
    goto L_42378a4;
L_42378a0:;
    g_ld8_u(c, 0x63e8u);
L_42378a4:;
    g_ld64_u(c, 0x17e9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_addi64(c, 0x12e1u);
    g_csel(c, 0x826a0u);
    v_ld_u(c, 0x13e0u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x42378c0ull; f_42cd52c(c);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_42378d4; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_HI(c)) { goto L_42378dc; }
    goto L_423793c;
L_42378d4:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint64_t)((c->x[8] & 0x0ull) | (((c->x[8] & 0x1ull) | (ROR64(c->x[23], 63) & 0xfffffffffffffffeull)) & 0xffffffffffffffffull));
L_42378dc:;
    g_mov64(c, 0x117u);
    g_ld8_u(c, 0x63e8u);
    g_ld64_u(c, 0x13e9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82549u);
    g_addsub_rs(c, 0x1a6e1u);
    if (COND_LS(c)) { goto L_423790c; }
    g_addi64(c, 0x183e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4237908ull; f_42ca09c(c);
    __asm__ volatile("" ::: "memory"); goto L_42378a0;
L_423790c:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4237928; }
    c->x[8] = (uint64_t)(c->x[22] + (c->x[23] << 2));
    c->x[9] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_st32_u(c, 0x51fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0xffu);
    g_st8_u(c, 0x63e9u);
    __asm__ volatile("" ::: "memory"); goto L_42378a4;
L_4237928:;
    g_ld64_u(c, 0x17e8u);
    g_ldst_x(c, 0x595d1fu);
    g_ld8_u(c, 0x63e8u);
    g_st64_u(c, 0x13f7u);
    __asm__ volatile("" ::: "memory"); goto L_42378a4;
L_423793c:;
    g_ld8_u(c, 0x63e9u);
    g_ld64_u(c, 0x13eau);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x8296au);
    g_addsub_rs(c, 0x1a901u);
    if (COND_LS(c)) { goto L_4237968; }
    g_addi64(c, 0x183e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4237964ull; f_42ca09c(c);
    goto L_4237990;
L_4237968:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4237984; }
    g_addi64(c, 0x183e9u);
    c->x[9] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st32_u(c, 0x53fu);
    g_st8_u(c, 0x63e8u);
    goto L_4237990;
L_4237984:;
    g_ld64_u(c, 0x17e9u);
    g_ldst_x(c, 0x59213fu);
    g_st64_u(c, 0x13e8u);
L_4237990:;
    g_ld64_u(c, 0x17e8u);
    v_ld_s(c, 0xc13e0u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x117eb6u);
    g_ld64_u(c, 0x1bf7u);
    g_st64_u(c, 0xa68u);
    v_st_u(c, 0x1260u);
    g_ldp64_d(c, 0x157e74u);
    g_addi64(c, 0x703ffu);
    return;
    goto L_42379cc;
    g_ld8_u(c, 0x63e8u);
    g_mov64(c, 0x13u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_42379d8; }
    goto L_42379e0;
L_42379cc:;
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x63e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42379e0; }
L_42379d8:;
    g_ld64_u(c, 0x17e0u);
    c->x[30] = 0x42379e0ull; f_42c054c(c);
L_42379e0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x42379e8ull; f_42c384c(c);
    TAIL_CALL(f_42379e8(c));
}
void f_42379e8(Cpu *c) {
    FN_ENTER(0x42379e8ull);
L_42379e8:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x17u);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x113u);
    g_ld8_u(c, 0x2f6u);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x6f8u);
    g_st64_u(c, 0xa7fu);
    v_st_u(c, 0x1260u);
    c->x[25] = (uint64_t)(ROR64(c->x[22], 1) & 0x7fffffffffffffffull);
    hle_strlen(c);
    g_ld64_u(c, 0xae9u);
    g_mov64(c, 0x15u);
    (void)(logic32(c, (uint32_t)c->x[22] & 0x1u));
    g_csel(c, 0x86336u);
    c->x[8] = (uint64_t)(c->x[22] + c->x[21]);
    g_csel(c, 0x28dd37u);
    g_addsub_is(c, 0x2051fu);
    if (COND_CS(c)) { goto L_4237b54; }
    g_addsub_is(c, 0x2cd1fu);
    if (COND_HI(c)) { goto L_4237a64; }
    g_mov64(c, 0x278u);
    c->x[25] = (uint32_t)(ROR32((uint32_t)c->x[22], 31) & 0xfffffffeu);
    g_ldst_s(c, 0x14319u);
    goto L_4237a84;
L_4237a64:;
    g_addi64(c, 0x10108u);
    c->x[25] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x320u);
    c->x[30] = 0x4237a74ull; f_42be70c(c);
    g_mov64(c, 0x18u);
    c->x[25] = (uint64_t)(c->x[25] | 0x1ull);
    g_stp64_d(c, 0x34f16u);
    g_st64_u(c, 0x279u);
L_4237a84:;
    if (c->x[22] == 0) { goto L_4237a98; }
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2c2u);
    hle_memcpy(c);
L_4237a98:;
    c->x[1] = (uint32_t)(0x16u);
    g_ldst_x(c, 0x185b1fu);
    if (((c->x[25] >> 0) & 1) == 0) { goto L_4237ab0; }
    g_ld64_u(c, 0x279u);
    c->x[8] = (uint64_t)(c->x[25] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1501u);
L_4237ab0:;
    if (((c->x[25] >> 0) & 1) != 0) { goto L_4237ac0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[25] & 0xfeu);
    c->x[22] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_4237ac4;
L_4237ac0:;
    g_ld64_u(c, 0x676u);
L_4237ac4:;
    c->x[8] = (uint64_t)(c->x[1] - c->x[22]);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CS(c)) { goto L_4237af8; }
    c->x[8] = (uint64_t)(c->x[21] - c->x[1]);
    c->x[2] = (uint64_t)(c->x[8] + c->x[22]);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c3u);
    g_mov64(c, 0x2c4u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x2a6u);
    g_mov64(c, 0x287u);
    c->x[30] = 0x4237af4ull; f_42c6f1c(c);
    goto L_4237b3c;
L_4237af8:;
    if (c->x[21] == 0) { goto L_4237b3c; }
    if (((c->x[25] >> 0) & 1) != 0) { goto L_4237b08; }
    g_addi64(c, 0x1277u);
    goto L_4237b0c;
L_4237b08:;
    g_ld64_u(c, 0xa77u);
L_4237b0c:;
    c->x[0] = (uint64_t)(c->x[23] + c->x[22]);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2a2u);
    hle_memcpy(c);
    g_ld8_u(c, 0x269u);
    c->x[8] = (uint64_t)(c->x[22] + c->x[21]);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4237b34; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x269u);
    goto L_4237b38;
L_4237b34:;
    g_st64_u(c, 0x668u);
L_4237b38:;
    g_ldst_x(c, 0x1822ffu);
L_4237b3c:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_4237b54:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4237b5cull; f_42ccf4c(c);
    g_ld8_u(c, 0x268u);
    g_mov64(c, 0x14u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4237b70; }
    g_ld64_u(c, 0xa60u);
    c->x[30] = 0x4237b70ull; f_42c054c(c);
L_4237b70:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4237b78ull; f_42c384c(c);
    TAIL_CALL(f_4237b78(c));
}
void f_4237b78(Cpu *c) {
    FN_ENTER(0x4237b78ull);
L_4237b78:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x4237b90ull; f_42c5c5c(c);
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_ld64_u(c, 0x60908u);
    g_stp64_d(c, 0x1553ffu);
    g_st32_u(c, 0x4289u);
    g_st64_u(c, 0x2693u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4237bbc(Cpu *c) {
    FN_ENTER(0x4237bbcull);
L_4237bbc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x4237bdcull; f_42c5c5c(c);
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[9] = (uint32_t)(0u | 0x4u);
    c->x[10] = (uint32_t)(0u | 0x1000u);
    g_ld64_u(c, 0x60908u);
    g_st32_u(c, 0x42a9u);
    g_stp64_d(c, 0x13568au);
    g_st64_u(c, 0x2eb3u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x2a8u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4237c10(Cpu *c) {
    FN_ENTER(0x4237c10ull);
L_4237c10:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    if (c->x[2] == 0) { goto L_4237c40; }
    g_addsub_is(c, 0xc5fu);
    c->x[8] = (uint32_t)(0u | 0x7fffffffu);
    g_csel(c, 0xd8900u);
    goto L_4237c48;
L_4237c40:;
    g_mov64(c, 0x2a0u);
    hle_strlen(c);
L_4237c48:;
    if (c->x[19] == 0) { goto L_4237c5c; }
    c->x[8] = (uint64_t)(c->x[19] + c->x[0]);
    g_stp64_d(c, 0xb5273u);
    g_st64_u(c, 0x1e88u);
    goto L_4237c60;
L_4237c5c:;
    c->x[19] = (uint64_t)(c->x[21] + c->x[0]);
L_4237c60:;
    g_stp64_d(c, 0x552b5u);
    g_st64_u(c, 0x1293u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4237c78(Cpu *c) {
    FN_ENTER(0x4237c78ull);
L_4237c78:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x4237c9cull; f_42c5c5c(c);
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[9] = (uint32_t)(0u | 0x1000u);
    g_ld64_u(c, 0x60908u);
    g_st32_u(c, 0x429fu);
    g_stp64_d(c, 0x1553ffu);
    g_st64_u(c, 0x2689u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    if (c->x[22] == 0) { goto L_4237cd0; }
    g_addsub_is(c, 0xedfu);
    c->x[8] = (uint32_t)(0u | 0x7fffffffu);
    g_csel(c, 0xdd900u);
    goto L_4237cd8;
L_4237cd0:;
    g_mov64(c, 0x2a0u);
    hle_strlen(c);
L_4237cd8:;
    if (c->x[19] == 0) { goto L_4237cec; }
    c->x[8] = (uint64_t)(c->x[19] + c->x[0]);
    g_stp64_d(c, 0xb5273u);
    g_st64_u(c, 0x1e88u);
    goto L_4237cf0;
L_4237cec:;
    c->x[19] = (uint64_t)(c->x[21] + c->x[0]);
L_4237cf0:;
    g_stp64_d(c, 0x552b5u);
    g_st64_u(c, 0x1293u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_4237d08(Cpu *c) {
    FN_ENTER(0x4237d08ull);
L_4237d08:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4237d28ull; f_42c5c5c(c);
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[9] = (uint32_t)(0u | 0x2u);
    c->x[10] = (uint32_t)(0u | 0x1000u);
    g_ld64_u(c, 0x60908u);
    g_stp64_d(c, 0x154fffu);
    g_st32_u(c, 0x4269u);
    g_st64_u(c, 0x266au);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[21] == 0) { goto L_4237d60; }
    g_addsub_is(c, 0xebfu);
    c->x[8] = (uint32_t)(0u | 0x7fffffffu);
    g_csel(c, 0xdd500u);
    goto L_4237d68;
L_4237d60:;
    g_mov64(c, 0x280u);
    hle_strlen(c);
L_4237d68:;
    c->x[8] = (uint64_t)(c->x[20] + c->x[0]);
    g_stp64_d(c, 0x54e94u);
    g_st64_u(c, 0x1268u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4237d84(Cpu *c) {
    FN_ENTER(0x4237d84ull);
L_4237d84:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x4237da8ull; f_42c5c5c(c);
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[9] = (uint32_t)(0u | 0x1000u);
    g_ld64_u(c, 0x60908u);
    g_st32_u(c, 0x429fu);
    g_stp64_d(c, 0x1553ffu);
    g_st64_u(c, 0x2689u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    if (c->x[22] == 0) { goto L_4237ddc; }
    g_addsub_is(c, 0xedfu);
    c->x[8] = (uint32_t)(0u | 0x7fffffffu);
    g_csel(c, 0xdd900u);
    goto L_4237de4;
L_4237ddc:;
    g_mov64(c, 0x2a0u);
    hle_strlen(c);
L_4237de4:;
    if (c->x[19] == 0) { goto L_4237df8; }
    c->x[8] = (uint64_t)(c->x[19] + c->x[0]);
    g_stp64_d(c, 0xb5273u);
    g_st64_u(c, 0x1e88u);
    goto L_4237dfc;
L_4237df8:;
    c->x[19] = (uint64_t)(c->x[21] + c->x[0]);
L_4237dfc:;
    g_stp64_d(c, 0x552b5u);
    g_st64_u(c, 0x1293u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_4237e14(Cpu *c) {
    FN_ENTER(0x4237e14ull);
L_4237e14:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4237e34ull; f_42c5c5c(c);
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[9] = (uint32_t)(0u | 0x2u);
    c->x[10] = (uint32_t)(0u | 0x1000u);
    g_ld64_u(c, 0x60908u);
    g_stp64_d(c, 0x154fffu);
    g_st32_u(c, 0x4269u);
    g_st64_u(c, 0x266au);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[21] == 0) { goto L_4237e6c; }
    g_addsub_is(c, 0xebfu);
    c->x[8] = (uint32_t)(0u | 0x7fffffffu);
    g_csel(c, 0xdd500u);
    goto L_4237e74;
L_4237e6c:;
    g_mov64(c, 0x280u);
    hle_strlen(c);
L_4237e74:;
    c->x[8] = (uint64_t)(c->x[20] + c->x[0]);
    g_stp64_d(c, 0x54e94u);
    g_st64_u(c, 0x1268u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4237e90(Cpu *c) {
    FN_ENTER(0x4237e90ull);
L_4237e90:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x4237eb4ull; f_42c5c5c(c);
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[9] = (uint32_t)(0u | 0x1000u);
    g_ld64_u(c, 0x60908u);
    g_st32_u(c, 0x429fu);
    g_stp64_d(c, 0x1553ffu);
    g_st64_u(c, 0x2689u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    if (c->x[22] == 0) { goto L_4237ee8; }
    g_addsub_is(c, 0xedfu);
    c->x[8] = (uint32_t)(0u | 0x7fffffffu);
    g_csel(c, 0xdd900u);
    goto L_4237ef0;
L_4237ee8:;
    g_mov64(c, 0x2a0u);
    hle_strlen(c);
L_4237ef0:;
    if (c->x[19] == 0) { goto L_4237f04; }
    c->x[8] = (uint64_t)(c->x[19] + c->x[0]);
    g_stp64_d(c, 0xb5273u);
    g_st64_u(c, 0x1e88u);
    goto L_4237f08;
L_4237f04:;
    c->x[19] = (uint64_t)(c->x[21] + c->x[0]);
L_4237f08:;
    g_stp64_d(c, 0x552b5u);
    g_st64_u(c, 0x1293u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_4237f20(Cpu *c) {
    FN_ENTER(0x4237f20ull);
L_4237f20:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4237f40ull; f_42c5c5c(c);
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[9] = (uint32_t)(0u | 0x2u);
    c->x[10] = (uint32_t)(0u | 0x1000u);
    g_ld64_u(c, 0x60908u);
    g_stp64_d(c, 0x154fffu);
    g_st32_u(c, 0x4269u);
    g_st64_u(c, 0x266au);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[21] == 0) { goto L_4237f78; }
    g_addsub_is(c, 0xebfu);
    c->x[8] = (uint32_t)(0u | 0x7fffffffu);
    g_csel(c, 0xdd500u);
    goto L_4237f80;
L_4237f78:;
    g_mov64(c, 0x280u);
    hle_strlen(c);
L_4237f80:;
    c->x[8] = (uint64_t)(c->x[20] + c->x[0]);
    g_stp64_d(c, 0x54e94u);
    g_st64_u(c, 0x1268u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4237f9c(Cpu *c) {
    FN_ENTER(0x4237f9cull);
L_4237f9c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x60908u);
    g_ld64_u(c, 0xa60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_4237fec; }
    g_ld32_u(c, 0x4268u);
    c->x[9] = (uint32_t)(0x9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_4237fec; }
    g_ld64_u(c, 0x2e68u);
    if (c->x[8] == 0) { goto L_4237fe8; }
    rt_blr(c, 8, 0x4237fe4u);
    goto L_4237fec;
L_4237fe8:;
    c->x[30] = 0x4237fecull; f_42bdf9c(c);
L_4237fec:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42beb5c(c));
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4238008ull; f_42beb5c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4238010ull; f_41f3080(c);
    TAIL_CALL(f_4238010(c));
}
void f_4238010(Cpu *c) {
    FN_ENTER(0x4238010ull);
L_4238010:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x60908u);
    g_ld64_u(c, 0xa60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_4238060; }
    g_ld32_u(c, 0x4268u);
    c->x[9] = (uint32_t)(0x9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_4238060; }
    g_ld64_u(c, 0x2e68u);
    if (c->x[8] == 0) { goto L_423805c; }
    rt_blr(c, 8, 0x4238058u);
    goto L_4238060;
L_423805c:;
    c->x[30] = 0x4238060ull; f_42bdf9c(c);
L_4238060:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4238068ull; f_42beb5c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42c054c(c));
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4238084ull; f_42beb5c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x423808cull; f_41f3080(c);
    TAIL_CALL(f_423808c(c));
}
void f_423808c(Cpu *c) {
    FN_ENTER(0x423808cull);
L_423808c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x42380a4ull; f_42ccfcc(c);
    g_ld32_u(c, 0x4288u);
    g_ld32_u(c, 0x4269u);
    g_ldp64_d(c, 0x134d6au);
    g_ldp64_d(c, 0x1351acu);
    g_st32_u(c, 0x4289u);
    g_st32_u(c, 0x4268u);
    g_st64_u(c, 0x2a8bu);
    g_st64_u(c, 0x2a6du);
    g_ld64_u(c, 0x2e68u);
    g_ld64_u(c, 0x2e89u);
    g_st64_u(c, 0x268au);
    g_st64_u(c, 0x266cu);
    g_st64_u(c, 0x2e88u);
    g_st64_u(c, 0x2e69u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_42380e8(Cpu *c) {
    FN_ENTER(0x42380e8ull);
L_42380e8:;
    g_ld32_u(c, 0x4008u);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_4238104; }
    if (((c->x[1] >> 0) & 1) == 0) { goto L_42380fc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x8u);
    goto L_4238100;
L_42380fc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffff7u);
L_4238100:;
    g_st32_u(c, 0x4008u);
L_4238104:;
    return;
}
void f_4238108(Cpu *c) {
    FN_ENTER(0x4238108ull);
L_4238108:;
    g_ld32_u(c, 0x4008u);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_4238118; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x8u);
    g_st32_u(c, 0x4008u);
L_4238118:;
    g_ld64_u(c, 0x800u);
    return;
}
void f_4238120(Cpu *c) {
    FN_ENTER(0x4238120ull);
L_4238120:;
    g_ld32_u(c, 0x3008u);
    g_ld32_u(c, 0x2809u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    return;
}
void f_4238130(Cpu *c) {
    FN_ENTER(0x4238130ull);
L_4238130:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    g_addsub_is(c, 0x227fu);
    if (COND_EQ(c)) { goto L_42381bc; }
    g_ldp64_d(c, 0xd5128u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_4238248; }
    g_ld32_u(c, 0x4289u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xcu);
    g_addsub_is(c, 0x893fu);
    if (COND_NE(c)) { goto L_42381c4; }
    if (c->x[8] != 0) { goto L_423817c; }
    g_ld64_u(c, 0x1288u);
L_423817c:;
    g_ld64_u(c, 0xa89u);
    c->x[23] = (uint64_t)(c->x[8] - c->x[9]);
    g_ldp64_d(c, 0x13510au);
    c->x[9] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1a55fu);
    g_csel(c, 0x9a929u);
    g_addsub_is(c, 0xd3fu);
    c->x[10] = (uint32_t)(0u | 0x1000u);
    g_csel(c, 0x82555u);
    g_mov64(c, 0x2a0u);
    if (c->x[8] == 0) { goto L_42381cc; }
    rt_blr(c, 8, 0x42381acu);
    g_mov64(c, 0x16u);
    if (c->x[22] != 0) { goto L_42381d4; }
    c->x[0] = (uint32_t)(0xffffffffu);
    goto L_423825c;
L_42381bc:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_423825c;
L_42381c4:;
    c->x[0] = (uint32_t)(0xffffffffu);
    goto L_423825c;
L_42381cc:;
    c->x[30] = 0x42381d0ull; f_42c1cdc(c);
    g_mov64(c, 0x16u);
L_42381d4:;
    if (c->x[23] == 0) { goto L_42381e8; }
    g_ld64_u(c, 0xa81u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e2u);
    hle_memcpy(c);
L_42381e8:;
    g_ldp64_d(c, 0x55100u);
    g_ldp64_d(c, 0xb512bu);
    g_ld64_u(c, 0x128au);
    c->x[25] = (uint64_t)(c->x[8] - c->x[0]);
    g_ld8_u(c, 0x10288u);
    c->x[23] = (uint64_t)(c->x[9] - c->x[11]);
    c->x[24] = (uint64_t)(c->x[10] - c->x[0]);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4238220; }
    g_ld64_u(c, 0x2e88u);
    if (c->x[8] == 0) { goto L_4238218; }
    rt_blr(c, 8, 0x4238214u);
    goto L_4238220;
L_4238218:;
    if (c->x[0] == 0) { goto L_4238220; }
    c->x[30] = 0x4238220ull; f_42bdf9c(c);
L_4238220:;
    g_ld32_u(c, 0x428bu);
    c->x[9] = (uint64_t)(c->x[22] + c->x[25]);
    c->x[10] = (uint64_t)(c->x[22] + c->x[24]);
    c->x[8] = (uint64_t)(c->x[10] + (uint64_t)(int64_t)(int32_t)c->x[23]);
    g_stp64_d(c, 0x55136u);
    c->x[9] = (uint64_t)(c->x[22] + c->x[21]);
    g_stp64_d(c, 0x9514au);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] | 0x1u);
    g_stp64_d(c, 0xd5128u);
    g_st32_u(c, 0x428au);
L_4238248:;
    g_st8_u(c, 0x113u);
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0xffu);
    g_ld64_u(c, 0x1a88u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x1a88u);
L_423825c:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_4238274(Cpu *c) {
    FN_ENTER(0x4238274ull);
L_4238274:;
    g_ldp64_d(c, 0x50109u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_42382a4; }
    g_addsub_is(c, 0x203fu);
    if (COND_EQ(c)) { goto L_42382b0; }
    g_ld8_u(c, 0x10009u);
    g_addi64(c, 0x1508u);
    if (((c->x[9] >> 1) & 1) != 0) { goto L_42382c4; }
    g_st64_u(c, 0xc08u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_st8_u(c, 0x101u);
    return;
L_42382a4:;
    c->x[1] = (uint32_t)(0xffffffffu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[1]);
    return;
L_42382b0:;
    g_addi64(c, 0x1508u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0xc08u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[1]);
    return;
L_42382c4:;
    g_ld8_u(c, 0x109u);
    (void)(subs32(c, (uint32_t)c->x[9], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[1]))));
    if (COND_NE(c)) { goto L_42382dc; }
    g_st64_u(c, 0xc08u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[1]);
    return;
L_42382dc:;
    c->x[1] = (uint32_t)(0xffffffffu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[1]);
    return;
}
void f_42382e8(Cpu *c) {
    FN_ENTER(0x42382e8ull);
L_42382e8:;
    g_ldp64_d(c, 0x70128u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_4238304; }
    g_ld64_u(c, 0x1809u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_423830c; }
    g_st64_u(c, 0x1009u);
L_4238304:;
    g_ld8_u(c, 0x100u);
    return;
L_423830c:;
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
}
void f_4238314(Cpu *c) {
    FN_ENTER(0x4238314ull);
L_4238314:;
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[3], 3) & 0x1fffffffu);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[3], 4) & 0xfffffffu);
    g_addsub_is(c, 0x485fu);
    if (COND_EQ(c)) { goto L_4238334; }
    g_addsub_is(c, 0x285fu);
    if (COND_EQ(c)) { goto L_423833c; }
    c->x[9] = (uint32_t)(0u | 0u);
    if ((uint32_t)c->x[2] != 0) { goto L_4238344; }
L_4238334:;
    c->x[9] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[8]);
    goto L_4238340;
L_423833c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[8]);
L_4238340:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
L_4238344:;
    if (((c->x[10] >> 0) & 1) == 0) { goto L_4238358; }
    g_ld64_u(c, 0xc0au);
    g_addsub_is(c, 0xd5fu);
    g_csel(c, 0x207feau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[10]);
L_4238358:;
    if (((c->x[8] >> 0) & 1) == 0) { goto L_423837c; }
    g_ld64_u(c, 0x1808u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x207fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4238380; }
    c->x[1] = (uint64_t)(0xffffffffffffffffull);
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_423837c:;
    if ((uint32_t)c->x[9] == 0) { goto L_42383c8; }
L_4238380:;
    g_ld64_u(c, 0x1c08u);
    g_mov64(c, 0x109u);
    if (c->x[8] != 0) { goto L_4238390; }
    g_ld64_u(c, 0x1009u);
L_4238390:;
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[3], 3) & 0x1u);
    g_addsub_is(c, 0x485fu);
    if (COND_EQ(c)) { goto L_42383d4; }
    c->x[11] = (uint64_t)(0ull | 0ull);
    g_addsub_is(c, 0x285fu);
    if (COND_NE(c)) { goto L_42383dc; }
    g_addi64(c, 0x1800bu);
    g_addi64(c, 0x3000cu);
    g_addsub_is(c, 0x95fu);
    g_csel(c, 0x8b16bu);
    g_ld64_u(c, 0x80cu);
    g_ld64_u(c, 0x16bu);
    c->x[11] = (uint64_t)(c->x[11] - c->x[12]);
    goto L_42383dc;
L_42383c8:;
    c->x[1] = (uint64_t)(0xffffffffffffffffull);
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_42383d4:;
    g_ld64_u(c, 0x80bu);
    c->x[11] = (uint64_t)(c->x[9] - c->x[11]);
L_42383dc:;
    c->x[1] = (uint64_t)(c->x[11] + c->x[1]);
    if (((c->x[1] >> 63) & 1) != 0) { goto L_4238400; }
    g_ld64_u(c, 0x80bu);
    c->x[9] = (uint64_t)(c->x[9] - c->x[11]);
    g_addsub_rs(c, 0x1a43fu);
    if (COND_LE(c)) { goto L_423840c; }
    c->x[1] = (uint64_t)(0xffffffffffffffffull);
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_4238400:;
    c->x[1] = (uint64_t)(0xffffffffffffffffull);
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_423840c:;
    c->x[9] = (uint64_t)(c->x[11] + c->x[1]);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[3], 4) & 0x1u);
    if ((uint32_t)c->x[10] == 0) { goto L_4238428; }
    g_ld64_u(c, 0x100au);
    g_addsub_rs(c, 0x1a93fu);
    g_csel(c, 0x9a54au);
    g_stp64_d(c, 0x70149u);
L_4238428:;
    if ((uint32_t)c->x[11] == 0) { goto L_423844c; }
    g_ld64_u(c, 0x140au);
    g_st64_u(c, 0x1c08u);
    g_addsub_rs(c, 0x1a93fu);
    g_csel(c, 0x1a92bu);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[11]);
    g_csel(c, 0x9a929u);
    c->x[10] = (uint64_t)(c->x[9] + (uint64_t)(int64_t)(int32_t)c->x[11]);
    g_stp64_d(c, 0xb0149u);
L_423844c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_4238454(Cpu *c) {
    FN_ENTER(0x4238454ull);
L_4238454:;
    (void)(logic32(c, (uint32_t)c->x[3] & 0x8u));
    g_csel(c, 0x20ffe8u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[3], 4) & 0xfffffffu);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4238468; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_42384ac; }
L_4238468:;
    c->x[10] = (uint32_t)((uint32_t)c->x[3] & 0x8u);
    if ((uint32_t)c->x[10] == 0) { goto L_4238478; }
    g_ld64_u(c, 0xc08u);
    if (c->x[8] == 0) { goto L_42384ac; }
L_4238478:;
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[3], 4) & 0x1u);
    if ((uint32_t)c->x[9] == 0) { goto L_4238488; }
    g_ld64_u(c, 0x1808u);
    if (c->x[8] == 0) { goto L_42384ac; }
L_4238488:;
    g_ld64_u(c, 0x1c08u);
    g_mov64(c, 0x10bu);
    if (c->x[8] != 0) { goto L_4238498; }
    g_ld64_u(c, 0x100bu);
L_4238498:;
    if (((c->x[2] >> 63) & 1) != 0) { goto L_42384ac; }
    g_ld64_u(c, 0x80cu);
    c->x[11] = (uint64_t)(c->x[11] - c->x[12]);
    g_addsub_rs(c, 0x1ac5fu);
    if (COND_LE(c)) { goto L_42384bc; }
L_42384ac:;
    c->x[2] = (uint64_t)(0xffffffffffffffffull);
L_42384b0:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x41u);
    return;
L_42384bc:;
    c->x[11] = (uint64_t)(c->x[12] + c->x[2]);
    if ((uint32_t)c->x[10] == 0) { goto L_42384d4; }
    g_ld64_u(c, 0x100au);
    g_addsub_rs(c, 0x1a97fu);
    g_csel(c, 0x9ad4au);
    g_stp64_d(c, 0x7014bu);
L_42384d4:;
    if ((uint32_t)c->x[9] == 0) { __asm__ volatile("" ::: "memory"); goto L_42384b0; }
    g_ld64_u(c, 0x1409u);
    g_st64_u(c, 0x1c08u);
    g_addsub_rs(c, 0x1a57fu);
    g_csel(c, 0x1a56au);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[10]);
    g_csel(c, 0x9a569u);
    c->x[10] = (uint64_t)(c->x[9] + (uint64_t)(int64_t)(int32_t)c->x[10]);
    g_stp64_d(c, 0xb0149u);
    __asm__ volatile("" ::: "memory"); goto L_42384b0;
}
void f_42384fc(Cpu *c) {
    FN_ENTER(0x42384fcull);
L_42384fc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x275u);
    g_ld64_u(c, 0x60908u);
    g_ld64_u(c, 0x289u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x269u);
    g_ld64_u(c, 0xe8au);
    g_ldst_s(c, 0x1e81d29u);
    g_ldst_x(c, 0x19a66au);
    g_ldst_s(c, 0x10cea8u);
    g_ld64_u(c, 0xaa0u);
    if (c->x[0] == 0) { goto L_423856c; }
    g_ld32_u(c, 0x5268u);
    c->x[9] = (uint32_t)(0x9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_423856c; }
    g_ld64_u(c, 0x3668u);
    if (c->x[8] == 0) { goto L_4238568; }
    rt_blr(c, 8, 0x4238564u);
    goto L_423856c;
L_4238568:;
    c->x[30] = 0x423856cull; f_42bdf9c(c);
L_423856c:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4238574ull; f_42beb5c(c);
    g_addi64(c, 0x8281u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42c08fc(c));
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4238598ull; f_42beb5c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x42385a0ull; f_41f3080(c);
    TAIL_CALL(f_42385a0(c));
}
void f_42385a0(Cpu *c) {
    FN_ENTER(0x42385a0ull);
L_42385a0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[1] = (uint64_t)(0x46bd000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7f021u);
    c->x[30] = 0x42385bcull; f_42cd99c(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x70260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42bd3bc(c));
}
void f_42385cc(Cpu *c) {
    FN_ENTER(0x42385ccull);
L_42385cc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x8u);
    c->x[1] = (uint64_t)(0x46bd000ull);
    g_ldst_s(c, 0x1e81d08u);
    g_ld64_u(c, 0x7f021u);
    c->x[19] = (uint64_t)(c->x[0] + c->x[8]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x42385f4ull; f_42cd99c(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x70260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42bd3bc(c));
}
void f_4238604(Cpu *c) {
    FN_ENTER(0x4238604ull);
L_4238604:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[1] = (uint64_t)(0x46bd000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7f021u);
    c->x[30] = 0x4238620ull; f_42cd99c(c);
    g_addi64(c, 0x70260u);
    c->x[30] = 0x4238628ull; f_42bd3bc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_4238638(Cpu *c) {
    FN_ENTER(0x4238638ull);
L_4238638:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x8u);
    c->x[1] = (uint64_t)(0x46bd000ull);
    g_ldst_s(c, 0x1e81d08u);
    g_ld64_u(c, 0x7f021u);
    c->x[19] = (uint64_t)(c->x[0] + c->x[8]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4238660ull; f_42cd99c(c);
    g_addi64(c, 0x70260u);
    c->x[30] = 0x4238668ull; f_42bd3bc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_4238678(Cpu *c) {
    FN_ENTER(0x4238678ull);
L_4238678:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x275u);
    g_ld64_u(c, 0x60908u);
    g_ld64_u(c, 0x289u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x269u);
    g_ld64_u(c, 0xe8au);
    g_ldst_s(c, 0x1e81d29u);
    g_ldst_x(c, 0x19a66au);
    g_ldst_s(c, 0x8cea8u);
    g_ld64_u(c, 0xaa0u);
    if (c->x[0] == 0) { goto L_42386e8; }
    g_ld32_u(c, 0x4a68u);
    c->x[9] = (uint32_t)(0x9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_42386e8; }
    g_ld64_u(c, 0x3268u);
    if (c->x[8] == 0) { goto L_42386e4; }
    rt_blr(c, 8, 0x42386e0u);
    goto L_42386e8;
L_42386e4:;
    c->x[30] = 0x42386e8ull; f_42bdf9c(c);
L_42386e8:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x42386f0ull; f_42beb5c(c);
    g_addi64(c, 0x8281u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42cc10c(c));
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4238714ull; f_42beb5c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x423871cull; f_41f3080(c);
    TAIL_CALL(f_423871c(c));
}
void f_423871c(Cpu *c) {
    FN_ENTER(0x423871cull);
L_423871c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[1] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2cc21u);
    c->x[30] = 0x4238738ull; f_42bcfbc(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x68260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42bd3bc(c));
}
void f_4238748(Cpu *c) {
    FN_ENTER(0x4238748ull);
L_4238748:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x8u);
    c->x[1] = (uint64_t)(0x46be000ull);
    g_ldst_s(c, 0x1e81d08u);
    g_ld64_u(c, 0x2cc21u);
    c->x[19] = (uint64_t)(c->x[0] + c->x[8]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4238770ull; f_42bcfbc(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x68260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42bd3bc(c));
}
void f_4238780(Cpu *c) {
    FN_ENTER(0x4238780ull);
L_4238780:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[1] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2cc21u);
    c->x[30] = 0x423879cull; f_42bcfbc(c);
    g_addi64(c, 0x68260u);
    c->x[30] = 0x42387a4ull; f_42bd3bc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_42387b4(Cpu *c) {
    FN_ENTER(0x42387b4ull);
L_42387b4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x8u);
    c->x[1] = (uint64_t)(0x46be000ull);
    g_ldst_s(c, 0x1e81d08u);
    g_ld64_u(c, 0x2cc21u);
    c->x[19] = (uint64_t)(c->x[0] + c->x[8]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x42387dcull; f_42bcfbc(c);
    g_addi64(c, 0x68260u);
    c->x[30] = 0x42387e4ull; f_42bd3bc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_42387f4(Cpu *c) {
    FN_ENTER(0x42387f4ull);
L_42387f4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x275u);
    g_ld64_u(c, 0x60908u);
    g_ld64_u(c, 0x289u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x269u);
    g_ld64_u(c, 0x228au);
    g_ldst_s(c, 0x1e81d29u);
    g_ldst_x(c, 0x19a66au);
    g_ld64_u(c, 0x2689u);
    g_ldst_s(c, 0x18cea8u);
    g_ld64_u(c, 0xaa0u);
    g_ldst_s(c, 0x1f80ea9u);
    if (c->x[0] == 0) { goto L_423886c; }
    g_ld32_u(c, 0x5a68u);
    c->x[9] = (uint32_t)(0x9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_423886c; }
    g_ld64_u(c, 0x3a68u);
    if (c->x[8] == 0) { goto L_4238868; }
    rt_blr(c, 8, 0x4238864u);
    goto L_423886c;
L_4238868:;
    c->x[30] = 0x423886cull; f_42bdf9c(c);
L_423886c:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4238874ull; f_42beb5c(c);
    g_addi64(c, 0x8281u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42cd7dc(c));
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4238898ull; f_42beb5c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x42388a0ull; f_41f3080(c);
    TAIL_CALL(f_42388a0(c));
}
void f_42388a0(Cpu *c) {
    FN_ENTER(0x42388a0ull);
L_42388a0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[1] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7b421u);
    c->x[30] = 0x42388bcull; f_42cc33c(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x78260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42bd3bc(c));
}
void f_42388cc(Cpu *c) {
    FN_ENTER(0x42388ccull);
L_42388cc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[1] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10660u);
    g_ld64_u(c, 0x7b421u);
    c->x[30] = 0x42388ecull; f_42cc33c(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x68260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42bd3bc(c));
}
void f_42388fc(Cpu *c) {
    FN_ENTER(0x42388fcull);
L_42388fc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x8u);
    c->x[1] = (uint64_t)(0x46be000ull);
    g_ldst_s(c, 0x1e81d08u);
    g_ld64_u(c, 0x7b421u);
    c->x[19] = (uint64_t)(c->x[0] + c->x[8]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4238924ull; f_42cc33c(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x78260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42bd3bc(c));
}
void f_4238934(Cpu *c) {
    FN_ENTER(0x4238934ull);
L_4238934:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[1] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7b421u);
    c->x[30] = 0x4238950ull; f_42cc33c(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x4238958ull; f_42bd3bc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_4238968(Cpu *c) {
    FN_ENTER(0x4238968ull);
L_4238968:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[1] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10674u);
    g_ld64_u(c, 0x7b421u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x423898cull; f_42cc33c(c);
    g_addi64(c, 0x68260u);
    c->x[30] = 0x4238994ull; f_42bd3bc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42c054c(c));
}
void f_42389a4(Cpu *c) {
    FN_ENTER(0x42389a4ull);
L_42389a4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x8u);
    c->x[1] = (uint64_t)(0x46be000ull);
    g_ldst_s(c, 0x1e81d08u);
    g_ld64_u(c, 0x7b421u);
    c->x[19] = (uint64_t)(c->x[0] + c->x[8]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x42389ccull; f_42cc33c(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x42389d4ull; f_42bd3bc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_42389e4(Cpu *c) {
    FN_ENTER(0x42389e4ull);
L_42389e4:;
    g_ld64_r(c, 8, 0x46bdc10u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    return;
}
void f_42389f8(Cpu *c) {
    FN_ENTER(0x42389f8ull);
L_42389f8:;
    TAIL_CALL(f_42c054c(c));
}
void f_42389fc(Cpu *c) {
    FN_ENTER(0x42389fcull);
L_42389fc:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x9u);
    g_mov64(c, 0x100u);
    g_mov64(c, 0x121u);
    return;
}
void f_4238a10(Cpu *c) {
    FN_ENTER(0x4238a10ull);
L_4238a10:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x8u);
    g_mov64(c, 0x53u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x4238a2cu);
    g_ld64_u(c, 0x668u);
    g_ld32_u(c, 0x269u);
    g_ldp64_d(c, 0x57fddu);
    g_addsub_rs(c, 0x1a03fu);
    g_csel(c, 0x20ffe8u);
    g_addsub_rs(c, 0x1241fu);
    g_csel(c, 0x20ffe9u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4238a54(Cpu *c) {
    FN_ENTER(0x4238a54ull);
L_4238a54:;
    g_ld64_u(c, 0x428u);
    g_ld32_u(c, 0x29u);
    g_addsub_rs(c, 0x1811fu);
    g_csel(c, 0x20ffe8u);
    g_addsub_rs(c, 0x1093fu);
    g_csel(c, 0x20ffe9u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    return;
}
void f_4238a74(Cpu *c) {
    FN_ENTER(0x4238a74ull);
L_4238a74:;
    g_ldst_s(c, 0x1c0cffcu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_addi64(c, 0x4007ffu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x113u);
    c->x[30] = 0x4238a98ull; f_42bd53c(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x400u);
    g_ld32_u(c, 0x2b6u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x4238ab0ull; f_42be2dc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4238ae4; }
    g_addsub_is(c, 0x201fu);
    if (COND_NE(c)) { goto L_4238ac0; }
    g_ld32_u(c, 0x2a0u);
L_4238ac0:;
    g_addsub_is(c, 0x2c81fu);
    g_st32_u(c, 0x2b6u);
    if (COND_NE(c)) { goto L_4238b20; }
    c->x[2] = 0x45c25c7ull;
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x400u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x4238ae4ull; f_42c1f1c(c);
L_4238ae4:;
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_addi64(c, 0x3e0u);
    g_st64_u(c, 0xa7fu);
    v_st_u(c, 0x1260u);
    hle_strlen(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4238b08ull; f_42bfe7c(c);
    g_addi64(c, 0x4003ffu);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ffcu);
    return;
L_4238b20:;
    g_addsub_is(c, 0x4481fu);
    if (COND_EQ(c)) { goto L_4238b48; }
    c->x[0] = (uint64_t)(0x45c2000ull);
    c->x[1] = (uint64_t)(0x45c2000ull);
    c->x[3] = (uint64_t)(0x45c2000ull);
    g_addi64(c, 0x5d8000u);
    g_addi64(c, 0x5ec021u);
    g_addi64(c, 0x646063u);
    c->x[2] = (uint32_t)(0x58u);
    c->x[30] = 0x4238b48ull; f_42c84dc(c);
L_4238b48:;
    c->x[30] = 0x4238b4cull; f_42c968c(c);
    TAIL_CALL(f_4238b4c(c));
}
void f_4238b4c(Cpu *c) {
    FN_ENTER(0x4238b4cull);
L_4238b4c:;
    c->x[0] = 0x45c2573ull;
    return;
}
void f_4238b58(Cpu *c) {
    FN_ENTER(0x4238b58ull);
L_4238b58:;
    g_addsub_is(c, 0x383fu);
    if (COND_LT(c)) { goto L_4238b80; }
    v_modimm(c, 0, 1, 0, 0x0ull);
    c->x[1] = 0x45c257bull;
    g_st64_u(c, 0x91fu);
    c->x[2] = (uint32_t)(0x22u);
    g_mov64(c, 0x100u);
    v_st_u(c, 0x1100u);
    TAIL_CALL(f_42bfe7c(c));
L_4238b80:;
    TAIL_CALL(f_4238a74(c));
}
void f_4238b84(Cpu *c) {
    FN_ENTER(0x4238b84ull);
L_4238b84:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x475f420ull;
    g_addi64(c, 0x8260u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4238bc4; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4238ba8u); }
    if ((uint32_t)c->x[0] == 0) { goto L_4238bc4; }
    c->x[8] = 0x46aa9e8ull;
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x84e68u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4238bc4ull; f_42c01cc(c);
L_4238bc4:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = 0x475f420ull;
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4238bd8(Cpu *c) {
    FN_ENTER(0x4238bd8ull);
L_4238bd8:;
    c->x[0] = 0x45c259eull;
    return;
}
void f_4238be4(Cpu *c) {
    FN_ENTER(0x4238be4ull);
L_4238be4:;
    g_addsub_is(c, 0x383fu);
    if (COND_LT(c)) { goto L_4238c0c; }
    v_modimm(c, 0, 1, 0, 0x0ull);
    c->x[1] = 0x45c25a5ull;
    g_st64_u(c, 0x91fu);
    c->x[2] = (uint32_t)(0x21u);
    g_mov64(c, 0x100u);
    v_st_u(c, 0x1100u);
    TAIL_CALL(f_42bfe7c(c));
L_4238c0c:;
    TAIL_CALL(f_4238a74(c));
}
void f_4238c10(Cpu *c) {
    FN_ENTER(0x4238c10ull);
L_4238c10:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addsub_is(c, 0x3a7fu);
    if (COND_LT(c)) { goto L_4238c6c; }
    c->x[21] = 0x475f420ull;
    g_addi64(c, 0x182a0u);
    g_addi64(c, 0x102b4u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4238ca0; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4238c48u); }
    if ((uint32_t)c->x[0] == 0) { goto L_4238ca0; }
    c->x[8] = 0x46aaa48ull;
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x10cea8u);
    g_addi64(c, 0x82a0u);
    c->x[30] = 0x4238c64ull; f_42c01cc(c);
    g_mov64(c, 0x2b4u);
    goto L_4238ca0;
L_4238c6c:;
    c->x[20] = 0x475f420ull;
    g_addi64(c, 0x8280u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4238ca0; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4238c84u); }
    if ((uint32_t)c->x[0] == 0) { goto L_4238ca0; }
    c->x[8] = 0x46aa9e8ull;
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x84c08u);
    c->x[30] = 0x4238ca0ull; f_42c01cc(c);
L_4238ca0:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4238cb8(Cpu *c) {
    FN_ENTER(0x4238cb8ull);
L_4238cb8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x475f420ull;
    g_addi64(c, 0x18260u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4238cf8; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4238cdcu); }
    if ((uint32_t)c->x[0] == 0) { goto L_4238cf8; }
    c->x[8] = 0x46aaa48ull;
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x18260u);
    g_st64_u(c, 0xa68u);
    c->x[30] = 0x4238cf8ull; f_42c01cc(c);
L_4238cf8:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x10260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4238d08(Cpu *c) {
    FN_ENTER(0x4238d08ull);
L_4238d08:;
    g_ld64_u(c, 0x409u);
    g_ld32_u(c, 0x1u);
    g_ld64_u(c, 0x12au);
    g_mov64(c, 0x120u);
    g_ld64_u(c, 0x1942u);
    TAIL_CALL(rt_br(c, 2));
}
void f_4238d20(Cpu *c) {
    FN_ENTER(0x4238d20ull);
L_4238d20:;
    g_ld64_u(c, 0x409u);
    g_ld32_u(c, 0x1u);
    g_ld64_u(c, 0x12au);
    g_mov64(c, 0x120u);
    g_ld64_u(c, 0x1942u);
    TAIL_CALL(rt_br(c, 2));
}
void f_4238d38(Cpu *c) {
    FN_ENTER(0x4238d38ull);
L_4238d38:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x114u);
    g_ld32_u(c, 0x2a1u);
    if ((uint32_t)c->x[1] == 0) { goto L_4238dd0; }
    g_ld8_u(c, 0x268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4238d70; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_4238d74;
L_4238d70:;
    g_ld64_u(c, 0x668u);
L_4238d74:;
    if (c->x[8] == 0) { goto L_4238d8c; }
    c->x[1] = 0x45c498dull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x4238d88ull; f_42cc63c(c);
    g_ld32_u(c, 0x2a1u);
L_4238d8c:;
    g_ld64_u(c, 0x6a0u);
    g_addi64(c, 0x83f5u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1909u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x4238da4u);
    g_ld8_u(c, 0x23e8u);
    c->x[10] = (uint64_t)(c->x[21] | 0x1ull);
    g_ldp64_d(c, 0x57d2bu);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x82541u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82d02u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4238dc8ull; f_42c3bfc(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4238dd0ull; f_42cbbdc(c);
L_4238dd0:;
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ld64_u(c, 0xa68u);
    v_ld_u(c, 0x1261u);
    g_st64_u(c, 0xa88u);
    v_st_u(c, 0x1281u);
    v_st_u(c, 0x1260u);
    g_st64_u(c, 0xa7fu);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4238e0cull; f_42cbbdc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4238e14ull; f_42c384c(c);
    TAIL_CALL(f_4238e14(c));
}
void f_4238e14(Cpu *c) {
    FN_ENTER(0x4238e14ull);
L_4238e14:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x23f3u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0xf97441u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x61u);
    c->x[30] = 0x4238e38ull; f_42bcb1c(c);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x207a0u);
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x4238e48ull; f_42c487c(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4238e54ull; f_42c0e5c(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x4238e5cull; f_42cbbdc(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x4238e64ull; f_42cbbdc(c);
    g_ld64_r(c, 8, 0x46bdc28u);
    v_ld_s(c, 0xf013a0u);
    g_addi64(c, 0x10108u);
    v_st_u(c, 0x3260u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x23f3u);
    g_addi64(c, 0x603ffu);
    return;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x4238e98ull; f_42cbbdc(c);
    goto L_4238ea0;
    g_mov64(c, 0x13u);
L_4238ea0:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x4238ea8ull; f_42cbbdc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4238eb0ull; f_42c384c(c);
    TAIL_CALL(f_4238eb0(c));
}
void f_4238eb0(Cpu *c) {
    FN_ENTER(0x4238eb0ull);
L_4238eb0:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0xf97441u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0xbffu);
    v_st_u(c, 0x13e0u);
    hle_strlen(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4238ef0ull; f_42bfe7c(c);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x207a0u);
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x4238f00ull; f_42c487c(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4238f0cull; f_42c0e5c(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x4238f14ull; f_42cbbdc(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x4238f1cull; f_42cbbdc(c);
    g_ld64_r(c, 8, 0x46bdc28u);
    v_ld_s(c, 0xf013a0u);
    g_addi64(c, 0x10108u);
    v_st_u(c, 0x3260u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x4238f50ull; f_42cbbdc(c);
    goto L_4238f58;
    g_mov64(c, 0x13u);
L_4238f58:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x4238f60ull; f_42cbbdc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4238f68ull; f_42c384c(c);
    TAIL_CALL(f_4238f68(c));
}
void f_4238f68(Cpu *c) {
    FN_ENTER(0x4238f68ull);
L_4238f68:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x23f3u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_stp64_d(c, 0xf97441u);
    c->x[1] = (uint64_t)(0x45af000ull);
    g_st64_u(c, 0xbffu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0xd9b021u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    v_st_u(c, 0x13e0u);
    c->x[30] = 0x4238fa0ull; f_42bfe7c(c);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x207a0u);
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x4238fb0ull; f_42c487c(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4238fbcull; f_42c0e5c(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x4238fc4ull; f_42cbbdc(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x4238fccull; f_42cbbdc(c);
    g_ld64_r(c, 8, 0x46bdc28u);
    v_ld_s(c, 0xf013a0u);
    g_addi64(c, 0x10108u);
    v_st_u(c, 0x3260u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x23f3u);
    g_addi64(c, 0x603ffu);
    return;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x4239000ull; f_42cbbdc(c);
    goto L_4239008;
    g_mov64(c, 0x13u);
L_4239008:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x4239010ull; f_42cbbdc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4239018ull; f_42c384c(c);
    TAIL_CALL(f_4239018(c));
}
void f_4239018(Cpu *c) {
    FN_ENTER(0x4239018ull);
L_4239018:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x23f5u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x53u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x3e0u);
    g_st64_u(c, 0x13f3u);
    g_mov64(c, 0x61u);
    g_st32_u(c, 0x1bf5u);
    c->x[30] = 0x423904cull; f_42bcb1c(c);
    g_addi64(c, 0x283e8u);
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x423905cull; f_42c487c(c);
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4239068ull; f_42c0e5c(c);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x4239070ull; f_42cbbdc(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x4239078ull; f_42cbbdc(c);
    g_ld64_r(c, 8, 0x46bdc28u);
    g_st32_u(c, 0x1295u);
    g_st64_u(c, 0xe93u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ld64_u(c, 0x23f5u);
    g_addi64(c, 0x703ffu);
    return;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x42390b0ull; f_42cbbdc(c);
    goto L_42390b8;
    g_mov64(c, 0x13u);
L_42390b8:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x42390c0ull; f_42cbbdc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x42390c8ull; f_42c384c(c);
    TAIL_CALL(f_42390c8(c));
}
void f_42390c8(Cpu *c) {
    FN_ENTER(0x42390c8ull);
L_42390c8:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x76u);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x53u);
    g_st64_u(c, 0x3ffu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x13f3u);
    g_st32_u(c, 0x1bf5u);
    hle_strlen(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x4239114ull; f_42bfe7c(c);
    g_addi64(c, 0x283e8u);
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x4239124ull; f_42c487c(c);
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4239130ull; f_42c0e5c(c);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x4239138ull; f_42cbbdc(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x4239140ull; f_42cbbdc(c);
    g_ld64_r(c, 8, 0x46bdc28u);
    g_st32_u(c, 0x1295u);
    g_st64_u(c, 0xe93u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x4239178ull; f_42cbbdc(c);
    goto L_4239180;
    g_mov64(c, 0x13u);
L_4239180:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x4239188ull; f_42cbbdc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4239190ull; f_42c384c(c);
    TAIL_CALL(f_4239190(c));
}
void f_4239190(Cpu *c) {
    FN_ENTER(0x4239190ull);
L_4239190:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x23f5u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_stp64_d(c, 0x37fffu);
    c->x[1] = (uint64_t)(0x45af000ull);
    g_st64_u(c, 0x3ffu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x14u);
    g_st32_u(c, 0x1bf5u);
    g_addi64(c, 0xd9b021u);
    g_addi64(c, 0x3e0u);
    g_st64_u(c, 0x13f3u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x42391d4ull; f_42bfe7c(c);
    g_addi64(c, 0x283e8u);
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x42391e4ull; f_42c487c(c);
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x42391f0ull; f_42c0e5c(c);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x42391f8ull; f_42cbbdc(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x4239200ull; f_42cbbdc(c);
    g_ld64_r(c, 8, 0x46bdc28u);
    g_st32_u(c, 0x1295u);
    g_st64_u(c, 0xe93u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ld64_u(c, 0x23f5u);
    g_addi64(c, 0x703ffu);
    return;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x4239238ull; f_42cbbdc(c);
    goto L_4239240;
    g_mov64(c, 0x13u);
L_4239240:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x4239248ull; f_42cbbdc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4239250ull; f_42c384c(c);
    TAIL_CALL(f_4239250(c));
}
void f_4239250(Cpu *c) {
    FN_ENTER(0x4239250ull);
L_4239250:;
    TAIL_CALL(f_42bf96c(c));
}
void f_4239254(Cpu *c) {
    FN_ENTER(0x4239254ull);
L_4239254:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4239268ull; f_42bf96c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_4239278(Cpu *c) {
    FN_ENTER(0x4239278ull);
L_4239278:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x4239298ull; f_42c2dac(c);
    c->x[22] = 0x475f420ull;
    g_addi64(c, 0x182c8u);
    g_mov64(c, 0x13u);
    c->x[9] = (uint64_t)(lda8(c, c->x[8]));
    if (((c->x[9] >> 0) & 1) != 0) { goto L_42392d4; }
    g_mov64(c, 0x100u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x42392b8u); }
    if ((uint32_t)c->x[0] == 0) { goto L_42392d4; }
    c->x[8] = 0x46aaa48ull;
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x182c0u);
    g_st64_u(c, 0xac8u);
    c->x[30] = 0x42392d4ull; f_42c01cc(c);
L_42392d4:;
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_addi64(c, 0x102c2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x283u);
    c->x[30] = 0x42392e8ull; f_42cac4c(c);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46bf000ull);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x76421u);
    g_ld64_u(c, 0xb842u);
    c->x[30] = 0x4239300ull; f_42c4f9c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x423930cull; f_42bcf5c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4239314ull; f_42c384c(c);
    TAIL_CALL(f_4239314(c));
}
void f_4239314(Cpu *c) {
    FN_ENTER(0x4239314ull);
L_4239314:;
    return;
}
void f_4239318(Cpu *c) {
    FN_ENTER(0x4239318ull);
L_4239318:;
    TAIL_CALL(f_42c054c(c));
}
void f_423931c(Cpu *c) {
    FN_ENTER(0x423931cull);
L_423931c:;
    TAIL_CALL(f_42c054c(c));
}
void f_4239320(Cpu *c) {
    FN_ENTER(0x4239320ull);
L_4239320:;
    g_ld64_u(c, 0x8u);
    if (c->x[8] != 0) { goto L_4239338; }
    g_ld64_u(c, 0x400u);
    if (c->x[0] == 0) { goto L_4239334; }
    TAIL_CALL(f_42bd1bc(c));
L_4239334:;
    return;
L_4239338:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4239344ull; f_42cde7c(c);
    TAIL_CALL(f_4239344(c));
}
void f_4239344(Cpu *c) {
    FN_ENTER(0x4239344ull);
L_4239344:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    if (c->x[8] == 0) { goto L_423938c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x4239364ull; f_42c8e5c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4239390; }
    g_ld64_u(c, 0x660u);
    g_stp64_d(c, 0x14fffu);
    if (c->x[0] == 0) { goto L_4239380; }
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd1bc(c));
L_4239380:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_423938c:;
    c->x[0] = (uint32_t)(0x16u);
L_4239390:;
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x423939cull; f_42c2dac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x42393a4ull; f_42c442c(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x2u);
    c->x[3] = 0x45c2712ull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x42393bcull; f_42ca0dc(c);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x76421u);
    g_ld64_u(c, 0x44442u);
    c->x[30] = 0x42393d4ull; f_42c4f9c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x42393e0ull; f_42bcf5c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x42393e8ull; f_42c384c(c);
    TAIL_CALL(f_42393e8(c));
}
void f_42393e8(Cpu *c) {
    FN_ENTER(0x42393e8ull);
L_42393e8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x8u);
    if (c->x[8] == 0) { goto L_4239424; }
    g_ld64_u(c, 0x408u);
    g_stp64_d(c, 0x103ffu);
    if (c->x[8] == 0) { goto L_4239418; }
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x100u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bd1bc(c));
L_4239418:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_4239424:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x423942cull; f_42c2dac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4239434ull; f_42c442c(c);
    g_mov64(c, 0x2u);
    c->x[3] = 0x45c2726ull;
    c->x[1] = (uint32_t)(0x16u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x423944cull; f_42ca0dc(c);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x76421u);
    g_ld64_u(c, 0x44442u);
    c->x[30] = 0x4239464ull; f_42c4f9c(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4239470ull; f_42bcf5c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4239478ull; f_42c384c(c);
    TAIL_CALL(f_4239478(c));
}
void f_4239478(Cpu *c) {
    FN_ENTER(0x4239478ull);
L_4239478:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4239484ull; f_42cacfc(c);
    fp_imm_d(c, 0, c->x[0]);
    sl_gen(c, LOP_CNT, 0, 8, 0, 0, 0, 0, 0, 0, 0, -1, 0, 0, -1, 0x0ull);
    sl_across(c, 1, 1, 0, 0, 0, 0);
    c->x[0] = (uint32_t)(v_get32(&c->v[0], 0));
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_423949c(Cpu *c) {
    FN_ENTER(0x423949cull);
L_423949c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x8u);
    g_addsub_is(c, 0x2d1fu);
    if (COND_LT(c)) { goto L_4239504; }
    c->x[9] = (uint64_t)(0x44000000000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff0000ffffffffull) | 0xb82f00000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffff0000ffffull) | 0xa09b0000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x5a53ull);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 9) & 0x7fffffffffffffull);
    c->x[9] = (uint64_t)(umulh64(c->x[10], c->x[9]));
    c->x[10] = (uint64_t)(0xffffffffc465ffffull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x3600ull);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 11) & 0x1fffffffffffffull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9] * c->x[10]);
    g_stp64_d(c, 0x17d09u);
L_42394e0:;
    g_addi64(c, 0x3e0u);
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x42394ecull; f_42c90dc(c);
    g_addsub_is(c, 0x201fu);
    if (COND_NE(c)) { goto L_4239504; }
    c->x[30] = 0x42394f8ull; f_42bd53c(c);
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x891fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_42394e0; }
L_4239504:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_4239510(Cpu *c) {
    FN_ENTER(0x4239510ull);
L_4239510:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = 0x475f440ull;
    g_addi64(c, 0x8100u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4239568; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x42c741cu, 0x4239534u); }
    if ((uint32_t)c->x[0] == 0) { goto L_4239568; }
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[19] = 0x475f440ull;
    g_ld64_u(c, 0x71421u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4239550ull; f_42c01ac(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4239560; }
    c->x[1] = 0x45c273cull;
    c->x[30] = 0x4239560ull; f_42c09fc(c);
L_4239560:;
    g_addi64(c, 0x8260u);
    c->x[30] = 0x4239568ull; f_42c01cc(c);
L_4239568:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = 0x475f440ull;
    g_ldp64_d(c, 0x8fe74u);
    return;
    g_mov64(c, 0x14u);
    g_addi64(c, 0x8260u);
    c->x[30] = 0x4239588ull; f_42c520c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4239590ull; f_42c384c(c);
    TAIL_CALL(f_4239590(c));
}
void f_4239590(Cpu *c) {
    FN_ENTER(0x4239590ull);
L_4239590:;
    return;
}
void f_4239594(Cpu *c) {
    FN_ENTER(0x4239594ull);
L_4239594:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_ldst_s(c, 0x18de95u);
    g_ld64_u(c, 0x696u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_EQ(c)) { goto L_42395d4; }
L_42395bc:;
    g_ld64_u(c, 0x6a0u);
    c->x[30] = 0x42395c4ull; f_42bf85c(c);
    g_ldst_s(c, 0x105ea0u);
    c->x[30] = 0x42395ccull; f_42c5acc(c);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_42395bc; }
L_42395d4:;
    g_ldp64_d(c, 0x14ed5u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_EQ(c)) { goto L_42395f8; }
L_42395e0:;
    g_ld64_u(c, 0x2a0u);
    c->x[30] = 0x42395e8ull; f_42ca60c(c);
    g_ldst_s(c, 0x85ea0u);
    c->x[30] = 0x42395f0ull; f_42c7bac(c);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_42395e0; }
L_42395f8:;
    g_ld64_u(c, 0x280u);
    if (c->x[0] == 0) { goto L_4239628; }
    g_ld64_u(c, 0x1268u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_4239624; }
    g_addi64(c, 0x10509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff0ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x1268u);
L_4239624:;
    c->x[30] = 0x4239628ull; f_42c054c(c);
L_4239628:;
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_4239664; }
    g_ld64_u(c, 0x668u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_4239654; }
    g_addi64(c, 0x8509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x668u);
L_4239654:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_42c054c(c));
L_4239664:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4239680ull; f_4239690(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4239688ull; f_42396c8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4239690ull; f_41f3080(c);
    TAIL_CALL(f_4239690(c));
}
void f_4239690(Cpu *c) {
    FN_ENTER(0x4239690ull);
L_4239690:;
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_42396c4; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1813fu);
    if (COND_EQ(c)) { goto L_42396c0; }
    g_addi64(c, 0x1052au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[0]);
    c->x[10] = (uint64_t)(0ull | (uint64_t)~c->x[10]);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff0ull);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    g_st64_u(c, 0x509u);
L_42396c0:;
    TAIL_CALL(f_42c054c(c));
L_42396c4:;
    return;
}
void f_42396c8(Cpu *c) {
    FN_ENTER(0x42396c8ull);
L_42396c8:;
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_42396fc; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1813fu);
    if (COND_EQ(c)) { goto L_42396f8; }
    g_addi64(c, 0x852au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[0]);
    c->x[10] = (uint64_t)(0ull | (uint64_t)~c->x[10]);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff8ull);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    g_st64_u(c, 0x509u);
L_42396f8:;
    TAIL_CALL(f_42c054c(c));
L_42396fc:;
    return;
}
void f_4239700(Cpu *c) {
    FN_ENTER(0x4239700ull);
L_4239700:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x4239718ull; f_42be70c(c);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_st64_u(c, 0x260u);
    g_ldp64_d(c, 0x57fddu);
    v_stp_p(c, 0xd0000u);
    v_st_u(c, 0x1000u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4239734(Cpu *c) {
    FN_ENTER(0x4239734ull);
L_4239734:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x13u);
    if (c->x[19] == 0) { goto L_4239760; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x4239750ull; f_4239594(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
L_4239760:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_423976c(Cpu *c) {
    FN_ENTER(0x423976cull);
L_423976c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_st64_u(c, 0x7e2u);
    g_ld64_u(c, 0x8u);
    g_ldp64_d(c, 0x92149u);
    g_st64_u(c, 0x3e1u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_42397a8; }
    v_ld_u(c, 0x13e0u);
    v_st_u(c, 0x1120u);
    g_ld64_u(c, 0x1109u);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x1109u);
    goto L_42397b4;
L_42397a8:;
    g_addi64(c, 0x18100u);
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x42397b4ull; f_4239858(c);
L_42397b4:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_42397c0(Cpu *c) {
    FN_ENTER(0x42397c0ull);
L_42397c0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x0u);
    g_ldp64_d(c, 0x30128u);
    g_st64_u(c, 0x7e1u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_42397f4; }
    g_st64_u(c, 0x101u);
    g_ld64_u(c, 0x408u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x408u);
    goto L_42397fc;
L_42397f4:;
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x42397fcull; f_4239958(c);
L_42397fc:;
    g_ld64_u(c, 0x7e0u);
    c->x[30] = 0x4239804ull; f_42ce21c(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_4239810(Cpu *c) {
    FN_ENTER(0x4239810ull);
L_4239810:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_423984c; }
    g_ld64_u(c, 0x274u);
    if (c->x[20] == 0) { goto L_423983c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x4239834ull; f_4239594(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x423983cull; f_42c054c(c);
L_423983c:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42c054c(c));
L_423984c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4239858(Cpu *c) {
    FN_ENTER(0x4239858ull);
L_4239858:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x34u);
    g_ldp64_d(c, 0x14d15u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[21]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    g_addi64(c, 0x1116u);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 60) & 0xfull);
    if (c->x[8] == 0) { goto L_4239898; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x4239894ull; f_42c7e1c(c);
    g_ld64_u(c, 0x275u);
L_4239898:;
    g_ld64_u(c, 0xa68u);
    c->x[10] = (uint64_t)(0ull | 0x7ffffffffffffffull);
    c->x[9] = (uint64_t)(c->x[8] - c->x[21]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    g_addsub_rs(c, 0x1a91fu);
    if (COND_CS(c)) { goto L_42398d4; }
    g_ld64_u(c, 0x668u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1d93fu);
    g_csel(c, 0x9a6d7u);
    c->x[9] = (uint64_t)(c->x[8] - c->x[21]);
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    if (c->x[23] != 0) { goto L_42398e4; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_42398f0;
L_42398d4:;
    g_ld64_u(c, 0x668u);
    c->x[23] = (uint64_t)(0ull | 0xfffffffffffffffull);
    c->x[8] = (uint64_t)(c->x[8] - c->x[21]);
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
L_42398e4:;
    c->x[0] = (uint64_t)(ROR64(c->x[23], 60) & 0xfffffffffffffff0ull);
    c->x[30] = 0x42398ecull; f_42be70c(c);
    g_ldp64_d(c, 0x14d15u);
L_42398f0:;
    c->x[9] = (uint64_t)(c->x[0] + (c->x[22] << 4));
    v_ld_u(c, 0x1280u);
    c->x[2] = (uint64_t)(c->x[8] - c->x[21]);
    c->x[22] = (uint64_t)(c->x[0] + (c->x[23] << 4));
    g_addi64(c, 0x10137u);
    c->x[20] = (uint64_t)(c->x[9] - c->x[2]);
    v_st_u(c, 0x1120u);
    g_addsub_is(c, 0x2c5fu);
    if (COND_LT(c)) { goto L_4239920; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    hle_memcpy(c);
L_4239920:;
    g_stp64_d(c, 0x14ef4u);
    g_st64_u(c, 0xa76u);
    if (c->x[21] == 0) { goto L_4239944; }
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(f_42c054c(c));
L_4239944:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_4239958(Cpu *c) {
    FN_ENTER(0x4239958ull);
L_4239958:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x34u);
    g_ldp64_d(c, 0x14d15u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[21]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    g_addi64(c, 0x1116u);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 61) & 0x7ull);
    if (c->x[8] == 0) { goto L_4239998; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x4239994ull; f_42c7e1c(c);
    g_ld64_u(c, 0x275u);
L_4239998:;
    g_ld64_u(c, 0xa68u);
    c->x[10] = (uint64_t)(0ull | 0xfffffffffffffffull);
    c->x[9] = (uint64_t)(c->x[8] - c->x[21]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1a91fu);
    if (COND_CS(c)) { goto L_42399d4; }
    g_ld64_u(c, 0x668u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[9], 2) & 0x3fffffffffffffffull));
    g_addsub_rs(c, 0x1d93fu);
    g_csel(c, 0x9a6d6u);
    c->x[9] = (uint64_t)(c->x[8] - c->x[21]);
    c->x[23] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    if (c->x[22] != 0) { goto L_42399e4; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_42399f0;
L_42399d4:;
    g_ld64_u(c, 0x668u);
    c->x[22] = (uint64_t)(0ull | 0x1fffffffffffffffull);
    c->x[8] = (uint64_t)(c->x[8] - c->x[21]);
    c->x[23] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
L_42399e4:;
    c->x[0] = (uint64_t)(ROR64(c->x[22], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x42399ecull; f_42be70c(c);
    g_ldp64_d(c, 0x14d15u);
L_42399f0:;
    c->x[9] = (uint64_t)(c->x[0] + (c->x[23] << 3));
    g_ld64_u(c, 0x28au);
    c->x[2] = (uint64_t)(c->x[8] - c->x[21]);
    g_mov64(c, 0x137u);
    c->x[20] = (uint64_t)(c->x[9] - c->x[2]);
    c->x[22] = (uint64_t)(c->x[0] + (c->x[22] << 3));
    g_ldst_s(c, 0x84eeau);
    g_addsub_is(c, 0x2c5fu);
    if (COND_LT(c)) { goto L_4239a20; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    hle_memcpy(c);
L_4239a20:;
    g_stp64_d(c, 0x14ef4u);
    g_st64_u(c, 0xa76u);
    if (c->x[21] == 0) { goto L_4239a44; }
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(f_42c054c(c));
L_4239a44:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_4239a58(Cpu *c) {
    FN_ENTER(0x4239a58ull);
L_4239a58:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4239a6cull; f_42c212c(c);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4239a78(Cpu *c) {
    FN_ENTER(0x4239a78ull);
L_4239a78:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4239a84ull; f_42c54ec(c);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4239a90(Cpu *c) {
    FN_ENTER(0x4239a90ull);
L_4239a90:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4239a9cull; f_42c65dc(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[0]);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4239aac(Cpu *c) {
    FN_ENTER(0x4239aacull);
L_4239aac:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4239ab8ull; f_42bd2ec(c);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4239ac4(Cpu *c) {
    FN_ENTER(0x4239ac4ull);
L_4239ac4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4239ad0ull; f_42c4cbc(c);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4239adc(Cpu *c) {
    FN_ENTER(0x4239adcull);
L_4239adc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4239ae8ull; f_42be6dc(c);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4239af4(Cpu *c) {
    FN_ENTER(0x4239af4ull);
L_4239af4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4239b00ull; f_42c448c(c);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4239b0c(Cpu *c) {
    FN_ENTER(0x4239b0cull);
L_4239b0c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4239b18ull; f_42bd17c(c);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4239b24(Cpu *c) {
    FN_ENTER(0x4239b24ull);
L_4239b24:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x4239b44ull; f_42ca08c(c);
    g_ldp64_d(c, 0x14d28u);
    c->x[10] = (uint32_t)(0x3b9a0000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xca00u);
    g_mov64(c, 0x281u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8] * c->x[10]);
    c->x[9] = (uint64_t)(0x20c4000000000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff0000ffffffffull) | 0x9ba500000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffff0000ffffull) | 0xe3530000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0xf7cfull);
    c->x[8] = (uint64_t)(smulh64(c->x[8], c->x[9]));
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xfe00000000000000ull) | (ROR64(c->x[8], 7) & 0x1ffffffffffffffull));
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] >> 63));
    c->x[8] = (uint64_t)(c->x[8] - c->x[0]);
    c->x[9] = (uint32_t)(0x3e8u);
    g_mov64(c, 0x2a0u);
    c->x[2] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    c->x[30] = 0x4239b88ull; f_42c137c(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4239b9c(Cpu *c) {
    FN_ENTER(0x4239b9cull);
L_4239b9c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4239ba8ull; f_42c681c(c);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4239bb4(Cpu *c) {
    FN_ENTER(0x4239bb4ull);
L_4239bb4:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4239be0ull; f_42bcebc(c);
    g_ldp64_d(c, 0x17d28u);
    g_st64_u(c, 0x7ffu);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0x3ffu);
    g_stp64_d(c, 0x14d28u);
    if (c->x[0] == 0) { goto L_4239c08; }
    c->x[30] = 0x4239bfcull; f_42bd1bc(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_4239c08; }
    c->x[30] = 0x4239c08ull; f_42bd1bc(c);
L_4239c08:;
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x4239c10ull; f_42bbf6c(c);
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x100u);
    c->x[30] = 0x4239c20ull; f_42ca5ac(c);
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x100u);
    c->x[30] = 0x4239c30ull; f_42c5cfc(c);
    g_mov64(c, 0x4u);
    c->x[5] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x2e3u);
    c->x[30] = 0x4239c4cull; f_42cbc2c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4239c68; }
    g_ld64_u(c, 0x660u);
    g_stp64_d(c, 0x14fffu);
    if (c->x[0] == 0) { goto L_4239c60; }
    c->x[30] = 0x4239c60ull; f_42bd1bc(c);
L_4239c60:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_4239c78;
L_4239c68:;
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x4239c70ull; f_42bbf6c(c);
    c->x[30] = 0x4239c74ull; f_42c0e7c(c);
    c->x[0] = (uint32_t)(0u | 0u);
L_4239c78:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ld64_u(c, 0xbf7u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_4239c90(Cpu *c) {
    FN_ENTER(0x4239c90ull);
L_4239c90:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4239c9cull; f_42c328c(c);
    g_ld32_u(c, 0x1b800u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4239ca8(Cpu *c) {
    FN_ENTER(0x4239ca8ull);
L_4239ca8:;
    g_ld64_u(c, 0x0u);
    if (c->x[0] == 0) { goto L_4239cc4; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4239cbcull; f_42bbf6c(c);
    g_ld32_u(c, 0x1b800u);
    g_ldp64_d(c, 0x4ffddu);
L_4239cc4:;
    return;
}
void f_4239cc8(Cpu *c) {
    FN_ENTER(0x4239cc8ull);
L_4239cc8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x0u);
    c->x[30] = 0x4239cd8ull; f_42bbf6c(c);
    c->x[30] = 0x4239cdcull; f_42bf51c(c);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4239ce8(Cpu *c) {
    FN_ENTER(0x4239ce8ull);
L_4239ce8:;
    TAIL_CALL(f_42c700c(c));
}
void f_4239cec(Cpu *c) {
    FN_ENTER(0x4239cecull);
L_4239cec:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4239cf8ull; f_42c02dc(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x207fe0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4239d08(Cpu *c) {
    FN_ENTER(0x4239d08ull);
L_4239d08:;
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    { uint32_t _tp = LD32((uint32_t)c->tpidrro + 0x1f8u); c->x[0] = LD64(_tp + 0x80u + ((uint32_t)c->x[0] << 3)); return; }
}
void f_4239d10(Cpu *c) {
    FN_ENTER(0x4239d10ull);
L_4239d10:;
    c->x[0] = (uint64_t)(c->x[0] & 0xffffffffull);
    { uint32_t _tp = LD32((uint32_t)c->tpidrro + 0x1f8u); ST64(_tp + 0x80u + ((uint32_t)c->x[0] << 3), c->x[1]); return; }
}
void f_4239d18(Cpu *c) {
    FN_ENTER(0x4239d18ull);
L_4239d18:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_mov64(c, 0x13u);
    v_st_u(c, 0x1260u);
    if (c->x[1] == 0) { goto L_4239d60; }
    c->x[20] = (uint64_t)(ROR64(c->x[1], 61) & 0xfffffffffffffff8ull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4239d44ull; f_42be70c(c);
    g_mov64(c, 0x15u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x282u);
    g_st64_u(c, 0x275u);
    hle_memset(c);
    c->x[8] = (uint64_t)(c->x[21] + c->x[20]);
    g_st64_u(c, 0x668u);
L_4239d60:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4239d70(Cpu *c) {
    FN_ENTER(0x4239d70ull);
L_4239d70:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x35u);
    g_ld64_u(c, 0x280u);
    if (c->x[0] == 0) { goto L_4239dc4; }
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_4239db8; }
    g_addi64(c, 0x8509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x688u);
L_4239db8:;
    c->x[30] = 0x4239dbcull; f_42c054c(c);
    v_modimm(c, 0, 1, 0, 0x0ull);
    v_st_u(c, 0x1280u);
L_4239dc4:;
    if (c->x[21] == 0) { goto L_4239e30; }
    c->x[22] = (uint64_t)(ROR64(c->x[21], 61) & 0xfffffffffffffff8ull);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4239dd4ull; f_42be70c(c);
    c->x[8] = (uint64_t)(c->x[0] + c->x[22]);
    g_stp64_d(c, 0x15000u);
    g_addsub_is(c, 0x2ebfu);
    if (COND_EQ(c)) { goto L_4239e18; }
    c->x[11] = (uint64_t)(c->x[21] & 0xfffffffffffffffeull);
    if (c->x[11] == 0) { goto L_4239e18; }
    c->x[9] = (uint64_t)(c->x[0] + (c->x[11] << 3));
    c->x[10] = (uint64_t)(c->x[21] - c->x[11]);
    g_addi64(c, 0x800cu);
    g_mov64(c, 0x16du);
L_4239dfc:;
    g_stp64_d(c, 0xff3273u);
    g_addi64(c, 0x1018cu);
    g_addi64(c, 0x25adu);
    if (c->x[13] != 0) { __asm__ volatile("" ::: "memory"); goto L_4239dfc; }
    g_addsub_rs(c, 0x1d57fu);
    if (COND_NE(c)) { goto L_4239e20; }
    goto L_4239e2c;
L_4239e18:;
    g_mov64(c, 0x9u);
    g_mov64(c, 0x2aau);
L_4239e20:;
    g_addi64(c, 0x154au);
    g_ldst_s(c, 0x84d33u);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_4239e20; }
L_4239e2c:;
    g_st64_u(c, 0x688u);
L_4239e30:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_4239e40(Cpu *c) {
    FN_ENTER(0x4239e40ull);
L_4239e40:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_4239e88; }
    g_ld64_u(c, 0x668u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_4239e7c; }
    g_addi64(c, 0x8509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x668u);
L_4239e7c:;
    c->x[30] = 0x4239e80ull; f_42c054c(c);
    v_modimm(c, 0, 1, 0, 0x0ull);
    v_st_u(c, 0x1260u);
L_4239e88:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4239e94(Cpu *c) {
    FN_ENTER(0x4239e94ull);
L_4239e94:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x35u);
    g_ldp64_d(c, 0x14f37u);
    c->x[22] = (uint64_t)(c->x[25] - c->x[23]);
    if (c->x[22] == 0) { goto L_4239ee0; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4239ec8ull; f_42be70c(c);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2c2u);
    g_mov64(c, 0x14u);
    hle_memset(c);
    c->x[24] = (uint64_t)(c->x[20] + c->x[22]);
    goto L_4239ee8;
L_4239ee0:;
    c->x[24] = (uint64_t)(0ull | 0ull);
    c->x[20] = (uint64_t)(0ull | 0ull);
L_4239ee8:;
    g_addsub_rs(c, 0x1df28u);
    g_csel(c, 0x207ff6u);
    if (COND_EQ(c)) { goto L_4239fbc; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    g_addsub_is(c, 0x2d1fu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0xc250au);
    g_addsub_is(c, 0x6d5fu);
    if (COND_HI(c)) { goto L_4239f14; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_4239fa8;
L_4239f14:;
    c->x[9] = (uint64_t)(c->x[10] & 0xfffffffffffffffcull);
    if (c->x[9] == 0) { goto L_4239fa8; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x12cu);
    v_copy_dup_gen(c, 1, 3, 0, c->x[11]);
    g_addi64(c, 0x102ebu);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_copy_ins_gen(c, 3, 1, 0, c->x[22]);
L_4239f34:;
    v_ldp_p(c, 0x3fd2c62u);
    c->x[14] = (uint64_t)(v_get64(&c->v[1], 0));
    g_addi64(c, 0x2016bu);
    c->x[18] = (uint64_t)(v_get64(&c->v[0], 0));
    g_addi64(c, 0x458cu);
    c->x[13] = (uint64_t)(v_get64(&c->v[1], 1));
    c->x[17] = (uint64_t)(v_get64(&c->v[2], 0));
    c->x[1] = (uint64_t)(v_get64(&c->v[3], 0));
    c->x[15] = (uint64_t)(v_get64(&c->v[2], 1));
    c->x[16] = (uint64_t)(v_get64(&c->v[0], 1));
    c->x[0] = (uint64_t)(v_get64(&c->v[3], 1));
    c->x[14] = (uint64_t)(0ull + c->x[17] * c->x[14]);
    c->x[17] = (uint64_t)(0ull + c->x[1] * c->x[18]);
    c->x[13] = (uint64_t)(0ull + c->x[15] * c->x[13]);
    fp_imm_d(c, 1, c->x[14]);
    c->x[14] = (uint64_t)(0ull + c->x[0] * c->x[16]);
    fp_imm_d(c, 0, c->x[17]);
    v_copy_ins_gen(c, 3, 1, 1, c->x[13]);
    v_copy_ins_gen(c, 3, 0, 1, c->x[14]);
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_4239f34; }
    c->x[11] = (uint64_t)(v_get64(&c->v[1], 1));
    c->x[12] = (uint64_t)(v_get64(&c->v[0], 1));
    c->x[13] = (uint64_t)(v_get64(&c->v[1], 0));
    c->x[14] = (uint64_t)(v_get64(&c->v[0], 0));
    c->x[11] = (uint64_t)(0ull + c->x[12] * c->x[11]);
    c->x[12] = (uint64_t)(0ull + c->x[14] * c->x[13]);
    c->x[22] = (uint64_t)(0ull + c->x[12] * c->x[11]);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_EQ(c)) { goto L_4239fbc; }
L_4239fa8:;
    g_ldst_x(c, 0x5ba6eau);
    g_addi64(c, 0x1129u);
    c->x[22] = (uint64_t)(0ull + c->x[10] * c->x[22]);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4239fa8; }
L_4239fbc:;
    g_mov64(c, 0x277u);
    g_ldst_s(c, 0x20dee0u);
    if (c->x[0] == 0) { goto L_4239ffc; }
    g_ld64_u(c, 0x1668u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_4239fec; }
    g_addi64(c, 0x8509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x1668u);
L_4239fec:;
    c->x[30] = 0x4239ff0ull; f_42c054c(c);
    v_modimm(c, 0, 1, 0, 0x0ull);
    c->x[0] = (uint64_t)(0ull | 0ull);
    v_st_u(c, 0x12e0u);
L_4239ffc:;
    if (c->x[22] == 0) { goto L_423a034; }
    c->x[23] = (uint64_t)(ROR64(c->x[22], 61) & 0xfffffffffffffff8ull);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x423a00cull; f_42be70c(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x1276u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2e2u);
    hle_memset(c);
    c->x[8] = (uint64_t)(c->x[22] + c->x[23]);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x1668u);
    goto L_423a038;
L_423a034:;
    g_ld64_u(c, 0x1668u);
L_423a038:;
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_423a110; }
    c->x[8] = (uint64_t)(c->x[24] - c->x[20]);
    g_ld64_u(c, 0x26au);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    g_st64_u(c, 0x2d5u);
    g_addi64(c, 0x1509u);
    c->x[12] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(c->x[20] + (c->x[9] << 3));
L_423a05c:;
    g_mov64(c, 0x18du);
L_423a060:;
    g_ld64_u(c, 0x16cu);
    g_mov64(c, 0x10eu);
    g_mov64(c, 0x131u);
    g_mov64(c, 0x10fu);
    g_addi64(c, 0x118cu);
    g_st64_u(c, 0x16cu);
    g_ldst_x(c, 0x5ba550u);
    g_addsub_rs(c, 0x1c19fu);
    g_mov64(c, 0x16cu);
    if (COND_CC(c)) { goto L_423a0b8; }
L_423a088:;
    g_addsub_is(c, 0x2deeu);
    if (COND_EQ(c)) { goto L_423a110; }
    g_st64_u(c, 0x19fu);
    c->x[15] = (uint64_t)(c->x[10] + (c->x[15] << 3));
    g_ldst_s(c, 0x1f8dd90u);
    g_addi64(c, 0x1210u);
    g_st64_u(c, 0x190u);
    g_ldst_s(c, 0x1f01defu);
    g_addsub_rs(c, 0x1be1fu);
    g_mov64(c, 0x1cfu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_423a088; }
    g_addi64(c, 0x15d1u);
L_423a0b8:;
    g_ld64_u(c, 0xa70u);
    g_addi64(c, 0x11acu);
    g_ldst_x(c, 0x5bb6cfu);
    g_addsub_rs(c, 0x1a1dfu);
    g_mov64(c, 0x18du);
    g_ldst_x(c, 0x5bc611u);
    c->x[15] = (uint64_t)(c->x[17] + c->x[15]);
    g_ldst_x(c, 0x59b2cfu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_423a060; }
    c->x[13] = (uint64_t)(c->x[8] - c->x[14]);
    c->x[17] = (uint64_t)(ROR64(c->x[14], 61) & 0xfffffffffffffff8ull);
    g_ldst_x(c, 0x5bb2ceu);
    c->x[15] = (uint64_t)(c->x[10] + c->x[17]);
    c->x[16] = (uint64_t)(c->x[16] + c->x[17]);
L_423a0f0:;
    g_ldst_s(c, 0x85e11u);
    g_ldst_s(c, 0x85df2u);
    g_addi64(c, 0x1652u);
    g_addi64(c, 0x15adu);
    c->x[14] = (uint64_t)(c->x[14] - c->x[18] * c->x[17]);
    g_ldst_x(c, 0x59b2ceu);
    if (c->x[13] != 0) { __asm__ volatile("" ::: "memory"); goto L_423a0f0; }
    __asm__ volatile("" ::: "memory"); goto L_423a05c;
L_423a110:;
    if (c->x[20] == 0) { goto L_423a130; }
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    TAIL_CALL(f_42c054c(c));
L_423a130:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_423a158; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x423a158ull; f_42c054c(c);
L_423a158:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x423a160ull; f_42c384c(c);
    TAIL_CALL(f_423a160(c));
}
void f_423a160(Cpu *c) {
    FN_ENTER(0x423a160ull);
L_423a160:;
    g_addi64(c, 0x1207ffu);
    g_stp64_d(c, 0x417e7cu);
    g_stp64_d(c, 0x457fddu);
    g_addi64(c, 0x1103fdu);
    c->x[9] = (uint32_t)(0u | 0xffffff80u);
    v_stp_p(c, 0x357ce6u);
    c->x[10] = (uint32_t)(0xffffffc8u);
    v_stp_p(c, 0x257ca4u);
    g_addi64(c, 0x3ebu);
    v_stp_p(c, 0x157c62u);
    g_addi64(c, 0x883ecu);
    v_stp_p(c, 0x57c20u);
    g_addi64(c, 0x8016bu);
    g_stp32_d(c, 0xf5752au);
    g_addi64(c, 0x38189u);
    g_stp64_d(c, 0x2d7ce6u);
    g_stp64_d(c, 0x297ca4u);
    g_addi64(c, 0x103aau);
    g_stp64_d(c, 0x257c62u);
    g_mov64(c, 0x8u);
    g_stp64_d(c, 0xf77569u);
    c->x[9] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x507a2u);
    g_ld64_u(c, 0x3c929u);
    g_ldst_s(c, 0x1d00faau);
    v_ldp_p(c, 0x3ed7401u);
    g_st64_u(c, 0x47e1u);
    g_mov64(c, 0x101u);
    g_ld64_u(c, 0x133u);
    v_stp_p(c, 0x3dd7401u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x423a1e0ull; f_42bee6c(c);
    c->x[0] = (uint32_t)(0xau);
    g_mov64(c, 0x261u);
    c->x[30] = 0x423a1ecull; f_42c5c3c(c);
    c->x[30] = 0x423a1f0ull; f_42c968c(c);
    TAIL_CALL(f_423a1f0(c));
}
void f_423a1f0(Cpu *c) {
    FN_ENTER(0x423a1f0ull);
L_423a1f0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x423a204ull; f_42c2dac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x423a20cull; f_42bdc9c(c);
    c->x[1] = (uint64_t)(0x46bd000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x5f421u);
    g_ld64_u(c, 0x3ec42u);
    c->x[30] = 0x423a224ull; f_42c4f9c(c);
    TAIL_CALL(f_423a224(c));
}
void f_423a224(Cpu *c) {
    FN_ENTER(0x423a224ull);
L_423a224:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x423a238ull; f_42c2dac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x423a240ull; f_42c528c(c);
    c->x[1] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0xa821u);
    g_ld64_u(c, 0x5c042u);
    c->x[30] = 0x423a258ull; f_42c4f9c(c);
    TAIL_CALL(f_423a258(c));
}
void f_423a258(Cpu *c) {
    FN_ENTER(0x423a258ull);
L_423a258:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x423a26cull; f_42c2dac(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x423a274ull; f_42cac1c(c);
    c->x[1] = (uint64_t)(0x46bf000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0xe821u);
    g_ld64_u(c, 0x38c42u);
    c->x[30] = 0x423a28cull; f_42c4f9c(c);
    TAIL_CALL(f_423a28c(c));
}
void f_423a28c(Cpu *c) {
    FN_ENTER(0x423a28cull);
L_423a28c:;
    g_ldst_s(c, 0x1d0cffcu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x4107ffu);
    c->x[30] = 0x423a2a4ull; f_42c21fc(c);
    if (c->x[0] == 0) { goto L_423a2b0; }
    g_ld64_u(c, 0x8u);
    if (c->x[8] != 0) { goto L_423a2bc; }
L_423a2b0:;
    c->x[0] = 0x45c27e3ull;
    c->x[30] = 0x423a2bcull; f_423a160(c);
L_423a2bc:;
    g_ld64_u(c, 0x3109u);
    c->x[10] = (uint64_t)(0x43000000000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0x4c4e00000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff0000ffffull) | 0x47430000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x2b2bull);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 8) & 0xffffffffffffffull);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_NE(c)) { goto L_423a300; }
    c->x[10] = (uint64_t)(0x434c000000000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0x4e4700000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff0000ffffull) | 0x432b0000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x2b00ull);
    g_addi64(c, 0x114au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_NE(c)) { goto L_423a314; }
    g_ld64_u(c, 0x109u);
    goto L_423a318;
L_423a300:;
    c->x[8] = (uint64_t)(0x46aa000ull);
    c->x[0] = 0x45c27bdull;
    g_ld64_u(c, 0x55d01u);
    c->x[30] = 0x423a314ull; f_423a160(c);
L_423a314:;
    g_addi64(c, 0x80109u);
L_423a318:;
    g_ld64_u(c, 0x514u);
    c->x[8] = (uint32_t)(0u | 0x400u);
    g_addi64(c, 0xc3e1u);
    g_addi64(c, 0x3e2u);
    g_addi64(c, 0x247a3u);
    g_ld64_u(c, 0x680u);
    g_ldst_s(c, 0x1e80fa9u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x423a33cull; f_42c5dac(c);
    g_ldst_s(c, 0x1dc1ba8u);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[8] == 0) { goto L_423a34c; }
    g_ld64_u(c, 0x693u);
L_423a34c:;
    c->x[0] = (uint64_t)(0x46bd000ull);
    g_addi64(c, 0x187a2u);
    g_mov64(c, 0x281u);
    g_ld64_u(c, 0x65000u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    rt_blr(c, 8, 0x423a368u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_423a39c; }
    g_ldst_s(c, 0x1e81fa0u);
    c->x[8] = (uint64_t)(0x46aa000ull);
    g_ld64_u(c, 0x55d14u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x928u);
    rt_blr(c, 8, 0x423a384u);
    g_mov64(c, 0x3u);
    c->x[0] = 0x45c2767ull;
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x423a39cull; f_423a160(c);
L_423a39c:;
    c->x[8] = (uint64_t)(0x46aa000ull);
    c->x[0] = 0x45c2794ull;
    g_ld64_u(c, 0x55d01u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x423a3b4ull; f_423a160(c);
    TAIL_CALL(f_423a3b4(c));
}
void f_423a3b4(Cpu *c) {
    FN_ENTER(0x423a3b4ull);
L_423a3b4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[9] = (uint64_t)(0x45c2000ull);
    c->x[8] = (uint64_t)(0x46aa000ull);
    g_addi64(c, 0x7f8129u);
    g_st64_u(c, 0x55d09u);
    c->x[30] = 0x423a3d0ull; f_42cde7c(c);
    TAIL_CALL(f_423a3d0(c));
}
void f_423a3d0(Cpu *c) {
    FN_ENTER(0x423a3d0ull);
L_423a3d0:;
    c->x[8] = (uint64_t)(0x46bd000ull);
    c->x[9] = 0x423a3b4ull;
    g_addsub_is(c, 0xc1fu);
    g_ld64_u(c, 0x61d08u);
    g_csel(c, 0x80129u);
L_423a3e8:;
    c->x[0] = (uint64_t)(ldx64(c, c->x[8]));
    { uint32_t st = stx64(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_423a3e8; }
    return;
}
void f_423a3f8(Cpu *c) {
    FN_ENTER(0x423a3f8ull);
L_423a3f8:;
    c->x[8] = (uint64_t)(0x46bd000ull);
    c->x[9] = 0x423a28cull;
    g_addsub_is(c, 0xc1fu);
    g_ld64_u(c, 0x5c908u);
    g_csel(c, 0x80129u);
L_423a410:;
    c->x[0] = (uint64_t)(ldx64(c, c->x[8]));
    { uint32_t st = stx64(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_423a410; }
    return;
}
void f_423a420(Cpu *c) {
    FN_ENTER(0x423a420ull);
L_423a420:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_addi64(c, 0x1fffu);
    g_addi64(c, 0xa07ffu);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_423a460; }
    if (c->x[19] == 0) { goto L_423a474; }
    if (c->x[21] != 0) { goto L_423a474; }
L_423a460:;
    if (c->x[20] == 0) { goto L_423a484; }
    c->x[8] = (uint32_t)(0u | 0xfffffffdu);
    c->x[19] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x288u);
    goto L_423a9a0;
L_423a474:;
    g_addi64(c, 0x903e8u);
    if (c->x[19] == 0) { goto L_423a48c; }
    g_ld64_u(c, 0x2bbu);
    goto L_423a490;
L_423a484:;
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_423a9a0;
L_423a48c:;
    c->x[27] = (uint64_t)(0ull | 0ull);
L_423a490:;
    g_addi64(c, 0x903e9u);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_addi64(c, 0x192au);
    g_st64_u(c, 0x1bffu);
    g_st64_u(c, 0x23ffu);
    g_st64_u(c, 0x80109u);
    g_ld64_u(c, 0x80100u);
    g_st64_u(c, 0x1fe9u);
    g_stp64_d(c, 0x177fe9u);
    g_st64_u(c, 0x3fe9u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[0]);
    v_st_u(c, 0x53e0u);
    g_addsub_is(c, 0x40d5fu);
    v_st_s(c, 0x2413e0u);
    v_st_s(c, 0x3413e0u);
    g_st8_u(c, 0x237e9u);
    g_ldst_s(c, 0x850fffu);
    g_st64_u(c, 0x43ffu);
    if (COND_CS(c)) { goto L_423a4f0; }
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x423a4e8ull; f_42c052c(c);
    v_modimm(c, 0, 1, 0, 0x0ull);
    goto L_423a4f8;
L_423a4f0:;
    g_addi64(c, 0x20009u);
    g_st64_u(c, 0x80109u);
L_423a4f8:;
    g_addi64(c, 0x903e8u);
    v_st_u(c, 0x1000u);
    g_stp64_d(c, 0x5011fu);
    g_addi64(c, 0x20008u);
    g_ldp64_d(c, 0x197d37u);
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_EQ(c)) { goto L_423a554; }
L_423a514:;
    v_st_s(c, 0xf01000u);
    g_ldst_s(c, 0x1f81d2au);
    g_ldst_s(c, 0x1f80c0au);
    g_ldst_s(c, 0x1e0dd2au);
    g_ld64_u(c, 0x52bu);
    g_ldst_s(c, 0x1e00c0au);
    g_stp64_d(c, 0xfb03ebu);
    g_addsub_rs(c, 0x1a6ffu);
    g_ld64_u(c, 0x92au);
    g_ldst_s(c, 0x1f00c0au);
    g_addi64(c, 0x20400u);
    v_st_s(c, 0x41120u);
    g_st64_u(c, 0x13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_423a514; }
    g_ldp64_d(c, 0x197ef8u);
    goto L_423a558;
L_423a554:;
    g_mov64(c, 0x2f8u);
L_423a558:;
    g_ld64_u(c, 0x3bfau);
    g_addsub_rs(c, 0x1e2ffu);
    g_stp64_d(c, 0x197d00u);
    g_st64_u(c, 0x3be8u);
    if (COND_EQ(c)) { goto L_423a580; }
L_423a56c:;
    g_addi64(c, 0x206f7u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x423a578ull; f_423b07c(c);
    g_addsub_rs(c, 0x1df1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_423a56c; }
L_423a580:;
    if (c->x[24] == 0) { goto L_423a5b8; }
    g_ld64_u(c, 0x3fe8u);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_HI(c)) { goto L_423a5b0; }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1e13fu);
    if (COND_CC(c)) { goto L_423a5b0; }
    g_ld64_u(c, 0x80109u);
    g_addsub_rs(c, 0x1a75fu);
    if (COND_NE(c)) { goto L_423a5b8; }
    g_st64_u(c, 0x80118u);
    goto L_423a5b8;
L_423a5b0:;
    g_mov64(c, 0x300u);
    c->x[30] = 0x423a5b8ull; f_42cc1bc(c);
L_423a5b8:;
    c->x[8] = (uint32_t)(0u | 0x100u);
    g_st32_u(c, 0x1fffu);
    g_mov64(c, 0x2c0u);
    g_st16_u(c, 0x11fe8u);
    hle_strlen(c);
    c->x[23] = (uint64_t)(c->x[22] + c->x[0]);
    g_addi64(c, 0x203e2u);
    g_addi64(c, 0x1c3e3u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x423a5e4ull; f_423aad4(c);
    g_ld32_u(c, 0x1fe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_423a72c; }
    g_ld8_u(c, 0x23be9u);
    if ((uint32_t)c->x[9] == 0) { goto L_423a72c; }
    g_ldp64_d(c, 0x197d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_423a738; }
    g_ldp64_d(c, 0x12109u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_423a738; }
    g_ldp64_d(c, 0x97f38u);
    g_st64_u(c, 0x7f7u);
    g_addsub_rs(c, 0x1e33fu);
    g_ldst_s(c, 0x8d07ffu);
    if (COND_EQ(c)) { goto L_423a654; }
L_423a620:;
    g_addi64(c, 0x3073au);
    g_st64_u(c, 0x17fau);
    g_ldst_s(c, 0x1e81328u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_423a638; }
    g_ldst_s(c, 0x1f81f20u);
    c->x[30] = 0x423a638ull; f_42cc1bc(c);
L_423a638:;
    g_ld8_u(c, 0x348u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_423a648; }
    g_ldst_s(c, 0x1e01f20u);
    c->x[30] = 0x423a648ull; f_42cc1bc(c);
L_423a648:;
    g_ld64_u(c, 0x17f9u);
    g_addsub_rs(c, 0x1e33fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_423a620; }
L_423a654:;
    g_ld64_u(c, 0x23fau);
    g_st64_u(c, 0xbfbu);
    goto L_423a668;
L_423a660:;
    g_mov64(c, 0x300u);
    c->x[30] = 0x423a668ull; f_42cc1bc(c);
L_423a668:;
    g_ld64_u(c, 0x27fbu);
    g_addsub_rs(c, 0x1eb7fu);
    if (COND_EQ(c)) { goto L_423a6f8; }
    g_mov64(c, 0x37cu);
    g_ldst_s(c, 0x1e0df98u);
    g_st64_u(c, 0x27fcu);
    if (c->x[24] == 0) { __asm__ volatile("" ::: "memory"); goto L_423a668; }
    g_ldst_s(c, 0x1e81f79u);
    g_addsub_rs(c, 0x1e33fu);
    if (COND_EQ(c)) { goto L_423a6c8; }
L_423a690:;
    g_addi64(c, 0x30737u);
    g_ldst_s(c, 0x1e80f77u);
    g_ldst_s(c, 0x1e81328u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_423a6a8; }
    g_ldst_s(c, 0x1f81f20u);
    c->x[30] = 0x423a6a8ull; f_42cc1bc(c);
L_423a6a8:;
    g_ld8_u(c, 0x2e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_423a6b8; }
    g_ldst_s(c, 0x1e01f20u);
    c->x[30] = 0x423a6b8ull; f_42cc1bc(c);
L_423a6b8:;
    g_ldst_s(c, 0x1e81f79u);
    g_addsub_rs(c, 0x1e33fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_423a690; }
    g_ld64_u(c, 0x398u);
L_423a6c8:;
    g_ldst_s(c, 0x1f81f68u);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_423a660; }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1e13fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_423a660; }
    g_ldst_s(c, 0x1f01f69u);
    g_ld64_u(c, 0x8010au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_423a668; }
    g_st64_u(c, 0x80118u);
    __asm__ volatile("" ::: "memory"); goto L_423a668;
L_423a6f8:;
    g_ld64_u(c, 0x7e1u);
    g_addi64(c, 0x203e2u);
    g_addi64(c, 0x1c3e3u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x423a70cull; f_423aad4(c);
    g_ld64_u(c, 0xbfbu);
    g_ld8_u(c, 0x23be8u);
    if ((uint32_t)c->x[8] == 0) { goto L_423a728; }
    c->x[8] = (uint32_t)(0u | 0xfffffffeu);
    c->x[19] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x1fe8u);
    goto L_423a8a0;
L_423a728:;
    g_ld32_u(c, 0x1fe8u);
L_423a72c:;
    if ((uint32_t)c->x[8] == 0) { goto L_423a738; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_423a8a0;
L_423a738:;
    g_ld64_u(c, 0x17e9u);
    g_ldst_s(c, 0x1d01128u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_423a74c; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_423a750;
L_423a74c:;
    g_ldst_s(c, 0x1d81d28u);
L_423a750:;
    g_ldst_s(c, 0x1e8112au);
    if (((c->x[10] >> 0) & 1) != 0) { goto L_423a760; }
    c->x[9] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    goto L_423a764;
L_423a760:;
    g_ldst_s(c, 0x1f01d29u);
L_423a764:;
    c->x[22] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x12d7u);
    g_addsub_rs(c, 0x1eeffu);
    if (COND_LS(c)) { goto L_423a794; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x423a780ull; f_42beb6c(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_423a828; }
    if (c->x[21] == 0) { goto L_423a798; }
    g_st64_u(c, 0x2b7u);
    goto L_423a798;
L_423a794:;
    if (c->x[19] == 0) { goto L_423a834; }
L_423a798:;
    g_ld64_u(c, 0x17f9u);
    c->x[1] = (uint32_t)(0x16u);
    g_mov64(c, 0x335u);
    g_addi64(c, 0x1772cu);
    g_ldst_s(c, 0x1d0d2a8u);
    g_ldst_s(c, 0x1e81329u);
    g_ldp64_d(c, 0xfd654bu);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    c->x[9] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82987u);
    g_csel(c, 0x82d37u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_423a7d4; }
    g_ld64_u(c, 0x2a8u);
    c->x[9] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1521u);
L_423a7d4:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_423a7e4; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    c->x[24] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_423a7e8;
L_423a7e4:;
    g_ldst_s(c, 0x1d81f38u);
L_423a7e8:;
    c->x[9] = (uint64_t)(c->x[1] - c->x[24]);
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_CS(c)) { goto L_423a818; }
    c->x[8] = (uint64_t)(c->x[23] - c->x[1]);
    c->x[2] = (uint64_t)(c->x[8] + c->x[24]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x303u);
    g_mov64(c, 0x304u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x2e6u);
    c->x[30] = 0x423a814ull; f_424a8d4(c);
    goto L_423a870;
L_423a818:;
    if (c->x[23] == 0) { goto L_423a870; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_423a83c; }
    g_addi64(c, 0x12bau);
    goto L_423a840;
L_423a828:;
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x1fe8u);
    goto L_423a8a0;
L_423a834:;
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_423a8a0;
L_423a83c:;
    g_ldst_s(c, 0x1e01f3au);
L_423a840:;
    c->x[0] = (uint64_t)(c->x[26] + c->x[24]);
    g_mov64(c, 0xe1u);
    g_mov64(c, 0x2e2u);
    hle_memcpy(c);
    g_ld8_u(c, 0x2a9u);
    c->x[8] = (uint64_t)(c->x[24] + c->x[23]);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_423a868; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x2a9u);
    goto L_423a86c;
L_423a868:;
    g_ldst_s(c, 0x1d80f28u);
L_423a86c:;
    g_ldst_x(c, 0x18235fu);
L_423a870:;
    g_ld64_u(c, 0x17e8u);
    g_mov64(c, 0x109u);
    g_ldst_s(c, 0x1d0d12au);
    if (((c->x[10] >> 0) & 1) != 0) { goto L_423a888; }
    g_addi64(c, 0x1121u);
    goto L_423a88c;
L_423a888:;
    g_ldst_s(c, 0x1e01d01u);
L_423a88c:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c2u);
    hle_memcpy(c);
    c->x[8] = (uint32_t)(0u | 0u);
    g_ldst_x(c, 0x185a7fu);
L_423a8a0:;
    if (c->x[20] == 0) { goto L_423a8a8; }
    g_st32_u(c, 0x288u);
L_423a8a8:;
    g_ld64_u(c, 0x33f4u);
    if (c->x[20] == 0) { goto L_423a910; }
    g_ld64_u(c, 0x37e8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_423a8d8; }
L_423a8bc:;
    g_addi64(c, 0x20500u);
    g_st64_u(c, 0x37e0u);
    c->x[30] = 0x423a8c8ull; f_423b07c(c);
    g_ld64_u(c, 0x37e8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_423a8bc; }
    g_ld64_u(c, 0x33f4u);
L_423a8d8:;
    g_ld64_u(c, 0x3fe8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_HI(c)) { goto L_423a908; }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_CC(c)) { goto L_423a908; }
    g_ld64_u(c, 0x3be9u);
    g_ld64_u(c, 0x8010au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_NE(c)) { goto L_423a910; }
    g_st64_u(c, 0x80114u);
    goto L_423a910;
L_423a908:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x423a910ull; f_42cc1bc(c);
L_423a910:;
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x20100u);
    c->x[30] = 0x423a91cull; f_423b07c(c);
    g_ld64_u(c, 0x13f4u);
    if (c->x[20] == 0) { goto L_423a9a0; }
    g_ld64_u(c, 0x17f5u);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_EQ(c)) { goto L_423a968; }
L_423a930:;
    g_addi64(c, 0x306b6u);
    g_st64_u(c, 0x17f6u);
    g_ldst_s(c, 0x1e812a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_423a948; }
    g_ldst_s(c, 0x1f81ea0u);
    c->x[30] = 0x423a948ull; f_42cc1bc(c);
L_423a948:;
    g_ld8_u(c, 0x2c8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_423a958; }
    g_ldst_s(c, 0x1e01ea0u);
    c->x[30] = 0x423a958ull; f_42cc1bc(c);
L_423a958:;
    g_ld64_u(c, 0x17f5u);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_423a930; }
    g_ld64_u(c, 0x13f4u);
L_423a968:;
    g_ld64_u(c, 0x1fe8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_HI(c)) { goto L_423a998; }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_CC(c)) { goto L_423a998; }
    g_ld64_u(c, 0x1be9u);
    g_ld64_u(c, 0x8010au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_NE(c)) { goto L_423a9a0; }
    g_st64_u(c, 0x80114u);
    goto L_423a9a0;
L_423a998:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x423a9a0ull; f_42cc1bc(c);
L_423a9a0:;
    g_mov64(c, 0x260u);
    g_addi64(c, 0x1bffu);
    g_addi64(c, 0xa03ffu);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
    goto L_423a9cc;
L_423a9cc:;
    g_ld64_u(c, 0x33f4u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_423aa38; }
    g_ld64_u(c, 0x37e8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_423aa00; }
L_423a9e4:;
    g_addi64(c, 0x20500u);
    g_st64_u(c, 0x37e0u);
    c->x[30] = 0x423a9f0ull; f_423b07c(c);
    g_ld64_u(c, 0x37e8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_423a9e4; }
    g_ld64_u(c, 0x33f4u);
L_423aa00:;
    g_ld64_u(c, 0x3fe8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_HI(c)) { goto L_423aa30; }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_CC(c)) { goto L_423aa30; }
    g_ld64_u(c, 0x3be9u);
    g_ld64_u(c, 0x8010au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_NE(c)) { goto L_423aa38; }
    g_st64_u(c, 0x80114u);
    goto L_423aa38;
L_423aa30:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x423aa38ull; f_42cc1bc(c);
L_423aa38:;
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x20100u);
    c->x[30] = 0x423aa44ull; f_423b07c(c);
    g_ld64_u(c, 0x13f4u);
    if (c->x[20] == 0) { goto L_423aacc; }
    g_ld64_u(c, 0x17f5u);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_EQ(c)) { goto L_423aa90; }
L_423aa58:;
    g_addi64(c, 0x306b6u);
    g_st64_u(c, 0x17f6u);
    g_ldst_s(c, 0x1e812a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_423aa70; }
    g_ldst_s(c, 0x1f81ea0u);
    c->x[30] = 0x423aa70ull; f_42cc1bc(c);
L_423aa70:;
    g_ld8_u(c, 0x2c8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_423aa80; }
    g_ldst_s(c, 0x1e01ea0u);
    c->x[30] = 0x423aa80ull; f_42cc1bc(c);
L_423aa80:;
    g_ld64_u(c, 0x17f5u);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_423aa58; }
    g_ld64_u(c, 0x13f4u);
L_423aa90:;
    g_ld64_u(c, 0x1fe8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_HI(c)) { goto L_423aac4; }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_CC(c)) { goto L_423aac4; }
    g_ld64_u(c, 0x1be9u);
    g_ld64_u(c, 0x8010au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_NE(c)) { goto L_423aacc; }
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x80114u);
    c->x[30] = 0x423aac4ull; f_42c384c(c);
L_423aac4:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x423aaccull; f_42cc1bc(c);
L_423aacc:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x423aad4ull; f_42c384c(c);
    TAIL_CALL(f_423aad4(c));
}
void f_423aad4(Cpu *c) {
    FN_ENTER(0x423aad4ull);
L_423aad4:;
    g_addi64(c, 0xc07ffu);
    g_st64_u(c, 0x33fbu);
    g_stp64_d(c, 0x1d7f3au);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x54u);
    g_addsub_rs(c, 0x1d41fu);
    if (COND_CS(c)) { goto L_423aff4; }
    g_ld8_u(c, 0x8u);
    g_addsub_is(c, 0xbe91fu);
    if (COND_NE(c)) { goto L_423abb0; }
    c->x[8] = (uint64_t)(c->x[21] - c->x[0]);
    g_addsub_is(c, 0x8d1fu);
    if (COND_LT(c)) { goto L_423aff4; }
    g_ld8_u(c, 0x408u);
    g_addsub_is(c, 0xbe91fu);
    if (COND_EQ(c)) { goto L_423abc8; }
    g_addsub_is(c, 0xb491fu);
    if (COND_NE(c)) { goto L_423aff4; }
    g_addi64(c, 0x2017u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x423ab48ull; f_423b1a8(c);
    g_mov64(c, 0x16u);
    g_addsub_rs(c, 0x1dedfu);
    if (COND_EQ(c)) { goto L_423ad18; }
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_EQ(c)) { goto L_423ad18; }
    g_ld8_u(c, 0x2c8u);
    g_addsub_is(c, 0x5c91fu);
    if (COND_NE(c)) { goto L_423ad18; }
    g_ldp64_d(c, 0x15348u);
    g_addsub_rs(c, 0x1e91fu);
    if (COND_EQ(c)) { goto L_423ad18; }
    v_modimm(c, 0, 1, 0, 0x0ull);
    c->x[24] = (uint64_t)(c->x[21] - c->x[22]);
    g_addsub_is(c, 0x2071fu);
    g_st64_u(c, 0xfffu);
    v_st_s(c, 0x413e0u);
    if (COND_CC(c)) { goto L_423ad24; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x49fu);
    c->x[30] = 0x423abacull; f_42c84dc(c);
    goto L_423ad40;
L_423abb0:;
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x423abbcull; f_423d0c8(c);
L_423abbc:;
    g_addsub_rs(c, 0x1d41fu);
    if (COND_NE(c)) { goto L_423aff4; }
    goto L_423afe0;
L_423abc8:;
    g_ld8_u(c, 0x808u);
    g_addsub_is(c, 0xbe91fu);
    if (COND_NE(c)) { goto L_423aff4; }
    g_ld8_u(c, 0xc08u);
    g_addsub_is(c, 0xb491fu);
    if (COND_NE(c)) { goto L_423aff4; }
    g_addi64(c, 0x4016u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x423abf4ull; f_423b1a8(c);
    g_addsub_rs(c, 0x1d81fu);
    if (COND_EQ(c)) { goto L_423aff4; }
    g_addsub_rs(c, 0x1d41fu);
    if (COND_EQ(c)) { goto L_423aff4; }
    c->x[8] = (uint64_t)(c->x[21] - c->x[0]);
    g_addsub_is(c, 0x1ad1fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_423abbc; }
    g_ld8_u(c, 0x8u);
    g_addsub_is(c, 0xbe91fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_423abbc; }
    g_ld8_u(c, 0x408u);
    g_addsub_is(c, 0xc491fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_423abbc; }
    g_ld8_u(c, 0x808u);
    g_addsub_is(c, 0xd891fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_423abbc; }
    g_ld8_u(c, 0xc08u);
    g_addsub_is(c, 0xde91fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_423abbc; }
    g_ld8_u(c, 0x1008u);
    g_addsub_is(c, 0xc691fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_423abbc; }
    g_ld8_u(c, 0x1408u);
    g_addsub_is(c, 0xd691fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_423abbc; }
    g_ld8_u(c, 0x1808u);
    g_addsub_is(c, 0xbe91fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_423abbc; }
    g_ld8_u(c, 0x1c08u);
    g_addsub_is(c, 0xd291fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_423abbc; }
    g_ld8_u(c, 0x2008u);
    g_addsub_is(c, 0xdc91fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_423abbc; }
    g_ld8_u(c, 0x2408u);
    g_addsub_is(c, 0xec91fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_423abbc; }
    g_ld8_u(c, 0x2808u);
    g_addsub_is(c, 0xde91fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_423abbc; }
    g_ld8_u(c, 0x2c08u);
    g_addsub_is(c, 0xd691fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_423abbc; }
    g_ld8_u(c, 0x3008u);
    g_addsub_is(c, 0xca91fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_423abbc; }
    g_addi64(c, 0xd008u);
    g_addsub_rs(c, 0x1d51fu);
    g_mov64(c, 0x2b6u);
    if (COND_EQ(c)) { goto L_423b020; }
    g_ld8_u(c, 0x109u);
    g_addsub_is(c, 0xbe93fu);
    if (COND_NE(c)) { goto L_423ace8; }
    g_addi64(c, 0xe008u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_423abbc; }
    g_ld8_u(c, 0x108u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x30u);
    g_addsub_is(c, 0x1291fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_423abbc; }
    g_addi64(c, 0xf008u);
L_423ace8:;
    g_addsub_rs(c, 0x1d51fu);
    g_mov64(c, 0x2b6u);
    if (COND_EQ(c)) { goto L_423b020; }
L_423acf4:;
    g_ld8_u(c, 0x109u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x30u);
    g_addsub_is(c, 0x1293fu);
    if (COND_HI(c)) { goto L_423b01c; }
    g_addi64(c, 0x1108u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_423acf4; }
    g_mov64(c, 0x2b6u);
    goto L_423b020;
L_423ad18:;
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_NE(c)) { goto L_423aff4; }
    goto L_423afe0;
L_423ad24:;
    g_addsub_is(c, 0x2cf1fu);
    if (COND_HI(c)) { goto L_423ad40; }
    g_addi64(c, 0x83e9u);
    c->x[0] = (uint64_t)(c->x[9] | 0x1ull);
    c->x[8] = (uint64_t)(ROR64(c->x[24], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x23e8u);
    goto L_423ad5c;
L_423ad40:;
    g_addi64(c, 0x10308u);
    c->x[23] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x423ad50ull; f_42c052c(c);
    c->x[8] = (uint64_t)(c->x[23] | 0x1ull);
    g_stp64_d(c, 0x57c18u);
    g_st64_u(c, 0x7e8u);
L_423ad5c:;
    g_addsub_is(c, 0x20f1fu);
    if (COND_CC(c)) { goto L_423ad80; }
    c->x[10] = (uint64_t)(c->x[24] & 0xfffffffffffffff0ull);
    if (c->x[10] == 0) { goto L_423ad80; }
    g_addsub_rs(c, 0x1d41fu);
    if (COND_CS(c)) { goto L_423af64; }
    c->x[8] = (uint64_t)(c->x[0] + c->x[24]);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_CS(c)) { goto L_423af64; }
L_423ad80:;
    g_mov64(c, 0x2c8u);
    g_mov64(c, 0x9u);
L_423ad88:;
    g_ldst_s(c, 0x1510au);
    g_ldst_s(c, 0x1412au);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_423ad88; }
L_423ad98:;
    g_ldst_x(c, 0x18601fu);
    c->x[2] = 0x45c38feull;
    g_addi64(c, 0x83e0u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x423adb4ull; f_424a798(c);
    v_ld_u(c, 0x1000u);
    g_addi64(c, 0x30755u);
    g_ld64_u(c, 0x808u);
    c->x[22] = (uint32_t)(0x16u);
    v_st_u(c, 0x53e0u);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_st64_u(c, 0x1be8u);
    g_ld8_u(c, 0x83e8u);
    g_st64_u(c, 0x81fu);
    v_st_u(c, 0x1000u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_423adec; }
    g_ld64_u(c, 0x13e8u);
    c->x[9] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1536u);
L_423adec:;
    g_ldp64_d(c, 0xb7d6au);
    g_addi64(c, 0x203ecu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[12] = (uint64_t)(c->x[12] | 0x1ull);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x8292au);
    g_csel(c, 0x82d97u);
    g_addsub_rs(c, 0x1aadfu);
    if (COND_NE(c)) { goto L_423ae4c; }
    c->x[8] = (uint64_t)(0x7fffffffffffffffull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xffe6ull);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_HI(c)) { goto L_423ae68; }
    g_addi64(c, 0x12c8u);
    c->x[9] = (uint64_t)(ROR64(c->x[22], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x29d928u);
    c->x[24] = (uint32_t)(0x17u);
    g_addsub_is(c, 0x2ed1fu);
    if (COND_CC(c)) { goto L_423ae6c; }
    g_addi64(c, 0x10108u);
    c->x[24] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    goto L_423ae6c;
L_423ae4c:;
    c->x[11] = (uint32_t)(0x29u);
    g_addi64(c, 0x1149u);
    g_ldst_x(c, 0x182aebu);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_423aeb4; }
    c->x[8] = (uint64_t)(ROR64(c->x[9], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x83e8u);
    goto L_423aeb8;
L_423ae68:;
    c->x[24] = (uint64_t)(0ull | 0xffffffffffffffefull);
L_423ae6c:;
    g_mov64(c, 0x300u);
    c->x[30] = 0x423ae74ull; f_42c052c(c);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2c2u);
    g_mov64(c, 0x19u);
    hle_memcpy(c);
    c->x[8] = (uint32_t)(0x29u);
    g_addsub_is(c, 0x2cedfu);
    g_ldst_x(c, 0x185b28u);
    if (COND_EQ(c)) { goto L_423ae9c; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x423ae9cull; f_42cc1bc(c);
L_423ae9c:;
    c->x[8] = (uint64_t)(c->x[24] | 0x1ull);
    g_addi64(c, 0x12c9u);
    g_st64_u(c, 0x13e8u);
    g_stp64_d(c, 0xb7f29u);
    g_ldst_x(c, 0x18273fu);
    goto L_423aebc;
L_423aeb4:;
    g_st64_u(c, 0x17e9u);
L_423aeb8:;
    g_ldst_x(c, 0x1826ffu);
L_423aebc:;
    v_ld_u(c, 0x53e0u);
    c->x[1] = (uint32_t)(0x16u);
    g_ld64_u(c, 0x1be8u);
    v_st_u(c, 0x93e0u);
    g_st64_u(c, 0x2be8u);
    g_addi64(c, 0x403e8u);
    g_ld8_u(c, 0x103e9u);
    c->x[8] = (uint64_t)(c->x[8] | 0x1ull);
    g_ldp64_d(c, 0x137ecau);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_csel(c, 0x85907u);
    g_ld8_u(c, 0x2a8u);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82977u);
    g_stp64_d(c, 0x97fffu);
    g_st64_u(c, 0x1bffu);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_423af0c; }
    g_ld64_u(c, 0x2a8u);
    c->x[10] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1541u);
L_423af0c:;
    c->x[25] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_423af20; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    c->x[24] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_423af24;
L_423af20:;
    g_ldst_s(c, 0x1d81f58u);
L_423af24:;
    c->x[9] = (uint64_t)(c->x[1] - c->x[24]);
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_CS(c)) { goto L_423af54; }
    c->x[8] = (uint64_t)(c->x[23] - c->x[1]);
    c->x[2] = (uint64_t)(c->x[8] + c->x[24]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x303u);
    g_mov64(c, 0x304u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x2e6u);
    c->x[30] = 0x423af50ull; f_424a8d4(c);
    goto L_423afc4;
L_423af54:;
    if (c->x[23] == 0) { goto L_423afc4; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_423af90; }
    g_addi64(c, 0x12bbu);
    goto L_423af94;
L_423af64:;
    c->x[8] = (uint64_t)(c->x[22] + c->x[10]);
    c->x[9] = (uint64_t)(c->x[0] + c->x[10]);
    g_mov64(c, 0x14bu);
    g_mov64(c, 0xcu);
L_423af74:;
    v_ld_s(c, 0x832c0u);
    g_addi64(c, 0x1056bu);
    v_st_s(c, 0x83180u);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_423af74; }
    g_addsub_rs(c, 0x1ab1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_423ad88; }
    __asm__ volatile("" ::: "memory"); goto L_423ad98;
L_423af90:;
    g_ldst_s(c, 0x1e01f5bu);
L_423af94:;
    c->x[0] = (uint64_t)(c->x[27] + c->x[24]);
    g_mov64(c, 0xe1u);
    g_mov64(c, 0x2e2u);
    hle_memcpy(c);
    g_ld8_u(c, 0x2a9u);
    c->x[8] = (uint64_t)(c->x[24] + c->x[23]);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_423afbc; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x2a9u);
    goto L_423afc0;
L_423afbc:;
    g_ldst_s(c, 0x1d80f48u);
L_423afc0:;
    g_ldst_x(c, 0x18237fu);
L_423afc4:;
    if ((uint32_t)c->x[25] == 0) { goto L_423afd0; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x423afd0ull; f_42cc1bc(c);
L_423afd0:;
    g_ld8_u(c, 0x23e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_423afe0; }
    g_ld64_u(c, 0xfe0u);
    c->x[30] = 0x423afe0ull; f_42cc1bc(c);
L_423afe0:;
    g_ld32_u(c, 0x268u);
    if ((uint32_t)c->x[8] != 0) { goto L_423affc; }
    g_ldp64_d(c, 0x15128u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_423affc; }
L_423aff4:;
    c->x[8] = (uint32_t)(0u | 0xfffffffeu);
    g_st32_u(c, 0x268u);
L_423affc:;
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_ldp64_d(c, 0x1d7f3au);
    g_ld64_u(c, 0x33fbu);
    g_addi64(c, 0xc03ffu);
    return;
L_423b01c:;
    g_mov64(c, 0x116u);
L_423b020:;
    g_ldp64_d(c, 0x15109u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_423abbc; }
    c->x[2] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x30500u);
    g_addi64(c, 0xd4d042u);
    c->x[3] = (uint32_t)(0x21u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x423b044ull; f_424a798(c);
    g_mov64(c, 0x2c0u);
    __asm__ volatile("" ::: "memory"); goto L_423abbc;
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[25] == 0) { goto L_423b064; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x423b05cull; f_42cc1bc(c);
    goto L_423b064;
    g_mov64(c, 0x13u);
L_423b064:;
    g_ld8_u(c, 0x23e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_423b074; }
    g_ld64_u(c, 0xfe0u);
    c->x[30] = 0x423b074ull; f_42cc1bc(c);
L_423b074:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x423b07cull; f_42c384c(c);
    TAIL_CALL(f_423b07c(c));
}
void f_423b07c(Cpu *c) {
    FN_ENTER(0x423b07cull);
L_423b07c:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x293u);
    if (c->x[19] == 0) { goto L_423b174; }
    g_ld64_u(c, 0x696u);
    g_addsub_rs(c, 0x1cedfu);
    if (COND_EQ(c)) { goto L_423b148; }
L_423b0ac:;
    g_mov64(c, 0x2d7u);
    g_ldst_s(c, 0x1e0def5u);
    g_st64_u(c, 0x697u);
    if (c->x[21] == 0) { goto L_423b138; }
    g_ldst_s(c, 0x1e81ed8u);
    g_addsub_rs(c, 0x1d71fu);
    if (COND_EQ(c)) { goto L_423b100; }
L_423b0c8:;
    g_addi64(c, 0x30719u);
    g_ldst_s(c, 0x1e80ed9u);
    g_ldst_s(c, 0x1e81308u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_423b0e0; }
    g_ldst_s(c, 0x1f81f00u);
    c->x[30] = 0x423b0e0ull; f_42cc1bc(c);
L_423b0e0:;
    g_ld8_u(c, 0x328u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_423b0f0; }
    g_ldst_s(c, 0x1e01f00u);
    c->x[30] = 0x423b0f0ull; f_42cc1bc(c);
L_423b0f0:;
    g_ldst_s(c, 0x1e81ed8u);
    g_addsub_rs(c, 0x1d71fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_423b0c8; }
    g_ld64_u(c, 0x2f5u);
L_423b100:;
    g_ldst_s(c, 0x1f81ec8u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_HI(c)) { goto L_423b130; }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_CC(c)) { goto L_423b130; }
    g_ldst_s(c, 0x1f01ec9u);
    g_ld64_u(c, 0x8010au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_NE(c)) { goto L_423b138; }
    g_st64_u(c, 0x80115u);
    goto L_423b138;
L_423b130:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x423b138ull; f_42cc1bc(c);
L_423b138:;
    g_ld64_u(c, 0x696u);
    g_addsub_rs(c, 0x1cedfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_423b0ac; }
    g_ld64_u(c, 0x293u);
L_423b148:;
    g_ld64_u(c, 0xe88u);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_HI(c)) { goto L_423b18c; }
    g_addi64(c, 0x1909u);
    g_addsub_rs(c, 0x1cd3fu);
    if (COND_CC(c)) { goto L_423b18c; }
    g_ld64_u(c, 0xa89u);
    g_ld64_u(c, 0x8010au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_NE(c)) { goto L_423b174; }
    g_st64_u(c, 0x80113u);
L_423b174:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_423b18c:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    TAIL_CALL(f_42cc1bc(c));
}
static __attribute__((noinline, unused)) void f_423b1a8_c0(Cpu *c);
static __attribute__((noinline, unused)) void f_423b1a8_c1(Cpu *c);
static __attribute__((noinline, unused)) void f_423b1a8_c2(Cpu *c);
static __attribute__((noinline, unused)) void f_423b1a8_c3(Cpu *c);
static __attribute__((noinline, unused)) void f_423b1a8_c0(Cpu *c) {
    if ((uint32_t)c->pc != 0x423b1a8u) { switch ((uint32_t)c->pc) { case 0x423b704u: goto L_423b704; case 0x423ba3cu: goto L_423ba3c; default: TAIL_CALL(rt_dispatch(c)); } }
L_423b1a8:;
    g_addi64(c, 0x1807ffu);
    g_stp64_d(c, 0x497f7cu);
    g_stp64_d(c, 0x4d7f3au);
    g_stp64_d(c, 0x517ef8u);
    g_stp64_d(c, 0x557eb6u);
    g_stp64_d(c, 0x597e74u);
    g_stp64_d(c, 0x5d7fddu);
    g_addi64(c, 0x1703fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x1au);
    g_addsub_rs(c, 0x1d75fu);
    if (COND_EQ(c)) { c->pc = 0x423cf70u; TAIL_CALL(f_423b1a8_c3(c)); }
    g_ld32_u(c, 0x6a7bu);
    g_ld8_u(c, 0x1b67cu);
    c->x[8] = (uint32_t)((uint32_t)c->x[27] + 0x1u);
    g_addsub_is(c, 0x491fu);
    g_st32_u(c, 0x6a68u);
    if (COND_CC(c)) { goto L_423b1fc; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1b668u);
L_423b1fc:;
    g_ld8_u(c, 0x348u);
    g_addsub_is(c, 0xa891fu);
    if (COND_EQ(c)) { goto L_423b210; }
    g_addsub_is(c, 0x8e91fu);
    if (COND_NE(c)) { goto L_423b2b4; }
L_423b210:;
    c->x[9] = (uint64_t)(c->x[21] - c->x[26]);
    g_addsub_is(c, 0x6d3fu);
    if (COND_LT(c)) { goto L_423b2ac; }
    g_addsub_is(c, 0x8e91fu);
    if (COND_EQ(c)) { goto L_423b304; }
    g_addsub_is(c, 0xa891fu);
    if (COND_NE(c)) { goto L_423b364; }
    g_mov64(c, 0x354u);
    g_ldst_s(c, 0x1d288u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x43u);
    g_addsub_is(c, 0x4093fu);
    if (COND_HI(c)) { goto L_423b4bc; }
    c->x[10] = 0x45c2804ull;
    g_ldst_x(c, 0x5d2549u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    { uint64_t jt_ = c->x[9]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x423b254u: goto L_423b254; case 0x423b40cu: goto L_423b40c; case 0x423b454u: goto L_423b454; case 0x423b4bcu: goto L_423b4bc; case 0x423b50cu: goto L_423b50c; case 0x423b554u: goto L_423b554; case 0x423b59cu: goto L_423b59c; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_423b254:;
    g_addi64(c, 0x2356u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x423b268ull; f_423d0c8(c);
    g_addsub_rs(c, 0x1d81fu);
    if (COND_EQ(c)) { goto L_423b5e4; }
    g_addsub_rs(c, 0x1d41fu);
    if (COND_EQ(c)) { goto L_423b5e4; }
    g_mov64(c, 0x8u);
    g_ldst_s(c, 0x15109u);
    g_addsub_is(c, 0xdc93fu);
    g_csel(c, 0x80108u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_423b754; }
    g_ld8_u(c, 0x109u);
    g_addsub_is(c, 0x6093fu);
    if (COND_NE(c)) { goto L_423b75c; }
    g_addi64(c, 0x1108u);
L_423b2a0:;
    g_addsub_rs(c, 0x1811fu);
    if (COND_NE(c)) (void)subs64(c, c->x[8], c->x[21]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_423b78c; }
L_423b2ac:;
    g_mov64(c, 0x355u);
    c->pc = 0x423cf68u; TAIL_CALL(f_423b1a8_c3(c));
L_423b2b4:;
    g_st8_u(c, 0x263ffu);
    g_addi64(c, 0x983e3u);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x423b2ccull; f_4247a18(c);
    g_addsub_rs(c, 0x1e81fu);
    if (COND_EQ(c)) { goto L_423b2fc; }
    g_addsub_rs(c, 0x1d41fu);
    if (COND_EQ(c)) { goto L_423b36c; }
    g_ld8_u(c, 0x8u);
    g_addsub_is(c, 0x5c91fu);
    if (COND_EQ(c)) { goto L_423b2f0; }
    g_addsub_is(c, 0x8a91fu);
    if (COND_NE(c)) { goto L_423b378; }
L_423b2f0:;
    g_mov64(c, 0x18u);
    g_mov64(c, 0x31au);
    c->pc = 0x423cf68u; TAIL_CALL(f_423b1a8_c3(c));
L_423b2fc:;
    g_mov64(c, 0x358u);
    c->pc = 0x423cf68u; TAIL_CALL(f_423b1a8_c3(c));
L_423b304:;
    g_ld8_u(c, 0x748u);
    g_addsub_is(c, 0xa491fu);
    if (COND_EQ(c)) { goto L_423b3b0; }
    g_addsub_is(c, 0xac91fu);
    if (COND_NE(c)) { goto L_423b3fc; }
    g_addi64(c, 0x2356u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x423b330ull; f_4247a18(c);
    g_mov64(c, 0x15u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_EQ(c)) { goto L_423b404; }
    g_ldp64_d(c, 0x14d09u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { c->pc = 0x423cf68u; TAIL_CALL(f_423b1a8_c3(c)); }
    g_addi64(c, 0x30500u);
    c->x[2] = 0x45c386eull;
    c->x[3] = (uint32_t)(0x13u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x423b360ull; f_424a798(c);
    c->pc = 0x423cf64u; TAIL_CALL(f_423b1a8_c3(c));
L_423b364:;
    g_mov64(c, 0x355u);
    c->pc = 0x423cf68u; TAIL_CALL(f_423b1a8_c3(c));
L_423b36c:;
    g_mov64(c, 0x2b8u);
    g_mov64(c, 0x31au);
    c->pc = 0x423cf68u; TAIL_CALL(f_423b1a8_c3(c));
L_423b378:;
    g_st64_u(c, 0x1fe0u);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ldp64_d(c, 0x14d09u);
    g_ldp32_d(c, 0x314e8bu);
    g_ld8_u(c, 0x1b66au);
    g_st8_u(c, 0x1b67fu);
    g_addsub_rs(c, 0x1a13fu);
    v_st_s(c, 0xc813a0u);
    g_ldst_s(c, 0x1a00fbfu);
    if (COND_EQ(c)) { c->pc = 0x423bc40u; TAIL_CALL(f_423b1a8_c1(c)); }
    g_ldst_s(c, 0x1d01109u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_423b5ec; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_423b5f0;
L_423b3b0:;
    g_addi64(c, 0x2356u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x423b3c8ull; f_4247a18(c);
    g_mov64(c, 0x15u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_EQ(c)) { goto L_423b404; }
    g_ldp64_d(c, 0x14d09u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { c->pc = 0x423cf68u; TAIL_CALL(f_423b1a8_c3(c)); }
    g_addi64(c, 0x30500u);
    c->x[2] = 0x45c3882ull;
    c->x[3] = (uint32_t)(0u | 0x18u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x423b3f8ull; f_424a798(c);
    c->pc = 0x423cf64u; TAIL_CALL(f_423b1a8_c3(c));
L_423b3fc:;
    g_mov64(c, 0x355u);
    c->pc = 0x423cf68u; TAIL_CALL(f_423b1a8_c3(c));
L_423b404:;
    g_mov64(c, 0x355u);
    c->pc = 0x423cf68u; TAIL_CALL(f_423b1a8_c3(c));
L_423b40c:;
    g_addi64(c, 0x2356u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x423b420ull; f_423d0c8(c);
    g_mov64(c, 0x15u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_EQ(c)) { goto L_423b5e4; }
    g_ldp64_d(c, 0x14d09u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { c->pc = 0x423cf68u; TAIL_CALL(f_423b1a8_c3(c)); }
    g_addi64(c, 0x30500u);
    c->x[2] = 0x45c3811ull;
    c->x[3] = (uint32_t)(0x12u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x423b450ull; f_424a798(c);
    c->pc = 0x423cf64u; TAIL_CALL(f_423b1a8_c3(c));
L_423b454:;
    g_addi64(c, 0x2349u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_EQ(c)) { goto L_423b5e4; }
    g_ld8_u(c, 0x128u);
    g_addsub_is(c, 0xec91fu);
    if (COND_EQ(c)) { goto L_423b688; }
    g_addsub_is(c, 0xd091fu);
    if (COND_NE(c)) { goto L_423b6c8; }
    g_addi64(c, 0x3348u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_423b938; }
    g_ld8_u(c, 0xf4au);
    g_addi64(c, 0x434bu);
    g_addsub_is(c, 0xdc95fu);
    g_csel(c, 0x8216au);
    g_addsub_rs(c, 0x1d55fu);
    if (COND_EQ(c)) { goto L_423b938; }
    g_ld8_u(c, 0x14bu);
    g_addsub_is(c, 0x6097fu);
    if (COND_NE(c)) { goto L_423b9ac; }
    g_addi64(c, 0x114au);
L_423b4a8:;
    g_addsub_rs(c, 0x1a15fu);
    if (COND_NE(c)) (void)subs64(c, c->x[10], c->x[21]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { c->pc = 0x423c88cu; TAIL_CALL(f_423b1a8_c2(c)); }
    g_mov64(c, 0x355u);
    c->pc = 0x423cf68u; TAIL_CALL(f_423b1a8_c3(c));
L_423b4bc:;
    g_addsub_rs(c, 0x1d69fu);
    if (COND_EQ(c)) { c->pc = 0x423ca2cu; TAIL_CALL(f_423b1a8_c2(c)); }
    g_addsub_is(c, 0xec91fu);
    if (COND_EQ(c)) { goto L_423b6d0; }
    g_addsub_is(c, 0xd091fu);
    if (COND_NE(c)) { c->pc = 0x423ca2cu; TAIL_CALL(f_423b1a8_c2(c)); }
    g_addi64(c, 0x2348u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { c->pc = 0x423ca2cu; TAIL_CALL(f_423b1a8_c2(c)); }
    g_ld8_u(c, 0xb49u);
    g_addi64(c, 0x334au);
    g_addsub_is(c, 0xdc93fu);
    g_csel(c, 0x82149u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_EQ(c)) { c->pc = 0x423ca2cu; TAIL_CALL(f_423b1a8_c2(c)); }
    g_ld8_u(c, 0x12au);
    g_addsub_is(c, 0x6095fu);
    if (COND_NE(c)) { goto L_423ba14; }
    g_addi64(c, 0x1129u);
    goto L_423ba40;
L_423b50c:;
    g_addi64(c, 0x2356u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x423b520ull; f_423d0c8(c);
    g_mov64(c, 0x15u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_EQ(c)) { goto L_423b5e4; }
    g_ldp64_d(c, 0x14d09u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { c->pc = 0x423cf68u; TAIL_CALL(f_423b1a8_c3(c)); }
    g_addi64(c, 0x30500u);
    c->x[2] = 0x45c3803ull;
    c->x[3] = (uint32_t)(0xdu);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x423b550ull; f_424a798(c);
    c->pc = 0x423cf64u; TAIL_CALL(f_423b1a8_c3(c));
L_423b554:;
    g_addi64(c, 0x2356u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x423b568ull; f_423d0c8(c);
    g_mov64(c, 0x15u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_EQ(c)) { goto L_423b5e4; }
    g_ldp64_d(c, 0x14d09u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { c->pc = 0x423cf68u; TAIL_CALL(f_423b1a8_c3(c)); }
    g_addi64(c, 0x30500u);
    c->x[2] = 0x45c37faull;
    c->x[3] = (uint32_t)(0u | 0x8u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x423b598ull; f_424a798(c);
    c->pc = 0x423cf64u; TAIL_CALL(f_423b1a8_c3(c));
L_423b59c:;
    g_addi64(c, 0x2356u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x423b5b0ull; f_423d0c8(c);
    g_mov64(c, 0x15u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_EQ(c)) { goto L_423b5e4; }
    g_ldp64_d(c, 0x14d09u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { c->pc = 0x423cf68u; TAIL_CALL(f_423b1a8_c3(c)); }
    g_addi64(c, 0x30500u);
    c->x[2] = 0x45c384cull;
    c->x[3] = (uint32_t)(0xbu);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x423b5e0ull; f_424a798(c);
    c->pc = 0x423cf64u; TAIL_CALL(f_423b1a8_c3(c));
L_423b5e4:;
    g_mov64(c, 0x355u);
    c->pc = 0x423cf68u; TAIL_CALL(f_423b1a8_c3(c));
L_423b5ec:;
    g_ldst_s(c, 0x1d81d09u);
L_423b5f0:;
    if (c->x[9] == 0) { c->pc = 0x423bc40u; TAIL_CALL(f_423b1a8_c1(c)); }
    g_ld8_u(c, 0x1b269u);
    g_stp32_d(c, 0x197d4bu);
    if ((uint32_t)c->x[9] != 0) { c->pc = 0x423bc54u; TAIL_CALL(f_423b1a8_c1(c)); }
    g_ld8_u(c, 0x263e9u);
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x423bc54u; TAIL_CALL(f_423b1a8_c1(c)); }
    g_ld64_u(c, 0x1ff6u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x423b61cull; f_423d0c8(c);
    g_mov64(c, 0x17u);
    g_addsub_rs(c, 0x1daffu);
    if (COND_EQ(c)) { c->pc = 0x423c404u; TAIL_CALL(f_423b1a8_c2(c)); }
    g_ldp64_d(c, 0x14d09u);
    c->x[10] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[9] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    g_addsub_is(c, 0x4d3fu);
    if (COND_CC(c)) { c->pc = 0x423c404u; TAIL_CALL(f_423b1a8_c2(c)); }
    g_st32_u(c, 0x2ff4u);
    g_ldst_s(c, 0x1e01d09u);
    g_ldst_s(c, 0x1700fa9u);
    v_ld_s(c, 0xe81100u);
    v_st_s(c, 0xb013a0u);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ldst_s(c, 0x1d00d1fu);
    v_st_s(c, 0xec1100u);
    g_ld64_u(c, 0x668u);
    g_ldst_s(c, 0x19013a9u);
    g_addi64(c, 0x18514u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_423b940; }
    g_addi64(c, 0x707a8u);
    g_ldst_s(c, 0x19007bfu);
    g_addi64(c, 0x8119u);
    c->pc = 0x423bb60u; TAIL_CALL(f_423b1a8_c1(c));
L_423b688:;
    g_addi64(c, 0x3348u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_423b938; }
    g_ld8_u(c, 0xf4au);
    g_addi64(c, 0x434bu);
    g_addsub_is(c, 0xdc95fu);
    g_csel(c, 0x8216au);
    g_addsub_rs(c, 0x1d55fu);
    if (COND_EQ(c)) { goto L_423b938; }
    g_ld8_u(c, 0x14bu);
    g_addsub_is(c, 0x6097fu);
    if (COND_NE(c)) { goto L_423b9dc; }
    g_addi64(c, 0x114au);
L_423b6bc:;
    g_addsub_rs(c, 0x1a15fu);
    if (COND_NE(c)) (void)subs64(c, c->x[10], c->x[21]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { c->pc = 0x423bae8u; TAIL_CALL(f_423b1a8_c1(c)); }
L_423b6c8:;
    g_mov64(c, 0x355u);
    c->pc = 0x423cf68u; TAIL_CALL(f_423b1a8_c3(c));
L_423b6d0:;
    g_addi64(c, 0x2348u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { c->pc = 0x423ca2cu; TAIL_CALL(f_423b1a8_c2(c)); }
    g_ld8_u(c, 0xb49u);
    g_addi64(c, 0x334au);
    g_addsub_is(c, 0xdc93fu);
    g_csel(c, 0x82149u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_EQ(c)) { c->pc = 0x423ca2cu; TAIL_CALL(f_423b1a8_c2(c)); }
    g_ld8_u(c, 0x12au);
    g_addsub_is(c, 0x6095fu);
    if (COND_NE(c)) { c->pc = 0x423bab0u; TAIL_CALL(f_423b1a8_c1(c)); }
    g_addi64(c, 0x1129u);
L_423b704:;
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[21]); else c->nzcv = 0x40000000ull;
    if (COND_EQ(c)) { c->pc = 0x423ca2cu; TAIL_CALL(f_423b1a8_c2(c)); }
    g_ld8_u(c, 0x128u);
    g_addsub_is(c, 0xbe91fu);
    if (COND_NE(c)) { c->pc = 0x423ca2cu; TAIL_CALL(f_423b1a8_c2(c)); }
    g_addi64(c, 0x1128u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { c->pc = 0x423ca2cu; TAIL_CALL(f_423b1a8_c2(c)); }
    g_ld8_u(c, 0x52au);
    g_addi64(c, 0x2129u);
    g_addsub_is(c, 0xdc95fu);
    g_csel(c, 0x82129u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_EQ(c)) { c->pc = 0x423ca2cu; TAIL_CALL(f_423b1a8_c2(c)); }
    g_ld8_u(c, 0x12au);
    g_addsub_is(c, 0x6095fu);
    if (COND_NE(c)) { c->pc = 0x423ca00u; TAIL_CALL(f_423b1a8_c2(c)); }
    g_addi64(c, 0x1129u);
    goto L_423ba40;
L_423b754:;
    g_mov64(c, 0x355u);
    c->pc = 0x423cf68u; TAIL_CALL(f_423b1a8_c3(c));
L_423b75c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x31u);
    g_addsub_is(c, 0x1093fu);
    if (COND_HI(c)) { goto L_423b938; }
    g_addi64(c, 0x1108u);
L_423b76c:;
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_EQ(c)) { c->pc = 0x423bae0u; TAIL_CALL(f_423b1a8_c1(c)); }
    g_ldst_s(c, 0x15109u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x30u);
    g_addsub_is(c, 0x1493fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_423b76c; }
    g_addi64(c, 0x1508u);
    __asm__ volatile("" ::: "memory"); goto L_423b2a0;
L_423b78c:;
    g_ld8_u(c, 0x109u);
    g_addsub_is(c, 0xbe93fu);
    if (COND_NE(c)) { goto L_423b938; }
    g_addi64(c, 0x1116u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x423b7acull; f_423d0c8(c);
    g_mov64(c, 0x15u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_EQ(c)) { goto L_423ba0c; }
    g_ldp64_d(c, 0x14d09u);
    c->x[10] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[9] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    g_addsub_is(c, 0x4d3fu);
    if (COND_CC(c)) { c->pc = 0x423cf68u; TAIL_CALL(f_423b1a8_c3(c)); }
    g_addi64(c, 0x30501u);
    g_addi64(c, 0x707a0u);
    c->x[30] = 0x423b7e4ull; f_424a694(c);
    g_st64_u(c, 0xffau);
    g_ld64_u(c, 0x677u);
    g_addi64(c, 0x306fau);
    g_mov64(c, 0x2f4u);
L_423b7f4:;
    g_addi64(c, 0x30696u);
    g_st64_u(c, 0x676u);
    g_ldst_s(c, 0x1e81288u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_423b80c; }
    g_ldst_s(c, 0x1f81e80u);
    c->x[30] = 0x423b80cull; f_42cc1bc(c);
L_423b80c:;
    g_ld8_u(c, 0x2c8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_423b81c; }
    g_ldst_s(c, 0x1e01e80u);
    c->x[30] = 0x423b81cull; f_42cc1bc(c);
L_423b81c:;
    g_ld64_u(c, 0x674u);
    g_addsub_rs(c, 0x1ea9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_423b7f4; }
    g_ld64_u(c, 0x268u);
    g_addsub_rs(c, 0x1e91fu);
    if (COND_EQ(c)) { c->pc = 0x423c8d8u; TAIL_CALL(f_423b1a8_c2(c)); }
    c->x[2] = (uint64_t)(0x45c3000ull);
    g_st64_u(c, 0x4bf7u);
    g_addi64(c, 0x83f042u);
    g_stp32_d(c, 0x137f7cu);
    g_addi64(c, 0x707a0u);
    c->x[3] = (uint32_t)(0u | 0x18u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x423b854ull; f_424a798(c);
    v_ld_u(c, 0x1000u);
    v_modimm(c, 0, 1, 1, 0x0ull);
    c->x[20] = (uint32_t)(0x16u);
    v_st_u(c, 0x173e0u);
    g_ld64_u(c, 0x808u);
    g_st64_u(c, 0x63e8u);
    v_st_u(c, 0x1001u);
    g_st64_u(c, 0x81fu);
    g_ld8_u(c, 0x2c3f7u);
    if (((c->x[23] >> 0) & 1) == 0) { goto L_423b888; }
    g_ld64_u(c, 0x5bf7u);
    c->x[8] = (uint64_t)(c->x[23] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1514u);
L_423b888:;
    g_ld64_u(c, 0x5fe8u);
    c->x[27] = (uint32_t)(0x2d6e0000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[23] & 0xfeu);
    (void)(logic32(c, (uint32_t)c->x[23] & 0x1u));
    c->x[27] = (uint32_t)(((uint32_t)c->x[27] & 0xffff0000u) | 0x692du);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82136u);
    c->x[8] = (uint64_t)(c->x[20] - c->x[22]);
    g_addsub_is(c, 0x8d1fu);
    if (COND_CS(c)) { c->pc = 0x423c8f0u; TAIL_CALL(f_423b1a8_c2(c)); }
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint64_t)(0xffffffffffffffeeull);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[8] = (uint64_t)(c->x[8] + c->x[22]);
    c->x[9] = (uint64_t)(c->x[9] - c->x[20]);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_423b8ec; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x49fu);
    c->x[30] = 0x423b8ecull; f_42c84dc(c);
L_423b8ec:;
    g_ld64_u(c, 0x63e8u);
    g_addi64(c, 0xb03e9u);
    (void)(logic32(c, (uint32_t)c->x[23] & 0x1u));
    c->x[9] = (uint64_t)(c->x[9] | 0x1ull);
    g_csel(c, 0x82137u);
    c->x[8] = (uint64_t)(0x7fffffffffffffffull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xffe7ull);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_CS(c)) { c->pc = 0x423ca58u; TAIL_CALL(f_423b1a8_c2(c)); }
    g_addi64(c, 0x42c8u);
    c->x[9] = (uint64_t)(ROR64(c->x[20], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a128u);
    c->x[24] = (uint32_t)(0x17u);
    g_addsub_is(c, 0x2ed1fu);
    if (COND_CC(c)) { c->pc = 0x423ca5cu; TAIL_CALL(f_423b1a8_c2(c)); }
    g_addi64(c, 0x10108u);
    c->x[24] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->pc = 0x423ca5cu; TAIL_CALL(f_423b1a8_c2(c));
L_423b938:;
    g_mov64(c, 0x355u);
    c->pc = 0x423cf68u; TAIL_CALL(f_423b1a8_c3(c));
L_423b940:;
    g_ldst_s(c, 0x1a01fb6u);
    g_addi64(c, 0x707a9u);
    g_mov64(c, 0x358u);
    g_addi64(c, 0x8139u);
    g_st8_u(c, 0x2dfu);
    g_ldst_s(c, 0x1901fa8u);
    g_ldst_s(c, 0x1980fbfu);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_423b990; }
    c->x[26] = (uint64_t)(ROR64(c->x[8], 1) & 0x7full);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0x5c93fu);
    if (COND_CS(c)) { c->pc = 0x423bb04u; TAIL_CALL(f_423b1a8_c1(c)); }
    g_addi64(c, 0x707a8u);
    c->x[0] = (uint64_t)(c->x[8] | 0x1ull);
    g_addi64(c, 0x1342u);
    g_mov64(c, 0x2c1u);
    hle_memcpy(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x423b98cull; f_42cc1bc(c);
    goto L_423b9a0;
L_423b990:;
    g_mov64(c, 0x2c0u);
    g_ldst_s(c, 0x19103bfu);
    c->x[30] = 0x423b99cull; f_42cc1bc(c);
    c->x[26] = (uint64_t)(0ull | 0ull);
L_423b9a0:;
    c->x[8] = (uint64_t)(ROR64(c->x[26], 63) & 0xfffffffffffffffeull);
    g_ldst_s(c, 0x19003a8u);
    c->pc = 0x423bb5cu; TAIL_CALL(f_423b1a8_c1(c));
L_423b9ac:;
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x31u);
    g_addsub_is(c, 0x1097fu);
    if (COND_HI(c)) { goto L_423ba0c; }
    g_addi64(c, 0x114au);
L_423b9bc:;
    g_addsub_rs(c, 0x1aabfu);
    if (COND_EQ(c)) { c->pc = 0x423c8c8u; TAIL_CALL(f_423b1a8_c2(c)); }
    g_ldst_s(c, 0x1514bu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x30u);
    g_addsub_is(c, 0x1497fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_423b9bc; }
    g_addi64(c, 0x154au);
    __asm__ volatile("" ::: "memory"); goto L_423b4a8;
L_423b9dc:;
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x31u);
    g_addsub_is(c, 0x1097fu);
    if (COND_HI(c)) { goto L_423ba0c; }
    g_addi64(c, 0x114au);
L_423b9ec:;
    g_addsub_rs(c, 0x1aabfu);
    if (COND_EQ(c)) { c->pc = 0x423c8c8u; TAIL_CALL(f_423b1a8_c2(c)); }
    g_ldst_s(c, 0x1514bu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x30u);
    g_addsub_is(c, 0x1497fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_423b9ec; }
    g_addi64(c, 0x154au);
    __asm__ volatile("" ::: "memory"); goto L_423b6bc;
L_423ba0c:;
    g_mov64(c, 0x355u);
    c->pc = 0x423cf68u; TAIL_CALL(f_423b1a8_c3(c));
L_423ba14:;
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x31u);
    g_addsub_is(c, 0x1095fu);
    if (COND_HI(c)) { c->pc = 0x423ca2cu; TAIL_CALL(f_423b1a8_c2(c)); }
    g_addi64(c, 0x1129u);
L_423ba24:;
    g_addsub_rs(c, 0x1a6bfu);
    if (COND_EQ(c)) { c->pc = 0x423ca2cu; TAIL_CALL(f_423b1a8_c2(c)); }
    g_ldst_s(c, 0x1512au);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x30u);
    g_addsub_is(c, 0x1495fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_423ba24; }
L_423ba3c:;
    g_addi64(c, 0x1529u);
L_423ba40:;
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[21]); else c->nzcv = 0x40000000ull;
    if (COND_EQ(c)) { c->pc = 0x423ca2cu; TAIL_CALL(f_423b1a8_c2(c)); }
    g_ldst_s(c, 0x15128u);
    g_addsub_is(c, 0xbe91fu);
    g_csel(c, 0x85136u);
    g_addsub_rs(c, 0x1d2dfu);
    if (COND_EQ(c)) { c->pc = 0x423ca2cu; TAIL_CALL(f_423b1a8_c2(c)); }
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x423ba70ull; f_423b1a8(c);
    g_mov64(c, 0x15u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_EQ(c)) { c->pc = 0x423c8d0u; TAIL_CALL(f_423b1a8_c2(c)); }
    g_ldp64_d(c, 0x14d09u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { c->pc = 0x423c9dcu; TAIL_CALL(f_423b1a8_c2(c)); }
    g_ld8_u(c, 0x289u);
    g_addi64(c, 0x30500u);
    g_addsub_is(c, 0xec93fu);
    if (COND_NE(c)) { c->pc = 0x423c9e4u; TAIL_CALL(f_423b1a8_c2(c)); }
    c->x[2] = 0x45c385cull;
    c->x[3] = (uint32_t)(0x11u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x423baacull; f_424a798(c);
    c->pc = 0x423c9f8u; TAIL_CALL(f_423b1a8_c2(c));
}
static __attribute__((noinline, unused)) void f_423b1a8_c1(Cpu *c) {
    if ((uint32_t)c->pc != 0x423bab0u) { switch ((uint32_t)c->pc) { case 0x423bae0u: goto L_423bae0; case 0x423bae8u: goto L_423bae8; case 0x423bb04u: goto L_423bb04; case 0x423bb5cu: goto L_423bb5c; case 0x423bb60u: goto L_423bb60; case 0x423bc40u: goto L_423bc40; case 0x423bc54u: goto L_423bc54; default: TAIL_CALL(rt_dispatch(c)); } }
L_423bab0:;
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x31u);
    g_addsub_is(c, 0x1095fu);
    if (COND_HI(c)) { c->pc = 0x423ca2cu; TAIL_CALL(f_423b1a8_c2(c)); }
    g_addi64(c, 0x1129u);
L_423bac0:;
    g_addsub_rs(c, 0x1a6bfu);
    if (COND_EQ(c)) { c->pc = 0x423ca2cu; TAIL_CALL(f_423b1a8_c2(c)); }
    g_ldst_s(c, 0x1512au);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x30u);
    g_addsub_is(c, 0x1495fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_423bac0; }
    g_addi64(c, 0x1529u);
    c->pc = 0x423b704u; TAIL_CALL(f_423b1a8_c0(c));
L_423bae0:;
    g_mov64(c, 0x355u);
    c->pc = 0x423cf68u; TAIL_CALL(f_423b1a8_c3(c));
L_423bae8:;
    g_ld8_u(c, 0x148u);
    g_addsub_is(c, 0xbe91fu);
    g_addi64(c, 0x1148u);
    if (COND_EQ(c)) (void)subs64(c, c->x[8], c->x[21]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { c->pc = 0x423c850u; TAIL_CALL(f_423b1a8_c2(c)); }
    g_mov64(c, 0x355u);
    c->pc = 0x423cf68u; TAIL_CALL(f_423b1a8_c3(c));
L_423bb04:;
    c->x[9] = (uint32_t)((uint32_t)c->x[26] + 0x10u);
    g_stp32_d(c, 0x137f7cu);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    c->x[22] = (uint64_t)(c->x[9] & 0xf0ull);
    g_addi64(c, 0x151bu);
    g_addi64(c, 0x16dcu);
    g_addsub_rs(c, 0x1ef9fu);
    if (COND_EQ(c)) { goto L_423bb58; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x423bb2cull; f_42c052c(c);
    g_addsub_rs(c, 0x1ef9fu);
    if (COND_HI(c)) { goto L_423bb38; }
    if (c->x[0] == 0) { goto L_423bb58; }
L_423bb38:;
    g_addi64(c, 0x707a8u);
    c->x[1] = (uint64_t)(c->x[8] | 0x1ull);
    g_addi64(c, 0x1342u);
    g_mov64(c, 0x1bu);
    hle_memcpy(c);
    c->x[8] = (uint64_t)(c->x[22] | 0x1ull);
    g_ldst_s(c, 0x1a00fbbu);
    g_stp64_d(c, 0xe57748u);
L_423bb58:;
    g_ldp32_d(c, 0x137f7cu);
L_423bb5c:;
    g_mov64(c, 0x31au);
L_423bb60:;
    g_ld64_u(c, 0xa88u);
    g_ldst_s(c, 0x1a00fa8u);
    v_ld_u(c, 0x1280u);
    v_st_s(c, 0xc813a0u);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_st64_u(c, 0xa9fu);
    v_st_u(c, 0x1280u);
    g_ldst_s(c, 0x19013a8u);
    g_ld64_u(c, 0x329u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82548u);
    if (c->x[8] != 0) { goto L_423bba0; }
    g_addi64(c, 0xa07a0u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x423bba0ull; f_426637c(c);
L_423bba0:;
    g_ld64_u(c, 0x674u);
    g_addi64(c, 0x30696u);
    g_mov64(c, 0x298u);
L_423bbac:;
    g_addi64(c, 0x30719u);
    g_st64_u(c, 0x679u);
    g_ldst_s(c, 0x1e81308u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_423bbc4; }
    g_ldst_s(c, 0x1f81f00u);
    c->x[30] = 0x423bbc4ull; f_42cc1bc(c);
L_423bbc4:;
    g_ld8_u(c, 0x328u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_423bbd4; }
    g_ldst_s(c, 0x1e01f00u);
    c->x[30] = 0x423bbd4ull; f_42cc1bc(c);
L_423bbd4:;
    g_ld64_u(c, 0x678u);
    g_addsub_rs(c, 0x1db1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_423bbac; }
    g_ld64_u(c, 0x268u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_EQ(c)) { goto L_423bc24; }
    g_ldst_s(c, 0x16013a8u);
    g_addi64(c, 0x60680u);
    g_ldp64_d(c, 0xdb752bu);
    g_addi64(c, 0xa07aau);
    c->x[10] = (uint64_t)(c->x[10] | 0x1ull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82542u);
    g_csel(c, 0x82d03u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x423bc18ull; f_424a798(c);
    c->x[20] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x1ff7u);
    goto L_423bc28;
L_423bc24:;
    c->x[20] = (uint32_t)(0u | 0x1u);
L_423bc28:;
    g_ldst_s(c, 0x16013a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_423bc38; }
    g_ldst_s(c, 0x1701fa0u);
    c->x[30] = 0x423bc38ull; f_42cc1bc(c);
L_423bc38:;
    g_ld32_u(c, 0x37eau);
    if ((uint32_t)c->x[20] == 0) { goto L_423bc4c; }
L_423bc40:;
    c->x[20] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x358u);
    c->pc = 0x423c7ccu; TAIL_CALL(f_423b1a8_c2(c));
L_423bc4c:;
    g_ld64_u(c, 0x668u);
    g_ld32_u(c, 0x2ff4u);
L_423bc54:;
    g_addi64(c, 0x30500u);
    c->x[1] = (uint32_t)(0x28u);
    c->x[30] = 0x423bc60ull; f_426637c(c);
    g_ld64_u(c, 0x1feau);
    g_addsub_rs(c, 0x1d55fu);
    if (COND_EQ(c)) { goto L_423bc84; }
    g_ld8_u(c, 0x148u);
    g_addsub_is(c, 0xec91fu);
    if (COND_NE(c)) { goto L_423bc84; }
    g_ldp64_d(c, 0x14d28u);
    g_addi64(c, 0x1158u);
    c->pc = 0x423c3b8u; TAIL_CALL(f_423b1a8_c2(c));
L_423bc84:;
    g_addi64(c, 0xa07a8u);
    g_stp32_d(c, 0x157e9bu);
    c->x[8] = (uint64_t)(c->x[8] | 0x1ull);
    g_st32_u(c, 0x27fcu);
    g_addi64(c, 0xb03e9u);
    c->x[25] = (uint32_t)(0x16u);
    g_st64_u(c, 0x2fe8u);
    c->x[8] = (uint64_t)(c->x[9] | 0x1ull);
    g_st64_u(c, 0x2be8u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x17e8u);
L_423bcb0:;
    g_ldp64_d(c, 0x14d28u);
    g_ld64_u(c, 0x1ff8u);
    c->x[20] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[20] = (uint64_t)((c->x[20] & 0xffffffffffff0000ull) | 0xaaabull);
L_423bcc0:;
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[22] = (uint64_t)(0ull + c->x[8] * c->x[20]);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x423bcdcull; f_423d0c8(c);
    g_ldp64_d(c, 0x14d28u);
    c->x[10] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[10], 4) & 0xfffffffffffffffull));
    c->x[11] = (uint64_t)(0ull + c->x[10] * c->x[20]);
    g_addsub_rs(c, 0x1e01fu);
    if (COND_EQ(c)) { c->pc = 0x423c3b4u; TAIL_CALL(f_423b1a8_c2(c)); }
    g_addsub_rs(c, 0x1d97fu);
    g_mov64(c, 0x18u);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_423bcc0; }
    c->x[8] = (uint32_t)(0u | 0x30u);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_st64_u(c, 0xffau);
    c->x[26] = (uint32_t)(0u | 0u);
    c->x[9] = (uint64_t)(0ull + c->x[22] * c->x[8]);
    c->x[24] = (uint32_t)(0u | 0u);
    c->x[20] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x27f6u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x1fe0u);
    g_mov64(c, 0x2dcu);
    g_st32_u(c, 0x73ffu);
    g_mov64(c, 0x336u);
    g_st32_u(c, 0x7bffu);
    g_mov64(c, 0x139u);
    g_stp32_d(c, 0x477fffu);
    g_ldst_s(c, 0x1700fbfu);
    v_st_s(c, 0xb013a0u);
    g_st64_u(c, 0x37ebu);
    goto L_423bd58;
L_423bd50:;
    g_ldst_s(c, 0x1681fa8u);
    g_addi64(c, 0x30339u);
L_423bd58:;
    c->x[9] = (uint32_t)((uint32_t)c->x[20] & 0xfeu);
    g_st64_u(c, 0x43f9u);
    (void)(logic32(c, (uint32_t)c->x[20] & 0x1u));
    c->x[9] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82129u);
    if (c->x[9] == 0) { goto L_423bf04; }
    g_mov64(c, 0x2dbu);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_423bd9c; }
    g_ldst_s(c, 0x1601fbau);
    c->x[9] = (uint64_t)(c->x[26] & 0xfffffffffffffffeull);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_addi64(c, 0x153bu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_st32_u(c, 0x73eau);
    g_st32_u(c, 0x7beau);
    g_stp32_d(c, 0x477d4au);
L_423bd9c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[20] & 0xfeu);
    (void)(logic32(c, (uint32_t)c->x[20] & 0x1u));
    c->x[9] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82137u);
    c->x[8] = (uint64_t)(c->x[27] - c->x[23]);
    g_addsub_is(c, 0x4d1fu);
    if (COND_CS(c)) { goto L_423be3c; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[27]);
    c->x[9] = (uint64_t)(0xffffffffffffffeeull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[23]);
    c->x[9] = (uint64_t)(c->x[9] - c->x[27]);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_423bdf4; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    c->x[2] = (uint32_t)(0x49fu);
    g_addi64(c, 0x74f063u);
    c->x[30] = 0x423bdf4ull; f_42c84dc(c);
L_423bdf4:;
    g_ldst_s(c, 0x1701fa8u);
    (void)(logic32(c, (uint32_t)c->x[20] & 0x1u));
    g_ld64_u(c, 0x2fe9u);
    g_csel(c, 0x82138u);
    c->x[8] = (uint64_t)(0x7fffffffffffffffull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xffe7ull);
    g_addsub_rs(c, 0x1a37fu);
    if (COND_CS(c)) { goto L_423be8c; }
    g_addi64(c, 0x22e8u);
    c->x[9] = (uint64_t)(ROR64(c->x[27], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a128u);
    c->x[22] = (uint32_t)(0x17u);
    g_addsub_is(c, 0x2ed1fu);
    if (COND_CC(c)) { goto L_423be90; }
    g_addi64(c, 0x10108u);
    c->x[22] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    goto L_423be90;
L_423be3c:;
    g_ldst_s(c, 0x1701fa8u);
    (void)(logic32(c, (uint32_t)c->x[20] & 0x1u));
    g_ld64_u(c, 0x2fe9u);
    c->x[10] = (uint32_t)(0x202cu);
    g_csel(c, 0x82128u);
    g_addi64(c, 0x22e9u);
    g_ldst_x(c, 0x18dd0au);
    if (((c->x[20] >> 0) & 1) != 0) { goto L_423be80; }
    c->x[26] = (uint32_t)(ROR32((uint32_t)c->x[9], 31) & 0xfffffffeu);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_ldst_s(c, 0x16003bau);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_st32_u(c, 0x73eau);
    g_st32_u(c, 0x7beau);
    g_stp32_d(c, 0x477d4au);
    goto L_423be84;
L_423be80:;
    g_ldst_s(c, 0x1680fa9u);
L_423be84:;
    g_ldst_x(c, 0x18251fu);
    goto L_423bf04;
L_423be8c:;
    c->x[22] = (uint64_t)(0ull | 0xffffffffffffffefull);
L_423be90:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x423be98ull; f_42c052c(c);
    g_mov64(c, 0x19u);
    if (c->x[23] == 0) { goto L_423beb0; }
    g_mov64(c, 0x320u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2e2u);
    hle_memcpy(c);
L_423beb0:;
    c->x[8] = (uint32_t)(0x202cu);
    g_addsub_is(c, 0x2cf7fu);
    g_ldst_x(c, 0x18df28u);
    if (COND_EQ(c)) { goto L_423bec8; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x423bec8ull; f_42cc1bc(c);
L_423bec8:;
    g_addi64(c, 0x22e8u);
    g_ldst_s(c, 0x1700fb9u);
    c->x[26] = (uint64_t)(c->x[22] | 0x1ull);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_ldst_x(c, 0x18233fu);
    c->x[25] = (uint32_t)(0x16u);
    g_mov64(c, 0x336u);
    g_ld64_u(c, 0x43f9u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_st32_u(c, 0x73e9u);
    g_st32_u(c, 0x7be9u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_st32_u(c, 0x93e9u);
    g_st32_u(c, 0x8fe9u);
    g_stp64_d(c, 0xd9751au);
L_423bf04:;
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[25]);
    g_addi64(c, 0xb03e0u);
    c->x[30] = 0x423bf14ull; f_424a694(c);
    g_ld8_u(c, 0x2c3e8u);
    g_ldp64_d(c, 0x2f7d69u);
    g_ld64_u(c, 0x2beau);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[12] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    g_st64_u(c, 0x33ebu);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82d41u);
    g_csel(c, 0x8251bu);
    g_mov64(c, 0x2d7u);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_423bf64; }
    g_ldst_s(c, 0x1601fbau);
    c->x[8] = (uint64_t)(c->x[26] & 0xfffffffffffffffeull);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_addi64(c, 0x1517u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_st32_u(c, 0x73e9u);
    g_st32_u(c, 0x7be9u);
    g_stp32_d(c, 0x477d29u);
L_423bf64:;
    g_ldst_s(c, 0x1681fa8u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[9] = (uint32_t)((uint32_t)c->x[20] & 0xfeu);
    (void)(logic32(c, (uint32_t)c->x[20] & 0x1u));
    c->x[9] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82138u);
    c->x[8] = (uint64_t)(c->x[23] - c->x[24]);
    g_addsub_rs(c, 0x1ed1fu);
    if (COND_CS(c)) { goto L_423c01c; }
    c->x[8] = (uint64_t)(c->x[27] - c->x[23]);
    g_st32_u(c, 0x47ecu);
    c->x[9] = (uint64_t)(0xffffffffffffffeeull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[24]);
    c->x[9] = (uint64_t)(c->x[9] - c->x[23]);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_423bfcc; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    g_mov64(c, 0x34u);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    c->x[2] = (uint32_t)(0x49fu);
    g_addi64(c, 0x74f063u);
    c->x[30] = 0x423bfc8ull; f_42c84dc(c);
    g_mov64(c, 0x281u);
L_423bfcc:;
    g_ld32_u(c, 0x93e9u);
    g_ldst_s(c, 0x1701fa8u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_ld64_u(c, 0x2fe9u);
    g_mov64(c, 0x34u);
    g_csel(c, 0x82139u);
    c->x[8] = (uint64_t)(0x7fffffffffffffffull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xffe7ull);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_CS(c)) { goto L_423c070; }
    c->x[8] = (uint64_t)(c->x[24] + c->x[27]);
    c->x[9] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a128u);
    c->x[26] = (uint32_t)(0x17u);
    g_addsub_is(c, 0x2ed1fu);
    if (COND_CC(c)) { goto L_423c074; }
    g_addi64(c, 0x10108u);
    c->x[26] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    goto L_423c074;
L_423c01c:;
    if (c->x[27] == 0) { goto L_423c100; }
    g_ldst_s(c, 0x1701fa8u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[12]);
    g_ld64_u(c, 0x2fe9u);
    (void)(logic32(c, (uint32_t)c->x[20] & 0x1u));
    g_mov64(c, 0x362u);
    g_csel(c, 0x82136u);
    c->x[0] = (uint64_t)(c->x[22] + c->x[24]);
    hle_memcpy(c);
    g_ld32_u(c, 0x8ff4u);
    c->x[8] = (uint64_t)(c->x[24] + c->x[27]);
    if (((c->x[20] >> 0) & 1) != 0) { goto L_423c110; }
    c->x[26] = (uint32_t)(ROR32((uint32_t)c->x[8], 31) & 0xfffffffeu);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_ldst_s(c, 0x16003bau);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_st32_u(c, 0x73e9u);
    g_st32_u(c, 0x7be9u);
    g_st32_u(c, 0x93e9u);
    goto L_423c118;
L_423c070:;
    c->x[26] = (uint64_t)(0ull | 0xffffffffffffffefull);
L_423c074:;
    g_mov64(c, 0x340u);
    c->x[30] = 0x423c07cull; f_42c052c(c);
    g_mov64(c, 0x16u);
    if (c->x[24] == 0) { goto L_423c094; }
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x321u);
    g_mov64(c, 0x302u);
    hle_memcpy(c);
L_423c094:;
    if (c->x[27] == 0) { goto L_423c0a8; }
    c->x[0] = (uint64_t)(c->x[22] + c->x[24]);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x362u);
    hle_memcpy(c);
L_423c0a8:;
    g_addsub_is(c, 0x2ceffu);
    if (COND_EQ(c)) { goto L_423c0b8; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x423c0b8ull; f_42cc1bc(c);
L_423c0b8:;
    c->x[8] = (uint64_t)(c->x[24] + c->x[27]);
    g_ldst_s(c, 0x1700fb6u);
    c->x[25] = (uint32_t)(0x16u);
    g_ld64_u(c, 0x37f7u);
    c->x[26] = (uint64_t)(c->x[26] | 0x1ull);
    g_ld32_u(c, 0x47ecu);
    g_ldst_x(c, 0x1822dfu);
    g_mov64(c, 0x336u);
    g_ld64_u(c, 0x43f9u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_stp64_d(c, 0xd9751au);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_st32_u(c, 0x73e9u);
    g_st32_u(c, 0x7be9u);
    g_st32_u(c, 0x93e9u);
    g_st32_u(c, 0x8fe9u);
    goto L_423c130;
L_423c100:;
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_ld64_u(c, 0x37f7u);
    g_ld64_u(c, 0x43f9u);
    goto L_423c130;
L_423c110:;
    g_ldst_s(c, 0x1680fa8u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[25]);
L_423c118:;
    g_ld64_u(c, 0x43f9u);
    c->x[12] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_st32_u(c, 0x8ff4u);
    g_ldst_x(c, 0x1822dfu);
    c->x[22] = (uint32_t)(0x16u);
    g_ld64_u(c, 0x37f7u);
L_423c130:;
    if ((uint32_t)c->x[12] == 0) { goto L_423c13c; }
    g_ld64_u(c, 0x33e0u);
    c->x[30] = 0x423c13cull; f_42cc1bc(c);
L_423c13c:;
    g_addi64(c, 0x139cu);
    g_addsub_rs(c, 0x1df9fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_423bd50; }
    g_ld64_u(c, 0x674u);
    g_mov64(c, 0x2d9u);
    g_ldp32_d(c, 0x137f7cu);
L_423c154:;
    g_ld64_u(c, 0x268u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_423c214; }
    g_addi64(c, 0x30696u);
L_423c164:;
    g_addi64(c, 0x30697u);
    g_st64_u(c, 0x677u);
    g_ldst_s(c, 0x1e81288u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_423c17c; }
    g_ldst_s(c, 0x1f81e80u);
    c->x[30] = 0x423c17cull; f_42cc1bc(c);
L_423c17c:;
    g_ld8_u(c, 0x2e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_423c18c; }
    g_ldst_s(c, 0x1e01e80u);
    c->x[30] = 0x423c18cull; f_42cc1bc(c);
L_423c18c:;
    g_ld64_u(c, 0x674u);
    g_addsub_rs(c, 0x1da9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_423c164; }
    g_ld64_u(c, 0x27e8u);
    g_ld64_u(c, 0x37e9u);
    g_addi64(c, 0x1108u);
    g_addsub_rs(c, 0x1a51fu);
    g_mov64(c, 0x2d4u);
    g_st64_u(c, 0x27e8u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_423c154; }
    g_ld32_u(c, 0x7be9u);
    g_ldst_s(c, 0x1681fb4u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0xfeu);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_csel(c, 0x85108u);
    if (c->x[8] == 0) { goto L_423c21c; }
    g_ldp64_d(c, 0x14d09u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_423c224; }
    g_ld32_u(c, 0x17e9u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_423c29c; }
    g_mov64(c, 0x100u);
    g_mov64(c, 0x32au);
    g_mov64(c, 0x141u);
    g_ldst_s(c, 0x1d0d009u);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_423c204; }
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint64_t)(c->x[9] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1541u);
L_423c204:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_423c22c; }
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0xfeu);
    c->x[3] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    goto L_423c230;
L_423c214:;
    c->x[22] = (uint32_t)(0u | 0x1u);
    goto L_423c394;
L_423c21c:;
    c->x[22] = (uint32_t)(0u | 0u);
    goto L_423c394;
L_423c224:;
    c->x[22] = (uint32_t)(0u | 0x1u);
    goto L_423c394;
L_423c22c:;
    g_ldst_s(c, 0x1d81d03u);
L_423c230:;
    c->x[10] = (uint64_t)(c->x[1] - c->x[3]);
    g_addsub_is(c, 0x4d5fu);
    if (COND_CS(c)) { goto L_423c264; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[1]);
    c->x[2] = (uint64_t)(c->x[8] + c->x[3]);
    c->x[7] = (uint64_t)(0x45c3000ull);
    c->x[6] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x64u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x7d50e7u);
    c->x[30] = 0x423c260ull; f_424a8d4(c);
    goto L_423c29c;
L_423c264:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_423c270; }
    g_addi64(c, 0x1009u);
    goto L_423c274;
L_423c270:;
    g_ldst_s(c, 0x1e01d09u);
L_423c274:;
    c->x[10] = (uint32_t)(0x202cu);
    g_ldst_x(c, 0x188d2au);
    g_addi64(c, 0x206au);
    g_ld8_u(c, 0xbu);
    if (((c->x[11] >> 0) & 1) != 0) { goto L_423c294; }
    c->x[8] = (uint64_t)(ROR64(c->x[10], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x8u);
    goto L_423c298;
L_423c294:;
    g_ldst_s(c, 0x1d80d0au);
L_423c298:;
    g_ldst_x(c, 0x18293fu);
L_423c29c:;
    g_ld64_u(c, 0x676u);
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_mov64(c, 0x2d7u);
    g_ldst_s(c, 0x1d0d2e8u);
    g_ld32_u(c, 0x73eau);
    g_ldst_s(c, 0x1701fa9u);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x1u));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xfeu);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x85158u);
    g_ld64_u(c, 0x2feau);
    g_mov64(c, 0x321u);
    g_csel(c, 0x82547u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_423c2e0; }
    g_ld64_u(c, 0x2e8u);
    c->x[9] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1521u);
L_423c2e0:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_423c2f0; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    c->x[25] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_423c2f4;
L_423c2f0:;
    g_ldst_s(c, 0x1d81ed9u);
L_423c2f4:;
    c->x[9] = (uint64_t)(c->x[1] - c->x[25]);
    g_addsub_rs(c, 0x1e13fu);
    if (COND_CS(c)) { goto L_423c334; }
    c->x[8] = (uint64_t)(c->x[24] - c->x[1]);
    c->x[2] = (uint64_t)(c->x[8] + c->x[25]);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x323u);
    g_mov64(c, 0x324u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x306u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[11]);
    c->x[30] = 0x423c324ull; f_424a8d4(c);
    c->x[25] = (uint32_t)(0x16u);
    c->x[22] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x17ffu);
    goto L_423c394;
L_423c334:;
    if (c->x[24] == 0) { goto L_423c344; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_423c354; }
    g_addi64(c, 0x12f4u);
    goto L_423c358;
L_423c344:;
    c->x[22] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x17ffu);
    c->x[25] = (uint32_t)(0x16u);
    goto L_423c394;
L_423c354:;
    g_ldst_s(c, 0x1e01ed4u);
L_423c358:;
    c->x[0] = (uint64_t)(c->x[20] + c->x[25]);
    g_mov64(c, 0xe1u);
    g_mov64(c, 0x302u);
    hle_memcpy(c);
    g_ld8_u(c, 0x2e9u);
    c->x[8] = (uint64_t)(c->x[25] + c->x[24]);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_423c380; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x2e9u);
    goto L_423c384;
L_423c380:;
    g_ldst_s(c, 0x1d80ec8u);
L_423c384:;
    c->x[25] = (uint32_t)(0x16u);
    g_st32_u(c, 0x17ffu);
    c->x[22] = (uint32_t)(0u | 0u);
    g_ldst_x(c, 0x18229fu);
L_423c394:;
    if (((c->x[26] >> 0) & 1) == 0) { goto L_423c3a0; }
    g_ldst_s(c, 0x1701fa0u);
    c->x[30] = 0x423c3a0ull; f_42cc1bc(c);
L_423c3a0:;
    g_ld64_u(c, 0xffau);
    c->x[20] = (uint32_t)(0u | 0x1u);
    if ((uint32_t)c->x[22] == 0) { __asm__ volatile("" ::: "memory"); goto L_423bcb0; }
    g_mov64(c, 0x358u);
    c->pc = 0x423c7c8u; TAIL_CALL(f_423b1a8_c2(c));
}
static __attribute__((noinline, unused)) void f_423b1a8_c2(Cpu *c) {
    if ((uint32_t)c->pc != 0x423c3b4u) { switch ((uint32_t)c->pc) { case 0x423c3b8u: goto L_423c3b8; case 0x423c404u: goto L_423c404; case 0x423c7c8u: goto L_423c7c8; case 0x423c7ccu: goto L_423c7cc; case 0x423c850u: goto L_423c850; case 0x423c88cu: goto L_423c88c; case 0x423c8c8u: goto L_423c8c8; case 0x423c8d0u: goto L_423c8d0; case 0x423c8d8u: goto L_423c8d8; case 0x423c8f0u: goto L_423c8f0; case 0x423c954u: goto L_423c954; case 0x423c990u: goto L_423c990; case 0x423c9dcu: goto L_423c9dc; case 0x423c9e4u: goto L_423c9e4; case 0x423c9f8u: goto L_423c9f8; case 0x423ca00u: goto L_423ca00; case 0x423ca2cu: goto L_423ca2c; case 0x423ca58u: goto L_423ca58; case 0x423ca5cu: goto L_423ca5c; default: TAIL_CALL(rt_dispatch(c)); } }
L_423c3b4:;
    g_ld32_u(c, 0x2ff4u);
L_423c3b8:;
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_423c404; }
    g_addi64(c, 0x30520u);
    c->x[1] = (uint32_t)(0x29u);
    c->x[30] = 0x423c3ccull; f_426637c(c);
    g_ld32_u(c, 0x33e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_423c490; }
    g_ld64_u(c, 0x668u);
    c->x[1] = (uint32_t)(0x16u);
    g_mov64(c, 0x100u);
    g_ldst_s(c, 0x1d0d009u);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_423c3f4; }
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint64_t)(c->x[9] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1541u);
L_423c3f4:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_423c410; }
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0xfeu);
    c->x[3] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    goto L_423c414;
L_423c404:;
    c->x[20] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x358u);
    goto L_423c7c8;
L_423c410:;
    g_ldst_s(c, 0x1d81d03u);
L_423c414:;
    c->x[10] = (uint64_t)(c->x[1] - c->x[3]);
    g_addsub_is(c, 0xcd5fu);
    if (COND_CS(c)) { goto L_423c448; }
    c->x[8] = (uint32_t)(0u | 0x6u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[1]);
    c->x[2] = (uint64_t)(c->x[8] + c->x[3]);
    c->x[7] = 0x45c37d8ull;
    c->x[6] = (uint32_t)(0u | 0x6u);
    g_mov64(c, 0x64u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x423c444ull; f_424a8d4(c);
    goto L_423c490;
L_423c448:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_423c454; }
    g_addi64(c, 0x1009u);
    goto L_423c458;
L_423c454:;
    g_ldst_s(c, 0x1e01d09u);
L_423c458:;
    c->x[12] = (uint32_t)(0x6e6f0000u);
    c->x[10] = (uint64_t)(c->x[9] + c->x[3]);
    c->x[11] = (uint32_t)(0x7473u);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffff0000u) | 0x6320u);
    g_st16_u(c, 0x94bu);
    g_st32_u(c, 0x14cu);
    g_addi64(c, 0x606au);
    g_ld8_u(c, 0xbu);
    if (((c->x[11] >> 0) & 1) != 0) { goto L_423c488; }
    c->x[8] = (uint64_t)(ROR64(c->x[10], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x8u);
    goto L_423c48c;
L_423c488:;
    g_ldst_s(c, 0x1d80d0au);
L_423c48c:;
    g_ldst_x(c, 0x18293fu);
L_423c490:;
    g_ld32_u(c, 0x33e8u);
    if (((c->x[8] >> 1) & 1) == 0) { goto L_423c548; }
    g_ld64_u(c, 0x668u);
    c->x[1] = (uint32_t)(0x16u);
    g_mov64(c, 0x100u);
    g_ldst_s(c, 0x1d0d009u);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_423c4b8; }
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint64_t)(c->x[9] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1541u);
L_423c4b8:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_423c4c8; }
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0xfeu);
    c->x[3] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    goto L_423c4cc;
L_423c4c8:;
    g_ldst_s(c, 0x1d81d03u);
L_423c4cc:;
    c->x[10] = (uint64_t)(c->x[1] - c->x[3]);
    g_addsub_is(c, 0x12d5fu);
    if (COND_CS(c)) { goto L_423c4fc; }
    c->x[6] = (uint32_t)(0x9u);
    c->x[8] = (uint64_t)(c->x[6] - c->x[1]);
    c->x[2] = (uint64_t)(c->x[8] + c->x[3]);
    c->x[7] = 0x45c37dfull;
    g_mov64(c, 0x64u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x423c4f8ull; f_424a8d4(c);
    goto L_423c548;
L_423c4fc:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_423c508; }
    g_addi64(c, 0x1009u);
    goto L_423c50c;
L_423c508:;
    g_ldst_s(c, 0x1e01d09u);
L_423c50c:;
    c->x[11] = 0x45c37dfull;
    c->x[10] = (uint64_t)(c->x[9] + c->x[3]);
    c->x[12] = (uint32_t)(0x65u);
    g_ld64_u(c, 0x16bu);
    g_st8_u(c, 0x214cu);
    g_st64_u(c, 0x14bu);
    g_addi64(c, 0x906au);
    g_ld8_u(c, 0xbu);
    if (((c->x[11] >> 0) & 1) != 0) { goto L_423c540; }
    c->x[8] = (uint64_t)(ROR64(c->x[10], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x8u);
    goto L_423c544;
L_423c540:;
    g_ldst_s(c, 0x1d80d0au);
L_423c544:;
    g_ldst_x(c, 0x18293fu);
L_423c548:;
    g_ld32_u(c, 0x33e8u);
    if (((c->x[8] >> 2) & 1) == 0) { goto L_423c600; }
    g_ld64_u(c, 0x668u);
    c->x[1] = (uint32_t)(0x16u);
    g_mov64(c, 0x100u);
    g_ldst_s(c, 0x1d0d009u);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_423c570; }
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint64_t)(c->x[9] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1541u);
L_423c570:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_423c580; }
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0xfeu);
    c->x[3] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    goto L_423c584;
L_423c580:;
    g_ldst_s(c, 0x1d81d03u);
L_423c584:;
    c->x[10] = (uint64_t)(c->x[1] - c->x[3]);
    g_addsub_is(c, 0x12d5fu);
    if (COND_CS(c)) { goto L_423c5b4; }
    c->x[6] = (uint32_t)(0x9u);
    c->x[8] = (uint64_t)(c->x[6] - c->x[1]);
    c->x[2] = (uint64_t)(c->x[8] + c->x[3]);
    c->x[7] = 0x45c37e9ull;
    g_mov64(c, 0x64u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x423c5b0ull; f_424a8d4(c);
    goto L_423c600;
L_423c5b4:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_423c5c0; }
    g_addi64(c, 0x1009u);
    goto L_423c5c4;
L_423c5c0:;
    g_ldst_s(c, 0x1e01d09u);
L_423c5c4:;
    c->x[11] = 0x45c37e9ull;
    c->x[10] = (uint64_t)(c->x[9] + c->x[3]);
    c->x[12] = (uint32_t)(0x74u);
    g_ld64_u(c, 0x16bu);
    g_st8_u(c, 0x214cu);
    g_st64_u(c, 0x14bu);
    g_addi64(c, 0x906au);
    g_ld8_u(c, 0xbu);
    if (((c->x[11] >> 0) & 1) != 0) { goto L_423c5f8; }
    c->x[8] = (uint64_t)(ROR64(c->x[10], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x8u);
    goto L_423c5fc;
L_423c5f8:;
    g_ldst_s(c, 0x1d80d0au);
L_423c5fc:;
    g_ldst_x(c, 0x18293fu);
L_423c600:;
    g_addsub_is(c, 0x4a9fu);
    if (COND_EQ(c)) { goto L_423c640; }
    g_addsub_is(c, 0x2a9fu);
    if (COND_NE(c)) { goto L_423c744; }
    g_ld64_u(c, 0x668u);
    c->x[1] = (uint32_t)(0x16u);
    g_mov64(c, 0x100u);
    g_ldst_s(c, 0x1d0d009u);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_423c630; }
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint64_t)(c->x[9] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1541u);
L_423c630:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_423c670; }
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0xfeu);
    c->x[3] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    goto L_423c674;
L_423c640:;
    g_ld64_u(c, 0x668u);
    c->x[1] = (uint32_t)(0x16u);
    g_mov64(c, 0x100u);
    g_ldst_s(c, 0x1d0d009u);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_423c660; }
    g_ld64_u(c, 0x9u);
    c->x[10] = (uint64_t)(c->x[9] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1541u);
L_423c660:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_423c6a8; }
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0xfeu);
    c->x[3] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
    goto L_423c6ac;
L_423c670:;
    g_ldst_s(c, 0x1d81d03u);
L_423c674:;
    c->x[10] = (uint64_t)(c->x[1] - c->x[3]);
    g_addsub_is(c, 0x4d5fu);
    if (COND_CS(c)) { goto L_423c6e0; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[1]);
    c->x[2] = (uint64_t)(c->x[8] + c->x[3]);
    c->x[7] = 0x45c37f3ull;
    c->x[6] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x64u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x423c6a4ull; f_424a8d4(c);
    goto L_423c744;
L_423c6a8:;
    g_ldst_s(c, 0x1d81d03u);
L_423c6ac:;
    c->x[10] = (uint64_t)(c->x[1] - c->x[3]);
    g_addsub_is(c, 0x6d5fu);
    if (COND_CS(c)) { goto L_423c6ec; }
    c->x[8] = (uint32_t)(0u | 0x3u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[1]);
    c->x[2] = (uint64_t)(c->x[8] + c->x[3]);
    c->x[7] = 0x45c37f6ull;
    c->x[6] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x64u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x423c6dcull; f_424a8d4(c);
    goto L_423c744;
L_423c6e0:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_423c6f8; }
    g_addi64(c, 0x1009u);
    goto L_423c6fc;
L_423c6ec:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_423c70c; }
    g_addi64(c, 0x1009u);
    goto L_423c710;
L_423c6f8:;
    g_ldst_s(c, 0x1e01d09u);
L_423c6fc:;
    c->x[10] = (uint32_t)(0x2620u);
    g_ldst_x(c, 0x188d2au);
    g_addi64(c, 0x206au);
    goto L_423c728;
L_423c70c:;
    g_ldst_s(c, 0x1e01d09u);
L_423c710:;
    c->x[10] = (uint64_t)(c->x[9] + c->x[3]);
    c->x[11] = (uint32_t)(0x26u);
    c->x[12] = (uint32_t)(0x2620u);
    g_st8_u(c, 0x94bu);
    g_st16_u(c, 0x14cu);
    g_addi64(c, 0x306au);
L_423c728:;
    g_ld8_u(c, 0xbu);
    if (((c->x[11] >> 0) & 1) != 0) { goto L_423c73c; }
    c->x[8] = (uint64_t)(ROR64(c->x[10], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x8u);
    goto L_423c740;
L_423c73c:;
    g_ldst_s(c, 0x1d80d0au);
L_423c740:;
    g_ldst_x(c, 0x18293fu);
L_423c744:;
    g_ld64_u(c, 0x674u);
    g_addi64(c, 0x707aau);
    c->x[10] = (uint64_t)(c->x[10] | 0x1ull);
    c->x[1] = (uint32_t)(0x16u);
    g_mov64(c, 0x295u);
    g_ldst_s(c, 0x1d0d2a8u);
    g_ldst_s(c, 0x19013a9u);
    g_ldp64_d(c, 0xe7756cu);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    c->x[9] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82d47u);
    g_csel(c, 0x83136u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_423c784; }
    g_ld64_u(c, 0x2a8u);
    c->x[9] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1521u);
L_423c784:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_423c794; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    c->x[23] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_423c798;
L_423c794:;
    g_ldst_s(c, 0x1d81e97u);
L_423c798:;
    c->x[9] = (uint64_t)(c->x[1] - c->x[23]);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_CS(c)) { goto L_423c7f4; }
    c->x[8] = (uint64_t)(c->x[22] - c->x[1]);
    c->x[2] = (uint64_t)(c->x[8] + c->x[23]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e3u);
    g_mov64(c, 0x2e4u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x2c6u);
    c->x[30] = 0x423c7c4ull; f_424a8d4(c);
    c->x[20] = (uint32_t)(0u | 0u);
L_423c7c8:;
    g_ld32_u(c, 0x37eau);
L_423c7cc:;
    g_ldst_s(c, 0x19013a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_423c7e4; }
    g_ldst_s(c, 0x1a01fa0u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[10]);
    c->x[30] = 0x423c7e0ull; f_42cc1bc(c);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[21]);
L_423c7e4:;
    g_st8_u(c, 0x1b66au);
    if ((uint32_t)c->x[20] != 0) { c->pc = 0x423cf68u; TAIL_CALL(f_423b1a8_c3(c)); }
    g_mov64(c, 0x31au);
    c->pc = 0x423cf68u; TAIL_CALL(f_423b1a8_c3(c));
L_423c7f4:;
    g_ld32_u(c, 0x37eau);
    if (c->x[22] == 0) { goto L_423c808; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_423c810; }
    g_addi64(c, 0x12b9u);
    goto L_423c814;
L_423c808:;
    c->x[20] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_423c7cc;
L_423c810:;
    g_ldst_s(c, 0x1e01e99u);
L_423c814:;
    c->x[0] = (uint64_t)(c->x[25] + c->x[23]);
    g_mov64(c, 0xe1u);
    g_mov64(c, 0x2c2u);
    hle_memcpy(c);
    g_ld8_u(c, 0x2a9u);
    c->x[8] = (uint64_t)(c->x[23] + c->x[22]);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_423c83c; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x2a9u);
    goto L_423c840;
L_423c83c:;
    g_ldst_s(c, 0x1d80e88u);
L_423c840:;
    g_ld32_u(c, 0x37eau);
    c->x[20] = (uint32_t)(0u | 0u);
    g_ldst_x(c, 0x18233fu);
    __asm__ volatile("" ::: "memory"); goto L_423c7cc;
L_423c850:;
    g_ld8_u(c, 0x54bu);
    g_addi64(c, 0x214au);
    g_addsub_is(c, 0xdc97fu);
    g_csel(c, 0x8214au);
    g_addsub_rs(c, 0x1d55fu);
    if (COND_EQ(c)) { goto L_423c8e8; }
    g_ld8_u(c, 0x14bu);
    g_addsub_is(c, 0x6097fu);
    if (COND_NE(c)) { goto L_423c9a4; }
    g_addi64(c, 0x114au);
L_423c878:;
    g_addsub_rs(c, 0x1a15fu);
    if (COND_NE(c)) (void)subs64(c, c->x[10], c->x[21]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_423c88c; }
    g_mov64(c, 0x355u);
    c->pc = 0x423cf68u; TAIL_CALL(f_423b1a8_c3(c));
L_423c88c:;
    g_ldst_s(c, 0x15148u);
    g_addsub_is(c, 0xbe91fu);
    g_csel(c, 0x82548u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) (void)subs64(c, c->x[8], c->x[21]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_423c8ac; }
    g_mov64(c, 0x355u);
    c->pc = 0x423cf68u; TAIL_CALL(f_423b1a8_c3(c));
L_423c8ac:;
    g_ld8_u(c, 0x109u);
    g_addsub_is(c, 0xec93fu);
    if (COND_EQ(c)) { goto L_423c920; }
    g_addsub_is(c, 0xd093fu);
    g_addi64(c, 0x1109u);
    if (COND_EQ(c)) (void)subs64(c, c->x[9], c->x[21]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_423c968; }
L_423c8c8:;
    g_mov64(c, 0x355u);
    c->pc = 0x423cf68u; TAIL_CALL(f_423b1a8_c3(c));
L_423c8d0:;
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_423ca30;
L_423c8d8:;
    g_ld64_u(c, 0xffau);
    c->x[20] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x355u);
    c->pc = 0x423cea4u; TAIL_CALL(f_423b1a8_c3(c));
L_423c8e8:;
    g_mov64(c, 0x355u);
    c->pc = 0x423cf68u; TAIL_CALL(f_423b1a8_c3(c));
L_423c8f0:;
    g_ld64_u(c, 0x63e8u);
    g_addi64(c, 0xb03e9u);
    (void)(logic32(c, (uint32_t)c->x[23] & 0x1u));
    c->x[9] = (uint64_t)(c->x[9] | 0x1ull);
    g_csel(c, 0x82128u);
    g_addi64(c, 0x42c9u);
    g_ldst_x(c, 0x19591bu);
    if (((c->x[23] >> 0) & 1) != 0) { goto L_423ca4c; }
    c->x[10] = (uint64_t)(ROR64(c->x[9], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x2c3eau);
    g_ldst_x(c, 0x18251fu);
    goto L_423caa4;
L_423c920:;
    g_addi64(c, 0x1109u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_EQ(c)) { goto L_423c9d4; }
    g_ld8_u(c, 0x50au);
    g_addi64(c, 0x210bu);
    g_addsub_is(c, 0xdc95fu);
    g_csel(c, 0x8256au);
    g_addsub_rs(c, 0x1d55fu);
    if (COND_EQ(c)) { goto L_423cc58; }
    g_ld8_u(c, 0x14bu);
    g_addsub_is(c, 0x6097fu);
    if (COND_NE(c)) { c->pc = 0x423cdbcu; TAIL_CALL(f_423b1a8_c3(c)); }
    g_addi64(c, 0x114au);
L_423c954:;
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) (void)subs64(c, c->x[10], c->x[21]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { c->pc = 0x423ce14u; TAIL_CALL(f_423b1a8_c3(c)); }
    g_mov64(c, 0x355u);
    c->pc = 0x423cf68u; TAIL_CALL(f_423b1a8_c3(c));
L_423c968:;
    g_ld8_u(c, 0x50au);
    g_addi64(c, 0x210bu);
    g_addsub_is(c, 0xdc95fu);
    g_csel(c, 0x8256au);
    g_addsub_rs(c, 0x1d55fu);
    if (COND_EQ(c)) { goto L_423c9d4; }
    g_ld8_u(c, 0x14bu);
    g_addsub_is(c, 0x6097fu);
    if (COND_NE(c)) { c->pc = 0x423cd4cu; TAIL_CALL(f_423b1a8_c3(c)); }
    g_addi64(c, 0x114au);
L_423c990:;
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) (void)subs64(c, c->x[10], c->x[21]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { c->pc = 0x423cef8u; TAIL_CALL(f_423b1a8_c3(c)); }
    g_mov64(c, 0x355u);
    c->pc = 0x423cf68u; TAIL_CALL(f_423b1a8_c3(c));
L_423c9a4:;
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x31u);
    g_addsub_is(c, 0x1097fu);
    if (COND_HI(c)) { goto L_423c9d4; }
    g_addi64(c, 0x114au);
L_423c9b4:;
    g_addsub_rs(c, 0x1aabfu);
    if (COND_EQ(c)) { goto L_423cc58; }
    g_ldst_s(c, 0x1514bu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x30u);
    g_addsub_is(c, 0x1497fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_423c9b4; }
    g_addi64(c, 0x154au);
    __asm__ volatile("" ::: "memory"); goto L_423c878;
L_423c9d4:;
    g_mov64(c, 0x355u);
    c->pc = 0x423cf68u; TAIL_CALL(f_423b1a8_c3(c));
L_423c9dc:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_423ca30;
L_423c9e4:;
    c->x[2] = 0x45c3858ull;
    c->x[3] = (uint32_t)(0x15u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x423c9f8ull; f_424a798(c);
L_423c9f8:;
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_423ca34;
L_423ca00:;
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x31u);
    g_addsub_is(c, 0x1095fu);
    if (COND_HI(c)) { goto L_423ca2c; }
    g_addi64(c, 0x1129u);
L_423ca10:;
    g_addsub_rs(c, 0x1a6bfu);
    if (COND_EQ(c)) { goto L_423ca2c; }
    g_ldst_s(c, 0x1512au);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x30u);
    g_addsub_is(c, 0x1495fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_423ca10; }
    c->pc = 0x423ba3cu; TAIL_CALL(f_423b1a8_c0(c));
L_423ca2c:;
    c->x[8] = (uint32_t)(0u | 0x3u);
L_423ca30:;
    g_mov64(c, 0x355u);
L_423ca34:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x3u);
    g_addsub_is(c, 0x93fu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[9], 0x3u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[8], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_EQ(c)) { c->pc = 0x423cf64u; TAIL_CALL(f_423b1a8_c3(c)); }
    c->pc = 0x423cf68u; TAIL_CALL(f_423b1a8_c3(c));
L_423ca4c:;
    g_st64_u(c, 0x5fe9u);
    g_ldst_x(c, 0x18251fu);
    goto L_423caa4;
L_423ca58:;
    c->x[24] = (uint64_t)(0ull | 0xffffffffffffffefull);
L_423ca5c:;
    g_mov64(c, 0x300u);
    c->x[30] = 0x423ca64ull; f_42c052c(c);
    g_mov64(c, 0x19u);
    if (c->x[22] == 0) { goto L_423ca7c; }
    g_mov64(c, 0x320u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2c2u);
    hle_memcpy(c);
L_423ca7c:;
    g_addsub_is(c, 0x2ce9fu);
    g_ldst_x(c, 0x195b3bu);
    if (COND_EQ(c)) { goto L_423ca90; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x423ca90ull; f_42cc1bc(c);
L_423ca90:;
    c->x[8] = (uint64_t)(c->x[24] | 0x1ull);
    g_addi64(c, 0x42c9u);
    g_st64_u(c, 0x5be8u);
    g_stp64_d(c, 0x2f7f29u);
    g_ldst_x(c, 0x18273fu);
L_423caa4:;
    g_ld64_u(c, 0x669u);
    v_ld_u(c, 0x173e0u);
    g_ld64_u(c, 0x63e8u);
    g_stp64_d(c, 0x2d7fffu);
    g_addi64(c, 0x30521u);
    g_st64_u(c, 0x63ffu);
    v_st_s(c, 0xb013a0u);
    g_ldst_s(c, 0x1700fa8u);
    g_addi64(c, 0x983e0u);
    g_addi64(c, 0x983f4u);
    c->x[30] = 0x423cad0ull; f_424a694(c);
    g_ld8_u(c, 0x263e8u);
    c->x[9] = (uint64_t)(c->x[20] | 0x1ull);
    g_ldp64_d(c, 0x297d8au);
    g_ldst_s(c, 0x16013b6u);
    c->x[20] = (uint32_t)(0x16u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[11] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x83129u);
    g_csel(c, 0x82917u);
    g_st32_u(c, 0x8febu);
    g_stp64_d(c, 0x1f7d2cu);
    if (((c->x[22] >> 0) & 1) == 0) { goto L_423cb10; }
    g_ldst_s(c, 0x1601fb6u);
    c->x[8] = (uint64_t)(c->x[22] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1514u);
L_423cb10:;
    g_ldst_s(c, 0x1681fa8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[22] & 0xfeu);
    (void)(logic32(c, (uint32_t)c->x[22] & 0x1u));
    c->x[9] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82139u);
    c->x[8] = (uint64_t)(c->x[20] - c->x[25]);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CS(c)) { goto L_423cbb4; }
    c->x[8] = (uint64_t)(c->x[23] - c->x[20]);
    c->x[9] = (uint64_t)(0xffffffffffffffeeull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[25]);
    c->x[9] = (uint64_t)(c->x[9] - c->x[20]);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_423cb68; }
    c->x[0] = (uint64_t)(0x45c3000ull);
    c->x[1] = (uint64_t)(0x45c3000ull);
    c->x[3] = (uint64_t)(0x45c3000ull);
    g_addi64(c, 0x764000u);
    g_addi64(c, 0x781021u);
    g_addi64(c, 0x74f063u);
    c->x[2] = (uint32_t)(0x49fu);
    c->x[30] = 0x423cb68ull; f_42c84dc(c);
L_423cb68:;
    g_ldst_s(c, 0x1701fa8u);
    g_addi64(c, 0xa07b8u);
    (void)(logic32(c, (uint32_t)c->x[22] & 0x1u));
    c->x[9] = (uint64_t)(c->x[24] | 0x1ull);
    g_csel(c, 0x82136u);
    c->x[8] = (uint64_t)(0x7fffffffffffffffull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xffe7ull);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_CS(c)) { goto L_423cbf4; }
    c->x[8] = (uint64_t)(c->x[25] + c->x[23]);
    c->x[9] = (uint64_t)(ROR64(c->x[20], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a128u);
    c->x[27] = (uint32_t)(0x17u);
    g_addsub_is(c, 0x2ed1fu);
    if (COND_CC(c)) { goto L_423cbf8; }
    g_addi64(c, 0x10108u);
    c->x[27] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    goto L_423cbf8;
L_423cbb4:;
    g_addi64(c, 0xa07a8u);
    g_addi64(c, 0x10118u);
    if (c->x[23] == 0) { goto L_423cc68; }
    g_ldst_s(c, 0x1701fa9u);
    (void)(logic32(c, (uint32_t)c->x[22] & 0x1u));
    c->x[8] = (uint64_t)(c->x[8] | 0x1ull);
    g_ld64_u(c, 0x43e1u);
    g_mov64(c, 0x2e2u);
    g_csel(c, 0x82514u);
    c->x[0] = (uint64_t)(c->x[20] + c->x[25]);
    hle_memcpy(c);
    c->x[8] = (uint64_t)(c->x[25] + c->x[23]);
    if (((c->x[22] >> 0) & 1) != 0) { goto L_423cc60; }
    c->x[22] = (uint32_t)(ROR32((uint32_t)c->x[8], 31) & 0xfffffffeu);
    g_ldst_s(c, 0x16003b6u);
    goto L_423cc64;
L_423cbf4:;
    c->x[27] = (uint64_t)(0ull | 0xffffffffffffffefull);
L_423cbf8:;
    g_mov64(c, 0x360u);
    c->x[30] = 0x423cc00ull; f_42c052c(c);
    g_mov64(c, 0x1cu);
    if (c->x[25] == 0) { goto L_423cc18; }
    g_mov64(c, 0x380u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x322u);
    hle_memcpy(c);
L_423cc18:;
    if (c->x[23] == 0) { goto L_423cc2c; }
    g_ld64_u(c, 0x43e1u);
    c->x[0] = (uint64_t)(c->x[28] + c->x[25]);
    g_mov64(c, 0x2e2u);
    hle_memcpy(c);
L_423cc2c:;
    g_addi64(c, 0x10318u);
    g_addsub_is(c, 0x2ce9fu);
    if (COND_EQ(c)) { goto L_423cc40; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x423cc40ull; f_42cc1bc(c);
L_423cc40:;
    c->x[22] = (uint64_t)(c->x[27] | 0x1ull);
    c->x[8] = (uint64_t)(c->x[25] + c->x[23]);
    g_ldst_s(c, 0x1600fb6u);
    g_stp64_d(c, 0xdb7788u);
    g_ldst_x(c, 0x18239fu);
    goto L_423cc68;
L_423cc58:;
    g_mov64(c, 0x355u);
    c->pc = 0x423cf68u; TAIL_CALL(f_423b1a8_c3(c));
L_423cc60:;
    g_ldst_s(c, 0x1680fa8u);
L_423cc64:;
    g_ldst_x(c, 0x18229fu);
L_423cc68:;
    g_ld64_u(c, 0x4bebu);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ld64_u(c, 0x30au);
    g_ldst_s(c, 0x1611fa8u);
    g_ldst_s(c, 0x1681fa9u);
    g_addi64(c, 0x6057bu);
    g_ldst_s(c, 0x1700fbfu);
    g_st64_u(c, 0x43eau);
    v_st_s(c, 0xb013a0u);
    g_ld8_u(c, 0x36au);
    g_ldst_s(c, 0x1800fa8u);
    g_ldst_s(c, 0x1870fa9u);
    if (((c->x[10] >> 0) & 1) != 0) { c->pc = 0x423cca8u; TAIL_CALL(f_423b1a8_c3(c)); }
    g_addi64(c, 0x5057cu);
    g_ldst_s(c, 0x1a0057fu);
    c->pc = 0x423ce64u; TAIL_CALL(f_423b1a8_c3(c));
}
static __attribute__((noinline, unused)) void f_423b1a8_c3(Cpu *c) {
    if ((uint32_t)c->pc != 0x423cca8u) { switch ((uint32_t)c->pc) { case 0x423cd4cu: goto L_423cd4c; case 0x423cdbcu: goto L_423cdbc; case 0x423ce14u: goto L_423ce14; case 0x423ce64u: goto L_423ce64; case 0x423cea4u: goto L_423cea4; case 0x423cef8u: goto L_423cef8; case 0x423cf64u: goto L_423cf64; case 0x423cf68u: goto L_423cf68; case 0x423cf70u: goto L_423cf70; default: TAIL_CALL(rt_dispatch(c)); } }
L_423cca8:;
    g_mov64(c, 0x17cu);
    c->x[23] = (uint32_t)(0x16u);
    g_ldst_s(c, 0x1b0df88u);
    g_st8_u(c, 0x11fu);
    g_ldst_s(c, 0x1f01398u);
    g_ldst_s(c, 0x1f80f9fu);
    if (((c->x[24] >> 0) & 1) == 0) { goto L_423ccd0; }
    g_ld64_u(c, 0x378u);
    c->x[8] = (uint64_t)(c->x[24] & 0xfffffffffffffffeull);
    g_addi64(c, 0x1517u);
L_423ccd0:;
    c->x[20] = (uint32_t)(0x16u);
    if (((c->x[24] >> 0) & 1) != 0) { goto L_423cd0c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[24] & 0xffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[24] & 0xfeu);
    g_addsub_is(c, 0x5c91fu);
    c->x[8] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    c->x[20] = (uint32_t)(0x16u);
    g_st64_u(c, 0x3be8u);
    if (COND_CC(c)) { goto L_423cd04; }
    g_ld64_u(c, 0x3be8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x10u);
    c->x[8] = (uint64_t)(c->x[8] & 0xf0ull);
    g_addi64(c, 0x1514u);
L_423cd04:;
    c->x[25] = (uint32_t)(0u | 0x1u);
    goto L_423cd18;
L_423cd0c:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[25] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x3be8u);
L_423cd18:;
    g_addsub_rs(c, 0x1de9fu);
    if (COND_EQ(c)) { goto L_423ce64; }
    g_addsub_is(c, 0x2ce9fu);
    if (COND_NE(c)) { goto L_423cd7c; }
    g_ld64_u(c, 0x397u);
    g_addi64(c, 0x1360u);
    if ((uint32_t)c->x[25] == 0) { goto L_423cdf4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[24] & 0xfeu);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_addi64(c, 0x1102u);
    g_mov64(c, 0x2e1u);
    hle_memcpy(c);
    goto L_423cdfc;
L_423cd4c:;
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x31u);
    g_addsub_is(c, 0x1097fu);
    if (COND_HI(c)) { goto L_423cdec; }
    g_addi64(c, 0x114au);
L_423cd5c:;
    g_addsub_rs(c, 0x1aabfu);
    if (COND_EQ(c)) { goto L_423ce28; }
    g_ldst_s(c, 0x1514bu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x30u);
    g_addsub_is(c, 0x1497fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_423cd5c; }
    g_addi64(c, 0x154au);
    c->pc = 0x423c990u; TAIL_CALL(f_423b1a8_c2(c));
L_423cd7c:;
    g_addi64(c, 0x1280u);
    g_st64_u(c, 0x33e0u);
    c->x[30] = 0x423cd88ull; f_42c052c(c);
    g_st64_u(c, 0x37e0u);
    g_addsub_rs(c, 0x1de9fu);
    if (COND_HI(c)) { goto L_423cd9c; }
    g_ld64_u(c, 0x37e8u);
    if (c->x[8] == 0) { goto L_423ce64; }
L_423cd9c:;
    if (((c->x[25] >> 0) & 1) == 0) { goto L_423ce30; }
    c->x[8] = (uint32_t)((uint32_t)c->x[24] & 0xfeu);
    g_ld64_u(c, 0x37e0u);
    g_addi64(c, 0x1361u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_addi64(c, 0x1102u);
    hle_memcpy(c);
    goto L_423ce44;
L_423cdbc:;
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x31u);
    g_addsub_is(c, 0x1097fu);
    if (COND_HI(c)) { goto L_423ce28; }
    g_addi64(c, 0x114au);
L_423cdcc:;
    g_addsub_rs(c, 0x1aabfu);
    if (COND_EQ(c)) { goto L_423cf58; }
    g_ldst_s(c, 0x1514bu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x30u);
    g_addsub_is(c, 0x1497fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_423cdcc; }
    g_addi64(c, 0x154au);
    c->pc = 0x423c954u; TAIL_CALL(f_423b1a8_c2(c));
L_423cdec:;
    g_mov64(c, 0x355u);
    goto L_423cf68;
L_423cdf4:;
    g_ld8_u(c, 0x2e8u);
    g_st8_u(c, 0x8u);
L_423cdfc:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x423ce04ull; f_42cc1bc(c);
    g_ld64_u(c, 0x3be8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_st8_u(c, 0x368u);
    goto L_423ce64;
L_423ce14:;
    g_ld8_u(c, 0x149u);
    g_addsub_is(c, 0xbe93fu);
    g_addi64(c, 0x1149u);
    if (COND_EQ(c)) (void)subs64(c, c->x[9], c->x[21]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_423cebc; }
L_423ce28:;
    g_mov64(c, 0x355u);
    goto L_423cf68;
L_423ce30:;
    g_ld64_u(c, 0x380u);
    g_ld64_u(c, 0x37e9u);
    g_ld8_u(c, 0x8u);
    g_st8_u(c, 0x128u);
    c->x[30] = 0x423ce44ull; f_42cc1bc(c);
L_423ce44:;
    g_ld64_u(c, 0x33e8u);
    g_ld64_u(c, 0x4be9u);
    c->x[8] = (uint64_t)(c->x[8] | 0x1ull);
    g_ldst_s(c, 0x1a00d28u);
    g_ld64_u(c, 0x3be8u);
    g_ldst_s(c, 0x1a80d28u);
    g_ld64_u(c, 0x37e8u);
    g_ldst_s(c, 0x1b00d28u);
L_423ce64:;
    g_ldst_s(c, 0x1871fa8u);
    g_ldst_s(c, 0x1801fa9u);
    g_st8_u(c, 0x376u);
    g_ldst_s(c, 0x1d80f48u);
    g_ldst_s(c, 0x1d10f49u);
    g_ld64_u(c, 0x43e8u);
    g_st64_u(c, 0x388u);
    g_ld32_u(c, 0x8fe8u);
    g_ldst_s(c, 0x1870fbfu);
    g_ldst_s(c, 0x1800fbfu);
    if ((uint32_t)c->x[8] == 0) { goto L_423ce98; }
    g_ld64_u(c, 0x3fe0u);
    c->x[30] = 0x423ce98ull; f_42cc1bc(c);
L_423ce98:;
    g_ldp32_d(c, 0x137f7cu);
    g_ld64_u(c, 0xffau);
    c->x[20] = (uint32_t)(0u | 0u);
L_423cea4:;
    g_ldst_s(c, 0x19013a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_423ceb4; }
    g_ldst_s(c, 0x1a01fa0u);
    c->x[30] = 0x423ceb4ull; f_42cc1bc(c);
L_423ceb4:;
    if ((uint32_t)c->x[20] != 0) { goto L_423cf68; }
    goto L_423cf64;
L_423cebc:;
    g_ld8_u(c, 0x54bu);
    g_addi64(c, 0x214au);
    g_addsub_is(c, 0xdc97fu);
    g_csel(c, 0x8254au);
    g_addsub_rs(c, 0x1d55fu);
    if (COND_EQ(c)) { goto L_423cf94; }
    g_ld8_u(c, 0x14bu);
    g_addsub_is(c, 0x6097fu);
    if (COND_NE(c)) { goto L_423cf9c; }
    g_addi64(c, 0x114au);
L_423cee4:;
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) (void)subs64(c, c->x[10], c->x[21]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_423cef8; }
    g_mov64(c, 0x355u);
    goto L_423cf68;
L_423cef8:;
    g_ldst_s(c, 0x15149u);
    g_addsub_is(c, 0xbe93fu);
    g_csel(c, 0x82156u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_EQ(c)) { goto L_423cf58; }
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x423cf1cull; f_423b1a8(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x34au);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_EQ(c)) { goto L_423cf60; }
    g_ldp64_d(c, 0x14d09u);
    g_addsub_rs(c, 0x1a13fu);
    g_mov64(c, 0x15au);
    if (COND_EQ(c)) { goto L_423cf68; }
    g_addi64(c, 0x30500u);
    c->x[2] = 0x45c3824ull;
    c->x[3] = (uint32_t)(0x1au);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x423cf54ull; f_424a798(c);
    goto L_423cf64;
L_423cf58:;
    g_mov64(c, 0x355u);
    goto L_423cf68;
L_423cf60:;
    g_mov64(c, 0x155u);
L_423cf64:;
    g_mov64(c, 0x2bau);
L_423cf68:;
    g_st8_u(c, 0x1b67cu);
    g_st32_u(c, 0x6a7bu);
L_423cf70:;
    g_mov64(c, 0x340u);
    g_ldp64_d(c, 0x5d7fddu);
    g_ldp64_d(c, 0x597e74u);
    g_ldp64_d(c, 0x557eb6u);
    g_ldp64_d(c, 0x517ef8u);
    g_ldp64_d(c, 0x4d7f3au);
    g_ldp64_d(c, 0x497f7cu);
    g_addi64(c, 0x1803ffu);
    return;
L_423cf94:;
    g_mov64(c, 0x355u);
    __asm__ volatile("" ::: "memory"); goto L_423cf68;
L_423cf9c:;
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x31u);
    g_addsub_is(c, 0x1097fu);
    if (COND_HI(c)) { goto L_423cfcc; }
    g_addi64(c, 0x114au);
L_423cfac:;
    g_addsub_rs(c, 0x1aabfu);
    if (COND_EQ(c)) { goto L_423cfcc; }
    g_ldst_s(c, 0x1514bu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x30u);
    g_addsub_is(c, 0x1497fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_423cfac; }
    g_addi64(c, 0x154au);
    __asm__ volatile("" ::: "memory"); goto L_423cee4;
L_423cfcc:;
    g_mov64(c, 0x355u);
    __asm__ volatile("" ::: "memory"); goto L_423cf68;
    g_mov64(c, 0x15u);
    g_ld32_u(c, 0x8fe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_423d004; }
    g_ld64_u(c, 0x3fe0u);
    c->x[30] = 0x423cfe8ull; f_42cc1bc(c);
    goto L_423d004;
    g_mov64(c, 0x15u);
    if (((c->x[23] >> 0) & 1) == 0) { goto L_423d018; }
    g_ld64_u(c, 0x63e0u);
    goto L_423d00c;
    g_ldst_s(c, 0x16013b6u);
    g_mov64(c, 0x15u);
L_423d004:;
    if (((c->x[22] >> 0) & 1) == 0) { goto L_423d018; }
    g_ldst_s(c, 0x1701fa0u);
L_423d00c:;
    c->x[30] = 0x423d010ull; f_42cc1bc(c);
    goto L_423d018;
    g_mov64(c, 0x15u);
L_423d018:;
    g_ldst_s(c, 0x19013a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_423d0b0; }
    g_ldst_s(c, 0x1a01fa0u);
    c->x[30] = 0x423d028ull; f_42cc1bc(c);
    goto L_423d0b0;
    goto L_423d06c;
    g_ldst_s(c, 0x16013a8u);
    g_mov64(c, 0x15u);
    g_stp32_d(c, 0x137f7cu);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_423d078; }
    goto L_423d088;
    goto L_423d06c;
    g_stp32_d(c, 0x137f7cu);
    goto L_423d084;
    g_mov64(c, 0x15u);
    g_ld32_u(c, 0x47e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_423d074; }
    g_ld64_u(c, 0x33e0u);
    c->x[30] = 0x423d064ull; f_42cc1bc(c);
    if (((c->x[25] >> 0) & 1) != 0) { goto L_423d078; }
    goto L_423d088;
L_423d06c:;
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_mov64(c, 0x15u);
L_423d074:;
    if (((c->x[25] >> 0) & 1) == 0) { goto L_423d088; }
L_423d078:;
    g_ldst_s(c, 0x1701fa0u);
    c->x[30] = 0x423d080ull; f_42cc1bc(c);
    goto L_423d088;
L_423d084:;
    g_mov64(c, 0x15u);
L_423d088:;
    g_ldst_s(c, 0x19013a8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_423d098; }
    g_ldst_s(c, 0x1a01fa0u);
    c->x[30] = 0x423d098ull; f_42cc1bc(c);
L_423d098:;
    g_ld32_u(c, 0x37e8u);
    g_st8_u(c, 0x1b668u);
    goto L_423d0b0;
    goto L_423d0a8;
L_423d0a8:;
    g_mov64(c, 0x15u);
    g_stp32_d(c, 0x137f7cu);
L_423d0b0:;
    g_ld32_u(c, 0x27e8u);
    g_mov64(c, 0x2a0u);
    g_st8_u(c, 0x1b668u);
    g_ld32_u(c, 0x2be8u);
    g_st32_u(c, 0x6a68u);
    c->x[30] = 0x423d0c8ull; f_42c384c(c);
    TAIL_CALL(f_423d0c8(c));
}
void f_423b1a8(Cpu *c) {
    FN_ENTER(0x423b1a8ull);
    c->pc = 0x423b1a8u;
    TAIL_CALL(f_423b1a8_c0(c));
}
