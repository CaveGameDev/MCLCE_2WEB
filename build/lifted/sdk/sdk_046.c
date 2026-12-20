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
void f_423a160(Cpu *c);
void f_426acac(Cpu *c);
void f_426ad3c(Cpu *c);
void f_426aea0(Cpu *c);
void f_426aeb8(Cpu *c);
void f_426aec8(Cpu *c);
void f_426aee0(Cpu *c);
void f_426af20(Cpu *c);
void f_426af6c(Cpu *c);
void f_426b154(Cpu *c);
void f_426b24c(Cpu *c);
void f_426b2f8(Cpu *c);
void f_426b408(Cpu *c);
void f_426b4c0(Cpu *c);
void f_426b578(Cpu *c);
void f_426b5cc(Cpu *c);
void f_426b6b4(Cpu *c);
void f_426b79c(Cpu *c);
void f_426b898(Cpu *c);
void f_426b8ac(Cpu *c);
void f_426b8c0(Cpu *c);
void f_426b8e4(Cpu *c);
void f_426b918(Cpu *c);
void f_426ba0c(Cpu *c);
void f_426ba68(Cpu *c);
void f_426c3dc(Cpu *c);
void f_426d5f0(Cpu *c);
void f_426d60c(Cpu *c);
void f_426d64c(Cpu *c);
void f_426d6d4(Cpu *c);
void f_426d734(Cpu *c);
void f_426d7d8(Cpu *c);
void f_426d8b8(Cpu *c);
void f_426d908(Cpu *c);
void f_426da48(Cpu *c);
void f_426dae8(Cpu *c);
void f_426dc04(Cpu *c);
void f_426dc70(Cpu *c);
void f_426dc98(Cpu *c);
void f_426dcb8(Cpu *c);
void f_426de70(Cpu *c);
void f_426e4d4(Cpu *c);
void f_426e500(Cpu *c);
void f_426ea64(Cpu *c);
void f_426eb88(Cpu *c);
void f_426eefc(Cpu *c);
void f_426f1b4(Cpu *c);
void f_426f258(Cpu *c);
void f_426f37c(Cpu *c);
void f_426f550(Cpu *c);
void f_426f840(Cpu *c);
void f_426f8fc(Cpu *c);
void f_426fa70(Cpu *c);
void f_4270188(Cpu *c);
void f_4270508(Cpu *c);
void f_4270618(Cpu *c);
void f_4270dac(Cpu *c);
void f_4270fc4(Cpu *c);
void f_42710d4(Cpu *c);
void f_427127c(Cpu *c);
void f_42713dc(Cpu *c);
void f_4271664(Cpu *c);
void f_427175c(Cpu *c);
void f_4271840(Cpu *c);
void f_4271990(Cpu *c);
void f_4271a3c(Cpu *c);
void f_4271ce4(Cpu *c);
void f_4271d50(Cpu *c);
void f_4271dbc(Cpu *c);
void f_4271f30(Cpu *c);
void f_4273640(Cpu *c);
void f_427367c(Cpu *c);
void f_42736c0(Cpu *c);
void f_4273f88(Cpu *c);
void f_4273fe0(Cpu *c);
void f_4274060(Cpu *c);
void f_4276504(Cpu *c);
void f_4277a34(Cpu *c);
void f_4277a40(Cpu *c);
void f_4278b4c(Cpu *c);
void f_4278c40(Cpu *c);
void f_4278dd0(Cpu *c);
void f_4279394(Cpu *c);
void f_42793c8(Cpu *c);
void f_4279400(Cpu *c);
void f_42796e4(Cpu *c);
void f_427973c(Cpu *c);
void f_42797bc(Cpu *c);
void f_4279a04(Cpu *c);
void f_427c098(Cpu *c);
void f_427c198(Cpu *c);
void f_427ec04(Cpu *c);
void f_427f504(Cpu *c);
void f_427fc5c(Cpu *c);
void f_428025c(Cpu *c);
void f_4280e9c(Cpu *c);
void f_4281004(Cpu *c);
void f_42bbeec(Cpu *c);
void f_42bc03c(Cpu *c);
void f_42bc98c(Cpu *c);
void f_42bc9cc(Cpu *c);
void f_42bcddc(Cpu *c);
void f_42bceec(Cpu *c);
void f_42bd00c(Cpu *c);
void f_42bd0ac(Cpu *c);
void f_42bd17c(Cpu *c);
void f_42bd2ec(Cpu *c);
void f_42bd46c(Cpu *c);
void f_42bd5fc(Cpu *c);
void f_42bd65c(Cpu *c);
void f_42bd70c(Cpu *c);
void f_42bd71c(Cpu *c);
void f_42bd8fc(Cpu *c);
void f_42bd93c(Cpu *c);
void f_42bd97c(Cpu *c);
void f_42bdcbc(Cpu *c);
void f_42bde0c(Cpu *c);
void f_42bdf9c(Cpu *c);
void f_42be14c(Cpu *c);
void f_42be2cc(Cpu *c);
void f_42be43c(Cpu *c);
void f_42be73c(Cpu *c);
void f_42beb2c(Cpu *c);
void f_42bf12c(Cpu *c);
void f_42bf3ac(Cpu *c);
void f_42bf4fc(Cpu *c);
void f_42bf5ec(Cpu *c);
void f_42bf9fc(Cpu *c);
void f_42bfa9c(Cpu *c);
void f_42bfc6c(Cpu *c);
void f_42c003c(Cpu *c);
void f_42c011c(Cpu *c);
void f_42c02dc(Cpu *c);
void f_42c052c(Cpu *c);
void f_42c054c(Cpu *c);
void f_42c07fc(Cpu *c);
void f_42c09dc(Cpu *c);
void f_42c0acc(Cpu *c);
void f_42c0bec(Cpu *c);
void f_42c0e6c(Cpu *c);
void f_42c0f8c(Cpu *c);
void f_42c105c(Cpu *c);
void f_42c128c(Cpu *c);
void f_42c144c(Cpu *c);
void f_42c16fc(Cpu *c);
void f_42c193c(Cpu *c);
void f_42c198c(Cpu *c);
void f_42c1bcc(Cpu *c);
void f_42c1cdc(Cpu *c);
void f_42c21fc(Cpu *c);
void f_42c23dc(Cpu *c);
void f_42c282c(Cpu *c);
void f_42c2bac(Cpu *c);
void f_42c2dac(Cpu *c);
void f_42c2fec(Cpu *c);
void f_42c305c(Cpu *c);
void f_42c312c(Cpu *c);
void f_42c322c(Cpu *c);
void f_42c334c(Cpu *c);
void f_42c384c(Cpu *c);
void f_42c39fc(Cpu *c);
void f_42c3a4c(Cpu *c);
void f_42c3d2c(Cpu *c);
void f_42c41fc(Cpu *c);
void f_42c425c(Cpu *c);
void f_42c448c(Cpu *c);
void f_42c44dc(Cpu *c);
void f_42c45ac(Cpu *c);
void f_42c491c(Cpu *c);
void f_42c4b3c(Cpu *c);
void f_42c4d4c(Cpu *c);
void f_42c4eec(Cpu *c);
void f_42c4f9c(Cpu *c);
void f_42c54ec(Cpu *c);
void f_42c5adc(Cpu *c);
void f_42c5cac(Cpu *c);
void f_42c607c(Cpu *c);
void f_42c632c(Cpu *c);
void f_42c660c(Cpu *c);
void f_42c677c(Cpu *c);
void f_42c684c(Cpu *c);
void f_42c6bec(Cpu *c);
void f_42c6edc(Cpu *c);
void f_42c6ffc(Cpu *c);
void f_42c703c(Cpu *c);
void f_42c719c(Cpu *c);
void f_42c720c(Cpu *c);
void f_42c72dc(Cpu *c);
void f_42c734c(Cpu *c);
void f_42c74cc(Cpu *c);
void f_42c76ac(Cpu *c);
void f_42c76cc(Cpu *c);
void f_42c7a4c(Cpu *c);
void f_42c7d5c(Cpu *c);
void f_42c7eec(Cpu *c);
void f_42c7f7c(Cpu *c);
void f_42c80dc(Cpu *c);
void f_42c81ac(Cpu *c);
void f_42c844c(Cpu *c);
void f_42c849c(Cpu *c);
void f_42c867c(Cpu *c);
void f_42c8b3c(Cpu *c);
void f_42c8bac(Cpu *c);
void f_42c8dcc(Cpu *c);
void f_42c8ecc(Cpu *c);
void f_42c8fac(Cpu *c);
void f_42c902c(Cpu *c);
void f_42c909c(Cpu *c);
void f_42c968c(Cpu *c);
void f_42c969c(Cpu *c);
void f_42c976c(Cpu *c);
void f_42c97bc(Cpu *c);
void f_42c992c(Cpu *c);
void f_42c9bdc(Cpu *c);
void f_42c9d5c(Cpu *c);
void f_42c9f3c(Cpu *c);
void f_42ca10c(Cpu *c);
void f_42ca17c(Cpu *c);
void f_42ca19c(Cpu *c);
void f_42ca20c(Cpu *c);
void f_42ca26c(Cpu *c);
void f_42ca33c(Cpu *c);
void f_42ca38c(Cpu *c);
void f_42ca54c(Cpu *c);
void f_42ca6ac(Cpu *c);
void f_42ca85c(Cpu *c);
void f_42caafc(Cpu *c);
void f_42cab4c(Cpu *c);
void f_42cafac(Cpu *c);
void f_42cb08c(Cpu *c);
void f_42cb1bc(Cpu *c);
void f_42cb52c(Cpu *c);
void f_42cb5ac(Cpu *c);
void f_42cb62c(Cpu *c);
void f_42cb81c(Cpu *c);
void f_42cba9c(Cpu *c);
void f_42cbadc(Cpu *c);
void f_42cbb0c(Cpu *c);
void f_42cc1bc(Cpu *c);
void f_42cc1dc(Cpu *c);
void f_42cc5cc(Cpu *c);
void f_42cc94c(Cpu *c);
void f_42cc95c(Cpu *c);
void f_42ccaec(Cpu *c);
void f_42ccc0c(Cpu *c);
void f_42cceac(Cpu *c);
void f_42ccfdc(Cpu *c);
void f_42cd0cc(Cpu *c);
void f_42cd24c(Cpu *c);
void f_42cd64c(Cpu *c);
void f_42cd69c(Cpu *c);
void f_42cd6dc(Cpu *c);
void f_42cde7c(Cpu *c);
void f_42ce5ac(Cpu *c);
void f_42ce6dc(Cpu *c);
void hle__longjmp(Cpu *c);
void hle_memcmp(Cpu *c);
void hle_strcmp(Cpu *c);
void hle_strncmp(Cpu *c);
void f_426ac10(Cpu *c) {
    FN_ENTER(0x426ac10ull);
L_426ac10:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = 0x475f450ull;
    g_ld64_u(c, 0x509u);
    g_addsub_is(c, 0x253fu);
    if (COND_EQ(c)) { goto L_426ac58; }
    c->x[10] = (uint64_t)(0x426a000ull);
    g_addi64(c, 0x83e9u);
    g_addi64(c, 0xd0814au);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x8100u);
    g_stp64_d(c, 0x17d49u);
    g_addi64(c, 0x3e1u);
    g_ld64_u(c, 0x32042u);
    c->x[30] = 0x426ac58ull; f_42cb08c(c);
L_426ac58:;
    c->x[20] = (uint64_t)(0x475f000ull);
    g_ld32_u(c, 0x45280u);
    { uint32_t _tp = LD32((uint32_t)c->tpidrro + 0x1f8u); c->x[0] = LD64(_tp + 0x80u + ((uint32_t)c->x[0] << 3)); }
    g_mov64(c, 0x13u);
    if (c->x[19] != 0) { goto L_426ac8c; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x426ac78ull; f_426ba0c(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_426aca0; }
    g_ld32_u(c, 0x45280u);
    g_mov64(c, 0x261u);
    { uint32_t _tp = LD32((uint32_t)c->tpidrro + 0x1f8u); ST64(_tp + 0x80u + ((uint32_t)c->x[0] << 3), c->x[1]); }
L_426ac8c:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_426aca0:;
    c->x[0] = 0x45c3e49ull;
    c->x[30] = 0x426acacull; f_423a160(c);
    TAIL_CALL(f_426acac(c));
}
void f_426acac(Cpu *c) {
    FN_ENTER(0x426acacull);
L_426acac:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = 0x475f450ull;
    g_ld64_u(c, 0x509u);
    g_addsub_is(c, 0x253fu);
    if (COND_EQ(c)) { goto L_426acf0; }
    c->x[10] = (uint64_t)(0x426a000ull);
    g_addi64(c, 0x83e9u);
    g_addi64(c, 0xd0814au);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x8100u);
    g_stp64_d(c, 0x17d49u);
    g_addi64(c, 0x3e1u);
    g_ld64_u(c, 0x32042u);
    c->x[30] = 0x426acf0ull; f_42cb08c(c);
L_426acf0:;
    c->x[8] = (uint64_t)(0x475f000ull);
    g_ld32_u(c, 0x45100u);
    { uint32_t _tp = LD32((uint32_t)c->tpidrro + 0x1f8u); c->x[0] = LD64(_tp + 0x80u + ((uint32_t)c->x[0] << 3)); }
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_426ad08(Cpu *c) {
    FN_ENTER(0x426ad08ull);
L_426ad08:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = (uint64_t)(0x475f000ull);
    c->x[1] = (uint64_t)(0x426a000ull);
    g_addi64(c, 0x450000u);
    g_addi64(c, 0xd3c021u);
    c->x[30] = 0x426ad24ull; f_42c02dc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_426ad30; }
    g_ldp64_d(c, 0x4ffddu);
    return;
L_426ad30:;
    c->x[0] = 0x45c3e6aull;
    c->x[30] = 0x426ad3cull; f_423a160(c);
    TAIL_CALL(f_426ad3c(c));
}
void f_426ad3c(Cpu *c) {
    FN_ENTER(0x426ad3cull);
L_426ad3c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x426ad48ull; f_426ba68(c);
    c->x[8] = (uint64_t)(0x475f000ull);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_ld32_u(c, 0x45100u);
    g_ldp64_d(c, 0x4ffddu);
    { uint32_t _tp = LD32((uint32_t)c->tpidrro + 0x1f8u); ST64(_tp + 0x80u + ((uint32_t)c->x[0] << 3), c->x[1]); return; }
}
void f_426ad5c(Cpu *c) {
    FN_ENTER(0x426ad5cull);
L_426ad5c:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x100u);
    TAIL_CALL(rt_br(c, 0));
}
void f_426ad68(Cpu *c) {
    FN_ENTER(0x426ad68ull);
L_426ad68:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = 0x46aaac0ull;
    g_addi64(c, 0x82b3u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x426ad90ull; f_42c54ec(c);
    g_ld8_u(c, 0x288u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20fff6u);
    if ((uint32_t)c->x[8] != 0) { goto L_426add4; }
    goto L_426adb0;
L_426ada4:;
    g_addi64(c, 0x82a1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x426adb0ull; f_42bd17c(c);
L_426adb0:;
    g_ld64_u(c, 0x288u);
    c->x[9] = (uint64_t)(c->x[8] & 0xff00ull);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_426ada4; }
    (void)(logic32(c, (uint32_t)c->x[8] & 0xffu));
    g_csel(c, 0x20fff6u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[9] != 0) { goto L_426add4; }
    c->x[8] = (uint32_t)(0u | 0x100u);
    g_st64_u(c, 0x288u);
L_426add4:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x426addcull; f_42bd2ec(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_426adf0(Cpu *c) {
    FN_ENTER(0x426adf0ull);
L_426adf0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = 0x46aaac0ull;
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x426ae18ull; f_42c54ec(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x27fu);
    g_mov64(c, 0x2a0u);
    g_st8_u(c, 0x268u);
    c->x[30] = 0x426ae2cull; f_42bd2ec(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42c448c(c));
}
void f_426ae40(Cpu *c) {
    FN_ENTER(0x426ae40ull);
L_426ae40:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = 0x46aaac0ull;
    g_addi64(c, 0x8295u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x426ae68ull; f_42c54ec(c);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x27fu);
    c->x[30] = 0x426ae74ull; f_42bd2ec(c);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42c448c(c));
}
void f_426ae88(Cpu *c) {
    FN_ENTER(0x426ae88ull);
L_426ae88:;
    g_ld64_r(c, 8, 0x46bdc38u);
L_426ae90:;
    c->x[0] = (uint64_t)(ldx64(c, c->x[8]));
    { uint32_t st = stx64(c, c->x[8], c->x[0]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_426ae90; }
    return;
}
void f_426aea0(Cpu *c) {
    FN_ENTER(0x426aea0ull);
L_426aea0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    rt_blr(c, 0, 0x426aeacu);
    c->x[0] = 0x45c3e9cull;
    c->x[30] = 0x426aeb8ull; f_423a160(c);
    TAIL_CALL(f_426aeb8(c));
}
void f_426aeb8(Cpu *c) {
    FN_ENTER(0x426aeb8ull);
L_426aeb8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x426aec4ull; f_42cd6dc(c);
    c->x[30] = 0x426aec8ull; f_426aea0(c);
    TAIL_CALL(f_426aec8(c));
}
void f_426aec8(Cpu *c) {
    FN_ENTER(0x426aec8ull);
L_426aec8:;
    g_ld64_r(c, 8, 0x46bdb90u);
L_426aed0:;
    c->x[0] = (uint64_t)(ldx64(c, c->x[8]));
    { uint32_t st = stx64(c, c->x[8], c->x[0]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_426aed0; }
    return;
}
void f_426aee0(Cpu *c) {
    FN_ENTER(0x426aee0ull);
L_426aee0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    rt_blr(c, 0, 0x426aef0u);
    c->x[0] = 0x45c3ec5ull;
    c->x[30] = 0x426aefcull; f_423a160(c);
    c->x[30] = 0x426af00ull; f_42bd46c(c);
    c->x[0] = 0x45c3eedull;
    c->x[30] = 0x426af0cull; f_423a160(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x426af14ull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x426af1cull; f_41f3080(c);
    c->x[30] = 0x426af20ull; f_41f3080(c);
    TAIL_CALL(f_426af20(c));
}
void f_426af20(Cpu *c) {
    FN_ENTER(0x426af20ull);
L_426af20:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x426af2cull; f_42c21fc(c);
    if (c->x[0] == 0) { goto L_426af60; }
    g_ld64_u(c, 0x8u);
    if (c->x[8] == 0) { goto L_426af60; }
    g_ld64_u(c, 0x3109u);
    c->x[10] = (uint64_t)(0x43000000000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0x4c4e00000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff0000ffffull) | 0x47430000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x2b2bull);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 8) & 0xffffffffffffffull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_NE(c)) { goto L_426af60; }
    g_ld64_u(c, 0x1100u);
    c->x[30] = 0x426af60ull; f_426aee0(c);
L_426af60:;
    c->x[30] = 0x426af64ull; f_42cbb0c(c);
    c->x[30] = 0x426af68ull; f_426aee0(c);
    c->x[30] = 0x426af6cull; f_41f3080(c);
    TAIL_CALL(f_426af6c(c));
}
void f_426af6c(Cpu *c) {
    FN_ENTER(0x426af6cull);
L_426af6c:;
    c->x[9] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x71129u);
L_426af78:;
    c->x[0] = (uint64_t)(ldx64(c, c->x[9]));
    { uint32_t st = stx64(c, c->x[9], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_426af78; }
    return;
}
void f_426af88(Cpu *c) {
    FN_ENTER(0x426af88ull);
L_426af88:;
    g_ld64_r(c, 8, 0x46bee20u);
L_426af90:;
    c->x[0] = (uint64_t)(ldx64(c, c->x[8]));
    { uint32_t st = stx64(c, c->x[8], c->x[0]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_426af90; }
    return;
}
void f_426afa0(Cpu *c) {
    FN_ENTER(0x426afa0ull);
L_426afa0:;
    g_ld64_r(c, 8, 0x46be6e8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    return;
}
void f_426afb4(Cpu *c) {
    FN_ENTER(0x426afb4ull);
L_426afb4:;
    TAIL_CALL(f_42ca19c(c));
}
void f_426afb8(Cpu *c) {
    FN_ENTER(0x426afb8ull);
L_426afb8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x426afccull; f_42ca19c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_426afdc(Cpu *c) {
    FN_ENTER(0x426afdcull);
L_426afdc:;
    c->x[0] = 0x45c3f1full;
    return;
}
void f_426afe8(Cpu *c) {
    FN_ENTER(0x426afe8ull);
L_426afe8:;
    g_ld64_r(c, 8, 0x46be690u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    return;
}
void f_426affc(Cpu *c) {
    FN_ENTER(0x426affcull);
L_426affc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x426b010ull; f_42ca19c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_426b020(Cpu *c) {
    FN_ENTER(0x426b020ull);
L_426b020:;
    c->x[0] = 0x45c3f2eull;
    return;
}
void f_426b02c(Cpu *c) {
    FN_ENTER(0x426b02cull);
L_426b02c:;
    g_ld64_r(c, 8, 0x46be8f0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    return;
}
void f_426b040(Cpu *c) {
    FN_ENTER(0x426b040ull);
L_426b040:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x426b054ull; f_42ca19c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_426b064(Cpu *c) {
    FN_ENTER(0x426b064ull);
L_426b064:;
    c->x[0] = 0x45c3f43ull;
    return;
}
void f_426b070(Cpu *c) {
    FN_ENTER(0x426b070ull);
L_426b070:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x57u);
    c->x[8] = (uint64_t)(0ull + c->x[21] * c->x[22]);
    g_mov64(c, 0x93u);
    g_mov64(c, 0x78u);
    c->x[0] = (uint64_t)(c->x[8] + c->x[23]);
    c->x[30] = 0x426b0acull; f_42c1cdc(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x299u);
    if (c->x[23] == 0) { goto L_426b0c0; }
    c->x[25] = (uint64_t)(c->x[20] + c->x[23]);
    g_ldst_s(c, 0x1f80f36u);
L_426b0c0:;
    if (c->x[22] == 0) { goto L_426b0f0; }
    if (c->x[24] == 0) { goto L_426b0f0; }
    c->x[27] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint64_t)(c->x[25] - c->x[21]);
    g_mov64(c, 0x33au);
L_426b0d4:;
    g_mov64(c, 0x340u);
    rt_blr(c, 24, 0x426b0dcu);
    g_addi64(c, 0x137bu);
    c->x[26] = (uint64_t)(c->x[26] + c->x[21]);
    c->x[23] = (uint64_t)(c->x[23] + c->x[21]);
    g_addsub_rs(c, 0x1db7fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_426b0d4; }
L_426b0f0:;
    g_mov64(c, 0x320u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    return;
    g_mov64(c, 0x16u);
    if (c->x[19] == 0) { goto L_426b140; }
    c->x[21] = (uint64_t)(0ull - c->x[21]);
    c->x[24] = (uint64_t)(0xffffffffffffffffull);
L_426b120:;
    g_addi64(c, 0x1318u);
    g_addsub_rs(c, 0x1e37fu);
    if (COND_EQ(c)) { goto L_426b140; }
    c->x[25] = (uint64_t)(c->x[23] + c->x[21]);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 19, 0x426b138u);
    g_mov64(c, 0x337u);
    __asm__ volatile("" ::: "memory"); goto L_426b120;
L_426b140:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x426b148ull; f_42bdf9c(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x426b150ull; f_42c384c(c);
    c->x[30] = 0x426b154ull; f_42cde7c(c);
    TAIL_CALL(f_426b154(c));
}
void f_426b154(Cpu *c) {
    FN_ENTER(0x426b154ull);
L_426b154:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x59u);
    c->x[8] = (uint64_t)(0ull + c->x[22] * c->x[23]);
    g_mov64(c, 0xd3u);
    g_mov64(c, 0x94u);
    c->x[0] = (uint64_t)(c->x[8] + c->x[25]);
    g_mov64(c, 0x78u);
    rt_blr(c, 5, 0x426b194u);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_426b1e0; }
    g_mov64(c, 0x2bau);
    if (c->x[25] == 0) { goto L_426b1ac; }
    c->x[26] = (uint64_t)(c->x[21] + c->x[25]);
    g_ldst_s(c, 0x1f80f57u);
L_426b1ac:;
    if (c->x[23] == 0) { goto L_426b1e4; }
    if (c->x[24] == 0) { goto L_426b1e4; }
    c->x[28] = (uint64_t)(0ull | 0ull);
    c->x[25] = (uint64_t)(c->x[26] - c->x[22]);
    g_mov64(c, 0x35bu);
L_426b1c0:;
    g_mov64(c, 0x360u);
    rt_blr(c, 24, 0x426b1c8u);
    g_addi64(c, 0x139cu);
    c->x[27] = (uint64_t)(c->x[27] + c->x[22]);
    c->x[25] = (uint64_t)(c->x[25] + c->x[22]);
    g_addsub_rs(c, 0x1df9fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_426b1c0; }
    goto L_426b1e4;
L_426b1e0:;
    c->x[26] = (uint64_t)(0ull | 0ull);
L_426b1e4:;
    g_mov64(c, 0x340u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
    g_mov64(c, 0x17u);
    if (c->x[20] == 0) { goto L_426b234; }
    c->x[22] = (uint64_t)(0ull - c->x[22]);
    c->x[24] = (uint64_t)(0xffffffffffffffffull);
L_426b214:;
    g_addi64(c, 0x1318u);
    g_addsub_rs(c, 0x1e39fu);
    if (COND_EQ(c)) { goto L_426b234; }
    c->x[26] = (uint64_t)(c->x[25] + c->x[22]);
    g_mov64(c, 0x320u);
    rt_blr(c, 20, 0x426b22cu);
    g_mov64(c, 0x359u);
    __asm__ volatile("" ::: "memory"); goto L_426b214;
L_426b234:;
    g_mov64(c, 0x2a0u);
    rt_blr(c, 19, 0x426b23cu);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x426b244ull; f_42c384c(c);
    c->x[30] = 0x426b248ull; f_41f3080(c);
    c->x[30] = 0x426b24cull; f_42cde7c(c);
    TAIL_CALL(f_426b24c(c));
}
void f_426b24c(Cpu *c) {
    FN_ENTER(0x426b24cull);
L_426b24c:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x93u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x37u);
    g_mov64(c, 0x18u);
    if (c->x[22] == 0) { goto L_426b2a4; }
    if (c->x[23] == 0) { goto L_426b2a4; }
    c->x[25] = (uint64_t)(0ull | 0ull);
    c->x[20] = (uint64_t)(c->x[24] - c->x[21]);
L_426b288:;
    g_mov64(c, 0x300u);
    rt_blr(c, 22, 0x426b290u);
    g_addi64(c, 0x1339u);
    c->x[24] = (uint64_t)(c->x[24] + c->x[21]);
    c->x[20] = (uint64_t)(c->x[20] + c->x[21]);
    g_addsub_rs(c, 0x1df3fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_426b288; }
L_426b2a4:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
    g_mov64(c, 0x16u);
    if (c->x[19] == 0) { goto L_426b2ec; }
    c->x[21] = (uint64_t)(0ull - c->x[21]);
    c->x[23] = (uint64_t)(0xffffffffffffffffull);
L_426b2cc:;
    g_addi64(c, 0x12f7u);
    g_addsub_rs(c, 0x1df3fu);
    if (COND_EQ(c)) { goto L_426b2ec; }
    c->x[24] = (uint64_t)(c->x[20] + c->x[21]);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x426b2e4u);
    g_mov64(c, 0x314u);
    __asm__ volatile("" ::: "memory"); goto L_426b2cc;
L_426b2ec:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x426b2f4ull; f_42c384c(c);
    c->x[30] = 0x426b2f8ull; f_42cde7c(c);
    TAIL_CALL(f_426b2f8(c));
}
void f_426b2f8(Cpu *c) {
    FN_ENTER(0x426b2f8ull);
L_426b2f8:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x37u);
    g_mov64(c, 0x18u);
    g_mov64(c, 0x5au);
    c->x[8] = (uint64_t)(0ull + c->x[23] * c->x[24]);
    g_mov64(c, 0xd3u);
    g_mov64(c, 0x94u);
    c->x[21] = (uint64_t)(c->x[8] + c->x[26]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x79u);
    rt_blr(c, 5, 0x426b340u);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_426b390; }
    g_mov64(c, 0x2dbu);
    if (c->x[26] == 0) { goto L_426b358; }
    c->x[27] = (uint64_t)(c->x[22] + c->x[26]);
    g_ldst_s(c, 0x1f80f78u);
L_426b358:;
    if (c->x[24] == 0) { goto L_426b394; }
    if (c->x[25] == 0) { goto L_426b394; }
    g_st64_u(c, 0x7f3u);
    c->x[19] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint64_t)(c->x[27] - c->x[23]);
    g_mov64(c, 0x37cu);
L_426b370:;
    g_mov64(c, 0x380u);
    rt_blr(c, 25, 0x426b378u);
    g_addi64(c, 0x1273u);
    c->x[28] = (uint64_t)(c->x[28] + c->x[23]);
    c->x[26] = (uint64_t)(c->x[26] + c->x[23]);
    g_addsub_rs(c, 0x1e27fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_426b370; }
    goto L_426b394;
L_426b390:;
    c->x[27] = (uint64_t)(0ull | 0ull);
L_426b394:;
    g_mov64(c, 0x360u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
    g_mov64(c, 0x18u);
    if (c->x[20] == 0) { goto L_426b3e8; }
    c->x[23] = (uint64_t)(0ull - c->x[23]);
    c->x[25] = (uint64_t)(0xffffffffffffffffull);
L_426b3c8:;
    g_addi64(c, 0x1339u);
    g_addsub_rs(c, 0x1e67fu);
    if (COND_EQ(c)) { goto L_426b3e8; }
    c->x[27] = (uint64_t)(c->x[26] + c->x[23]);
    g_mov64(c, 0x340u);
    rt_blr(c, 20, 0x426b3e0u);
    g_mov64(c, 0x37au);
    __asm__ volatile("" ::: "memory"); goto L_426b3c8;
L_426b3e8:;
    g_ld64_u(c, 0x7e8u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x426b3f8u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x426b400ull; f_42c384c(c);
    c->x[30] = 0x426b404ull; f_41f3080(c);
    c->x[30] = 0x426b408ull; f_42cde7c(c);
    TAIL_CALL(f_426b408(c));
}
void f_426b408(Cpu *c) {
    FN_ENTER(0x426b408ull);
L_426b408:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0xb3u);
    g_mov64(c, 0x96u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x38u);
    g_mov64(c, 0x19u);
    if (c->x[22] == 0) { goto L_426b46c; }
    if (c->x[23] == 0) { goto L_426b46c; }
    c->x[26] = (uint64_t)(0ull | 0ull);
    c->x[20] = (uint64_t)(c->x[25] - c->x[21]);
L_426b448:;
    g_mov64(c, 0x320u);
    g_mov64(c, 0x301u);
    rt_blr(c, 22, 0x426b454u);
    g_addi64(c, 0x135au);
    c->x[24] = (uint64_t)(c->x[24] + c->x[21]);
    c->x[25] = (uint64_t)(c->x[25] + c->x[21]);
    c->x[20] = (uint64_t)(c->x[20] + c->x[21]);
    g_addsub_rs(c, 0x1df5fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_426b448; }
L_426b46c:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    return;
    g_mov64(c, 0x16u);
    if (c->x[19] == 0) { goto L_426b4b4; }
    c->x[21] = (uint64_t)(0ull - c->x[21]);
    c->x[23] = (uint64_t)(0xffffffffffffffffull);
L_426b494:;
    g_addi64(c, 0x12f7u);
    g_addsub_rs(c, 0x1df5fu);
    if (COND_EQ(c)) { goto L_426b4b4; }
    c->x[24] = (uint64_t)(c->x[20] + c->x[21]);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x426b4acu);
    g_mov64(c, 0x314u);
    __asm__ volatile("" ::: "memory"); goto L_426b494;
L_426b4b4:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x426b4bcull; f_42c384c(c);
    c->x[30] = 0x426b4c0ull; f_42cde7c(c);
    TAIL_CALL(f_426b4c0(c));
}
void f_426b4c0(Cpu *c) {
    FN_ENTER(0x426b4c0ull);
L_426b4c0:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x18u);
    if (c->x[19] == 0) { goto L_426b524; }
    c->x[30] = 0x426b4f0ull; f_42bc98c(c);
    g_addi64(c, 0x2688u);
    c->x[23] = (uint64_t)(c->x[24] + c->x[21] * c->x[20]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[25] = (uint64_t)(c->x[24] + c->x[21] * c->x[8]);
    c->x[24] = (uint64_t)(0ull - c->x[21]);
L_426b504:;
    g_mov64(c, 0x335u);
    if (c->x[20] == 0) { goto L_426b524; }
    g_addi64(c, 0x1694u);
    c->x[23] = (uint64_t)(c->x[23] + c->x[24]);
    c->x[25] = (uint64_t)(c->x[21] + c->x[24]);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 19, 0x426b520u);
    __asm__ volatile("" ::: "memory"); goto L_426b504;
L_426b524:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
    g_mov64(c, 0x17u);
    if (((c->x[22] >> 0) & 1) != 0) { goto L_426b570; }
    c->x[22] = (uint64_t)(0xffffffffffffffffull);
L_426b548:;
    g_addi64(c, 0x12d6u);
    g_addsub_rs(c, 0x1da9fu);
    if (COND_EQ(c)) { goto L_426b568; }
    c->x[25] = (uint64_t)(c->x[21] + c->x[24]);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 19, 0x426b560u);
    g_mov64(c, 0x335u);
    __asm__ volatile("" ::: "memory"); goto L_426b548;
L_426b568:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x426b570ull; f_42c384c(c);
L_426b570:;
    c->x[30] = 0x426b574ull; f_42cde7c(c);
    c->x[30] = 0x426b578ull; f_42cde7c(c);
    TAIL_CALL(f_426b578(c));
}
void f_426b578(Cpu *c) {
    FN_ENTER(0x426b578ull);
L_426b578:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x73u);
    if (c->x[19] == 0) { goto L_426b5b8; }
    g_addi64(c, 0x1428u);
    c->x[20] = (uint64_t)(0ull - c->x[2]);
    c->x[0] = (uint64_t)(c->x[0] + c->x[2] * c->x[8]);
    c->x[21] = (uint64_t)(0ull | (uint64_t)~c->x[1]);
L_426b5a0:;
    g_addi64(c, 0x12b5u);
    if (c->x[21] == 0) { goto L_426b5b8; }
    c->x[22] = (uint64_t)(c->x[0] + c->x[20]);
    rt_blr(c, 19, 0x426b5b0u);
    g_mov64(c, 0x2c0u);
    __asm__ volatile("" ::: "memory"); goto L_426b5a0;
L_426b5b8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
    c->x[30] = 0x426b5ccull; f_42cde7c(c);
    TAIL_CALL(f_426b5cc(c));
}
void f_426b5cc(Cpu *c) {
    FN_ENTER(0x426b5ccull);
L_426b5cc:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x18u);
    if (c->x[24] == 0) { goto L_426b658; }
    c->x[20] = (uint64_t)(c->x[24] - c->x[2]);
    if (c->x[2] == 0) { goto L_426b63c; }
    if (c->x[19] == 0) { goto L_426b63c; }
    g_ldst_s(c, 0x1f81f19u);
    c->x[30] = 0x426b608ull; f_42bc98c(c);
    g_addi64(c, 0x2728u);
    c->x[23] = (uint64_t)(c->x[24] + c->x[25] * c->x[21]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[26] = (uint64_t)(c->x[24] + c->x[21] * c->x[8]);
    c->x[24] = (uint64_t)(0ull - c->x[21]);
L_426b61c:;
    g_mov64(c, 0x355u);
    if (c->x[25] == 0) { goto L_426b63c; }
    g_addi64(c, 0x1739u);
    c->x[23] = (uint64_t)(c->x[23] + c->x[24]);
    c->x[26] = (uint64_t)(c->x[21] + c->x[24]);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 19, 0x426b638u);
    __asm__ volatile("" ::: "memory"); goto L_426b61c;
L_426b63c:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    TAIL_CALL(f_42bdf9c(c));
L_426b658:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    return;
    g_mov64(c, 0x17u);
    if (((c->x[22] >> 0) & 1) != 0) { goto L_426b6ac; }
    c->x[22] = (uint64_t)(0xffffffffffffffffull);
L_426b67c:;
    g_addi64(c, 0x12d6u);
    g_addsub_rs(c, 0x1db3fu);
    if (COND_EQ(c)) { goto L_426b69c; }
    c->x[26] = (uint64_t)(c->x[21] + c->x[24]);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 19, 0x426b694u);
    g_mov64(c, 0x355u);
    __asm__ volatile("" ::: "memory"); goto L_426b67c;
L_426b69c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x426b6a4ull; f_42bdf9c(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x426b6acull; f_42c384c(c);
L_426b6ac:;
    c->x[30] = 0x426b6b0ull; f_42cde7c(c);
    c->x[30] = 0x426b6b4ull; f_42cde7c(c);
    TAIL_CALL(f_426b6b4(c));
}
void f_426b6b4(Cpu *c) {
    FN_ENTER(0x426b6b4ull);
L_426b6b4:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x93u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x19u);
    if (c->x[25] == 0) { goto L_426b734; }
    c->x[21] = (uint64_t)(c->x[25] - c->x[2]);
    if (c->x[2] == 0) { goto L_426b72c; }
    if (c->x[20] == 0) { goto L_426b72c; }
    g_ldst_s(c, 0x1f81f3au);
    c->x[30] = 0x426b6f8ull; f_42bc98c(c);
    g_addi64(c, 0x2748u);
    c->x[23] = (uint64_t)(c->x[25] + c->x[26] * c->x[22]);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[27] = (uint64_t)(c->x[25] + c->x[22] * c->x[8]);
    c->x[25] = (uint64_t)(0ull - c->x[22]);
L_426b70c:;
    g_mov64(c, 0x376u);
    if (c->x[26] == 0) { goto L_426b72c; }
    g_addi64(c, 0x175au);
    c->x[23] = (uint64_t)(c->x[23] + c->x[25]);
    c->x[27] = (uint64_t)(c->x[22] + c->x[25]);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 20, 0x426b728u);
    __asm__ volatile("" ::: "memory"); goto L_426b70c;
L_426b72c:;
    g_mov64(c, 0x2a0u);
    rt_blr(c, 19, 0x426b734u);
L_426b734:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    return;
    c->x[30] = 0x426b754ull; f_41f3080(c);
    g_mov64(c, 0x17u);
    if (((c->x[24] >> 0) & 1) != 0) { goto L_426b790; }
    c->x[24] = (uint64_t)(0xffffffffffffffffull);
L_426b760:;
    g_addi64(c, 0x1318u);
    g_addsub_rs(c, 0x1e35fu);
    if (COND_EQ(c)) { goto L_426b780; }
    c->x[27] = (uint64_t)(c->x[22] + c->x[25]);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 20, 0x426b778u);
    g_mov64(c, 0x376u);
    __asm__ volatile("" ::: "memory"); goto L_426b760;
L_426b780:;
    g_mov64(c, 0x2a0u);
    rt_blr(c, 19, 0x426b788u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x426b790ull; f_42c384c(c);
L_426b790:;
    c->x[30] = 0x426b794ull; f_42cde7c(c);
    c->x[30] = 0x426b798ull; f_41f3080(c);
    c->x[30] = 0x426b79cull; f_42cde7c(c);
    TAIL_CALL(f_426b79c(c));
}
void f_426b79c(Cpu *c) {
    FN_ENTER(0x426b79cull);
L_426b79c:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x93u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x37u);
    g_mov64(c, 0x1au);
    if (c->x[26] == 0) { goto L_426b82c; }
    c->x[20] = (uint64_t)(c->x[26] - c->x[2]);
    if (c->x[2] == 0) { goto L_426b81c; }
    g_ldst_s(c, 0x1f81f5bu);
    c->x[24] = (uint64_t)(0ull + c->x[27] * c->x[23]);
    c->x[21] = (uint64_t)(c->x[24] + c->x[2]);
    if (c->x[22] == 0) { goto L_426b820; }
    c->x[30] = 0x426b7e8ull; f_42bc98c(c);
    g_addi64(c, 0x2768u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[28] = (uint64_t)(c->x[26] + c->x[23] * c->x[8]);
    c->x[24] = (uint64_t)(c->x[26] + c->x[24]);
    c->x[26] = (uint64_t)(0ull - c->x[23]);
L_426b7fc:;
    g_mov64(c, 0x397u);
    if (c->x[27] == 0) { goto L_426b820; }
    g_addi64(c, 0x177bu);
    c->x[24] = (uint64_t)(c->x[24] + c->x[26]);
    c->x[28] = (uint64_t)(c->x[23] + c->x[26]);
    g_mov64(c, 0x300u);
    rt_blr(c, 22, 0x426b818u);
    __asm__ volatile("" ::: "memory"); goto L_426b7fc;
L_426b81c:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_426b820:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 19, 0x426b82cu);
L_426b82c:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
    c->x[30] = 0x426b84cull; f_41f3080(c);
    g_mov64(c, 0x18u);
    if (((c->x[25] >> 0) & 1) != 0) { goto L_426b88c; }
    c->x[25] = (uint64_t)(0xffffffffffffffffull);
L_426b858:;
    g_addi64(c, 0x1339u);
    g_addsub_rs(c, 0x1e77fu);
    if (COND_EQ(c)) { goto L_426b878; }
    c->x[28] = (uint64_t)(c->x[23] + c->x[26]);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 22, 0x426b870u);
    g_mov64(c, 0x397u);
    __asm__ volatile("" ::: "memory"); goto L_426b858;
L_426b878:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 19, 0x426b884u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x426b88cull; f_42c384c(c);
L_426b88c:;
    c->x[30] = 0x426b890ull; f_42cde7c(c);
    c->x[30] = 0x426b894ull; f_41f3080(c);
    c->x[30] = 0x426b898ull; f_42cde7c(c);
    TAIL_CALL(f_426b898(c));
}
void f_426b898(Cpu *c) {
    FN_ENTER(0x426b898ull);
L_426b898:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x45c3fa5ull;
    c->x[30] = 0x426b8acull; f_423a160(c);
    TAIL_CALL(f_426b8ac(c));
}
void f_426b8ac(Cpu *c) {
    FN_ENTER(0x426b8acull);
L_426b8ac:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x45c3fc3ull;
    c->x[30] = 0x426b8c0ull; f_423a160(c);
    TAIL_CALL(f_426b8c0(c));
}
void f_426b8c0(Cpu *c) {
    FN_ENTER(0x426b8c0ull);
L_426b8c0:;
    return;
}
void f_426b8c4(Cpu *c) {
    FN_ENTER(0x426b8c4ull);
L_426b8c4:;
    TAIL_CALL(f_42c054c(c));
}
void f_426b8c8(Cpu *c) {
    FN_ENTER(0x426b8c8ull);
L_426b8c8:;
    c->x[0] = 0x45c3fe4ull;
    return;
}
void f_426b8d4(Cpu *c) {
    FN_ENTER(0x426b8d4ull);
L_426b8d4:;
    TAIL_CALL(f_42c054c(c));
}
void f_426b8d8(Cpu *c) {
    FN_ENTER(0x426b8d8ull);
L_426b8d8:;
    c->x[0] = 0x45c3ff3ull;
    return;
}
void f_426b8e4(Cpu *c) {
    FN_ENTER(0x426b8e4ull);
L_426b8e4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x426b8f8ull; f_42c052c(c);
    if (c->x[0] == 0) { goto L_426b908; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_426b908:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_426b918(c));
}
void f_426b918(Cpu *c) {
    FN_ENTER(0x426b918ull);
L_426b918:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    c->x[0] = 0x46aac38ull;
    c->x[30] = 0x426b934ull; f_42c54ec(c);
    c->x[8] = (uint64_t)(0x475f000ull);
    g_ld64_u(c, 0x2350au);
    if (c->x[10] != 0) { goto L_426b954; }
    c->x[10] = (uint64_t)(0x475f000ull);
    c->x[9] = (uint32_t)(0u | 0x800080u);
    g_addi64(c, 0x47014au);
    g_st64_u(c, 0x2350au);
    g_st32_u(c, 0x149u);
L_426b954:;
    c->x[19] = (uint64_t)(0ull | 0ull);
    if (c->x[10] == 0) { goto L_426b9f0; }
    c->x[9] = 0x475f470ull;
    g_addi64(c, 0x20012bu);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_EQ(c)) { goto L_426b9f0; }
    g_addi64(c, 0x328bu);
    c->x[13] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(ROR64(c->x[11], 2) & 0x3fffffffffffffffull);
    g_addi64(c, 0x116cu);
    c->x[19] = (uint64_t)(0ull | 0ull);
L_426b984:;
    g_mov64(c, 0x14bu);
    g_ld16_u(c, 0x56au);
    g_addsub_rs(c, 0x1b14au);
    if (COND_HI(c)) { goto L_426b9b8; }
    if (COND_EQ(c)) { goto L_426b9d0; }
    g_ld16_u(c, 0x16au);
    c->x[10] = (uint64_t)(c->x[9] + (c->x[10] << 2));
    if (c->x[10] == 0) { goto L_426b9f0; }
    g_addi64(c, 0x20012du);
    g_addsub_rs(c, 0x1b55fu);
    g_mov64(c, 0x16du);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_426b984; }
    goto L_426b9f0;
L_426b9b8:;
    c->x[8] = (uint64_t)(c->x[11] + ((uint64_t)(uint16_t)c->x[10] << 2));
    g_st16_u(c, 0x56au);
    g_addi64(c, 0x4113u);
    g_st16_u(c, 0x11fu);
    g_st16_u(c, 0x50cu);
    goto L_426b9f0;
L_426b9d0:;
    g_ld16_u(c, 0x16au);
    if (c->x[13] == 0) { goto L_426b9e0; }
    g_st16_u(c, 0x1aau);
    goto L_426b9e8;
L_426b9e0:;
    c->x[9] = (uint64_t)(c->x[9] + (c->x[10] << 2));
    g_st64_u(c, 0x23509u);
L_426b9e8:;
    g_ldst_s(c, 0x4457fu);
    g_mov64(c, 0x173u);
L_426b9f0:;
    c->x[0] = 0x46aac38ull;
    c->x[30] = 0x426b9fcull; f_42bd2ec(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_426ba0c(Cpu *c) {
    FN_ENTER(0x426ba0cull);
L_426ba0c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x426ba28ull; f_42bd00c(c);
    g_mov64(c, 0x13u);
    if (c->x[19] != 0) { goto L_426ba54; }
    c->x[20] = (uint64_t)(0ull + c->x[20] * c->x[21]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x426ba3cull; f_426b918(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_426ba54; }
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x282u);
    hle_memset(c);
L_426ba54:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_426ba68(Cpu *c) {
    FN_ENTER(0x426ba68ull);
L_426ba68:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = (uint64_t)(0x475f000ull);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x4702b5u);
    g_addsub_rs(c, 0x1d67fu);
    if (COND_CC(c)) { goto L_426bb24; }
    g_addi64(c, 0x2002a8u);
    g_addsub_rs(c, 0x1a27fu);
    if (COND_CS(c)) { goto L_426bb24; }
    c->x[0] = 0x46aac38ull;
    g_addi64(c, 0x4674u);
    c->x[30] = 0x426baa8ull; f_42c54ec(c);
    c->x[8] = (uint64_t)(0x475f000ull);
    g_ld64_u(c, 0x23509u);
    if (c->x[9] == 0) { goto L_426bb08; }
    g_addi64(c, 0x2002aau);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_426bb08; }
    c->x[11] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x12au);
L_426bac8:;
    g_ld16_u(c, 0x54cu);
    c->x[13] = (uint64_t)(c->x[10] + (c->x[12] << 2));
    g_addsub_rs(c, 0x1d1bfu);
    if (COND_EQ(c)) { goto L_426bb38; }
    g_ldst_s(c, 0x1fe166du);
    c->x[14] = (uint64_t)(c->x[20] + (c->x[13] << 2));
    g_addsub_rs(c, 0x1a9dfu);
    if (COND_EQ(c)) { goto L_426bb48; }
    g_ld16_u(c, 0x14bu);
    c->x[12] = (uint64_t)(c->x[21] + (c->x[11] << 2));
    if (c->x[12] == 0) { goto L_426bb08; }
    g_addi64(c, 0x2002adu);
    g_mov64(c, 0x14bu);
    g_addsub_rs(c, 0x1b59fu);
    g_mov64(c, 0x18au);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_426bac8; }
L_426bb08:;
    c->x[10] = 0x475f470ull;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[10]);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 2) & 0x3fffffffu);
    g_st16_u(c, 0x289u);
    g_st64_u(c, 0x23514u);
    goto L_426bb78;
L_426bb24:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42cc1bc(c));
L_426bb38:;
    g_ldst_s(c, 0x1fe1668u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[12]);
    g_st16_u(c, 0x548u);
    goto L_426bb78;
L_426bb48:;
    c->x[9] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[12]);
    g_ldst_s(c, 0x1fe0669u);
    if (c->x[11] == 0) { goto L_426bb6c; }
    c->x[8] = 0x475f470ull;
    c->x[8] = (uint32_t)((uint32_t)c->x[20] - (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 2) & 0x3fffffffu);
    g_st16_u(c, 0x168u);
    goto L_426bb78;
L_426bb6c:;
    g_ld16_u(c, 0x149u);
    g_st64_u(c, 0x23514u);
    g_st16_u(c, 0x289u);
L_426bb78:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    c->x[0] = 0x46aac38ull;
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42bd2ec(c));
}
void f_426bb90(Cpu *c) {
    FN_ENTER(0x426bb90ull);
L_426bb90:;
    TAIL_CALL(f_42c07fc(c));
}
void f_426bb94(Cpu *c) {
    FN_ENTER(0x426bb94ull);
L_426bb94:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x426bba8ull; f_42c07fc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_426bbb8(Cpu *c) {
    FN_ENTER(0x426bbb8ull);
L_426bbb8:;
    return;
}
void f_426bbbc(Cpu *c) {
    FN_ENTER(0x426bbbcull);
L_426bbbc:;
    return;
}
void f_426bbc0(Cpu *c) {
    FN_ENTER(0x426bbc0ull);
L_426bbc0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x426bbd4ull; f_42c07fc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_426bbe4(Cpu *c) {
    FN_ENTER(0x426bbe4ull);
L_426bbe4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x426bbf8ull; f_42c07fc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_426bc08(Cpu *c) {
    FN_ENTER(0x426bc08ull);
L_426bc08:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x426bc1cull; f_42c07fc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_426bc2c(Cpu *c) {
    FN_ENTER(0x426bc2cull);
L_426bc2c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x426bc40ull; f_42c07fc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_426bc50(Cpu *c) {
    FN_ENTER(0x426bc50ull);
L_426bc50:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x426bc64ull; f_42c07fc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_426bc74(Cpu *c) {
    FN_ENTER(0x426bc74ull);
L_426bc74:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x426bc88ull; f_42c07fc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_426bc98(Cpu *c) {
    FN_ENTER(0x426bc98ull);
L_426bc98:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x426bcacull; f_42c07fc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_426bcbc(Cpu *c) {
    FN_ENTER(0x426bcbcull);
L_426bcbc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x426bcd0ull; f_42c07fc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_426bce0(Cpu *c) {
    FN_ENTER(0x426bce0ull);
L_426bce0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x426bcf4ull; f_42c07fc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_426bd04(Cpu *c) {
    FN_ENTER(0x426bd04ull);
L_426bd04:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x426bd18ull; f_42c07fc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_426bd28(Cpu *c) {
    FN_ENTER(0x426bd28ull);
L_426bd28:;
    g_addsub_rs(c, 0x1841fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_426bd34(Cpu *c) {
    FN_ENTER(0x426bd34ull);
L_426bd34:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_426bd3c(Cpu *c) {
    FN_ENTER(0x426bd3cull);
L_426bd3c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_426bd44(Cpu *c) {
    FN_ENTER(0x426bd44ull);
L_426bd44:;
    g_addsub_rs(c, 0x1841fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_426bd50(Cpu *c) {
    FN_ENTER(0x426bd50ull);
L_426bd50:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x14u);
    g_addsub_rs(c, 0x1869fu);
    if (COND_EQ(c)) { goto L_426bdf4; }
    if (c->x[1] == 0) { goto L_426bdfc; }
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46bf000ull);
    g_mov64(c, 0x20u);
    g_ld64_u(c, 0x45508u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    g_ld64_u(c, 0x3842u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x426bd94ull; f_42c97bc(c);
    if (c->x[0] == 0) { goto L_426be00; }
    g_ldst_s(c, 0x470fffu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0xf7fffu);
    c->x[10] = (uint64_t)(0xffffffffffffffffull);
    g_stp64_d(c, 0xb7fffu);
    g_addi64(c, 0x3e1u);
    g_st64_u(c, 0x13ffu);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_ld64_u(c, 0x9u);
    g_st64_u(c, 0xbf4u);
    g_st32_u(c, 0x4be8u);
    g_ld64_u(c, 0x262u);
    g_ld64_u(c, 0x1d28u);
    g_st64_u(c, 0xfeau);
    g_stp64_d(c, 0x17fe0u);
    rt_blr(c, 8, 0x426bdd8u);
    g_ld32_u(c, 0x33e8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_426bdfc; }
    g_ld64_u(c, 0x13e8u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x268u);
    goto L_426be00;
L_426bdf4:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_426be00;
L_426bdfc:;
    c->x[0] = (uint32_t)(0u | 0u);
L_426be00:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_426be10(Cpu *c) {
    FN_ENTER(0x426be10ull);
L_426be10:;
    g_ld64_u(c, 0x828u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_426be74; }
    g_ld64_u(c, 0x1028u);
    if (c->x[8] == 0) { goto L_426be4c; }
    g_addsub_rs(c, 0x1891fu);
    if (COND_EQ(c)) { goto L_426be60; }
    g_ld32_u(c, 0x3c28u);
    c->x[9] = (uint32_t)(0u | 0x2u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x3029u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st8_u(c, 0x1382au);
    g_st32_u(c, 0x3c28u);
    goto L_426be74;
L_426be4c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x1022u);
    g_st32_u(c, 0x3023u);
    g_st32_u(c, 0x3c28u);
    return;
L_426be60:;
    g_ld32_u(c, 0x3028u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_426be74; }
    g_st32_u(c, 0x3023u);
    return;
L_426be74:;
    return;
}
void f_426be78(Cpu *c) {
    FN_ENTER(0x426be78ull);
L_426be78:;
    g_ld64_u(c, 0x828u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_426be94; }
    g_ld64_u(c, 0x800u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d04u);
    TAIL_CALL(rt_br(c, 4));
L_426be94:;
    g_ld64_u(c, 0x1028u);
    if (c->x[8] == 0) { goto L_426bec4; }
    g_addsub_rs(c, 0x1891fu);
    if (COND_EQ(c)) { goto L_426bed8; }
    g_ld32_u(c, 0x3c28u);
    c->x[9] = (uint32_t)(0u | 0x2u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x3029u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st8_u(c, 0x1382au);
    g_st32_u(c, 0x3c28u);
    goto L_426beec;
L_426bec4:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x1022u);
    g_st32_u(c, 0x3023u);
    g_st32_u(c, 0x3c28u);
    return;
L_426bed8:;
    g_ld32_u(c, 0x3028u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_426beec; }
    g_st32_u(c, 0x3023u);
    return;
L_426beec:;
    return;
}
void f_426bef0(Cpu *c) {
    FN_ENTER(0x426bef0ull);
L_426bef0:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x33u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0xa68u);
    g_mov64(c, 0x55u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_EQ(c)) { goto L_426bf40; }
    g_ld32_u(c, 0x16d7u);
    g_ld64_u(c, 0x12c8u);
    if (c->x[21] == 0) { goto L_426bf70; }
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xff00000000000000ull) | (ROR64(c->x[8], 8) & 0xffffffffffffffull));
    if (((c->x[8] >> 0) & 1) == 0) { goto L_426bf74; }
    g_ld64_u(c, 0x2aau);
    g_ldst_x(c, 0x1ba549u);
    goto L_426bf74;
L_426bf40:;
    g_ld64_u(c, 0x1268u);
    if (c->x[8] == 0) { goto L_426c000; }
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_426c050; }
    g_ld32_u(c, 0x3e68u);
    c->x[9] = (uint32_t)(0u | 0x2u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x3269u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st8_u(c, 0x13a6au);
    g_st32_u(c, 0x3e68u);
    goto L_426c060;
L_426bf70:;
    c->x[9] = (uint64_t)(0ull | 0ull);
L_426bf74:;
    g_ld64_u(c, 0xec0u);
    (void)(logic64(c, c->x[8] & 0x2ull));
    c->x[2] = (uint64_t)(c->x[21] + c->x[9]);
    c->x[9] = (uint32_t)(0u | 0x2u);
    g_csel(c, 0xa683u);
    g_ld64_u(c, 0xau);
    g_mov64(c, 0x261u);
    g_ld64_u(c, 0x1d48u);
    rt_blr(c, 8, 0x426bf98u);
    g_addsub_is(c, 0x4affu);
    if (COND_CC(c)) { goto L_426c060; }
    c->x[8] = (uint64_t)(c->x[22] + (c->x[23] << 4));
    g_addi64(c, 0x18117u);
    g_addi64(c, 0x282d6u);
    if (c->x[21] == 0) { goto L_426c014; }
    c->x[24] = (uint32_t)(0u | 0x2u);
L_426bfb4:;
    g_ld64_u(c, 0x6c8u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xff00000000000000ull) | (ROR64(c->x[8], 8) & 0xffffffffffffffull));
    if (((c->x[8] >> 0) & 1) == 0) { goto L_426bfc8; }
    g_ld64_u(c, 0x2aau);
    g_ldst_x(c, 0x1ba549u);
L_426bfc8:;
    g_ld64_u(c, 0x2c0u);
    c->x[2] = (uint64_t)(c->x[21] + c->x[9]);
    (void)(logic64(c, c->x[8] & 0x2ull));
    g_csel(c, 0xe283u);
    g_mov64(c, 0x261u);
    g_ld64_u(c, 0xau);
    g_ld64_u(c, 0x1d49u);
    rt_blr(c, 9, 0x426bfe8u);
    g_ld8_u(c, 0x13a68u);
    if ((uint32_t)c->x[8] != 0) { goto L_426c060; }
    g_addi64(c, 0x102d6u);
    g_addsub_rs(c, 0x1dedfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_426bfb4; }
    goto L_426c060;
L_426c000:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x1275u);
    g_st32_u(c, 0x3274u);
    g_st32_u(c, 0x3e68u);
    goto L_426c060;
L_426c014:;
    c->x[21] = (uint32_t)(0u | 0x2u);
L_426c018:;
    g_ldp64_d(c, 0x15900u);
    g_ld64_u(c, 0x9u);
    (void)(logic64(c, c->x[8] & 0x2ull));
    g_csel(c, 0xd683u);
    g_mov64(c, 0x261u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_ld64_u(c, 0x1d29u);
    rt_blr(c, 9, 0x426c038u);
    g_ld8_u(c, 0x13a68u);
    if ((uint32_t)c->x[8] != 0) { goto L_426c060; }
    g_addi64(c, 0x102d6u);
    g_addsub_rs(c, 0x1dedfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_426c018; }
    goto L_426c060;
L_426c050:;
    g_ld32_u(c, 0x3268u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_426c060; }
    g_st32_u(c, 0x3274u);
L_426c060:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_426c074(Cpu *c) {
    FN_ENTER(0x426c074ull);
L_426c074:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x32d08u);
    g_addsub_rs(c, 0x1a27fu);
    if (COND_EQ(c)) { goto L_426c0ec; }
    g_ld8_u(c, 0x4288u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x18u);
    if ((uint32_t)c->x[8] != 0) { goto L_426c0d4; }
    if (c->x[19] == 0) { goto L_426c0fc; }
    c->x[1] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x45421u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    g_ld64_u(c, 0x6ec42u);
    c->x[30] = 0x426c0c4ull; f_42c97bc(c);
    if (c->x[0] == 0) { goto L_426c0f0; }
    g_ld8_u(c, 0x4008u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x18u);
    if ((uint32_t)c->x[8] == 0) { goto L_426c104; }
L_426c0d4:;
    g_ld64_u(c, 0x680u);
    g_ld64_u(c, 0x661u);
    hle_strcmp(c);
    g_addsub_is(c, 0x81fu);
L_426c0e4:;
    g_csel(c, 0x20ffe0u);
    goto L_426c0f0;
L_426c0ec:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_426c0f0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_426c0fc:;
    c->x[0] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_426c0f0;
L_426c104:;
    g_addsub_rs(c, 0x1ce9fu);
    __asm__ volatile("" ::: "memory"); goto L_426c0e4;
}
void f_426c10c(Cpu *c) {
    FN_ENTER(0x426c10cull);
L_426c10c:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x35u);
    g_ld64_u(c, 0x32d08u);
    g_mov64(c, 0x14u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_EQ(c)) { goto L_426c238; }
    g_ld8_u(c, 0x4288u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x18u);
    if ((uint32_t)c->x[8] != 0) { goto L_426c178; }
    if (c->x[21] == 0) { goto L_426c3bc; }
    c->x[1] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x45421u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    g_ld64_u(c, 0x6ec42u);
    c->x[30] = 0x426c168ull; f_42c97bc(c);
    if (c->x[0] == 0) { goto L_426c194; }
    g_ld8_u(c, 0x4008u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x18u);
    if ((uint32_t)c->x[8] == 0) { goto L_426c18c; }
L_426c178:;
    g_ld64_u(c, 0x680u);
    g_ld64_u(c, 0x6a1u);
    hle_strcmp(c);
    if ((uint32_t)c->x[0] != 0) { goto L_426c194; }
    goto L_426c238;
L_426c18c:;
    g_addsub_rs(c, 0x1d69fu);
    if (COND_EQ(c)) { goto L_426c238; }
L_426c194:;
    c->x[1] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x45421u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    g_ld64_u(c, 0xf042u);
    c->x[30] = 0x426c1b0ull; f_42c97bc(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_426c3bc; }
    g_ld64_u(c, 0x268u);
    if (c->x[8] == 0) { goto L_426c1c8; }
    g_ld64_u(c, 0x108u);
    g_st64_u(c, 0x268u);
L_426c1c8:;
    g_ld32_u(c, 0x12a8u);
    g_ld32_u(c, 0x1289u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)~(uint32_t)c->x[9]);
    if ((uint32_t)c->x[8] != 0) { goto L_426c3bc; }
    g_ld64_u(c, 0xe80u);
    g_ld64_u(c, 0xea8u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_426c250; }
    g_ld64_r(c, 9, 0x46be6a0u);
    g_addsub_rs(c, 0x1a41fu);
    if (COND_EQ(c)) { goto L_426c258; }
    if (c->x[0] == 0) { goto L_426c3c8; }
    c->x[1] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    c->x[3] = (uint64_t)(0ull | 0ull);
    g_ld64_u(c, 0x45421u);
    g_ld64_u(c, 0xf042u);
    c->x[30] = 0x426c214ull; f_42c97bc(c);
    if (c->x[0] == 0) { goto L_426c284; }
    g_ld8_u(c, 0x4288u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_426c3bc; }
    g_ld64_u(c, 0xea1u);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_addi64(c, 0x803ffu);
    TAIL_CALL(f_426c3dc(c));
L_426c238:;
    g_ld64_u(c, 0x268u);
    if (c->x[8] == 0) { goto L_426c3c4; }
    g_ld64_u(c, 0x108u);
L_426c244:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x268u);
    goto L_426c3c8;
L_426c250:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_426c3c8;
L_426c258:;
    if (c->x[8] == 0) { goto L_426c30c; }
    c->x[1] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x100u);
    g_ld64_u(c, 0x45421u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    g_ld64_u(c, 0x33c42u);
    c->x[30] = 0x426c278ull; f_42c97bc(c);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x20ffe0u);
    goto L_426c3c8;
L_426c284:;
    g_ld64_u(c, 0xe80u);
    if (c->x[0] == 0) { goto L_426c3c8; }
    c->x[1] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    c->x[3] = (uint64_t)(0ull | 0ull);
    g_ld64_u(c, 0x45421u);
    g_ld64_u(c, 0x35442u);
    c->x[30] = 0x426c2a4ull; f_42c97bc(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_426c314; }
    g_ld8_u(c, 0x4288u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_426c3bc; }
    g_ld64_u(c, 0xea0u);
    if (c->x[0] == 0) { goto L_426c3c8; }
    c->x[1] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    c->x[3] = (uint64_t)(0ull | 0ull);
    g_ld64_u(c, 0x45421u);
    g_ld64_u(c, 0x35442u);
    c->x[30] = 0x426c2d4ull; f_42c97bc(c);
    if (c->x[0] == 0) { goto L_426c3c8; }
    g_ld32_u(c, 0x12c8u);
    g_ld32_u(c, 0x1009u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)~(uint32_t)c->x[8]);
    if ((uint32_t)c->x[8] != 0) { goto L_426c3bc; }
    g_ld64_u(c, 0xec8u);
    g_ld64_u(c, 0xc09u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_426c3bc; }
    g_ld64_u(c, 0x12c8u);
    g_ld64_u(c, 0x1009u);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x20ffe0u);
    goto L_426c3c8;
L_426c30c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_426c3c8;
L_426c314:;
    g_ld64_u(c, 0xe80u);
    if (c->x[0] == 0) { goto L_426c3c8; }
    c->x[1] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46bf000ull);
    c->x[3] = (uint64_t)(0ull | 0ull);
    g_ld64_u(c, 0x45421u);
    g_ld64_u(c, 0x3842u);
    c->x[30] = 0x426c334ull; f_42c97bc(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_426c3bc; }
    g_ld64_u(c, 0xea0u);
    if (c->x[0] == 0) { goto L_426c3c8; }
    c->x[1] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46bf000ull);
    c->x[3] = (uint64_t)(0ull | 0ull);
    g_ld64_u(c, 0x45421u);
    g_ld64_u(c, 0x3842u);
    c->x[30] = 0x426c35cull; f_42c97bc(c);
    if (c->x[0] == 0) { goto L_426c3c8; }
    g_ldst_s(c, 0x470fffu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0xf7fffu);
    c->x[10] = (uint64_t)(0xffffffffffffffffull);
    g_stp64_d(c, 0xb7fffu);
    g_addi64(c, 0x3e1u);
    g_st64_u(c, 0x13ffu);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_ld64_u(c, 0x9u);
    g_st64_u(c, 0xbf4u);
    g_st32_u(c, 0x4be8u);
    g_ld64_u(c, 0x262u);
    g_ld64_u(c, 0x1d28u);
    g_st64_u(c, 0xfeau);
    g_stp64_d(c, 0x17fe0u);
    rt_blr(c, 8, 0x426c3a0u);
    g_ld32_u(c, 0x33e8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_426c3bc; }
    g_ld64_u(c, 0x268u);
    if (c->x[8] == 0) { goto L_426c3c4; }
    g_ld64_u(c, 0x13e8u);
    __asm__ volatile("" ::: "memory"); goto L_426c244;
L_426c3bc:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_426c3c8;
L_426c3c4:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_426c3c8:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_426c3dc(Cpu *c) {
    FN_ENTER(0x426c3dcull);
L_426c3dc:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x28u);
    g_mov64(c, 0x16u);
    if (c->x[8] == 0) { goto L_426c474; }
    c->x[19] = (uint64_t)(0x46be000ull);
    c->x[21] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x45673u);
    g_ld64_u(c, 0xf2b5u);
L_426c408:;
    g_mov64(c, 0x100u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2a2u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x426c41cull; f_42c97bc(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_426c474; }
    g_ld32_u(c, 0x1288u);
    g_ld32_u(c, 0x12c9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)~(uint32_t)c->x[9]);
    if ((uint32_t)c->x[8] != 0) { goto L_426c474; }
    g_ld64_u(c, 0xec8u);
    g_ld64_u(c, 0xe8au);
    g_addsub_rs(c, 0x1a91fu);
    if (COND_EQ(c)) { goto L_426c488; }
    c->x[0] = (uint32_t)(0u | 0u);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_426c478; }
    if (c->x[8] == 0) { goto L_426c478; }
    g_mov64(c, 0x100u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2a2u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x426c464ull; f_42c97bc(c);
    if (c->x[0] == 0) { goto L_426c490; }
    g_ld64_u(c, 0xe88u);
    g_mov64(c, 0x16u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_426c408; }
L_426c474:;
    c->x[0] = (uint32_t)(0u | 0u);
L_426c478:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
L_426c488:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_426c478;
L_426c490:;
    g_ld64_u(c, 0xec0u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_426c478; }
    c->x[1] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    c->x[3] = (uint64_t)(0ull | 0ull);
    g_ld64_u(c, 0x45421u);
    g_ld64_u(c, 0x35442u);
    c->x[30] = 0x426c4b0ull; f_42c97bc(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { __asm__ volatile("" ::: "memory"); goto L_426c474; }
    g_ld64_u(c, 0xe80u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_426c478; }
    c->x[1] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    c->x[3] = (uint64_t)(0ull | 0ull);
    g_ld64_u(c, 0x45421u);
    g_ld64_u(c, 0x35442u);
    c->x[30] = 0x426c4d8ull; f_42c97bc(c);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_426c478; }
    g_ld32_u(c, 0x1268u);
    g_ld32_u(c, 0x1009u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)~(uint32_t)c->x[8]);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_426c474; }
    g_ld64_u(c, 0xe68u);
    g_ld64_u(c, 0xc09u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_426c474; }
    g_ld64_u(c, 0x1268u);
    g_ld64_u(c, 0x1009u);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x20ffe0u);
    __asm__ volatile("" ::: "memory"); goto L_426c478;
}
void f_426c510(Cpu *c) {
    FN_ENTER(0x426c510ull);
L_426c510:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x32d08u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_426c5cc; }
    g_ld8_u(c, 0x4268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x18u);
    if ((uint32_t)c->x[8] != 0) { goto L_426c570; }
    if (c->x[20] == 0) { goto L_426c584; }
    c->x[1] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x45421u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    g_ld64_u(c, 0x6ec42u);
    c->x[30] = 0x426c560ull; f_42c97bc(c);
    if (c->x[0] == 0) { goto L_426c594; }
    g_ld8_u(c, 0x4008u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x18u);
    if ((uint32_t)c->x[8] == 0) { goto L_426c58c; }
L_426c570:;
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0x681u);
    hle_strcmp(c);
    if ((uint32_t)c->x[0] != 0) { goto L_426c594; }
    goto L_426c5cc;
L_426c584:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_426c5d0;
L_426c58c:;
    g_addsub_rs(c, 0x1d27fu);
    if (COND_EQ(c)) { goto L_426c5cc; }
L_426c594:;
    c->x[1] = (uint64_t)(0x46be000ull);
    c->x[2] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x45421u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    g_ld64_u(c, 0x35442u);
    c->x[30] = 0x426c5b0ull; f_42c97bc(c);
    if (c->x[0] == 0) { goto L_426c5d0; }
    g_ld32_u(c, 0x1008u);
    g_ld32_u(c, 0x1269u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)~(uint32_t)c->x[9]);
    if ((uint32_t)c->x[8] == 0) { goto L_426c5dc; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_426c5d0;
L_426c5cc:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_426c5d0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_426c5dc:;
    g_ld64_u(c, 0xe68u);
    g_ld64_u(c, 0xc09u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_426c5f4; }
    c->x[0] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_426c5d0;
L_426c5f4:;
    g_ld64_u(c, 0x1268u);
    g_ld64_u(c, 0x1009u);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x20ffe0u);
    __asm__ volatile("" ::: "memory"); goto L_426c5d0;
}
void f_426c608(Cpu *c) {
    FN_ENTER(0x426c608ull);
L_426c608:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x2bf3u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x8u);
    g_st64_u(c, 0xfe3u);
    g_ld64_u(c, 0x109u);
    g_ldp64_d(c, 0xfd240au);
    g_ldst_s(c, 0x470fffu);
    g_stp64_d(c, 0xf7fffu);
    c->x[19] = (uint64_t)(c->x[8] + c->x[10]);
    g_st64_u(c, 0x1bffu);
    g_addsub_rs(c, 0x1881fu);
    g_stp64_d(c, 0x17d02u);
    g_st64_u(c, 0xbe1u);
    g_stp64_d(c, 0x97fffu);
    if (COND_EQ(c)) { goto L_426c69c; }
    g_ld64_u(c, 0x8u);
    g_addi64(c, 0x3e1u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    c->x[4] = (uint32_t)(0u | 0u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x426c668u);
    g_ld32_u(c, 0x3fe8u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_426c6d8; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    if ((uint32_t)c->x[8] != 0) { goto L_426c710; }
    g_ldp32_d(c, 0x1b7d09u);
    g_ld32_u(c, 0x43eau);
    g_addsub_is(c, 0x291fu);
    g_ld64_u(c, 0x17e8u);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[9], 0x1u); else c->nzcv = 0x0ull;
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[10], 0x1u); else c->nzcv = 0x0ull;
    g_csel(c, 0x87d00u);
    goto L_426c710;
L_426c69c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_ld64_u(c, 0x49u);
    g_addi64(c, 0x3e1u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x4be8u);
    g_mov64(c, 0x40u);
    g_ld64_u(c, 0x1528u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x263u);
    c->x[5] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x426c6c8u);
    g_ld32_u(c, 0x33e8u);
    g_addsub_is(c, 0x291fu);
    g_csel(c, 0x87e60u);
    goto L_426c710;
L_426c6d8:;
    g_ld64_u(c, 0x1be8u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_426c70c; }
    g_ld32_u(c, 0x43e9u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    if ((uint32_t)c->x[9] != 0) { goto L_426c710; }
    c->x[8] = (uint64_t)(c->x[8] & 0xffffffff00000000ull);
    c->x[9] = (uint64_t)(0ull | 0x100000000ull);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_426c710; }
    g_ld32_u(c, 0x3be8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_426c710; }
L_426c70c:;
    g_ld64_u(c, 0x13e0u);
L_426c710:;
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x2bf3u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_426c720(Cpu *c) {
    FN_ENTER(0x426c720ull);
L_426c720:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x33u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_ld64_u(c, 0xa68u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x17u);
    if (((c->x[21] >> 0) & 1) == 0) { goto L_426c784; }
    g_ld64_u(c, 0x6f8u);
    g_ld64_u(c, 0x501u);
    g_mov64(c, 0x300u);
    hle_strcmp(c);
    if ((uint32_t)c->x[0] == 0) { goto L_426c850; }
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x300u);
    g_ld64_u(c, 0x501u);
    hle_strcmp(c);
    if ((uint32_t)c->x[0] != 0) { goto L_426c798; }
    goto L_426c870;
L_426c784:;
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_EQ(c)) { goto L_426c850; }
    g_ld64_u(c, 0x268u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_EQ(c)) { goto L_426c870; }
L_426c798:;
    g_ld64_u(c, 0x12e8u);
    g_ld32_u(c, 0x16f8u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xff00000000000000ull) | (ROR64(c->x[8], 8) & 0xffffffffffffffull));
    if (((c->x[8] >> 0) & 1) == 0) { goto L_426c7b0; }
    g_ld64_u(c, 0x28au);
    g_ldst_x(c, 0x1ba549u);
L_426c7b0:;
    g_ld64_u(c, 0xee0u);
    (void)(logic64(c, c->x[8] & 0x2ull));
    c->x[2] = (uint64_t)(c->x[20] + c->x[9]);
    c->x[9] = (uint32_t)(0u | 0x2u);
    g_csel(c, 0xa6c3u);
    g_ld64_u(c, 0xau);
    c->x[4] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_mov64(c, 0x261u);
    g_ld64_u(c, 0x1948u);
    rt_blr(c, 8, 0x426c7d8u);
    g_addsub_is(c, 0x4b1fu);
    if (COND_CC(c)) { goto L_426ca78; }
    c->x[9] = (uint64_t)(c->x[23] + (c->x[24] << 4));
    g_ld32_u(c, 0x12e8u);
    g_addi64(c, 0x18138u);
    g_addi64(c, 0x282f7u);
    if (((c->x[8] >> 1) & 1) != 0) { goto L_426c800; }
    g_ld32_u(c, 0x3e69u);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_426c964; }
L_426c800:;
    c->x[25] = (uint32_t)(0u | 0x2u);
L_426c804:;
    g_ld8_u(c, 0x13a68u);
    if ((uint32_t)c->x[8] != 0) { goto L_426ca78; }
    g_ld64_u(c, 0x6e8u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xff00000000000000ull) | (ROR64(c->x[8], 8) & 0xffffffffffffffull));
    if (((c->x[8] >> 0) & 1) == 0) { goto L_426c820; }
    g_ld64_u(c, 0x28au);
    g_ldst_x(c, 0x1ba549u);
L_426c820:;
    g_ldst_s(c, 0x105ee0u);
    c->x[2] = (uint64_t)(c->x[20] + c->x[9]);
    (void)(logic64(c, c->x[8] & 0x2ull));
    g_ld64_u(c, 0xau);
    g_csel(c, 0xe6c3u);
    c->x[4] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_mov64(c, 0x261u);
    g_ld64_u(c, 0x1949u);
    rt_blr(c, 9, 0x426c844u);
    g_addsub_rs(c, 0x1e2ffu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_426c804; }
    goto L_426ca78;
L_426c850:;
    g_ld64_u(c, 0x668u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_426ca78; }
    g_ld32_u(c, 0x3668u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_426ca78; }
    g_st32_u(c, 0x3676u);
    goto L_426ca78;
L_426c870:;
    g_ld64_u(c, 0x1268u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_426c950; }
    g_ld64_u(c, 0x1668u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_426c950; }
    g_ld32_u(c, 0x4668u);
    g_st32_u(c, 0x3a76u);
    g_addsub_is(c, 0x891fu);
    if (COND_EQ(c)) { goto L_426ca78; }
    g_ld32_u(c, 0x16e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_426ca2c; }
    c->x[8] = (uint64_t)(c->x[23] + (c->x[8] << 4));
    c->x[22] = (uint32_t)(0u | 0u);
    c->x[24] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x18119u);
    g_addi64(c, 0x182fau);
    c->x[27] = (uint32_t)(0u | 0x2u);
L_426c8b8:;
    g_st16_u(c, 0x9a7fu);
    g_ld64_u(c, 0x748u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xff00000000000000ull) | (ROR64(c->x[8], 8) & 0xffffffffffffffull));
    if (((c->x[8] >> 0) & 1) == 0) { goto L_426c8d0; }
    g_ld64_u(c, 0x28au);
    g_ldst_x(c, 0x1ba549u);
L_426c8d0:;
    g_ld64_u(c, 0x340u);
    c->x[3] = (uint64_t)(c->x[20] + c->x[9]);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 1) & 0x1u);
    c->x[4] = (uint32_t)((uint32_t)c->x[27] - (uint32_t)c->x[8]);
    c->x[5] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_ld64_u(c, 0xau);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x282u);
    g_ld64_u(c, 0x1549u);
    rt_blr(c, 9, 0x426c8f8u);
    g_ld8_u(c, 0x13a68u);
    if ((uint32_t)c->x[8] != 0) { goto L_426c948; }
    g_ld8_u(c, 0x13668u);
    if ((uint32_t)c->x[8] == 0) { goto L_426c93c; }
    g_ld8_u(c, 0x13268u);
    if ((uint32_t)c->x[8] == 0) { goto L_426c930; }
    g_ld32_u(c, 0x3268u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_426ca68; }
    g_ld8_u(c, 0x42e8u);
    if (((c->x[8] >> 1) & 1) == 0) { goto L_426ca68; }
    c->x[24] = (uint32_t)(0u | 0x1u);
    c->x[22] = (uint32_t)(0u | 0x1u);
    goto L_426c93c;
L_426c930:;
    g_ld8_u(c, 0x42e8u);
    c->x[22] = (uint32_t)(0u | 0x1u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_426c948; }
L_426c93c:;
    g_addi64(c, 0x1035au);
    g_addsub_rs(c, 0x1e75fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_426c8b8; }
L_426c948:;
    if (((c->x[24] >> 0) & 1) == 0) { goto L_426ca30; }
    goto L_426ca64;
L_426c950:;
    g_addsub_is(c, 0x2adfu);
    if (COND_NE(c)) { goto L_426ca78; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x3a68u);
    goto L_426ca78;
L_426c964:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_426c9c4; }
    c->x[25] = (uint32_t)(0u | 0x2u);
L_426c96c:;
    g_ld8_u(c, 0x13a68u);
    if ((uint32_t)c->x[8] != 0) { goto L_426ca78; }
    g_ld32_u(c, 0x3e68u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_426ca78; }
    g_ld64_u(c, 0x6e8u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xff00000000000000ull) | (ROR64(c->x[8], 8) & 0xffffffffffffffull));
    if (((c->x[8] >> 0) & 1) == 0) { goto L_426c994; }
    g_ld64_u(c, 0x28au);
    g_ldst_x(c, 0x1ba549u);
L_426c994:;
    g_ldst_s(c, 0x105ee0u);
    c->x[2] = (uint64_t)(c->x[20] + c->x[9]);
    (void)(logic64(c, c->x[8] & 0x2ull));
    g_ld64_u(c, 0xau);
    g_csel(c, 0xe6c3u);
    c->x[4] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_mov64(c, 0x261u);
    g_ld64_u(c, 0x1949u);
    rt_blr(c, 9, 0x426c9b8u);
    g_addsub_rs(c, 0x1e2ffu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_426c96c; }
    goto L_426ca78;
L_426c9c4:;
    c->x[25] = (uint32_t)(0u | 0x2u);
L_426c9c8:;
    g_ld8_u(c, 0x13a68u);
    if ((uint32_t)c->x[8] != 0) { goto L_426ca78; }
    g_ld32_u(c, 0x3e68u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_426c9e8; }
    g_ld32_u(c, 0x3268u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_426ca78; }
L_426c9e8:;
    g_ld64_u(c, 0x6e8u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xff00000000000000ull) | (ROR64(c->x[8], 8) & 0xffffffffffffffull));
    if (((c->x[8] >> 0) & 1) == 0) { goto L_426c9fc; }
    g_ld64_u(c, 0x28au);
    g_ldst_x(c, 0x1ba549u);
L_426c9fc:;
    g_ldst_s(c, 0x105ee0u);
    c->x[2] = (uint64_t)(c->x[20] + c->x[9]);
    (void)(logic64(c, c->x[8] & 0x2ull));
    g_ld64_u(c, 0xau);
    g_csel(c, 0xe6c3u);
    c->x[4] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_mov64(c, 0x261u);
    g_ld64_u(c, 0x1949u);
    rt_blr(c, 9, 0x426ca20u);
    g_addsub_rs(c, 0x1e2ffu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_426c9c8; }
    goto L_426ca78;
L_426ca2c:;
    c->x[22] = (uint32_t)(0u | 0u);
L_426ca30:;
    g_ldp32_d(c, 0x1f4d09u);
    g_st64_u(c, 0x1674u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_addsub_is(c, 0x293fu);
    g_st32_u(c, 0x4268u);
    if (COND_NE(c)) { goto L_426ca64; }
    g_ld32_u(c, 0x3268u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_426ca64; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x13a68u);
    if (((c->x[22] >> 0) & 1) == 0) { goto L_426ca70; }
    goto L_426ca68;
L_426ca64:;
    if (((c->x[22] >> 0) & 1) == 0) { goto L_426ca70; }
L_426ca68:;
    c->x[8] = (uint32_t)(0u | 0x3u);
    goto L_426ca74;
L_426ca70:;
    c->x[8] = (uint32_t)(0u | 0x4u);
L_426ca74:;
    g_st32_u(c, 0x4668u);
L_426ca78:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    return;
}
void f_426ca94(Cpu *c) {
    FN_ENTER(0x426ca94ull);
L_426ca94:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x33u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_ld64_u(c, 0xa68u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x17u);
    if (((c->x[22] >> 0) & 1) == 0) { goto L_426caf0; }
    g_ld64_u(c, 0x6f8u);
    g_ld64_u(c, 0x501u);
    g_mov64(c, 0x300u);
    hle_strcmp(c);
    if ((uint32_t)c->x[0] == 0) { goto L_426cb34; }
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x300u);
    g_ld64_u(c, 0x501u);
    hle_strcmp(c);
    if ((uint32_t)c->x[0] != 0) { goto L_426cb04; }
    goto L_426cb54;
L_426caf0:;
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_EQ(c)) { goto L_426cb34; }
    g_ld64_u(c, 0x268u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_EQ(c)) { goto L_426cb54; }
L_426cb04:;
    g_ld64_u(c, 0xae0u);
    c->x[4] = (uint32_t)((uint32_t)c->x[22] & 0x1u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x282u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ld64_u(c, 0x8u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ld64_u(c, 0x1905u);
    g_ldp64_d(c, 0x10fef8u);
    TAIL_CALL(rt_br(c, 5));
L_426cb34:;
    g_ld64_u(c, 0x668u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_426cc18; }
    g_ld32_u(c, 0x3668u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_426cc18; }
    g_st32_u(c, 0x3675u);
    goto L_426cc18;
L_426cb54:;
    g_ld64_u(c, 0x1268u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_426cbf0; }
    g_ld64_u(c, 0x1668u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_426cbf0; }
    g_ld32_u(c, 0x4668u);
    g_st32_u(c, 0x3a75u);
    g_addsub_is(c, 0x891fu);
    if (COND_EQ(c)) { goto L_426cc18; }
    g_st16_u(c, 0x9a7fu);
    c->x[5] = (uint32_t)((uint32_t)c->x[22] & 0x1u);
    g_ld64_u(c, 0xae0u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x283u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x426cba4u);
    g_ld8_u(c, 0x13669u);
    c->x[8] = (uint32_t)(0u | 0u);
    if ((uint32_t)c->x[9] == 0) { goto L_426cbbc; }
    g_ld8_u(c, 0x13268u);
    if ((uint32_t)c->x[8] != 0) { goto L_426cc08; }
    c->x[8] = (uint32_t)(0u | 0x1u);
L_426cbbc:;
    g_ldp32_d(c, 0x1f4d2au);
    g_st64_u(c, 0x1674u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_addsub_is(c, 0x295fu);
    g_st32_u(c, 0x4269u);
    if (COND_NE(c)) { goto L_426cc04; }
    g_ld32_u(c, 0x3269u);
    g_addsub_is(c, 0x493fu);
    if (COND_NE(c)) { goto L_426cc04; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x13a69u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_426cc08; }
    goto L_426cc10;
L_426cbf0:;
    g_addsub_is(c, 0x2abfu);
    if (COND_NE(c)) { goto L_426cc18; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x3a68u);
    goto L_426cc18;
L_426cc04:;
    if ((uint32_t)c->x[8] == 0) { goto L_426cc10; }
L_426cc08:;
    c->x[8] = (uint32_t)(0u | 0x3u);
    goto L_426cc14;
L_426cc10:;
    c->x[8] = (uint32_t)(0u | 0x4u);
L_426cc14:;
    g_st32_u(c, 0x4668u);
L_426cc18:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_426cc2c(Cpu *c) {
    FN_ENTER(0x426cc2cull);
L_426cc2c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x55u);
    g_ld64_u(c, 0xa68u);
    if (((c->x[4] >> 0) & 1) == 0) { goto L_426cc7c; }
    g_ld64_u(c, 0x416u);
    g_ld64_u(c, 0x501u);
    g_mov64(c, 0x2c0u);
    hle_strcmp(c);
    if ((uint32_t)c->x[0] == 0) { goto L_426cce4; }
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0x501u);
    hle_strcmp(c);
    if ((uint32_t)c->x[0] != 0) { goto L_426cd14; }
    goto L_426cc90;
L_426cc7c:;
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_426cce4; }
    g_ld64_u(c, 0x268u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_426cd14; }
L_426cc90:;
    g_ld64_u(c, 0x1268u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_426cd04; }
    g_ld64_u(c, 0x1668u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_426cd04; }
    g_ldp32_d(c, 0x1f4d09u);
    g_st32_u(c, 0x3a74u);
    g_st64_u(c, 0x1675u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_addsub_is(c, 0x293fu);
    g_st32_u(c, 0x4268u);
    if (COND_NE(c)) { goto L_426ccd8; }
    g_ld32_u(c, 0x3268u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_426ccd8; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x13a68u);
L_426ccd8:;
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0x4668u);
    goto L_426cd14;
L_426cce4:;
    g_ld64_u(c, 0x668u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_NE(c)) { goto L_426cd14; }
    g_ld32_u(c, 0x3668u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_426cd14; }
    g_st32_u(c, 0x3674u);
    goto L_426cd14;
L_426cd04:;
    g_addsub_is(c, 0x2a9fu);
    if (COND_NE(c)) { goto L_426cd14; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x3a68u);
L_426cd14:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_426cd24(Cpu *c) {
    FN_ENTER(0x426cd24ull);
L_426cd24:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x33u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_ld64_u(c, 0xa68u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x18u);
    if (((c->x[23] >> 0) & 1) == 0) { goto L_426cd74; }
    g_ld64_u(c, 0x700u);
    g_ld64_u(c, 0x501u);
    hle_strcmp(c);
    if ((uint32_t)c->x[0] != 0) { goto L_426cd7c; }
    goto L_426ce70;
L_426cd74:;
    g_addsub_rs(c, 0x1a31fu);
    if (COND_EQ(c)) { goto L_426ce70; }
L_426cd7c:;
    g_ld16_u(c, 0x9a79u);
    g_ld32_u(c, 0x171bu);
    g_st16_u(c, 0x9a7fu);
    g_ld64_u(c, 0x1308u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xff00000000000000ull) | (ROR64(c->x[8], 8) & 0xffffffffffffffull));
    if (((c->x[8] >> 0) & 1) == 0) { goto L_426cd9c; }
    g_ld64_u(c, 0x2cau);
    g_ldst_x(c, 0x1ba549u);
L_426cd9c:;
    g_ld64_u(c, 0xf00u);
    (void)(logic64(c, c->x[8] & 0x2ull));
    c->x[26] = (uint32_t)(0u | 0x2u);
    c->x[3] = (uint64_t)(c->x[22] + c->x[9]);
    g_csel(c, 0xea84u);
    g_ld64_u(c, 0xau);
    c->x[5] = (uint32_t)((uint32_t)c->x[23] & 0x1u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2a2u);
    g_ld64_u(c, 0x1548u);
    rt_blr(c, 8, 0x426cdc8u);
    g_addsub_is(c, 0x4b7fu);
    if (COND_CC(c)) { goto L_426ce60; }
    c->x[8] = (uint64_t)(c->x[24] + (c->x[27] << 4));
    g_addi64(c, 0x1811bu);
    g_addi64(c, 0x2831cu);
L_426cddc:;
    g_ld8_u(c, 0x13a68u);
    if ((uint32_t)c->x[8] != 0) { goto L_426ce60; }
    g_ld16_u(c, 0x9a68u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[9] == 0) { goto L_426ce08; }
    g_ld32_u(c, 0x3268u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_426ce60; }
    g_ld8_u(c, 0x4308u);
    if (((c->x[8] >> 1) & 1) != 0) { goto L_426ce18; }
    goto L_426ce60;
L_426ce08:;
    g_addsub_is(c, 0x20091fu);
    if (COND_CC(c)) { goto L_426ce18; }
    g_ld8_u(c, 0x4308u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_426ce60; }
L_426ce18:;
    g_st16_u(c, 0x9a7fu);
    g_ld64_u(c, 0x788u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xff00000000000000ull) | (ROR64(c->x[8], 8) & 0xffffffffffffffull));
    if (((c->x[8] >> 0) & 1) == 0) { goto L_426ce30; }
    g_ld64_u(c, 0x2cau);
    g_ldst_x(c, 0x1ba549u);
L_426ce30:;
    g_ldst_s(c, 0x105f80u);
    c->x[3] = (uint64_t)(c->x[22] + c->x[9]);
    (void)(logic64(c, c->x[8] & 0x2ull));
    g_ld64_u(c, 0xau);
    g_csel(c, 0xea84u);
    c->x[5] = (uint32_t)((uint32_t)c->x[23] & 0x1u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2a2u);
    g_ld64_u(c, 0x1549u);
    rt_blr(c, 9, 0x426ce58u);
    g_addsub_rs(c, 0x1ef9fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_426cddc; }
L_426ce60:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[25], 8) & 0xffffffu);
    g_st8_u(c, 0x13279u);
    g_st8_u(c, 0x13668u);
    goto L_426cefc;
L_426ce70:;
    g_ld64_u(c, 0x669u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x13668u);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_NE(c)) { goto L_426cefc; }
    g_ld64_u(c, 0x1269u);
    g_st8_u(c, 0x13268u);
    if (c->x[9] == 0) { goto L_426ceb0; }
    g_addsub_rs(c, 0x1d53fu);
    if (COND_EQ(c)) { goto L_426cecc; }
    g_ld32_u(c, 0x3e68u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x13a69u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x3e68u);
    goto L_426cefc;
L_426ceb0:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x1275u);
    g_addsub_is(c, 0x2a9fu);
    g_st32_u(c, 0x3274u);
    g_st32_u(c, 0x3e68u);
    if (COND_EQ(c)) { goto L_426cee8; }
    goto L_426cefc;
L_426cecc:;
    g_ld32_u(c, 0x3268u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_426cee0; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_st32_u(c, 0x3274u);
L_426cee0:;
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_426cefc; }
L_426cee8:;
    g_ld32_u(c, 0x4a68u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_426cefc; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x13a68u);
L_426cefc:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
}
void f_426cf18(Cpu *c) {
    FN_ENTER(0x426cf18ull);
L_426cf18:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x33u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_ld64_u(c, 0xa68u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x18u);
    if (((c->x[23] >> 0) & 1) == 0) { goto L_426cf60; }
    g_ld64_u(c, 0x700u);
    g_ld64_u(c, 0x501u);
    hle_strcmp(c);
    if ((uint32_t)c->x[0] != 0) { goto L_426cf68; }
    goto L_426cf9c;
L_426cf60:;
    g_addsub_rs(c, 0x1a31fu);
    if (COND_EQ(c)) { goto L_426cf9c; }
L_426cf68:;
    g_ld64_u(c, 0xb00u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x2c3u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ld64_u(c, 0x8u);
    c->x[5] = (uint32_t)((uint32_t)c->x[23] & 0x1u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ld64_u(c, 0x1506u);
    g_ldp64_d(c, 0x10fef8u);
    TAIL_CALL(rt_br(c, 6));
L_426cf9c:;
    g_ld64_u(c, 0x669u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x13668u);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_NE(c)) { goto L_426d028; }
    g_ld64_u(c, 0x1269u);
    g_st8_u(c, 0x13268u);
    if (c->x[9] == 0) { goto L_426cfdc; }
    g_addsub_rs(c, 0x1d53fu);
    if (COND_EQ(c)) { goto L_426cff8; }
    g_ld32_u(c, 0x3e68u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x13a69u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x3e68u);
    goto L_426d028;
L_426cfdc:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x1275u);
    g_addsub_is(c, 0x2a9fu);
    g_st32_u(c, 0x3274u);
    g_st32_u(c, 0x3e68u);
    if (COND_EQ(c)) { goto L_426d014; }
    goto L_426d028;
L_426cff8:;
    g_ld32_u(c, 0x3268u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_426d00c; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_st32_u(c, 0x3274u);
L_426d00c:;
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_426d028; }
L_426d014:;
    g_ld32_u(c, 0x4a68u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_426d028; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x13a68u);
L_426d028:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_426d03c(Cpu *c) {
    FN_ENTER(0x426d03cull);
L_426d03c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x76u);
    g_ld64_u(c, 0xa68u);
    g_mov64(c, 0x55u);
    if (((c->x[5] >> 0) & 1) == 0) { goto L_426d078; }
    g_ld64_u(c, 0x400u);
    g_ld64_u(c, 0x501u);
    hle_strcmp(c);
    if ((uint32_t)c->x[0] != 0) { goto L_426d10c; }
    goto L_426d080;
L_426d078:;
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_426d10c; }
L_426d080:;
    g_ld64_u(c, 0x669u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x13668u);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_NE(c)) { goto L_426d10c; }
    g_ld64_u(c, 0x1269u);
    g_st8_u(c, 0x13268u);
    if (c->x[9] == 0) { goto L_426d0c0; }
    g_addsub_rs(c, 0x1d53fu);
    if (COND_EQ(c)) { goto L_426d0dc; }
    g_ld32_u(c, 0x3e68u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x13a69u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x3e68u);
    goto L_426d10c;
L_426d0c0:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x1275u);
    g_addsub_is(c, 0x2a9fu);
    g_st32_u(c, 0x3274u);
    g_st32_u(c, 0x3e68u);
    if (COND_EQ(c)) { goto L_426d0f8; }
    goto L_426d10c;
L_426d0dc:;
    g_ld32_u(c, 0x3268u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_426d0f0; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_st32_u(c, 0x3274u);
L_426d0f0:;
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_426d10c; }
L_426d0f8:;
    g_ld32_u(c, 0x4a68u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_426d10c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x13a68u);
L_426d10c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_426d11c(Cpu *c) {
    FN_ENTER(0x426d11cull);
L_426d11c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_r(c, 9, 0x46be660u);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x1012au);
    g_addi64(c, 0x8509u);
    g_st64_u(c, 0x26au);
L_426d144:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[9]));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    { uint32_t st = stx32(c, c->x[9], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_426d144; }
    if (((c->x[10] >> 31) & 1) == 0) { goto L_426d160; }
    g_addi64(c, 0x18500u);
    c->x[30] = 0x426d160ull; f_42c054c(c);
L_426d160:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42ca19c(c));
}
void f_426d170(Cpu *c) {
    FN_ENTER(0x426d170ull);
L_426d170:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_r(c, 9, 0x46be660u);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x1012au);
    g_addi64(c, 0x8509u);
    g_st64_u(c, 0x26au);
L_426d198:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[9]));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    { uint32_t st = stx32(c, c->x[9], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_426d198; }
    if (((c->x[10] >> 31) & 1) == 0) { goto L_426d1b4; }
    g_addi64(c, 0x18500u);
    c->x[30] = 0x426d1b4ull; f_42c054c(c);
L_426d1b4:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x426d1bcull; f_42ca19c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_426d1cc(Cpu *c) {
    FN_ENTER(0x426d1ccull);
L_426d1cc:;
    g_ld64_u(c, 0x400u);
    return;
}
void f_426d1d4(Cpu *c) {
    FN_ENTER(0x426d1d4ull);
L_426d1d4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_r(c, 9, 0x46bdcf0u);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x1012au);
    g_addi64(c, 0x8509u);
    g_st64_u(c, 0x26au);
L_426d1fc:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[9]));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    { uint32_t st = stx32(c, c->x[9], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_426d1fc; }
    if (((c->x[10] >> 31) & 1) == 0) { goto L_426d218; }
    g_addi64(c, 0x18500u);
    c->x[30] = 0x426d218ull; f_42c054c(c);
L_426d218:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42ca19c(c));
}
void f_426d228(Cpu *c) {
    FN_ENTER(0x426d228ull);
L_426d228:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_r(c, 9, 0x46bdcf0u);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x1012au);
    g_addi64(c, 0x8509u);
    g_st64_u(c, 0x26au);
L_426d250:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[9]));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    { uint32_t st = stx32(c, c->x[9], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_426d250; }
    if (((c->x[10] >> 31) & 1) == 0) { goto L_426d26c; }
    g_addi64(c, 0x18500u);
    c->x[30] = 0x426d26cull; f_42c054c(c);
L_426d26c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x426d274ull; f_42ca19c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_426d284(Cpu *c) {
    FN_ENTER(0x426d284ull);
L_426d284:;
    g_ld64_u(c, 0x400u);
    return;
}
void f_426d28c(Cpu *c) {
    FN_ENTER(0x426d28cull);
L_426d28c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_r(c, 9, 0x46be660u);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x1012au);
    g_addi64(c, 0x8509u);
    g_st64_u(c, 0x26au);
L_426d2b4:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[9]));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    { uint32_t st = stx32(c, c->x[9], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_426d2b4; }
    if (((c->x[10] >> 31) & 1) == 0) { goto L_426d2d0; }
    g_addi64(c, 0x18500u);
    c->x[30] = 0x426d2d0ull; f_42c054c(c);
L_426d2d0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x426d2d8ull; f_42ca19c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_426d2e8(Cpu *c) {
    FN_ENTER(0x426d2e8ull);
L_426d2e8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_r(c, 9, 0x46be660u);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x1012au);
    g_addi64(c, 0x8509u);
    g_st64_u(c, 0x26au);
L_426d310:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[9]));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    { uint32_t st = stx32(c, c->x[9], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_426d310; }
    if (((c->x[10] >> 31) & 1) == 0) { goto L_426d32c; }
    g_addi64(c, 0x18500u);
    c->x[30] = 0x426d32cull; f_42c054c(c);
L_426d32c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x426d334ull; f_42ca19c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_426d344(Cpu *c) {
    FN_ENTER(0x426d344ull);
L_426d344:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_r(c, 9, 0x46be660u);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x1012au);
    g_addi64(c, 0x8509u);
    g_st64_u(c, 0x26au);
L_426d36c:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[9]));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    { uint32_t st = stx32(c, c->x[9], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_426d36c; }
    if (((c->x[10] >> 31) & 1) == 0) { goto L_426d388; }
    g_addi64(c, 0x18500u);
    c->x[30] = 0x426d388ull; f_42c054c(c);
L_426d388:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x426d390ull; f_42ca19c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_426d3a0(Cpu *c) {
    FN_ENTER(0x426d3a0ull);
L_426d3a0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_r(c, 9, 0x46be660u);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x1012au);
    g_addi64(c, 0x8509u);
    g_st64_u(c, 0x26au);
L_426d3c8:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[9]));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    { uint32_t st = stx32(c, c->x[9], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_426d3c8; }
    if (((c->x[10] >> 31) & 1) == 0) { goto L_426d3e4; }
    g_addi64(c, 0x18500u);
    c->x[30] = 0x426d3e4ull; f_42c054c(c);
L_426d3e4:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x426d3ecull; f_42ca19c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_426d3fc(Cpu *c) {
    FN_ENTER(0x426d3fcull);
L_426d3fc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_r(c, 9, 0x46bdcf0u);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x1012au);
    g_addi64(c, 0x8509u);
    g_st64_u(c, 0x26au);
L_426d424:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[9]));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    { uint32_t st = stx32(c, c->x[9], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_426d424; }
    if (((c->x[10] >> 31) & 1) == 0) { goto L_426d440; }
    g_addi64(c, 0x18500u);
    c->x[30] = 0x426d440ull; f_42c054c(c);
L_426d440:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x426d448ull; f_42ca19c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_426d458(Cpu *c) {
    FN_ENTER(0x426d458ull);
L_426d458:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_r(c, 9, 0x46bdcf0u);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x1012au);
    g_addi64(c, 0x8509u);
    g_st64_u(c, 0x26au);
L_426d480:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[9]));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    { uint32_t st = stx32(c, c->x[9], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_426d480; }
    if (((c->x[10] >> 31) & 1) == 0) { goto L_426d49c; }
    g_addi64(c, 0x18500u);
    c->x[30] = 0x426d49cull; f_42c054c(c);
L_426d49c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x426d4a4ull; f_42ca19c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_426d4b4(Cpu *c) {
    FN_ENTER(0x426d4b4ull);
L_426d4b4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_r(c, 9, 0x46bdcf0u);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x1012au);
    g_addi64(c, 0x8509u);
    g_st64_u(c, 0x26au);
L_426d4dc:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[9]));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    { uint32_t st = stx32(c, c->x[9], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_426d4dc; }
    if (((c->x[10] >> 31) & 1) == 0) { goto L_426d4f8; }
    g_addi64(c, 0x18500u);
    c->x[30] = 0x426d4f8ull; f_42c054c(c);
L_426d4f8:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x426d500ull; f_42ca19c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_426d510(Cpu *c) {
    FN_ENTER(0x426d510ull);
L_426d510:;
    return;
}
void f_426d514(Cpu *c) {
    FN_ENTER(0x426d514ull);
L_426d514:;
    TAIL_CALL(f_42c054c(c));
}
void f_426d518(Cpu *c) {
    FN_ENTER(0x426d518ull);
L_426d518:;
    g_ld64_r(c, 8, 0x46bec60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    return;
}
void f_426d52c(Cpu *c) {
    FN_ENTER(0x426d52cull);
L_426d52c:;
    TAIL_CALL(f_42ca19c(c));
}
void f_426d530(Cpu *c) {
    FN_ENTER(0x426d530ull);
L_426d530:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x426d544ull; f_42ca19c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_426d554(Cpu *c) {
    FN_ENTER(0x426d554ull);
L_426d554:;
    c->x[0] = 0x45c4474ull;
    return;
}
void f_426d560(Cpu *c) {
    FN_ENTER(0x426d560ull);
L_426d560:;
    g_ld64_r(c, 8, 0x46be1c8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    return;
}
void f_426d574(Cpu *c) {
    FN_ENTER(0x426d574ull);
L_426d574:;
    TAIL_CALL(f_42ca19c(c));
}
void f_426d578(Cpu *c) {
    FN_ENTER(0x426d578ull);
L_426d578:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x426d58cull; f_42ca19c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c054c(c));
}
void f_426d59c(Cpu *c) {
    FN_ENTER(0x426d59cull);
L_426d59c:;
    c->x[0] = 0x45c4482ull;
    return;
}
void f_426d5a8(Cpu *c) {
    FN_ENTER(0x426d5a8ull);
L_426d5a8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x80013u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x426d5c0ull; f_426b8e4(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_426d5e8; }
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x262u);
    hle_memset(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x80280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_426d5e8:;
    c->x[30] = 0x426d5ecull; f_42cde7c(c);
    c->x[30] = 0x426d5f0ull; f_42c198c(c);
    TAIL_CALL(f_426d5f0(c));
}
void f_426d5f0(Cpu *c) {
    FN_ENTER(0x426d5f0ull);
L_426d5f0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x80400u);
    c->x[30] = 0x426d600ull; f_426ba68(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
    c->x[30] = 0x426d60cull; f_42c198c(c);
    TAIL_CALL(f_426d60c(c));
}
void f_426d60c(Cpu *c) {
    FN_ENTER(0x426d60cull);
L_426d60c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x80u);
    c->x[30] = 0x426d620ull; f_426b8e4(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_426d648; }
    c->x[2] = (uint32_t)(0u | 0x80u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
L_426d648:;
    c->x[30] = 0x426d64cull; f_42cde7c(c);
    TAIL_CALL(f_426d64c(c));
}
void f_426d64c(Cpu *c) {
    FN_ENTER(0x426d64cull);
L_426d64c:;
    TAIL_CALL(f_426ba68(c));
}
void f_426d650(Cpu *c) {
    FN_ENTER(0x426d650ull);
L_426d650:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x426d670ull; f_42c80dc(c);
    g_mov64(c, 0x16u);
    c->x[30] = 0x426d678ull; f_42cd6dc(c);
    g_ldst_s(c, 0x1980ea0u);
    c->x[30] = 0x426d680ull; f_42cbb0c(c);
    c->x[9] = (uint64_t)(0x434c000000000000ull);
    g_ld32_u(c, 0xac8u);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff0000ffffffffull) | 0x4e4700000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffff0000ffffull) | 0x432b0000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x2b00ull);
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ldst_s(c, 0x1e0cea9u);
    c->x[9] = (uint64_t)(0x426d000ull);
    g_ldst_s(c, 0x1c00ea0u);
    g_addi64(c, 0x6d4129u);
    g_stp64_d(c, 0xe9568au);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x1b00eb3u);
    g_st32_u(c, 0xac8u);
    g_st64_u(c, 0x6a9u);
    c->x[30] = 0x426d6c4ull; f_42bfa9c(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x426d6ccull; f_42bd46c(c);
    g_ldst_s(c, 0x1c01ea0u);
    c->x[30] = 0x426d6d4ull; f_426aee0(c);
    TAIL_CALL(f_426d6d4(c));
}
void f_426d6d4(Cpu *c) {
    FN_ENTER(0x426d6d4ull);
L_426d6d4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addsub_is(c, 0x281fu);
    if (COND_NE(c)) { goto L_426d724; }
    g_addi64(c, 0x20020u);
    g_addi64(c, 0x60433u);
L_426d6f0:;
    c->x[8] = (uint64_t)(ldx64(c, c->x[19]));
    g_addsub_is(c, 0x2d08u);
    { uint32_t st = stx64(c, c->x[19], c->x[8]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_426d6f0; }
    if (COND_NE(c)) { goto L_426d718; }
    g_ldst_s(c, 0x1b01c28u);
    if (c->x[8] == 0) { goto L_426d710; }
    rt_blr(c, 8, 0x426d710u);
L_426d710:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x426d718ull; f_426ba68(c);
L_426d718:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_426d724:;
    g_ldst_s(c, 0x1c01c20u);
    c->x[30] = 0x426d72cull; f_426aee0(c);
    c->x[30] = 0x426d730ull; f_42c198c(c);
    c->x[30] = 0x426d734ull; f_42c198c(c);
    TAIL_CALL(f_426d734(c));
}
void f_426d734(Cpu *c) {
    FN_ENTER(0x426d734ull);
L_426d734:;
    g_ldst_s(c, 0x1f01c00u);
    return;
}
void f_426d73c(Cpu *c) {
    FN_ENTER(0x426d73cull);
L_426d73c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x274u);
    c->x[30] = 0x426d754ull; f_42c80dc(c);
    c->x[10] = (uint64_t)(0x43000000000000ull);
    g_addi64(c, 0x60669u);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0x4c4e00000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff0000ffffull) | 0x47430000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x2b2bull);
    c->x[8] = (uint64_t)(ROR64(c->x[20], 8) & 0xffffffffffffffull);
    g_addsub_rs(c, 0x1a91fu);
    if (COND_NE(c)) { goto L_426d7b0; }
    g_ldst_s(c, 0x1d01a6au);
    g_ld64_u(c, 0x8u);
    g_addsub_is(c, 0x95fu);
    g_csel(c, 0x32a94au);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1a13fu);
    g_ldst_s(c, 0x1d00a6au);
    if (COND_EQ(c)) { goto L_426d79c; }
    g_ldst_s(c, 0x1c80e68u);
    g_st64_u(c, 0x9u);
L_426d79c:;
    g_ld32_u(c, 0x808u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ldst_s(c, 0x1f01e68u);
    g_st32_u(c, 0x809u);
    goto L_426d7c0;
L_426d7b0:;
    g_ld64_u(c, 0x8u);
    if (c->x[8] != 0) { goto L_426d7d0; }
    g_addi64(c, 0x20268u);
    g_st64_u(c, 0x9u);
L_426d7c0:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x100u);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_426d7d0:;
    c->x[30] = 0x426d7d4ull; f_42cde7c(c);
    c->x[30] = 0x426d7d8ull; f_42c198c(c);
    TAIL_CALL(f_426d7d8(c));
}
void f_426d7d8(Cpu *c) {
    FN_ENTER(0x426d7d8ull);
L_426d7d8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x426d7e8ull; f_42c21fc(c);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x293u);
    if (c->x[19] == 0) { goto L_426d88c; }
    g_mov64(c, 0x260u);
    c->x[9] = (uint64_t)(0x43000000000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff0000ffffffffull) | 0x4c4e00000000ull);
    g_ldst_s(c, 0x60dc08u);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffff0000ffffull) | 0x47430000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x2b2bull);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 8) & 0xffffffffffffffull);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { goto L_426d884; }
    g_ld32_u(c, 0x3269u);
    if (((c->x[9] >> 31) & 1) != 0) { goto L_426d898; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x3269u);
    if ((uint32_t)c->x[9] != 0) { goto L_426d88c; }
    g_ld64_u(c, 0x1669u);
    c->x[8] = (uint64_t)(c->x[8] & 0xffull);
    g_addsub_is(c, 0x2d1fu);
    g_st64_u(c, 0x289u);
    if (COND_NE(c)) { goto L_426d854; }
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0x80514u);
    c->x[30] = 0x426d850ull; f_426ba68(c);
    g_mov64(c, 0x293u);
L_426d854:;
    g_addi64(c, 0x80260u);
L_426d858:;
    c->x[8] = (uint64_t)(ldx64(c, c->x[19]));
    g_addsub_is(c, 0x2d08u);
    { uint32_t st = stx64(c, c->x[19], c->x[8]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_426d858; }
    if (COND_NE(c)) { goto L_426d88c; }
    g_ld64_u(c, 0xa68u);
    if (c->x[8] == 0) { goto L_426d878; }
    rt_blr(c, 8, 0x426d878u);
L_426d878:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x426d880ull; f_426ba68(c);
    goto L_426d88c;
L_426d884:;
    c->x[30] = 0x426d888ull; f_42c660c(c);
    g_st64_u(c, 0x29fu);
L_426d88c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_426d898:;
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_st32_u(c, 0x3268u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_426d88c; }
    g_ld64_u(c, 0x1668u);
    g_st64_u(c, 0x288u);
    __asm__ volatile("" ::: "memory"); goto L_426d88c;
    c->x[30] = 0x426d8b4ull; f_42c198c(c);
    c->x[30] = 0x426d8b8ull; f_42c198c(c);
    TAIL_CALL(f_426d8b8(c));
}
void f_426d8b8(Cpu *c) {
    FN_ENTER(0x426d8b8ull);
L_426d8b8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    if (c->x[0] == 0) { goto L_426d8f4; }
    g_addi64(c, 0x80413u);
L_426d8cc:;
    c->x[8] = (uint64_t)(ldx64(c, c->x[19]));
    g_addsub_is(c, 0x2d08u);
    { uint32_t st = stx64(c, c->x[19], c->x[8]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_426d8cc; }
    if (COND_NE(c)) { goto L_426d8f4; }
    g_ldst_s(c, 0x1901c08u);
    if (c->x[8] == 0) { goto L_426d8ec; }
    rt_blr(c, 8, 0x426d8ecu);
L_426d8ec:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x426d8f4ull; f_426ba68(c);
L_426d8f4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
    c->x[30] = 0x426d904ull; f_42c198c(c);
    c->x[30] = 0x426d908ull; f_42c198c(c);
    TAIL_CALL(f_426d908(c));
}
void f_426d908(Cpu *c) {
    FN_ENTER(0x426d908ull);
L_426d908:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x426d914ull; f_42c21fc(c);
    if (c->x[0] == 0) { goto L_426d944; }
    g_ld64_u(c, 0x8u);
    if (c->x[8] == 0) { goto L_426d94c; }
    g_ld64_u(c, 0x3109u);
    c->x[10] = (uint64_t)(0x43000000000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0x4c4e00000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff0000ffffull) | 0x47430000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x2b2bull);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 8) & 0xffffffffffffffull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_NE(c)) { goto L_426d958; }
    g_ld64_u(c, 0x500u);
L_426d944:;
    g_ldp64_d(c, 0x4ffddu);
    return;
L_426d94c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_426d958:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_426d964(Cpu *c) {
    FN_ENTER(0x426d964ull);
L_426d964:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[30] = 0x426d97cull; f_42c80dc(c);
    g_ld64_u(c, 0x14u);
    if (c->x[20] == 0) { goto L_426da3c; }
    g_mov64(c, 0x293u);
    c->x[21] = (uint64_t)(0x434c000000000000ull);
    c->x[21] = (uint64_t)((c->x[21] & 0xffff0000ffffffffull) | 0x4e4700000000ull);
    c->x[21] = (uint64_t)((c->x[21] & 0xffffffff0000ffffull) | 0x432b0000ull);
    g_ldst_s(c, 0x60de68u);
    c->x[21] = (uint64_t)((c->x[21] & 0xffffffffffff0000ull) | 0x2b00ull);
    c->x[22] = (uint64_t)(c->x[8] & 0xffffffffffffff00ull);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_NE(c)) { goto L_426d9c4; }
    g_ld32_u(c, 0x3288u);
    g_ld32_u(c, 0x809u);
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_st32_u(c, 0x3288u);
    g_st32_u(c, 0x809u);
    goto L_426d9c8;
L_426d9c4:;
    g_st64_u(c, 0x1fu);
L_426d9c8:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x426d9d0ull; f_42bfa9c(c);
    g_ld64_u(c, 0x277u);
    c->x[30] = 0x426d9d8ull; f_42c80dc(c);
    g_addi64(c, 0x60668u);
    c->x[9] = (uint64_t)(c->x[23] & 0xffffffffffffff00ull);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_NE(c)) { goto L_426da20; }
    g_ldst_s(c, 0x1d01a6au);
    g_ld64_u(c, 0x9u);
    g_addsub_is(c, 0x95fu);
    g_csel(c, 0x32a94au);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1a51fu);
    g_ldst_s(c, 0x1d00a6au);
    if (COND_EQ(c)) { goto L_426da10; }
    g_ldst_s(c, 0x1c80e69u);
    g_st64_u(c, 0x8u);
L_426da10:;
    g_ld32_u(c, 0x808u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x808u);
    goto L_426da2c;
L_426da20:;
    g_ld64_u(c, 0x9u);
    if (c->x[9] != 0) { goto L_426da40; }
    g_st64_u(c, 0x8u);
L_426da2c:;
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_NE(c)) { goto L_426da3c; }
    g_ld64_u(c, 0x1280u);
    c->x[30] = 0x426da3cull; f_426aee0(c);
L_426da3c:;
    c->x[30] = 0x426da40ull; f_42cde7c(c);
L_426da40:;
    c->x[30] = 0x426da44ull; f_42cde7c(c);
    c->x[30] = 0x426da48ull; f_42c198c(c);
    TAIL_CALL(f_426da48(c));
}
void f_426da48(Cpu *c) {
    FN_ENTER(0x426da48ull);
L_426da48:;
    if (c->x[0] == 0) { goto L_426da60; }
    g_addi64(c, 0x80408u);
L_426da50:;
    c->x[9] = (uint64_t)(ldx64(c, c->x[8]));
    g_addi64(c, 0x1129u);
    { uint32_t st = stx64(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_426da50; }
L_426da60:;
    return;
}
void f_426da64(Cpu *c) {
    FN_ENTER(0x426da64ull);
L_426da64:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x426da70ull; f_42c21fc(c);
    if (c->x[0] == 0) { goto L_426dac4; }
    g_ld64_u(c, 0x8u);
    if (c->x[8] == 0) { goto L_426dacc; }
    g_ld64_u(c, 0x3109u);
    c->x[10] = (uint64_t)(0x43000000000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0x4c4e00000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff0000ffffull) | 0x47430000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x2b2bull);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 8) & 0xffffffffffffffull);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_NE(c)) { goto L_426dad8; }
    c->x[9] = (uint64_t)(c->x[9] & 0xffull);
    g_addsub_is(c, 0x2d3fu);
    if (COND_NE(c)) { goto L_426dab0; }
    g_ld64_u(c, 0x108u);
    g_addi64(c, 0x80508u);
L_426dab0:;
    g_addi64(c, 0x80100u);
L_426dab4:;
    c->x[9] = (uint64_t)(ldx64(c, c->x[8]));
    g_addi64(c, 0x1129u);
    { uint32_t st = stx64(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_426dab4; }
L_426dac4:;
    g_ldp64_d(c, 0x4ffddu);
    return;
L_426dacc:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_426dad8:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0x4ffddu);
    return;
    c->x[30] = 0x426dae8ull; f_42c198c(c);
    TAIL_CALL(f_426dae8(c));
}
void f_426dae8(Cpu *c) {
    FN_ENTER(0x426dae8ull);
L_426dae8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_426dbe8; }
    c->x[0] = (uint32_t)(0u | 0x80u);
    c->x[30] = 0x426db08ull; f_426b8e4(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_426dbf8; }
    g_addi64(c, 0x8260u);
    c->x[2] = (uint32_t)(0u | 0x78u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x80695u);
    hle_memset(c);
    g_st64_u(c, 0x274u);
L_426db28:;
    c->x[8] = (uint64_t)(ldx64(c, c->x[21]));
    g_addi64(c, 0x1108u);
    { uint32_t st = stx64(c, c->x[21], c->x[8]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_426db28; }
    g_ldst_s(c, 0x1881e88u);
    c->x[21] = (uint64_t)(0x434c000000000000ull);
    c->x[21] = (uint64_t)((c->x[21] & 0xffff0000ffffffffull) | 0x4e4700000000ull);
    c->x[21] = (uint64_t)((c->x[21] & 0xffffffff0000ffffull) | 0x432b0000ull);
    c->x[21] = (uint64_t)((c->x[21] & 0xffffffffffff0000ull) | 0x2b00ull);
    g_st64_u(c, 0x668u);
    c->x[30] = 0x426db54ull; f_42cd6dc(c);
    g_st64_u(c, 0xe60u);
    c->x[30] = 0x426db5cull; f_42cbb0c(c);
    g_addi64(c, 0x12a8u);
    g_mov64(c, 0x274u);
    g_ldst_s(c, 0x60ce88u);
    g_ldst_s(c, 0x1c00e80u);
    c->x[30] = 0x426db70ull; f_42c80dc(c);
    c->x[8] = 0x426dc04ull;
    g_st64_u(c, 0x688u);
    g_ld32_u(c, 0x808u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x808u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x426db90ull; f_42bfa9c(c);
    g_ld64_u(c, 0x294u);
    c->x[30] = 0x426db98ull; f_42c80dc(c);
    c->x[8] = (uint64_t)(c->x[20] & 0xffffffffffffff00ull);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_NE(c)) { goto L_426dbdc; }
    g_ld32_u(c, 0x3269u);
    g_ld64_u(c, 0x8u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x32a529u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_addsub_rs(c, 0x1a27fu);
    g_st32_u(c, 0x3269u);
    if (COND_EQ(c)) { goto L_426dbcc; }
    g_st64_u(c, 0x1668u);
    g_st64_u(c, 0x13u);
L_426dbcc:;
    g_ld32_u(c, 0x808u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x808u);
    goto L_426dbe8;
L_426dbdc:;
    g_ld64_u(c, 0x8u);
    if (c->x[8] != 0) { goto L_426dbfc; }
    g_st64_u(c, 0x13u);
L_426dbe8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_426dbf8:;
    c->x[30] = 0x426dbfcull; f_42cde7c(c);
L_426dbfc:;
    c->x[30] = 0x426dc00ull; f_42cde7c(c);
    c->x[30] = 0x426dc04ull; f_42c198c(c);
    TAIL_CALL(f_426dc04(c));
}
void f_426dc04(Cpu *c) {
    FN_ENTER(0x426dc04ull);
L_426dc04:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addsub_is(c, 0x281fu);
    if (COND_NE(c)) { goto L_426dc60; }
    g_addi64(c, 0x60433u);
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_426dc50; }
    g_addi64(c, 0x80414u);
L_426dc28:;
    c->x[8] = (uint64_t)(ldx64(c, c->x[20]));
    g_addsub_is(c, 0x2d08u);
    { uint32_t st = stx64(c, c->x[20], c->x[8]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_426dc28; }
    if (COND_NE(c)) { goto L_426dc50; }
    g_ldst_s(c, 0x1901c08u);
    if (c->x[8] == 0) { goto L_426dc48; }
    rt_blr(c, 8, 0x426dc48u);
L_426dc48:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x426dc50ull; f_426ba68(c);
L_426dc50:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_426ba68(c));
L_426dc60:;
    g_ldst_s(c, 0x1c01c20u);
    c->x[30] = 0x426dc68ull; f_426aee0(c);
    c->x[30] = 0x426dc6cull; f_42c198c(c);
    c->x[30] = 0x426dc70ull; f_42c198c(c);
    TAIL_CALL(f_426dc70(c));
}
void f_426dc70(Cpu *c) {
    FN_ENTER(0x426dc70ull);
L_426dc70:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x426dc7cull; f_42c21fc(c);
    if (c->x[0] == 0) { goto L_426dc8c; }
    g_ld32_u(c, 0x808u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207fe0u);
L_426dc8c:;
    g_ldp64_d(c, 0x4ffddu);
    return;
    c->x[30] = 0x426dc98ull; f_42c198c(c);
    TAIL_CALL(f_426dc98(c));
}
void f_426dc98(Cpu *c) {
    FN_ENTER(0x426dc98ull);
L_426dc98:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x426dca4ull; f_42c21fc(c);
    if (c->x[0] == 0) { goto L_426dcac; }
    g_ld32_u(c, 0x800u);
L_426dcac:;
    g_ldp64_d(c, 0x4ffddu);
    return;
    c->x[30] = 0x426dcb8ull; f_42c198c(c);
    TAIL_CALL(f_426dcb8(c));
}
void f_426dcb8(Cpu *c) {
    FN_ENTER(0x426dcb8ull);
L_426dcb8:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x94u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x73u);
    c->x[0] = (uint32_t)(0u | 0x3u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_426de50; }
    if (c->x[19] == 0) { goto L_426de50; }
    if (c->x[20] == 0) { goto L_426de50; }
    c->x[8] = (uint64_t)(c->x[2] & 0xffffffffffffff00ull);
    if (((c->x[1] >> 0) & 1) != 0) { goto L_426dd00; }
    if (((c->x[1] >> 1) & 1) != 0) { goto L_426dd60; }
    c->x[0] = (uint32_t)(0u | 0x3u);
    goto L_426de50;
L_426dd00:;
    c->x[9] = (uint64_t)(0x434c000000000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff0000ffffffffull) | 0x4e4700000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffff0000ffffull) | 0x432b0000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x2b00ull);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x20ffe2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x263u);
    g_mov64(c, 0x284u);
    g_csel(c, 0x207ff4u);
    c->x[30] = 0x426dd2cull; f_426de70(c);
    g_ld32_u(c, 0x2be0u);
    g_addsub_is(c, 0xc81fu);
    if (COND_NE(c)) { goto L_426de50; }
    if (((c->x[20] >> 0) & 1) != 0) { goto L_426de50; }
    g_ldp64_d(c, 0x17d28u);
    v_ld_u(c, 0x33e0u);
    c->x[0] = (uint32_t)(0u | 0x6u);
    g_ld64_u(c, 0x13eau);
    g_ldst_s(c, 0x1d40a68u);
    g_ldst_s(c, 0x1d80e69u);
    v_st_s(c, 0xf01260u);
    g_ldst_s(c, 0x1f00e6au);
    goto L_426de50;
L_426dd60:;
    if (((c->x[1] >> 2) & 1) != 0) { goto L_426ddc4; }
    c->x[9] = (uint64_t)(0x434c000000000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff0000ffffffffull) | 0x4e4700000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffff0000ffffull) | 0x432b0000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x2b00ull);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x20ffe2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x263u);
    g_mov64(c, 0x284u);
    c->x[30] = 0x426dd8cull; f_426de70(c);
    g_ld32_u(c, 0x2be0u);
    g_addsub_is(c, 0xc81fu);
    if (COND_NE(c)) { goto L_426de50; }
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x426dda8ull; f_42cba9c(c);
    g_ld64_u(c, 0x3e2u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x426ddb8ull; f_42cba9c(c);
    g_ld64_u(c, 0xfe1u);
    g_mov64(c, 0x280u);
    goto L_426de48;
L_426ddc4:;
    c->x[9] = (uint64_t)(0x434c000000000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff0000ffffffffull) | 0x4e4700000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffff0000ffffull) | 0x432b0000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x2b00ull);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_426ddf8; }
    g_ldst_s(c, 0x1d42a75u);
    g_ldp64_d(c, 0xf74d28u);
    g_st64_u(c, 0x3f5u);
    g_ldp64_d(c, 0xfb4d56u);
    g_stp64_d(c, 0x37d28u);
    g_stp64_d(c, 0x77d56u);
    goto L_426de20;
L_426ddf8:;
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x263u);
    g_mov64(c, 0x284u);
    c->x[30] = 0x426de0cull; f_426de70(c);
    g_ld32_u(c, 0x2be8u);
    g_addsub_is(c, 0xc91fu);
    if (COND_NE(c)) { goto L_426de64; }
    g_ld64_u(c, 0x3f5u);
    g_ld64_u(c, 0xff6u);
L_426de20:;
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x426de30ull; f_42cba9c(c);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x426de40ull; f_42cba9c(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
L_426de48:;
    c->x[30] = 0x426de4cull; f_42c76ac(c);
    c->x[0] = (uint32_t)(0u | 0x7u);
L_426de50:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
L_426de64:;
    c->x[0] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x426de70ull; f_426e4d4(c);
    TAIL_CALL(f_426de70(c));
}
void f_426de70(Cpu *c) {
    FN_ENTER(0x426de70ull);
L_426de70:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x157f7cu);
    g_stp64_d(c, 0x197f3au);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_mov64(c, 0x96u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st64_u(c, 0x127fu);
    v_stp_p(c, 0x54c00u);
    g_st32_u(c, 0x2a68u);
    if (((c->x[23] >> 0) & 1) == 0) { goto L_426dec4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[23] & 0xeu);
    if ((uint32_t)c->x[8] != 0) { goto L_426dec8; }
    goto L_426dee4;
L_426dec4:;
    if (((c->x[23] >> 1) & 1) != 0) { goto L_426ded0; }
L_426dec8:;
    c->x[8] = (uint32_t)(0u | 0x3u);
    goto L_426e400;
L_426ded0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[23] & 0xcu);
    g_addsub_is(c, 0x1891fu);
    if (COND_NE(c)) { goto L_426dee4; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    goto L_426e400;
L_426dee4:;
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x17e3u);
    c->x[30] = 0x426def0ull; f_42c305c(c);
    g_mov64(c, 0x18u);
    g_st64_u(c, 0x23f8u);
    if (c->x[24] == 0) { goto L_426e3fc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[23] & 0x1u);
    g_mov64(c, 0x2c0u);
    g_st32_u(c, 0x17e8u);
    g_st64_u(c, 0xa78u);
    c->x[30] = 0x426df10ull; f_42cd24c(c);
    g_addi64(c, 0x1415u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x426df1cull; f_42cb52c(c);
    g_addi64(c, 0x1308u);
    g_mov64(c, 0x19u);
    g_addi64(c, 0x403e0u);
    g_st64_u(c, 0x23e8u);
    g_ld8_u(c, 0x301u);
    c->x[30] = 0x426df34ull; f_426ea64(c);
    g_ld64_u(c, 0x23e9u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x80334u);
    g_ldst_s(c, 0x15136u);
    g_addsub_is(c, 0x1feadfu);
    g_st32_u(c, 0x37fau);
    g_st64_u(c, 0x23e9u);
    if (COND_EQ(c)) { goto L_426df80; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
L_426df5c:;
    g_ldst_s(c, 0x1512bu);
    c->x[12] = (uint32_t)((uint32_t)c->x[11] & 0x7fu);
    c->x[12] = (uint64_t)(c->x[12] << (c->x[10] & 63));
    c->x[8] = (uint64_t)(c->x[12] | c->x[8]);
    g_addi64(c, 0x714au);
    if (((c->x[11] >> 7) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_426df5c; }
    c->x[28] = (uint64_t)(c->x[9] + c->x[8]);
    g_st64_u(c, 0x23e9u);
    goto L_426df84;
L_426df80:;
    c->x[28] = (uint64_t)(0ull | 0ull);
L_426df84:;
    g_addi64(c, 0x1128u);
    c->x[11] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x23e8u);
    c->x[21] = (uint64_t)(c->x[21] - c->x[25]);
    g_ld8_u(c, 0x138u);
L_426df9c:;
    g_ldst_s(c, 0x15109u);
    c->x[12] = (uint32_t)((uint32_t)c->x[9] & 0x7fu);
    c->x[12] = (uint64_t)(c->x[12] << (c->x[11] & 63));
    c->x[10] = (uint64_t)(c->x[12] | c->x[10]);
    g_addi64(c, 0x716bu);
    if (((c->x[9] >> 7) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_426df9c; }
    c->x[9] = (uint64_t)(c->x[10] & 0xffffffffull);
    g_stp64_d(c, 0xf7d08u);
    c->x[27] = (uint64_t)(c->x[8] + c->x[9]);
L_426dfc0:;
    g_addsub_rs(c, 0x1ed1fu);
    if (COND_CS(c)) { goto L_426e038; }
    g_addi64(c, 0x383e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[30] = 0x426dfd4ull; f_426ea64(c);
    g_mov64(c, 0x19u);
    g_addi64(c, 0x383e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[30] = 0x426dfe4ull; f_426ea64(c);
    g_mov64(c, 0x1au);
    g_addi64(c, 0x383e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[30] = 0x426dff4ull; f_426ea64(c);
    g_ld64_u(c, 0x1fe8u);
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
L_426e000:;
    g_ldst_s(c, 0x1510bu);
    c->x[12] = (uint32_t)((uint32_t)c->x[11] & 0x7fu);
    c->x[12] = (uint64_t)(c->x[12] << (c->x[10] & 63));
    c->x[9] = (uint64_t)(c->x[12] | c->x[9]);
    g_addi64(c, 0x714au);
    if (((c->x[11] >> 7) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_426e000; }
    g_addsub_rs(c, 0x1d73fu);
    g_st64_u(c, 0x1fe8u);
    if (COND_HI(c)) { goto L_426e030; }
    c->x[10] = (uint64_t)(c->x[26] + c->x[25]);
    g_addsub_rs(c, 0x1aabfu);
    if (COND_CC(c)) { goto L_426e048; }
L_426e030:;
    g_addsub_rs(c, 0x1e6bfu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_426dfc0; }
L_426e038:;
    g_ld32_u(c, 0x37e8u);
    g_ld64_u(c, 0x17e1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    c->x[30] = 0x426e048ull; f_426e4d4(c);
L_426e048:;
    if (c->x[0] == 0) { goto L_426e3fc; }
    c->x[10] = (uint64_t)(c->x[0] + c->x[20]);
    if (c->x[9] == 0) { goto L_426e3e0; }
    c->x[8] = (uint64_t)(c->x[27] + c->x[9]);
    g_st64_u(c, 0x7eau);
    g_addi64(c, 0x1518u);
    g_ld32_u(c, 0x17e8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[23] & 0x4u);
    c->x[27] = (uint64_t)(0xffffffffffffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    g_addsub_is(c, 0x91fu);
    g_ld64_u(c, 0x17e8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[23] & 0x8u);
    g_addi64(c, 0x20108u);
    g_st64_u(c, 0xfe8u);
    g_csel(c, 0x20ffe8u);
    g_stp32_d(c, 0x117d28u);
    c->x[8] = (uint32_t)((uint32_t)c->x[23] & 0x6u);
    g_st32_u(c, 0x13e8u);
    goto L_426e09c;
L_426e098:;
    c->x[24] = (uint64_t)(c->x[26] + c->x[8]);
L_426e09c:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x31au);
L_426e0a8:;
    g_ldst_s(c, 0x1534au);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & 0x7fu);
    c->x[11] = (uint64_t)(c->x[11] << (c->x[9] & 63));
    c->x[8] = (uint64_t)(c->x[11] | c->x[8]);
    g_addi64(c, 0x7129u);
    if (((c->x[10] >> 7) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_426e0a8; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0x40u);
    g_addsub_is(c, 0x80d3fu);
    g_csel(c, 0x217febu);
    c->x[9] = (uint64_t)(c->x[27] << (c->x[9] & 63));
    (void)(logic32(c, (uint32_t)((uint32_t)c->x[11] & ((uint32_t)c->x[10] >> 6))));
    g_csel(c, 0x8fd29u);
    c->x[25] = (uint64_t)(c->x[8] | c->x[9]);
    g_addsub_is(c, 0x2f3fu);
    if (COND_LT(c)) { goto L_426e114; }
    g_st64_u(c, 0x27fcu);
    if (c->x[28] == 0) { __asm__ volatile("" ::: "memory"); goto L_426e038; }
    c->x[8] = (uint32_t)((uint32_t)c->x[22] & 0xfu);
    g_addsub_is(c, 0x1891fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_426e038; }
    c->x[9] = 0x45c44c0ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x426e038u: goto L_426e038; case 0x426e10cu: goto L_426e10c; case 0x426e128u: goto L_426e128; case 0x426e130u: goto L_426e130; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_426e10c:;
    c->x[8] = (uint64_t)(ROR64(c->x[25], 61) & 0xfffffffffffffff8ull);
    goto L_426e134;
L_426e114:;
    if (((c->x[25] >> 63) & 1) != 0) { goto L_426e1c0; }
    g_ld32_u(c, 0x13e8u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_426e394; }
    goto L_426e424;
L_426e128:;
    c->x[8] = (uint64_t)(ROR64(c->x[25], 63) & 0xfffffffffffffffeull);
    goto L_426e134;
L_426e130:;
    c->x[8] = (uint64_t)(ROR64(c->x[25], 62) & 0xfffffffffffffffcull);
L_426e134:;
    c->x[8] = (uint64_t)(c->x[28] - c->x[8]);
    g_addi64(c, 0x483e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_st64_u(c, 0x27e8u);
    c->x[30] = 0x426e148ull; f_426ea64(c);
    if (c->x[0] == 0) { goto L_426e1ac; }
    g_ld32_u(c, 0x37e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_426e394; }
    g_ld64_u(c, 0x17e9u);
    c->x[10] = (uint64_t)(0x434c000000000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0x4e4700000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff0000ffffull) | 0x432b0000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x2b01ull);
    g_ld64_u(c, 0x128u);
    g_addsub_rs(c, 0x1a91fu);
    g_ld64_u(c, 0xfe8u);
    if (COND_NE(c)) { goto L_426e17c; }
    g_ldst_s(c, 0x1a01d28u);
L_426e17c:;
    g_st64_u(c, 0x27e8u);
    if (c->x[8] == 0) { goto L_426e4ac; }
    g_ldst_s(c, 0x1a81d21u);
    if (c->x[1] == 0) { goto L_426e4ac; }
    g_ld64_u(c, 0x8u);
    g_addi64(c, 0x483e2u);
    g_ld64_u(c, 0x1108u);
    rt_blr(c, 8, 0x426e19cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_426e394; }
    g_ld32_u(c, 0x17e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_426e38c; }
    goto L_426e46c;
L_426e1ac:;
    g_ld32_u(c, 0x23e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_426e424; }
    g_ld32_u(c, 0x27e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_426e394; }
    __asm__ volatile("" ::: "memory"); goto L_426e038;
L_426e1c0:;
    g_ld32_u(c, 0x37e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_426e370; }
    g_ld64_u(c, 0x17e1u);
    c->x[9] = (uint64_t)(0x434c000000000000ull);
    g_ld64_u(c, 0xff5u);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff0000ffffffffull) | 0x4e4700000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffff0000ffffull) | 0x432b0000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x2b01ull);
    g_ld64_u(c, 0x28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_426e1f0; }
    g_ldst_s(c, 0x1a01c35u);
L_426e1f0:;
    if (c->x[21] == 0) { goto L_426e4b8; }
    g_ldst_s(c, 0x1a81c37u);
    if (c->x[23] == 0) { goto L_426e4b8; }
    if (c->x[28] == 0) { goto L_426e4c0; }
    c->x[8] = (uint64_t)(0ull | (uint64_t)~c->x[25]);
    c->x[20] = (uint64_t)(c->x[28] + c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] & 0xfu);
    if ((uint32_t)c->x[8] == 0) { goto L_426e270; }
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_426e2c8; }
L_426e218:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
L_426e220:;
    g_ldst_s(c, 0x1528au);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & 0x7fu);
    c->x[11] = (uint64_t)(c->x[11] << (c->x[9] & 63));
    c->x[8] = (uint64_t)(c->x[11] | c->x[8]);
    g_addi64(c, 0x7129u);
    if (((c->x[10] >> 7) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_426e220; }
    if (c->x[8] == 0) { goto L_426e384; }
    c->x[8] = (uint64_t)(c->x[28] - (c->x[8] << 1));
    g_addi64(c, 0x483e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_st64_u(c, 0x27e8u);
    c->x[30] = 0x426e250ull; f_426ea64(c);
    g_ld64_u(c, 0x8u);
    g_addi64(c, 0x483e2u);
    g_mov64(c, 0x2e1u);
    g_ld64_u(c, 0x1108u);
    g_st64_u(c, 0x27f5u);
    rt_blr(c, 8, 0x426e268u);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_426e218; }
    goto L_426e394;
L_426e270:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
L_426e278:;
    g_ldst_s(c, 0x1528au);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & 0x7fu);
    c->x[11] = (uint64_t)(c->x[11] << (c->x[9] & 63));
    c->x[8] = (uint64_t)(c->x[11] | c->x[8]);
    g_addi64(c, 0x7129u);
    if (((c->x[10] >> 7) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_426e278; }
    if (c->x[8] == 0) { goto L_426e384; }
    c->x[8] = (uint64_t)(c->x[28] - (c->x[8] << 3));
    g_addi64(c, 0x483e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_st64_u(c, 0x27e8u);
    c->x[30] = 0x426e2a8ull; f_426ea64(c);
    g_ld64_u(c, 0x8u);
    g_addi64(c, 0x483e2u);
    g_mov64(c, 0x2e1u);
    g_ld64_u(c, 0x1108u);
    g_st64_u(c, 0x27f5u);
    rt_blr(c, 8, 0x426e2c0u);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_426e270; }
    goto L_426e394;
L_426e2c8:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
L_426e2d0:;
    g_ldst_s(c, 0x1528au);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & 0x7fu);
    c->x[11] = (uint64_t)(c->x[11] << (c->x[9] & 63));
    c->x[8] = (uint64_t)(c->x[11] | c->x[8]);
    g_addi64(c, 0x7129u);
    if (((c->x[10] >> 7) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_426e2d0; }
    if (c->x[8] == 0) { goto L_426e384; }
    c->x[9] = (uint32_t)((uint32_t)c->x[22] & 0xfu);
    g_st64_u(c, 0x27fcu);
    g_addsub_is(c, 0x1893fu);
    if (COND_HI(c)) { goto L_426e4a0; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[9] & 31));
    c->x[10] = (uint32_t)(0x404u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[10]);
    if ((uint32_t)c->x[10] != 0) { goto L_426e330; }
    c->x[10] = (uint32_t)(0x808u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[10]);
    if ((uint32_t)c->x[10] != 0) { goto L_426e338; }
    c->x[10] = (uint32_t)(0x1010u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[10]);
    if ((uint32_t)c->x[9] == 0) { goto L_426e4a0; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    goto L_426e33c;
L_426e330:;
    c->x[8] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    goto L_426e33c;
L_426e338:;
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
L_426e33c:;
    c->x[8] = (uint64_t)(c->x[28] - c->x[8]);
    g_addi64(c, 0x483e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_st64_u(c, 0x27e8u);
    c->x[30] = 0x426e350ull; f_426ea64(c);
    g_ld64_u(c, 0x8u);
    g_addi64(c, 0x483e2u);
    g_mov64(c, 0x2e1u);
    g_ld64_u(c, 0x1108u);
    g_st64_u(c, 0x27f5u);
    rt_blr(c, 8, 0x426e368u);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_426e2c8; }
    goto L_426e394;
L_426e370:;
    g_ld32_u(c, 0x23e8u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_426e424; }
    g_ld32_u(c, 0x27e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_426e394; }
    goto L_426e4c8;
L_426e384:;
    g_ld32_u(c, 0x17e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_426e488; }
L_426e38c:;
    g_ld32_u(c, 0x27e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_426e4a0; }
L_426e394:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
L_426e3a0:;
    g_ldst_x(c, 0x1a2b4bu);
    g_addi64(c, 0x114au);
    c->x[12] = (uint32_t)((uint32_t)c->x[11] & 0x7fu);
    c->x[12] = (uint64_t)(c->x[12] << (c->x[9] & 63));
    c->x[8] = (uint64_t)(c->x[12] | c->x[8]);
    g_addi64(c, 0x7129u);
    if (((c->x[11] >> 7) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_426e3a0; }
    c->x[10] = (uint32_t)((uint32_t)c->x[11] & 0x40u);
    g_addsub_is(c, 0x80d3fu);
    g_csel(c, 0x217febu);
    c->x[9] = (uint64_t)(c->x[27] << (c->x[9] & 63));
    (void)(logic32(c, (uint32_t)((uint32_t)c->x[11] & ((uint32_t)c->x[10] >> 6))));
    g_csel(c, 0x8fd29u);
    c->x[8] = (uint64_t)(c->x[8] | c->x[9]);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_426e098; }
    goto L_426e3fc;
L_426e3e0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[23] & 0x6u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_426e3fc; }
    c->x[8] = (uint32_t)(0u | 0x6u);
    g_st64_u(c, 0x27fu);
    g_st64_u(c, 0xe6au);
    goto L_426e400;
L_426e3fc:;
    c->x[8] = (uint32_t)(0u | 0x8u);
L_426e400:;
    g_st32_u(c, 0x2a68u);
L_426e404:;
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_ldp64_d(c, 0x197f3au);
    g_ldp64_d(c, 0x157f7cu);
    g_addi64(c, 0xb03ffu);
    return;
L_426e424:;
    g_ld64_u(c, 0x17e9u);
    c->x[10] = (uint64_t)(0x434c000000000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0x4e4700000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff0000ffffull) | 0x432b0000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x2b01ull);
    g_ld64_u(c, 0x128u);
    g_stp64_d(c, 0x14f19u);
    g_addsub_rs(c, 0x1a91fu);
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0xe68u);
    if (COND_NE(c)) { goto L_426e458; }
    g_ldst_s(c, 0x1a01d28u);
    g_st64_u(c, 0xfe8u);
L_426e458:;
    g_ld64_u(c, 0xfe9u);
    c->x[8] = (uint32_t)(0u | 0x6u);
    g_st32_u(c, 0x2a68u);
    g_st64_u(c, 0x1269u);
    __asm__ volatile("" ::: "memory"); goto L_426e404;
L_426e46c:;
    g_ld64_u(c, 0x27e8u);
    c->x[9] = (uint32_t)(0u | 0x6u);
    g_stp64_d(c, 0x14f19u);
    g_ld64_u(c, 0x7eau);
    g_st32_u(c, 0x2a69u);
    g_stp64_d(c, 0x74d0au);
    __asm__ volatile("" ::: "memory"); goto L_426e404;
L_426e488:;
    g_stp64_d(c, 0x14f19u);
    c->x[8] = (uint32_t)(0u | 0x6u);
    g_ld64_u(c, 0x7e9u);
    g_st32_u(c, 0x2a68u);
    g_stp64_d(c, 0x74ea9u);
    __asm__ volatile("" ::: "memory"); goto L_426e404;
L_426e4a0:;
    g_ld64_u(c, 0x17e1u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x426e4acull; f_426e4d4(c);
L_426e4ac:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x121u);
    c->x[30] = 0x426e4b8ull; f_426e4d4(c);
L_426e4b8:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x426e4c0ull; f_426e4d4(c);
L_426e4c0:;
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x426e4c8ull; f_426e4d4(c);
L_426e4c8:;
    g_ld64_u(c, 0x17e1u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x426e4d4ull; f_426e4d4(c);
    TAIL_CALL(f_426e4d4(c));
}
void f_426e4d4(Cpu *c) {
    FN_ENTER(0x426e4d4ull);
L_426e4d4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x426e4f0ull; f_42bd46c(c);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_426e4fc; }
    g_ldst_s(c, 0x1c01e60u);
    c->x[30] = 0x426e4fcull; f_426aee0(c);
L_426e4fc:;
    c->x[30] = 0x426e500ull; f_42cde7c(c);
    TAIL_CALL(f_426e500(c));
}
void f_426e500(Cpu *c) {
    FN_ENTER(0x426e500ull);
L_426e500:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x157f7cu);
    g_stp64_d(c, 0x197f3au);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x14u);
    if (c->x[20] != 0) { goto L_426e534; }
    c->x[0] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x426e534ull; f_426e4d4(c);
L_426e534:;
    c->x[24] = (uint64_t)(0x434c000000000000ull);
    g_mov64(c, 0x280u);
    c->x[24] = (uint64_t)((c->x[24] & 0xffff0000ffffffffull) | 0x4e4700000000ull);
    c->x[24] = (uint64_t)((c->x[24] & 0xffffffff0000ffffull) | 0x432b0000ull);
    c->x[24] = (uint64_t)((c->x[24] & 0xffffffffffff0000ull) | 0x2b00ull);
    c->x[30] = 0x426e54cull; f_42bd46c(c);
    g_ld64_u(c, 0x288u);
    c->x[21] = (uint64_t)(c->x[8] & 0xffffffffffffff00ull);
    g_addsub_rs(c, 0x1e2bfu);
    if (COND_NE(c)) { goto L_426e578; }
    g_ldst_s(c, 0x1d42a88u);
    g_addi64(c, 0x60697u);
    g_ldst_s(c, 0x1e01e96u);
    g_ldp64_d(c, 0xef5260u);
    c->x[25] = (uint64_t)(0ull | (uint64_t)~c->x[8]);
    g_st64_u(c, 0x17f6u);
    goto L_426e588;
L_426e578:;
    c->x[30] = 0x426e57cull; f_42cbb0c(c);
    g_mov64(c, 0x13u);
    c->x[30] = 0x426e584ull; f_42cd6dc(c);
    c->x[23] = (uint64_t)(0ull | 0ull);
L_426e588:;
    c->x[30] = 0x426e58cull; f_426aea0(c);
    g_st64_u(c, 0xbf4u);
    c->x[30] = 0x426e594ull; f_42bd46c(c);
    g_addsub_rs(c, 0x1e2bfu);
    if (COND_NE(c)) { goto L_426e9f8; }
    g_addi64(c, 0x12c8u);
    g_st64_u(c, 0x17e8u);
    g_ld8_u(c, 0x2c1u);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x426e5b0ull; f_426ea64(c);
    g_ld64_u(c, 0x17f5u);
    g_ldst_s(c, 0x152b4u);
    g_addsub_is(c, 0x1fea9fu);
    g_st64_u(c, 0x17f5u);
    if (COND_EQ(c)) { goto L_426ea10; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[28] = (uint64_t)(0ull | 0ull);
L_426e5cc:;
    g_ldst_s(c, 0x152a9u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0x7fu);
    c->x[10] = (uint64_t)(c->x[10] << (c->x[8] & 63));
    c->x[28] = (uint64_t)(c->x[10] | c->x[28]);
    g_addi64(c, 0x7108u);
    if (((c->x[9] >> 7) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_426e5cc; }
    g_st64_u(c, 0x17f5u);
    c->x[30] = 0x426e5ecull; f_42c21fc(c);
    g_st64_u(c, 0xfe0u);
    g_ld64_u(c, 0xfe8u);
    g_ld64_u(c, 0x11au);
    if (c->x[26] == 0) { goto L_426ea18; }
    g_mov64(c, 0x349u);
    c->x[22] = (uint64_t)(c->x[21] + c->x[28]);
    g_addsub_rs(c, 0x1df5fu);
    g_ldst_s(c, 0x60dd28u);
    g_st64_u(c, 0x7e9u);
    if (COND_EQ(c)) { goto L_426e638; }
    c->x[9] = (uint64_t)(c->x[8] & 0xffffffffffffff00ull);
    g_addsub_rs(c, 0x1e13fu);
    if (COND_NE(c)) { goto L_426e638; }
    g_ld64_u(c, 0x757u);
    g_addi64(c, 0x1309u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_426e648; }
    g_ld64_u(c, 0x35bu);
    goto L_426e64c;
L_426e638:;
    c->x[8] = (uint64_t)(c->x[21] + c->x[25]);
    c->x[8] = (uint64_t)(c->x[8] + c->x[28]);
    g_st64_u(c, 0x13e8u);
    goto L_426e7fc;
L_426e648:;
    g_addi64(c, 0x8035bu);
L_426e64c:;
    c->x[8] = (uint64_t)(c->x[21] + c->x[25]);
    c->x[8] = (uint64_t)(c->x[8] + c->x[28]);
    g_st64_u(c, 0x13e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0xfu);
    if ((uint32_t)c->x[8] == 0) { goto L_426e6c4; }
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_426e720; }
    g_ld64_u(c, 0x13f5u);
L_426e66c:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
L_426e674:;
    g_ldst_s(c, 0x152aau);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & 0x7fu);
    c->x[11] = (uint64_t)(c->x[11] << (c->x[9] & 63));
    c->x[8] = (uint64_t)(c->x[11] | c->x[8]);
    g_addi64(c, 0x7129u);
    if (((c->x[10] >> 7) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_426e674; }
    if (c->x[8] == 0) { goto L_426e8d4; }
    c->x[8] = (uint64_t)(c->x[22] - (c->x[8] << 1));
    g_st64_u(c, 0x1fe8u);
    g_addi64(c, 0x383e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x426e6a4ull; f_426ea64(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_st64_u(c, 0x1bfbu);
    g_addi64(c, 0x303e2u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x426e6bcu);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_426e66c; }
    goto L_426e7c8;
L_426e6c4:;
    g_ld64_u(c, 0x13f5u);
L_426e6c8:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
L_426e6d0:;
    g_ldst_s(c, 0x152aau);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & 0x7fu);
    c->x[11] = (uint64_t)(c->x[11] << (c->x[9] & 63));
    c->x[8] = (uint64_t)(c->x[11] | c->x[8]);
    g_addi64(c, 0x7129u);
    if (((c->x[10] >> 7) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_426e6d0; }
    if (c->x[8] == 0) { goto L_426e94c; }
    c->x[8] = (uint64_t)(c->x[22] - (c->x[8] << 3));
    g_st64_u(c, 0x1fe8u);
    g_addi64(c, 0x383e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x426e700ull; f_426ea64(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_st64_u(c, 0x1bfbu);
    g_addi64(c, 0x303e2u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x426e718u);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_426e6c8; }
    goto L_426e7c8;
L_426e720:;
    g_ld64_u(c, 0x13f5u);
    c->x[25] = (uint32_t)(0u | 0x1u);
    c->x[28] = (uint32_t)(0x404u);
    c->x[24] = (uint32_t)(0x808u);
L_426e730:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
L_426e738:;
    g_ldst_s(c, 0x152aau);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & 0x7fu);
    c->x[11] = (uint64_t)(c->x[11] << (c->x[9] & 63));
    c->x[8] = (uint64_t)(c->x[11] | c->x[8]);
    g_addi64(c, 0x7129u);
    if (((c->x[10] >> 7) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_426e738; }
    if (c->x[8] == 0) { goto L_426e7fc; }
    c->x[9] = (uint32_t)((uint32_t)c->x[20] & 0xfu);
    g_st64_u(c, 0x1ff6u);
    g_addsub_is(c, 0x1893fu);
    if (COND_HI(c)) { goto L_426ea04; }
    c->x[9] = (uint32_t)((uint32_t)c->x[25] << ((uint32_t)c->x[9] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[28]);
    if ((uint32_t)c->x[10] != 0) { goto L_426e794; }
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[24]);
    if ((uint32_t)c->x[10] != 0) { goto L_426e78c; }
    c->x[10] = (uint32_t)(0x1010u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[10]);
    if ((uint32_t)c->x[9] == 0) { goto L_426ea04; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    goto L_426e798;
L_426e78c:;
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    goto L_426e798;
L_426e794:;
    c->x[8] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
L_426e798:;
    c->x[8] = (uint64_t)(c->x[22] - c->x[8]);
    g_st64_u(c, 0x1fe8u);
    g_addi64(c, 0x383e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x426e7acull; f_426ea64(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_st64_u(c, 0x1bfbu);
    g_addi64(c, 0x303e2u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x426e7c4u);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_426e730; }
L_426e7c8:;
    g_ld64_u(c, 0xfeau);
    g_ld32_u(c, 0x3348u);
    g_ld32_u(c, 0x949u);
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_st32_u(c, 0x3348u);
    g_st32_u(c, 0x949u);
    c->x[30] = 0x426e7e8ull; f_42c72dc(c);
    c->x[30] = 0x426e7ecull; f_42c72dc(c);
    g_ld64_u(c, 0x7e0u);
    c->x[30] = 0x426e7f4ull; f_42bd46c(c);
    c->x[30] = 0x426e7f8ull; f_42cceac(c);
    goto L_426e9f0;
L_426e7fc:;
    g_ld64_r(c, 8, 0x46be990u);
    g_addi64(c, 0x10109u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0xfu);
    g_st64_u(c, 0x1fe9u);
    if ((uint32_t)c->x[8] == 0) { goto L_426e95c; }
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_426e8e4; }
    c->x[21] = (uint64_t)(0x46bf000ull);
    c->x[23] = (uint32_t)(0u | 0x1u);
    c->x[25] = (uint32_t)(0x404u);
    g_ld64_u(c, 0x16eb5u);
    g_addi64(c, 0x383fau);
    g_ld64_u(c, 0x13fcu);
    c->x[24] = (uint32_t)(0x808u);
    c->x[27] = (uint32_t)(0x1010u);
L_426e83c:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
L_426e844:;
    g_ldst_s(c, 0x1538au);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & 0x7fu);
    c->x[11] = (uint64_t)(c->x[11] << (c->x[9] & 63));
    c->x[8] = (uint64_t)(c->x[11] | c->x[8]);
    g_addi64(c, 0x7129u);
    if (((c->x[10] >> 7) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_426e844; }
    if (c->x[8] == 0) { goto L_426e9f0; }
    c->x[9] = (uint32_t)((uint32_t)c->x[20] & 0xfu);
    g_st64_u(c, 0x27f6u);
    g_addsub_is(c, 0x1893fu);
    if (COND_HI(c)) { goto L_426ea04; }
    c->x[9] = (uint32_t)((uint32_t)c->x[23] << ((uint32_t)c->x[9] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[25]);
    if ((uint32_t)c->x[10] != 0) { goto L_426e89c; }
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[24]);
    if ((uint32_t)c->x[10] != 0) { goto L_426e894; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[27]);
    if ((uint32_t)c->x[9] == 0) { goto L_426ea04; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    goto L_426e8a0;
L_426e894:;
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    goto L_426e8a0;
L_426e89c:;
    c->x[8] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
L_426e8a0:;
    c->x[8] = (uint64_t)(c->x[22] - c->x[8]);
    g_st64_u(c, 0x27e8u);
    g_addi64(c, 0x483e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x426e8b4ull; f_426ea64(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_st64_u(c, 0x23fau);
    g_addi64(c, 0x403e2u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x426e8ccu);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_426e83c; }
    goto L_426e9c0;
L_426e8d4:;
    g_ld64_r(c, 8, 0x46be990u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x1fe8u);
L_426e8e4:;
    c->x[21] = (uint64_t)(0x46bf000ull);
    g_addi64(c, 0x383f7u);
    g_ld64_u(c, 0x16eb5u);
    g_ld64_u(c, 0x13f8u);
L_426e8f4:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
L_426e8fc:;
    g_ldst_s(c, 0x1530au);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & 0x7fu);
    c->x[11] = (uint64_t)(c->x[11] << (c->x[9] & 63));
    c->x[8] = (uint64_t)(c->x[11] | c->x[8]);
    g_addi64(c, 0x7129u);
    if (((c->x[10] >> 7) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_426e8fc; }
    if (c->x[8] == 0) { goto L_426e9f0; }
    c->x[8] = (uint64_t)(c->x[22] - (c->x[8] << 1));
    g_st64_u(c, 0x27e8u);
    g_addi64(c, 0x483e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x426e92cull; f_426ea64(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_st64_u(c, 0x23f7u);
    g_addi64(c, 0x403e2u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x426e944u);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_426e8f4; }
    goto L_426e9c0;
L_426e94c:;
    g_ld64_r(c, 8, 0x46be990u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x1fe8u);
L_426e95c:;
    c->x[21] = (uint64_t)(0x46bf000ull);
    g_addi64(c, 0x383f7u);
    g_ld64_u(c, 0x16eb5u);
    g_ld64_u(c, 0x13f8u);
L_426e96c:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
L_426e974:;
    g_ldst_s(c, 0x1530au);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & 0x7fu);
    c->x[11] = (uint64_t)(c->x[11] << (c->x[9] & 63));
    c->x[8] = (uint64_t)(c->x[11] | c->x[8]);
    g_addi64(c, 0x7129u);
    if (((c->x[10] >> 7) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_426e974; }
    if (c->x[8] == 0) { goto L_426e9f0; }
    c->x[8] = (uint64_t)(c->x[22] - (c->x[8] << 3));
    g_st64_u(c, 0x27e8u);
    g_addi64(c, 0x483e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x426e9a4ull; f_426ea64(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_st64_u(c, 0x23f7u);
    g_addi64(c, 0x403e2u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x426e9bcu);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_426e96c; }
L_426e9c0:;
    c->x[30] = 0x426e9c4ull; f_42c72dc(c);
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x426e9ccull; f_42c2dac(c);
    g_ld64_r(c, 8, 0x46be990u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    c->x[1] = (uint64_t)(0x46bf000ull);
    c->x[2] = (uint64_t)(0x46bf000ull);
    g_ld64_u(c, 0x16c21u);
    g_ld64_u(c, 0x11442u);
    c->x[30] = 0x426e9f0ull; f_42c4f9c(c);
L_426e9f0:;
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x426e9f8ull; f_42cd64c(c);
L_426e9f8:;
    c->x[30] = 0x426e9fcull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x426ea04ull; f_426aee0(c);
L_426ea04:;
    g_ld64_u(c, 0xbe1u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x426ea10ull; f_426e4d4(c);
L_426ea10:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x426ea18ull; f_426aee0(c);
L_426ea18:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x426ea20ull; f_426aee0(c);
    goto L_426ea38;
    goto L_426ea48;
    goto L_426ea38;
    goto L_426ea38;
    goto L_426ea38;
    goto L_426ea38;
L_426ea38:;
    g_mov64(c, 0x13u);
    goto L_426ea54;
    goto L_426ea48;
    goto L_426ea48;
L_426ea48:;
    g_mov64(c, 0x13u);
    g_addi64(c, 0x383e0u);
    c->x[30] = 0x426ea54ull; f_42cd64c(c);
L_426ea54:;
    c->x[30] = 0x426ea58ull; f_42c72dc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x426ea60ull; f_42c384c(c);
    c->x[30] = 0x426ea64ull; f_41f3080(c);
    TAIL_CALL(f_426ea64(c));
}
void f_426ea64(Cpu *c) {
    FN_ENTER(0x426ea64ull);
L_426ea64:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[9] = (uint32_t)((uint32_t)c->x[1] & 0xffu);
    g_addsub_is(c, 0x1fe93fu);
    if (COND_EQ(c)) { goto L_426eaa8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0xfu);
    g_addsub_is(c, 0x1891fu);
    if (COND_HI(c)) { goto L_426eb84; }
    c->x[10] = (uint64_t)(0x45c4000ull);
    g_ld64_u(c, 0xbu);
    g_addi64(c, 0x4f414au);
    g_ldst_x(c, 0x5d2148u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[10]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x426ea9cu: goto L_426ea9c; case 0x426eab0u: goto L_426eab0; case 0x426ead8u: goto L_426ead8; case 0x426eae4u: goto L_426eae4; case 0x426eaf0u: goto L_426eaf0; case 0x426eb38u: goto L_426eb38; case 0x426eb44u: goto L_426eb44; case 0x426eb84u: goto L_426eb84; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_426ea9c:;
    g_mov64(c, 0x16au);
    g_ldst_s(c, 0x85d48u);
    goto L_426eb4c;
L_426eaa8:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    goto L_426eb74;
L_426eab0:;
    c->x[12] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x16au);
L_426eabc:;
    g_ldst_s(c, 0x1514du);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0x7fu);
    c->x[14] = (uint64_t)(c->x[14] << (c->x[12] & 63));
    c->x[8] = (uint64_t)(c->x[14] | c->x[8]);
    g_addi64(c, 0x718cu);
    if (((c->x[13] >> 7) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_426eabc; }
    goto L_426eb4c;
L_426ead8:;
    g_mov64(c, 0x16au);
    g_ldst_s(c, 0x25548u);
    goto L_426eb4c;
L_426eae4:;
    g_mov64(c, 0x16au);
    g_ldst_s(c, 0x45948u);
    goto L_426eb4c;
L_426eaf0:;
    c->x[12] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x16au);
L_426eafc:;
    g_ldst_s(c, 0x1514du);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0x7fu);
    c->x[14] = (uint64_t)(c->x[14] << (c->x[12] & 63));
    c->x[8] = (uint64_t)(c->x[14] | c->x[8]);
    g_addi64(c, 0x718cu);
    if (((c->x[13] >> 7) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_426eafc; }
    c->x[13] = (uint32_t)((uint32_t)c->x[13] & 0x40u);
    g_addsub_is(c, 0x80d9fu);
    c->x[14] = (uint64_t)(0xffffffffffffffffull);
    g_csel(c, 0x217fefu);
    c->x[12] = (uint64_t)(c->x[14] << (c->x[12] & 63));
    (void)(logic32(c, (uint32_t)((uint32_t)c->x[15] & ((uint32_t)c->x[13] >> 6))));
    g_csel(c, 0x8fd8cu);
    c->x[8] = (uint64_t)(c->x[8] | c->x[12]);
    goto L_426eb4c;
L_426eb38:;
    g_mov64(c, 0x16au);
    g_ldst_s(c, 0x26548u);
    goto L_426eb4c;
L_426eb44:;
    g_mov64(c, 0x16au);
    g_ldst_s(c, 0x46948u);
L_426eb4c:;
    c->x[12] = (uint32_t)((uint32_t)c->x[9] & 0x70u);
    if ((uint32_t)c->x[12] == 0) { goto L_426eb64; }
    g_addsub_is(c, 0x2099fu);
    if (COND_NE(c)) { goto L_426eb80; }
    if (c->x[8] == 0) { goto L_426eb70; }
    c->x[8] = (uint64_t)(c->x[11] + c->x[8]);
L_426eb64:;
    if (((c->x[9] >> 7) & 1) == 0) { goto L_426eb70; }
    if (c->x[8] == 0) { goto L_426eb70; }
    g_ld64_u(c, 0x108u);
L_426eb70:;
    g_st64_u(c, 0xau);
L_426eb74:;
    g_mov64(c, 0x100u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_426eb80:;
    c->x[30] = 0x426eb84ull; f_42c968c(c);
L_426eb84:;
    c->x[30] = 0x426eb88ull; f_42c968c(c);
    TAIL_CALL(f_426eb88(c));
}
void f_426eb88(Cpu *c) {
    FN_ENTER(0x426eb88ull);
L_426eb88:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46ab000ull);
    g_mov64(c, 0x14u);
    g_addi64(c, 0xb10108u);
    c->x[9] = (uint64_t)(0x475f000ull);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x670129u);
    g_addi64(c, 0x10280u);
    c->x[2] = (uint32_t)(0x110u);
    g_mov64(c, 0x33u);
    g_stp64_d(c, 0x15128u);
    hle_memcpy(c);
    g_addi64(c, 0x120280u);
    g_addi64(c, 0x110261u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    hle_memcpy(c);
    g_addi64(c, 0x220280u);
    c->x[2] = (uint32_t)(0x4au);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x426ebecull; f_426f37c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_426ebfc(Cpu *c) {
    FN_ENTER(0x426ebfcull);
L_426ebfc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x53u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x426ec24u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_426ec4c; }
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x426ec3cu);
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x268u);
    goto L_426ec50;
L_426ec4c:;
    c->x[0] = (uint32_t)(0xffffe672u);
L_426ec50:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_426ec60(Cpu *c) {
    FN_ENTER(0x426ec60ull);
L_426ec60:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x54u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x426ec88u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_426ecc8; }
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x282u);
    g_ld64_u(c, 0x1108u);
    rt_blr(c, 8, 0x426eca4u);
    g_addsub_is(c, 0x22bfu);
    if (COND_NE(c)) { goto L_426ecc0; }
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_ld64_u(c, 0x3508u);
    rt_blr(c, 8, 0x426ecc0u);
L_426ecc0:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_426eccc;
L_426ecc8:;
    c->x[0] = (uint32_t)(0xffffe672u);
L_426eccc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_426ecdc(Cpu *c) {
    FN_ENTER(0x426ecdcull);
L_426ecdc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x53u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x426ed04u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_426ed28; }
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x426ed1cu);
    c->x[0] = (uint32_t)(0u | 0u);
    v_st_u(c, 0xe60u);
    goto L_426ed2c;
L_426ed28:;
    c->x[0] = (uint32_t)(0xffffe672u);
L_426ed2c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_426ed3c(Cpu *c) {
    FN_ENTER(0x426ed3cull);
L_426ed3c:;
    v_st_s(c, 0xe86fe8u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x426ed64u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_426ed88; }
    g_ld64_u(c, 0x268u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ld64_u(c, 0x1d08u);
    rt_blr(c, 8, 0x426ed80u);
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_426ed8c;
L_426ed88:;
    c->x[0] = (uint32_t)(0xffffe672u);
L_426ed8c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    v_ld_s(c, 0x182fe8u);
    return;
}
void f_426ed9c(Cpu *c) {
    FN_ENTER(0x426ed9cull);
L_426ed9c:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2101u);
    TAIL_CALL(rt_br(c, 1));
}
void f_426eda8(Cpu *c) {
    FN_ENTER(0x426eda8ull);
L_426eda8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x8u);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x2508u);
    rt_blr(c, 8, 0x426edc4u);
    g_ld64_u(c, 0x668u);
    g_ldp64_d(c, 0x57fddu);
    g_addsub_is(c, 0xd1fu);
    c->x[8] = (uint32_t)(0xffffe66bu);
    g_csel(c, 0x7d00u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_426ede0(Cpu *c) {
    FN_ENTER(0x426ede0ull);
L_426ede0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x426edf4u);
    c->x[0] = (uint32_t)(0xffffe674u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_426ee00(Cpu *c) {
    FN_ENTER(0x426ee00ull);
L_426ee00:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x426ee14u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    c->x[8] = (uint32_t)(0xffffe674u);
    g_csel(c, 0xa3e0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_426ee28(Cpu *c) {
    FN_ENTER(0x426ee28ull);
L_426ee28:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x426ee3cu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_426ee48(Cpu *c) {
    FN_ENTER(0x426ee48ull);
L_426ee48:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3902u);
    TAIL_CALL(rt_br(c, 2));
}
void f_426ee54(Cpu *c) {
    FN_ENTER(0x426ee54ull);
L_426ee54:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    rt_blr(c, 8, 0x426ee68u);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_426ee74(Cpu *c) {
    FN_ENTER(0x426ee74ull);
L_426ee74:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(0x46ab000ull);
    c->x[20] = (uint64_t)(0x46ab000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x5cd15u);
    g_ld64_u(c, 0x5d288u);
    goto L_426eeb0;
L_426ee9c:;
    g_ldp64_d(c, 0x15403u);
    g_ldp64_d(c, 0x55441u);
    rt_blr(c, 19, 0x426eea8u);
    g_ld64_u(c, 0x5d288u);
    g_addi64(c, 0x202b5u);
L_426eeb0:;
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_426ee9c; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_426eec8(Cpu *c) {
    FN_ENTER(0x426eec8ull);
L_426eec8:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x8u);
    c->x[0] = 0x475f670ull;
    g_addi64(c, 0x307a2u);
    g_addi64(c, 0x83e3u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x426eef0ull; f_426eefc(c);
    g_ldp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x803ffu);
    return;
}
void f_426eefc(Cpu *c) {
    FN_ENTER(0x426eefcull);
L_426eefc:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x298u);
    g_mov64(c, 0x76u);
    g_st64_u(c, 0x7f4u);
    g_mov64(c, 0x53u);
    g_ldst_s(c, 0x45b17u);
    g_mov64(c, 0x15u);
    g_addsub_is(c, 0x22ffu);
    g_st64_u(c, 0x7f8u);
    if (COND_NE(c)) { goto L_426ef4c; }
    g_ldst_s(c, 0x41e97u);
    g_addi64(c, 0xc298u);
    g_st64_u(c, 0x7f8u);
L_426ef4c:;
    if (c->x[23] == 0) { goto L_426f024; }
    g_ld32_u(c, 0x308u);
    if ((uint32_t)c->x[8] == 0) { goto L_426f030; }
    c->x[1] = (uint64_t)(c->x[24] - c->x[8]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x426ef68ull; f_42713dc(c);
    if (c->x[0] != 0) { goto L_426f058; }
    g_ld8_u(c, 0x62c3u);
    c->x[23] = (uint64_t)(c->x[24] + c->x[23]);
    g_addi64(c, 0x4308u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e2u);
    g_st64_u(c, 0x7e8u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x426ef90ull; f_4270188(c);
    g_ld8_u(c, 0x62c8u);
    g_mov64(c, 0x18u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e2u);
    c->x[3] = (uint32_t)((uint32_t)c->x[8] & 0xfu);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x426efb0ull; f_4270188(c);
    g_ld8_u(c, 0xc6c8u);
    g_mov64(c, 0x19u);
    g_st64_u(c, 0x167fu);
    if ((uint32_t)c->x[8] == 0) { goto L_426f03c; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x426efccull; f_4270508(c);
    g_ld64_u(c, 0x7fbu);
    g_ld8_u(c, 0x66c8u);
    c->x[26] = (uint64_t)(c->x[27] + c->x[0]);
    g_addsub_is(c, 0x1fe91fu);
    if (COND_EQ(c)) { goto L_426f01c; }
    c->x[3] = (uint32_t)((uint32_t)c->x[8] & 0xfu);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e2u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x426eff8ull; f_4270188(c);
    if (c->x[0] == 0) { goto L_426f01c; }
    g_ld8_u(c, 0x66c3u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x7fbu);
    g_mov64(c, 0x2e2u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x426f018ull; f_4270188(c);
    g_st64_u(c, 0x1660u);
L_426f01c:;
    g_st64_u(c, 0x7fau);
    goto L_426f040;
L_426f024:;
    c->x[0] = 0x45c594aull;
    goto L_426f058;
L_426f030:;
    c->x[0] = 0x45c595eull;
    goto L_426f058;
L_426f03c:;
    g_ld64_u(c, 0x7fau);
L_426f040:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x54f1au);
    c->x[8] = (uint64_t)(c->x[23] - c->x[20]);
    c->x[9] = (uint64_t)(c->x[25] + c->x[24]);
    g_stp64_d(c, 0x14d14u);
    g_st64_u(c, 0x1269u);
L_426f058:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    return;
}
void f_426f074(Cpu *c) {
    FN_ENTER(0x426f074ull);
L_426f074:;
    c->x[9] = (uint64_t)(0x46ab000ull);
    c->x[8] = (uint64_t)(0x46ab000ull);
    g_ld64_u(c, 0x5cd29u);
    g_ld64_u(c, 0x5d10au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_426f0cc; }
    g_mov64(c, 0x12bu);
L_426f090:;
    g_ld64_u(c, 0x12cu);
    g_addsub_rs(c, 0x1819fu);
    if (COND_EQ(c)) { goto L_426f0b8; }
    g_addsub_rs(c, 0x1ad3fu);
    if (COND_EQ(c)) { goto L_426f0b4; }
    v_ld_u(c, 0x3120u);
    v_st_u(c, 0x3160u);
    v_ld_u(c, 0x1120u);
    v_st_u(c, 0x1160u);
L_426f0b4:;
    g_addi64(c, 0x2016bu);
L_426f0b8:;
    g_addi64(c, 0x20129u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_426f090; }
    g_st64_u(c, 0x5d10bu);
    return;
L_426f0cc:;
    g_mov64(c, 0x12bu);
    g_st64_u(c, 0x5d10bu);
    return;
}
void f_426f0d8(Cpu *c) {
    FN_ENTER(0x426f0d8ull);
L_426f0d8:;
    return;
}
void f_426f0dc(Cpu *c) {
    FN_ENTER(0x426f0dcull);
L_426f0dc:;
    return;
}
void f_426f0e0(Cpu *c) {
    FN_ENTER(0x426f0e0ull);
L_426f0e0:;
    g_addsub_is(c, 0x603fu);
    if (COND_LS(c)) { goto L_426f0f0; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_426f0f0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0xffffffe0u);
    g_addsub_is(c, 0x4091fu);
    g_csel(c, 0x207fe8u);
    g_addsub_is(c, 0xbe83fu);
    g_csel(c, 0x423e0u);
    return;
}
void f_426f108(Cpu *c) {
    FN_ENTER(0x426f108ull);
L_426f108:;
    g_addsub_is(c, 0x403fu);
    if (COND_EQ(c)) { goto L_426f124; }
    g_addsub_is(c, 0x203fu);
    if (COND_NE(c)) { goto L_426f130; }
    g_addi64(c, 0x110008u);
    g_ld64_u(c, 0x100u);
    return;
L_426f124:;
    g_addi64(c, 0x108008u);
    g_ld64_u(c, 0x100u);
    return;
L_426f130:;
    g_addsub_is(c, 0x3e83fu);
    if (COND_HI(c)) { goto L_426f144; }
    c->x[8] = (uint64_t)(c->x[0] + ((uint64_t)(int64_t)(int32_t)c->x[1] << 3));
    g_ldst_s(c, 0x10dd00u);
    return;
L_426f144:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[0] = (uint64_t)(0x45c4000ull);
    c->x[20] = (uint32_t)(0xbu);
    g_ld64_u(c, 0x3c908u);
    g_addi64(c, 0x984000u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x281u);
    g_ld64_u(c, 0x113u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x426f178ull; f_42bdcbc(c);
    c->x[0] = 0x45c4990ull;
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x426f190ull; f_42bdcbc(c);
    c->x[0] = 0x45c499cull;
    c->x[1] = (uint32_t)(0x7du);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x426f1a8ull; f_42bdcbc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x426f1b0ull; f_42c81ac(c);
    c->x[30] = 0x426f1b4ull; f_42c968c(c);
    TAIL_CALL(f_426f1b4(c));
}
void f_426f1b4(Cpu *c) {
    FN_ENTER(0x426f1b4ull);
L_426f1b4:;
    g_addsub_is(c, 0x403fu);
    if (COND_EQ(c)) { goto L_426f1cc; }
    g_addsub_is(c, 0x203fu);
    if (COND_NE(c)) { goto L_426f1d4; }
    g_st64_u(c, 0x8802u);
    return;
L_426f1cc:;
    g_st64_u(c, 0x8402u);
    return;
L_426f1d4:;
    g_addsub_is(c, 0x3e83fu);
    if (COND_HI(c)) { goto L_426f1e8; }
    c->x[8] = (uint64_t)(c->x[0] + ((uint64_t)(int64_t)(int32_t)c->x[1] << 3));
    g_st64_u(c, 0x902u);
    return;
L_426f1e8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[0] = (uint64_t)(0x45c4000ull);
    c->x[20] = (uint32_t)(0xbu);
    g_ld64_u(c, 0x3c908u);
    g_addi64(c, 0x984000u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x281u);
    g_ld64_u(c, 0x113u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x426f21cull; f_42bdcbc(c);
    c->x[0] = 0x45c4a1aull;
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x426f234ull; f_42bdcbc(c);
    c->x[0] = 0x45c4a26ull;
    c->x[1] = (uint32_t)(0x7du);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x426f24cull; f_42bdcbc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x426f254ull; f_42c81ac(c);
    c->x[30] = 0x426f258ull; f_42c968c(c);
    TAIL_CALL(f_426f258(c));
}
void f_426f258(Cpu *c) {
    FN_ENTER(0x426f258ull);
L_426f258:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0xffffffe0u);
    g_addsub_is(c, 0x8091fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_426f268(Cpu *c) {
    FN_ENTER(0x426f268ull);
L_426f268:;
    c->x[8] = (uint64_t)(c->x[0] + ((uint64_t)(int64_t)(int32_t)c->x[1] << 3));
    v_ld_s(c, 0x900d00u);
    return;
}
void f_426f274(Cpu *c) {
    FN_ENTER(0x426f274ull);
L_426f274:;
    c->x[8] = (uint64_t)(c->x[0] + ((uint64_t)(int64_t)(int32_t)c->x[1] << 3));
    v_st_s(c, 0x900d00u);
    return;
}
void f_426f280(Cpu *c) {
    FN_ENTER(0x426f280ull);
L_426f280:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x9a268u);
    if ((uint32_t)c->x[8] == 0) { goto L_426f2a0; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_426f328;
L_426f2a0:;
    g_ldp64_d(c, 0x14e88u);
    c->x[1] = (uint32_t)(0xffffffffu);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x426f2b4u);
    g_ld64_u(c, 0x12e62u);
    g_mov64(c, 0x1u);
    g_addi64(c, 0x10263u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x426f2c8ull; f_426f550(c);
    g_addsub_is(c, 0x281fu);
    if (COND_NE(c)) { goto L_426f328; }
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x3508u);
    rt_blr(c, 8, 0x426f2e4u);
    g_ld8_u(c, 0x9a268u);
    if ((uint32_t)c->x[8] == 0) { goto L_426f2f4; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_426f328;
L_426f2f4:;
    g_ld64_u(c, 0x12268u);
    if (c->x[8] == 0) { goto L_426f324; }
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint32_t)(0u | 0xfffffffeu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x72289u);
    rt_blr(c, 9, 0x426f310u);
    g_ld64_u(c, 0x12268u);
    c->x[1] = (uint32_t)(0u | 0xfffffffeu);
    c->x[2] = (uint64_t)(c->x[8] + c->x[0]);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x426f324u);
L_426f324:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_426f328:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_426f334(Cpu *c) {
    FN_ENTER(0x426f334ull);
L_426f334:;
    g_addi64(c, 0x220008u);
    c->x[2] = (uint32_t)(0x48u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    TAIL_CALL(hle_memcpy(c));
}
void f_426f348(Cpu *c) {
    FN_ENTER(0x426f348ull);
L_426f348:;
    g_addi64(c, 0x10000u);
    TAIL_CALL(f_4271f30(c));
}
void f_426f350(Cpu *c) {
    FN_ENTER(0x426f350ull);
L_426f350:;
    g_ld8_u(c, 0x9a400u);
    return;
}
void f_426f358(Cpu *c) {
    FN_ENTER(0x426f358ull);
L_426f358:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x8u);
    c->x[1] = (uint32_t)(0xffffffffu);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x426f370u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_426f37c(Cpu *c) {
    FN_ENTER(0x426f37cull);
L_426f37c:;
    g_stp64_d(c, 0xf5febcu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x6c07ffu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0xffffffffu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x426f3a8u);
    c->x[8] = (uint64_t)(c->x[20] & 0x1ull);
    g_ld64_u(c, 0x675u);
    c->x[20] = (uint64_t)(c->x[0] - c->x[8]);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x426f3c0ull; f_42be43c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_426f40c; }
    g_ld64_u(c, 0xfe8u);
    if (c->x[8] == 0) { goto L_426f40c; }
    g_ld64_u(c, 0x7e9u);
    g_addi64(c, 0xb87a3u);
    g_ld64_u(c, 0x13e2u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint64_t)(c->x[9] + c->x[8]);
    g_stp64_d(c, 0xf37441u);
    c->x[30] = 0x426f3e8ull; f_4270fc4(c);
    g_ldst_s(c, 0x1481fa8u);
    g_ldst_s(c, 0x1b80fa8u);
    if (c->x[8] == 0) { goto L_426f40c; }
    g_addi64(c, 0x507a2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x426f408ull; f_4270dac(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_426f514; }
L_426f40c:;
    c->x[8] = (uint64_t)(0x46ab000ull);
    c->x[9] = (uint64_t)(0x46ab000ull);
    g_ld64_u(c, 0x5cd08u);
    g_ld64_u(c, 0x5d129u);
    goto L_426f424;
L_426f420:;
    g_addi64(c, 0x20108u);
L_426f424:;
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_426f50c; }
    g_ld64_u(c, 0x50au);
    g_addsub_rs(c, 0x1d15fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_426f420; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1d15fu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_426f420; }
    g_ld64_u(c, 0xd01u);
    if (c->x[1] == 0) { goto L_426f50c; }
    g_ld64_u(c, 0x660u);
    g_addi64(c, 0x807a2u);
    g_addi64(c, 0xb87a3u);
    c->x[30] = 0x426f45cull; f_426eefc(c);
    if (c->x[0] != 0) { goto L_426f50c; }
    g_ld64_u(c, 0x675u);
    c->x[2] = (uint32_t)(0x620u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ldp64_d(c, 0xd37528u);
    g_ldst_s(c, 0x1581fa1u);
    c->x[4] = (uint64_t)(0xffffffffffffffffull);
    g_addi64(c, 0xb87a3u);
    g_ldst_s(c, 0x1d80fbfu);
    c->x[2] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x287a5u);
    g_addi64(c, 0x83e6u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x426f49cull; f_426fa70(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_426f50c; }
    g_ldp64_d(c, 0xe17528u);
    g_ldp64_d(c, 0xe57541u);
    g_addi64(c, 0xb87a3u);
    c->x[2] = (uint64_t)(c->x[9] + c->x[8]);
    c->x[4] = (uint64_t)(c->x[20] - c->x[10]);
    g_addi64(c, 0x287a5u);
    g_addi64(c, 0x83e6u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x426f4c4ull; f_426fa70(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_426f50c; }
    g_ldst_s(c, 0x1a81fa8u);
    g_ldst_s(c, 0x1681fa9u);
    g_ld32_u(c, 0x1beau);
    g_st64_u(c, 0x11a68u);
    c->x[8] = (uint32_t)(0u | 0x3000000u);
    g_st64_u(c, 0x11e69u);
    g_st64_u(c, 0x1226au);
    g_ldst_s(c, 0x1801fa9u);
    v_ld_s(c, 0xcc13a0u);
    g_st32_u(c, 0x25268u);
    g_ldst_s(c, 0x1881fa8u);
    g_st64_u(c, 0x12e69u);
    v_st_u(c, 0x45260u);
    g_st64_u(c, 0x1267fu);
    g_st32_u(c, 0x25668u);
    g_st64_u(c, 0x1327fu);
    goto L_426f514;
L_426f50c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x9a268u);
L_426f514:;
    g_addi64(c, 0x6c03ffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfebcu);
    return;
}
void f_426f528(Cpu *c) {
    FN_ENTER(0x426f528ull);
L_426f528:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] + 0x2u);
    g_addsub_is(c, 0xc291fu);
    if (COND_HI(c)) { goto L_426f544; }
    c->x[9] = 0x46abbb0ull;
    g_ldst_x(c, 0x73a120u);
    return;
L_426f544:;
    c->x[0] = 0x45c5939ull;
    return;
}
void f_426f550(Cpu *c) {
    FN_ENTER(0x426f550ull);
L_426f550:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_addi64(c, 0x8a07ffu);
    g_mov64(c, 0x48u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x35u);
    g_addi64(c, 0x807a2u);
    g_addi64(c, 0xb87a3u);
    g_mov64(c, 0x101u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x426f590ull; f_426eefc(c);
    if (c->x[0] == 0) { goto L_426f59c; }
    c->x[22] = (uint32_t)(0xffffe66eu);
    goto L_426f76c;
L_426f59c:;
    c->x[2] = (uint32_t)(0x620u);
    g_addi64(c, 0x2183e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ldp64_d(c, 0xd37528u);
    g_ldst_s(c, 0x1581fa1u);
    c->x[4] = (uint64_t)(0xffffffffffffffffull);
    g_addi64(c, 0xb87a3u);
    g_st64_u(c, 0x7ffu);
    c->x[2] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x83e5u);
    g_addi64(c, 0x2183e6u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x426f5d4ull; f_426fa70(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_426f620; }
    g_ldp64_d(c, 0xe17528u);
    g_ldp64_d(c, 0xe57541u);
    g_addi64(c, 0xb87a3u);
    c->x[2] = (uint64_t)(c->x[9] + c->x[8]);
    c->x[4] = (uint64_t)(c->x[21] - c->x[10]);
    g_addi64(c, 0x83e5u);
    g_addi64(c, 0x2183e6u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x426f5fcull; f_426fa70(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_426f620; }
    g_ld64_u(c, 0x10fe8u);
    g_addsub_is(c, 0x411fu);
    if (COND_EQ(c)) { goto L_426f628; }
    if ((uint32_t)c->x[8] == 0) { goto L_426f630; }
    g_addsub_is(c, 0x211fu);
    if (COND_NE(c)) { goto L_426f64c; }
    g_addi64(c, 0x100269u);
    goto L_426f65c;
L_426f620:;
    c->x[22] = (uint32_t)(0xffffe66eu);
    goto L_426f76c;
L_426f628:;
    g_addi64(c, 0xf8269u);
    goto L_426f65c;
L_426f630:;
    g_ld64_u(c, 0x113e0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x426f644ull; f_4270618(c);
    g_mov64(c, 0x15u);
    goto L_426f664;
L_426f64c:;
    g_addsub_is(c, 0x3e91fu);
    if (COND_HI(c)) { goto L_426f7f4; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffff00000000ull);
    c->x[9] = (uint64_t)(c->x[19] + (uint64_t)((int64_t)c->x[9] >> 29));
L_426f65c:;
    g_ld64_u(c, 0x129u);
    c->x[21] = (uint64_t)(c->x[9] + (uint64_t)((int64_t)c->x[8] >> 32));
L_426f664:;
    c->x[2] = (uint32_t)(0x210u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    g_addi64(c, 0x83f9u);
    hle_memcpy(c);
    g_addi64(c, 0x2183fau);
    c->x[27] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x2035cu);
    c->x[22] = (uint32_t)(0xffffe672u);
L_426f68c:;
    c->x[8] = (uint64_t)(c->x[26] + (c->x[27] << 4));
    g_ld32_u(c, 0x2108u);
    if ((uint32_t)c->x[8] == 0) { goto L_426f744; }
    c->x[24] = (uint64_t)(c->x[28] + (c->x[27] << 4));
L_426f69c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[27] & 0xffffffe0u);
    g_addsub_is(c, 0x8091fu);
    if (COND_EQ(c)) { goto L_426f6fc; }
    g_ldst_s(c, 0x17a13a9u);
    g_addsub_rs(c, 0x1a77fu);
    if (COND_EQ(c)) { goto L_426f71c; }
    g_addsub_is(c, 0x4091fu);
    if (COND_EQ(c)) { goto L_426f76c; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x303u);
    c->x[30] = 0x426f6d0ull; f_426f8fc(c);
    g_addsub_is(c, 0x437fu);
    if (COND_EQ(c)) { goto L_426f738; }
    g_addsub_is(c, 0x237fu);
    if (COND_EQ(c)) { goto L_426f740; }
    g_addsub_is(c, 0x3ef7fu);
    if (COND_HI(c)) { goto L_426f790; }
    g_ldst_x(c, 0x59ef20u);
    g_addi64(c, 0x137bu);
    g_ldst_s(c, 0x10db08u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_426f69c; }
    goto L_426f744;
L_426f6fc:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x303u);
    c->x[30] = 0x426f710ull; f_426f840(c);
    c->x[8] = (uint64_t)(c->x[25] + (c->x[27] << 3));
    v_st_s(c, 0x880d00u);
    goto L_426f744;
L_426f71c:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x303u);
    c->x[30] = 0x426f730ull; f_426f8fc(c);
    g_mov64(c, 0x17u);
    goto L_426f744;
L_426f738:;
    g_st64_u(c, 0x83e0u);
    goto L_426f744;
L_426f740:;
    g_st64_u(c, 0x87e0u);
L_426f744:;
    g_addi64(c, 0x1368u);
    g_addsub_is(c, 0xbef7fu);
    g_mov64(c, 0x11bu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_426f68c; }
    c->x[2] = (uint32_t)(0x210u);
    g_stp64_d(c, 0x417ef5u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    hle_memcpy(c);
    c->x[22] = (uint32_t)(0u | 0x1u);
L_426f76c:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_addi64(c, 0x8a03ffu);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
L_426f790:;
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[0] = (uint64_t)(0x45c4000ull);
    c->x[20] = (uint32_t)(0xbu);
    g_ld64_u(c, 0x3c908u);
    g_addi64(c, 0x984000u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x281u);
    g_ld64_u(c, 0x113u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x426f7b8ull; f_42bdcbc(c);
    c->x[0] = 0x45c4a1aull;
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x426f7d0ull; f_42bdcbc(c);
    c->x[0] = 0x45c4a26ull;
L_426f7d8:;
    c->x[1] = (uint32_t)(0x7du);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x426f7e8ull; f_42bdcbc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x426f7f0ull; f_42c81ac(c);
    c->x[30] = 0x426f7f4ull; f_42c968c(c);
L_426f7f4:;
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[0] = (uint64_t)(0x45c4000ull);
    c->x[20] = (uint32_t)(0xbu);
    g_ld64_u(c, 0x3c908u);
    g_addi64(c, 0x984000u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x281u);
    g_ld64_u(c, 0x113u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x426f81cull; f_42bdcbc(c);
    c->x[0] = 0x45c4990ull;
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x426f834ull; f_42bdcbc(c);
    c->x[0] = 0x45c499cull;
    __asm__ volatile("" ::: "memory"); goto L_426f7d8;
}
void f_426f840(Cpu *c) {
    FN_ENTER(0x426f840ull);
L_426f840:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld32_u(c, 0x6bu);
    g_mov64(c, 0x48u);
    g_mov64(c, 0x29u);
    g_mov64(c, 0xau);
    g_addsub_is(c, 0x897fu);
    if (COND_EQ(c)) { goto L_426f878; }
    g_addsub_is(c, 0x297fu);
    if (COND_NE(c)) { goto L_426f89c; }
    g_ld64_u(c, 0x469u);
    c->x[0] = (uint64_t)(c->x[9] + c->x[8]);
    goto L_426f88c;
L_426f878:;
    g_ld64_u(c, 0x460u);
    g_mov64(c, 0x141u);
    g_mov64(c, 0x122u);
    g_mov64(c, 0x103u);
    c->x[30] = 0x426f88cull; f_4270618(c);
L_426f88c:;
    v_ld_u(c, 0xc00u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_426f89c:;
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[0] = 0x45c4984ull;
    g_ld64_u(c, 0x3c908u);
    c->x[1] = (uint32_t)(0xbu);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_ld64_u(c, 0x113u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x426f8c0ull; f_42bdcbc(c);
    c->x[0] = 0x45c54fcull;
    c->x[1] = (uint32_t)(0x15u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x426f8d8ull; f_42bdcbc(c);
    c->x[0] = 0x45c5512ull;
    c->x[1] = (uint32_t)(0x99u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x426f8f0ull; f_42bdcbc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x426f8f8ull; f_42c81ac(c);
    c->x[30] = 0x426f8fcull; f_42c968c(c);
    TAIL_CALL(f_426f8fc(c));
}
void f_426f8fc(Cpu *c) {
    FN_ENTER(0x426f8fcull);
L_426f8fc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld32_u(c, 0x6bu);
    g_mov64(c, 0x49u);
    g_mov64(c, 0x28u);
    g_mov64(c, 0xau);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_is(c, 0x897fu);
    if (COND_HI(c)) { goto L_426f9c0; }
    c->x[12] = 0x45c4528ull;
    g_ldst_x(c, 0x5d2d8bu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[12]);
    { uint64_t jt_ = c->x[11]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x426f938u: goto L_426f938; case 0x426f944u: goto L_426f944; case 0x426f960u: goto L_426f960; case 0x426f97cu: goto L_426f97c; case 0x426f9c0u: goto L_426f9c0; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_426f938:;
    g_ld64_u(c, 0x468u);
    g_ldst_x(c, 0x1ba500u);
    goto L_426f9b4;
L_426f944:;
    g_ld64_u(c, 0x469u);
    g_addsub_is(c, 0x413fu);
    if (COND_EQ(c)) { goto L_426f998; }
    g_addsub_is(c, 0x213fu);
    if (COND_NE(c)) { goto L_426f9a0; }
    g_addi64(c, 0x100108u);
    goto L_426f9b0;
L_426f960:;
    g_ld64_u(c, 0x460u);
    g_mov64(c, 0x141u);
    g_mov64(c, 0x102u);
    g_mov64(c, 0x123u);
    c->x[30] = 0x426f974ull; f_4270618(c);
    g_ld64_u(c, 0x0u);
    goto L_426f9b4;
L_426f97c:;
    g_ld64_u(c, 0x460u);
    g_mov64(c, 0x141u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x102u);
    g_mov64(c, 0x123u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_4270618(c));
L_426f998:;
    g_addi64(c, 0xf8108u);
    goto L_426f9b0;
L_426f9a0:;
    g_addsub_is(c, 0x3e93fu);
    if (COND_HI(c)) { goto L_426fa20; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffff00000000ull);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)((int64_t)c->x[9] >> 29));
L_426f9b0:;
    g_ld64_u(c, 0x100u);
L_426f9b4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_426f9c0:;
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[0] = 0x45c4984ull;
    g_ld64_u(c, 0x3c908u);
    c->x[1] = (uint32_t)(0xbu);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_ld64_u(c, 0x113u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x426f9e4ull; f_42bdcbc(c);
    c->x[0] = 0x45c55acull;
    c->x[1] = (uint32_t)(0u | 0x10u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x426f9fcull; f_42bdcbc(c);
    c->x[0] = 0x45c55bdull;
    c->x[1] = (uint32_t)(0x93u);
L_426fa08:;
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x426fa14ull; f_42bdcbc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x426fa1cull; f_42c81ac(c);
    c->x[30] = 0x426fa20ull; f_42c968c(c);
L_426fa20:;
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[0] = (uint64_t)(0x45c4000ull);
    c->x[20] = (uint32_t)(0xbu);
    g_ld64_u(c, 0x3c908u);
    g_addi64(c, 0x984000u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x281u);
    g_ld64_u(c, 0x113u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x426fa48ull; f_42bdcbc(c);
    c->x[0] = 0x45c4990ull;
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x426fa60ull; f_42bdcbc(c);
    c->x[0] = 0x45c499cull;
    c->x[1] = (uint32_t)(0x7du);
    __asm__ volatile("" ::: "memory"); goto L_426fa08;
}
void f_426fa70(Cpu *c) {
    FN_ENTER(0x426fa70ull);
L_426fa70:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_addi64(c, 0x6307ffu);
    g_mov64(c, 0xd3u);
    g_mov64(c, 0x39u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x17u);
    c->x[2] = (uint32_t)(0x620u);
    g_ldst_s(c, 0x1a80fb9u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x94u);
    g_mov64(c, 0x75u);
    hle_memcpy(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    if (c->x[20] == 0) { goto L_4270108; }
    g_addsub_rs(c, 0x1db3fu);
    if (COND_CS(c)) { goto L_4270108; }
    c->x[26] = (uint64_t)(0x45c4000ull);
    c->x[24] = (uint64_t)(0ull | 0ull);
    c->x[27] = (uint32_t)(0u | 0x1u);
    c->x[28] = (uint64_t)(0xffffffffffffffffull);
    g_addi64(c, 0x53c35au);
L_426fae0:;
    g_mov64(c, 0x328u);
    g_ldst_s(c, 0x15109u);
    g_addsub_is(c, 0x5e93fu);
    g_ldst_s(c, 0x1a80fa8u);
    if (COND_HI(c)) { goto L_426fc3c; }
    g_ldst_x(c, 0x5d274au);
    c->x[10] = (uint64_t)(c->x[10] + c->x[26]);
    { uint64_t jt_ = c->x[10]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x426fb00u: goto L_426fb00; case 0x426fb20u: goto L_426fb20; case 0x426fb34u: goto L_426fb34; case 0x426fb48u: goto L_426fb48; case 0x426fb64u: goto L_426fb64; case 0x426fb98u: goto L_426fb98; case 0x426fbb4u: goto L_426fbb4; case 0x426fbd4u: goto L_426fbd4; case 0x426fbf8u: goto L_426fbf8; case 0x426fc3cu: goto L_426fc3c; case 0x426fc7cu: goto L_426fc7c; case 0x426fca8u: goto L_426fca8; case 0x426fcc4u: goto L_426fcc4; case 0x426fcdcu: goto L_426fcdc; case 0x426fce8u: goto L_426fce8; case 0x426fd0cu: goto L_426fd0c; case 0x426fd80u: goto L_426fd80; case 0x426fdecu: goto L_426fdec; case 0x426fe44u: goto L_426fe44; case 0x426fe78u: goto L_426fe78; case 0x426fef0u: goto L_426fef0; case 0x426ff34u: goto L_426ff34; case 0x426ff48u: goto L_426ff48; case 0x426ffacu: goto L_426ffac; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_426fb00:;
    g_ld8_u(c, 0x62a3u);
    g_addi64(c, 0x587a1u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c2u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x426fb18ull; f_4270188(c);
    g_mov64(c, 0x18u);
    goto L_426ffac;
L_426fb20:;
    g_ld8_u(c, 0x728u);
    g_ld32_u(c, 0x2aa9u);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[8] * (uint32_t)c->x[9]);
    g_addi64(c, 0x2329u);
    goto L_426fb58;
L_426fb34:;
    g_ldst_s(c, 0x11728u);
    g_ld32_u(c, 0x2aa9u);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[8] * (uint32_t)c->x[9]);
    g_addi64(c, 0x3329u);
    goto L_426fb58;
L_426fb48:;
    g_ldst_s(c, 0x11b28u);
    g_ld32_u(c, 0x2aa9u);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[8]);
    g_addi64(c, 0x5329u);
L_426fb58:;
    c->x[24] = (uint64_t)(c->x[24] + (uint64_t)(uint32_t)c->x[8]);
    g_ldst_s(c, 0x1a80fa9u);
    goto L_426ffac;
L_426fb64:;
    g_addi64(c, 0x587a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x426fb70ull; f_4270508(c);
    g_mov64(c, 0x19u);
    g_addi64(c, 0x587a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x426fb80ull; f_4270508(c);
    g_addsub_is(c, 0xc2f3fu);
    if (COND_CS(c)) { goto L_426ffc8; }
    g_lds_u(c, 0x1802ea8u);
    c->x[9] = (uint64_t)(c->x[19] + (c->x[25] << 4));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[0]);
    goto L_426ff78;
L_426fb98:;
    g_addi64(c, 0x587a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x426fba4ull; f_4270508(c);
    g_addsub_is(c, 0xc2c1fu);
    if (COND_CS(c)) { goto L_426ffe0; }
    c->x[8] = (uint64_t)(ROR64(c->x[0], 60) & 0xfffffffffffffff0ull);
    goto L_426ff98;
L_426fbb4:;
    g_addi64(c, 0x587a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x426fbc0ull; f_4270508(c);
    g_addsub_is(c, 0xc2c1fu);
    if (COND_CS(c)) { goto L_426fff0; }
    c->x[8] = (uint64_t)(c->x[19] + (c->x[0] << 4));
    g_st32_u(c, 0x211fu);
    goto L_426ffac;
L_426fbd4:;
    g_addi64(c, 0x587a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x426fbe0ull; f_4270508(c);
    g_addsub_is(c, 0xc2c1fu);
    if (COND_CS(c)) { goto L_4270000; }
    c->x[8] = (uint64_t)(c->x[19] + (c->x[0] << 4));
    g_st32_u(c, 0x211fu);
    g_st8_u(c, 0x667bu);
    goto L_426ffac;
L_426fbf8:;
    g_addi64(c, 0x587a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x426fc04ull; f_4270508(c);
    g_mov64(c, 0x19u);
    g_addi64(c, 0x587a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x426fc14ull; f_4270508(c);
    g_addsub_is(c, 0xc2f3fu);
    if (COND_CS(c)) { goto L_4270010; }
    g_addsub_is(c, 0xc2c1fu);
    if (COND_CS(c)) { goto L_42700e4; }
    c->x[8] = (uint64_t)(c->x[19] + (c->x[25] << 4));
    c->x[9] = (uint32_t)(0u | 0x3u);
    g_st64_u(c, 0x1500u);
    g_st32_u(c, 0x2109u);
    g_st8_u(c, 0x627bu);
    goto L_426ffac;
L_426fc3c:;
    c->x[25] = (uint32_t)((uint32_t)c->x[9] & 0x3fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0xc0u);
    g_addsub_is(c, 0x8091fu);
    if (COND_EQ(c)) { goto L_426ff84; }
    g_addsub_is(c, 0x18091fu);
    if (COND_EQ(c)) { goto L_426ff94; }
    c->x[0] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x10091fu);
    if (COND_NE(c)) { goto L_4270108; }
    g_addi64(c, 0x587a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x426fc6cull; f_4270508(c);
    g_lds_u(c, 0x1802ea8u);
    c->x[9] = (uint64_t)(c->x[19] + ((uint64_t)(uint32_t)c->x[25] << 4));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[0]);
    goto L_426ff78;
L_426fc7c:;
    g_addi64(c, 0x587a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x426fc88ull; f_4270508(c);
    g_mov64(c, 0x19u);
    g_addi64(c, 0x587a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x426fc98ull; f_4270508(c);
    g_addsub_is(c, 0xc2f3fu);
    if (COND_CS(c)) { goto L_4270028; }
    g_stp32_d(c, 0x14c19u);
    goto L_426ffac;
L_426fca8:;
    g_addi64(c, 0x587a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x426fcb4ull; f_4270508(c);
    g_addsub_is(c, 0xc2c1fu);
    if (COND_CS(c)) { goto L_4270040; }
    g_st32_u(c, 0x260u);
    goto L_426ffac;
L_426fcc4:;
    g_addi64(c, 0x587a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x426fcd0ull; f_4270508(c);
    g_st32_u(c, 0x1678u);
    g_st32_u(c, 0x660u);
    goto L_426ffac;
L_426fcdc:;
    g_st32_u(c, 0x27fu);
    g_st64_u(c, 0x668u);
    goto L_426ff18;
L_426fce8:;
    g_addi64(c, 0x587a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x426fcf4ull; f_4270508(c);
    g_addsub_is(c, 0xc2c1fu);
    if (COND_CS(c)) { goto L_427005c; }
    g_ldst_s(c, 0x1a81fa9u);
    c->x[8] = (uint64_t)(c->x[19] + (c->x[0] << 4));
    c->x[10] = (uint32_t)(0u | 0x4u);
    goto L_426ff10;
L_426fd0c:;
    g_addi64(c, 0x587a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x426fd18ull; f_4270508(c);
    g_addsub_is(c, 0xc2c1fu);
    if (COND_CS(c)) { goto L_427006c; }
    g_ldst_s(c, 0x1a81fa8u);
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
L_426fd2c:;
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_EQ(c)) { goto L_4270128; }
    c->x[12] = (uint64_t)(c->x[10] & 0xffffffffull);
    g_ldst_s(c, 0x1510bu);
    c->x[13] = (uint32_t)((uint32_t)c->x[11] & 0x7fu);
    c->x[12] = (uint32_t)((uint32_t)c->x[13] << ((uint32_t)c->x[12] & 31));
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[12] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[12] & 0xffffffffull));
    c->x[9] = (uint64_t)(c->x[12] | c->x[9]);
    g_addi64(c, 0x714au);
    if (((c->x[11] >> 7) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_426fd2c; }
    c->x[10] = (uint64_t)(c->x[28] << (c->x[10] & 63));
    (void)(logic32(c, (uint32_t)c->x[11] & 0x40u));
    g_lds_u(c, 0x1802eabu);
    g_csel(c, 0x82beau);
    g_ldst_s(c, 0x1a80fa8u);
    c->x[9] = (uint64_t)(c->x[9] | c->x[10]);
    c->x[10] = (uint64_t)(c->x[19] + (c->x[0] << 4));
    c->x[9] = (uint64_t)(0ull + c->x[11] * c->x[9]);
    g_st32_u(c, 0x215bu);
    g_st64_u(c, 0x1549u);
    goto L_426ffac;
L_426fd80:;
    g_addi64(c, 0x587a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x426fd8cull; f_4270508(c);
    g_ldst_s(c, 0x1a81fa9u);
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
L_426fd98:;
    g_addsub_rs(c, 0x1a6dfu);
    if (COND_EQ(c)) { goto L_4270128; }
    c->x[12] = (uint64_t)(c->x[10] & 0xffffffffull);
    g_ldst_s(c, 0x1512bu);
    c->x[13] = (uint32_t)((uint32_t)c->x[11] & 0x7fu);
    c->x[12] = (uint32_t)((uint32_t)c->x[13] << ((uint32_t)c->x[12] & 31));
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[12] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[12] & 0xffffffffull));
    c->x[8] = (uint64_t)(c->x[12] | c->x[8]);
    g_addi64(c, 0x714au);
    if (((c->x[11] >> 7) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_426fd98; }
    g_addsub_is(c, 0xc2c1fu);
    g_ldst_s(c, 0x1a80fa9u);
    if (COND_CS(c)) { goto L_4270084; }
    c->x[9] = (uint64_t)(c->x[28] << (c->x[10] & 63));
    g_ld32_u(c, 0x2eaau);
    (void)(logic32(c, (uint32_t)c->x[11] & 0x40u));
    g_csel(c, 0x827e9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    c->x[8] = (uint64_t)(0ull + c->x[10] * c->x[8]);
    g_stp32_d(c, 0x14d00u);
    goto L_426ffac;
L_426fdec:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
L_426fdf4:;
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_EQ(c)) { goto L_4270128; }
    c->x[12] = (uint64_t)(c->x[10] & 0xffffffffull);
    g_ldst_s(c, 0x1510bu);
    c->x[13] = (uint32_t)((uint32_t)c->x[11] & 0x7fu);
    c->x[12] = (uint32_t)((uint32_t)c->x[13] << ((uint32_t)c->x[12] & 31));
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[12] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[12] & 0xffffffffull));
    c->x[9] = (uint64_t)(c->x[12] | c->x[9]);
    g_addi64(c, 0x714au);
    if (((c->x[11] >> 7) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_426fdf4; }
    c->x[10] = (uint64_t)(c->x[28] << (c->x[10] & 63));
    g_ld32_u(c, 0x2eacu);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[11], 7) & 0xfe000000u);
    g_ldst_s(c, 0x1a80fa8u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)((int32_t)(uint32_t)c->x[11] >> 31));
    g_st32_u(c, 0x1678u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[10]);
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[12] * (uint32_t)c->x[9]);
    g_st32_u(c, 0x669u);
    goto L_426ffac;
L_426fe44:;
    g_addi64(c, 0x587a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x426fe50ull; f_4270508(c);
    g_mov64(c, 0x19u);
    g_addi64(c, 0x587a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x426fe60ull; f_4270508(c);
    g_lds_u(c, 0x1802ea8u);
    c->x[9] = (uint64_t)(c->x[19] + (c->x[25] << 4));
    c->x[10] = (uint32_t)(0u | 0x2u);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[0]);
    g_st32_u(c, 0x212au);
    goto L_426ff7c;
L_426fe78:;
    g_addi64(c, 0x587a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x426fe84ull; f_4270508(c);
    g_addsub_is(c, 0xc2c1fu);
    if (COND_CS(c)) { goto L_427009c; }
    g_ldst_s(c, 0x1a81fa8u);
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
L_426fe98:;
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_EQ(c)) { goto L_4270128; }
    c->x[12] = (uint64_t)(c->x[10] & 0xffffffffull);
    g_ldst_s(c, 0x1510bu);
    c->x[13] = (uint32_t)((uint32_t)c->x[11] & 0x7fu);
    c->x[12] = (uint32_t)((uint32_t)c->x[13] << ((uint32_t)c->x[12] & 31));
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[12] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[12] & 0xffffffffull));
    c->x[9] = (uint64_t)(c->x[12] | c->x[9]);
    g_addi64(c, 0x714au);
    if (((c->x[11] >> 7) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_426fe98; }
    c->x[10] = (uint64_t)(c->x[28] << (c->x[10] & 63));
    (void)(logic32(c, (uint32_t)c->x[11] & 0x40u));
    g_lds_u(c, 0x1802eabu);
    g_csel(c, 0x82beau);
    g_ldst_s(c, 0x1a80fa8u);
    c->x[9] = (uint64_t)(c->x[9] | c->x[10]);
    c->x[10] = (uint64_t)(c->x[19] + (c->x[0] << 4));
    c->x[9] = (uint64_t)(0ull + c->x[11] * c->x[9]);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x2148u);
    g_st64_u(c, 0x1549u);
    goto L_426ffac;
L_426fef0:;
    g_addi64(c, 0x587a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x426fefcull; f_4270508(c);
    g_addsub_is(c, 0xc2c1fu);
    if (COND_CS(c)) { goto L_42700b4; }
    g_ldst_s(c, 0x1a81fa9u);
    c->x[8] = (uint64_t)(c->x[19] + (c->x[0] << 4));
    c->x[10] = (uint32_t)(0x5u);
L_426ff10:;
    g_st32_u(c, 0x210au);
    g_st64_u(c, 0x1509u);
L_426ff18:;
    g_addi64(c, 0x587a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x426ff24ull; f_4270508(c);
    g_ldst_s(c, 0x1a81fa8u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[0]);
    g_ldst_s(c, 0x1a80fa8u);
    goto L_426ffac;
L_426ff34:;
    g_addi64(c, 0x587a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x426ff40ull; f_4270508(c);
    g_st32_u(c, 0x1260u);
    goto L_426ffac;
L_426ff48:;
    g_addi64(c, 0x587a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x426ff54ull; f_4270508(c);
    g_mov64(c, 0x19u);
    g_addsub_is(c, 0xc2f3fu);
    if (COND_CS(c)) { goto L_42700cc; }
    g_addi64(c, 0x587a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x426ff6cull; f_4270508(c);
    g_lds_u(c, 0x1802ea8u);
    c->x[9] = (uint64_t)(c->x[19] + (c->x[25] << 4));
    c->x[8] = (uint64_t)(0ull - c->x[0] * c->x[8]);
L_426ff78:;
    g_st32_u(c, 0x213bu);
L_426ff7c:;
    g_st64_u(c, 0x1528u);
    goto L_426ffac;
L_426ff84:;
    g_ld32_u(c, 0x2aa8u);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[8] * (uint32_t)c->x[25]);
    c->x[24] = (uint64_t)(c->x[24] + (uint64_t)(uint32_t)c->x[8]);
    goto L_426ffac;
L_426ff94:;
    c->x[8] = (uint64_t)(ROR64(c->x[25], 60) & 0xfffffffffffffff0ull);
L_426ff98:;
    g_addi64(c, 0x83e9u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[8]);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    v_ld_u(c, 0x5120u);
    v_st_u(c, 0x5100u);
L_426ffac:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_addsub_rs(c, 0x1d31fu);
    if (COND_CS(c)) { goto L_4270108; }
    g_ldst_s(c, 0x1a81fb9u);
    g_addsub_rs(c, 0x1db3fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_426fae0; }
    goto L_4270108;
L_426ffc8:;
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[0] = 0x45c4aa4ull;
    g_ld64_u(c, 0x3c908u);
    c->x[1] = (uint32_t)(0x3bu);
    goto L_42700f8;
L_426ffe0:;
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[0] = 0x45c4ae0ull;
    goto L_427004c;
L_426fff0:;
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[0] = 0x45c4b1dull;
    goto L_42700f0;
L_4270000:;
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[0] = 0x45c4b53ull;
    goto L_4270090;
L_4270010:;
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[0] = 0x45c4b8aull;
    g_ld64_u(c, 0x3c908u);
    c->x[1] = (uint32_t)(0x34u);
    goto L_42700f8;
L_4270028:;
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[0] = 0x45c4bf5ull;
    g_ld64_u(c, 0x3c908u);
    c->x[1] = (uint32_t)(0x33u);
    goto L_42700f8;
L_4270040:;
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[0] = 0x45c4c29ull;
L_427004c:;
    g_ld64_u(c, 0x3c908u);
    g_ld64_u(c, 0x103u);
    c->x[1] = (uint32_t)(0u | 0x3cu);
    goto L_42700fc;
L_427005c:;
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[0] = 0x45c4c66ull;
    goto L_4270090;
L_427006c:;
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[0] = 0x45c4c9dull;
    g_ld64_u(c, 0x3c908u);
    c->x[1] = (uint32_t)(0u | 0x3eu);
    goto L_42700f8;
L_4270084:;
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[0] = 0x45c4cdcull;
L_4270090:;
    g_ld64_u(c, 0x3c908u);
    c->x[1] = (uint32_t)(0x36u);
    goto L_42700f8;
L_427009c:;
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[0] = 0x45c4d13ull;
    g_ld64_u(c, 0x3c908u);
    c->x[1] = (uint32_t)(0x39u);
    goto L_42700f8;
L_42700b4:;
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[0] = 0x45c4d4dull;
    g_ld64_u(c, 0x3c908u);
    c->x[1] = (uint32_t)(0x3au);
    goto L_42700f8;
L_42700cc:;
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[0] = 0x45c4d88ull;
    g_ld64_u(c, 0x3c908u);
    c->x[1] = (uint32_t)(0x48u);
    goto L_42700f8;
L_42700e4:;
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[0] = 0x45c4bbfull;
L_42700f0:;
    g_ld64_u(c, 0x3c908u);
    c->x[1] = (uint32_t)(0x35u);
L_42700f8:;
    g_ld64_u(c, 0x103u);
L_42700fc:;
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4270104ull; f_42bdcbc(c);
    c->x[0] = (uint32_t)(0u | 0u);
L_4270108:;
    g_addi64(c, 0x6303ffu);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
L_4270128:;
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[0] = 0x45c4984ull;
    g_ld64_u(c, 0x3c908u);
    c->x[1] = (uint32_t)(0xbu);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_ld64_u(c, 0x113u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x427014cull; f_42bdcbc(c);
    c->x[0] = 0x45c5240ull;
    c->x[1] = (uint32_t)(0xau);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x4270164ull; f_42bdcbc(c);
    c->x[0] = 0x45c524bull;
    c->x[1] = (uint32_t)(0x81u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x427017cull; f_42bdcbc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4270184ull; f_42c81ac(c);
    c->x[30] = 0x4270188ull; f_42c968c(c);
    TAIL_CALL(f_4270188(c));
}
void f_4270188(Cpu *c) {
    FN_ENTER(0x4270188ull);
L_4270188:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x93u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0xfu);
    g_addsub_is(c, 0x1891fu);
    if (COND_HI(c)) { goto L_4270300; }
    c->x[9] = (uint64_t)(0x45c4000ull);
    g_ld64_u(c, 0x35u);
    g_addi64(c, 0x5fc129u);
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x42701c4u: goto L_42701c4; case 0x42701d0u: goto L_42701d0; case 0x42701e0u: goto L_42701e0; case 0x42701ecu: goto L_42701ec; case 0x42701f8u: goto L_42701f8; case 0x4270248u: goto L_4270248; case 0x4270254u: goto L_4270254; case 0x4270300u: goto L_4270300; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_42701c4:;
    g_mov64(c, 0x2a8u);
    g_ldst_s(c, 0x85d00u);
    goto L_427025c;
L_42701d0:;
    g_mov64(c, 0x20u);
    g_mov64(c, 0x41u);
    c->x[30] = 0x42701dcull; f_4270508(c);
    goto L_4270260;
L_42701e0:;
    g_mov64(c, 0x2a8u);
    g_ldst_s(c, 0x25500u);
    goto L_427025c;
L_42701ec:;
    g_mov64(c, 0x2a8u);
    g_ldst_s(c, 0x45900u);
    goto L_427025c;
L_42701f8:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x2a8u);
L_4270204:;
    g_addsub_rs(c, 0x1a05fu);
    if (COND_EQ(c)) { goto L_42702b4; }
    c->x[12] = (uint64_t)(c->x[10] & 0xffffffffull);
    g_ldst_s(c, 0x1510bu);
    c->x[13] = (uint32_t)((uint32_t)c->x[11] & 0x7fu);
    c->x[12] = (uint32_t)((uint32_t)c->x[13] << ((uint32_t)c->x[12] & 31));
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[12] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[12] & 0xffffffffull));
    c->x[9] = (uint64_t)(c->x[12] | c->x[9]);
    g_addi64(c, 0x714au);
    if (((c->x[11] >> 7) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_4270204; }
    c->x[12] = (uint64_t)(0xffffffffffffffffull);
    g_st64_u(c, 0x28u);
    (void)(logic32(c, (uint32_t)c->x[11] & 0x40u));
    c->x[10] = (uint64_t)(c->x[12] << (c->x[10] & 63));
    g_csel(c, 0x82beau);
    c->x[0] = (uint64_t)(c->x[9] | c->x[10]);
    goto L_4270260;
L_4270248:;
    g_mov64(c, 0x2a8u);
    g_ldst_s(c, 0x26500u);
    goto L_427025c;
L_4270254:;
    g_mov64(c, 0x2a8u);
    g_ldst_s(c, 0x46900u);
L_427025c:;
    g_st64_u(c, 0x28u);
L_4270260:;
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0xffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x70u);
    g_addsub_is(c, 0x3e93fu);
    if (COND_GT(c)) { goto L_4270284; }
    if ((uint32_t)c->x[9] == 0) { goto L_427029c; }
    g_addsub_is(c, 0x2093fu);
    if (COND_NE(c)) { goto L_42704a4; }
    c->x[0] = (uint64_t)(c->x[0] + c->x[21]);
    goto L_427029c;
L_4270284:;
    g_addsub_is(c, 0x7e93fu);
    if (COND_GT(c)) { goto L_427034c; }
    g_addsub_is(c, 0x6093fu);
    if (COND_NE(c)) { goto L_42703ac; }
    if (c->x[19] == 0) { goto L_4270404; }
    c->x[0] = (uint64_t)(c->x[0] + c->x[19]);
L_427029c:;
    if (((c->x[8] >> 7) & 1) == 0) { goto L_42702a4; }
    g_ld64_u(c, 0x0u);
L_42702a4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_42702b4:;
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[0] = 0x45c4984ull;
    g_ld64_u(c, 0x3c908u);
    c->x[1] = (uint32_t)(0xbu);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_ld64_u(c, 0x113u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x42702d8ull; f_42bdcbc(c);
    c->x[0] = 0x45c5240ull;
    c->x[1] = (uint32_t)(0xau);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x42702f0ull; f_42bdcbc(c);
    c->x[0] = 0x45c524bull;
    c->x[1] = (uint32_t)(0x81u);
    goto L_42704f0;
L_4270300:;
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[0] = (uint64_t)(0x45c4000ull);
    c->x[20] = (uint32_t)(0xbu);
    g_ld64_u(c, 0x3c908u);
    g_addi64(c, 0x984000u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x281u);
    g_ld64_u(c, 0x113u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x4270328ull; f_42bdcbc(c);
    c->x[0] = 0x45c4dd1ull;
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x4270340ull; f_42bdcbc(c);
    c->x[0] = 0x45c4dddull;
    goto L_42704ec;
L_427034c:;
    g_addsub_is(c, 0x8093fu);
    if (COND_EQ(c)) { goto L_4270454; }
    g_addsub_is(c, 0xa093fu);
    if (COND_NE(c)) { goto L_42704a4; }
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[0] = (uint64_t)(0x45c4000ull);
    c->x[20] = (uint32_t)(0xbu);
    g_ld64_u(c, 0x3c908u);
    g_addi64(c, 0x984000u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x281u);
    g_ld64_u(c, 0x113u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x4270384ull; f_42bdcbc(c);
    c->x[0] = 0x45c4dd1ull;
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x427039cull; f_42bdcbc(c);
    c->x[0] = 0x45c501eull;
    c->x[1] = (uint32_t)(0x94u);
    goto L_42704f0;
L_42703ac:;
    g_addsub_is(c, 0x4093fu);
    if (COND_NE(c)) { goto L_42704a4; }
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[0] = (uint64_t)(0x45c4000ull);
    c->x[20] = (uint32_t)(0xbu);
    g_ld64_u(c, 0x3c908u);
    g_addi64(c, 0x984000u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x281u);
    g_ld64_u(c, 0x113u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x42703dcull; f_42bdcbc(c);
    c->x[0] = 0x45c4dd1ull;
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x42703f4ull; f_42bdcbc(c);
    c->x[0] = 0x45c4e5bull;
    c->x[1] = (uint32_t)(0x94u);
    goto L_42704f0;
L_4270404:;
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[0] = (uint64_t)(0x45c4000ull);
    c->x[20] = (uint32_t)(0xbu);
    g_ld64_u(c, 0x3c908u);
    g_addi64(c, 0x984000u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x281u);
    g_ld64_u(c, 0x113u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x427042cull; f_42bdcbc(c);
    c->x[0] = 0x45c4dd1ull;
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x4270444ull; f_42bdcbc(c);
    c->x[0] = 0x45c4ef0ull;
    c->x[1] = (uint32_t)(0x98u);
    goto L_42704f0;
L_4270454:;
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[0] = (uint64_t)(0x45c4000ull);
    c->x[20] = (uint32_t)(0xbu);
    g_ld64_u(c, 0x3c908u);
    g_addi64(c, 0x984000u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x281u);
    g_ld64_u(c, 0x113u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x427047cull; f_42bdcbc(c);
    c->x[0] = 0x45c4dd1ull;
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x4270494ull; f_42bdcbc(c);
    c->x[0] = 0x45c4f89ull;
    c->x[1] = (uint32_t)(0x94u);
    goto L_42704f0;
L_42704a4:;
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[0] = (uint64_t)(0x45c4000ull);
    c->x[20] = (uint32_t)(0xbu);
    g_ld64_u(c, 0x3c908u);
    g_addi64(c, 0x984000u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x281u);
    g_ld64_u(c, 0x113u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x42704ccull; f_42bdcbc(c);
    c->x[0] = 0x45c4dd1ull;
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x42704e4ull; f_42bdcbc(c);
    c->x[0] = 0x45c50b3ull;
L_42704ec:;
    c->x[1] = (uint32_t)(0x7du);
L_42704f0:;
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x42704fcull; f_42bdcbc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4270504ull; f_42c81ac(c);
    c->x[30] = 0x4270508ull; f_42c968c(c);
    TAIL_CALL(f_4270508(c));
}
void f_4270508(Cpu *c) {
    FN_ENTER(0x4270508ull);
L_4270508:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x8u);
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ld64_u(c, 0x109u);
L_4270524:;
    g_addsub_rs(c, 0x1a43fu);
    if (COND_EQ(c)) { goto L_42705b8; }
    g_ld8_u(c, 0x12bu);
    g_addsub_is(c, 0x7ed5fu);
    if (COND_GT(c)) { goto L_4270570; }
    c->x[13] = (uint64_t)(c->x[11] & 0x7full);
    c->x[12] = (uint64_t)(c->x[13] << (c->x[10] & 63));
    c->x[14] = (uint64_t)(c->x[12] >> (c->x[10] & 63));
    g_addsub_rs(c, 0x1b5dfu);
    if (COND_NE(c)) { goto L_4270570; }
    c->x[0] = (uint64_t)(c->x[12] | c->x[0]);
    g_addi64(c, 0x714au);
    g_addi64(c, 0x1129u);
    c->x[11] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[11] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[11] & 0xffu));
    if (((c->x[11] >> 31) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_4270524; }
    g_st64_u(c, 0x109u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4270570:;
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[0] = 0x45c4984ull;
    g_ld64_u(c, 0x3c908u);
    c->x[1] = (uint32_t)(0xbu);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_ld64_u(c, 0x113u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x4270594ull; f_42bdcbc(c);
    c->x[0] = 0x45c5131ull;
    c->x[1] = (uint32_t)(0xau);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x42705acull; f_42bdcbc(c);
    c->x[0] = 0x45c51beull;
    goto L_42705fc;
L_42705b8:;
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[0] = 0x45c4984ull;
    g_ld64_u(c, 0x3c908u);
    c->x[1] = (uint32_t)(0xbu);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_ld64_u(c, 0x113u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x42705dcull; f_42bdcbc(c);
    c->x[0] = 0x45c5131ull;
    c->x[1] = (uint32_t)(0xau);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x42705f4ull; f_42bdcbc(c);
    c->x[0] = 0x45c513cull;
L_42705fc:;
    c->x[1] = (uint32_t)(0x81u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x427060cull; f_42bdcbc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4270614ull; f_42c81ac(c);
    c->x[30] = 0x4270618ull; f_42c968c(c);
    TAIL_CALL(f_4270618(c));
}
void f_4270618(Cpu *c) {
    FN_ENTER(0x4270618ull);
L_4270618:;
    g_ldst_s(c, 0x1b0cffcu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_addi64(c, 0x3207ffu);
    g_addi64(c, 0x14001u);
    g_ldst_s(c, 0x1c80fa0u);
    g_addi64(c, 0x387a0u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x53u);
    c->x[30] = 0x427064cull; f_4270508(c);
    g_ldst_s(c, 0x1c81fa9u);
    g_st64_u(c, 0x7f5u);
    c->x[20] = (uint64_t)(c->x[9] + c->x[0]);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_CS(c)) { goto L_4270bb0; }
    g_addi64(c, 0x3e8u);
    c->x[23] = (uint64_t)(0x45c4000ull);
    g_addi64(c, 0x100275u);
    g_addi64(c, 0x8118u);
    g_addi64(c, 0xf8276u);
    g_addi64(c, 0x6302f7u);
    goto L_42707b4;
L_427067c:;
    g_ldst_s(c, 0x12528u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x3108u);
    g_ldst_s(c, 0x1c80fa8u);
    goto L_4270ba0;
L_4270690:;
    g_addi64(c, 0x387a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x427069cull; f_4270508(c);
    g_addsub_is(c, 0x201fu);
    g_mov64(c, 0x2a8u);
    if (COND_EQ(c)) { goto L_42706c4; }
    g_addsub_is(c, 0x401fu);
    g_mov64(c, 0x2c8u);
    if (COND_EQ(c)) { goto L_42706c4; }
    g_addsub_is(c, 0x3e81fu);
    if (COND_HI(c)) { goto L_4270d10; }
    c->x[8] = (uint64_t)(ROR64(c->x[0], 32) & 0xffffffff00000000ull);
    c->x[8] = (uint64_t)(c->x[19] + (uint64_t)((int64_t)c->x[8] >> 29));
L_42706c4:;
    g_ld64_u(c, 0x108u);
    g_ldst_s(c, 0x8cf08u);
    goto L_4270ba0;
L_42706d0:;
    g_addi64(c, 0x387a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x42706dcull; f_4270508(c);
    g_ldst_s(c, 0x1c81fa9u);
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
L_42706e8:;
    g_addsub_rs(c, 0x1a69fu);
    if (COND_EQ(c)) { goto L_4270bd0; }
    c->x[12] = (uint64_t)(c->x[10] & 0xffffffffull);
    g_ldst_s(c, 0x1512bu);
    c->x[13] = (uint32_t)((uint32_t)c->x[11] & 0x7fu);
    c->x[12] = (uint32_t)((uint32_t)c->x[13] << ((uint32_t)c->x[12] & 31));
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[12] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[12] & 0xffffffffull));
    c->x[8] = (uint64_t)(c->x[12] | c->x[8]);
    g_addi64(c, 0x714au);
    if (((c->x[11] >> 7) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_42706e8; }
    c->x[12] = (uint64_t)(0xffffffffffffffffull);
    g_ldst_s(c, 0x1c80fa9u);
    (void)(logic32(c, (uint32_t)c->x[11] & 0x40u));
    c->x[10] = (uint64_t)(c->x[12] << (c->x[10] & 63));
    g_csel(c, 0x82beau);
    g_addsub_is(c, 0x201fu);
    g_mov64(c, 0x2abu);
    if (COND_EQ(c)) { goto L_427074c; }
    g_addsub_is(c, 0x401fu);
    g_mov64(c, 0x2cbu);
    if (COND_EQ(c)) { goto L_427074c; }
    g_addsub_is(c, 0x3e81fu);
    if (COND_HI(c)) { goto L_4270d10; }
    c->x[9] = (uint64_t)(ROR64(c->x[0], 32) & 0xffffffff00000000ull);
    c->x[11] = (uint64_t)(c->x[19] + (uint64_t)((int64_t)c->x[9] >> 29));
L_427074c:;
    g_ld64_u(c, 0x169u);
    c->x[8] = (uint64_t)(c->x[8] | c->x[10]);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_ldst_s(c, 0x8cf08u);
    goto L_4270ba0;
L_4270760:;
    g_addi64(c, 0x2128u);
    g_ldst_s(c, 0x1c80fa8u);
    g_ld8_u(c, 0x529u);
    g_ld64_u(c, 0x308u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_addsub_is(c, 0xe93fu);
    if (COND_HI(c)) { goto L_4270d60; }
    c->x[10] = 0x45c4878ull;
    g_ldst_x(c, 0x5d2549u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    { uint64_t jt_ = c->x[9]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x4270790u: goto L_4270790; case 0x427079cu: goto L_427079c; case 0x42707a8u: goto L_42707a8; case 0x42709acu: goto L_42709ac; case 0x4270d60u: goto L_4270d60; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_4270790:;
    g_ld8_u(c, 0x108u);
    g_st64_u(c, 0x308u);
    goto L_4270ba0;
L_427079c:;
    g_ld16_u(c, 0x108u);
    g_st64_u(c, 0x308u);
    goto L_4270ba0;
L_42707a8:;
    g_ld32_u(c, 0x108u);
    g_st64_u(c, 0x308u);
    goto L_4270ba0;
L_42707b4:;
    g_addi64(c, 0x1128u);
    g_ldst_s(c, 0x1c80fa8u);
    g_ld8_u(c, 0x12au);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] - 0x3u);
    g_addsub_is(c, 0x12297fu);
    if (COND_HI(c)) { goto L_4270cc4; }
    g_ldst_x(c, 0x5d2eebu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[23]);
    { uint64_t jt_ = c->x[11]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x427067cu: goto L_427067c; case 0x4270690u: goto L_4270690; case 0x42706d0u: goto L_42706d0; case 0x4270760u: goto L_4270760; case 0x42707d8u: goto L_42707d8; case 0x42707e4u: goto L_42707e4; case 0x42707fcu: goto L_42707fc; case 0x427087cu: goto L_427087c; case 0x4270888u: goto L_4270888; case 0x4270890u: goto L_4270890; case 0x4270898u: goto L_4270898; case 0x42708a4u: goto L_42708a4; case 0x42708b0u: goto L_42708b0; case 0x42708bcu: goto L_42708bc; case 0x42708c4u: goto L_42708c4; case 0x42708d8u: goto L_42708d8; case 0x42708ecu: goto L_42708ec; case 0x427093cu: goto L_427093c; case 0x4270948u: goto L_4270948; case 0x4270950u: goto L_4270950; case 0x4270964u: goto L_4270964; case 0x4270988u: goto L_4270988; case 0x4270994u: goto L_4270994; case 0x42709a8u: goto L_42709a8; case 0x42709b8u: goto L_42709b8; case 0x42709c4u: goto L_42709c4; case 0x42709d8u: goto L_42709d8; case 0x42709ecu: goto L_42709ec; case 0x4270a00u: goto L_4270a00; case 0x4270a18u: goto L_4270a18; case 0x4270a2cu: goto L_4270a2c; case 0x4270a3cu: goto L_4270a3c; case 0x4270a4cu: goto L_4270a4c; case 0x4270a60u: goto L_4270a60; case 0x4270a74u: goto L_4270a74; case 0x4270a90u: goto L_4270a90; case 0x4270aa8u: goto L_4270aa8; case 0x4270ac0u: goto L_4270ac0; case 0x4270ad8u: goto L_4270ad8; case 0x4270aecu: goto L_4270aec; case 0x4270b0cu: goto L_4270b0c; case 0x4270b24u: goto L_4270b24; case 0x4270b3cu: goto L_4270b3c; case 0x4270b54u: goto L_4270b54; case 0x4270b6cu: goto L_4270b6c; case 0x4270b84u: goto L_4270b84; case 0x4270c30u: goto L_4270c30; case 0x4270c78u: goto L_4270c78; case 0x4270cc4u: goto L_4270cc4; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_42707d8:;
    g_addi64(c, 0x30548u);
    g_ldst_s(c, 0x8cf08u);
    goto L_4270ba0;
L_42707e4:;
    g_addi64(c, 0x50548u);
    g_addsub_is(c, 0x3e91fu);
    if (COND_HI(c)) { goto L_4270d10; }
    g_ldst_x(c, 0x5ba268u);
    g_ldst_s(c, 0x8cf08u);
    goto L_4270ba0;
L_42707fc:;
    c->x[12] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x7054bu);
L_4270808:;
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_4270bd0; }
    c->x[14] = (uint64_t)(c->x[12] & 0xffffffffull);
    g_ldst_s(c, 0x1510du);
    c->x[15] = (uint32_t)((uint32_t)c->x[13] & 0x7fu);
    c->x[14] = (uint32_t)((uint32_t)c->x[15] << ((uint32_t)c->x[14] & 31));
    c->x[14] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[14] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[14] & 0xffffffffull));
    c->x[9] = (uint64_t)(c->x[14] | c->x[9]);
    g_addi64(c, 0x718cu);
    if (((c->x[13] >> 7) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_4270808; }
    c->x[14] = (uint64_t)(0xffffffffffffffffull);
    g_ldst_s(c, 0x1c80fa8u);
    (void)(logic32(c, (uint32_t)c->x[13] & 0x40u));
    c->x[12] = (uint64_t)(c->x[14] << (c->x[12] & 63));
    g_csel(c, 0x833ecu);
    g_addsub_is(c, 0xde95fu);
    g_mov64(c, 0x2adu);
    if (COND_EQ(c)) { goto L_4270868; }
    g_addsub_is(c, 0xdc95fu);
    g_mov64(c, 0x2cdu);
    if (COND_EQ(c)) { goto L_4270868; }
    g_addsub_is(c, 0x3e97fu);
    if (COND_HI(c)) { goto L_4270d10; }
    c->x[13] = (uint64_t)(c->x[19] + (c->x[11] << 3));
L_4270868:;
    g_ld64_u(c, 0x1a8u);
    c->x[9] = (uint64_t)(c->x[9] | c->x[12]);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_ldst_s(c, 0x8cf08u);
    goto L_4270ba0;
L_427087c:;
    g_ldst_s(c, 0x11d28u);
    g_addi64(c, 0x9129u);
    goto L_42708cc;
L_4270888:;
    g_ld64_u(c, 0x308u);
    goto L_42709ac;
L_4270890:;
    g_ld8_u(c, 0x528u);
    goto L_427089c;
L_4270898:;
    g_lds_u(c, 0x1000528u);
L_427089c:;
    g_addi64(c, 0x2129u);
    goto L_42708cc;
L_42708a4:;
    g_ldst_s(c, 0x11528u);
    g_addi64(c, 0x3129u);
    goto L_42708cc;
L_42708b0:;
    g_ldst_s(c, 0x12528u);
    g_addi64(c, 0x3129u);
    goto L_42708cc;
L_42708bc:;
    g_ldst_s(c, 0x11928u);
    goto L_42708c8;
L_42708c4:;
    g_ldst_s(c, 0x12928u);
L_42708c8:;
    g_addi64(c, 0x5129u);
L_42708cc:;
    g_ldst_s(c, 0x8cf08u);
    g_ldst_s(c, 0x1c80fa9u);
    goto L_4270ba0;
L_42708d8:;
    g_addi64(c, 0x387a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x42708e4ull; f_4270508(c);
    g_ldst_s(c, 0x8cf00u);
    goto L_4270ba0;
L_42708ec:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
L_42708f4:;
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_4270bd0; }
    c->x[12] = (uint64_t)(c->x[10] & 0xffffffffull);
    g_ldst_s(c, 0x1510bu);
    c->x[13] = (uint32_t)((uint32_t)c->x[11] & 0x7fu);
    c->x[12] = (uint32_t)((uint32_t)c->x[13] << ((uint32_t)c->x[12] & 31));
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[12] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[12] & 0xffffffffull));
    c->x[9] = (uint64_t)(c->x[12] | c->x[9]);
    g_addi64(c, 0x714au);
    if (((c->x[11] >> 7) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_42708f4; }
    c->x[12] = (uint64_t)(0xffffffffffffffffull);
    g_ldst_s(c, 0x1c80fa8u);
    (void)(logic32(c, (uint32_t)c->x[11] & 0x40u));
    c->x[10] = (uint64_t)(c->x[12] << (c->x[10] & 63));
    g_csel(c, 0x82beau);
    c->x[9] = (uint64_t)(c->x[9] | c->x[10]);
    g_ldst_s(c, 0x8cf09u);
    goto L_4270ba0;
L_427093c:;
    g_ldst_s(c, 0x85f08u);
    g_st64_u(c, 0x308u);
    goto L_4270ba0;
L_4270948:;
    g_addi64(c, 0x8718u);
    goto L_4270ba0;
L_4270950:;
    g_ldst_s(c, 0x1f81f08u);
    g_addi64(c, 0x8309u);
    g_st64_u(c, 0x708u);
    g_mov64(c, 0x138u);
    goto L_4270ba0;
L_4270964:;
    g_ld8_u(c, 0x528u);
    g_addi64(c, 0x2129u);
    g_addi64(c, 0x830au);
    g_ldst_s(c, 0x1c80fa9u);
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[8]);
    g_ldst_x(c, 0x53a308u);
    g_st64_u(c, 0x708u);
    g_mov64(c, 0x158u);
    goto L_4270ba0;
L_4270988:;
    g_ldp64_d(c, 0xff6128u);
    g_stp64_d(c, 0xff6109u);
    goto L_4270ba0;
L_4270994:;
    g_ldp64_d(c, 0xfd6109u);
    g_ld64_u(c, 0x30au);
    g_stp64_d(c, 0xff6109u);
    g_ldst_s(c, 0x1f00f0au);
    goto L_4270ba0;
L_42709a8:;
    g_ldst_s(c, 0x1f85f08u);
L_42709ac:;
    g_ld64_u(c, 0x108u);
    g_st64_u(c, 0x308u);
    goto L_4270ba0;
L_42709b8:;
    g_ld64_u(c, 0x308u);
    if (((c->x[8] >> 63) & 1) == 0) { goto L_4270ba0; }
    goto L_4270a30;
L_42709c4:;
    g_mov64(c, 0x308u);
    g_ldst_s(c, 0x1f8dd09u);
    g_ld64_u(c, 0x30au);
    c->x[9] = (uint64_t)(c->x[9] & c->x[10]);
    goto L_4270b98;
L_42709d8:;
    g_mov64(c, 0x308u);
    g_ldst_s(c, 0x1f8dd09u);
    g_ld64_u(c, 0x30au);
    c->x[9] = (uint64_t)(sdiv64(c->x[9], c->x[10]));
    goto L_4270b98;
L_42709ec:;
    g_mov64(c, 0x308u);
    g_ldst_s(c, 0x1f8dd09u);
    g_ld64_u(c, 0x30au);
    c->x[9] = (uint64_t)(c->x[9] - c->x[10]);
    goto L_4270b98;
L_4270a00:;
    g_mov64(c, 0x308u);
    g_ldst_s(c, 0x1f8dd09u);
    g_ld64_u(c, 0x30au);
    c->x[11] = (uint64_t)(sdiv64(c->x[9], c->x[10]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[11] * c->x[10]);
    goto L_4270b98;
L_4270a18:;
    g_mov64(c, 0x308u);
    g_ldst_s(c, 0x1f8dd09u);
    g_ld64_u(c, 0x30au);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    goto L_4270b98;
L_4270a2c:;
    g_ld64_u(c, 0x308u);
L_4270a30:;
    c->x[8] = (uint64_t)(0ull - c->x[8]);
    g_st64_u(c, 0x308u);
    goto L_4270ba0;
L_4270a3c:;
    g_ld64_u(c, 0x308u);
    c->x[8] = (uint64_t)(0ull | (uint64_t)~c->x[8]);
    g_st64_u(c, 0x308u);
    goto L_4270ba0;
L_4270a4c:;
    g_mov64(c, 0x308u);
    g_ldst_s(c, 0x1f8dd09u);
    g_ld64_u(c, 0x30au);
    c->x[9] = (uint64_t)(c->x[9] | c->x[10]);
    goto L_4270b98;
L_4270a60:;
    g_mov64(c, 0x308u);
    g_ldst_s(c, 0x1f8dd09u);
    g_ld64_u(c, 0x30au);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    goto L_4270b98;
L_4270a74:;
    g_addi64(c, 0x387a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4270a80ull; f_4270508(c);
    g_ld64_u(c, 0x308u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[0]);
    g_st64_u(c, 0x308u);
    goto L_4270ba0;
L_4270a90:;
    g_mov64(c, 0x308u);
    g_ldst_s(c, 0x1f8dd09u);
    g_ld64_u(c, 0x30au);
    g_mov64(c, 0x118u);
    c->x[9] = (uint64_t)(c->x[9] << (c->x[10] & 63));
    goto L_4270b9c;
L_4270aa8:;
    g_mov64(c, 0x308u);
    g_ldst_s(c, 0x1f8dd09u);
    g_ld64_u(c, 0x30au);
    g_mov64(c, 0x118u);
    c->x[9] = (uint64_t)(c->x[9] >> (c->x[10] & 63));
    goto L_4270b9c;
L_4270ac0:;
    g_mov64(c, 0x308u);
    g_ldst_s(c, 0x1f8dd09u);
    g_ld64_u(c, 0x30au);
    g_mov64(c, 0x118u);
    c->x[9] = (uint64_t)((uint64_t)((int64_t)c->x[9] >> (c->x[10] & 63)));
    goto L_4270b9c;
L_4270ad8:;
    g_mov64(c, 0x308u);
    g_ldst_s(c, 0x1f8dd09u);
    g_ld64_u(c, 0x30au);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[10]);
    goto L_4270b98;
L_4270aec:;
    g_addi64(c, 0x3128u);
    g_ldst_s(c, 0x12529u);
    g_ldst_s(c, 0x1c80fa8u);
    g_ldst_s(c, 0x1f85f0au);
    if (c->x[10] == 0) { goto L_4270ba0; }
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_ldst_s(c, 0x1c80fa8u);
    goto L_4270ba0;
L_4270b0c:;
    g_mov64(c, 0x308u);
    g_ldst_s(c, 0x1f8dd09u);
    g_ld64_u(c, 0x30au);
    g_addsub_rs(c, 0x1a93fu);
    g_csel(c, 0x20ffe9u);
    goto L_4270b98;
L_4270b24:;
    g_mov64(c, 0x308u);
    g_ldst_s(c, 0x1f8dd09u);
    g_ld64_u(c, 0x30au);
    g_addsub_rs(c, 0x1a93fu);
    g_csel(c, 0x21ffe9u);
    goto L_4270b98;
L_4270b3c:;
    g_mov64(c, 0x308u);
    g_ldst_s(c, 0x1f8dd09u);
    g_ld64_u(c, 0x30au);
    g_addsub_rs(c, 0x1a93fu);
    g_csel(c, 0x24ffe9u);
    goto L_4270b98;
L_4270b54:;
    g_mov64(c, 0x308u);
    g_ldst_s(c, 0x1f8dd09u);
    g_ld64_u(c, 0x30au);
    g_addsub_rs(c, 0x1a93fu);
    g_csel(c, 0x247fe9u);
    goto L_4270b98;
L_4270b6c:;
    g_mov64(c, 0x308u);
    g_ldst_s(c, 0x1f8dd09u);
    g_ld64_u(c, 0x30au);
    g_addsub_rs(c, 0x1a93fu);
    g_csel(c, 0x217fe9u);
    goto L_4270b98;
L_4270b84:;
    g_mov64(c, 0x308u);
    g_ldst_s(c, 0x1f8dd09u);
    g_ld64_u(c, 0x30au);
    g_addsub_rs(c, 0x1a93fu);
    g_csel(c, 0x207fe9u);
L_4270b98:;
    g_mov64(c, 0x118u);
L_4270b9c:;
    g_st64_u(c, 0x109u);
L_4270ba0:;
    g_ldst_s(c, 0x1c81fa9u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_42707b4; }
    g_ld64_u(c, 0x315u);
L_4270bb0:;
    g_mov64(c, 0x2a0u);
    g_addi64(c, 0x3203ffu);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ffcu);
    return;
L_4270bd0:;
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[0] = 0x45c4984ull;
    g_ld64_u(c, 0x3c908u);
    c->x[1] = (uint32_t)(0xbu);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_ld64_u(c, 0x113u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x4270bf4ull; f_42bdcbc(c);
    c->x[0] = 0x45c5240ull;
    c->x[1] = (uint32_t)(0xau);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x4270c0cull; f_42bdcbc(c);
    c->x[0] = 0x45c524bull;
    c->x[1] = (uint32_t)(0x81u);
L_4270c18:;
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x4270c24ull; f_42bdcbc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4270c2cull; f_42c81ac(c);
    c->x[30] = 0x4270c30ull; f_42c968c(c);
L_4270c30:;
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[0] = 0x45c4984ull;
    g_ld64_u(c, 0x3c908u);
    c->x[1] = (uint32_t)(0xbu);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_ld64_u(c, 0x113u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x4270c54ull; f_42bdcbc(c);
    c->x[0] = 0x45c52cdull;
    c->x[1] = (uint32_t)(0x12u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x4270c6cull; f_42bdcbc(c);
    c->x[0] = 0x45c52e0ull;
    goto L_4270cbc;
L_4270c78:;
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[0] = 0x45c4984ull;
    g_ld64_u(c, 0x3c908u);
    c->x[1] = (uint32_t)(0xbu);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_ld64_u(c, 0x113u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x4270c9cull; f_42bdcbc(c);
    c->x[0] = 0x45c52cdull;
    c->x[1] = (uint32_t)(0x12u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x4270cb4ull; f_42bdcbc(c);
    c->x[0] = 0x45c5366ull;
L_4270cbc:;
    c->x[1] = (uint32_t)(0x85u);
    __asm__ volatile("" ::: "memory"); goto L_4270c18;
L_4270cc4:;
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[0] = 0x45c4984ull;
    g_ld64_u(c, 0x3c908u);
    c->x[1] = (uint32_t)(0xbu);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_ld64_u(c, 0x113u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x4270ce8ull; f_42bdcbc(c);
    c->x[0] = 0x45c52cdull;
    c->x[1] = (uint32_t)(0x12u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x4270d00ull; f_42bdcbc(c);
    c->x[0] = 0x45c5475ull;
    c->x[1] = (uint32_t)(0x86u);
    __asm__ volatile("" ::: "memory"); goto L_4270c18;
L_4270d10:;
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[0] = (uint64_t)(0x45c4000ull);
    c->x[20] = (uint32_t)(0xbu);
    g_ld64_u(c, 0x3c908u);
    g_addi64(c, 0x984000u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x281u);
    g_ld64_u(c, 0x113u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x4270d38ull; f_42bdcbc(c);
    c->x[0] = 0x45c4990ull;
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x4270d50ull; f_42bdcbc(c);
    c->x[0] = 0x45c499cull;
    c->x[1] = (uint32_t)(0x7du);
    __asm__ volatile("" ::: "memory"); goto L_4270c18;
L_4270d60:;
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[0] = 0x45c4984ull;
    g_ld64_u(c, 0x3c908u);
    c->x[1] = (uint32_t)(0xbu);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_ld64_u(c, 0x113u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x4270d84ull; f_42bdcbc(c);
    c->x[0] = 0x45c52cdull;
    c->x[1] = (uint32_t)(0x12u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x4270d9cull; f_42bdcbc(c);
    c->x[0] = 0x45c53ecull;
    c->x[1] = (uint32_t)(0x88u);
    __asm__ volatile("" ::: "memory"); goto L_4270c18;
}
void f_4270dac(Cpu *c) {
    FN_ENTER(0x4270dacull);
L_4270dac:;
    g_ldst_s(c, 0x1c0cffcu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_addi64(c, 0x6907ffu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[3] == 0) { goto L_4270e00; }
    g_mov64(c, 0x276u);
    g_addi64(c, 0x607a5u);
    g_addi64(c, 0x987a6u);
    g_ldst_s(c, 0x8dec0u);
    g_ld64_u(c, 0x682u);
    g_mov64(c, 0x2a1u);
    g_ld32_u(c, 0x1288u);
    c->x[4] = (uint64_t)(c->x[2] + (uint64_t)(uint32_t)c->x[3]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[30] = 0x4270dfcull; f_42710d4(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_4270ef8; }
L_4270e00:;
    g_ld64_u(c, 0xe82u);
    if (c->x[2] == 0) { goto L_4270e28; }
    g_mov64(c, 0x276u);
    g_addi64(c, 0x607a4u);
    g_addi64(c, 0x987a5u);
    g_ldst_s(c, 0x8dec0u);
    g_ld32_u(c, 0x2283u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4270e24ull; f_427127c(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_4270ef8; }
L_4270e28:;
    c->x[8] = (uint64_t)(0x46ab000ull);
    c->x[9] = (uint64_t)(0x46ab000ull);
    g_ld64_u(c, 0x5cd08u);
    g_ld64_u(c, 0x5d129u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_4270ed0; }
    g_ld64_u(c, 0x28au);
    if (c->x[10] == 0) { goto L_4270e7c; }
L_4270e48:;
    g_ld64_u(c, 0x10bu);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_NE(c)) { goto L_4270e6c; }
    g_ld64_u(c, 0x50bu);
    g_addsub_rs(c, 0x1d57fu);
    if (COND_HI(c)) { goto L_4270e6c; }
    g_ld64_u(c, 0x90bu);
    g_addsub_rs(c, 0x1d57fu);
    if (COND_HI(c)) { goto L_4270ea4; }
L_4270e6c:;
    g_addi64(c, 0x20108u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4270e48; }
    goto L_4270ed0;
L_4270e7c:;
    g_ld64_u(c, 0x50au);
    g_addsub_rs(c, 0x1d55fu);
    if (COND_HI(c)) { goto L_4270e94; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1d55fu);
    if (COND_HI(c)) { goto L_4270ea4; }
L_4270e94:;
    g_addi64(c, 0x20108u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4270e7c; }
    goto L_4270ed0;
L_4270ea4:;
    g_ld64_u(c, 0xd04u);
    if (c->x[4] == 0) { goto L_4270ed0; }
    g_mov64(c, 0x276u);
    g_addi64(c, 0x607a5u);
    g_addi64(c, 0x987a6u);
    g_ldst_s(c, 0x8dec0u);
    g_ld64_u(c, 0x682u);
    g_mov64(c, 0x2a1u);
    g_ld32_u(c, 0x1283u);
    c->x[30] = 0x4270eccull; f_42710d4(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_4270ef8; }
L_4270ed0:;
    g_mov64(c, 0x276u);
    g_addi64(c, 0x607a5u);
    g_addi64(c, 0x987a6u);
    g_ldst_s(c, 0x8dec0u);
    g_ld64_u(c, 0x682u);
    g_mov64(c, 0x2a1u);
    g_ld32_u(c, 0x1283u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4270ef4ull; f_42710d4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4270fa8; }
L_4270ef8:;
    g_ld64_u(c, 0x2d6u);
    c->x[2] = (uint32_t)(0x620u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ldp64_d(c, 0xdb7528u);
    g_ldst_s(c, 0x1781fa1u);
    c->x[4] = (uint64_t)(0xffffffffffffffffull);
    g_addi64(c, 0x987a3u);
    g_ldst_s(c, 0x1d80fbfu);
    c->x[2] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x287a5u);
    g_addi64(c, 0x83e6u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4270f34ull; f_426fa70(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4270fa8; }
    g_ldp64_d(c, 0xe97528u);
    g_ldp64_d(c, 0xed7541u);
    g_addi64(c, 0x987a3u);
    c->x[2] = (uint64_t)(c->x[9] + c->x[8]);
    c->x[4] = (uint64_t)(c->x[21] - c->x[10]);
    g_addi64(c, 0x287a5u);
    g_addi64(c, 0x83e6u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4270f5cull; f_426fa70(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_4270fa8; }
    g_ldst_s(c, 0x1c81fa8u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x1881fa9u);
    g_ld32_u(c, 0x1beau);
    g_st64_u(c, 0x11a68u);
    c->x[8] = (uint32_t)(0u | 0x3000000u);
    g_st64_u(c, 0x11e69u);
    v_ld_s(c, 0xdc13a0u);
    g_st64_u(c, 0x1226au);
    g_st32_u(c, 0x25268u);
    g_ldp64_d(c, 0xe97528u);
    v_st_u(c, 0x45260u);
    g_ld64_u(c, 0x28au);
    g_st64_u(c, 0x12e68u);
    g_st32_u(c, 0x25669u);
    g_st64_u(c, 0x1267fu);
    g_st64_u(c, 0x1326au);
    goto L_4270fac;
L_4270fa8:;
    c->x[0] = (uint32_t)(0u | 0u);
L_4270fac:;
    g_addi64(c, 0x6903ffu);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ffcu);
    return;
}
void f_4270fc4(Cpu *c) {
    FN_ENTER(0x4270fc4ull);
L_4270fc4:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_addi64(c, 0x1288u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x55u);
    g_st64_u(c, 0x7e8u);
    g_mov64(c, 0x16u);
    g_ld8_u(c, 0x288u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_4271070; }
    g_addi64(c, 0x2288u);
    g_addi64(c, 0x3289u);
    g_addi64(c, 0x83e1u);
    g_st64_u(c, 0x7e8u);
    g_addi64(c, 0x4288u);
    g_ld8_u(c, 0x683u);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x7e9u);
    g_mov64(c, 0x2a2u);
    g_ld8_u(c, 0xa97u);
    g_mov64(c, 0x284u);
    g_st64_u(c, 0x7e8u);
    g_ld8_u(c, 0xe88u);
    g_st8_u(c, 0x6268u);
    c->x[30] = 0x4271038ull; f_4270188(c);
    g_st64_u(c, 0x260u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a2u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_mov64(c, 0x284u);
    c->x[30] = 0x4271054ull; f_4270188(c);
    g_ld64_u(c, 0x7e8u);
    g_stp64_d(c, 0x34d00u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_4271070:;
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[0] = (uint64_t)(0x45c4000ull);
    c->x[20] = (uint32_t)(0xbu);
    g_ld64_u(c, 0x3c908u);
    g_addi64(c, 0x984000u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x281u);
    g_ld64_u(c, 0x113u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x4271098ull; f_42bdcbc(c);
    c->x[0] = 0x45c5651ull;
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x42710b0ull; f_42bdcbc(c);
    c->x[0] = 0x45c565dull;
    c->x[1] = (uint32_t)(0x87u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x42710c8ull; f_42bdcbc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x42710d0ull; f_42c81ac(c);
    c->x[30] = 0x42710d4ull; f_42c968c(c);
    TAIL_CALL(f_42710d4(c));
}
void f_42710d4(Cpu *c) {
    FN_ENTER(0x42710d4ull);
L_42710d4:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0xd4u);
    g_mov64(c, 0x57u);
    g_mov64(c, 0xb3u);
    g_mov64(c, 0x38u);
    g_mov64(c, 0x15u);
    g_addsub_is(c, 0xc9fu);
    g_csel(c, 0x8dc96u);
    c->x[27] = (uint64_t)(c->x[22] + (uint64_t)(uint32_t)c->x[3]);
L_4271114:;
    g_addsub_rs(c, 0x1eedfu);
    g_st64_u(c, 0x7f6u);
    if (COND_CS(c)) { goto L_427123c; }
    g_mov64(c, 0x2dau);
    g_mov64(c, 0x348u);
    g_ldst_s(c, 0x45909u);
    g_addsub_is(c, 0x213fu);
    g_st64_u(c, 0x7e8u);
    if (COND_NE(c)) { goto L_4271144; }
    g_ldst_s(c, 0x41f49u);
    g_addi64(c, 0xc348u);
    g_st64_u(c, 0x7e8u);
L_4271144:;
    if (c->x[9] == 0) { goto L_427123c; }
    g_ld32_u(c, 0x10au);
    c->x[22] = (uint64_t)(c->x[8] + c->x[9]);
    if ((uint32_t)c->x[10] == 0) { __asm__ volatile("" ::: "memory"); goto L_4271114; }
    c->x[1] = (uint64_t)(c->x[8] - c->x[10]);
    g_addsub_rs(c, 0x1dc3fu);
    if (COND_CS(c)) (void)subs64(c, c->x[1], c->x[27]); else c->nzcv = 0x20000000ull;
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_4271114; }
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x4271170ull; f_42713dc(c);
    if (c->x[0] != 0) { __asm__ volatile("" ::: "memory"); goto L_4271114; }
    g_ld64_u(c, 0x7e8u);
    g_addi64(c, 0x83e1u);
    g_ld8_u(c, 0x6283u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c2u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x4108u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x4271198ull; f_4270188(c);
    g_ld8_u(c, 0x6288u);
    g_mov64(c, 0x19u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c2u);
    c->x[3] = (uint32_t)((uint32_t)c->x[8] & 0xfu);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x42711b8ull; f_4270188(c);
    g_addsub_rs(c, 0x1e33fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_4271114; }
    c->x[28] = (uint64_t)(c->x[0] + c->x[25]);
    g_addsub_rs(c, 0x1e39fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4271114; }
    g_ld8_u(c, 0xc688u);
    g_st64_u(c, 0x167fu);
    if ((uint32_t)c->x[8] == 0) { goto L_4271260; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x42711e4ull; f_4270508(c);
    g_ld64_u(c, 0x7f8u);
    g_ld8_u(c, 0x6688u);
    c->x[23] = (uint64_t)(c->x[24] + c->x[0]);
    g_addsub_is(c, 0x1fe91fu);
    if (COND_EQ(c)) { goto L_4271234; }
    c->x[3] = (uint32_t)((uint32_t)c->x[8] & 0xfu);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c2u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4271210ull; f_4270188(c);
    if (c->x[0] == 0) { goto L_4271234; }
    g_ld8_u(c, 0x6683u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x7f8u);
    g_mov64(c, 0x2c2u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4271230ull; f_4270188(c);
    g_st64_u(c, 0x1660u);
L_4271234:;
    g_st64_u(c, 0x7f7u);
    goto L_4271264;
L_427123c:;
    c->x[0] = (uint32_t)(0u | 0u);
L_4271240:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
L_4271260:;
    g_ld64_u(c, 0x7f7u);
L_4271264:;
    c->x[8] = (uint64_t)(c->x[22] - c->x[26]);
    g_stp64_d(c, 0x54f37u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x127cu);
    g_stp64_d(c, 0x14d1au);
    __asm__ volatile("" ::: "memory"); goto L_4271240;
}
void f_427127c(Cpu *c) {
    FN_ENTER(0x427127cull);
L_427127c:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0xd7f7cu);
    g_stp64_d(c, 0x117f3au);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x57u);
    c->x[24] = (uint64_t)(c->x[23] + (uint64_t)(uint32_t)c->x[3]);
    g_mov64(c, 0x34u);
    g_addi64(c, 0x103e3u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x302u);
    g_mov64(c, 0xb3u);
    g_mov64(c, 0x95u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x42712c4ull; f_4270fc4(c);
    g_ld8_u(c, 0xa3e0u);
    c->x[30] = 0x42712ccull; f_4271664(c);
    g_ld64_u(c, 0xffau);
    g_mov64(c, 0x19u);
    g_st64_u(c, 0x3f5u);
    g_addsub_is(c, 0x4f5fu);
    if (COND_CC(c)) { goto L_4271338; }
    c->x[27] = (uint64_t)(0ull | 0ull);
L_42712e4:;
    g_ld64_u(c, 0x13e8u);
    c->x[21] = (uint64_t)(ROR64(c->x[26], 1) & 0x7fffffffffffffffull);
    c->x[28] = (uint64_t)(c->x[27] + c->x[21]);
    g_ld8_u(c, 0xa3e3u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2c0u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[28] * c->x[25]);
    g_mov64(c, 0x302u);
    g_mov64(c, 0x2e4u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x4271310ull; f_4270188(c);
    g_addsub_rs(c, 0x1d01fu);
    if (COND_EQ(c)) { goto L_427133c; }
    c->x[8] = (uint64_t)(c->x[26] - c->x[21]);
    g_addsub_rs(c, 0x1d01fu);
    g_csel(c, 0x9d51au);
    g_csel(c, 0x9ef9bu);
    g_addsub_is(c, 0x2f5fu);
    g_mov64(c, 0x37cu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_42712e4; }
    goto L_427133c;
L_4271338:;
    c->x[28] = (uint64_t)(0ull | 0ull);
L_427133c:;
    g_ld64_u(c, 0x13e8u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x302u);
    g_mov64(c, 0x2e4u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[28] * c->x[25]);
    g_ld8_u(c, 0xa3f9u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x4271364ull; f_4270188(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x302u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_mov64(c, 0x2e4u);
    c->x[30] = 0x427137cull; f_4270188(c);
    g_ld64_u(c, 0x3f5u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x263u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x4271394ull; f_426eefc(c);
    if (c->x[0] != 0) { goto L_42713b8; }
    g_ld64_u(c, 0xea8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_HI(c)) { goto L_42713b8; }
    g_ld64_u(c, 0x12a8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_LS(c)) { goto L_42713b8; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_42713bc;
L_42713b8:;
    c->x[0] = (uint32_t)(0u | 0u);
L_42713bc:;
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_ldp64_d(c, 0x117f3au);
    g_ldp64_d(c, 0xd7f7cu);
    g_addi64(c, 0x903ffu);
    return;
}
void f_42713dc(Cpu *c) {
    FN_ENTER(0x42713dcull);
L_42713dc:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_mov64(c, 0x53u);
    c->x[8] = (uint32_t)(0u | 0xff00u);
    g_mov64(c, 0x34u);
    g_st16_u(c, 0x627fu);
    g_mov64(c, 0x15u);
    g_st32_u(c, 0x1a68u);
    g_mov64(c, 0x288u);
    g_st64_u(c, 0x274u);
    v_st_u(c, 0x5260u);
    g_st64_u(c, 0x7f4u);
    g_ldst_s(c, 0x45909u);
    g_addsub_is(c, 0x213fu);
    g_st64_u(c, 0x7e8u);
    if (COND_NE(c)) { goto L_427143c; }
    g_ldst_s(c, 0x41e89u);
    g_addi64(c, 0xc288u);
    g_st64_u(c, 0x7e8u);
L_427143c:;
    c->x[22] = (uint64_t)(c->x[9] + c->x[8]);
    if (c->x[9] == 0) { goto L_4271458; }
    g_ld32_u(c, 0x109u);
    if ((uint32_t)c->x[9] == 0) { goto L_4271460; }
    c->x[0] = 0x45c56e5ull;
    goto L_42715ec;
L_4271458:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_42715ec;
L_4271460:;
    g_addi64(c, 0x4109u);
    g_st64_u(c, 0x7e9u);
    g_ld8_u(c, 0x1109u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | 0x2u);
    g_addsub_is(c, 0x693fu);
    if (COND_NE(c)) { goto L_42715e4; }
    g_addi64(c, 0x5117u);
    g_mov64(c, 0x2e8u);
    g_st64_u(c, 0x7f7u);
L_4271484:;
    g_ldst_s(c, 0x15109u);
    g_st64_u(c, 0x7e8u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_4271484; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x427149cull; f_4270508(c);
    g_ld64_u(c, 0x7e8u);
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x2a60u);
L_42714ac:;
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_EQ(c)) { goto L_4271604; }
    c->x[12] = (uint64_t)(c->x[10] & 0xffffffffull);
    g_ldst_s(c, 0x1510bu);
    c->x[13] = (uint32_t)((uint32_t)c->x[11] & 0x7fu);
    c->x[12] = (uint32_t)((uint32_t)c->x[13] << ((uint32_t)c->x[12] & 31));
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[12] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[12] & 0xffffffffull));
    c->x[9] = (uint64_t)(c->x[12] | c->x[9]);
    g_addi64(c, 0x714au);
    if (((c->x[11] >> 7) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_42714ac; }
    c->x[12] = (uint64_t)(0xffffffffffffffffull);
    g_st64_u(c, 0x7e8u);
    c->x[10] = (uint64_t)(c->x[12] << (c->x[10] & 63));
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[11], 7) & 0xfe000000u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)((int32_t)(uint32_t)c->x[11] >> 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[10]);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    g_st32_u(c, 0x2e69u);
    c->x[30] = 0x42714fcull; f_4270508(c);
    g_st8_u(c, 0xca60u);
    g_ld8_u(c, 0x2e8u);
    g_addsub_is(c, 0xf491fu);
    if (COND_NE(c)) { goto L_42715cc; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x4271518ull; f_4270508(c);
    c->x[25] = (uint64_t)(0x45c4000ull);
    c->x[24] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x898339u);
    goto L_4271538;
L_4271528:;
    g_addi64(c, 0x12f7u);
    goto L_4271538;
L_4271530:;
    g_st8_u(c, 0xc278u);
    __asm__ volatile("" ::: "memory"); goto L_4271528;
L_4271538:;
    g_ld8_u(c, 0x2e8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x4cu);
    g_addsub_is(c, 0x5c93fu);
    if (COND_HI(c)) { goto L_42715c8; }
    g_ldst_x(c, 0x5d2728u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[25]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x4271528u: goto L_4271528; case 0x4271530u: goto L_4271530; case 0x4271554u: goto L_4271554; case 0x427156cu: goto L_427156c; case 0x42715a4u: goto L_42715a4; case 0x42715bcu: goto L_42715bc; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_4271554:;
    g_ld64_u(c, 0x7e8u);
    g_addi64(c, 0x12f7u);
    g_ldst_s(c, 0x15109u);
    g_st8_u(c, 0x6669u);
    g_st64_u(c, 0x7e8u);
    __asm__ volatile("" ::: "memory"); goto L_4271538;
L_427156c:;
    g_ld64_u(c, 0x7e8u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c2u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    g_ldst_s(c, 0x15103u);
    g_st8_u(c, 0x6a63u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[20]);
    g_st64_u(c, 0x7e8u);
    g_st8_u(c, 0x6e69u);
    c->x[30] = 0x4271598ull; f_4270188(c);
    g_st64_u(c, 0x1260u);
    g_addi64(c, 0x12f7u);
    __asm__ volatile("" ::: "memory"); goto L_4271538;
L_42715a4:;
    g_ld64_u(c, 0x7e8u);
    g_addi64(c, 0x12f7u);
    g_ldst_s(c, 0x15109u);
    g_st8_u(c, 0x6269u);
    g_st64_u(c, 0x7e8u);
    __asm__ volatile("" ::: "memory"); goto L_4271538;
L_42715bc:;
    g_st8_u(c, 0xc678u);
    g_addi64(c, 0x12f7u);
    __asm__ volatile("" ::: "memory"); goto L_4271538;
L_42715c8:;
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_4271528; }
L_42715cc:;
    g_ld64_u(c, 0x268u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ld64_u(c, 0x7e9u);
    c->x[8] = (uint64_t)(c->x[22] - c->x[8]);
    g_stp64_d(c, 0x34d28u);
    goto L_42715ec;
L_42715e4:;
    c->x[0] = 0x45c56f8ull;
L_42715ec:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_4271604:;
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[0] = 0x45c4984ull;
    g_ld64_u(c, 0x3c908u);
    c->x[1] = (uint32_t)(0xbu);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_ld64_u(c, 0x113u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x4271628ull; f_42bdcbc(c);
    c->x[0] = 0x45c5240ull;
    c->x[1] = (uint32_t)(0xau);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x4271640ull; f_42bdcbc(c);
    c->x[0] = 0x45c524bull;
    c->x[1] = (uint32_t)(0x81u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x4271658ull; f_42bdcbc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4271660ull; f_42c81ac(c);
    c->x[30] = 0x4271664ull; f_42c968c(c);
    TAIL_CALL(f_4271664(c));
}
void f_4271664(Cpu *c) {
    FN_ENTER(0x4271664ull);
L_4271664:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xfu);
    c->x[0] = (uint32_t)(0u | 0x4u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addsub_is(c, 0x1691fu);
    if (COND_HI(c)) { goto L_42716fc; }
    c->x[9] = 0x45c4954ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x4271698u: goto L_4271698; case 0x42716a0u: goto L_42716a0; case 0x42716a4u: goto L_42716a4; case 0x42716b0u: goto L_42716b0; case 0x42716fcu: goto L_42716fc; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_4271698:;
    c->x[0] = (uint32_t)(0u | 0x8u);
    goto L_42716a4;
L_42716a0:;
    c->x[0] = (uint32_t)(0u | 0x10u);
L_42716a4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_42716b0:;
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[0] = 0x45c4984ull;
    g_ld64_u(c, 0x3c908u);
    c->x[1] = (uint32_t)(0xbu);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_ld64_u(c, 0x113u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x42716d4ull; f_42bdcbc(c);
    c->x[0] = 0x45c5712ull;
    c->x[1] = (uint32_t)(0x11u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x42716ecull; f_42bdcbc(c);
    c->x[0] = 0x45c5724ull;
    c->x[1] = (uint32_t)(0x9bu);
    goto L_4271744;
L_42716fc:;
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[0] = 0x45c4984ull;
    g_ld64_u(c, 0x3c908u);
    c->x[1] = (uint32_t)(0xbu);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_ld64_u(c, 0x113u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x4271720ull; f_42bdcbc(c);
    c->x[0] = 0x45c5712ull;
    c->x[1] = (uint32_t)(0x11u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x4271738ull; f_42bdcbc(c);
    c->x[0] = 0x45c57c0ull;
    c->x[1] = (uint32_t)(0x8fu);
L_4271744:;
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x4271750ull; f_42bdcbc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4271758ull; f_42c81ac(c);
    c->x[30] = 0x427175cull; f_42c968c(c);
    TAIL_CALL(f_427175c(c));
}
void f_427175c(Cpu *c) {
    FN_ENTER(0x427175cull);
L_427175c:;
    g_ldst_s(c, 0x1d0cffcu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x4d07ffu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x2783e0u);
    c->x[30] = 0x427177cull; f_42c4eec(c);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x2783e1u);
    v_st_u(c, 0x3260u);
    c->x[30] = 0x4271790ull; f_42bd0ac(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4271798ull; f_42c4b3c(c);
    c->x[20] = (uint32_t)(0x5u);
    if ((uint32_t)c->x[0] == 0) { goto L_4271828; }
L_42717a0:;
    if (((c->x[0] >> 31) & 1) != 0) { goto L_4271824; }
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x687a1u);
    c->x[30] = 0x42717b0ull; f_42bf4fc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4271824; }
    g_ldst_s(c, 0x1b01fa8u);
    if (c->x[8] == 0) { goto L_42717dc; }
    g_ld64_u(c, 0x262u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x263u);
    rt_blr(c, 8, 0x42717d4u);
    g_addsub_is(c, 0x1081fu);
    if (COND_NE(c)) { goto L_42717ec; }
L_42717dc:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x42717e4ull; f_42c4b3c(c);
    if ((uint32_t)c->x[0] != 0) { __asm__ volatile("" ::: "memory"); goto L_42717a0; }
    goto L_4271828;
L_42717ec:;
    g_addsub_is(c, 0xc81fu);
    if (COND_NE(c)) { goto L_4271824; }
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0xfffffffeu);
    g_addi64(c, 0x187a2u);
    c->x[30] = 0x4271804ull; f_42bd8fc(c);
    g_ldst_s(c, 0x1e81fa8u);
    g_addi64(c, 0x2783e0u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x262u);
    g_st64_u(c, 0xe68u);
    c->x[30] = 0x427181cull; f_4271840(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    goto L_4271828;
L_4271824:;
    c->x[20] = (uint32_t)(0u | 0x3u);
L_4271828:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_addi64(c, 0x4d03ffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ffcu);
    return;
}
void f_4271840(Cpu *c) {
    FN_ENTER(0x4271840ull);
L_4271840:;
    g_addi64(c, 0x907ffu);
    g_st64_u(c, 0x2bf7u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x8u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x101u);
    g_mov64(c, 0x54u);
    c->x[30] = 0x4271870ull; f_42bd0ac(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4271878ull; f_42c4b3c(c);
    c->x[21] = (uint32_t)(0x5u);
    if ((uint32_t)c->x[0] == 0) { goto L_4271914; }
    c->x[22] = (uint32_t)(0u | 0x2u);
    c->x[23] = (uint32_t)(0u | 0x6u);
L_4271888:;
    if (((c->x[0] >> 31) & 1) != 0) { goto L_4271910; }
    c->x[1] = (uint32_t)(0u | 0xfffffffeu);
    g_addi64(c, 0x287a2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x427189cull; f_42bd8fc(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x42718a8ull; f_42bf4fc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4271910; }
    g_ld64_u(c, 0x13e8u);
    if (c->x[8] == 0) { goto L_42718f0; }
    g_ldst_s(c, 0x1d81fa9u);
    g_ld64_u(c, 0xe8au);
    g_ld64_u(c, 0x282u);
    g_addsub_rs(c, 0x1a93fu);
    g_csel(c, 0x5ae1u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x283u);
    g_mov64(c, 0x264u);
    rt_blr(c, 8, 0x42718d8u);
    g_addsub_is(c, 0x1081fu);
    if (COND_NE(c)) { goto L_4271900; }
    g_ldst_s(c, 0x1d81fa8u);
    g_ld64_u(c, 0xe89u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_4271930; }
L_42718f0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x42718f8ull; f_42c4b3c(c);
    if ((uint32_t)c->x[0] != 0) { __asm__ volatile("" ::: "memory"); goto L_4271888; }
    goto L_4271914;
L_4271900:;
    g_addsub_is(c, 0xe81fu);
    if (COND_NE(c)) { goto L_4271910; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x4271910ull; f_42c334c(c);
L_4271910:;
    c->x[21] = (uint32_t)(0u | 0x2u);
L_4271914:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ld64_u(c, 0x2bf7u);
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_addi64(c, 0x903ffu);
    return;
L_4271930:;
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[0] = 0x45c4984ull;
    g_ld64_u(c, 0x3c908u);
    c->x[1] = (uint32_t)(0xbu);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_ld64_u(c, 0x113u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x4271954ull; f_42bdcbc(c);
    c->x[0] = 0x45c5a02ull;
    c->x[1] = (uint32_t)(0xdu);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x427196cull; f_42bdcbc(c);
    c->x[0] = 0x45c5a10ull;
    c->x[1] = (uint32_t)(0xc5u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x4271984ull; f_42bdcbc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x427198cull; f_42c81ac(c);
    c->x[30] = 0x4271990ull; f_42c968c(c);
    TAIL_CALL(f_4271990(c));
}
void f_4271990(Cpu *c) {
    FN_ENTER(0x4271990ull);
L_4271990:;
    g_stp64_d(c, 0xf9fe7cu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x4807ffu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x2703e0u);
    c->x[30] = 0x42719acull; f_42c4eec(c);
    g_ld64_u(c, 0xa63u);
    if (c->x[3] != 0) { goto L_42719c8; }
    g_addi64(c, 0x2703e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x42719c4ull; f_4271840(c);
    goto L_42719dc;
L_42719c8:;
    g_ld64_u(c, 0xe64u);
    g_addi64(c, 0x2703e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x42719dcull; f_4271a3c(c);
L_42719dc:;
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[0] = 0x45c4984ull;
    g_ld64_u(c, 0x3c908u);
    c->x[1] = (uint32_t)(0xbu);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_ld64_u(c, 0x113u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x4271a00ull; f_42bdcbc(c);
    c->x[0] = 0x45c5972ull;
    c->x[1] = (uint32_t)(0u | 0xeu);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x4271a18ull; f_42bdcbc(c);
    c->x[0] = 0x45c5981ull;
    c->x[1] = (uint32_t)(0u | 0x80u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x4271a30ull; f_42bdcbc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4271a38ull; f_42c81ac(c);
    c->x[30] = 0x4271a3cull; f_42c968c(c);
    TAIL_CALL(f_4271a3c(c));
}
void f_4271a3c(Cpu *c) {
    FN_ENTER(0x4271a3cull);
L_4271a3c:;
    g_addi64(c, 0x907ffu);
    g_st64_u(c, 0x2bf7u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x8u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x101u);
    g_mov64(c, 0x94u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x55u);
    c->x[30] = 0x4271a74ull; f_42bd0ac(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4271a7cull; f_42c4b3c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_LE(c)) { goto L_4271b00; }
    c->x[23] = (uint32_t)(0xau);
L_4271a88:;
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4271a94ull; f_42bf4fc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4271b1c; }
    g_ld64_u(c, 0x2a2u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_mov64(c, 0x2a3u);
    g_mov64(c, 0x2c4u);
    g_mov64(c, 0x285u);
    rt_blr(c, 19, 0x4271ab4u);
    if ((uint32_t)c->x[0] != 0) { goto L_4271b1c; }
    g_ld64_u(c, 0x13e8u);
    if (c->x[8] == 0) { goto L_4271af0; }
    g_ld64_u(c, 0x2a2u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_mov64(c, 0x2a3u);
    g_mov64(c, 0x2c4u);
    rt_blr(c, 8, 0x4271ad8u);
    g_addsub_is(c, 0x1081fu);
    if (COND_EQ(c)) { goto L_4271af0; }
    g_addsub_is(c, 0xe81fu);
    if (COND_NE(c)) { goto L_4271b1c; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4271af0ull; f_42c334c(c);
L_4271af0:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4271af8ull; f_42c4b3c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_4271a88; }
L_4271b00:;
    g_ld64_u(c, 0x2a2u);
    c->x[1] = (uint32_t)(0x1au);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a3u);
    g_mov64(c, 0x2c4u);
    g_mov64(c, 0x285u);
    rt_blr(c, 19, 0x4271b1cu);
L_4271b1c:;
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ld64_u(c, 0x2bf7u);
    g_addi64(c, 0x903ffu);
    return;
}
void f_4271b34(Cpu *c) {
    FN_ENTER(0x4271b34ull);
L_4271b34:;
    g_stp64_d(c, 0xf5febcu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x4807ffu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x2703e0u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x4271b5cull; f_42c4eec(c);
    g_addi64(c, 0x2703e0u);
    g_stp64_d(c, 0x55674u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x283u);
    g_mov64(c, 0x264u);
    c->x[30] = 0x4271b78ull; f_4271a3c(c);
    c->x[0] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x4803ffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfebcu);
    return;
}
void f_4271b90(Cpu *c) {
    FN_ENTER(0x4271b90ull);
L_4271b90:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x4271ba4ull; f_42bf4fc(c);
    g_ld64_u(c, 0xfe8u);
    g_addsub_is(c, 0x81fu);
    g_ldp64_d(c, 0x157fddu);
    g_csel(c, 0x87d00u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_4271bbc(Cpu *c) {
    FN_ENTER(0x4271bbcull);
L_4271bbc:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x4271bd0ull; f_42bf4fc(c);
    g_ld64_u(c, 0x7e8u);
    g_addsub_is(c, 0x81fu);
    g_ldp64_d(c, 0x157fddu);
    g_csel(c, 0x87d00u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_4271be8(Cpu *c) {
    FN_ENTER(0x4271be8ull);
L_4271be8:;
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x502u);
    if (c->x[2] == 0) { goto L_4271c00; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x101u);
    TAIL_CALL(rt_br(c, 2));
L_4271c00:;
    return;
}
void f_4271c04(Cpu *c) {
    FN_ENTER(0x4271c04ull);
L_4271c04:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x83e2u);
    c->x[30] = 0x4271c18ull; f_42bd8fc(c);
    g_ld64_u(c, 0x7e0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_4271c28(Cpu *c) {
    FN_ENTER(0x4271c28ull);
L_4271c28:;
    TAIL_CALL(f_42caafc(c));
}
void f_4271c2c(Cpu *c) {
    FN_ENTER(0x4271c2cull);
L_4271c2c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[1] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x83e2u);
    c->x[30] = 0x4271c44ull; f_42bd8fc(c);
    g_ld64_u(c, 0x7e0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_4271c54(Cpu *c) {
    FN_ENTER(0x4271c54ull);
L_4271c54:;
    c->x[8] = (uint32_t)(0xffffffffu);
    g_mov64(c, 0x29u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_mov64(c, 0x122u);
    TAIL_CALL(f_42caafc(c));
}
void f_4271c68(Cpu *c) {
    FN_ENTER(0x4271c68ull);
L_4271c68:;
    g_ld64_u(c, 0x808u);
    if (c->x[8] != 0) { goto L_4271c74; }
    TAIL_CALL(f_42bfa9c(c));
L_4271c74:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x4271c84ull; f_42c384c(c);
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[0] = 0x45c4984ull;
    g_ld64_u(c, 0x3c908u);
    c->x[1] = (uint32_t)(0xbu);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_ld64_u(c, 0x113u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x4271ca8ull; f_42bdcbc(c);
    c->x[0] = 0x45c5ad6ull;
    c->x[1] = (uint32_t)(0x19u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x4271cc0ull; f_42bdcbc(c);
    c->x[0] = 0x45c5af0ull;
    c->x[1] = (uint32_t)(0xc1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x4271cd8ull; f_42bdcbc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4271ce0ull; f_42c81ac(c);
    c->x[30] = 0x4271ce4ull; f_42c968c(c);
    TAIL_CALL(f_4271ce4(c));
}
void f_4271ce4(Cpu *c) {
    FN_ENTER(0x4271ce4ull);
L_4271ce4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[0] = 0x45c4984ull;
    g_ld64_u(c, 0x3c908u);
    c->x[1] = (uint32_t)(0xbu);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_ld64_u(c, 0x113u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x4271d14ull; f_42bdcbc(c);
    c->x[0] = 0x45c5bb2ull;
    c->x[1] = (uint32_t)(0x16u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x4271d2cull; f_42bdcbc(c);
    c->x[0] = 0x45c5bc9ull;
    c->x[1] = (uint32_t)(0x92u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x4271d44ull; f_42bdcbc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4271d4cull; f_42c81ac(c);
    c->x[30] = 0x4271d50ull; f_42c968c(c);
    TAIL_CALL(f_4271d50(c));
}
void f_4271d50(Cpu *c) {
    FN_ENTER(0x4271d50ull);
L_4271d50:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[0] = 0x45c4984ull;
    g_ld64_u(c, 0x3c908u);
    c->x[1] = (uint32_t)(0xbu);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_ld64_u(c, 0x113u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x4271d80ull; f_42bdcbc(c);
    c->x[0] = 0x45c5c5cull;
    c->x[1] = (uint32_t)(0x16u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x4271d98ull; f_42bdcbc(c);
    c->x[0] = 0x45c5c73ull;
    c->x[1] = (uint32_t)(0x92u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x4271db0ull; f_42bdcbc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4271db8ull; f_42c81ac(c);
    c->x[30] = 0x4271dbcull; f_42c968c(c);
    TAIL_CALL(f_4271dbc(c));
}
void f_4271dbc(Cpu *c) {
    FN_ENTER(0x4271dbcull);
L_4271dbc:;
    g_stp64_d(c, 0xf9fe7cu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x4d07ffu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x503e0u);
    c->x[30] = 0x4271dd8ull; f_42c4eec(c);
    g_addi64(c, 0x2603e0u);
    g_addi64(c, 0x503e1u);
    c->x[30] = 0x4271de4ull; f_42bd0ac(c);
    c->x[1] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x2603e0u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x4271df4ull; f_42caafc(c);
    g_addi64(c, 0x2603e0u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x4271e00ull; f_42bf4fc(c);
    g_ld64_u(c, 0x7e8u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x87d00u);
    g_addi64(c, 0x4d03ffu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe7cu);
    return;
}
void f_4271e1c(Cpu *c) {
    FN_ENTER(0x4271e1cull);
L_4271e1c:;
    g_stp64_d(c, 0xf5febcu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x4807ffu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x4271e40ull; f_42c4eec(c);
    g_addi64(c, 0x2103e0u);
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x4271e4cull; f_42bd0ac(c);
    c->x[21] = (uint32_t)(0x5u);
L_4271e50:;
    g_addi64(c, 0x2103e0u);
    c->x[30] = 0x4271e58ull; f_42c4b3c(c);
    g_addsub_is(c, 0x281fu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    if (COND_LT(c)) { goto L_4271e74; }
    g_addi64(c, 0x2103e0u);
    g_mov64(c, 0x261u);
    rt_blr(c, 20, 0x4271e70u);
    if ((uint32_t)c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_4271e50; }
L_4271e74:;
    g_addi64(c, 0x4803ffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfebcu);
    return;
}
void f_4271e88(Cpu *c) {
    FN_ENTER(0x4271e88ull);
L_4271e88:;
    g_ldst_s(c, 0x1d0cffcu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x4d07ffu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x503e0u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x4271eacull; f_42c4eec(c);
    g_addi64(c, 0x2603e0u);
    g_addi64(c, 0x503e1u);
    c->x[30] = 0x4271eb8ull; f_42bd0ac(c);
    c->x[1] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x2603e0u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x4271ec8ull; f_42caafc(c);
    g_addi64(c, 0x2603e0u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x4271ed4ull; f_42bf4fc(c);
    g_ldp64_d(c, 0x117d00u);
    g_ld64_u(c, 0x7e9u);
    g_stp64_d(c, 0x14fe8u);
    g_st64_u(c, 0xa69u);
    g_addi64(c, 0x4d03ffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ffcu);
    return;
}
void f_4271ef8(Cpu *c) {
    FN_ENTER(0x4271ef8ull);
L_4271ef8:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[1] = (uint32_t)(0u | 0xfffffffeu);
    g_addi64(c, 0x83e2u);
    c->x[30] = 0x4271f10ull; f_42bd8fc(c);
    g_ld64_u(c, 0x7e0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_4271f20(Cpu *c) {
    FN_ENTER(0x4271f20ull);
L_4271f20:;
    g_st32_u(c, 0x3fu);
    TAIL_CALL(f_42cd24c(c));
}
void f_4271f28(Cpu *c) {
    FN_ENTER(0x4271f28ull);
L_4271f28:;
    TAIL_CALL(f_42c976c(c));
}
void f_4271f2c(Cpu *c) {
    FN_ENTER(0x4271f2cull);
L_4271f2c:;
    TAIL_CALL(f_42cc5cc(c));
}
void f_4271f30(Cpu *c) {
    FN_ENTER(0x4271f30ull);
L_4271f30:;
    g_ldp64_d(c, 0x50062u);
    g_ldp64_d(c, 0x900a4u);
    g_ldp64_d(c, 0xd00e6u);
    g_ldp64_d(c, 0x110128u);
    g_ldp64_d(c, 0x15016au);
    g_ldp64_d(c, 0x1901acu);
    g_ldp64_d(c, 0x1d01eeu);
    g_ldp64_d(c, 0x210230u);
    g_ldp64_d(c, 0x250272u);
    g_ldp64_d(c, 0x2902b4u);
    g_ldp64_d(c, 0x2d02f6u);
    g_ldp64_d(c, 0x310338u);
    g_ldp64_d(c, 0x35037au);
    g_ldp64_d(c, 0x3903bcu);
    g_ld64_u(c, 0x801eu);
    g_ld64_u(c, 0x7c01u);
    g_addi64(c, 0x3fu);
    v_ldp_p(c, 0x1130020u);
    v_ldp_p(c, 0x1230062u);
    v_ldp_p(c, 0x13300a4u);
    v_ldp_p(c, 0x14300e6u);
    v_ldp_p(c, 0x1530128u);
    v_ldp_p(c, 0x163016au);
    v_ldp_p(c, 0x17301acu);
    v_ldp_p(c, 0x18301eeu);
    v_ldp_p(c, 0x1930230u);
    v_ldp_p(c, 0x1a30272u);
    v_ldp_p(c, 0x1b302b4u);
    v_ldp_p(c, 0x1c302f6u);
    v_ldp_p(c, 0x1d30338u);
    v_ldp_p(c, 0x1e3037au);
    v_ldp_p(c, 0x1f303bcu);
    v_ld_u(c, 0x80c1eu);
    v_ld_u(c, 0x82c1fu);
    g_ldp64_d(c, 0x10020u);
    return;
}
void f_4271fc0(Cpu *c) {
    FN_ENTER(0x4271fc0ull);
L_4271fc0:;
    g_stp64_d(c, 0x10020u);
    g_stp64_d(c, 0x50062u);
    g_stp64_d(c, 0x900a4u);
    g_stp64_d(c, 0xd00e6u);
    g_stp64_d(c, 0x110128u);
    g_stp64_d(c, 0x15016au);
    g_stp64_d(c, 0x1901acu);
    g_stp64_d(c, 0x1d01eeu);
    g_stp64_d(c, 0x210230u);
    g_stp64_d(c, 0x250272u);
    g_stp64_d(c, 0x2902b4u);
    g_stp64_d(c, 0x2d02f6u);
    g_stp64_d(c, 0x310338u);
    g_stp64_d(c, 0x35037au);
    g_stp64_d(c, 0x3903bcu);
    g_st64_u(c, 0x781eu);
    g_addi64(c, 0x3e1u);
    g_st64_u(c, 0x7c01u);
    g_st64_u(c, 0x801eu);
    v_stp_p(c, 0x1130020u);
    v_stp_p(c, 0x1230062u);
    v_stp_p(c, 0x13300a4u);
    v_stp_p(c, 0x14300e6u);
    v_stp_p(c, 0x1530128u);
    v_stp_p(c, 0x163016au);
    v_stp_p(c, 0x17301acu);
    v_stp_p(c, 0x18301eeu);
    v_stp_p(c, 0x1930230u);
    v_stp_p(c, 0x1a30272u);
    v_stp_p(c, 0x1b302b4u);
    v_stp_p(c, 0x1c302f6u);
    v_stp_p(c, 0x1d30338u);
    v_stp_p(c, 0x1e3037au);
    v_stp_p(c, 0x1f303bcu);
    v_st_u(c, 0x80c1eu);
    v_st_u(c, 0x82c1fu);
    c->x[0] = (uint64_t)(0x0ull);
    return;
}
void f_4272058(Cpu *c) {
    FN_ENTER(0x4272058ull);
L_4272058:;
    c->x[13] = (uint64_t)(0ull | 0x7fff000000000000ull);
    v_stp_p(c, 0x3f5fc01u);
    g_ldp64_d(c, 0x57d09u);
    c->x[12] = (uint64_t)(c->x[8] & 0x7fffffffffffffffull);
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0x207feau);
    g_addsub_rs(c, 0x1b59fu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x24ffebu);
    g_csel(c, 0x2d4au);
    if (((c->x[10] >> 0) & 1) != 0) { goto L_4272124; }
    g_ldp64_d(c, 0x17d4bu);
    c->x[14] = (uint64_t)(c->x[10] & 0x7fffffffffffffffull);
    g_addsub_is(c, 0xd7fu);
    g_csel(c, 0x207fefu);
    g_addsub_rs(c, 0x1b5dfu);
    g_csel(c, 0x24ffedu);
    g_csel(c, 0x35edu);
    if (((c->x[13] >> 0) & 1) != 0) { goto L_4272124; }
    c->x[13] = (uint64_t)(c->x[11] | c->x[9]);
    c->x[12] = (uint64_t)(c->x[14] | c->x[12]);
    c->x[12] = (uint64_t)(c->x[13] | c->x[12]);
    if (c->x[12] == 0) { goto L_42720e0; }
    (void)(logic64(c, (uint64_t)(c->x[10] & c->x[8])));
    if (COND_LT(c)) { goto L_42720ec; }
    g_addsub_rs(c, 0x1ad3fu);
    g_csel(c, 0x217fecu);
    g_addsub_rs(c, 0x1a91fu);
    g_csel(c, 0x257fedu);
    g_csel(c, 0x358cu);
    if (((c->x[12] >> 0) & 1) == 0) { goto L_4272110; }
    c->x[0] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x203ffu);
    return;
L_42720e0:;
    c->x[0] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x203ffu);
    return;
L_42720ec:;
    g_addsub_rs(c, 0x1ad3fu);
    g_csel(c, 0x24ffecu);
    g_addsub_rs(c, 0x1a91fu);
    g_csel(c, 0x26ffedu);
    g_csel(c, 0x358cu);
    if (((c->x[12] >> 0) & 1) == 0) { goto L_4272110; }
    c->x[0] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x203ffu);
    return;
L_4272110:;
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[11]);
    c->x[8] = (uint64_t)(c->x[8] ^ c->x[10]);
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x207fe0u);
L_4272124:;
    g_addi64(c, 0x203ffu);
    return;
}
void f_427212c(Cpu *c) {
    FN_ENTER(0x427212cull);
L_427212c:;
    c->x[13] = (uint64_t)(0ull | 0x7fff000000000000ull);
    v_stp_p(c, 0x3f5fc01u);
    g_ldp64_d(c, 0x57d09u);
    c->x[0] = (uint32_t)(0xffffffffu);
    c->x[12] = (uint64_t)(c->x[8] & 0x7fffffffffffffffull);
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0x207feau);
    g_addsub_rs(c, 0x1b59fu);
    g_csel(c, 0x24ffebu);
    g_csel(c, 0x2d4au);
    if (((c->x[10] >> 0) & 1) != 0) { goto L_42721f8; }
    g_ldp64_d(c, 0x17d4bu);
    c->x[14] = (uint64_t)(c->x[10] & 0x7fffffffffffffffull);
    g_addsub_is(c, 0xd7fu);
    g_csel(c, 0x207fefu);
    g_addsub_rs(c, 0x1b5dfu);
    g_csel(c, 0x24ffedu);
    g_csel(c, 0x35edu);
    if (((c->x[13] >> 0) & 1) != 0) { goto L_42721f8; }
    c->x[13] = (uint64_t)(c->x[11] | c->x[9]);
    c->x[12] = (uint64_t)(c->x[14] | c->x[12]);
    c->x[12] = (uint64_t)(c->x[13] | c->x[12]);
    if (c->x[12] == 0) { goto L_42721b4; }
    (void)(logic64(c, (uint64_t)(c->x[10] & c->x[8])));
    if (COND_LT(c)) { goto L_42721c0; }
    g_addsub_rs(c, 0x1ad3fu);
    g_csel(c, 0x217fecu);
    g_addsub_rs(c, 0x1a91fu);
    g_csel(c, 0x257fedu);
    g_csel(c, 0x358cu);
    if (((c->x[12] >> 0) & 1) == 0) { goto L_42721e4; }
    c->x[0] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x203ffu);
    return;
L_42721b4:;
    c->x[0] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x203ffu);
    return;
L_42721c0:;
    g_addsub_rs(c, 0x1ad3fu);
    g_csel(c, 0x24ffecu);
    g_addsub_rs(c, 0x1a91fu);
    g_csel(c, 0x26ffedu);
    g_csel(c, 0x358cu);
    if (((c->x[12] >> 0) & 1) == 0) { goto L_42721e4; }
    c->x[0] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x203ffu);
    return;
L_42721e4:;
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[11]);
    c->x[8] = (uint64_t)(c->x[8] ^ c->x[10]);
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x207fe0u);
L_42721f8:;
    g_addi64(c, 0x203ffu);
    return;
}
void f_4272200(Cpu *c) {
    FN_ENTER(0x4272200ull);
L_4272200:;
    c->x[8] = (uint64_t)(0ull | 0x7fff000000000000ull);
    v_stp_p(c, 0x3f5fc01u);
    g_ldp64_d(c, 0x57d49u);
    g_ld64_u(c, 0x7ebu);
    c->x[10] = (uint64_t)(c->x[10] & 0x7fffffffffffffffull);
    g_addsub_is(c, 0xd3fu);
    c->x[9] = (uint64_t)(c->x[11] & 0x7fffffffffffffffull);
    g_ldst_s(c, 0x205febu);
    g_csel(c, 0x207fecu);
    g_addsub_rs(c, 0x1a15fu);
    g_csel(c, 0x24ffeau);
    g_csel(c, 0x298au);
    g_addsub_is(c, 0xd7fu);
    g_csel(c, 0x207febu);
    g_addsub_rs(c, 0x1a13fu);
    g_csel(c, 0x24ffe8u);
    g_csel(c, 0x2168u);
    c->x[0] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[8]);
    return;
}
void f_427224c(Cpu *c) {
    FN_ENTER(0x427224cull);
L_427224c:;
    c->x[13] = (uint64_t)(0ull | 0x7fff000000000000ull);
    v_stp_p(c, 0x3f5fc01u);
    g_ldp64_d(c, 0x57d09u);
    c->x[12] = (uint64_t)(c->x[8] & 0x7fffffffffffffffull);
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0x207feau);
    g_addsub_rs(c, 0x1b59fu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x24ffebu);
    g_csel(c, 0x2d4au);
    if (((c->x[10] >> 0) & 1) != 0) { goto L_4272318; }
    g_ldp64_d(c, 0x17d4bu);
    c->x[14] = (uint64_t)(c->x[10] & 0x7fffffffffffffffull);
    g_addsub_is(c, 0xd7fu);
    g_csel(c, 0x207fefu);
    g_addsub_rs(c, 0x1b5dfu);
    g_csel(c, 0x24ffedu);
    g_csel(c, 0x35edu);
    if (((c->x[13] >> 0) & 1) != 0) { goto L_4272318; }
    c->x[13] = (uint64_t)(c->x[11] | c->x[9]);
    c->x[12] = (uint64_t)(c->x[14] | c->x[12]);
    c->x[12] = (uint64_t)(c->x[13] | c->x[12]);
    if (c->x[12] == 0) { goto L_42722d4; }
    (void)(logic64(c, (uint64_t)(c->x[10] & c->x[8])));
    if (COND_LT(c)) { goto L_42722e0; }
    g_addsub_rs(c, 0x1ad3fu);
    g_csel(c, 0x217fecu);
    g_addsub_rs(c, 0x1a91fu);
    g_csel(c, 0x257fedu);
    g_csel(c, 0x358cu);
    if (((c->x[12] >> 0) & 1) == 0) { goto L_4272304; }
    c->x[0] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x203ffu);
    return;
L_42722d4:;
    c->x[0] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x203ffu);
    return;
L_42722e0:;
    g_addsub_rs(c, 0x1ad3fu);
    g_csel(c, 0x24ffecu);
    g_addsub_rs(c, 0x1a91fu);
    g_csel(c, 0x26ffedu);
    g_csel(c, 0x358cu);
    if (((c->x[12] >> 0) & 1) == 0) { goto L_4272304; }
    c->x[0] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x203ffu);
    return;
L_4272304:;
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[11]);
    c->x[8] = (uint64_t)(c->x[8] ^ c->x[10]);
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x207fe0u);
L_4272318:;
    g_addi64(c, 0x203ffu);
    return;
}
void f_4272320(Cpu *c) {
    FN_ENTER(0x4272320ull);
L_4272320:;
    c->x[13] = (uint64_t)(0ull | 0x7fff000000000000ull);
    v_stp_p(c, 0x3f5fc01u);
    g_ldp64_d(c, 0x57d09u);
    c->x[12] = (uint64_t)(c->x[8] & 0x7fffffffffffffffull);
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0x207feau);
    g_addsub_rs(c, 0x1b59fu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x24ffebu);
    g_csel(c, 0x2d4au);
    if (((c->x[10] >> 0) & 1) != 0) { goto L_42723ec; }
    g_ldp64_d(c, 0x17d4bu);
    c->x[14] = (uint64_t)(c->x[10] & 0x7fffffffffffffffull);
    g_addsub_is(c, 0xd7fu);
    g_csel(c, 0x207fefu);
    g_addsub_rs(c, 0x1b5dfu);
    g_csel(c, 0x24ffedu);
    g_csel(c, 0x35edu);
    if (((c->x[13] >> 0) & 1) != 0) { goto L_42723ec; }
    c->x[13] = (uint64_t)(c->x[11] | c->x[9]);
    c->x[12] = (uint64_t)(c->x[14] | c->x[12]);
    c->x[12] = (uint64_t)(c->x[13] | c->x[12]);
    if (c->x[12] == 0) { goto L_42723a8; }
    (void)(logic64(c, (uint64_t)(c->x[10] & c->x[8])));
    if (COND_LT(c)) { goto L_42723b4; }
    g_addsub_rs(c, 0x1ad3fu);
    g_csel(c, 0x217fecu);
    g_addsub_rs(c, 0x1a91fu);
    g_csel(c, 0x257fedu);
    g_csel(c, 0x358cu);
    if (((c->x[12] >> 0) & 1) == 0) { goto L_42723d8; }
    c->x[0] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x203ffu);
    return;
L_42723a8:;
    c->x[0] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x203ffu);
    return;
L_42723b4:;
    g_addsub_rs(c, 0x1ad3fu);
    g_csel(c, 0x24ffecu);
    g_addsub_rs(c, 0x1a91fu);
    g_csel(c, 0x26ffedu);
    g_csel(c, 0x358cu);
    if (((c->x[12] >> 0) & 1) == 0) { goto L_42723d8; }
    c->x[0] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x203ffu);
    return;
L_42723d8:;
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[11]);
    c->x[8] = (uint64_t)(c->x[8] ^ c->x[10]);
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x207fe0u);
L_42723ec:;
    g_addi64(c, 0x203ffu);
    return;
}
void f_42723f4(Cpu *c) {
    FN_ENTER(0x42723f4ull);
L_42723f4:;
    c->x[13] = (uint64_t)(0ull | 0x7fff000000000000ull);
    v_stp_p(c, 0x3f5fc01u);
    g_ldp64_d(c, 0x57d09u);
    c->x[12] = (uint64_t)(c->x[8] & 0x7fffffffffffffffull);
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0x207feau);
    g_addsub_rs(c, 0x1b59fu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x24ffebu);
    g_csel(c, 0x2d4au);
    if (((c->x[10] >> 0) & 1) != 0) { goto L_42724c0; }
    g_ldp64_d(c, 0x17d4bu);
    c->x[14] = (uint64_t)(c->x[10] & 0x7fffffffffffffffull);
    g_addsub_is(c, 0xd7fu);
    g_csel(c, 0x207fefu);
    g_addsub_rs(c, 0x1b5dfu);
    g_csel(c, 0x24ffedu);
    g_csel(c, 0x35edu);
    if (((c->x[13] >> 0) & 1) != 0) { goto L_42724c0; }
    c->x[13] = (uint64_t)(c->x[11] | c->x[9]);
    c->x[12] = (uint64_t)(c->x[14] | c->x[12]);
    c->x[12] = (uint64_t)(c->x[13] | c->x[12]);
    if (c->x[12] == 0) { goto L_427247c; }
    (void)(logic64(c, (uint64_t)(c->x[10] & c->x[8])));
    if (COND_LT(c)) { goto L_4272488; }
    g_addsub_rs(c, 0x1ad3fu);
    g_csel(c, 0x217fecu);
    g_addsub_rs(c, 0x1a91fu);
    g_csel(c, 0x257fedu);
    g_csel(c, 0x358cu);
    if (((c->x[12] >> 0) & 1) == 0) { goto L_42724ac; }
    c->x[0] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x203ffu);
    return;
L_427247c:;
    c->x[0] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x203ffu);
    return;
L_4272488:;
    g_addsub_rs(c, 0x1ad3fu);
    g_csel(c, 0x24ffecu);
    g_addsub_rs(c, 0x1a91fu);
    g_csel(c, 0x26ffedu);
    g_csel(c, 0x358cu);
    if (((c->x[12] >> 0) & 1) == 0) { goto L_42724ac; }
    c->x[0] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x203ffu);
    return;
L_42724ac:;
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[11]);
    c->x[8] = (uint64_t)(c->x[8] ^ c->x[10]);
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x207fe0u);
L_42724c0:;
    g_addi64(c, 0x203ffu);
    return;
}
void f_42724c8(Cpu *c) {
    FN_ENTER(0x42724c8ull);
L_42724c8:;
    c->x[13] = (uint64_t)(0ull | 0x7fff000000000000ull);
    v_stp_p(c, 0x3f5fc01u);
    g_ldp64_d(c, 0x57d09u);
    c->x[0] = (uint32_t)(0xffffffffu);
    c->x[12] = (uint64_t)(c->x[8] & 0x7fffffffffffffffull);
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0x207feau);
    g_addsub_rs(c, 0x1b59fu);
    g_csel(c, 0x24ffebu);
    g_csel(c, 0x2d4au);
    if (((c->x[10] >> 0) & 1) != 0) { goto L_4272594; }
    g_ldp64_d(c, 0x17d4bu);
    c->x[14] = (uint64_t)(c->x[10] & 0x7fffffffffffffffull);
    g_addsub_is(c, 0xd7fu);
    g_csel(c, 0x207fefu);
    g_addsub_rs(c, 0x1b5dfu);
    g_csel(c, 0x24ffedu);
    g_csel(c, 0x35edu);
    if (((c->x[13] >> 0) & 1) != 0) { goto L_4272594; }
    c->x[13] = (uint64_t)(c->x[11] | c->x[9]);
    c->x[12] = (uint64_t)(c->x[14] | c->x[12]);
    c->x[12] = (uint64_t)(c->x[13] | c->x[12]);
    if (c->x[12] == 0) { goto L_4272550; }
    (void)(logic64(c, (uint64_t)(c->x[10] & c->x[8])));
    if (COND_LT(c)) { goto L_427255c; }
    g_addsub_rs(c, 0x1ad3fu);
    g_csel(c, 0x217fecu);
    g_addsub_rs(c, 0x1a91fu);
    g_csel(c, 0x257fedu);
    g_csel(c, 0x358cu);
    if (((c->x[12] >> 0) & 1) == 0) { goto L_4272580; }
    c->x[0] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x203ffu);
    return;
L_4272550:;
    c->x[0] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x203ffu);
    return;
L_427255c:;
    g_addsub_rs(c, 0x1ad3fu);
    g_csel(c, 0x24ffecu);
    g_addsub_rs(c, 0x1a91fu);
    g_csel(c, 0x26ffedu);
    g_csel(c, 0x358cu);
    if (((c->x[12] >> 0) & 1) == 0) { goto L_4272580; }
    c->x[0] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x203ffu);
    return;
L_4272580:;
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[11]);
    c->x[8] = (uint64_t)(c->x[8] ^ c->x[10]);
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x207fe0u);
L_4272594:;
    g_addi64(c, 0x203ffu);
    return;
}
void f_427259c(Cpu *c) {
    FN_ENTER(0x427259cull);
L_427259c:;
    c->x[11] = (uint64_t)(v_get64(&c->v[0], 0));
    c->x[10] = (uint64_t)(0ull | 0xfff0000000000000ull);
    c->x[9] = (uint64_t)(c->x[11] & 0x7fffffffffffffffull);
    c->x[8] = (uint64_t)(c->x[11] & 0x8000000000000000ull);
    c->x[10] = (uint64_t)(c->x[9] + c->x[10]);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 53) & 0x7ffull);
    g_addsub_is(c, 0x7fcd5fu);
    if (COND_HI(c)) { goto L_42725cc; }
    c->x[10] = (uint64_t)(0ull | 0x3c00000000000000ull);
    c->x[10] = (uint64_t)(c->x[10] + (c->x[9] >> 4));
    c->x[9] = (uint64_t)(ROR64(c->x[9], 4) & 0xf000000000000000ull);
    goto L_4272638;
L_42725cc:;
    c->x[10] = (uint64_t)(ROR64(c->x[9], 52) & 0xfffull);
    g_addsub_is(c, 0xffed5fu);
    if (COND_CC(c)) { goto L_42725e8; }
    c->x[9] = (uint64_t)(ROR64(c->x[11], 4) & 0xfffffffffffffffull);
    c->x[10] = (uint64_t)(c->x[9] | 0x7fff000000000000ull);
    c->x[9] = (uint64_t)(ROR64(c->x[11], 4) & 0xf000000000000000ull);
    goto L_4272638;
L_42725e8:;
    if (c->x[9] == 0) { goto L_4272634; }
    c->x[10] = (uint64_t)(clz64(c->x[9]));
    c->x[11] = (uint32_t)(0u | 0x40u);
    c->x[13] = (uint32_t)((uint32_t)c->x[10] + 0x31u);
    c->x[11] = (uint64_t)(c->x[11] - c->x[13]);
    g_addi64(c, 0x405aeu);
    g_addsub_is(c, 0xdbfu);
    c->x[11] = (uint64_t)(c->x[9] >> (c->x[11] & 63));
    c->x[12] = (uint32_t)(0x3c0cu);
    g_csel(c, 0x82febu);
    g_addsub_is(c, 0xddfu);
    c->x[13] = (uint64_t)(c->x[9] << (c->x[13] & 63));
    c->x[9] = (uint64_t)(c->x[9] << (c->x[14] & 63));
    g_csel(c, 0xd2d2bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[10]);
    c->x[11] = (uint64_t)(c->x[11] ^ 0x1000000000000ull);
    g_csel(c, 0xd37e9u);
    c->x[10] = (uint64_t)(c->x[11] | (c->x[10] << 48));
    goto L_4272638;
L_4272634:;
    c->x[10] = (uint64_t)(0ull | 0ull);
L_4272638:;
    c->x[8] = (uint64_t)(c->x[10] | c->x[8]);
    g_stp64_d(c, 0xfdfd09u);
    v_ld_s(c, 0x833e0u);
    return;
}
void f_4272648(Cpu *c) {
    FN_ENTER(0x4272648ull);
L_4272648:;
    c->x[11] = (uint32_t)(v_get32(&c->v[0], 0));
    c->x[10] = (uint32_t)((uint32_t)c->x[11] & 0x7fffffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[11] & 0x80000000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x800000u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 24) & 0xffu);
    g_addsub_is(c, 0xfc93fu);
    if (COND_HI(c)) { goto L_4272678; }
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[10]);
    c->x[11] = (uint64_t)(0ull | 0x3f80000000000000ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[11] + (c->x[10] << 25));
    goto L_42726f0;
L_4272678:;
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[10], 23) & 0x1ffu);
    g_addsub_is(c, 0x1fe93fu);
    if (COND_CC(c)) { goto L_4272698; }
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 39) & 0xfffffffffe000000ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[10] | 0x7fff000000000000ull);
    goto L_42726f0;
L_4272698:;
    if ((uint32_t)c->x[10] == 0) { goto L_42726e8; }
    c->x[11] = (uint32_t)(clz32((uint32_t)c->x[10]));
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)(0u | 0x40u);
    c->x[12] = (uint32_t)((uint32_t)c->x[11] + 0x51u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[12]);
    g_addi64(c, 0x4058du);
    g_addsub_is(c, 0xd9fu);
    c->x[10] = (uint64_t)(c->x[9] >> (c->x[10] & 63));
    c->x[12] = (uint64_t)(c->x[9] << (c->x[12] & 63));
    g_csel(c, 0x82beau);
    c->x[9] = (uint64_t)(c->x[9] << (c->x[13] & 63));
    g_addsub_is(c, 0xdbfu);
    g_csel(c, 0xd292au);
    g_csel(c, 0xd33e9u);
    c->x[12] = (uint32_t)(0x3f89u);
    c->x[11] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[11]);
    c->x[10] = (uint64_t)(c->x[10] ^ 0x1000000000000ull);
    c->x[10] = (uint64_t)(c->x[10] | (c->x[11] << 48));
    goto L_42726f0;
L_42726e8:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(0ull | 0ull);
L_42726f0:;
    c->x[8] = (uint64_t)(c->x[10] | (c->x[8] << 32));
    g_stp64_d(c, 0xfdfd09u);
    v_ld_s(c, 0x833e0u);
    return;
}
void f_4272700(Cpu *c) {
    FN_ENTER(0x4272700ull);
L_4272700:;
    v_st_s(c, 0xf873e0u);
    g_ld64_u(c, 0x7e9u);
    c->x[8] = (uint64_t)(0xffffffffffffffffull);
    c->x[10] = (uint32_t)(0u | 0xffffc001u);
    g_addsub_is(c, 0xd3fu);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 48) & 0x7fffull);
    g_csel(c, 0x3da108u);
    g_addsub_rs(c, 0xa96bu);
    if (((c->x[11] >> 31) & 1) != 0) { goto L_4272744; }
    c->x[10] = (uint64_t)(c->x[11] & 0xffffffc0ull);
    g_addsub_is(c, 0x80d5fu);
    if (COND_CC(c)) { goto L_4272750; }
    g_addsub_is(c, 0xd3fu);
    c->x[8] = (uint64_t)(0ull | 0x8000000000000000ull);
    g_csel(c, 0x1da100u);
    g_addi64(c, 0x103ffu);
    return;
L_4272744:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x103ffu);
    return;
L_4272750:;
    g_ld64_u(c, 0x3eau);
    g_addsub_is(c, 0xde97fu);
    if (COND_GT(c)) { goto L_427279c; }
    c->x[12] = (uint64_t)(0ull | 0x1000000000000ull);
    c->x[13] = (uint32_t)(0u | 0x70u);
    c->x[12] = (uint64_t)((c->x[12] & 0xffff000000000000ull) | (((c->x[12] & 0xffff000000000000ull) | (c->x[9] & 0xffffffffffffull)) & 0xffffffffffffull));
    c->x[9] = (uint32_t)((uint32_t)c->x[13] - (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)(0u | 0x40u);
    c->x[11] = (uint64_t)(c->x[11] - c->x[9]);
    g_addsub_is(c, 0xd3fu);
    g_addi64(c, 0x4052du);
    c->x[9] = (uint64_t)(c->x[10] >> (c->x[9] & 63));
    c->x[10] = (uint64_t)(c->x[12] << (c->x[11] & 63));
    g_csel(c, 0x82beau);
    c->x[9] = (uint64_t)(c->x[9] | c->x[10]);
    g_addsub_is(c, 0xdbfu);
    c->x[11] = (uint64_t)(c->x[12] >> (c->x[13] & 63));
    g_csel(c, 0xd2569u);
    goto L_42727a4;
L_427279c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x70u);
    c->x[9] = (uint64_t)(c->x[10] << (c->x[9] & 63));
L_42727a4:;
    c->x[0] = (uint64_t)(0ull + c->x[9] * c->x[8]);
    g_addi64(c, 0x103ffu);
    return;
}
void f_42727b0(Cpu *c) {
    FN_ENTER(0x42727b0ull);
L_42727b0:;
    v_st_s(c, 0xf873e0u);
    g_ld64_u(c, 0x7e9u);
    c->x[8] = (uint32_t)(0xffffffffu);
    c->x[10] = (uint32_t)(0u | 0xffffc001u);
    g_addsub_is(c, 0xd3fu);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 48) & 0x7fffull);
    g_csel(c, 0x35a108u);
    g_addsub_rs(c, 0xa96bu);
    if (((c->x[11] >> 31) & 1) != 0) { goto L_42727f4; }
    c->x[10] = (uint64_t)(c->x[11] & 0xffffffe0ull);
    g_addsub_is(c, 0x40d5fu);
    if (COND_CC(c)) { goto L_4272800; }
    g_addsub_is(c, 0xd3fu);
    c->x[8] = (uint32_t)(0u | 0x80000000u);
    g_csel(c, 0x15a100u);
    g_addi64(c, 0x103ffu);
    return;
L_42727f4:;
    c->x[0] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x103ffu);
    return;
L_4272800:;
    g_ld64_u(c, 0x3eau);
    g_addsub_is(c, 0xde97fu);
    if (COND_GT(c)) { goto L_4272854; }
    c->x[12] = (uint64_t)(0ull | 0x1000000000000ull);
    c->x[13] = (uint32_t)(0u | 0x70u);
    c->x[12] = (uint64_t)((c->x[12] & 0xffff000000000000ull) | (((c->x[12] & 0xffff000000000000ull) | (c->x[9] & 0xffffffffffffull)) & 0xffffffffffffull));
    c->x[9] = (uint32_t)((uint32_t)c->x[13] - (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)(0u | 0x40u);
    c->x[11] = (uint64_t)(c->x[11] - c->x[9]);
    g_addsub_is(c, 0xd3fu);
    g_addi64(c, 0x4052du);
    c->x[9] = (uint64_t)(c->x[10] >> (c->x[9] & 63));
    c->x[10] = (uint64_t)(c->x[12] << (c->x[11] & 63));
    g_csel(c, 0x82beau);
    c->x[9] = (uint64_t)(c->x[9] | c->x[10]);
    g_addsub_is(c, 0xdbfu);
    c->x[11] = (uint64_t)(c->x[12] >> (c->x[13] & 63));
    g_csel(c, 0xd2569u);
    c->x[0] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[8]);
    g_addi64(c, 0x103ffu);
    return;
L_4272854:;
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x70u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[9] & 31));
    c->x[0] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[8]);
    g_addi64(c, 0x103ffu);
    return;
}
void f_4272868(Cpu *c) {
    FN_ENTER(0x4272868ull);
L_4272868:;
    c->x[8] = (uint32_t)(0u | 0xffffc001u);
    v_st_s(c, 0xf873e0u);
    g_ld64_u(c, 0x7edu);
    c->x[9] = (uint64_t)(ROR64(c->x[13], 48) & 0x7fffull);
    g_addsub_rs(c, 0xa12cu);
    if (((c->x[12] >> 31) & 1) != 0) { goto L_42728b4; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[13] >> 63) & 1)) & 0xfffffffffffffffeull) | (ROR64(c->x[13], 63) & 0x1ull));
    c->x[9] = (uint64_t)(c->x[8] | 0x1ull);
    c->x[10] = (uint64_t)(c->x[12] & 0xffffff80ull);
    g_addsub_is(c, 0x100d5fu);
    if (COND_CC(c)) { goto L_42728c4; }
    c->x[9] = (uint64_t)(c->x[9] ^ 0x1ull);
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[10] = (uint64_t)(0ull | 0x7fffffffffffffffull);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x182941u);
    g_csel(c, 0x18ffe0u);
    g_addi64(c, 0x103ffu);
    return;
L_42728b4:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x103ffu);
    return;
L_42728c4:;
    g_ld64_u(c, 0x3ebu);
    c->x[10] = (uint64_t)(0ull | 0x1000000000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff000000000000ull) | (((c->x[10] & 0xffff000000000000ull) | (c->x[13] & 0xffffffffffffull)) & 0xffffffffffffull));
    g_addsub_is(c, 0xde99fu);
    if (COND_GT(c)) { goto L_4272930; }
    c->x[13] = (uint32_t)(0u | 0x70u);
    c->x[14] = (uint32_t)(0u | 0x40u);
    c->x[12] = (uint32_t)((uint32_t)c->x[13] - (uint32_t)c->x[12]);
    c->x[13] = (uint64_t)(c->x[14] - c->x[12]);
    g_addsub_is(c, 0xd9fu);
    g_addi64(c, 0x4058eu);
    c->x[13] = (uint64_t)(c->x[10] << (c->x[13] & 63));
    c->x[11] = (uint64_t)(c->x[11] >> (c->x[12] & 63));
    g_csel(c, 0x837edu);
    g_addsub_is(c, 0xddfu);
    c->x[11] = (uint64_t)(c->x[11] | c->x[13]);
    c->x[14] = (uint64_t)(c->x[10] >> (c->x[14] & 63));
    g_csel(c, 0xd2dcbu);
    c->x[10] = (uint64_t)(c->x[10] >> (c->x[12] & 63));
    c->x[12] = (uint64_t)(umulh64(c->x[11], c->x[9]));
    g_csel(c, 0xd2beau);
    c->x[0] = (uint64_t)(0ull + c->x[11] * c->x[9]);
    c->x[8] = (uint64_t)(c->x[12] + c->x[11] * c->x[8]);
    c->x[10] = (uint64_t)(0ull + c->x[10] * c->x[9]);
    c->x[1] = (uint64_t)(c->x[8] + c->x[10]);
    g_addi64(c, 0x103ffu);
    return;
L_4272930:;
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - 0x70u);
    c->x[13] = (uint32_t)(0u | 0x40u);
    c->x[13] = (uint64_t)(c->x[13] - c->x[12]);
    g_addsub_is(c, 0xd9fu);
    g_addi64(c, 0x4058eu);
    c->x[13] = (uint64_t)(c->x[11] >> (c->x[13] & 63));
    c->x[15] = (uint64_t)(c->x[11] << (c->x[12] & 63));
    g_csel(c, 0x837edu);
    g_addsub_is(c, 0xddfu);
    g_csel(c, 0xd3fefu);
    c->x[10] = (uint64_t)(c->x[10] << (c->x[12] & 63));
    c->x[12] = (uint64_t)(umulh64(c->x[15], c->x[9]));
    c->x[10] = (uint64_t)(c->x[13] | c->x[10]);
    c->x[11] = (uint64_t)(c->x[11] << (c->x[14] & 63));
    c->x[0] = (uint64_t)(0ull + c->x[15] * c->x[9]);
    g_csel(c, 0xd296au);
    c->x[8] = (uint64_t)(c->x[12] + c->x[15] * c->x[8]);
    c->x[1] = (uint64_t)(c->x[8] + c->x[10] * c->x[9]);
    g_addi64(c, 0x103ffu);
    return;
}
void f_4272980(Cpu *c) {
    FN_ENTER(0x4272980ull);
L_4272980:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint32_t)(0u | 0xffffc001u);
    v_st_s(c, 0xf873e0u);
    g_ld64_u(c, 0x7e8u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 48) & 0x7fffull);
    g_addsub_rs(c, 0xa549u);
    if (((c->x[8] >> 63) & 1) != 0) { goto L_4272a10; }
    if (((c->x[9] >> 31) & 1) != 0) { goto L_4272a10; }
    c->x[10] = (uint64_t)(c->x[9] & 0xffffffc0ull);
    g_addsub_is(c, 0x7ed5fu);
    if (COND_LS(c)) { goto L_42729b8; }
    c->x[0] = (uint64_t)(0xffffffffffffffffull);
    g_addi64(c, 0x103ffu);
    return;
L_42729b8:;
    g_ld64_u(c, 0x3eau);
    g_addsub_is(c, 0xde93fu);
    if (COND_GT(c)) { goto L_4272a08; }
    c->x[11] = (uint64_t)(0ull | 0x1000000000000ull);
    c->x[12] = (uint32_t)(0u | 0x70u);
    c->x[11] = (uint64_t)((c->x[11] & 0xffff000000000000ull) | (((c->x[11] & 0xffff000000000000ull) | (c->x[8] & 0xffffffffffffull)) & 0xffffffffffffull));
    c->x[8] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_is(c, 0xd1fu);
    g_addi64(c, 0x4050cu);
    c->x[9] = (uint64_t)(c->x[11] << (c->x[9] & 63));
    c->x[8] = (uint64_t)(c->x[10] >> (c->x[8] & 63));
    g_csel(c, 0x827e9u);
    c->x[8] = (uint64_t)(c->x[8] | c->x[9]);
    g_addsub_is(c, 0xd9fu);
    c->x[10] = (uint64_t)(c->x[11] >> (c->x[12] & 63));
    g_csel(c, 0xd2140u);
    g_addi64(c, 0x103ffu);
    return;
L_4272a08:;
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - 0x70u);
    c->x[0] = (uint64_t)(c->x[10] << (c->x[8] & 63));
L_4272a10:;
    g_addi64(c, 0x103ffu);
    return;
}
void f_4272a18(Cpu *c) {
    FN_ENTER(0x4272a18ull);
L_4272a18:;
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0xffffc001u);
    v_st_s(c, 0xf873e0u);
    g_ld64_u(c, 0x7e8u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 48) & 0x7fffull);
    g_addsub_rs(c, 0xa549u);
    if (((c->x[8] >> 63) & 1) != 0) { goto L_4272aa0; }
    if (((c->x[9] >> 31) & 1) != 0) { goto L_4272aa0; }
    c->x[10] = (uint64_t)(c->x[9] & 0xffffffe0ull);
    g_addsub_is(c, 0x3ed5fu);
    if (COND_LS(c)) { goto L_4272a4c; }
    c->x[0] = (uint32_t)(0xffffffffu);
    goto L_4272aa0;
L_4272a4c:;
    g_ld64_u(c, 0x3eau);
    g_addsub_is(c, 0xde93fu);
    if (COND_GT(c)) { goto L_4272a98; }
    c->x[11] = (uint64_t)(0ull | 0x1000000000000ull);
    c->x[12] = (uint32_t)(0u | 0x70u);
    c->x[11] = (uint64_t)((c->x[11] & 0xffff000000000000ull) | (((c->x[11] & 0xffff000000000000ull) | (c->x[8] & 0xffffffffffffull)) & 0xffffffffffffull));
    c->x[8] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_is(c, 0xd1fu);
    g_addi64(c, 0x4050cu);
    c->x[9] = (uint64_t)(c->x[11] << (c->x[9] & 63));
    c->x[8] = (uint64_t)(c->x[10] >> (c->x[8] & 63));
    g_csel(c, 0x827e9u);
    c->x[8] = (uint64_t)(c->x[8] | c->x[9]);
    g_addsub_is(c, 0xd9fu);
    c->x[10] = (uint64_t)(c->x[11] >> (c->x[12] & 63));
    g_csel(c, 0xd2140u);
    goto L_4272aa0;
L_4272a98:;
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - 0x70u);
    c->x[0] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[8] & 31));
L_4272aa0:;
    g_addi64(c, 0x103ffu);
    return;
}
void f_4272aa8(Cpu *c) {
    FN_ENTER(0x4272aa8ull);
L_4272aa8:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)(0u | 0xffffc001u);
    v_st_s(c, 0xf873e0u);
    g_ld64_u(c, 0x7ebu);
    g_mov64(c, 0x1u);
    c->x[9] = (uint64_t)(ROR64(c->x[11], 48) & 0x7fffull);
    g_addsub_rs(c, 0xa12au);
    if (((c->x[11] >> 63) & 1) != 0) { goto L_4272b78; }
    if (((c->x[10] >> 31) & 1) != 0) { goto L_4272b78; }
    c->x[8] = (uint64_t)(c->x[10] & 0xffffff80ull);
    g_addsub_is(c, 0xfed1fu);
    if (COND_LS(c)) { goto L_4272ae8; }
    c->x[0] = (uint64_t)(0xffffffffffffffffull);
    g_mov64(c, 0x1u);
    g_addi64(c, 0x103ffu);
    return;
L_4272ae8:;
    g_ld64_u(c, 0x3e8u);
    c->x[9] = (uint64_t)(0ull | 0x1000000000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff000000000000ull) | (((c->x[9] & 0xffff000000000000ull) | (c->x[11] & 0xffffffffffffull)) & 0xffffffffffffull));
    g_addsub_is(c, 0xde95fu);
    if (COND_GT(c)) { goto L_4272b40; }
    c->x[11] = (uint32_t)(0u | 0x70u);
    c->x[12] = (uint32_t)(0u | 0x40u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[10]);
    c->x[11] = (uint64_t)(c->x[12] - c->x[10]);
    g_addsub_is(c, 0xd5fu);
    g_addi64(c, 0x4054cu);
    c->x[13] = (uint64_t)(c->x[9] >> (c->x[10] & 63));
    c->x[8] = (uint64_t)(c->x[8] >> (c->x[10] & 63));
    c->x[10] = (uint64_t)(c->x[9] << (c->x[11] & 63));
    g_csel(c, 0x82beau);
    g_addsub_is(c, 0xd9fu);
    c->x[8] = (uint64_t)(c->x[8] | c->x[10]);
    g_csel(c, 0xd37e1u);
    c->x[9] = (uint64_t)(c->x[9] >> (c->x[12] & 63));
    g_csel(c, 0xd2120u);
    g_addi64(c, 0x103ffu);
    return;
L_4272b40:;
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x70u);
    c->x[11] = (uint32_t)(0u | 0x40u);
    c->x[11] = (uint64_t)(c->x[11] - c->x[10]);
    g_addsub_is(c, 0xd5fu);
    g_addi64(c, 0x4054cu);
    c->x[11] = (uint64_t)(c->x[8] >> (c->x[11] & 63));
    c->x[9] = (uint64_t)(c->x[9] << (c->x[10] & 63));
    g_csel(c, 0x82febu);
    g_addsub_is(c, 0xd9fu);
    c->x[9] = (uint64_t)(c->x[11] | c->x[9]);
    c->x[13] = (uint64_t)(c->x[8] << (c->x[12] & 63));
    c->x[8] = (uint64_t)(c->x[8] << (c->x[10] & 63));
    g_csel(c, 0xd25a1u);
    g_csel(c, 0xd23e0u);
L_4272b78:;
    g_addi64(c, 0x103ffu);
    return;
}
void f_4272b80(Cpu *c) {
    FN_ENTER(0x4272b80ull);
L_4272b80:;
    if (c->x[0] == 0) { goto L_4272bf0; }
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x3a800au);
    c->x[9] = (uint32_t)(0u | 0x3fu);
    c->x[12] = (uint64_t)(clz64(c->x[10]));
    c->x[11] = (uint32_t)(0u | 0x70u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[12]);
    c->x[13] = (uint32_t)(0u | 0x40u);
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[9]);
    c->x[11] = (uint64_t)(c->x[13] - c->x[9]);
    g_addi64(c, 0x4052du);
    g_addsub_is(c, 0xd3fu);
    c->x[11] = (uint64_t)(c->x[10] >> (c->x[11] & 63));
    c->x[14] = (uint32_t)(0x403eu);
    c->x[9] = (uint64_t)(c->x[10] << (c->x[9] & 63));
    g_csel(c, 0x82febu);
    c->x[10] = (uint64_t)(c->x[10] << (c->x[13] & 63));
    g_addsub_is(c, 0xdbfu);
    g_csel(c, 0xd2d4au);
    c->x[11] = (uint32_t)((uint32_t)c->x[14] - (uint32_t)c->x[12]);
    c->x[10] = (uint64_t)(c->x[10] ^ 0x1000000000000ull);
    c->x[8] = (uint64_t)(c->x[0] & 0x8000000000000000ull);
    c->x[10] = (uint64_t)(c->x[10] + (c->x[11] << 48));
    g_csel(c, 0xd27e9u);
    c->x[8] = (uint64_t)(c->x[10] | c->x[8]);
    g_stp64_d(c, 0xfdfd09u);
    v_ld_s(c, 0x833e0u);
    return;
L_4272bf0:;
    c->x[8] = (uint64_t)(0x45bf000ull);
    v_ld_u(c, 0x1d1100u);
    return;
}
void f_4272bfc(Cpu *c) {
    FN_ENTER(0x4272bfcull);
L_4272bfc:;
    if ((uint32_t)c->x[0] == 0) { goto L_4272c6c; }
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x328009u);
    c->x[8] = (uint32_t)(0u | 0x1fu);
    c->x[12] = (uint32_t)(clz32((uint32_t)c->x[9]));
    c->x[11] = (uint32_t)(0u | 0x70u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[12]);
    c->x[13] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[8]);
    c->x[11] = (uint64_t)(c->x[13] - c->x[8]);
    g_addi64(c, 0x4050du);
    g_csel(c, 0x257feau);
    g_addsub_is(c, 0xd1fu);
    c->x[11] = (uint64_t)(c->x[9] >> (c->x[11] & 63));
    c->x[14] = (uint32_t)(0x401eu);
    c->x[8] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    g_csel(c, 0x82febu);
    c->x[9] = (uint64_t)(c->x[9] << (c->x[13] & 63));
    g_addsub_is(c, 0xdbfu);
    g_csel(c, 0xd2d29u);
    c->x[11] = (uint32_t)((uint32_t)c->x[14] - (uint32_t)c->x[12]);
    c->x[9] = (uint64_t)(c->x[9] ^ 0x1000000000000ull);
    c->x[9] = (uint64_t)(c->x[9] + (c->x[11] << 48));
    g_csel(c, 0xd23e8u);
    c->x[9] = (uint64_t)(c->x[9] | (c->x[10] << 63));
    g_stp64_d(c, 0xfdfd28u);
    v_ld_s(c, 0x833e0u);
    return;
L_4272c6c:;
    c->x[8] = (uint64_t)(0x45bf000ull);
    v_ld_u(c, 0x1d1100u);
    return;
}
void f_4272c78(Cpu *c) {
    FN_ENTER(0x4272c78ull);
L_4272c78:;
    if (c->x[0] == 0) { goto L_4272cd8; }
    c->x[8] = (uint64_t)(clz64(c->x[0]));
    c->x[9] = (uint32_t)(0u | 0x3fu);
    c->x[10] = (uint32_t)(0u | 0x70u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    c->x[11] = (uint32_t)(0u | 0x40u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
    c->x[10] = (uint64_t)(c->x[11] - c->x[9]);
    g_addi64(c, 0x4052bu);
    g_addsub_is(c, 0xd3fu);
    c->x[10] = (uint64_t)(c->x[0] >> (c->x[10] & 63));
    g_csel(c, 0x82beau);
    g_addsub_is(c, 0xd7fu);
    c->x[11] = (uint64_t)(c->x[0] << (c->x[11] & 63));
    g_csel(c, 0xd296au);
    c->x[11] = (uint32_t)(0x403eu);
    c->x[8] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[8]);
    c->x[9] = (uint64_t)(c->x[0] << (c->x[9] & 63));
    c->x[10] = (uint64_t)(c->x[10] ^ 0x1000000000000ull);
    g_csel(c, 0xd27e9u);
    c->x[8] = (uint64_t)(c->x[10] + (c->x[8] << 48));
    g_stp64_d(c, 0xfdfd09u);
    v_ld_s(c, 0x833e0u);
    return;
L_4272cd8:;
    c->x[8] = (uint64_t)(0x45bf000ull);
    v_ld_u(c, 0x1d1100u);
    return;
}
void f_4272ce4(Cpu *c) {
    FN_ENTER(0x4272ce4ull);
L_4272ce4:;
    if ((uint32_t)c->x[0] == 0) { goto L_4272d48; }
    c->x[8] = (uint32_t)(clz32((uint32_t)c->x[0]));
    c->x[9] = (uint32_t)(0u | 0x1fu);
    c->x[10] = (uint32_t)(0u | 0x70u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
    c->x[10] = (uint32_t)(0u | 0x40u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addi64(c, 0x4052cu);
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0xd3fu);
    c->x[10] = (uint64_t)(c->x[11] >> (c->x[10] & 63));
    c->x[9] = (uint64_t)(c->x[11] << (c->x[9] & 63));
    g_csel(c, 0x82beau);
    g_addsub_is(c, 0xd9fu);
    c->x[11] = (uint64_t)(c->x[11] << (c->x[12] & 63));
    g_csel(c, 0xd296au);
    c->x[11] = (uint32_t)(0x401eu);
    c->x[8] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[8]);
    c->x[10] = (uint64_t)(c->x[10] ^ 0x1000000000000ull);
    g_csel(c, 0xd27e9u);
    c->x[8] = (uint64_t)(c->x[10] + (c->x[8] << 48));
    g_stp64_d(c, 0xfdfd09u);
    v_ld_s(c, 0x833e0u);
    return;
L_4272d48:;
    c->x[8] = (uint64_t)(0x45bf000ull);
    v_ld_u(c, 0x1d1100u);
    return;
}
void f_4272d54(Cpu *c) {
    FN_ENTER(0x4272d54ull);
L_4272d54:;
    g_stp64_d(c, 0xf9fe7cu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x2d07ffu);
    v_st_u(c, 0x193e1u);
    v_bin_p(c, 0x38841u | ((uint32_t)VOP_ORR << 18));
    v_stp_p(c, 0x557c62u);
    v_st_u(c, 0x133e0u);
    c->x[30] = 0x4272d78ull; f_42bbeec(c);
    v_st_u(c, 0xb3e0u);
    v_ldp_p(c, 0x5d7c01u);
    c->x[30] = 0x4272d84ull; f_42bbeec(c);
    v_st_u(c, 0x93e0u);
    v_ld_u(c, 0x133e0u);
    v_ld_u(c, 0x173e1u);
    c->x[30] = 0x4272d94ull; f_42bbeec(c);
    v_st_u(c, 0x73e0u);
    v_ld_u(c, 0x193e0u);
    v_ld_u(c, 0x153e1u);
    c->x[30] = 0x4272da4ull; f_42bbeec(c);
    v_st_u(c, 0x53e0u);
    v_ldp_p(c, 0x257c01u);
    c->x[30] = 0x4272db0ull; f_42be2cc(c);
    v_st_u(c, 0xf3e0u);
    v_ldp_p(c, 0x157c20u);
    c->x[30] = 0x4272dbcull; f_42c4d4c(c);
    v_st_u(c, 0xd3e0u);
    v_ld_u(c, 0xf3e0u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x4272dccull; f_42c09dc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4272e44; }
    v_ld_u(c, 0xd3e0u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x4272ddcull; f_42c09dc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4272e44; }
    v_ld_u(c, 0x133e0u);
    v_st_s(c, 0xe813a0u);
    g_ldst_s(c, 0x1df13a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fu);
    g_ldst_s(c, 0x1df03a8u);
    v_ld_u(c, 0x193e0u);
    v_st_s(c, 0xf013a0u);
    g_ldst_s(c, 0x1ef13a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fu);
    g_ldst_s(c, 0x1ef03a8u);
    c->x[8] = (uint64_t)(0x45c5000ull);
    v_ldp_p(c, 0x3ed7402u);
    v_ld_u(c, 0x1a3101u);
    v_st_u(c, 0x33e0u);
    v_bin_p(c, 0x38840u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x13e2u);
    v_st_u(c, 0x113e1u);
    c->x[30] = 0x4272e28ull; f_42cbadc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4272e4c; }
    v_ld_u(c, 0x33e0u);
    v_ld_u(c, 0x113e1u);
    c->x[30] = 0x4272e38ull; f_42ca33c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4272e4c; }
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_4272f54;
L_4272e44:;
    v_ld_u(c, 0xd3e1u);
    goto L_42732ac;
L_4272e4c:;
    v_ld_u(c, 0x33e0u);
    v_ld_u(c, 0x113e1u);
    c->x[30] = 0x4272e58ull; f_42cbadc(c);
    v_ld_u(c, 0x13e0u);
    g_addsub_is(c, 0x81fu);
    v_ld_u(c, 0x113e1u);
    g_csel(c, 0x20fff3u);
    c->x[30] = 0x4272e6cull; f_42cbadc(c);
    v_ld_u(c, 0x133e0u);
    g_addsub_is(c, 0x81fu);
    c->x[9] = (uint64_t)(0x45c5000ull);
    g_csel(c, 0x20ffe8u);
    g_addi64(c, 0xd20129u);
    v_st_s(c, 0xe013a0u);
    v_ld(c, 4, 0, c->x[9] + ((uint64_t)(uint32_t)c->x[8] << 4));
    g_ldst_s(c, 0x1cf13a8u);
    v_st_s(c, 0xd813a0u);
    g_ldst_s(c, 0x1bf13aau);
    v_ld(c, 4, 0, c->x[9] + ((uint64_t)(uint32_t)c->x[19] << 4));
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffffff80u) | ((((uint32_t)c->x[8] & 0xffffff80u) | ((uint32_t)c->x[10] & 0x7fu)) & 0x7fu));
    c->x[10] = (uint64_t)(0x45bf000ull);
    g_ldst_s(c, 0x1bf03a8u);
    v_ld_s(c, 0xd813a1u);
    v_st_u(c, 0x133e1u);
    v_ld_u(c, 0x193e1u);
    v_stp_p(c, 0x3cd7420u);
    g_ldst_s(c, 0x1af13a8u);
    g_ldst_s(c, 0x19f13a9u);
    v_ld_u(c, 0x1d1141u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffffff80u) | ((((uint32_t)c->x[8] & 0xffffff80u) | ((uint32_t)c->x[9] & 0x7fu)) & 0x7fu));
    g_ldst_s(c, 0x19f03a8u);
    v_ld_s(c, 0xc813a0u);
    v_st_u(c, 0x193e0u);
    v_ld_u(c, 0x153e0u);
    v_st_s(c, 0xb013a0u);
    v_st_u(c, 0x33e1u);
    v_st_s(c, 0xa813a1u);
    g_ldst_s(c, 0x16f13a8u);
    g_ldst_s(c, 0x15f13a9u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffffff80u) | ((((uint32_t)c->x[8] & 0xffffff80u) | ((uint32_t)c->x[9] & 0x7fu)) & 0x7fu));
    g_ldst_s(c, 0x15f03a8u);
    v_ld_s(c, 0xa813a1u);
    v_st_u(c, 0x13e1u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x4272f00ull; f_42c09dc(c);
    g_addsub_is(c, 0x81fu);
    if (COND_EQ(c)) { goto L_4272f10; }
    v_ld_u(c, 0x13e0u);
    v_st_u(c, 0x153e0u);
L_4272f10:;
    v_ld_u(c, 0x173e0u);
    v_st_s(c, 0xc013a0u);
    v_ld_u(c, 0x33e1u);
    g_ldst_s(c, 0x18f13a8u);
    v_st_s(c, 0xb813a1u);
    g_ldst_s(c, 0x17f13a9u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffffff80u) | ((((uint32_t)c->x[8] & 0xffffff80u) | ((uint32_t)c->x[9] & 0x7fu)) & 0x7fu));
    g_ldst_s(c, 0x17f03a8u);
    v_ld_s(c, 0xb813a1u);
    v_st_u(c, 0x33e1u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x4272f40ull; f_42c09dc(c);
    g_addsub_is(c, 0x81fu);
    if (COND_EQ(c)) { goto L_4272f50; }
    v_ld_u(c, 0x33e0u);
    v_st_u(c, 0x173e0u);
L_4272f50:;
    c->x[19] = (uint32_t)(0u | 0x1u);
L_4272f54:;
    v_ld_u(c, 0x153e0u);
    v_ld_u(c, 0x113e1u);
    v_st_s(c, 0x9813a0u);
    g_ldst_s(c, 0x13f13a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fu);
    g_ldst_s(c, 0x13f03a8u);
    v_ld_s(c, 0x9813a0u);
    v_st_u(c, 0x33e0u);
    v_ld_u(c, 0x173e0u);
    v_st_s(c, 0xa013a0u);
    g_ldst_s(c, 0x14f13a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fu);
    g_ldst_s(c, 0x14f03a8u);
    v_ld_s(c, 0xa013a0u);
    v_st_u(c, 0x13e0u);
    c->x[30] = 0x4272f94ull; f_42cbadc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4273154; }
    v_ld_u(c, 0x33e0u);
    v_ld_u(c, 0x113e1u);
    c->x[30] = 0x4272fa4ull; f_42ca33c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4273154; }
    if ((uint32_t)c->x[19] != 0) { goto L_4273250; }
    v_ld_u(c, 0xb3e0u);
    v_st_u(c, 0x3b3e0u);
    g_ld8_u(c, 0x77fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fu);
    g_st8_u(c, 0x77fe8u);
    v_ld_u(c, 0x3b3e0u);
    v_st_u(c, 0x33e0u);
    v_ld_u(c, 0x93e0u);
    v_st_s(c, 0x8013a0u);
    g_ldst_s(c, 0x10f13a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fu);
    g_ldst_s(c, 0x10f03a8u);
    v_ld_s(c, 0x8013a0u);
    v_st_u(c, 0x93e0u);
    v_ld_u(c, 0x73e0u);
    v_st_s(c, 0x8813a0u);
    g_ldst_s(c, 0x11f13a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fu);
    g_ldst_s(c, 0x11f03a8u);
    v_ld_s(c, 0x8813a0u);
    v_st_u(c, 0xb3e0u);
    v_ld_u(c, 0x53e0u);
    v_st_s(c, 0x9013a0u);
    g_ldst_s(c, 0x12f13a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fu);
    g_ldst_s(c, 0x12f03a8u);
    v_ld_s(c, 0x9013a0u);
    v_ld_u(c, 0x113e1u);
    c->x[30] = 0x4273020ull; f_42cbadc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4273058; }
    v_ld_u(c, 0xb3e0u);
    v_ld_u(c, 0x113e1u);
    c->x[30] = 0x4273030ull; f_42cbadc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4273058; }
    v_ld_u(c, 0x33e0u);
    v_ld_u(c, 0x113e1u);
    c->x[30] = 0x4273040ull; f_42cbadc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4273058; }
    v_ld_u(c, 0x93e0u);
    v_ld_u(c, 0x113e1u);
    c->x[30] = 0x4273050ull; f_42ca33c(c);
    v_ld_u(c, 0xd3e1u);
    if ((uint32_t)c->x[0] != 0) { goto L_42732ac; }
L_4273058:;
    c->x[8] = (uint64_t)(0x45bf000ull);
    v_ld_u(c, 0x133e0u);
    v_ld_u(c, 0x1d1101u);
    v_stp_p(c, 0xad7c01u);
    g_ld8_u(c, 0x5bfe8u);
    g_ld8_u(c, 0x57fe9u);
    v_st_u(c, 0xf3e1u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffffff80u) | ((((uint32_t)c->x[8] & 0xffffff80u) | ((uint32_t)c->x[9] & 0x7fu)) & 0x7fu));
    g_st8_u(c, 0x57fe8u);
    v_ld_u(c, 0x2b3e1u);
    v_st_u(c, 0xd3e1u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427308cull; f_42c09dc(c);
    g_addsub_is(c, 0x81fu);
    if (COND_EQ(c)) { goto L_427309c; }
    v_ld_u(c, 0xd3e0u);
    v_st_u(c, 0x133e0u);
L_427309c:;
    v_ld_u(c, 0x193e0u);
    v_ld_u(c, 0xf3e1u);
    v_stp_p(c, 0xbd7c01u);
    g_ld8_u(c, 0x63fe8u);
    g_ld8_u(c, 0x5ffe9u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffffff80u) | ((((uint32_t)c->x[8] & 0xffffff80u) | ((uint32_t)c->x[9] & 0x7fu)) & 0x7fu));
    g_st8_u(c, 0x5ffe8u);
    v_ld_u(c, 0x2f3e1u);
    v_st_u(c, 0xd3e1u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x42730c8ull; f_42c09dc(c);
    g_addsub_is(c, 0x81fu);
    if (COND_EQ(c)) { goto L_42730d8; }
    v_ld_u(c, 0xd3e0u);
    v_st_u(c, 0x193e0u);
L_42730d8:;
    v_ld_u(c, 0x153e0u);
    v_ld_u(c, 0xf3e1u);
    v_stp_p(c, 0xcd7c01u);
    g_ld8_u(c, 0x6bfe8u);
    g_ld8_u(c, 0x67fe9u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffffff80u) | ((((uint32_t)c->x[8] & 0xffffff80u) | ((uint32_t)c->x[9] & 0x7fu)) & 0x7fu));
    g_st8_u(c, 0x67fe8u);
    v_ld_u(c, 0x333e1u);
    v_st_u(c, 0xd3e1u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x4273104ull; f_42c09dc(c);
    g_addsub_is(c, 0x81fu);
    if (COND_EQ(c)) { goto L_4273114; }
    v_ld_u(c, 0xd3e0u);
    v_st_u(c, 0x153e0u);
L_4273114:;
    v_ld_u(c, 0x173e0u);
    v_ld_u(c, 0xf3e1u);
    v_stp_p(c, 0xdd7c01u);
    g_ld8_u(c, 0x73fe8u);
    g_ld8_u(c, 0x6ffe9u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffffff80u) | ((((uint32_t)c->x[8] & 0xffffff80u) | ((uint32_t)c->x[9] & 0x7fu)) & 0x7fu));
    g_st8_u(c, 0x6ffe8u);
    v_ld_u(c, 0x373e1u);
    v_st_u(c, 0xf3e1u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x4273140ull; f_42c09dc(c);
    g_addsub_is(c, 0x81fu);
    if (COND_EQ(c)) { goto L_4273250; }
    v_ld_u(c, 0xf3e0u);
    v_st_u(c, 0x173e0u);
    goto L_4273250;
L_4273154:;
    v_ld_u(c, 0x13e0u);
    v_ld_u(c, 0x113e1u);
    c->x[30] = 0x4273160ull; f_42cbadc(c);
    v_ld_u(c, 0x33e0u);
    g_addsub_is(c, 0x81fu);
    v_ld_u(c, 0x113e1u);
    g_csel(c, 0x20fff3u);
    c->x[30] = 0x4273174ull; f_42cbadc(c);
    v_ld_u(c, 0x153e0u);
    g_addsub_is(c, 0x81fu);
    c->x[9] = (uint64_t)(0x45c5000ull);
    g_csel(c, 0x20ffe8u);
    g_addi64(c, 0xd20129u);
    v_st_u(c, 0x293e0u);
    v_ld(c, 4, 0, c->x[9] + ((uint64_t)(uint32_t)c->x[8] << 4));
    g_ld8_u(c, 0x53fe8u);
    v_st_u(c, 0x273e0u);
    g_ld8_u(c, 0x4ffeau);
    v_ld(c, 4, 0, c->x[9] + ((uint64_t)(uint32_t)c->x[19] << 4));
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffffff80u) | ((((uint32_t)c->x[8] & 0xffffff80u) | ((uint32_t)c->x[10] & 0x7fu)) & 0x7fu));
    c->x[10] = (uint64_t)(0x45bf000ull);
    g_st8_u(c, 0x4ffe8u);
    v_ld_u(c, 0x273e1u);
    v_st_u(c, 0x153e1u);
    v_ld_u(c, 0x173e1u);
    v_stp_p(c, 0x8d7c20u);
    g_ld8_u(c, 0x4bfe8u);
    g_ld8_u(c, 0x47fe9u);
    v_ld_u(c, 0x1d1141u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffffff80u) | ((((uint32_t)c->x[8] & 0xffffff80u) | ((uint32_t)c->x[9] & 0x7fu)) & 0x7fu));
    v_st_u(c, 0xf3e1u);
    g_st8_u(c, 0x47fe8u);
    v_ld_u(c, 0x233e0u);
    v_st_u(c, 0x173e0u);
    v_ld_u(c, 0x133e0u);
    v_stp_p(c, 0x6d7c01u);
    g_ld8_u(c, 0x3bfe8u);
    g_ld8_u(c, 0x37fe9u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffffff80u) | ((((uint32_t)c->x[8] & 0xffffff80u) | ((uint32_t)c->x[9] & 0x7fu)) & 0x7fu));
    g_st8_u(c, 0x37fe8u);
    v_ld_u(c, 0x1b3e1u);
    v_st_u(c, 0xd3e1u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x4273204ull; f_42c09dc(c);
    g_addsub_is(c, 0x81fu);
    if (COND_EQ(c)) { goto L_4273214; }
    v_ld_u(c, 0xd3e0u);
    v_st_u(c, 0x133e0u);
L_4273214:;
    v_ld_u(c, 0x193e0u);
    v_ld_u(c, 0xf3e1u);
    v_stp_p(c, 0x7d7c01u);
    g_ld8_u(c, 0x43fe8u);
    g_ld8_u(c, 0x3ffe9u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffffff80u) | ((((uint32_t)c->x[8] & 0xffffff80u) | ((uint32_t)c->x[9] & 0x7fu)) & 0x7fu));
    g_st8_u(c, 0x3ffe8u);
    v_ld_u(c, 0x1f3e1u);
    v_st_u(c, 0xf3e1u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x4273240ull; f_42c09dc(c);
    g_addsub_is(c, 0x81fu);
    if (COND_EQ(c)) { goto L_4273250; }
    v_ld_u(c, 0xf3e0u);
    v_st_u(c, 0x193e0u);
L_4273250:;
    v_ldp_p(c, 0x4d7c01u);
    c->x[30] = 0x4273258ull; f_42bbeec(c);
    v_st_u(c, 0xf3e0u);
    v_ldp_p(c, 0x5d7c20u);
    c->x[30] = 0x4273264ull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0xf3e0u);
    c->x[30] = 0x4273270ull; f_42be2cc(c);
    v_ld_u(c, 0x113e1u);
    c->x[30] = 0x4273278ull; f_42bbeec(c);
    v_st_u(c, 0xf3e0u);
    v_ld_u(c, 0x173e0u);
    v_ld_u(c, 0x133e1u);
    c->x[30] = 0x4273288ull; f_42bbeec(c);
    v_st_u(c, 0x173e0u);
    v_ld_u(c, 0x153e0u);
    v_ld_u(c, 0x193e1u);
    c->x[30] = 0x4273298ull; f_42bbeec(c);
    v_ld_u(c, 0x173e1u);
    c->x[30] = 0x42732a0ull; f_42c4d4c(c);
    v_ld_u(c, 0x113e1u);
    c->x[30] = 0x42732a8ull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
L_42732ac:;
    v_ld_u(c, 0xf3e0u);
    g_addi64(c, 0x2d03ffu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe7cu);
    return;
}
void f_42732c0(Cpu *c) {
    FN_ENTER(0x42732c0ull);
L_42732c0:;
    v_st_s(c, 0xf873e0u);
    g_ld64_u(c, 0x7e8u);
    c->x[9] = (uint64_t)(0xc3ff000000000000ull);
    c->x[11] = (uint64_t)(0xbc01000000000000ull);
    c->x[10] = (uint64_t)(c->x[8] & 0x7fffffffffffffffull);
    c->x[12] = (uint64_t)(c->x[10] + c->x[9]);
    g_ld64_u(c, 0x3e9u);
    c->x[11] = (uint64_t)(c->x[10] + c->x[11]);
    g_addsub_rs(c, 0x1ad9fu);
    if (COND_CS(c)) { goto L_427330c; }
    c->x[10] = (uint64_t)((c->x[9] >> 60) | ((uint64_t)c->x[8] << 4));
    c->x[11] = (uint64_t)(c->x[9] & 0xfffffffffffffffull);
    c->x[9] = (uint64_t)(0x800000000000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x1ull);
    g_addsub_rs(c, 0x1a57fu);
    if (COND_CC(c)) { goto L_4273338; }
    c->x[9] = (uint64_t)(0x4000000000000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x1ull);
    goto L_4273430;
L_427330c:;
    g_addsub_is(c, 0xd3fu);
    c->x[11] = (uint64_t)(0ull | 0x7fff000000000000ull);
    g_csel(c, 0x20ffecu);
    g_addsub_rs(c, 0x1ad5fu);
    g_csel(c, 0x217febu);
    g_csel(c, 0x2d8bu);
    if (((c->x[11] >> 0) & 1) != 0) { goto L_427334c; }
    c->x[10] = (uint64_t)((c->x[9] >> 60) | ((uint64_t)c->x[8] << 4));
    c->x[9] = (uint64_t)(0ull | 0x7ff8000000000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xfff8000000000000ull) | (((c->x[9] & 0xfff8000000000000ull) | (c->x[10] & 0x7ffffffffffffull)) & 0x7ffffffffffffull));
    goto L_4273434;
L_4273338:;
    c->x[9] = (uint64_t)(0ull | 0x4000000000000000ull);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    c->x[10] = (uint64_t)(c->x[11] ^ 0x800000000000000ull);
    if (c->x[10] == 0) { goto L_427342c; }
    goto L_4273434;
L_427334c:;
    c->x[11] = (uint64_t)(0x43feffffffffffffull);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_LS(c)) { goto L_4273360; }
    c->x[9] = (uint64_t)(0ull | 0x7ff0000000000000ull);
    goto L_4273434;
L_4273360:;
    c->x[10] = (uint64_t)(ROR64(c->x[10], 48) & 0xffffull);
    c->x[11] = (uint32_t)(0u | 0x3c00u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[10]);
    g_addsub_is(c, 0xde95fu);
    if (COND_LE(c)) { goto L_427337c; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_4273434;
L_427337c:;
    c->x[13] = (uint32_t)(0u | 0x7fu);
    c->x[12] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[13] - (uint32_t)c->x[10]);
    c->x[13] = (uint32_t)(0u | 0x40u);
    c->x[14] = (uint64_t)(c->x[13] - c->x[10]);
    c->x[11] = (uint64_t)(0ull | 0x1000000000000ull);
    g_addsub_is(c, 0xd5fu);
    g_addi64(c, 0x4054fu);
    c->x[14] = (uint64_t)(c->x[9] >> (c->x[14] & 63));
    c->x[11] = (uint64_t)((c->x[11] & 0xffff000000000000ull) | (((c->x[11] & 0xffff000000000000ull) | (c->x[8] & 0xffffffffffffull)) & 0xffffffffffffull));
    c->x[16] = (uint64_t)(c->x[9] << (c->x[10] & 63));
    g_csel(c, 0x83beeu);
    c->x[10] = (uint64_t)(c->x[11] << (c->x[10] & 63));
    g_addsub_is(c, 0xdffu);
    c->x[10] = (uint64_t)(c->x[14] | c->x[10]);
    g_csel(c, 0xd43f0u);
    c->x[14] = (uint64_t)(c->x[9] << (c->x[15] & 63));
    g_csel(c, 0xd29cau);
    c->x[13] = (uint64_t)(c->x[13] - c->x[12]);
    c->x[10] = (uint64_t)(c->x[16] | c->x[10]);
    g_addsub_is(c, 0xd5fu);
    g_addi64(c, 0x4058eu);
    g_csel(c, 0x207feau);
    c->x[13] = (uint64_t)(c->x[11] << (c->x[13] & 63));
    g_addsub_is(c, 0xd9fu);
    g_csel(c, 0x837edu);
    c->x[9] = (uint64_t)(c->x[9] >> (c->x[12] & 63));
    c->x[9] = (uint64_t)(c->x[9] | c->x[13]);
    c->x[13] = (uint64_t)(c->x[11] >> (c->x[14] & 63));
    g_addsub_is(c, 0xddfu);
    g_csel(c, 0xd25adu);
    c->x[9] = (uint64_t)(c->x[11] >> (c->x[12] & 63));
    g_csel(c, 0xd27e9u);
    c->x[11] = (uint64_t)(c->x[13] & 0xfffffffffffffffull);
    c->x[10] = (uint64_t)(c->x[10] | c->x[11]);
    c->x[9] = (uint64_t)((c->x[13] >> 60) | ((uint64_t)c->x[9] << 4));
    c->x[11] = (uint64_t)(0x800000000000000ull);
    c->x[11] = (uint64_t)((c->x[11] & 0xffffffffffff0000ull) | 0x1ull);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_CC(c)) { goto L_4273424; }
    g_addi64(c, 0x1129u);
    goto L_4273434;
L_4273424:;
    c->x[10] = (uint64_t)(c->x[10] ^ 0x800000000000000ull);
    if (c->x[10] != 0) { goto L_4273434; }
L_427342c:;
    c->x[10] = (uint64_t)(c->x[9] & 0x1ull);
L_4273430:;
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
L_4273434:;
    c->x[8] = (uint64_t)(c->x[8] & 0x8000000000000000ull);
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    fp_imm_d(c, 0, c->x[8]);
    g_addi64(c, 0x103ffu);
    return;
}
void f_4273448(Cpu *c) {
    FN_ENTER(0x4273448ull);
L_4273448:;
    v_st_s(c, 0xf873e0u);
    g_ld64_u(c, 0x7e8u);
    c->x[9] = (uint64_t)(0xc07f000000000000ull);
    c->x[11] = (uint64_t)(0xbf81000000000000ull);
    c->x[10] = (uint64_t)(c->x[8] & 0x7fffffffffffffffull);
    c->x[12] = (uint64_t)(c->x[10] + c->x[9]);
    g_ld64_u(c, 0x3e9u);
    c->x[11] = (uint64_t)(c->x[10] + c->x[11]);
    g_addsub_rs(c, 0x1ad9fu);
    if (COND_CS(c)) { goto L_42734ac; }
    g_addsub_is(c, 0xd3fu);
    c->x[11] = (uint64_t)(ROR64(c->x[8], 24) & 0x1ull);
    g_csel(c, 0x20ffecu);
    g_addsub_is(c, 0xd7fu);
    c->x[10] = (uint64_t)(c->x[8] & 0x1ffffffull);
    c->x[13] = (uint32_t)(0u | 0x1000000u);
    g_csel(c, 0x20ffebu);
    g_addsub_rs(c, 0x1b55fu);
    g_csel(c, 0x2d8cu);
    c->x[11] = (uint64_t)(ROR64(c->x[8], 25) & 0x7fffffffffull);
    if (((c->x[12] >> 0) & 1) != 0) { goto L_42734d4; }
    c->x[9] = (uint32_t)(0x40000000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[9]);
    goto L_42735ec;
L_42734ac:;
    g_addsub_is(c, 0xd3fu);
    c->x[11] = (uint64_t)(0ull | 0x7fff000000000000ull);
    g_csel(c, 0x20ffecu);
    g_addsub_rs(c, 0x1ad5fu);
    g_csel(c, 0x217febu);
    g_csel(c, 0x2d8bu);
    if (((c->x[11] >> 0) & 1) != 0) { goto L_42734ec; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 25) & 0x3fffffull);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x7fc00000u);
    goto L_42735ec;
L_42734d4:;
    c->x[12] = (uint32_t)(0u | 0x40000000u);
    c->x[13] = (uint64_t)(c->x[10] ^ 0x1000000ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[12]);
    c->x[9] = (uint64_t)(c->x[9] | c->x[13]);
    if (c->x[9] == 0) { goto L_42735e4; }
    goto L_42735ec;
L_42734ec:;
    c->x[11] = (uint64_t)(0x407effffffffffffull);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_LS(c)) { goto L_4273500; }
    c->x[10] = (uint32_t)(0u | 0x7f800000u);
    goto L_42735ec;
L_4273500:;
    c->x[10] = (uint64_t)(ROR64(c->x[10], 48) & 0xffffull);
    c->x[11] = (uint32_t)(0u | 0x3f80u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[10]);
    g_addsub_is(c, 0xde95fu);
    if (COND_LE(c)) { goto L_427351c; }
    c->x[10] = (uint32_t)(0u | 0u);
    goto L_42735ec;
L_427351c:;
    c->x[13] = (uint32_t)(0u | 0x7fu);
    c->x[12] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[13] - (uint32_t)c->x[10]);
    c->x[13] = (uint32_t)(0u | 0x40u);
    c->x[14] = (uint64_t)(c->x[13] - c->x[10]);
    c->x[11] = (uint64_t)(0ull | 0x1000000000000ull);
    g_addsub_is(c, 0xd5fu);
    g_addi64(c, 0x4054fu);
    c->x[14] = (uint64_t)(c->x[9] >> (c->x[14] & 63));
    c->x[11] = (uint64_t)((c->x[11] & 0xffff000000000000ull) | (((c->x[11] & 0xffff000000000000ull) | (c->x[8] & 0xffffffffffffull)) & 0xffffffffffffull));
    c->x[16] = (uint64_t)(c->x[9] << (c->x[10] & 63));
    g_csel(c, 0x83beeu);
    c->x[10] = (uint64_t)(c->x[11] << (c->x[10] & 63));
    g_addsub_is(c, 0xdffu);
    c->x[10] = (uint64_t)(c->x[14] | c->x[10]);
    g_csel(c, 0xd43f0u);
    c->x[14] = (uint64_t)(c->x[9] << (c->x[15] & 63));
    g_csel(c, 0xd29cau);
    c->x[13] = (uint64_t)(c->x[13] - c->x[12]);
    c->x[10] = (uint64_t)(c->x[16] | c->x[10]);
    g_addsub_is(c, 0xd5fu);
    g_addi64(c, 0x4058eu);
    g_csel(c, 0x207feau);
    c->x[13] = (uint64_t)(c->x[11] << (c->x[13] & 63));
    g_addsub_is(c, 0xd9fu);
    g_csel(c, 0x837edu);
    c->x[9] = (uint64_t)(c->x[9] >> (c->x[12] & 63));
    c->x[9] = (uint64_t)(c->x[9] | c->x[13]);
    c->x[13] = (uint64_t)(c->x[11] >> (c->x[14] & 63));
    g_addsub_is(c, 0xddfu);
    g_csel(c, 0xd25adu);
    c->x[9] = (uint64_t)(c->x[11] >> (c->x[12] & 63));
    c->x[11] = (uint64_t)(c->x[10] | c->x[13]);
    g_csel(c, 0xd27ecu);
    g_addsub_is(c, 0xd7fu);
    g_csel(c, 0x20ffeau);
    c->x[13] = (uint64_t)(ROR64(c->x[12], 24) & 0x1ull);
    g_addsub_is(c, 0xdbfu);
    c->x[9] = (uint64_t)(c->x[12] & 0x1ffffffull);
    c->x[14] = (uint32_t)(0u | 0x1000000u);
    g_csel(c, 0x20ffedu);
    g_addsub_rs(c, 0x1b93fu);
    g_csel(c, 0x354du);
    c->x[10] = (uint64_t)(ROR64(c->x[12], 25) & 0x7fffffffffull);
    if (((c->x[13] >> 0) & 1) != 0) { goto L_42735d8; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    goto L_42735ec;
L_42735d8:;
    c->x[9] = (uint64_t)(c->x[9] ^ 0x1000000ull);
    c->x[9] = (uint64_t)(c->x[11] | c->x[9]);
    if (c->x[9] != 0) { goto L_42735ec; }
L_42735e4:;
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
L_42735ec:;
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x80000000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[8]);
    fp_imm_s(c, 0, (uint32_t)c->x[8]);
    g_addi64(c, 0x103ffu);
    return;
}
void f_4273604(Cpu *c) {
    FN_ENTER(0x4273604ull);
L_4273604:;
    c->x[8] = (uint64_t)(0ull | 0x8000000000000000ull);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_4273620; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 63) & 1)) & 0xfffffffffffffffeull) | (ROR64(c->x[0], 63) & 0x1ull));
    c->x[9] = (uint64_t)(c->x[8] ^ c->x[0]);
    c->x[0] = (uint64_t)(c->x[9] - c->x[8]);
    return;
L_4273620:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = (uint64_t)(0x45c5000ull);
    c->x[2] = (uint64_t)(0x45c5000ull);
    g_addi64(c, 0xd40000u);
    c->x[1] = (uint32_t)(0x1au);
    g_addi64(c, 0xda1042u);
    c->x[30] = 0x4273640ull; f_4277a34(c);
    TAIL_CALL(f_4273640(c));
}
void f_4273640(Cpu *c) {
    FN_ENTER(0x4273640ull);
L_4273640:;
    c->x[8] = (uint32_t)(0u | 0x80000000u);
    g_addsub_rs(c, 0x1201fu);
    if (COND_EQ(c)) { goto L_427365c; }
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[0] >> 31) & 1)) & 0xfffffffeu) | (ROR32((uint32_t)c->x[0], 31) & 0x1u));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    return;
L_427365c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = (uint64_t)(0x45c5000ull);
    c->x[2] = (uint64_t)(0x45c5000ull);
    g_addi64(c, 0xdab000u);
    c->x[1] = (uint32_t)(0x1au);
    g_addi64(c, 0xe0c042u);
    c->x[30] = 0x427367cull; f_4277a34(c);
    TAIL_CALL(f_427367c(c));
}
void f_427367c(Cpu *c) {
    FN_ENTER(0x427367cull);
L_427367c:;
    c->x[8] = (uint64_t)(c->x[1] ^ 0x8000000000000000ull);
    c->x[8] = (uint64_t)(c->x[0] | c->x[8]);
    if (c->x[8] == 0) { goto L_42736a0; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 63) & 1)) & 0xfffffffffffffffeull) | (ROR64(c->x[1], 63) & 0x1ull));
    c->x[10] = (uint64_t)(c->x[8] ^ c->x[0]);
    c->x[9] = (uint64_t)(c->x[8] ^ c->x[1]);
    g_addsub_rs(c, 0x1a140u);
    c->x[1] = (uint64_t)(sbcs64(c, c->x[9], c->x[8]));
    return;
L_42736a0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = (uint64_t)(0x45c5000ull);
    c->x[2] = (uint64_t)(0x45c5000ull);
    g_addi64(c, 0xe16000u);
    g_addi64(c, 0xe77042u);
    c->x[1] = (uint32_t)(0u | 0x1cu);
    c->x[30] = 0x42736c0ull; f_4277a34(c);
    TAIL_CALL(f_42736c0(c));
}
void f_42736c0(Cpu *c) {
    FN_ENTER(0x42736c0ull);
L_42736c0:;
    c->x[8] = (uint64_t)(v_get64(&c->v[1], 0));
    c->x[12] = (uint64_t)(0x7fefffffffffffffull);
    c->x[9] = (uint64_t)(v_get64(&c->v[0], 0));
    c->x[12] = (uint64_t)((c->x[12] & 0xffffffffffff0000ull) | 0xfffeull);
    c->x[10] = (uint64_t)(c->x[8] & 0x7fffffffffffffffull);
    c->x[11] = (uint64_t)(c->x[9] & 0x7fffffffffffffffull);
    g_addi64(c, 0x156du);
    g_addsub_rs(c, 0x1b1bfu);
    if (COND_HI(c)) { goto L_42736f0; }
    g_addi64(c, 0x154du);
    g_addsub_rs(c, 0x1b1bfu);
    if (COND_LS(c)) { goto L_4273758; }
L_42736f0:;
    c->x[12] = (uint64_t)(0x7ff0000000000000ull);
    c->x[12] = (uint64_t)((c->x[12] & 0xffffffffffff0000ull) | 0x1ull);
    g_addsub_rs(c, 0x1b17fu);
    if (COND_CC(c)) { goto L_4273708; }
    c->x[8] = (uint64_t)(c->x[9] | 0x8000000000000ull);
    goto L_427389c;
L_4273708:;
    g_addsub_rs(c, 0x1b15fu);
    if (COND_CC(c)) { goto L_4273718; }
    c->x[8] = (uint64_t)(c->x[8] | 0x8000000000000ull);
    goto L_427389c;
L_4273718:;
    c->x[12] = (uint64_t)(0ull | 0x7ff0000000000000ull);
    g_addsub_rs(c, 0x1b17fu);
    if (COND_NE(c)) { goto L_4273744; }
    c->x[10] = (uint64_t)(0x45c5000ull);
    c->x[8] = (uint64_t)(c->x[8] ^ c->x[9]);
    c->x[9] = (uint64_t)(0ull | 0x8000000000000000ull);
    v_ld_u(c, 0x3a2d41u);
    g_addsub_rs(c, 0x1a51fu);
    fp_csel_d(c, COND_EQ(c), 1, 1, 0);
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    return;
L_4273744:;
    g_addsub_rs(c, 0x1b15fu);
    if (COND_EQ(c)) { goto L_42738a0; }
    if (c->x[11] == 0) { goto L_42738b4; }
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    if (c->x[10] == 0) { goto L_42738a0; }
L_4273758:;
    g_addsub_rs(c, 0x1ad5fu);
    g_csel(c, 0xc212au);
    g_csel(c, 0xc2509u);
    c->x[13] = (uint32_t)(0xfffffff5u);
    c->x[11] = (uint64_t)(c->x[9] & 0xfffffffffffffull);
    c->x[12] = (uint64_t)(c->x[10] & 0xfffffffffffffull);
    c->x[8] = (uint64_t)(ROR64(c->x[9], 52) & 0x7ffull);
    c->x[14] = (uint64_t)(ROR64(c->x[10], 52) & 0x7ffull);
    if ((uint32_t)c->x[8] != 0) { goto L_4273790; }
    c->x[8] = (uint64_t)(clz64(c->x[11]));
    c->x[15] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[13]);
    c->x[16] = (uint32_t)(0u | 0xcu);
    c->x[8] = (uint32_t)((uint32_t)c->x[16] - (uint32_t)c->x[8]);
    c->x[11] = (uint64_t)(c->x[11] << (c->x[15] & 63));
L_4273790:;
    if ((uint32_t)c->x[14] != 0) { goto L_42737a8; }
    c->x[14] = (uint64_t)(clz64(c->x[12]));
    c->x[13] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[13]);
    c->x[15] = (uint32_t)(0u | 0xcu);
    c->x[14] = (uint32_t)((uint32_t)c->x[15] - (uint32_t)c->x[14]);
    c->x[12] = (uint64_t)(c->x[12] << (c->x[13] & 63));
L_42737a8:;
    c->x[12] = (uint64_t)(ROR64(c->x[12], 61) & 0xfffffffffffffff8ull);
    c->x[13] = (uint64_t)(c->x[12] | 0x80000000000000ull);
    c->x[10] = (uint64_t)(c->x[9] ^ c->x[10]);
    c->x[15] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[14]);
    g_mov64(c, 0x1acu);
    c->x[11] = (uint64_t)(ROR64(c->x[11], 61) & 0xfffffffffffffff8ull);
    if ((uint32_t)c->x[15] == 0) { goto L_42737f0; }
    c->x[14] = (uint32_t)(0u | (uint32_t)c->x[15]);
    c->x[12] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x7e9ffu);
    if (COND_HI(c)) { goto L_42737f0; }
    c->x[12] = (uint32_t)(0u | 0x40u);
    c->x[12] = (uint64_t)(c->x[12] - c->x[14]);
    c->x[12] = (uint64_t)(c->x[13] << (c->x[12] & 63));
    g_addsub_is(c, 0xd9fu);
    g_csel(c, 0x207fecu);
    c->x[13] = (uint64_t)(c->x[13] >> (c->x[14] & 63));
    c->x[12] = (uint64_t)(c->x[12] | c->x[13]);
L_42737f0:;
    c->x[13] = (uint64_t)(c->x[11] | 0x80000000000000ull);
    if (((c->x[10] >> 63) & 1) != 0) { goto L_4273814; }
    c->x[10] = (uint64_t)(c->x[12] + c->x[13]);
    if (((c->x[10] >> 56) & 1) == 0) { goto L_4273834; }
    c->x[11] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[11]);
    c->x[11] = (uint64_t)(c->x[11] & 0x1ull);
    c->x[10] = (uint64_t)(c->x[11] | (c->x[10] >> 1));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_4273834;
L_4273814:;
    c->x[10] = (uint64_t)(c->x[13] - c->x[12]);
    if (c->x[10] == 0) { goto L_42738a8; }
    c->x[11] = (uint64_t)(ROR64(c->x[10], 55) & 0x1ffull);
    if (c->x[11] != 0) { goto L_4273834; }
    c->x[11] = (uint64_t)(clz64(c->x[10]));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[11]);
    c->x[10] = (uint64_t)(c->x[10] << (c->x[11] & 63));
L_4273834:;
    c->x[9] = (uint64_t)(c->x[9] & 0x8000000000000000ull);
    g_addsub_is(c, 0xffe91fu);
    if (COND_LT(c)) { goto L_4273848; }
    c->x[8] = (uint64_t)(c->x[9] | 0x7ff0000000000000ull);
    goto L_427389c;
L_4273848:;
    g_addsub_is(c, 0x91fu);
    if (COND_GT(c)) { goto L_4273878; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[8]);
    c->x[11] = (uint32_t)(0u | 0x40u);
    c->x[11] = (uint64_t)(c->x[11] - (uint64_t)(int64_t)(int32_t)c->x[8]);
    c->x[8] = (uint64_t)(c->x[10] >> (c->x[8] & 63));
    c->x[10] = (uint64_t)(c->x[10] << (c->x[11] & 63));
    g_addsub_is(c, 0xd5fu);
    g_csel(c, 0x207feau);
    c->x[10] = (uint64_t)(c->x[10] | c->x[8]);
    c->x[8] = (uint32_t)(0u | 0u);
L_4273878:;
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & 0x7u);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 3) & 0xfffffffffffffull);
    c->x[9] = (uint64_t)(c->x[10] | c->x[9]);
    c->x[8] = (uint64_t)(c->x[9] | (c->x[8] << 52));
    g_addsub_is(c, 0x897fu);
    g_csel(c, 0x2ca108u);
    c->x[9] = (uint64_t)(c->x[8] & 0x1ull);
    g_csel(c, 0x87d29u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
L_427389c:;
    fp_imm_d(c, 1, c->x[8]);
L_42738a0:;
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    return;
L_42738a8:;
    fp_imm_d(c, 1, 0ull);
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    return;
L_42738b4:;
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_42738a0; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
    __asm__ volatile("" ::: "memory"); goto L_427389c;
}
void f_42738c0(Cpu *c) {
    FN_ENTER(0x42738c0ull);
L_42738c0:;
    c->x[8] = (uint32_t)(v_get32(&c->v[1], 0));
    c->x[12] = (uint32_t)(0x7f7f0000u);
    c->x[9] = (uint32_t)(v_get32(&c->v[0], 0));
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffff0000u) | 0xfffeu);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0x7fffffffu);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] & 0x7fffffffu);
    c->x[13] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x131bfu);
    if (COND_HI(c)) { goto L_42738f0; }
    c->x[13] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x131bfu);
    if (COND_LS(c)) { goto L_4273958; }
L_42738f0:;
    c->x[12] = (uint32_t)(0x7f800000u);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffff0000u) | 0x1u);
    g_addsub_rs(c, 0x1317fu);
    if (COND_CC(c)) { goto L_4273908; }
    c->x[8] = (uint32_t)((uint32_t)c->x[9] | 0x400000u);
    goto L_4273a94;
L_4273908:;
    g_addsub_rs(c, 0x1315fu);
    if (COND_CC(c)) { goto L_4273918; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x400000u);
    goto L_4273a94;
L_4273918:;
    c->x[12] = (uint32_t)(0u | 0x7f800000u);
    g_addsub_rs(c, 0x1317fu);
    if (COND_NE(c)) { goto L_4273944; }
    c->x[10] = (uint64_t)(0x45c5000ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)(0u | 0x80000000u);
    v_ld_u(c, 0x748941u);
    g_addsub_rs(c, 0x1251fu);
    fp_csel_s(c, COND_EQ(c), 1, 1, 0);
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    return;
L_4273944:;
    g_addsub_rs(c, 0x1315fu);
    if (COND_EQ(c)) { goto L_4273a98; }
    if ((uint32_t)c->x[11] == 0) { goto L_4273aac; }
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    if ((uint32_t)c->x[10] == 0) { goto L_4273a98; }
L_4273958:;
    g_addsub_rs(c, 0x12d5fu);
    g_csel(c, 0x4212bu);
    g_csel(c, 0x42509u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0x7fffffu);
    c->x[12] = (uint32_t)((uint32_t)c->x[11] & 0x7fffffu);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[9], 23) & 0xffu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[11], 23) & 0xffu);
    if ((uint32_t)c->x[8] != 0) { goto L_427398c; }
    c->x[8] = (uint32_t)(clz32((uint32_t)c->x[10]));
    c->x[14] = (uint32_t)((uint32_t)c->x[8] - 0x8u);
    c->x[15] = (uint32_t)(0x9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[15] - (uint32_t)c->x[8]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[14] & 31));
L_427398c:;
    if ((uint32_t)c->x[13] != 0) { goto L_42739a4; }
    c->x[13] = (uint32_t)(clz32((uint32_t)c->x[12]));
    c->x[14] = (uint32_t)((uint32_t)c->x[13] - 0x8u);
    c->x[15] = (uint32_t)(0x9u);
    c->x[13] = (uint32_t)((uint32_t)c->x[15] - (uint32_t)c->x[13]);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] << ((uint32_t)c->x[14] & 31));
L_42739a4:;
    c->x[14] = (uint32_t)((uint32_t)c->x[9] ^ (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[12], 29) & 0xfffffff8u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] | 0x4000000u);
    c->x[13] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[13]);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[10], 29) & 0xfffffff8u);
    if ((uint32_t)c->x[13] == 0) { goto L_42739e8; }
    g_addsub_is(c, 0x3e9bfu);
    if (COND_HI(c)) { goto L_42739e4; }
    c->x[10] = (uint32_t)(0u | 0x20u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[13]);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[10] & 31));
    g_addsub_is(c, 0x95fu);
    g_csel(c, 0x207feau);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] >> ((uint32_t)c->x[13] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[11]);
    goto L_42739e8;
L_42739e4:;
    c->x[11] = (uint32_t)(0u | 0x1u);
L_42739e8:;
    c->x[10] = (uint32_t)((uint32_t)c->x[12] | 0x4000000u);
    if (((c->x[14] >> 31) & 1) != 0) { goto L_4273a0c; }
    c->x[10] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[10]);
    if (((c->x[10] >> 27) & 1) == 0) { goto L_4273a2c; }
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[12]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] | ((uint32_t)c->x[10] >> 1));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_4273a2c;
L_4273a0c:;
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[11]);
    if ((uint32_t)c->x[10] == 0) { goto L_4273aa0; }
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[10], 26) & 0x3fu);
    if ((uint32_t)c->x[11] != 0) { goto L_4273a2c; }
    c->x[11] = (uint32_t)(clz32((uint32_t)c->x[10]));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x5u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[11]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[11] & 31));
L_4273a2c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x80000000u);
    g_addsub_is(c, 0x1fe91fu);
    if (COND_LT(c)) { goto L_4273a40; }
    c->x[8] = (uint32_t)((uint32_t)c->x[9] | 0x7f800000u);
    goto L_4273a94;
L_4273a40:;
    g_addsub_is(c, 0x91fu);
    if (COND_GT(c)) { goto L_4273a70; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    c->x[12] = (uint32_t)(0u | 0x20u);
    c->x[8] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[8]);
    c->x[11] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[8] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[11] & 31));
    g_addsub_is(c, 0x95fu);
    g_csel(c, 0x207feau);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)(0u | 0u);
L_4273a70:;
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & 0x7u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] | ((uint32_t)c->x[8] << 23));
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 3) & 0x7fffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[10]);
    g_addsub_is(c, 0x897fu);
    g_csel(c, 0x24a108u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    g_csel(c, 0x7d29u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
L_4273a94:;
    fp_imm_s(c, 1, (uint32_t)c->x[8]);
L_4273a98:;
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    return;
L_4273aa0:;
    fp_imm_s(c, 1, 0u);
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    return;
L_4273aac:;
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_4273a98; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    __asm__ volatile("" ::: "memory"); goto L_4273a94;
}
void f_4273ab8(Cpu *c) {
    FN_ENTER(0x4273ab8ull);
L_4273ab8:;
    g_addi64(c, 0x707ffu);
    v_stp_p(c, 0x2d7c01u);
    c->x[15] = (uint64_t)(0xffffffffffffffffull);
    g_ldp64_d(c, 0x197d0au);
    g_ld64_u(c, 0x2fe9u);
    c->x[14] = (uint64_t)(0x7ffeffffffffffffull);
    c->x[12] = (uint64_t)(c->x[8] & 0x7fffffffffffffffull);
    g_addsub_is(c, 0x2d4du);
    c->x[16] = (uint64_t)(adcs64(c, c->x[12], c->x[15]));
    g_addsub_is(c, 0x25bfu);
    g_ld64_u(c, 0x2bedu);
    g_csel(c, 0x20fff1u);
    g_addsub_rs(c, 0x1ba1fu);
    g_csel(c, 0x24fff0u);
    c->x[11] = (uint64_t)(c->x[9] & 0x7fffffffffffffffull);
    g_csel(c, 0x4231u);
    g_addsub_is(c, 0x2db0u);
    c->x[15] = (uint64_t)(adcs64(c, c->x[11], c->x[15]));
    if (((c->x[17] >> 0) & 1) != 0) { goto L_4273b20; }
    c->x[17] = (uint64_t)(0ull | 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1c61fu);
    g_csel(c, 0x247ff0u);
    g_addsub_rs(c, 0x1b9ffu);
    g_csel(c, 0x247feeu);
    g_csel(c, 0x3a0eu);
    if (((c->x[14] >> 0) & 1) != 0) { goto L_4273bc8; }
L_4273b20:;
    g_addsub_is(c, 0xd5fu);
    c->x[14] = (uint64_t)(0ull | 0x7fff000000000000ull);
    g_csel(c, 0x20ffefu);
    g_addsub_rs(c, 0x1b99fu);
    g_csel(c, 0x217ff0u);
    g_csel(c, 0x41efu);
    if (((c->x[15] >> 0) & 1) != 0) { goto L_4273b4c; }
    c->x[8] = (uint64_t)(c->x[8] | 0x800000000000ull);
    g_stp64_d(c, 0x17d0au);
    v_ld_u(c, 0x13e1u);
    goto L_4273f08;
L_4273b4c:;
    g_addsub_is(c, 0xdbfu);
    g_csel(c, 0x20ffefu);
    g_addsub_rs(c, 0x1b97fu);
    g_csel(c, 0x217feeu);
    g_csel(c, 0x39eeu);
    if (((c->x[14] >> 0) & 1) != 0) { goto L_4273b74; }
    c->x[8] = (uint64_t)(c->x[9] | 0x800000000000ull);
    g_stp64_d(c, 0x57d0du);
    v_ld_u(c, 0x33e1u);
    goto L_4273f08;
L_4273b74:;
    c->x[14] = (uint64_t)(c->x[12] ^ 0x7fff000000000000ull);
    c->x[14] = (uint64_t)(c->x[10] | c->x[14]);
    if (c->x[14] != 0) { goto L_4273ba8; }
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[10] = (uint64_t)(c->x[13] ^ c->x[10]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x8000000000000000ull);
    c->x[8] = (uint64_t)(c->x[10] | c->x[8]);
    g_addsub_is(c, 0xd1fu);
    if (COND_NE(c)) { goto L_4273ba0; }
    c->x[8] = (uint64_t)(0x45c5000ull);
    v_ld_u(c, 0x1d5100u);
L_4273ba0:;
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    goto L_4273f08;
L_4273ba8:;
    c->x[14] = (uint64_t)(c->x[11] ^ 0x7fff000000000000ull);
    c->x[14] = (uint64_t)(c->x[13] | c->x[14]);
    if (c->x[14] == 0) { goto L_4273f08; }
    c->x[14] = (uint64_t)(c->x[10] | c->x[12]);
    if (c->x[14] == 0) { goto L_4273f14; }
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[14] = (uint64_t)(c->x[13] | c->x[11]);
    if (c->x[14] == 0) { goto L_4273f08; }
L_4273bc8:;
    g_addsub_rs(c, 0x1a9bfu);
    g_csel(c, 0x24ffeeu);
    g_addsub_rs(c, 0x1b17fu);
    g_csel(c, 0x24ffebu);
    g_csel(c, 0x2dcbu);
    g_addsub_is(c, 0x97fu);
    g_csel(c, 0x8a50bu);
    g_csel(c, 0x8a129u);
    g_csel(c, 0x8b54cu);
    g_csel(c, 0x8a9aau);
    c->x[13] = (uint64_t)(c->x[9] & 0xffffffffffffull);
    c->x[8] = (uint64_t)(ROR64(c->x[9], 48) & 0x7fffull);
    c->x[14] = (uint64_t)(ROR64(c->x[11], 48) & 0x7fffull);
    if ((uint32_t)c->x[8] != 0) { goto L_4273c58; }
    g_addsub_is(c, 0xdbfu);
    g_csel(c, 0x83550u);
    c->x[16] = (uint64_t)(clz64(c->x[16]));
    g_csel(c, 0x20ffefu);
    c->x[8] = (uint32_t)(0u | 0x40u);
    c->x[15] = (uint32_t)((uint32_t)c->x[16] + ((uint32_t)c->x[15] << 6));
    c->x[16] = (uint32_t)((uint32_t)c->x[15] - 0xfu);
    c->x[8] = (uint64_t)(c->x[8] - c->x[16]);
    g_addsub_is(c, 0xe1fu);
    g_addi64(c, 0x40611u);
    c->x[8] = (uint64_t)(c->x[10] >> (c->x[8] & 63));
    g_csel(c, 0x823e8u);
    c->x[13] = (uint64_t)(c->x[13] << (c->x[16] & 63));
    g_addsub_is(c, 0xe3fu);
    c->x[8] = (uint64_t)(c->x[8] | c->x[13]);
    c->x[18] = (uint64_t)(c->x[10] << (c->x[16] & 63));
    c->x[10] = (uint64_t)(c->x[10] << (c->x[17] & 63));
    g_csel(c, 0xd4bf0u);
    g_csel(c, 0xd214du);
    c->x[8] = (uint32_t)(0u | 0x10u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[15]);
    g_mov64(c, 0x20au);
L_4273c58:;
    c->x[15] = (uint64_t)(c->x[11] & 0xffffffffffffull);
    if ((uint32_t)c->x[14] != 0) { goto L_4273cb8; }
    g_addsub_is(c, 0xdffu);
    g_csel(c, 0x83d91u);
    c->x[17] = (uint64_t)(clz64(c->x[17]));
    g_csel(c, 0x20fff0u);
    c->x[14] = (uint32_t)(0u | 0x40u);
    c->x[16] = (uint32_t)((uint32_t)c->x[17] + ((uint32_t)c->x[16] << 6));
    c->x[17] = (uint32_t)((uint32_t)c->x[16] - 0xfu);
    c->x[14] = (uint64_t)(c->x[14] - c->x[17]);
    g_addi64(c, 0x40632u);
    g_addsub_is(c, 0xe3fu);
    c->x[14] = (uint64_t)(c->x[12] >> (c->x[14] & 63));
    g_csel(c, 0x83beeu);
    c->x[0] = (uint64_t)(c->x[12] << (c->x[17] & 63));
    c->x[15] = (uint64_t)(c->x[15] << (c->x[17] & 63));
    g_addsub_is(c, 0xe5fu);
    c->x[12] = (uint64_t)(c->x[12] << (c->x[18] & 63));
    c->x[14] = (uint64_t)(c->x[14] | c->x[15]);
    g_csel(c, 0xd03f1u);
    g_csel(c, 0xd398fu);
    c->x[12] = (uint32_t)(0u | 0x10u);
    c->x[14] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[16]);
    g_mov64(c, 0x22cu);
L_4273cb8:;
    c->x[16] = (uint64_t)((c->x[12] >> 61) | ((uint64_t)c->x[15] << 3));
    c->x[15] = (uint64_t)(c->x[9] ^ c->x[11]);
    c->x[13] = (uint64_t)((c->x[10] >> 61) | ((uint64_t)c->x[13] << 3));
    c->x[11] = (uint64_t)(c->x[16] | 0x8000000000000ull);
    c->x[16] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[14]);
    c->x[12] = (uint64_t)(ROR64(c->x[12], 61) & 0xfffffffffffffff8ull);
    if ((uint32_t)c->x[16] == 0) { goto L_4273d5c; }
    c->x[14] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0xfea1fu);
    if (COND_HI(c)) { goto L_4273d64; }
    c->x[14] = (uint32_t)(0u | (uint32_t)c->x[16]);
    c->x[16] = (uint32_t)(0u | 0x80u);
    c->x[17] = (uint32_t)(0u | 0x40u);
    g_addsub_rs(c, 0x1ba10u);
    c->x[18] = (uint64_t)(c->x[17] - c->x[14]);
    c->x[17] = (uint64_t)(c->x[17] - c->x[16]);
    c->x[0] = (uint64_t)(c->x[12] << (c->x[16] & 63));
    c->x[16] = (uint64_t)(c->x[11] << (c->x[16] & 63));
    c->x[17] = (uint64_t)(c->x[12] >> (c->x[17] & 63));
    g_csel(c, 0x847f1u);
    g_addsub_is(c, 0xe5fu);
    c->x[16] = (uint64_t)(c->x[17] | c->x[16]);
    c->x[1] = (uint64_t)(c->x[12] << (c->x[18] & 63));
    g_csel(c, 0xd03e0u);
    g_csel(c, 0xd4030u);
    c->x[16] = (uint64_t)(c->x[0] | c->x[16]);
    g_addsub_is(c, 0xe1fu);
    c->x[17] = (uint64_t)(c->x[11] << (c->x[18] & 63));
    g_addi64(c, 0x405d2u);
    g_csel(c, 0x207ff0u);
    g_addsub_is(c, 0xddfu);
    c->x[12] = (uint64_t)(c->x[12] >> (c->x[14] & 63));
    g_csel(c, 0x847f1u);
    g_addsub_is(c, 0xe5fu);
    c->x[12] = (uint64_t)(c->x[12] | c->x[17]);
    c->x[0] = (uint64_t)(c->x[11] >> (c->x[18] & 63));
    c->x[11] = (uint64_t)(c->x[11] >> (c->x[14] & 63));
    g_csel(c, 0xd300cu);
    g_csel(c, 0xd2febu);
    c->x[14] = (uint64_t)(c->x[16] | c->x[12]);
    goto L_4273d68;
L_4273d5c:;
    g_mov64(c, 0x18eu);
    goto L_4273d68;
L_4273d64:;
    c->x[11] = (uint64_t)(0ull | 0ull);
L_4273d68:;
    c->x[13] = (uint64_t)(c->x[13] | 0x8000000000000ull);
    c->x[12] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    if (((c->x[15] >> 63) & 1) != 0) { goto L_4273d9c; }
    g_addsub_rs(c, 0xb1cau);
    c->x[11] = (uint64_t)(adcs64(c, c->x[11], c->x[13]));
    if (((c->x[11] >> 52) & 1) == 0) { goto L_4273e08; }
    c->x[10] = (uint64_t)((c->x[10] >> 1) | ((uint64_t)c->x[11] << 63));
    c->x[12] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[12]);
    c->x[12] = (uint64_t)(c->x[12] & 0x1ull);
    c->x[10] = (uint64_t)(c->x[10] | c->x[12]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[11] = (uint64_t)(ROR64(c->x[11], 1) & 0x7fffffffffffffffull);
    goto L_4273e08;
L_4273d9c:;
    g_addsub_rs(c, 0x1b98au);
    c->x[11] = (uint64_t)(sbcs64(c, c->x[13], c->x[11]));
    c->x[12] = (uint64_t)(c->x[10] | c->x[11]);
    if (c->x[12] == 0) { goto L_4273f00; }
    c->x[12] = (uint64_t)(ROR64(c->x[11], 51) & 0x1fffull);
    if (c->x[12] != 0) { goto L_4273e08; }
    g_addsub_is(c, 0xd7fu);
    g_csel(c, 0x82d4eu);
    c->x[14] = (uint64_t)(clz64(c->x[14]));
    g_csel(c, 0x20ffedu);
    c->x[12] = (uint32_t)(0u | 0x40u);
    c->x[13] = (uint32_t)((uint32_t)c->x[14] + ((uint32_t)c->x[13] << 6));
    c->x[13] = (uint32_t)((uint32_t)c->x[13] - 0xcu);
    c->x[12] = (uint64_t)(c->x[12] - c->x[13]);
    g_addi64(c, 0x405aeu);
    g_addsub_is(c, 0xdbfu);
    c->x[12] = (uint64_t)(c->x[10] >> (c->x[12] & 63));
    c->x[11] = (uint64_t)(c->x[11] << (c->x[13] & 63));
    g_csel(c, 0x833ecu);
    g_addsub_is(c, 0xddfu);
    c->x[15] = (uint64_t)(c->x[10] << (c->x[13] & 63));
    c->x[10] = (uint64_t)(c->x[10] << (c->x[14] & 63));
    g_csel(c, 0xd3feeu);
    c->x[11] = (uint64_t)(c->x[12] | c->x[11]);
    g_csel(c, 0xd2d4bu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[13]);
    g_mov64(c, 0x1cau);
L_4273e08:;
    c->x[9] = (uint64_t)(c->x[9] & 0x8000000000000000ull);
    c->x[12] = (uint32_t)(0u | 0x7fffu);
    g_addsub_rs(c, 0x1311fu);
    if (COND_LT(c)) { goto L_4273e28; }
    c->x[8] = (uint64_t)(c->x[9] | 0x7fff000000000000ull);
    g_stp64_d(c, 0xd7d1fu);
    v_ld_u(c, 0x73e1u);
    goto L_4273f08;
L_4273e28:;
    g_addsub_is(c, 0x91fu);
    if (COND_GT(c)) { goto L_4273ebc; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    c->x[13] = (uint32_t)(0u | 0x80u);
    c->x[8] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[8]);
    c->x[14] = (uint32_t)(0u | 0x40u);
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addsub_rs(c, 0x1b1adu);
    c->x[12] = (uint64_t)(c->x[14] - c->x[12]);
    c->x[15] = (uint64_t)(c->x[14] - c->x[8]);
    c->x[14] = (uint64_t)(c->x[14] - c->x[13]);
    c->x[16] = (uint64_t)(c->x[10] << (c->x[13] & 63));
    c->x[13] = (uint64_t)(c->x[11] << (c->x[13] & 63));
    c->x[14] = (uint64_t)(c->x[10] >> (c->x[14] & 63));
    g_csel(c, 0x83beeu);
    g_addsub_is(c, 0xd9fu);
    c->x[13] = (uint64_t)(c->x[14] | c->x[13]);
    c->x[12] = (uint64_t)(c->x[10] << (c->x[12] & 63));
    g_csel(c, 0xd43f0u);
    g_csel(c, 0xd358cu);
    c->x[12] = (uint64_t)(c->x[16] | c->x[12]);
    g_addsub_is(c, 0xd9fu);
    c->x[13] = (uint64_t)(c->x[11] << (c->x[15] & 63));
    g_csel(c, 0x207fecu);
    g_addsub_is(c, 0xd1fu);
    g_addi64(c, 0x4050fu);
    c->x[14] = (uint64_t)(c->x[11] >> (c->x[8] & 63));
    g_csel(c, 0x837edu);
    c->x[8] = (uint64_t)(c->x[10] >> (c->x[8] & 63));
    g_addsub_is(c, 0xdffu);
    c->x[8] = (uint64_t)(c->x[8] | c->x[13]);
    c->x[11] = (uint64_t)(c->x[11] >> (c->x[15] & 63));
    g_csel(c, 0xd3beeu);
    g_csel(c, 0xd2168u);
    c->x[10] = (uint64_t)(c->x[12] | c->x[8]);
    g_mov64(c, 0x1cbu);
    c->x[8] = (uint32_t)(0u | 0u);
L_4273ebc:;
    c->x[12] = (uint32_t)((uint32_t)c->x[10] & 0x7u);
    c->x[10] = (uint64_t)((c->x[10] >> 3) | ((uint64_t)c->x[11] << 61));
    c->x[11] = (uint64_t)(ROR64(c->x[11], 3) & 0xffffffffffffull);
    g_addsub_is(c, 0x899fu);
    c->x[9] = (uint64_t)(c->x[11] | c->x[9]);
    g_csel(c, 0x24ffebu);
    c->x[8] = (uint64_t)(c->x[9] | (c->x[8] << 48));
    c->x[9] = (uint64_t)(adds64(c, c->x[10], (uint64_t)((uint64_t)(uint32_t)c->x[11])));
    c->x[8] = (uint64_t)(adcs64(c, c->x[8], 0ull));
    g_addsub_is(c, 0x899fu);
    c->x[10] = (uint64_t)(c->x[9] & 0x1ull);
    g_csel(c, 0x87d4au);
    g_addsub_rs(c, 0xa549u);
    c->x[8] = (uint64_t)(adcs64(c, c->x[8], 0ull));
    g_stp64_d(c, 0x117d09u);
    v_ld_u(c, 0x93e1u);
    goto L_4273f08;
L_4273f00:;
    c->x[8] = (uint64_t)(0x45bf000ull);
    v_ld_u(c, 0x1d1101u);
L_4273f08:;
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x703ffu);
    return;
L_4273f14:;
    c->x[11] = (uint64_t)(c->x[13] | c->x[11]);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_4273f08; }
    c->x[10] = (uint64_t)(c->x[13] & c->x[10]);
    c->x[8] = (uint64_t)(c->x[9] & c->x[8]);
    g_stp64_d(c, 0x97d0au);
    v_ld_u(c, 0x53e1u);
    __asm__ volatile("" ::: "memory"); goto L_4273f08;
}
void f_4273f30(Cpu *c) {
    FN_ENTER(0x4273f30ull);
L_4273f30:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x8u);
    c->x[0] = (uint64_t)(c->x[1] + c->x[8]);
    g_addsub_rs(c, 0x1a01fu);
    if (((c->x[1] >> 63) & 1) != 0) { goto L_4273f64; }
    if (COND_GE(c)) { goto L_4273f68; }
    c->x[0] = (uint64_t)(0x45c5000ull);
    c->x[2] = (uint64_t)(0x45c5000ull);
    g_addi64(c, 0xeb0000u);
    g_addi64(c, 0xf11042u);
    c->x[1] = (uint32_t)(0u | 0x1cu);
    c->x[30] = 0x4273f64ull; f_4277a34(c);
L_4273f64:;
    if (COND_GE(c)) { goto L_4273f70; }
L_4273f68:;
    g_ldp64_d(c, 0x4ffddu);
    return;
L_4273f70:;
    c->x[0] = (uint64_t)(0x45c5000ull);
    c->x[2] = (uint64_t)(0x45c5000ull);
    g_addi64(c, 0xeb0000u);
    c->x[1] = (uint32_t)(0x21u);
    g_addi64(c, 0xf11042u);
    c->x[30] = 0x4273f88ull; f_4277a34(c);
    TAIL_CALL(f_4273f88(c));
}
void f_4273f88(Cpu *c) {
    FN_ENTER(0x4273f88ull);
L_4273f88:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)((uint32_t)c->x[1] + (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1201fu);
    if (((c->x[1] >> 31) & 1) != 0) { goto L_4273fbc; }
    if (COND_GE(c)) { goto L_4273fc0; }
    c->x[0] = (uint64_t)(0x45c5000ull);
    c->x[2] = (uint64_t)(0x45c5000ull);
    g_addi64(c, 0xf1b000u);
    g_addi64(c, 0xf7c042u);
    c->x[1] = (uint32_t)(0u | 0x1cu);
    c->x[30] = 0x4273fbcull; f_4277a34(c);
L_4273fbc:;
    if (COND_GE(c)) { goto L_4273fc8; }
L_4273fc0:;
    g_ldp64_d(c, 0x4ffddu);
    return;
L_4273fc8:;
    c->x[0] = (uint64_t)(0x45c5000ull);
    c->x[2] = (uint64_t)(0x45c5000ull);
    g_addi64(c, 0xf1b000u);
    c->x[1] = (uint32_t)(0x21u);
    g_addi64(c, 0xf7c042u);
    c->x[30] = 0x4273fe0ull; f_4277a34(c);
    TAIL_CALL(f_4273fe0(c));
}
void f_4273fe0(Cpu *c) {
    FN_ENTER(0x4273fe0ull);
L_4273fe0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x9u);
    g_mov64(c, 0x28u);
    g_addsub_rs(c, 0xa440u);
    c->x[1] = (uint64_t)(adcs64(c, c->x[3], c->x[8]));
    g_addsub_rs(c, 0x1a41fu);
    if (((c->x[3] >> 63) & 1) != 0) { goto L_427402c; }
    g_csel(c, 0x21ffe9u);
    g_addsub_rs(c, 0x1a03fu);
    g_csel(c, 0x25ffe8u);
    g_csel(c, 0x2128u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4274040; }
    c->x[0] = (uint64_t)(0x45c5000ull);
    c->x[2] = (uint64_t)(0x45c5000ull);
    g_addi64(c, 0xf86000u);
    g_addi64(c, 0xfe7042u);
    c->x[1] = (uint32_t)(0u | 0x1eu);
    c->x[30] = 0x427402cull; f_4277a34(c);
L_427402c:;
    g_csel(c, 0x217fe9u);
    g_addsub_rs(c, 0x1a03fu);
    g_csel(c, 0x257fe8u);
    g_csel(c, 0x2128u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4274048; }
L_4274040:;
    g_ldp64_d(c, 0x4ffddu);
    return;
L_4274048:;
    c->x[0] = (uint64_t)(0x45c5000ull);
    c->x[2] = (uint64_t)(0x45c5000ull);
    g_addi64(c, 0xf86000u);
    c->x[1] = (uint32_t)(0x23u);
    g_addi64(c, 0xfe7042u);
    c->x[30] = 0x4274060ull; f_4277a34(c);
    TAIL_CALL(f_4274060(c));
}
void f_4274060(Cpu *c) {
    FN_ENTER(0x4274060ull);
L_4274060:;
    if (((c->x[1] >> 5) & 1) != 0) { goto L_4274088; }
    if ((uint32_t)c->x[1] == 0) { goto L_4274098; }
    c->x[8] = (uint32_t)(0u | 0x20u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[1]);
    c->x[9] = (uint64_t)(ROR64(c->x[0], 32) & 0xffffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] >> ((uint32_t)c->x[8] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[1] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] << ((uint32_t)c->x[1] & 31));
    goto L_4274094;
L_4274088:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] - 0x20u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] << ((uint32_t)c->x[8] & 31));
    c->x[0] = (uint64_t)(0ull | 0ull);
L_4274094:;
    c->x[0] = (uint64_t)((c->x[0] & 0x0ull) | (((c->x[0] & 0xffffffffull) | (ROR64(c->x[8], 32) & 0xffffffff00000000ull)) & 0xffffffffffffffffull));
L_4274098:;
    return;
}
void f_427409c(Cpu *c) {
    FN_ENTER(0x427409cull);
L_427409c:;
    if (((c->x[2] >> 6) & 1) != 0) { goto L_42740c8; }
    if ((uint32_t)c->x[2] == 0) { goto L_42740dc; }
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[2]);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(c->x[0] >> (c->x[9] & 63));
    c->x[0] = (uint64_t)(c->x[0] << (c->x[10] & 63));
    c->x[10] = (uint64_t)(c->x[1] << (c->x[10] & 63));
    c->x[9] = (uint64_t)(c->x[9] | c->x[10]);
    goto L_42740d8;
L_42740c8:;
    c->x[9] = (uint32_t)((uint32_t)c->x[2] - 0x40u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(c->x[0] << (c->x[9] & 63));
    c->x[0] = (uint64_t)(0ull | 0ull);
L_42740d8:;
    c->x[1] = (uint64_t)(c->x[9] | c->x[8]);
L_42740dc:;
    return;
}
void f_42740e0(Cpu *c) {
    FN_ENTER(0x42740e0ull);
L_42740e0:;
    c->x[8] = (uint64_t)(ROR64(c->x[0], 32) & 0xffffffffull);
    if (((c->x[1] >> 5) & 1) != 0) { goto L_4274108; }
    if ((uint32_t)c->x[1] == 0) { goto L_427411c; }
    c->x[9] = (uint32_t)(0u | 0x20u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[1]);
    c->x[10] = (uint32_t)((uint32_t)c->x[0] >> ((uint32_t)c->x[1] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[9] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[10]);
    c->x[9] = (uint32_t)((uint32_t)((int32_t)(uint32_t)c->x[8] >> ((uint32_t)c->x[1] & 31)));
    goto L_4274114;
L_4274108:;
    c->x[10] = (uint32_t)((uint32_t)c->x[1] - 0x20u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xfffffffeu) | (ROR32((uint32_t)c->x[8], 31) & 0x1u));
    c->x[10] = (uint32_t)((uint32_t)((int32_t)(uint32_t)c->x[8] >> ((uint32_t)c->x[10] & 31)));
L_4274114:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[10]);
    c->x[0] = (uint64_t)((c->x[0] & 0x0ull) | (((c->x[0] & 0xffffffffull) | (ROR64(c->x[9], 32) & 0xffffffff00000000ull)) & 0xffffffffffffffffull));
L_427411c:;
    return;
}
void f_4274120(Cpu *c) {
    FN_ENTER(0x4274120ull);
L_4274120:;
    if (((c->x[2] >> 6) & 1) != 0) { goto L_427414c; }
    if ((uint32_t)c->x[2] == 0) { goto L_4274160; }
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[2]);
    c->x[10] = (uint64_t)(c->x[0] >> (c->x[8] & 63));
    c->x[9] = (uint64_t)(c->x[1] << (c->x[9] & 63));
    c->x[0] = (uint64_t)(c->x[9] | c->x[10]);
    c->x[8] = (uint64_t)((uint64_t)((int64_t)c->x[1] >> (c->x[8] & 63)));
    g_mov64(c, 0x101u);
    return;
L_427414c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[2] - 0x40u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 63) & 1)) & 0xfffffffffffffffeull) | (ROR64(c->x[1], 63) & 0x1ull));
    c->x[0] = (uint64_t)((uint64_t)((int64_t)c->x[1] >> (c->x[9] & 63)));
    g_mov64(c, 0x101u);
    return;
L_4274160:;
    return;
}
void f_4274164(Cpu *c) {
    FN_ENTER(0x4274164ull);
L_4274164:;
    c->x[8] = (uint64_t)(0x8444c004ull);
    c->x[9] = (uint32_t)(0u | 0x4u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xfu);
    g_addsub_rs(c, 0x1841fu);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    if (COND_CS(c)) { goto L_4274190; }
    g_mov64(c, 0xbu);
L_4274180:;
    /* cache maintenance */
    c->x[11] = (uint64_t)(c->x[11] + c->x[10]);
    g_addsub_rs(c, 0x1857fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4274180; }
L_4274190:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfu);
    __atomic_thread_fence(__ATOMIC_SEQ_CST);
    g_addsub_rs(c, 0x1841fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[8] & 31));
    if (COND_CS(c)) { goto L_42741b4; }
L_42741a4:;
    /* cache maintenance */
    c->x[0] = (uint64_t)(c->x[0] + c->x[8]);
    g_addsub_rs(c, 0x1841fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_42741a4; }
L_42741b4:;
    __atomic_thread_fence(__ATOMIC_SEQ_CST);
    return;
}
void f_42741bc(Cpu *c) {
    FN_ENTER(0x42741bcull);
L_42741bc:;
    c->x[8] = (uint64_t)(ROR64(c->x[0], 32) & 0xffffffffull);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x7c0au);
    g_csel(c, 0x20ffe9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)(clz32((uint32_t)c->x[8]));
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[9] << 5));
    return;
}
void f_42741dc(Cpu *c) {
    FN_ENTER(0x42741dcull);
L_42741dc:;
    c->x[8] = (uint32_t)(0u | 0x10u);
    g_addsub_is(c, 0x2181fu);
    g_csel(c, 0x217fe9u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 28) & 0xfffffff0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    c->x[10] = (uint32_t)(0u | 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] >> ((uint32_t)c->x[8] & 31));
    (void)(logic32(c, (uint32_t)c->x[8] & 0xff00u));
    g_csel(c, 0x20ffebu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[11], 29) & 0xfffffff8u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[12]);
    c->x[12] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xfffffff0u) | ((((uint32_t)c->x[9] & 0xfffffff7u) | (ROR32((uint32_t)c->x[11], 29) & 0x8u)) & 0xfu));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[10] & 31));
    (void)(logic32(c, (uint32_t)c->x[8] & 0xf0u));
    g_csel(c, 0x20ffeau);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[10], 30) & 0xfffffffcu);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[13]);
    c->x[13] = (uint32_t)(0u | 0x2u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xfffffff8u) | ((((uint32_t)c->x[9] & 0xfffffffbu) | (ROR32((uint32_t)c->x[10], 30) & 0x4u)) & 0x7u));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[12] & 31));
    (void)(logic32(c, (uint32_t)c->x[8] & 0xcu));
    g_csel(c, 0x20ffebu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[11], 31) & 0xfffffffeu);
    c->x[12] = (uint32_t)((uint32_t)c->x[13] - (uint32_t)c->x[12]);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xfffffffcu) | ((((uint32_t)c->x[9] & 0xfffffffdu) | (ROR32((uint32_t)c->x[11], 31) & 0x2u)) & 0x3u));
    c->x[11] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[12] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[13] - (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)~((uint32_t)c->x[8] >> 1));
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[8]);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    return;
}
void f_4274264(Cpu *c) {
    FN_ENTER(0x4274264ull);
L_4274264:;
    g_addsub_is(c, 0xc3fu);
    g_csel(c, 0x87c09u);
    c->x[9] = (uint64_t)(c->x[9] | c->x[1]);
    c->x[9] = (uint64_t)(clz64(c->x[9]));
    g_csel(c, 0x20ffe8u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] + ((uint32_t)c->x[8] << 6));
    return;
}
void f_4274280(Cpu *c) {
    FN_ENTER(0x4274280ull);
L_4274280:;
    c->x[8] = (uint64_t)(ROR64(c->x[0], 32) & 0xffffffffull);
    c->x[9] = (uint64_t)(ROR64(c->x[1], 32) & 0xffffffffull);
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { goto L_4274298; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_4274298:;
    if (COND_LE(c)) { goto L_42742a4; }
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_42742a4:;
    g_addsub_rs(c, 0x1041fu);
    if (COND_CS(c)) { goto L_42742b4; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_42742b4:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x24a100u);
    return;
}
void f_42742c0(Cpu *c) {
    FN_ENTER(0x42742c0ull);
L_42742c0:;
    g_addsub_rs(c, 0x18c3fu);
    if (COND_GE(c)) { goto L_42742d0; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_42742d0:;
    if (COND_LE(c)) { goto L_42742dc; }
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_42742dc:;
    g_addsub_rs(c, 0x1881fu);
    if (COND_CS(c)) { goto L_42742ec; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_42742ec:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x24a100u);
    return;
}
void f_42742f8(Cpu *c) {
    FN_ENTER(0x42742f8ull);
L_42742f8:;
    c->x[8] = (uint64_t)(v_get64(&c->v[0], 0));
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[12] = (uint64_t)(0ull | 0x7ff0000000000000ull);
    c->x[10] = (uint64_t)(c->x[8] & 0x7fffffffffffffffull);
    g_addsub_rs(c, 0x1b15fu);
    if (COND_HI(c)) { goto L_427435c; }
    c->x[9] = (uint64_t)(v_get64(&c->v[1], 0));
    c->x[11] = (uint64_t)(c->x[9] & 0x7fffffffffffffffull);
    g_addsub_rs(c, 0x1b17fu);
    if (COND_HI(c)) { goto L_427435c; }
    c->x[10] = (uint64_t)(c->x[11] | c->x[10]);
    if (c->x[10] == 0) { goto L_4274340; }
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[8])));
    if (COND_LT(c)) { goto L_4274348; }
    g_addsub_rs(c, 0x1a51fu);
    if (COND_GE(c)) { goto L_4274358; }
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
L_4274340:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_4274348:;
    g_addsub_rs(c, 0x1a51fu);
    if (COND_LE(c)) { goto L_4274358; }
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
L_4274358:;
    g_csel(c, 0x207fe0u);
L_427435c:;
    return;
}
void f_4274360(Cpu *c) {
    FN_ENTER(0x4274360ull);
L_4274360:;
    c->x[8] = (uint64_t)(v_get64(&c->v[0], 0));
    c->x[0] = (uint32_t)(0xffffffffu);
    c->x[12] = (uint64_t)(0ull | 0x7ff0000000000000ull);
    c->x[10] = (uint64_t)(c->x[8] & 0x7fffffffffffffffull);
    g_addsub_rs(c, 0x1b15fu);
    if (COND_HI(c)) { goto L_42743c4; }
    c->x[9] = (uint64_t)(v_get64(&c->v[1], 0));
    c->x[11] = (uint64_t)(c->x[9] & 0x7fffffffffffffffull);
    g_addsub_rs(c, 0x1b17fu);
    if (COND_HI(c)) { goto L_42743c4; }
    c->x[10] = (uint64_t)(c->x[11] | c->x[10]);
    if (c->x[10] == 0) { goto L_42743a8; }
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[8])));
    if (COND_LT(c)) { goto L_42743b0; }
    g_addsub_rs(c, 0x1a51fu);
    if (COND_GE(c)) { goto L_42743c0; }
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
L_42743a8:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_42743b0:;
    g_addsub_rs(c, 0x1a51fu);
    if (COND_LE(c)) { goto L_42743c0; }
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
L_42743c0:;
    g_csel(c, 0x207fe0u);
L_42743c4:;
    return;
}
void f_42743c8(Cpu *c) {
    FN_ENTER(0x42743c8ull);
L_42743c8:;
    c->x[10] = (uint64_t)(v_get64(&c->v[0], 0));
    c->x[8] = (uint64_t)(0ull | 0x7ff0000000000000ull);
    c->x[9] = (uint64_t)(v_get64(&c->v[1], 0));
    c->x[10] = (uint64_t)(c->x[10] & 0x7fffffffffffffffull);
    c->x[9] = (uint64_t)(c->x[9] & 0x7fffffffffffffffull);
    g_addsub_rs(c, 0x1a15fu);
    g_csel(c, 0x24ffeau);
    g_addsub_rs(c, 0x1a13fu);
    g_csel(c, 0x24ffe8u);
    c->x[0] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[8]);
    return;
}
void f_42743f4(Cpu *c) {
    FN_ENTER(0x42743f4ull);
L_42743f4:;
    c->x[8] = (uint64_t)(v_get64(&c->v[0], 0));
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[12] = (uint64_t)(0ull | 0x7ff0000000000000ull);
    c->x[10] = (uint64_t)(c->x[8] & 0x7fffffffffffffffull);
    g_addsub_rs(c, 0x1b15fu);
    if (COND_HI(c)) { goto L_4274458; }
    c->x[9] = (uint64_t)(v_get64(&c->v[1], 0));
    c->x[11] = (uint64_t)(c->x[9] & 0x7fffffffffffffffull);
    g_addsub_rs(c, 0x1b17fu);
    if (COND_HI(c)) { goto L_4274458; }
    c->x[10] = (uint64_t)(c->x[11] | c->x[10]);
    if (c->x[10] == 0) { goto L_427443c; }
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[8])));
    if (COND_LT(c)) { goto L_4274444; }
    g_addsub_rs(c, 0x1a51fu);
    if (COND_GE(c)) { goto L_4274454; }
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
L_427443c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_4274444:;
    g_addsub_rs(c, 0x1a51fu);
    if (COND_LE(c)) { goto L_4274454; }
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
L_4274454:;
    g_csel(c, 0x207fe0u);
L_4274458:;
    return;
}
void f_427445c(Cpu *c) {
    FN_ENTER(0x427445cull);
L_427445c:;
    c->x[8] = (uint64_t)(v_get64(&c->v[0], 0));
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[12] = (uint64_t)(0ull | 0x7ff0000000000000ull);
    c->x[10] = (uint64_t)(c->x[8] & 0x7fffffffffffffffull);
    g_addsub_rs(c, 0x1b15fu);
    if (COND_HI(c)) { goto L_42744c0; }
    c->x[9] = (uint64_t)(v_get64(&c->v[1], 0));
    c->x[11] = (uint64_t)(c->x[9] & 0x7fffffffffffffffull);
    g_addsub_rs(c, 0x1b17fu);
    if (COND_HI(c)) { goto L_42744c0; }
    c->x[10] = (uint64_t)(c->x[11] | c->x[10]);
    if (c->x[10] == 0) { goto L_42744a4; }
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[8])));
    if (COND_LT(c)) { goto L_42744ac; }
    g_addsub_rs(c, 0x1a51fu);
    if (COND_GE(c)) { goto L_42744bc; }
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
L_42744a4:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_42744ac:;
    g_addsub_rs(c, 0x1a51fu);
    if (COND_LE(c)) { goto L_42744bc; }
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
L_42744bc:;
    g_csel(c, 0x207fe0u);
L_42744c0:;
    return;
}
void f_42744c4(Cpu *c) {
    FN_ENTER(0x42744c4ull);
L_42744c4:;
    c->x[8] = (uint64_t)(v_get64(&c->v[0], 0));
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[12] = (uint64_t)(0ull | 0x7ff0000000000000ull);
    c->x[10] = (uint64_t)(c->x[8] & 0x7fffffffffffffffull);
    g_addsub_rs(c, 0x1b15fu);
    if (COND_HI(c)) { goto L_4274528; }
    c->x[9] = (uint64_t)(v_get64(&c->v[1], 0));
    c->x[11] = (uint64_t)(c->x[9] & 0x7fffffffffffffffull);
    g_addsub_rs(c, 0x1b17fu);
    if (COND_HI(c)) { goto L_4274528; }
    c->x[10] = (uint64_t)(c->x[11] | c->x[10]);
    if (c->x[10] == 0) { goto L_427450c; }
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[8])));
    if (COND_LT(c)) { goto L_4274514; }
    g_addsub_rs(c, 0x1a51fu);
    if (COND_GE(c)) { goto L_4274524; }
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
L_427450c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_4274514:;
    g_addsub_rs(c, 0x1a51fu);
    if (COND_LE(c)) { goto L_4274524; }
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
L_4274524:;
    g_csel(c, 0x207fe0u);
L_4274528:;
    return;
}
void f_427452c(Cpu *c) {
    FN_ENTER(0x427452cull);
L_427452c:;
    c->x[8] = (uint64_t)(v_get64(&c->v[0], 0));
    c->x[0] = (uint32_t)(0xffffffffu);
    c->x[12] = (uint64_t)(0ull | 0x7ff0000000000000ull);
    c->x[10] = (uint64_t)(c->x[8] & 0x7fffffffffffffffull);
    g_addsub_rs(c, 0x1b15fu);
    if (COND_HI(c)) { goto L_4274590; }
    c->x[9] = (uint64_t)(v_get64(&c->v[1], 0));
    c->x[11] = (uint64_t)(c->x[9] & 0x7fffffffffffffffull);
    g_addsub_rs(c, 0x1b17fu);
    if (COND_HI(c)) { goto L_4274590; }
    c->x[10] = (uint64_t)(c->x[11] | c->x[10]);
    if (c->x[10] == 0) { goto L_4274574; }
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[8])));
    if (COND_LT(c)) { goto L_427457c; }
    g_addsub_rs(c, 0x1a51fu);
    if (COND_GE(c)) { goto L_427458c; }
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
L_4274574:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_427457c:;
    g_addsub_rs(c, 0x1a51fu);
    if (COND_LE(c)) { goto L_427458c; }
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
L_427458c:;
    g_csel(c, 0x207fe0u);
L_4274590:;
    return;
}
void f_4274594(Cpu *c) {
    FN_ENTER(0x4274594ull);
L_4274594:;
    c->x[8] = (uint32_t)(v_get32(&c->v[0], 0));
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[12] = (uint32_t)(0u | 0x7f800000u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0x7fffffffu);
    g_addsub_rs(c, 0x1315fu);
    if (COND_HI(c)) { goto L_42745f8; }
    c->x[9] = (uint32_t)(v_get32(&c->v[1], 0));
    c->x[11] = (uint32_t)((uint32_t)c->x[9] & 0x7fffffffu);
    g_addsub_rs(c, 0x1317fu);
    if (COND_HI(c)) { goto L_42745f8; }
    c->x[10] = (uint32_t)((uint32_t)c->x[11] | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[10] == 0) { goto L_42745dc; }
    (void)(logic32(c, (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8])));
    if (COND_LT(c)) { goto L_42745e4; }
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { goto L_42745f4; }
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
L_42745dc:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_42745e4:;
    g_addsub_rs(c, 0x1251fu);
    if (COND_LE(c)) { goto L_42745f4; }
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
L_42745f4:;
    g_csel(c, 0x207fe0u);
L_42745f8:;
    return;
}
void f_42745fc(Cpu *c) {
    FN_ENTER(0x42745fcull);
L_42745fc:;
    c->x[8] = (uint32_t)(v_get32(&c->v[0], 0));
    c->x[0] = (uint32_t)(0xffffffffu);
    c->x[12] = (uint32_t)(0u | 0x7f800000u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0x7fffffffu);
    g_addsub_rs(c, 0x1315fu);
    if (COND_HI(c)) { goto L_4274660; }
    c->x[9] = (uint32_t)(v_get32(&c->v[1], 0));
    c->x[11] = (uint32_t)((uint32_t)c->x[9] & 0x7fffffffu);
    g_addsub_rs(c, 0x1317fu);
    if (COND_HI(c)) { goto L_4274660; }
    c->x[10] = (uint32_t)((uint32_t)c->x[11] | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[10] == 0) { goto L_4274644; }
    (void)(logic32(c, (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8])));
    if (COND_LT(c)) { goto L_427464c; }
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { goto L_427465c; }
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
L_4274644:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_427464c:;
    g_addsub_rs(c, 0x1251fu);
    if (COND_LE(c)) { goto L_427465c; }
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
L_427465c:;
    g_csel(c, 0x207fe0u);
L_4274660:;
    return;
}
void f_4274664(Cpu *c) {
    FN_ENTER(0x4274664ull);
L_4274664:;
    c->x[10] = (uint32_t)(v_get32(&c->v[0], 0));
    c->x[8] = (uint32_t)(0u | 0x7f800000u);
    c->x[9] = (uint32_t)(v_get32(&c->v[1], 0));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0x7fffffffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x7fffffffu);
    g_addsub_rs(c, 0x1215fu);
    g_csel(c, 0x24ffeau);
    g_addsub_rs(c, 0x1213fu);
    g_csel(c, 0x24ffe8u);
    c->x[0] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[8]);
    return;
}
void f_4274690(Cpu *c) {
    FN_ENTER(0x4274690ull);
L_4274690:;
    c->x[8] = (uint32_t)(v_get32(&c->v[0], 0));
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[12] = (uint32_t)(0u | 0x7f800000u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0x7fffffffu);
    g_addsub_rs(c, 0x1315fu);
    if (COND_HI(c)) { goto L_42746f4; }
    c->x[9] = (uint32_t)(v_get32(&c->v[1], 0));
    c->x[11] = (uint32_t)((uint32_t)c->x[9] & 0x7fffffffu);
    g_addsub_rs(c, 0x1317fu);
    if (COND_HI(c)) { goto L_42746f4; }
    c->x[10] = (uint32_t)((uint32_t)c->x[11] | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[10] == 0) { goto L_42746d8; }
    (void)(logic32(c, (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8])));
    if (COND_LT(c)) { goto L_42746e0; }
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { goto L_42746f0; }
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
L_42746d8:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_42746e0:;
    g_addsub_rs(c, 0x1251fu);
    if (COND_LE(c)) { goto L_42746f0; }
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
L_42746f0:;
    g_csel(c, 0x207fe0u);
L_42746f4:;
    return;
}
void f_42746f8(Cpu *c) {
    FN_ENTER(0x42746f8ull);
L_42746f8:;
    c->x[8] = (uint32_t)(v_get32(&c->v[0], 0));
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[12] = (uint32_t)(0u | 0x7f800000u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0x7fffffffu);
    g_addsub_rs(c, 0x1315fu);
    if (COND_HI(c)) { goto L_427475c; }
    c->x[9] = (uint32_t)(v_get32(&c->v[1], 0));
    c->x[11] = (uint32_t)((uint32_t)c->x[9] & 0x7fffffffu);
    g_addsub_rs(c, 0x1317fu);
    if (COND_HI(c)) { goto L_427475c; }
    c->x[10] = (uint32_t)((uint32_t)c->x[11] | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[10] == 0) { goto L_4274740; }
    (void)(logic32(c, (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8])));
    if (COND_LT(c)) { goto L_4274748; }
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { goto L_4274758; }
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
L_4274740:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_4274748:;
    g_addsub_rs(c, 0x1251fu);
    if (COND_LE(c)) { goto L_4274758; }
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
L_4274758:;
    g_csel(c, 0x207fe0u);
L_427475c:;
    return;
}
void f_4274760(Cpu *c) {
    FN_ENTER(0x4274760ull);
L_4274760:;
    c->x[8] = (uint32_t)(v_get32(&c->v[0], 0));
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[12] = (uint32_t)(0u | 0x7f800000u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0x7fffffffu);
    g_addsub_rs(c, 0x1315fu);
    if (COND_HI(c)) { goto L_42747c4; }
    c->x[9] = (uint32_t)(v_get32(&c->v[1], 0));
    c->x[11] = (uint32_t)((uint32_t)c->x[9] & 0x7fffffffu);
    g_addsub_rs(c, 0x1317fu);
    if (COND_HI(c)) { goto L_42747c4; }
    c->x[10] = (uint32_t)((uint32_t)c->x[11] | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[10] == 0) { goto L_42747a8; }
    (void)(logic32(c, (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8])));
    if (COND_LT(c)) { goto L_42747b0; }
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { goto L_42747c0; }
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
L_42747a8:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_42747b0:;
    g_addsub_rs(c, 0x1251fu);
    if (COND_LE(c)) { goto L_42747c0; }
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
L_42747c0:;
    g_csel(c, 0x207fe0u);
L_42747c4:;
    return;
}
void f_42747c8(Cpu *c) {
    FN_ENTER(0x42747c8ull);
L_42747c8:;
    c->x[8] = (uint32_t)(v_get32(&c->v[0], 0));
    c->x[0] = (uint32_t)(0xffffffffu);
    c->x[12] = (uint32_t)(0u | 0x7f800000u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0x7fffffffu);
    g_addsub_rs(c, 0x1315fu);
    if (COND_HI(c)) { goto L_427482c; }
    c->x[9] = (uint32_t)(v_get32(&c->v[1], 0));
    c->x[11] = (uint32_t)((uint32_t)c->x[9] & 0x7fffffffu);
    g_addsub_rs(c, 0x1317fu);
    if (COND_HI(c)) { goto L_427482c; }
    c->x[10] = (uint32_t)((uint32_t)c->x[11] | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[10] == 0) { goto L_4274810; }
    (void)(logic32(c, (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8])));
    if (COND_LT(c)) { goto L_4274818; }
    g_addsub_rs(c, 0x1251fu);
    if (COND_GE(c)) { goto L_4274828; }
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
L_4274810:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_4274818:;
    g_addsub_rs(c, 0x1251fu);
    if (COND_LE(c)) { goto L_4274828; }
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
L_4274828:;
    g_csel(c, 0x207fe0u);
L_427482c:;
    return;
}
void f_4274830(Cpu *c) {
    FN_ENTER(0x4274830ull);
L_4274830:;
    c->x[8] = (uint64_t)(ROR64(c->x[0], 32) & 0xffffffffull);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x7d08u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[0]);
    g_csel(c, 0x20ffe9u);
    c->x[8] = (uint32_t)(rbit32((uint32_t)c->x[8]));
    c->x[8] = (uint32_t)(clz32((uint32_t)c->x[8]));
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[9] << 5));
    return;
}
void f_4274854(Cpu *c) {
    FN_ENTER(0x4274854ull);
L_4274854:;
    (void)(logic32(c, (uint32_t)c->x[0] & 0xffffu));
    g_csel(c, 0x20ffe8u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 28) & 0xfffffff0u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] >> ((uint32_t)c->x[8] & 31));
    (void)(logic32(c, (uint32_t)c->x[9] & 0xffu));
    g_csel(c, 0x20ffeau);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[10], 29) & 0xfffffff8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[11] & 31));
    (void)(logic32(c, (uint32_t)c->x[9] & 0xfu));
    g_csel(c, 0x20ffebu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[11], 30) & 0xfffffffcu);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xfffffff0u) | ((((uint32_t)c->x[8] & 0xfffffff7u) | (ROR32((uint32_t)c->x[10], 29) & 0x8u)) & 0xfu));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[12] & 31));
    (void)(logic32(c, (uint32_t)c->x[9] & 0x3u));
    g_csel(c, 0x20ffeau);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[10], 31) & 0xfffffffeu);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xfffffff8u) | ((((uint32_t)c->x[8] & 0xfffffffbu) | (ROR32((uint32_t)c->x[11], 30) & 0x4u)) & 0x7u));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[12] & 31));
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xfffffffcu) | ((((uint32_t)c->x[8] & 0xfffffffdu) | (ROR32((uint32_t)c->x[10], 31) & 0x2u)) & 0x3u));
    c->x[10] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[9]);
    c->x[11] = (uint32_t)(0u | 0x2u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 1) & 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[9]);
    c->x[10] = (uint32_t)(0u - (uint32_t)c->x[10]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[10]);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    return;
}
void f_42748c4(Cpu *c) {
    FN_ENTER(0x42748c4ull);
L_42748c4:;
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x87c29u);
    c->x[9] = (uint64_t)(c->x[9] | c->x[0]);
    c->x[9] = (uint64_t)(rbit64(c->x[9]));
    c->x[9] = (uint64_t)(clz64(c->x[9]));
    g_csel(c, 0x20ffe8u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] + ((uint32_t)c->x[8] << 6));
    return;
}
void f_42748e4(Cpu *c) {
    FN_ENTER(0x42748e4ull);
L_42748e4:;
    g_addi64(c, 0x907ffu);
    v_stp_p(c, 0x537d4bu);
    v_stp_p(c, 0x637d09u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    v_st_u(c, 0x33e1u);
    v_stp_p(c, 0x1d7c43u);
    fp_dp1_p(c, 0x4461u);
    fp_dp1_p(c, 0x4442u);
    v_st_u(c, 0x53e0u);
    fp_op_p(c, 0x100441u | ((uint32_t)FOP_MAXNM << 15));
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427491cull; f_42c76cc(c);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    c->x[8] = (uint64_t)(0x45c5000ull);
    c->x[20] = (uint32_t)(0u | 0u);
    v_ld_u(c, 0x3fed00u);
    fp_dp1_p(c, 0x450au);
    v_st_u(c, 0x13e0u);
    fp_cmp_p(c, 0x80au);
    if (COND_EQ(c)) { goto L_427496c; }
    if (COND_VS(c)) { goto L_427496c; }
    goto L_4274944;
L_4274944:;
    c->x[20] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 8));
    v_ld_u(c, 0x93e0u);
    c->x[19] = (uint32_t)(0u - (uint32_t)c->x[20]);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x4274958ull; f_42ce5ac(c);
    v_st_u(c, 0x93e0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    v_ld_u(c, 0x73e0u);
    c->x[30] = 0x4274968ull; f_42ce5ac(c);
    v_st_u(c, 0x73e0u);
L_427496c:;
    v_ldp_p(c, 0x1d7c64u);
    v_ld_u(c, 0x53e2u);
    c->x[19] = (uint32_t)(0u - (uint32_t)c->x[20]);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    fp_op_p(c, 0x100c60u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100862u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x33e3u);
    fp_op_p(c, 0x101081u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100c83u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x10040bu | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100c40u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x102c00u | ((uint32_t)FOP_DIV << 15));
    c->x[30] = 0x42749a0ull; f_42ce5ac(c);
    v_ldp_p(c, 0x1d7c23u);
    v_ld_u(c, 0x33e2u);
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x53e2u);
    fp_op_p(c, 0x100862u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x102c21u | ((uint32_t)FOP_DIV << 15));
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x42749ccull; f_42ce5ac(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    fp_cmp_p(c, 0x929u);
    if (COND_VC(c)) { goto L_4274b4c; }
    fp_cmp_p(c, 0x821u);
    if (COND_VC(c)) { goto L_4274b4c; }
    fp_cmp_p(c, 0xc0bu);
    if (COND_NE(c)) { goto L_4274a00; }
    v_ld_u(c, 0x53e0u);
    fp_cmp_p(c, 0x800u);
    if (COND_VC(c)) { goto L_4274b28; }
    v_ld_u(c, 0x33e0u);
    fp_cmp_p(c, 0x800u);
    if (COND_VC(c)) { goto L_4274b28; }
L_4274a00:;
    v_ldp_p(c, 0x157cc0u);
    v_ld_u(c, 0x93e5u);
    fp_dp1_p(c, 0x4404u);
    v_ldp_p(c, 0x57c07u);
    fp_dp1_p(c, 0x44a2u);
    fp_dp1_p(c, 0x4403u);
    fp_cmp_p(c, 0x8e4u);
    fp_dp1_p(c, 0x44c0u);
    g_csel(c, 0x207fe8u);
    fp_cmp_p(c, 0x8e3u);
    g_csel(c, 0x207fe9u);
    fp_cmp_p(c, 0x8e2u);
    if (COND_EQ(c)) { goto L_4274aa8; }
    if (COND_VS(c)) { goto L_4274aa8; }
    goto L_4274a3c;
L_4274a3c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4274aa8; }
    fp_cmp_p(c, 0x8e0u);
    if (COND_EQ(c)) { goto L_4274aa8; }
    if (COND_VS(c)) { goto L_4274aa8; }
    goto L_4274a54;
L_4274a54:;
    fp_cmp_p(c, 0x8e4u);
    fp_imm_d(c, 0, 0ull);
    fp_imm_d(c, 1, 0x3ff0000000000000ull);
    v_modimm(c, 0, 1, 2, 0x0ull);
    fp_csel_d(c, COND_EQ(c), 4, 1, 0);
    fp_cmp_p(c, 0x8e3u);
    v_faux_d(c, VFAUX_NEG, 1, 2, 2);
    fp_csel_d(c, COND_EQ(c), 0, 1, 0);
    v_ld_u(c, 0x53e1u);
    v_bin_p(c, 0x38824u | ((uint32_t)VOP_BIT << 18));
    v_ld_u(c, 0x33e1u);
    v_bin_p(c, 0x38820u | ((uint32_t)VOP_BIT << 18));
    fp_op_p(c, 0x101481u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101882u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101803u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101400u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100c21u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x101c29u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101c01u | ((uint32_t)FOP_MUL << 15));
    goto L_4274b4c;
L_4274aa8:;
    fp_cmp_p(c, 0x8e3u);
    if (COND_EQ(c)) { goto L_4274b4c; }
    if (COND_VS(c)) { goto L_4274b4c; }
    goto L_4274ab8;
L_4274ab8:;
    fp_cmp_p(c, 0x8e4u);
    if (COND_EQ(c)) { goto L_4274b4c; }
    if (COND_VS(c)) { goto L_4274b4c; }
    goto L_4274ac8;
L_4274ac8:;
    fp_cmp_p(c, 0xc08u);
    if (COND_LE(c)) { goto L_4274b4c; }
    fp_cmp_p(c, 0x8eau);
    if (COND_NE(c)) { goto L_4274b4c; }
    fp_cmp_p(c, 0x8e2u);
    fp_imm_d(c, 1, 0ull);
    fp_imm_d(c, 2, 0x3ff0000000000000ull);
    v_modimm(c, 0, 1, 3, 0x0ull);
    fp_csel_d(c, COND_EQ(c), 4, 2, 1);
    fp_cmp_p(c, 0x8e0u);
    v_faux_d(c, VFAUX_NEG, 1, 0, 3);
    fp_csel_d(c, COND_EQ(c), 2, 2, 1);
    v_bin_p(c, 0x380a4u | ((uint32_t)VOP_BIT << 18));
    v_bin_p(c, 0x380c2u | ((uint32_t)VOP_BIT << 18));
    v_ldp_p(c, 0xd7cc5u);
    fp_op_p(c, 0x101880u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101483u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101444u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101845u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101000u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101462u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100409u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100441u | ((uint32_t)FOP_MUL << 15));
    goto L_4274b4c;
L_4274b28:;
    v_modimm(c, 0, 1, 0, 0x0ull);
    v_ld_u(c, 0x93e1u);
    v_ld_u(c, 0x13e2u);
    v_faux_d(c, VFAUX_NEG, 1, 0, 0);
    v_bin_p(c, 0x38022u | ((uint32_t)VOP_BIT << 18));
    v_ld_u(c, 0x53e0u);
    fp_op_p(c, 0x100049u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x33e0u);
    fp_op_p(c, 0x100041u | ((uint32_t)FOP_MUL << 15));
L_4274b4c:;
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    v_ldp_p(c, 0x637d09u);
    v_ldp_p(c, 0x537d4bu);
    g_addi64(c, 0x903ffu);
    return;
}
void f_4274b68(Cpu *c) {
    FN_ENTER(0x4274b68ull);
L_4274b68:;
    c->x[15] = (uint64_t)(v_get64(&c->v[1], 0));
    c->x[13] = (uint64_t)(v_get64(&c->v[0], 0));
    c->x[12] = (uint64_t)(c->x[15] & 0xfffffffffffffull);
    c->x[8] = (uint64_t)(c->x[15] ^ c->x[13]);
    c->x[10] = (uint64_t)(ROR64(c->x[13], 52) & 0x7ffull);
    c->x[9] = (uint64_t)(c->x[13] & 0xfffffffffffffull);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[8] = (uint64_t)(c->x[8] & 0x8000000000000000ull);
    g_addsub_is(c, 0xffa97fu);
    c->x[11] = (uint64_t)(ROR64(c->x[15], 52) & 0x7ffull);
    if (COND_HI(c)) { goto L_4274cd0; }
    c->x[14] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_is(c, 0xffc9dfu);
    if (COND_CS(c)) { goto L_4274cd0; }
    c->x[13] = (uint32_t)(0u | 0u);
L_4274ba4:;
    c->x[14] = (uint64_t)(c->x[12] | 0x10000000000000ull);
    c->x[15] = (uint32_t)(0x75040000u);
    c->x[16] = (uint64_t)(ROR64(c->x[14], 21) & 0x7ffffffffffull);
    c->x[15] = (uint32_t)(((uint32_t)c->x[15] & 0xffff0000u) | 0xf333u);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] - (uint32_t)c->x[16]);
    c->x[16] = (uint64_t)(ROR64(c->x[14], 21) & 0xffffffffull);
    c->x[17] = (uint64_t)(0ull + c->x[15] * c->x[16]);
    c->x[12] = (uint64_t)(ROR64(c->x[12], 53) & 0xfffff800ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[11]);
    c->x[17] = (uint64_t)(ROR64(c->x[17], 32) & 0xffffffffull);
    c->x[10] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[10]);
    c->x[17] = (uint32_t)(0u - (uint32_t)c->x[17]);
    c->x[15] = (uint64_t)(0ull + (uint64_t)(uint32_t)c->x[17] * (uint64_t)(uint32_t)c->x[15]);
    c->x[15] = (uint64_t)(ROR64(c->x[15], 31) & 0xffffffffull);
    c->x[17] = (uint64_t)(0ull + c->x[15] * c->x[16]);
    c->x[17] = (uint64_t)(ROR64(c->x[17], 32) & 0xffffffffull);
    c->x[17] = (uint32_t)(0u - (uint32_t)c->x[17]);
    c->x[15] = (uint64_t)(0ull + c->x[17] * c->x[15]);
    c->x[15] = (uint64_t)(ROR64(c->x[15], 31) & 0xffffffffull);
    c->x[17] = (uint64_t)(0ull + c->x[15] * c->x[16]);
    c->x[17] = (uint64_t)(ROR64(c->x[17], 32) & 0xffffffffull);
    c->x[17] = (uint32_t)(0u - (uint32_t)c->x[17]);
    c->x[15] = (uint64_t)(0ull + c->x[17] * c->x[15]);
    c->x[15] = (uint64_t)(ROR64(c->x[15], 31) & 0x1ffffffffull);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] - 0x1u);
    c->x[12] = (uint64_t)(0ull + c->x[15] * c->x[12]);
    c->x[16] = (uint64_t)(0ull + c->x[15] * c->x[16]);
    c->x[12] = (uint64_t)(c->x[16] + (c->x[12] >> 32));
    c->x[12] = (uint64_t)(0ull - c->x[12]);
    c->x[16] = (uint64_t)(c->x[12] & 0xffffffffull);
    c->x[11] = (uint64_t)(ROR64(c->x[12], 32) & 0xffffffffull);
    c->x[12] = (uint64_t)(0ull + c->x[16] * c->x[15]);
    c->x[16] = (uint64_t)(ROR64(c->x[9], 62) & 0xfffffffcull);
    c->x[11] = (uint64_t)(0ull + c->x[11] * c->x[15]);
    c->x[15] = (uint32_t)(0u | 0xffbfffffu);
    c->x[15] = (uint64_t)(c->x[15] & (c->x[9] >> 30));
    c->x[11] = (uint64_t)(c->x[11] + (c->x[12] >> 32));
    g_addi64(c, 0x256bu);
    c->x[12] = (uint64_t)(c->x[11] & 0xffffffffull);
    c->x[15] = (uint64_t)(c->x[15] | 0x400000ull);
    c->x[11] = (uint64_t)(ROR64(c->x[11], 32) & 0xffffffffull);
    c->x[13] = (uint64_t)(0ull + c->x[11] * c->x[16]);
    c->x[16] = (uint64_t)(0ull + c->x[12] * c->x[16]);
    c->x[12] = (uint64_t)(0ull + c->x[12] * c->x[15]);
    c->x[17] = (uint64_t)(c->x[13] & 0xfffffffcull);
    c->x[11] = (uint64_t)(0ull + c->x[11] * c->x[15]);
    c->x[15] = (uint64_t)(ROR64(c->x[9], 12) & 0xfff0000000000000ull);
    c->x[16] = (uint64_t)(c->x[17] + (c->x[16] >> 32));
    c->x[17] = (uint64_t)(ROR64(c->x[9], 11) & 0xffe0000000000000ull);
    c->x[9] = (uint64_t)(c->x[11] + (c->x[12] >> 32));
    c->x[11] = (uint64_t)(c->x[16] + (uint64_t)(uint32_t)c->x[12]);
    c->x[9] = (uint64_t)(c->x[9] + (c->x[13] >> 32));
    c->x[9] = (uint64_t)(c->x[9] + (c->x[11] >> 32));
    c->x[11] = (uint64_t)(ROR64(c->x[9], 53) & 0x7ffull);
    c->x[13] = (uint64_t)(0ull + c->x[9] * c->x[14]);
    g_addsub_is(c, 0xd7fu);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    c->x[12] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_csel(c, 0x8a569u);
    c->x[11] = (uint64_t)(c->x[15] - c->x[11] * c->x[14]);
    g_csel(c, 0xb14au);
    c->x[12] = (uint64_t)(c->x[17] - c->x[13]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x3ffu);
    g_csel(c, 0x8b16bu);
    g_addsub_is(c, 0xffe95fu);
    if (COND_GE(c)) { goto L_4274d5c; }
    g_addsub_is(c, 0x95fu);
    if (COND_LE(c)) { goto L_4274cc8; }
    c->x[11] = (uint64_t)(ROR64(c->x[11], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1b97fu);
    c->x[9] = (uint64_t)((c->x[9] & 0x0ull) | (((c->x[9] & 0xfffffffffffffull) | (ROR64(c->x[10], 12) & 0xfff0000000000000ull)) & 0xffffffffffffffffull));
    g_csel(c, 0x2ca529u);
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
L_4274cc8:;
    fp_imm_d(c, 0, c->x[8]);
    return;
L_4274cd0:;
    c->x[17] = (uint64_t)(0x7ff0000000000000ull);
    c->x[16] = (uint64_t)(c->x[13] & 0x7fffffffffffffffull);
    c->x[17] = (uint64_t)((c->x[17] & 0xffffffffffff0000ull) | 0x1ull);
    g_addsub_rs(c, 0x1c61fu);
    if (COND_CC(c)) { goto L_4274cf0; }
    c->x[8] = (uint64_t)(c->x[13] | 0x8000000000000ull);
    fp_imm_d(c, 0, c->x[8]);
    return;
L_4274cf0:;
    c->x[14] = (uint64_t)(c->x[15] & 0x7fffffffffffffffull);
    g_addsub_rs(c, 0x1c5dfu);
    if (COND_CC(c)) { goto L_4274d08; }
    c->x[8] = (uint64_t)(c->x[15] | 0x8000000000000ull);
    fp_imm_d(c, 0, c->x[8]);
    return;
L_4274d08:;
    c->x[17] = (uint64_t)(0ull | 0x7ff0000000000000ull);
    g_addsub_rs(c, 0x1c61fu);
    if (COND_NE(c)) { goto L_4274d28; }
    g_addsub_rs(c, 0x1c5dfu);
    if (COND_NE(c)) { goto L_4274d68; }
    c->x[8] = (uint64_t)(0x45c5000ull);
    v_ld_u(c, 0x3a2d00u);
    return;
L_4274d28:;
    g_addsub_rs(c, 0x1c5dfu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4274cc8; }
    if (c->x[16] == 0) { goto L_4274d78; }
    if (c->x[14] == 0) { goto L_4274d5c; }
    c->x[15] = (uint32_t)(0xfffffff5u);
    c->x[13] = (uint64_t)(ROR64(c->x[16], 52) & 0xfffull);
    if (c->x[13] != 0) { goto L_4274d90; }
    c->x[13] = (uint64_t)(clz64(c->x[9]));
    c->x[16] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[15]);
    c->x[17] = (uint32_t)(0u | 0xcu);
    c->x[13] = (uint32_t)((uint32_t)c->x[17] - (uint32_t)c->x[13]);
    c->x[9] = (uint64_t)(c->x[9] << (c->x[16] & 63));
    goto L_4274d94;
L_4274d5c:;
    c->x[8] = (uint64_t)(c->x[8] | 0x7ff0000000000000ull);
    fp_imm_d(c, 0, c->x[8]);
    return;
L_4274d68:;
    c->x[8] = (uint64_t)(c->x[15] & 0x8000000000000000ull);
    c->x[8] = (uint64_t)(c->x[8] ^ c->x[13]);
    fp_imm_d(c, 0, c->x[8]);
    return;
L_4274d78:;
    c->x[9] = (uint64_t)(0x45c5000ull);
    fp_imm_d(c, 1, c->x[8]);
    g_addsub_is(c, 0xddfu);
    v_ld_u(c, 0x3a2d20u);
    fp_csel_d(c, COND_NE(c), 0, 1, 0);
    return;
L_4274d90:;
    c->x[13] = (uint32_t)(0u | 0u);
L_4274d94:;
    c->x[14] = (uint64_t)(ROR64(c->x[14], 52) & 0xfffull);
    if (c->x[14] != 0) { __asm__ volatile("" ::: "memory"); goto L_4274ba4; }
    c->x[14] = (uint64_t)(clz64(c->x[12]));
    c->x[15] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[15]);
    c->x[13] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[13]);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] - 0xcu);
    c->x[12] = (uint64_t)(c->x[12] << (c->x[15] & 63));
    __asm__ volatile("" ::: "memory"); goto L_4274ba4;
}
void f_4274db4(Cpu *c) {
    FN_ENTER(0x4274db4ull);
L_4274db4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 63) & 1)) & 0xfffffffffffffffeull) | (ROR64(c->x[0], 63) & 0x1ull));
    c->x[11] = (uint64_t)(c->x[8] ^ c->x[0]);
    c->x[9] = (uint64_t)(c->x[1] ^ c->x[0]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 63) & 1)) & 0xfffffffffffffffeull) | (ROR64(c->x[1], 63) & 0x1ull));
    c->x[0] = (uint64_t)(c->x[11] - c->x[8]);
    c->x[8] = (uint64_t)(c->x[10] ^ c->x[1]);
    c->x[1] = (uint64_t)(c->x[8] - c->x[10]);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[19] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xfffffffffffffffeull) | (ROR64(c->x[9], 63) & 0x1ull));
    c->x[30] = 0x4274de8ull; f_42c193c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[8] = (uint64_t)(c->x[0] ^ c->x[19]);
    c->x[0] = (uint64_t)(c->x[8] - c->x[19]);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4274dfc(Cpu *c) {
    FN_ENTER(0x4274dfcull);
L_4274dfc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x4274e1cull; f_42ca6ac(c);
    c->x[8] = (uint64_t)(c->x[21] - c->x[0] * c->x[20]);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4274e34(Cpu *c) {
    FN_ENTER(0x4274e34ull);
L_4274e34:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x53u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x4274e54ull; f_42c5adc(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] - (uint32_t)c->x[0] * (uint32_t)c->x[20]);
    g_st32_u(c, 0x268u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4274e6c(Cpu *c) {
    FN_ENTER(0x4274e6cull);
L_4274e6c:;
    g_addi64(c, 0x907ffu);
    v_stp_p(c, 0x537d4bu);
    v_stp_p(c, 0x637d09u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    v_st_u(c, 0x33e1u);
    v_stp_p(c, 0x1d7c43u);
    fp_dp1_p(c, 0x461u);
    fp_dp1_p(c, 0x442u);
    v_st_u(c, 0x53e0u);
    fp_op_p(c, 0x441u | ((uint32_t)FOP_MAXNM << 15));
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x4274ea4ull; f_42cc95c(c);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    c->x[8] = (uint64_t)(0x45c6000ull);
    c->x[20] = (uint32_t)(0u | 0u);
    v_ld_u(c, 0x900u);
    fp_dp1_p(c, 0x50au);
    v_st_u(c, 0x13e0u);
    fp_cmp_p(c, 0xau);
    if (COND_EQ(c)) { goto L_4274ef4; }
    if (COND_VS(c)) { goto L_4274ef4; }
    goto L_4274ecc;
L_4274ecc:;
    c->x[20] = (uint32_t)(fp_toint_s(c, 3, 0, 32, 0, 8));
    v_ld_u(c, 0x93e0u);
    c->x[19] = (uint32_t)(0u - (uint32_t)c->x[20]);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x4274ee0ull; f_42c719c(c);
    v_st_u(c, 0x93e0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    v_ld_u(c, 0x73e0u);
    c->x[30] = 0x4274ef0ull; f_42c719c(c);
    v_st_u(c, 0x73e0u);
L_4274ef4:;
    v_ldp_p(c, 0x1d7c64u);
    v_ld_u(c, 0x53e2u);
    c->x[19] = (uint32_t)(0u - (uint32_t)c->x[20]);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    fp_op_p(c, 0xc60u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x862u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x33e3u);
    fp_op_p(c, 0x1081u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xc83u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x40bu | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0xc40u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x2c00u | ((uint32_t)FOP_DIV << 15));
    c->x[30] = 0x4274f28ull; f_42c719c(c);
    v_ldp_p(c, 0x1d7c23u);
    v_ld_u(c, 0x33e2u);
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    fp_op_p(c, 0x821u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x53e2u);
    fp_op_p(c, 0x862u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x821u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x2c21u | ((uint32_t)FOP_DIV << 15));
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x4274f54ull; f_42c719c(c);
    fp_cmp_p(c, 0x129u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    fp_ccmp_s(c, COND_VS(c), 1, 1, 0x0u);
    if (COND_VC(c)) { goto L_42750c4; }
    fp_cmp_p(c, 0x40bu);
    if (COND_NE(c)) { goto L_4274f84; }
    v_ld_u(c, 0x53e0u);
    fp_cmp_p(c, 0x0u);
    if (COND_VC(c)) { goto L_42750a4; }
    v_ld_u(c, 0x33e0u);
    fp_cmp_p(c, 0x0u);
    if (COND_VC(c)) { goto L_42750a4; }
L_4274f84:;
    v_ldp_p(c, 0x157cc0u);
    v_ld_u(c, 0x93e5u);
    fp_dp1_p(c, 0x403u);
    v_ldp_p(c, 0x57c07u);
    fp_dp1_p(c, 0x4a2u);
    fp_dp1_p(c, 0x404u);
    fp_cmp_p(c, 0xe3u);
    fp_dp1_p(c, 0x4c0u);
    g_csel(c, 0x207fe8u);
    fp_cmp_p(c, 0xe4u);
    g_csel(c, 0x207fe9u);
    fp_cmp_p(c, 0xe2u);
    if (COND_EQ(c)) { goto L_4275028; }
    if (COND_VS(c)) { goto L_4275028; }
    goto L_4274fc0;
L_4274fc0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4275028; }
    fp_cmp_p(c, 0xe0u);
    if (COND_EQ(c)) { goto L_4275028; }
    if (COND_VS(c)) { goto L_4275028; }
    goto L_4274fd8;
L_4274fd8:;
    fp_cmp_p(c, 0xe3u);
    fp_imm_s(c, 0, 0u);
    fp_imm_s(c, 1, 0x3f800000u);
    v_modimm(c, 0, 1, 3, 0x8000000080000000ull);
    fp_csel_s(c, COND_EQ(c), 2, 1, 0);
    fp_cmp_p(c, 0xe4u);
    fp_csel_s(c, COND_EQ(c), 0, 1, 0);
    v_ld_u(c, 0x53e1u);
    v_bin_p(c, 0x38c22u | ((uint32_t)VOP_BIT << 18));
    v_ld_u(c, 0x33e1u);
    v_bin_p(c, 0x38c20u | ((uint32_t)VOP_BIT << 18));
    fp_op_p(c, 0x1441u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1842u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1803u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1400u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xc21u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x800u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x1c29u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1c01u | ((uint32_t)FOP_MUL << 15));
    goto L_42750c4;
L_4275028:;
    fp_cmp_p(c, 0xe4u);
    if (COND_EQ(c)) { goto L_42750c4; }
    if (COND_VS(c)) { goto L_42750c4; }
    goto L_4275038;
L_4275038:;
    fp_cmp_p(c, 0xe3u);
    if (COND_EQ(c)) { goto L_42750c4; }
    if (COND_VS(c)) { goto L_42750c4; }
    goto L_4275048;
L_4275048:;
    fp_cmp_p(c, 0x408u);
    if (COND_LE(c)) { goto L_42750c4; }
    fp_cmp_p(c, 0xeau);
    if (COND_NE(c)) { goto L_42750c4; }
    fp_cmp_p(c, 0xe2u);
    fp_imm_s(c, 1, 0u);
    fp_imm_s(c, 2, 0x3f800000u);
    fp_csel_s(c, COND_EQ(c), 3, 2, 1);
    fp_cmp_p(c, 0xe0u);
    v_modimm(c, 0, 1, 0, 0x8000000080000000ull);
    fp_csel_s(c, COND_EQ(c), 2, 2, 1);
    v_bin_p(c, 0x380a3u | ((uint32_t)VOP_BIT << 18));
    v_ldp_p(c, 0xd7ca4u);
    v_bin_p(c, 0x380c2u | ((uint32_t)VOP_BIT << 18));
    fp_op_p(c, 0x1460u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1063u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1044u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1445u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1000u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1462u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x409u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x441u | ((uint32_t)FOP_MUL << 15));
    goto L_42750c4;
L_42750a4:;
    v_modimm(c, 0, 1, 0, 0x8000000080000000ull);
    v_ld_u(c, 0x93e1u);
    v_ld_u(c, 0x13e2u);
    v_bin_p(c, 0x38022u | ((uint32_t)VOP_BIT << 18));
    v_ld_u(c, 0x53e0u);
    fp_op_p(c, 0x49u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x33e0u);
    fp_op_p(c, 0x41u | ((uint32_t)FOP_MUL << 15));
L_42750c4:;
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    v_ldp_p(c, 0x637d09u);
    v_ldp_p(c, 0x537d4bu);
    g_addi64(c, 0x903ffu);
    return;
}
void f_42750e0(Cpu *c) {
    FN_ENTER(0x42750e0ull);
L_42750e0:;
    c->x[15] = (uint32_t)(v_get32(&c->v[1], 0));
    c->x[13] = (uint32_t)(v_get32(&c->v[0], 0));
    c->x[12] = (uint32_t)((uint32_t)c->x[15] & 0x7fffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[15] ^ (uint32_t)c->x[13]);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[13], 23) & 0xffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[13] & 0x7fffffu);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x80000000u);
    g_addsub_is(c, 0x1fa97fu);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[15], 23) & 0xffu);
    if (COND_HI(c)) { goto L_42751ec; }
    c->x[14] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_is(c, 0x1fc9dfu);
    if (COND_CS(c)) { goto L_42751ec; }
    c->x[13] = (uint32_t)(0u | 0u);
L_427511c:;
    c->x[14] = (uint32_t)(0x75040000u);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] | 0x800000u);
    c->x[14] = (uint32_t)(((uint32_t)c->x[14] & 0xffff0000u) | 0xf333u);
    c->x[15] = (uint32_t)(ROR32((uint32_t)c->x[12], 24) & 0xffffff00u);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] - (uint32_t)c->x[15]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[11]);
    c->x[16] = (uint64_t)(0ull + (uint64_t)(uint32_t)c->x[14] * (uint64_t)(uint32_t)c->x[15]);
    c->x[10] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[10]);
    c->x[17] = (uint32_t)(ROR32((uint32_t)c->x[9], 8) & 0xff000000u);
    c->x[16] = (uint64_t)(ROR64(c->x[16], 32) & 0xffffffffull);
    c->x[16] = (uint32_t)(0u - (uint32_t)c->x[16]);
    c->x[14] = (uint64_t)(0ull + (uint64_t)(uint32_t)c->x[16] * (uint64_t)(uint32_t)c->x[14]);
    c->x[14] = (uint64_t)(ROR64(c->x[14], 31) & 0xffffffffull);
    c->x[16] = (uint64_t)(0ull + c->x[14] * c->x[15]);
    c->x[16] = (uint64_t)(ROR64(c->x[16], 32) & 0xffffffffull);
    c->x[16] = (uint32_t)(0u - (uint32_t)c->x[16]);
    c->x[14] = (uint64_t)(0ull + c->x[16] * c->x[14]);
    c->x[16] = (uint32_t)(ROR32((uint32_t)c->x[9], 31) & 0xfffffffeu);
    c->x[14] = (uint64_t)(ROR64(c->x[14], 31) & 0xffffffffull);
    c->x[15] = (uint64_t)(0ull + c->x[14] * c->x[15]);
    c->x[15] = (uint64_t)(ROR64(c->x[15], 32) & 0xffffffffull);
    c->x[15] = (uint32_t)(0u - (uint32_t)c->x[15]);
    c->x[14] = (uint64_t)(0ull + c->x[15] * c->x[14]);
    c->x[15] = (uint32_t)((uint32_t)c->x[16] | 0x1000000u);
    c->x[14] = (uint64_t)(ROR64(c->x[14], 31) & 0x1ffffffffull);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] - 0x2u);
    c->x[11] = (uint64_t)(0ull + (uint64_t)(uint32_t)c->x[14] * (uint64_t)(uint32_t)c->x[15]);
    c->x[13] = (uint64_t)(ROR64(c->x[11], 32) & 0xffffffffull);
    c->x[14] = (uint64_t)(ROR64(c->x[11], 33) & 0x7fffffffull);
    c->x[16] = (uint32_t)(0u + (uint32_t)c->x[13] * (uint32_t)c->x[12]);
    c->x[11] = (uint64_t)(ROR64(c->x[11], 56) & 0xffull);
    c->x[15] = (uint32_t)(0u + (uint32_t)c->x[14] * (uint32_t)c->x[12]);
    g_addsub_is(c, 0x97fu);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_csel(c, 0xad4au);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[9], 9) & 0xff800000u);
    g_csel(c, 0xb5c9u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[15]);
    c->x[13] = (uint32_t)((uint32_t)c->x[17] - (uint32_t)c->x[16]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x7fu);
    g_csel(c, 0xb56bu);
    g_addsub_is(c, 0x1fe95fu);
    if (COND_GE(c)) { goto L_4275274; }
    g_addsub_is(c, 0x95fu);
    if (COND_LE(c)) { goto L_42751e4; }
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[11], 31) & 0xfffffffeu);
    g_addsub_rs(c, 0x1317fu);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0x0u) | ((((uint32_t)c->x[9] & 0x7fffffu) | (ROR32((uint32_t)c->x[10], 9) & 0xff800000u)) & 0xffffffffu));
    g_csel(c, 0x24a529u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
L_42751e4:;
    fp_imm_s(c, 0, (uint32_t)c->x[8]);
    return;
L_42751ec:;
    c->x[17] = (uint32_t)(0x7f800000u);
    c->x[16] = (uint32_t)((uint32_t)c->x[13] & 0x7fffffffu);
    c->x[17] = (uint32_t)(((uint32_t)c->x[17] & 0xffff0000u) | 0x1u);
    g_addsub_rs(c, 0x1461fu);
    if (COND_CC(c)) { goto L_427520c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[13] | 0x400000u);
    fp_imm_s(c, 0, (uint32_t)c->x[8]);
    return;
L_427520c:;
    c->x[14] = (uint32_t)((uint32_t)c->x[15] & 0x7fffffffu);
    g_addsub_rs(c, 0x145dfu);
    if (COND_CC(c)) { goto L_4275224; }
    c->x[8] = (uint32_t)((uint32_t)c->x[15] | 0x400000u);
    fp_imm_s(c, 0, (uint32_t)c->x[8]);
    return;
L_4275224:;
    c->x[17] = (uint32_t)(0u | 0x7f800000u);
    g_addsub_rs(c, 0x1461fu);
    if (COND_NE(c)) { goto L_4275244; }
    g_addsub_rs(c, 0x145dfu);
    if (COND_NE(c)) { goto L_4275280; }
    c->x[8] = (uint64_t)(0x45c5000ull);
    v_ld_u(c, 0x748900u);
    return;
L_4275244:;
    g_addsub_rs(c, 0x145dfu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_42751e4; }
    if ((uint32_t)c->x[16] == 0) { goto L_4275290; }
    if ((uint32_t)c->x[14] == 0) { goto L_4275274; }
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[16], 23) & 0x1ffu);
    if ((uint32_t)c->x[13] != 0) { goto L_42752a8; }
    c->x[13] = (uint32_t)(clz32((uint32_t)c->x[9]));
    c->x[15] = (uint32_t)((uint32_t)c->x[13] - 0x8u);
    c->x[16] = (uint32_t)(0x9u);
    c->x[13] = (uint32_t)((uint32_t)c->x[16] - (uint32_t)c->x[13]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[15] & 31));
    goto L_42752ac;
L_4275274:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x7f800000u);
    fp_imm_s(c, 0, (uint32_t)c->x[8]);
    return;
L_4275280:;
    c->x[8] = (uint32_t)((uint32_t)c->x[15] & 0x80000000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[13]);
    fp_imm_s(c, 0, (uint32_t)c->x[8]);
    return;
L_4275290:;
    c->x[9] = (uint64_t)(0x45c5000ull);
    fp_imm_s(c, 1, (uint32_t)c->x[8]);
    g_addsub_is(c, 0x9dfu);
    v_ld_u(c, 0x748920u);
    fp_csel_s(c, COND_NE(c), 0, 1, 0);
    return;
L_42752a8:;
    c->x[13] = (uint32_t)(0u | 0u);
L_42752ac:;
    c->x[14] = (uint32_t)(ROR32((uint32_t)c->x[14], 23) & 0x1ffu);
    if ((uint32_t)c->x[14] != 0) { __asm__ volatile("" ::: "memory"); goto L_427511c; }
    c->x[14] = (uint32_t)(clz32((uint32_t)c->x[12]));
    c->x[15] = (uint32_t)((uint32_t)c->x[14] - 0x8u);
    c->x[13] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[13]);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] - 0x9u);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] << ((uint32_t)c->x[15] & 31));
    __asm__ volatile("" ::: "memory"); goto L_427511c;
}
void f_42752cc(Cpu *c) {
    FN_ENTER(0x42752ccull);
L_42752cc:;
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[0] >> 31) & 1)) & 0xfffffffeu) | (ROR32((uint32_t)c->x[0], 31) & 0x1u));
    c->x[10] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[0]);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[1] >> 31) & 1)) & 0xfffffffeu) | (ROR32((uint32_t)c->x[1], 31) & 0x1u));
    c->x[8] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[8]);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] ^ (uint32_t)c->x[1]);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
    c->x[10] = (uint32_t)((uint32_t)c->x[1] ^ (uint32_t)c->x[0]);
    c->x[8] = (uint32_t)(udiv32((uint32_t)c->x[8], (uint32_t)c->x[9]));
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[10] >> 31) & 1)) & 0xfffffffeu) | (ROR32((uint32_t)c->x[10], 31) & 0x1u));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    return;
}
void f_42752fc(Cpu *c) {
    FN_ENTER(0x42752fcull);
L_42752fc:;
    g_ldst_s(c, 0x1c0cffcu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_addi64(c, 0x1f07ffu);
    v_st_u(c, 0x133e1u);
    v_st_u(c, 0x1b3e2u);
    v_st_s(c, 0xd013a2u);
    g_ldst_s(c, 0x1af13a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fu);
    g_ldst_s(c, 0x1af03a8u);
    v_ld_s(c, 0xd013a2u);
    v_st_u(c, 0x193e3u);
    v_st_s(c, 0xd813a3u);
    g_ldst_s(c, 0x1bf13a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fu);
    g_ldst_s(c, 0x1bf03a8u);
    v_ld_s(c, 0xd813a1u);
    v_st_u(c, 0x153e0u);
    v_bin_p(c, 0x38840u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x4275354ull; f_42bf5ec(c);
    c->x[30] = 0x4275358ull; f_42c2fec(c);
    v_st_u(c, 0x93e0u);
    v_st_s(c, 0xe013a0u);
    g_ldst_s(c, 0x1cf13a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fu);
    g_ldst_s(c, 0x1cf03a8u);
    c->x[8] = (uint64_t)(0x45c5000ull);
    v_ld_s(c, 0xe013a0u);
    v_ld_u(c, 0x1a3101u);
    v_st_u(c, 0xb3e0u);
    v_st_u(c, 0x173e1u);
    c->x[30] = 0x4275384ull; f_42cbadc(c);
    v_ld_u(c, 0xb3e0u);
    g_addsub_is(c, 0x81fu);
    v_ld_u(c, 0x173e1u);
    g_csel(c, 0x20fff3u);
    c->x[30] = 0x4275398ull; f_42c6bec(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x207fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[19]);
    if ((uint32_t)c->x[8] != 0) { goto L_42753dc; }
    v_ld_u(c, 0x93e0u);
    c->x[30] = 0x42753b0ull; f_42cc1dc(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    v_ld_u(c, 0x1b3e0u);
    c->x[20] = (uint32_t)(0u - (uint32_t)c->x[19]);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x42753c4ull; f_42bd93c(c);
    v_st_u(c, 0x1b3e0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    v_ld_u(c, 0x193e0u);
    c->x[30] = 0x42753d4ull; f_42bd93c(c);
    v_st_u(c, 0x193e0u);
    goto L_42753e0;
L_42753dc:;
    c->x[19] = (uint32_t)(0u | 0u);
L_42753e0:;
    v_ld_u(c, 0x1b3e0u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x42753ecull; f_42bbeec(c);
    v_st_u(c, 0x113e0u);
    v_ld_u(c, 0x193e0u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x42753fcull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x113e0u);
    c->x[30] = 0x4275408ull; f_42c4d4c(c);
    v_st_u(c, 0xf3e0u);
    v_ld_u(c, 0x1b3e0u);
    v_ld_u(c, 0x153e1u);
    c->x[30] = 0x4275418ull; f_42bbeec(c);
    v_st_u(c, 0x113e0u);
    v_ld_u(c, 0x193e0u);
    v_ld_u(c, 0x133e1u);
    c->x[30] = 0x4275428ull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x113e0u);
    c->x[30] = 0x4275434ull; f_42c4d4c(c);
    v_ld_u(c, 0xf3e1u);
    c->x[30] = 0x427543cull; f_42c282c(c);
    c->x[19] = (uint32_t)(0u - (uint32_t)c->x[19]);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x4275448ull; f_42bd93c(c);
    v_st_u(c, 0x113e0u);
    v_ld_u(c, 0x1b3e0u);
    v_ld_u(c, 0x133e1u);
    c->x[30] = 0x4275458ull; f_42bbeec(c);
    v_st_u(c, 0xd3e0u);
    v_ld_u(c, 0x193e0u);
    v_ld_u(c, 0x153e1u);
    c->x[30] = 0x4275468ull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0xd3e0u);
    c->x[30] = 0x4275474ull; f_42be2cc(c);
    v_ld_u(c, 0xf3e1u);
    c->x[30] = 0x427547cull; f_42c282c(c);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x4275484ull; f_42bd93c(c);
    v_st_u(c, 0xd3e0u);
    v_ld_u(c, 0x113e0u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x4275494ull; f_42c09dc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4275840; }
    v_ld_u(c, 0xd3e0u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x42754a4ull; f_42c09dc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4275840; }
    c->x[19] = (uint64_t)(0x45bf000ull);
    v_ld_u(c, 0xf3e0u);
    v_ld_u(c, 0x1d1261u);
    v_st_u(c, 0x73e1u);
    c->x[30] = 0x42754bcull; f_42ca33c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_42754e0; }
    v_ld_u(c, 0x153e0u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x42754ccull; f_42c09dc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_427584c; }
    v_ld_u(c, 0x133e0u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x42754dcull; f_42c09dc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_427584c; }
L_42754e0:;
    v_ld_u(c, 0x153e0u);
    v_st_s(c, 0xa013a0u);
    g_ldst_s(c, 0x14f13a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fu);
    g_ldst_s(c, 0x14f03a8u);
    v_ld_s(c, 0xa013a0u);
    v_ld_u(c, 0x173e1u);
    v_st_u(c, 0x13e0u);
    c->x[30] = 0x4275504ull; f_42ca33c(c);
    v_ld_u(c, 0x133e0u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x207ff4u);
    v_st_s(c, 0xa813a0u);
    g_ldst_s(c, 0x15f13a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fu);
    g_ldst_s(c, 0x15f03a8u);
    v_ld_s(c, 0xa813a0u);
    v_ld_u(c, 0x173e1u);
    v_st_u(c, 0x53e0u);
    c->x[30] = 0x4275530ull; f_42ca33c(c);
    v_ld_u(c, 0x1b3e0u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x207ff5u);
    v_st_s(c, 0xb013a0u);
    g_ldst_s(c, 0x16f13a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fu);
    g_ldst_s(c, 0x16f03a8u);
    v_ld_s(c, 0xb013a1u);
    v_ld_u(c, 0x193e0u);
    v_st_u(c, 0x33e1u);
    v_st_s(c, 0xb813a0u);
    g_ldst_s(c, 0x17f13a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fu);
    g_ldst_s(c, 0x17f03a8u);
    v_ld_s(c, 0xb813a0u);
    v_st_u(c, 0xf3e0u);
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x173e1u);
    c->x[30] = 0x427557cull; f_42cbadc(c);
    v_ld_u(c, 0x33e0u);
    g_addsub_is(c, 0x81fu);
    v_ld_u(c, 0x173e1u);
    g_csel(c, 0x20fff6u);
    c->x[30] = 0x4275590ull; f_42c6bec(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x207fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[22]);
    if ((uint32_t)c->x[8] != 0) { goto L_42756c8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & (uint32_t)c->x[21]);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_42756c8; }
    v_ld_u(c, 0xf3e0u);
    v_ld_u(c, 0x173e1u);
    c->x[30] = 0x42755b4ull; f_42cbadc(c);
    v_ld_u(c, 0xf3e0u);
    g_addsub_is(c, 0x81fu);
    v_ld_u(c, 0x173e1u);
    g_csel(c, 0x20fff4u);
    c->x[30] = 0x42755c8ull; f_42c6bec(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x207fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[20]);
    if ((uint32_t)c->x[8] != 0) { goto L_42756c8; }
    v_ld_u(c, 0x13e0u);
    v_ld_u(c, 0x173e1u);
    c->x[30] = 0x42755e4ull; f_42cbadc(c);
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_ld_u(c, 0x73e0u);
    g_addsub_is(c, 0x81fu);
    v_ld_u(c, 0x3101u);
    if (COND_NE(c)) { goto L_42755fc; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
L_42755fc:;
    v_st_u(c, 0x113e1u);
    v_ld_u(c, 0x153e1u);
    v_stp_p(c, 0x3957420u);
    g_ldst_s(c, 0x13f13a8u);
    g_ldst_s(c, 0x12f13a9u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffffff80u) | ((((uint32_t)c->x[8] & 0xffffff80u) | ((uint32_t)c->x[9] & 0x7fu)) & 0x7fu));
    g_ldst_s(c, 0x12f03a8u);
    v_ld_s(c, 0x9013a0u);
    v_ld_u(c, 0x173e1u);
    v_st_u(c, 0x153e0u);
    v_ld_u(c, 0x53e0u);
    c->x[30] = 0x427562cull; f_42cbadc(c);
    g_addsub_is(c, 0x81fu);
    if (COND_NE(c)) { goto L_427563c; }
    v_ld_u(c, 0x113e0u);
    v_st_u(c, 0x73e0u);
L_427563c:;
    v_ld_u(c, 0x133e0u);
    v_st_s(c, 0x8813a0u);
    v_ld_u(c, 0x73e0u);
    g_ldst_s(c, 0x11f13a8u);
    v_st_s(c, 0x8013a0u);
    g_ldst_s(c, 0x10f13a9u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffffff80u) | ((((uint32_t)c->x[8] & 0xffffff80u) | ((uint32_t)c->x[9] & 0x7fu)) & 0x7fu));
    g_ldst_s(c, 0x10f03a8u);
    v_ld_s(c, 0x8013a0u);
    v_ld_u(c, 0x1b3e1u);
    v_st_u(c, 0x133e0u);
    v_ld_u(c, 0x153e0u);
    c->x[30] = 0x4275670ull; f_42bbeec(c);
    v_st_u(c, 0x113e0u);
    v_ld_u(c, 0x133e0u);
    v_ld_u(c, 0x193e1u);
    c->x[30] = 0x4275680ull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x113e0u);
    c->x[30] = 0x427568cull; f_42c4d4c(c);
    v_ld_u(c, 0x173e1u);
    c->x[30] = 0x4275694ull; f_42bbeec(c);
    v_st_u(c, 0x113e0u);
    v_ld_u(c, 0x133e0u);
    v_ld_u(c, 0x1b3e1u);
    c->x[30] = 0x42756a4ull; f_42bbeec(c);
    v_st_u(c, 0x1b3e0u);
    v_ld_u(c, 0x153e0u);
    v_ld_u(c, 0x193e1u);
    c->x[30] = 0x42756b4ull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x1b3e0u);
    c->x[30] = 0x42756c0ull; f_42be2cc(c);
    v_ld_u(c, 0x173e1u);
    goto L_4275888;
L_42756c8:;
    v_ld_u(c, 0x53e0u);
    v_ld_u(c, 0x173e1u);
    c->x[30] = 0x42756d4ull; f_42cbadc(c);
    v_ld_u(c, 0x53e0u);
    g_addsub_is(c, 0x81fu);
    v_ld_u(c, 0x173e1u);
    g_csel(c, 0x20fff4u);
    c->x[30] = 0x42756e8ull; f_42c6bec(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x207fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[20]);
    if ((uint32_t)c->x[8] != 0) { goto L_4275840; }
    v_ld_u(c, 0x13e0u);
    v_ld_u(c, 0x173e1u);
    c->x[30] = 0x4275704ull; f_42cbadc(c);
    v_ld_u(c, 0x13e0u);
    g_addsub_is(c, 0x81fu);
    v_ld_u(c, 0x173e1u);
    g_csel(c, 0x20fff4u);
    c->x[30] = 0x4275718ull; f_42c6bec(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x207fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[20]);
    if ((uint32_t)c->x[8] != 0) { goto L_4275840; }
    v_ld_u(c, 0x1d1261u);
    v_ld_u(c, 0x93e0u);
    v_st_u(c, 0x93e1u);
    c->x[30] = 0x4275738ull; f_42c144c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_LE(c)) { goto L_4275840; }
    v_ld_u(c, 0xb3e0u);
    v_ld_u(c, 0x173e1u);
    c->x[30] = 0x427574cull; f_42ca33c(c);
    v_ld_u(c, 0x113e0u);
    v_ld_u(c, 0xd3e1u);
    if ((uint32_t)c->x[0] != 0) { goto L_4275894; }
    v_ld_u(c, 0x33e0u);
    v_ld_u(c, 0x173e1u);
    c->x[30] = 0x4275764ull; f_42cbadc(c);
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_ld_u(c, 0x93e0u);
    g_addsub_is(c, 0x81fu);
    v_ld_u(c, 0x3101u);
    if (COND_NE(c)) { goto L_427577c; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
L_427577c:;
    v_st_u(c, 0x113e1u);
    v_ld_u(c, 0x1b3e1u);
    v_stp_p(c, 0x757c20u);
    g_ld8_u(c, 0x3ffe8u);
    g_ld8_u(c, 0x3bfe9u);
    v_ld_u(c, 0x173e1u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffffff80u) | ((((uint32_t)c->x[8] & 0xffffff80u) | ((uint32_t)c->x[9] & 0x7fu)) & 0x7fu));
    g_st8_u(c, 0x3bfe8u);
    v_ld_u(c, 0x1d3e0u);
    v_st_u(c, 0x1b3e0u);
    v_ld_u(c, 0xf3e0u);
    c->x[30] = 0x42757acull; f_42cbadc(c);
    v_ld_u(c, 0x93e0u);
    g_addsub_is(c, 0x81fu);
    if (COND_NE(c)) { goto L_42757bc; }
    v_ld_u(c, 0x113e0u);
L_42757bc:;
    v_ld_u(c, 0x193e1u);
    v_stp_p(c, 0x857c20u);
    g_ld8_u(c, 0x47fe8u);
    g_ld8_u(c, 0x43fe9u);
    v_ld_u(c, 0x153e1u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffffff80u) | ((((uint32_t)c->x[8] & 0xffffff80u) | ((uint32_t)c->x[9] & 0x7fu)) & 0x7fu));
    g_st8_u(c, 0x43fe8u);
    v_ld_u(c, 0x213e0u);
    v_st_u(c, 0x193e0u);
    v_ld_u(c, 0x1b3e0u);
    c->x[30] = 0x42757e8ull; f_42bbeec(c);
    v_st_u(c, 0x173e0u);
    v_ld_u(c, 0x193e0u);
    v_ld_u(c, 0x133e1u);
    c->x[30] = 0x42757f8ull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x173e0u);
    c->x[30] = 0x4275804ull; f_42c4d4c(c);
    v_ld_u(c, 0x93e1u);
    c->x[30] = 0x427580cull; f_42bbeec(c);
    v_st_u(c, 0x113e0u);
    v_ld_u(c, 0x1b3e0u);
    v_ld_u(c, 0x133e1u);
    c->x[30] = 0x427581cull; f_42bbeec(c);
    v_st_u(c, 0x1b3e0u);
    v_ld_u(c, 0x193e0u);
    v_ld_u(c, 0x153e1u);
    c->x[30] = 0x427582cull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x1b3e0u);
    c->x[30] = 0x4275838ull; f_42be2cc(c);
    v_ld_u(c, 0x93e1u);
    goto L_4275888;
L_4275840:;
    v_ld_u(c, 0x113e0u);
    v_ld_u(c, 0xd3e1u);
    goto L_4275894;
L_427584c:;
    v_ld_u(c, 0x1b3e0u);
    v_st_s(c, 0xc813a0u);
    v_ld_u(c, 0x173e0u);
    g_ldst_s(c, 0x19f13a8u);
    v_st_s(c, 0xc013a0u);
    g_ldst_s(c, 0x18f13a9u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffffff80u) | ((((uint32_t)c->x[8] & 0xffffff80u) | ((uint32_t)c->x[9] & 0x7fu)) & 0x7fu));
    g_ldst_s(c, 0x18f03a8u);
    v_ld_s(c, 0xc013a0u);
    v_ld_u(c, 0x153e1u);
    v_st_u(c, 0x1b3e0u);
    c->x[30] = 0x427587cull; f_42bbeec(c);
    v_st_u(c, 0x113e0u);
    v_ld_u(c, 0x1b3e0u);
    v_ld_u(c, 0x133e1u);
L_4275888:;
    c->x[30] = 0x427588cull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x113e0u);
L_4275894:;
    g_addi64(c, 0x1f03ffu);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ffcu);
    return;
}
void f_42758ac(Cpu *c) {
    FN_ENTER(0x42758acull);
L_42758ac:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 63) & 1)) & 0xfffffffffffffffeull) | (ROR64(c->x[1], 63) & 0x1ull));
    c->x[12] = (uint64_t)(c->x[8] ^ c->x[0]);
    c->x[11] = (uint64_t)(c->x[8] ^ c->x[1]);
    g_addsub_rs(c, 0x1a180u);
    c->x[9] = (uint64_t)(c->x[3] ^ c->x[1]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[3] >> 63) & 1)) & 0xfffffffffffffffeull) | (ROR64(c->x[3], 63) & 0x1ull));
    c->x[1] = (uint64_t)(sbcs64(c, c->x[11], c->x[8]));
    c->x[11] = (uint64_t)(c->x[10] ^ c->x[2]);
    c->x[8] = (uint64_t)(c->x[10] ^ c->x[3]);
    g_addsub_rs(c, 0x1a962u);
    c->x[3] = (uint64_t)(sbcs64(c, c->x[8], c->x[10]));
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[19] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xfffffffffffffffeull) | (ROR64(c->x[9], 63) & 0x1ull));
    c->x[30] = 0x42758f0ull; f_42bd5fc(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[9] = (uint64_t)(c->x[0] ^ c->x[19]);
    c->x[8] = (uint64_t)(c->x[1] ^ c->x[19]);
    g_addsub_rs(c, 0x1cd20u);
    c->x[1] = (uint64_t)(sbcs64(c, c->x[8], c->x[19]));
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_427590c(Cpu *c) {
    FN_ENTER(0x427590cull);
L_427590c:;
    g_addi64(c, 0xd07ffu);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    v_stp_p(c, 0x4d7c01u);
    c->x[12] = (uint32_t)(0x7ffdu);
    g_ldp64_d(c, 0x297deau);
    g_ldp64_d(c, 0x257e29u);
    c->x[14] = (uint64_t)(ROR64(c->x[15], 48) & 0x7fffull);
    c->x[8] = (uint64_t)(c->x[17] ^ c->x[15]);
    c->x[13] = (uint64_t)(c->x[15] & 0xffffffffffffull);
    c->x[16] = (uint32_t)((uint32_t)c->x[14] - 0x1u);
    c->x[11] = (uint64_t)(c->x[17] & 0xffffffffffffull);
    c->x[8] = (uint64_t)(c->x[8] & 0x8000000000000000ull);
    g_addsub_rs(c, 0x1321fu);
    c->x[16] = (uint64_t)(ROR64(c->x[17], 48) & 0x7fffull);
    if (COND_HI(c)) { goto L_4275c4c; }
    c->x[12] = (uint32_t)((uint32_t)c->x[16] - 0x1u);
    c->x[18] = (uint32_t)(0u | 0x7ffeu);
    g_addsub_rs(c, 0x1499fu);
    if (COND_CS(c)) { goto L_4275c4c; }
    c->x[15] = (uint32_t)(0u | 0u);
L_4275960:;
    c->x[12] = (uint64_t)(c->x[11] | 0x1000000000000ull);
    c->x[18] = (uint64_t)(0x7504000000000000ull);
    c->x[18] = (uint64_t)((c->x[18] & 0xffff0000ffffffffull) | 0xf33300000000ull);
    c->x[17] = (uint64_t)((c->x[9] >> 49) | ((uint64_t)c->x[12] << 15));
    c->x[18] = (uint64_t)((c->x[18] & 0xffffffff0000ffffull) | 0xf9de0000ull);
    c->x[18] = (uint64_t)((c->x[18] & 0xffffffffffff0000ull) | 0x6484ull);
    c->x[18] = (uint64_t)(c->x[18] - c->x[17]);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] - (uint32_t)c->x[16]);
    c->x[0] = (uint64_t)(umulh64(c->x[18], c->x[17]));
    c->x[3] = (uint64_t)(ROR64(c->x[13], 30) & 0x3ffffffffull);
    c->x[4] = (uint64_t)(ROR64(c->x[12], 17) & 0xffffffffull);
    c->x[1] = (uint64_t)(0ull - c->x[0]);
    c->x[0] = (uint64_t)(0ull - c->x[0] * c->x[18]);
    c->x[6] = (uint64_t)((c->x[10] >> 62) | ((uint64_t)c->x[13] << 2));
    c->x[18] = (uint64_t)(umulh64(c->x[1], c->x[18]));
    c->x[7] = (uint64_t)(ROR64(c->x[10], 30) & 0xffffffffull);
    c->x[22] = (uint64_t)(ROR64(c->x[10], 62) & 0xfffffffcull);
    c->x[2] = (uint64_t)(0xffffffffffffffffull);
    c->x[18] = (uint64_t)((c->x[0] >> 63) | ((uint64_t)c->x[18] << 1));
    c->x[0] = (uint64_t)(umulh64(c->x[18], c->x[17]));
    c->x[1] = (uint64_t)(0ull - c->x[0]);
    c->x[0] = (uint64_t)(0ull - c->x[0] * c->x[18]);
    c->x[18] = (uint64_t)(umulh64(c->x[1], c->x[18]));
    c->x[18] = (uint64_t)((c->x[0] >> 63) | ((uint64_t)c->x[18] << 1));
    c->x[0] = (uint64_t)(umulh64(c->x[18], c->x[17]));
    c->x[1] = (uint64_t)(0ull - c->x[0]);
    c->x[0] = (uint64_t)(0ull - c->x[0] * c->x[18]);
    c->x[18] = (uint64_t)(umulh64(c->x[1], c->x[18]));
    c->x[18] = (uint64_t)((c->x[0] >> 63) | ((uint64_t)c->x[18] << 1));
    c->x[0] = (uint64_t)(umulh64(c->x[18], c->x[17]));
    c->x[1] = (uint64_t)(0ull - c->x[0]);
    c->x[0] = (uint64_t)(0ull - c->x[0] * c->x[18]);
    c->x[18] = (uint64_t)(umulh64(c->x[1], c->x[18]));
    c->x[0] = (uint64_t)((c->x[0] >> 63) | ((uint64_t)c->x[18] << 1));
    c->x[18] = (uint64_t)(umulh64(c->x[0], c->x[17]));
    c->x[17] = (uint64_t)(c->x[17] & 0xffffffffull);
    c->x[1] = (uint64_t)(0ull - c->x[18]);
    c->x[16] = (uint64_t)(0ull - c->x[18] * c->x[0]);
    c->x[18] = (uint64_t)(ROR64(c->x[9], 17) & 0xffffffffull);
    c->x[1] = (uint64_t)(umulh64(c->x[1], c->x[0]));
    c->x[0] = (uint64_t)(ROR64(c->x[9], 49) & 0xffff8000ull);
    c->x[1] = (uint64_t)((c->x[16] >> 63) | ((uint64_t)c->x[1] << 1));
    c->x[16] = (uint32_t)((uint32_t)c->x[3] | 0x40000u);
    g_addi64(c, 0x1421u);
    c->x[3] = (uint64_t)(ROR64(c->x[1], 32) & 0xffffffffull);
    c->x[1] = (uint64_t)(c->x[1] & 0xffffffffull);
    c->x[5] = (uint64_t)(0ull + c->x[3] * c->x[17]);
    c->x[13] = (uint64_t)(0ull + c->x[1] * c->x[4]);
    c->x[17] = (uint64_t)(0ull + c->x[1] * c->x[17]);
    g_addsub_rs(c, 0x95adu);
    c->x[5] = (uint64_t)(0ull + c->x[3] * c->x[0]);
    c->x[19] = (uint64_t)(adcs64(c, 0ull, 0ull));
    c->x[20] = (uint64_t)(0ull + c->x[1] * c->x[18]);
    g_addsub_rs(c, 0x100b631u);
    c->x[0] = (uint64_t)(0ull + c->x[1] * c->x[0]);
    c->x[21] = (uint64_t)(adcs64(c, 0ull, 0ull));
    g_addsub_rs(c, 0x9685u);
    c->x[20] = (uint64_t)(adcs64(c, 0ull, 0ull));
    c->x[19] = (uint64_t)((c->x[13] >> 32) | ((uint64_t)c->x[19] << 32));
    g_addsub_rs(c, 0x100941fu);
    c->x[20] = (uint64_t)((c->x[5] >> 32) | ((uint64_t)c->x[20] << 32));
    c->x[13] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[14]);
    c->x[14] = (uint64_t)(c->x[19] + c->x[3] * c->x[4]);
    c->x[15] = (uint64_t)(adcs64(c, 0ull, 0ull));
    c->x[18] = (uint64_t)(c->x[20] + c->x[3] * c->x[18]);
    c->x[14] = (uint64_t)(c->x[21] + c->x[14]);
    c->x[5] = (uint64_t)(c->x[6] & 0xffffffffull);
    c->x[15] = (uint64_t)(c->x[15] + c->x[18]);
    g_addsub_rs(c, 0xbe2fu);
    c->x[14] = (uint64_t)(adcs64(c, c->x[14], 0ull));
    g_addsub_rs(c, 0x1bfefu);
    c->x[14] = (uint64_t)(sbcs64(c, 0ull, c->x[14]));
    c->x[17] = (uint64_t)(ROR64(c->x[14], 32) & 0xffffffffull);
    c->x[14] = (uint64_t)(c->x[14] & 0xffffffffull);
    c->x[0] = (uint64_t)(0ull + c->x[17] * c->x[1]);
    c->x[18] = (uint64_t)(ROR64(c->x[15], 32) & 0xffffffffull);
    c->x[15] = (uint64_t)(c->x[15] & 0xffffffffull);
    c->x[4] = (uint64_t)(0ull + c->x[14] * c->x[3]);
    c->x[6] = (uint64_t)(0ull + c->x[18] * c->x[1]);
    c->x[19] = (uint64_t)(0ull + c->x[15] * c->x[3]);
    g_addsub_rs(c, 0x8080u);
    c->x[4] = (uint64_t)(adcs64(c, 0ull, 0ull));
    c->x[15] = (uint64_t)(0ull + c->x[15] * c->x[1]);
    g_addsub_rs(c, 0xccc6u);
    c->x[19] = (uint64_t)(adcs64(c, 0ull, 0ull));
    g_addsub_rs(c, 0x10099ffu);
    c->x[4] = (uint64_t)((c->x[0] >> 32) | ((uint64_t)c->x[4] << 32));
    c->x[14] = (uint64_t)(0ull + c->x[14] * c->x[1]);
    c->x[15] = (uint64_t)((c->x[6] >> 32) | ((uint64_t)c->x[19] << 32));
    c->x[1] = (uint64_t)(adcs64(c, 0ull, 0ull));
    g_addsub_rs(c, 0x10081ceu);
    c->x[17] = (uint64_t)(c->x[4] + c->x[17] * c->x[3]);
    c->x[15] = (uint64_t)(c->x[15] + c->x[18] * c->x[3]);
    c->x[0] = (uint64_t)(adcs64(c, 0ull, 0ull));
    c->x[17] = (uint64_t)(c->x[0] + c->x[17]);
    c->x[15] = (uint64_t)(c->x[1] + c->x[15]);
    g_addsub_rs(c, 0xbdceu);
    c->x[15] = (uint64_t)(adcs64(c, c->x[17], 0ull));
    g_addsub_is(c, 0x4dceu);
    c->x[17] = (uint64_t)(ROR64(c->x[14], 32) & 0xffffffffull);
    c->x[14] = (uint64_t)(c->x[14] & 0xffffffffull);
    c->x[18] = (uint64_t)(0ull + c->x[17] * c->x[22]);
    c->x[15] = (uint64_t)(adcs64(c, c->x[15], c->x[2]));
    c->x[2] = (uint64_t)(0ull + c->x[17] * c->x[7]);
    c->x[1] = (uint64_t)(0ull + c->x[14] * c->x[7]);
    c->x[0] = (uint64_t)(ROR64(c->x[15], 32) & 0xffffffffull);
    c->x[15] = (uint64_t)(c->x[15] & 0xffffffffull);
    c->x[3] = (uint64_t)(0ull + c->x[14] * c->x[5]);
    g_addsub_rs(c, 0x8652u);
    c->x[14] = (uint64_t)(0ull + c->x[14] * c->x[16]);
    c->x[1] = (uint64_t)(adcs64(c, 0ull, 0ull));
    c->x[4] = (uint64_t)(0ull + c->x[15] * c->x[22]);
    g_addsub_rs(c, 0x8c42u);
    c->x[6] = (uint64_t)(0ull + c->x[15] * c->x[7]);
    c->x[3] = (uint64_t)(adcs64(c, 0ull, 0ull));
    c->x[19] = (uint64_t)(0ull + c->x[15] * c->x[16]);
    g_addsub_rs(c, 0x9042u);
    c->x[4] = (uint64_t)(0ull + c->x[0] * c->x[22]);
    c->x[18] = (uint64_t)((c->x[18] >> 32) | ((uint64_t)c->x[1] << 32));
    c->x[7] = (uint64_t)(0ull + c->x[0] * c->x[7]);
    c->x[1] = (uint64_t)(adcs64(c, c->x[3], 0ull));
    c->x[3] = (uint64_t)(0ull + c->x[17] * c->x[5]);
    g_addsub_rs(c, 0xb88eu);
    c->x[4] = (uint64_t)(adcs64(c, 0ull, 0ull));
    g_addsub_rs(c, 0x8dceu);
    c->x[3] = (uint64_t)(0ull + c->x[0] * c->x[5]);
    c->x[4] = (uint64_t)(adcs64(c, c->x[4], 0ull));
    g_addsub_rs(c, 0x99ceu);
    c->x[4] = (uint64_t)(adcs64(c, c->x[4], 0ull));
    g_addsub_rs(c, 0x8e63u);
    c->x[19] = (uint64_t)(adcs64(c, 0ull, 0ull));
    g_addsub_rs(c, 0xc852u);
    c->x[2] = (uint64_t)(adcs64(c, 0ull, 0ull));
    g_addsub_rs(c, 0x100ba5fu);
    c->x[15] = (uint64_t)(0ull + c->x[15] * c->x[5]);
    c->x[18] = (uint64_t)(adcs64(c, c->x[2], 0ull));
    c->x[17] = (uint64_t)(0ull + c->x[17] * c->x[16]);
    c->x[2] = (uint64_t)((c->x[3] >> 32) | ((uint64_t)c->x[19] << 32));
    g_addsub_rs(c, 0x9defu);
    c->x[5] = (uint64_t)(adcs64(c, 0ull, 0ull));
    g_addsub_rs(c, 0xc5efu);
    c->x[17] = (uint64_t)(adcs64(c, c->x[5], 0ull));
    c->x[16] = (uint64_t)(c->x[17] + c->x[0] * c->x[16]);
    g_addsub_rs(c, 0x1008defu);
    c->x[14] = (uint64_t)((c->x[14] >> 32) | ((uint64_t)c->x[4] << 32));
    c->x[16] = (uint64_t)(adcs64(c, c->x[16], c->x[2]));
    g_addsub_rs(c, 0x85efu);
    c->x[16] = (uint64_t)(adcs64(c, c->x[16], 0ull));
    g_addsub_rs(c, 0xb9eeu);
    c->x[6] = (uint64_t)(ROR64(c->x[4], 32) & 0xffffffffull);
    c->x[16] = (uint64_t)(adcs64(c, c->x[16], c->x[6]));
    g_addsub_rs(c, 0xc9cfu);
    c->x[14] = (uint64_t)(adcs64(c, c->x[16], 0ull));
    c->x[16] = (uint64_t)(ROR64(c->x[14], 49) & 0x7fffull);
    if (c->x[16] != 0) { goto L_4275c7c; }
    c->x[17] = (uint64_t)(c->x[9] & 0xffffffffull);
    c->x[0] = (uint64_t)(c->x[15] & 0xffffffffull);
    c->x[16] = (uint64_t)(ROR64(c->x[14], 32) & 0xffffffffull);
    c->x[18] = (uint64_t)(ROR64(c->x[15], 32) & 0xffffffffull);
    c->x[1] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    c->x[2] = (uint64_t)(0ull + c->x[18] * c->x[17]);
    c->x[4] = (uint64_t)(0ull + c->x[0] * c->x[1]);
    c->x[11] = (uint64_t)(c->x[11] & 0xffffffffull);
    c->x[16] = (uint32_t)(0u + (uint32_t)c->x[16] * (uint32_t)c->x[17]);
    c->x[3] = (uint64_t)(ROR64(c->x[12], 32) & 0xffffffffull);
    g_addsub_rs(c, 0x9042u);
    c->x[6] = (uint32_t)(0u + (uint32_t)c->x[18] * (uint32_t)c->x[11]);
    c->x[5] = (uint64_t)(c->x[14] & 0xffffffffull);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] + (uint32_t)c->x[0] * (uint32_t)c->x[3]);
    c->x[11] = (uint64_t)(0ull + c->x[0] * c->x[11]);
    c->x[3] = (uint64_t)(adcs64(c, 0ull, 0ull));
    c->x[16] = (uint32_t)((uint32_t)c->x[16] + (uint32_t)c->x[5] * (uint32_t)c->x[1]);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 15) & 0xfffe000000000000ull);
    c->x[11] = (uint64_t)(c->x[11] + c->x[5] * c->x[17]);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] - 0x1u);
    c->x[3] = (uint64_t)((c->x[2] >> 32) | ((uint64_t)c->x[3] << 32));
    c->x[17] = (uint64_t)(0ull + c->x[0] * c->x[17]);
    c->x[11] = (uint64_t)(c->x[11] + c->x[18] * c->x[1]);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] + (uint32_t)c->x[6]);
    g_addsub_rs(c, 0x1c7f1u);
    c->x[11] = (uint64_t)(c->x[11] + c->x[3]);
    c->x[11] = (uint64_t)(c->x[11] + (c->x[16] << 32));
    c->x[16] = (uint64_t)(sbcs64(c, c->x[10], 0ull));
    g_addsub_rs(c, 0x1018a2au);
    c->x[16] = (uint64_t)(sbcs64(c, c->x[16], 0ull));
    c->x[11] = (uint64_t)(c->x[16] - c->x[11]);
    goto L_4275cfc;
L_4275c4c:;
    g_addsub_is(c, 0xd5fu);
    c->x[18] = (uint64_t)(c->x[15] & 0x7fffffffffffffffull);
    c->x[0] = (uint64_t)(0ull | 0x7fff000000000000ull);
    g_csel(c, 0x20ffecu);
    g_addsub_rs(c, 0x1825fu);
    g_csel(c, 0x217fe1u);
    g_csel(c, 0x58cu);
    if (((c->x[12] >> 0) & 1) != 0) { goto L_4275d60; }
    c->x[8] = (uint64_t)(c->x[15] | 0x800000000000ull);
    g_stp64_d(c, 0x17d0au);
    v_ld_u(c, 0x13e0u);
    goto L_4275e70;
L_4275c7c:;
    c->x[16] = (uint64_t)((c->x[15] >> 33) | ((uint64_t)c->x[14] << 31));
    c->x[15] = (uint64_t)((c->x[15] >> 1) | ((uint64_t)c->x[14] << 63));
    c->x[0] = (uint64_t)(c->x[9] & 0xffffffffull);
    c->x[16] = (uint64_t)(c->x[16] & 0xffffffffull);
    c->x[1] = (uint64_t)(c->x[15] & 0xffffffffull);
    c->x[17] = (uint64_t)(ROR64(c->x[14], 33) & 0x7fffffffull);
    c->x[3] = (uint64_t)(0ull + c->x[16] * c->x[0]);
    c->x[2] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    c->x[5] = (uint64_t)(0ull + c->x[1] * c->x[2]);
    c->x[4] = (uint64_t)(ROR64(c->x[12], 32) & 0xffffffffull);
    c->x[17] = (uint32_t)(0u + (uint32_t)c->x[17] * (uint32_t)c->x[0]);
    c->x[18] = (uint64_t)(ROR64(c->x[14], 1) & 0xffffffffull);
    g_addsub_rs(c, 0x8ca3u);
    c->x[5] = (uint64_t)(0ull + c->x[1] * c->x[0]);
    c->x[6] = (uint64_t)(adcs64(c, 0ull, 0ull));
    c->x[0] = (uint64_t)(0ull + c->x[18] * c->x[0]);
    c->x[17] = (uint32_t)((uint32_t)c->x[17] + (uint32_t)c->x[1] * (uint32_t)c->x[4]);
    c->x[11] = (uint64_t)(c->x[11] & 0xffffffffull);
    c->x[0] = (uint64_t)(c->x[0] + c->x[16] * c->x[2]);
    g_addsub_rs(c, 0x197e4u);
    c->x[17] = (uint32_t)((uint32_t)c->x[17] + (uint32_t)c->x[18] * (uint32_t)c->x[2]);
    c->x[5] = (uint64_t)((c->x[3] >> 32) | ((uint64_t)c->x[6] << 32));
    c->x[0] = (uint64_t)(c->x[0] + c->x[1] * c->x[11]);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 16) & 0xffff000000000000ull);
    c->x[11] = (uint32_t)((uint32_t)c->x[17] + (uint32_t)c->x[16] * (uint32_t)c->x[11]);
    c->x[18] = (uint64_t)(sbcs64(c, c->x[10], 0ull));
    g_addsub_rs(c, 0x1018c8au);
    c->x[17] = (uint64_t)(c->x[0] + c->x[5]);
    c->x[16] = (uint64_t)(sbcs64(c, c->x[18], 0ull));
    c->x[11] = (uint64_t)(c->x[17] + (c->x[11] << 32));
    c->x[11] = (uint64_t)(c->x[16] - c->x[11]);
    c->x[14] = (uint64_t)(ROR64(c->x[14], 1) & 0x7fffffffffffffffull);
L_4275cfc:;
    c->x[16] = (uint32_t)(0u | 0x3fffu);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[16]);
    c->x[16] = (uint32_t)(0u | 0x7fffu);
    g_addsub_rs(c, 0x141bfu);
    if (COND_LT(c)) { goto L_4275d20; }
    c->x[8] = (uint64_t)(c->x[8] | 0x7fff000000000000ull);
    g_stp64_d(c, 0x157d1fu);
    v_ld_u(c, 0xb3e0u);
    goto L_4275e70;
L_4275d20:;
    g_addsub_is(c, 0x9bfu);
    if (COND_LE(c)) { goto L_4275db8; }
    c->x[11] = (uint64_t)((c->x[10] >> 63) | ((uint64_t)c->x[11] << 1));
    c->x[10] = (uint64_t)(ROR64(c->x[10], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1a55fu);
    g_csel(c, 0x21ffe9u);
    g_addsub_rs(c, 0x1b17fu);
    g_csel(c, 0x21ffeau);
    g_csel(c, 0x2929u);
    c->x[14] = (uint64_t)((c->x[14] & 0x0ull) | (((c->x[14] & 0xffffffffffffull) | (ROR64(c->x[13], 16) & 0xffff000000000000ull)) & 0xffffffffffffffffull));
    c->x[9] = (uint64_t)(adds64(c, c->x[15], (uint64_t)((uint64_t)(uint32_t)c->x[9])));
    c->x[10] = (uint64_t)(adcs64(c, c->x[14], 0ull));
    c->x[8] = (uint64_t)(c->x[10] | c->x[8]);
    g_stp64_d(c, 0x1d7d09u);
    v_ld_u(c, 0xf3e0u);
    goto L_4275e70;
L_4275d60:;
    c->x[12] = (uint64_t)(c->x[17] & 0x7fffffffffffffffull);
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0x20ffe1u);
    g_addsub_rs(c, 0x1819fu);
    g_csel(c, 0x217fe0u);
    g_csel(c, 0x20u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_4275d8c; }
    c->x[8] = (uint64_t)(c->x[17] | 0x800000000000ull);
    g_stp64_d(c, 0x57d09u);
    v_ld_u(c, 0x33e0u);
    goto L_4275e70;
L_4275d8c:;
    c->x[0] = (uint64_t)(c->x[18] ^ 0x7fff000000000000ull);
    c->x[0] = (uint64_t)(c->x[10] | c->x[0]);
    if (c->x[0] != 0) { goto L_4275dc4; }
    c->x[8] = (uint64_t)(c->x[12] ^ 0x7fff000000000000ull);
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    if (c->x[8] == 0) { goto L_4275e68; }
    c->x[8] = (uint64_t)(c->x[17] & 0x8000000000000000ull);
    c->x[8] = (uint64_t)(c->x[8] ^ c->x[15]);
    g_stp64_d(c, 0x97d0au);
    v_ld_u(c, 0x53e0u);
    goto L_4275e70;
L_4275db8:;
    g_stp64_d(c, 0x197d1fu);
    v_ld_u(c, 0xd3e0u);
    goto L_4275e70;
L_4275dc4:;
    c->x[15] = (uint64_t)(c->x[12] ^ 0x7fff000000000000ull);
    c->x[15] = (uint64_t)(c->x[9] | c->x[15]);
    if (c->x[15] != 0) { goto L_4275ddc; }
    g_stp64_d(c, 0xd7d1fu);
    v_ld_u(c, 0x73e0u);
    goto L_4275e70;
L_4275ddc:;
    c->x[15] = (uint64_t)(c->x[10] | c->x[18]);
    if (c->x[15] == 0) { goto L_4275e50; }
    c->x[15] = (uint64_t)(c->x[9] | c->x[12]);
    if (c->x[15] == 0) { goto L_4275e80; }
    c->x[15] = (uint64_t)(ROR64(c->x[18], 48) & 0xffffull);
    if (c->x[15] != 0) { goto L_4275e90; }
    g_addsub_is(c, 0xdbfu);
    g_csel(c, 0x83552u);
    c->x[18] = (uint64_t)(clz64(c->x[18]));
    g_csel(c, 0x20fff1u);
    c->x[15] = (uint32_t)(0u | 0x40u);
    c->x[17] = (uint32_t)((uint32_t)c->x[18] + ((uint32_t)c->x[17] << 6));
    c->x[18] = (uint32_t)((uint32_t)c->x[17] - 0xfu);
    c->x[15] = (uint64_t)(c->x[15] - c->x[18]);
    g_addi64(c, 0x40640u);
    g_addsub_is(c, 0xe5fu);
    c->x[15] = (uint64_t)(c->x[10] >> (c->x[15] & 63));
    c->x[13] = (uint64_t)(c->x[13] << (c->x[18] & 63));
    g_csel(c, 0x83fefu);
    c->x[1] = (uint64_t)(c->x[10] << (c->x[18] & 63));
    g_addsub_is(c, 0xc1fu);
    c->x[10] = (uint64_t)(c->x[10] << (c->x[0] & 63));
    c->x[13] = (uint64_t)(c->x[15] | c->x[13]);
    g_csel(c, 0xd07f2u);
    g_csel(c, 0xd354du);
    c->x[10] = (uint32_t)(0u | 0x10u);
    c->x[15] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[17]);
    g_mov64(c, 0x24au);
    goto L_4275e94;
L_4275e50:;
    c->x[9] = (uint64_t)(c->x[9] | c->x[12]);
    g_addsub_is(c, 0xd3fu);
    g_stp64_d(c, 0x117d1fu);
    if (COND_EQ(c)) { goto L_4275e68; }
    v_ld_u(c, 0x93e0u);
    goto L_4275e70;
L_4275e68:;
    c->x[8] = (uint64_t)(0x45c5000ull);
    v_ld_u(c, 0x1d5100u);
L_4275e70:;
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_addi64(c, 0xd03ffu);
    return;
L_4275e80:;
    c->x[8] = (uint64_t)(c->x[8] | 0x7fff000000000000ull);
    g_stp64_d(c, 0x217d1fu);
    v_ld_u(c, 0x113e0u);
    __asm__ volatile("" ::: "memory"); goto L_4275e70;
L_4275e90:;
    c->x[15] = (uint32_t)(0u | 0u);
L_4275e94:;
    c->x[12] = (uint64_t)(ROR64(c->x[12], 48) & 0xffffull);
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_4275960; }
    g_addsub_is(c, 0xd7fu);
    g_csel(c, 0x82d32u);
    c->x[18] = (uint64_t)(clz64(c->x[18]));
    g_csel(c, 0x20fff1u);
    c->x[12] = (uint32_t)(0u | 0x40u);
    c->x[17] = (uint32_t)((uint32_t)c->x[18] + ((uint32_t)c->x[17] << 6));
    c->x[18] = (uint32_t)((uint32_t)c->x[17] - 0xfu);
    c->x[12] = (uint64_t)(c->x[12] - c->x[18]);
    g_addi64(c, 0x40640u);
    g_addsub_is(c, 0xe5fu);
    c->x[12] = (uint64_t)(c->x[9] >> (c->x[12] & 63));
    c->x[11] = (uint64_t)(c->x[11] << (c->x[18] & 63));
    g_csel(c, 0x833ecu);
    c->x[1] = (uint64_t)(c->x[9] << (c->x[18] & 63));
    g_addsub_is(c, 0xc1fu);
    c->x[9] = (uint64_t)(c->x[9] << (c->x[0] & 63));
    c->x[11] = (uint64_t)(c->x[12] | c->x[11]);
    g_csel(c, 0xd07f2u);
    g_csel(c, 0xd2d2bu);
    c->x[9] = (uint32_t)((uint32_t)c->x[17] + (uint32_t)c->x[15]);
    c->x[15] = (uint32_t)((uint32_t)c->x[9] - 0x10u);
    g_mov64(c, 0x249u);
    __asm__ volatile("" ::: "memory"); goto L_4275960;
}
void f_4275ef8(Cpu *c) {
    FN_ENTER(0x4275ef8ull);
L_4275ef8:;
    g_stp64_d(c, 0xf5febcu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x1f07ffu);
    v_st_u(c, 0x133e1u);
    v_st_u(c, 0x1b3e2u);
    v_st_s(c, 0xd813a2u);
    g_ldst_s(c, 0x1bf13a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fu);
    g_ldst_s(c, 0x1bf03a8u);
    v_ld_s(c, 0xd813a2u);
    v_st_u(c, 0x193e3u);
    v_st_s(c, 0xe013a3u);
    g_ldst_s(c, 0x1cf13a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fu);
    g_ldst_s(c, 0x1cf03a8u);
    v_ld_s(c, 0xe013a1u);
    v_st_u(c, 0x153e0u);
    v_bin_p(c, 0x38840u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x4275f4cull; f_42bf5ec(c);
    c->x[30] = 0x4275f50ull; f_42c2fec(c);
    v_st_u(c, 0x93e0u);
    v_st_s(c, 0xe813a0u);
    g_ldst_s(c, 0x1df13a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fu);
    g_ldst_s(c, 0x1df03a8u);
    c->x[8] = (uint64_t)(0x45c5000ull);
    v_ld_s(c, 0xe813a0u);
    v_ld_u(c, 0x1a3101u);
    v_st_u(c, 0xb3e0u);
    v_st_u(c, 0x173e1u);
    c->x[30] = 0x4275f7cull; f_42cbadc(c);
    v_ld_u(c, 0xb3e0u);
    g_addsub_is(c, 0x81fu);
    v_ld_u(c, 0x173e1u);
    g_csel(c, 0x20fff3u);
    c->x[30] = 0x4275f90ull; f_42c6bec(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x207fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[19]);
    if ((uint32_t)c->x[8] != 0) { goto L_4275fd4; }
    v_ld_u(c, 0x93e0u);
    c->x[30] = 0x4275fa8ull; f_42cc1dc(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    v_ld_u(c, 0x1b3e0u);
    c->x[20] = (uint32_t)(0u - (uint32_t)c->x[19]);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x4275fbcull; f_42bd93c(c);
    v_st_u(c, 0x1b3e0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    v_ld_u(c, 0x193e0u);
    c->x[30] = 0x4275fccull; f_42bd93c(c);
    v_st_u(c, 0x193e0u);
    goto L_4275fd8;
L_4275fd4:;
    c->x[19] = (uint32_t)(0u | 0u);
L_4275fd8:;
    v_ld_u(c, 0x1b3e0u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x4275fe4ull; f_42bbeec(c);
    v_st_u(c, 0x113e0u);
    v_ld_u(c, 0x193e0u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x4275ff4ull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x113e0u);
    c->x[30] = 0x4276000ull; f_42c4d4c(c);
    v_st_u(c, 0xf3e0u);
    v_ld_u(c, 0x1b3e0u);
    v_ld_u(c, 0x153e1u);
    c->x[30] = 0x4276010ull; f_42bbeec(c);
    v_st_u(c, 0x113e0u);
    v_ld_u(c, 0x193e0u);
    v_ld_u(c, 0x133e1u);
    c->x[30] = 0x4276020ull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x113e0u);
    c->x[30] = 0x427602cull; f_42c4d4c(c);
    v_ld_u(c, 0xf3e1u);
    c->x[30] = 0x4276034ull; f_42c282c(c);
    c->x[19] = (uint32_t)(0u - (uint32_t)c->x[19]);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x4276040ull; f_42bd93c(c);
    v_st_u(c, 0x113e0u);
    v_ld_u(c, 0x1b3e0u);
    v_ld_u(c, 0x133e1u);
    c->x[30] = 0x4276050ull; f_42bbeec(c);
    v_st_u(c, 0xd3e0u);
    v_ld_u(c, 0x193e0u);
    v_ld_u(c, 0x153e1u);
    c->x[30] = 0x4276060ull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0xd3e0u);
    c->x[30] = 0x427606cull; f_42be2cc(c);
    v_ld_u(c, 0xf3e1u);
    c->x[30] = 0x4276074ull; f_42c282c(c);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x427607cull; f_42bd93c(c);
    v_st_u(c, 0xd3e0u);
    v_ld_u(c, 0x113e0u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427608cull; f_42c09dc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_427641c; }
    v_ld_u(c, 0xd3e0u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427609cull; f_42c09dc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_427641c; }
    c->x[8] = (uint64_t)(0x45bf000ull);
    v_ld_u(c, 0xf3e0u);
    v_ld_u(c, 0x1d1101u);
    v_st_u(c, 0x53e1u);
    c->x[30] = 0x42760b4ull; f_42ca33c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_42760d8; }
    v_ld_u(c, 0x153e0u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x42760c4ull; f_42c09dc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4276428; }
    v_ld_u(c, 0x133e0u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x42760d4ull; f_42c09dc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4276428; }
L_42760d8:;
    v_ld_u(c, 0x153e0u);
    v_st_s(c, 0xa813a0u);
    g_ldst_s(c, 0x15f13a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fu);
    g_ldst_s(c, 0x15f03a8u);
    v_ld_s(c, 0xa813a0u);
    v_ld_u(c, 0x173e1u);
    v_st_u(c, 0x33e0u);
    c->x[30] = 0x42760fcull; f_42ca33c(c);
    v_ld_u(c, 0x133e0u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x207ff3u);
    v_st_s(c, 0xb013a0u);
    g_ldst_s(c, 0x16f13a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fu);
    g_ldst_s(c, 0x16f03a8u);
    v_ld_s(c, 0xb013a0u);
    v_ld_u(c, 0x173e1u);
    v_st_u(c, 0x73e0u);
    c->x[30] = 0x4276128ull; f_42ca33c(c);
    v_ld_u(c, 0x1b3e0u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x207ff4u);
    v_st_s(c, 0xb813a0u);
    g_ldst_s(c, 0x17f13a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fu);
    g_ldst_s(c, 0x17f03a8u);
    v_ld_s(c, 0xb813a1u);
    v_ld_u(c, 0x193e0u);
    v_st_u(c, 0x13e1u);
    v_st_s(c, 0xc013a0u);
    g_ldst_s(c, 0x18f13a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fu);
    g_ldst_s(c, 0x18f03a8u);
    v_ld_s(c, 0xc013a0u);
    v_st_u(c, 0xf3e0u);
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x173e1u);
    c->x[30] = 0x4276174ull; f_42cbadc(c);
    v_ld_u(c, 0x13e0u);
    g_addsub_is(c, 0x81fu);
    v_ld_u(c, 0x173e1u);
    g_csel(c, 0x20fff5u);
    c->x[30] = 0x4276188ull; f_42c6bec(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x207fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[21]);
    if ((uint32_t)c->x[8] != 0) { goto L_42762ac; }
    c->x[8] = (uint32_t)((uint32_t)c->x[19] & (uint32_t)c->x[20]);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_42762ac; }
    v_ld_u(c, 0xf3e0u);
    v_ld_u(c, 0x173e1u);
    c->x[30] = 0x42761acull; f_42cbadc(c);
    v_ld_u(c, 0xf3e0u);
    g_addsub_is(c, 0x81fu);
    v_ld_u(c, 0x173e1u);
    g_csel(c, 0x20fff3u);
    c->x[30] = 0x42761c0ull; f_42c6bec(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x207fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[19]);
    if ((uint32_t)c->x[8] != 0) { goto L_42762ac; }
    v_ld_u(c, 0x73e0u);
    v_ld_u(c, 0x173e1u);
    c->x[30] = 0x42761dcull; f_42cbadc(c);
    v_ld_u(c, 0x33e0u);
    g_addsub_is(c, 0x81fu);
    v_ld_u(c, 0x173e1u);
    g_csel(c, 0x20fff3u);
    c->x[30] = 0x42761f0ull; f_42cbadc(c);
    v_ld_u(c, 0x153e0u);
    g_addsub_is(c, 0x81fu);
    c->x[9] = (uint64_t)(0x45c5000ull);
    g_csel(c, 0x20ffe8u);
    g_addi64(c, 0xd20129u);
    v_st_s(c, 0xa013a0u);
    v_ld(c, 4, 0, c->x[9] + ((uint64_t)(uint32_t)c->x[8] << 4));
    g_ldst_s(c, 0x14f13a8u);
    v_ld(c, 4, 2, c->x[9] + ((uint64_t)(uint32_t)c->x[19] << 4));
    v_st_s(c, 0x9813a0u);
    g_ldst_s(c, 0x13f13aau);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffffff80u) | ((((uint32_t)c->x[8] & 0xffffff80u) | ((uint32_t)c->x[10] & 0x7fu)) & 0x7fu));
    g_ldst_s(c, 0x13f03a8u);
    v_ld_s(c, 0x9813a0u);
    v_ld_u(c, 0x133e1u);
    v_st_u(c, 0xf3e0u);
    v_stp_p(c, 0x38d7422u);
    g_ldst_s(c, 0x12f13a8u);
    g_ldst_s(c, 0x11f13a9u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffffff80u) | ((((uint32_t)c->x[8] & 0xffffff80u) | ((uint32_t)c->x[9] & 0x7fu)) & 0x7fu));
    g_ldst_s(c, 0x11f03a8u);
    v_ld_s(c, 0x8813a1u);
    v_st_u(c, 0x153e1u);
    v_ld_u(c, 0x1b3e1u);
    c->x[30] = 0x4276254ull; f_42bbeec(c);
    v_st_u(c, 0x133e0u);
    v_ld_u(c, 0x153e0u);
    v_ld_u(c, 0x193e1u);
    c->x[30] = 0x4276264ull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x133e0u);
    c->x[30] = 0x4276270ull; f_42c4d4c(c);
    v_ld_u(c, 0x173e1u);
    c->x[30] = 0x4276278ull; f_42bbeec(c);
    v_st_u(c, 0x113e0u);
    v_ld_u(c, 0x153e0u);
    v_ld_u(c, 0x1b3e1u);
    c->x[30] = 0x4276288ull; f_42bbeec(c);
    v_st_u(c, 0x1b3e0u);
    v_ld_u(c, 0xf3e0u);
    v_ld_u(c, 0x193e1u);
    c->x[30] = 0x4276298ull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x1b3e0u);
    c->x[30] = 0x42762a4ull; f_42be2cc(c);
    v_ld_u(c, 0x173e1u);
    goto L_4276464;
L_42762ac:;
    v_ld_u(c, 0x73e0u);
    v_ld_u(c, 0x173e1u);
    c->x[30] = 0x42762b8ull; f_42cbadc(c);
    v_ld_u(c, 0x73e0u);
    g_addsub_is(c, 0x81fu);
    v_ld_u(c, 0x173e1u);
    g_csel(c, 0x20fff3u);
    c->x[30] = 0x42762ccull; f_42c6bec(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x207fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[19]);
    if ((uint32_t)c->x[8] != 0) { goto L_427641c; }
    v_ld_u(c, 0x33e0u);
    v_ld_u(c, 0x173e1u);
    c->x[30] = 0x42762e8ull; f_42cbadc(c);
    v_ld_u(c, 0x33e0u);
    g_addsub_is(c, 0x81fu);
    v_ld_u(c, 0x173e1u);
    g_csel(c, 0x20fff3u);
    c->x[30] = 0x42762fcull; f_42c6bec(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x207fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[19]);
    if ((uint32_t)c->x[8] != 0) { goto L_427641c; }
    v_ld_u(c, 0x93e0u);
    v_ld_u(c, 0x53e1u);
    c->x[30] = 0x4276318ull; f_42c144c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_LE(c)) { goto L_427641c; }
    v_ld_u(c, 0xb3e0u);
    v_ld_u(c, 0x173e1u);
    c->x[30] = 0x427632cull; f_42ca33c(c);
    v_ld_u(c, 0x113e0u);
    v_ld_u(c, 0xd3e1u);
    if ((uint32_t)c->x[0] != 0) { goto L_4276470; }
    v_ld_u(c, 0x13e0u);
    v_ld_u(c, 0x173e1u);
    c->x[30] = 0x4276344ull; f_42cbadc(c);
    v_ld_u(c, 0x1b3e0u);
    g_addsub_is(c, 0x81fu);
    c->x[19] = (uint64_t)(0x45c5000ull);
    v_ld_u(c, 0x173e1u);
    g_csel(c, 0x20ffe8u);
    g_addi64(c, 0xd20273u);
    v_st_u(c, 0x1f3e0u);
    v_ld(c, 4, 0, c->x[19] + ((uint64_t)(uint32_t)c->x[8] << 4));
    g_ld8_u(c, 0x3ffe8u);
    v_st_u(c, 0x1d3e0u);
    g_ld8_u(c, 0x3bfe9u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffffff80u) | ((((uint32_t)c->x[8] & 0xffffff80u) | ((uint32_t)c->x[9] & 0x7fu)) & 0x7fu));
    g_st8_u(c, 0x3bfe8u);
    v_ld_u(c, 0x1d3e0u);
    v_st_u(c, 0x1b3e0u);
    v_ld_u(c, 0xf3e0u);
    c->x[30] = 0x4276388ull; f_42cbadc(c);
    v_ld_u(c, 0x193e0u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe8u);
    v_st_s(c, 0x8013a0u);
    v_ld(c, 4, 0, c->x[19] + ((uint64_t)(uint32_t)c->x[8] << 4));
    v_ld_u(c, 0x153e1u);
    v_st_u(c, 0x213e0u);
    g_ldst_s(c, 0x10f13a8u);
    g_ld8_u(c, 0x43fe9u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffffff80u) | ((((uint32_t)c->x[8] & 0xffffff80u) | ((uint32_t)c->x[9] & 0x7fu)) & 0x7fu));
    g_st8_u(c, 0x43fe8u);
    v_ld_u(c, 0x213e0u);
    v_st_u(c, 0x193e0u);
    v_ld_u(c, 0x1b3e0u);
    c->x[30] = 0x42763c4ull; f_42bbeec(c);
    v_st_u(c, 0x173e0u);
    v_ld_u(c, 0x193e0u);
    v_ld_u(c, 0x133e1u);
    c->x[30] = 0x42763d4ull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x173e0u);
    c->x[30] = 0x42763e0ull; f_42c4d4c(c);
    v_ld_u(c, 0x53e1u);
    c->x[30] = 0x42763e8ull; f_42bbeec(c);
    v_st_u(c, 0x113e0u);
    v_ld_u(c, 0x1b3e0u);
    v_ld_u(c, 0x133e1u);
    c->x[30] = 0x42763f8ull; f_42bbeec(c);
    v_st_u(c, 0x1b3e0u);
    v_ld_u(c, 0x193e0u);
    v_ld_u(c, 0x153e1u);
    c->x[30] = 0x4276408ull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x1b3e0u);
    c->x[30] = 0x4276414ull; f_42be2cc(c);
    v_ld_u(c, 0x53e1u);
    goto L_4276464;
L_427641c:;
    v_ld_u(c, 0x113e0u);
    v_ld_u(c, 0xd3e1u);
    goto L_4276470;
L_4276428:;
    v_ld_u(c, 0x1b3e0u);
    v_st_s(c, 0xd013a0u);
    v_ld_u(c, 0x173e0u);
    g_ldst_s(c, 0x1af13a8u);
    v_st_s(c, 0xc813a0u);
    g_ldst_s(c, 0x19f13a9u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffffff80u) | ((((uint32_t)c->x[8] & 0xffffff80u) | ((uint32_t)c->x[9] & 0x7fu)) & 0x7fu));
    g_ldst_s(c, 0x19f03a8u);
    v_ld_s(c, 0xc813a0u);
    v_ld_u(c, 0x153e1u);
    v_st_u(c, 0x1b3e0u);
    c->x[30] = 0x4276458ull; f_42bbeec(c);
    v_st_u(c, 0x113e0u);
    v_ld_u(c, 0x1b3e0u);
    v_ld_u(c, 0x133e1u);
L_4276464:;
    c->x[30] = 0x4276468ull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x113e0u);
L_4276470:;
    g_addi64(c, 0x1f03ffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfebcu);
    return;
}
void f_4276484(Cpu *c) {
    FN_ENTER(0x4276484ull);
L_4276484:;
    c->x[10] = (uint32_t)(v_get32(&c->v[0], 0));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & 0x7fffffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] & 0x80000000u);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] - 0x800000u);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[11], 24) & 0xffu);
    g_addsub_is(c, 0xfc97fu);
    if (COND_HI(c)) { goto L_42764b0; }
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[10] = (uint64_t)(0ull | 0x3800000000000000ull);
    c->x[9] = (uint64_t)(c->x[10] + (c->x[9] << 29));
    goto L_42764f8;
L_42764b0:;
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[9], 23) & 0x1ffu);
    g_addsub_is(c, 0x1fe97fu);
    if (COND_CC(c)) { goto L_42764cc; }
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 35) & 0xffffffffe0000000ull);
    c->x[9] = (uint64_t)(c->x[9] | 0x7ff0000000000000ull);
    goto L_42764f8;
L_42764cc:;
    if ((uint32_t)c->x[9] == 0) { goto L_42764f4; }
    c->x[10] = (uint32_t)(clz32((uint32_t)c->x[9]));
    c->x[11] = (uint32_t)((uint32_t)c->x[10] + 0x15u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[12] = (uint32_t)(0x389u);
    c->x[10] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[10]);
    c->x[9] = (uint64_t)(c->x[9] << (c->x[11] & 63));
    c->x[9] = (uint64_t)(c->x[9] ^ 0x10000000000000ull);
    c->x[9] = (uint64_t)(c->x[9] | (c->x[10] << 52));
    goto L_42764f8;
L_42764f4:;
    c->x[9] = (uint64_t)(0ull | 0ull);
L_42764f8:;
    c->x[8] = (uint64_t)(c->x[9] | (c->x[8] << 32));
    fp_imm_d(c, 0, c->x[8]);
    return;
}
void f_4276504(Cpu *c) {
    FN_ENTER(0x4276504ull);
L_4276504:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & 0x7fffu);
    c->x[10] = (uint32_t)(0u | 0xfc00u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 11) & 0x1fu);
    g_addsub_is(c, 0x1c95fu);
    if (COND_HI(c)) { goto L_427652c; }
    c->x[10] = (uint32_t)(0u | 0x38000000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + ((uint32_t)c->x[9] << 13));
    goto L_427656c;
L_427652c:;
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 10) & 0x3fffffu);
    g_addsub_is(c, 0x3e95fu);
    if (COND_CC(c)) { goto L_4276544; }
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 19) & 0xffffe000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | 0x7f800000u);
    goto L_427656c;
L_4276544:;
    if ((uint32_t)c->x[9] == 0) { goto L_427656c; }
    c->x[10] = (uint32_t)(clz32((uint32_t)c->x[9]));
    c->x[12] = (uint32_t)((uint32_t)c->x[10] - 0x8u);
    c->x[11] = (uint32_t)(0x85u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 9) & 0xff800000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[12] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] ^ 0x800000u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x800000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[10]);
L_427656c:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffff0000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x80000000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    fp_imm_s(c, 0, (uint32_t)c->x[8]);
    return;
}
void f_4276580(Cpu *c) {
    FN_ENTER(0x4276580ull);
L_4276580:;
    TAIL_CALL(f_4276504(c));
}
void f_4276584(Cpu *c) {
    FN_ENTER(0x4276584ull);
L_4276584:;
    if ((uint32_t)c->x[0] == 0) { goto L_4276598; }
    c->x[8] = (uint32_t)(rbit32((uint32_t)c->x[0]));
    c->x[8] = (uint32_t)(clz32((uint32_t)c->x[8]));
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    return;
L_4276598:;
    c->x[9] = (uint64_t)(ROR64(c->x[0], 32) & 0xffffffffull);
    c->x[10] = (uint32_t)(rbit32((uint32_t)c->x[9]));
    c->x[10] = (uint32_t)(clz32((uint32_t)c->x[10]));
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x21u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x2900u);
    return;
}
void f_42765b8(Cpu *c) {
    FN_ENTER(0x42765b8ull);
L_42765b8:;
    if (c->x[0] == 0) { goto L_42765cc; }
    c->x[8] = (uint64_t)(rbit64(c->x[0]));
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    return;
L_42765cc:;
    if (c->x[1] == 0) { goto L_42765e0; }
    c->x[8] = (uint64_t)(rbit64(c->x[1]));
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x41u);
    return;
L_42765e0:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_42765e8(Cpu *c) {
    FN_ENTER(0x42765e8ull);
L_42765e8:;
    fp_cmp_p(c, 0xc00u);
    if (COND_PL(c)) { goto L_427660c; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    fp_dp1_p(c, 0x4800u);
    c->x[30] = 0x4276600ull; f_42c703c(c);
    c->x[0] = (uint64_t)(0ull - c->x[0]);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_427660c:;
    TAIL_CALL(f_42c703c(c));
}
void f_4276610(Cpu *c) {
    FN_ENTER(0x4276610ull);
L_4276610:;
    c->x[9] = (uint64_t)(v_get64(&c->v[0], 0));
    c->x[8] = (uint32_t)(0xffffffffu);
    c->x[11] = (uint32_t)(0u | 0xfffffc01u);
    g_addsub_is(c, 0xd3fu);
    c->x[10] = (uint64_t)(ROR64(c->x[9], 52) & 0x7ffull);
    g_csel(c, 0x35a108u);
    c->x[11] = (uint64_t)(c->x[10] + c->x[11]);
    if (((c->x[11] >> 31) & 1) != 0) { goto L_427664c; }
    c->x[12] = (uint64_t)(c->x[11] & 0xffffffe0ull);
    g_addsub_is(c, 0x40d9fu);
    if (COND_CC(c)) { goto L_4276654; }
    g_addsub_is(c, 0xd3fu);
    c->x[8] = (uint32_t)(0u | 0x80000000u);
    g_csel(c, 0x15a100u);
    return;
L_427664c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_4276654:;
    g_addsub_is(c, 0x6697fu);
    if (COND_GT(c)) { goto L_4276678; }
    c->x[11] = (uint32_t)(0x433u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[10]);
    c->x[11] = (uint64_t)(0ull | 0x10000000000000ull);
    c->x[11] = (uint64_t)((c->x[11] & 0xfff0000000000000ull) | (((c->x[11] & 0xfff0000000000000ull) | (c->x[9] & 0xfffffffffffffull)) & 0xfffffffffffffull));
    c->x[9] = (uint64_t)(c->x[11] >> (c->x[10] & 63));
    c->x[0] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[8]);
    return;
L_4276678:;
    c->x[10] = (uint32_t)((uint32_t)c->x[11] - 0x34u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
    c->x[0] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[8]);
    return;
}
void f_4276688(Cpu *c) {
    FN_ENTER(0x4276688ull);
L_4276688:;
    c->x[13] = (uint64_t)(v_get64(&c->v[0], 0));
    c->x[8] = (uint64_t)(0xffffffffffffffffull);
    c->x[9] = (uint32_t)(0u | 0xfffffc01u);
    g_addsub_is(c, 0xdbfu);
    c->x[11] = (uint64_t)(ROR64(c->x[13], 52) & 0x7ffull);
    g_csel(c, 0x3da108u);
    c->x[12] = (uint64_t)(c->x[11] + c->x[9]);
    if (((c->x[12] >> 31) & 1) != 0) { goto L_42766c8; }
    c->x[9] = (uint64_t)(c->x[12] & 0xffffff80ull);
    g_addsub_is(c, 0x100d3fu);
    if (COND_CC(c)) { goto L_42766d4; }
    g_addsub_is(c, 0xdbfu);
    c->x[8] = (uint64_t)(0ull | 0x8000000000000000ull);
    g_csel(c, 0x1da101u);
    g_csel(c, 0x1dffe0u);
    return;
L_42766c8:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[1] = (uint64_t)(0ull | 0ull);
    return;
L_42766d4:;
    c->x[10] = (uint64_t)(0ull | 0x10000000000000ull);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[13] >> 63) & 1)) & 0xfffffffffffffffeull) | (ROR64(c->x[13], 63) & 0x1ull));
    c->x[10] = (uint64_t)((c->x[10] & 0xfff0000000000000ull) | (((c->x[10] & 0xfff0000000000000ull) | (c->x[13] & 0xfffffffffffffull)) & 0xfffffffffffffull));
    g_addsub_is(c, 0x6699fu);
    if (COND_GT(c)) { goto L_4276708; }
    c->x[12] = (uint32_t)(0x433u);
    c->x[11] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[11]);
    c->x[10] = (uint64_t)(c->x[10] >> (c->x[11] & 63));
    c->x[9] = (uint64_t)(0ull + c->x[10] * c->x[9]);
    c->x[11] = (uint64_t)(umulh64(c->x[10], c->x[8]));
    c->x[0] = (uint64_t)(0ull + c->x[10] * c->x[8]);
    c->x[1] = (uint64_t)(c->x[11] + c->x[9]);
    return;
L_4276708:;
    c->x[11] = (uint32_t)((uint32_t)c->x[12] - 0x34u);
    c->x[12] = (uint32_t)(0u | 0x40u);
    c->x[12] = (uint64_t)(c->x[12] - c->x[11]);
    g_addi64(c, 0x4056du);
    g_addsub_is(c, 0xd7fu);
    c->x[12] = (uint64_t)(c->x[10] >> (c->x[12] & 63));
    g_csel(c, 0x833ecu);
    c->x[14] = (uint64_t)(c->x[10] << (c->x[13] & 63));
    g_addsub_is(c, 0xdbfu);
    c->x[10] = (uint64_t)(c->x[10] << (c->x[11] & 63));
    g_csel(c, 0xd2beau);
    g_csel(c, 0xd31cbu);
    c->x[12] = (uint64_t)(umulh64(c->x[10], c->x[8]));
    c->x[11] = (uint64_t)(0ull + c->x[11] * c->x[8]);
    c->x[9] = (uint64_t)(c->x[12] + c->x[10] * c->x[9]);
    c->x[0] = (uint64_t)(0ull + c->x[10] * c->x[8]);
    c->x[1] = (uint64_t)(c->x[9] + c->x[11]);
    return;
}
void f_4276750(Cpu *c) {
    FN_ENTER(0x4276750ull);
L_4276750:;
    fp_cmp_p(c, 0x400u);
    if (COND_PL(c)) { goto L_4276774; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    fp_dp1_p(c, 0x800u);
    c->x[30] = 0x4276768ull; f_42c969c(c);
    c->x[0] = (uint64_t)(0ull - c->x[0]);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_4276774:;
    TAIL_CALL(f_42c969c(c));
}
void f_4276778(Cpu *c) {
    FN_ENTER(0x4276778ull);
L_4276778:;
    c->x[10] = (uint32_t)(v_get32(&c->v[0], 0));
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[10], 23) & 0xffu);
    g_addsub_is(c, 0xfe90bu);
    if (COND_CS(c)) { goto L_4276790; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_4276790:;
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[10] >> 31) & 1)) & 0xfffffffeu) | (ROR32((uint32_t)c->x[10], 31) & 0x1u));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_addsub_is(c, 0x4097fu);
    if (COND_CC(c)) { goto L_42767b0; }
    g_addsub_is(c, 0x293fu);
    c->x[8] = (uint32_t)(0u | 0x7fffffffu);
    g_csel(c, 0x102100u);
    return;
L_42767b0:;
    c->x[12] = (uint32_t)(0u | 0x800000u);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xff800000u) | ((((uint32_t)c->x[12] & 0xff800000u) | ((uint32_t)c->x[10] & 0x7fffffu)) & 0x7fffffu));
    g_addsub_is(c, 0x2c97fu);
    if (COND_GT(c)) { goto L_42767d4; }
    c->x[10] = (uint32_t)(0x96u);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[12] >> ((uint32_t)c->x[8] & 31));
    c->x[0] = (uint32_t)(0u + (uint32_t)c->x[8] * (uint32_t)c->x[9]);
    return;
L_42767d4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x96u);
    c->x[8] = (uint32_t)((uint32_t)c->x[12] << ((uint32_t)c->x[8] & 31));
    c->x[0] = (uint32_t)(0u + (uint32_t)c->x[8] * (uint32_t)c->x[9]);
    return;
}
void f_42767e4(Cpu *c) {
    FN_ENTER(0x42767e4ull);
L_42767e4:;
    c->x[10] = (uint32_t)(v_get32(&c->v[0], 0));
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[10], 23) & 0xffu);
    g_addsub_is(c, 0xfe90cu);
    if (COND_CS(c)) { goto L_4276800; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[1] = (uint64_t)(0ull | 0ull);
    return;
L_4276800:;
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[10] >> 31) & 1)) & 0xfffffffeu) | (ROR32((uint32_t)c->x[10], 31) & 0x1u));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | 0x1u);
    g_addsub_is(c, 0x10099fu);
    if (COND_CC(c)) { goto L_4276824; }
    g_addsub_is(c, 0x293fu);
    c->x[8] = (uint64_t)(0ull | 0x7fffffffffffffffull);
    g_csel(c, 0x182101u);
    g_csel(c, 0x18ffe0u);
    return;
L_4276824:;
    c->x[11] = (uint32_t)(0u | 0x800000u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xff800000u) | ((((uint32_t)c->x[11] & 0xff800000u) | ((uint32_t)c->x[10] & 0x7fffffu)) & 0x7fffffu));
    g_addsub_is(c, 0x2c99fu);
    if (COND_GT(c)) { goto L_4276850; }
    c->x[10] = (uint32_t)(0x96u);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    c->x[8] = (uint32_t)((uint32_t)c->x[11] >> ((uint32_t)c->x[8] & 31));
    c->x[1] = (uint64_t)(smulh64(c->x[8], c->x[9]));
    c->x[0] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    return;
L_4276850:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x96u);
    c->x[11] = (uint32_t)(0u | 0x40u);
    c->x[11] = (uint64_t)(c->x[11] - c->x[8]);
    g_addsub_is(c, 0xd1fu);
    g_addi64(c, 0x4050cu);
    c->x[11] = (uint64_t)(c->x[10] >> (c->x[11] & 63));
    g_csel(c, 0x82febu);
    g_addsub_is(c, 0xd9fu);
    c->x[8] = (uint64_t)(c->x[10] << (c->x[8] & 63));
    g_csel(c, 0xd23e8u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    c->x[10] = (uint64_t)(c->x[10] << (c->x[12] & 63));
    c->x[12] = (uint64_t)(umulh64(c->x[8], c->x[9]));
    g_csel(c, 0xd2d4au);
    c->x[0] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    c->x[13] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xfffffffffffffffeull) | (ROR64(c->x[9], 63) & 0x1ull));
    c->x[11] = (uint64_t)(c->x[12] + c->x[8] * c->x[13]);
    c->x[10] = (uint64_t)(0ull + c->x[10] * c->x[9]);
    c->x[1] = (uint64_t)(c->x[11] + c->x[10]);
    return;
}
void f_42768a4(Cpu *c) {
    FN_ENTER(0x42768a4ull);
L_42768a4:;
    fp_cmp_p(c, 0xc00u);
    if (COND_LS(c)) { goto L_42768dc; }
    c->x[8] = (uint64_t)(0x45c6000ull);
    c->x[9] = (uint64_t)(0x45c6000ull);
    v_ld_u(c, 0x8d01u);
    v_ld_u(c, 0xad22u);
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_MUL << 15));
    c->x[8] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 1, 1));
    fp_fromint_d(c, 1, (uint32_t)c->x[8], 32, 1, 0);
    fp_op_p(c, 0x100822u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_ADD << 15));
    c->x[0] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 1, 0));
    c->x[0] = (uint64_t)((c->x[0] & 0x0ull) | (((c->x[0] & 0xffffffffull) | (ROR64(c->x[8], 32) & 0xffffffff00000000ull)) & 0xffffffffffffffffull));
    return;
L_42768dc:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_42768e4(Cpu *c) {
    FN_ENTER(0x42768e4ull);
L_42768e4:;
    c->x[8] = (uint64_t)(v_get64(&c->v[0], 0));
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[10] = (uint32_t)(0u | 0xfffffc01u);
    if (((c->x[8] >> 63) & 1) != 0) { goto L_427693c; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 52) & 0x7ffull);
    c->x[10] = (uint64_t)(c->x[9] + c->x[10]);
    if (((c->x[10] >> 31) & 1) != 0) { goto L_427693c; }
    c->x[11] = (uint64_t)(c->x[10] & 0xffffffe0ull);
    g_addsub_is(c, 0x3ed7fu);
    if (COND_LS(c)) { goto L_4276914; }
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
L_4276914:;
    g_addsub_is(c, 0x6695fu);
    if (COND_GT(c)) { goto L_4276934; }
    c->x[10] = (uint32_t)(0x433u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
    c->x[10] = (uint64_t)(0ull | 0x10000000000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xfff0000000000000ull) | (((c->x[10] & 0xfff0000000000000ull) | (c->x[8] & 0xfffffffffffffull)) & 0xfffffffffffffull));
    c->x[0] = (uint64_t)(c->x[10] >> (c->x[9] & 63));
    return;
L_4276934:;
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x34u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[9] & 31));
L_427693c:;
    return;
}
void f_4276940(Cpu *c) {
    FN_ENTER(0x4276940ull);
L_4276940:;
    c->x[9] = (uint64_t)(v_get64(&c->v[0], 0));
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)(0u | 0xfffffc01u);
    if (((c->x[9] >> 63) & 1) != 0) { goto L_4276978; }
    c->x[10] = (uint64_t)(ROR64(c->x[9], 52) & 0x7ffull);
    c->x[11] = (uint64_t)(c->x[10] + c->x[8]);
    g_mov64(c, 0x1u);
    if (((c->x[11] >> 31) & 1) != 0) { goto L_42769d4; }
    c->x[8] = (uint64_t)(c->x[11] & 0xffffff80ull);
    g_addsub_is(c, 0xfed1fu);
    if (COND_LS(c)) { goto L_4276980; }
    c->x[0] = (uint64_t)(0xffffffffffffffffull);
    g_mov64(c, 0x1u);
    return;
L_4276978:;
    g_mov64(c, 0x1u);
    return;
L_4276980:;
    c->x[8] = (uint64_t)(0ull | 0x10000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xfff0000000000000ull) | (((c->x[8] & 0xfff0000000000000ull) | (c->x[9] & 0xfffffffffffffull)) & 0xfffffffffffffull));
    g_addsub_is(c, 0x6697fu);
    if (COND_GT(c)) { goto L_42769a4; }
    c->x[9] = (uint32_t)(0x433u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[10]);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[0] = (uint64_t)(c->x[8] >> (c->x[9] & 63));
    return;
L_42769a4:;
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x34u);
    c->x[10] = (uint32_t)(0u | 0x40u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addi64(c, 0x4052bu);
    g_addsub_is(c, 0xd3fu);
    c->x[10] = (uint64_t)(c->x[8] >> (c->x[10] & 63));
    g_csel(c, 0x82beau);
    g_addsub_is(c, 0xd7fu);
    c->x[9] = (uint64_t)(c->x[8] << (c->x[9] & 63));
    c->x[8] = (uint64_t)(c->x[8] << (c->x[11] & 63));
    g_csel(c, 0xd2901u);
    g_csel(c, 0xd27e0u);
L_42769d4:;
    return;
}
void f_42769d8(Cpu *c) {
    FN_ENTER(0x42769d8ull);
L_42769d8:;
    fp_cmp_p(c, 0x400u);
    if (COND_LS(c)) { goto L_4276a14; }
    c->x[8] = (uint64_t)(0x45c6000ull);
    fp_dp1_p(c, 0x1000u);
    c->x[9] = (uint64_t)(0x45c6000ull);
    v_ld_u(c, 0x8d01u);
    v_ld_u(c, 0xad22u);
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_MUL << 15));
    c->x[8] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 1, 1));
    fp_fromint_d(c, 1, (uint32_t)c->x[8], 32, 1, 0);
    fp_op_p(c, 0x100822u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_ADD << 15));
    c->x[0] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 1, 0));
    c->x[0] = (uint64_t)((c->x[0] & 0x0ull) | (((c->x[0] & 0xffffffffull) | (ROR64(c->x[8], 32) & 0xffffffff00000000ull)) & 0xffffffffffffffffull));
    return;
L_4276a14:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_4276a1c(Cpu *c) {
    FN_ENTER(0x4276a1cull);
L_4276a1c:;
    c->x[9] = (uint32_t)(v_get32(&c->v[0], 0));
    c->x[0] = (uint32_t)(0u | 0u);
    if (((c->x[9] >> 31) & 1) != 0) { goto L_4276a70; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[9], 23) & 0xffu);
    g_addsub_is(c, 0xfe91fu);
    if (COND_CC(c)) { goto L_4276a70; }
    c->x[11] = (uint32_t)((uint32_t)c->x[8] - 0x7fu);
    g_addsub_is(c, 0x3e97fu);
    if (COND_LS(c)) { goto L_4276a48; }
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
L_4276a48:;
    c->x[10] = (uint32_t)(0u | 0x800000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xff800000u) | ((((uint32_t)c->x[10] & 0xff800000u) | ((uint32_t)c->x[9] & 0x7fffffu)) & 0x7fffffu));
    g_addsub_is(c, 0x2c97fu);
    if (COND_GT(c)) { goto L_4276a68; }
    c->x[9] = (uint32_t)(0x96u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    c->x[0] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[8] & 31));
    return;
L_4276a68:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x96u);
    c->x[0] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[8] & 31));
L_4276a70:;
    return;
}
void f_4276a74(Cpu *c) {
    FN_ENTER(0x4276a74ull);
L_4276a74:;
    c->x[9] = (uint32_t)(v_get32(&c->v[0], 0));
    c->x[0] = (uint64_t)(0ull | 0ull);
    if (((c->x[9] >> 31) & 1) != 0) { goto L_4276aa8; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[9], 23) & 0xffu);
    g_addsub_is(c, 0xfe91fu);
    g_mov64(c, 0x1u);
    if (COND_CC(c)) { goto L_4276b08; }
    c->x[11] = (uint32_t)((uint32_t)c->x[8] - 0x7fu);
    g_addsub_is(c, 0xfe97fu);
    if (COND_LS(c)) { goto L_4276ab0; }
    c->x[0] = (uint64_t)(0xffffffffffffffffull);
    g_mov64(c, 0x1u);
    return;
L_4276aa8:;
    g_mov64(c, 0x1u);
    return;
L_4276ab0:;
    c->x[10] = (uint32_t)(0u | 0x800000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xff800000u) | ((((uint32_t)c->x[10] & 0xff800000u) | ((uint32_t)c->x[9] & 0x7fffffu)) & 0x7fffffu));
    g_addsub_is(c, 0x2c97fu);
    if (COND_GT(c)) { goto L_4276ad4; }
    c->x[9] = (uint32_t)(0x96u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[0] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[8] & 31));
    return;
L_4276ad4:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x96u);
    c->x[10] = (uint32_t)(0u | 0x40u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    g_addi64(c, 0x4050bu);
    g_addsub_is(c, 0xd1fu);
    c->x[10] = (uint64_t)(c->x[9] >> (c->x[10] & 63));
    g_csel(c, 0x82beau);
    g_addsub_is(c, 0xd7fu);
    c->x[12] = (uint64_t)(c->x[9] << (c->x[11] & 63));
    c->x[8] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    g_csel(c, 0xd2981u);
    g_csel(c, 0xd23e0u);
L_4276b08:;
    return;
}
void f_4276b0c(Cpu *c) {
    FN_ENTER(0x4276b0cull);
L_4276b0c:;
    c->x[9] = (uint32_t)(0u | 0x3fffu);
    v_st_s(c, 0xf873e0u);
    g_ld64_u(c, 0x7eau);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] & 0x7fffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0x8000u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) (void)subs32(c, (uint32_t)c->x[10], 0x0u); else c->nzcv = 0x0ull;
    if (COND_EQ(c)) { goto L_4276b38; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x103ffu);
    return;
L_4276b38:;
    c->x[9] = (uint32_t)(0u | 0xffffc001u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    g_addsub_is(c, 0x8093fu);
    if (COND_LS(c)) { goto L_4276b54; }
    c->x[0] = (uint64_t)(0xffffffffffffffffull);
    g_addi64(c, 0x103ffu);
    return;
L_4276b54:;
    g_ldst_s(c, 0x105fe9u);
    c->x[10] = (uint32_t)(0x403eu);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[8]);
    c->x[0] = (uint64_t)(c->x[9] >> (c->x[8] & 63));
    return;
}
void f_4276b68(Cpu *c) {
    FN_ENTER(0x4276b68ull);
L_4276b68:;
    c->x[9] = (uint32_t)(0u | 0x3fffu);
    v_st_s(c, 0xf873e0u);
    g_ld64_u(c, 0x7eau);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] & 0x7fffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0x8000u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) (void)subs32(c, (uint32_t)c->x[10], 0x0u); else c->nzcv = 0x0ull;
    if (COND_EQ(c)) { goto L_4276b94; }
    c->x[0] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x103ffu);
    return;
L_4276b94:;
    c->x[9] = (uint32_t)(0u | 0xffffc001u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    g_addsub_is(c, 0x4093fu);
    if (COND_LS(c)) { goto L_4276bb0; }
    c->x[0] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x103ffu);
    return;
L_4276bb0:;
    g_ldst_s(c, 0x105fe9u);
    c->x[10] = (uint32_t)(0x401eu);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[8]);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[8] & 31));
    return;
}
void f_4276bc8(Cpu *c) {
    FN_ENTER(0x4276bc8ull);
L_4276bc8:;
    c->x[8] = (uint32_t)(0u | 0x3fffu);
    v_st_s(c, 0xf873e0u);
    g_ld64_u(c, 0x7eau);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & 0x7fffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0x8000u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CS(c)) (void)subs32(c, (uint32_t)c->x[10], 0x0u); else c->nzcv = 0x0ull;
    if (COND_EQ(c)) { goto L_4276bf8; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x103ffu);
    return;
L_4276bf8:;
    c->x[8] = (uint32_t)(0u | 0xffffc001u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    g_addsub_is(c, 0x10095fu);
    if (COND_LS(c)) { goto L_4276c18; }
    c->x[0] = (uint64_t)(0xffffffffffffffffull);
    g_mov64(c, 0x1u);
    g_addi64(c, 0x103ffu);
    return;
L_4276c18:;
    g_ld64_u(c, 0x3e8u);
    g_addsub_is(c, 0x8095fu);
    if (COND_LT(c)) { goto L_4276c60; }
    c->x[10] = (uint32_t)(0xffffbfc2u);
    c->x[11] = (uint32_t)(0u | 0x40u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    c->x[10] = (uint64_t)(c->x[11] - c->x[9]);
    g_addi64(c, 0x4052bu);
    g_addsub_is(c, 0xd3fu);
    c->x[10] = (uint64_t)(c->x[8] >> (c->x[10] & 63));
    g_csel(c, 0x82beau);
    g_addsub_is(c, 0xd7fu);
    c->x[9] = (uint64_t)(c->x[8] << (c->x[9] & 63));
    c->x[8] = (uint64_t)(c->x[8] << (c->x[11] & 63));
    g_csel(c, 0xd27e0u);
    g_csel(c, 0xd2901u);
    g_addi64(c, 0x103ffu);
    return;
L_4276c60:;
    c->x[10] = (uint32_t)(0x403eu);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
    g_addsub_is(c, 0xd3fu);
    g_addi64(c, 0x4052au);
    g_csel(c, 0x87febu);
    c->x[8] = (uint64_t)(c->x[8] >> (c->x[9] & 63));
    g_addsub_is(c, 0xd5fu);
    c->x[8] = (uint64_t)(c->x[8] | c->x[11]);
    g_csel(c, 0xd23e0u);
    g_csel(c, 0xd7fe1u);
    g_addi64(c, 0x103ffu);
    return;
}
void f_4276c90(Cpu *c) {
    FN_ENTER(0x4276c90ull);
L_4276c90:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    v_st_u(c, 0x13e0u);
    c->x[10] = (uint32_t)(0u | 0x3fffu);
    g_ld64_u(c, 0x7e8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x7fffu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CS(c)) { goto L_4276cbc; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_4276d08;
L_4276cbc:;
    c->x[10] = (uint32_t)(0u | 0xffffc001u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    g_addsub_is(c, 0x8095fu);
    if (COND_CC(c)) { goto L_4276ce8; }
    c->x[8] = (uint64_t)(0x45bf000ull);
    v_ld_u(c, 0x1d1101u);
    c->x[30] = 0x4276cd8ull; f_42c144c(c);
    g_addsub_is(c, 0x81fu);
    c->x[8] = (uint64_t)(0ull | 0x7fffffffffffffffull);
    g_csel(c, 0x1e2100u);
    goto L_4276d08;
L_4276ce8:;
    g_ld64_u(c, 0x3eau);
    c->x[11] = (uint32_t)(0x403eu);
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[9]);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 15) & 0x1ull);
    c->x[11] = (uint64_t)(0ull - c->x[8]);
    c->x[9] = (uint64_t)(c->x[10] >> (c->x[9] & 63));
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[11]);
    c->x[0] = (uint64_t)(c->x[9] + c->x[8]);
L_4276d08:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_4276d14(Cpu *c) {
    FN_ENTER(0x4276d14ull);
L_4276d14:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x1bf3u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    v_st_u(c, 0x53e0u);
    c->x[8] = (uint32_t)(0u | 0x3fffu);
    g_ld64_u(c, 0x17eau);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & 0x7fffu);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CS(c)) { goto L_4276d48; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_4276e14;
L_4276d48:;
    c->x[8] = (uint32_t)(0u | 0xffffc001u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    g_addsub_is(c, 0x10091fu);
    if (COND_CC(c)) { goto L_4276d88; }
    c->x[8] = (uint64_t)(0x45bf000ull);
    v_ld_u(c, 0x1d1101u);
    v_stp_p(c, 0x57c20u);
    c->x[30] = 0x4276d68ull; f_42c144c(c);
    v_ldp_p(c, 0x57c20u);
    g_addsub_is(c, 0x81fu);
    c->x[8] = (uint64_t)(0ull | 0x7fffffffffffffffull);
    g_csel(c, 0x1e2113u);
    c->x[30] = 0x4276d7cull; f_42c144c(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x1effe0u);
    goto L_4276e14;
L_4276d88:;
    c->x[11] = (uint32_t)(0x403eu);
    g_ld64_u(c, 0x13ecu);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 15) & 0x1u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[9]);
    c->x[10] = (uint32_t)(0u - (uint32_t)c->x[10]);
    g_addsub_is(c, 0xd7fu);
    g_addi64(c, 0x4056du);
    g_csel(c, 0x87feeu);
    g_addsub_is(c, 0xdbfu);
    c->x[13] = (uint32_t)(0xffffbfc2u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[13]);
    c->x[11] = (uint64_t)(c->x[12] >> (c->x[11] & 63));
    c->x[13] = (uint32_t)(0u | 0x40u);
    c->x[11] = (uint64_t)(c->x[11] | c->x[14]);
    c->x[13] = (uint64_t)(c->x[13] - c->x[9]);
    g_csel(c, 0xd2febu);
    g_csel(c, 0xd7feeu);
    g_addsub_is(c, 0xd3fu);
    c->x[15] = (uint64_t)(c->x[12] << (c->x[9] & 63));
    g_addi64(c, 0x40529u);
    c->x[13] = (uint64_t)(c->x[12] >> (c->x[13] & 63));
    g_csel(c, 0x837edu);
    g_addsub_is(c, 0xd3fu);
    c->x[9] = (uint64_t)(c->x[12] << (c->x[9] & 63));
    g_csel(c, 0xd3fefu);
    g_csel(c, 0xd3529u);
    g_addsub_is(c, 0x8091fu);
    g_csel(c, 0xdbd68u);
    g_csel(c, 0xda5c9u);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[10] & 0xffffffffull));
    c->x[8] = (uint64_t)(c->x[8] ^ c->x[10]);
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xfffffffffffffffeull) | (ROR64(c->x[10], 63) & 0x1ull));
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[11]);
    g_addsub_rs(c, 0x1a900u);
    c->x[19] = (uint64_t)(sbcs64(c, c->x[9], c->x[11]));
L_4276e14:;
    g_mov64(c, 0x261u);
    g_ld64_u(c, 0x1bf3u);
    g_ldp64_d(c, 0x117fddu);
    g_addi64(c, 0x503ffu);
    return;
}
void f_4276e28(Cpu *c) {
    FN_ENTER(0x4276e28ull);
L_4276e28:;
    c->x[8] = (uint64_t)(ROR64(c->x[0], 32) & 0xffffffffull);
    c->x[9] = (uint64_t)(0x45c6000ull);
    fp_fromint_d(c, 0, (uint32_t)c->x[8], 32, 0, 0);
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_ld_u(c, 0xcd21u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0xed01u);
    c->x[8] = (uint64_t)(0x4330000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff00000000ull) | (((c->x[8] & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull)) & 0xffffffffull));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    fp_imm_d(c, 1, c->x[8]);
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_ADD << 15));
    return;
}
void f_4276e5c(Cpu *c) {
    FN_ENTER(0x4276e5cull);
L_4276e5c:;
    if (c->x[0] == 0) { goto L_4276ea0; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 63) & 1)) & 0xfffffffffffffffeull) | (ROR64(c->x[0], 63) & 0x1ull));
    c->x[9] = (uint64_t)(c->x[8] ^ c->x[0]);
    c->x[10] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[12] = (uint64_t)(clz64(c->x[10]));
    c->x[11] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint32_t)(0u | 0x3fu);
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[12]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[12]);
    g_addsub_is(c, 0x3293fu);
    if (COND_LT(c)) { goto L_4276ea8; }
    g_addsub_is(c, 0x3492bu);
    if (COND_EQ(c)) { goto L_4276ed8; }
    g_addsub_is(c, 0x3293fu);
    if (COND_NE(c)) { goto L_4276eb8; }
    c->x[10] = (uint64_t)(ROR64(c->x[10], 63) & 0xfffffffffffffffeull);
    goto L_4276ed8;
L_4276ea0:;
    fp_imm_s(c, 0, 0u);
    return;
L_4276ea8:;
    c->x[11] = (uint32_t)(0u | 0x18u);
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[9]);
    c->x[10] = (uint64_t)(c->x[10] << (c->x[9] & 63));
    goto L_4276ef8;
L_4276eb8:;
    c->x[12] = (uint32_t)(0x5au);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[9]);
    c->x[13] = (uint64_t)(0xffffffffffffffffull);
    c->x[11] = (uint64_t)(c->x[10] >> (c->x[11] & 63));
    c->x[12] = (uint64_t)(c->x[13] >> (c->x[12] & 63));
    (void)(logic64(c, (uint64_t)(c->x[12] & c->x[10])));
    g_csel(c, 0x207feau);
    c->x[10] = (uint64_t)(c->x[10] | c->x[11]);
L_4276ed8:;
    c->x[11] = (uint64_t)(ROR64(c->x[10], 2) & 0x1ull);
    c->x[10] = (uint64_t)(c->x[11] | c->x[10]);
    g_addi64(c, 0x114au);
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[10], 2) & 0x3fffffffffffffffull));
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[10], 3) & 0x1fffffffffffffffull));
    (void)(logic64(c, c->x[11] & 0x1000000ull));
    g_csel(c, 0x8296au);
    g_csel(c, 0x2508u);
L_4276ef8:;
    c->x[9] = (uint64_t)(ROR64(c->x[0], 32) & 0xffffffffull);
    c->x[11] = (uint32_t)(0u | 0x3f800000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x80000000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[11] + ((uint32_t)c->x[8] << 23));
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xff800000u) | ((((uint32_t)c->x[9] & 0xff800000u) | ((uint32_t)c->x[10] & 0x7fffffu)) & 0x7fffffu));
    c->x[8] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    fp_imm_s(c, 0, (uint32_t)c->x[8]);
    return;
}
void f_4276f18(Cpu *c) {
    FN_ENTER(0x4276f18ull);
L_4276f18:;
    if (c->x[0] == 0) { goto L_4276f4c; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 63) & 1)) & 0xfffffffffffffffeull) | (ROR64(c->x[0], 63) & 0x1ull));
    c->x[9] = (uint64_t)(c->x[8] ^ c->x[0]);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0x8000u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[11] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0x403eu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[11]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[10]);
    c->x[8] = (uint64_t)(c->x[8] << (c->x[11] & 63));
    g_stp64_d(c, 0xfdfd28u);
    v_ld_s(c, 0x833e0u);
    return;
L_4276f4c:;
    c->x[8] = (uint64_t)(0x45bf000ull);
    v_ld_u(c, 0x1d1100u);
    return;
}
void f_4276f58(Cpu *c) {
    FN_ENTER(0x4276f58ull);
L_4276f58:;
    if ((uint32_t)c->x[0] == 0) { goto L_4276f9c; }
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x32800au);
    c->x[8] = (uint32_t)(0u | 0x1fu);
    c->x[12] = (uint32_t)(clz32((uint32_t)c->x[10]));
    c->x[9] = (uint32_t)(0x34u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[12]);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    c->x[11] = (uint32_t)(0x41eu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[12]);
    c->x[8] = (uint64_t)(c->x[10] << (c->x[8] & 63));
    g_csel(c, 0x257fe9u);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x10000000000000ull);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[11] << 52));
    c->x[8] = (uint64_t)(c->x[8] | (c->x[9] << 63));
    fp_imm_d(c, 0, c->x[8]);
    return;
L_4276f9c:;
    fp_imm_d(c, 0, 0ull);
    return;
}
void f_4276fa4(Cpu *c) {
    FN_ENTER(0x4276fa4ull);
L_4276fa4:;
    if ((uint32_t)c->x[0] == 0) { goto L_4277024; }
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x32800au);
    c->x[9] = (uint32_t)(0u | 0x1fu);
    c->x[12] = (uint32_t)(clz32((uint32_t)c->x[10]));
    c->x[11] = (uint32_t)(0x37u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[12]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[9]);
    c->x[12] = (uint32_t)(0x17u);
    c->x[14] = (uint32_t)((uint32_t)c->x[9] - 0x17u);
    c->x[13] = (uint32_t)(0u | 0x80000000u);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[9]);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[11] & 31));
    g_addsub_rs(c, 0x1357fu);
    c->x[14] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[14] & 31));
    g_csel(c, 0x24b9cdu);
    c->x[11] = (uint32_t)((uint32_t)c->x[14] ^ 0x800000u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[12] & 31));
    c->x[12] = (uint32_t)((uint32_t)c->x[13] & 0x1u);
    g_csel(c, 0x24ad6bu);
    g_csel(c, 0x7d8cu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ 0x800000u);
    g_addsub_is(c, 0x2e93fu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[12]);
    g_csel(c, 0x6296au);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + ((uint32_t)c->x[9] << 23));
    c->x[10] = (uint32_t)(0u | 0x3f800000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x80000000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    fp_imm_s(c, 0, (uint32_t)c->x[8]);
    return;
L_4277024:;
    fp_imm_s(c, 0, 0u);
    return;
}
void f_427702c(Cpu *c) {
    FN_ENTER(0x427702cull);
L_427702c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    c->x[8] = (uint64_t)(c->x[0] | c->x[19]);
    if (c->x[8] == 0) { goto L_427709c; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 63) & 1)) & 0xfffffffffffffffeull) | (ROR64(c->x[19], 63) & 0x1ull));
    c->x[10] = (uint64_t)(c->x[8] ^ c->x[0]);
    c->x[9] = (uint64_t)(c->x[8] ^ c->x[19]);
    g_addsub_rs(c, 0x1a154u);
    c->x[21] = (uint64_t)(sbcs64(c, c->x[9], c->x[8]));
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4277068ull; f_42ccc0c(c);
    c->x[8] = (uint32_t)(0u | 0x80u);
    c->x[10] = (uint32_t)(0u | 0x7fu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[0]);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[0]);
    g_addsub_is(c, 0x6c93fu);
    if (COND_LT(c)) { goto L_42770a4; }
    g_addsub_is(c, 0x6e92au);
    if (COND_EQ(c)) { goto L_427714c; }
    g_addsub_is(c, 0x6c93fu);
    if (COND_NE(c)) { goto L_42770c4; }
    c->x[21] = (uint64_t)((c->x[20] >> 63) | ((uint64_t)c->x[21] << 1));
    c->x[20] = (uint64_t)(ROR64(c->x[20], 63) & 0xfffffffffffffffeull);
    goto L_427714c;
L_427709c:;
    fp_imm_d(c, 0, 0ull);
    goto L_427719c;
L_42770a4:;
    c->x[10] = (uint32_t)(0x35u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
    g_addi64(c, 0x4052au);
    g_addsub_is(c, 0xd5fu);
    c->x[9] = (uint64_t)(c->x[20] << (c->x[9] & 63));
    g_csel(c, 0xd27eau);
    c->x[11] = (uint64_t)(ROR64(c->x[10], 32) & 0xffffffffull);
    goto L_427717c;
L_42770c4:;
    c->x[11] = (uint32_t)(0u | 0x40u);
    c->x[13] = (uint64_t)(c->x[11] - c->x[10]);
    g_addi64(c, 0x4054cu);
    g_addsub_is(c, 0xd5fu);
    c->x[13] = (uint64_t)(c->x[21] << (c->x[13] & 63));
    c->x[15] = (uint64_t)(c->x[21] >> (c->x[12] & 63));
    g_csel(c, 0x837edu);
    g_addsub_is(c, 0xd9fu);
    c->x[12] = (uint32_t)(0xb7u);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[9]);
    c->x[11] = (uint64_t)(c->x[11] - c->x[12]);
    c->x[14] = (uint64_t)(c->x[20] >> (c->x[10] & 63));
    c->x[10] = (uint64_t)(c->x[21] >> (c->x[10] & 63));
    c->x[13] = (uint64_t)(c->x[14] | c->x[13]);
    c->x[14] = (uint64_t)(0xffffffffffffffffull);
    g_csel(c, 0xd35edu);
    g_csel(c, 0xd2beau);
    c->x[11] = (uint64_t)(c->x[14] << (c->x[11] & 63));
    g_addsub_is(c, 0xd9fu);
    g_addi64(c, 0x4058fu);
    g_csel(c, 0x82febu);
    c->x[12] = (uint64_t)(c->x[14] >> (c->x[12] & 63));
    c->x[11] = (uint64_t)(c->x[12] | c->x[11]);
    g_addsub_is(c, 0xdffu);
    c->x[14] = (uint64_t)(c->x[14] >> (c->x[15] & 63));
    g_csel(c, 0xd2dcbu);
    g_csel(c, 0xd33ecu);
    c->x[12] = (uint64_t)(c->x[12] & c->x[21]);
    c->x[11] = (uint64_t)(c->x[11] & c->x[20]);
    c->x[11] = (uint64_t)(c->x[11] | c->x[12]);
    g_addsub_is(c, 0xd7fu);
    g_csel(c, 0x207febu);
    c->x[20] = (uint64_t)(c->x[11] | c->x[13]);
    g_mov64(c, 0x155u);
L_427714c:;
    c->x[10] = (uint64_t)(ROR64(c->x[20], 2) & 0x1ull);
    c->x[10] = (uint64_t)(c->x[10] | c->x[20]);
    g_addsub_is(c, 0x254au);
    c->x[11] = (uint64_t)(adcs64(c, c->x[21], 0ull));
    c->x[12] = (uint64_t)((c->x[10] >> 2) | ((uint64_t)c->x[11] << 62));
    c->x[10] = (uint64_t)((c->x[10] >> 3) | ((uint64_t)c->x[11] << 61));
    c->x[11] = (uint64_t)(ROR64(c->x[12], 32) & 0xffffffffull);
    c->x[13] = (uint64_t)(ROR64(c->x[10], 32) & 0xffffffffull);
    (void)(logic64(c, c->x[12] & 0x20000000000000ull));
    g_csel(c, 0x8298au);
    g_csel(c, 0x356bu);
    g_csel(c, 0x2508u);
L_427717c:;
    c->x[9] = (uint64_t)(ROR64(c->x[19], 32) & 0xffffffffull);
    c->x[12] = (uint32_t)(0u | 0x3ff00000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x80000000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[12] + ((uint32_t)c->x[8] << 20));
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xfff00000u) | ((((uint32_t)c->x[9] & 0xfff00000u) | ((uint32_t)c->x[11] & 0xfffffu)) & 0xfffffu));
    c->x[8] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    c->x[10] = (uint64_t)((c->x[10] & 0x0ull) | (((c->x[10] & 0xffffffffull) | (ROR64(c->x[8], 32) & 0xffffffff00000000ull)) & 0xffffffffffffffffull));
    fp_imm_d(c, 0, c->x[10]);
L_427719c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_42771ac(Cpu *c) {
    FN_ENTER(0x42771acull);
L_42771ac:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    c->x[8] = (uint64_t)(c->x[0] | c->x[19]);
    if (c->x[8] == 0) { goto L_427721c; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 63) & 1)) & 0xfffffffffffffffeull) | (ROR64(c->x[19], 63) & 0x1ull));
    c->x[10] = (uint64_t)(c->x[8] ^ c->x[0]);
    c->x[9] = (uint64_t)(c->x[8] ^ c->x[19]);
    g_addsub_rs(c, 0x1a154u);
    c->x[21] = (uint64_t)(sbcs64(c, c->x[9], c->x[8]));
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x42771e8ull; f_42ccc0c(c);
    c->x[8] = (uint32_t)(0u | 0x80u);
    c->x[10] = (uint32_t)(0u | 0x7fu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[0]);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[0]);
    g_addsub_is(c, 0x3293fu);
    if (COND_LT(c)) { goto L_4277224; }
    g_addsub_is(c, 0x3492au);
    if (COND_EQ(c)) { goto L_42772c8; }
    g_addsub_is(c, 0x3293fu);
    if (COND_NE(c)) { goto L_4277240; }
    c->x[21] = (uint64_t)((c->x[20] >> 63) | ((uint64_t)c->x[21] << 1));
    c->x[20] = (uint64_t)(ROR64(c->x[20], 63) & 0xfffffffffffffffeull);
    goto L_42772c8;
L_427721c:;
    fp_imm_s(c, 0, 0u);
    goto L_427730c;
L_4277224:;
    c->x[10] = (uint32_t)(0u | 0x18u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
    g_addi64(c, 0x4052au);
    g_addsub_is(c, 0xd5fu);
    c->x[9] = (uint64_t)(c->x[20] << (c->x[9] & 63));
    g_csel(c, 0xd27e9u);
    goto L_42772f0;
L_4277240:;
    c->x[11] = (uint32_t)(0u | 0x40u);
    c->x[13] = (uint64_t)(c->x[11] - c->x[10]);
    g_addi64(c, 0x4054cu);
    g_addsub_is(c, 0xd5fu);
    c->x[13] = (uint64_t)(c->x[21] << (c->x[13] & 63));
    c->x[15] = (uint64_t)(c->x[21] >> (c->x[12] & 63));
    g_csel(c, 0x837edu);
    g_addsub_is(c, 0xd9fu);
    c->x[12] = (uint32_t)(0x9au);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[9]);
    c->x[11] = (uint64_t)(c->x[11] - c->x[12]);
    c->x[14] = (uint64_t)(c->x[20] >> (c->x[10] & 63));
    c->x[10] = (uint64_t)(c->x[21] >> (c->x[10] & 63));
    c->x[13] = (uint64_t)(c->x[14] | c->x[13]);
    c->x[14] = (uint64_t)(0xffffffffffffffffull);
    g_csel(c, 0xd35edu);
    g_csel(c, 0xd2beau);
    c->x[11] = (uint64_t)(c->x[14] << (c->x[11] & 63));
    g_addsub_is(c, 0xd9fu);
    g_addi64(c, 0x4058fu);
    g_csel(c, 0x82febu);
    c->x[12] = (uint64_t)(c->x[14] >> (c->x[12] & 63));
    c->x[11] = (uint64_t)(c->x[12] | c->x[11]);
    g_addsub_is(c, 0xdffu);
    c->x[14] = (uint64_t)(c->x[14] >> (c->x[15] & 63));
    g_csel(c, 0xd2dcbu);
    g_csel(c, 0xd33ecu);
    c->x[12] = (uint64_t)(c->x[12] & c->x[21]);
    c->x[11] = (uint64_t)(c->x[11] & c->x[20]);
    c->x[11] = (uint64_t)(c->x[11] | c->x[12]);
    g_addsub_is(c, 0xd7fu);
    g_csel(c, 0x207febu);
    c->x[20] = (uint64_t)(c->x[11] | c->x[13]);
    g_mov64(c, 0x155u);
L_42772c8:;
    c->x[10] = (uint64_t)(ROR64(c->x[20], 2) & 0x1ull);
    c->x[10] = (uint64_t)(c->x[10] | c->x[20]);
    g_addsub_is(c, 0x254bu);
    c->x[10] = (uint64_t)(adcs64(c, c->x[21], 0ull));
    c->x[10] = (uint64_t)((c->x[11] >> 2) | ((uint64_t)c->x[10] << 62));
    if (((c->x[10] >> 24) & 1) != 0) { goto L_42772e8; }
    c->x[9] = (uint64_t)(ROR64(c->x[11], 2) & 0x3fffffffffffffffull);
    goto L_42772f0;
L_42772e8:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[9] = (uint64_t)(ROR64(c->x[10], 1) & 0x7fffffffffffffffull);
L_42772f0:;
    c->x[10] = (uint64_t)(ROR64(c->x[19], 32) & 0xffffffffull);
    c->x[11] = (uint32_t)(0u | 0x3f800000u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0x80000000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[11] + ((uint32_t)c->x[8] << 23));
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xff800000u) | ((((uint32_t)c->x[10] & 0xff800000u) | ((uint32_t)c->x[9] & 0x7fffffu)) & 0x7fffffu));
    c->x[8] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[8]);
    fp_imm_s(c, 0, (uint32_t)c->x[8]);
L_427730c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_427731c(Cpu *c) {
    FN_ENTER(0x427731cull);
L_427731c:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x33u);
    c->x[8] = (uint64_t)(c->x[0] | c->x[19]);
    if (c->x[8] == 0) { goto L_4277390; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 63) & 1)) & 0xfffffffffffffffeull) | (ROR64(c->x[19], 63) & 0x1ull));
    c->x[10] = (uint64_t)(c->x[8] ^ c->x[0]);
    c->x[9] = (uint64_t)(c->x[8] ^ c->x[19]);
    g_addsub_rs(c, 0x1a154u);
    c->x[21] = (uint64_t)(sbcs64(c, c->x[9], c->x[8]));
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x427735cull; f_42ccc0c(c);
    c->x[8] = (uint32_t)(0u | 0x80u);
    c->x[10] = (uint32_t)(0u | 0x7fu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[0]);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[0]);
    g_addsub_is(c, 0xe493fu);
    if (COND_LT(c)) { goto L_427739c; }
    g_addsub_is(c, 0xe692au);
    if (COND_EQ(c)) { goto L_4277440; }
    g_addsub_is(c, 0xe493fu);
    if (COND_NE(c)) { goto L_42773b8; }
    c->x[21] = (uint64_t)((c->x[20] >> 63) | ((uint64_t)c->x[21] << 1));
    c->x[20] = (uint64_t)(ROR64(c->x[20], 63) & 0xfffffffffffffffeull);
    goto L_4277440;
L_4277390:;
    c->x[8] = (uint64_t)(0x45bf000ull);
    v_ld_u(c, 0x1d1100u);
    goto L_4277480;
L_427739c:;
    c->x[10] = (uint32_t)(0x71u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
    g_addi64(c, 0x4052au);
    g_addsub_is(c, 0xd5fu);
    c->x[9] = (uint64_t)(c->x[20] << (c->x[9] & 63));
    g_csel(c, 0xd27eau);
    goto L_4277464;
L_42773b8:;
    c->x[11] = (uint32_t)(0u | 0x40u);
    c->x[13] = (uint64_t)(c->x[11] - c->x[10]);
    g_addi64(c, 0x4054cu);
    g_addsub_is(c, 0xd5fu);
    c->x[13] = (uint64_t)(c->x[21] << (c->x[13] & 63));
    c->x[15] = (uint64_t)(c->x[21] >> (c->x[12] & 63));
    g_csel(c, 0x837edu);
    g_addsub_is(c, 0xd9fu);
    c->x[12] = (uint32_t)(0xf3u);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[9]);
    c->x[11] = (uint64_t)(c->x[11] - c->x[12]);
    c->x[14] = (uint64_t)(c->x[20] >> (c->x[10] & 63));
    c->x[10] = (uint64_t)(c->x[21] >> (c->x[10] & 63));
    c->x[13] = (uint64_t)(c->x[14] | c->x[13]);
    c->x[14] = (uint64_t)(0xffffffffffffffffull);
    g_csel(c, 0xd35edu);
    g_csel(c, 0xd2beau);
    c->x[11] = (uint64_t)(c->x[14] << (c->x[11] & 63));
    g_addsub_is(c, 0xd9fu);
    g_addi64(c, 0x4058fu);
    g_csel(c, 0x82febu);
    c->x[12] = (uint64_t)(c->x[14] >> (c->x[12] & 63));
    c->x[11] = (uint64_t)(c->x[12] | c->x[11]);
    g_addsub_is(c, 0xdffu);
    c->x[14] = (uint64_t)(c->x[14] >> (c->x[15] & 63));
    g_csel(c, 0xd2dcbu);
    g_csel(c, 0xd33ecu);
    c->x[12] = (uint64_t)(c->x[12] & c->x[21]);
    c->x[11] = (uint64_t)(c->x[11] & c->x[20]);
    c->x[11] = (uint64_t)(c->x[11] | c->x[12]);
    g_addsub_is(c, 0xd7fu);
    g_csel(c, 0x207febu);
    c->x[20] = (uint64_t)(c->x[11] | c->x[13]);
    g_mov64(c, 0x155u);
L_4277440:;
    c->x[10] = (uint64_t)(ROR64(c->x[20], 2) & 0x1ull);
    c->x[10] = (uint64_t)(c->x[10] | c->x[20]);
    g_addsub_is(c, 0x254au);
    c->x[11] = (uint64_t)(adcs64(c, c->x[21], 0ull));
    c->x[10] = (uint64_t)((c->x[10] >> 2) | ((uint64_t)c->x[11] << 62));
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[11] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[11], 2) & 0x3fffffffffffffffull));
    if (((c->x[11] >> 49) & 1) == 0) { goto L_4277464; }
    c->x[10] = (uint64_t)((c->x[10] >> 1) | ((uint64_t)c->x[11] << 63));
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
L_4277464:;
    c->x[9] = (uint64_t)(ROR64(c->x[19], 48) & 0xffffull);
    c->x[11] = (uint32_t)(0u | 0x3fffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x8000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[11]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    g_stp64_d(c, 0x17d0au);
    v_ld_u(c, 0x13e0u);
L_4277480:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_4277494(Cpu *c) {
    FN_ENTER(0x4277494ull);
L_4277494:;
    c->x[9] = (uint64_t)(0x4530000000000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffff00000000ull) | (((c->x[9] & 0x0ull) | (ROR64(c->x[0], 32) & 0xffffffffffffffffull)) & 0xffffffffull));
    c->x[8] = (uint64_t)(0x45c6000ull);
    fp_imm_d(c, 1, c->x[9]);
    v_ld_u(c, 0x10d00u);
    c->x[8] = (uint64_t)(0x4330000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff00000000ull) | (((c->x[8] & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull)) & 0xffffffffull));
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_ADD << 15));
    fp_imm_d(c, 1, c->x[8]);
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_ADD << 15));
    return;
}
void f_42774c0(Cpu *c) {
    FN_ENTER(0x42774c0ull);
L_42774c0:;
    if (c->x[0] == 0) { goto L_42774f8; }
    c->x[8] = (uint64_t)(clz64(c->x[0]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[10] = (uint32_t)(0u | 0x3fu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[8]);
    g_addsub_is(c, 0x3293fu);
    if (COND_LT(c)) { goto L_4277500; }
    g_addsub_is(c, 0x3492au);
    if (COND_EQ(c)) { goto L_4277530; }
    g_addsub_is(c, 0x3293fu);
    if (COND_NE(c)) { goto L_4277510; }
    c->x[0] = (uint64_t)(ROR64(c->x[0], 63) & 0xfffffffffffffffeull);
    goto L_4277530;
L_42774f8:;
    fp_imm_s(c, 0, 0u);
    return;
L_4277500:;
    c->x[10] = (uint32_t)(0u | 0x18u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
    c->x[10] = (uint64_t)(c->x[0] << (c->x[9] & 63));
    goto L_4277550;
L_4277510:;
    c->x[11] = (uint32_t)(0x5au);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[9]);
    c->x[12] = (uint64_t)(0xffffffffffffffffull);
    c->x[10] = (uint64_t)(c->x[0] >> (c->x[10] & 63));
    c->x[11] = (uint64_t)(c->x[12] >> (c->x[11] & 63));
    (void)(logic64(c, (uint64_t)(c->x[11] & c->x[0])));
    g_csel(c, 0x207febu);
    c->x[0] = (uint64_t)(c->x[11] | c->x[10]);
L_4277530:;
    c->x[10] = (uint64_t)(ROR64(c->x[0], 2) & 0x1ull);
    c->x[10] = (uint64_t)(c->x[10] | c->x[0]);
    g_addi64(c, 0x114au);
    c->x[11] = (uint64_t)(ROR64(c->x[10], 2) & 0x3fffffffffffffffull);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 3) & 0x1fffffffffffffffull);
    (void)(logic64(c, c->x[11] & 0x1000000ull));
    g_csel(c, 0x8296au);
    g_csel(c, 0x2508u);
L_4277550:;
    c->x[9] = (uint32_t)(0u | 0x3f800000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + ((uint32_t)c->x[8] << 23));
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xff800000u) | ((((uint32_t)c->x[8] & 0xff800000u) | ((uint32_t)c->x[10] & 0x7fffffu)) & 0x7fffffu));
    fp_imm_s(c, 0, (uint32_t)c->x[8]);
    return;
}
void f_4277564(Cpu *c) {
    FN_ENTER(0x4277564ull);
L_4277564:;
    if (c->x[0] == 0) { goto L_4277584; }
    c->x[8] = (uint64_t)(clz64(c->x[0]));
    c->x[9] = (uint32_t)(0x403eu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    c->x[8] = (uint64_t)(c->x[0] << (c->x[8] & 63));
    g_stp64_d(c, 0xfdfd28u);
    v_ld_s(c, 0x833e0u);
    return;
L_4277584:;
    c->x[8] = (uint64_t)(0x45bf000ull);
    v_ld_u(c, 0x1d1100u);
    return;
}
void f_4277590(Cpu *c) {
    FN_ENTER(0x4277590ull);
L_4277590:;
    if ((uint32_t)c->x[0] == 0) { goto L_42775c8; }
    c->x[8] = (uint32_t)(clz32((uint32_t)c->x[0]));
    c->x[9] = (uint32_t)(0u | 0x1fu);
    c->x[10] = (uint32_t)(0x34u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[10] = (uint32_t)(0x41eu);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[8]);
    c->x[9] = (uint64_t)(c->x[11] << (c->x[9] & 63));
    c->x[9] = (uint64_t)(c->x[9] ^ 0x10000000000000ull);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 52));
    fp_imm_d(c, 0, c->x[8]);
    return;
L_42775c8:;
    fp_imm_d(c, 0, 0ull);
    return;
}
void f_42775d0(Cpu *c) {
    FN_ENTER(0x42775d0ull);
L_42775d0:;
    if ((uint32_t)c->x[0] == 0) { goto L_4277640; }
    c->x[8] = (uint32_t)(clz32((uint32_t)c->x[0]));
    c->x[9] = (uint32_t)(0u | 0x1fu);
    c->x[10] = (uint32_t)(0x37u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[8]);
    c->x[11] = (uint32_t)((uint32_t)c->x[8] - 0x17u);
    c->x[9] = (uint32_t)(0u | 0x80000000u);
    c->x[12] = (uint32_t)(0x17u);
    c->x[10] = (uint32_t)((uint32_t)c->x[0] << ((uint32_t)c->x[10] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[0] >> ((uint32_t)c->x[11] & 31));
    g_addsub_rs(c, 0x1255fu);
    c->x[10] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)((uint32_t)c->x[11] ^ 0x800000u);
    g_csel(c, 0x24ad6bu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x1u);
    g_csel(c, 0x24a529u);
    c->x[10] = (uint32_t)((uint32_t)c->x[0] << ((uint32_t)c->x[10] & 31));
    g_csel(c, 0x7d6bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ 0x800000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[11]);
    g_addsub_is(c, 0x2e91fu);
    g_csel(c, 0x62929u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + ((uint32_t)c->x[8] << 23));
    c->x[9] = (uint32_t)(0u | 0x3f800000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    fp_imm_s(c, 0, (uint32_t)c->x[8]);
    return;
L_4277640:;
    fp_imm_s(c, 0, 0u);
    return;
}
void f_4277648(Cpu *c) {
    FN_ENTER(0x4277648ull);
L_4277648:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[8] = (uint64_t)(c->x[19] | c->x[20]);
    if (c->x[8] == 0) { goto L_42776a4; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4277670ull; f_42ccc0c(c);
    c->x[8] = (uint32_t)(0u | 0x80u);
    c->x[10] = (uint32_t)(0u | 0x7fu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[0]);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[0]);
    g_addsub_is(c, 0x6c93fu);
    if (COND_LT(c)) { goto L_42776ac; }
    g_addsub_is(c, 0x6e92au);
    if (COND_EQ(c)) { goto L_4277754; }
    g_addsub_is(c, 0x6c93fu);
    if (COND_NE(c)) { goto L_42776cc; }
    c->x[20] = (uint64_t)((c->x[19] >> 63) | ((uint64_t)c->x[20] << 1));
    c->x[19] = (uint64_t)(ROR64(c->x[19], 63) & 0xfffffffffffffffeull);
    goto L_4277754;
L_42776a4:;
    fp_imm_d(c, 0, 0ull);
    goto L_42777a4;
L_42776ac:;
    c->x[10] = (uint32_t)(0x35u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
    g_addi64(c, 0x4052au);
    g_addsub_is(c, 0xd5fu);
    c->x[9] = (uint64_t)(c->x[19] << (c->x[9] & 63));
    g_csel(c, 0xd27eau);
    c->x[11] = (uint64_t)(ROR64(c->x[10], 32) & 0xffffffffull);
    goto L_4277790;
L_42776cc:;
    c->x[11] = (uint32_t)(0u | 0x40u);
    c->x[13] = (uint64_t)(c->x[11] - c->x[10]);
    g_addi64(c, 0x4054cu);
    g_addsub_is(c, 0xd5fu);
    c->x[13] = (uint64_t)(c->x[20] << (c->x[13] & 63));
    c->x[15] = (uint64_t)(c->x[20] >> (c->x[12] & 63));
    g_csel(c, 0x837edu);
    g_addsub_is(c, 0xd9fu);
    c->x[12] = (uint32_t)(0xb7u);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[9]);
    c->x[11] = (uint64_t)(c->x[11] - c->x[12]);
    c->x[14] = (uint64_t)(c->x[19] >> (c->x[10] & 63));
    c->x[10] = (uint64_t)(c->x[20] >> (c->x[10] & 63));
    c->x[13] = (uint64_t)(c->x[14] | c->x[13]);
    c->x[14] = (uint64_t)(0xffffffffffffffffull);
    g_csel(c, 0xd35edu);
    g_csel(c, 0xd2beau);
    c->x[11] = (uint64_t)(c->x[14] << (c->x[11] & 63));
    g_addsub_is(c, 0xd9fu);
    g_addi64(c, 0x4058fu);
    g_csel(c, 0x82febu);
    c->x[12] = (uint64_t)(c->x[14] >> (c->x[12] & 63));
    c->x[11] = (uint64_t)(c->x[12] | c->x[11]);
    g_addsub_is(c, 0xdffu);
    c->x[14] = (uint64_t)(c->x[14] >> (c->x[15] & 63));
    g_csel(c, 0xd2dcbu);
    g_csel(c, 0xd33ecu);
    c->x[12] = (uint64_t)(c->x[12] & c->x[20]);
    c->x[11] = (uint64_t)(c->x[11] & c->x[19]);
    c->x[11] = (uint64_t)(c->x[11] | c->x[12]);
    g_addsub_is(c, 0xd7fu);
    g_csel(c, 0x207febu);
    c->x[19] = (uint64_t)(c->x[11] | c->x[13]);
    g_mov64(c, 0x154u);
L_4277754:;
    c->x[10] = (uint64_t)(ROR64(c->x[19], 2) & 0x1ull);
    c->x[10] = (uint64_t)(c->x[10] | c->x[19]);
    g_addsub_is(c, 0x254cu);
    c->x[11] = (uint64_t)(adcs64(c, c->x[20], 0ull));
    c->x[10] = (uint64_t)((c->x[12] >> 2) | ((uint64_t)c->x[11] << 62));
    if (((c->x[10] >> 53) & 1) != 0) { goto L_427777c; }
    c->x[9] = (uint64_t)(ROR64(c->x[12], 34) & 0x3fffffffull);
    c->x[11] = (uint64_t)(ROR64(c->x[11], 34) & 0xffffffffc0000000ull);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[11]);
    goto L_4277790;
L_427777c:;
    c->x[10] = (uint64_t)((c->x[12] >> 3) | ((uint64_t)c->x[11] << 61));
    c->x[8] = (uint64_t)(ROR64(c->x[12], 35) & 0x1fffffffull);
    c->x[11] = (uint64_t)(ROR64(c->x[11], 35) & 0xffffffffe0000000ull);
    c->x[11] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[11]);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
L_4277790:;
    c->x[9] = (uint32_t)(0u | 0x3ff00000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + ((uint32_t)c->x[8] << 20));
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xfff00000u) | ((((uint32_t)c->x[8] & 0xfff00000u) | ((uint32_t)c->x[11] & 0xfffffu)) & 0xfffffu));
    c->x[10] = (uint64_t)((c->x[10] & 0x0ull) | (((c->x[10] & 0xffffffffull) | (ROR64(c->x[8], 32) & 0xffffffff00000000ull)) & 0xffffffffffffffffull));
    fp_imm_d(c, 0, c->x[10]);
L_42777a4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_42777b0(Cpu *c) {
    FN_ENTER(0x42777b0ull);
L_42777b0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[8] = (uint64_t)(c->x[19] | c->x[20]);
    if (c->x[8] == 0) { goto L_4277808; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x42777d8ull; f_42ccc0c(c);
    c->x[8] = (uint32_t)(0u | 0x80u);
    c->x[10] = (uint32_t)(0u | 0x7fu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[0]);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[0]);
    g_addsub_is(c, 0x3293fu);
    if (COND_LT(c)) { goto L_4277810; }
    g_addsub_is(c, 0x3492au);
    if (COND_EQ(c)) { goto L_42778a8; }
    g_addsub_is(c, 0x3293fu);
    if (COND_NE(c)) { goto L_427782c; }
    c->x[19] = (uint64_t)(ROR64(c->x[19], 63) & 0xfffffffffffffffeull);
    goto L_42778a8;
L_4277808:;
    fp_imm_s(c, 0, 0u);
    goto L_42778d4;
L_4277810:;
    c->x[10] = (uint32_t)(0u | 0x18u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
    g_addi64(c, 0x4052au);
    g_addsub_is(c, 0xd5fu);
    c->x[9] = (uint64_t)(c->x[19] << (c->x[9] & 63));
    g_csel(c, 0xd27eau);
    goto L_42778c4;
L_427782c:;
    c->x[11] = (uint32_t)(0u | 0x40u);
    c->x[13] = (uint64_t)(c->x[11] - c->x[10]);
    g_addsub_is(c, 0xd5fu);
    c->x[12] = (uint64_t)(c->x[19] >> (c->x[10] & 63));
    g_addi64(c, 0x4054au);
    c->x[14] = (uint32_t)(0x9au);
    c->x[13] = (uint64_t)(c->x[20] << (c->x[13] & 63));
    c->x[14] = (uint32_t)((uint32_t)c->x[14] - (uint32_t)c->x[9]);
    g_csel(c, 0x837edu);
    c->x[11] = (uint64_t)(c->x[11] - c->x[14]);
    g_addsub_is(c, 0xd5fu);
    c->x[10] = (uint64_t)(c->x[20] >> (c->x[10] & 63));
    c->x[12] = (uint64_t)(c->x[12] | c->x[13]);
    g_csel(c, 0xd314au);
    c->x[12] = (uint64_t)(0xffffffffffffffffull);
    g_addi64(c, 0x405cdu);
    c->x[11] = (uint64_t)(c->x[12] << (c->x[11] & 63));
    g_addsub_is(c, 0xddfu);
    g_csel(c, 0x82febu);
    c->x[14] = (uint64_t)(c->x[12] >> (c->x[14] & 63));
    c->x[11] = (uint64_t)(c->x[14] | c->x[11]);
    c->x[12] = (uint64_t)(c->x[12] >> (c->x[13] & 63));
    g_addsub_is(c, 0xdbfu);
    g_csel(c, 0xd2d8bu);
    g_csel(c, 0xd3becu);
    c->x[12] = (uint64_t)(c->x[12] & c->x[20]);
    c->x[11] = (uint64_t)(c->x[11] & c->x[19]);
    c->x[11] = (uint64_t)(c->x[11] | c->x[12]);
    g_addsub_is(c, 0xd7fu);
    g_csel(c, 0x207febu);
    c->x[19] = (uint64_t)(c->x[11] | c->x[10]);
L_42778a8:;
    c->x[10] = (uint64_t)(ROR64(c->x[19], 2) & 0x1ull);
    c->x[10] = (uint64_t)(c->x[10] | c->x[19]);
    g_addsub_is(c, 0x254bu);
    c->x[10] = (uint64_t)(ROR64(c->x[11], 2) & 0x3fffffffffffffffull);
    if (((c->x[10] >> 24) & 1) == 0) { goto L_42778c4; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[10] = (uint64_t)(ROR64(c->x[11], 3) & 0x1fffffffffffffffull);
L_42778c4:;
    c->x[9] = (uint32_t)(0u | 0x3f800000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + ((uint32_t)c->x[8] << 23));
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xff800000u) | ((((uint32_t)c->x[8] & 0xff800000u) | ((uint32_t)c->x[10] & 0x7fffffu)) & 0x7fffffu));
    fp_imm_s(c, 0, (uint32_t)c->x[8]);
L_42778d4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_42778e0(Cpu *c) {
    FN_ENTER(0x42778e0ull);
L_42778e0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[8] = (uint64_t)(c->x[19] | c->x[20]);
    if (c->x[8] == 0) { goto L_4277940; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x427790cull; f_42ccc0c(c);
    c->x[8] = (uint32_t)(0u | 0x80u);
    c->x[10] = (uint32_t)(0u | 0x7fu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[0]);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[0]);
    g_addsub_is(c, 0xe493fu);
    if (COND_LT(c)) { goto L_427794c; }
    g_addsub_is(c, 0xe692au);
    if (COND_EQ(c)) { goto L_42779f0; }
    g_addsub_is(c, 0xe493fu);
    if (COND_NE(c)) { goto L_4277968; }
    c->x[20] = (uint64_t)((c->x[19] >> 63) | ((uint64_t)c->x[20] << 1));
    c->x[19] = (uint64_t)(ROR64(c->x[19], 63) & 0xfffffffffffffffeull);
    goto L_42779f0;
L_4277940:;
    c->x[8] = (uint64_t)(0x45bf000ull);
    v_ld_u(c, 0x1d1100u);
    goto L_4277a24;
L_427794c:;
    c->x[10] = (uint32_t)(0x71u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
    g_addi64(c, 0x4052au);
    g_addsub_is(c, 0xd5fu);
    c->x[9] = (uint64_t)(c->x[19] << (c->x[9] & 63));
    g_csel(c, 0xd27eau);
    goto L_4277a14;
L_4277968:;
    c->x[11] = (uint32_t)(0u | 0x40u);
    c->x[13] = (uint64_t)(c->x[11] - c->x[10]);
    g_addi64(c, 0x4054cu);
    g_addsub_is(c, 0xd5fu);
    c->x[13] = (uint64_t)(c->x[20] << (c->x[13] & 63));
    c->x[15] = (uint64_t)(c->x[20] >> (c->x[12] & 63));
    g_csel(c, 0x837edu);
    g_addsub_is(c, 0xd9fu);
    c->x[12] = (uint32_t)(0xf3u);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[9]);
    c->x[11] = (uint64_t)(c->x[11] - c->x[12]);
    c->x[14] = (uint64_t)(c->x[19] >> (c->x[10] & 63));
    c->x[10] = (uint64_t)(c->x[20] >> (c->x[10] & 63));
    c->x[13] = (uint64_t)(c->x[14] | c->x[13]);
    c->x[14] = (uint64_t)(0xffffffffffffffffull);
    g_csel(c, 0xd35edu);
    g_csel(c, 0xd2beau);
    c->x[11] = (uint64_t)(c->x[14] << (c->x[11] & 63));
    g_addsub_is(c, 0xd9fu);
    g_addi64(c, 0x4058fu);
    g_csel(c, 0x82febu);
    c->x[12] = (uint64_t)(c->x[14] >> (c->x[12] & 63));
    c->x[11] = (uint64_t)(c->x[12] | c->x[11]);
    g_addsub_is(c, 0xdffu);
    c->x[14] = (uint64_t)(c->x[14] >> (c->x[15] & 63));
    g_csel(c, 0xd2dcbu);
    g_csel(c, 0xd33ecu);
    c->x[12] = (uint64_t)(c->x[12] & c->x[20]);
    c->x[11] = (uint64_t)(c->x[11] & c->x[19]);
    c->x[11] = (uint64_t)(c->x[11] | c->x[12]);
    g_addsub_is(c, 0xd7fu);
    g_csel(c, 0x207febu);
    c->x[19] = (uint64_t)(c->x[11] | c->x[13]);
    g_mov64(c, 0x154u);
L_42779f0:;
    c->x[10] = (uint64_t)(ROR64(c->x[19], 2) & 0x1ull);
    c->x[10] = (uint64_t)(c->x[10] | c->x[19]);
    g_addsub_is(c, 0x254au);
    c->x[11] = (uint64_t)(adcs64(c, c->x[20], 0ull));
    if (((c->x[11] >> 51) & 1) != 0) { goto L_4277a0c; }
    c->x[10] = (uint64_t)((c->x[10] >> 2) | ((uint64_t)c->x[11] << 62));
    goto L_4277a14;
L_4277a0c:;
    c->x[10] = (uint64_t)((c->x[10] >> 3) | ((uint64_t)c->x[11] << 61));
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
L_4277a14:;
    c->x[9] = (uint32_t)(0u | 0x3fffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    g_stp64_d(c, 0x17d0au);
    v_ld_u(c, 0x13e0u);
L_4277a24:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4277a34(Cpu *c) {
    FN_ENTER(0x4277a34ull);
L_4277a34:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4277a40ull; f_42c968c(c);
    TAIL_CALL(f_4277a40(c));
}
void f_4277a40(Cpu *c) {
    FN_ENTER(0x4277a40ull);
L_4277a40:;
    c->x[8] = (uint64_t)(ROR64(c->x[0], 32) & 0xffffffffull);
    if (((c->x[1] >> 5) & 1) != 0) { goto L_4277a6c; }
    if ((uint32_t)c->x[1] == 0) { goto L_4277a80; }
    c->x[9] = (uint32_t)(0u | 0x20u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[1]);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[1] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[0] >> ((uint32_t)c->x[1] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[11]);
    c->x[9] = (uint64_t)(ROR64(c->x[10], 32) & 0xffffffff00000000ull);
    goto L_4277a78;
L_4277a6c:;
    c->x[10] = (uint32_t)((uint32_t)c->x[1] - 0x20u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[10] & 31));
L_4277a78:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[0] = (uint64_t)(c->x[8] | c->x[9]);
L_4277a80:;
    return;
}
void f_4277a84(Cpu *c) {
    FN_ENTER(0x4277a84ull);
L_4277a84:;
    if (((c->x[2] >> 6) & 1) != 0) { goto L_4277ab0; }
    if ((uint32_t)c->x[2] == 0) { goto L_4277ac4; }
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[2]);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(c->x[1] << (c->x[9] & 63));
    c->x[1] = (uint64_t)(c->x[1] >> (c->x[10] & 63));
    c->x[10] = (uint64_t)(c->x[0] >> (c->x[10] & 63));
    c->x[9] = (uint64_t)(c->x[9] | c->x[10]);
    goto L_4277ac0;
L_4277ab0:;
    c->x[9] = (uint32_t)((uint32_t)c->x[2] - 0x40u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(c->x[1] >> (c->x[9] & 63));
    c->x[1] = (uint64_t)(0ull | 0ull);
L_4277ac0:;
    c->x[0] = (uint64_t)(c->x[9] | c->x[8]);
L_4277ac4:;
    return;
}
void f_4277ac8(Cpu *c) {
    FN_ENTER(0x4277ac8ull);
L_4277ac8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 63) & 1)) & 0xfffffffffffffffeull) | (ROR64(c->x[1], 63) & 0x1ull));
    c->x[9] = (uint64_t)(c->x[8] ^ c->x[1]);
    c->x[19] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 63) & 1)) & 0xfffffffffffffffeull) | (ROR64(c->x[0], 63) & 0x1ull));
    c->x[1] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(c->x[19] ^ c->x[0]);
    c->x[0] = (uint64_t)(c->x[8] - c->x[19]);
    g_addi64(c, 0x83e2u);
    c->x[30] = 0x4277af4ull; f_42c193c(c);
    g_ld64_u(c, 0x7e8u);
    g_ldp64_d(c, 0x57fddu);
    c->x[8] = (uint64_t)(c->x[8] ^ c->x[19]);
    c->x[0] = (uint64_t)(c->x[8] - c->x[19]);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4277b0c(Cpu *c) {
    FN_ENTER(0x4277b0cull);
L_4277b0c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x4277b24ull; f_42c5adc(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[20] - (uint32_t)c->x[0] * (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4277b34(Cpu *c) {
    FN_ENTER(0x4277b34ull);
L_4277b34:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[3] >> 63) & 1)) & 0xfffffffffffffffeull) | (ROR64(c->x[3], 63) & 0x1ull));
    c->x[10] = (uint64_t)(c->x[8] ^ c->x[2]);
    c->x[9] = (uint64_t)(c->x[8] ^ c->x[3]);
    g_addsub_rs(c, 0x1a142u);
    c->x[3] = (uint64_t)(sbcs64(c, c->x[9], c->x[8]));
    c->x[19] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 63) & 1)) & 0xfffffffffffffffeull) | (ROR64(c->x[1], 63) & 0x1ull));
    c->x[9] = (uint64_t)(c->x[19] ^ c->x[0]);
    c->x[8] = (uint64_t)(c->x[19] ^ c->x[1]);
    g_addsub_rs(c, 0x1cd20u);
    c->x[1] = (uint64_t)(sbcs64(c, c->x[8], c->x[19]));
    g_addi64(c, 0x3e4u);
    c->x[30] = 0x4277b74ull; f_42bd5fc(c);
    g_ldp64_d(c, 0x17d09u);
    g_ldp64_d(c, 0x97fddu);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[19]);
    c->x[8] = (uint64_t)(c->x[8] ^ c->x[19]);
    g_addsub_rs(c, 0x1cd20u);
    c->x[1] = (uint64_t)(sbcs64(c, c->x[8], c->x[19]));
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4277b98(Cpu *c) {
    FN_ENTER(0x4277b98ull);
L_4277b98:;
    fp_op_p(c, 0x100c27u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100810u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100c11u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100832u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101e04u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x104645u | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0x884u);
    fp_ccmp_d(c, COND_VS(c), 5, 5, 0x0u);
    if (COND_VC(c)) { goto L_4277d38; }
    c->x[8] = (uint64_t)(0x45c5000ull);
    fp_dp1_p(c, 0x4414u);
    fp_dp1_p(c, 0x4433u);
    v_ld_u(c, 0x3fed06u);
    fp_cmp_p(c, 0x8d4u);
    if (COND_EQ(c)) { goto L_4277be4; }
    fp_cmp_p(c, 0x8d3u);
    if (COND_EQ(c)) { goto L_4277be4; }
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_4277c34;
L_4277be4:;
    fp_cmp_p(c, 0x8d4u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    fp_imm_d(c, 20, 0ull);
    fp_imm_d(c, 21, 0x3ff0000000000000ull);
    v_modimm(c, 0, 1, 22, 0x0ull);
    fp_csel_d(c, COND_EQ(c), 23, 21, 20);
    fp_cmp_p(c, 0x8d3u);
    v_faux_d(c, VFAUX_NEG, 1, 19, 22);
    v_bin_p(c, 0x3d296u | ((uint32_t)VOP_ORR << 18));
    fp_csel_d(c, COND_EQ(c), 21, 21, 20);
    fp_cmp_p(c, 0x842u);
    v_bin_p(c, 0x3cc56u | ((uint32_t)VOP_BIT << 18));
    v_bin_p(c, 0x3cc74u | ((uint32_t)VOP_BIT << 18));
    v_bin_p(c, 0x3cc17u | ((uint32_t)VOP_BIT << 18));
    v_bin_p(c, 0x3cc35u | ((uint32_t)VOP_BIT << 18));
    fp_csel_d(c, COND_VS(c), 2, 22, 2);
    fp_cmp_p(c, 0x863u);
    v_bin_p(c, 0x3dee0u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3d6a1u | ((uint32_t)VOP_ORR << 18));
    fp_csel_d(c, COND_VS(c), 3, 20, 3);
L_4277c34:;
    fp_dp1_p(c, 0x4473u);
    fp_dp1_p(c, 0x4454u);
    fp_cmp_p(c, 0x8d3u);
    if (COND_EQ(c)) { goto L_4277ccc; }
    fp_cmp_p(c, 0x8d4u);
    if (COND_EQ(c)) { goto L_4277ccc; }
    if ((uint32_t)c->x[8] != 0) { goto L_4277d18; }
    fp_dp1_p(c, 0x4652u);
    fp_cmp_p(c, 0x8d2u);
    if (COND_EQ(c)) { goto L_4277c80; }
    fp_dp1_p(c, 0x4631u);
    fp_cmp_p(c, 0x8d1u);
    if (COND_EQ(c)) { goto L_4277c80; }
    fp_dp1_p(c, 0x4610u);
    fp_cmp_p(c, 0x8d0u);
    if (COND_EQ(c)) { goto L_4277c80; }
    fp_dp1_p(c, 0x44e7u);
    fp_cmp_p(c, 0x8c7u);
    if (COND_NE(c)) { goto L_4277d38; }
L_4277c80:;
    v_modimm(c, 0, 1, 4, 0x0ull);
    fp_imm_d(c, 5, 0ull);
    fp_cmp_p(c, 0x800u);
    v_faux_d(c, VFAUX_NEG, 1, 4, 4);
    v_bin_p(c, 0x394a7u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x394b0u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x39007u | ((uint32_t)VOP_BIT << 18));
    v_bin_p(c, 0x39030u | ((uint32_t)VOP_BIT << 18));
    fp_csel_d(c, COND_VS(c), 0, 7, 0);
    fp_cmp_p(c, 0x821u);
    v_bin_p(c, 0x394a7u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x39065u | ((uint32_t)VOP_BIT << 18));
    fp_csel_d(c, COND_VS(c), 1, 16, 1);
    v_bin_p(c, 0x39047u | ((uint32_t)VOP_BIT << 18));
    fp_cmp_p(c, 0x842u);
    fp_csel_d(c, COND_VS(c), 2, 7, 2);
    fp_cmp_p(c, 0x863u);
    fp_csel_d(c, COND_VS(c), 3, 5, 3);
    goto L_4277d18;
L_4277ccc:;
    fp_cmp_p(c, 0x8d4u);
    fp_imm_d(c, 4, 0ull);
    fp_imm_d(c, 5, 0x3ff0000000000000ull);
    v_modimm(c, 0, 1, 7, 0x0ull);
    v_bin_p(c, 0x39091u | ((uint32_t)VOP_ORR << 18));
    fp_csel_d(c, COND_EQ(c), 16, 5, 4);
    fp_cmp_p(c, 0x8d3u);
    v_faux_d(c, VFAUX_NEG, 1, 7, 7);
    fp_csel_d(c, COND_EQ(c), 5, 5, 4);
    v_bin_p(c, 0x39c11u | ((uint32_t)VOP_BIT << 18));
    fp_cmp_p(c, 0x800u);
    v_bin_p(c, 0x39c24u | ((uint32_t)VOP_BIT << 18));
    v_bin_p(c, 0x39c50u | ((uint32_t)VOP_BIT << 18));
    v_bin_p(c, 0x39c65u | ((uint32_t)VOP_BIT << 18));
    fp_csel_d(c, COND_VS(c), 0, 17, 0);
    fp_cmp_p(c, 0x821u);
    v_bin_p(c, 0x3c202u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x394a3u | ((uint32_t)VOP_ORR << 18));
    fp_csel_d(c, COND_VS(c), 1, 4, 1);
L_4277d18:;
    fp_op_p(c, 0x100044u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100465u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100060u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100441u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101482u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101844u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101805u | ((uint32_t)FOP_MUL << 15));
L_4277d38:;
    v_bin_p(c, 0x39080u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x394a1u | ((uint32_t)VOP_ORR << 18));
    return;
}
void f_4277d44(Cpu *c) {
    FN_ENTER(0x4277d44ull);
L_4277d44:;
    c->x[13] = (uint64_t)(v_get64(&c->v[1], 0));
    c->x[14] = (uint64_t)(v_get64(&c->v[0], 0));
    c->x[11] = (uint64_t)(c->x[13] & 0xfffffffffffffull);
    c->x[8] = (uint64_t)(c->x[13] ^ c->x[14]);
    c->x[9] = (uint64_t)(ROR64(c->x[14], 52) & 0x7ffull);
    c->x[12] = (uint64_t)(c->x[14] & 0xfffffffffffffull);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint64_t)(c->x[8] & 0x8000000000000000ull);
    g_addsub_is(c, 0xffa95fu);
    c->x[10] = (uint64_t)(ROR64(c->x[13], 52) & 0x7ffull);
    if (COND_HI(c)) { goto L_4277dec; }
    c->x[15] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_is(c, 0xffc9ffu);
    if (COND_CS(c)) { goto L_4277dec; }
    c->x[13] = (uint32_t)(0u | 0u);
L_4277d80:;
    c->x[14] = (uint64_t)(c->x[12] & 0xffffffffull);
    c->x[12] = (uint64_t)(ROR64(c->x[12], 32) & 0xffffffffull);
    c->x[12] = (uint64_t)(c->x[12] | 0x100000ull);
    c->x[15] = (uint64_t)(ROR64(c->x[11], 53) & 0xfffff800ull);
    c->x[16] = (uint32_t)(0u | 0x80000000u);
    c->x[17] = (uint64_t)(0ull + c->x[15] * c->x[14]);
    c->x[16] = (uint64_t)((c->x[16] & 0xffffffff80000000ull) | (((c->x[16] & 0x7ff80000000ull) | (ROR64(c->x[11], 21) & 0xfffff8007fffffffull)) & 0x7fffffffull));
    c->x[15] = (uint64_t)(0ull + c->x[15] * c->x[12]);
    c->x[14] = (uint64_t)(0ull + c->x[16] * c->x[14]);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    c->x[18] = (uint64_t)(c->x[15] & 0xfffff800ull);
    c->x[16] = (uint64_t)(0ull + c->x[16] * c->x[12]);
    c->x[12] = (uint64_t)(c->x[18] + (c->x[17] >> 32));
    c->x[12] = (uint64_t)(c->x[12] + (uint64_t)(uint32_t)c->x[14]);
    c->x[15] = (uint64_t)(c->x[16] + (c->x[15] >> 32));
    c->x[14] = (uint64_t)(c->x[15] + (c->x[14] >> 32));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[13]);
    c->x[11] = (uint64_t)(c->x[17] & 0xfffff800ull);
    c->x[9] = (uint64_t)(c->x[14] + (c->x[12] >> 32));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x3ffu);
    c->x[11] = (uint64_t)((c->x[11] & 0x0ull) | (((c->x[11] & 0xffffffffull) | (ROR64(c->x[12], 32) & 0xffffffff00000000ull)) & 0xffffffffffffffffull));
    if (((c->x[9] >> 52) & 1) != 0) { goto L_4277e0c; }
    c->x[12] = (uint64_t)(ROR64(c->x[12], 31) & 0x1ffffffffull);
    c->x[12] = (uint64_t)((c->x[12] & 0x0ull) | (((c->x[12] & 0x1ull) | (ROR64(c->x[9], 63) & 0xfffffffffffffffeull)) & 0xffffffffffffffffull));
    g_mov64(c, 0x189u);
    c->x[11] = (uint64_t)(ROR64(c->x[11], 63) & 0xfffffffffffffffeull);
    goto L_4277e10;
L_4277dec:;
    c->x[17] = (uint64_t)(0x7ff0000000000000ull);
    c->x[16] = (uint64_t)(c->x[14] & 0x7fffffffffffffffull);
    c->x[17] = (uint64_t)((c->x[17] & 0xffffffffffff0000ull) | 0x1ull);
    g_addsub_rs(c, 0x1c61fu);
    if (COND_CC(c)) { goto L_4277e34; }
    c->x[8] = (uint64_t)(c->x[14] | 0x8000000000000ull);
    fp_imm_d(c, 0, c->x[8]);
    return;
L_4277e0c:;
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
L_4277e10:;
    g_addsub_is(c, 0xffe95fu);
    if (COND_LT(c)) { goto L_4277e24; }
    c->x[8] = (uint64_t)(c->x[8] | 0x7ff0000000000000ull);
    fp_imm_d(c, 0, c->x[8]);
    return;
L_4277e24:;
    g_addsub_is(c, 0x95fu);
    if (COND_LE(c)) { goto L_4277e6c; }
    c->x[9] = (uint64_t)((c->x[9] & 0x0ull) | (((c->x[9] & 0xfffffffffffffull) | (ROR64(c->x[10], 12) & 0xfff0000000000000ull)) & 0xffffffffffffffffull));
    goto L_4277ea8;
L_4277e34:;
    c->x[15] = (uint64_t)(c->x[13] & 0x7fffffffffffffffull);
    g_addsub_rs(c, 0x1c5ffu);
    if (COND_CC(c)) { goto L_4277e4c; }
    c->x[8] = (uint64_t)(c->x[13] | 0x8000000000000ull);
    fp_imm_d(c, 0, c->x[8]);
    return;
L_4277e4c:;
    c->x[17] = (uint64_t)(0ull | 0x7ff0000000000000ull);
    g_addsub_rs(c, 0x1c61fu);
    if (COND_NE(c)) { goto L_4277ee0; }
    if (c->x[15] == 0) { goto L_4277efc; }
    c->x[8] = (uint64_t)(c->x[13] & 0x8000000000000000ull);
    c->x[8] = (uint64_t)(c->x[8] ^ c->x[14]);
    fp_imm_d(c, 0, c->x[8]);
    return;
L_4277e6c:;
    c->x[12] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[10]);
    g_addsub_is(c, 0x7e95fu);
    if (COND_HI(c)) { goto L_4277ed8; }
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[10]);
    c->x[12] = (uint32_t)(0u | 0x40u);
    c->x[12] = (uint64_t)(c->x[12] - c->x[10]);
    c->x[13] = (uint64_t)(c->x[11] >> (c->x[10] & 63));
    c->x[11] = (uint64_t)(c->x[11] << (c->x[12] & 63));
    g_addsub_is(c, 0xd7fu);
    c->x[11] = (uint64_t)(c->x[9] << (c->x[12] & 63));
    g_csel(c, 0x207fecu);
    c->x[11] = (uint64_t)(c->x[11] | c->x[13]);
    c->x[11] = (uint64_t)(c->x[11] | c->x[12]);
    c->x[9] = (uint64_t)(c->x[9] >> (c->x[10] & 63));
L_4277ea8:;
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[10] = (uint64_t)(0ull | 0x8000000000000001ull);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_CC(c)) { goto L_4277ec4; }
    g_addi64(c, 0x1108u);
    fp_imm_d(c, 0, c->x[8]);
    return;
L_4277ec4:;
    c->x[10] = (uint64_t)(0ull | 0x8000000000000000ull);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_NE(c)) { goto L_4277ed8; }
    c->x[9] = (uint64_t)(c->x[9] & 0x1ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
L_4277ed8:;
    fp_imm_d(c, 0, c->x[8]);
    return;
L_4277ee0:;
    g_addsub_rs(c, 0x1c5ffu);
    if (COND_NE(c)) { goto L_4277f08; }
    if (c->x[16] == 0) { goto L_4277efc; }
    c->x[8] = (uint64_t)(c->x[14] & 0x8000000000000000ull);
    c->x[8] = (uint64_t)(c->x[8] ^ c->x[13]);
    fp_imm_d(c, 0, c->x[8]);
    return;
L_4277efc:;
    c->x[8] = (uint64_t)(0x45c5000ull);
    v_ld_u(c, 0x3a2d00u);
    return;
L_4277f08:;
    if (c->x[16] == 0) { __asm__ volatile("" ::: "memory"); goto L_4277ed8; }
    if (c->x[15] == 0) { __asm__ volatile("" ::: "memory"); goto L_4277ed8; }
    c->x[14] = (uint32_t)(0xfffffff5u);
    c->x[13] = (uint64_t)(ROR64(c->x[16], 52) & 0xfffull);
    if (c->x[13] != 0) { goto L_4277f34; }
    c->x[13] = (uint64_t)(clz64(c->x[12]));
    c->x[16] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[14]);
    c->x[17] = (uint32_t)(0u | 0xcu);
    c->x[13] = (uint32_t)((uint32_t)c->x[17] - (uint32_t)c->x[13]);
    c->x[12] = (uint64_t)(c->x[12] << (c->x[16] & 63));
    goto L_4277f38;
L_4277f34:;
    c->x[13] = (uint32_t)(0u | 0u);
L_4277f38:;
    c->x[15] = (uint64_t)(ROR64(c->x[15], 52) & 0xfffull);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_4277d80; }
    c->x[15] = (uint64_t)(clz64(c->x[11]));
    c->x[14] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[14]);
    c->x[16] = (uint32_t)(0u | 0xcu);
    c->x[15] = (uint32_t)((uint32_t)c->x[16] - (uint32_t)c->x[15]);
    c->x[13] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[13]);
    c->x[11] = (uint64_t)(c->x[11] << (c->x[14] & 63));
    __asm__ volatile("" ::: "memory"); goto L_4277d80;
}
void f_4277f5c(Cpu *c) {
    FN_ENTER(0x4277f5cull);
L_4277f5c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[1] & 0xffffu);
    c->x[11] = (uint64_t)(ROR64(c->x[0], 16) & 0xffffull);
    c->x[12] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[8]);
    c->x[13] = (uint64_t)(ROR64(c->x[1], 16) & 0xffffull);
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[11]);
    c->x[10] = (uint64_t)(ROR64(c->x[0], 32) & 0xffffffffull);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[13] * (uint32_t)c->x[8]);
    c->x[14] = (uint64_t)(ROR64(c->x[1], 32) & 0xffffffffull);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + ((uint32_t)c->x[12] >> 16));
    c->x[11] = (uint32_t)(0u + (uint32_t)c->x[13] * (uint32_t)c->x[11]);
    c->x[13] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    c->x[10] = (uint32_t)(0u + (uint32_t)c->x[10] * (uint32_t)c->x[1]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)((uint64_t)(uint16_t)c->x[9]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] + ((uint32_t)c->x[9] >> 16));
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + ((uint32_t)c->x[8] >> 16));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[14] * (uint32_t)c->x[0]);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0x0u) | ((((uint32_t)c->x[12] & 0xffffu) | (ROR32((uint32_t)c->x[13], 16) & 0xffff0000u)) & 0xffffffffu));
    c->x[12] = (uint64_t)((c->x[12] & 0x0ull) | (((c->x[12] & 0xffffffffull) | (ROR64(c->x[8], 32) & 0xffffffff00000000ull)) & 0xffffffffffffffffull));
    c->x[0] = (uint64_t)(c->x[12] + (c->x[9] << 32));
    return;
}
void f_4277fb0(Cpu *c) {
    FN_ENTER(0x4277fb0ull);
L_4277fb0:;
    g_mov64(c, 0x8u);
    c->x[9] = (uint64_t)(0ull | 0x8000000000000000ull);
    c->x[0] = (uint64_t)(0ull + c->x[1] * c->x[8]);
    g_addsub_rs(c, 0x1a51fu);
    g_st32_u(c, 0x5fu);
    if (COND_NE(c)) { goto L_4277fd4; }
    g_addsub_is(c, 0x4c3fu);
    if (COND_CS(c)) { goto L_4278038; }
    goto L_4278040;
L_4277fd4:;
    g_addsub_rs(c, 0x1a43fu);
    if (COND_NE(c)) { goto L_4277fe8; }
    g_addsub_is(c, 0x4d1fu);
    if (COND_CS(c)) { goto L_4278038; }
    goto L_4278040;
L_4277fe8:;
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xfffffffffffffffeull) | (ROR64(c->x[8], 63) & 0x1ull));
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    g_addsub_is(c, 0x4d1fu);
    if (COND_LT(c)) { goto L_4278040; }
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 63) & 1)) & 0xfffffffffffffffeull) | (ROR64(c->x[1], 63) & 0x1ull));
    c->x[10] = (uint64_t)(c->x[11] ^ c->x[1]);
    c->x[10] = (uint64_t)(c->x[10] - c->x[11]);
    g_addsub_is(c, 0x4d5fu);
    if (COND_LT(c)) { goto L_4278040; }
    g_addsub_rs(c, 0x1ad3fu);
    if (COND_NE(c)) { goto L_4278024; }
    c->x[9] = (uint64_t)(0ull | 0x7fffffffffffffffull);
    c->x[9] = (uint64_t)(sdiv64(c->x[9], c->x[10]));
    goto L_4278030;
L_4278024:;
    c->x[9] = (uint64_t)(0ull - c->x[10]);
    c->x[10] = (uint64_t)(0ull | 0x8000000000000000ull);
    c->x[9] = (uint64_t)(sdiv64(c->x[10], c->x[9]));
L_4278030:;
    g_addsub_rs(c, 0x1a51fu);
    if (COND_LE(c)) { goto L_4278040; }
L_4278038:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x48u);
L_4278040:;
    return;
}
void f_4278044(Cpu *c) {
    FN_ENTER(0x4278044ull);
L_4278044:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[9] = (uint32_t)(0u | 0x80000000u);
    c->x[0] = (uint32_t)(0u + (uint32_t)c->x[1] * (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1251fu);
    g_st32_u(c, 0x5fu);
    if (COND_NE(c)) { goto L_4278068; }
    g_addsub_is(c, 0x483fu);
    if (COND_CS(c)) { goto L_42780cc; }
    goto L_42780d4;
L_4278068:;
    g_addsub_rs(c, 0x1243fu);
    if (COND_NE(c)) { goto L_427807c; }
    g_addsub_is(c, 0x491fu);
    if (COND_CS(c)) { goto L_42780cc; }
    goto L_42780d4;
L_427807c:;
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xfffffffeu) | (ROR32((uint32_t)c->x[8], 31) & 0x1u));
    c->x[8] = (uint32_t)((uint32_t)c->x[9] ^ (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    g_addsub_is(c, 0x491fu);
    if (COND_LT(c)) { goto L_42780d4; }
    c->x[11] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[1] >> 31) & 1)) & 0xfffffffeu) | (ROR32((uint32_t)c->x[1], 31) & 0x1u));
    c->x[10] = (uint32_t)((uint32_t)c->x[11] ^ (uint32_t)c->x[1]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[11]);
    g_addsub_is(c, 0x495fu);
    if (COND_LT(c)) { goto L_42780d4; }
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_42780b8; }
    c->x[9] = (uint32_t)(0u | 0x7fffffffu);
    c->x[9] = (uint32_t)(sdiv32((uint32_t)c->x[9], (uint32_t)c->x[10]));
    goto L_42780c4;
L_42780b8:;
    c->x[9] = (uint32_t)(0u - (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)(0u | 0x80000000u);
    c->x[9] = (uint32_t)(sdiv32((uint32_t)c->x[10], (uint32_t)c->x[9]));
L_42780c4:;
    g_addsub_rs(c, 0x1251fu);
    if (COND_LE(c)) { goto L_42780d4; }
L_42780cc:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x48u);
L_42780d4:;
    return;
}
void f_42780d8(Cpu *c) {
    FN_ENTER(0x42780d8ull);
L_42780d8:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[8] = (uint64_t)(umulh64(c->x[2], c->x[0]));
    g_mov64(c, 0x93u);
    c->x[9] = (uint64_t)(0ull + c->x[3] * c->x[0]);
    c->x[10] = (uint64_t)(c->x[1] ^ 0x8000000000000000ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[2] * c->x[1]);
    c->x[21] = (uint64_t)(0ull + c->x[2] * c->x[0]);
    g_st32_u(c, 0x27fu);
    c->x[20] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[8] = (uint64_t)(c->x[0] | c->x[10]);
    if (c->x[8] != 0) { goto L_4278124; }
    g_addsub_is(c, 0x4c5fu);
    g_csel(c, 0x217fe8u);
    g_addsub_is(c, 0xc7fu);
    goto L_427813c;
L_4278124:;
    c->x[8] = (uint64_t)(c->x[3] ^ 0x8000000000000000ull);
    c->x[8] = (uint64_t)(c->x[2] | c->x[8]);
    if (c->x[8] != 0) { goto L_4278148; }
    g_addsub_is(c, 0x4c1fu);
    g_csel(c, 0x217fe8u);
    g_addsub_is(c, 0xc3fu);
L_427813c:;
    g_csel(c, 0x7d08u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42781e4; }
    goto L_42781ec;
L_4278148:;
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 63) & 1)) & 0xfffffffffffffffeull) | (ROR64(c->x[1], 63) & 0x1ull));
    c->x[9] = (uint64_t)(c->x[8] ^ c->x[0]);
    c->x[10] = (uint64_t)(c->x[8] ^ c->x[1]);
    g_addsub_rs(c, 0x1a137u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[3] >> 63) & 1)) & 0xfffffffffffffffeull) | (ROR64(c->x[3], 63) & 0x1ull));
    c->x[22] = (uint64_t)(sbcs64(c, c->x[10], c->x[8]));
    c->x[11] = (uint64_t)(c->x[9] ^ c->x[2]);
    c->x[10] = (uint64_t)(c->x[9] ^ c->x[3]);
    g_addsub_rs(c, 0x1a562u);
    c->x[3] = (uint64_t)(sbcs64(c, c->x[10], c->x[9]));
    g_addsub_is(c, 0x4effu);
    g_csel(c, 0x217feau);
    g_addsub_is(c, 0xedfu);
    g_csel(c, 0x257febu);
    g_csel(c, 0x2d4au);
    if (((c->x[10] >> 0) & 1) != 0) { goto L_42781ec; }
    g_addsub_is(c, 0x4c5fu);
    g_csel(c, 0x217feau);
    g_addsub_is(c, 0xc7fu);
    g_csel(c, 0x257febu);
    g_csel(c, 0x2d4au);
    if (((c->x[10] >> 0) & 1) != 0) { goto L_42781ec; }
    c->x[8] = (uint64_t)(c->x[8] ^ c->x[9]);
    c->x[8] = (uint64_t)(c->x[8] | c->x[8]);
    if (c->x[8] != 0) { goto L_42781b8; }
    c->x[0] = (uint64_t)(0xffffffffffffffffull);
    c->x[1] = (uint64_t)(0ull | 0x7fffffffffffffffull);
    goto L_42781c8;
L_42781b8:;
    g_addsub_rs(c, 0x18be2u);
    c->x[3] = (uint64_t)(sbcs64(c, 0ull, c->x[3]));
    c->x[1] = (uint64_t)(0ull | 0x8000000000000000ull);
    c->x[0] = (uint64_t)(0ull | 0ull);
L_42781c8:;
    c->x[30] = 0x42781ccull; f_42be73c(c);
    g_addsub_rs(c, 0x182ffu);
    g_csel(c, 0x247fe8u);
    g_addsub_rs(c, 0x186dfu);
    g_csel(c, 0x267fe9u);
    g_csel(c, 0x2508u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_42781ec; }
L_42781e4:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x268u);
L_42781ec:;
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_4278208(Cpu *c) {
    FN_ENTER(0x4278208ull);
L_4278208:;
    fp_op_p(c, 0xc27u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x810u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xc11u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x832u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1e04u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x4645u | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0x84u);
    fp_ccmp_s(c, COND_VS(c), 5, 5, 0x0u);
    if (COND_VC(c)) { goto L_427839c; }
    c->x[8] = (uint64_t)(0x45c6000ull);
    fp_dp1_p(c, 0x414u);
    fp_dp1_p(c, 0x433u);
    v_ld_u(c, 0x906u);
    fp_cmp_p(c, 0xd4u);
    if (COND_EQ(c)) { goto L_4278254; }
    fp_cmp_p(c, 0xd3u);
    if (COND_EQ(c)) { goto L_4278254; }
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_42782a0;
L_4278254:;
    fp_cmp_p(c, 0xd4u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    fp_imm_s(c, 20, 0u);
    fp_imm_s(c, 21, 0x3f800000u);
    v_modimm(c, 0, 1, 22, 0x8000000080000000ull);
    fp_csel_s(c, COND_EQ(c), 23, 21, 20);
    fp_cmp_p(c, 0xd3u);
    v_bin_p(c, 0x3d293u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3d817u | ((uint32_t)VOP_BIT << 18));
    fp_csel_s(c, COND_EQ(c), 21, 21, 20);
    v_bin_p(c, 0x3d853u | ((uint32_t)VOP_BIT << 18));
    fp_cmp_p(c, 0x42u);
    v_bin_p(c, 0x3d874u | ((uint32_t)VOP_BIT << 18));
    v_bin_p(c, 0x3dee0u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3d835u | ((uint32_t)VOP_BIT << 18));
    fp_csel_s(c, COND_VS(c), 2, 19, 2);
    fp_cmp_p(c, 0x63u);
    v_bin_p(c, 0x3d6a1u | ((uint32_t)VOP_ORR << 18));
    fp_csel_s(c, COND_VS(c), 3, 20, 3);
L_42782a0:;
    fp_dp1_p(c, 0x473u);
    fp_dp1_p(c, 0x454u);
    fp_cmp_p(c, 0xd3u);
    if (COND_EQ(c)) { goto L_4278334; }
    fp_cmp_p(c, 0xd4u);
    if (COND_EQ(c)) { goto L_4278334; }
    if ((uint32_t)c->x[8] != 0) { goto L_427837c; }
    fp_dp1_p(c, 0x652u);
    fp_cmp_p(c, 0xd2u);
    if (COND_EQ(c)) { goto L_42782ec; }
    fp_dp1_p(c, 0x631u);
    fp_cmp_p(c, 0xd1u);
    if (COND_EQ(c)) { goto L_42782ec; }
    fp_dp1_p(c, 0x610u);
    fp_cmp_p(c, 0xd0u);
    if (COND_EQ(c)) { goto L_42782ec; }
    fp_dp1_p(c, 0x4e7u);
    fp_cmp_p(c, 0xc7u);
    if (COND_NE(c)) { goto L_427839c; }
L_42782ec:;
    fp_imm_s(c, 4, 0u);
    v_modimm(c, 0, 1, 5, 0x8000000080000000ull);
    fp_cmp_p(c, 0x0u);
    v_bin_p(c, 0x39087u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x39090u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x39407u | ((uint32_t)VOP_BIT << 18));
    v_bin_p(c, 0x39430u | ((uint32_t)VOP_BIT << 18));
    fp_csel_s(c, COND_VS(c), 0, 7, 0);
    fp_cmp_p(c, 0x21u);
    v_bin_p(c, 0x39087u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x39464u | ((uint32_t)VOP_BIT << 18));
    fp_csel_s(c, COND_VS(c), 1, 16, 1);
    v_bin_p(c, 0x39447u | ((uint32_t)VOP_BIT << 18));
    fp_cmp_p(c, 0x42u);
    fp_csel_s(c, COND_VS(c), 2, 7, 2);
    fp_cmp_p(c, 0x63u);
    fp_csel_s(c, COND_VS(c), 3, 4, 3);
    goto L_427837c;
L_4278334:;
    fp_cmp_p(c, 0xd4u);
    fp_imm_s(c, 4, 0u);
    fp_imm_s(c, 5, 0x3f800000u);
    v_modimm(c, 0, 1, 7, 0x8000000080000000ull);
    v_bin_p(c, 0x39091u | ((uint32_t)VOP_ORR << 18));
    fp_csel_s(c, COND_EQ(c), 16, 5, 4);
    fp_cmp_p(c, 0xd3u);
    v_bin_p(c, 0x39c11u | ((uint32_t)VOP_BIT << 18));
    v_bin_p(c, 0x39c50u | ((uint32_t)VOP_BIT << 18));
    fp_csel_s(c, COND_EQ(c), 5, 5, 4);
    fp_cmp_p(c, 0x0u);
    v_bin_p(c, 0x39c24u | ((uint32_t)VOP_BIT << 18));
    v_bin_p(c, 0x3c202u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x39c65u | ((uint32_t)VOP_BIT << 18));
    fp_csel_s(c, COND_VS(c), 0, 17, 0);
    fp_cmp_p(c, 0x21u);
    v_bin_p(c, 0x394a3u | ((uint32_t)VOP_ORR << 18));
    fp_csel_s(c, COND_VS(c), 1, 4, 1);
L_427837c:;
    fp_op_p(c, 0x44u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x465u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x60u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x441u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1482u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x20u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1844u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1805u | ((uint32_t)FOP_MUL << 15));
L_427839c:;
    v_bin_p(c, 0x39080u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x394a1u | ((uint32_t)VOP_ORR << 18));
    return;
}
void f_42783a8(Cpu *c) {
    FN_ENTER(0x42783a8ull);
L_42783a8:;
    c->x[13] = (uint32_t)(v_get32(&c->v[1], 0));
    c->x[14] = (uint32_t)(v_get32(&c->v[0], 0));
    c->x[12] = (uint32_t)((uint32_t)c->x[13] & 0x7fffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[13] ^ (uint32_t)c->x[14]);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[14], 23) & 0xffu);
    c->x[11] = (uint32_t)((uint32_t)c->x[14] & 0x7fffffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x80000000u);
    g_addsub_is(c, 0x1fa95fu);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[13], 23) & 0xffu);
    if (COND_HI(c)) { goto L_4278414; }
    c->x[15] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_is(c, 0x1fc9ffu);
    if (COND_CS(c)) { goto L_4278414; }
    c->x[13] = (uint32_t)(0u | 0u);
L_42783e4:;
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[12], 24) & 0xffffff00u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] | 0x800000u);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] | 0x80000000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    c->x[10] = (uint64_t)(0ull + (uint64_t)(uint32_t)c->x[12] * (uint64_t)(uint32_t)c->x[11]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[13]);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] - 0x7fu);
    c->x[9] = (uint64_t)(ROR64(c->x[10], 32) & 0xffffffffull);
    if (((c->x[9] >> 23) & 1) != 0) { goto L_4278434; }
    c->x[9] = (uint32_t)(((uint32_t)c->x[10] >> 31) | ((uint32_t)(uint32_t)c->x[9] << 1));
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 31) & 0xfffffffeu);
    goto L_4278438;
L_4278414:;
    c->x[17] = (uint32_t)(0x7f800000u);
    c->x[16] = (uint32_t)((uint32_t)c->x[14] & 0x7fffffffu);
    c->x[17] = (uint32_t)(((uint32_t)c->x[17] & 0xffff0000u) | 0x1u);
    g_addsub_rs(c, 0x1461fu);
    if (COND_CC(c)) { goto L_427845c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[14] | 0x400000u);
    fp_imm_s(c, 0, (uint32_t)c->x[8]);
    return;
L_4278434:;
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
L_4278438:;
    g_addsub_is(c, 0x1fe97fu);
    if (COND_LT(c)) { goto L_427844c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x7f800000u);
    fp_imm_s(c, 0, (uint32_t)c->x[8]);
    return;
L_427844c:;
    g_addsub_is(c, 0x97fu);
    if (COND_LE(c)) { goto L_4278494; }
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0x0u) | ((((uint32_t)c->x[9] & 0x7fffffu) | (ROR32((uint32_t)c->x[11], 9) & 0xff800000u)) & 0xffffffffu));
    goto L_42784cc;
L_427845c:;
    c->x[15] = (uint32_t)((uint32_t)c->x[13] & 0x7fffffffu);
    g_addsub_rs(c, 0x145ffu);
    if (COND_CC(c)) { goto L_4278474; }
    c->x[8] = (uint32_t)((uint32_t)c->x[13] | 0x400000u);
    fp_imm_s(c, 0, (uint32_t)c->x[8]);
    return;
L_4278474:;
    c->x[17] = (uint32_t)(0u | 0x7f800000u);
    g_addsub_rs(c, 0x1461fu);
    if (COND_NE(c)) { goto L_4278504; }
    if ((uint32_t)c->x[15] == 0) { goto L_4278520; }
    c->x[8] = (uint32_t)((uint32_t)c->x[13] & 0x80000000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[14]);
    fp_imm_s(c, 0, (uint32_t)c->x[8]);
    return;
L_4278494:;
    c->x[12] = (uint32_t)(0u | 0x1u);
    c->x[11] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[11]);
    g_addsub_is(c, 0x3e97fu);
    if (COND_HI(c)) { goto L_42784fc; }
    c->x[12] = (uint32_t)(0u | 0x20u);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[11]);
    c->x[13] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[12] & 31));
    g_addsub_is(c, 0x95fu);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[12] & 31));
    g_csel(c, 0x207fecu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[13]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[12]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[11] & 31));
L_42784cc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    c->x[11] = (uint32_t)(0u | 0x80000001u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_CC(c)) { goto L_42784e8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    fp_imm_s(c, 0, (uint32_t)c->x[8]);
    return;
L_42784e8:;
    c->x[11] = (uint32_t)(0u | 0x80000000u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_42784fc; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
L_42784fc:;
    fp_imm_s(c, 0, (uint32_t)c->x[8]);
    return;
L_4278504:;
    g_addsub_rs(c, 0x145ffu);
    if (COND_NE(c)) { goto L_427852c; }
    if ((uint32_t)c->x[16] == 0) { goto L_4278520; }
    c->x[8] = (uint32_t)((uint32_t)c->x[14] & 0x80000000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[13]);
    fp_imm_s(c, 0, (uint32_t)c->x[8]);
    return;
L_4278520:;
    c->x[8] = (uint64_t)(0x45c5000ull);
    v_ld_u(c, 0x748900u);
    return;
L_427852c:;
    if ((uint32_t)c->x[16] == 0) { __asm__ volatile("" ::: "memory"); goto L_42784fc; }
    if ((uint32_t)c->x[15] == 0) { __asm__ volatile("" ::: "memory"); goto L_42784fc; }
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[16], 23) & 0x1ffu);
    if ((uint32_t)c->x[13] != 0) { goto L_4278554; }
    c->x[13] = (uint32_t)(clz32((uint32_t)c->x[11]));
    c->x[14] = (uint32_t)((uint32_t)c->x[13] - 0x8u);
    c->x[16] = (uint32_t)(0x9u);
    c->x[13] = (uint32_t)((uint32_t)c->x[16] - (uint32_t)c->x[13]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[14] & 31));
    goto L_4278558;
L_4278554:;
    c->x[13] = (uint32_t)(0u | 0u);
L_4278558:;
    c->x[14] = (uint32_t)(ROR32((uint32_t)c->x[15], 23) & 0x1ffu);
    if ((uint32_t)c->x[14] != 0) { __asm__ volatile("" ::: "memory"); goto L_42783e4; }
    c->x[14] = (uint32_t)(clz32((uint32_t)c->x[12]));
    c->x[15] = (uint32_t)((uint32_t)c->x[14] - 0x8u);
    c->x[16] = (uint32_t)(0x9u);
    c->x[14] = (uint32_t)((uint32_t)c->x[16] - (uint32_t)c->x[14]);
    c->x[13] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[13]);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] << ((uint32_t)c->x[15] & 31));
    __asm__ volatile("" ::: "memory"); goto L_42783e4;
}
void f_427857c(Cpu *c) {
    FN_ENTER(0x427857cull);
L_427857c:;
    c->x[9] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[13] = (uint64_t)(0ull + c->x[1] * c->x[2]);
    c->x[10] = (uint64_t)(c->x[2] & 0xffffffffull);
    c->x[11] = (uint64_t)(ROR64(c->x[0], 32) & 0xffffffffull);
    c->x[13] = (uint64_t)(c->x[13] + c->x[3] * c->x[0]);
    c->x[8] = (uint64_t)(0ull + c->x[10] * c->x[9]);
    c->x[12] = (uint64_t)(ROR64(c->x[2], 32) & 0xffffffffull);
    c->x[10] = (uint64_t)(0ull + c->x[10] * c->x[11]);
    c->x[9] = (uint64_t)(0ull + c->x[12] * c->x[9]);
    c->x[10] = (uint64_t)(c->x[10] + (c->x[8] >> 32));
    c->x[11] = (uint64_t)(c->x[13] + c->x[12] * c->x[11]);
    c->x[12] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[10]);
    c->x[10] = (uint64_t)(c->x[11] + (c->x[10] >> 32));
    c->x[8] = (uint64_t)((c->x[8] & 0x0ull) | (((c->x[8] & 0xffffffffull) | (ROR64(c->x[12], 32) & 0xffffffff00000000ull)) & 0xffffffffffffffffull));
    c->x[1] = (uint64_t)(c->x[10] + (c->x[9] >> 32));
    g_mov64(c, 0x100u);
    return;
}
void f_42785c4(Cpu *c) {
    FN_ENTER(0x42785c4ull);
L_42785c4:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x2d7e74u);
    v_stp_p(c, 0x4d7c01u);
    c->x[10] = (uint32_t)(0x7ffdu);
    g_ldp64_d(c, 0x297debu);
    g_ldp64_d(c, 0x257e2eu);
    c->x[9] = (uint64_t)(ROR64(c->x[15], 48) & 0x7fffull);
    c->x[8] = (uint64_t)(c->x[17] ^ c->x[15]);
    c->x[12] = (uint64_t)(c->x[15] & 0xffffffffffffull);
    c->x[16] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[13] = (uint64_t)(c->x[17] & 0xffffffffffffull);
    c->x[8] = (uint64_t)(c->x[8] & 0x8000000000000000ull);
    g_addsub_rs(c, 0x12a1fu);
    c->x[10] = (uint64_t)(ROR64(c->x[17], 48) & 0x7fffull);
    if (COND_HI(c)) { goto L_427873c; }
    c->x[16] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[18] = (uint32_t)(0u | 0x7ffeu);
    g_addsub_rs(c, 0x14a1fu);
    if (COND_CS(c)) { goto L_427873c; }
    c->x[15] = (uint32_t)(0u | 0u);
L_4278614:;
    c->x[1] = (uint64_t)(ROR64(c->x[11], 32) & 0xffffffffull);
    c->x[11] = (uint64_t)(c->x[11] & 0xffffffffull);
    c->x[17] = (uint32_t)(0u | 0x80000000u);
    c->x[18] = (uint64_t)((c->x[14] >> 49) | ((uint64_t)c->x[13] << 15));
    c->x[0] = (uint64_t)(ROR64(c->x[14], 17) & 0xffffffffull);
    c->x[14] = (uint64_t)(ROR64(c->x[14], 49) & 0xffff8000ull);
    c->x[4] = (uint64_t)(0ull + c->x[0] * c->x[1]);
    c->x[16] = (uint64_t)(ROR64(c->x[12], 32) & 0xffffffffull);
    c->x[2] = (uint64_t)(c->x[12] & 0xffffffffull);
    c->x[12] = (uint64_t)(0ull + c->x[14] * c->x[1]);
    c->x[17] = (uint64_t)((c->x[17] & 0xffffffff80000000ull) | (((c->x[17] & 0x7fff80000000ull) | (ROR64(c->x[13], 17) & 0xffff80007fffffffull)) & 0x7fffffffull));
    c->x[13] = (uint64_t)(0ull + c->x[0] * c->x[11]);
    c->x[18] = (uint64_t)(c->x[18] & 0xffffffffull);
    c->x[3] = (uint64_t)(0ull + c->x[14] * c->x[2]);
    g_addsub_rs(c, 0xb1acu);
    c->x[7] = (uint64_t)(0ull + c->x[0] * c->x[2]);
    c->x[13] = (uint64_t)(adcs64(c, 0ull, 0ull));
    c->x[5] = (uint64_t)(0ull + c->x[18] * c->x[11]);
    c->x[16] = (uint64_t)(c->x[16] | 0x10000ull);
    c->x[19] = (uint64_t)(0ull + c->x[17] * c->x[11]);
    g_addsub_rs(c, 0x8c83u);
    c->x[20] = (uint64_t)(0ull + c->x[17] * c->x[2]);
    c->x[6] = (uint64_t)(adcs64(c, 0ull, 0ull));
    c->x[4] = (uint64_t)(0ull + c->x[14] * c->x[16]);
    g_addsub_rs(c, 0x9463u);
    c->x[11] = (uint64_t)(0ull + c->x[14] * c->x[11]);
    c->x[5] = (uint64_t)(adcs64(c, c->x[6], 0ull));
    c->x[6] = (uint64_t)(0ull + c->x[18] * c->x[1]);
    g_addsub_rs(c, 0x90e4u);
    c->x[0] = (uint64_t)(0ull + c->x[0] * c->x[16]);
    c->x[7] = (uint64_t)(adcs64(c, 0ull, 0ull));
    c->x[1] = (uint64_t)(0ull + c->x[17] * c->x[1]);
    g_addsub_rs(c, 0x9884u);
    c->x[6] = (uint64_t)(0ull + c->x[18] * c->x[16]);
    c->x[7] = (uint64_t)(adcs64(c, c->x[7], 0ull));
    g_addsub_rs(c, 0xcc84u);
    c->x[7] = (uint64_t)(adcs64(c, c->x[7], 0ull));
    g_addsub_rs(c, 0x9a8eu);
    c->x[6] = (uint64_t)(adcs64(c, 0ull, 0ull));
    g_addsub_rs(c, 0x100b16bu);
    c->x[12] = (uint64_t)((c->x[12] >> 32) | ((uint64_t)c->x[13] << 32));
    c->x[13] = (uint64_t)(adcs64(c, 0ull, 0ull));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    g_addsub_rs(c, 0xb06cu);
    c->x[3] = (uint64_t)(adcs64(c, 0ull, 0ull));
    g_addsub_rs(c, 0x100918cu);
    c->x[12] = (uint64_t)(c->x[13] + c->x[12]);
    c->x[13] = (uint64_t)(0ull + c->x[18] * c->x[2]);
    c->x[3] = (uint64_t)(adcs64(c, c->x[3], 0ull));
    g_addsub_rs(c, 0xb40du);
    c->x[0] = (uint64_t)(adcs64(c, 0ull, 0ull));
    g_addsub_rs(c, 0x85adu);
    c->x[2] = (uint64_t)((c->x[14] >> 32) | ((uint64_t)c->x[6] << 32));
    c->x[10] = (uint64_t)(adcs64(c, c->x[0], 0ull));
    c->x[15] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[15]);
    c->x[9] = (uint64_t)(c->x[10] + c->x[17] * c->x[16]);
    g_addsub_rs(c, 0x100b9aau);
    c->x[18] = (uint64_t)((c->x[4] >> 32) | ((uint64_t)c->x[7] << 32));
    c->x[9] = (uint64_t)(adcs64(c, c->x[9], c->x[2]));
    g_addsub_rs(c, 0x954au);
    c->x[9] = (uint64_t)(adcs64(c, c->x[9], 0ull));
    g_addsub_rs(c, 0xc94au);
    c->x[19] = (uint64_t)(ROR64(c->x[7], 32) & 0xffffffffull);
    c->x[13] = (uint64_t)(adcs64(c, c->x[9], c->x[19]));
    c->x[16] = (uint32_t)(0u | 0xffffc001u);
    g_addsub_rs(c, 0x8d49u);
    c->x[10] = (uint64_t)(adcs64(c, c->x[13], 0ull));
    c->x[13] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[16]);
    if (((c->x[10] >> 48) & 1) != 0) { goto L_427876c; }
    c->x[10] = (uint64_t)((c->x[9] >> 63) | ((uint64_t)c->x[10] << 1));
    c->x[9] = (uint64_t)((c->x[12] >> 63) | ((uint64_t)c->x[9] << 1));
    c->x[12] = (uint64_t)((c->x[11] >> 63) | ((uint64_t)c->x[12] << 1));
    c->x[11] = (uint64_t)(ROR64(c->x[11], 63) & 0xfffffffffffffffeull);
    goto L_4278770;
L_427873c:;
    g_addsub_is(c, 0xd7fu);
    c->x[18] = (uint64_t)(c->x[15] & 0x7fffffffffffffffull);
    c->x[0] = (uint64_t)(0ull | 0x7fff000000000000ull);
    g_csel(c, 0x20fff0u);
    g_addsub_rs(c, 0x1825fu);
    g_csel(c, 0x217fe1u);
    g_csel(c, 0x610u);
    if (((c->x[16] >> 0) & 1) != 0) { goto L_427879c; }
    c->x[8] = (uint64_t)(c->x[15] | 0x800000000000ull);
    g_stp64_d(c, 0x17d0bu);
    v_ld_u(c, 0x13e0u);
    goto L_4278948;
L_427876c:;
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + 0x1u);
L_4278770:;
    c->x[14] = (uint32_t)(0u | 0x7fffu);
    g_addsub_rs(c, 0x139bfu);
    if (COND_LT(c)) { goto L_427878c; }
    c->x[8] = (uint64_t)(c->x[8] | 0x7fff000000000000ull);
    g_stp64_d(c, 0x157d1fu);
    v_ld_u(c, 0xb3e0u);
    goto L_4278948;
L_427878c:;
    g_addsub_is(c, 0x9bfu);
    if (COND_LE(c)) { goto L_42787f0; }
    c->x[10] = (uint64_t)((c->x[10] & 0x0ull) | (((c->x[10] & 0xffffffffffffull) | (ROR64(c->x[13], 16) & 0xffff000000000000ull)) & 0xffffffffffffffffull));
    goto L_42788fc;
L_427879c:;
    c->x[16] = (uint64_t)(c->x[17] & 0x7fffffffffffffffull);
    g_addsub_is(c, 0xddfu);
    g_csel(c, 0x20ffe1u);
    g_addsub_rs(c, 0x1821fu);
    g_csel(c, 0x217fe0u);
    g_csel(c, 0x20u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_42787c8; }
    c->x[8] = (uint64_t)(c->x[17] | 0x800000000000ull);
    g_stp64_d(c, 0x57d0eu);
    v_ld_u(c, 0x33e0u);
    goto L_4278948;
L_42787c8:;
    c->x[0] = (uint64_t)(c->x[18] ^ 0x7fff000000000000ull);
    c->x[0] = (uint64_t)(c->x[11] | c->x[0]);
    if (c->x[0] != 0) { goto L_427880c; }
    c->x[8] = (uint64_t)(c->x[14] | c->x[16]);
    if (c->x[8] == 0) { goto L_4278954; }
    c->x[8] = (uint64_t)(c->x[17] & 0x8000000000000000ull);
    c->x[8] = (uint64_t)(c->x[8] ^ c->x[15]);
    g_stp64_d(c, 0x97d0bu);
    v_ld_u(c, 0x53e0u);
    goto L_4278948;
L_42787f0:;
    c->x[14] = (uint32_t)(0u | 0x1u);
    c->x[13] = (uint32_t)((uint32_t)c->x[14] - (uint32_t)c->x[13]);
    g_addsub_is(c, 0xfe9bfu);
    if (COND_LS(c)) { goto L_4278834; }
    g_stp64_d(c, 0x197d1fu);
    v_ld_u(c, 0xd3e0u);
    goto L_4278948;
L_427880c:;
    c->x[0] = (uint64_t)(c->x[16] ^ 0x7fff000000000000ull);
    c->x[0] = (uint64_t)(c->x[14] | c->x[0]);
    if (c->x[0] != 0) { goto L_4278960; }
    c->x[8] = (uint64_t)(c->x[11] | c->x[18]);
    if (c->x[8] == 0) { goto L_4278954; }
    c->x[8] = (uint64_t)(c->x[15] & 0x8000000000000000ull);
    c->x[8] = (uint64_t)(c->x[8] ^ c->x[17]);
    g_stp64_d(c, 0xd7d0eu);
    v_ld_u(c, 0x73e0u);
    goto L_4278948;
L_4278834:;
    c->x[13] = (uint32_t)(0u | (uint32_t)c->x[13]);
    c->x[14] = (uint32_t)(0u | 0x80u);
    c->x[15] = (uint32_t)(0u | 0x40u);
    c->x[14] = (uint64_t)(c->x[14] - c->x[13]);
    c->x[16] = (uint64_t)(c->x[15] - c->x[13]);
    c->x[15] = (uint64_t)(c->x[15] - c->x[14]);
    g_addsub_is(c, 0xe1fu);
    c->x[17] = (uint64_t)(c->x[9] << (c->x[14] & 63));
    g_csel(c, 0xd47f1u);
    g_addsub_is(c, 0xddfu);
    c->x[18] = (uint64_t)(c->x[11] >> (c->x[15] & 63));
    g_csel(c, 0x84bf2u);
    c->x[15] = (uint64_t)(c->x[9] >> (c->x[15] & 63));
    g_csel(c, 0x83fefu);
    g_addsub_is(c, 0xe1fu);
    c->x[0] = (uint64_t)(c->x[11] << (c->x[14] & 63));
    c->x[1] = (uint64_t)(c->x[12] << (c->x[14] & 63));
    c->x[18] = (uint64_t)(c->x[18] | c->x[1]);
    g_csel(c, 0xd03e0u);
    c->x[1] = (uint64_t)(c->x[11] << (c->x[16] & 63));
    g_csel(c, 0xd4832u);
    c->x[14] = (uint64_t)(c->x[10] << (c->x[14] & 63));
    c->x[18] = (uint64_t)(c->x[0] | c->x[18]);
    c->x[14] = (uint64_t)(c->x[15] | c->x[14]);
    c->x[15] = (uint64_t)(c->x[9] << (c->x[16] & 63));
    g_csel(c, 0xd39eeu);
    g_addsub_is(c, 0xe5fu);
    g_addi64(c, 0x405a0u);
    g_csel(c, 0x207fefu);
    c->x[18] = (uint64_t)(c->x[12] << (c->x[16] & 63));
    g_addsub_is(c, 0xdbfu);
    g_csel(c, 0x84bf2u);
    c->x[11] = (uint64_t)(c->x[11] >> (c->x[13] & 63));
    c->x[16] = (uint64_t)(c->x[10] << (c->x[16] & 63));
    c->x[11] = (uint64_t)(c->x[11] | c->x[18]);
    c->x[18] = (uint64_t)(c->x[12] >> (c->x[0] & 63));
    g_csel(c, 0x843f0u);
    g_addsub_is(c, 0xc1fu);
    c->x[12] = (uint64_t)(c->x[12] >> (c->x[13] & 63));
    g_csel(c, 0xd2e4bu);
    g_csel(c, 0xd33ecu);
    c->x[9] = (uint64_t)(c->x[9] >> (c->x[13] & 63));
    c->x[11] = (uint64_t)(c->x[17] | c->x[11]);
    c->x[12] = (uint64_t)(c->x[14] | c->x[12]);
    c->x[9] = (uint64_t)(c->x[9] | c->x[16]);
    c->x[14] = (uint64_t)(c->x[10] >> (c->x[0] & 63));
    c->x[10] = (uint64_t)(c->x[10] >> (c->x[13] & 63));
    c->x[11] = (uint64_t)(c->x[11] | c->x[15]);
    g_csel(c, 0xd25c9u);
    g_csel(c, 0xd2beau);
L_42788fc:;
    g_addsub_is(c, 0xd7fu);
    c->x[8] = (uint64_t)(c->x[10] | c->x[8]);
    g_csel(c, 0x20ffeau);
    g_addsub_is(c, 0xd9fu);
    c->x[13] = (uint64_t)(0ull | 0x8000000000000000ull);
    g_csel(c, 0x25ffeeu);
    g_addsub_rs(c, 0x1b59fu);
    g_csel(c, 0x394au);
    if (((c->x[10] >> 0) & 1) != 0) { goto L_4278928; }
    g_addsub_is(c, 0x2529u);
    goto L_427893c;
L_4278928:;
    c->x[10] = (uint64_t)(c->x[12] ^ 0x8000000000000000ull);
    c->x[10] = (uint64_t)(c->x[11] | c->x[10]);
    if (c->x[10] != 0) { goto L_4278940; }
    c->x[10] = (uint64_t)(c->x[9] & 0x1ull);
    g_addsub_rs(c, 0xa929u);
L_427893c:;
    c->x[8] = (uint64_t)(adcs64(c, c->x[8], 0ull));
L_4278940:;
    g_stp64_d(c, 0x1d7d09u);
    v_ld_u(c, 0xf3e0u);
L_4278948:;
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xc03ffu);
    return;
L_4278954:;
    c->x[8] = (uint64_t)(0x45c5000ull);
    v_ld_u(c, 0x1d5100u);
    __asm__ volatile("" ::: "memory"); goto L_4278948;
L_4278960:;
    c->x[15] = (uint64_t)(c->x[11] | c->x[18]);
    if (c->x[15] == 0) { goto L_42789d4; }
    c->x[15] = (uint64_t)(c->x[14] | c->x[16]);
    if (c->x[15] == 0) { goto L_42789e0; }
    c->x[15] = (uint64_t)(ROR64(c->x[18], 48) & 0xffffull);
    if (c->x[15] != 0) { goto L_42789ec; }
    g_addsub_is(c, 0xd9fu);
    g_csel(c, 0x83172u);
    c->x[18] = (uint64_t)(clz64(c->x[18]));
    g_csel(c, 0x20fff1u);
    c->x[15] = (uint32_t)(0u | 0x40u);
    c->x[17] = (uint32_t)((uint32_t)c->x[18] + ((uint32_t)c->x[17] << 6));
    c->x[18] = (uint32_t)((uint32_t)c->x[17] - 0xfu);
    c->x[15] = (uint64_t)(c->x[15] - c->x[18]);
    g_addi64(c, 0x40640u);
    g_addsub_is(c, 0xe5fu);
    c->x[15] = (uint64_t)(c->x[11] >> (c->x[15] & 63));
    c->x[12] = (uint64_t)(c->x[12] << (c->x[18] & 63));
    g_csel(c, 0x83fefu);
    c->x[1] = (uint64_t)(c->x[11] << (c->x[18] & 63));
    g_addsub_is(c, 0xc1fu);
    c->x[11] = (uint64_t)(c->x[11] << (c->x[0] & 63));
    c->x[12] = (uint64_t)(c->x[15] | c->x[12]);
    g_csel(c, 0xd07f2u);
    g_csel(c, 0xd316cu);
    c->x[11] = (uint32_t)(0u | 0x10u);
    c->x[15] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[17]);
    g_mov64(c, 0x24bu);
    goto L_42789f0;
L_42789d4:;
    g_stp64_d(c, 0x217d1fu);
    v_ld_u(c, 0x113e0u);
    __asm__ volatile("" ::: "memory"); goto L_4278948;
L_42789e0:;
    g_stp64_d(c, 0x117d1fu);
    v_ld_u(c, 0x93e0u);
    __asm__ volatile("" ::: "memory"); goto L_4278948;
L_42789ec:;
    c->x[15] = (uint32_t)(0u | 0u);
L_42789f0:;
    c->x[16] = (uint64_t)(ROR64(c->x[16], 48) & 0xffffull);
    if (c->x[16] != 0) { __asm__ volatile("" ::: "memory"); goto L_4278614; }
    g_addsub_is(c, 0xdbfu);
    g_csel(c, 0x835d2u);
    c->x[18] = (uint64_t)(clz64(c->x[18]));
    g_csel(c, 0x20fff1u);
    c->x[16] = (uint32_t)(0u | 0x40u);
    c->x[17] = (uint32_t)((uint32_t)c->x[18] + ((uint32_t)c->x[17] << 6));
    c->x[18] = (uint32_t)((uint32_t)c->x[17] - 0xfu);
    c->x[16] = (uint64_t)(c->x[16] - c->x[18]);
    g_addi64(c, 0x40641u);
    c->x[0] = (uint32_t)(0u | 0x10u);
    g_addsub_is(c, 0xe5fu);
    c->x[16] = (uint64_t)(c->x[14] >> (c->x[16] & 63));
    c->x[13] = (uint64_t)(c->x[13] << (c->x[18] & 63));
    g_csel(c, 0x843f0u);
    c->x[2] = (uint64_t)(c->x[14] << (c->x[18] & 63));
    g_addsub_is(c, 0xc3fu);
    c->x[14] = (uint64_t)(c->x[14] << (c->x[1] & 63));
    c->x[13] = (uint64_t)(c->x[16] | c->x[13]);
    g_csel(c, 0xd0bf2u);
    g_csel(c, 0xd35cdu);
    c->x[14] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[17]);
    c->x[15] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[15]);
    g_mov64(c, 0x24eu);
    __asm__ volatile("" ::: "memory"); goto L_4278614;
}
void f_4278a58(Cpu *c) {
    FN_ENTER(0x4278a58ull);
L_4278a58:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[8] = (uint64_t)(0ull | 0x8000000000000000ull);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_4278a90; }
    c->x[8] = (uint64_t)(c->x[1] | 0x1ull);
    g_addsub_is(c, 0x2d1fu);
    if (COND_EQ(c)) { goto L_4278b28; }
    c->x[0] = (uint64_t)(0x45c6000ull);
    c->x[2] = (uint64_t)(0x45c6000ull);
    g_addi64(c, 0x48000u);
    g_addi64(c, 0xa9042u);
    c->x[1] = (uint32_t)(0u | 0x1fu);
    c->x[30] = 0x4278a90ull; f_4277a34(c);
L_4278a90:;
    g_addsub_rs(c, 0x1a03fu);
    if (COND_NE(c)) { goto L_4278abc; }
    c->x[8] = (uint64_t)(c->x[0] | 0x1ull);
    g_addsub_is(c, 0x2d1fu);
    if (COND_EQ(c)) { goto L_4278b28; }
    c->x[0] = (uint64_t)(0x45c6000ull);
    c->x[2] = (uint64_t)(0x45c6000ull);
    g_addi64(c, 0x48000u);
    c->x[1] = (uint32_t)(0x25u);
    g_addi64(c, 0xa9042u);
    c->x[30] = 0x4278abcull; f_4277a34(c);
L_4278abc:;
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 63) & 1)) & 0xfffffffffffffffeull) | (ROR64(c->x[0], 63) & 0x1ull));
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[0]);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    g_addsub_is(c, 0x4d1fu);
    if (COND_LT(c)) { goto L_4278b28; }
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 63) & 1)) & 0xfffffffffffffffeull) | (ROR64(c->x[1], 63) & 0x1ull));
    c->x[10] = (uint64_t)(c->x[11] ^ c->x[1]);
    c->x[10] = (uint64_t)(c->x[10] - c->x[11]);
    g_addsub_is(c, 0x4d5fu);
    if (COND_LT(c)) { goto L_4278b28; }
    g_addsub_rs(c, 0x1ad3fu);
    if (COND_NE(c)) { goto L_4278b14; }
    c->x[9] = (uint64_t)(0ull | 0x7fffffffffffffffull);
    c->x[9] = (uint64_t)(sdiv64(c->x[9], c->x[10]));
    g_addsub_rs(c, 0x1a51fu);
    if (COND_LE(c)) { goto L_4278b28; }
    c->x[0] = (uint64_t)(0x45c6000ull);
    c->x[2] = (uint64_t)(0x45c6000ull);
    g_addi64(c, 0x48000u);
    g_addi64(c, 0xa9042u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x4278b14ull; f_4277a34(c);
L_4278b14:;
    c->x[9] = (uint64_t)(0ull - c->x[10]);
    c->x[10] = (uint64_t)(0ull | 0x8000000000000000ull);
    c->x[9] = (uint64_t)(sdiv64(c->x[10], c->x[9]));
    g_addsub_rs(c, 0x1a51fu);
    if (COND_GT(c)) { goto L_4278b34; }
L_4278b28:;
    c->x[0] = (uint64_t)(0ull + c->x[1] * c->x[0]);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_4278b34:;
    c->x[0] = (uint64_t)(0x45c6000ull);
    c->x[2] = (uint64_t)(0x45c6000ull);
    g_addi64(c, 0x48000u);
    c->x[1] = (uint32_t)(0x35u);
    g_addi64(c, 0xa9042u);
    c->x[30] = 0x4278b4cull; f_4277a34(c);
    TAIL_CALL(f_4278b4c(c));
}
void f_4278b4c(Cpu *c) {
    FN_ENTER(0x4278b4cull);
L_4278b4c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[8] = (uint32_t)(0u | 0x80000000u);
    g_addsub_rs(c, 0x1201fu);
    if (COND_NE(c)) { goto L_4278b84; }
    c->x[8] = (uint32_t)((uint32_t)c->x[1] | 0x1u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_4278c1c; }
    c->x[0] = (uint64_t)(0x45c6000ull);
    c->x[2] = (uint64_t)(0x45c6000ull);
    g_addi64(c, 0xb3000u);
    g_addi64(c, 0x114042u);
    c->x[1] = (uint32_t)(0u | 0x1fu);
    c->x[30] = 0x4278b84ull; f_4277a34(c);
L_4278b84:;
    g_addsub_rs(c, 0x1203fu);
    if (COND_NE(c)) { goto L_4278bb0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] | 0x1u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_4278c1c; }
    c->x[0] = (uint64_t)(0x45c6000ull);
    c->x[2] = (uint64_t)(0x45c6000ull);
    g_addi64(c, 0xb3000u);
    c->x[1] = (uint32_t)(0x25u);
    g_addi64(c, 0x114042u);
    c->x[30] = 0x4278bb0ull; f_4277a34(c);
L_4278bb0:;
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[0] >> 31) & 1)) & 0xfffffffeu) | (ROR32((uint32_t)c->x[0], 31) & 0x1u));
    c->x[8] = (uint32_t)((uint32_t)c->x[9] ^ (uint32_t)c->x[0]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    g_addsub_is(c, 0x491fu);
    if (COND_LT(c)) { goto L_4278c1c; }
    c->x[11] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[1] >> 31) & 1)) & 0xfffffffeu) | (ROR32((uint32_t)c->x[1], 31) & 0x1u));
    c->x[10] = (uint32_t)((uint32_t)c->x[11] ^ (uint32_t)c->x[1]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[11]);
    g_addsub_is(c, 0x495fu);
    if (COND_LT(c)) { goto L_4278c1c; }
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_4278c08; }
    c->x[9] = (uint32_t)(0u | 0x7fffffffu);
    c->x[9] = (uint32_t)(sdiv32((uint32_t)c->x[9], (uint32_t)c->x[10]));
    g_addsub_rs(c, 0x1251fu);
    if (COND_LE(c)) { goto L_4278c1c; }
    c->x[0] = (uint64_t)(0x45c6000ull);
    c->x[2] = (uint64_t)(0x45c6000ull);
    g_addi64(c, 0xb3000u);
    g_addi64(c, 0x114042u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x4278c08ull; f_4277a34(c);
L_4278c08:;
    c->x[9] = (uint32_t)(0u - (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)(0u | 0x80000000u);
    c->x[9] = (uint32_t)(sdiv32((uint32_t)c->x[10], (uint32_t)c->x[9]));
    g_addsub_rs(c, 0x1251fu);
    if (COND_GT(c)) { goto L_4278c28; }
L_4278c1c:;
    c->x[0] = (uint32_t)(0u + (uint32_t)c->x[1] * (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_4278c28:;
    c->x[0] = (uint64_t)(0x45c6000ull);
    c->x[2] = (uint64_t)(0x45c6000ull);
    g_addi64(c, 0xb3000u);
    c->x[1] = (uint32_t)(0x35u);
    g_addi64(c, 0x114042u);
    c->x[30] = 0x4278c40ull; f_4277a34(c);
    TAIL_CALL(f_4278c40(c));
}
void f_4278c40(Cpu *c) {
    FN_ENTER(0x4278c40ull);
L_4278c40:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x54u);
    c->x[8] = (uint64_t)(c->x[21] ^ 0x8000000000000000ull);
    c->x[8] = (uint64_t)(c->x[19] | c->x[8]);
    if (c->x[8] != 0) { goto L_4278c94; }
    c->x[8] = (uint64_t)(c->x[20] & 0xfffffffffffffffeull);
    c->x[8] = (uint64_t)(c->x[8] | c->x[22]);
    if (c->x[8] == 0) { goto L_4278d90; }
    c->x[0] = (uint64_t)(0x45c6000ull);
    c->x[2] = (uint64_t)(0x45c6000ull);
    g_addi64(c, 0x11e000u);
    c->x[1] = (uint32_t)(0x21u);
    g_addi64(c, 0x17f042u);
    c->x[30] = 0x4278c94ull; f_4277a34(c);
L_4278c94:;
    c->x[8] = (uint64_t)(c->x[22] ^ 0x8000000000000000ull);
    c->x[8] = (uint64_t)(c->x[20] | c->x[8]);
    if (c->x[8] != 0) { goto L_4278cc4; }
    c->x[8] = (uint64_t)(c->x[19] & 0xfffffffffffffffeull);
    c->x[8] = (uint64_t)(c->x[8] | c->x[21]);
    if (c->x[8] == 0) { goto L_4278d90; }
    c->x[0] = (uint64_t)(0x45c6000ull);
    c->x[2] = (uint64_t)(0x45c6000ull);
    g_addi64(c, 0x11e000u);
    c->x[1] = (uint32_t)(0x27u);
    g_addi64(c, 0x17f042u);
    c->x[30] = 0x4278cc4ull; f_4277a34(c);
L_4278cc4:;
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[21] >> 63) & 1)) & 0xfffffffffffffffeull) | (ROR64(c->x[21], 63) & 0x1ull));
    c->x[9] = (uint64_t)(c->x[8] ^ c->x[19]);
    c->x[10] = (uint64_t)(c->x[8] ^ c->x[21]);
    g_addsub_rs(c, 0x1a138u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[22] >> 63) & 1)) & 0xfffffffffffffffeull) | (ROR64(c->x[22], 63) & 0x1ull));
    c->x[23] = (uint64_t)(sbcs64(c, c->x[10], c->x[8]));
    c->x[11] = (uint64_t)(c->x[9] ^ c->x[20]);
    c->x[10] = (uint64_t)(c->x[9] ^ c->x[22]);
    g_addsub_rs(c, 0x1a562u);
    c->x[3] = (uint64_t)(sbcs64(c, c->x[10], c->x[9]));
    g_addsub_is(c, 0x4f1fu);
    g_csel(c, 0x217feau);
    g_addsub_is(c, 0xeffu);
    g_csel(c, 0x257febu);
    g_csel(c, 0x2d4au);
    if (((c->x[10] >> 0) & 1) != 0) { goto L_4278d90; }
    g_addsub_is(c, 0x4c5fu);
    g_csel(c, 0x217feau);
    g_addsub_is(c, 0xc7fu);
    g_csel(c, 0x257febu);
    g_csel(c, 0x2d4au);
    if (((c->x[10] >> 0) & 1) != 0) { goto L_4278d90; }
    c->x[8] = (uint64_t)(c->x[8] ^ c->x[9]);
    c->x[8] = (uint64_t)(c->x[8] | c->x[8]);
    if (c->x[8] != 0) { goto L_4278d64; }
    c->x[0] = (uint64_t)(0xffffffffffffffffull);
    c->x[1] = (uint64_t)(0ull | 0x7fffffffffffffffull);
    c->x[30] = 0x4278d34ull; f_42be73c(c);
    g_addsub_rs(c, 0x1831fu);
    g_csel(c, 0x247fe8u);
    g_addsub_rs(c, 0x186ffu);
    g_csel(c, 0x267fe9u);
    g_csel(c, 0x2508u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_4278d90; }
    c->x[0] = (uint64_t)(0x45c6000ull);
    c->x[2] = (uint64_t)(0x45c6000ull);
    g_addi64(c, 0x11e000u);
    c->x[1] = (uint32_t)(0x32u);
    g_addi64(c, 0x17f042u);
    c->x[30] = 0x4278d64ull; f_4277a34(c);
L_4278d64:;
    g_addsub_rs(c, 0x18be2u);
    c->x[3] = (uint64_t)(sbcs64(c, 0ull, c->x[3]));
    c->x[1] = (uint64_t)(0ull | 0x8000000000000000ull);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4278d78ull; f_42be73c(c);
    g_addsub_rs(c, 0x1831fu);
    g_csel(c, 0x247fe8u);
    g_addsub_rs(c, 0x186ffu);
    g_csel(c, 0x267fe9u);
    g_csel(c, 0x2508u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4278db8; }
L_4278d90:;
    c->x[8] = (uint64_t)(umulh64(c->x[20], c->x[19]));
    c->x[9] = (uint64_t)(0ull + c->x[22] * c->x[19]);
    c->x[8] = (uint64_t)(c->x[8] + c->x[20] * c->x[21]);
    c->x[0] = (uint64_t)(0ull + c->x[20] * c->x[19]);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[9]);
    g_ldp64_d(c, 0x10fef8u);
    return;
L_4278db8:;
    c->x[0] = (uint64_t)(0x45c6000ull);
    c->x[2] = (uint64_t)(0x45c6000ull);
    g_addi64(c, 0x11e000u);
    c->x[1] = (uint32_t)(0x37u);
    g_addi64(c, 0x17f042u);
    c->x[30] = 0x4278dd0ull; f_4277a34(c);
    TAIL_CALL(f_4278dd0(c));
}
void f_4278dd0(Cpu *c) {
    FN_ENTER(0x4278dd0ull);
L_4278dd0:;
    g_stp64_d(c, 0xf9fe7cu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x2d07ffu);
    v_st_u(c, 0x193e1u);
    v_bin_p(c, 0x38841u | ((uint32_t)VOP_ORR << 18));
    v_stp_p(c, 0x557c62u);
    v_st_u(c, 0x133e0u);
    c->x[30] = 0x4278df4ull; f_42bbeec(c);
    v_st_u(c, 0xb3e0u);
    v_ldp_p(c, 0x5d7c01u);
    c->x[30] = 0x4278e00ull; f_42bbeec(c);
    v_st_u(c, 0x93e0u);
    v_ld_u(c, 0x133e0u);
    v_ld_u(c, 0x173e1u);
    c->x[30] = 0x4278e10ull; f_42bbeec(c);
    v_st_u(c, 0x73e0u);
    v_ld_u(c, 0x193e0u);
    v_ld_u(c, 0x153e1u);
    c->x[30] = 0x4278e20ull; f_42bbeec(c);
    v_st_u(c, 0x53e0u);
    v_ldp_p(c, 0x257c01u);
    c->x[30] = 0x4278e2cull; f_42be2cc(c);
    v_st_u(c, 0xf3e0u);
    v_ldp_p(c, 0x157c20u);
    c->x[30] = 0x4278e38ull; f_42c4d4c(c);
    v_st_u(c, 0xd3e0u);
    v_ld_u(c, 0xf3e0u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x4278e48ull; f_42c09dc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4278ec0; }
    v_ld_u(c, 0xd3e0u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x4278e58ull; f_42c09dc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4278ec0; }
    v_ld_u(c, 0x133e0u);
    v_st_s(c, 0xe813a0u);
    g_ldst_s(c, 0x1df13a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fu);
    g_ldst_s(c, 0x1df03a8u);
    v_ld_u(c, 0x193e0u);
    v_st_s(c, 0xf013a0u);
    g_ldst_s(c, 0x1ef13a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fu);
    g_ldst_s(c, 0x1ef03a8u);
    c->x[8] = (uint64_t)(0x45c5000ull);
    v_ldp_p(c, 0x3ed7402u);
    v_ld_u(c, 0x1a3101u);
    v_st_u(c, 0x33e0u);
    v_bin_p(c, 0x38840u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x13e2u);
    v_st_u(c, 0x113e1u);
    c->x[30] = 0x4278ea4ull; f_42cbadc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4278ec8; }
    v_ld_u(c, 0x33e0u);
    v_ld_u(c, 0x113e1u);
    c->x[30] = 0x4278eb4ull; f_42ca33c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4278ec8; }
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_4278fd0;
L_4278ec0:;
    v_ld_u(c, 0xd3e1u);
    goto L_4279328;
L_4278ec8:;
    v_ld_u(c, 0x33e0u);
    v_ld_u(c, 0x113e1u);
    c->x[30] = 0x4278ed4ull; f_42cbadc(c);
    v_ld_u(c, 0x13e0u);
    g_addsub_is(c, 0x81fu);
    v_ld_u(c, 0x113e1u);
    g_csel(c, 0x20fff3u);
    c->x[30] = 0x4278ee8ull; f_42cbadc(c);
    v_ld_u(c, 0x133e0u);
    g_addsub_is(c, 0x81fu);
    c->x[9] = (uint64_t)(0x45c5000ull);
    g_csel(c, 0x20ffe8u);
    g_addi64(c, 0xd20129u);
    v_st_s(c, 0xe013a0u);
    v_ld(c, 4, 0, c->x[9] + ((uint64_t)(uint32_t)c->x[8] << 4));
    g_ldst_s(c, 0x1cf13a8u);
    v_st_s(c, 0xd813a0u);
    g_ldst_s(c, 0x1bf13aau);
    v_ld(c, 4, 0, c->x[9] + ((uint64_t)(uint32_t)c->x[19] << 4));
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffffff80u) | ((((uint32_t)c->x[8] & 0xffffff80u) | ((uint32_t)c->x[10] & 0x7fu)) & 0x7fu));
    c->x[10] = (uint64_t)(0x45bf000ull);
    g_ldst_s(c, 0x1bf03a8u);
    v_ld_s(c, 0xd813a1u);
    v_st_u(c, 0x133e1u);
    v_ld_u(c, 0x193e1u);
    v_stp_p(c, 0x3cd7420u);
    g_ldst_s(c, 0x1af13a8u);
    g_ldst_s(c, 0x19f13a9u);
    v_ld_u(c, 0x1d1141u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffffff80u) | ((((uint32_t)c->x[8] & 0xffffff80u) | ((uint32_t)c->x[9] & 0x7fu)) & 0x7fu));
    g_ldst_s(c, 0x19f03a8u);
    v_ld_s(c, 0xc813a0u);
    v_st_u(c, 0x193e0u);
    v_ld_u(c, 0x153e0u);
    v_st_s(c, 0xb013a0u);
    v_st_u(c, 0x33e1u);
    v_st_s(c, 0xa813a1u);
    g_ldst_s(c, 0x16f13a8u);
    g_ldst_s(c, 0x15f13a9u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffffff80u) | ((((uint32_t)c->x[8] & 0xffffff80u) | ((uint32_t)c->x[9] & 0x7fu)) & 0x7fu));
    g_ldst_s(c, 0x15f03a8u);
    v_ld_s(c, 0xa813a1u);
    v_st_u(c, 0x13e1u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x4278f7cull; f_42c09dc(c);
    g_addsub_is(c, 0x81fu);
    if (COND_EQ(c)) { goto L_4278f8c; }
    v_ld_u(c, 0x13e0u);
    v_st_u(c, 0x153e0u);
L_4278f8c:;
    v_ld_u(c, 0x173e0u);
    v_st_s(c, 0xc013a0u);
    v_ld_u(c, 0x33e1u);
    g_ldst_s(c, 0x18f13a8u);
    v_st_s(c, 0xb813a1u);
    g_ldst_s(c, 0x17f13a9u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffffff80u) | ((((uint32_t)c->x[8] & 0xffffff80u) | ((uint32_t)c->x[9] & 0x7fu)) & 0x7fu));
    g_ldst_s(c, 0x17f03a8u);
    v_ld_s(c, 0xb813a1u);
    v_st_u(c, 0x33e1u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x4278fbcull; f_42c09dc(c);
    g_addsub_is(c, 0x81fu);
    if (COND_EQ(c)) { goto L_4278fcc; }
    v_ld_u(c, 0x33e0u);
    v_st_u(c, 0x173e0u);
L_4278fcc:;
    c->x[19] = (uint32_t)(0u | 0x1u);
L_4278fd0:;
    v_ld_u(c, 0x153e0u);
    v_ld_u(c, 0x113e1u);
    v_st_s(c, 0x9813a0u);
    g_ldst_s(c, 0x13f13a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fu);
    g_ldst_s(c, 0x13f03a8u);
    v_ld_s(c, 0x9813a0u);
    v_st_u(c, 0x33e0u);
    v_ld_u(c, 0x173e0u);
    v_st_s(c, 0xa013a0u);
    g_ldst_s(c, 0x14f13a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fu);
    g_ldst_s(c, 0x14f03a8u);
    v_ld_s(c, 0xa013a0u);
    v_st_u(c, 0x13e0u);
    c->x[30] = 0x4279010ull; f_42cbadc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_42791d0; }
    v_ld_u(c, 0x33e0u);
    v_ld_u(c, 0x113e1u);
    c->x[30] = 0x4279020ull; f_42ca33c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_42791d0; }
    if ((uint32_t)c->x[19] != 0) { goto L_42792cc; }
    v_ld_u(c, 0xb3e0u);
    v_st_u(c, 0x3b3e0u);
    g_ld8_u(c, 0x77fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fu);
    g_st8_u(c, 0x77fe8u);
    v_ld_u(c, 0x3b3e0u);
    v_st_u(c, 0x33e0u);
    v_ld_u(c, 0x93e0u);
    v_st_s(c, 0x8013a0u);
    g_ldst_s(c, 0x10f13a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fu);
    g_ldst_s(c, 0x10f03a8u);
    v_ld_s(c, 0x8013a0u);
    v_st_u(c, 0x93e0u);
    v_ld_u(c, 0x73e0u);
    v_st_s(c, 0x8813a0u);
    g_ldst_s(c, 0x11f13a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fu);
    g_ldst_s(c, 0x11f03a8u);
    v_ld_s(c, 0x8813a0u);
    v_st_u(c, 0xb3e0u);
    v_ld_u(c, 0x53e0u);
    v_st_s(c, 0x9013a0u);
    g_ldst_s(c, 0x12f13a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fu);
    g_ldst_s(c, 0x12f03a8u);
    v_ld_s(c, 0x9013a0u);
    v_ld_u(c, 0x113e1u);
    c->x[30] = 0x427909cull; f_42cbadc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_42790d4; }
    v_ld_u(c, 0xb3e0u);
    v_ld_u(c, 0x113e1u);
    c->x[30] = 0x42790acull; f_42cbadc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_42790d4; }
    v_ld_u(c, 0x33e0u);
    v_ld_u(c, 0x113e1u);
    c->x[30] = 0x42790bcull; f_42cbadc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_42790d4; }
    v_ld_u(c, 0x93e0u);
    v_ld_u(c, 0x113e1u);
    c->x[30] = 0x42790ccull; f_42ca33c(c);
    v_ld_u(c, 0xd3e1u);
    if ((uint32_t)c->x[0] != 0) { goto L_4279328; }
L_42790d4:;
    c->x[8] = (uint64_t)(0x45bf000ull);
    v_ld_u(c, 0x133e0u);
    v_ld_u(c, 0x1d1101u);
    v_stp_p(c, 0xad7c01u);
    g_ld8_u(c, 0x5bfe8u);
    g_ld8_u(c, 0x57fe9u);
    v_st_u(c, 0xf3e1u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffffff80u) | ((((uint32_t)c->x[8] & 0xffffff80u) | ((uint32_t)c->x[9] & 0x7fu)) & 0x7fu));
    g_st8_u(c, 0x57fe8u);
    v_ld_u(c, 0x2b3e1u);
    v_st_u(c, 0xd3e1u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x4279108ull; f_42c09dc(c);
    g_addsub_is(c, 0x81fu);
    if (COND_EQ(c)) { goto L_4279118; }
    v_ld_u(c, 0xd3e0u);
    v_st_u(c, 0x133e0u);
L_4279118:;
    v_ld_u(c, 0x193e0u);
    v_ld_u(c, 0xf3e1u);
    v_stp_p(c, 0xbd7c01u);
    g_ld8_u(c, 0x63fe8u);
    g_ld8_u(c, 0x5ffe9u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffffff80u) | ((((uint32_t)c->x[8] & 0xffffff80u) | ((uint32_t)c->x[9] & 0x7fu)) & 0x7fu));
    g_st8_u(c, 0x5ffe8u);
    v_ld_u(c, 0x2f3e1u);
    v_st_u(c, 0xd3e1u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x4279144ull; f_42c09dc(c);
    g_addsub_is(c, 0x81fu);
    if (COND_EQ(c)) { goto L_4279154; }
    v_ld_u(c, 0xd3e0u);
    v_st_u(c, 0x193e0u);
L_4279154:;
    v_ld_u(c, 0x153e0u);
    v_ld_u(c, 0xf3e1u);
    v_stp_p(c, 0xcd7c01u);
    g_ld8_u(c, 0x6bfe8u);
    g_ld8_u(c, 0x67fe9u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffffff80u) | ((((uint32_t)c->x[8] & 0xffffff80u) | ((uint32_t)c->x[9] & 0x7fu)) & 0x7fu));
    g_st8_u(c, 0x67fe8u);
    v_ld_u(c, 0x333e1u);
    v_st_u(c, 0xd3e1u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x4279180ull; f_42c09dc(c);
    g_addsub_is(c, 0x81fu);
    if (COND_EQ(c)) { goto L_4279190; }
    v_ld_u(c, 0xd3e0u);
    v_st_u(c, 0x153e0u);
L_4279190:;
    v_ld_u(c, 0x173e0u);
    v_ld_u(c, 0xf3e1u);
    v_stp_p(c, 0xdd7c01u);
    g_ld8_u(c, 0x73fe8u);
    g_ld8_u(c, 0x6ffe9u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffffff80u) | ((((uint32_t)c->x[8] & 0xffffff80u) | ((uint32_t)c->x[9] & 0x7fu)) & 0x7fu));
    g_st8_u(c, 0x6ffe8u);
    v_ld_u(c, 0x373e1u);
    v_st_u(c, 0xf3e1u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x42791bcull; f_42c09dc(c);
    g_addsub_is(c, 0x81fu);
    if (COND_EQ(c)) { goto L_42792cc; }
    v_ld_u(c, 0xf3e0u);
    v_st_u(c, 0x173e0u);
    goto L_42792cc;
L_42791d0:;
    v_ld_u(c, 0x13e0u);
    v_ld_u(c, 0x113e1u);
    c->x[30] = 0x42791dcull; f_42cbadc(c);
    v_ld_u(c, 0x33e0u);
    g_addsub_is(c, 0x81fu);
    v_ld_u(c, 0x113e1u);
    g_csel(c, 0x20fff3u);
    c->x[30] = 0x42791f0ull; f_42cbadc(c);
    v_ld_u(c, 0x153e0u);
    g_addsub_is(c, 0x81fu);
    c->x[9] = (uint64_t)(0x45c5000ull);
    g_csel(c, 0x20ffe8u);
    g_addi64(c, 0xd20129u);
    v_st_u(c, 0x293e0u);
    v_ld(c, 4, 0, c->x[9] + ((uint64_t)(uint32_t)c->x[8] << 4));
    g_ld8_u(c, 0x53fe8u);
    v_st_u(c, 0x273e0u);
    g_ld8_u(c, 0x4ffeau);
    v_ld(c, 4, 0, c->x[9] + ((uint64_t)(uint32_t)c->x[19] << 4));
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffffff80u) | ((((uint32_t)c->x[8] & 0xffffff80u) | ((uint32_t)c->x[10] & 0x7fu)) & 0x7fu));
    c->x[10] = (uint64_t)(0x45bf000ull);
    g_st8_u(c, 0x4ffe8u);
    v_ld_u(c, 0x273e1u);
    v_st_u(c, 0x153e1u);
    v_ld_u(c, 0x173e1u);
    v_stp_p(c, 0x8d7c20u);
    g_ld8_u(c, 0x4bfe8u);
    g_ld8_u(c, 0x47fe9u);
    v_ld_u(c, 0x1d1141u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffffff80u) | ((((uint32_t)c->x[8] & 0xffffff80u) | ((uint32_t)c->x[9] & 0x7fu)) & 0x7fu));
    v_st_u(c, 0xf3e1u);
    g_st8_u(c, 0x47fe8u);
    v_ld_u(c, 0x233e0u);
    v_st_u(c, 0x173e0u);
    v_ld_u(c, 0x133e0u);
    v_stp_p(c, 0x6d7c01u);
    g_ld8_u(c, 0x3bfe8u);
    g_ld8_u(c, 0x37fe9u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffffff80u) | ((((uint32_t)c->x[8] & 0xffffff80u) | ((uint32_t)c->x[9] & 0x7fu)) & 0x7fu));
    g_st8_u(c, 0x37fe8u);
    v_ld_u(c, 0x1b3e1u);
    v_st_u(c, 0xd3e1u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x4279280ull; f_42c09dc(c);
    g_addsub_is(c, 0x81fu);
    if (COND_EQ(c)) { goto L_4279290; }
    v_ld_u(c, 0xd3e0u);
    v_st_u(c, 0x133e0u);
L_4279290:;
    v_ld_u(c, 0x193e0u);
    v_ld_u(c, 0xf3e1u);
    v_stp_p(c, 0x7d7c01u);
    g_ld8_u(c, 0x43fe8u);
    g_ld8_u(c, 0x3ffe9u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffffff80u) | ((((uint32_t)c->x[8] & 0xffffff80u) | ((uint32_t)c->x[9] & 0x7fu)) & 0x7fu));
    g_st8_u(c, 0x3ffe8u);
    v_ld_u(c, 0x1f3e1u);
    v_st_u(c, 0xf3e1u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x42792bcull; f_42c09dc(c);
    g_addsub_is(c, 0x81fu);
    if (COND_EQ(c)) { goto L_42792cc; }
    v_ld_u(c, 0xf3e0u);
    v_st_u(c, 0x193e0u);
L_42792cc:;
    v_ldp_p(c, 0x4d7c01u);
    c->x[30] = 0x42792d4ull; f_42bbeec(c);
    v_st_u(c, 0xf3e0u);
    v_ldp_p(c, 0x5d7c20u);
    c->x[30] = 0x42792e0ull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0xf3e0u);
    c->x[30] = 0x42792ecull; f_42be2cc(c);
    v_ld_u(c, 0x113e1u);
    c->x[30] = 0x42792f4ull; f_42bbeec(c);
    v_st_u(c, 0xf3e0u);
    v_ld_u(c, 0x173e0u);
    v_ld_u(c, 0x133e1u);
    c->x[30] = 0x4279304ull; f_42bbeec(c);
    v_st_u(c, 0x173e0u);
    v_ld_u(c, 0x153e0u);
    v_ld_u(c, 0x193e1u);
    c->x[30] = 0x4279314ull; f_42bbeec(c);
    v_ld_u(c, 0x173e1u);
    c->x[30] = 0x427931cull; f_42c4d4c(c);
    v_ld_u(c, 0x113e1u);
    c->x[30] = 0x4279324ull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
L_4279328:;
    v_ld_u(c, 0xf3e0u);
    g_addi64(c, 0x2d03ffu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe7cu);
    return;
}
void f_427933c(Cpu *c) {
    FN_ENTER(0x427933cull);
L_427933c:;
    fp_dp1_p(c, 0x4800u);
    return;
}
void f_4279344(Cpu *c) {
    FN_ENTER(0x4279344ull);
L_4279344:;
    c->x[0] = (uint64_t)(0ull - c->x[0]);
    return;
}
void f_427934c(Cpu *c) {
    FN_ENTER(0x427934cull);
L_427934c:;
    fp_dp1_p(c, 0x800u);
    return;
}
void f_4279354(Cpu *c) {
    FN_ENTER(0x4279354ull);
L_4279354:;
    g_addsub_rs(c, 0x183e0u);
    c->x[1] = (uint64_t)(sbcs64(c, 0ull, c->x[1]));
    return;
}
void f_4279360(Cpu *c) {
    FN_ENTER(0x4279360ull);
L_4279360:;
    c->x[8] = (uint64_t)(0ull | 0x8000000000000000ull);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_4279374; }
    c->x[0] = (uint64_t)(0ull - c->x[0]);
    return;
L_4279374:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = (uint64_t)(0x45c6000ull);
    c->x[2] = (uint64_t)(0x45c6000ull);
    g_addi64(c, 0x189000u);
    c->x[1] = (uint32_t)(0x1au);
    g_addi64(c, 0x1ea042u);
    c->x[30] = 0x4279394ull; f_4277a34(c);
    TAIL_CALL(f_4279394(c));
}
void f_4279394(Cpu *c) {
    FN_ENTER(0x4279394ull);
L_4279394:;
    c->x[8] = (uint32_t)(0u | 0x80000000u);
    g_addsub_rs(c, 0x1201fu);
    if (COND_EQ(c)) { goto L_42793a8; }
    c->x[0] = (uint32_t)(0u - (uint32_t)c->x[0]);
    return;
L_42793a8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = (uint64_t)(0x45c6000ull);
    c->x[2] = (uint64_t)(0x45c6000ull);
    g_addi64(c, 0x1f4000u);
    c->x[1] = (uint32_t)(0x1au);
    g_addi64(c, 0x255042u);
    c->x[30] = 0x42793c8ull; f_4277a34(c);
    TAIL_CALL(f_42793c8(c));
}
void f_42793c8(Cpu *c) {
    FN_ENTER(0x42793c8ull);
L_42793c8:;
    c->x[8] = (uint64_t)(c->x[1] ^ 0x8000000000000000ull);
    c->x[8] = (uint64_t)(c->x[0] | c->x[8]);
    if (c->x[8] == 0) { goto L_42793e0; }
    g_addsub_rs(c, 0x183e0u);
    c->x[1] = (uint64_t)(sbcs64(c, 0ull, c->x[1]));
    return;
L_42793e0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = (uint64_t)(0x45c6000ull);
    c->x[2] = (uint64_t)(0x45c6000ull);
    g_addi64(c, 0x25f000u);
    g_addi64(c, 0x2c0042u);
    c->x[1] = (uint32_t)(0u | 0x1cu);
    c->x[30] = 0x4279400ull; f_4277a34(c);
    TAIL_CALL(f_4279400(c));
}
void f_4279400(Cpu *c) {
    FN_ENTER(0x4279400ull);
L_4279400:;
    c->x[8] = (uint64_t)(ROR64(c->x[0], 32) & 0xffffffffull);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[0]);
    TAIL_CALL(f_42c909c(c));
}
void f_427940c(Cpu *c) {
    FN_ENTER(0x427940cull);
L_427940c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ ((uint32_t)c->x[0] >> 16));
    c->x[9] = (uint32_t)(0x6996u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ ((uint32_t)c->x[8] >> 8));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ ((uint32_t)c->x[8] >> 4));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfu);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[8] & 31));
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    return;
}
void f_427942c(Cpu *c) {
    FN_ENTER(0x427942cull);
L_427942c:;
    c->x[0] = (uint64_t)(c->x[1] ^ c->x[0]);
    TAIL_CALL(f_42c7a4c(c));
}
void f_4279434(Cpu *c) {
    FN_ENTER(0x4279434ull);
L_4279434:;
    c->x[8] = (uint64_t)(ROR64(c->x[0], 1) & 0x7fffffffffffffffull);
    c->x[8] = (uint64_t)(c->x[8] & 0x5555555555555555ull);
    c->x[8] = (uint64_t)(c->x[0] - c->x[8]);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 2) & 0x3fffffffffffffffull);
    c->x[9] = (uint64_t)(c->x[9] & 0x3333333333333333ull);
    c->x[8] = (uint64_t)(c->x[8] & 0x3333333333333333ull);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[8] >> 4));
    c->x[8] = (uint64_t)(c->x[8] & 0xf0f0f0f0f0f0f0full);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[8] >> 16));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[8] >> 8));
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x7fu);
    return;
}
void f_4279470(Cpu *c) {
    FN_ENTER(0x4279470ull);
L_4279470:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 1) & 0x7fffffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x55555555u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 2) & 0x3fffffffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x33333333u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x33333333u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[8] >> 4));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xf0f0f0fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[8] >> 16));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[8] >> 8));
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x3fu);
    return;
}
void f_42794a4(Cpu *c) {
    FN_ENTER(0x42794a4ull);
L_42794a4:;
    c->x[8] = (uint64_t)(ROR64(c->x[0], 1) & 0x7fffffffffffffffull);
    c->x[9] = (uint64_t)(ROR64(c->x[1], 1) & 0x7fffffffffffffffull);
    c->x[8] = (uint64_t)(c->x[8] & 0x5555555555555555ull);
    c->x[9] = (uint64_t)(c->x[9] & 0x5555555555555555ull);
    g_addsub_rs(c, 0x1a008u);
    c->x[9] = (uint64_t)(sbcs64(c, c->x[1], c->x[9]));
    c->x[10] = (uint64_t)(ROR64(c->x[8], 2) & 0x3fffffffffffffffull);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 2) & 0x3fffffffffffffffull);
    c->x[10] = (uint64_t)(c->x[10] & 0x3333333333333333ull);
    c->x[8] = (uint64_t)(c->x[8] & 0x3333333333333333ull);
    c->x[11] = (uint64_t)(c->x[11] & 0x3333333333333333ull);
    c->x[9] = (uint64_t)(c->x[9] & 0x3333333333333333ull);
    g_addsub_rs(c, 0xa148u);
    c->x[9] = (uint64_t)(adcs64(c, c->x[11], c->x[9]));
    c->x[11] = (uint64_t)(ROR64(c->x[9], 4) & 0xfffffffffffffffull);
    c->x[10] = (uint64_t)((c->x[8] >> 4) | ((uint64_t)c->x[9] << 60));
    g_addsub_rs(c, 0xa148u);
    c->x[9] = (uint64_t)(adcs64(c, c->x[11], c->x[9]));
    c->x[8] = (uint64_t)(c->x[8] & 0xf0f0f0f0f0f0f0full);
    c->x[9] = (uint64_t)(c->x[9] & 0xf0f0f0f0f0f0f0full);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[8] >> 16));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[8] >> 8));
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    return;
}
void f_4279510(Cpu *c) {
    FN_ENTER(0x4279510ull);
L_4279510:;
    fp_imm_d(c, 1, 0x3ff0000000000000ull);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    c->x[8] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    fp_csel_d(c, COND_EQ(c), 2, 1, 0);
    g_addsub_is(c, 0x691fu);
    if (COND_CC(c)) { goto L_4279554; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_427952c:;
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_MUL << 15));
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x252108u);
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0x80000000u) | (ROR32((uint32_t)c->x[8], 1) & 0x7fffffffu));
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    fp_op_p(c, 0x100803u | ((uint32_t)FOP_MUL << 15));
    fp_csel_d(c, COND_EQ(c), 2, 2, 3);
    g_addsub_is(c, 0x493fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_427952c; }
L_4279554:;
    fp_op_p(c, 0x100820u | ((uint32_t)FOP_DIV << 15));
    g_addsub_is(c, 0x81fu);
    fp_csel_d(c, COND_LT(c), 0, 0, 2);
    return;
}
void f_4279564(Cpu *c) {
    FN_ENTER(0x4279564ull);
L_4279564:;
    fp_imm_s(c, 1, 0x3f800000u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    c->x[8] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    fp_csel_s(c, COND_EQ(c), 2, 1, 0);
    g_addsub_is(c, 0x691fu);
    if (COND_CC(c)) { goto L_42795a8; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_4279580:;
    fp_op_p(c, 0x0u | ((uint32_t)FOP_MUL << 15));
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x252108u);
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0x80000000u) | (ROR32((uint32_t)c->x[8], 1) & 0x7fffffffu));
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    fp_op_p(c, 0x803u | ((uint32_t)FOP_MUL << 15));
    fp_csel_s(c, COND_EQ(c), 2, 2, 3);
    g_addsub_is(c, 0x493fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_4279580; }
L_42795a8:;
    fp_op_p(c, 0x820u | ((uint32_t)FOP_DIV << 15));
    g_addsub_is(c, 0x81fu);
    fp_csel_s(c, COND_LT(c), 0, 0, 2);
    return;
}
void f_42795b8(Cpu *c) {
    FN_ENTER(0x42795b8ull);
L_42795b8:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[20] = (uint64_t)(0x45c6000ull);
    (void)(logic32(c, (uint32_t)c->x[19] & 0x1u));
    if (COND_NE(c)) { goto L_42795e4; }
    v_ld_u(c, 0x3281u);
L_42795e4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[19] + 0x1u);
    g_addsub_is(c, 0x691fu);
    if (COND_CS(c)) { goto L_42795f8; }
    v_bin_p(c, 0x38422u | ((uint32_t)VOP_ORR << 18));
    goto L_4279644;
L_42795f8:;
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[19]);
L_42795fc:;
    v_st_u(c, 0x33e1u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    g_addsub_is(c, 0xabfu);
    g_csel(c, 0x2556a8u);
    c->x[21] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0x80000000u) | (ROR32((uint32_t)c->x[8], 1) & 0x7fffffffu));
    c->x[30] = 0x4279614ull; f_42bbeec(c);
    v_ld_u(c, 0x33e1u);
    v_st_u(c, 0x13e0u);
    c->x[30] = 0x4279620ull; f_42bbeec(c);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    (void)(logic32(c, (uint32_t)c->x[21] & 0x1u));
    if (COND_NE(c)) { goto L_4279630; }
    v_ld_u(c, 0x33e2u);
L_4279630:;
    v_bin_p(c, 0x38841u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x13e0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addsub_is(c, 0x491fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_42795fc; }
L_4279644:;
    v_bin_p(c, 0x38841u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x3280u);
    v_st_u(c, 0x33e2u);
    c->x[30] = 0x4279654ull; f_42c282c(c);
    v_ld_u(c, 0x33e1u);
    g_addsub_is(c, 0xa7fu);
    if (COND_GE(c)) { goto L_4279664; }
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
L_4279664:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x503ffu);
    return;
}
void f_427967c(Cpu *c) {
    FN_ENTER(0x427967cull);
L_427967c:;
    fp_dp1_p(c, 0x4821u);
    TAIL_CALL(f_42c632c(c));
}
void f_4279684(Cpu *c) {
    FN_ENTER(0x4279684ull);
L_4279684:;
    fp_dp1_p(c, 0x821u);
    TAIL_CALL(f_42c41fc(c));
}
void f_427968c(Cpu *c) {
    FN_ENTER(0x427968cull);
L_427968c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x8u);
    c->x[0] = (uint64_t)(c->x[8] - c->x[1]);
    g_addsub_rs(c, 0x1a01fu);
    if (((c->x[1] >> 63) & 1) != 0) { goto L_42796c0; }
    if (COND_LE(c)) { goto L_42796c4; }
    c->x[0] = (uint64_t)(0x45c6000ull);
    c->x[2] = (uint64_t)(0x45c6000ull);
    g_addi64(c, 0x2ca000u);
    g_addi64(c, 0x32b042u);
    c->x[1] = (uint32_t)(0u | 0x1cu);
    c->x[30] = 0x42796c0ull; f_4277a34(c);
L_42796c0:;
    if (COND_LE(c)) { goto L_42796cc; }
L_42796c4:;
    g_ldp64_d(c, 0x4ffddu);
    return;
L_42796cc:;
    c->x[0] = (uint64_t)(0x45c6000ull);
    c->x[2] = (uint64_t)(0x45c6000ull);
    g_addi64(c, 0x2ca000u);
    c->x[1] = (uint32_t)(0x21u);
    g_addi64(c, 0x32b042u);
    c->x[30] = 0x42796e4ull; f_4277a34(c);
    TAIL_CALL(f_42796e4(c));
}
void f_42796e4(Cpu *c) {
    FN_ENTER(0x42796e4ull);
L_42796e4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[1]);
    g_addsub_rs(c, 0x1201fu);
    if (((c->x[1] >> 31) & 1) != 0) { goto L_4279718; }
    if (COND_LE(c)) { goto L_427971c; }
    c->x[0] = (uint64_t)(0x45c6000ull);
    c->x[2] = (uint64_t)(0x45c6000ull);
    g_addi64(c, 0x335000u);
    g_addi64(c, 0x396042u);
    c->x[1] = (uint32_t)(0u | 0x1cu);
    c->x[30] = 0x4279718ull; f_4277a34(c);
L_4279718:;
    if (COND_LE(c)) { goto L_4279724; }
L_427971c:;
    g_ldp64_d(c, 0x4ffddu);
    return;
L_4279724:;
    c->x[0] = (uint64_t)(0x45c6000ull);
    c->x[2] = (uint64_t)(0x45c6000ull);
    g_addi64(c, 0x335000u);
    c->x[1] = (uint32_t)(0x21u);
    g_addi64(c, 0x396042u);
    c->x[30] = 0x427973cull; f_4277a34(c);
    TAIL_CALL(f_427973c(c));
}
void f_427973c(Cpu *c) {
    FN_ENTER(0x427973cull);
L_427973c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x9u);
    g_mov64(c, 0x28u);
    g_addsub_rs(c, 0x18920u);
    c->x[1] = (uint64_t)(sbcs64(c, c->x[8], c->x[3]));
    g_addsub_rs(c, 0x1a41fu);
    if (((c->x[3] >> 63) & 1) != 0) { goto L_4279788; }
    g_csel(c, 0x247fe9u);
    g_addsub_rs(c, 0x1a03fu);
    g_csel(c, 0x267fe8u);
    g_csel(c, 0x2128u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_427979c; }
    c->x[0] = (uint64_t)(0x45c6000ull);
    c->x[2] = (uint64_t)(0x45c6000ull);
    g_addi64(c, 0x3a0000u);
    g_addi64(c, 0x401042u);
    c->x[1] = (uint32_t)(0u | 0x1eu);
    c->x[30] = 0x4279788ull; f_4277a34(c);
L_4279788:;
    g_csel(c, 0x24ffe9u);
    g_addsub_rs(c, 0x1a03fu);
    g_csel(c, 0x26ffe8u);
    g_csel(c, 0x2128u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_42797a4; }
L_427979c:;
    g_ldp64_d(c, 0x4ffddu);
    return;
L_42797a4:;
    c->x[0] = (uint64_t)(0x45c6000ull);
    c->x[2] = (uint64_t)(0x45c6000ull);
    g_addi64(c, 0x3a0000u);
    c->x[1] = (uint32_t)(0x23u);
    g_addi64(c, 0x401042u);
    c->x[30] = 0x42797bcull; f_4277a34(c);
    TAIL_CALL(f_42797bc(c));
}
void f_42797bc(Cpu *c) {
    FN_ENTER(0x42797bcull);
L_42797bc:;
    g_addi64(c, 0x207ffu);
    v_st_u(c, 0x33e1u);
    g_ldp64_d(c, 0x57d09u);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x8000000000000000ull);
    g_stp64_d(c, 0x17d09u);
    v_ld_s(c, 0x1033e1u);
    TAIL_CALL(f_42c4d4c(c));
}
void f_42797d8(Cpu *c) {
    FN_ENTER(0x42797d8ull);
L_42797d8:;
    c->x[8] = (uint64_t)(v_get64(&c->v[0], 0));
    c->x[10] = (uint64_t)(0xc0f0000000000000ull);
    c->x[11] = (uint64_t)(0xbf10000000000000ull);
    c->x[9] = (uint64_t)(c->x[8] & 0x7fffffffffffffffull);
    c->x[10] = (uint64_t)(c->x[9] + c->x[10]);
    c->x[11] = (uint64_t)(c->x[9] + c->x[11]);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_CS(c)) { goto L_427981c; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 42) & 0x3fffffull);
    c->x[10] = (uint64_t)(c->x[8] & 0x3ffffffffffull);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x4000u);
    c->x[11] = (uint64_t)(0ull | 0x20000000200ull);
    c->x[11] = (uint64_t)((c->x[11] & 0xffffffffffff0000ull) | 0x1ull);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_CC(c)) { goto L_4279838; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_42798d8;
L_427981c:;
    c->x[10] = (uint64_t)(0x7ff0000000000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x1ull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CC(c)) { goto L_4279850; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 42) & 0x1ffull);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | 0x7e00u);
    goto L_42798d8;
L_4279838:;
    c->x[11] = (uint64_t)(0ull | 0x20000000000ull);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_NE(c)) { goto L_42798d8; }
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[9]);
    goto L_42798d8;
L_4279850:;
    c->x[9] = (uint64_t)(ROR64(c->x[9], 52) & 0xfffull);
    g_addsub_is(c, 0x81cd3fu);
    if (COND_LS(c)) { goto L_4279864; }
    c->x[9] = (uint32_t)(0u | 0x7c00u);
    goto L_42798d8;
L_4279864:;
    c->x[10] = (uint32_t)(0u | 0x3f0u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
    g_addsub_is(c, 0x6693fu);
    if (COND_LE(c)) { goto L_427987c; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_42798d8;
L_427987c:;
    c->x[12] = (uint32_t)(0u | 0x3fu);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[9]);
    c->x[11] = (uint64_t)(0ull | 0x10000000000000ull);
    c->x[11] = (uint64_t)((c->x[11] & 0xfff0000000000000ull) | (((c->x[11] & 0xfff0000000000000ull) | (c->x[8] & 0xfffffffffffffull)) & 0xfffffffffffffull));
    c->x[9] = (uint64_t)(c->x[11] << (c->x[9] & 63));
    g_addsub_is(c, 0xd3fu);
    c->x[10] = (uint64_t)(c->x[11] >> (c->x[10] & 63));
    c->x[12] = (uint64_t)(c->x[10] & 0x3ffffffffffull);
    g_csel(c, 0x207fe9u);
    c->x[11] = (uint64_t)(c->x[9] | c->x[12]);
    c->x[9] = (uint64_t)(0ull | 0x20000000200ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x1ull);
    g_addsub_rs(c, 0x1a57fu);
    c->x[9] = (uint64_t)(ROR64(c->x[10], 42) & 0x3fffffull);
    if (COND_CC(c)) { goto L_42798c4; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_42798d8;
L_42798c4:;
    c->x[12] = (uint64_t)(0ull | 0x20000000000ull);
    g_addsub_rs(c, 0x1b17fu);
    if (COND_NE(c)) { goto L_42798d8; }
    c->x[10] = (uint64_t)(ROR64(c->x[10], 42) & 0x1ull);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[9]);
L_42798d8:;
    c->x[8] = (uint64_t)(ROR64(c->x[8], 48) & 0xffffull);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x8000u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    return;
}
void f_42798ec(Cpu *c) {
    FN_ENTER(0x42798ecull);
L_42798ec:;
    c->x[8] = (uint64_t)(v_get64(&c->v[0], 0));
    c->x[10] = (uint64_t)(0xc7f0000000000000ull);
    c->x[11] = (uint64_t)(0xb810000000000000ull);
    c->x[9] = (uint64_t)(c->x[8] & 0x7fffffffffffffffull);
    c->x[10] = (uint64_t)(c->x[9] + c->x[10]);
    c->x[11] = (uint64_t)(c->x[9] + c->x[11]);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_CS(c)) { goto L_4279934; }
    c->x[9] = (uint32_t)(0x10000000u);
    c->x[10] = (uint64_t)(c->x[8] & 0x1fffffffull);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x1u);
    g_addsub_rs(c, 0x1a55fu);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 29) & 0x7ffffffffull);
    if (COND_CC(c)) { goto L_4279950; }
    c->x[10] = (uint32_t)(0x40000000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    goto L_42799f0;
L_4279934:;
    c->x[10] = (uint64_t)(0x7ff0000000000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x1ull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CC(c)) { goto L_4279968; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 29) & 0x3fffffull);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | 0x7fc00000u);
    goto L_42799f0;
L_4279950:;
    c->x[11] = (uint32_t)(0u | 0x40000000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[11]);
    c->x[12] = (uint32_t)(0u | 0x10000000u);
    g_addsub_rs(c, 0x1b15fu);
    if (COND_EQ(c)) { goto L_42799e8; }
    goto L_42799f0;
L_4279968:;
    c->x[9] = (uint64_t)(ROR64(c->x[9], 52) & 0xfffull);
    g_addsub_is(c, 0x8fcd3fu);
    if (COND_LS(c)) { goto L_427997c; }
    c->x[9] = (uint32_t)(0u | 0x7f800000u);
    goto L_42799f0;
L_427997c:;
    c->x[10] = (uint32_t)(0u | 0x380u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
    g_addsub_is(c, 0x6693fu);
    if (COND_LE(c)) { goto L_4279994; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_42799f0;
L_4279994:;
    c->x[12] = (uint32_t)(0u | 0x3fu);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[9]);
    c->x[10] = (uint64_t)(0ull | 0x10000000000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xfff0000000000000ull) | (((c->x[10] & 0xfff0000000000000ull) | (c->x[8] & 0xfffffffffffffull)) & 0xfffffffffffffull));
    c->x[9] = (uint64_t)(c->x[10] << (c->x[9] & 63));
    g_addsub_is(c, 0xd3fu);
    c->x[11] = (uint64_t)(c->x[10] >> (c->x[11] & 63));
    c->x[12] = (uint64_t)(c->x[11] & 0x1fffffffull);
    g_csel(c, 0x207fe9u);
    c->x[10] = (uint64_t)(c->x[9] | c->x[12]);
    c->x[9] = (uint32_t)(0x10000000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x1u);
    g_addsub_rs(c, 0x1a55fu);
    c->x[9] = (uint64_t)(ROR64(c->x[11], 29) & 0x7ffffffffull);
    if (COND_CC(c)) { goto L_42799dc; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_42799f0;
L_42799dc:;
    c->x[11] = (uint32_t)(0u | 0x10000000u);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_NE(c)) { goto L_42799f0; }
L_42799e8:;
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[9]);
L_42799f0:;
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x80000000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    fp_imm_s(c, 0, (uint32_t)c->x[8]);
    return;
}
void f_4279a04(Cpu *c) {
    FN_ENTER(0x4279a04ull);
L_4279a04:;
    c->x[8] = (uint32_t)(v_get32(&c->v[0], 0));
    c->x[10] = (uint32_t)(0xc7800000u);
    c->x[11] = (uint32_t)(0xb8800000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x7fffffffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[11]);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_CS(c)) { goto L_4279a48; }
    c->x[9] = (uint32_t)(0xfffe0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4000u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0x1fffu);
    g_addsub_is(c, 0x395fu);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[8], 13) & 0xffffu);
    if (COND_LS(c)) { goto L_4279a64; }
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_4279afc;
L_4279a48:;
    c->x[10] = (uint32_t)(0x7f800000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x1u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CC(c)) { goto L_4279a7c; }
    c->x[9] = (uint32_t)(0u | 0x7e00u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xfffffe00u) | ((((uint32_t)c->x[9] & 0x7fe00u) | (ROR32((uint32_t)c->x[8], 13) & 0xfff801ffu)) & 0x1ffu));
    goto L_4279afc;
L_4279a64:;
    if (COND_NE(c)) { goto L_4279a90; }
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 13) & 0x7ffffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x4000u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
L_4279a74:;
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)((uint64_t)(uint16_t)c->x[9]));
    goto L_4279afc;
L_4279a7c:;
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 23) & 0x1ffu);
    g_addsub_is(c, 0x11c95fu);
    if (COND_LS(c)) { goto L_4279a98; }
    c->x[9] = (uint32_t)(0u | 0x7c00u);
    goto L_4279afc;
L_4279a90:;
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[9]);
    goto L_4279afc;
L_4279a98:;
    c->x[10] = (uint32_t)(0u | 0x70u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - ((uint32_t)c->x[9] >> 23));
    g_addsub_is(c, 0x2c93fu);
    if (COND_LE(c)) { goto L_4279ab0; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_4279afc;
L_4279ab0:;
    c->x[12] = (uint32_t)(0u | 0x1fu);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[9]);
    c->x[11] = (uint32_t)(0u | 0x800000u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xff800000u) | ((((uint32_t)c->x[11] & 0xff800000u) | ((uint32_t)c->x[8] & 0x7fffffu)) & 0x7fffffu));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[9] & 31));
    g_addsub_is(c, 0x93fu);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] >> ((uint32_t)c->x[10] & 31));
    g_csel(c, 0x207fe9u);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & 0x1fffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[11]);
    g_addsub_is(c, 0x393fu);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[10], 13) & 0x7ffffu);
    if (COND_LS(c)) { goto L_4279af0; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_4279afc;
L_4279af0:;
    if (COND_NE(c)) { goto L_4279afc; }
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 13) & 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_4279a74;
L_4279afc:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x8000u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    return;
}
void f_4279b0c(Cpu *c) {
    FN_ENTER(0x4279b0cull);
L_4279b0c:;
    TAIL_CALL(f_4279a04(c));
}
void f_4279b10(Cpu *c) {
    FN_ENTER(0x4279b10ull);
L_4279b10:;
    c->x[8] = (uint64_t)(ROR64(c->x[0], 32) & 0xffffffffull);
    c->x[9] = (uint64_t)(ROR64(c->x[1], 32) & 0xffffffffull);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_4279b28; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_4279b28:;
    if (COND_LS(c)) { goto L_4279b34; }
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_4279b34:;
    g_addsub_rs(c, 0x1041fu);
    if (COND_CS(c)) { goto L_4279b44; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_4279b44:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x24a100u);
    return;
}
void f_4279b50(Cpu *c) {
    FN_ENTER(0x4279b50ull);
L_4279b50:;
    g_addsub_rs(c, 0x18c3fu);
    if (COND_CS(c)) { goto L_4279b60; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_4279b60:;
    if (COND_LS(c)) { goto L_4279b6c; }
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_4279b6c:;
    g_addsub_rs(c, 0x1881fu);
    if (COND_CS(c)) { goto L_4279b7c; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_4279b7c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x24a100u);
    return;
}
void f_4279b88(Cpu *c) {
    FN_ENTER(0x4279b88ull);
L_4279b88:;
    c->x[2] = (uint64_t)(0ull | 0ull);
    TAIL_CALL(f_42c193c(c));
}
void f_4279b90(Cpu *c) {
    FN_ENTER(0x4279b90ull);
L_4279b90:;
    c->x[8] = (uint64_t)(ROR64(c->x[0], 32) & 0xffffffffull);
    c->x[9] = (uint64_t)(ROR64(c->x[1], 32) & 0xffffffffull);
    if ((uint32_t)c->x[8] == 0) { goto L_4279bc4; }
    if ((uint32_t)c->x[1] == 0) { goto L_4279bdc; }
    if ((uint32_t)c->x[9] == 0) { goto L_4279c14; }
    c->x[9] = (uint32_t)(clz32((uint32_t)c->x[9]));
    c->x[10] = (uint32_t)(clz32((uint32_t)c->x[8]));
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[10]);
    g_addsub_is(c, 0x4095fu);
    if (COND_CC(c)) { goto L_4279c7c; }
    if (c->x[2] != 0) { goto L_4279c08; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_4279bc4:;
    if ((uint32_t)c->x[9] == 0) { goto L_4279c64; }
    if (c->x[2] == 0) { goto L_4279c98; }
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x48u);
    return;
L_4279bdc:;
    if ((uint32_t)c->x[9] == 0) { goto L_4279ca0; }
    if ((uint32_t)c->x[0] == 0) { goto L_4279cb8; }
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    if ((uint32_t)c->x[11] == 0) { goto L_4279d10; }
    c->x[9] = (uint32_t)(clz32((uint32_t)c->x[9]));
    c->x[10] = (uint32_t)(clz32((uint32_t)c->x[8]));
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[10]);
    g_addsub_is(c, 0x3e95fu);
    if (COND_CC(c)) { goto L_4279d38; }
    if (c->x[2] == 0) { goto L_4279df0; }
L_4279c08:;
    g_st64_u(c, 0x40u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_4279c14:;
    c->x[9] = (uint32_t)((uint32_t)c->x[1] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[1]);
    if ((uint32_t)c->x[10] == 0) { goto L_4279cd4; }
    c->x[9] = (uint32_t)(clz32((uint32_t)c->x[1]));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x21u);
    c->x[10] = (uint32_t)(clz32((uint32_t)c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[10]);
    g_addsub_is(c, 0x4092cu);
    if (COND_EQ(c)) { goto L_4279c88; }
    if (COND_CS(c)) { goto L_4279d64; }
    c->x[10] = (uint32_t)(0u | 0x20u);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[12] = (uint32_t)((uint32_t)c->x[0] >> ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[11] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[12]);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] << ((uint32_t)c->x[11] & 31));
    if ((uint32_t)c->x[9] == 0) { goto L_4279df8; }
    c->x[11] = (uint32_t)(0u | 0u);
    goto L_4279d84;
L_4279c64:;
    if (c->x[2] == 0) { goto L_4279c74; }
    c->x[8] = (uint32_t)(udiv32((uint32_t)c->x[0], (uint32_t)c->x[1]));
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[8] * (uint32_t)c->x[1]);
    g_st64_u(c, 0x48u);
L_4279c74:;
    c->x[0] = (uint32_t)(udiv32((uint32_t)c->x[0], (uint32_t)c->x[1]));
    return;
L_4279c7c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_is(c, 0x4093fu);
    if (COND_NE(c)) { goto L_4279cb0; }
L_4279c88:;
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0x20u);
    goto L_4279d84;
L_4279c98:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_4279ca0:;
    if (c->x[2] == 0) { goto L_4279d30; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x5fu);
    return;
L_4279cb0:;
    c->x[11] = (uint32_t)(0u | 0u);
    goto L_4279d40;
L_4279cb8:;
    if (c->x[2] == 0) { goto L_4279ccc; }
    c->x[10] = (uint32_t)(udiv32((uint32_t)c->x[8], (uint32_t)c->x[9]));
    c->x[10] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[10] * (uint32_t)c->x[9]);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 32) & 0xffffffff00000000ull);
    g_st64_u(c, 0x4au);
L_4279ccc:;
    c->x[0] = (uint32_t)(udiv32((uint32_t)c->x[8], (uint32_t)c->x[9]));
    return;
L_4279cd4:;
    if (c->x[2] == 0) { goto L_4279ce0; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[0]);
    g_st64_u(c, 0x49u);
L_4279ce0:;
    g_addsub_is(c, 0x283fu);
    if (COND_EQ(c)) { goto L_4279dec; }
    c->x[9] = (uint32_t)(rbit32((uint32_t)c->x[1]));
    c->x[9] = (uint32_t)(clz32((uint32_t)c->x[9]));
    c->x[10] = (uint32_t)(0u | 0x20u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
    c->x[11] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[0] >> ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[10] & 31));
    c->x[0] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    c->x[0] = (uint64_t)((c->x[0] & 0x0ull) | (((c->x[0] & 0xffffffffull) | (ROR64(c->x[11], 32) & 0xffffffff00000000ull)) & 0xffffffffffffffffull));
    return;
L_4279d10:;
    if (c->x[2] == 0) { goto L_4279d20; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[8]);
    c->x[0] = (uint64_t)((c->x[0] & 0x0ull) | (((c->x[0] & 0xffffffffull) | (ROR64(c->x[10], 32) & 0xffffffff00000000ull)) & 0xffffffffffffffffull));
    g_st64_u(c, 0x40u);
L_4279d20:;
    c->x[9] = (uint32_t)(rbit32((uint32_t)c->x[9]));
    c->x[9] = (uint32_t)(clz32((uint32_t)c->x[9]));
    c->x[0] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    return;
L_4279d30:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_4279d38:;
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
L_4279d40:;
    c->x[12] = (uint32_t)(0u | 0x1fu);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[13] = (uint32_t)((uint32_t)c->x[0] >> ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[12] & 31));
    c->x[14] = (uint32_t)((uint32_t)c->x[0] << ((uint32_t)c->x[12] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[13]);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[14]);
    goto L_4279d84;
L_4279d64:;
    c->x[11] = (uint32_t)(0u | 0x40u);
    c->x[13] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[9]);
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[14] = (uint32_t)((uint32_t)c->x[0] >> ((uint32_t)c->x[12] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[0] << ((uint32_t)c->x[13] & 31));
    c->x[13] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[13] & 31));
    c->x[0] = (uint32_t)((uint32_t)c->x[13] | (uint32_t)c->x[14]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[12] & 31));
L_4279d84:;
    c->x[12] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x142du);
L_4279d8c:;
    c->x[10] = (uint32_t)(((uint32_t)c->x[8] >> 31) | ((uint32_t)(uint32_t)c->x[10] << 1));
    c->x[8] = (uint32_t)(((uint32_t)c->x[0] >> 31) | ((uint32_t)(uint32_t)c->x[8] << 1));
    c->x[0] = (uint32_t)(((uint32_t)c->x[11] >> 31) | ((uint32_t)(uint32_t)c->x[0] << 1));
    c->x[11] = (uint32_t)((uint32_t)c->x[12] | ((uint32_t)c->x[11] << 1));
    c->x[8] = (uint64_t)((c->x[8] & 0x0ull) | (((c->x[8] & 0xffffffffull) | (ROR64(c->x[10], 32) & 0xffffffff00000000ull)) & 0xffffffffffffffffull));
    c->x[10] = (uint64_t)(c->x[13] - c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xfffffffffffffffeull) | (ROR64(c->x[10], 63) & 0x1ull));
    c->x[12] = (uint32_t)((uint32_t)c->x[10] & 0x1u);
    c->x[10] = (uint64_t)(c->x[10] & c->x[1]);
    c->x[8] = (uint64_t)(c->x[8] - c->x[10]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_4279d8c; }
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[11]);
L_4279dc4:;
    c->x[11] = (uint64_t)(ROR64(c->x[9], 63) & 0xfffffffffffffffeull);
    c->x[9] = (uint64_t)((c->x[9] & 0x0ull) | (((c->x[9] & 0xffffffffull) | (ROR64(c->x[0], 32) & 0xffffffff00000000ull)) & 0xffffffffffffffffull));
    c->x[9] = (uint64_t)(ROR64(c->x[9], 31) & 0x1ffffffffull);
    if (c->x[2] == 0) { goto L_4279de0; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[8] = (uint64_t)((c->x[8] & 0x0ull) | (((c->x[8] & 0xffffffffull) | (ROR64(c->x[10], 32) & 0xffffffff00000000ull)) & 0xffffffffffffffffull));
    g_st64_u(c, 0x48u);
L_4279de0:;
    c->x[8] = (uint64_t)(c->x[11] & 0xfffffffeull);
    c->x[8] = (uint64_t)((c->x[8] & 0x0ull) | (((c->x[8] & 0xffffffffull) | (ROR64(c->x[9], 32) & 0xffffffff00000000ull)) & 0xffffffffffffffffull));
    c->x[0] = (uint64_t)(c->x[8] | c->x[12]);
L_4279dec:;
    return;
L_4279df0:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_4279df8:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[12] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_4279dc4;
}
void f_4279e04(Cpu *c) {
    FN_ENTER(0x4279e04ull);
L_4279e04:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x53u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x4279e24ull; f_42bde0c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] - (uint32_t)c->x[0] * (uint32_t)c->x[20]);
    g_st32_u(c, 0x268u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4279e3c(Cpu *c) {
    FN_ENTER(0x4279e3cull);
L_4279e3c:;
    if (c->x[1] == 0) { goto L_4279e64; }
    if (c->x[2] == 0) { goto L_4279e7c; }
    if (c->x[3] == 0) { goto L_4279eb0; }
    c->x[8] = (uint64_t)(clz64(c->x[3]));
    c->x[9] = (uint64_t)(clz64(c->x[1]));
    c->x[10] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    g_addsub_is(c, 0x8095fu);
    if (COND_CC(c)) { goto L_4279f24; }
    if (c->x[4] != 0) { goto L_4279ea8; }
    goto L_4279f54;
L_4279e64:;
    if (c->x[3] == 0) { goto L_4279f08; }
    if (c->x[4] == 0) { goto L_4279f54; }
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x113e0u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_4279e7c:;
    if (c->x[3] == 0) { goto L_4279f40; }
    if (c->x[0] == 0) { goto L_4279f88; }
    g_addi64(c, 0x1468u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[3]);
    if (c->x[9] == 0) { goto L_4279fdc; }
    c->x[8] = (uint64_t)(clz64(c->x[3]));
    c->x[9] = (uint64_t)(clz64(c->x[1]));
    c->x[10] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    g_addsub_is(c, 0x7e95fu);
    if (COND_CC(c)) { goto L_4279ffc; }
    if (c->x[4] == 0) { goto L_4279f54; }
L_4279ea8:;
    g_stp64_d(c, 0x11020u);
    goto L_4279f54;
L_4279eb0:;
    g_addi64(c, 0x1448u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[2]);
    if (c->x[9] == 0) { goto L_4279fa4; }
    c->x[8] = (uint64_t)(clz64(c->x[2]));
    c->x[9] = (uint64_t)(clz64(c->x[1]));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x41u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    g_addsub_is(c, 0x8090bu);
    if (COND_EQ(c)) { goto L_4279f30; }
    if (COND_CS(c)) { goto L_427a024; }
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    c->x[10] = (uint64_t)(c->x[1] >> (c->x[8] & 63));
    c->x[11] = (uint64_t)(c->x[0] >> (c->x[8] & 63));
    c->x[12] = (uint64_t)(c->x[1] << (c->x[9] & 63));
    c->x[1] = (uint64_t)(c->x[12] | c->x[11]);
    c->x[0] = (uint64_t)(c->x[0] << (c->x[9] & 63));
    c->x[9] = (uint64_t)(0ull | 0ull);
    if ((uint32_t)c->x[8] != 0) { goto L_427a044; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(0ull | 0ull);
    goto L_427a094;
L_4279f08:;
    if (c->x[4] == 0) { goto L_4279f18; }
    c->x[8] = (uint64_t)(udiv64(c->x[0], c->x[2]));
    c->x[8] = (uint64_t)(c->x[0] - c->x[8] * c->x[2]);
    g_stp64_d(c, 0x113e8u);
L_4279f18:;
    c->x[0] = (uint64_t)(udiv64(c->x[0], c->x[2]));
    c->x[1] = (uint64_t)(0ull | 0ull);
    return;
L_4279f24:;
    c->x[8] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_is(c, 0x8091fu);
    if (COND_NE(c)) { goto L_4279f60; }
L_4279f30:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)(0u | 0x40u);
    goto L_427a044;
L_4279f40:;
    if (c->x[4] == 0) { goto L_4279f54; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x113ffu);
    c->x[1] = (uint64_t)(0ull | 0ull);
    return;
L_4279f54:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[1] = (uint64_t)(0ull | 0ull);
    return;
L_4279f60:;
    c->x[12] = (uint32_t)(0u | 0x3fu);
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[10]);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[1] >> (c->x[11] & 63));
    c->x[11] = (uint64_t)(c->x[0] >> (c->x[11] & 63));
    c->x[13] = (uint64_t)(c->x[1] << (c->x[12] & 63));
    c->x[1] = (uint64_t)(c->x[13] | c->x[11]);
    c->x[0] = (uint64_t)(c->x[0] << (c->x[12] & 63));
    goto L_427a044;
L_4279f88:;
    if (c->x[4] == 0) { goto L_4279f98; }
    c->x[8] = (uint64_t)(udiv64(c->x[1], c->x[3]));
    c->x[8] = (uint64_t)(c->x[1] - c->x[8] * c->x[3]);
    g_stp64_d(c, 0x1111fu);
L_4279f98:;
    c->x[0] = (uint64_t)(udiv64(c->x[1], c->x[3]));
    c->x[1] = (uint64_t)(0ull | 0ull);
    return;
L_4279fa4:;
    if (c->x[4] == 0) { goto L_4279fb0; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[0]);
    g_stp64_d(c, 0x113e8u);
L_4279fb0:;
    g_addsub_is(c, 0x2c5fu);
    if (COND_EQ(c)) { goto L_427a0b4; }
    c->x[8] = (uint64_t)(rbit64(c->x[2]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    c->x[9] = (uint64_t)(c->x[1] << (c->x[9] & 63));
    c->x[1] = (uint64_t)(c->x[1] >> (c->x[8] & 63));
    c->x[8] = (uint64_t)(c->x[0] >> (c->x[8] & 63));
    c->x[0] = (uint64_t)(c->x[9] | c->x[8]);
    return;
L_4279fdc:;
    if (c->x[4] == 0) { goto L_4279fe8; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    g_stp64_d(c, 0x11100u);
L_4279fe8:;
    c->x[8] = (uint64_t)(rbit64(c->x[3]));
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[0] = (uint64_t)(c->x[1] >> (c->x[8] & 63));
    c->x[1] = (uint64_t)(0ull | 0ull);
    return;
L_4279ffc:;
    c->x[11] = (uint32_t)(0u | 0x3fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[10]);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[1] >> (c->x[8] & 63));
    c->x[12] = (uint64_t)(c->x[0] >> (c->x[8] & 63));
    c->x[0] = (uint64_t)(c->x[0] << (c->x[11] & 63));
    c->x[11] = (uint64_t)(c->x[1] << (c->x[11] & 63));
    c->x[1] = (uint64_t)(c->x[11] | c->x[12]);
    goto L_427a044;
L_427a024:;
    c->x[9] = (uint32_t)(0u | 0x80u);
    c->x[12] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[13] = (uint64_t)(c->x[0] >> (c->x[11] & 63));
    c->x[9] = (uint64_t)(c->x[0] << (c->x[12] & 63));
    c->x[12] = (uint64_t)(c->x[1] << (c->x[12] & 63));
    c->x[0] = (uint64_t)(c->x[12] | c->x[13]);
    c->x[1] = (uint64_t)(c->x[1] >> (c->x[11] & 63));
L_427a044:;
    g_addsub_is(c, 0x2c4cu);
    c->x[13] = (uint64_t)(0xffffffffffffffffull);
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[13] = (uint64_t)(adcs64(c, c->x[3], c->x[13]));
L_427a054:;
    c->x[14] = (uint64_t)((c->x[0] >> 63) | ((uint64_t)c->x[1] << 1));
    c->x[10] = (uint64_t)((c->x[1] >> 63) | ((uint64_t)c->x[10] << 1));
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[11]);
    g_addsub_rs(c, 0x1b99fu);
    c->x[0] = (uint64_t)((c->x[9] >> 63) | ((uint64_t)c->x[0] << 1));
    c->x[9] = (uint64_t)(c->x[11] | (c->x[9] << 1));
    c->x[11] = (uint64_t)(sbcs64(c, c->x[13], c->x[10]));
    c->x[15] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[11] >> 63) & 1)) & 0xfffffffffffffffeull) | (ROR64(c->x[11], 63) & 0x1ull));
    c->x[11] = (uint32_t)((uint32_t)c->x[15] & 0x1u);
    c->x[16] = (uint64_t)(c->x[15] & c->x[3]);
    c->x[15] = (uint64_t)(c->x[15] & c->x[2]);
    g_addsub_rs(c, 0x1bdc1u);
    c->x[10] = (uint64_t)(sbcs64(c, c->x[10], c->x[16]));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_427a054; }
    c->x[8] = (uint64_t)(0ull | 0ull);
L_427a094:;
    c->x[12] = (uint64_t)(c->x[0] | c->x[8]);
    c->x[12] = (uint64_t)((c->x[9] >> 63) | ((uint64_t)c->x[12] << 1));
    c->x[9] = (uint64_t)(ROR64(c->x[9], 63) & 0xfffffffffffffffeull);
    if (c->x[4] == 0) { goto L_427a0a8; }
    g_stp64_d(c, 0x11141u);
L_427a0a8:;
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffffeull);
    c->x[1] = (uint64_t)(c->x[12] | c->x[8]);
    c->x[0] = (uint64_t)(c->x[9] | c->x[11]);
L_427a0b4:;
    return;
}
void f_427a0b8(Cpu *c) {
    FN_ENTER(0x427a0b8ull);
L_427a0b8:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0u);
    if ((uint32_t)c->x[8] == 0) { goto L_427a140; }
    if ((uint32_t)c->x[1] == 0) { goto L_427a140; }
    c->x[11] = (uint32_t)(clz32((uint32_t)c->x[1]));
    c->x[12] = (uint32_t)(clz32((uint32_t)c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[12]);
    g_addsub_is(c, 0x3e93fu);
    if (COND_LS(c)) { goto L_427a0e4; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_427a0e4:;
    if (COND_NE(c)) { goto L_427a0f0; }
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_427a0f0:;
    c->x[10] = (uint32_t)(0u | 0x1fu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
    c->x[13] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[10] & 31));
    if ((uint32_t)c->x[13] == 0) { goto L_427a13c; }
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[1] - 0x1u);
    c->x[11] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[11]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[13] & 31));
L_427a118:;
    c->x[8] = (uint32_t)(((uint32_t)c->x[9] >> 31) | ((uint32_t)(uint32_t)c->x[8] << 1));
    c->x[9] = (uint32_t)((uint32_t)c->x[0] | ((uint32_t)c->x[9] << 1));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    c->x[12] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[8]);
    c->x[12] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[12] >> 31) & 1)) & 0xfffffffeu) | (ROR32((uint32_t)c->x[12], 31) & 0x1u));
    c->x[0] = (uint32_t)((uint32_t)c->x[12] & 0x1u);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)c->x[1]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[12]);
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_427a118; }
L_427a13c:;
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0x0u) | ((((uint32_t)c->x[0] & 0x1u) | (ROR32((uint32_t)c->x[9], 31) & 0xfffffffeu)) & 0xffffffffu));
L_427a140:;
    return;
}
void f_427a144(Cpu *c) {
    FN_ENTER(0x427a144ull);
L_427a144:;
    c->x[4] = (uint64_t)(0ull | 0ull);
    TAIL_CALL(f_42bd5fc(c));
}
void f_427a14c(Cpu *c) {
    FN_ENTER(0x427a14cull);
L_427a14c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x83e2u);
    c->x[30] = 0x427a160ull; f_42c193c(c);
    g_ld64_u(c, 0x7e0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_427a170(Cpu *c) {
    FN_ENTER(0x427a170ull);
L_427a170:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x427a188ull; f_42bde0c(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[20] - (uint32_t)c->x[0] * (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_427a198(Cpu *c) {
    FN_ENTER(0x427a198ull);
L_427a198:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x3e4u);
    c->x[30] = 0x427a1acull; f_42bd5fc(c);
    g_ldp64_d(c, 0x17c20u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_427a1bc(Cpu *c) {
    FN_ENTER(0x427a1bcull);
L_427a1bc:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_addsub_is(c, 0x10abfu);
    if (COND_EQ(c)) { goto L_427a20c; }
    g_addsub_is(c, 0x8abfu);
    if (COND_EQ(c)) { goto L_427a22c; }
    g_addsub_is(c, 0x4abfu);
    if (COND_NE(c)) { goto L_427a24c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[3] - 0x1u);
    g_addsub_is(c, 0x491fu);
    if (COND_CC(c)) { goto L_427a204; }
    g_addsub_is(c, 0xa87fu);
    if (COND_NE(c)) { goto L_427a2a8; }
L_427a204:;
    c->x[8] = (uint64_t)(lda16(c, c->x[20]));
    goto L_427a2ac;
L_427a20c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[3] - 0x1u);
    g_addsub_is(c, 0x491fu);
    if (COND_CC(c)) { goto L_427a220; }
    g_addsub_is(c, 0xa87fu);
    if (COND_NE(c)) { goto L_427a290; }
L_427a220:;
    c->x[8] = (uint64_t)(lda64(c, c->x[20]));
    g_st64_u(c, 0x268u);
    goto L_427a2b0;
L_427a22c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[3] - 0x1u);
    g_addsub_is(c, 0x491fu);
    if (COND_CC(c)) { goto L_427a240; }
    g_addsub_is(c, 0xa87fu);
    if (COND_NE(c)) { goto L_427a29c; }
L_427a240:;
    c->x[8] = (uint64_t)(lda32(c, c->x[20]));
    g_st32_u(c, 0x268u);
    goto L_427a2b0;
L_427a24c:;
    c->x[8] = (uint64_t)(ROR64(c->x[20], 20) & 0xfffull);
    c->x[9] = (uint64_t)(0x46ab000ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ ((uint32_t)c->x[20] >> 4));
    c->x[8] = (uint64_t)(c->x[8] & 0x3ffull);
    g_addi64(c, 0xec0129u);
    c->x[22] = (uint64_t)(c->x[9] + (c->x[8] << 5));
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x427a26cull; f_42ce6dc(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[2] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[21] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[21] & 0xffffffffull));
    hle_memcpy(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_42c322c(c));
L_427a290:;
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x268u);
    goto L_427a2b0;
L_427a29c:;
    g_ld32_u(c, 0x288u);
    g_st32_u(c, 0x268u);
    goto L_427a2b0;
L_427a2a8:;
    g_ld16_u(c, 0x288u);
L_427a2ac:;
    g_st16_u(c, 0x268u);
L_427a2b0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_427a2c0(Cpu *c) {
    FN_ENTER(0x427a2c0ull);
L_427a2c0:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x33u);
    g_addsub_is(c, 0x10abfu);
    if (COND_EQ(c)) { goto L_427a310; }
    g_addsub_is(c, 0x8abfu);
    if (COND_EQ(c)) { goto L_427a32c; }
    g_addsub_is(c, 0x4abfu);
    if (COND_NE(c)) { goto L_427a348; }
    g_ld16_u(c, 0x268u);
    g_addsub_is(c, 0x687fu);
    if (COND_EQ(c)) { goto L_427a308; }
    g_addsub_is(c, 0xa87fu);
    if (COND_NE(c)) { goto L_427a38c; }
L_427a308:;
    stl16(c, c->x[19], c->x[8]);
    goto L_427a3a0;
L_427a310:;
    g_ld64_u(c, 0x268u);
    g_addsub_is(c, 0x687fu);
    if (COND_EQ(c)) { goto L_427a324; }
    g_addsub_is(c, 0xa87fu);
    if (COND_NE(c)) { goto L_427a394; }
L_427a324:;
    stl64(c, c->x[19], c->x[8]);
    goto L_427a3a0;
L_427a32c:;
    g_ld32_u(c, 0x268u);
    g_addsub_is(c, 0x687fu);
    if (COND_EQ(c)) { goto L_427a340; }
    g_addsub_is(c, 0xa87fu);
    if (COND_NE(c)) { goto L_427a39c; }
L_427a340:;
    stl32(c, c->x[19], c->x[8]);
    goto L_427a3a0;
L_427a348:;
    c->x[8] = (uint64_t)(ROR64(c->x[19], 20) & 0xfffull);
    c->x[9] = (uint64_t)(0x46ab000ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ ((uint32_t)c->x[19] >> 4));
    c->x[8] = (uint64_t)(c->x[8] & 0x3ffull);
    g_addi64(c, 0xec0129u);
    c->x[22] = (uint64_t)(c->x[9] + (c->x[8] << 5));
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x427a368ull; f_42ce6dc(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[2] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[21] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[21] & 0xffffffffull));
    hle_memcpy(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_42c322c(c));
L_427a38c:;
    g_st16_u(c, 0x268u);
    goto L_427a3a0;
L_427a394:;
    g_st64_u(c, 0x268u);
    goto L_427a3a0;
L_427a39c:;
    g_st32_u(c, 0x268u);
L_427a3a0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_427a3b0(Cpu *c) {
    FN_ENTER(0x427a3b0ull);
L_427a3b0:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_addsub_is(c, 0x10affu);
    if (COND_EQ(c)) { goto L_427a454; }
    g_addsub_is(c, 0x8affu);
    if (COND_EQ(c)) { goto L_427a4bc; }
    g_addsub_is(c, 0x4affu);
    if (COND_NE(c)) { goto L_427a524; }
    g_ld16_u(c, 0x2a8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[4] - 0x1u);
    g_addsub_is(c, 0x893fu);
    if (COND_HI(c)) { goto L_427a640; }
    c->x[10] = 0x45c6434ull;
    g_ldst_x(c, 0x5d2549u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    { uint64_t jt_ = c->x[9]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x427a410u: goto L_427a410; case 0x427a59cu: goto L_427a59c; case 0x427a660u: goto L_427a660; case 0x427a680u: goto L_427a680; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_427a410:;
    g_ld16_u(c, 0x269u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[5] - 0x1u);
    g_addsub_is(c, 0x495fu);
    if (COND_CS(c)) { goto L_427a43c; }
L_427a424:;
    c->x[10] = (uint64_t)(ldx16(c, c->x[20]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_427a844; }
    { uint32_t st = stx16(c, c->x[20], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427a424; }
    goto L_427a8b0;
L_427a43c:;
    c->x[10] = (uint64_t)(ldx16(c, c->x[20]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_427a844; }
    { uint32_t st = stx16(c, c->x[20], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427a43c; }
    goto L_427a8b0;
L_427a454:;
    g_ld64_u(c, 0x2a8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[4] - 0x1u);
    g_addsub_is(c, 0x893fu);
    if (COND_HI(c)) { goto L_427a6c4; }
    c->x[10] = 0x45c640cull;
    g_ldst_x(c, 0x5d2549u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    { uint64_t jt_ = c->x[9]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x427a478u: goto L_427a478; case 0x427a5c8u: goto L_427a5c8; case 0x427a6e4u: goto L_427a6e4; case 0x427a704u: goto L_427a704; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_427a478:;
    g_ld64_u(c, 0x269u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[5] - 0x1u);
    g_addsub_is(c, 0x495fu);
    if (COND_CS(c)) { goto L_427a4a4; }
L_427a48c:;
    c->x[10] = (uint64_t)(ldx64(c, c->x[20]));
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { goto L_427a874; }
    { uint32_t st = stx64(c, c->x[20], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427a48c; }
    goto L_427a8b0;
L_427a4a4:;
    c->x[10] = (uint64_t)(ldx64(c, c->x[20]));
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { goto L_427a874; }
    { uint32_t st = stx64(c, c->x[20], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427a4a4; }
    goto L_427a8b0;
L_427a4bc:;
    g_ld32_u(c, 0x2a8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[4] - 0x1u);
    g_addsub_is(c, 0x893fu);
    if (COND_HI(c)) { goto L_427a748; }
    c->x[10] = 0x45c6420ull;
    g_ldst_x(c, 0x5d2549u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    { uint64_t jt_ = c->x[9]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x427a4e0u: goto L_427a4e0; case 0x427a5f4u: goto L_427a5f4; case 0x427a614u: goto L_427a614; case 0x427a768u: goto L_427a768; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_427a4e0:;
    g_ld32_u(c, 0x269u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[5] - 0x1u);
    g_addsub_is(c, 0x495fu);
    if (COND_CS(c)) { goto L_427a50c; }
L_427a4f4:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[20]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_427a8a4; }
    { uint32_t st = stx32(c, c->x[20], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427a4f4; }
    goto L_427a8b0;
L_427a50c:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[20]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_427a8a4; }
    { uint32_t st = stx32(c, c->x[20], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427a50c; }
    goto L_427a8b0;
L_427a524:;
    c->x[8] = (uint64_t)(ROR64(c->x[20], 20) & 0xfffull);
    c->x[9] = (uint64_t)(0x46ab000ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ ((uint32_t)c->x[20] >> 4));
    c->x[8] = (uint64_t)(c->x[8] & 0x3ffull);
    g_addi64(c, 0xec0129u);
    c->x[22] = (uint64_t)(c->x[9] + (c->x[8] << 5));
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x427a544ull; f_42ce6dc(c);
    c->x[23] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[23] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[23] & 0xffffffffull));
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2e2u);
    hle_memcmp(c);
    if ((uint32_t)c->x[0] == 0) { goto L_427a57c; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2e2u);
    hle_memcpy(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x427a574ull; f_42c322c(c);
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_427a8b0;
L_427a57c:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2e2u);
    hle_memcpy(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x427a594ull; f_42c322c(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_427a8b0;
L_427a59c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[5] - 0x1u);
    g_addsub_is(c, 0x493fu);
    if (COND_CS(c)) { goto L_427a7ac; }
    g_ld16_u(c, 0x269u);
    c->x[0] = (uint32_t)(0u | 0x1u);
L_427a5b0:;
    c->x[10] = (uint64_t)(ldx16(c, c->x[20]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_427a844; }
    { uint32_t st = stx16(c, c->x[20], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427a5b0; }
    goto L_427a8b0;
L_427a5c8:;
    c->x[9] = (uint32_t)((uint32_t)c->x[5] - 0x1u);
    g_addsub_is(c, 0x493fu);
    if (COND_CS(c)) { goto L_427a7d4; }
    g_ld64_u(c, 0x269u);
    c->x[0] = (uint32_t)(0u | 0x1u);
L_427a5dc:;
    c->x[10] = (uint64_t)(ldx64(c, c->x[20]));
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { goto L_427a874; }
    { uint32_t st = stx64(c, c->x[20], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427a5dc; }
    goto L_427a8b0;
L_427a5f4:;
    g_ld32_u(c, 0x269u);
    c->x[0] = (uint32_t)(0u | 0x1u);
L_427a5fc:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[20]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_427a8a4; }
    { uint32_t st = stx32(c, c->x[20], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427a5fc; }
    goto L_427a8b0;
L_427a614:;
    c->x[9] = (uint32_t)((uint32_t)c->x[5] - 0x1u);
    g_addsub_is(c, 0x493fu);
    if (COND_CS(c)) { goto L_427a7fc; }
    g_ld32_u(c, 0x269u);
    c->x[0] = (uint32_t)(0u | 0x1u);
L_427a628:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[20]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_427a8a4; }
    { uint32_t st = stx32(c, c->x[20], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427a628; }
    goto L_427a8b0;
L_427a640:;
    g_ld16_u(c, 0x269u);
    c->x[0] = (uint32_t)(0u | 0x1u);
L_427a648:;
    c->x[10] = (uint64_t)(ldx16(c, c->x[20]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_427a844; }
    { uint32_t st = stx16(c, c->x[20], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427a648; }
    goto L_427a8b0;
L_427a660:;
    g_ld16_u(c, 0x269u);
    c->x[0] = (uint32_t)(0u | 0x1u);
L_427a668:;
    c->x[10] = (uint64_t)(ldx16(c, c->x[20]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_427a844; }
    { uint32_t st = stx16(c, c->x[20], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427a668; }
    goto L_427a8b0;
L_427a680:;
    g_ld16_u(c, 0x269u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[5] - 0x1u);
    g_addsub_is(c, 0x495fu);
    if (COND_CS(c)) { goto L_427a6ac; }
L_427a694:;
    c->x[10] = (uint64_t)(ldx16(c, c->x[20]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_427a844; }
    { uint32_t st = stx16(c, c->x[20], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427a694; }
    goto L_427a8b0;
L_427a6ac:;
    c->x[10] = (uint64_t)(ldx16(c, c->x[20]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_427a844; }
    { uint32_t st = stx16(c, c->x[20], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427a6ac; }
    goto L_427a8b0;
L_427a6c4:;
    g_ld64_u(c, 0x269u);
    c->x[0] = (uint32_t)(0u | 0x1u);
L_427a6cc:;
    c->x[10] = (uint64_t)(ldx64(c, c->x[20]));
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { goto L_427a874; }
    { uint32_t st = stx64(c, c->x[20], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427a6cc; }
    goto L_427a8b0;
L_427a6e4:;
    g_ld64_u(c, 0x269u);
    c->x[0] = (uint32_t)(0u | 0x1u);
L_427a6ec:;
    c->x[10] = (uint64_t)(ldx64(c, c->x[20]));
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { goto L_427a874; }
    { uint32_t st = stx64(c, c->x[20], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427a6ec; }
    goto L_427a8b0;
L_427a704:;
    g_ld64_u(c, 0x269u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[5] - 0x1u);
    g_addsub_is(c, 0x495fu);
    if (COND_CS(c)) { goto L_427a730; }
L_427a718:;
    c->x[10] = (uint64_t)(ldx64(c, c->x[20]));
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { goto L_427a874; }
    { uint32_t st = stx64(c, c->x[20], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427a718; }
    goto L_427a8b0;
L_427a730:;
    c->x[10] = (uint64_t)(ldx64(c, c->x[20]));
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { goto L_427a874; }
    { uint32_t st = stx64(c, c->x[20], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427a730; }
    goto L_427a8b0;
L_427a748:;
    g_ld32_u(c, 0x269u);
    c->x[0] = (uint32_t)(0u | 0x1u);
L_427a750:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[20]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_427a8a4; }
    { uint32_t st = stx32(c, c->x[20], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427a750; }
    goto L_427a8b0;
L_427a768:;
    g_ld32_u(c, 0x269u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[5] - 0x1u);
    g_addsub_is(c, 0x495fu);
    if (COND_CS(c)) { goto L_427a794; }
L_427a77c:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[20]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_427a8a4; }
    { uint32_t st = stx32(c, c->x[20], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427a77c; }
    goto L_427a8b0;
L_427a794:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[20]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_427a8a4; }
    { uint32_t st = stx32(c, c->x[20], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427a794; }
    goto L_427a8b0;
L_427a7ac:;
    g_addsub_is(c, 0xa8bfu);
    if (COND_NE(c)) { goto L_427a824; }
    g_ld16_u(c, 0x269u);
    c->x[0] = (uint32_t)(0u | 0x1u);
L_427a7bc:;
    c->x[10] = (uint64_t)(ldx16(c, c->x[20]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_427a844; }
    { uint32_t st = stx16(c, c->x[20], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427a7bc; }
    goto L_427a8b0;
L_427a7d4:;
    g_addsub_is(c, 0xa8bfu);
    if (COND_NE(c)) { goto L_427a854; }
    g_ld64_u(c, 0x269u);
    c->x[0] = (uint32_t)(0u | 0x1u);
L_427a7e4:;
    c->x[10] = (uint64_t)(ldx64(c, c->x[20]));
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { goto L_427a874; }
    { uint32_t st = stx64(c, c->x[20], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427a7e4; }
    goto L_427a8b0;
L_427a7fc:;
    g_addsub_is(c, 0xa8bfu);
    if (COND_NE(c)) { goto L_427a884; }
    g_ld32_u(c, 0x269u);
    c->x[0] = (uint32_t)(0u | 0x1u);
L_427a80c:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[20]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_427a8a4; }
    { uint32_t st = stx32(c, c->x[20], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427a80c; }
    goto L_427a8b0;
L_427a824:;
    g_ld16_u(c, 0x269u);
    c->x[0] = (uint32_t)(0u | 0x1u);
L_427a82c:;
    c->x[10] = (uint64_t)(ldx16(c, c->x[20]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_427a844; }
    { uint32_t st = stx16(c, c->x[20], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427a82c; }
    goto L_427a8b0;
L_427a844:;
    c->x[0] = (uint32_t)(0u | 0u);
    c->excl_addr = ~0ull;
    g_st16_u(c, 0x26au);
    goto L_427a8b0;
L_427a854:;
    g_ld64_u(c, 0x269u);
    c->x[0] = (uint32_t)(0u | 0x1u);
L_427a85c:;
    c->x[10] = (uint64_t)(ldx64(c, c->x[20]));
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { goto L_427a874; }
    { uint32_t st = stx64(c, c->x[20], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427a85c; }
    goto L_427a8b0;
L_427a874:;
    c->x[0] = (uint32_t)(0u | 0u);
    c->excl_addr = ~0ull;
    g_st64_u(c, 0x26au);
    goto L_427a8b0;
L_427a884:;
    g_ld32_u(c, 0x269u);
    c->x[0] = (uint32_t)(0u | 0x1u);
L_427a88c:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[20]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_427a8a4; }
    { uint32_t st = stx32(c, c->x[20], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427a88c; }
    goto L_427a8b0;
L_427a8a4:;
    c->x[0] = (uint32_t)(0u | 0u);
    c->excl_addr = ~0ull;
    g_st32_u(c, 0x26au);
L_427a8b0:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_427a8c4(Cpu *c) {
    FN_ENTER(0x427a8c4ull);
L_427a8c4:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x34u);
    g_addsub_is(c, 0x10adfu);
    if (COND_EQ(c)) { goto L_427a978; }
    g_addsub_is(c, 0x8adfu);
    if (COND_EQ(c)) { goto L_427a9f0; }
    g_addsub_is(c, 0x4adfu);
    if (COND_NE(c)) { goto L_427aa78; }
    g_ld16_u(c, 0x2a8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[4] - 0x1u);
    g_addsub_is(c, 0x893fu);
    if (COND_HI(c)) { goto L_427a934; }
    c->x[10] = 0x45c6470ull;
    g_ldst_x(c, 0x5d2549u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    { uint64_t jt_ = c->x[9]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x427a924u: goto L_427a924; case 0x427a944u: goto L_427a944; case 0x427a954u: goto L_427a954; case 0x427a964u: goto L_427a964; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_427a924:;
    c->x[9] = (uint64_t)(ldx16(c, c->x[20]));
    { uint32_t st = stx16(c, c->x[20], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427a924; }
    goto L_427a970;
L_427a934:;
    c->x[9] = (uint64_t)(ldx16(c, c->x[20]));
    { uint32_t st = stx16(c, c->x[20], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427a934; }
    goto L_427a970;
L_427a944:;
    c->x[9] = (uint64_t)(ldx16(c, c->x[20]));
    { uint32_t st = stx16(c, c->x[20], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427a944; }
    goto L_427a970;
L_427a954:;
    c->x[9] = (uint64_t)(ldx16(c, c->x[20]));
    { uint32_t st = stx16(c, c->x[20], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427a954; }
    goto L_427a970;
L_427a964:;
    c->x[9] = (uint64_t)(ldx16(c, c->x[20]));
    { uint32_t st = stx16(c, c->x[20], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427a964; }
L_427a970:;
    g_st16_u(c, 0x269u);
    goto L_427aa64;
L_427a978:;
    g_ld64_u(c, 0x2a8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[4] - 0x1u);
    g_addsub_is(c, 0x893fu);
    if (COND_HI(c)) { goto L_427a9ac; }
    c->x[10] = 0x45c6448ull;
    g_ldst_x(c, 0x5d2549u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    { uint64_t jt_ = c->x[9]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x427a99cu: goto L_427a99c; case 0x427a9bcu: goto L_427a9bc; case 0x427a9ccu: goto L_427a9cc; case 0x427a9dcu: goto L_427a9dc; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_427a99c:;
    c->x[9] = (uint64_t)(ldx64(c, c->x[20]));
    { uint32_t st = stx64(c, c->x[20], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427a99c; }
    goto L_427a9e8;
L_427a9ac:;
    c->x[9] = (uint64_t)(ldx64(c, c->x[20]));
    { uint32_t st = stx64(c, c->x[20], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427a9ac; }
    goto L_427a9e8;
L_427a9bc:;
    c->x[9] = (uint64_t)(ldx64(c, c->x[20]));
    { uint32_t st = stx64(c, c->x[20], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427a9bc; }
    goto L_427a9e8;
L_427a9cc:;
    c->x[9] = (uint64_t)(ldx64(c, c->x[20]));
    { uint32_t st = stx64(c, c->x[20], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427a9cc; }
    goto L_427a9e8;
L_427a9dc:;
    c->x[9] = (uint64_t)(ldx64(c, c->x[20]));
    { uint32_t st = stx64(c, c->x[20], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427a9dc; }
L_427a9e8:;
    g_st64_u(c, 0x269u);
    goto L_427aa64;
L_427a9f0:;
    g_ld32_u(c, 0x2a8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[4] - 0x1u);
    g_addsub_is(c, 0x893fu);
    if (COND_HI(c)) { goto L_427aa24; }
    c->x[10] = 0x45c645cull;
    g_ldst_x(c, 0x5d2549u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    { uint64_t jt_ = c->x[9]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x427aa14u: goto L_427aa14; case 0x427aa34u: goto L_427aa34; case 0x427aa44u: goto L_427aa44; case 0x427aa54u: goto L_427aa54; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_427aa14:;
    c->x[9] = (uint64_t)(ldx32(c, c->x[20]));
    { uint32_t st = stx32(c, c->x[20], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427aa14; }
    goto L_427aa60;
L_427aa24:;
    c->x[9] = (uint64_t)(ldx32(c, c->x[20]));
    { uint32_t st = stx32(c, c->x[20], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427aa24; }
    goto L_427aa60;
L_427aa34:;
    c->x[9] = (uint64_t)(ldx32(c, c->x[20]));
    { uint32_t st = stx32(c, c->x[20], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427aa34; }
    goto L_427aa60;
L_427aa44:;
    c->x[9] = (uint64_t)(ldx32(c, c->x[20]));
    { uint32_t st = stx32(c, c->x[20], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427aa44; }
    goto L_427aa60;
L_427aa54:;
    c->x[9] = (uint64_t)(ldx32(c, c->x[20]));
    { uint32_t st = stx32(c, c->x[20], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427aa54; }
L_427aa60:;
    g_st32_u(c, 0x269u);
L_427aa64:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_427aa78:;
    c->x[8] = (uint64_t)(ROR64(c->x[20], 20) & 0xfffull);
    c->x[9] = (uint64_t)(0x46ab000ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ ((uint32_t)c->x[20] >> 4));
    c->x[8] = (uint64_t)(c->x[8] & 0x3ffull);
    g_addi64(c, 0xec0129u);
    c->x[23] = (uint64_t)(c->x[9] + (c->x[8] << 5));
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x427aa98ull; f_42ce6dc(c);
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[22] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[22] & 0xffffffffull));
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2c2u);
    hle_memcpy(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2c2u);
    hle_memcpy(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_mov64(c, 0x2e0u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(f_42c322c(c));
}
void f_427aad4(Cpu *c) {
    FN_ENTER(0x427aad4ull);
L_427aad4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] - 0x1u);
    g_addsub_is(c, 0x491fu);
    if (COND_CC(c)) { goto L_427aae8; }
    g_addsub_is(c, 0xa83fu);
    if (COND_NE(c)) { goto L_427aaf0; }
L_427aae8:;
    c->x[0] = (uint64_t)(lda8(c, c->x[0]));
    return;
L_427aaf0:;
    g_ld8_u(c, 0x0u);
    return;
}
void f_427aaf8(Cpu *c) {
    FN_ENTER(0x427aaf8ull);
L_427aaf8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] - 0x1u);
    g_addsub_is(c, 0x491fu);
    if (COND_CC(c)) { goto L_427ab0c; }
    g_addsub_is(c, 0xa83fu);
    if (COND_NE(c)) { goto L_427ab14; }
L_427ab0c:;
    c->x[0] = (uint64_t)(lda16(c, c->x[0]));
    return;
L_427ab14:;
    g_ld16_u(c, 0x0u);
    return;
}
void f_427ab1c(Cpu *c) {
    FN_ENTER(0x427ab1cull);
L_427ab1c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] - 0x1u);
    g_addsub_is(c, 0x491fu);
    if (COND_CC(c)) { goto L_427ab30; }
    g_addsub_is(c, 0xa83fu);
    if (COND_NE(c)) { goto L_427ab38; }
L_427ab30:;
    c->x[0] = (uint64_t)(lda32(c, c->x[0]));
    return;
L_427ab38:;
    g_ld32_u(c, 0x0u);
    return;
}
void f_427ab40(Cpu *c) {
    FN_ENTER(0x427ab40ull);
L_427ab40:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] - 0x1u);
    g_addsub_is(c, 0x491fu);
    if (COND_CC(c)) { goto L_427ab54; }
    g_addsub_is(c, 0xa83fu);
    if (COND_NE(c)) { goto L_427ab5c; }
L_427ab54:;
    c->x[0] = (uint64_t)(lda64(c, c->x[0]));
    return;
L_427ab5c:;
    g_ld64_u(c, 0x0u);
    return;
}
void f_427ab64(Cpu *c) {
    FN_ENTER(0x427ab64ull);
L_427ab64:;
    g_addsub_is(c, 0x685fu);
    if (COND_EQ(c)) { goto L_427ab74; }
    g_addsub_is(c, 0xa85fu);
    if (COND_NE(c)) { goto L_427ab7c; }
L_427ab74:;
    stl8(c, c->x[0], c->x[1]);
    return;
L_427ab7c:;
    g_st8_u(c, 0x1u);
    return;
}
void f_427ab84(Cpu *c) {
    FN_ENTER(0x427ab84ull);
L_427ab84:;
    g_addsub_is(c, 0x685fu);
    if (COND_EQ(c)) { goto L_427ab94; }
    g_addsub_is(c, 0xa85fu);
    if (COND_NE(c)) { goto L_427ab9c; }
L_427ab94:;
    stl16(c, c->x[0], c->x[1]);
    return;
L_427ab9c:;
    g_st16_u(c, 0x1u);
    return;
}
void f_427aba4(Cpu *c) {
    FN_ENTER(0x427aba4ull);
L_427aba4:;
    g_addsub_is(c, 0x685fu);
    if (COND_EQ(c)) { goto L_427abb4; }
    g_addsub_is(c, 0xa85fu);
    if (COND_NE(c)) { goto L_427abbc; }
L_427abb4:;
    stl32(c, c->x[0], c->x[1]);
    return;
L_427abbc:;
    g_st32_u(c, 0x1u);
    return;
}
void f_427abc4(Cpu *c) {
    FN_ENTER(0x427abc4ull);
L_427abc4:;
    g_addsub_is(c, 0x685fu);
    if (COND_EQ(c)) { goto L_427abd4; }
    g_addsub_is(c, 0xa85fu);
    if (COND_NE(c)) { goto L_427abdc; }
L_427abd4:;
    stl64(c, c->x[0], c->x[1]);
    return;
L_427abdc:;
    g_st64_u(c, 0x1u);
    return;
}
void f_427abe4(Cpu *c) {
    FN_ENTER(0x427abe4ull);
L_427abe4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[2] - 0x1u);
    g_addsub_is(c, 0x891fu);
    if (COND_HI(c)) { goto L_427ac14; }
    c->x[9] = 0x45c6484ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x427ac04u: goto L_427ac04; case 0x427ac24u: goto L_427ac24; case 0x427ac34u: goto L_427ac34; case 0x427ac44u: goto L_427ac44; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_427ac04:;
    c->x[8] = (uint64_t)(ldx8(c, c->x[0]));
    { uint32_t st = stx8(c, c->x[0], c->x[1]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_427ac04; }
    goto L_427ac50;
L_427ac14:;
    c->x[8] = (uint64_t)(ldx8(c, c->x[0]));
    { uint32_t st = stx8(c, c->x[0], c->x[1]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_427ac14; }
    goto L_427ac50;
L_427ac24:;
    c->x[8] = (uint64_t)(ldx8(c, c->x[0]));
    { uint32_t st = stx8(c, c->x[0], c->x[1]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_427ac24; }
    goto L_427ac50;
L_427ac34:;
    c->x[8] = (uint64_t)(ldx8(c, c->x[0]));
    { uint32_t st = stx8(c, c->x[0], c->x[1]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_427ac34; }
    goto L_427ac50;
L_427ac44:;
    c->x[8] = (uint64_t)(ldx8(c, c->x[0]));
    { uint32_t st = stx8(c, c->x[0], c->x[1]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_427ac44; }
L_427ac50:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_427ac58(Cpu *c) {
    FN_ENTER(0x427ac58ull);
L_427ac58:;
    c->x[8] = (uint32_t)((uint32_t)c->x[2] - 0x1u);
    g_addsub_is(c, 0x891fu);
    if (COND_HI(c)) { goto L_427ac88; }
    c->x[9] = 0x45c6498ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x427ac78u: goto L_427ac78; case 0x427ac98u: goto L_427ac98; case 0x427aca8u: goto L_427aca8; case 0x427acb8u: goto L_427acb8; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_427ac78:;
    c->x[8] = (uint64_t)(ldx16(c, c->x[0]));
    { uint32_t st = stx16(c, c->x[0], c->x[1]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_427ac78; }
    goto L_427acc4;
L_427ac88:;
    c->x[8] = (uint64_t)(ldx16(c, c->x[0]));
    { uint32_t st = stx16(c, c->x[0], c->x[1]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_427ac88; }
    goto L_427acc4;
L_427ac98:;
    c->x[8] = (uint64_t)(ldx16(c, c->x[0]));
    { uint32_t st = stx16(c, c->x[0], c->x[1]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_427ac98; }
    goto L_427acc4;
L_427aca8:;
    c->x[8] = (uint64_t)(ldx16(c, c->x[0]));
    { uint32_t st = stx16(c, c->x[0], c->x[1]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_427aca8; }
    goto L_427acc4;
L_427acb8:;
    c->x[8] = (uint64_t)(ldx16(c, c->x[0]));
    { uint32_t st = stx16(c, c->x[0], c->x[1]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_427acb8; }
L_427acc4:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_427accc(Cpu *c) {
    FN_ENTER(0x427acccull);
L_427accc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[2] - 0x1u);
    g_addsub_is(c, 0x891fu);
    if (COND_HI(c)) { goto L_427acfc; }
    c->x[9] = 0x45c64acull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x427acecu: goto L_427acec; case 0x427ad0cu: goto L_427ad0c; case 0x427ad1cu: goto L_427ad1c; case 0x427ad2cu: goto L_427ad2c; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_427acec:;
    c->x[8] = (uint64_t)(ldx32(c, c->x[0]));
    { uint32_t st = stx32(c, c->x[0], c->x[1]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_427acec; }
    goto L_427ad38;
L_427acfc:;
    c->x[8] = (uint64_t)(ldx32(c, c->x[0]));
    { uint32_t st = stx32(c, c->x[0], c->x[1]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_427acfc; }
    goto L_427ad38;
L_427ad0c:;
    c->x[8] = (uint64_t)(ldx32(c, c->x[0]));
    { uint32_t st = stx32(c, c->x[0], c->x[1]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_427ad0c; }
    goto L_427ad38;
L_427ad1c:;
    c->x[8] = (uint64_t)(ldx32(c, c->x[0]));
    { uint32_t st = stx32(c, c->x[0], c->x[1]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_427ad1c; }
    goto L_427ad38;
L_427ad2c:;
    c->x[8] = (uint64_t)(ldx32(c, c->x[0]));
    { uint32_t st = stx32(c, c->x[0], c->x[1]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_427ad2c; }
L_427ad38:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_427ad40(Cpu *c) {
    FN_ENTER(0x427ad40ull);
L_427ad40:;
    c->x[8] = (uint32_t)((uint32_t)c->x[2] - 0x1u);
    g_addsub_is(c, 0x891fu);
    if (COND_HI(c)) { goto L_427ad70; }
    c->x[9] = 0x45c64c0ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x427ad60u: goto L_427ad60; case 0x427ad80u: goto L_427ad80; case 0x427ad90u: goto L_427ad90; case 0x427ada0u: goto L_427ada0; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_427ad60:;
    c->x[8] = (uint64_t)(ldx64(c, c->x[0]));
    { uint32_t st = stx64(c, c->x[0], c->x[1]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_427ad60; }
    goto L_427adac;
L_427ad70:;
    c->x[8] = (uint64_t)(ldx64(c, c->x[0]));
    { uint32_t st = stx64(c, c->x[0], c->x[1]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_427ad70; }
    goto L_427adac;
L_427ad80:;
    c->x[8] = (uint64_t)(ldx64(c, c->x[0]));
    { uint32_t st = stx64(c, c->x[0], c->x[1]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_427ad80; }
    goto L_427adac;
L_427ad90:;
    c->x[8] = (uint64_t)(ldx64(c, c->x[0]));
    { uint32_t st = stx64(c, c->x[0], c->x[1]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_427ad90; }
    goto L_427adac;
L_427ada0:;
    c->x[8] = (uint64_t)(ldx64(c, c->x[0]));
    { uint32_t st = stx64(c, c->x[0], c->x[1]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_427ada0; }
L_427adac:;
    g_mov64(c, 0x100u);
    return;
}
void f_427adb4(Cpu *c) {
    FN_ENTER(0x427adb4ull);
L_427adb4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[3] - 0x1u);
    g_addsub_is(c, 0x891fu);
    if (COND_HI(c)) { goto L_427ae24; }
    c->x[9] = 0x45c64d4ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x427add4u: goto L_427add4; case 0x427ae48u: goto L_427ae48; case 0x427ae6cu: goto L_427ae6c; case 0x427aebcu: goto L_427aebc; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_427add4:;
    g_ld8_u(c, 0x28u);
    c->x[9] = (uint32_t)((uint32_t)c->x[4] - 0x1u);
    g_addsub_is(c, 0x493fu);
    if (COND_CS(c)) { goto L_427ae04; }
L_427ade4:;
    c->x[9] = (uint64_t)(ldx8(c, c->x[0]));
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_427aeec; }
    { uint32_t st = stx8(c, c->x[0], c->x[2]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_427ade4; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_427ae04:;
    c->x[9] = (uint64_t)(ldx8(c, c->x[0]));
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_427aeec; }
    { uint32_t st = stx8(c, c->x[0], c->x[2]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_427ae04; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_427ae24:;
    g_ld8_u(c, 0x28u);
L_427ae28:;
    c->x[9] = (uint64_t)(ldx8(c, c->x[0]));
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_427aeec; }
    { uint32_t st = stx8(c, c->x[0], c->x[2]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_427ae28; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_427ae48:;
    g_ld8_u(c, 0x28u);
L_427ae4c:;
    c->x[9] = (uint64_t)(ldx8(c, c->x[0]));
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_427aeec; }
    { uint32_t st = stx8(c, c->x[0], c->x[2]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_427ae4c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_427ae6c:;
    g_ld8_u(c, 0x28u);
    c->x[9] = (uint32_t)((uint32_t)c->x[4] - 0x1u);
    g_addsub_is(c, 0x493fu);
    if (COND_CS(c)) { goto L_427ae9c; }
L_427ae7c:;
    c->x[9] = (uint64_t)(ldx8(c, c->x[0]));
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_427aeec; }
    { uint32_t st = stx8(c, c->x[0], c->x[2]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_427ae7c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_427ae9c:;
    c->x[9] = (uint64_t)(ldx8(c, c->x[0]));
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_427aeec; }
    { uint32_t st = stx8(c, c->x[0], c->x[2]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_427ae9c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_427aebc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[4] - 0x1u);
    g_addsub_is(c, 0x491fu);
    if (COND_CS(c)) { goto L_427af00; }
    g_ld8_u(c, 0x28u);
L_427aecc:;
    c->x[9] = (uint64_t)(ldx8(c, c->x[0]));
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_427aeec; }
    { uint32_t st = stx8(c, c->x[0], c->x[2]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_427aecc; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_427aeec:;
    c->x[8] = (uint32_t)(0u | 0u);
    c->excl_addr = ~0ull;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_st8_u(c, 0x29u);
    return;
L_427af00:;
    g_addsub_is(c, 0xa89fu);
    if (COND_NE(c)) { goto L_427af28; }
    g_ld8_u(c, 0x29u);
L_427af0c:;
    c->x[10] = (uint64_t)(ldx8(c, c->x[0]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_427af4c; }
    { uint32_t st = stx8(c, c->x[0], c->x[2]); c->x[10] = (uint32_t)(st); }
    c->x[8] = (uint32_t)(0u | 0x1u);
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427af0c; }
    goto L_427af44;
L_427af28:;
    g_ld8_u(c, 0x29u);
L_427af2c:;
    c->x[10] = (uint64_t)(ldx8(c, c->x[0]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_427af4c; }
    { uint32_t st = stx8(c, c->x[0], c->x[2]); c->x[10] = (uint32_t)(st); }
    c->x[8] = (uint32_t)(0u | 0x1u);
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427af2c; }
L_427af44:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_427af4c:;
    c->x[8] = (uint32_t)(0u | 0u);
    c->excl_addr = ~0ull;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_st8_u(c, 0x2au);
    return;
}
void f_427af60(Cpu *c) {
    FN_ENTER(0x427af60ull);
L_427af60:;
    c->x[8] = (uint32_t)((uint32_t)c->x[3] - 0x1u);
    g_addsub_is(c, 0x891fu);
    if (COND_HI(c)) { goto L_427afd0; }
    c->x[9] = 0x45c64e8ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x427af80u: goto L_427af80; case 0x427aff4u: goto L_427aff4; case 0x427b018u: goto L_427b018; case 0x427b068u: goto L_427b068; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_427af80:;
    g_ld16_u(c, 0x28u);
    c->x[9] = (uint32_t)((uint32_t)c->x[4] - 0x1u);
    g_addsub_is(c, 0x493fu);
    if (COND_CS(c)) { goto L_427afb0; }
L_427af90:;
    c->x[9] = (uint64_t)(ldx16(c, c->x[0]));
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_427b098; }
    { uint32_t st = stx16(c, c->x[0], c->x[2]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_427af90; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_427afb0:;
    c->x[9] = (uint64_t)(ldx16(c, c->x[0]));
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_427b098; }
    { uint32_t st = stx16(c, c->x[0], c->x[2]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_427afb0; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_427afd0:;
    g_ld16_u(c, 0x28u);
L_427afd4:;
    c->x[9] = (uint64_t)(ldx16(c, c->x[0]));
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_427b098; }
    { uint32_t st = stx16(c, c->x[0], c->x[2]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_427afd4; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_427aff4:;
    g_ld16_u(c, 0x28u);
L_427aff8:;
    c->x[9] = (uint64_t)(ldx16(c, c->x[0]));
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_427b098; }
    { uint32_t st = stx16(c, c->x[0], c->x[2]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_427aff8; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_427b018:;
    g_ld16_u(c, 0x28u);
    c->x[9] = (uint32_t)((uint32_t)c->x[4] - 0x1u);
    g_addsub_is(c, 0x493fu);
    if (COND_CS(c)) { goto L_427b048; }
L_427b028:;
    c->x[9] = (uint64_t)(ldx16(c, c->x[0]));
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_427b098; }
    { uint32_t st = stx16(c, c->x[0], c->x[2]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b028; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_427b048:;
    c->x[9] = (uint64_t)(ldx16(c, c->x[0]));
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_427b098; }
    { uint32_t st = stx16(c, c->x[0], c->x[2]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b048; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_427b068:;
    c->x[8] = (uint32_t)((uint32_t)c->x[4] - 0x1u);
    g_addsub_is(c, 0x491fu);
    if (COND_CS(c)) { goto L_427b0ac; }
    g_ld16_u(c, 0x28u);
L_427b078:;
    c->x[9] = (uint64_t)(ldx16(c, c->x[0]));
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_427b098; }
    { uint32_t st = stx16(c, c->x[0], c->x[2]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b078; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_427b098:;
    c->x[8] = (uint32_t)(0u | 0u);
    c->excl_addr = ~0ull;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_st16_u(c, 0x29u);
    return;
L_427b0ac:;
    g_addsub_is(c, 0xa89fu);
    if (COND_NE(c)) { goto L_427b0d4; }
    g_ld16_u(c, 0x29u);
L_427b0b8:;
    c->x[10] = (uint64_t)(ldx16(c, c->x[0]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_427b0f8; }
    { uint32_t st = stx16(c, c->x[0], c->x[2]); c->x[10] = (uint32_t)(st); }
    c->x[8] = (uint32_t)(0u | 0x1u);
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b0b8; }
    goto L_427b0f0;
L_427b0d4:;
    g_ld16_u(c, 0x29u);
L_427b0d8:;
    c->x[10] = (uint64_t)(ldx16(c, c->x[0]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_427b0f8; }
    { uint32_t st = stx16(c, c->x[0], c->x[2]); c->x[10] = (uint32_t)(st); }
    c->x[8] = (uint32_t)(0u | 0x1u);
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b0d8; }
L_427b0f0:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_427b0f8:;
    c->x[8] = (uint32_t)(0u | 0u);
    c->excl_addr = ~0ull;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_st16_u(c, 0x2au);
    return;
}
void f_427b10c(Cpu *c) {
    FN_ENTER(0x427b10cull);
L_427b10c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[3] - 0x1u);
    g_addsub_is(c, 0x891fu);
    if (COND_HI(c)) { goto L_427b17c; }
    c->x[9] = 0x45c64fcull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x427b12cu: goto L_427b12c; case 0x427b1a0u: goto L_427b1a0; case 0x427b1c4u: goto L_427b1c4; case 0x427b214u: goto L_427b214; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_427b12c:;
    g_ld32_u(c, 0x28u);
    c->x[9] = (uint32_t)((uint32_t)c->x[4] - 0x1u);
    g_addsub_is(c, 0x493fu);
    if (COND_CS(c)) { goto L_427b15c; }
L_427b13c:;
    c->x[9] = (uint64_t)(ldx32(c, c->x[0]));
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_427b244; }
    { uint32_t st = stx32(c, c->x[0], c->x[2]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b13c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_427b15c:;
    c->x[9] = (uint64_t)(ldx32(c, c->x[0]));
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_427b244; }
    { uint32_t st = stx32(c, c->x[0], c->x[2]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b15c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_427b17c:;
    g_ld32_u(c, 0x28u);
L_427b180:;
    c->x[9] = (uint64_t)(ldx32(c, c->x[0]));
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_427b244; }
    { uint32_t st = stx32(c, c->x[0], c->x[2]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b180; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_427b1a0:;
    g_ld32_u(c, 0x28u);
L_427b1a4:;
    c->x[9] = (uint64_t)(ldx32(c, c->x[0]));
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_427b244; }
    { uint32_t st = stx32(c, c->x[0], c->x[2]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b1a4; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_427b1c4:;
    g_ld32_u(c, 0x28u);
    c->x[9] = (uint32_t)((uint32_t)c->x[4] - 0x1u);
    g_addsub_is(c, 0x493fu);
    if (COND_CS(c)) { goto L_427b1f4; }
L_427b1d4:;
    c->x[9] = (uint64_t)(ldx32(c, c->x[0]));
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_427b244; }
    { uint32_t st = stx32(c, c->x[0], c->x[2]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b1d4; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_427b1f4:;
    c->x[9] = (uint64_t)(ldx32(c, c->x[0]));
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_427b244; }
    { uint32_t st = stx32(c, c->x[0], c->x[2]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b1f4; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_427b214:;
    c->x[8] = (uint32_t)((uint32_t)c->x[4] - 0x1u);
    g_addsub_is(c, 0x491fu);
    if (COND_CS(c)) { goto L_427b258; }
    g_ld32_u(c, 0x28u);
L_427b224:;
    c->x[9] = (uint64_t)(ldx32(c, c->x[0]));
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_427b244; }
    { uint32_t st = stx32(c, c->x[0], c->x[2]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b224; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_427b244:;
    c->x[8] = (uint32_t)(0u | 0u);
    c->excl_addr = ~0ull;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_st32_u(c, 0x29u);
    return;
L_427b258:;
    g_addsub_is(c, 0xa89fu);
    if (COND_NE(c)) { goto L_427b280; }
    g_ld32_u(c, 0x29u);
L_427b264:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[0]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_427b2a4; }
    { uint32_t st = stx32(c, c->x[0], c->x[2]); c->x[10] = (uint32_t)(st); }
    c->x[8] = (uint32_t)(0u | 0x1u);
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b264; }
    goto L_427b29c;
L_427b280:;
    g_ld32_u(c, 0x29u);
L_427b284:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[0]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_427b2a4; }
    { uint32_t st = stx32(c, c->x[0], c->x[2]); c->x[10] = (uint32_t)(st); }
    c->x[8] = (uint32_t)(0u | 0x1u);
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b284; }
L_427b29c:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_427b2a4:;
    c->x[8] = (uint32_t)(0u | 0u);
    c->excl_addr = ~0ull;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_st32_u(c, 0x2au);
    return;
}
void f_427b2b8(Cpu *c) {
    FN_ENTER(0x427b2b8ull);
L_427b2b8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[3] - 0x1u);
    g_addsub_is(c, 0x891fu);
    if (COND_HI(c)) { goto L_427b328; }
    c->x[9] = 0x45c6510ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x427b2d8u: goto L_427b2d8; case 0x427b34cu: goto L_427b34c; case 0x427b370u: goto L_427b370; case 0x427b3c0u: goto L_427b3c0; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_427b2d8:;
    g_ld64_u(c, 0x28u);
    c->x[9] = (uint32_t)((uint32_t)c->x[4] - 0x1u);
    g_addsub_is(c, 0x493fu);
    if (COND_CS(c)) { goto L_427b308; }
L_427b2e8:;
    c->x[9] = (uint64_t)(ldx64(c, c->x[0]));
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { goto L_427b3f0; }
    { uint32_t st = stx64(c, c->x[0], c->x[2]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b2e8; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_427b308:;
    c->x[9] = (uint64_t)(ldx64(c, c->x[0]));
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { goto L_427b3f0; }
    { uint32_t st = stx64(c, c->x[0], c->x[2]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b308; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_427b328:;
    g_ld64_u(c, 0x28u);
L_427b32c:;
    c->x[9] = (uint64_t)(ldx64(c, c->x[0]));
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { goto L_427b3f0; }
    { uint32_t st = stx64(c, c->x[0], c->x[2]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b32c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_427b34c:;
    g_ld64_u(c, 0x28u);
L_427b350:;
    c->x[9] = (uint64_t)(ldx64(c, c->x[0]));
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { goto L_427b3f0; }
    { uint32_t st = stx64(c, c->x[0], c->x[2]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b350; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_427b370:;
    g_ld64_u(c, 0x28u);
    c->x[9] = (uint32_t)((uint32_t)c->x[4] - 0x1u);
    g_addsub_is(c, 0x493fu);
    if (COND_CS(c)) { goto L_427b3a0; }
L_427b380:;
    c->x[9] = (uint64_t)(ldx64(c, c->x[0]));
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { goto L_427b3f0; }
    { uint32_t st = stx64(c, c->x[0], c->x[2]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b380; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_427b3a0:;
    c->x[9] = (uint64_t)(ldx64(c, c->x[0]));
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { goto L_427b3f0; }
    { uint32_t st = stx64(c, c->x[0], c->x[2]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b3a0; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_427b3c0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[4] - 0x1u);
    g_addsub_is(c, 0x491fu);
    if (COND_CS(c)) { goto L_427b404; }
    g_ld64_u(c, 0x28u);
L_427b3d0:;
    c->x[9] = (uint64_t)(ldx64(c, c->x[0]));
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { goto L_427b3f0; }
    { uint32_t st = stx64(c, c->x[0], c->x[2]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b3d0; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_427b3f0:;
    c->x[8] = (uint32_t)(0u | 0u);
    c->excl_addr = ~0ull;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_st64_u(c, 0x29u);
    return;
L_427b404:;
    g_addsub_is(c, 0xa89fu);
    if (COND_NE(c)) { goto L_427b42c; }
    g_ld64_u(c, 0x29u);
L_427b410:;
    c->x[10] = (uint64_t)(ldx64(c, c->x[0]));
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { goto L_427b450; }
    { uint32_t st = stx64(c, c->x[0], c->x[2]); c->x[10] = (uint32_t)(st); }
    c->x[8] = (uint32_t)(0u | 0x1u);
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b410; }
    goto L_427b448;
L_427b42c:;
    g_ld64_u(c, 0x29u);
L_427b430:;
    c->x[10] = (uint64_t)(ldx64(c, c->x[0]));
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { goto L_427b450; }
    { uint32_t st = stx64(c, c->x[0], c->x[2]); c->x[10] = (uint32_t)(st); }
    c->x[8] = (uint32_t)(0u | 0x1u);
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b430; }
L_427b448:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_427b450:;
    c->x[8] = (uint32_t)(0u | 0u);
    c->excl_addr = ~0ull;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_st64_u(c, 0x2au);
    return;
}
void f_427b464(Cpu *c) {
    FN_ENTER(0x427b464ull);
L_427b464:;
    c->x[8] = (uint32_t)((uint32_t)c->x[2] - 0x1u);
    g_addsub_is(c, 0x891fu);
    if (COND_HI(c)) { goto L_427b498; }
    c->x[9] = 0x45c6524ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x427b484u: goto L_427b484; case 0x427b4acu: goto L_427b4ac; case 0x427b4c0u: goto L_427b4c0; case 0x427b4d4u: goto L_427b4d4; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_427b484:;
    c->x[8] = (uint64_t)(ldx8(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[1]);
    { uint32_t st = stx8(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b484; }
    goto L_427b4e4;
L_427b498:;
    c->x[8] = (uint64_t)(ldx8(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[1]);
    { uint32_t st = stx8(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b498; }
    goto L_427b4e4;
L_427b4ac:;
    c->x[8] = (uint64_t)(ldx8(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[1]);
    { uint32_t st = stx8(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b4ac; }
    goto L_427b4e4;
L_427b4c0:;
    c->x[8] = (uint64_t)(ldx8(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[1]);
    { uint32_t st = stx8(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b4c0; }
    goto L_427b4e4;
L_427b4d4:;
    c->x[8] = (uint64_t)(ldx8(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[1]);
    { uint32_t st = stx8(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b4d4; }
L_427b4e4:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_427b4ec(Cpu *c) {
    FN_ENTER(0x427b4ecull);
L_427b4ec:;
    c->x[8] = (uint32_t)((uint32_t)c->x[2] - 0x1u);
    g_addsub_is(c, 0x891fu);
    if (COND_HI(c)) { goto L_427b520; }
    c->x[9] = 0x45c6538ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x427b50cu: goto L_427b50c; case 0x427b534u: goto L_427b534; case 0x427b548u: goto L_427b548; case 0x427b55cu: goto L_427b55c; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_427b50c:;
    c->x[8] = (uint64_t)(ldx16(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[1]);
    { uint32_t st = stx16(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b50c; }
    goto L_427b56c;
L_427b520:;
    c->x[8] = (uint64_t)(ldx16(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[1]);
    { uint32_t st = stx16(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b520; }
    goto L_427b56c;
L_427b534:;
    c->x[8] = (uint64_t)(ldx16(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[1]);
    { uint32_t st = stx16(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b534; }
    goto L_427b56c;
L_427b548:;
    c->x[8] = (uint64_t)(ldx16(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[1]);
    { uint32_t st = stx16(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b548; }
    goto L_427b56c;
L_427b55c:;
    c->x[8] = (uint64_t)(ldx16(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[1]);
    { uint32_t st = stx16(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b55c; }
L_427b56c:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_427b574(Cpu *c) {
    FN_ENTER(0x427b574ull);
L_427b574:;
    c->x[8] = (uint32_t)((uint32_t)c->x[2] - 0x1u);
    g_addsub_is(c, 0x891fu);
    if (COND_HI(c)) { goto L_427b5a8; }
    c->x[9] = 0x45c654cull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x427b594u: goto L_427b594; case 0x427b5bcu: goto L_427b5bc; case 0x427b5d0u: goto L_427b5d0; case 0x427b5e4u: goto L_427b5e4; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_427b594:;
    c->x[8] = (uint64_t)(ldx32(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[1]);
    { uint32_t st = stx32(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b594; }
    goto L_427b5f4;
L_427b5a8:;
    c->x[8] = (uint64_t)(ldx32(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[1]);
    { uint32_t st = stx32(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b5a8; }
    goto L_427b5f4;
L_427b5bc:;
    c->x[8] = (uint64_t)(ldx32(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[1]);
    { uint32_t st = stx32(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b5bc; }
    goto L_427b5f4;
L_427b5d0:;
    c->x[8] = (uint64_t)(ldx32(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[1]);
    { uint32_t st = stx32(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b5d0; }
    goto L_427b5f4;
L_427b5e4:;
    c->x[8] = (uint64_t)(ldx32(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[1]);
    { uint32_t st = stx32(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b5e4; }
L_427b5f4:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_427b5fc(Cpu *c) {
    FN_ENTER(0x427b5fcull);
L_427b5fc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[2] - 0x1u);
    g_addsub_is(c, 0x891fu);
    if (COND_HI(c)) { goto L_427b630; }
    c->x[9] = 0x45c6560ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x427b61cu: goto L_427b61c; case 0x427b644u: goto L_427b644; case 0x427b658u: goto L_427b658; case 0x427b66cu: goto L_427b66c; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_427b61c:;
    c->x[8] = (uint64_t)(ldx64(c, c->x[0]));
    c->x[9] = (uint64_t)(c->x[8] + c->x[1]);
    { uint32_t st = stx64(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b61c; }
    goto L_427b67c;
L_427b630:;
    c->x[8] = (uint64_t)(ldx64(c, c->x[0]));
    c->x[9] = (uint64_t)(c->x[8] + c->x[1]);
    { uint32_t st = stx64(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b630; }
    goto L_427b67c;
L_427b644:;
    c->x[8] = (uint64_t)(ldx64(c, c->x[0]));
    c->x[9] = (uint64_t)(c->x[8] + c->x[1]);
    { uint32_t st = stx64(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b644; }
    goto L_427b67c;
L_427b658:;
    c->x[8] = (uint64_t)(ldx64(c, c->x[0]));
    c->x[9] = (uint64_t)(c->x[8] + c->x[1]);
    { uint32_t st = stx64(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b658; }
    goto L_427b67c;
L_427b66c:;
    c->x[8] = (uint64_t)(ldx64(c, c->x[0]));
    c->x[9] = (uint64_t)(c->x[8] + c->x[1]);
    { uint32_t st = stx64(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b66c; }
L_427b67c:;
    g_mov64(c, 0x100u);
    return;
}
void f_427b684(Cpu *c) {
    FN_ENTER(0x427b684ull);
L_427b684:;
    c->x[8] = (uint32_t)((uint32_t)c->x[2] - 0x1u);
    g_addsub_is(c, 0x891fu);
    if (COND_HI(c)) { goto L_427b6b8; }
    c->x[9] = 0x45c6574ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x427b6a4u: goto L_427b6a4; case 0x427b6ccu: goto L_427b6cc; case 0x427b6e0u: goto L_427b6e0; case 0x427b6f4u: goto L_427b6f4; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_427b6a4:;
    c->x[8] = (uint64_t)(ldx8(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[1]);
    { uint32_t st = stx8(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b6a4; }
    goto L_427b704;
L_427b6b8:;
    c->x[8] = (uint64_t)(ldx8(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[1]);
    { uint32_t st = stx8(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b6b8; }
    goto L_427b704;
L_427b6cc:;
    c->x[8] = (uint64_t)(ldx8(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[1]);
    { uint32_t st = stx8(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b6cc; }
    goto L_427b704;
L_427b6e0:;
    c->x[8] = (uint64_t)(ldx8(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[1]);
    { uint32_t st = stx8(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b6e0; }
    goto L_427b704;
L_427b6f4:;
    c->x[8] = (uint64_t)(ldx8(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[1]);
    { uint32_t st = stx8(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b6f4; }
L_427b704:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_427b70c(Cpu *c) {
    FN_ENTER(0x427b70cull);
L_427b70c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[2] - 0x1u);
    g_addsub_is(c, 0x891fu);
    if (COND_HI(c)) { goto L_427b740; }
    c->x[9] = 0x45c6588ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x427b72cu: goto L_427b72c; case 0x427b754u: goto L_427b754; case 0x427b768u: goto L_427b768; case 0x427b77cu: goto L_427b77c; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_427b72c:;
    c->x[8] = (uint64_t)(ldx16(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[1]);
    { uint32_t st = stx16(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b72c; }
    goto L_427b78c;
L_427b740:;
    c->x[8] = (uint64_t)(ldx16(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[1]);
    { uint32_t st = stx16(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b740; }
    goto L_427b78c;
L_427b754:;
    c->x[8] = (uint64_t)(ldx16(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[1]);
    { uint32_t st = stx16(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b754; }
    goto L_427b78c;
L_427b768:;
    c->x[8] = (uint64_t)(ldx16(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[1]);
    { uint32_t st = stx16(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b768; }
    goto L_427b78c;
L_427b77c:;
    c->x[8] = (uint64_t)(ldx16(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[1]);
    { uint32_t st = stx16(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b77c; }
L_427b78c:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_427b794(Cpu *c) {
    FN_ENTER(0x427b794ull);
L_427b794:;
    c->x[8] = (uint32_t)((uint32_t)c->x[2] - 0x1u);
    g_addsub_is(c, 0x891fu);
    if (COND_HI(c)) { goto L_427b7c8; }
    c->x[9] = 0x45c659cull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x427b7b4u: goto L_427b7b4; case 0x427b7dcu: goto L_427b7dc; case 0x427b7f0u: goto L_427b7f0; case 0x427b804u: goto L_427b804; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_427b7b4:;
    c->x[8] = (uint64_t)(ldx32(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[1]);
    { uint32_t st = stx32(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b7b4; }
    goto L_427b814;
L_427b7c8:;
    c->x[8] = (uint64_t)(ldx32(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[1]);
    { uint32_t st = stx32(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b7c8; }
    goto L_427b814;
L_427b7dc:;
    c->x[8] = (uint64_t)(ldx32(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[1]);
    { uint32_t st = stx32(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b7dc; }
    goto L_427b814;
L_427b7f0:;
    c->x[8] = (uint64_t)(ldx32(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[1]);
    { uint32_t st = stx32(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b7f0; }
    goto L_427b814;
L_427b804:;
    c->x[8] = (uint64_t)(ldx32(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[1]);
    { uint32_t st = stx32(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b804; }
L_427b814:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_427b81c(Cpu *c) {
    FN_ENTER(0x427b81cull);
L_427b81c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[2] - 0x1u);
    g_addsub_is(c, 0x891fu);
    if (COND_HI(c)) { goto L_427b850; }
    c->x[9] = 0x45c65b0ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x427b83cu: goto L_427b83c; case 0x427b864u: goto L_427b864; case 0x427b878u: goto L_427b878; case 0x427b88cu: goto L_427b88c; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_427b83c:;
    c->x[8] = (uint64_t)(ldx64(c, c->x[0]));
    c->x[9] = (uint64_t)(c->x[8] - c->x[1]);
    { uint32_t st = stx64(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b83c; }
    goto L_427b89c;
L_427b850:;
    c->x[8] = (uint64_t)(ldx64(c, c->x[0]));
    c->x[9] = (uint64_t)(c->x[8] - c->x[1]);
    { uint32_t st = stx64(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b850; }
    goto L_427b89c;
L_427b864:;
    c->x[8] = (uint64_t)(ldx64(c, c->x[0]));
    c->x[9] = (uint64_t)(c->x[8] - c->x[1]);
    { uint32_t st = stx64(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b864; }
    goto L_427b89c;
L_427b878:;
    c->x[8] = (uint64_t)(ldx64(c, c->x[0]));
    c->x[9] = (uint64_t)(c->x[8] - c->x[1]);
    { uint32_t st = stx64(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b878; }
    goto L_427b89c;
L_427b88c:;
    c->x[8] = (uint64_t)(ldx64(c, c->x[0]));
    c->x[9] = (uint64_t)(c->x[8] - c->x[1]);
    { uint32_t st = stx64(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b88c; }
L_427b89c:;
    g_mov64(c, 0x100u);
    return;
}
void f_427b8a4(Cpu *c) {
    FN_ENTER(0x427b8a4ull);
L_427b8a4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[2] - 0x1u);
    g_addsub_is(c, 0x891fu);
    if (COND_HI(c)) { goto L_427b8d8; }
    c->x[9] = 0x45c65c4ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x427b8c4u: goto L_427b8c4; case 0x427b8ecu: goto L_427b8ec; case 0x427b900u: goto L_427b900; case 0x427b914u: goto L_427b914; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_427b8c4:;
    c->x[8] = (uint64_t)(ldx8(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[1]);
    { uint32_t st = stx8(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b8c4; }
    goto L_427b924;
L_427b8d8:;
    c->x[8] = (uint64_t)(ldx8(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[1]);
    { uint32_t st = stx8(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b8d8; }
    goto L_427b924;
L_427b8ec:;
    c->x[8] = (uint64_t)(ldx8(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[1]);
    { uint32_t st = stx8(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b8ec; }
    goto L_427b924;
L_427b900:;
    c->x[8] = (uint64_t)(ldx8(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[1]);
    { uint32_t st = stx8(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b900; }
    goto L_427b924;
L_427b914:;
    c->x[8] = (uint64_t)(ldx8(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[1]);
    { uint32_t st = stx8(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b914; }
L_427b924:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_427b92c(Cpu *c) {
    FN_ENTER(0x427b92cull);
L_427b92c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[2] - 0x1u);
    g_addsub_is(c, 0x891fu);
    if (COND_HI(c)) { goto L_427b960; }
    c->x[9] = 0x45c65d8ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x427b94cu: goto L_427b94c; case 0x427b974u: goto L_427b974; case 0x427b988u: goto L_427b988; case 0x427b99cu: goto L_427b99c; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_427b94c:;
    c->x[8] = (uint64_t)(ldx16(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[1]);
    { uint32_t st = stx16(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b94c; }
    goto L_427b9ac;
L_427b960:;
    c->x[8] = (uint64_t)(ldx16(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[1]);
    { uint32_t st = stx16(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b960; }
    goto L_427b9ac;
L_427b974:;
    c->x[8] = (uint64_t)(ldx16(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[1]);
    { uint32_t st = stx16(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b974; }
    goto L_427b9ac;
L_427b988:;
    c->x[8] = (uint64_t)(ldx16(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[1]);
    { uint32_t st = stx16(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b988; }
    goto L_427b9ac;
L_427b99c:;
    c->x[8] = (uint64_t)(ldx16(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[1]);
    { uint32_t st = stx16(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b99c; }
L_427b9ac:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_427b9b4(Cpu *c) {
    FN_ENTER(0x427b9b4ull);
L_427b9b4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[2] - 0x1u);
    g_addsub_is(c, 0x891fu);
    if (COND_HI(c)) { goto L_427b9e8; }
    c->x[9] = 0x45c65ecull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x427b9d4u: goto L_427b9d4; case 0x427b9fcu: goto L_427b9fc; case 0x427ba10u: goto L_427ba10; case 0x427ba24u: goto L_427ba24; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_427b9d4:;
    c->x[8] = (uint64_t)(ldx32(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[1]);
    { uint32_t st = stx32(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b9d4; }
    goto L_427ba34;
L_427b9e8:;
    c->x[8] = (uint64_t)(ldx32(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[1]);
    { uint32_t st = stx32(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b9e8; }
    goto L_427ba34;
L_427b9fc:;
    c->x[8] = (uint64_t)(ldx32(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[1]);
    { uint32_t st = stx32(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427b9fc; }
    goto L_427ba34;
L_427ba10:;
    c->x[8] = (uint64_t)(ldx32(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[1]);
    { uint32_t st = stx32(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427ba10; }
    goto L_427ba34;
L_427ba24:;
    c->x[8] = (uint64_t)(ldx32(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[1]);
    { uint32_t st = stx32(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427ba24; }
L_427ba34:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_427ba3c(Cpu *c) {
    FN_ENTER(0x427ba3cull);
L_427ba3c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[2] - 0x1u);
    g_addsub_is(c, 0x891fu);
    if (COND_HI(c)) { goto L_427ba70; }
    c->x[9] = 0x45c6600ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x427ba5cu: goto L_427ba5c; case 0x427ba84u: goto L_427ba84; case 0x427ba98u: goto L_427ba98; case 0x427baacu: goto L_427baac; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_427ba5c:;
    c->x[8] = (uint64_t)(ldx64(c, c->x[0]));
    c->x[9] = (uint64_t)(c->x[8] & c->x[1]);
    { uint32_t st = stx64(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427ba5c; }
    goto L_427babc;
L_427ba70:;
    c->x[8] = (uint64_t)(ldx64(c, c->x[0]));
    c->x[9] = (uint64_t)(c->x[8] & c->x[1]);
    { uint32_t st = stx64(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427ba70; }
    goto L_427babc;
L_427ba84:;
    c->x[8] = (uint64_t)(ldx64(c, c->x[0]));
    c->x[9] = (uint64_t)(c->x[8] & c->x[1]);
    { uint32_t st = stx64(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427ba84; }
    goto L_427babc;
L_427ba98:;
    c->x[8] = (uint64_t)(ldx64(c, c->x[0]));
    c->x[9] = (uint64_t)(c->x[8] & c->x[1]);
    { uint32_t st = stx64(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427ba98; }
    goto L_427babc;
L_427baac:;
    c->x[8] = (uint64_t)(ldx64(c, c->x[0]));
    c->x[9] = (uint64_t)(c->x[8] & c->x[1]);
    { uint32_t st = stx64(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427baac; }
L_427babc:;
    g_mov64(c, 0x100u);
    return;
}
void f_427bac4(Cpu *c) {
    FN_ENTER(0x427bac4ull);
L_427bac4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[2] - 0x1u);
    g_addsub_is(c, 0x891fu);
    if (COND_HI(c)) { goto L_427baf8; }
    c->x[9] = 0x45c6614ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x427bae4u: goto L_427bae4; case 0x427bb0cu: goto L_427bb0c; case 0x427bb20u: goto L_427bb20; case 0x427bb34u: goto L_427bb34; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_427bae4:;
    c->x[8] = (uint64_t)(ldx8(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[1]);
    { uint32_t st = stx8(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427bae4; }
    goto L_427bb44;
L_427baf8:;
    c->x[8] = (uint64_t)(ldx8(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[1]);
    { uint32_t st = stx8(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427baf8; }
    goto L_427bb44;
L_427bb0c:;
    c->x[8] = (uint64_t)(ldx8(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[1]);
    { uint32_t st = stx8(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427bb0c; }
    goto L_427bb44;
L_427bb20:;
    c->x[8] = (uint64_t)(ldx8(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[1]);
    { uint32_t st = stx8(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427bb20; }
    goto L_427bb44;
L_427bb34:;
    c->x[8] = (uint64_t)(ldx8(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[1]);
    { uint32_t st = stx8(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427bb34; }
L_427bb44:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_427bb4c(Cpu *c) {
    FN_ENTER(0x427bb4cull);
L_427bb4c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[2] - 0x1u);
    g_addsub_is(c, 0x891fu);
    if (COND_HI(c)) { goto L_427bb80; }
    c->x[9] = 0x45c6628ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x427bb6cu: goto L_427bb6c; case 0x427bb94u: goto L_427bb94; case 0x427bba8u: goto L_427bba8; case 0x427bbbcu: goto L_427bbbc; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_427bb6c:;
    c->x[8] = (uint64_t)(ldx16(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[1]);
    { uint32_t st = stx16(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427bb6c; }
    goto L_427bbcc;
L_427bb80:;
    c->x[8] = (uint64_t)(ldx16(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[1]);
    { uint32_t st = stx16(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427bb80; }
    goto L_427bbcc;
L_427bb94:;
    c->x[8] = (uint64_t)(ldx16(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[1]);
    { uint32_t st = stx16(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427bb94; }
    goto L_427bbcc;
L_427bba8:;
    c->x[8] = (uint64_t)(ldx16(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[1]);
    { uint32_t st = stx16(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427bba8; }
    goto L_427bbcc;
L_427bbbc:;
    c->x[8] = (uint64_t)(ldx16(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[1]);
    { uint32_t st = stx16(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427bbbc; }
L_427bbcc:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_427bbd4(Cpu *c) {
    FN_ENTER(0x427bbd4ull);
L_427bbd4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[2] - 0x1u);
    g_addsub_is(c, 0x891fu);
    if (COND_HI(c)) { goto L_427bc08; }
    c->x[9] = 0x45c663cull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x427bbf4u: goto L_427bbf4; case 0x427bc1cu: goto L_427bc1c; case 0x427bc30u: goto L_427bc30; case 0x427bc44u: goto L_427bc44; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_427bbf4:;
    c->x[8] = (uint64_t)(ldx32(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[1]);
    { uint32_t st = stx32(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427bbf4; }
    goto L_427bc54;
L_427bc08:;
    c->x[8] = (uint64_t)(ldx32(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[1]);
    { uint32_t st = stx32(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427bc08; }
    goto L_427bc54;
L_427bc1c:;
    c->x[8] = (uint64_t)(ldx32(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[1]);
    { uint32_t st = stx32(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427bc1c; }
    goto L_427bc54;
L_427bc30:;
    c->x[8] = (uint64_t)(ldx32(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[1]);
    { uint32_t st = stx32(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427bc30; }
    goto L_427bc54;
L_427bc44:;
    c->x[8] = (uint64_t)(ldx32(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[1]);
    { uint32_t st = stx32(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427bc44; }
L_427bc54:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_427bc5c(Cpu *c) {
    FN_ENTER(0x427bc5cull);
L_427bc5c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[2] - 0x1u);
    g_addsub_is(c, 0x891fu);
    if (COND_HI(c)) { goto L_427bc90; }
    c->x[9] = 0x45c6650ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x427bc7cu: goto L_427bc7c; case 0x427bca4u: goto L_427bca4; case 0x427bcb8u: goto L_427bcb8; case 0x427bcccu: goto L_427bccc; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_427bc7c:;
    c->x[8] = (uint64_t)(ldx64(c, c->x[0]));
    c->x[9] = (uint64_t)(c->x[8] | c->x[1]);
    { uint32_t st = stx64(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427bc7c; }
    goto L_427bcdc;
L_427bc90:;
    c->x[8] = (uint64_t)(ldx64(c, c->x[0]));
    c->x[9] = (uint64_t)(c->x[8] | c->x[1]);
    { uint32_t st = stx64(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427bc90; }
    goto L_427bcdc;
L_427bca4:;
    c->x[8] = (uint64_t)(ldx64(c, c->x[0]));
    c->x[9] = (uint64_t)(c->x[8] | c->x[1]);
    { uint32_t st = stx64(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427bca4; }
    goto L_427bcdc;
L_427bcb8:;
    c->x[8] = (uint64_t)(ldx64(c, c->x[0]));
    c->x[9] = (uint64_t)(c->x[8] | c->x[1]);
    { uint32_t st = stx64(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427bcb8; }
    goto L_427bcdc;
L_427bccc:;
    c->x[8] = (uint64_t)(ldx64(c, c->x[0]));
    c->x[9] = (uint64_t)(c->x[8] | c->x[1]);
    { uint32_t st = stx64(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427bccc; }
L_427bcdc:;
    g_mov64(c, 0x100u);
    return;
}
void f_427bce4(Cpu *c) {
    FN_ENTER(0x427bce4ull);
L_427bce4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[2] - 0x1u);
    g_addsub_is(c, 0x891fu);
    if (COND_HI(c)) { goto L_427bd18; }
    c->x[9] = 0x45c6664ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x427bd04u: goto L_427bd04; case 0x427bd2cu: goto L_427bd2c; case 0x427bd40u: goto L_427bd40; case 0x427bd54u: goto L_427bd54; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_427bd04:;
    c->x[8] = (uint64_t)(ldx8(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[1]);
    { uint32_t st = stx8(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427bd04; }
    goto L_427bd64;
L_427bd18:;
    c->x[8] = (uint64_t)(ldx8(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[1]);
    { uint32_t st = stx8(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427bd18; }
    goto L_427bd64;
L_427bd2c:;
    c->x[8] = (uint64_t)(ldx8(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[1]);
    { uint32_t st = stx8(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427bd2c; }
    goto L_427bd64;
L_427bd40:;
    c->x[8] = (uint64_t)(ldx8(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[1]);
    { uint32_t st = stx8(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427bd40; }
    goto L_427bd64;
L_427bd54:;
    c->x[8] = (uint64_t)(ldx8(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[1]);
    { uint32_t st = stx8(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427bd54; }
L_427bd64:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_427bd6c(Cpu *c) {
    FN_ENTER(0x427bd6cull);
L_427bd6c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[2] - 0x1u);
    g_addsub_is(c, 0x891fu);
    if (COND_HI(c)) { goto L_427bda0; }
    c->x[9] = 0x45c6678ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x427bd8cu: goto L_427bd8c; case 0x427bdb4u: goto L_427bdb4; case 0x427bdc8u: goto L_427bdc8; case 0x427bddcu: goto L_427bddc; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_427bd8c:;
    c->x[8] = (uint64_t)(ldx16(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[1]);
    { uint32_t st = stx16(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427bd8c; }
    goto L_427bdec;
L_427bda0:;
    c->x[8] = (uint64_t)(ldx16(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[1]);
    { uint32_t st = stx16(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427bda0; }
    goto L_427bdec;
L_427bdb4:;
    c->x[8] = (uint64_t)(ldx16(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[1]);
    { uint32_t st = stx16(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427bdb4; }
    goto L_427bdec;
L_427bdc8:;
    c->x[8] = (uint64_t)(ldx16(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[1]);
    { uint32_t st = stx16(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427bdc8; }
    goto L_427bdec;
L_427bddc:;
    c->x[8] = (uint64_t)(ldx16(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[1]);
    { uint32_t st = stx16(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427bddc; }
L_427bdec:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_427bdf4(Cpu *c) {
    FN_ENTER(0x427bdf4ull);
L_427bdf4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[2] - 0x1u);
    g_addsub_is(c, 0x891fu);
    if (COND_HI(c)) { goto L_427be28; }
    c->x[9] = 0x45c668cull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x427be14u: goto L_427be14; case 0x427be3cu: goto L_427be3c; case 0x427be50u: goto L_427be50; case 0x427be64u: goto L_427be64; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_427be14:;
    c->x[8] = (uint64_t)(ldx32(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[1]);
    { uint32_t st = stx32(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427be14; }
    goto L_427be74;
L_427be28:;
    c->x[8] = (uint64_t)(ldx32(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[1]);
    { uint32_t st = stx32(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427be28; }
    goto L_427be74;
L_427be3c:;
    c->x[8] = (uint64_t)(ldx32(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[1]);
    { uint32_t st = stx32(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427be3c; }
    goto L_427be74;
L_427be50:;
    c->x[8] = (uint64_t)(ldx32(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[1]);
    { uint32_t st = stx32(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427be50; }
    goto L_427be74;
L_427be64:;
    c->x[8] = (uint64_t)(ldx32(c, c->x[0]));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[1]);
    { uint32_t st = stx32(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427be64; }
L_427be74:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_427be7c(Cpu *c) {
    FN_ENTER(0x427be7cull);
L_427be7c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[2] - 0x1u);
    g_addsub_is(c, 0x891fu);
    if (COND_HI(c)) { goto L_427beb0; }
    c->x[9] = 0x45c66a0ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x427be9cu: goto L_427be9c; case 0x427bec4u: goto L_427bec4; case 0x427bed8u: goto L_427bed8; case 0x427beecu: goto L_427beec; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_427be9c:;
    c->x[8] = (uint64_t)(ldx64(c, c->x[0]));
    c->x[9] = (uint64_t)(c->x[8] ^ c->x[1]);
    { uint32_t st = stx64(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427be9c; }
    goto L_427befc;
L_427beb0:;
    c->x[8] = (uint64_t)(ldx64(c, c->x[0]));
    c->x[9] = (uint64_t)(c->x[8] ^ c->x[1]);
    { uint32_t st = stx64(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427beb0; }
    goto L_427befc;
L_427bec4:;
    c->x[8] = (uint64_t)(ldx64(c, c->x[0]));
    c->x[9] = (uint64_t)(c->x[8] ^ c->x[1]);
    { uint32_t st = stx64(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427bec4; }
    goto L_427befc;
L_427bed8:;
    c->x[8] = (uint64_t)(ldx64(c, c->x[0]));
    c->x[9] = (uint64_t)(c->x[8] ^ c->x[1]);
    { uint32_t st = stx64(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427bed8; }
    goto L_427befc;
L_427beec:;
    c->x[8] = (uint64_t)(ldx64(c, c->x[0]));
    c->x[9] = (uint64_t)(c->x[8] ^ c->x[1]);
    { uint32_t st = stx64(c, c->x[0], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427beec; }
L_427befc:;
    g_mov64(c, 0x100u);
    return;
}
void f_427bf04(Cpu *c) {
    FN_ENTER(0x427bf04ull);
L_427bf04:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0xbfbu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x93u);
    g_mov64(c, 0x74u);
    if (((c->x[1] >> 0) & 1) != 0) { goto L_427c040; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x427bf38ull; f_42c305c(c);
    g_mov64(c, 0x16u);
    g_st64_u(c, 0xff6u);
    if (c->x[22] == 0) { goto L_427c040; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x427bf4cull; f_42cd24c(c);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x427bf58ull; f_42cb52c(c);
    g_ldst_s(c, 0x152c1u);
    g_mov64(c, 0x15u);
    g_addsub_is(c, 0x1fe83fu);
    g_st64_u(c, 0xff6u);
    if (COND_EQ(c)) { goto L_427bf78; }
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x427bf74ull; f_427c098(c);
    g_ld64_u(c, 0xff6u);
L_427bf78:;
    g_ldst_s(c, 0x152c8u);
    g_addi64(c, 0x16ebu);
    g_addsub_is(c, 0x1fe91fu);
    g_st64_u(c, 0xff6u);
    if (COND_EQ(c)) { goto L_427bf98; }
L_427bf8c:;
    g_ldst_s(c, 0x172c8u);
    if (((c->x[8] >> 31) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_427bf8c; }
    g_st64_u(c, 0xff6u);
L_427bf98:;
    g_addi64(c, 0x12c8u);
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0xfe8u);
    c->x[26] = (uint64_t)(c->x[11] - c->x[21]);
    g_ld8_u(c, 0x2d6u);
L_427bfb0:;
    g_ldst_s(c, 0x1510bu);
    c->x[12] = (uint32_t)((uint32_t)c->x[11] & 0x7fu);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] << ((uint32_t)c->x[10] & 31));
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[12] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[12] & 0xffffffffull));
    c->x[9] = (uint64_t)(c->x[12] | c->x[9]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x7u);
    if (((c->x[11] >> 7) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_427bfb0; }
    c->x[9] = (uint64_t)(c->x[9] & 0xffffffffull);
    g_st64_u(c, 0xfe8u);
    g_st64_u(c, 0x7e8u);
    if (c->x[9] == 0) { goto L_427c040; }
    c->x[27] = (uint64_t)(c->x[8] + c->x[9]);
L_427bfe0:;
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x427bfecull; f_427c098(c);
    g_mov64(c, 0x18u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x427bffcull; f_427c098(c);
    g_mov64(c, 0x19u);
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x427c00cull; f_427c098(c);
    g_ld64_u(c, 0x7e8u);
    g_mov64(c, 0x17u);
L_427c014:;
    g_ldst_s(c, 0x17109u);
    if (((c->x[9] >> 31) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_427c014; }
    g_st64_u(c, 0x7e8u);
    if (c->x[23] == 0) { goto L_427c038; }
    g_addsub_rs(c, 0x1eb1fu);
    if (COND_HI(c)) { goto L_427c038; }
    c->x[9] = (uint64_t)(c->x[25] + c->x[24]);
    g_addsub_rs(c, 0x1a75fu);
    if (COND_CC(c)) { goto L_427c064; }
L_427c038:;
    g_addsub_rs(c, 0x1ed1fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_427bfe0; }
L_427c040:;
    c->x[0] = (uint32_t)(0u | 0x8u);
L_427c044:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ld64_u(c, 0xbfbu);
    g_addi64(c, 0x703ffu);
    return;
L_427c064:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x427c074ull; f_42cba9c(c);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x427c084ull; f_42cba9c(c);
    c->x[1] = (uint64_t)(c->x[23] + c->x[21]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x427c090ull; f_42c76ac(c);
    c->x[0] = (uint32_t)(0u | 0x7u);
    __asm__ volatile("" ::: "memory"); goto L_427c044;
}
void f_427c098(Cpu *c) {
    FN_ENTER(0x427c098ull);
L_427c098:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[9] = (uint32_t)((uint32_t)c->x[1] & 0xffu);
    g_addsub_is(c, 0x1fe93fu);
    if (COND_EQ(c)) { goto L_427c0dc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0xfu);
    g_addsub_is(c, 0x1891fu);
    if (COND_HI(c)) { goto L_427c168; }
    c->x[10] = (uint64_t)(0x45c6000ull);
    g_ld64_u(c, 0xbu);
    g_addi64(c, 0x6b414au);
    g_ldst_x(c, 0x5d2148u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[10]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x427c0d0u: goto L_427c0d0; case 0x427c0e4u: goto L_427c0e4; case 0x427c0f0u: goto L_427c0f0; case 0x427c0fcu: goto L_427c0fc; case 0x427c108u: goto L_427c108; case 0x427c134u: goto L_427c134; case 0x427c168u: goto L_427c168; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_427c0d0:;
    g_mov64(c, 0x16au);
    g_ldst_s(c, 0x85d48u);
    goto L_427c13c;
L_427c0dc:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    goto L_427c15c;
L_427c0e4:;
    g_mov64(c, 0x16au);
    g_ldst_s(c, 0x25548u);
    goto L_427c13c;
L_427c0f0:;
    g_mov64(c, 0x16au);
    g_ldst_s(c, 0x45948u);
    goto L_427c13c;
L_427c0fc:;
    g_mov64(c, 0x16au);
    g_ldst_s(c, 0x46948u);
    goto L_427c13c;
L_427c108:;
    c->x[12] = (uint32_t)(0u | 0u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x16au);
L_427c114:;
    g_ldst_s(c, 0x1514du);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0x7fu);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] << ((uint32_t)c->x[12] & 31));
    c->x[14] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[14] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[14] & 0xffffffffull));
    c->x[8] = (uint64_t)(c->x[14] | c->x[8]);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + 0x7u);
    if (((c->x[13] >> 7) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_427c114; }
    goto L_427c13c;
L_427c134:;
    g_mov64(c, 0x16au);
    g_ldst_s(c, 0x26548u);
L_427c13c:;
    c->x[12] = (uint32_t)((uint32_t)c->x[9] & 0x70u);
    if ((uint32_t)c->x[12] == 0) { goto L_427c150; }
    g_addsub_is(c, 0x2099fu);
    if (COND_NE(c)) { goto L_427c180; }
    c->x[8] = (uint64_t)(c->x[11] + c->x[8]);
L_427c150:;
    if (((c->x[9] >> 7) & 1) == 0) { goto L_427c158; }
    g_ld64_u(c, 0x108u);
L_427c158:;
    g_st64_u(c, 0xau);
L_427c15c:;
    g_mov64(c, 0x100u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_427c168:;
    c->x[0] = (uint64_t)(0x45c6000ull);
    c->x[2] = (uint64_t)(0x45c6000ull);
    g_addi64(c, 0x6e8000u);
    c->x[1] = (uint32_t)(0x67u);
    g_addi64(c, 0x754042u);
    c->x[30] = 0x427c180ull; f_4277a34(c);
L_427c180:;
    c->x[0] = (uint64_t)(0x45c6000ull);
    c->x[2] = (uint64_t)(0x45c6000ull);
    g_addi64(c, 0x6e8000u);
    c->x[1] = (uint32_t)(0x79u);
    g_addi64(c, 0x754042u);
    c->x[30] = 0x427c198ull; f_4277a34(c);
    TAIL_CALL(f_427c198(c));
}
void f_427c198(Cpu *c) {
    FN_ENTER(0x427c198ull);
L_427c198:;
    fp_dp1_p(c, 0x4400u);
    return;
}
void f_427c1a0(Cpu *c) {
    FN_ENTER(0x427c1a0ull);
L_427c1a0:;
    fp_dp1_p(c, 0x400u);
    return;
}
void f_427c1a8(Cpu *c) {
    FN_ENTER(0x427c1a8ull);
L_427c1a8:;
    fp_dp1_p(c, 0x4c00u);
    return;
}
void f_427c1b0(Cpu *c) {
    FN_ENTER(0x427c1b0ull);
L_427c1b0:;
    fp_dp1_p(c, 0xc00u);
    return;
}
void f_427c1b8(Cpu *c) {
    hle__longjmp(c);
}
void f_427c1f8(Cpu *c) {
    FN_ENTER(0x427c1f8ull);
L_427c1f8:;
    g_stp64_d(c, 0x10293u);
    g_stp64_d(c, 0x502d5u);
    g_stp64_d(c, 0x90317u);
    g_stp64_d(c, 0xd0359u);
    g_stp64_d(c, 0x11039bu);
    g_stp64_d(c, 0x1503ddu);
    g_addi64(c, 0x3e2u);
    g_st64_u(c, 0x3402u);
    v_stp_p(c, 0x730128u);
    v_stp_p(c, 0x83016au);
    v_stp_p(c, 0x9301acu);
    v_stp_p(c, 0xa301eeu);
    c->x[0] = (uint64_t)(0x0ull);
    return;
}
void f_427c230(Cpu *c) {
    FN_ENTER(0x427c230ull);
L_427c230:;
    c->x[0] = (uint64_t)(c->fpcr);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1c00000u);
    return;
}
void f_427c23c(Cpu *c) {
    FN_ENTER(0x427c23cull);
L_427c23c:;
    c->x[1] = (uint64_t)(c->fpcr);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0xfe3fffffu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] | (uint32_t)c->x[0]);
    c->fpcr = c->x[1] & 0x7c00000ull;
    c->x[0] = (uint32_t)(0x0u);
    return;
}
void f_427c254(Cpu *c) {
    FN_ENTER(0x427c254ull);
L_427c254:;
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1fu);
    c->x[1] = (uint64_t)(c->fpsr);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[1]);
    return;
}
void f_427c264(Cpu *c) {
    FN_ENTER(0x427c264ull);
L_427c264:;
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1fu);
    c->x[1] = (uint64_t)(c->fpsr);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & (uint32_t)~(uint32_t)c->x[0]);
    c->fpsr = c->x[1] & 0xf800009full;
    c->x[0] = (uint32_t)(0x0u);
    return;
}
void f_427c27c(Cpu *c) {
    FN_ENTER(0x427c27cull);
L_427c27c:;
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1fu);
    c->x[1] = (uint64_t)(c->fpsr);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] | (uint32_t)c->x[0]);
    c->fpsr = c->x[1] & 0xf800009full;
    c->x[0] = (uint32_t)(0x0u);
    return;
}
void f_427c294(Cpu *c) {
    FN_ENTER(0x427c294ull);
L_427c294:;
    c->x[1] = (uint64_t)(c->fpcr);
    c->x[2] = (uint64_t)(c->fpsr);
    g_stp32_d(c, 0x10041u);
    c->x[0] = (uint32_t)(0x0u);
    return;
}
void f_427c2a8(Cpu *c) {
    FN_ENTER(0x427c2a8ull);
L_427c2a8:;
    c->x[1] = (uint64_t)(0x0ull);
    c->x[2] = (uint64_t)(0x0ull);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_427c2bc; }
    g_ldp32_d(c, 0x10041u);
L_427c2bc:;
    c->fpcr = c->x[1] & 0x7c00000ull;
    c->fpsr = c->x[2] & 0xf800009full;
    c->x[0] = (uint32_t)(0x0u);
    return;
}
void f_427c2cc(Cpu *c) {
    FN_ENTER(0x427c2ccull);
L_427c2cc:;
    g_ld64_u(c, 0x400u);
    return;
}
void f_427c2d4(Cpu *c) {
    FN_ENTER(0x427c2d4ull);
L_427c2d4:;
    g_stp64_d(c, 0xf9fc41u);
    g_stp64_d(c, 0x57c83u);
    c->x[1] = (uint64_t)(c->tpidr);
    g_ld64_u(c, 0x400u);
    g_ld64_u(c, 0x2u);
    g_addi64(c, 0x8023u);
    g_ld64_u(c, 0x63u);
    g_ldst_x(c, 0x5b8862u);
    if (c->x[2] == 0) { goto L_427c310; }
    g_ld64_u(c, 0x400u);
    c->x[0] = (uint64_t)(c->x[0] + c->x[2]);
L_427c300:;
    c->x[0] = (uint64_t)(c->x[0] - c->x[1]);
    g_ldp64_d(c, 0x57c83u);
    g_ldp64_d(c, 0x8fc41u);
    return;
L_427c310:;
    g_stp64_d(c, 0xd9ffddu);
    g_stp64_d(c, 0x57cc5u);
    g_stp64_d(c, 0x97d07u);
    g_stp64_d(c, 0xd7d49u);
    g_stp64_d(c, 0x117d8bu);
    g_stp64_d(c, 0x157dcdu);
    g_stp64_d(c, 0x197e0fu);
    g_stp64_d(c, 0x1d7e51u);
    v_stp_p(c, 0x457c20u);
    v_stp_p(c, 0x315fc62u);
    v_stp_p(c, 0x157ca4u);
    v_stp_p(c, 0x257ce6u);
    v_stp_p(c, 0x357d28u);
    v_stp_p(c, 0x457d6au);
    v_stp_p(c, 0x557dacu);
    v_stp_p(c, 0x657deeu);
    v_stp_p(c, 0x757e30u);
    v_stp_p(c, 0x857e72u);
    v_stp_p(c, 0x957eb4u);
    v_stp_p(c, 0xa57ef6u);
    v_stp_p(c, 0xb57f38u);
    v_stp_p(c, 0xc57f7au);
    v_stp_p(c, 0xd57fbcu);
    v_stp_p(c, 0xe57ffeu);
    c->x[30] = 0x427c374ull; f_42c0bec(c);
    c->x[1] = (uint64_t)(c->tpidr);
    v_ldp_p(c, 0x157ca4u);
    v_ldp_p(c, 0x257ce6u);
    v_ldp_p(c, 0x357d28u);
    v_ldp_p(c, 0x457d6au);
    v_ldp_p(c, 0x557dacu);
    v_ldp_p(c, 0x657deeu);
    v_ldp_p(c, 0x757e30u);
    v_ldp_p(c, 0x857e72u);
    v_ldp_p(c, 0x957eb4u);
    v_ldp_p(c, 0xa57ef6u);
    v_ldp_p(c, 0xb57f38u);
    v_ldp_p(c, 0xc57f7au);
    v_ldp_p(c, 0xd57fbcu);
    v_ldp_p(c, 0xe57ffeu);
    v_ldp_p(c, 0xf4fc62u);
    g_ldp64_d(c, 0x57cc5u);
    g_ldp64_d(c, 0x97d07u);
    g_ldp64_d(c, 0xd7d49u);
    g_ldp64_d(c, 0x117d8bu);
    g_ldp64_d(c, 0x157dcdu);
    g_ldp64_d(c, 0x197e0fu);
    g_ldp64_d(c, 0x1d7e51u);
    v_ldp_p(c, 0x457c20u);
    g_ldp64_d(c, 0x28ffddu);
    __asm__ volatile("" ::: "memory"); goto L_427c300;
    rt_udf(c, 0x427c3dcull);
    rt_udf(c, 0x427c3e0ull);
    rt_udf(c, 0x427c3e4ull);
    rt_udf(c, 0x427c3e8ull);
    rt_udf(c, 0x427c3ecull);
    rt_udf(c, 0x427c3f0ull);
    rt_udf(c, 0x427c3f4ull);
    rt_udf(c, 0x427c3f8ull);
    rt_udf(c, 0x427c3fcull);
}
void f_427c400(Cpu *c) {
    hle_memcmp(c);
}
void f_427c500(Cpu *c) {
    hle_strcmp(c);
}
void f_427c600(Cpu *c) {
    hle_strncmp(c);
}
void f_427c734(Cpu *c) {
    FN_ENTER(0x427c734ull);
L_427c734:;
    v_st_s(c, 0xe06fecu);
    v_stp_p(c, 0xb7d4bu);
    v_stp_p(c, 0x1b7d09u);
    g_st64_u(c, 0x17f3u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_bin_p(c, 0x38428u | ((uint32_t)VOP_ORR << 18));
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    v_ld_u(c, 0x1dad02u);
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x427c764ull; f_42ca17c(c);
    c->x[10] = (uint64_t)(v_get64(&c->v[0], 0));
    c->x[8] = (uint64_t)(0ull | 0x7fe0000000000000ull);
    c->x[9] = (uint32_t)(0u | 0x3ff00000u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[11] = (uint64_t)(ROR64(c->x[10], 52) & 0xfffull);
    c->x[8] = (uint64_t)((c->x[8] & 0xfff0000000000000ull) | (((c->x[8] & 0xfff0000000000000ull) | (c->x[10] & 0xfffffffffffffull)) & 0xfffffffffffffull));
    c->x[11] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[11]);
    c->x[12] = (uint32_t)((uint32_t)c->x[11] - 0xf7u);
    fp_imm_d(c, 10, c->x[8]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0xf6u);
    g_addsub_is(c, 0x99fu);
    g_csel(c, 0x5b16au);
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[10] >> 31) & 1)) & 0x80000000u) | (ROR32((uint32_t)c->x[10], 1) & 0x7fffffffu));
    c->x[10] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + ((uint32_t)c->x[8] << 20));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + ((uint32_t)c->x[10] << 20));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffff00000000ull);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffff00000000ull);
    fp_imm_d(c, 11, c->x[8]);
    fp_imm_d(c, 12, c->x[9]);
    c->x[30] = 0x427c7b8ull; f_42ccaec(c);
    fp_op_p(c, 0x102800u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x102c00u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x103009u | ((uint32_t)FOP_MUL << 15));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427c7ccull; f_42ca20c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    g_ld64_u(c, 0x17f3u);
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
    g_ldp64_d(c, 0xd7fddu);
    v_ldp_p(c, 0x1b7d09u);
    fp_op_p(c, 0x102821u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x102c22u | ((uint32_t)FOP_MUL << 15));
    v_ldp_p(c, 0xb7d4bu);
    fp_op_p(c, 0x103041u | ((uint32_t)FOP_MUL << 15));
    v_ld_s(c, 0x202fecu);
    return;
}
void f_427c7f8(Cpu *c) {
    FN_ENTER(0x427c7f8ull);
L_427c7f8:;
    v_st_s(c, 0xe06fecu);
    v_stp_p(c, 0xb7d4bu);
    v_stp_p(c, 0x1b7d09u);
    g_st64_u(c, 0x17f3u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_bin_p(c, 0x38428u | ((uint32_t)VOP_ORR << 18));
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    v_ld_u(c, 0x3b8902u);
    fp_op_p(c, 0x800u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x427c828ull; f_42c312c(c);
    c->x[9] = (uint32_t)(v_get32(&c->v[0], 0));
    c->x[8] = (uint32_t)(0u | 0x7f000000u);
    c->x[10] = (uint32_t)(0u | 0x3f800000u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[11] = (uint32_t)((uint32_t)c->x[19] + ((uint32_t)c->x[9] >> 23));
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xff800000u) | ((((uint32_t)c->x[8] & 0xff800000u) | ((uint32_t)c->x[9] & 0x7fffffu)) & 0x7fffffu));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x13u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x12u);
    fp_imm_s(c, 10, (uint32_t)c->x[8]);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x5a56bu);
    c->x[11] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[11] >> 31) & 1)) & 0x80000000u) | (ROR32((uint32_t)c->x[11], 1) & 0x7fffffffu));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] + ((uint32_t)c->x[11] << 23));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + ((uint32_t)c->x[9] << 23));
    fp_imm_s(c, 11, (uint32_t)c->x[11]);
    fp_imm_s(c, 12, (uint32_t)c->x[9]);
    c->x[30] = 0x427c870ull; f_42c867c(c);
    fp_op_p(c, 0x2800u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x2c00u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x3009u | ((uint32_t)FOP_MUL << 15));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427c884ull; f_42beb2c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    g_ld64_u(c, 0x17f3u);
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
    g_ldp64_d(c, 0xd7fddu);
    v_ldp_p(c, 0x1b7d09u);
    fp_op_p(c, 0x2821u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x2c22u | ((uint32_t)FOP_MUL << 15));
    v_ldp_p(c, 0xb7d4bu);
    fp_op_p(c, 0x3041u | ((uint32_t)FOP_MUL << 15));
    v_ld_s(c, 0x202fecu);
    return;
}
void f_427c8b0(Cpu *c) {
    FN_ENTER(0x427c8b0ull);
L_427c8b0:;
    TAIL_CALL(f_42ca85c(c));
}
void f_427c8b4(Cpu *c) {
    FN_ENTER(0x427c8b4ull);
L_427c8b4:;
    TAIL_CALL(f_42cb1bc(c));
}
void f_427c8b8(Cpu *c) {
    FN_ENTER(0x427c8b8ull);
L_427c8b8:;
    TAIL_CALL(f_42c2bac(c));
}
void f_427c8bc(Cpu *c) {
    FN_ENTER(0x427c8bcull);
L_427c8bc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x427c8c8ull; f_42ca38c(c);
    c->x[8] = (uint64_t)(0x45c6000ull);
    fp_dp1_p(c, 0x4821u);
    v_ld_u(c, 0x1ded02u);
    fp_op_p(c, 0x100040u | ((uint32_t)FOP_SUB << 15));
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_427c8e0(Cpu *c) {
    FN_ENTER(0x427c8e0ull);
L_427c8e0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x427c8ecull; f_42bf9fc(c);
    c->x[8] = (uint64_t)(0x4581000ull);
    fp_dp1_p(c, 0x821u);
    v_ld_u(c, 0x574902u);
    fp_op_p(c, 0x40u | ((uint32_t)FOP_SUB << 15));
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_427c904(Cpu *c) {
    FN_ENTER(0x427c904ull);
L_427c904:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x427c910ull; f_42c425c(c);
    fp_dp1_p(c, 0x4821u);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38841u | ((uint32_t)VOP_ORR << 18));
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_427c928(Cpu *c) {
    FN_ENTER(0x427c928ull);
L_427c928:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x427c934ull; f_42cb81c(c);
    fp_dp1_p(c, 0x821u);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38841u | ((uint32_t)VOP_ORR << 18));
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_427c94c(Cpu *c) {
    FN_ENTER(0x427c94cull);
L_427c94c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[30] = 0x427c95cull; f_42c128c(c);
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_st_u(c, 0x13e0u);
    v_ld_u(c, 0xf1100u);
    c->x[30] = 0x427c96cull; f_42be2cc(c);
    v_ld_u(c, 0x13e1u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_427c97c(Cpu *c) {
    FN_ENTER(0x427c97cull);
L_427c97c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[30] = 0x427c98cull; f_42c720c(c);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_st_u(c, 0x33e1u);
    v_ld_u(c, 0xf3100u);
    v_bin_p(c, 0x38841u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427c9a4ull; f_42be2cc(c);
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_st_u(c, 0x13e0u);
    v_ld_u(c, 0x33e1u);
    v_ld_u(c, 0xf1100u);
    c->x[30] = 0x427c9b8ull; f_42be2cc(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x13e0u);
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x303ffu);
    return;
}
void f_427c9cc(Cpu *c) {
    FN_ENTER(0x427c9ccull);
L_427c9cc:;
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38841u | ((uint32_t)VOP_ORR << 18));
    TAIL_CALL(f_42cb5ac(c));
}
void f_427c9dc(Cpu *c) {
    FN_ENTER(0x427c9dcull);
L_427c9dc:;
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38841u | ((uint32_t)VOP_ORR << 18));
    TAIL_CALL(f_42ca54c(c));
}
void f_427c9ec(Cpu *c) {
    FN_ENTER(0x427c9ecull);
L_427c9ec:;
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38841u | ((uint32_t)VOP_ORR << 18));
    TAIL_CALL(f_42c0e6c(c));
}
void f_427c9fc(Cpu *c) {
    FN_ENTER(0x427c9fcull);
L_427c9fc:;
    v_stp_p(c, 0x3e3fd09u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    v_bin_p(c, 0x38428u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    fp_imm_d(c, 2, 0xc000000000000000ull);
    fp_op_p(c, 0x102120u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x102121u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100922u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    fp_imm_d(c, 1, 0x3ff0000000000000ull);
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100901u | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x427ca34ull; f_42bc03c(c);
    g_ldp64_d(c, 0x57fddu);
    fp_op_p(c, 0x102000u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100521u | ((uint32_t)FOP_ADD << 15));
    v_ldp_p(c, 0x22fd09u);
    TAIL_CALL(f_42c74cc(c));
}
void f_427ca48(Cpu *c) {
    FN_ENTER(0x427ca48ull);
L_427ca48:;
    v_stp_p(c, 0x3e3fd09u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38428u | ((uint32_t)VOP_ORR << 18));
    fp_imm_d(c, 1, 0xc000000000000000ull);
    fp_dp1_p(c, 0x1122u);
    fp_dp1_p(c, 0x1100u);
    fp_op_p(c, 0x2123u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x2124u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100441u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1062u | ((uint32_t)FOP_MUL << 15));
    fp_imm_s(c, 3, 0x3f800000u);
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x860u | ((uint32_t)FOP_SUB << 15));
    fp_dp1_p(c, 0x5021u);
    c->x[30] = 0x427ca8cull; f_42c011c(c);
    g_ldp64_d(c, 0x57fddu);
    fp_op_p(c, 0x2000u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x521u | ((uint32_t)FOP_ADD << 15));
    v_ldp_p(c, 0x22fd09u);
    TAIL_CALL(f_42c607c(c));
}
void f_427caa0(Cpu *c) {
    FN_ENTER(0x427caa0ull);
L_427caa0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    fp_dp1_p(c, 0x4821u);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38841u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427cabcull; f_42ca38c(c);
    fp_dp1_p(c, 0x4802u);
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38841u | ((uint32_t)VOP_ORR << 18));
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_427cad0(Cpu *c) {
    FN_ENTER(0x427cad0ull);
L_427cad0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    fp_dp1_p(c, 0x821u);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38841u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427caecull; f_42bf9fc(c);
    fp_dp1_p(c, 0x802u);
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38841u | ((uint32_t)VOP_ORR << 18));
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_427cb00(Cpu *c) {
    FN_ENTER(0x427cb00ull);
L_427cb00:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_st_u(c, 0x13e0u);
    v_ld_u(c, 0xf1100u);
    v_st_u(c, 0x33e0u);
    c->x[30] = 0x427cb20ull; f_42be2cc(c);
    v_ld_u(c, 0x13e1u);
    c->x[30] = 0x427cb28ull; f_42c720c(c);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x13e1u);
    v_ld_u(c, 0x33e0u);
    v_bin_p(c, 0x38841u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427cb3cull; f_42be2cc(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x13e0u);
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x303ffu);
    return;
}
void f_427cb50(Cpu *c) {
    FN_ENTER(0x427cb50ull);
L_427cb50:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    v_st_u(c, 0x33e1u);
    v_st_s(c, 0xf813a0u);
    c->x[30] = 0x427cb68ull; f_42be2cc(c);
    v_st_u(c, 0x13e0u);
    v_ld_s(c, 0xf813a0u);
    v_ld_u(c, 0x33e1u);
    c->x[30] = 0x427cb78ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x13e0u);
    c->x[30] = 0x427cb84ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x3100u);
    c->x[30] = 0x427cb94ull; f_42be2cc(c);
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_st_u(c, 0x13e0u);
    v_ld_s(c, 0xf813a0u);
    v_ld_u(c, 0xf5101u);
    c->x[30] = 0x427cba8ull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x33e0u);
    c->x[30] = 0x427cbb4ull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x13e0u);
    c->x[30] = 0x427cbc0ull; f_42c8b3c(c);
    v_st_u(c, 0x13e1u);
    v_ld_u(c, 0x33e1u);
    c->x[30] = 0x427cbccull; f_42be2cc(c);
    v_st_u(c, 0x33e0u);
    v_ld_s(c, 0xf813a0u);
    v_ld_u(c, 0x13e1u);
    c->x[30] = 0x427cbdcull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x33e0u);
    g_ldp64_d(c, 0xd7fddu);
    g_addi64(c, 0x403ffu);
    TAIL_CALL(f_42bd65c(c));
}
void f_427cbf0(Cpu *c) {
    FN_ENTER(0x427cbf0ull);
L_427cbf0:;
    v_stp_p(c, 0x3d3fd4bu);
    v_stp_p(c, 0x137d09u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_bin_p(c, 0x38428u | ((uint32_t)VOP_ORR << 18));
    fp_imm_d(c, 10, 0x3ff0000000000000ull);
    fp_cmp_p(c, 0xc00u);
    v_ld_u(c, 0x1ecd09u);
    fp_ccmp_d(c, COND_EQ(c), 8, 10, 0x40000000u);
    if (COND_GT(c)) { goto L_427cc34; }
    fp_op_p(c, 0x10000bu | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x102102u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x102d41u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_SUB << 15));
    fp_cmp_p(c, 0xc01u);
    if (COND_NE(c)) { goto L_427cc4c; }
L_427cc34:;
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
L_427cc38:;
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
    g_ldp64_d(c, 0x97fddu);
    v_ldp_p(c, 0x137d09u);
    v_ldp_p(c, 0x32fd4bu);
    return;
L_427cc4c:;
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x427cc54ull; f_42cb5ac(c);
    fp_imm_d(c, 1, 0x3fe0000000000000ull);
    c->x[8] = (uint64_t)(0x45c6000ull);
    fp_imm_d(c, 4, 0xbfe0000000000000ull);
    fp_op_p(c, 0x100402u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x1eed00u);
    fp_op_p(c, 0x100043u | ((uint32_t)FOP_DIV << 15));
    fp_imm_d(c, 0, 0xbff0000000000000ull);
    fp_op_p(c, 0x100100u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100005u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0xc03u);
    fp_op_p(c, 0x101560u | ((uint32_t)FOP_ADD << 15));
    fp_csel_d(c, COND_LT(c), 4, 4, 1);
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    fp_cmp_p(c, 0xc00u);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_427cc38; }
    fp_op_p(c, 0x102901u | ((uint32_t)FOP_ADD << 15));
    c->x[9] = (uint64_t)(0x45c6000ull);
    fp_op_p(c, 0x100421u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100561u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x101061u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x1f0d23u);
    c->x[8] = (uint64_t)(fp_toint_d(c, 3, 0, 64, 0, 1));
    fp_fromint_d(c, 1, c->x[8], 64, 0, 0);
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_ld_u(c, 0x1f2d04u);
    c->x[8] = (uint64_t)(0x45c6000ull);
    fp_op_p(c, 0x100c26u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101023u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x1f4d04u);
    fp_op_p(c, 0x101024u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101842u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100c42u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101048u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x427cce0ull; f_42c45ac(c);
    fp_imm_d(c, 1, 0x3fd0000000000000ull);
    fp_imm_d(c, 2, 0ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100801u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100509u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100801u | ((uint32_t)FOP_ADD << 15));
    __asm__ volatile("" ::: "memory"); goto L_427cc38;
}
void f_427ccfc(Cpu *c) {
    FN_ENTER(0x427ccfcull);
L_427ccfc:;
    v_stp_p(c, 0x3d3fd4bu);
    v_stp_p(c, 0x137d09u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_bin_p(c, 0x38428u | ((uint32_t)VOP_ORR << 18));
    fp_imm_s(c, 10, 0x3f800000u);
    fp_cmp_p(c, 0x400u);
    v_ld_u(c, 0x3ec909u);
    fp_ccmp_s(c, COND_EQ(c), 8, 10, 0x40000000u);
    if (COND_GT(c)) { goto L_427cd40; }
    fp_op_p(c, 0xbu | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x2102u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x2d41u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x821u | ((uint32_t)FOP_SUB << 15));
    fp_cmp_p(c, 0x401u);
    if (COND_NE(c)) { goto L_427cd58; }
L_427cd40:;
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
L_427cd44:;
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
    g_ldp64_d(c, 0x97fddu);
    v_ldp_p(c, 0x137d09u);
    v_ldp_p(c, 0x32fd4bu);
    return;
L_427cd58:;
    fp_op_p(c, 0x0u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x427cd60ull; f_42ca54c(c);
    fp_imm_s(c, 1, 0x3f000000u);
    c->x[8] = (uint64_t)(0x45c6000ull);
    fp_imm_s(c, 4, 0xbf000000u);
    v_ld_u(c, 0x3ee902u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x803u | ((uint32_t)FOP_DIV << 15));
    fp_imm_s(c, 2, 0xbf800000u);
    fp_op_p(c, 0x902u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x845u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x403u);
    fp_op_p(c, 0x1562u | ((uint32_t)FOP_ADD << 15));
    fp_csel_s(c, COND_LT(c), 4, 4, 1);
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    fp_cmp_p(c, 0x402u);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_427cd44; }
    fp_op_p(c, 0x1061u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x2903u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x1000u);
    c->x[8] = (uint64_t)(fp_toint_s(c, 3, 0, 64, 0, 1));
    fp_op_p(c, 0xc63u | ((uint32_t)FOP_MUL << 15));
    fp_fromint_s(c, 1, c->x[8], 64, 0, 0);
    c->x[8] = (uint64_t)(0x45c6000ull);
    fp_op_p(c, 0xd63u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x1f8d04u);
    c->x[8] = (uint64_t)(0x45c6000ull);
    fp_dp1_p(c, 0x1021u);
    v_ld_u(c, 0x1fad05u);
    c->x[8] = (uint64_t)(0x45c6000ull);
    fp_op_p(c, 0x101024u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101000u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101424u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x1fcd05u);
    fp_op_p(c, 0x101421u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101004u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x860u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x100481u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x5028u);
    c->x[30] = 0x427cdf8ull; f_42c7eec(c);
    fp_imm_s(c, 1, 0x3e800000u);
    fp_imm_s(c, 2, 0u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x801u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x509u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x801u | ((uint32_t)FOP_ADD << 15));
    __asm__ volatile("" ::: "memory"); goto L_427cd44;
}
void f_427ce14(Cpu *c) {
    FN_ENTER(0x427ce14ull);
L_427ce14:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    fp_dp1_p(c, 0x4821u);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38841u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427ce30ull; f_42c491c(c);
    fp_dp1_p(c, 0x4802u);
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38841u | ((uint32_t)VOP_ORR << 18));
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_427ce44(Cpu *c) {
    FN_ENTER(0x427ce44ull);
L_427ce44:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    fp_dp1_p(c, 0x821u);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38841u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427ce60ull; f_42cc94c(c);
    fp_dp1_p(c, 0x802u);
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38841u | ((uint32_t)VOP_ORR << 18));
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_427ce74(Cpu *c) {
    FN_ENTER(0x427ce74ull);
L_427ce74:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_st_u(c, 0x13e0u);
    v_ld_u(c, 0xf1100u);
    v_st_u(c, 0x33e0u);
    c->x[30] = 0x427ce94ull; f_42be2cc(c);
    v_ld_u(c, 0x13e1u);
    c->x[30] = 0x427ce9cull; f_42c44dc(c);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x13e1u);
    v_ld_u(c, 0x33e0u);
    v_bin_p(c, 0x38841u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427ceb0ull; f_42be2cc(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x13e0u);
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x303ffu);
    return;
}
void f_427cec4(Cpu *c) {
    FN_ENTER(0x427cec4ull);
L_427cec4:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_st_s(c, 0xf813a1u);
    v_st_u(c, 0x93e0u);
    v_ld_u(c, 0x101101u);
    c->x[8] = (uint64_t)(0x45bf000ull);
    v_st_s(c, 0xf013a1u);
    v_ld_u(c, 0x1d1101u);
    v_st_s(c, 0xe813a1u);
    c->x[30] = 0x427cef4ull; f_42ca33c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_427cf10; }
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_ld_s(c, 0xf813a0u);
    v_ld_u(c, 0x3101u);
    c->x[30] = 0x427cf08ull; f_42c144c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GT(c)) { goto L_427cf5c; }
L_427cf10:;
    v_ld_u(c, 0x93e0u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427cf1cull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x3100u);
    v_stp_p(c, 0xd7c20u);
    c->x[30] = 0x427cf30ull; f_42be2cc(c);
    v_st_u(c, 0x73e0u);
    v_ld_s(c, 0xf813a0u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427cf40ull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x73e0u);
    c->x[30] = 0x427cf4cull; f_42be2cc(c);
    v_ld_s(c, 0xe813a1u);
    v_st_u(c, 0x73e0u);
    c->x[30] = 0x427cf58ull; f_42cbadc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_427cf70; }
L_427cf5c:;
    v_ld_s(c, 0xf013a0u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
L_427cf64:;
    g_ldp64_d(c, 0x217fddu);
    g_addi64(c, 0x903ffu);
    return;
L_427cf70:;
    v_ld_u(c, 0x93e0u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427cf7cull; f_42c4d4c(c);
    v_ld_u(c, 0x73e1u);
    c->x[30] = 0x427cf84ull; f_42c0e6c(c);
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_ld_u(c, 0x103101u);
    c->x[30] = 0x427cf90ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_st_u(c, 0x73e0u);
    v_ld_u(c, 0x105101u);
    c->x[30] = 0x427cfa0ull; f_42c282c(c);
    v_ld_s(c, 0xe813a1u);
    v_st_u(c, 0x93e0u);
    c->x[30] = 0x427cfacull; f_42c16fc(c);
    g_addsub_is(c, 0x81fu);
    v_ld_u(c, 0x93e0u);
    c->x[9] = (uint64_t)(0x45c6000ull);
    g_csel(c, 0x257fe8u);
    g_addi64(c, 0x880129u);
    v_ld(c, 4, 1, c->x[9] + ((uint64_t)(uint32_t)c->x[8] << 4));
    c->x[30] = 0x427cfc8ull; f_42c4d4c(c);
    c->x[30] = 0x427cfccull; f_42ca10c(c);
    c->x[30] = 0x427cfd0ull; f_42c39fc(c);
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_st_u(c, 0x93e0u);
    v_ld_s(c, 0xf813a0u);
    v_ld_u(c, 0x107101u);
    c->x[30] = 0x427cfe4ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427cfecull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x53e0u);
    c->x[30] = 0x427cff8ull; f_42c4d4c(c);
    v_ld_s(c, 0xe813a1u);
    v_st_u(c, 0x13e0u);
    c->x[30] = 0x427d004ull; f_42cbadc(c);
    v_ld_s(c, 0xf013a0u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    if ((uint32_t)c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_427cf64; }
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_ld_u(c, 0x93e0u);
    v_ld_u(c, 0x109101u);
    c->x[30] = 0x427d020ull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x73e0u);
    c->x[30] = 0x427d02cull; f_42c4d4c(c);
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_st_s(c, 0xf013a0u);
    v_ld_u(c, 0x93e0u);
    v_ld_u(c, 0x10b101u);
    c->x[30] = 0x427d040ull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0xf013a0u);
    c->x[30] = 0x427d04cull; f_42c4d4c(c);
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_st_s(c, 0xf013a0u);
    v_ld_u(c, 0x93e0u);
    v_ld_u(c, 0x10d101u);
    c->x[30] = 0x427d060ull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0xf013a0u);
    c->x[30] = 0x427d06cull; f_42c4d4c(c);
    v_st_s(c, 0xf013a0u);
    v_ld_s(c, 0xf813a0u);
    v_ld_u(c, 0x33e1u);
    c->x[30] = 0x427d07cull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427d084ull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x53e0u);
    c->x[30] = 0x427d090ull; f_42c4d4c(c);
    v_ld_u(c, 0x13e1u);
    c->x[30] = 0x427d098ull; f_42c282c(c);
    c->x[30] = 0x427d09cull; f_42c0acc(c);
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_ld_u(c, 0x10f101u);
    c->x[30] = 0x427d0a8ull; f_42bbeec(c);
    v_ld_s(c, 0xe813a1u);
    v_st_s(c, 0xf813a0u);
    c->x[30] = 0x427d0b4ull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0xf013a0u);
    c->x[30] = 0x427d0c0ull; f_42c4d4c(c);
    v_st_s(c, 0xf013a0u);
    v_ld_s(c, 0xf813a0u);
    v_ld_s(c, 0xe813a1u);
    c->x[30] = 0x427d0d0ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0xf013a0u);
    __asm__ volatile("" ::: "memory"); goto L_427cf64;
}
void f_427d0dc(Cpu *c) {
    FN_ENTER(0x427d0dcull);
L_427d0dc:;
    fp_dp1_p(c, 0x4821u);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38841u | ((uint32_t)VOP_ORR << 18));
    TAIL_CALL(f_42bd70c(c));
}
void f_427d0f0(Cpu *c) {
    FN_ENTER(0x427d0f0ull);
L_427d0f0:;
    fp_dp1_p(c, 0x821u);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38841u | ((uint32_t)VOP_ORR << 18));
    TAIL_CALL(f_42c684c(c));
}
void f_427d104(Cpu *c) {
    FN_ENTER(0x427d104ull);
L_427d104:;
    g_addi64(c, 0x507ffu);
    v_st_u(c, 0x8feau);
    v_stp_p(c, 0x337d09u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38428u | ((uint32_t)VOP_ORR << 18));
    c->x[9] = (uint64_t)(v_get64(&c->v[2], 0));
    c->x[12] = (uint64_t)(v_get64(&c->v[8], 0));
    c->x[10] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[10], 20) & 0x7ffu);
    c->x[8] = (uint64_t)(ROR64(c->x[9], 32) & 0x7fffffffull);
    g_addsub_is(c, 0xffc97fu);
    c->x[11] = (uint64_t)(ROR64(c->x[12], 32) & 0x7fffffffull);
    if (COND_HI(c)) { goto L_427d18c; }
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[11], 20) & 0xfffu);
    g_addsub_is(c, 0xffc9bfu);
    if (COND_HI(c)) { goto L_427d18c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[11] | (uint32_t)c->x[12]);
    v_st_u(c, 0x33e2u);
    if ((uint32_t)c->x[9] == 0) { goto L_427d1fc; }
    c->x[9] = (uint32_t)(0x4035ffffu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_HI(c)) { goto L_427d214; }
    v_bin_p(c, 0x38840u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427d16cull; f_42bf3ac(c);
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427d178ull; f_42ccaec(c);
    fp_op_p(c, 0x100129u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x33e0u);
    c->x[30] = 0x427d184ull; f_42c7f7c(c);
    v_bin_p(c, 0x3800au | ((uint32_t)VOP_ORR << 18));
    goto L_427d330;
L_427d18c:;
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[11], 20) & 0xfffu);
    g_addsub_is(c, 0xffe9bfu);
    if (COND_CC(c)) { goto L_427d1bc; }
    c->x[13] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    if ((uint32_t)c->x[13] != 0) { goto L_427d1bc; }
    fp_op_p(c, 0x102109u | ((uint32_t)FOP_SUB << 15));
    v_modimm(c, 0, 1, 0, 0x0ull);
    fp_imm_d(c, 1, 0ull);
    fp_op_p(c, 0x102442u | ((uint32_t)FOP_MUL << 15));
    v_faux_d(c, VFAUX_NEG, 1, 0, 0);
    v_bin_p(c, 0x38041u | ((uint32_t)VOP_BIT << 18));
    goto L_427d33c;
L_427d1bc:;
    c->x[13] = (uint32_t)(0x7fefffffu);
    g_addsub_rs(c, 0x1351fu);
    if (COND_LS(c)) { goto L_427d270; }
    c->x[12] = (uint32_t)((uint32_t)c->x[11] | (uint32_t)c->x[12]);
    if ((uint32_t)c->x[12] != 0) { goto L_427d270; }
    fp_op_p(c, 0x100849u | ((uint32_t)FOP_MUL << 15));
    c->x[8] = (uint32_t)((uint32_t)c->x[10] & 0xfffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    if ((uint32_t)c->x[8] == 0) { goto L_427d2fc; }
    fp_op_p(c, 0x100840u | ((uint32_t)FOP_ADD << 15));
    v_modimm(c, 0, 1, 2, 0x0ull);
    fp_imm_d(c, 1, 0ull);
    fp_op_p(c, 0x100100u | ((uint32_t)FOP_MUL << 15));
    v_faux_d(c, VFAUX_NEG, 1, 2, 2);
    v_bin_p(c, 0x38801u | ((uint32_t)VOP_BIT << 18));
    goto L_427d33c;
L_427d1fc:;
    v_bin_p(c, 0x38840u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427d204ull; f_42bf3ac(c);
    v_ld_u(c, 0x33e1u);
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    fp_op_p(c, 0x102021u | ((uint32_t)FOP_MUL << 15));
    goto L_427d33c;
L_427d214:;
    c->x[9] = (uint32_t)(0x40860000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x2e41u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_HI(c)) { goto L_427d290; }
    fp_dp1_p(c, 0x4440u);
    c->x[30] = 0x427d22cull; f_42ca17c(c);
    fp_imm_d(c, 1, 0x3fe0000000000000ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    v_st_u(c, 0x13e0u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427d240ull; f_42ccaec(c);
    v_modimm(c, 0, 1, 1, 0x0ull);
    v_ld_u(c, 0x13e2u);
    fp_op_p(c, 0x100049u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x33e0u);
    v_faux_d(c, VFAUX_NEG, 1, 1, 1);
    v_bin_p(c, 0x38402u | ((uint32_t)VOP_BIT << 18));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x13e2u);
    c->x[30] = 0x427d264ull; f_42ca20c(c);
    v_ld_u(c, 0x13e1u);
    fp_op_p(c, 0x100021u | ((uint32_t)FOP_MUL << 15));
    goto L_427d33c;
L_427d270:;
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[8], 20) & 0xfffu);
    g_addsub_is(c, 0xffc99fu);
    if (COND_HI(c)) { goto L_427d2d0; }
    g_addsub_rs(c, 0x1357fu);
    if (COND_LS(c)) { goto L_427d2d0; }
    fp_op_p(c, 0x102109u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x102441u | ((uint32_t)FOP_MUL << 15));
    goto L_427d33c;
L_427d290:;
    c->x[9] = (uint32_t)(0x40960000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xbba9u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_HI(c)) { goto L_427d314; }
    fp_dp1_p(c, 0x4440u);
    c->x[0] = (uint32_t)(0xffffffffu);
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427d2b0ull; f_42cab4c(c);
    v_modimm(c, 0, 1, 2, 0x0ull);
    v_ld_u(c, 0x33e4u);
    fp_imm_d(c, 3, 0x3ff0000000000000ull);
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    v_faux_d(c, VFAUX_NEG, 1, 2, 2);
    v_bin_p(c, 0x38883u | ((uint32_t)VOP_BIT << 18));
    fp_op_p(c, 0x100c21u | ((uint32_t)FOP_MUL << 15));
    goto L_427d33c;
L_427d2d0:;
    g_addsub_rs(c, 0x1351fu);
    if (COND_LS(c)) { goto L_427d2e4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[10] & 0xfffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    if ((uint32_t)c->x[8] == 0) { goto L_427d354; }
L_427d2e4:;
    fp_op_p(c, 0x100840u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x102101u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100842u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100409u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100441u | ((uint32_t)FOP_MUL << 15));
    goto L_427d33c;
L_427d2fc:;
    v_modimm(c, 0, 1, 0, 0x0ull);
    fp_imm_d(c, 1, 0ull);
    v_faux_d(c, VFAUX_NEG, 1, 0, 0);
    v_bin_p(c, 0x38041u | ((uint32_t)VOP_BIT << 18));
    fp_op_p(c, 0x100501u | ((uint32_t)FOP_MUL << 15));
    goto L_427d33c;
L_427d314:;
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_ld_u(c, 0x228d00u);
    fp_op_p(c, 0x10004au | ((uint32_t)FOP_MUL << 15));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    fp_op_p(c, 0x102949u | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x427d32cull; f_42ccaec(c);
    fp_op_p(c, 0x100129u | ((uint32_t)FOP_MUL << 15));
L_427d330:;
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427d338ull; f_42ca20c(c);
    fp_op_p(c, 0x100141u | ((uint32_t)FOP_MUL << 15));
L_427d33c:;
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x8feau);
    g_ldp64_d(c, 0x117fddu);
    v_ldp_p(c, 0x337d09u);
    g_addi64(c, 0x503ffu);
    return;
L_427d354:;
    fp_op_p(c, 0x100849u | ((uint32_t)FOP_MUL << 15));
    g_addsub_rs(c, 0x1357fu);
    if (COND_LS(c)) { goto L_427d36c; }
    fp_op_p(c, 0x102100u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100041u | ((uint32_t)FOP_MUL << 15));
    __asm__ volatile("" ::: "memory"); goto L_427d33c;
L_427d36c:;
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x33e2u);
    c->x[30] = 0x427d378ull; f_42ccaec(c);
    fp_op_p(c, 0x100129u | ((uint32_t)FOP_MUL << 15));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427d384ull; f_42ca20c(c);
    v_ld_u(c, 0x33e1u);
    fp_op_p(c, 0x100021u | ((uint32_t)FOP_MUL << 15));
    __asm__ volatile("" ::: "memory"); goto L_427d33c;
}
void f_427d390(Cpu *c) {
    FN_ENTER(0x427d390ull);
L_427d390:;
    g_addi64(c, 0x507ffu);
    v_st_u(c, 0x8feau);
    v_stp_p(c, 0x337d09u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    v_bin_p(c, 0x38428u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38004u | ((uint32_t)VOP_ORR << 18));
    c->x[10] = (uint32_t)(v_get32(&c->v[8], 0));
    c->x[8] = (uint32_t)(v_get32(&c->v[4], 0));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0x7fffffffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x7fffffffu);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[8], 23) & 0xffu);
    g_addsub_is(c, 0x1fc97fu);
    if (COND_HI(c)) { goto L_427d410; }
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[10], 23) & 0x1ffu);
    g_addsub_is(c, 0x1fc97fu);
    if (COND_HI(c)) { goto L_427d410; }
    v_st_u(c, 0x33e4u);
    if ((uint32_t)c->x[10] == 0) { goto L_427d474; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[9], 20) & 0xfffu);
    g_addsub_is(c, 0x82091fu);
    if (COND_HI(c)) { goto L_427d48c; }
    v_bin_p(c, 0x39080u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427d3f0ull; f_42c9d5c(c);
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427d3fcull; f_42c867c(c);
    fp_op_p(c, 0x129u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x33e0u);
    c->x[30] = 0x427d408ull; f_42c734c(c);
    v_bin_p(c, 0x3800au | ((uint32_t)VOP_ORR << 18));
    goto L_427d584;
L_427d410:;
    c->x[11] = (uint32_t)(0x7f7fffffu);
    if ((uint32_t)c->x[9] != 0) { goto L_427d438; }
    g_addsub_rs(c, 0x12d5fu);
    if (COND_LS(c)) { goto L_427d438; }
    fp_op_p(c, 0x2109u | ((uint32_t)FOP_SUB << 15));
    fp_imm_s(c, 1, 0u);
    v_modimm(c, 0, 1, 2, 0x8000000080000000ull);
    fp_op_p(c, 0x2480u | ((uint32_t)FOP_MUL << 15));
    v_bin_p(c, 0x38801u | ((uint32_t)VOP_BIT << 18));
    goto L_427d590;
L_427d438:;
    if ((uint32_t)c->x[10] != 0) { goto L_427d4e4; }
    g_addsub_rs(c, 0x12d3fu);
    if (COND_LS(c)) { goto L_427d4e4; }
    fp_op_p(c, 0x1080u | ((uint32_t)FOP_ADD << 15));
    (void)(logic32(c, (uint32_t)c->x[8] & 0x7fffffu));
    fp_imm_s(c, 1, 0u);
    fp_op_p(c, 0x1089u | ((uint32_t)FOP_MUL << 15));
    v_modimm(c, 0, 1, 2, 0x8000000080000000ull);
    fp_op_p(c, 0x100u | ((uint32_t)FOP_MUL << 15));
    v_bin_p(c, 0x38423u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38881u | ((uint32_t)VOP_BIT << 18));
    v_bin_p(c, 0x38803u | ((uint32_t)VOP_BIT << 18));
    fp_op_p(c, 0x500u | ((uint32_t)FOP_MUL << 15));
    fp_csel_s(c, COND_NE(c), 1, 3, 0);
    goto L_427d590;
L_427d474:;
    v_bin_p(c, 0x39080u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427d47cull; f_42c9d5c(c);
    v_ld_u(c, 0x33e1u);
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    fp_op_p(c, 0x2021u | ((uint32_t)FOP_MUL << 15));
    goto L_427d590;
L_427d48c:;
    c->x[8] = (uint32_t)(0x42b10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x7217u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_HI(c)) { goto L_427d504; }
    fp_dp1_p(c, 0x480u);
    c->x[30] = 0x427d4a4ull; f_42c312c(c);
    fp_imm_s(c, 1, 0x3f000000u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    v_st_u(c, 0x13e0u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427d4b8ull; f_42c867c(c);
    v_ld_u(c, 0x13e2u);
    v_modimm(c, 0, 1, 1, 0x8000000080000000ull);
    fp_op_p(c, 0x49u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x33e0u);
    v_bin_p(c, 0x38402u | ((uint32_t)VOP_BIT << 18));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x13e2u);
    c->x[30] = 0x427d4d8ull; f_42beb2c(c);
    v_ld_u(c, 0x13e1u);
    fp_op_p(c, 0x21u | ((uint32_t)FOP_MUL << 15));
    goto L_427d590;
L_427d4e4:;
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[9], 23) & 0x1ffu);
    g_addsub_is(c, 0x1fc99fu);
    if (COND_HI(c)) { goto L_427d540; }
    g_addsub_rs(c, 0x12d5fu);
    if (COND_LS(c)) { goto L_427d540; }
    fp_op_p(c, 0x2109u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x2481u | ((uint32_t)FOP_MUL << 15));
    goto L_427d590;
L_427d504:;
    c->x[8] = (uint32_t)(0x43400000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xb1e6u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_HI(c)) { goto L_427d568; }
    fp_dp1_p(c, 0x480u);
    c->x[0] = (uint32_t)(0xffffffffu);
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427d524ull; f_42cd69c(c);
    fp_imm_s(c, 2, 0x3f800000u);
    v_ld_u(c, 0x33e4u);
    v_modimm(c, 0, 1, 3, 0x8000000080000000ull);
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38c82u | ((uint32_t)VOP_BIT << 18));
    fp_op_p(c, 0x821u | ((uint32_t)FOP_MUL << 15));
    goto L_427d590;
L_427d540:;
    fp_op_p(c, 0x1089u | ((uint32_t)FOP_MUL << 15));
    g_addsub_rs(c, 0x12d3fu);
    if (COND_LS(c)) { goto L_427d5a8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fffffu);
    if ((uint32_t)c->x[8] != 0) { goto L_427d5a8; }
    g_addsub_rs(c, 0x12d5fu);
    if (COND_LS(c)) { goto L_427d5bc; }
    fp_op_p(c, 0x2100u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x81u | ((uint32_t)FOP_MUL << 15));
    goto L_427d590;
L_427d568:;
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_ld_u(c, 0x454900u);
    fp_op_p(c, 0x8au | ((uint32_t)FOP_MUL << 15));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    fp_op_p(c, 0x2949u | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x427d580ull; f_42c867c(c);
    fp_op_p(c, 0x129u | ((uint32_t)FOP_MUL << 15));
L_427d584:;
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427d58cull; f_42beb2c(c);
    fp_op_p(c, 0x141u | ((uint32_t)FOP_MUL << 15));
L_427d590:;
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x8feau);
    g_ldp64_d(c, 0x117fddu);
    v_ldp_p(c, 0x337d09u);
    g_addi64(c, 0x503ffu);
    return;
L_427d5a8:;
    fp_op_p(c, 0x2100u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x1081u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x129u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x21u | ((uint32_t)FOP_MUL << 15));
    __asm__ volatile("" ::: "memory"); goto L_427d590;
L_427d5bc:;
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x33e4u);
    c->x[30] = 0x427d5c8ull; f_42c867c(c);
    fp_op_p(c, 0x129u | ((uint32_t)FOP_MUL << 15));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427d5d4ull; f_42beb2c(c);
    v_ld_u(c, 0x33e1u);
    fp_op_p(c, 0x21u | ((uint32_t)FOP_MUL << 15));
    __asm__ volatile("" ::: "memory"); goto L_427d590;
}
void f_427d5e0(Cpu *c) {
    FN_ENTER(0x427d5e0ull);
L_427d5e0:;
    g_addi64(c, 0x307ffu);
    v_st_u(c, 0x4fe8u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    v_st_u(c, 0x13e1u);
    c->x[30] = 0x427d5f8ull; f_42c677c(c);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x13e0u);
    c->x[30] = 0x427d604ull; f_42c677c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427d610ull; f_42bd70c(c);
    v_bin_p(c, 0x38428u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427d618ull; f_42c8fac(c);
    v_st_u(c, 0x13e0u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427d624ull; f_42c8fac(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x13e0u);
    g_ldp64_d(c, 0x97fddu);
    v_ld_u(c, 0x4fe8u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_427d63c(Cpu *c) {
    FN_ENTER(0x427d63cull);
L_427d63c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_st_u(c, 0x13e0u);
    v_ld_u(c, 0xf1100u);
    c->x[30] = 0x427d658ull; f_42be2cc(c);
    v_ld_u(c, 0x13e1u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    TAIL_CALL(f_42bd97c(c));
}
void f_427d668(Cpu *c) {
    FN_ENTER(0x427d668ull);
L_427d668:;
    v_st_s(c, 0xe86feau);
    v_stp_p(c, 0x137d09u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    v_bin_p(c, 0x38428u | ((uint32_t)VOP_ORR << 18));
    c->x[8] = (uint64_t)(v_get64(&c->v[8], 0));
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0x7fffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    if ((uint32_t)c->x[8] == 0) { goto L_427d6d4; }
    c->x[10] = (uint64_t)(v_get64(&c->v[0], 0));
    c->x[8] = (uint64_t)(ROR64(c->x[10], 32) & 0x7fffffffull);
    c->x[11] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[11] == 0) { goto L_427d6e0; }
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 20) & 0xfffu);
    g_addsub_is(c, 0xffe93fu);
    c->x[9] = (uint64_t)(ROR64(c->x[10], 32) & 0xffffffffull);
    if (COND_CC(c)) { goto L_427d6fc; }
    if ((uint32_t)c->x[10] != 0) { goto L_427d730; }
    c->x[10] = (uint32_t)(0u | 0x7ff00000u);
    g_addsub_rs(c, 0x1291fu);
    if (COND_NE(c)) { goto L_427d730; }
    fp_imm_d(c, 1, 0ull);
    g_addsub_is(c, 0x93fu);
    fp_op_p(c, 0x102102u | ((uint32_t)FOP_SUB << 15));
    fp_csel_d(c, COND_LT(c), 9, 1, 0);
    fp_csel_d(c, COND_LT(c), 8, 1, 2);
    goto L_427d75c;
L_427d6d4:;
    c->x[30] = 0x427d6d8ull; f_42ca17c(c);
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    goto L_427d75c;
L_427d6e0:;
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427d6e8ull; f_42ccaec(c);
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427d6f4ull; f_42ca20c(c);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    goto L_427d75c;
L_427d6fc:;
    c->x[8] = (uint32_t)(0xbf790000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xd1beu);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)(0x100000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x8aa2u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_HI(c)) { goto L_427d73c; }
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x427d724ull; f_42cab4c(c);
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38428u | ((uint32_t)VOP_ORR << 18));
    goto L_427d75c;
L_427d730:;
    fp_op_p(c, 0x102109u | ((uint32_t)FOP_SUB << 15));
    v_bin_p(c, 0x3a528u | ((uint32_t)VOP_ORR << 18));
    goto L_427d75c;
L_427d73c:;
    c->x[30] = 0x427d740ull; f_42ca17c(c);
    v_bin_p(c, 0x3800au | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427d74cull; f_42ccaec(c);
    fp_op_p(c, 0x100149u | ((uint32_t)FOP_MUL << 15));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427d758ull; f_42ca20c(c);
    fp_op_p(c, 0x100148u | ((uint32_t)FOP_MUL << 15));
L_427d75c:;
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    g_ldp64_d(c, 0x97fddu);
    v_ldp_p(c, 0x137d09u);
    v_ld_s(c, 0x182feau);
    return;
}
void f_427d774(Cpu *c) {
    FN_ENTER(0x427d774ull);
L_427d774:;
    v_st_s(c, 0xe86feau);
    v_stp_p(c, 0x137d09u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    v_bin_p(c, 0x38428u | ((uint32_t)VOP_ORR << 18));
    c->x[8] = (uint32_t)(v_get32(&c->v[8], 0));
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0x7fffffffu);
    if ((uint32_t)c->x[10] == 0) { goto L_427d7d0; }
    c->x[8] = (uint32_t)(v_get32(&c->v[0], 0));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x7fffffffu);
    if ((uint32_t)c->x[9] == 0) { goto L_427d7dc; }
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 23) & 0x1ffu);
    g_addsub_is(c, 0x1fe95fu);
    if (COND_CC(c)) { goto L_427d7f8; }
    c->x[10] = (uint32_t)(0u | 0x7f800000u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_427d82c; }
    fp_imm_s(c, 1, 0u);
    g_addsub_is(c, 0x91fu);
    fp_op_p(c, 0x2102u | ((uint32_t)FOP_SUB << 15));
    fp_csel_s(c, COND_LT(c), 9, 1, 0);
    fp_csel_s(c, COND_LT(c), 8, 1, 2);
    goto L_427d858;
L_427d7d0:;
    c->x[30] = 0x427d7d4ull; f_42c312c(c);
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    goto L_427d858;
L_427d7dc:;
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427d7e4ull; f_42c867c(c);
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427d7f0ull; f_42beb2c(c);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    goto L_427d858;
L_427d7f8:;
    c->x[9] = (uint32_t)(0xbd4e0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x8de8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)(0x8e0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x8e5cu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_HI(c)) { goto L_427d838; }
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x427d820ull; f_42cd69c(c);
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38428u | ((uint32_t)VOP_ORR << 18));
    goto L_427d858;
L_427d82c:;
    fp_op_p(c, 0x2109u | ((uint32_t)FOP_SUB << 15));
    v_bin_p(c, 0x3a528u | ((uint32_t)VOP_ORR << 18));
    goto L_427d858;
L_427d838:;
    c->x[30] = 0x427d83cull; f_42c312c(c);
    v_bin_p(c, 0x3800au | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427d848ull; f_42c867c(c);
    fp_op_p(c, 0x149u | ((uint32_t)FOP_MUL << 15));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427d854ull; f_42beb2c(c);
    fp_op_p(c, 0x148u | ((uint32_t)FOP_MUL << 15));
L_427d858:;
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    g_ldp64_d(c, 0x97fddu);
    v_ldp_p(c, 0x137d09u);
    v_ld_s(c, 0x182feau);
    return;
}
void f_427d870(Cpu *c) {
    FN_ENTER(0x427d870ull);
L_427d870:;
    g_addi64(c, 0x307ffu);
    v_st_u(c, 0x4fe8u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    v_st_u(c, 0x13e1u);
    c->x[30] = 0x427d888ull; f_42c677c(c);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x13e0u);
    c->x[30] = 0x427d894ull; f_42c677c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427d8a0ull; f_42cb62c(c);
    v_bin_p(c, 0x38428u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427d8a8ull; f_42c8fac(c);
    v_st_u(c, 0x13e0u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427d8b4ull; f_42c8fac(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x13e0u);
    g_ldp64_d(c, 0x97fddu);
    v_ld_u(c, 0x4fe8u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_427d8cc(Cpu *c) {
    FN_ENTER(0x427d8ccull);
L_427d8cc:;
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    return;
}
void f_427d8d4(Cpu *c) {
    FN_ENTER(0x427d8d4ull);
L_427d8d4:;
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    return;
}
void f_427d8dc(Cpu *c) {
    FN_ENTER(0x427d8dcull);
L_427d8dc:;
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    return;
}
void f_427d8e4(Cpu *c) {
    FN_ENTER(0x427d8e4ull);
L_427d8e4:;
    v_st_s(c, 0xe86feau);
    v_stp_p(c, 0x137d09u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    v_bin_p(c, 0x38428u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427d900ull; f_42c003c(c);
    v_bin_p(c, 0x3800au | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427d910ull; f_42bfc6c(c);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a940u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427d91cull; f_42c45ac(c);
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    g_ldp64_d(c, 0x97fddu);
    v_ldp_p(c, 0x137d09u);
    v_ld_s(c, 0x182feau);
    return;
}
void f_427d930(Cpu *c) {
    FN_ENTER(0x427d930ull);
L_427d930:;
    v_st_s(c, 0xe86feau);
    v_stp_p(c, 0x137d09u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    v_bin_p(c, 0x38428u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427d94cull; f_42c844c(c);
    v_bin_p(c, 0x3800au | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427d95cull; f_42bf12c(c);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a940u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427d968ull; f_42c7eec(c);
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    g_ldp64_d(c, 0x97fddu);
    v_ldp_p(c, 0x137d09u);
    v_ld_s(c, 0x182feau);
    return;
}
void f_427d97c(Cpu *c) {
    FN_ENTER(0x427d97cull);
L_427d97c:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    v_stp_p(c, 0x57c20u);
    c->x[30] = 0x427d990ull; f_42bd71c(c);
    v_st_s(c, 0xf813a0u);
    v_ldp_p(c, 0x57c20u);
    c->x[30] = 0x427d99cull; f_42c0f8c(c);
    v_st_u(c, 0x33e0u);
    v_ld_s(c, 0xf813a0u);
    c->x[30] = 0x427d9a8ull; f_42c0acc(c);
    v_ld_u(c, 0x33e1u);
    g_ldp64_d(c, 0xd7fddu);
    g_addi64(c, 0x403ffu);
    return;
}
void f_427d9b8(Cpu *c) {
    FN_ENTER(0x427d9b8ull);
L_427d9b8:;
    fp_dp1_p(c, 0x4821u);
    return;
}
void f_427d9c0(Cpu *c) {
    FN_ENTER(0x427d9c0ull);
L_427d9c0:;
    fp_dp1_p(c, 0x821u);
    return;
}
void f_427d9c8(Cpu *c) {
    FN_ENTER(0x427d9c8ull);
L_427d9c8:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_st_u(c, 0x13e0u);
    v_ld_u(c, 0xf1100u);
    c->x[30] = 0x427d9e4ull; f_42be2cc(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x13e0u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_427d9f8(Cpu *c) {
    FN_ENTER(0x427d9f8ull);
L_427d9f8:;
    v_stp_p(c, 0x3e3fd09u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    v_bin_p(c, 0x38c68u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38849u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427da10ull; f_42c74cc(c);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38423u | ((uint32_t)VOP_ORR << 18));
    fp_op_p(c, 0x100920u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100d01u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100d24u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100905u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x101481u | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0x800u);
    fp_ccmp_d(c, COND_VS(c), 1, 1, 0x0u);
    if (COND_VC(c)) { goto L_427da48; }
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427da48ull; f_42cd0cc(c);
L_427da48:;
    g_ldp64_d(c, 0x57fddu);
    v_ldp_p(c, 0x22fd09u);
    TAIL_CALL(f_42cb62c(c));
}
void f_427da54(Cpu *c) {
    FN_ENTER(0x427da54ull);
L_427da54:;
    v_stp_p(c, 0x3e3fd09u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    v_bin_p(c, 0x38c68u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38849u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427da6cull; f_42c607c(c);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38423u | ((uint32_t)VOP_ORR << 18));
    fp_op_p(c, 0x920u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xd01u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xd24u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x905u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x400u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x1481u | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0x0u);
    fp_ccmp_s(c, COND_VS(c), 1, 1, 0x0u);
    if (COND_VC(c)) { goto L_427daa4; }
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427daa4ull; f_42cafac(c);
L_427daa4:;
    g_ldp64_d(c, 0x57fddu);
    v_ldp_p(c, 0x22fd09u);
    TAIL_CALL(f_42ccfdc(c));
}
void f_427dab0(Cpu *c) {
    FN_ENTER(0x427dab0ull);
L_427dab0:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    v_stp_p(c, 0x3f57462u);
    c->x[30] = 0x427dac4ull; f_42bd65c(c);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x53e2u);
    v_st_s(c, 0xe813a1u);
    v_bin_p(c, 0x38841u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0xf013a0u);
    c->x[30] = 0x427dadcull; f_42bbeec(c);
    v_st_u(c, 0x93e0u);
    v_ld_s(c, 0xf813a0u);
    v_ld_s(c, 0xe813a1u);
    c->x[30] = 0x427daecull; f_42bbeec(c);
    v_st_u(c, 0x73e0u);
    v_ldp_p(c, 0x3ed7401u);
    c->x[30] = 0x427daf8ull; f_42bbeec(c);
    v_st_u(c, 0x33e0u);
    v_ld_s(c, 0xf813a0u);
    v_ld_u(c, 0x53e1u);
    c->x[30] = 0x427db08ull; f_42bbeec(c);
    v_st_u(c, 0x13e0u);
    v_ldp_p(c, 0x1d7c01u);
    c->x[30] = 0x427db14ull; f_42be2cc(c);
    v_st_u(c, 0x93e0u);
    v_ldp_p(c, 0x57c01u);
    c->x[30] = 0x427db20ull; f_42c4d4c(c);
    v_st_u(c, 0x73e0u);
    v_ld_u(c, 0x93e0u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427db30ull; f_42c09dc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_427db44; }
    v_ld_u(c, 0x73e0u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427db40ull; f_42c09dc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_427db54; }
L_427db44:;
    v_ldp_p(c, 0x1d7c01u);
    g_ldp64_d(c, 0x217fddu);
    g_addi64(c, 0x903ffu);
    TAIL_CALL(f_42c3d2c(c));
L_427db54:;
    v_ldp_p(c, 0x3f57420u);
    v_ld_u(c, 0x53e2u);
    v_ld_s(c, 0xe813a3u);
    c->x[30] = 0x427db64ull; f_42c9bdc(c);
    v_stp_p(c, 0x1d7c01u);
    __asm__ volatile("" ::: "memory"); goto L_427db44;
}
void f_427db6c(Cpu *c) {
    FN_ENTER(0x427db6cull);
L_427db6c:;
    c->x[9] = (uint64_t)(v_get64(&c->v[0], 0));
    c->x[8] = (uint64_t)(0ull | 0x7ff0000000000000ull);
    c->x[9] = (uint64_t)(c->x[9] & 0x7fffffffffffffffull);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_427db90; }
    c->x[9] = (uint64_t)(v_get64(&c->v[1], 0));
    c->x[9] = (uint64_t)(c->x[9] & 0x7fffffffffffffffull);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { goto L_427dba8; }
L_427db90:;
    v_modimm(c, 0, 1, 2, 0x0ull);
    c->x[8] = (uint64_t)(0x45c5000ull);
    fp_imm_d(c, 1, 0ull);
    v_faux_d(c, VFAUX_NEG, 1, 2, 2);
    v_bin_p(c, 0x38801u | ((uint32_t)VOP_BIT << 18));
    v_ld_u(c, 0x3fed00u);
L_427dba8:;
    return;
}
void f_427dbac(Cpu *c) {
    FN_ENTER(0x427dbacull);
L_427dbac:;
    c->x[9] = (uint32_t)(v_get32(&c->v[0], 0));
    c->x[8] = (uint32_t)(0u | 0x7f800000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x7fffffffu);
    g_addsub_rs(c, 0x1213fu);
    if (COND_EQ(c)) { goto L_427dbd0; }
    c->x[9] = (uint32_t)(v_get32(&c->v[1], 0));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x7fffffffu);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_427dbe4; }
L_427dbd0:;
    fp_imm_s(c, 1, 0u);
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_modimm(c, 0, 1, 2, 0x8000000080000000ull);
    v_bin_p(c, 0x38801u | ((uint32_t)VOP_BIT << 18));
    v_ld_u(c, 0x900u);
L_427dbe4:;
    return;
}
void f_427dbe8(Cpu *c) {
    FN_ENTER(0x427dbe8ull);
L_427dbe8:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    v_stp_p(c, 0x57c01u);
    c->x[30] = 0x427dbfcull; f_42c8ecc(c);
    g_addsub_is(c, 0x281fu);
    if (COND_EQ(c)) { goto L_427dc14; }
    v_ld_u(c, 0x13e0u);
    c->x[30] = 0x427dc0cull; f_42c8ecc(c);
    g_addsub_is(c, 0x281fu);
    if (COND_NE(c)) { goto L_427dc48; }
L_427dc14:;
    c->x[8] = (uint64_t)(0x45bf000ull);
    v_ld_u(c, 0x33e1u);
    c->x[10] = (uint64_t)(0x45c5000ull);
    v_ld_u(c, 0x1d1100u);
    v_st_s(c, 0xf813a1u);
    v_st_u(c, 0x53e0u);
    g_ldst_s(c, 0x1ff13a8u);
    g_ld8_u(c, 0xbfe9u);
    v_ld_u(c, 0x1a3140u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffffff80u) | ((((uint32_t)c->x[8] & 0xffffff80u) | ((uint32_t)c->x[9] & 0x7fu)) & 0x7fu));
    g_st8_u(c, 0xbfe8u);
    v_ld_u(c, 0x53e1u);
    goto L_427dc4c;
L_427dc48:;
    v_ldp_p(c, 0x57c01u);
L_427dc4c:;
    g_ldp64_d(c, 0x117fddu);
    g_addi64(c, 0x503ffu);
    return;
}
void f_427dc58(Cpu *c) {
    FN_ENTER(0x427dc58ull);
L_427dc58:;
    return;
}
void f_427dc5c(Cpu *c) {
    FN_ENTER(0x427dc5cull);
L_427dc5c:;
    return;
}
void f_427dc60(Cpu *c) {
    FN_ENTER(0x427dc60ull);
L_427dc60:;
    return;
}
void f_427dc64(Cpu *c) {
    FN_ENTER(0x427dc64ull);
L_427dc64:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    fp_dp1_p(c, 0x4821u);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38841u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427dc80ull; f_42c992c(c);
    fp_dp1_p(c, 0x4802u);
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38841u | ((uint32_t)VOP_ORR << 18));
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_427dc94(Cpu *c) {
    FN_ENTER(0x427dc94ull);
L_427dc94:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    fp_dp1_p(c, 0x821u);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38841u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427dcb0ull; f_42c8bac(c);
    fp_dp1_p(c, 0x802u);
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38841u | ((uint32_t)VOP_ORR << 18));
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_427dcc4(Cpu *c) {
    FN_ENTER(0x427dcc4ull);
L_427dcc4:;
    g_addi64(c, 0x607ffu);
    v_st_u(c, 0xcfeau);
    v_stp_p(c, 0x437d09u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    c->x[12] = (uint64_t)(v_get64(&c->v[1], 0));
    c->x[9] = (uint64_t)(v_get64(&c->v[2], 0));
    c->x[10] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[10], 20) & 0x7ffu);
    c->x[8] = (uint64_t)(ROR64(c->x[9], 32) & 0x7fffffffull);
    g_addsub_is(c, 0xffc97fu);
    c->x[11] = (uint64_t)(ROR64(c->x[12], 32) & 0x7fffffffull);
    if (COND_HI(c)) { goto L_427dd5c; }
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[11], 20) & 0xfffu);
    g_addsub_is(c, 0xffc9bfu);
    if (COND_HI(c)) { goto L_427dd5c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[11] | (uint32_t)c->x[12]);
    v_st_u(c, 0x53e1u);
    if ((uint32_t)c->x[9] == 0) { goto L_427ddc4; }
    c->x[9] = (uint32_t)(0x4035ffffu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_HI(c)) { goto L_427ddd4; }
    v_bin_p(c, 0x38840u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x33e2u);
    c->x[30] = 0x427dd2cull; f_42c7f7c(c);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x53e0u);
    c->x[30] = 0x427dd38ull; f_42ccaec(c);
    fp_op_p(c, 0x10010au | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x33e0u);
    c->x[30] = 0x427dd44ull; f_42bf3ac(c);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x53e0u);
    c->x[30] = 0x427dd50ull; f_42ca20c(c);
    fp_op_p(c, 0x100101u | ((uint32_t)FOP_MUL << 15));
    v_bin_p(c, 0x3a942u | ((uint32_t)VOP_ORR << 18));
    goto L_427dec4;
L_427dd5c:;
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[11], 20) & 0xfffu);
    g_addsub_is(c, 0xffe9bfu);
    if (COND_CC(c)) { goto L_427dd8c; }
    c->x[13] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    if ((uint32_t)c->x[13] != 0) { goto L_427dd8c; }
    fp_op_p(c, 0x100421u | ((uint32_t)FOP_SUB << 15));
    v_modimm(c, 0, 1, 0, 0x0ull);
    fp_op_p(c, 0x100443u | ((uint32_t)FOP_MUL << 15));
    fp_imm_d(c, 2, 0ull);
    v_faux_d(c, VFAUX_NEG, 1, 0, 0);
    v_bin_p(c, 0x38062u | ((uint32_t)VOP_BIT << 18));
    goto L_427dec4;
L_427dd8c:;
    c->x[13] = (uint32_t)(0x7fefffffu);
    g_addsub_rs(c, 0x1351fu);
    if (COND_LS(c)) { goto L_427de3c; }
    c->x[12] = (uint32_t)((uint32_t)c->x[11] | (uint32_t)c->x[12]);
    if ((uint32_t)c->x[12] != 0) { goto L_427de3c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[10] & 0xfffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    if ((uint32_t)c->x[8] == 0) { goto L_427dec4; }
    v_modimm(c, 0, 1, 0, 0x0ull);
    fp_imm_d(c, 3, 0ull);
    v_faux_d(c, VFAUX_NEG, 1, 0, 0);
    v_bin_p(c, 0x38023u | ((uint32_t)VOP_BIT << 18));
    v_bin_p(c, 0x38c61u | ((uint32_t)VOP_ORR << 18));
    goto L_427dec4;
L_427ddc4:;
    v_bin_p(c, 0x38840u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427ddccull; f_42c7f7c(c);
    v_ld_u(c, 0x53e1u);
    goto L_427dec0;
L_427ddd4:;
    c->x[9] = (uint32_t)(0x40860000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x2e41u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_HI(c)) { goto L_427de5c; }
    fp_dp1_p(c, 0x4440u);
    v_st_u(c, 0x33e2u);
    c->x[30] = 0x427ddf0ull; f_42ca17c(c);
    fp_imm_d(c, 1, 0x3fe0000000000000ull);
    v_modimm(c, 0, 1, 2, 0x0ull);
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_MUL << 15));
    v_faux_d(c, VFAUX_NEG, 1, 0, 2);
    v_bin_p(c, 0x38422u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x13e1u);
    v_ld_u(c, 0x33e1u);
    v_bin_p(c, 0x38022u | ((uint32_t)VOP_BIT << 18));
    v_ld_u(c, 0x53e0u);
    v_st_u(c, 0x33e2u);
    c->x[30] = 0x427de1cull; f_42ccaec(c);
    v_ld_u(c, 0x33e1u);
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_MUL << 15));
    v_st_u(c, 0x33e0u);
    v_ld_u(c, 0x53e0u);
    c->x[30] = 0x427de30ull; f_42ca20c(c);
    v_ldp_p(c, 0x57c41u);
    fp_op_p(c, 0x100021u | ((uint32_t)FOP_MUL << 15));
    goto L_427dec4;
L_427de3c:;
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[8], 20) & 0xfffu);
    g_addsub_is(c, 0xffc99fu);
    if (COND_HI(c)) { goto L_427de98; }
    g_addsub_rs(c, 0x1357fu);
    if (COND_LS(c)) { goto L_427de98; }
    fp_op_p(c, 0x100420u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100041u | ((uint32_t)FOP_MUL << 15));
    goto L_427dec0;
L_427de5c:;
    c->x[9] = (uint32_t)(0x40960000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xbba9u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_HI(c)) { goto L_427dedc; }
    fp_dp1_p(c, 0x4440u);
    c->x[0] = (uint32_t)(0xffffffffu);
    v_st_u(c, 0x33e2u);
    c->x[30] = 0x427de7cull; f_42cab4c(c);
    v_modimm(c, 0, 1, 2, 0x0ull);
    v_ld_u(c, 0x33e4u);
    fp_imm_d(c, 3, 0x3ff0000000000000ull);
    v_faux_d(c, VFAUX_NEG, 1, 2, 2);
    v_bin_p(c, 0x38883u | ((uint32_t)VOP_BIT << 18));
    fp_op_p(c, 0x100c02u | ((uint32_t)FOP_MUL << 15));
    goto L_427dec4;
L_427de98:;
    g_addsub_rs(c, 0x1351fu);
    if (COND_LS(c)) { goto L_427deac; }
    c->x[8] = (uint32_t)((uint32_t)c->x[10] & 0xfffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    if ((uint32_t)c->x[8] == 0) { goto L_427df10; }
L_427deac:;
    fp_op_p(c, 0x100840u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100421u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100842u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100441u | ((uint32_t)FOP_MUL << 15));
L_427dec0:;
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
L_427dec4:;
    g_ldp64_d(c, 0x157fddu);
    v_ldp_p(c, 0x437d09u);
    v_ld_u(c, 0xcfeau);
    v_bin_p(c, 0x38840u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x603ffu);
    return;
L_427dedc:;
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_ld_u(c, 0x228d00u);
    fp_op_p(c, 0x100048u | ((uint32_t)FOP_MUL << 15));
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427def0ull; f_42ccaec(c);
    fp_op_p(c, 0x100100u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x102109u | ((uint32_t)FOP_MUL << 15));
    v_st_u(c, 0x33e0u);
    v_ld_u(c, 0x53e0u);
    c->x[30] = 0x427df04ull; f_42ca20c(c);
    v_ld_u(c, 0x33e2u);
    fp_op_p(c, 0x100121u | ((uint32_t)FOP_MUL << 15));
    __asm__ volatile("" ::: "memory"); goto L_427dec4;
L_427df10:;
    g_addsub_rs(c, 0x1357fu);
    if (COND_LS(c)) { goto L_427df2c; }
    fp_op_p(c, 0x100420u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100844u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100041u | ((uint32_t)FOP_MUL << 15));
    v_bin_p(c, 0x39082u | ((uint32_t)VOP_ORR << 18));
    __asm__ volatile("" ::: "memory"); goto L_427dec4;
L_427df2c:;
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    v_stp_p(c, 0xd7c22u);
    c->x[30] = 0x427df38ull; f_42ccaec(c);
    v_ld_u(c, 0x33e1u);
    fp_op_p(c, 0x100021u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x53e0u);
    v_st_u(c, 0x33e1u);
    c->x[30] = 0x427df4cull; f_42ca20c(c);
    c->x[8] = (uint64_t)(0x45c5000ull);
    v_ld_u(c, 0x33e2u);
    v_ld_u(c, 0x3fed01u);
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_MUL << 15));
    __asm__ volatile("" ::: "memory"); goto L_427dec4;
}
void f_427df60(Cpu *c) {
    FN_ENTER(0x427df60ull);
L_427df60:;
    g_addi64(c, 0x607ffu);
    v_st_u(c, 0xcfeau);
    v_stp_p(c, 0x437d09u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    c->x[9] = (uint32_t)(v_get32(&c->v[1], 0));
    c->x[10] = (uint32_t)(v_get32(&c->v[2], 0));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x7fffffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] & 0x7fffffffu);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[10], 23) & 0xffu);
    g_addsub_is(c, 0x1fc97fu);
    if (COND_HI(c)) { goto L_427dff0; }
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[9], 23) & 0x1ffu);
    g_addsub_is(c, 0x1fc97fu);
    if (COND_HI(c)) { goto L_427dff0; }
    v_st_u(c, 0x53e1u);
    if ((uint32_t)c->x[9] == 0) { goto L_427e040; }
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 20) & 0xfffu);
    g_addsub_is(c, 0x82093fu);
    if (COND_HI(c)) { goto L_427e050; }
    v_bin_p(c, 0x38840u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x33e2u);
    c->x[30] = 0x427dfc0ull; f_42c734c(c);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x53e0u);
    c->x[30] = 0x427dfccull; f_42c867c(c);
    fp_op_p(c, 0x10au | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x33e0u);
    c->x[30] = 0x427dfd8ull; f_42c9d5c(c);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x53e0u);
    c->x[30] = 0x427dfe4ull; f_42beb2c(c);
    fp_op_p(c, 0x101u | ((uint32_t)FOP_MUL << 15));
    v_bin_p(c, 0x3a942u | ((uint32_t)VOP_ORR << 18));
    goto L_427e184;
L_427dff0:;
    c->x[11] = (uint32_t)(0x7f7fffffu);
    if ((uint32_t)c->x[8] != 0) { goto L_427e018; }
    g_addsub_rs(c, 0x12d3fu);
    if (COND_LS(c)) { goto L_427e018; }
    fp_op_p(c, 0x421u | ((uint32_t)FOP_SUB << 15));
    v_modimm(c, 0, 1, 3, 0x8000000080000000ull);
    fp_op_p(c, 0x440u | ((uint32_t)FOP_MUL << 15));
    fp_imm_s(c, 2, 0u);
    v_bin_p(c, 0x38c02u | ((uint32_t)VOP_BIT << 18));
    goto L_427e184;
L_427e018:;
    if ((uint32_t)c->x[9] != 0) { goto L_427e0b4; }
    g_addsub_rs(c, 0x12d1fu);
    if (COND_LS(c)) { goto L_427e0b4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[10] & 0x7fffffu);
    if ((uint32_t)c->x[8] == 0) { goto L_427e184; }
    fp_imm_s(c, 0, 0u);
    v_modimm(c, 0, 1, 3, 0x8000000080000000ull);
    v_bin_p(c, 0x38c20u | ((uint32_t)VOP_BIT << 18));
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    goto L_427e184;
L_427e040:;
    v_bin_p(c, 0x38840u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427e048ull; f_42c734c(c);
    v_ld_u(c, 0x53e1u);
    goto L_427e180;
L_427e050:;
    c->x[9] = (uint32_t)(0x42b10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x7217u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_HI(c)) { goto L_427e0d4; }
    fp_dp1_p(c, 0x440u);
    v_st_u(c, 0x33e2u);
    c->x[30] = 0x427e06cull; f_42c312c(c);
    fp_imm_s(c, 1, 0x3f000000u);
    fp_op_p(c, 0x401u | ((uint32_t)FOP_MUL << 15));
    v_modimm(c, 0, 1, 0, 0x8000000080000000ull);
    v_bin_p(c, 0x38422u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x13e1u);
    v_ld_u(c, 0x33e1u);
    v_bin_p(c, 0x38022u | ((uint32_t)VOP_BIT << 18));
    v_ld_u(c, 0x53e0u);
    v_st_u(c, 0x33e2u);
    c->x[30] = 0x427e094ull; f_42c867c(c);
    v_ld_u(c, 0x33e1u);
    fp_op_p(c, 0x20u | ((uint32_t)FOP_MUL << 15));
    v_st_u(c, 0x33e0u);
    v_ld_u(c, 0x53e0u);
    c->x[30] = 0x427e0a8ull; f_42beb2c(c);
    v_ldp_p(c, 0x57c41u);
    fp_op_p(c, 0x21u | ((uint32_t)FOP_MUL << 15));
    goto L_427e184;
L_427e0b4:;
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[8], 23) & 0x1ffu);
    g_addsub_is(c, 0x1fc99fu);
    if (COND_HI(c)) { goto L_427e10c; }
    g_addsub_rs(c, 0x12d3fu);
    if (COND_LS(c)) { goto L_427e10c; }
    fp_op_p(c, 0x420u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x41u | ((uint32_t)FOP_MUL << 15));
    goto L_427e180;
L_427e0d4:;
    c->x[9] = (uint32_t)(0x43400000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xb1e6u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_HI(c)) { goto L_427e138; }
    fp_dp1_p(c, 0x440u);
    c->x[0] = (uint32_t)(0xffffffffu);
    v_st_u(c, 0x33e2u);
    c->x[30] = 0x427e0f4ull; f_42cd69c(c);
    fp_imm_s(c, 2, 0x3f800000u);
    v_ld_u(c, 0x33e4u);
    v_modimm(c, 0, 1, 3, 0x8000000080000000ull);
    v_bin_p(c, 0x38c82u | ((uint32_t)VOP_BIT << 18));
    fp_op_p(c, 0x802u | ((uint32_t)FOP_MUL << 15));
    goto L_427e184;
L_427e10c:;
    g_addsub_rs(c, 0x12d1fu);
    if (COND_LS(c)) { goto L_427e16c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[10] & 0x7fffffu);
    if ((uint32_t)c->x[8] != 0) { goto L_427e16c; }
    g_addsub_rs(c, 0x12d3fu);
    if (COND_LS(c)) { goto L_427e19c; }
    fp_op_p(c, 0x420u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x844u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x41u | ((uint32_t)FOP_MUL << 15));
    v_bin_p(c, 0x39082u | ((uint32_t)VOP_ORR << 18));
    goto L_427e184;
L_427e138:;
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_ld_u(c, 0x454900u);
    fp_op_p(c, 0x48u | ((uint32_t)FOP_MUL << 15));
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427e14cull; f_42c867c(c);
    fp_op_p(c, 0x100u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x2109u | ((uint32_t)FOP_MUL << 15));
    v_st_u(c, 0x33e0u);
    v_ld_u(c, 0x53e0u);
    c->x[30] = 0x427e160ull; f_42beb2c(c);
    v_ld_u(c, 0x33e2u);
    fp_op_p(c, 0x121u | ((uint32_t)FOP_MUL << 15));
    goto L_427e184;
L_427e16c:;
    fp_op_p(c, 0x840u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x421u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x842u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x441u | ((uint32_t)FOP_MUL << 15));
L_427e180:;
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
L_427e184:;
    g_ldp64_d(c, 0x157fddu);
    v_ldp_p(c, 0x437d09u);
    v_ld_u(c, 0xcfeau);
    v_bin_p(c, 0x38840u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x603ffu);
    return;
L_427e19c:;
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    v_stp_p(c, 0xd7c22u);
    c->x[30] = 0x427e1a8ull; f_42c867c(c);
    v_ld_u(c, 0x33e1u);
    fp_op_p(c, 0x21u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x53e0u);
    v_st_u(c, 0x33e1u);
    c->x[30] = 0x427e1bcull; f_42beb2c(c);
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_ld_u(c, 0x33e2u);
    v_ld_u(c, 0x901u);
    fp_op_p(c, 0x401u | ((uint32_t)FOP_MUL << 15));
    __asm__ volatile("" ::: "memory"); goto L_427e184;
}
void f_427e1d0(Cpu *c) {
    FN_ENTER(0x427e1d0ull);
L_427e1d0:;
    g_addi64(c, 0x307ffu);
    v_st_u(c, 0x4fe8u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    v_st_u(c, 0x13e1u);
    c->x[30] = 0x427e1e8ull; f_42c677c(c);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x13e0u);
    c->x[30] = 0x427e1f4ull; f_42c677c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427e200ull; f_42c992c(c);
    v_bin_p(c, 0x38428u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427e208ull; f_42c8fac(c);
    v_st_u(c, 0x13e0u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427e214ull; f_42c8fac(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x13e0u);
    g_ldp64_d(c, 0x97fddu);
    v_ld_u(c, 0x4fe8u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_427e22c(Cpu *c) {
    FN_ENTER(0x427e22cull);
L_427e22c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_st_u(c, 0x13e0u);
    v_ld_u(c, 0xf1100u);
    v_st_u(c, 0x33e0u);
    c->x[30] = 0x427e24cull; f_42be2cc(c);
    v_ld_u(c, 0x13e1u);
    c->x[30] = 0x427e254ull; f_42c3a4c(c);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x13e1u);
    v_ld_u(c, 0x33e0u);
    v_bin_p(c, 0x38841u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427e268ull; f_42be2cc(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x13e0u);
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x303ffu);
    return;
}
void f_427e27c(Cpu *c) {
    FN_ENTER(0x427e27cull);
L_427e27c:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0x13f3u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    v_bin_p(c, 0x38003u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38422u | ((uint32_t)VOP_ORR << 18));
    fp_cmp_p(c, 0xc03u);
    if (COND_NE(c)) { goto L_427e2ac; }
    fp_cmp_p(c, 0xc02u);
    if (COND_NE(c)) { goto L_427e2ac; }
    fp_imm_d(c, 3, 0ull);
    goto L_427e438;
L_427e2ac:;
    c->x[8] = (uint64_t)(v_get64(&c->v[2], 0));
    c->x[9] = (uint64_t)(0ull | 0x7ff0000000000000ull);
    c->x[8] = (uint64_t)(c->x[8] & 0x7fffffffffffffffull);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_427e2cc; }
    c->x[8] = (uint64_t)(0x45c5000ull);
    v_ld_u(c, 0x3fed03u);
    goto L_427e438;
L_427e2cc:;
    c->x[8] = (uint64_t)(v_get64(&c->v[3], 0));
    c->x[10] = (uint64_t)(0x7ff0000000000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x1ull);
    c->x[9] = (uint64_t)(c->x[8] & 0x7fffffffffffffffull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CC(c)) { goto L_427e2f0; }
    fp_op_p(c, 0x100840u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100002u | ((uint32_t)FOP_DIV << 15));
    goto L_427e438;
L_427e2f0:;
    c->x[10] = (uint64_t)(0ull | 0x7ff0000000000000ull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_NE(c)) { goto L_427e318; }
    v_modimm(c, 0, 1, 1, 0x0ull);
    fp_op_p(c, 0x100840u | ((uint32_t)FOP_SUB << 15));
    v_faux_d(c, VFAUX_NEG, 1, 1, 1);
    if (((c->x[8] >> 63) & 1) != 0) { goto L_427e41c; }
    v_bin_p(c, 0x38440u | ((uint32_t)VOP_BIT << 18));
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    goto L_427e438;
L_427e318:;
    c->x[8] = (uint64_t)(0x45c6000ull);
    fp_dp1_p(c, 0x4461u);
    v_ld_u(c, 0x22cd00u);
    fp_cmp_p(c, 0x801u);
    if (COND_GE(c)) { goto L_427e340; }
    fp_dp1_p(c, 0x4441u);
    fp_cmp_p(c, 0x801u);
    if (COND_GE(c)) { goto L_427e340; }
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_427e350;
L_427e340:;
    fp_imm_d(c, 0, 0x3fd0000000000000ull);
    c->x[19] = (uint32_t)(0u | 0x1u);
    fp_op_p(c, 0x100063u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100042u | ((uint32_t)FOP_MUL << 15));
L_427e350:;
    v_bin_p(c, 0x38c60u | ((uint32_t)VOP_ORR << 18));
    v_stp_p(c, 0x57c43u);
    v_bin_p(c, 0x38841u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427e360ull; f_42ca85c(c);
    v_ld_u(c, 0x13e1u);
    fp_cmp_p(c, 0xc01u);
    if (COND_GE(c)) { goto L_427e3ac; }
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_SUB << 15));
    fp_imm_d(c, 1, 0x3fe0000000000000ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x4c01u);
    fp_cmp_p(c, 0x821u);
    if (COND_VC(c)) { goto L_427e38c; }
    c->x[30] = 0x427e388ull; f_42bceec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
L_427e38c:;
    v_ld_u(c, 0x33e3u);
    fp_op_p(c, 0x100422u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x4460u);
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_DIV << 15));
    v_modimm(c, 0, 1, 2, 0x0ull);
    v_faux_d(c, VFAUX_NEG, 1, 2, 2);
    v_bin_p(c, 0x38861u | ((uint32_t)VOP_BIT << 18));
    goto L_427e3d8;
L_427e3ac:;
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_ADD << 15));
    fp_imm_d(c, 1, 0x3fe0000000000000ull);
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x4c20u);
    fp_cmp_p(c, 0x800u);
    if (COND_VC(c)) { goto L_427e3cc; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427e3ccull; f_42bceec(c);
L_427e3cc:;
    fp_op_p(c, 0x100001u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x33e2u);
    fp_op_p(c, 0x100441u | ((uint32_t)FOP_DIV << 15));
L_427e3d8:;
    if ((uint32_t)c->x[19] == 0) { goto L_427e430; }
    fp_imm_d(c, 2, 0ull);
    fp_op_p(c, 0x100003u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100425u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100824u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100807u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101063u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x1014e2u | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0x863u);
    fp_ccmp_d(c, COND_VS(c), 2, 2, 0x0u);
    if (COND_VC(c)) { goto L_427e438; }
    fp_imm_d(c, 2, 0x4000000000000000ull);
    fp_imm_d(c, 3, 0ull);
    c->x[30] = 0x427e410ull; f_42cd0cc(c);
    v_bin_p(c, 0x38003u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38422u | ((uint32_t)VOP_ORR << 18));
    goto L_427e438;
L_427e41c:;
    v_bin_p(c, 0x38443u | ((uint32_t)VOP_BIT << 18));
    fp_dp1_p(c, 0x4400u);
    v_bin_p(c, 0x38c62u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38003u | ((uint32_t)VOP_ORR << 18));
    goto L_427e438;
L_427e430:;
    v_bin_p(c, 0x38003u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38422u | ((uint32_t)VOP_ORR << 18));
L_427e438:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    v_bin_p(c, 0x38c60u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38841u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x403ffu);
    return;
}
void f_427e450(Cpu *c) {
    FN_ENTER(0x427e450ull);
L_427e450:;
    g_addi64(c, 0x307ffu);
    v_stp_p(c, 0x137d09u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    v_bin_p(c, 0x38423u | ((uint32_t)VOP_ORR << 18));
    fp_cmp_p(c, 0x400u);
    if (COND_NE(c)) { goto L_427e47c; }
    fp_cmp_p(c, 0x403u);
    if (COND_NE(c)) { goto L_427e47c; }
    fp_imm_s(c, 0, 0u);
    goto L_427e5a4;
L_427e47c:;
    c->x[8] = (uint32_t)(v_get32(&c->v[3], 0));
    c->x[9] = (uint32_t)(0u | 0x7f800000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fffffffu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_427e49c; }
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_ld_u(c, 0x900u);
    goto L_427e5a4;
L_427e49c:;
    c->x[8] = (uint32_t)(v_get32(&c->v[0], 0));
    c->x[10] = (uint32_t)(0x7f800000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x7fffffffu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CC(c)) { goto L_427e4c0; }
    fp_op_p(c, 0xc61u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x423u | ((uint32_t)FOP_DIV << 15));
    goto L_427e5a4;
L_427e4c0:;
    c->x[10] = (uint32_t)(0u | 0x7f800000u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_427e4e4; }
    fp_op_p(c, 0xc61u | ((uint32_t)FOP_SUB << 15));
    v_modimm(c, 0, 1, 2, 0x8000000080000000ull);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_427e594; }
    v_bin_p(c, 0x38861u | ((uint32_t)VOP_BIT << 18));
    v_bin_p(c, 0x38423u | ((uint32_t)VOP_ORR << 18));
    goto L_427e5a4;
L_427e4e4:;
    fp_cmp_p(c, 0x400u);
    if (COND_GE(c)) { goto L_427e54c; }
    fp_dp1_p(c, 0x1008u);
    v_st_u(c, 0x13e3u);
    fp_dp1_p(c, 0x1061u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427e500ull; f_42ca85c(c);
    fp_imm_d(c, 1, 0x3fe0000000000000ull);
    fp_op_p(c, 0x102000u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x4c20u);
    fp_cmp_p(c, 0x800u);
    if (COND_VC(c)) { goto L_427e520; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427e520ull; f_42bceec(c);
L_427e520:;
    v_ld_u(c, 0x13e3u);
    fp_op_p(c, 0x100002u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x461u);
    fp_dp1_p(c, 0x1021u);
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_DIV << 15));
    fp_dp1_p(c, 0x5002u);
    v_modimm(c, 0, 1, 0, 0x8000000080000000ull);
    v_bin_p(c, 0x38062u | ((uint32_t)VOP_BIT << 18));
    v_bin_p(c, 0x38843u | ((uint32_t)VOP_ORR << 18));
    fp_dp1_p(c, 0x5020u);
    goto L_427e5a4;
L_427e54c:;
    fp_dp1_p(c, 0x1009u);
    fp_dp1_p(c, 0x1068u);
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427e560ull; f_42ca85c(c);
    fp_imm_d(c, 1, 0x3fe0000000000000ull);
    fp_op_p(c, 0x100120u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x4c20u);
    fp_cmp_p(c, 0x800u);
    if (COND_VC(c)) { goto L_427e580; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427e580ull; f_42bceec(c);
L_427e580:;
    fp_op_p(c, 0x100001u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x5000u);
    fp_op_p(c, 0x100501u | ((uint32_t)FOP_DIV << 15));
    fp_dp1_p(c, 0x5023u);
    goto L_427e5a4;
L_427e594:;
    v_bin_p(c, 0x38860u | ((uint32_t)VOP_BIT << 18));
    fp_dp1_p(c, 0x421u);
    v_bin_p(c, 0x38003u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
L_427e5a4:;
    g_ldp64_d(c, 0x97fddu);
    v_ldp_p(c, 0x137d09u);
    v_bin_p(c, 0x38c61u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x303ffu);
    return;
}
void f_427e5b8(Cpu *c) {
    FN_ENTER(0x427e5b8ull);
L_427e5b8:;
    g_addi64(c, 0x307ffu);
    v_st_u(c, 0x4fe8u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    v_st_u(c, 0x13e1u);
    c->x[30] = 0x427e5d0ull; f_42c677c(c);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x13e0u);
    c->x[30] = 0x427e5dcull; f_42c677c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427e5e8ull; f_42bc03c(c);
    v_bin_p(c, 0x38428u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427e5f0ull; f_42c8fac(c);
    v_st_u(c, 0x13e0u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427e5fcull; f_42c8fac(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x13e0u);
    g_ldp64_d(c, 0x97fddu);
    v_ld_u(c, 0x4fe8u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_427e614(Cpu *c) {
    FN_ENTER(0x427e614ull);
L_427e614:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    fp_dp1_p(c, 0x4821u);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38841u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427e630ull; f_42c8dcc(c);
    fp_dp1_p(c, 0x4802u);
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38841u | ((uint32_t)VOP_ORR << 18));
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_427e644(Cpu *c) {
    FN_ENTER(0x427e644ull);
L_427e644:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    fp_dp1_p(c, 0x821u);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38841u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427e660ull; f_42be14c(c);
    fp_dp1_p(c, 0x802u);
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38841u | ((uint32_t)VOP_ORR << 18));
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_427e674(Cpu *c) {
    FN_ENTER(0x427e674ull);
L_427e674:;
    g_addi64(c, 0x507ffu);
    v_stp_p(c, 0x237d4bu);
    v_stp_p(c, 0x337d09u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38423u | ((uint32_t)VOP_ORR << 18));
    c->x[8] = (uint64_t)(v_get64(&c->v[2], 0));
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 20) & 0x7ffu);
    g_addsub_is(c, 0xffe95fu);
    if (COND_CC(c)) { goto L_427e6c0; }
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0xfffffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[8]);
    if ((uint32_t)c->x[10] == 0) { goto L_427e748; }
    fp_op_p(c, 0x100c40u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0xc03u);
    fp_csel_d(c, COND_EQ(c), 1, 3, 0);
    goto L_427e7fc;
L_427e6c0:;
    c->x[9] = (uint64_t)(v_get64(&c->v[3], 0));
    c->x[9] = (uint64_t)(ROR64(c->x[9], 52) & 0x7ffull);
    g_addsub_is(c, 0xffed3fu);
    if (COND_CS(c)) { goto L_427e73c; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0x7fffffffull);
    v_st_u(c, 0x33e2u);
    c->x[9] = (uint32_t)(0x40360000u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CC(c)) { goto L_427e7a0; }
    fp_dp1_p(c, 0x4440u);
    v_st_u(c, 0x13e3u);
    fp_dp1_p(c, 0x4800u);
    c->x[30] = 0x427e6f4ull; f_42ca17c(c);
    v_modimm(c, 0, 1, 1, 0x0ull);
    v_ld_u(c, 0x33e3u);
    fp_imm_d(c, 2, 0x3ff0000000000000ull);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x13e0u);
    v_faux_d(c, VFAUX_NEG, 1, 1, 1);
    v_bin_p(c, 0x38462u | ((uint32_t)VOP_BIT << 18));
    v_st_u(c, 0x33e2u);
    c->x[30] = 0x427e718ull; f_42ca20c(c);
    fp_imm_d(c, 1, 0x4010000000000000ull);
    fp_op_p(c, 0x100409u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x13e0u);
    c->x[30] = 0x427e728ull; f_42ccaec(c);
    fp_op_p(c, 0x100120u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x33e2u);
    fp_op_p(c, 0x100100u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100101u | ((uint32_t)FOP_MUL << 15));
    goto L_427e7fc;
L_427e73c:;
    fp_op_p(c, 0x100c62u | ((uint32_t)FOP_SUB << 15));
    v_bin_p(c, 0x38841u | ((uint32_t)VOP_ORR << 18));
    goto L_427e7fc;
L_427e748:;
    c->x[10] = (uint64_t)(0ull | 0xc000000000000000ull);
    c->x[11] = (uint64_t)(v_get64(&c->v[3], 0));
    c->x[9] = (uint64_t)(c->x[10] + (c->x[9] << 32));
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffff00000000ull) | (((c->x[9] & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull)) & 0xffffffffull));
    c->x[12] = (uint64_t)(0ull | 0x7ff0000000000000ull);
    fp_imm_d(c, 2, c->x[9]);
    c->x[8] = (uint64_t)(c->x[11] & 0x7fffffffffffffffull);
    g_addsub_rs(c, 0x1b11fu);
    if (COND_EQ(c)) { goto L_427e78c; }
    v_bin_p(c, 0x38c60u | ((uint32_t)VOP_ORR << 18));
    v_stp_p(c, 0x57c43u);
    c->x[30] = 0x427e778ull; f_42ca20c(c);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x13e0u);
    c->x[30] = 0x427e784ull; f_42ccaec(c);
    fp_op_p(c, 0x100103u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x33e2u);
L_427e78c:;
    v_modimm(c, 0, 1, 0, 0x0ull);
    fp_imm_d(c, 1, 0ull);
    v_faux_d(c, VFAUX_NEG, 1, 0, 0);
    v_bin_p(c, 0x38061u | ((uint32_t)VOP_BIT << 18));
    goto L_427e7fc;
L_427e7a0:;
    v_bin_p(c, 0x38c60u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427e7a8ull; f_42c105c(c);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    fp_imm_d(c, 10, 0x3ff0000000000000ull);
    fp_op_p(c, 0x102100u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x10280bu | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x33e0u);
    c->x[30] = 0x427e7c0ull; f_42c7f7c(c);
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    fp_op_p(c, 0x102523u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x102861u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x4c20u);
    fp_cmp_p(c, 0x800u);
    if (COND_VC(c)) { goto L_427e7e0; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427e7e0ull; f_42bceec(c);
L_427e7e0:;
    fp_op_p(c, 0x102d21u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100160u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100521u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100120u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x102821u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100402u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x100501u | ((uint32_t)FOP_DIV << 15));
L_427e7fc:;
    g_ldp64_d(c, 0x117fddu);
    v_ldp_p(c, 0x337d09u);
    v_ldp_p(c, 0x237d4bu);
    v_bin_p(c, 0x38840u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x503ffu);
    return;
}
void f_427e814(Cpu *c) {
    FN_ENTER(0x427e814ull);
L_427e814:;
    g_addi64(c, 0x507ffu);
    v_stp_p(c, 0x237d4bu);
    v_stp_p(c, 0x337d09u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38423u | ((uint32_t)VOP_ORR << 18));
    c->x[8] = (uint32_t)(v_get32(&c->v[2], 0));
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 23) & 0xffu);
    g_addsub_is(c, 0x1fe93fu);
    if (COND_CC(c)) { goto L_427e858; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x7fffffu);
    if ((uint32_t)c->x[9] == 0) { goto L_427e8dc; }
    fp_op_p(c, 0xc40u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x403u);
    fp_csel_s(c, COND_EQ(c), 1, 3, 0);
    goto L_427e988;
L_427e858:;
    c->x[9] = (uint32_t)(v_get32(&c->v[3], 0));
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 23) & 0xffu);
    g_addsub_is(c, 0x1fe93fu);
    if (COND_CS(c)) { goto L_427e8d0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fffffffu);
    v_st_u(c, 0x33e2u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 20) & 0xfffu);
    g_addsub_is(c, 0x82691fu);
    if (COND_CC(c)) { goto L_427e92c; }
    fp_dp1_p(c, 0x440u);
    v_st_u(c, 0x13e3u);
    fp_dp1_p(c, 0x800u);
    c->x[30] = 0x427e88cull; f_42c312c(c);
    fp_imm_s(c, 2, 0x3f800000u);
    v_ld_u(c, 0x33e3u);
    v_modimm(c, 0, 1, 1, 0x8000000080000000ull);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x13e0u);
    v_bin_p(c, 0x38462u | ((uint32_t)VOP_BIT << 18));
    v_st_u(c, 0x33e2u);
    c->x[30] = 0x427e8acull; f_42beb2c(c);
    fp_imm_s(c, 1, 0x40800000u);
    fp_op_p(c, 0x409u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x13e0u);
    c->x[30] = 0x427e8bcull; f_42c867c(c);
    fp_op_p(c, 0x120u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x33e2u);
    fp_op_p(c, 0x100u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101u | ((uint32_t)FOP_MUL << 15));
    goto L_427e988;
L_427e8d0:;
    fp_op_p(c, 0xc62u | ((uint32_t)FOP_SUB << 15));
    v_bin_p(c, 0x38841u | ((uint32_t)VOP_ORR << 18));
    goto L_427e988;
L_427e8dc:;
    c->x[9] = (uint32_t)(0u | 0xc0000000u);
    c->x[10] = (uint32_t)(v_get32(&c->v[3], 0));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)(0u | 0x7f800000u);
    fp_imm_s(c, 2, (uint32_t)c->x[8]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0x7fffffffu);
    g_addsub_rs(c, 0x1255fu);
    if (COND_EQ(c)) { goto L_427e91c; }
    v_bin_p(c, 0x38c60u | ((uint32_t)VOP_ORR << 18));
    v_stp_p(c, 0x57c43u);
    c->x[30] = 0x427e908ull; f_42beb2c(c);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x13e0u);
    c->x[30] = 0x427e914ull; f_42c867c(c);
    fp_op_p(c, 0x103u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x33e2u);
L_427e91c:;
    fp_imm_s(c, 1, 0u);
    v_modimm(c, 0, 1, 0, 0x8000000080000000ull);
    v_bin_p(c, 0x38061u | ((uint32_t)VOP_BIT << 18));
    goto L_427e988;
L_427e92c:;
    v_bin_p(c, 0x38c60u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427e934ull; f_42ca26c(c);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    fp_imm_s(c, 10, 0x3f800000u);
    fp_op_p(c, 0x2100u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x280bu | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x33e0u);
    c->x[30] = 0x427e94cull; f_42c734c(c);
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    fp_op_p(c, 0x2523u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x2861u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0xc20u);
    fp_cmp_p(c, 0x0u);
    if (COND_VC(c)) { goto L_427e96c; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427e96cull; f_42c1bcc(c);
L_427e96c:;
    fp_op_p(c, 0x2d21u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x160u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x521u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x120u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x2821u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x402u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x501u | ((uint32_t)FOP_DIV << 15));
L_427e988:;
    g_ldp64_d(c, 0x117fddu);
    v_ldp_p(c, 0x337d09u);
    v_ldp_p(c, 0x237d4bu);
    v_bin_p(c, 0x38840u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x503ffu);
    return;
}
void f_427e9a0(Cpu *c) {
    FN_ENTER(0x427e9a0ull);
L_427e9a0:;
    g_addi64(c, 0x307ffu);
    v_st_u(c, 0x4fe8u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    v_st_u(c, 0x13e1u);
    c->x[30] = 0x427e9b8ull; f_42c677c(c);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x13e0u);
    c->x[30] = 0x427e9c4ull; f_42c677c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427e9d0ull; f_42c8dcc(c);
    v_bin_p(c, 0x38428u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427e9d8ull; f_42c8fac(c);
    v_st_u(c, 0x13e0u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427e9e4ull; f_42c8fac(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x13e0u);
    g_ldp64_d(c, 0x97fddu);
    v_ld_u(c, 0x4fe8u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_427e9fc(Cpu *c) {
    FN_ENTER(0x427e9fcull);
L_427e9fc:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_st_u(c, 0x13e0u);
    v_ld_u(c, 0xf1100u);
    v_st_u(c, 0x33e0u);
    c->x[30] = 0x427ea1cull; f_42be2cc(c);
    v_ld_u(c, 0x13e1u);
    c->x[30] = 0x427ea24ull; f_42c6edc(c);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x13e1u);
    v_ld_u(c, 0x33e0u);
    v_bin_p(c, 0x38841u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x427ea38ull; f_42be2cc(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x13e0u);
    g_ldp64_d(c, 0x97fddu);
    g_addi64(c, 0x303ffu);
    return;
}
void f_427ea4c(Cpu *c) {
    FN_ENTER(0x427ea4cull);
L_427ea4c:;
    c->x[2] = 0x475fe78ull;
    TAIL_CALL(f_42c849c(c));
}
void f_427ea58(Cpu *c) {
    FN_ENTER(0x427ea58ull);
L_427ea58:;
    g_addi64(c, 0x1b07ffu);
    g_stp64_d(c, 0x617ebcu);
    g_stp64_d(c, 0x657e74u);
    g_stp64_d(c, 0x697fddu);
    g_addi64(c, 0x1a03fdu);
    c->x[3] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x34u);
    g_addi64(c, 0x807b5u);
    c->x[30] = 0x427ea7cull; f_427ec04(c);
    c->x[8] = 0x45c68c2ull;
    g_mov64(c, 0x13u);
    v_ld_s(c, 0x71100u);
    v_ld_u(c, 0x1101u);
    v_st_s(c, 0x712a0u);
    v_st_s(c, 0xc013a1u);
    if (c->x[19] == 0) { goto L_427eaa4; }
    g_ld8_u(c, 0xa88u);
    g_ldst_s(c, 0x18203a8u);
L_427eaa4:;
    g_addi64(c, 0x1e2b4u);
    c->x[0] = (uint64_t)(0x45c6000ull);
    c->x[8] = (uint64_t)(0ull | 0x5555555555555555ull);
    g_addi64(c, 0x8b8000u);
    g_addi64(c, 0x807a1u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x540ea8u);
    g_mov64(c, 0x282u);
    g_ldst_s(c, 0x4e0ea8u);
    g_ldst_s(c, 0x460ea8u);
    g_ldst_s(c, 0x3e0ea8u);
    g_ldst_s(c, 0x360ea8u);
    g_ldst_s(c, 0x2e0ea8u);
    g_ldst_s(c, 0x260ea8u);
    g_ldst_s(c, 0x1e0ea8u);
    g_ldst_s(c, 0x1dc03bfu);
    c->x[30] = 0x427eae8ull; f_427ec04(c);
    c->x[21] = (uint32_t)(0u | 0u);
    g_addsub_rs(c, 0x1d01fu);
    if (COND_NE(c)) { goto L_427eb3c; }
    c->x[2] = (uint32_t)(0x1du);
    g_addi64(c, 0x807a1u);
    g_mov64(c, 0x280u);
    g_addi64(c, 0x807b4u);
    hle_memcmp(c);
    if ((uint32_t)c->x[0] == 0) { goto L_427eb14; }
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_427eb3c;
L_427eb14:;
    g_ldst_s(c, 0x18213a8u);
    c->x[2] = (uint32_t)(0x22u);
    c->x[9] = 0x45c692dull;
    g_addi64(c, 0x3b280u);
    c->x[8] = (uint64_t)(c->x[8] & 0x1ull);
    c->x[1] = (uint64_t)(c->x[9] + c->x[8] * c->x[2]);
    hle_memcmp(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20fff5u);
L_427eb3c:;
    c->x[20] = 0x45c68e0ull;
    g_addi64(c, 0xc87a1u);
    g_addi64(c, 0x903e2u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x427eb58ull; f_427f504(c);
    g_addi64(c, 0x483e1u);
    g_addi64(c, 0x3e2u);
    c->x[3] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x427eb6cull; f_427f504(c);
    g_ld32_u(c, 0x93e8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] ^ 0x10000u);
    c->x[8] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x93e9u);
    if ((uint32_t)c->x[21] == 0) { goto L_427ebd8; }
    c->x[10] = (uint32_t)(0xdb9c0000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x59bcu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_427ebd8; }
    g_ld32_u(c, 0x8fe8u);
    c->x[9] = (uint32_t)(0x33340000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x3500u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_427ebb8; }
    c->x[2] = (uint32_t)(0x48u);
    g_addi64(c, 0xc87a0u);
    g_addi64(c, 0x483e1u);
    hle_memcmp(c);
    if ((uint32_t)c->x[0] == 0) { goto L_427ebc0; }
L_427ebb8:;
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_427ebd8;
L_427ebc0:;
    c->x[2] = (uint32_t)(0x48u);
    g_addi64(c, 0x903e0u);
    g_addi64(c, 0x3e1u);
    hle_memcmp(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe8u);
L_427ebd8:;
    g_addsub_is(c, 0xe7fu);
    g_csel(c, 0x207fe9u);
    c->x[10] = 0x45f0d4dull;
    (void)(logic32(c, (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8])));
    g_csel(c, 0x8aa60u);
    g_ldp64_d(c, 0x697fddu);
    g_ldp64_d(c, 0x657e74u);
    g_ldp64_d(c, 0x617ebcu);
    g_addi64(c, 0x1b03ffu);
    return;
}
void f_427ec04(Cpu *c) {
    FN_ENTER(0x427ec04ull);
L_427ec04:;
    g_ldst_s(c, 0x1b0cffcu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_addi64(c, 0x1fffu);
    g_addi64(c, 0xb07ffu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x53u);
    g_ld8_u(c, 0x288u);
    g_addsub_is(c, 0x4891fu);
    if (COND_NE(c)) { goto L_427ee0c; }
    g_ld8_u(c, 0x688u);
    g_addsub_is(c, 0x6491fu);
    if (COND_NE(c)) { goto L_427ee0c; }
    g_ld8_u(c, 0xa88u);
    g_addi64(c, 0x61508u);
    g_addsub_is(c, 0x3291fu);
    if (COND_HI(c)) { goto L_427ee0c; }
    c->x[9] = (uint32_t)(0x1800000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x1u);
    c->x[8] = (uint64_t)(c->x[9] >> (c->x[8] & 63));
    if (((c->x[8] >> 0) & 1) == 0) { goto L_427ee0c; }
    g_ld8_u(c, 0xe88u);
    g_addsub_is(c, 0x4891fu);
    if (COND_NE(c)) { goto L_427ee0c; }
    g_ld8_u(c, 0x1288u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x30u);
    g_addsub_is(c, 0x291fu);
    if (COND_HI(c)) { goto L_427ee0c; }
    g_ld8_u(c, 0x1689u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x30u);
    g_addsub_is(c, 0x1293fu);
    if (COND_HI(c)) { goto L_427ee0c; }
    g_ld8_u(c, 0x1a8au);
    g_addsub_is(c, 0x4895fu);
    if (COND_NE(c)) { goto L_427ee0c; }
    c->x[10] = (uint32_t)(0xau);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[8] * (uint32_t)c->x[10]);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[23] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[8] & 31));
    g_addsub_rs(c, 0x10effu);
    if (COND_CC(c)) { goto L_427ee0c; }
    c->x[8] = (uint32_t)(0x1090u);
    g_addi64(c, 0x83e9u);
    c->x[10] = (uint32_t)(0x10a0u);
    c->x[22] = (uint64_t)(0x45c7000ull);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    c->x[10] = (uint32_t)(0u | 0x7u);
    g_addi64(c, 0x9ec2d6u);
L_427ecd8:;
    c->x[11] = (uint64_t)(c->x[20] + c->x[10]);
    g_ld8_u(c, 0x16cu);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - 0x20u);
    g_addsub_is(c, 0xbe99fu);
    if (COND_HI(c)) { goto L_427ee0c; }
    g_ldst_x(c, 0x1232ccu);
    g_addsub_is(c, 0x7e99fu);
    if (COND_HI(c)) { goto L_427ee0c; }
    g_ld8_u(c, 0x56du);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] - 0x20u);
    g_addsub_is(c, 0xbe9bfu);
    if (COND_HI(c)) { goto L_427ee0c; }
    g_ldst_x(c, 0x1236cdu);
    g_addsub_is(c, 0x7e9bfu);
    if (COND_HI(c)) { goto L_427ee0c; }
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[12], 30) & 0xfffffffcu);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xfffffffcu) | ((((uint32_t)c->x[12] & 0xffffffcu) | (ROR32((uint32_t)c->x[13], 4) & 0xf0000003u)) & 0x3u));
    g_ldst_s(c, 0x1410cu);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_427ed88; }
    g_ld8_u(c, 0x96cu);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - 0x20u);
    g_addsub_is(c, 0xbe99fu);
    if (COND_HI(c)) { goto L_427ee0c; }
    g_ldst_x(c, 0x1232ccu);
    g_addsub_is(c, 0x7e99fu);
    if (COND_HI(c)) { goto L_427ee0c; }
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 28) & 0xfffffff0u);
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0xfffffff0u) | ((((uint32_t)c->x[13] & 0x3ffffff0u) | (ROR32((uint32_t)c->x[12], 2) & 0xc000000fu)) & 0xfu));
    g_ldst_s(c, 0x1410du);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_427ed88; }
    g_ld8_u(c, 0xd6bu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x20u);
    g_addsub_is(c, 0xbe97fu);
    if (COND_HI(c)) { goto L_427ee0c; }
    g_ldst_x(c, 0x122ecbu);
    g_addsub_is(c, 0x7e97fu);
    if (COND_HI(c)) { goto L_427ee0c; }
    c->x[11] = (uint32_t)((uint32_t)c->x[11] | ((uint32_t)c->x[12] << 6));
    g_addi64(c, 0x414au);
    g_ldst_s(c, 0x1410bu);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_427ecd8; }
L_427ed88:;
    g_ld8_u(c, 0xa88u);
    c->x[11] = 0x45c6971ull;
    g_ld32_u(c, 0x109be9u);
    g_ld32_u(c, 0x109feau);
    c->x[13] = (uint32_t)(0x1048u);
    g_ld32_u(c, 0x10a3ecu);
    g_addi64(c, 0x83f8u);
    c->x[8] = (uint64_t)(c->x[11] + c->x[8]);
    g_ld32_u(c, 0x10a7ebu);
    c->x[21] = (uint64_t)(c->x[24] + c->x[13]);
    c->x[9] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[9]));
    g_ldst_s(c, 0x19f1103u);
    c->x[10] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[10]));
    c->x[12] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[12]));
    c->x[11] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[11]));
    g_st32_u(c, 0x109be9u);
    g_addi64(c, 0x83e2u);
    g_st32_u(c, 0x109feau);
    g_mov64(c, 0x2a1u);
    g_st32_u(c, 0x10a3ecu);
    g_st32_u(c, 0x10a7ebu);
    c->x[30] = 0x427ede4ull; f_427f504(c);
    c->x[8] = 0x45c698cull;
    g_addi64(c, 0x48300u);
    g_addi64(c, 0x48101u);
    c->x[2] = (uint32_t)(0u | 0x1000u);
    hle_memcpy(c);
    c->x[14] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x83e8u);
    goto L_427ee3c;
L_427ee0c:;
    c->x[19] = (uint64_t)(0ull | 0ull);
L_427ee10:;
    g_mov64(c, 0x260u);
    g_addi64(c, 0x1bffu);
    g_addi64(c, 0xb03ffu);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ffcu);
    return;
L_427ee34:;
    g_ld32_u(c, 0xd09u);
    g_addi64(c, 0x10108u);
L_427ee3c:;
    g_ld32_u(c, 0x109beau);
    g_ld32_u(c, 0x109febu);
    c->x[13] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[14]);
    c->x[9] = (uint32_t)((uint32_t)c->x[11] ^ (uint32_t)c->x[9]);
    g_mov64(c, 0x10au);
L_427ee50:;
    g_ld32_u(c, 0xbeeu);
    c->x[11] = (uint64_t)(0ull | 0ull);
    c->x[12] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)((uint32_t)c->x[14] ^ (uint32_t)c->x[13]);
L_427ee60:;
    g_addi64(c, 0x448311u);
    g_addi64(c, 0x48312u);
    c->x[15] = (uint32_t)(ROR32((uint32_t)c->x[9], 16) & 0xffu);
    c->x[16] = (uint32_t)(ROR32((uint32_t)c->x[9], 24) & 0xffu);
    g_addi64(c, 0x848301u);
    g_ldst_x(c, 0x533e2fu);
    g_ldst_x(c, 0x534250u);
    c->x[13] = (uint32_t)((uint32_t)c->x[9] & 0xffu);
    c->x[14] = (uint32_t)(ROR32((uint32_t)c->x[9], 8) & 0xffu);
    c->x[0] = (uint64_t)(c->x[24] + (c->x[11] << 2));
    g_addi64(c, 0xc48302u);
    g_ldst_x(c, 0x53382eu);
    c->x[15] = (uint32_t)((uint32_t)c->x[16] + (uint32_t)c->x[15]);
    g_ldp32_d(c, 0x30203u);
    g_addi64(c, 0x216bu);
    g_ldst_x(c, 0x53344du);
    c->x[14] = (uint32_t)((uint32_t)c->x[15] ^ (uint32_t)c->x[14]);
    g_addsub_is(c, 0x20d7fu);
    c->x[12] = (uint32_t)((uint32_t)c->x[3] ^ (uint32_t)c->x[12]);
    c->x[9] = (uint32_t)((uint32_t)c->x[16] ^ (uint32_t)c->x[9]);
    c->x[13] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[13]);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] ^ (uint32_t)c->x[13]);
    c->x[14] = (uint32_t)(ROR32((uint32_t)c->x[12], 16) & 0xffu);
    c->x[15] = (uint32_t)(ROR32((uint32_t)c->x[12], 24) & 0xffu);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] & 0xffu);
    g_ldst_x(c, 0x533a2eu);
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[12], 8) & 0xffu);
    g_ldst_x(c, 0x533e4fu);
    g_ldst_x(c, 0x530031u);
    g_ldst_x(c, 0x53344du);
    c->x[14] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[14]);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] ^ (uint32_t)c->x[17]);
    c->x[13] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[13]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] ^ (uint32_t)c->x[13]);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_427ee60; }
    g_ld32_u(c, 0x4febu);
    c->x[13] = (uint32_t)((uint32_t)c->x[11] ^ (uint32_t)c->x[12]);
    g_addi64(c, 0x814bu);
    g_addsub_rs(c, 0x1a17fu);
    g_stp32_d(c, 0x1292du);
    g_mov64(c, 0x16au);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_427ee50; }
    g_addi64(c, 0x8109u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_CS(c)) { goto L_427efe4; }
    g_ld32_u(c, 0x50bu);
    g_ld32_u(c, 0x10a3ecu);
    g_ld32_u(c, 0x10a7efu);
    g_ld32_u(c, 0xbeau);
    c->x[14] = (uint32_t)((uint32_t)c->x[12] ^ (uint32_t)c->x[13]);
    c->x[11] = (uint32_t)((uint32_t)c->x[15] ^ (uint32_t)c->x[11]);
L_427ef2c:;
    c->x[12] = (uint64_t)(0ull | 0ull);
    c->x[13] = (uint32_t)(0u | (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[14]);
L_427ef38:;
    g_addi64(c, 0x448312u);
    g_addi64(c, 0x48300u);
    c->x[16] = (uint32_t)(ROR32((uint32_t)c->x[11], 16) & 0xffu);
    c->x[17] = (uint32_t)(ROR32((uint32_t)c->x[11], 24) & 0xffu);
    g_addi64(c, 0x848302u);
    g_ldst_x(c, 0x534250u);
    g_ldst_x(c, 0x534411u);
    c->x[14] = (uint32_t)((uint32_t)c->x[11] & 0xffu);
    c->x[15] = (uint32_t)(ROR32((uint32_t)c->x[11], 8) & 0xffu);
    c->x[1] = (uint64_t)(c->x[24] + (c->x[12] << 2));
    g_addi64(c, 0xc48303u);
    g_ldst_x(c, 0x533c4fu);
    c->x[16] = (uint32_t)((uint32_t)c->x[17] + (uint32_t)c->x[16]);
    g_ldp32_d(c, 0x30624u);
    g_addi64(c, 0x218cu);
    g_ldst_x(c, 0x53386eu);
    c->x[15] = (uint32_t)((uint32_t)c->x[16] ^ (uint32_t)c->x[15]);
    g_addsub_is(c, 0x20d9fu);
    c->x[13] = (uint32_t)((uint32_t)c->x[4] ^ (uint32_t)c->x[13]);
    c->x[11] = (uint32_t)((uint32_t)c->x[17] ^ (uint32_t)c->x[11]);
    c->x[14] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[14]);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] ^ (uint32_t)c->x[14]);
    c->x[15] = (uint32_t)(ROR32((uint32_t)c->x[13], 16) & 0xffu);
    c->x[16] = (uint32_t)(ROR32((uint32_t)c->x[13], 24) & 0xffu);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0xffu);
    g_ldst_x(c, 0x533e4fu);
    c->x[1] = (uint32_t)(ROR32((uint32_t)c->x[13], 8) & 0xffu);
    g_ldst_x(c, 0x534010u);
    g_ldst_x(c, 0x530452u);
    g_ldst_x(c, 0x53386eu);
    c->x[15] = (uint32_t)((uint32_t)c->x[16] + (uint32_t)c->x[15]);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] ^ (uint32_t)c->x[18]);
    c->x[14] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[14]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] ^ (uint32_t)c->x[14]);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_427ef38; }
    g_ld32_u(c, 0x4fecu);
    g_addsub_rs(c, 0x1a13fu);
    c->x[14] = (uint32_t)((uint32_t)c->x[12] ^ (uint32_t)c->x[13]);
    g_addi64(c, 0x812cu);
    g_stp32_d(c, 0x1256eu);
    g_mov64(c, 0x189u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_427ef2c; }
    __asm__ volatile("" ::: "memory"); goto L_427ee34;
L_427efe4:;
    g_addi64(c, 0x83e8u);
L_427efe8:;
    g_ld32_u(c, 0x1053eau);
    c->x[9] = (uint32_t)(0u | 0u);
    g_ldp32_d(c, 0x57dabu);
    g_ld32_u(c, 0x1057ecu);
    g_ld32_u(c, 0x105beeu);
    g_ldp32_d(c, 0x97e2fu);
    g_ld32_u(c, 0x105ff0u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] ^ (uint32_t)c->x[10]);
    c->x[11] = (uint32_t)((uint32_t)c->x[13] ^ (uint32_t)c->x[12]);
    g_ld32_u(c, 0x1073f2u);
    c->x[12] = (uint32_t)((uint32_t)c->x[15] ^ (uint32_t)c->x[14]);
    g_ld32_u(c, 0x106beeu);
    g_ld32_u(c, 0x1077e1u);
    g_stp32_d(c, 0x57d6au);
    c->x[10] = (uint32_t)((uint32_t)c->x[17] ^ (uint32_t)c->x[16]);
    g_ldp32_d(c, 0xd7dabu);
    g_ldp32_d(c, 0x117e2fu);
    g_ld32_u(c, 0x106ff0u);
    g_stp32_d(c, 0x97d4cu);
    c->x[14] = (uint32_t)((uint32_t)c->x[15] ^ (uint32_t)c->x[14]);
    g_ld32_u(c, 0x1063eau);
    g_ld32_u(c, 0x1067ecu);
    g_ld32_u(c, 0x33efu);
    g_ld32_u(c, 0x1093e2u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] ^ (uint32_t)c->x[10]);
    c->x[12] = (uint32_t)((uint32_t)c->x[13] ^ (uint32_t)c->x[12]);
    g_ld32_u(c, 0x107bedu);
    g_ldp32_d(c, 0x157d60u);
    g_stp32_d(c, 0xd7d8au);
    c->x[10] = (uint32_t)((uint32_t)c->x[17] ^ (uint32_t)c->x[16]);
    g_ld32_u(c, 0x108bf1u);
    c->x[12] = (uint32_t)((uint32_t)c->x[0] ^ (uint32_t)c->x[18]);
    g_ld32_u(c, 0x108fe0u);
    g_stp32_d(c, 0x117d4eu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] ^ (uint32_t)c->x[1]);
    c->x[10] = (uint32_t)((uint32_t)c->x[15] ^ (uint32_t)c->x[13]);
    g_ld32_u(c, 0x1087efu);
    g_ldp32_d(c, 0x1f7e50u);
    c->x[13] = (uint32_t)(0u | 0u);
    g_stp32_d(c, 0x157d6cu);
    g_st32_u(c, 0x33eau);
    g_ld32_u(c, 0x107feau);
    c->x[15] = (uint32_t)((uint32_t)c->x[16] ^ (uint32_t)c->x[15]);
    g_ldp32_d(c, 0x1b7dcbu);
    g_ld32_u(c, 0x1083ecu);
    g_ld32_u(c, 0x4ff0u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] ^ (uint32_t)c->x[10]);
    c->x[12] = (uint32_t)((uint32_t)c->x[14] ^ (uint32_t)c->x[12]);
    g_ld32_u(c, 0x1097eeu);
    g_ldp32_d(c, 0x237d61u);
    g_stp32_d(c, 0x1b7d8au);
    c->x[10] = (uint32_t)((uint32_t)c->x[18] ^ (uint32_t)c->x[17]);
    c->x[14] = (uint32_t)((uint32_t)c->x[16] ^ (uint32_t)c->x[14]);
    c->x[12] = (uint32_t)((uint32_t)c->x[1] ^ (uint32_t)c->x[0]);
    g_stp32_d(c, 0x1f7d4fu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] ^ (uint32_t)c->x[2]);
    g_addi64(c, 0x83eau);
    g_st32_u(c, 0x4feeu);
    g_stp32_d(c, 0x237d6cu);
L_427f0d4:;
    g_ld32_u(c, 0xbeeu);
    c->x[11] = (uint64_t)(0ull | 0ull);
    c->x[12] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)((uint32_t)c->x[14] ^ (uint32_t)c->x[13]);
L_427f0e4:;
    g_addi64(c, 0x448111u);
    g_addi64(c, 0x48112u);
    c->x[15] = (uint32_t)(ROR32((uint32_t)c->x[9], 16) & 0xffu);
    c->x[16] = (uint32_t)(ROR32((uint32_t)c->x[9], 24) & 0xffu);
    g_addi64(c, 0x848101u);
    g_ldst_x(c, 0x533e2fu);
    g_ldst_x(c, 0x534250u);
    c->x[13] = (uint32_t)((uint32_t)c->x[9] & 0xffu);
    c->x[14] = (uint32_t)(ROR32((uint32_t)c->x[9], 8) & 0xffu);
    c->x[0] = (uint64_t)(c->x[8] + (c->x[11] << 2));
    g_addi64(c, 0xc48102u);
    g_ldst_x(c, 0x53382eu);
    c->x[15] = (uint32_t)((uint32_t)c->x[16] + (uint32_t)c->x[15]);
    g_ldp32_d(c, 0x30203u);
    g_addi64(c, 0x216bu);
    g_ldst_x(c, 0x53344du);
    c->x[14] = (uint32_t)((uint32_t)c->x[15] ^ (uint32_t)c->x[14]);
    g_addsub_is(c, 0x20d7fu);
    c->x[12] = (uint32_t)((uint32_t)c->x[3] ^ (uint32_t)c->x[12]);
    c->x[9] = (uint32_t)((uint32_t)c->x[16] ^ (uint32_t)c->x[9]);
    c->x[13] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[13]);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] ^ (uint32_t)c->x[13]);
    c->x[14] = (uint32_t)(ROR32((uint32_t)c->x[12], 16) & 0xffu);
    c->x[15] = (uint32_t)(ROR32((uint32_t)c->x[12], 24) & 0xffu);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] & 0xffu);
    g_ldst_x(c, 0x533a2eu);
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[12], 8) & 0xffu);
    g_ldst_x(c, 0x533e4fu);
    g_ldst_x(c, 0x530031u);
    g_ldst_x(c, 0x53344du);
    c->x[14] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[14]);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] ^ (uint32_t)c->x[17]);
    c->x[13] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[13]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] ^ (uint32_t)c->x[13]);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_427f0e4; }
    g_ld32_u(c, 0x4febu);
    c->x[13] = (uint32_t)((uint32_t)c->x[11] ^ (uint32_t)c->x[12]);
    g_addi64(c, 0x814bu);
    g_addsub_rs(c, 0x1d57fu);
    g_stp32_d(c, 0x1292du);
    g_mov64(c, 0x16au);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_427f0d4; }
    g_ld32_u(c, 0x109feau);
    c->x[9] = (uint32_t)(0u | 0u);
    g_ld32_u(c, 0x10a3ecu);
    g_ld32_u(c, 0x10a7ebu);
    g_ldp32_d(c, 0x77dcdu);
    g_ldp32_d(c, 0xb7e4fu);
    g_ld32_u(c, 0x109bf0u);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] ^ (uint32_t)c->x[10]);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] ^ (uint32_t)c->x[12]);
    g_ld32_u(c, 0xbf1u);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] ^ (uint32_t)c->x[11]);
    g_ldp32_d(c, 0x177c20u);
    g_stp32_d(c, 0x77dcdu);
    c->x[13] = (uint32_t)((uint32_t)c->x[18] ^ (uint32_t)c->x[16]);
    g_st32_u(c, 0x17efu);
    g_ldp32_d(c, 0xf7deeu);
    g_st32_u(c, 0x1bedu);
    c->x[13] = (uint32_t)((uint32_t)c->x[14] ^ (uint32_t)c->x[10]);
    g_ldp32_d(c, 0x137dd2u);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] ^ (uint32_t)c->x[12]);
    c->x[18] = (uint32_t)((uint32_t)c->x[18] ^ (uint32_t)c->x[11]);
    g_stp32_d(c, 0xf7dedu);
    c->x[13] = (uint32_t)((uint32_t)c->x[14] ^ (uint32_t)c->x[16]);
    c->x[14] = (uint32_t)((uint32_t)c->x[0] ^ (uint32_t)c->x[10]);
    c->x[15] = (uint32_t)((uint32_t)c->x[1] ^ (uint32_t)c->x[12]);
    g_stp32_d(c, 0x137db2u);
    c->x[13] = (uint32_t)(0u | 0u);
    g_ld32_u(c, 0x37f2u);
    g_stp32_d(c, 0x177deeu);
    c->x[14] = (uint32_t)((uint32_t)c->x[18] ^ (uint32_t)c->x[11]);
    g_ldp32_d(c, 0x1d7e4fu);
    g_st32_u(c, 0x37eeu);
    c->x[14] = (uint32_t)((uint32_t)c->x[15] ^ (uint32_t)c->x[16]);
    g_ldp32_d(c, 0x217de0u);
    c->x[18] = (uint32_t)((uint32_t)c->x[18] ^ (uint32_t)c->x[10]);
    c->x[12] = (uint32_t)((uint32_t)c->x[0] ^ (uint32_t)c->x[12]);
    g_stp32_d(c, 0x1d7e4eu);
    g_ldp32_d(c, 0x257c01u);
    c->x[11] = (uint32_t)((uint32_t)c->x[15] ^ (uint32_t)c->x[11]);
    c->x[14] = (uint32_t)((uint32_t)c->x[17] ^ (uint32_t)c->x[16]);
    g_stp32_d(c, 0x217d6cu);
    c->x[12] = (uint32_t)((uint32_t)c->x[1] ^ (uint32_t)c->x[16]);
    c->x[15] = (uint32_t)((uint32_t)c->x[0] ^ (uint32_t)c->x[10]);
    g_st32_u(c, 0xbeeu);
    g_addi64(c, 0x83eau);
    g_stp32_d(c, 0x257decu);
    goto L_427f250;
L_427f248:;
    g_ld32_u(c, 0xbeeu);
    g_mov64(c, 0x16au);
L_427f250:;
    c->x[11] = (uint64_t)(0ull | 0ull);
    c->x[12] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)((uint32_t)c->x[14] ^ (uint32_t)c->x[13]);
L_427f25c:;
    g_addi64(c, 0x448111u);
    g_addi64(c, 0x48112u);
    c->x[15] = (uint32_t)(ROR32((uint32_t)c->x[9], 16) & 0xffu);
    c->x[16] = (uint32_t)(ROR32((uint32_t)c->x[9], 24) & 0xffu);
    g_addi64(c, 0x848101u);
    g_ldst_x(c, 0x533e2fu);
    g_ldst_x(c, 0x534250u);
    c->x[13] = (uint32_t)((uint32_t)c->x[9] & 0xffu);
    c->x[14] = (uint32_t)(ROR32((uint32_t)c->x[9], 8) & 0xffu);
    c->x[0] = (uint64_t)(c->x[8] + (c->x[11] << 2));
    g_addi64(c, 0xc48102u);
    g_ldst_x(c, 0x53382eu);
    c->x[15] = (uint32_t)((uint32_t)c->x[16] + (uint32_t)c->x[15]);
    g_ldp32_d(c, 0x30203u);
    g_addi64(c, 0x216bu);
    g_ldst_x(c, 0x53344du);
    c->x[14] = (uint32_t)((uint32_t)c->x[15] ^ (uint32_t)c->x[14]);
    g_addsub_is(c, 0x20d7fu);
    c->x[12] = (uint32_t)((uint32_t)c->x[3] ^ (uint32_t)c->x[12]);
    c->x[9] = (uint32_t)((uint32_t)c->x[16] ^ (uint32_t)c->x[9]);
    c->x[13] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[13]);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] ^ (uint32_t)c->x[13]);
    c->x[14] = (uint32_t)(ROR32((uint32_t)c->x[12], 16) & 0xffu);
    c->x[15] = (uint32_t)(ROR32((uint32_t)c->x[12], 24) & 0xffu);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] & 0xffu);
    g_ldst_x(c, 0x533a2eu);
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[12], 8) & 0xffu);
    g_ldst_x(c, 0x533e4fu);
    g_ldst_x(c, 0x530031u);
    g_ldst_x(c, 0x53344du);
    c->x[14] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[14]);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] ^ (uint32_t)c->x[17]);
    c->x[13] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[13]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] ^ (uint32_t)c->x[13]);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_427f25c; }
    g_ld32_u(c, 0x4febu);
    c->x[13] = (uint32_t)((uint32_t)c->x[11] ^ (uint32_t)c->x[12]);
    g_addi64(c, 0x814bu);
    g_addsub_rs(c, 0x1d57fu);
    g_stp32_d(c, 0x1292du);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_427f248; }
    c->x[23] = (uint32_t)((uint32_t)c->x[23] - 0x1u);
    if ((uint32_t)c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_427efe8; }
    g_ld32_u(c, 0xbe9u);
    g_addi64(c, 0x83eau);
    g_ld32_u(c, 0x4febu);
    c->x[12] = (uint32_t)(0x1090u);
    c->x[13] = (uint64_t)(0x45c7000ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[12] = (uint64_t)(c->x[10] + c->x[12]);
    g_addi64(c, 0x9d41adu);
L_427f328:;
    c->x[14] = (uint64_t)(c->x[8] | 0x1ull);
    g_ldst_x(c, 0x5b21a0u);
    c->x[16] = (uint32_t)(0u | 0x40u);
    g_ldst_x(c, 0x5b39afu);
L_427f338:;
    c->x[17] = (uint64_t)(0ull | 0ull);
    c->x[18] = (uint32_t)(0u | (uint32_t)c->x[15]);
    c->x[15] = (uint32_t)((uint32_t)c->x[9] ^ (uint32_t)c->x[0]);
L_427f344:;
    g_addi64(c, 0x448144u);
    g_addi64(c, 0x48145u);
    c->x[2] = (uint32_t)(ROR32((uint32_t)c->x[15], 16) & 0xffu);
    c->x[3] = (uint32_t)(ROR32((uint32_t)c->x[15], 24) & 0xffu);
    g_addi64(c, 0x848147u);
    g_ldst_x(c, 0x530882u);
    g_ldst_x(c, 0x530ca3u);
    c->x[0] = (uint32_t)((uint32_t)c->x[15] & 0xffu);
    c->x[1] = (uint32_t)(ROR32((uint32_t)c->x[15], 8) & 0xffu);
    c->x[6] = (uint64_t)(c->x[10] + (c->x[17] << 2));
    g_addi64(c, 0xc48155u);
    g_ldst_x(c, 0x5304e1u);
    c->x[2] = (uint32_t)((uint32_t)c->x[3] + (uint32_t)c->x[2]);
    g_ldp32_d(c, 0x31877u);
    g_addi64(c, 0x2231u);
    g_ldst_x(c, 0x5302a0u);
    c->x[1] = (uint32_t)((uint32_t)c->x[2] ^ (uint32_t)c->x[1]);
    g_addsub_is(c, 0x20e3fu);
    c->x[18] = (uint32_t)((uint32_t)c->x[23] ^ (uint32_t)c->x[18]);
    c->x[15] = (uint32_t)((uint32_t)c->x[3] ^ (uint32_t)c->x[15]);
    c->x[0] = (uint32_t)((uint32_t)c->x[1] + (uint32_t)c->x[0]);
    c->x[18] = (uint32_t)((uint32_t)c->x[18] ^ (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(ROR32((uint32_t)c->x[18], 16) & 0xffu);
    c->x[2] = (uint32_t)(ROR32((uint32_t)c->x[18], 24) & 0xffu);
    c->x[0] = (uint32_t)((uint32_t)c->x[18] & 0xffu);
    g_ldst_x(c, 0x530481u);
    c->x[6] = (uint32_t)(ROR32((uint32_t)c->x[18], 8) & 0xffu);
    g_ldst_x(c, 0x5308a2u);
    g_ldst_x(c, 0x5318e4u);
    g_ldst_x(c, 0x5302a0u);
    c->x[1] = (uint32_t)((uint32_t)c->x[2] + (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] ^ (uint32_t)c->x[4]);
    c->x[0] = (uint32_t)((uint32_t)c->x[1] + (uint32_t)c->x[0]);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] ^ (uint32_t)c->x[0]);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_427f344; }
    c->x[0] = (uint32_t)((uint32_t)c->x[11] ^ (uint32_t)c->x[18]);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] - 0x1u);
    if ((uint32_t)c->x[16] != 0) { __asm__ volatile("" ::: "memory"); goto L_427f338; }
    g_ldst_x(c, 0x592180u);
    g_addi64(c, 0x2108u);
    g_addsub_is(c, 0xcd1fu);
    g_ldst_x(c, 0x59398fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_427f328; }
    v_ld_s(c, 0x61280u);
    c->x[9] = (uint64_t)(0x45c6000ull);
    c->x[11] = (uint32_t)(0x1090u);
    g_addi64(c, 0x83ecu);
    c->x[15] = (uint32_t)(0x1092u);
    v_st_s(c, 0x61260u);
    g_addi64(c, 0x8ec129u);
    v_ld_u(c, 0x1280u);
    c->x[17] = (uint32_t)(0x1091u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    v_st_u(c, 0x1260u);
    g_ld8_u(c, 0x728au);
    g_ld32_u(c, 0x109bedu);
    g_ld32_u(c, 0x109ff0u);
    g_ld32_u(c, 0x10a7e0u);
    c->x[14] = (uint64_t)(c->x[22] + c->x[10]);
    g_ld32_u(c, 0x10a3f2u);
    c->x[13] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[13]));
    c->x[10] = (uint64_t)(c->x[12] + c->x[11]);
    g_ldst_s(c, 0x1e011ceu);
    c->x[11] = (uint64_t)(c->x[12] + c->x[15]);
    g_ld32_u(c, 0x10abefu);
    c->x[16] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[16]));
    g_st32_u(c, 0x109bedu);
    c->x[18] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[18]));
    c->x[12] = (uint64_t)(c->x[12] + c->x[17]);
    c->x[13] = (uint64_t)(c->x[14] & 0x30ull);
    g_ld32_u(c, 0x10afeeu);
    g_st32_u(c, 0x109ff0u);
    c->x[16] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[0]));
    c->x[15] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[15]));
    g_st32_u(c, 0x10a3f2u);
    g_ldst_x(c, 0x1a3520u);
    c->x[13] = (uint32_t)(0x1du);
    c->x[14] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[14]));
    g_st32_u(c, 0x10a7f0u);
    g_st32_u(c, 0x10abefu);
    g_st8_u(c, 0x7260u);
    g_st32_u(c, 0x10afeeu);
L_427f48c:;
    g_ldst_x(c, 0x1a218fu);
    g_addi64(c, 0x2112u);
    g_ldst_x(c, 0x1a214eu);
    g_addsub_is(c, 0x2ee5fu);
    c->x[17] = (uint32_t)(ROR32((uint32_t)c->x[15], 4) & 0xfffffffu);
    c->x[16] = (uint64_t)(ROR64(c->x[14], 2) & 0x3fffffffffffffffull);
    c->x[17] = (uint32_t)(((uint32_t)c->x[17] & 0xffffffc0u) | ((((uint32_t)c->x[17] & 0xffffffcfu) | (ROR32((uint32_t)c->x[14], 28) & 0x30u)) & 0x3fu));
    g_ldst_x(c, 0x1a4130u);
    c->x[14] = (uint64_t)(c->x[19] + c->x[13]);
    g_ldst_x(c, 0x124531u);
    c->x[15] = (uint32_t)(ROR32((uint32_t)c->x[15], 30) & 0x3cu);
    g_st8_u(c, 0x1d0u);
    g_st8_u(c, 0x5d1u);
    if (COND_GE(c)) { goto L_427f4f4; }
    g_ldst_x(c, 0x1a2170u);
    g_addi64(c, 0x3108u);
    g_addi64(c, 0x41adu);
    g_addsub_is(c, 0x2ed1fu);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] | ((uint32_t)c->x[16] >> 6));
    c->x[16] = (uint64_t)(c->x[16] & 0x3full);
    g_ldst_x(c, 0x123d2fu);
    g_ldst_x(c, 0x1a4130u);
    g_st8_u(c, 0x9cfu);
    g_st8_u(c, 0xdd0u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_427f48c; }
    goto L_427f4fc;
L_427f4f4:;
    g_ldst_x(c, 0x123d28u);
    g_st8_u(c, 0xee68u);
L_427f4fc:;
    g_st8_u(c, 0xf27fu);
    __asm__ volatile("" ::: "memory"); goto L_427ee10;
}
void f_427f504(Cpu *c) {
    FN_ENTER(0x427f504ull);
L_427f504:;
    g_addi64(c, 0x107ffu);
    c->x[12] = (uint32_t)((uint32_t)c->x[3] & 0x1u);
    g_addi64(c, 0x83ebu);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)((c->x[11] & 0xfffffffffffffff8ull) | (((c->x[11] & 0xfffffffffffffffbull) | (ROR64(c->x[12], 62) & 0x4ull)) & 0x7ull));
    c->x[12] = (uint64_t)(0x45c6000ull);
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[13] = (uint32_t)(0u | 0u);
    c->x[10] = (uint32_t)((uint32_t)c->x[3] & 0xffu);
    g_mov64(c, 0xeu);
    g_addi64(c, 0x98c18cu);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 17) & 0xffff8000u);
L_427f534:;
    g_st64_u(c, 0x7ffu);
    g_ld8_u(c, 0x1cfu);
    g_stp32_d(c, 0x57fefu);
    c->x[18] = (uint32_t)(ROR32((uint32_t)c->x[15], 24) & 0xffffff00u);
    g_lds_u(c, 0x1d0u);
    g_st32_u(c, 0xff0u);
    c->x[16] = (uint32_t)(ROR32((uint32_t)c->x[16], 24) & 0xffffff00u);
    g_ldst_s(c, 0x151d1u);
    g_addsub_is(c, 0xa3fu);
    g_st32_u(c, 0xbf2u);
    g_csel(c, 0x8380eu);
    g_ld8_u(c, 0x1d1u);
    c->x[17] = (uint32_t)(((uint32_t)c->x[17] & 0xffff0000u) | ((((uint32_t)c->x[17] & 0xffff00ffu) | (ROR32((uint32_t)c->x[15], 24) & 0xff00u)) & 0xffffu));
    c->x[3] = (uint32_t)(ROR32((uint32_t)c->x[17], 24) & 0xffffff00u);
    g_stp32_d(c, 0x57e11u);
    g_lds_u(c, 0x1cfu);
    c->x[16] = (uint32_t)((uint32_t)c->x[15] | (uint32_t)c->x[16]);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] & 0x80u);
    c->x[13] = (uint32_t)((uint32_t)c->x[15] | (uint32_t)c->x[13]);
    g_st32_u(c, 0xff0u);
    c->x[16] = (uint32_t)(ROR32((uint32_t)c->x[16], 24) & 0xffffff00u);
    g_ldst_s(c, 0x151d2u);
    g_addsub_is(c, 0xa5fu);
    g_st32_u(c, 0xbe3u);
    g_csel(c, 0x8380eu);
    g_ld8_u(c, 0x1d2u);
    c->x[18] = (uint32_t)(((uint32_t)c->x[18] & 0xff000000u) | ((((uint32_t)c->x[18] & 0xff0000ffu) | (ROR32((uint32_t)c->x[17], 24) & 0xffff00u)) & 0xffffffu));
    c->x[4] = (uint32_t)(ROR32((uint32_t)c->x[18], 24) & 0xffffff00u);
    g_stp32_d(c, 0x57e12u);
    g_lds_u(c, 0x1d1u);
    c->x[16] = (uint32_t)((uint32_t)c->x[17] | (uint32_t)c->x[16]);
    c->x[17] = (uint32_t)((uint32_t)c->x[17] & 0x80u);
    c->x[13] = (uint32_t)((uint32_t)c->x[17] | (uint32_t)c->x[13]);
    g_st32_u(c, 0xff0u);
    c->x[16] = (uint32_t)(ROR32((uint32_t)c->x[16], 24) & 0xffffff00u);
    g_ldst_s(c, 0x151c3u);
    g_addsub_is(c, 0x87fu);
    g_st32_u(c, 0xbe4u);
    g_ldst_x(c, 0x1b258fu);
    g_csel(c, 0x8380eu);
    g_ld8_u(c, 0x1c3u);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0x0u) | ((((uint32_t)c->x[3] & 0xffu) | (ROR32((uint32_t)c->x[18], 24) & 0xffffff00u)) & 0xffffffffu));
    g_stp32_d(c, 0x57e03u);
    g_lds_u(c, 0x1d2u);
    c->x[16] = (uint32_t)((uint32_t)c->x[18] | (uint32_t)c->x[16]);
    c->x[18] = (uint32_t)((uint32_t)c->x[18] & 0x80u);
    c->x[13] = (uint32_t)((uint32_t)c->x[18] | (uint32_t)c->x[13]);
    g_st32_u(c, 0xff0u);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] ^ (uint32_t)c->x[3]);
    g_ldst_s(c, 0x151d1u);
    g_ld32_u(c, 0x164u);
    g_addsub_is(c, 0xa3fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[16] | (uint32_t)c->x[8]);
    g_csel(c, 0x8380eu);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] ^ (uint32_t)c->x[4]);
    g_ldst_x(c, 0x192424u);
    g_ldst_x(c, 0x19244fu);
    g_addi64(c, 0x4129u);
    g_addsub_is(c, 0x90d3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_427f534; }
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & ((uint32_t)c->x[13] << 9));
    g_ld32_u(c, 0x4bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] | ((uint32_t)c->x[8] >> 16));
    c->x[10] = (uint32_t)(0u | 0xffff0000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x10000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[11] ^ (uint32_t)c->x[8]);
    g_st32_u(c, 0x48u);
    g_addi64(c, 0x103ffu);
    return;
}
void f_427f654(Cpu *c) {
    FN_ENTER(0x427f654ull);
L_427f654:;
    g_ldst_s(c, 0x1b0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_ld8_u(c, 0x100du);
    c->x[11] = (uint64_t)(0x45c7000ull);
    g_ld8_u(c, 0xcu);
    g_addi64(c, 0xa4c16bu);
    g_ld8_u(c, 0x410u);
    c->x[10] = 0x45c7c4cull;
    g_ld8_u(c, 0x1411u);
    c->x[15] = (uint64_t)(ROR64(c->x[13], 2) & 0x3fffffffffffffffull);
    c->x[14] = (uint64_t)(ROR64(c->x[12], 2) & 0x3fffffffffffffffull);
    c->x[15] = (uint64_t)(c->x[15] & 0x3cull);
    c->x[14] = (uint64_t)(c->x[14] & 0x3cull);
    c->x[15] = (uint64_t)(c->x[11] + c->x[15]);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] & 0xfu);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] & 0xfu);
    g_ldst_x(c, 0x1b3962u);
    c->x[18] = (uint64_t)(ROR64(c->x[16], 2) & 0x3fffffffffffffffull);
    g_ld32_u(c, 0x101efu);
    c->x[12] = (uint64_t)(c->x[10] + ((uint64_t)(uint32_t)c->x[12] << 2));
    g_ldst_x(c, 0x1b394eu);
    c->x[18] = (uint64_t)(c->x[18] & 0x3cull);
    c->x[13] = (uint64_t)(c->x[10] + ((uint64_t)(uint32_t)c->x[13] << 2));
    c->x[3] = (uint64_t)(c->x[11] + c->x[18]);
    g_ld32_u(c, 0x418cu);
    c->x[15] = (uint32_t)((uint32_t)c->x[2] | (uint32_t)c->x[15]);
    g_ld32_u(c, 0x201adu);
    c->x[4] = (uint64_t)(ROR64(c->x[17], 2) & 0x3fffffffffffffffull);
    g_ld32_u(c, 0x4062u);
    c->x[3] = (uint64_t)(c->x[4] & 0x3cull);
    c->x[12] = (uint32_t)((uint32_t)c->x[14] | (uint32_t)c->x[12]);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] & 0xfu);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] | (uint32_t)c->x[13]);
    c->x[13] = (uint32_t)((uint32_t)c->x[2] | (uint32_t)c->x[15]);
    g_ld8_u(c, 0x1802u);
    c->x[15] = (uint64_t)(c->x[10] + c->x[18]);
    g_ld8_u(c, 0x812u);
    c->x[14] = (uint64_t)(c->x[11] + c->x[3]);
    c->x[16] = (uint64_t)(c->x[10] + ((uint64_t)(uint32_t)c->x[16] << 2));
    g_ld32_u(c, 0x81efu);
    c->x[5] = (uint64_t)(ROR64(c->x[2], 2) & 0x3fffffffffffffffull);
    c->x[3] = (uint64_t)(ROR64(c->x[18], 2) & 0x3fffffffffffffffull);
    g_ld32_u(c, 0x141ceu);
    c->x[3] = (uint64_t)(c->x[3] & 0x3cull);
    g_ld32_u(c, 0xc210u);
    c->x[4] = (uint64_t)(c->x[11] + c->x[3]);
    c->x[5] = (uint64_t)(c->x[5] & 0x3cull);
    c->x[17] = (uint32_t)((uint32_t)c->x[17] & 0xfu);
    c->x[5] = (uint64_t)(c->x[11] + c->x[5]);
    c->x[17] = (uint64_t)(c->x[10] + ((uint64_t)(uint32_t)c->x[17] << 2));
    c->x[13] = (uint32_t)((uint32_t)c->x[13] | (uint32_t)c->x[14]);
    g_ld32_u(c, 0x808eu);
    c->x[12] = (uint32_t)((uint32_t)c->x[15] | (uint32_t)c->x[12]);
    g_ld32_u(c, 0x180afu);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] | (uint32_t)c->x[16]);
    g_ld32_u(c, 0x24231u);
    c->x[16] = (uint64_t)(c->x[10] + c->x[3]);
    c->x[13] = (uint32_t)((uint32_t)c->x[14] | (uint32_t)c->x[13]);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] | (uint32_t)c->x[15]);
    g_ld32_u(c, 0x1020eu);
    c->x[15] = (uint32_t)((uint32_t)c->x[18] & 0xfu);
    g_ld8_u(c, 0xc10u);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] | (uint32_t)c->x[17]);
    g_ld8_u(c, 0x1c12u);
    c->x[17] = (uint32_t)((uint32_t)c->x[2] & 0xfu);
    c->x[15] = (uint64_t)(c->x[10] + ((uint64_t)(uint32_t)c->x[15] << 2));
    c->x[12] = (uint32_t)((uint32_t)c->x[14] | (uint32_t)c->x[12]);
    c->x[14] = (uint64_t)(ROR64(c->x[16], 2) & 0x3fffffffffffffffull);
    c->x[14] = (uint64_t)(c->x[14] & 0x3cull);
    g_ld32_u(c, 0x141efu);
    c->x[2] = (uint64_t)(ROR64(c->x[18], 2) & 0x3fffffffffffffffull);
    c->x[17] = (uint64_t)(c->x[10] + ((uint64_t)(uint32_t)c->x[17] << 2));
    c->x[0] = (uint64_t)(c->x[11] + c->x[14]);
    c->x[2] = (uint64_t)(c->x[2] & 0x3cull);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] & 0xfu);
    g_ld32_u(c, 0x28231u);
    c->x[11] = (uint64_t)(c->x[11] + c->x[2]);
    g_ld32_u(c, 0xc000u);
    c->x[14] = (uint64_t)(c->x[10] + c->x[14]);
    c->x[18] = (uint32_t)((uint32_t)c->x[18] & 0xfu);
    c->x[16] = (uint64_t)(c->x[10] + ((uint64_t)(uint32_t)c->x[16] << 2));
    g_ld32_u(c, 0x1c16bu);
    c->x[10] = (uint64_t)(c->x[10] + ((uint64_t)(uint32_t)c->x[18] << 2));
    g_ld32_u(c, 0x181ceu);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] | (uint32_t)c->x[15]);
    g_ld32_u(c, 0x1c20fu);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] | (uint32_t)c->x[17]);
    g_ld32_u(c, 0x2c150u);
    c->x[13] = (uint32_t)((uint32_t)c->x[0] | (uint32_t)c->x[13]);
    c->x[10] = (uint32_t)((uint32_t)c->x[13] | (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[14] | (uint32_t)c->x[12]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] | (uint32_t)c->x[15]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] | (uint32_t)c->x[16]);
    c->x[12] = (uint64_t)(0x45c7000ull);
    c->x[14] = (uint64_t)(0x45c7000ull);
    c->x[15] = (uint64_t)(0x45c7000ull);
    c->x[16] = (uint64_t)(0x45c8000ull);
    c->x[17] = (uint64_t)(0x45c8000ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint32_t)(0u | 0u);
    g_addi64(c, 0xf4c18cu);
    c->x[13] = (uint32_t)(0u | 0x1cu);
    g_addi64(c, 0xf5c1ceu);
    g_addi64(c, 0xfdc1efu);
    g_addi64(c, 0x5c210u);
    g_addi64(c, 0x15c231u);
L_427f80c:;
    g_ldst_x(c, 0x1a2192u);
    c->x[27] = (uint64_t)(c->x[1] + (c->x[8] << 2));
    g_addi64(c, 0x1108u);
    g_addsub_is(c, 0x20d1fu);
    c->x[9] = (uint32_t)((uint32_t)c->x[18] + (uint32_t)c->x[9]);
    c->x[18] = (uint32_t)((uint32_t)c->x[13] - (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[9] & 31));
    c->x[3] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[18] & 31));
    c->x[18] = (uint32_t)((uint32_t)c->x[11] >> ((uint32_t)c->x[18] & 31));
    c->x[2] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[9] & 31));
    c->x[0] = (uint32_t)((uint32_t)c->x[3] | (uint32_t)c->x[0]);
    c->x[18] = (uint32_t)((uint32_t)c->x[18] | (uint32_t)c->x[2]);
    c->x[2] = (uint32_t)(ROR32((uint32_t)c->x[0], 25) & 0x7u);
    c->x[3] = (uint32_t)(ROR32((uint32_t)c->x[18], 25) & 0x7u);
    c->x[4] = (uint32_t)(ROR32((uint32_t)c->x[0], 21) & 0xfu);
    g_ldst_x(c, 0x5309c2u);
    c->x[5] = (uint32_t)(ROR32((uint32_t)c->x[18], 21) & 0xfu);
    g_ldst_x(c, 0x530de3u);
    c->x[6] = (uint32_t)(ROR32((uint32_t)c->x[0], 18) & 0x7u);
    g_ldst_x(c, 0x531204u);
    c->x[7] = (uint32_t)(ROR32((uint32_t)c->x[18], 18) & 0x7u);
    g_ldst_x(c, 0x531625u);
    c->x[19] = (uint32_t)(ROR32((uint32_t)c->x[0], 14) & 0xfu);
    c->x[6] = (uint64_t)(c->x[14] + ((uint64_t)(uint32_t)c->x[6] << 2));
    c->x[20] = (uint32_t)(ROR32((uint32_t)c->x[18], 14) & 0xfu);
    c->x[21] = (uint32_t)(ROR32((uint32_t)c->x[0], 11) & 0x7u);
    c->x[7] = (uint64_t)(c->x[15] + ((uint64_t)(uint32_t)c->x[7] << 2));
    g_ld32_u(c, 0x20c6u);
    c->x[19] = (uint64_t)(c->x[16] + ((uint64_t)(uint32_t)c->x[19] << 2));
    c->x[20] = (uint64_t)(c->x[17] + ((uint64_t)(uint32_t)c->x[20] << 2));
    c->x[21] = (uint64_t)(c->x[14] + ((uint64_t)(uint32_t)c->x[21] << 2));
    g_ld32_u(c, 0x20e7u);
    c->x[22] = (uint32_t)(ROR32((uint32_t)c->x[18], 11) & 0x7u);
    g_ld32_u(c, 0x4273u);
    c->x[23] = (uint32_t)(ROR32((uint32_t)c->x[0], 7) & 0xfu);
    c->x[24] = (uint32_t)(ROR32((uint32_t)c->x[18], 7) & 0xfu);
    c->x[22] = (uint64_t)(c->x[15] + ((uint64_t)(uint32_t)c->x[22] << 2));
    c->x[25] = (uint32_t)(ROR32((uint32_t)c->x[0], 4) & 0x7u);
    c->x[26] = (uint32_t)(ROR32((uint32_t)c->x[18], 4) & 0x7u);
    c->x[23] = (uint64_t)(c->x[16] + ((uint64_t)(uint32_t)c->x[23] << 2));
    c->x[24] = (uint64_t)(c->x[17] + ((uint64_t)(uint32_t)c->x[24] << 2));
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0xfu);
    c->x[18] = (uint32_t)((uint32_t)c->x[18] & 0xfu);
    c->x[2] = (uint32_t)((uint32_t)c->x[2] | (uint32_t)c->x[4]);
    g_ld32_u(c, 0x4284u);
    c->x[3] = (uint32_t)((uint32_t)c->x[3] | (uint32_t)c->x[5]);
    g_ld32_u(c, 0x42a5u);
    c->x[25] = (uint64_t)(c->x[14] + ((uint64_t)(uint32_t)c->x[25] << 2));
    c->x[26] = (uint64_t)(c->x[15] + ((uint64_t)(uint32_t)c->x[26] << 2));
    c->x[0] = (uint64_t)(c->x[16] + ((uint64_t)(uint32_t)c->x[0] << 2));
    c->x[18] = (uint64_t)(c->x[17] + ((uint64_t)(uint32_t)c->x[18] << 2));
    c->x[2] = (uint32_t)((uint32_t)c->x[6] | (uint32_t)c->x[2]);
    g_ld32_u(c, 0x42c6u);
    c->x[3] = (uint32_t)((uint32_t)c->x[7] | (uint32_t)c->x[3]);
    g_ld32_u(c, 0x82e7u);
    c->x[2] = (uint32_t)((uint32_t)c->x[2] | (uint32_t)c->x[19]);
    g_ld32_u(c, 0x8313u);
    c->x[3] = (uint32_t)((uint32_t)c->x[3] | (uint32_t)c->x[4]);
    g_ld32_u(c, 0x6324u);
    c->x[2] = (uint32_t)((uint32_t)c->x[5] | (uint32_t)c->x[2]);
    g_ld32_u(c, 0x6345u);
    g_ld32_u(c, 0xc000u);
    c->x[3] = (uint32_t)((uint32_t)c->x[6] | (uint32_t)c->x[3]);
    g_ld32_u(c, 0xc252u);
    c->x[2] = (uint32_t)((uint32_t)c->x[2] | (uint32_t)c->x[7]);
    c->x[3] = (uint32_t)((uint32_t)c->x[3] | (uint32_t)c->x[19]);
    c->x[2] = (uint32_t)((uint32_t)c->x[4] | (uint32_t)c->x[2]);
    c->x[3] = (uint32_t)((uint32_t)c->x[5] | (uint32_t)c->x[3]);
    c->x[0] = (uint32_t)((uint32_t)c->x[2] | (uint32_t)c->x[0]);
    c->x[18] = (uint32_t)((uint32_t)c->x[3] | (uint32_t)c->x[18]);
    g_st32_u(c, 0x360u);
    g_st32_u(c, 0x4372u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_427f80c; }
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x505ffbu);
    return;
}
void f_427f948(Cpu *c) {
    FN_ENTER(0x427f948ull);
L_427f948:;
    c->x[9] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[1] | (uint32_t)c->x[0]);
    if ((uint32_t)c->x[8] == 0) { goto L_427f9c0; }
    c->x[11] = (uint64_t)(0x45c8000ull);
    c->x[12] = (uint64_t)(0x45c8000ull);
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[10] = (uint32_t)(0u | 0x20u);
    g_addi64(c, 0x25c16bu);
    g_addi64(c, 0x65c18cu);
L_427f96c:;
    g_addi64(c, 0x454au);
    c->x[13] = (uint64_t)(c->x[10] & 0xffffffffull);
    c->x[14] = (uint32_t)((uint32_t)c->x[0] >> ((uint32_t)c->x[13] & 31));
    c->x[13] = (uint32_t)((uint32_t)c->x[1] >> ((uint32_t)c->x[13] & 31));
    c->x[13] = (uint32_t)((uint32_t)c->x[13] & 0xfu);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] & 0xfu);
    c->x[13] = (uint64_t)(ROR64(c->x[13], 62) & 0xfffffffffffffffcull);
    c->x[14] = (uint64_t)(ROR64(c->x[14], 62) & 0xfffffffffffffffcull);
    c->x[15] = (uint64_t)(c->x[11] + c->x[13]);
    c->x[13] = (uint64_t)(c->x[12] + c->x[13]);
    g_ldst_x(c, 0x1b3970u);
    g_ldst_x(c, 0x1b398eu);
    g_addi64(c, 0x4016bu);
    g_ld32_u(c, 0x201efu);
    g_addi64(c, 0x4018cu);
    g_ld32_u(c, 0x201adu);
    c->x[9] = (uint32_t)((uint32_t)c->x[16] | (uint32_t)c->x[9]);
    c->x[8] = (uint32_t)((uint32_t)c->x[14] | (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[15]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[13]);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427f96c; }
L_427f9c0:;
    if ((uint32_t)c->x[4] == 0) { goto L_427fac8; }
    c->x[10] = 0x45c8a5cull;
L_427f9cc:;
    c->x[11] = (uint64_t)(0ull | 0ull);
    c->x[12] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[8]);
L_427f9d8:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[15] = (uint32_t)(ROR32((uint32_t)c->x[8], 7) & 0x1ffffffu);
    c->x[14] = (uint32_t)(ROR32((uint32_t)c->x[8], 11) & 0x1fffffu);
    c->x[16] = (uint32_t)(ROR32((uint32_t)c->x[8], 31) & 0x1u);
    c->x[17] = (uint32_t)(((uint32_t)c->x[8] >> 9) | ((uint32_t)(uint32_t)c->x[8] << 23));
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[8], 3) & 0x1fffffffu);
    c->x[16] = (uint32_t)(((uint32_t)c->x[16] & 0xfffc0000u) | ((((uint32_t)c->x[16] & 0xfffc0fffu) | (ROR32((uint32_t)c->x[15], 20) & 0x3f000u)) & 0x3ffffu));
    c->x[9] = (uint64_t)(c->x[6] + c->x[11]);
    c->x[16] = (uint32_t)(((uint32_t)c->x[16] & 0xff000000u) | ((((uint32_t)c->x[16] & 0xff03ffffu) | (ROR32((uint32_t)c->x[14], 14) & 0xfc0000u)) & 0xffffffu));
    c->x[16] = (uint32_t)(((uint32_t)c->x[16] & 0xfffff000u) | ((((uint32_t)c->x[16] & 0xfffff03fu) | (ROR32((uint32_t)c->x[13], 26) & 0xfc0u)) & 0xfffu));
    c->x[13] = (uint32_t)((uint32_t)c->x[17] & 0xfc0000u);
    g_ld32_u(c, 0x12eu);
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0xfffc0000u) | ((((uint32_t)c->x[13] & 0x1c0000u) | (ROR32((uint32_t)c->x[8], 11) & 0xffe3ffffu)) & 0x3ffffu));
    g_ld32_u(c, 0x4129u);
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0xfffff000u) | ((((uint32_t)c->x[13] & 0x7f000u) | (ROR32((uint32_t)c->x[8], 13) & 0xfff80fffu)) & 0xfffu));
    c->x[16] = (uint32_t)(((uint32_t)c->x[16] & 0xffffffc0u) | ((((uint32_t)c->x[16] & 0xffffffc1u) | (ROR32((uint32_t)c->x[8], 31) & 0x3eu)) & 0x3fu));
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0xffffffc0u) | ((((uint32_t)c->x[13] & 0x1ffc0u) | (ROR32((uint32_t)c->x[8], 15) & 0xfffe003fu)) & 0x3fu));
    c->x[15] = (uint32_t)((uint32_t)c->x[13] ^ (uint32_t)c->x[16]);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] & (uint32_t)c->x[5]);
    c->x[13] = (uint32_t)((uint32_t)c->x[15] ^ (uint32_t)c->x[13]);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] ^ (uint32_t)c->x[14]);
    c->x[17] = (uint32_t)(ROR32((uint32_t)c->x[13], 12) & 0x3fu);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] ^ (uint32_t)c->x[16]);
    c->x[17] = (uint64_t)(c->x[10] + ((uint64_t)(uint32_t)c->x[17] << 2));
    c->x[9] = (uint32_t)((uint32_t)c->x[15] ^ (uint32_t)c->x[9]);
    c->x[15] = (uint32_t)(ROR32((uint32_t)c->x[13], 6) & 0x3fu);
    c->x[14] = (uint32_t)(ROR32((uint32_t)c->x[13], 18) & 0x3fffu);
    g_ld32_u(c, 0x10230u);
    c->x[15] = (uint64_t)(c->x[10] + ((uint64_t)(uint32_t)c->x[15] << 2));
    g_ldst_x(c, 0x53394eu);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] & 0x3fu);
    c->x[17] = (uint32_t)(ROR32((uint32_t)c->x[9], 18) & 0x3fffu);
    g_ld32_u(c, 0x201efu);
    c->x[13] = (uint64_t)(c->x[10] + ((uint64_t)(uint32_t)c->x[13] << 2));
    c->x[17] = (uint64_t)(c->x[10] + ((uint64_t)(uint32_t)c->x[17] << 2));
    c->x[14] = (uint32_t)((uint32_t)c->x[16] | (uint32_t)c->x[14]);
    c->x[16] = (uint32_t)(ROR32((uint32_t)c->x[9], 12) & 0x3fu);
    g_ld32_u(c, 0x301adu);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] | (uint32_t)c->x[15]);
    g_ld32_u(c, 0x40231u);
    c->x[15] = (uint32_t)(ROR32((uint32_t)c->x[9], 6) & 0x3fu);
    c->x[16] = (uint64_t)(c->x[10] + ((uint64_t)(uint32_t)c->x[16] << 2));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x3fu);
    c->x[15] = (uint64_t)(c->x[10] + ((uint64_t)(uint32_t)c->x[15] << 2));
    c->x[9] = (uint64_t)(c->x[10] + ((uint64_t)(uint32_t)c->x[9] << 2));
    g_ld32_u(c, 0x50210u);
    c->x[13] = (uint32_t)((uint32_t)c->x[14] | (uint32_t)c->x[13]);
    g_ld32_u(c, 0x601eeu);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] | (uint32_t)c->x[17]);
    g_ld32_u(c, 0x70129u);
    g_addi64(c, 0x416bu);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] | (uint32_t)c->x[16]);
    g_addsub_is(c, 0x8097fu);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] | (uint32_t)c->x[14]);
    c->x[9] = (uint32_t)((uint32_t)c->x[13] | (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] ^ (uint32_t)c->x[12]);
    c->x[12] = (uint32_t)(0u | (uint32_t)c->x[8]);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_427f9d8; }
    c->x[4] = (uint32_t)((uint32_t)c->x[4] - 0x1u);
    if ((uint32_t)c->x[4] != 0) { __asm__ volatile("" ::: "memory"); goto L_427f9cc; }
L_427fac8:;
    c->x[11] = 0x45c925cull;
    g_addi64(c, 0x10016cu);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 28) & 0xfu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[8], 28) & 0xfu);
    g_ldst_x(c, 0x53296au);
    c->x[15] = (uint32_t)(ROR32((uint32_t)c->x[8], 24) & 0xfu);
    g_ldst_x(c, 0x53358du);
    c->x[14] = (uint32_t)(ROR32((uint32_t)c->x[9], 24) & 0xfu);
    g_addi64(c, 0x40170u);
    g_ldst_x(c, 0x533d8cu);
    c->x[15] = (uint32_t)(ROR32((uint32_t)c->x[9], 20) & 0xfu);
    g_ldst_x(c, 0x53396eu);
    c->x[17] = (uint32_t)(ROR32((uint32_t)c->x[9], 16) & 0xfu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[13]);
    g_ldst_x(c, 0x533e0du);
    c->x[15] = (uint32_t)(ROR32((uint32_t)c->x[8], 20) & 0xfu);
    c->x[12] = (uint32_t)((uint32_t)c->x[14] | (uint32_t)c->x[12]);
    g_addi64(c, 0x14016eu);
    c->x[10] = (uint32_t)((uint32_t)c->x[13] | (uint32_t)c->x[10]);
    g_ldst_x(c, 0x53460du);
    c->x[18] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xfu);
    g_addi64(c, 0x80170u);
    g_ldst_x(c, 0x533dcfu);
    c->x[17] = (uint32_t)(ROR32((uint32_t)c->x[9], 12) & 0xfu);
    g_ldst_x(c, 0x5349ceu);
    c->x[12] = (uint32_t)((uint32_t)c->x[13] | (uint32_t)c->x[12]);
    g_ldst_x(c, 0x53460du);
    c->x[17] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xfu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[15]);
    g_addi64(c, 0x18016fu);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] | (uint32_t)c->x[14]);
    c->x[14] = (uint32_t)(ROR32((uint32_t)c->x[8], 12) & 0xfu);
    c->x[10] = (uint32_t)((uint32_t)c->x[13] | (uint32_t)c->x[10]);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[9], 8) & 0xfu);
    g_ldst_x(c, 0x5339eeu);
    c->x[18] = (uint32_t)(ROR32((uint32_t)c->x[9], 4) & 0xfu);
    g_ldst_x(c, 0x5345efu);
    g_addi64(c, 0xc0160u);
    g_ldst_x(c, 0x53360du);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xfu);
    g_addi64(c, 0x1c016bu);
    c->x[16] = (uint32_t)((uint32_t)c->x[8] & 0xfu);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 4) & 0xfu);
    g_ldst_x(c, 0x532409u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[14]);
    g_ldst_x(c, 0x53480eu);
    c->x[12] = (uint32_t)((uint32_t)c->x[13] | (uint32_t)c->x[12]);
    g_ldst_x(c, 0x53416du);
    g_ldst_x(c, 0x532168u);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] | (uint32_t)c->x[15]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[12]);
    c->x[10] = (uint32_t)((uint32_t)c->x[14] | (uint32_t)c->x[10]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[13]);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[8]);
    g_st32_u(c, 0x49u);
    g_st32_u(c, 0x68u);
    return;
}
void f_427fbb0(Cpu *c) {
    FN_ENTER(0x427fbb0ull);
L_427fbb0:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x33u);
    c->x[8] = (uint64_t)(0x45c9000ull);
    c->x[9] = (uint64_t)(0x45c9000ull);
    g_ld8_u(c, 0x276u);
    g_addi64(c, 0x490108u);
    g_addi64(c, 0x471129u);
    g_addsub_is(c, 0xbeadfu);
    g_csel(c, 0x82135u);
    c->x[30] = 0x427fbe8ull; f_427fc5c(c);
    g_mov64(c, 0x14u);
    c->x[0] = 0x45c945cull;
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x427fc00ull; f_427fc5c(c);
    if (c->x[0] == 0) { goto L_427fc28; }
    c->x[8] = (uint64_t)(0x45c9000ull);
    c->x[9] = (uint64_t)(0x45c9000ull);
    g_addi64(c, 0x493108u);
    g_addi64(c, 0x47b129u);
    g_addsub_is(c, 0xbeadfu);
    g_csel(c, 0x82121u);
    hle_strcmp(c);
    if (c->x[20] == 0) { goto L_427fc28; }
    if ((uint32_t)c->x[0] == 0) { goto L_427fc44; }
L_427fc28:;
    g_ld8_u(c, 0x268u);
    c->x[9] = (uint64_t)(0x45f0000ull);
    c->x[10] = (uint64_t)(0x4556000ull);
    g_addi64(c, 0xd4d129u);
    g_addi64(c, 0x84014au);
    g_addsub_is(c, 0x5491fu);
    g_csel(c, 0x82554u);
L_427fc44:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_427fc5c(Cpu *c) {
    FN_ENTER(0x427fc5cull);
L_427fc5c:;
    g_addi64(c, 0xe07ffu);
    g_st64_u(c, 0x4bf9u);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x7117u);
L_427fc8c:;
    g_ld8_u(c, 0x2a9u);
    g_mov64(c, 0x2aau);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 31) & 0xfffffffeu);
    g_ldst_s(c, 0x14109u);
    g_ldst_s(c, 0x15149u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x82ab5u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_427fc8c; }
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x103e1u);
    c->x[30] = 0x427fcbcull; f_42bc9cc(c);
    g_ld8_u(c, 0x288u);
    g_addsub_is(c, 0xbe91fu);
    if (COND_NE(c)) { goto L_427fcfc; }
    g_ld8_u(c, 0x688u);
    c->x[10] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[8] & 0xffu));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] | 0xffffff00u);
    g_addsub_is(c, 0x95fu);
    g_csel(c, 0x52508u);
    g_addsub_is(c, 0x8291fu);
    if (COND_LT(c)) { goto L_427fd64; }
    g_addsub_is(c, 0xc091fu);
    c->x[9] = (uint32_t)(0xffffffcbu);
    c->x[11] = (uint32_t)(0xffffffc5u);
    g_csel(c, 0x62569u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    goto L_427fd68;
L_427fcfc:;
    c->x[9] = (uint64_t)(0x400000000000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x401ull);
    g_addsub_is(c, 0x7491fu);
    if (COND_HI(c)) { goto L_427fd18; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[9] >> (c->x[8] & 63));
    if (((c->x[10] >> 0) & 1) != 0) { goto L_42801c0; }
L_427fd18:;
    g_ld8_u(c, 0x68au);
    g_addsub_is(c, 0x74d5fu);
    if (COND_HI(c)) { goto L_427fd34; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(c->x[9] & 0x7ffffffffffffffull);
    c->x[9] = (uint64_t)(c->x[9] >> (c->x[10] & 63));
    if (((c->x[9] >> 0) & 1) != 0) { goto L_42801c0; }
L_427fd34:;
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[10] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[10] & 0xffu));
    c->x[11] = (uint32_t)((uint32_t)c->x[10] | 0xffffff00u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x52d49u);
    g_addsub_is(c, 0x8293fu);
    if (COND_LT(c)) { goto L_427fdfc; }
    g_addsub_is(c, 0xc093fu);
    c->x[10] = (uint32_t)(0xffffffcbu);
    c->x[11] = (uint32_t)(0xffffffc5u);
    g_csel(c, 0x6296au);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[9]);
    goto L_427fe00;
L_427fd64:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x2eu);
L_427fd68:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x3fu);
    c->x[8] = 0x45c94a1ull;
    g_ldst_x(c, 0x12250bu);
    (void)(subs32(c, (uint32_t)c->x[11], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[10]))));
    if (COND_NE(c)) { goto L_42801bc; }
    g_ld8_u(c, 0xa8au);
    c->x[11] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[10] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[10] & 0xffu));
    c->x[12] = (uint32_t)((uint32_t)c->x[10] | 0xffffff00u);
    g_addsub_is(c, 0x97fu);
    g_csel(c, 0x5314au);
    g_addsub_is(c, 0x8095fu);
    if (COND_LE(c)) { goto L_427fdb4; }
    g_addsub_is(c, 0xc095fu);
    c->x[12] = (uint32_t)(0xffffffcbu);
    c->x[13] = (uint32_t)(0xffffffc5u);
    g_csel(c, 0x631acu);
    c->x[10] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[10]);
    goto L_427fdb8;
L_427fdb4:;
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x2eu);
L_427fdb8:;
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0x3fu);
    g_ldst_x(c, 0x12290cu);
    (void)(subs32(c, (uint32_t)c->x[12], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[11]))));
    if (COND_NE(c)) { goto L_42801bc; }
    g_ld8_u(c, 0xe8bu);
    c->x[12] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[11] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[11] & 0xffu));
    c->x[13] = (uint32_t)((uint32_t)c->x[11] | 0xffffff00u);
    g_addsub_is(c, 0x99fu);
    g_csel(c, 0x5356bu);
    g_addsub_is(c, 0x8297fu);
    if (COND_LT(c)) { goto L_427fe34; }
    g_addsub_is(c, 0xc097fu);
    c->x[13] = (uint32_t)(0xffffffcbu);
    c->x[14] = (uint32_t)(0xffffffc5u);
    g_csel(c, 0x635cdu);
    c->x[11] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[11]);
    goto L_427fe38;
L_427fdfc:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x2eu);
L_427fe00:;
    c->x[10] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[8] & 0xffu));
    c->x[11] = (uint32_t)((uint32_t)c->x[8] | 0xffffff00u);
    g_addsub_is(c, 0x95fu);
    g_csel(c, 0x52d0au);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 26) & 0xfc0u);
    g_addsub_is(c, 0x8295fu);
    if (COND_LT(c)) { goto L_427fe7c; }
    g_addsub_is(c, 0xc095fu);
    c->x[11] = (uint32_t)(0xffffffcbu);
    c->x[12] = (uint32_t)(0xffffffc5u);
    g_csel(c, 0x62d8bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[10]);
    goto L_427fe80;
L_427fe34:;
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x2eu);
L_427fe38:;
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x3fu);
    g_ldst_x(c, 0x122d0du);
    (void)(subs32(c, (uint32_t)c->x[13], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[12]))));
    if (COND_NE(c)) { goto L_42801bc; }
    g_ld8_u(c, 0x128du);
    c->x[12] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[13] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[13] & 0xffu));
    c->x[14] = (uint32_t)((uint32_t)c->x[13] | 0xffffff00u);
    g_addsub_is(c, 0x99fu);
    g_csel(c, 0x539adu);
    g_addsub_is(c, 0x829bfu);
    if (COND_LT(c)) { goto L_427ff84; }
    g_addsub_is(c, 0xc09bfu);
    c->x[14] = (uint32_t)(0xffffffcbu);
    c->x[15] = (uint32_t)(0xffffffc5u);
    g_csel(c, 0x639eeu);
    c->x[13] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[13]);
    goto L_427ff88;
L_427fe7c:;
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x2eu);
L_427fe80:;
    g_st8_u(c, 0x268u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0x3fu);
    g_ld8_u(c, 0x688u);
    c->x[24] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[9]);
    g_addi64(c, 0x2275u);
    c->x[22] = (uint32_t)(0x19u);
    g_st8_u(c, 0x668u);
L_427fe9c:;
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0x800000u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint32_t)(0u | 0x18u);
L_427feac:;
    (void)(logic32(c, (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[24])));
    g_csel(c, 0x23ebu);
    c->x[5] = (uint32_t)((uint32_t)c->x[11] | (uint32_t)c->x[5]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 31) & 0xfffffffeu);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 1) & 0x7fffffffu);
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_427feac; }
    g_addi64(c, 0x347a2u);
    g_addi64(c, 0x387a3u);
    g_addi64(c, 0x103e6u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x427fee4ull; f_42c6ffc(c);
    g_ldp32_d(c, 0xe5750bu);
    c->x[9] = 0x45c94a1ull;
    g_mov64(c, 0x260u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[8], 26) & 0x3fu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[8], 20) & 0x3fu);
    g_ldst_x(c, 0x12292au);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[8], 14) & 0x3fu);
    g_ldst_x(c, 0x12312cu);
    c->x[14] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0x3fu);
    g_ldst_x(c, 0x12352du);
    g_st8_u(c, 0x2aau);
    c->x[10] = (uint32_t)(((uint32_t)c->x[11] >> 16) | ((uint32_t)(uint32_t)c->x[8] << 16));
    g_st8_u(c, 0x6acu);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 2) & 0x3fu);
    g_ldst_x(c, 0x12392cu);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 12) & 0x3fu);
    g_st8_u(c, 0xaadu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[11], 22) & 0x3fu);
    g_ldst_x(c, 0x122128u);
    g_ldst_x(c, 0x12292au);
    g_ldst_x(c, 0x12352du);
    g_st8_u(c, 0xeacu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[11], 4) & 0x3fu);
    g_st8_u(c, 0x12a8u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[11], 16) & 0x3fu);
    g_st8_u(c, 0x16aau);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[11], 10) & 0x3fu);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[11], 30) & 0x3cu);
    g_st8_u(c, 0x1aadu);
    g_ldst_x(c, 0x122128u);
    g_ldst_x(c, 0x12292au);
    g_ldst_x(c, 0x12312cu);
    g_ldst_x(c, 0x122d29u);
    g_st8_u(c, 0x1ea8u);
    g_st8_u(c, 0x22aau);
    g_st8_u(c, 0x26acu);
    g_st8_u(c, 0x2aa9u);
    g_st8_u(c, 0x2ebfu);
    goto L_42801c0;
L_427ff84:;
    c->x[13] = (uint32_t)((uint32_t)c->x[13] - 0x2eu);
L_427ff88:;
    c->x[13] = (uint32_t)((uint32_t)c->x[13] & 0x3fu);
    g_ldst_x(c, 0x12350eu);
    (void)(subs32(c, (uint32_t)c->x[14], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[12]))));
    if (COND_NE(c)) { goto L_42801bc; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | ((uint32_t)c->x[10] << 6));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | ((uint32_t)c->x[11] << 12));
    c->x[22] = (uint32_t)((uint32_t)c->x[9] | ((uint32_t)c->x[13] << 18));
    if ((uint32_t)c->x[22] == 0) { goto L_42801bc; }
    g_ld8_u(c, 0x1689u);
    c->x[10] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[9] & 0xffu));
    c->x[11] = (uint32_t)((uint32_t)c->x[9] | 0xffffff00u);
    g_addsub_is(c, 0x95fu);
    g_csel(c, 0x52d29u);
    g_addsub_is(c, 0x8093fu);
    if (COND_LE(c)) { goto L_427ffdc; }
    g_addsub_is(c, 0xc093fu);
    c->x[11] = (uint32_t)(0xffffffcbu);
    c->x[12] = (uint32_t)(0xffffffc5u);
    g_csel(c, 0x62d8bu);
    c->x[9] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[9]);
    goto L_427ffe0;
L_427ffdc:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x2eu);
L_427ffe0:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x3fu);
    g_ldst_x(c, 0x12250bu);
    (void)(subs32(c, (uint32_t)c->x[11], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[10]))));
    if (COND_NE(c)) { goto L_42801bc; }
    g_ld8_u(c, 0x1a8au);
    c->x[11] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[10] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[10] & 0xffu));
    c->x[12] = (uint32_t)((uint32_t)c->x[10] | 0xffffff00u);
    g_addsub_is(c, 0x97fu);
    g_csel(c, 0x5314au);
    g_addsub_is(c, 0x8095fu);
    if (COND_LE(c)) { goto L_4280024; }
    g_addsub_is(c, 0xc095fu);
    c->x[12] = (uint32_t)(0xffffffcbu);
    c->x[13] = (uint32_t)(0xffffffc5u);
    g_csel(c, 0x631acu);
    c->x[10] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[10]);
    goto L_4280028;
L_4280024:;
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x2eu);
L_4280028:;
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0x3fu);
    g_ldst_x(c, 0x12290cu);
    (void)(subs32(c, (uint32_t)c->x[12], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[11]))));
    if (COND_NE(c)) { goto L_42801bc; }
    g_ld8_u(c, 0x1e8bu);
    c->x[12] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[11] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[11] & 0xffu));
    c->x[13] = (uint32_t)((uint32_t)c->x[11] | 0xffffff00u);
    g_addsub_is(c, 0x99fu);
    g_csel(c, 0x5356bu);
    g_addsub_is(c, 0x8297fu);
    if (COND_LT(c)) { goto L_428006c; }
    g_addsub_is(c, 0xc097fu);
    c->x[13] = (uint32_t)(0xffffffcbu);
    c->x[14] = (uint32_t)(0xffffffc5u);
    g_csel(c, 0x635cdu);
    c->x[11] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[11]);
    goto L_4280070;
L_428006c:;
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x2eu);
L_4280070:;
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x3fu);
    g_ldst_x(c, 0x122d0du);
    (void)(subs32(c, (uint32_t)c->x[13], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[12]))));
    if (COND_NE(c)) { goto L_42801bc; }
    g_ld8_u(c, 0x228du);
    c->x[12] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[13] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[13] & 0xffu));
    c->x[14] = (uint32_t)((uint32_t)c->x[13] | 0xffffff00u);
    g_addsub_is(c, 0x99fu);
    g_csel(c, 0x539adu);
    g_addsub_is(c, 0x829bfu);
    if (COND_LT(c)) { goto L_42800b4; }
    g_addsub_is(c, 0xc09bfu);
    c->x[14] = (uint32_t)(0xffffffcbu);
    c->x[15] = (uint32_t)(0xffffffc5u);
    g_csel(c, 0x639eeu);
    c->x[13] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[13]);
    goto L_42800b8;
L_42800b4:;
    c->x[13] = (uint32_t)((uint32_t)c->x[13] - 0x2eu);
L_42800b8:;
    c->x[13] = (uint32_t)((uint32_t)c->x[13] & 0x3fu);
    g_ldst_x(c, 0x123508u);
    (void)(subs32(c, (uint32_t)c->x[8], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[12]))));
    if (COND_NE(c)) { goto L_42801bc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[9] | ((uint32_t)c->x[10] << 6));
    g_ld8_u(c, 0x2a9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | ((uint32_t)c->x[11] << 12));
    c->x[24] = (uint32_t)((uint32_t)c->x[8] | ((uint32_t)c->x[13] << 18));
    if ((uint32_t)c->x[9] == 0) { goto L_42801a0; }
L_42800dc:;
    g_ld8_u(c, 0x2fe0u);
    g_addi64(c, 0x347a2u);
    g_ld8_u(c, 0x2be8u);
    g_addi64(c, 0x387a3u);
    g_ld8_u(c, 0x27e9u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_ld8_u(c, 0x3fe1u);
    g_addi64(c, 0x103e6u);
    g_ld8_u(c, 0x3bebu);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | ((((uint32_t)c->x[0] & 0xffff00ffu) | (ROR32((uint32_t)c->x[8], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x37e8u);
    g_ld8_u(c, 0x23eau);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xff000000u) | ((((uint32_t)c->x[0] & 0xff00ffffu) | (ROR32((uint32_t)c->x[9], 16) & 0xff0000u)) & 0xffffffu));
    g_ld8_u(c, 0x33e9u);
    g_addi64(c, 0x83f9u);
    c->x[1] = (uint32_t)(((uint32_t)c->x[1] & 0xffff0000u) | ((((uint32_t)c->x[1] & 0xffff00ffu) | (ROR32((uint32_t)c->x[11], 24) & 0xff00u)) & 0xffffu));
    c->x[1] = (uint32_t)(((uint32_t)c->x[1] & 0xff000000u) | ((((uint32_t)c->x[1] & 0xff00ffffu) | (ROR32((uint32_t)c->x[8], 16) & 0xff0000u)) & 0xffffffu));
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0x0u) | ((((uint32_t)c->x[0] & 0xffffffu) | (ROR32((uint32_t)c->x[10], 8) & 0xff000000u)) & 0xffffffffu));
    c->x[1] = (uint32_t)(((uint32_t)c->x[1] & 0x0u) | ((((uint32_t)c->x[1] & 0xffffffu) | (ROR32((uint32_t)c->x[9], 8) & 0xff000000u)) & 0xffffffffu));
    c->x[30] = 0x4280130ull; f_42c6ffc(c);
    g_ldp32_d(c, 0xe57509u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[8], 24) & 0xffu);
    g_st8_u(c, 0x2fe8u);
    g_st8_u(c, 0x3fe9u);
    g_st8_u(c, 0x23eau);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_st8_u(c, 0x27eau);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 24) & 0xffu);
    g_st8_u(c, 0x2be8u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[9], 16) & 0xffffu);
    g_st8_u(c, 0x33eau);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 8) & 0xffffffu);
    g_st8_u(c, 0x37e8u);
    g_st8_u(c, 0x3beau);
L_428016c:;
    g_ld8_u(c, 0x2a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_428018c; }
    g_ld8_u(c, 0x329u);
    g_addi64(c, 0x12b5u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] ^ ((uint32_t)c->x[8] << 1));
    g_ldst_s(c, 0x14328u);
    g_addsub_rs(c, 0x1df3fu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_428016c; }
L_428018c:;
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x103e1u);
    c->x[30] = 0x4280198ull; f_42bc9cc(c);
    g_ld8_u(c, 0x2a8u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_42800dc; }
L_42801a0:;
    g_ld8_u(c, 0x2288u);
    g_mov64(c, 0x275u);
    g_st8_u(c, 0x2268u);
    g_ld64_u(c, 0x288u);
    g_ldst_s(c, 0x9c2bfu);
    g_st64_u(c, 0x268u);
    __asm__ volatile("" ::: "memory"); goto L_427fe9c;
L_42801bc:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_42801c0:;
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ld64_u(c, 0x4bf9u);
    g_addi64(c, 0xe03ffu);
    return;
}
void f_42801dc(Cpu *c) {
    FN_ENTER(0x42801dcull);
L_42801dc:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x23f5u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    c->x[30] = 0x42801f4ull; f_428025c(c);
    g_mov64(c, 0x13u);
    c->x[0] = (uint64_t)(0x45c9000ull);
    c->x[1] = (uint64_t)(0x45c9000ull);
    g_addi64(c, 0x4e2000u);
    g_addi64(c, 0x4f4021u);
    g_addi64(c, 0x3e2u);
    g_addi64(c, 0x3f5u);
    c->x[30] = 0x4280214ull; f_428025c(c);
    c->x[20] = 0x45f0d4dull;
    if (c->x[19] == 0) { goto L_4280244; }
    g_addsub_rs(c, 0x1d41fu);
    if (COND_NE(c)) { goto L_4280244; }
    c->x[1] = 0x45c9501ull;
    c->x[2] = (uint32_t)(0x23u);
    g_addi64(c, 0x3e0u);
    hle_memcmp(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x85274u);
L_4280244:;
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x23f5u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_428025c(Cpu *c) {
    FN_ENTER(0x428025cull);
L_428025c:;
    g_addi64(c, 0x1107ffu);
    g_stp64_d(c, 0x2d7f7cu);
    g_stp64_d(c, 0x317f3au);
    g_stp64_d(c, 0x357ef8u);
    g_stp64_d(c, 0x397eb6u);
    g_stp64_d(c, 0x3d7e74u);
    g_stp64_d(c, 0x417fddu);
    g_addi64(c, 0x1003fdu);
    g_mov64(c, 0x34u);
    c->x[1] = (uint32_t)(0x7531u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x4280290ull; f_42c9f3c(c);
    g_mov64(c, 0x1bu);
    c->x[8] = (uint32_t)(0x7530u);
    g_addsub_rs(c, 0x1237fu);
    if (COND_LS(c)) { goto L_42802a8; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_4280e78;
L_42802a8:;
    c->x[1] = 0x45c9524ull;
    c->x[2] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x280u);
    hle_strncmp(c);
    if ((uint32_t)c->x[0] == 0) { goto L_42802c8; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_4280e78;
L_42802c8:;
    g_mov64(c, 0x289u);
    c->x[23] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x3d128u);
    g_st64_u(c, 0x23e9u);
    if ((uint32_t)c->x[8] == 0) { goto L_4280374; }
    g_addsub_is(c, 0x4891fu);
    if (COND_EQ(c)) { goto L_4280374; }
    g_ld8_u(c, 0x1288u);
    c->x[23] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x4891fu);
    if (COND_EQ(c)) { goto L_4280374; }
    if ((uint32_t)c->x[8] == 0) { goto L_4280374; }
    g_ld8_u(c, 0x1688u);
    c->x[23] = (uint32_t)(0u | 0x2u);
    if ((uint32_t)c->x[8] == 0) { goto L_4280374; }
    g_addsub_is(c, 0x4891fu);
    if (COND_EQ(c)) { goto L_4280374; }
    g_ld8_u(c, 0x1a88u);
    c->x[23] = (uint32_t)(0u | 0x3u);
    if ((uint32_t)c->x[8] == 0) { goto L_4280374; }
    g_addsub_is(c, 0x4891fu);
    if (COND_EQ(c)) { goto L_4280374; }
    g_ld8_u(c, 0x1e88u);
    c->x[23] = (uint32_t)(0u | 0x4u);
    if ((uint32_t)c->x[8] == 0) { goto L_4280374; }
    g_addsub_is(c, 0x4891fu);
    if (COND_EQ(c)) { goto L_4280374; }
    g_ld8_u(c, 0x2288u);
    c->x[23] = (uint32_t)(0x5u);
    if ((uint32_t)c->x[8] == 0) { goto L_4280374; }
    g_addsub_is(c, 0x4891fu);
    if (COND_EQ(c)) { goto L_4280374; }
    g_ld8_u(c, 0x2688u);
    c->x[23] = (uint32_t)(0u | 0x6u);
    if ((uint32_t)c->x[8] == 0) { goto L_4280374; }
    g_addsub_is(c, 0x4891fu);
    if (COND_EQ(c)) { goto L_4280374; }
    g_ld8_u(c, 0x2a88u);
    c->x[23] = (uint32_t)(0u | 0x7u);
    if ((uint32_t)c->x[8] == 0) { goto L_4280374; }
    g_addsub_is(c, 0x4891fu);
    if (COND_EQ(c)) { goto L_4280374; }
    c->x[23] = (uint32_t)(0u | 0x8u);
L_4280374:;
    c->x[8] = (uint32_t)(0x67450000u);
    g_stp64_d(c, 0x77e93u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x2301u);
    g_st64_u(c, 0x1ff7u);
    c->x[24] = (uint64_t)(c->x[27] & 0xffffffffull);
    g_mov64(c, 0x2a1u);
    g_st32_u(c, 0x63e8u);
    c->x[8] = (uint32_t)(0xefcd0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xab89u);
    g_st64_u(c, 0x2ff8u);
    g_addsub_is(c, 0x80f13u);
    g_mov64(c, 0x314u);
    g_st32_u(c, 0x67e8u);
    c->x[8] = (uint32_t)(0x98ba0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xdcfeu);
    g_mov64(c, 0x302u);
    g_st32_u(c, 0x6be8u);
    c->x[8] = (uint32_t)(0x10320000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x5476u);
    g_st32_u(c, 0x6fe8u);
    if (COND_CC(c)) { goto L_4280404; }
    c->x[22] = (uint64_t)(c->x[19] & 0xffffffffffffffc0ull);
    g_mov64(c, 0x317u);
    g_mov64(c, 0x2b4u);
L_42803d4:;
    g_addi64(c, 0x583e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x42803e0ull; f_4281004(c);
    g_addi64(c, 0x406f7u);
    g_addi64(c, 0x40294u);
    g_addsub_is(c, 0x7eeffu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_42803d4; }
    c->x[8] = (uint64_t)(c->x[21] + c->x[22]);
    g_ld64_u(c, 0x2ff4u);
    g_ld64_u(c, 0x1ff7u);
    c->x[2] = (uint64_t)(c->x[19] - c->x[22]);
    g_addi64(c, 0x40101u);
L_4280404:;
    g_addi64(c, 0x583f3u);
    g_addi64(c, 0x18279u);
    g_mov64(c, 0x320u);
    hle_memcpy(c);
    g_ld64_u(c, 0x23fcu);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0x3fu);
    c->x[20] = (uint64_t)(c->x[20] + c->x[23]);
    g_mov64(c, 0x2fau);
    g_st64_u(c, 0x2ff4u);
    if ((uint32_t)c->x[8] == 0) { goto L_42804b8; }
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[10] = (uint64_t)(c->x[19] + (uint64_t)(uint32_t)c->x[8]);
    c->x[19] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    g_addi64(c, 0x18140u);
    g_addsub_rs(c, 0x14effu);
    if (COND_CS(c)) { goto L_4280454; }
    g_ld64_u(c, 0x23e1u);
    g_mov64(c, 0x2e2u);
    hle_memcpy(c);
    goto L_42804cc;
L_4280454:;
    g_ld64_u(c, 0x23f6u);
    g_mov64(c, 0x262u);
    g_addi64(c, 0x583e8u);
    g_addi64(c, 0x18114u);
    g_mov64(c, 0x2c1u);
    hle_memcpy(c);
    g_addi64(c, 0x583e0u);
    g_mov64(c, 0x281u);
    c->x[26] = (uint64_t)(c->x[23] - c->x[19]);
    c->x[28] = (uint64_t)(c->x[22] + c->x[19]);
    c->x[30] = 0x4280480ull; f_4281004(c);
    g_addsub_is(c, 0x80f53u);
    if (COND_CC(c)) { goto L_42804b8; }
    c->x[22] = (uint64_t)(c->x[19] & 0xffffffffffffffc0ull);
    g_mov64(c, 0x394u);
L_4280490:;
    g_addi64(c, 0x583e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x428049cull; f_4281004(c);
    g_addi64(c, 0x4075au);
    g_addi64(c, 0x40294u);
    g_addsub_is(c, 0x7ef5fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_4280490; }
    c->x[8] = (uint64_t)(c->x[28] + c->x[22]);
    c->x[26] = (uint64_t)(c->x[19] - c->x[22]);
    g_addi64(c, 0x4011cu);
L_42804b8:;
    g_mov64(c, 0x320u);
    g_mov64(c, 0x381u);
    g_mov64(c, 0x342u);
    hle_memcpy(c);
    g_ld64_u(c, 0x2ff4u);
L_42804cc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0x3fu);
    c->x[9] = (uint64_t)(c->x[20] + c->x[24]);
    g_mov64(c, 0x2bau);
    g_mov64(c, 0x319u);
    g_st64_u(c, 0x2fe9u);
    if ((uint32_t)c->x[8] == 0) { goto L_428052c; }
    c->x[10] = (uint32_t)(0u | 0x40u);
    g_addi64(c, 0x583e9u);
    c->x[19] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[8]);
    c->x[8] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[8]);
    g_addi64(c, 0x18100u);
    g_addsub_rs(c, 0x1cf19u);
    if (COND_CS(c)) { goto L_428050c; }
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x302u);
    goto L_4280574;
L_428050c:;
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    g_addi64(c, 0x18134u);
    hle_memcpy(c);
    g_addi64(c, 0x583e0u);
    g_mov64(c, 0x281u);
    c->x[26] = (uint64_t)(c->x[21] + c->x[19]);
    c->x[30] = 0x428052cull; f_4281004(c);
L_428052c:;
    g_addsub_is(c, 0x80f33u);
    if (COND_CC(c)) { goto L_4280564; }
    c->x[22] = (uint64_t)(c->x[19] & 0xffffffffffffffc0ull);
    g_mov64(c, 0x354u);
L_428053c:;
    g_addi64(c, 0x583e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4280548ull; f_4281004(c);
    g_addi64(c, 0x40739u);
    g_addi64(c, 0x40294u);
    g_addsub_is(c, 0x7ef3fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_428053c; }
    c->x[8] = (uint64_t)(c->x[26] + c->x[22]);
    c->x[25] = (uint64_t)(c->x[19] - c->x[22]);
    g_addi64(c, 0x4011au);
L_4280564:;
    g_addi64(c, 0x583e8u);
    g_addi64(c, 0x18100u);
    g_mov64(c, 0x341u);
    g_mov64(c, 0x322u);
L_4280574:;
    hle_memcpy(c);
    g_addi64(c, 0x583e0u);
    g_addi64(c, 0x483e1u);
    g_addi64(c, 0x583f3u);
    c->x[30] = 0x4280588ull; f_4280e9c(c);
    c->x[8] = (uint32_t)(0x67450000u);
    g_st64_u(c, 0x2ff8u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x2301u);
    g_addsub_is(c, 0x80f19u);
    g_mov64(c, 0x314u);
    g_st32_u(c, 0x63e8u);
    c->x[8] = (uint32_t)(0xefcd0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xab89u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x302u);
    g_st32_u(c, 0x67e8u);
    c->x[8] = (uint32_t)(0x98ba0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xdcfeu);
    g_st32_u(c, 0x6be8u);
    c->x[8] = (uint32_t)(0x10320000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x5476u);
    g_st32_u(c, 0x6fe8u);
    if (COND_CC(c)) { goto L_428060c; }
    c->x[22] = (uint64_t)(c->x[25] & 0xffffffffffffffc0ull);
    g_mov64(c, 0x317u);
    g_mov64(c, 0x2b4u);
L_42805dc:;
    g_addi64(c, 0x583e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x42805e8ull; f_4281004(c);
    g_addi64(c, 0x406f7u);
    g_addi64(c, 0x40294u);
    g_addsub_is(c, 0x7eeffu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_42805dc; }
    c->x[8] = (uint64_t)(c->x[21] + c->x[22]);
    g_ld64_u(c, 0x2ff4u);
    g_ld64_u(c, 0x1ff7u);
    c->x[2] = (uint64_t)(c->x[25] - c->x[22]);
    g_addi64(c, 0x40101u);
L_428060c:;
    g_st64_u(c, 0x1bf9u);
    g_addi64(c, 0x18279u);
    g_mov64(c, 0x320u);
    hle_memcpy(c);
    c->x[11] = (uint32_t)((uint32_t)c->x[23] + 0x3u);
    g_ld64_u(c, 0x13fau);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0x3fu);
    c->x[20] = (uint64_t)(c->x[20] + c->x[11]);
    g_mov64(c, 0x17cu);
    g_st64_u(c, 0xbebu);
    g_st64_u(c, 0x2ff4u);
    if ((uint32_t)c->x[8] == 0) { goto L_4280690; }
    c->x[9] = (uint32_t)(0u | 0x40u);
    g_addi64(c, 0x583eau);
    c->x[19] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    c->x[8] = (uint64_t)(c->x[10] + (uint64_t)(uint32_t)c->x[8]);
    g_addi64(c, 0x18100u);
    g_addsub_rs(c, 0x14d7fu);
    if (COND_CS(c)) { goto L_4280668; }
    g_ld64_u(c, 0x13e1u);
    g_mov64(c, 0x162u);
    hle_memcpy(c);
    goto L_42806dc;
L_4280668:;
    g_ld64_u(c, 0x13f4u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x176u);
    g_mov64(c, 0x281u);
    hle_memcpy(c);
    g_addi64(c, 0x583e0u);
    g_mov64(c, 0x321u);
    c->x[28] = (uint64_t)(c->x[22] - c->x[19]);
    c->x[26] = (uint64_t)(c->x[20] + c->x[19]);
    c->x[30] = 0x4280690ull; f_4281004(c);
L_4280690:;
    g_addsub_is(c, 0x80f93u);
    if (COND_CC(c)) { goto L_42806c8; }
    c->x[22] = (uint64_t)(c->x[19] & 0xffffffffffffffc0ull);
    g_mov64(c, 0x354u);
L_42806a0:;
    g_addi64(c, 0x583e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x42806acull; f_4281004(c);
    g_addi64(c, 0x4079cu);
    g_addi64(c, 0x40294u);
    g_addsub_is(c, 0x7ef9fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_42806a0; }
    c->x[8] = (uint64_t)(c->x[26] + c->x[22]);
    c->x[28] = (uint64_t)(c->x[19] - c->x[22]);
    g_addi64(c, 0x4011au);
L_42806c8:;
    g_mov64(c, 0x320u);
    g_mov64(c, 0x341u);
    g_mov64(c, 0x382u);
    hle_memcpy(c);
    g_ld64_u(c, 0x2ff4u);
L_42806dc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0x3fu);
    g_addsub_is(c, 0x22f1fu);
    if (COND_CC(c)) { goto L_42807bc; }
    c->x[22] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x31cu);
L_42806f0:;
    g_addi64(c, 0x10294u);
    g_st64_u(c, 0x2ff4u);
    if ((uint32_t)c->x[8] == 0) { goto L_4280720; }
    g_addi64(c, 0x583e9u);
    c->x[19] = (uint32_t)((uint32_t)c->x[22] - (uint32_t)c->x[8]);
    c->x[8] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[8]);
    g_addi64(c, 0x18100u);
    g_addsub_is(c, 0x22a7fu);
    if (COND_CC(c)) { goto L_428072c; }
    v_ld_s(c, 0x2413e0u);
    v_st_u(c, 0x1000u);
    goto L_42807a8;
L_4280720:;
    g_addi64(c, 0x483fau);
    c->x[20] = (uint32_t)(0u | 0x10u);
    goto L_4280794;
L_428072c:;
    g_addi64(c, 0x483e1u);
    g_mov64(c, 0x262u);
    hle_memcpy(c);
    g_addi64(c, 0x583e0u);
    g_mov64(c, 0x321u);
    c->x[8] = (uint32_t)(0u | 0x10u);
    c->x[20] = (uint64_t)(c->x[8] - c->x[19]);
    g_addi64(c, 0x483e8u);
    c->x[26] = (uint64_t)(c->x[8] + c->x[19]);
    c->x[30] = 0x4280754ull; f_4281004(c);
    g_addsub_is(c, 0x80e96u);
    if (COND_CC(c)) { goto L_4280790; }
    c->x[23] = (uint64_t)(c->x[22] & 0xffffffffffffffc0ull);
    g_mov64(c, 0x353u);
L_4280764:;
    g_addi64(c, 0x583e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4280770ull; f_4281004(c);
    g_addi64(c, 0x40694u);
    g_addi64(c, 0x40273u);
    g_addsub_is(c, 0x7ee9fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_4280764; }
    c->x[20] = (uint64_t)(c->x[22] - c->x[23]);
    c->x[8] = (uint64_t)(c->x[26] + c->x[23]);
    g_ld64_u(c, 0x1ff7u);
    g_addi64(c, 0x4011au);
L_4280790:;
    c->x[22] = (uint32_t)(0u | 0x40u);
L_4280794:;
    g_mov64(c, 0x320u);
    g_mov64(c, 0x341u);
    g_mov64(c, 0x282u);
    hle_memcpy(c);
    g_ld64_u(c, 0x2ff4u);
L_42807a8:;
    c->x[28] = (uint32_t)((uint32_t)c->x[28] - 0x10u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0x3fu);
    g_addsub_is(c, 0x20b9fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_42806f0; }
    goto L_42807c0;
L_42807bc:;
    g_mov64(c, 0x31cu);
L_42807c0:;
    c->x[9] = (uint64_t)(c->x[20] + c->x[28]);
    g_st64_u(c, 0x2fe9u);
    if ((uint32_t)c->x[8] == 0) { goto L_4280848; }
    c->x[9] = (uint32_t)(0u | 0x40u);
    g_addi64(c, 0x583eau);
    c->x[19] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    c->x[8] = (uint64_t)(c->x[10] + (uint64_t)(uint32_t)c->x[8]);
    g_addi64(c, 0x18100u);
    g_addi64(c, 0x483e1u);
    g_addsub_rs(c, 0x1cf94u);
    if (COND_CC(c)) { goto L_428085c; }
    g_mov64(c, 0x262u);
    g_addi64(c, 0x483f6u);
    hle_memcpy(c);
    g_addi64(c, 0x583e0u);
    g_mov64(c, 0x321u);
    c->x[26] = (uint64_t)(c->x[22] + c->x[19]);
    c->x[30] = 0x4280808ull; f_4281004(c);
    g_addsub_is(c, 0x80e96u);
    if (COND_CC(c)) { goto L_4280850; }
    c->x[28] = (uint64_t)(c->x[22] & 0xffffffffffffffc0ull);
    g_mov64(c, 0x353u);
L_4280818:;
    g_addi64(c, 0x583e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4280824ull; f_4281004(c);
    g_addi64(c, 0x40694u);
    g_addi64(c, 0x40273u);
    g_addsub_is(c, 0x7ee9fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_4280818; }
    g_mov64(c, 0x388u);
    c->x[28] = (uint64_t)(c->x[22] - c->x[8]);
    c->x[8] = (uint64_t)(c->x[26] + c->x[8]);
    g_addi64(c, 0x4011au);
    goto L_4280854;
L_4280848:;
    g_addi64(c, 0x483fau);
    goto L_4280854;
L_4280850:;
    g_mov64(c, 0x29cu);
L_4280854:;
    g_mov64(c, 0x320u);
    g_mov64(c, 0x341u);
L_428085c:;
    g_mov64(c, 0x382u);
    hle_memcpy(c);
    g_st8_u(c, 0x123ffu);
    if ((uint32_t)c->x[27] == 0) { goto L_42809d8; }
    c->x[28] = (uint32_t)(0u | 0x40u);
    g_addi64(c, 0x583f6u);
L_4280874:;
    g_ld64_u(c, 0x2fe8u);
    g_addi64(c, 0x1109u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x3fu);
    g_st64_u(c, 0x2fe9u);
    if (((c->x[27] >> 0) & 1) != 0) { goto L_42808b4; }
    g_mov64(c, 0x2b4u);
    c->x[26] = (uint32_t)(0u | 0x1u);
    if ((uint32_t)c->x[8] == 0) { goto L_4280948; }
    c->x[19] = (uint32_t)((uint32_t)c->x[28] - (uint32_t)c->x[8]);
    c->x[8] = (uint64_t)(c->x[22] + (uint64_t)(uint32_t)c->x[8]);
    g_addi64(c, 0x18100u);
    g_addsub_is(c, 0x4a7fu);
    if (COND_CC(c)) { goto L_42808e4; }
    g_ld8_u(c, 0x2a8u);
    g_st8_u(c, 0x8u);
    goto L_42809d0;
L_42808b4:;
    if ((uint32_t)c->x[8] == 0) { goto L_42808d8; }
    c->x[19] = (uint32_t)((uint32_t)c->x[28] - (uint32_t)c->x[8]);
    c->x[8] = (uint64_t)(c->x[22] + (uint64_t)(uint32_t)c->x[8]);
    g_addi64(c, 0x18100u);
    g_addsub_is(c, 0x4a7fu);
    if (COND_CC(c)) { goto L_4280958; }
    g_ld8_u(c, 0x123e8u);
    g_st8_u(c, 0x8u);
    goto L_42809d0;
L_42808d8:;
    g_addi64(c, 0x483fau);
    c->x[20] = (uint32_t)(0u | 0x1u);
    goto L_42809c0;
L_42808e4:;
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    hle_memcpy(c);
    g_addi64(c, 0x583e0u);
    g_mov64(c, 0x321u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[26] = (uint64_t)(c->x[8] - c->x[19]);
    c->x[20] = (uint64_t)(c->x[21] + c->x[19]);
    c->x[30] = 0x4280908ull; f_4281004(c);
    g_addsub_is(c, 0x80f5cu);
    if (COND_CC(c)) { goto L_4280944; }
    c->x[23] = (uint64_t)(c->x[28] & 0xffffffffffffffc0ull);
    g_mov64(c, 0x293u);
L_4280918:;
    g_addi64(c, 0x583e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4280924ull; f_4281004(c);
    g_addi64(c, 0x4075au);
    g_addi64(c, 0x40273u);
    g_addsub_is(c, 0x7ef5fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_4280918; }
    c->x[26] = (uint64_t)(c->x[28] - c->x[23]);
    c->x[8] = (uint64_t)(c->x[20] + c->x[23]);
    g_ld64_u(c, 0x1ff7u);
    g_addi64(c, 0x40114u);
L_4280944:;
    c->x[28] = (uint32_t)(0u | 0x40u);
L_4280948:;
    g_mov64(c, 0x320u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x342u);
    goto L_42809cc;
L_4280958:;
    g_addi64(c, 0x483e1u);
    g_mov64(c, 0x262u);
    hle_memcpy(c);
    g_addi64(c, 0x583e0u);
    g_mov64(c, 0x321u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[20] = (uint64_t)(c->x[8] - c->x[19]);
    g_addi64(c, 0x483e8u);
    c->x[26] = (uint64_t)(c->x[8] + c->x[19]);
    c->x[30] = 0x4280980ull; f_4281004(c);
    g_addsub_is(c, 0x80e9cu);
    if (COND_CC(c)) { goto L_42809bc; }
    c->x[23] = (uint64_t)(c->x[28] & 0xffffffffffffffc0ull);
    g_mov64(c, 0x353u);
L_4280990:;
    g_addi64(c, 0x583e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x428099cull; f_4281004(c);
    g_addi64(c, 0x40694u);
    g_addi64(c, 0x40273u);
    g_addsub_is(c, 0x7ee9fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_4280990; }
    c->x[20] = (uint64_t)(c->x[28] - c->x[23]);
    c->x[8] = (uint64_t)(c->x[26] + c->x[23]);
    g_ld64_u(c, 0x1ff7u);
    g_addi64(c, 0x4011au);
L_42809bc:;
    c->x[28] = (uint32_t)(0u | 0x40u);
L_42809c0:;
    g_mov64(c, 0x320u);
    g_mov64(c, 0x341u);
    g_mov64(c, 0x282u);
L_42809cc:;
    hle_memcpy(c);
L_42809d0:;
    c->x[27] = (uint32_t)(ROR32((uint32_t)c->x[27], 1) & 0x7fffffffu);
    if ((uint32_t)c->x[27] != 0) { __asm__ volatile("" ::: "memory"); goto L_4280874; }
L_42809d8:;
    g_addi64(c, 0x583e0u);
    g_addi64(c, 0x483e1u);
    c->x[30] = 0x42809e4ull; f_4280e9c(c);
    g_ld64_u(c, 0x1be9u);
    c->x[22] = (uint32_t)(0u | 0u);
    c->x[8] = (uint64_t)(c->x[9] & 0xffffffffffffffc0ull);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(c->x[21] + c->x[8]);
    g_addi64(c, 0x40108u);
    g_stp64_d(c, 0xb7d28u);
L_4280a00:;
    c->x[8] = (uint32_t)(0x67450000u);
    g_st64_u(c, 0x2fffu);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x2301u);
    g_st32_u(c, 0x63e8u);
    c->x[8] = (uint32_t)(0xefcd0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xab89u);
    g_st32_u(c, 0x67e8u);
    c->x[8] = (uint32_t)(0x98ba0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xdcfeu);
    g_st32_u(c, 0x6be8u);
    c->x[8] = (uint32_t)(0x10320000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x5476u);
    g_st32_u(c, 0x6fe8u);
    if (((c->x[22] >> 0) & 1) == 0) { goto L_4280a80; }
    g_addsub_is(c, 0x80f1fu);
    g_st64_u(c, 0x2ff8u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x302u);
    if (COND_CC(c)) { goto L_4280a74; }
    g_mov64(c, 0x314u);
    g_mov64(c, 0x2b3u);
L_4280a54:;
    g_addi64(c, 0x583e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4280a60ull; f_4281004(c);
    g_addi64(c, 0x40694u);
    g_addi64(c, 0x40273u);
    g_addsub_is(c, 0x7ee9fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_4280a54; }
    g_ldp64_d(c, 0xb7c41u);
L_4280a74:;
    g_mov64(c, 0x320u);
    hle_memcpy(c);
    goto L_4280a90;
L_4280a80:;
    v_ld_s(c, 0x2413e0u);
    c->x[8] = (uint32_t)(0u | 0x10u);
    g_st64_u(c, 0x2fe8u);
    v_st_u(c, 0x1320u);
L_4280a90:;
    c->x[8] = (uint32_t)(0xaaaa0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xaaabu);
    c->x[28] = (uint32_t)((uint32_t)c->x[22] & 0x1u);
    c->x[8] = (uint64_t)(0ull + (uint64_t)(uint32_t)c->x[22] * (uint64_t)(uint32_t)c->x[8]);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 33) & 0x7fffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[8] << 1));
    c->x[8] = (uint32_t)((uint32_t)c->x[22] - (uint32_t)c->x[8]);
    if ((uint32_t)c->x[8] == 0) { goto L_4280b64; }
    g_ld64_u(c, 0x2fe9u);
    g_mov64(c, 0x2fau);
    g_ld64_u(c, 0x23f4u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0x3fu);
    c->x[9] = (uint64_t)(c->x[9] + c->x[23]);
    g_st64_u(c, 0x2fe9u);
    if ((uint32_t)c->x[8] == 0) { goto L_4280b54; }
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[19] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    g_addi64(c, 0x583e9u);
    c->x[8] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[8]);
    g_addi64(c, 0x18100u);
    g_addsub_rs(c, 0x14effu);
    if (COND_CS(c)) { goto L_4280af4; }
    g_ld64_u(c, 0x23e1u);
    g_mov64(c, 0x2e2u);
    goto L_4280b60;
L_4280af4:;
    g_ld64_u(c, 0x23f4u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x281u);
    hle_memcpy(c);
    g_addi64(c, 0x583e0u);
    g_mov64(c, 0x321u);
    c->x[26] = (uint64_t)(c->x[23] - c->x[19]);
    c->x[20] = (uint64_t)(c->x[20] + c->x[19]);
    c->x[30] = 0x4280b18ull; f_4281004(c);
    g_addsub_is(c, 0x80f5bu);
    if (COND_CC(c)) { goto L_4280b54; }
    c->x[23] = (uint64_t)(c->x[27] & 0xffffffffffffffc0ull);
    g_mov64(c, 0x293u);
L_4280b28:;
    g_addi64(c, 0x583e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4280b34ull; f_4281004(c);
    g_addi64(c, 0x4075au);
    g_addi64(c, 0x40273u);
    g_addsub_is(c, 0x7ef5fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_4280b28; }
    c->x[26] = (uint64_t)(c->x[27] - c->x[23]);
    c->x[8] = (uint64_t)(c->x[20] + c->x[23]);
    g_ld64_u(c, 0x1ff7u);
    g_addi64(c, 0x40114u);
L_4280b54:;
    g_mov64(c, 0x320u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x342u);
L_4280b60:;
    hle_memcpy(c);
L_4280b64:;
    c->x[8] = (uint32_t)(0x24920000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4925u);
    c->x[8] = (uint64_t)(0ull + (uint64_t)(uint32_t)c->x[22] * (uint64_t)(uint32_t)c->x[8]);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[9] = (uint32_t)((uint32_t)c->x[22] - (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[9] >> 1));
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 2) & 0x3fffffffu);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 29) & 0xfffffff8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] - (uint32_t)c->x[8]);
    if ((uint32_t)c->x[8] == 0) { goto L_4280c38; }
    g_ld64_u(c, 0x2fe9u);
    g_mov64(c, 0x2bau);
    g_mov64(c, 0x31bu);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0x3fu);
    c->x[9] = (uint64_t)(c->x[9] + c->x[24]);
    g_st64_u(c, 0x2fe9u);
    if ((uint32_t)c->x[8] == 0) { goto L_4280bec; }
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[19] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    g_addi64(c, 0x583e9u);
    c->x[8] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[8]);
    g_addi64(c, 0x18100u);
    g_mov64(c, 0x2a1u);
    g_addsub_rs(c, 0x1cf1bu);
    if (COND_CS(c)) { goto L_4280bd4; }
    g_mov64(c, 0x302u);
    goto L_4280c34;
L_4280bd4:;
    g_mov64(c, 0x262u);
    hle_memcpy(c);
    g_addi64(c, 0x583e0u);
    g_mov64(c, 0x321u);
    c->x[26] = (uint64_t)(c->x[21] + c->x[19]);
    c->x[30] = 0x4280becull; f_4281004(c);
L_4280bec:;
    g_addsub_is(c, 0x80f74u);
    if (COND_CC(c)) { goto L_4280c28; }
    c->x[23] = (uint64_t)(c->x[20] & 0xffffffffffffffc0ull);
    g_mov64(c, 0x353u);
L_4280bfc:;
    g_addi64(c, 0x583e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4280c08ull; f_4281004(c);
    g_addi64(c, 0x4077bu);
    g_addi64(c, 0x40273u);
    g_addsub_is(c, 0x7ef7fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_4280bfc; }
    c->x[27] = (uint64_t)(c->x[20] - c->x[23]);
    c->x[8] = (uint64_t)(c->x[26] + c->x[23]);
    g_ld64_u(c, 0x1ff7u);
    g_addi64(c, 0x4011au);
L_4280c28:;
    g_mov64(c, 0x320u);
    g_mov64(c, 0x341u);
    g_mov64(c, 0x362u);
L_4280c34:;
    hle_memcpy(c);
L_4280c38:;
    g_ld64_u(c, 0x2fe9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0x3fu);
    if ((uint32_t)c->x[28] == 0) { goto L_4280c78; }
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x2fe9u);
    if ((uint32_t)c->x[8] == 0) { goto L_4280cb4; }
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[19] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    g_addi64(c, 0x583e9u);
    c->x[8] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[8]);
    g_addi64(c, 0x18100u);
    g_addsub_is(c, 0x22a7fu);
    if (COND_CC(c)) { goto L_4280cc0; }
    v_ld_s(c, 0x2413e0u);
    v_st_u(c, 0x1000u);
    goto L_4280d98;
L_4280c78:;
    c->x[9] = (uint64_t)(c->x[9] + c->x[24]);
    g_mov64(c, 0x2bau);
    g_mov64(c, 0x31bu);
    g_st64_u(c, 0x2fe9u);
    if ((uint32_t)c->x[8] == 0) { goto L_4280d4c; }
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[19] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    g_addi64(c, 0x583e9u);
    c->x[8] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[8]);
    g_addi64(c, 0x18100u);
    g_mov64(c, 0x2a1u);
    g_addsub_rs(c, 0x1cf1bu);
    if (COND_CS(c)) { goto L_4280d34; }
    g_mov64(c, 0x302u);
    goto L_4280d94;
L_4280cb4:;
    g_addi64(c, 0x483fau);
    c->x[20] = (uint32_t)(0u | 0x10u);
    goto L_4280d24;
L_4280cc0:;
    g_addi64(c, 0x483e1u);
    g_mov64(c, 0x262u);
    hle_memcpy(c);
    g_addi64(c, 0x583e0u);
    g_mov64(c, 0x321u);
    c->x[8] = (uint32_t)(0u | 0x10u);
    c->x[20] = (uint64_t)(c->x[8] - c->x[19]);
    g_addi64(c, 0x483e8u);
    c->x[26] = (uint64_t)(c->x[8] + c->x[19]);
    c->x[30] = 0x4280ce8ull; f_4281004(c);
    g_addsub_is(c, 0x80e9bu);
    if (COND_CC(c)) { goto L_4280d24; }
    c->x[23] = (uint64_t)(c->x[27] & 0xffffffffffffffc0ull);
    g_mov64(c, 0x353u);
L_4280cf8:;
    g_addi64(c, 0x583e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4280d04ull; f_4281004(c);
    g_addi64(c, 0x40694u);
    g_addi64(c, 0x40273u);
    g_addsub_is(c, 0x7ee9fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_4280cf8; }
    c->x[20] = (uint64_t)(c->x[27] - c->x[23]);
    c->x[8] = (uint64_t)(c->x[26] + c->x[23]);
    g_ld64_u(c, 0x1ff7u);
    g_addi64(c, 0x4011au);
L_4280d24:;
    g_mov64(c, 0x320u);
    g_mov64(c, 0x341u);
    g_mov64(c, 0x282u);
    goto L_4280d94;
L_4280d34:;
    g_mov64(c, 0x262u);
    hle_memcpy(c);
    g_addi64(c, 0x583e0u);
    g_mov64(c, 0x321u);
    c->x[26] = (uint64_t)(c->x[21] + c->x[19]);
    c->x[30] = 0x4280d4cull; f_4281004(c);
L_4280d4c:;
    g_addsub_is(c, 0x80f74u);
    if (COND_CC(c)) { goto L_4280d88; }
    c->x[23] = (uint64_t)(c->x[20] & 0xffffffffffffffc0ull);
    g_mov64(c, 0x353u);
L_4280d5c:;
    g_addi64(c, 0x583e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4280d68ull; f_4281004(c);
    g_addi64(c, 0x4077bu);
    g_addi64(c, 0x40273u);
    g_addsub_is(c, 0x7ef7fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_4280d5c; }
    c->x[27] = (uint64_t)(c->x[20] - c->x[23]);
    c->x[8] = (uint64_t)(c->x[26] + c->x[23]);
    g_ld64_u(c, 0x1ff7u);
    g_addi64(c, 0x4011au);
L_4280d88:;
    g_mov64(c, 0x320u);
    g_mov64(c, 0x341u);
    g_mov64(c, 0x362u);
L_4280d94:;
    hle_memcpy(c);
L_4280d98:;
    g_addi64(c, 0x583e0u);
    g_addi64(c, 0x483e1u);
    c->x[30] = 0x4280da4ull; f_4280e9c(c);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_addsub_is(c, 0x7d0adfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4280a00; }
    g_ldp64_d(c, 0x77c33u);
    g_ld64_u(c, 0xbe2u);
    g_mov64(c, 0x260u);
    hle_memcpy(c);
    c->x[9] = (uint64_t)(c->x[19] + c->x[23]);
    c->x[10] = (uint32_t)(0x24u);
    c->x[11] = 0x45c9528ull;
    g_st8_u(c, 0xd2au);
    c->x[10] = (uint64_t)(0x45c9000ull);
    g_addi64(c, 0x182e8u);
    g_addi64(c, 0x116bu);
    c->x[12] = (uint32_t)(0u | 0x4u);
    g_addi64(c, 0x483edu);
    g_addi64(c, 0x4a114au);
L_4280dec:;
    g_ld8_u(c, 0x16eu);
    c->x[17] = (uint64_t)(c->x[9] + c->x[12]);
    g_ld8_u(c, 0x56fu);
    g_addi64(c, 0x418cu);
    g_ldst_s(c, 0x1ff1170u);
    g_addi64(c, 0x316bu);
    g_addsub_is(c, 0x30d9fu);
    g_ldst_x(c, 0x1a39aeu);
    g_ldst_x(c, 0x1a3dafu);
    g_ldst_x(c, 0x1a41b0u);
    c->x[18] = (uint32_t)(ROR32((uint32_t)c->x[14], 24) & 0xffffff00u);
    c->x[0] = (uint64_t)(c->x[15] & 0x3full);
    c->x[1] = (uint64_t)(ROR64(c->x[16], 2) & 0x3fffffffffffffffull);
    c->x[18] = (uint32_t)(((uint32_t)c->x[18] & 0xff000000u) | ((((uint32_t)c->x[18] & 0xff00ffffu) | (ROR32((uint32_t)c->x[16], 16) & 0xff0000u)) & 0xffffffu));
    c->x[15] = (uint32_t)(((uint32_t)c->x[15] & 0xffff0000u) | ((((uint32_t)c->x[15] & 0xffff00ffu) | (ROR32((uint32_t)c->x[14], 24) & 0xff00u)) & 0xffffu));
    c->x[14] = (uint32_t)(ROR32((uint32_t)c->x[15], 6) & 0x3fu);
    g_ldst_x(c, 0x1a054fu);
    c->x[16] = (uint32_t)(ROR32((uint32_t)c->x[18], 12) & 0x3fu);
    g_ldst_x(c, 0x1a0152u);
    g_ldst_x(c, 0x12394eu);
    g_ldst_x(c, 0x124150u);
    g_st8_u(c, 0xe2fu);
    g_st8_u(c, 0x232u);
    g_st8_u(c, 0x62eu);
    g_st8_u(c, 0xa30u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4280dec; }
    g_ld8_u(c, 0x14fe9u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] & 0x3fu);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 6) & 0x3ffffffffffffffull);
    g_ldst_x(c, 0x1a2549u);
    g_ldst_x(c, 0x122d4au);
    g_st8_u(c, 0x91fu);
    g_st8_u(c, 0x509u);
    g_st8_u(c, 0x10au);
L_4280e78:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x417fddu);
    g_ldp64_d(c, 0x3d7e74u);
    g_ldp64_d(c, 0x397eb6u);
    g_ldp64_d(c, 0x357ef8u);
    g_ldp64_d(c, 0x317f3au);
    g_ldp64_d(c, 0x2d7f7cu);
    g_addi64(c, 0x1103ffu);
    return;
}
void f_4280e9c(Cpu *c) {
    FN_ENTER(0x4280e9cull);
L_4280e9c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x295u);
    g_mov64(c, 0x33u);
    c->x[10] = (uint32_t)(0u | 0x80u);
    g_ldst_s(c, 0x185eb6u);
    c->x[9] = (uint32_t)((uint32_t)c->x[22] & 0x3fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_addsub_is(c, 0x7291fu);
    g_ldst_x(c, 0x1026aau);
    if (COND_CC(c)) { goto L_4280efc; }
    c->x[8] = (uint64_t)(c->x[20] + (uint64_t)(uint32_t)c->x[8]);
    g_addi64(c, 0x18100u);
    c->x[2] = (uint32_t)((uint32_t)c->x[9] ^ 0x3fu);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4280ef4ull; f_4281004(c);
    g_ld64_u(c, 0x296u);
    c->x[8] = (uint32_t)(0u | 0u);
L_4280efc:;
    c->x[9] = (uint64_t)(c->x[20] + (uint64_t)(uint32_t)c->x[8]);
    c->x[10] = (uint32_t)(0u | 0x38u);
    g_addi64(c, 0x18120u);
    c->x[2] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[8]);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 61) & 0xfffffffffffffff8ull);
    c->x[9] = (uint64_t)(ROR64(c->x[22], 5) & 0x7ffffffffffffffull);
    g_st64_u(c, 0x288u);
    g_mov64(c, 0x280u);
    g_st8_u(c, 0x14288u);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 13) & 0x7ffffffffffffull);
    g_st8_u(c, 0x14689u);
    c->x[9] = (uint64_t)(ROR64(c->x[22], 21) & 0x7ffffffffffull);
    g_st8_u(c, 0x14a88u);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 29) & 0x7ffffffffull);
    g_st8_u(c, 0x14e89u);
    c->x[9] = (uint64_t)(ROR64(c->x[22], 37) & 0x7ffffffull);
    g_mov64(c, 0x2a1u);
    g_st8_u(c, 0x15288u);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 45) & 0x7ffffull);
    g_st8_u(c, 0x15689u);
    c->x[9] = (uint64_t)(ROR64(c->x[22], 53) & 0x7ffull);
    g_st8_u(c, 0x15a88u);
    g_st8_u(c, 0x15e89u);
    c->x[30] = 0x4280f64ull; f_4281004(c);
    g_ld32_u(c, 0xa88u);
    g_st8_u(c, 0x268u);
    g_ld32_u(c, 0xa88u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_st8_u(c, 0x668u);
    g_ld16_u(c, 0x1688u);
    g_st8_u(c, 0xa68u);
    g_ld8_u(c, 0x2e88u);
    g_st8_u(c, 0xe68u);
    g_ld32_u(c, 0xe88u);
    g_st8_u(c, 0x1268u);
    g_ld32_u(c, 0xe88u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_st8_u(c, 0x1668u);
    g_ld16_u(c, 0x1e88u);
    g_st8_u(c, 0x1a68u);
    g_ld8_u(c, 0x3e88u);
    g_st8_u(c, 0x1e68u);
    g_ld32_u(c, 0x1288u);
    g_st8_u(c, 0x2268u);
    g_ld32_u(c, 0x1288u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_st8_u(c, 0x2668u);
    g_ld16_u(c, 0x2688u);
    g_st8_u(c, 0x2a68u);
    g_ld8_u(c, 0x4e88u);
    g_st8_u(c, 0x2e68u);
    g_ld32_u(c, 0x1688u);
    g_st8_u(c, 0x3268u);
    g_ld32_u(c, 0x1688u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_st8_u(c, 0x3668u);
    g_ld16_u(c, 0x2e88u);
    g_st8_u(c, 0x3a68u);
    g_ld8_u(c, 0x5e88u);
    g_st8_u(c, 0x3e68u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_4281004(Cpu *c) {
    FN_ENTER(0x4281004ull);
L_4281004:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x117e74u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x1029u);
    g_addi64(c, 0x3eau);
L_4281018:;
    c->x[11] = (uint64_t)(c->x[9] + c->x[8]);
    g_ldst_s(c, 0x1ff116cu);
    g_ld8_u(c, 0x16du);
    g_ld8_u(c, 0x56eu);
    g_ld8_u(c, 0x96bu);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffff0000u) | ((((uint32_t)c->x[12] & 0xffff00ffu) | (ROR32((uint32_t)c->x[13], 24) & 0xff00u)) & 0xffffu));
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xff000000u) | ((((uint32_t)c->x[12] & 0xff00ffffu) | (ROR32((uint32_t)c->x[14], 16) & 0xff0000u)) & 0xffffffu));
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0x0u) | ((((uint32_t)c->x[12] & 0xffffffu) | (ROR32((uint32_t)c->x[11], 8) & 0xff000000u)) & 0xffffffffu));
    g_ldst_x(c, 0x19214cu);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x80d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4281018; }
    g_addi64(c, 0x3ebu);
    g_ldp32_d(c, 0x90109u);
    g_addi64(c, 0xc172u);
    g_ldp32_d(c, 0x5014bu);
    c->x[16] = 0x45c9538ull;
    c->x[17] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0xc201u);
    c->x[13] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[12] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[14] = (uint32_t)(0u | (uint32_t)c->x[10]);
    c->x[15] = (uint32_t)(0u | (uint32_t)c->x[11]);
L_4281078:;
    c->x[2] = (uint32_t)((uint32_t)c->x[13] ^ (uint32_t)c->x[12]);
    c->x[2] = (uint32_t)((uint32_t)c->x[2] & (uint32_t)c->x[14]);
    c->x[2] = (uint32_t)((uint32_t)c->x[2] ^ (uint32_t)c->x[13]);
    c->x[15] = (uint32_t)((uint32_t)c->x[2] + (uint32_t)c->x[15]);
    g_ldp32_d(c, 0xfb4843u);
    g_addi64(c, 0x4231u);
    g_addsub_is(c, 0x20e3fu);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[3]);
    g_ldp32_d(c, 0xfb0464u);
    c->x[13] = (uint32_t)((uint32_t)c->x[2] + (uint32_t)c->x[13]);
    g_ldst_s(c, 0x1fc1a42u);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[4]);
    c->x[4] = (uint32_t)((uint32_t)c->x[12] ^ (uint32_t)c->x[14]);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[3]);
    c->x[15] = (uint32_t)(((uint32_t)c->x[15] >> 25) | ((uint32_t)(uint32_t)c->x[15] << 7));
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[14]);
    c->x[3] = (uint32_t)((uint32_t)c->x[15] & (uint32_t)c->x[4]);
    g_ldst_s(c, 0x1fc1824u);
    c->x[3] = (uint32_t)((uint32_t)c->x[3] ^ (uint32_t)c->x[12]);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[3]);
    c->x[12] = (uint32_t)((uint32_t)c->x[2] + (uint32_t)c->x[12]);
    c->x[2] = (uint32_t)((uint32_t)c->x[15] ^ (uint32_t)c->x[14]);
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] >> 20) | ((uint32_t)(uint32_t)c->x[13] << 12));
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[4]);
    g_ldst_s(c, 0x105a43u);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[15]);
    c->x[2] = (uint32_t)((uint32_t)c->x[13] & (uint32_t)c->x[2]);
    c->x[2] = (uint32_t)((uint32_t)c->x[2] ^ (uint32_t)c->x[14]);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[2]);
    c->x[2] = (uint32_t)((uint32_t)c->x[13] ^ (uint32_t)c->x[15]);
    g_ldst_s(c, 0x105824u);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] >> 15) | ((uint32_t)(uint32_t)c->x[12] << 17));
    c->x[14] = (uint32_t)((uint32_t)c->x[3] + (uint32_t)c->x[14]);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[4]);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[13]);
    c->x[2] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)c->x[2]);
    c->x[2] = (uint32_t)((uint32_t)c->x[2] ^ (uint32_t)c->x[15]);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[2]);
    c->x[14] = (uint32_t)(((uint32_t)c->x[14] >> 10) | ((uint32_t)(uint32_t)c->x[14] << 22));
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[12]);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4281078; }
    g_addi64(c, 0x3f1u);
    g_addi64(c, 0x4c212u);
    c->x[1] = (uint32_t)(0x56u);
    g_addi64(c, 0x4222u);
    c->x[3] = (uint32_t)(0u | 0x10u);
L_4281130:;
    c->x[4] = (uint32_t)((uint32_t)c->x[12] ^ (uint32_t)c->x[14]);
    g_ld32_u(c, 0x45u);
    c->x[4] = (uint32_t)((uint32_t)c->x[13] & (uint32_t)c->x[4]);
    c->x[4] = (uint32_t)((uint32_t)c->x[4] ^ (uint32_t)c->x[12]);
    c->x[15] = (uint32_t)((uint32_t)c->x[4] + (uint32_t)c->x[15]);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[5]);
    g_ldp32_d(c, 0xfb48a6u);
    c->x[4] = (uint32_t)((uint32_t)c->x[1] & 0xfu);
    g_addi64(c, 0x4063u);
    g_addsub_is(c, 0x40c7fu);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[6]);
    g_ldst_x(c, 0x531224u);
    c->x[6] = (uint32_t)((uint32_t)c->x[1] + 0x4u);
    c->x[6] = (uint32_t)((uint32_t)c->x[6] & 0xeu);
    c->x[15] = (uint32_t)(((uint32_t)c->x[15] >> 27) | ((uint32_t)(uint32_t)c->x[15] << 5));
    c->x[13] = (uint32_t)((uint32_t)c->x[4] + (uint32_t)c->x[13]);
    c->x[6] = (uint32_t)((uint32_t)c->x[6] | 0x1u);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[14]);
    c->x[4] = (uint32_t)((uint32_t)c->x[15] ^ (uint32_t)c->x[14]);
    c->x[4] = (uint32_t)((uint32_t)c->x[4] & (uint32_t)c->x[12]);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[5]);
    g_ldst_x(c, 0x531a25u);
    c->x[4] = (uint32_t)((uint32_t)c->x[4] ^ (uint32_t)c->x[14]);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[4]);
    g_ldst_s(c, 0x1fc1a44u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x14u);
    c->x[12] = (uint32_t)((uint32_t)c->x[5] + (uint32_t)c->x[12]);
    g_ldst_s(c, 0x1fc1845u);
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] >> 23) | ((uint32_t)(uint32_t)c->x[13] << 9));
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[4]);
    g_addi64(c, 0x10042u);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[15]);
    c->x[4] = (uint32_t)((uint32_t)c->x[13] ^ (uint32_t)c->x[15]);
    c->x[4] = (uint32_t)((uint32_t)c->x[4] & (uint32_t)c->x[14]);
    c->x[4] = (uint32_t)((uint32_t)c->x[4] ^ (uint32_t)c->x[15]);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[4]);
    g_ldst_s(c, 0x105a44u);
    c->x[14] = (uint32_t)((uint32_t)c->x[5] + (uint32_t)c->x[14]);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] >> 18) | ((uint32_t)(uint32_t)c->x[12] << 14));
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[4]);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[13]);
    c->x[4] = (uint32_t)((uint32_t)c->x[12] ^ (uint32_t)c->x[13]);
    c->x[4] = (uint32_t)((uint32_t)c->x[4] & (uint32_t)c->x[15]);
    c->x[4] = (uint32_t)((uint32_t)c->x[4] ^ (uint32_t)c->x[13]);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[4]);
    c->x[14] = (uint32_t)(((uint32_t)c->x[14] >> 12) | ((uint32_t)(uint32_t)c->x[14] << 20));
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[12]);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4281130; }
    g_addi64(c, 0x3f1u);
    g_addi64(c, 0x8c212u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    g_addi64(c, 0x38222u);
    c->x[3] = (uint32_t)(0x65u);
    c->x[4] = (uint32_t)(0xdu);
L_4281208:;
    c->x[5] = (uint64_t)(c->x[3] & c->x[4]);
    c->x[6] = (uint32_t)((uint32_t)c->x[12] ^ (uint32_t)c->x[14]);
    c->x[20] = (uint32_t)((uint32_t)c->x[6] ^ (uint32_t)c->x[13]);
    g_ldst_x(c, 0x5b1625u);
    c->x[15] = (uint32_t)((uint32_t)c->x[20] + (uint32_t)c->x[15]);
    c->x[7] = (uint32_t)((uint32_t)c->x[3] + 0x3u);
    c->x[7] = (uint32_t)((uint32_t)c->x[7] & 0xfu);
    g_addi64(c, 0x4021u);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[5]);
    g_ldp32_d(c, 0xfb48b3u);
    g_ldst_x(c, 0x531e27u);
    g_addsub_is(c, 0x60c3fu);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[19]);
    c->x[19] = (uint32_t)((uint32_t)c->x[3] + 0x6u);
    c->x[13] = (uint32_t)((uint32_t)c->x[7] + (uint32_t)c->x[13]);
    g_ldst_s(c, 0x1fc1a47u);
    c->x[15] = (uint32_t)(((uint32_t)c->x[15] >> 28) | ((uint32_t)(uint32_t)c->x[15] << 4));
    c->x[19] = (uint32_t)((uint32_t)c->x[19] & 0xfu);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[5]);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[14]);
    c->x[6] = (uint32_t)((uint32_t)c->x[6] ^ (uint32_t)c->x[15]);
    g_ldst_x(c, 0x534e25u);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[6]);
    g_ldst_s(c, 0x1f05846u);
    g_addi64(c, 0xc063u);
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] >> 21) | ((uint32_t)(uint32_t)c->x[13] << 11));
    c->x[12] = (uint32_t)((uint32_t)c->x[5] + (uint32_t)c->x[12]);
    c->x[5] = (uint32_t)((uint32_t)c->x[15] ^ (uint32_t)c->x[14]);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[15]);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[7]);
    c->x[5] = (uint32_t)((uint32_t)c->x[5] ^ (uint32_t)c->x[13]);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[5]);
    g_ldst_s(c, 0x105a47u);
    c->x[14] = (uint32_t)((uint32_t)c->x[6] + (uint32_t)c->x[14]);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] >> 16) | ((uint32_t)(uint32_t)c->x[12] << 16));
    c->x[5] = (uint32_t)((uint32_t)c->x[13] ^ (uint32_t)c->x[15]);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[7]);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[13]);
    c->x[5] = (uint32_t)((uint32_t)c->x[5] ^ (uint32_t)c->x[12]);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[5]);
    c->x[14] = (uint32_t)(((uint32_t)c->x[14] >> 9) | ((uint32_t)(uint32_t)c->x[14] << 23));
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[12]);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4281208; }
    g_addi64(c, 0x3f1u);
    g_addi64(c, 0xcc210u);
    c->x[18] = (uint32_t)(0u | 0x30u);
    g_addi64(c, 0x38221u);
    c->x[2] = (uint32_t)(0x150u);
L_42812c8:;
    c->x[3] = (uint64_t)(c->x[2] & 0xcull);
    c->x[4] = (uint32_t)((uint32_t)c->x[14] | (uint32_t)~(uint32_t)c->x[13]);
    c->x[4] = (uint32_t)((uint32_t)c->x[4] ^ (uint32_t)c->x[12]);
    g_ldst_x(c, 0x5b0e23u);
    c->x[15] = (uint32_t)((uint32_t)c->x[4] + (uint32_t)c->x[15]);
    c->x[5] = (uint32_t)((uint32_t)c->x[2] + 0x7u);
    c->x[5] = (uint32_t)((uint32_t)c->x[5] & 0xfu);
    g_addi64(c, 0x4252u);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[3]);
    g_ldp32_d(c, 0xfb4066u);
    g_ldst_x(c, 0x531624u);
    g_addsub_is(c, 0x80e5fu);
    g_ldst_s(c, 0x1f05825u);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[6]);
    c->x[13] = (uint32_t)((uint32_t)c->x[4] + (uint32_t)c->x[13]);
    g_ldst_s(c, 0x1fc1a04u);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[3]);
    c->x[15] = (uint32_t)(((uint32_t)c->x[15] >> 26) | ((uint32_t)(uint32_t)c->x[15] << 6));
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[14]);
    c->x[3] = (uint32_t)((uint32_t)c->x[15] | (uint32_t)~(uint32_t)c->x[12]);
    c->x[3] = (uint32_t)((uint32_t)c->x[3] ^ (uint32_t)c->x[14]);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[3]);
    c->x[12] = (uint32_t)((uint32_t)c->x[5] + (uint32_t)c->x[12]);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[4]);
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] >> 22) | ((uint32_t)(uint32_t)c->x[13] << 10));
    c->x[3] = (uint32_t)((uint32_t)c->x[2] + 0x15u);
    c->x[3] = (uint32_t)((uint32_t)c->x[3] & 0xfu);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[15]);
    c->x[4] = (uint32_t)((uint32_t)c->x[13] | (uint32_t)~(uint32_t)c->x[14]);
    c->x[4] = (uint32_t)((uint32_t)c->x[4] ^ (uint32_t)c->x[15]);
    g_ldst_x(c, 0x530e23u);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[4]);
    g_ldst_s(c, 0x105a04u);
    g_addi64(c, 0x1c042u);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] >> 17) | ((uint32_t)(uint32_t)c->x[12] << 15));
    c->x[14] = (uint32_t)((uint32_t)c->x[3] + (uint32_t)c->x[14]);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[4]);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[13]);
    c->x[3] = (uint32_t)((uint32_t)c->x[12] | (uint32_t)~(uint32_t)c->x[15]);
    c->x[3] = (uint32_t)((uint32_t)c->x[3] ^ (uint32_t)c->x[13]);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[3]);
    c->x[14] = (uint32_t)(((uint32_t)c->x[14] >> 11) | ((uint32_t)(uint32_t)c->x[14] << 21));
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[12]);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_42812c8; }
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[15]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[14]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[12]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[13]);
    g_stp32_d(c, 0x5014bu);
    g_stp32_d(c, 0x90109u);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_428139c(Cpu *c) {
    FN_ENTER(0x428139cull);
L_428139c:;
    g_ld8_u(c, 0x28u);
    g_addsub_is(c, 0x4891fu);
    if (COND_NE(c)) { goto L_428140c; }
    g_ld8_u(c, 0x428u);
    if ((uint32_t)c->x[8] == 0) { goto L_428140c; }
    g_ld8_u(c, 0x829u);
    if ((uint32_t)c->x[9] == 0) { goto L_428140c; }
    g_addsub_is(c, 0x6291fu);
    if (COND_NE(c)) { goto L_42813cc; }
    g_addsub_is(c, 0x4893fu);
    if (COND_NE(c)) { goto L_42813cc; }
    TAIL_CALL(f_42c7d5c(c));
L_42813cc:;
    g_addsub_is(c, 0x6c91fu);
    if (COND_EQ(c)) { goto L_42813f4; }
    g_addsub_is(c, 0x6a91fu);
    if (COND_EQ(c)) { goto L_4281400; }
    g_addsub_is(c, 0x6491fu);
    if (COND_NE(c)) { goto L_428140c; }
    g_ld8_u(c, 0xc28u);
    g_addsub_is(c, 0x4891fu);
    if (COND_NE(c)) { goto L_428140c; }
    TAIL_CALL(f_42c23dc(c));
L_42813f4:;
    g_addsub_is(c, 0x4893fu);
    if (COND_NE(c)) { goto L_428140c; }
    TAIL_CALL(f_42c5cac(c));
L_4281400:;
    g_addsub_is(c, 0x4893fu);
    if (COND_NE(c)) { goto L_428140c; }
    TAIL_CALL(f_42c902c(c));
L_428140c:;
    TAIL_CALL(f_42bcddc(c));
}
