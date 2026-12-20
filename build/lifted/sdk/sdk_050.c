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
void f_42b54b4(Cpu *c);
void f_42b5d6c(Cpu *c);
void f_42b5fd0(Cpu *c);
void f_42b61e8(Cpu *c);
void f_42b6200(Cpu *c);
void f_42b6218(Cpu *c);
void f_42b624c(Cpu *c);
void f_42b7534(Cpu *c);
void f_42b7538(Cpu *c);
void f_42b753c(Cpu *c);
void f_42b7540(Cpu *c);
void f_42b9aa8(Cpu *c);
void f_42b9c70(Cpu *c);
void f_42b9efc(Cpu *c);
void f_42ba008(Cpu *c);
void f_42bb1b8(Cpu *c);
void f_42bb9b4(Cpu *c);
void f_42bbd34(Cpu *c);
void f_42bbe7c(Cpu *c);
void f_42bbf3c(Cpu *c);
void f_42bc22c(Cpu *c);
void f_42bc7ac(Cpu *c);
void f_42bcb4c(Cpu *c);
void f_42bcbcc(Cpu *c);
void f_42bcedc(Cpu *c);
void f_42bd00c(Cpu *c);
void f_42bd08c(Cpu *c);
void f_42bd17c(Cpu *c);
void f_42bd2ec(Cpu *c);
void f_42bd53c(Cpu *c);
void f_42bd73c(Cpu *c);
void f_42bd96c(Cpu *c);
void f_42bd99c(Cpu *c);
void f_42bdb1c(Cpu *c);
void f_42bdb2c(Cpu *c);
void f_42bdf0c(Cpu *c);
void f_42be11c(Cpu *c);
void f_42be26c(Cpu *c);
void f_42be2ec(Cpu *c);
void f_42be4bc(Cpu *c);
void f_42be62c(Cpu *c);
void f_42be64c(Cpu *c);
void f_42be65c(Cpu *c);
void f_42be6dc(Cpu *c);
void f_42be72c(Cpu *c);
void f_42beb6c(Cpu *c);
void f_42bebec(Cpu *c);
void f_42bed7c(Cpu *c);
void f_42bedec(Cpu *c);
void f_42bee1c(Cpu *c);
void f_42bee2c(Cpu *c);
void f_42beefc(Cpu *c);
void f_42befdc(Cpu *c);
void f_42bf13c(Cpu *c);
void f_42bf25c(Cpu *c);
void f_42bf28c(Cpu *c);
void f_42bf50c(Cpu *c);
void f_42bf51c(Cpu *c);
void f_42bf63c(Cpu *c);
void f_42bf6bc(Cpu *c);
void f_42bf8ac(Cpu *c);
void f_42bf99c(Cpu *c);
void f_42bfc4c(Cpu *c);
void f_42bfd7c(Cpu *c);
void f_42c018c(Cpu *c);
void f_42c020c(Cpu *c);
void f_42c033c(Cpu *c);
void f_42c04bc(Cpu *c);
void f_42c052c(Cpu *c);
void f_42c06ac(Cpu *c);
void f_42c06ec(Cpu *c);
void f_42c072c(Cpu *c);
void f_42c0c5c(Cpu *c);
void f_42c0d7c(Cpu *c);
void f_42c0e7c(Cpu *c);
void f_42c0ffc(Cpu *c);
void f_42c124c(Cpu *c);
void f_42c137c(Cpu *c);
void f_42c149c(Cpu *c);
void f_42c166c(Cpu *c);
void f_42c16ac(Cpu *c);
void f_42c1a9c(Cpu *c);
void f_42c1abc(Cpu *c);
void f_42c1b1c(Cpu *c);
void f_42c1d0c(Cpu *c);
void f_42c1d7c(Cpu *c);
void f_42c1f1c(Cpu *c);
void f_42c212c(Cpu *c);
void f_42c241c(Cpu *c);
void f_42c243c(Cpu *c);
void f_42c29ec(Cpu *c);
void f_42c2b1c(Cpu *c);
void f_42c2c0c(Cpu *c);
void f_42c2dbc(Cpu *c);
void f_42c2e6c(Cpu *c);
void f_42c322c(Cpu *c);
void f_42c324c(Cpu *c);
void f_42c327c(Cpu *c);
void f_42c328c(Cpu *c);
void f_42c32ec(Cpu *c);
void f_42c340c(Cpu *c);
void f_42c35dc(Cpu *c);
void f_42c364c(Cpu *c);
void f_42c369c(Cpu *c);
void f_42c377c(Cpu *c);
void f_42c3a7c(Cpu *c);
void f_42c420c(Cpu *c);
void f_42c431c(Cpu *c);
void f_42c433c(Cpu *c);
void f_42c448c(Cpu *c);
void f_42c44bc(Cpu *c);
void f_42c478c(Cpu *c);
void f_42c486c(Cpu *c);
void f_42c48ac(Cpu *c);
void f_42c4a7c(Cpu *c);
void f_42c4b1c(Cpu *c);
void f_42c4b2c(Cpu *c);
void f_42c4bfc(Cpu *c);
void f_42c4cbc(Cpu *c);
void f_42c4d8c(Cpu *c);
void f_42c4edc(Cpu *c);
void f_42c4f0c(Cpu *c);
void f_42c505c(Cpu *c);
void f_42c50bc(Cpu *c);
void f_42c515c(Cpu *c);
void f_42c519c(Cpu *c);
void f_42c52ac(Cpu *c);
void f_42c538c(Cpu *c);
void f_42c54ac(Cpu *c);
void f_42c54ec(Cpu *c);
void f_42c55cc(Cpu *c);
void f_42c56dc(Cpu *c);
void f_42c57fc(Cpu *c);
void f_42c588c(Cpu *c);
void f_42c5bbc(Cpu *c);
void f_42c5bfc(Cpu *c);
void f_42c634c(Cpu *c);
void f_42c65ac(Cpu *c);
void f_42c65dc(Cpu *c);
void f_42c677c(Cpu *c);
void f_42c681c(Cpu *c);
void f_42c68bc(Cpu *c);
void f_42c69ec(Cpu *c);
void f_42c6a1c(Cpu *c);
void f_42c6a8c(Cpu *c);
void f_42c6c2c(Cpu *c);
void f_42c6d5c(Cpu *c);
void f_42c6d6c(Cpu *c);
void f_42c6d7c(Cpu *c);
void f_42c700c(Cpu *c);
void f_42c70bc(Cpu *c);
void f_42c71fc(Cpu *c);
void f_42c759c(Cpu *c);
void f_42c760c(Cpu *c);
void f_42c788c(Cpu *c);
void f_42c794c(Cpu *c);
void f_42c7c5c(Cpu *c);
void f_42c7d1c(Cpu *c);
void f_42c7dbc(Cpu *c);
void f_42c7efc(Cpu *c);
void f_42c80bc(Cpu *c);
void f_42c810c(Cpu *c);
void f_42c81ec(Cpu *c);
void f_42c825c(Cpu *c);
void f_42c833c(Cpu *c);
void f_42c878c(Cpu *c);
void f_42c87cc(Cpu *c);
void f_42c8a2c(Cpu *c);
void f_42c8c0c(Cpu *c);
void f_42c8f0c(Cpu *c);
void f_42c8f5c(Cpu *c);
void f_42c8fac(Cpu *c);
void f_42c903c(Cpu *c);
void f_42c918c(Cpu *c);
void f_42c944c(Cpu *c);
void f_42c968c(Cpu *c);
void f_42c971c(Cpu *c);
void f_42c99cc(Cpu *c);
void f_42c9b6c(Cpu *c);
void f_42c9c1c(Cpu *c);
void f_42c9edc(Cpu *c);
void f_42ca2ac(Cpu *c);
void f_42ca3bc(Cpu *c);
void f_42ca43c(Cpu *c);
void f_42ca65c(Cpu *c);
void f_42ca77c(Cpu *c);
void f_42ca82c(Cpu *c);
void f_42caaec(Cpu *c);
void f_42cabfc(Cpu *c);
void f_42cacfc(Cpu *c);
void f_42caf0c(Cpu *c);
void f_42caf1c(Cpu *c);
void f_42caf7c(Cpu *c);
void f_42cb04c(Cpu *c);
void f_42cb12c(Cpu *c);
void f_42cb93c(Cpu *c);
void f_42cba2c(Cpu *c);
void f_42cbbcc(Cpu *c);
void f_42cbc2c(Cpu *c);
void f_42cc0ec(Cpu *c);
void f_42cc1bc(Cpu *c);
void f_42cc38c(Cpu *c);
void f_42cc48c(Cpu *c);
void f_42cc49c(Cpu *c);
void f_42cc69c(Cpu *c);
void f_42cc91c(Cpu *c);
void f_42cca1c(Cpu *c);
void f_42ccabc(Cpu *c);
void f_42ccbdc(Cpu *c);
void f_42cce1c(Cpu *c);
void f_42cce9c(Cpu *c);
void f_42cd1fc(Cpu *c);
void f_42cd22c(Cpu *c);
void f_42cd3ec(Cpu *c);
void f_42cd58c(Cpu *c);
void f_42cd79c(Cpu *c);
void f_42cd80c(Cpu *c);
void f_42cd81c(Cpu *c);
void f_42cda5c(Cpu *c);
void f_42cdc1c(Cpu *c);
void f_42cddac(Cpu *c);
void f_42cde4c(Cpu *c);
void f_42cdecc(Cpu *c);
void f_42ce1cc(Cpu *c);
void f_42ce53c(Cpu *c);
void f_42ce6dc(Cpu *c);
void hle_memcpy(Cpu *c);
void hle_memmove(Cpu *c);
void f_42b46b8(Cpu *c) {
    FN_ENTER(0x42b46b8ull);
L_42b46b8:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_addi64(c, 0x1b07ffu);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x3au);
    g_mov64(c, 0x13u);
    c->x[30] = 0x42b46e8ull; f_42b61e8(c);
    g_ld8_u(c, 0x348u);
    g_st32_u(c, 0x2fe0u);
    if ((uint32_t)c->x[8] == 0) { goto L_42b52e8; }
    g_st64_u(c, 0x13e9u);
    c->x[21] = (uint64_t)(0ull | 0x100000001ull);
    g_addi64(c, 0x843e9u);
    g_st64_u(c, 0x1bf6u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[25] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x787b8u);
    g_addi64(c, 0xa129u);
    c->x[27] = (uint32_t)(0u | 0x1u);
    c->x[21] = (uint64_t)((c->x[21] & 0xffffffffffff0000ull) | 0x3e00ull);
    c->x[28] = (uint32_t)(0xau);
    g_st64_u(c, 0xbe9u);
    g_st64_u(c, 0x27e9u);
L_42b4728:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0x4093fu);
    if (COND_EQ(c)) { goto L_42b4798; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x9u);
    g_addsub_is(c, 0x893fu);
    if (COND_LS(c)) { goto L_42b4798; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0x4a93fu);
    if (COND_NE(c)) { goto L_42b4764; }
    g_mov64(c, 0x348u);
    g_ldst_s(c, 0x1d10au);
    g_addsub_is(c, 0x5495fu);
    if (COND_EQ(c)) { goto L_42b4850; }
    g_addsub_is(c, 0x4a95fu);
    if (COND_NE(c)) { goto L_42b485c; }
L_42b4764:;
    g_addsub_is(c, 0x4a93fu);
    g_mov64(c, 0x260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_csel(c, 0x28eb5au);
    c->x[30] = 0x42b4778ull; f_42c32ec(c);
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x6669u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_42b4834; }
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0x669u);
    g_ld8_u(c, 0x100u);
    goto L_42b483c;
L_42b4798:;
    g_addi64(c, 0x175au);
L_42b479c:;
    g_ld8_u(c, 0xb48u);
    g_addi64(c, 0x135au);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x9u);
    g_addsub_is(c, 0x4091fu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[9], 0x5u); else c->nzcv = 0x0ull;
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_42b479c; }
    g_mov64(c, 0x260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x42b47c0ull; f_42c32ec(c);
L_42b47c0:;
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x6669u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_42b47e0; }
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0x669u);
    g_ld8_u(c, 0x100u);
    goto L_42b47e8;
L_42b47e0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x42b47e8ull; f_42beefc(c);
L_42b47e8:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x4081fu);
    if (COND_HI(c)) { goto L_42b4800; }
    c->x[8] = (uint64_t)(c->x[27] << (c->x[8] & 63));
    c->x[8] = (uint64_t)(c->x[8] & c->x[21]);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_42b47c0; }
L_42b4800:;
    g_ld64_u(c, 0x6668u);
    if (c->x[8] == 0) { goto L_42b4818; }
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x1508u);
    g_st64_u(c, 0x668u);
    goto L_42b481c;
L_42b4818:;
    g_ld64_u(c, 0x668u);
L_42b481c:;
    g_ld64_u(c, 0x6e69u);
    g_ld64_u(c, 0xa6au);
    c->x[9] = (uint64_t)(c->x[9] + c->x[20]);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    c->x[20] = (uint64_t)(c->x[8] - c->x[10]);
    goto L_42b5250;
L_42b4834:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x42b483cull; f_42beefc(c);
L_42b483c:;
    g_ld8_u(c, 0x348u);
    g_addsub_rs(c, 0x1201fu);
    if (COND_NE(c)) { goto L_42b52f0; }
    g_addi64(c, 0x1294u);
    goto L_42b5250;
L_42b4850:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x2348u);
    goto L_42b4928;
L_42b485c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x30u);
    g_addsub_is(c, 0x1293fu);
    if (COND_HI(c)) { goto L_42b4900; }
    g_ld8_u(c, 0xb4au);
    g_addsub_is(c, 0x4895fu);
    if (COND_NE(c)) { goto L_42b4900; }
    v_ldp_p(c, 0x55801u);
    v_stp_p(c, 0x357c01u);
    v_ld_u(c, 0xf3e0u);
    v_st_s(c, 0xc1300u);
    g_ldst_s(c, 0x1a81ba8u);
    v_ld_u(c, 0xd3e0u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x25ffeau);
    v_st_s(c, 0x41300u);
    g_addsub_is(c, 0x493fu);
    if (COND_CC(c)) { goto L_42b48d4; }
L_42b48a0:;
    if (((c->x[10] >> 0) & 1) != 0) { goto L_42b48b4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_addsub_is(c, 0x291fu);
    g_ldst_s(c, 0x1a80ba8u);
    if (COND_LT(c)) { goto L_42b48c0; }
L_42b48b4:;
    g_ld64_u(c, 0x70au);
    g_addi64(c, 0x814au);
    g_st64_u(c, 0x70au);
L_42b48c0:;
    g_addsub_is(c, 0x91fu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_csel(c, 0x25ffeau);
    g_addsub_is(c, 0x293fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_42b48a0; }
L_42b48d4:;
    if (((c->x[10] >> 0) & 1) != 0) { goto L_42b48e8; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_addsub_is(c, 0x93fu);
    g_ldst_s(c, 0x1a80ba9u);
    if (COND_LE(c)) { goto L_42b4d38; }
L_42b48e8:;
    g_ld64_u(c, 0x708u);
    g_addi64(c, 0x8109u);
    g_st64_u(c, 0x709u);
L_42b48f4:;
    g_ld64_u(c, 0x109u);
    g_addi64(c, 0x3348u);
    goto L_42b4928;
L_42b4900:;
    g_lds_u(c, 0x1801ac9u);
    if (((c->x[9] >> 31) & 1) == 0) { goto L_42b4918; }
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + 0x8u);
    g_addsub_is(c, 0x95fu);
    g_st32_u(c, 0x1acau);
    if (COND_LE(c)) { goto L_42b4c54; }
L_42b4918:;
    g_ld64_u(c, 0x2c9u);
    g_addi64(c, 0x812au);
    g_st64_u(c, 0x2cau);
L_42b4924:;
    g_ld64_u(c, 0x129u);
L_42b4928:;
    g_st64_u(c, 0x2be9u);
    g_ld8_u(c, 0x109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - 0x30u);
    g_addsub_is(c, 0x1295fu);
    if (COND_HI(c)) { goto L_42b495c; }
    c->x[23] = (uint32_t)(0u | 0u);
L_42b4940:;
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[23] * (uint32_t)c->x[28]);
    g_ldst_s(c, 0x1d109u);
    c->x[23] = (uint32_t)((uint32_t)c->x[10] - 0x30u);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] - 0x30u);
    g_addsub_is(c, 0x1497fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_42b4940; }
    goto L_42b4960;
L_42b495c:;
    c->x[23] = (uint32_t)(0u | 0u);
L_42b4960:;
    g_addsub_is(c, 0xda93fu);
    if (COND_NE(c)) { goto L_42b498c; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x27e9u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x13e9u);
    g_ld64_u(c, 0x2be9u);
    g_addsub_is(c, 0xd3fu);
    g_ldst_s(c, 0x1d109u);
    g_csel(c, 0x207fe1u);
    goto L_42b4990;
L_42b498c:;
    c->x[1] = (uint32_t)(0u | 0u);
L_42b4990:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x41u);
    g_addsub_is(c, 0x7293fu);
    if (COND_HI(c)) { goto L_42b5384; }
    c->x[10] = (uint64_t)(0x45f2000ull);
    g_st32_u(c, 0x3fe1u);
    g_addi64(c, 0x53814au);
    g_mov64(c, 0x14bu);
    g_addi64(c, 0x111au);
    g_ldst_x(c, 0x5d256au);
    c->x[9] = (uint32_t)(0u | 0x3u);
    c->x[10] = (uint64_t)(c->x[10] + c->x[11]);
    { uint64_t jt_ = c->x[10]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x42b49c0u: goto L_42b49c0; case 0x42b49c8u: goto L_42b49c8; case 0x42b4c00u: goto L_42b4c00; case 0x42b4cd4u: goto L_42b4cd4; case 0x42b4cdcu: goto L_42b4cdc; case 0x42b4cf8u: goto L_42b4cf8; case 0x42b5384u: goto L_42b5384; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_42b49c0:;
    c->x[9] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x11au);
L_42b49c8:;
    g_ld8_u(c, 0x348u);
    c->x[10] = (uint32_t)(0x2fu);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[10]);
    c->x[11] = (uint32_t)((uint32_t)c->x[8] | 0x20u);
    g_addsub_is(c, 0x695fu);
    g_csel(c, 0x2176u);
    g_csel(c, 0x2769u);
    g_addsub_is(c, 0xb6adfu);
    if (COND_EQ(c)) { goto L_42b4a10; }
    g_addi64(c, 0x787b8u);
    g_addsub_is(c, 0xdcadfu);
    if (COND_EQ(c)) { goto L_42b4a1c; }
    g_stp32_d(c, 0x217f29u);
    g_addsub_is(c, 0xc6adfu);
    if (COND_NE(c)) { goto L_42b4a50; }
    g_addsub_is(c, 0x2affu);
    g_csel(c, 0x5df77u);
    goto L_42b4acc;
L_42b4a10:;
    g_stp32_d(c, 0x217f29u);
    g_addi64(c, 0x787b8u);
    goto L_42b4acc;
L_42b4a1c:;
    g_ld64_u(c, 0x2beau);
    if (c->x[10] == 0) { goto L_42b524c; }
    g_ld64_u(c, 0x1bf6u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
    g_addsub_is(c, 0xa91fu);
    if (COND_HI(c)) { goto L_42b5250; }
    c->x[9] = 0x45f2620ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x42b4a48u: goto L_42b4a48; case 0x42b4d20u: goto L_42b4d20; case 0x42b4d28u: goto L_42b4d28; case 0x42b4d30u: goto L_42b4d30; case 0x42b5250u: goto L_42b5250; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_42b4a48:;
    g_st64_u(c, 0x154u);
    goto L_42b5250;
L_42b4a50:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x42b4a5cull; f_42c32ec(c);
L_42b4a5c:;
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x6669u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_42b4a7c; }
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0x669u);
    g_ld8_u(c, 0x100u);
    goto L_42b4a84;
L_42b4a7c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x42b4a84ull; f_42beefc(c);
L_42b4a84:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x4081fu);
    if (COND_HI(c)) { goto L_42b4a9c; }
    c->x[8] = (uint64_t)(c->x[27] << (c->x[8] & 63));
    c->x[8] = (uint64_t)(c->x[8] & c->x[21]);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_42b4a5c; }
L_42b4a9c:;
    g_ld64_u(c, 0x6668u);
    if (c->x[8] == 0) { goto L_42b4ab4; }
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x1508u);
    g_st64_u(c, 0x668u);
    goto L_42b4ab8;
L_42b4ab4:;
    g_ld64_u(c, 0x668u);
L_42b4ab8:;
    g_ld64_u(c, 0x6e69u);
    g_ld64_u(c, 0xa6au);
    c->x[9] = (uint64_t)(c->x[9] + c->x[20]);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    c->x[20] = (uint64_t)(c->x[8] - c->x[10]);
L_42b4acc:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[23] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[23] & 0xffffffffull));
    g_st64_u(c, 0xfe1u);
    c->x[30] = 0x42b4adcull; f_42c32ec(c);
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x6679u);
    g_addsub_rs(c, 0x1e51fu);
    if (COND_CS(c)) { goto L_42b4afc; }
    g_addi64(c, 0x1108u);
    g_ld64_u(c, 0x2bf7u);
    g_st64_u(c, 0x668u);
    goto L_42b4b10;
L_42b4afc:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x42b4b04ull; f_42beefc(c);
    g_ld64_u(c, 0x2bf7u);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_42b537c; }
    g_ld64_u(c, 0x6679u);
L_42b4b10:;
    if (c->x[25] == 0) { goto L_42b4b20; }
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x1508u);
    g_st64_u(c, 0x668u);
L_42b4b20:;
    c->x[8] = (uint32_t)((uint32_t)c->x[22] - 0x41u);
    g_addsub_is(c, 0x6e91fu);
    if (COND_HI(c)) { goto L_42b522c; }
    c->x[9] = 0x45f2638ull;
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x42b4b44u: goto L_42b4b44; case 0x42b4bb8u: goto L_42b4bb8; case 0x42b4bf8u: goto L_42b4bf8; case 0x42b4c60u: goto L_42b4c60; case 0x42b4c68u: goto L_42b4c68; case 0x42b4c6cu: goto L_42b4c6c; case 0x42b522cu: goto L_42b522c; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_42b4b44:;
    g_ld32_u(c, 0x43e1u);
    g_addsub_is(c, 0x483fu);
    if (COND_CS(c)) { goto L_42b4b84; }
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x42b4b60ull; f_42cd80c(c);
    g_ldp64_d(c, 0x34d28u);
    g_ld64_u(c, 0x6e6au);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_EQ(c)) { goto L_42b5314; }
    if (c->x[23] == 0) { goto L_42b522c; }
    if ((uint32_t)c->x[22] == 0) { goto L_42b4d14; }
    v_st_u(c, 0xee0u);
    goto L_42b522c;
L_42b4b84:;
    if (COND_NE(c)) { goto L_42b522c; }
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x42b4b98ull; f_42cba2c(c);
    g_ldp64_d(c, 0x34d28u);
    g_ld64_u(c, 0x6e6au);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_EQ(c)) { goto L_42b5314; }
    if (c->x[23] == 0) { goto L_42b522c; }
    v_st_u(c, 0x12e0u);
    goto L_42b522c;
L_42b4bb8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[22] | 0x10u);
    g_addsub_is(c, 0xe691fu);
    if (COND_NE(c)) { goto L_42b4c08; }
    g_addi64(c, 0x843e0u);
    c->x[1] = (uint32_t)(0u | 0xffu);
    c->x[2] = (uint32_t)(0x101u);
    hle_memset(c);
    g_addsub_is(c, 0xe6adfu);
    g_addi64(c, 0x843f8u);
    g_st8_u(c, 0x213ffu);
    if (COND_NE(c)) { goto L_42b4dd0; }
    g_ld64_u(c, 0xbe8u);
    g_st8_u(c, 0x297ffu);
    g_st8_u(c, 0x111fu);
    g_st32_u(c, 0x11fu);
    goto L_42b4dd0;
L_42b4bf8:;
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[28]);
    goto L_42b4c6c;
L_42b4c00:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_42b49c8;
L_42b4c08:;
    g_ldst_s(c, 0x1d348u);
    g_addsub_is(c, 0xbc91fu);
    g_csel(c, 0x20fff7u);
    g_addi64(c, 0x843e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0x101u);
    g_csel(c, 0x28eb5au);
    hle_memset(c);
    g_ld8_u(c, 0x348u);
    g_addi64(c, 0x843f8u);
    g_addsub_is(c, 0x5a91fu);
    g_st8_u(c, 0x213ffu);
    if (COND_EQ(c)) { goto L_42b4d44; }
    g_addsub_is(c, 0xba91fu);
    if (COND_NE(c)) { goto L_42b4d54; }
    c->x[8] = (uint32_t)((uint32_t)c->x[23] ^ 0x1u);
    g_addi64(c, 0x135au);
    g_st8_u(c, 0x38be8u);
    goto L_42b4d68;
L_42b4c54:;
    g_ld64_u(c, 0x6cau);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    __asm__ volatile("" ::: "memory"); goto L_42b4924;
L_42b4c60:;
    c->x[1] = (uint32_t)(0u | 0u);
    goto L_42b4c6c;
L_42b4c68:;
    c->x[1] = (uint32_t)(0u | 0x8u);
L_42b4c6c:;
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint64_t)(0xffffffffffffffffull);
    c->x[30] = 0x42b4c7cull; f_42c241c(c);
    g_ldp64_d(c, 0x34d28u);
    g_ld64_u(c, 0x6e6au);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_EQ(c)) { goto L_42b5314; }
    if (c->x[23] == 0) { goto L_42b4ca4; }
    g_addsub_is(c, 0xe0adfu);
    if (COND_NE(c)) { goto L_42b4ca4; }
    g_st64_u(c, 0x2e0u);
    goto L_42b522c;
L_42b4ca4:;
    if (c->x[23] == 0) { goto L_42b522c; }
    g_ld32_u(c, 0x43e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
    g_addsub_is(c, 0xa91fu);
    if (COND_HI(c)) { goto L_42b522c; }
    c->x[9] = 0x45f2718ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x42b4cccu: goto L_42b4ccc; case 0x42b50e4u: goto L_42b50e4; case 0x42b50ecu: goto L_42b50ec; case 0x42b50f4u: goto L_42b50f4; case 0x42b522cu: goto L_42b522c; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_42b4ccc:;
    g_st64_u(c, 0x2e0u);
    goto L_42b522c;
L_42b4cd4:;
    c->x[9] = (uint32_t)(0u | 0x2u);
    __asm__ volatile("" ::: "memory"); goto L_42b49c8;
L_42b4cdc:;
    g_ld8_u(c, 0x509u);
    g_addi64(c, 0x2108u);
    g_addsub_is(c, 0xd093fu);
    g_csel(c, 0x8691au);
    c->x[8] = (uint32_t)(0u | 0xfffffffeu);
    g_csel(c, 0x202109u);
    __asm__ volatile("" ::: "memory"); goto L_42b49c8;
L_42b4cf8:;
    g_ld8_u(c, 0x509u);
    g_addi64(c, 0x2108u);
    g_addsub_is(c, 0xd893fu);
    g_csel(c, 0x8691au);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_csel(c, 0x6d09u);
    __asm__ volatile("" ::: "memory"); goto L_42b49c8;
L_42b4d14:;
    fp_dp1_p(c, 0x5000u);
    v_st_u(c, 0xae0u);
    goto L_42b522c;
L_42b4d20:;
    g_st8_u(c, 0x154u);
    goto L_42b5250;
L_42b4d28:;
    g_st16_u(c, 0x154u);
    goto L_42b5250;
L_42b4d30:;
    g_st32_u(c, 0x154u);
    goto L_42b5250;
L_42b4d38:;
    g_ld64_u(c, 0xb09u);
    c->x[8] = (uint64_t)(c->x[9] + (uint64_t)(int64_t)(int32_t)c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_42b48f4;
L_42b4d44:;
    c->x[8] = (uint32_t)((uint32_t)c->x[23] ^ 0x1u);
    g_addi64(c, 0x135au);
    g_st8_u(c, 0x2cbe8u);
    goto L_42b4d68;
L_42b4d54:;
    c->x[8] = (uint32_t)((uint32_t)c->x[23] ^ 0x1u);
    goto L_42b4d68;
L_42b4d5c:;
    c->x[9] = (uint64_t)(c->x[24] + (uint64_t)(uint32_t)c->x[9]);
    g_addi64(c, 0x135au);
    g_st8_u(c, 0x528u);
L_42b4d68:;
    g_ld8_u(c, 0x349u);
    g_addsub_is(c, 0x5a93fu);
    if (COND_EQ(c)) { goto L_42b4d84; }
    if ((uint32_t)c->x[9] == 0) { goto L_42b537c; }
    g_addsub_is(c, 0xba93fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_42b4d5c; }
    goto L_42b4dd0;
L_42b4d84:;
    g_mov64(c, 0x34au);
    g_ldst_s(c, 0x1d149u);
    if ((uint32_t)c->x[9] == 0) { goto L_42b4d98; }
    g_addsub_is(c, 0xba93fu);
    if (COND_NE(c)) { goto L_42b4da0; }
L_42b4d98:;
    c->x[9] = (uint32_t)(0x2du);
    __asm__ volatile("" ::: "memory"); goto L_42b4d5c;
L_42b4da0:;
    g_ldst_s(c, 0x1ff134bu);
    g_addsub_rs(c, 0x1257fu);
    if (COND_CS(c)) { goto L_42b4dc8; }
L_42b4dac:;
    g_ld8_u(c, 0x149u);
    g_addi64(c, 0x116cu);
    c->x[13] = (uint64_t)(c->x[24] + c->x[11]);
    g_addsub_rs(c, 0x1a59fu);
    g_st8_u(c, 0x5a8u);
    g_mov64(c, 0x18bu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_42b4dac; }
L_42b4dc8:;
    g_mov64(c, 0x15au);
    __asm__ volatile("" ::: "memory"); goto L_42b4d5c;
L_42b4dd0:;
    g_ld64_u(c, 0xfe8u);
    g_addsub_is(c, 0xc6adfu);
    c->x[9] = (uint32_t)(0u | 0x1fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_csel(c, 0x8250au);
    g_ld32_u(c, 0x43e9u);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_42b4e1c; }
    g_ld32_u(c, 0x3ff7u);
    g_st64_u(c, 0x27eau);
    if ((uint32_t)c->x[23] == 0) { goto L_42b4ecc; }
    c->x[0] = (uint64_t)(ROR64(c->x[10], 62) & 0xfffffffffffffffcull);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[30] = 0x42b4e08ull; f_42c052c(c);
    g_ld32_u(c, 0x47f9u);
    if (c->x[0] == 0) { goto L_42b5358; }
    g_addi64(c, 0x787a8u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[24]);
    goto L_42b4ed8;
L_42b4e1c:;
    g_ld32_u(c, 0x3fe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_42b5028; }
    g_mov64(c, 0x140u);
    g_mov64(c, 0x157u);
    c->x[30] = 0x42b4e30ull; f_42c052c(c);
    if (c->x[0] == 0) { goto L_42b536c; }
    g_ld32_u(c, 0x47f9u);
    c->x[24] = (uint64_t)(0ull | 0ull);
L_42b4e3c:;
    g_st64_u(c, 0x27e0u);
L_42b4e40:;
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x6669u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_42b4e60; }
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0x669u);
    g_ld8_u(c, 0x100u);
    goto L_42b4e68;
L_42b4e60:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x42b4e68ull; f_42beefc(c);
L_42b4e68:;
    g_addi64(c, 0x843e8u);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[0]);
    g_ld8_u(c, 0x508u);
    if ((uint32_t)c->x[8] == 0) { goto L_42b4ebc; }
    g_ld64_u(c, 0x27e9u);
    g_addi64(c, 0x1308u);
    g_addsub_rs(c, 0x1a2ffu);
    g_ldst_x(c, 0x186120u);
    g_mov64(c, 0x118u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_42b4e40; }
    g_st32_u(c, 0x47f9u);
    c->x[25] = (uint32_t)(0u | 0x1u);
    g_ld64_u(c, 0x27e0u);
    c->x[25] = (uint64_t)((c->x[25] & 0x0ull) | (((c->x[25] & 0x1ull) | (ROR64(c->x[23], 63) & 0xfffffffffffffffeull)) & 0xffffffffffffffffull));
    g_mov64(c, 0x321u);
    c->x[30] = 0x42b4ea8ull; f_42beb6c(c);
    g_mov64(c, 0x2f8u);
    g_mov64(c, 0x337u);
    g_ld32_u(c, 0x47f9u);
    if (c->x[0] != 0) { __asm__ volatile("" ::: "memory"); goto L_42b4e3c; }
    goto L_42b5338;
L_42b4ebc:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_ld64_u(c, 0x2bf7u);
    g_st64_u(c, 0x13e8u);
    goto L_42b5190;
L_42b4ecc:;
    g_ld64_u(c, 0x2be0u);
    g_addi64(c, 0x787a8u);
    g_ld32_u(c, 0x47f9u);
L_42b4ed8:;
    c->x[24] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x11fu);
    g_st32_u(c, 0x43e9u);
L_42b4ee4:;
    g_st64_u(c, 0x13e0u);
    if (c->x[0] == 0) { goto L_42b4f88; }
    g_ld32_u(c, 0x3fe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_42b525c; }
L_42b4ef4:;
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x6669u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_42b4f14; }
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0x669u);
    g_ld8_u(c, 0x100u);
    goto L_42b4f1c;
L_42b4f14:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x42b4f1cull; f_42beefc(c);
L_42b4f1c:;
    g_addi64(c, 0x843e8u);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[0]);
    g_ld8_u(c, 0x508u);
    if ((uint32_t)c->x[8] == 0) { goto L_42b5178; }
    g_st8_u(c, 0x173e0u);
    g_addi64(c, 0x803e0u);
    g_addi64(c, 0x5c3e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x787a3u);
    c->x[30] = 0x42b4f44ull; f_42c4a7c(c);
    g_addsub_is(c, 0x441fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_42b4ef4; }
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_42b5320; }
    g_ld64_u(c, 0x27eau);
    g_addi64(c, 0x1309u);
    g_ld32_u(c, 0x83e8u);
    g_addsub_rs(c, 0x1a93fu);
    g_ld64_u(c, 0x13eau);
    g_ldst_x(c, 0x596148u);
    g_mov64(c, 0x140u);
    g_mov64(c, 0x138u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_42b4ef4; }
    g_ld64_u(c, 0x27e8u);
    g_st32_u(c, 0x47f9u);
    g_mov64(c, 0x118u);
    goto L_42b5008;
L_42b4f88:;
    g_ld32_u(c, 0x3fe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_42b5138; }
L_42b4f90:;
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x6669u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_42b4fb0; }
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0x669u);
    g_ld8_u(c, 0x100u);
    goto L_42b4fb8;
L_42b4fb0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x42b4fb8ull; f_42beefc(c);
L_42b4fb8:;
    g_addi64(c, 0x843e8u);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[0]);
    g_ld8_u(c, 0x508u);
    if ((uint32_t)c->x[8] == 0) { goto L_42b5170; }
    g_st8_u(c, 0x173e0u);
    g_addi64(c, 0x803e0u);
    g_addi64(c, 0x5c3e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x787a3u);
    c->x[30] = 0x42b4fe0ull; f_42c4a7c(c);
    g_addsub_is(c, 0x441fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_42b4f90; }
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_42b5330; }
    g_ld64_u(c, 0x27e8u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_42b4f90; }
    g_ld64_u(c, 0x13e0u);
    g_ld64_u(c, 0x27e8u);
    g_st32_u(c, 0x47f9u);
L_42b5008:;
    c->x[25] = (uint32_t)(0u | 0x1u);
    c->x[25] = (uint64_t)((c->x[25] & 0x0ull) | (((c->x[25] & 0x1ull) | (ROR64(c->x[8], 63) & 0xfffffffffffffffeull)) & 0xffffffffffffffffull));
    c->x[1] = (uint64_t)(ROR64(c->x[25], 62) & 0xfffffffffffffffcull);
    c->x[30] = 0x42b5018ull; f_42beb6c(c);
    g_st64_u(c, 0x27f9u);
    g_ld32_u(c, 0x47f9u);
    if (c->x[0] != 0) { __asm__ volatile("" ::: "memory"); goto L_42b4ee4; }
    goto L_42b5320;
L_42b5028:;
    g_ld64_u(c, 0x2bf7u);
    if (c->x[23] == 0) { goto L_42b5098; }
    g_addi64(c, 0x843f7u);
    c->x[24] = (uint64_t)(0ull | 0ull);
    goto L_42b5050;
L_42b503c:;
    g_ld64_u(c, 0x2be9u);
    g_addi64(c, 0x1308u);
    g_ldst_x(c, 0x186120u);
    g_mov64(c, 0x118u);
    g_ld64_u(c, 0x6679u);
L_42b5050:;
    g_ld64_u(c, 0x668u);
    g_addsub_rs(c, 0x1e51fu);
    if (COND_CS(c)) { goto L_42b506c; }
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0x669u);
    g_ld8_u(c, 0x100u);
    goto L_42b5074;
L_42b506c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x42b5074ull; f_42beefc(c);
L_42b5074:;
    c->x[8] = (uint64_t)(c->x[23] + (uint64_t)(int64_t)(int32_t)c->x[0]);
    g_ld8_u(c, 0x508u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_42b503c; }
    g_ld64_u(c, 0x2bf7u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x13e8u);
    g_st64_u(c, 0x27f7u);
    goto L_42b50dc;
L_42b5094:;
    g_ld64_u(c, 0x6679u);
L_42b5098:;
    g_ld64_u(c, 0x668u);
    g_addsub_rs(c, 0x1e51fu);
    if (COND_CS(c)) { goto L_42b50b4; }
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0x669u);
    g_ld8_u(c, 0x100u);
    goto L_42b50bc;
L_42b50b4:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x42b50bcull; f_42beefc(c);
L_42b50bc:;
    c->x[8] = (uint64_t)(c->x[24] + (uint64_t)(int64_t)(int32_t)c->x[0]);
    g_ld8_u(c, 0x508u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_42b5094; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[24] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x27e8u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x13e8u);
L_42b50dc:;
    g_ld32_u(c, 0x47f9u);
    goto L_42b5190;
L_42b50e4:;
    g_st8_u(c, 0x2e0u);
    goto L_42b522c;
L_42b50ec:;
    g_st16_u(c, 0x2e0u);
    goto L_42b522c;
L_42b50f4:;
    g_st32_u(c, 0x2e0u);
    goto L_42b522c;
L_42b50fc:;
    g_st8_u(c, 0x173e0u);
    g_addi64(c, 0x803e0u);
    g_addi64(c, 0x5c3e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x787a3u);
    c->x[30] = 0x42b5114ull; f_42c4a7c(c);
    g_addsub_is(c, 0x441fu);
    if (COND_EQ(c)) { goto L_42b5138; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x27e8u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addsub_is(c, 0x241fu);
    g_st64_u(c, 0x13e8u);
    if (COND_EQ(c)) { goto L_42b5384; }
L_42b5138:;
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x6669u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_42b5158; }
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0x669u);
    g_ld8_u(c, 0x100u);
    goto L_42b5160;
L_42b5158:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x42b5160ull; f_42beefc(c);
L_42b5160:;
    g_addi64(c, 0x843e8u);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[0]);
    g_ld8_u(c, 0x508u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_42b50fc; }
L_42b5170:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x13e8u);
L_42b5178:;
    g_ld64_u(c, 0x2bf7u);
L_42b517c:;
    g_addi64(c, 0x787a0u);
    c->x[30] = 0x42b5184ull; f_42c8c0c(c);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x27e8u);
    if ((uint32_t)c->x[0] == 0) { goto L_42b5350; }
L_42b5190:;
    g_ld64_u(c, 0x6668u);
    if (c->x[8] == 0) { goto L_42b51a8; }
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x1508u);
    g_st64_u(c, 0x668u);
    goto L_42b51ac;
L_42b51a8:;
    g_ld64_u(c, 0x668u);
L_42b51ac:;
    g_ld64_u(c, 0xa69u);
    g_ld64_u(c, 0x6e6au);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[8] = (uint64_t)(c->x[8] + c->x[10]);
    if (c->x[8] == 0) { goto L_42b5348; }
    g_addsub_is(c, 0xc6adfu);
    g_ld64_u(c, 0xfeau);
    g_csel(c, 0x207fe9u);
    g_addsub_rs(c, 0x1a91fu);
    if (COND_EQ(c)) { goto L_42b51d8; }
    if ((uint32_t)c->x[9] == 0) { goto L_42b5348; }
L_42b51d8:;
    g_ld32_u(c, 0x3fe8u);
    g_st32_u(c, 0x47f9u);
    if ((uint32_t)c->x[8] == 0) { goto L_42b5200; }
    g_ld32_u(c, 0x43e8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_42b51f8; }
    g_ld64_u(c, 0x13e8u);
    goto L_42b51fc;
L_42b51f8:;
    g_ld64_u(c, 0x27e8u);
L_42b51fc:;
    g_st64_u(c, 0x2e8u);
L_42b5200:;
    g_addsub_is(c, 0xc6adfu);
    if (COND_EQ(c)) { goto L_42b5228; }
    g_ld64_u(c, 0x13e8u);
    if (c->x[8] == 0) { goto L_42b5214; }
    g_ldst_x(c, 0x59611fu);
L_42b5214:;
    g_ld64_u(c, 0x27e8u);
    if (c->x[8] == 0) { goto L_42b5224; }
    g_ldst_x(c, 0x18611fu);
    goto L_42b5228;
L_42b5224:;
    g_st64_u(c, 0x27e8u);
L_42b5228:;
    g_addi64(c, 0x787b8u);
L_42b522c:;
    g_ld64_u(c, 0x6e68u);
    g_addsub_is(c, 0xeffu);
    g_ldp64_d(c, 0x34d49u);
    g_ld32_u(c, 0x47f9u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[20]);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[20] = (uint64_t)(c->x[8] - c->x[10]);
    g_csel(c, 0x206739u);
L_42b524c:;
    g_ld64_u(c, 0x1bf6u);
L_42b5250:;
    g_ldst_s(c, 0x1d348u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_42b4728; }
    goto L_42b53a8;
L_42b525c:;
    g_ld64_u(c, 0x2bf7u);
    goto L_42b5278;
L_42b5264:;
    g_ld32_u(c, 0x83e8u);
    g_addi64(c, 0x1309u);
    g_ld64_u(c, 0x13eau);
    g_ldst_x(c, 0x596148u);
    g_mov64(c, 0x138u);
L_42b5278:;
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x6669u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_42b5298; }
    g_addi64(c, 0x1109u);
    g_st64_u(c, 0x669u);
    g_ld8_u(c, 0x100u);
    goto L_42b52a0;
L_42b5298:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x42b52a0ull; f_42beefc(c);
L_42b52a0:;
    g_addi64(c, 0x843e8u);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[0]);
    g_ld8_u(c, 0x508u);
    if ((uint32_t)c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_42b517c; }
    g_st8_u(c, 0x173e0u);
    g_addi64(c, 0x803e0u);
    g_addi64(c, 0x5c3e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x787a3u);
    c->x[30] = 0x42b52c8ull; f_42c4a7c(c);
    g_addsub_is(c, 0x441fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_42b5278; }
    g_addsub_is(c, 0x241fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_42b5264; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x27e8u);
    goto L_42b5384;
L_42b52e8:;
    c->x[25] = (uint32_t)(0u | 0u);
    goto L_42b53a8;
L_42b52f0:;
    g_ld64_u(c, 0x6668u);
    if (c->x[8] == 0) { goto L_42b5304; }
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x1508u);
    g_st64_u(c, 0x668u);
L_42b5304:;
    if ((uint32_t)c->x[25] != 0) { goto L_42b53a8; }
    c->x[1] = (uint32_t)(0u | 0u);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_42b538c; }
    goto L_42b53a8;
L_42b5314:;
    g_ld32_u(c, 0x47f9u);
    g_ld32_u(c, 0x3fe8u);
    goto L_42b5394;
L_42b5320:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_ld32_u(c, 0x3fe1u);
    g_st64_u(c, 0x27e8u);
    goto L_42b5384;
L_42b5330:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x27e8u);
L_42b5338:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_ld32_u(c, 0x3fe1u);
    g_st64_u(c, 0x13e8u);
    goto L_42b5384;
L_42b5348:;
    g_ld32_u(c, 0x3fe8u);
    goto L_42b5394;
L_42b5350:;
    g_ld32_u(c, 0x3fe1u);
    goto L_42b5384;
L_42b5358:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x13e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_st64_u(c, 0x27e8u);
    goto L_42b5384;
L_42b536c:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x27e8u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x13e8u);
L_42b537c:;
    g_ld32_u(c, 0x3fe1u);
    g_ld32_u(c, 0x47f9u);
L_42b5384:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if ((uint32_t)c->x[25] != 0) { goto L_42b5394; }
L_42b538c:;
    c->x[25] = (uint32_t)(0xffffffffu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
L_42b5394:;
    if ((uint32_t)c->x[8] == 0) { goto L_42b53a8; }
    g_ld64_u(c, 0x27e0u);
    c->x[30] = 0x42b53a0ull; f_42cc1bc(c);
    g_ld64_u(c, 0x13e0u);
    c->x[30] = 0x42b53a8ull; f_42cc1bc(c);
L_42b53a8:;
    g_ld32_u(c, 0x2fe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_42b53b8; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x42b53b8ull; f_42b6200(c);
L_42b53b8:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_addi64(c, 0x1b03ffu);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
}
void f_42b53dc(Cpu *c) {
    FN_ENTER(0x42b53dcull);
L_42b53dc:;
    g_addi64(c, 0x1207ffu);
    g_st64_u(c, 0x73fcu);
    g_stp64_d(c, 0x3d7eb6u);
    g_stp64_d(c, 0x417e74u);
    g_stp64_d(c, 0x457fddu);
    g_addi64(c, 0x1103fdu);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ldst_s(c, 0x1a80bbfu);
    v_ldp_p(c, 0x50822u);
    g_addi64(c, 0x787a8u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x507a2u);
    g_addi64(c, 0x3e3u);
    v_stp_p(c, 0x3dd7422u);
    g_addi64(c, 0x787a4u);
    v_stp_p(c, 0x52000u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x34u);
    c->x[30] = 0x42b5428ull; f_42b54b4(c);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_42b5494; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x42b5434ull; f_42b61e8(c);
    g_lds_u(c, 0x20a68u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld32_u(c, 0x269u);
    g_addi64(c, 0x507a2u);
    g_addi64(c, 0x3e3u);
    g_addi64(c, 0x787a4u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[8]);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0xffffffdfu);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_st8_u(c, 0x20a68u);
    c->x[22] = (uint32_t)((uint32_t)c->x[9] & 0x20u);
    g_st32_u(c, 0x26au);
    c->x[30] = 0x42b5470ull; f_42b54b4(c);
    g_ld32_u(c, 0x268u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x20u));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[22]);
    g_csel(c, 0x107c14u);
    g_st32_u(c, 0x268u);
    if ((uint32_t)c->x[21] == 0) { goto L_42b5498; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x42b5490ull; f_42b6200(c);
    goto L_42b5498;
L_42b5494:;
    c->x[20] = (uint32_t)(0xffffffffu);
L_42b5498:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ld64_u(c, 0x73fcu);
    g_ldp64_d(c, 0x457fddu);
    g_ldp64_d(c, 0x417e74u);
    g_ldp64_d(c, 0x3d7eb6u);
    g_addi64(c, 0x1203ffu);
    return;
}
void f_42b54b4(Cpu *c) {
    FN_ENTER(0x42b54b4ull);
L_42b54b4:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x197f7cu);
    g_stp64_d(c, 0x1d7f3au);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    c->x[8] = (uint32_t)(0u | 0u);
    g_stp64_d(c, 0x77c82u);
    g_mov64(c, 0x3au);
    g_st64_u(c, 0xbe3u);
    g_mov64(c, 0x17u);
    g_st64_u(c, 0x1be8u);
    c->x[25] = (uint32_t)(0u | 0u);
    c->x[22] = (uint32_t)(0u | 0x7fffffffu);
    c->x[8] = (uint32_t)(0xffffffffu);
    c->x[20] = (uint32_t)(0u | 0x1u);
    c->x[24] = (uint32_t)(0xau);
    g_stp32_d(c, 0x157fe8u);
    goto L_42b554c;
L_42b5508:;
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x42b5510ull; f_42c944c(c);
    c->x[3] = (uint32_t)((uint32_t)c->x[27] ^ 0x2000u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x42b5524ull; f_42b5fd0(c);
    goto L_42b554c;
L_42b5528:;
    g_addsub_is(c, 0x2b9fu);
    g_csel(c, 0x5f299u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[30] = 0x42b5544ull; f_42b5fd0(c);
    g_ld32_u(c, 0x53e0u);
    __asm__ volatile("" ::: "memory"); goto L_42b5508;
L_42b554c:;
    g_ld64_u(c, 0x1be9u);
    if (((c->x[9] >> 31) & 1) != 0) { goto L_42b5588; }
    c->x[8] = (uint32_t)((uint32_t)c->x[22] - (uint32_t)c->x[9]);
    g_addsub_rs(c, 0x1233fu);
    if (COND_LE(c)) { goto L_42b5584; }
    g_ld8_u(c, 0x2e8u);
    c->x[9] = (uint32_t)(0xffffffffu);
    if (((c->x[8] >> 5) & 1) != 0) { goto L_42b5588; }
    c->x[30] = 0x42b5570ull; f_42bd53c(c);
    c->x[8] = (uint32_t)(0xffffffffu);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)(0x4bu);
    g_st32_u(c, 0x8u);
    goto L_42b5588;
L_42b5584:;
    c->x[9] = (uint32_t)((uint32_t)c->x[25] + (uint32_t)c->x[9]);
L_42b5588:;
    g_ld32_u(c, 0x348u);
    if ((uint32_t)c->x[8] == 0) { goto L_42b5c18; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_42b55a4;
L_42b5598:;
    c->x[8] = (uint64_t)(c->x[26] + c->x[19]);
    g_addi64(c, 0x4273u);
    g_ld32_u(c, 0x508u);
L_42b55a4:;
    if ((uint32_t)c->x[8] == 0) { goto L_42b55b0; }
    g_addsub_is(c, 0x4a91fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_42b5598; }
L_42b55b0:;
    c->x[1] = (uint64_t)(0x45f2000ull);
    g_st64_u(c, 0x1be9u);
    c->x[0] = (uint64_t)(c->x[26] + c->x[19]);
    g_addi64(c, 0x844021u);
    c->x[30] = 0x42b55c4ull; f_42c018c(c);
    c->x[8] = (uint64_t)(ROR64(c->x[0], 1) & 0x7fffffffffffffffull);
    c->x[9] = (uint64_t)(ROR64(c->x[0], 1) & 0x7fffffffull);
    c->x[8] = (uint64_t)(c->x[26] + ((uint64_t)(uint32_t)c->x[8] << 2));
    c->x[9] = (uint64_t)(c->x[26] + (c->x[9] << 3));
    c->x[8] = (uint64_t)(c->x[8] + c->x[19]);
    c->x[19] = (uint64_t)(c->x[9] + c->x[19]);
    c->x[8] = (uint64_t)(c->x[8] - c->x[26]);
    c->x[25] = (uint64_t)(ROR64(c->x[8], 2) & 0x3fffffffffffffffull);
    if (c->x[23] == 0) { goto L_42b5610; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 2) & 0xffffffffull);
    if (c->x[9] == 0) { goto L_42b5610; }
    c->x[21] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 33) & 1)) & 0xffffffff00000000ull) | (ROR64(c->x[8], 2) & 0xffffffffull));
L_42b55f4:;
    g_ld8_u(c, 0x2e8u);
    if (((c->x[8] >> 5) & 1) != 0) { goto L_42b5610; }
    g_ldst_s(c, 0x45b40u);
    g_mov64(c, 0x2e1u);
    g_addi64(c, 0x16b5u);
    c->x[30] = 0x42b560cull; f_42c944c(c);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_42b55f4; }
L_42b5610:;
    c->x[14] = (uint64_t)(0x45f2000ull);
    g_mov64(c, 0x27au);
    g_addi64(c, 0x84c1ceu);
    c->x[15] = (uint32_t)(0x3au);
    if ((uint32_t)c->x[25] != 0) { __asm__ volatile("" ::: "memory"); goto L_42b554c; }
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x4d92au);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] - 0x30u);
    g_addsub_is(c, 0x1291fu);
    if (COND_HI(c)) { goto L_42b5660; }
    g_ld32_u(c, 0xa6au);
    g_addi64(c, 0xc26bu);
    g_addsub_is(c, 0x4895fu);
    g_ld32_u(c, 0x2feau);
    g_csel(c, 0x82569u);
    g_csel(c, 0x107d08u);
    g_csel(c, 0x2a8au);
    g_st32_u(c, 0x2feau);
    g_ld32_u(c, 0x12au);
    goto L_42b5664;
L_42b5660:;
    c->x[8] = (uint32_t)(0xffffffffu);
L_42b5664:;
    c->x[12] = (uint32_t)((uint32_t)c->x[10] - 0x20u);
    g_addsub_is(c, 0x3e99fu);
    c->x[13] = (uint32_t)(0x10000u);
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0xffff0000u) | 0x2889u);
    c->x[27] = (uint32_t)(0u | 0u);
    if (COND_HI(c)) { goto L_42b5708; }
    g_addi64(c, 0xc12bu);
L_42b5680:;
    c->x[9] = (uint32_t)((uint32_t)c->x[20] << ((uint32_t)c->x[12] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[13]);
    if ((uint32_t)c->x[9] == 0) { goto L_42b56b0; }
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x20u);
    g_ldst_s(c, 0x1f8196au);
    g_addi64(c, 0x416bu);
    c->x[9] = (uint32_t)((uint32_t)c->x[20] << ((uint32_t)c->x[9] & 31));
    c->x[27] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[27]);
    c->x[12] = (uint32_t)((uint32_t)c->x[10] - 0x20u);
    g_addsub_is(c, 0x4099fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_42b5680; }
    goto L_42b5704;
L_42b56b0:;
    g_addsub_is(c, 0x5495fu);
    if (COND_NE(c)) { goto L_42b5704; }
    g_mov64(c, 0x169u);
    g_ldst_s(c, 0x1f8d92au);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x30u);
    g_addsub_is(c, 0x1295fu);
    if (COND_HI(c)) { goto L_42b5734; }
    g_ldst_s(c, 0x1fc196cu);
    g_addsub_is(c, 0x4899fu);
    if (COND_NE(c)) { goto L_42b5734; }
    g_ld64_u(c, 0x13ecu);
    g_ldst_x(c, 0x512998u);
    g_ld32_u(c, 0x129u);
    g_ld64_u(c, 0xbeau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x30u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 60) & 0xfffffffffffffff0ull);
    g_ldst_x(c, 0x1b255cu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2fe9u);
    g_mov64(c, 0x169u);
    goto L_42b5770;
L_42b5704:;
    g_addi64(c, 0xc569u);
L_42b5708:;
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x30u);
    g_addsub_is(c, 0x1295fu);
    if (COND_HI(c)) { goto L_42b5784; }
    c->x[28] = (uint32_t)(0u | 0u);
L_42b5718:;
    g_ldst_s(c, 0x4d92bu);
    c->x[28] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[28] * (uint32_t)c->x[24]);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] - 0x30u);
    g_addsub_is(c, 0x1495fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_42b5718; }
    if (((c->x[28] >> 31) & 1) == 0) { goto L_42b5788; }
    goto L_42b5d48;
L_42b5734:;
    g_ld32_u(c, 0x2feau);
    if ((uint32_t)c->x[10] != 0) { goto L_42b5d48; }
    if (c->x[23] == 0) { goto L_42b5780; }
    g_ld64_u(c, 0xfedu);
    g_lds_u(c, 0x18019aau);
    if (((c->x[10] >> 31) & 1) == 0) { goto L_42b575c; }
    c->x[11] = (uint32_t)((uint32_t)c->x[10] + 0x8u);
    g_addsub_is(c, 0x97fu);
    g_st32_u(c, 0x19abu);
    if (COND_LE(c)) { goto L_42b5bd0; }
L_42b575c:;
    g_ld64_u(c, 0x1aau);
    g_addi64(c, 0x814bu);
    g_st64_u(c, 0x1abu);
L_42b5768:;
    g_ld32_u(c, 0x15cu);
    g_st32_u(c, 0x2fffu);
L_42b5770:;
    if (((c->x[28] >> 31) & 1) == 0) { goto L_42b5788; }
    c->x[27] = (uint32_t)((uint32_t)c->x[27] | 0x2000u);
    c->x[28] = (uint32_t)(0u - (uint32_t)c->x[28]);
    goto L_42b5788;
L_42b5780:;
    g_st32_u(c, 0x2fffu);
L_42b5784:;
    c->x[28] = (uint32_t)(0u | 0u);
L_42b5788:;
    g_ld32_u(c, 0x12au);
    g_addsub_is(c, 0x5c95fu);
    if (COND_NE(c)) { goto L_42b57e8; }
    g_mov64(c, 0x13au);
    g_ldst_s(c, 0x4db4au);
    g_addsub_is(c, 0x5495fu);
    if (COND_NE(c)) { goto L_42b57f8; }
    g_mov64(c, 0x13au);
    g_ldst_s(c, 0x8db4au);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x30u);
    g_addsub_is(c, 0x1295fu);
    if (COND_HI(c)) { goto L_42b5820; }
    g_ld32_u(c, 0xd2bu);
    g_addsub_is(c, 0x4897fu);
    if (COND_NE(c)) { goto L_42b5820; }
    g_ld64_u(c, 0x13ebu);
    g_addi64(c, 0x1013au);
    g_ldst_x(c, 0x512978u);
    g_ld32_u(c, 0x92au);
    g_ld64_u(c, 0xbebu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x30u);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 60) & 0xfffffffffffffff0ull);
    g_ldst_x(c, 0x1b2975u);
    goto L_42b5860;
L_42b57e8:;
    g_mov64(c, 0x13au);
    c->x[9] = (uint32_t)(0xffffffffu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[9]);
    goto L_42b5860;
L_42b57f8:;
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x30u);
    g_addsub_is(c, 0x1293fu);
    if (COND_HI(c)) { goto L_42b585c; }
    c->x[21] = (uint32_t)(0u | 0u);
L_42b5808:;
    g_ldst_s(c, 0x4db4au);
    c->x[21] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[21] * (uint32_t)c->x[24]);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x30u);
    g_addsub_is(c, 0x1493fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_42b5808; }
    goto L_42b5860;
L_42b5820:;
    g_ld32_u(c, 0x2fe9u);
    if ((uint32_t)c->x[9] != 0) { goto L_42b5d48; }
    if (c->x[23] == 0) { goto L_42b585c; }
    g_ld64_u(c, 0xfecu);
    g_lds_u(c, 0x1801989u);
    if (((c->x[9] >> 31) & 1) == 0) { goto L_42b5848; }
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + 0x8u);
    g_addsub_is(c, 0x95fu);
    g_st32_u(c, 0x198au);
    if (COND_LE(c)) { goto L_42b5b30; }
L_42b5848:;
    g_ld64_u(c, 0x189u);
    g_addi64(c, 0x812au);
    g_st64_u(c, 0x18au);
    g_ld32_u(c, 0x135u);
    goto L_42b5860;
L_42b585c:;
    c->x[21] = (uint32_t)(0u | 0u);
L_42b5860:;
    c->x[1] = (uint32_t)(0u | 0u);
L_42b5864:;
    g_ld32_u(c, 0x349u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x41u);
    g_addsub_is(c, 0x7293fu);
    if (COND_HI(c)) { goto L_42b5d48; }
    c->x[10] = (uint64_t)(c->x[14] + (uint64_t)(uint32_t)c->x[19] * (uint64_t)(uint32_t)c->x[15]);
    g_addi64(c, 0x435au);
    g_ldst_x(c, 0x122541u);
    c->x[9] = (uint32_t)((uint32_t)c->x[1] - 0x1u);
    g_addsub_is(c, 0x1093fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_42b5864; }
    if ((uint32_t)c->x[1] == 0) { goto L_42b5d48; }
    g_addsub_is(c, 0x2a83fu);
    if (COND_NE(c)) { goto L_42b58a4; }
    if (((c->x[8] >> 31) & 1) != 0) { goto L_42b58bc; }
    goto L_42b5d48;
L_42b58a4:;
    if (((c->x[8] >> 31) & 1) != 0) { goto L_42b58cc; }
    g_ld64_u(c, 0x13e9u);
    g_ldst_x(c, 0x712121u);
    g_ld64_u(c, 0xbe9u);
    v_ld(c, 4, 0, c->x[9] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 4));
    v_st_u(c, 0xb3e0u);
L_42b58bc:;
    c->x[25] = (uint32_t)(0u | 0u);
    c->x[22] = (uint32_t)(0u | 0x7fffffffu);
    if (c->x[23] == 0) { __asm__ volatile("" ::: "memory"); goto L_42b554c; }
    goto L_42b58e0;
L_42b58cc:;
    if (c->x[23] == 0) { goto L_42b5d44; }
    g_ld64_u(c, 0xfe2u);
    g_addi64(c, 0x503e0u);
    c->x[30] = 0x42b58dcull; f_42b5d6c(c);
    c->x[22] = (uint32_t)(0u | 0x7fffffffu);
L_42b58e0:;
    g_ldst_s(c, 0x1fc1b48u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xfu);
    g_addsub_is(c, 0x693fu);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[19], 0x0u); else c->nzcv = 0x40000000ull;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffffffdfu);
    g_csel(c, 0xa128u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x43u);
    g_addsub_is(c, 0x6093fu);
    if (COND_HI(c)) { goto L_42b5994; }
    c->x[10] = 0x45f2730ull;
    g_ldst_x(c, 0x5d2549u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    { uint64_t jt_ = c->x[9]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x42b5528u: goto L_42b5528; case 0x42b5918u: goto L_42b5918; case 0x42b5994u: goto L_42b5994; case 0x42b5a68u: goto L_42b5a68; case 0x42b5a90u: goto L_42b5a90; case 0x42b5accu: goto L_42b5acc; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_42b5918:;
    g_ld64_u(c, 0x2be8u);
    c->x[9] = 0x455e170ull;
    c->x[2] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[21] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[21] & 0xffffffffull));
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x8a513u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x42b593cull; f_42cd22c(c);
    c->x[8] = (uint64_t)(c->x[0] - c->x[19]);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 2) & 0x3fffffffffffffffull);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x22b5u);
    g_addsub_rs(c, 0x1579fu);
    g_csel(c, 0x5f2b9u);
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[30] = 0x42b5968ull; f_42b5fd0(c);
    if ((uint32_t)c->x[21] == 0) { goto L_42b5b94; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[22] = (uint64_t)(c->x[8] - (uint64_t)(int64_t)(int32_t)c->x[21]);
L_42b5974:;
    g_ld8_u(c, 0x2e8u);
    if (((c->x[8] >> 5) & 1) != 0) { goto L_42b5b94; }
    g_ldst_s(c, 0x45a60u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x42b5988ull; f_42c944c(c);
    g_addi64(c, 0x12d6u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_42b5974; }
    goto L_42b5b94;
L_42b5994:;
    c->x[10] = (uint32_t)((uint32_t)c->x[20] & (uint32_t)~((uint32_t)c->x[27] >> 3));
    g_st32_u(c, 0xbe8u);
    c->x[13] = 0x45f2a30ull;
    c->x[11] = (uint32_t)((uint32_t)c->x[20] & (uint32_t)~((uint32_t)c->x[27] >> 11));
    c->x[3] = (uint64_t)(c->x[13] + (uint64_t)(uint32_t)c->x[10]);
    c->x[10] = 0x45c38f3ull;
    c->x[12] = (uint32_t)((uint32_t)c->x[20] & (uint32_t)~((uint32_t)c->x[27] >> 13));
    c->x[4] = (uint64_t)(c->x[10] + (uint64_t)(uint32_t)c->x[11]);
    c->x[10] = 0x45c38efull;
    c->x[19] = (uint32_t)((uint32_t)c->x[8] | 0x20u);
    c->x[5] = (uint64_t)(c->x[10] + (uint64_t)(uint32_t)c->x[12]);
    c->x[10] = 0x45f2a32ull;
    c->x[9] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[27]);
    c->x[10] = (uint64_t)(c->x[10] + (uint64_t)(int64_t)(int32_t)c->x[19]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    c->x[12] = 0x45c3a51ull;
    c->x[11] = (uint32_t)((uint32_t)c->x[20] & (uint32_t)~((uint32_t)c->x[27] >> 16));
    c->x[6] = (uint64_t)(c->x[12] + (uint64_t)(uint32_t)c->x[9]);
    g_ldst_s(c, 0x19f1149u);
    c->x[10] = 0x45c1c90ull;
    c->x[2] = (uint64_t)(0x45f2000ull);
    c->x[7] = (uint64_t)(c->x[10] + (uint64_t)(uint32_t)c->x[11]);
    g_st32_u(c, 0x3e9u);
    g_addi64(c, 0x403e0u);
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_addi64(c, 0xa1c042u);
    c->x[30] = 0x42b5a18ull; f_42c1f1c(c);
    c->x[25] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] - 0x61u);
    g_addsub_is(c, 0x2e91fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_42b554c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[20] << ((uint32_t)c->x[8] & 31));
    c->x[9] = (uint32_t)(0x900000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc108u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    if ((uint32_t)c->x[9] != 0) { goto L_42b5bb0; }
    c->x[9] = (uint32_t)(0x71u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    if ((uint32_t)c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_42b554c; }
    v_ld_u(c, 0xb3e0u);
    g_addi64(c, 0x403e1u);
    g_mov64(c, 0x2e0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x42b5a60ull; f_42c8f0c(c);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    __asm__ volatile("" ::: "memory"); goto L_42b554c;
L_42b5a68:;
    g_addsub_is(c, 0x2b9fu);
    g_csel(c, 0x5f299u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[30] = 0x42b5a84ull; f_42b5fd0(c);
    g_ld32_u(c, 0x53e0u);
    c->x[30] = 0x42b5a8cull; f_42c515c(c);
    __asm__ volatile("" ::: "memory"); goto L_42b5508;
L_42b5a90:;
    c->x[25] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] & 0xffu);
    g_addsub_is(c, 0xe91fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_42b554c; }
    c->x[9] = 0x45f27f4ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x42b554cu: goto L_42b554c; case 0x42b5ab4u: goto L_42b5ab4; case 0x42b5bdcu: goto L_42b5bdc; case 0x42b5bf0u: goto L_42b5bf0; case 0x42b5c04u: goto L_42b5c04; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_42b5ab4:;
    g_ld64_u(c, 0x1be9u);
    c->x[25] = (uint32_t)(0u | 0u);
    g_ld64_u(c, 0x2be8u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    g_st64_u(c, 0x109u);
    __asm__ volatile("" ::: "memory"); goto L_42b554c;
L_42b5acc:;
    g_ld64_u(c, 0x2be8u);
    c->x[9] = 0x455e168ull;
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x8a513u);
    g_addsub_is(c, 0xabfu);
    c->x[8] = (uint32_t)(0u | 0x7fffffffu);
    g_csel(c, 0x5d516u);
    g_addsub_is(c, 0x2adfu);
    if (COND_LT(c)) { goto L_42b5b28; }
    c->x[21] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x279u);
L_42b5afc:;
    g_addi64(c, 0x3c3e0u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x42b5b0cull; f_42c65ac(c);
    g_addsub_is(c, 0x281fu);
    if (COND_LT(c)) { goto L_42b5b40; }
    c->x[25] = (uint64_t)(c->x[25] + (uint64_t)(int64_t)(int32_t)c->x[0]);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addsub_rs(c, 0x15abfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_42b5afc; }
    goto L_42b5b44;
L_42b5b28:;
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_42b5b44;
L_42b5b30:;
    g_ld64_u(c, 0x58au);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    g_ld32_u(c, 0x135u);
    __asm__ volatile("" ::: "memory"); goto L_42b5860;
L_42b5b40:;
    if (((c->x[0] >> 31) & 1) != 0) { goto L_42b5d48; }
L_42b5b44:;
    g_addsub_rs(c, 0x1579fu);
    g_csel(c, 0x5f2b9u);
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[30] = 0x42b5b60ull; f_42b5fd0(c);
    if ((uint32_t)c->x[21] == 0) { goto L_42b5b94; }
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[21]);
L_42b5b68:;
    g_addi64(c, 0x3c3e0u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x261u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] - 0x1u);
    c->x[30] = 0x42b5b7cull; f_42c65ac(c);
    g_ld32_u(c, 0x3fe8u);
    c->x[19] = (uint64_t)(c->x[19] + (uint64_t)(int64_t)(int32_t)c->x[0]);
    g_mov64(c, 0x2e1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[30] = 0x42b5b90ull; f_42c944c(c);
    if ((uint32_t)c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_42b5b68; }
L_42b5b94:;
    c->x[3] = (uint32_t)((uint32_t)c->x[27] ^ 0x2000u);
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x42b5ba8ull; f_42b5fd0(c);
    c->x[22] = (uint32_t)(0u | 0x7fffffffu);
    __asm__ volatile("" ::: "memory"); goto L_42b554c;
L_42b5bb0:;
    g_ld64_u(c, 0x2be4u);
    g_addi64(c, 0x403e1u);
    g_mov64(c, 0x2e0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x42b5bc8ull; f_42c8f0c(c);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    __asm__ volatile("" ::: "memory"); goto L_42b554c;
L_42b5bd0:;
    g_ld64_u(c, 0x5abu);
    c->x[10] = (uint64_t)(c->x[11] + c->x[10]);
    __asm__ volatile("" ::: "memory"); goto L_42b5768;
L_42b5bdc:;
    g_ld64_u(c, 0x2be8u);
    c->x[25] = (uint32_t)(0u | 0u);
    g_ld64_u(c, 0x1be9u);
    g_st32_u(c, 0x109u);
    __asm__ volatile("" ::: "memory"); goto L_42b554c;
L_42b5bf0:;
    g_ld64_u(c, 0x2be8u);
    c->x[25] = (uint32_t)(0u | 0u);
    g_ld64_u(c, 0x1be9u);
    g_st16_u(c, 0x109u);
    __asm__ volatile("" ::: "memory"); goto L_42b554c;
L_42b5c04:;
    g_ld64_u(c, 0x2be8u);
    c->x[25] = (uint32_t)(0u | 0u);
    g_ld64_u(c, 0x1be9u);
    g_st8_u(c, 0x109u);
    __asm__ volatile("" ::: "memory"); goto L_42b554c;
L_42b5c18:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st32_u(c, 0x2be8u);
    if (c->x[23] != 0) { goto L_42b5d48; }
    g_ld32_u(c, 0x2fe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_42b5d44; }
    g_ldp64_d(c, 0x77e74u);
    g_ld64_u(c, 0xbf5u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_ld32_u(c, 0x661u);
    if ((uint32_t)c->x[1] == 0) { goto L_42b5d18; }
    g_addi64(c, 0x102a0u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x42b5c4cull; f_42b5d6c(c);
    g_ld32_u(c, 0xa61u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    if ((uint32_t)c->x[1] == 0) { goto L_42b5d18; }
    g_addi64(c, 0x202a0u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x42b5c64ull; f_42b5d6c(c);
    g_ld32_u(c, 0xe61u);
    c->x[8] = (uint32_t)(0u | 0x3u);
    if ((uint32_t)c->x[1] == 0) { goto L_42b5d18; }
    g_addi64(c, 0x302a0u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x42b5c7cull; f_42b5d6c(c);
    g_ld32_u(c, 0x1261u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    if ((uint32_t)c->x[1] == 0) { goto L_42b5d18; }
    g_addi64(c, 0x402a0u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x42b5c94ull; f_42b5d6c(c);
    g_ld32_u(c, 0x1661u);
    c->x[8] = (uint32_t)(0x5u);
    if ((uint32_t)c->x[1] == 0) { goto L_42b5d18; }
    g_addi64(c, 0x502a0u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x42b5cacull; f_42b5d6c(c);
    g_ld32_u(c, 0x1a61u);
    c->x[8] = (uint32_t)(0u | 0x6u);
    if ((uint32_t)c->x[1] == 0) { goto L_42b5d18; }
    g_addi64(c, 0x602a0u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x42b5cc4ull; f_42b5d6c(c);
    g_ld32_u(c, 0x1e61u);
    c->x[8] = (uint32_t)(0u | 0x7u);
    if ((uint32_t)c->x[1] == 0) { goto L_42b5d18; }
    g_addi64(c, 0x702a0u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x42b5cdcull; f_42b5d6c(c);
    g_ld32_u(c, 0x2261u);
    c->x[8] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[1] == 0) { goto L_42b5d18; }
    g_addi64(c, 0x802a0u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x42b5cf4ull; f_42b5d6c(c);
    g_ld32_u(c, 0x2661u);
    c->x[8] = (uint32_t)(0x9u);
    if ((uint32_t)c->x[1] == 0) { goto L_42b5d18; }
    g_addi64(c, 0x902a0u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x42b5d0cull; f_42b5d6c(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x2be8u);
    goto L_42b5d48;
L_42b5d18:;
    c->x[9] = (uint32_t)(0xffffffffu);
L_42b5d1c:;
    g_ld64_u(c, 0x13eau);
    g_ldst_x(c, 0x5b214au);
    g_st32_u(c, 0x2be9u);
    if ((uint32_t)c->x[10] != 0) { goto L_42b5d48; }
    g_addi64(c, 0x1108u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x12d1fu);
    g_st32_u(c, 0x2beau);
    if (COND_LE(c)) { __asm__ volatile("" ::: "memory"); goto L_42b5d1c; }
    goto L_42b5d48;
L_42b5d44:;
    g_st32_u(c, 0x2bffu);
L_42b5d48:;
    g_ld32_u(c, 0x2be0u);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_ldp64_d(c, 0x1d7f3au);
    g_ldp64_d(c, 0x197f7cu);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_42b5d6c(Cpu *c) {
    FN_ENTER(0x42b5d6cull);
L_42b5d6c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addsub_is(c, 0x2c83fu);
    if (COND_HI(c)) { goto L_42b5f58; }
    c->x[8] = (uint32_t)((uint32_t)c->x[1] - 0x9u);
    g_addsub_is(c, 0x1691fu);
    if (COND_HI(c)) { goto L_42b5f58; }
    c->x[9] = 0x45f2814ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x42b5da4u: goto L_42b5da4; case 0x42b5dd4u: goto L_42b5dd4; case 0x42b5e04u: goto L_42b5e04; case 0x42b5e34u: goto L_42b5e34; case 0x42b5e64u: goto L_42b5e64; case 0x42b5e94u: goto L_42b5e94; case 0x42b5ec4u: goto L_42b5ec4; case 0x42b5ef4u: goto L_42b5ef4; case 0x42b5f24u: goto L_42b5f24; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_42b5da4:;
    g_lds_u(c, 0x1801848u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_42b5dbc; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_addsub_is(c, 0x93fu);
    g_st32_u(c, 0x1849u);
    if (COND_LE(c)) { goto L_42b5f64; }
L_42b5dbc:;
    g_ld64_u(c, 0x48u);
    g_addi64(c, 0x8109u);
    g_st64_u(c, 0x49u);
L_42b5dc8:;
    g_ld64_u(c, 0x108u);
    g_st64_u(c, 0x268u);
    goto L_42b5f58;
L_42b5dd4:;
    g_lds_u(c, 0x1801848u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_42b5dec; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_addsub_is(c, 0x93fu);
    g_st32_u(c, 0x1849u);
    if (COND_LE(c)) { goto L_42b5f70; }
L_42b5dec:;
    g_ld64_u(c, 0x48u);
    g_addi64(c, 0x8109u);
    g_st64_u(c, 0x49u);
L_42b5df8:;
    g_lds_u(c, 0x1800108u);
    g_st64_u(c, 0x268u);
    goto L_42b5f58;
L_42b5e04:;
    g_lds_u(c, 0x1801848u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_42b5e1c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_addsub_is(c, 0x93fu);
    g_st32_u(c, 0x1849u);
    if (COND_LE(c)) { goto L_42b5f7c; }
L_42b5e1c:;
    g_ld64_u(c, 0x48u);
    g_addi64(c, 0x8109u);
    g_st64_u(c, 0x49u);
L_42b5e28:;
    g_ld32_u(c, 0x108u);
    g_st64_u(c, 0x268u);
    goto L_42b5f58;
L_42b5e34:;
    g_lds_u(c, 0x1801848u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_42b5e4c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_addsub_is(c, 0x93fu);
    g_st32_u(c, 0x1849u);
    if (COND_LE(c)) { goto L_42b5f88; }
L_42b5e4c:;
    g_ld64_u(c, 0x48u);
    g_addi64(c, 0x8109u);
    g_st64_u(c, 0x49u);
L_42b5e58:;
    g_lds_u(c, 0x1400108u);
    g_st64_u(c, 0x268u);
    goto L_42b5f58;
L_42b5e64:;
    g_lds_u(c, 0x1801848u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_42b5e7c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_addsub_is(c, 0x93fu);
    g_st32_u(c, 0x1849u);
    if (COND_LE(c)) { goto L_42b5f94; }
L_42b5e7c:;
    g_ld64_u(c, 0x48u);
    g_addi64(c, 0x8109u);
    g_st64_u(c, 0x49u);
L_42b5e88:;
    g_ld16_u(c, 0x108u);
    g_st64_u(c, 0x268u);
    goto L_42b5f58;
L_42b5e94:;
    g_lds_u(c, 0x1801848u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_42b5eac; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_addsub_is(c, 0x93fu);
    g_st32_u(c, 0x1849u);
    if (COND_LE(c)) { goto L_42b5fa0; }
L_42b5eac:;
    g_ld64_u(c, 0x48u);
    g_addi64(c, 0x8109u);
    g_st64_u(c, 0x49u);
L_42b5eb8:;
    g_lds_u(c, 0x1000108u);
    g_st64_u(c, 0x268u);
    goto L_42b5f58;
L_42b5ec4:;
    g_lds_u(c, 0x1801848u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_42b5edc; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    g_addsub_is(c, 0x93fu);
    g_st32_u(c, 0x1849u);
    if (COND_LE(c)) { goto L_42b5fac; }
L_42b5edc:;
    g_ld64_u(c, 0x48u);
    g_addi64(c, 0x8109u);
    g_st64_u(c, 0x49u);
L_42b5ee8:;
    g_ld8_u(c, 0x108u);
    g_st64_u(c, 0x268u);
    goto L_42b5f58;
L_42b5ef4:;
    g_lds_u(c, 0x1801c48u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_42b5f0c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x10u);
    g_addsub_is(c, 0x93fu);
    g_st32_u(c, 0x1c49u);
    if (COND_LE(c)) { goto L_42b5fb8; }
L_42b5f0c:;
    g_ld64_u(c, 0x48u);
    g_addi64(c, 0x8109u);
    g_st64_u(c, 0x49u);
L_42b5f18:;
    v_ld_u(c, 0xd00u);
    c->x[30] = 0x42b5f20ull; f_42c8fac(c);
    goto L_42b5f54;
L_42b5f24:;
    g_lds_u(c, 0x1801c48u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_42b5f3c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x10u);
    g_addsub_is(c, 0x93fu);
    g_st32_u(c, 0x1c49u);
    if (COND_LE(c)) { goto L_42b5fc4; }
L_42b5f3c:;
    g_ld64_u(c, 0x48u);
    g_addi64(c, 0xf108u);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    g_addi64(c, 0x10109u);
    g_st64_u(c, 0x49u);
L_42b5f50:;
    v_ld_u(c, 0x1100u);
L_42b5f54:;
    v_st_u(c, 0x1260u);
L_42b5f58:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_42b5f64:;
    g_ld64_u(c, 0x449u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_42b5dc8;
L_42b5f70:;
    g_ld64_u(c, 0x449u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_42b5df8;
L_42b5f7c:;
    g_ld64_u(c, 0x449u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_42b5e28;
L_42b5f88:;
    g_ld64_u(c, 0x449u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_42b5e58;
L_42b5f94:;
    g_ld64_u(c, 0x449u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_42b5e88;
L_42b5fa0:;
    g_ld64_u(c, 0x449u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_42b5eb8;
L_42b5fac:;
    g_ld64_u(c, 0x449u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_42b5ee8;
L_42b5fb8:;
    g_ld64_u(c, 0x849u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_42b5f18;
L_42b5fc4:;
    g_ld64_u(c, 0x849u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_42b5f50;
}
void f_42b5fd0(Cpu *c) {
    FN_ENTER(0x42b5fd0ull);
L_42b5fd0:;
    g_addi64(c, 0xc07ffu);
    g_st64_u(c, 0x43f7u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_mov64(c, 0x13u);
    g_addsub_rs(c, 0x10834u);
    if (COND_LE(c)) { goto L_42b6090; }
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x2000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[3] & (uint32_t)c->x[8]);
    if ((uint32_t)c->x[8] != 0) { goto L_42b6090; }
    g_addsub_is(c, 0x40a9fu);
    c->x[8] = (uint32_t)(0u | 0x20u);
    g_csel(c, 0x65108u);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[2] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addi64(c, 0x3f5u);
    c->x[30] = 0x42b6024ull; f_42c833c(c);
    g_addsub_is(c, 0x40a9fu);
    if (COND_LT(c)) { goto L_42b6064; }
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[20]);
L_42b6030:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_42b6034:;
    g_ld8_u(c, 0x268u);
    if (((c->x[8] >> 5) & 1) != 0) { goto L_42b6054; }
    g_ldst_x(c, 0x1b5ea0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x42b6048ull; f_42c944c(c);
    g_addi64(c, 0x42f7u);
    g_addsub_is(c, 0x100effu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_42b6034; }
L_42b6054:;
    c->x[22] = (uint32_t)((uint32_t)c->x[22] - 0x20u);
    g_addsub_is(c, 0x3eadfu);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_42b6030; }
    c->x[20] = (uint32_t)((uint32_t)c->x[20] & 0x1fu);
L_42b6064:;
    if ((uint32_t)c->x[20] == 0) { goto L_42b6090; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x3f5u);
    c->x[20] = (uint64_t)(c->x[8] - (uint64_t)(int64_t)(int32_t)c->x[20]);
L_42b6074:;
    g_ld8_u(c, 0x268u);
    if (((c->x[8] >> 5) & 1) != 0) { goto L_42b6090; }
    g_ldst_s(c, 0x45aa0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x42b6088ull; f_42c944c(c);
    g_addi64(c, 0x1294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_42b6074; }
L_42b6090:;
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ld64_u(c, 0x43f7u);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_42b60a8(Cpu *c) {
    FN_ENTER(0x42b60a8ull);
L_42b60a8:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x36u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint64_t)(0x45f2000ull);
    g_ld8_u(c, 0x2d5u);
    g_addi64(c, 0x184000u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    hle_memchr(c);
    if (c->x[0] == 0) { goto L_42b6114; }
    c->x[0] = (uint32_t)(0x4e8u);
    c->x[30] = 0x42b60e4ull; f_42c052c(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_42b61d4; }
    c->x[2] = (uint32_t)(0u | 0xe0u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[1] = (uint32_t)(0x2bu);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x42b6108ull; f_42cc69c(c);
    if (c->x[0] == 0) { goto L_42b6128; }
    c->x[8] = (uint32_t)(0u | 0x80u);
    goto L_42b6140;
L_42b6114:;
    c->x[30] = 0x42b6118ull; f_42bd53c(c);
    c->x[8] = (uint32_t)(0x16u);
    c->x[19] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x8u);
    goto L_42b61d4;
L_42b6128:;
    g_addsub_is(c, 0xe4abfu);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_csel(c, 0x2129u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] | 0x80u);
    g_st32_u(c, 0x269u);
L_42b6140:;
    g_addsub_is(c, 0xc2abfu);
    if (COND_NE(c)) { goto L_42b614c; }
    g_st32_u(c, 0x268u);
L_42b614c:;
    c->x[9] = (uint64_t)(0x46be000ull);
    c->x[8] = (uint32_t)(0u | 0x400u);
    g_addi64(c, 0xe826au);
    g_ld64_u(c, 0x34529u);
    c->x[11] = (uint64_t)(0x46be000ull);
    c->x[21] = (uint64_t)(0x46b4000ull);
    g_st32_u(c, 0x7a74u);
    g_stp64_d(c, 0x174d0au);
    c->x[10] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x1002b5u);
    g_st64_u(c, 0x2a69u);
    c->x[9] = (uint64_t)(0x46be000ull);
    c->x[8] = (uint32_t)(0u | 0xffu);
    g_ld64_u(c, 0x4d29u);
    g_ld64_u(c, 0x6b54au);
    g_ld64_u(c, 0x7ed6bu);
    g_ld32_u(c, 0x6acu);
    g_st8_u(c, 0x20e68u);
    g_stp64_d(c, 0x114d49u);
    g_st64_u(c, 0xe6bu);
    if ((uint32_t)c->x[12] != 0) { goto L_42b61a4; }
    g_st8_u(c, 0x21268u);
L_42b61a4:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x42b61acull; f_42b6218(c);
    g_addi64(c, 0x202b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x42b61b8ull; f_42b7534(c);
    g_ld64_u(c, 0xea8u);
    g_st64_u(c, 0x3a68u);
    if (c->x[8] == 0) { goto L_42b61c8; }
    g_st64_u(c, 0x3513u);
L_42b61c8:;
    g_mov64(c, 0x280u);
    g_st64_u(c, 0xeb3u);
    c->x[30] = 0x42b61d4ull; f_42b7538(c);
L_42b61d4:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_42b61e8(Cpu *c) {
    FN_ENTER(0x42b61e8ull);
L_42b61e8:;
    g_lds_u(c, 0x21008u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_42b61f8; }
    g_addi64(c, 0x88000u);
    TAIL_CALL(f_42caf0c(c));
L_42b61f8:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_42b6200(Cpu *c) {
    FN_ENTER(0x42b6200ull);
L_42b6200:;
    g_lds_u(c, 0x21008u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_42b6214; }
    g_addi64(c, 0x88000u);
    TAIL_CALL(f_42c6a8c(c));
L_42b6214:;
    return;
}
void f_42b6218(Cpu *c) {
    FN_ENTER(0x42b6218ull);
L_42b6218:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x21268u);
    if ((uint32_t)c->x[8] != 0) { goto L_42b6240; }
    g_addi64(c, 0x88260u);
    c->x[30] = 0x42b6238ull; f_42c8f5c(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x21268u);
L_42b6240:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_42b624c(Cpu *c) {
    FN_ENTER(0x42b624cull);
L_42b624c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_lds_u(c, 0x21268u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_42b6274; }
    g_addi64(c, 0x88260u);
    c->x[30] = 0x42b6270ull; f_42c2b1c(c);
    g_st8_u(c, 0x2127fu);
L_42b6274:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_42b6280(Cpu *c) {
    FN_ENTER(0x42b6280ull);
L_42b6280:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_42b6288(Cpu *c) {
    FN_ENTER(0x42b6288ull);
L_42b6288:;
    return;
}
void f_42b628c(Cpu *c) {
    FN_ENTER(0x42b628cull);
L_42b628c:;
    g_ld32_u(c, 0x7800u);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_42b62a8; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x42b62a0ull; f_42c903c(c);
    g_ldp64_d(c, 0x4ffddu);
    TAIL_CALL(f_42c5bfc(c));
L_42b62a8:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_42b62b0(Cpu *c) {
    FN_ENTER(0x42b62b0ull);
L_42b62b0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = 0x46b4100ull;
    g_addi64(c, 0x20293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x42b62d4ull; f_42b7534(c);
    g_ld64_u(c, 0xe94u);
    if (c->x[20] == 0) { goto L_42b6328; }
L_42b62dc:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x42b62e4ull; f_42b61e8(c);
    g_ld64_u(c, 0x1688u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x1e89u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_LS(c)) { goto L_42b630c; }
    g_ld64_u(c, 0x2688u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[2] = (uint64_t)(0ull | 0ull);
    rt_blr(c, 8, 0x42b630cu);
L_42b630c:;
    if ((uint32_t)c->x[21] == 0) { goto L_42b6318; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x42b6318ull; f_42b6200(c);
L_42b6318:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x42b6320ull; f_42b624c(c);
    g_ld64_u(c, 0x3a94u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_42b62dc; }
L_42b6328:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x42b6330ull; f_42b7538(c);
    g_ld64_r(c, 8, 0x46becc0u);
    g_ld64_u(c, 0x113u);
    if (c->x[19] == 0) { goto L_42b6384; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x42b6348ull; f_42b61e8(c);
    g_ld64_u(c, 0x1668u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x1e69u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_LS(c)) { goto L_42b6370; }
    g_ld64_u(c, 0x2668u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[2] = (uint64_t)(0ull | 0ull);
    rt_blr(c, 8, 0x42b6370u);
L_42b6370:;
    if ((uint32_t)c->x[20] == 0) { goto L_42b637c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x42b637cull; f_42b6200(c);
L_42b637c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x42b6384ull; f_42b624c(c);
L_42b6384:;
    g_ld64_r(c, 8, 0x46bdeb8u);
    g_ld64_u(c, 0x113u);
    if (c->x[19] == 0) { goto L_42b63e4; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x42b639cull; f_42b61e8(c);
    g_ld64_u(c, 0x1668u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x1e69u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_LS(c)) { goto L_42b63c4; }
    g_ld64_u(c, 0x2668u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[2] = (uint64_t)(0ull | 0ull);
    rt_blr(c, 8, 0x42b63c4u);
L_42b63c4:;
    if ((uint32_t)c->x[20] == 0) { goto L_42b63d0; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x42b63d0ull; f_42b6200(c);
L_42b63d0:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42b624c(c));
L_42b63e4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_42b63f4(Cpu *c) {
    FN_ENTER(0x42b63f4ull);
L_42b63f4:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_ld64_u(c, 0x3268u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x207fe8u);
    c->x[22] = (uint64_t)(c->x[20] - (uint64_t)(uint32_t)c->x[8]);
    if (c->x[22] == 0) { goto L_42b6438; }
    g_ld32_u(c, 0x7a60u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x42b6434ull; f_42c243c(c);
    goto L_42b643c;
L_42b6438:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_42b643c:;
    g_addsub_rs(c, 0x1d81fu);
    if (COND_NE(c)) { goto L_42b6460; }
    g_ld64_u(c, 0x3262u);
    g_mov64(c, 0x2c0u);
    if (c->x[2] == 0) { goto L_42b6460; }
    g_ld32_u(c, 0x7a60u);
    g_ld64_u(c, 0x2e61u);
    c->x[30] = 0x42b645cull; f_42c243c(c);
    c->x[0] = (uint64_t)(c->x[0] + c->x[22]);
L_42b6460:;
    g_addsub_is(c, 0xc1fu);
    if (COND_LE(c)) { goto L_42b649c; }
    g_addsub_rs(c, 0x1d809u);
    if (COND_LS(c)) { goto L_42b64c0; }
    g_ldp64_d(c, 0x174d48u);
    c->x[9] = (uint64_t)(c->x[8] + c->x[9]);
    g_stp64_d(c, 0x34d28u);
    if (c->x[10] == 0) { goto L_42b64bc; }
    g_addi64(c, 0x1109u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x669u);
    c->x[9] = (uint64_t)(c->x[21] + c->x[20]);
    g_ld8_u(c, 0x108u);
    g_ldst_s(c, 0x1ff0128u);
    goto L_42b64c0;
L_42b649c:;
    g_ld32_u(c, 0x268u);
    v_modimm(c, 0, 1, 0, 0x0ull);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & 0x30u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] ^ 0x10u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    v_st_s(c, 0x41260u);
    g_st32_u(c, 0x268u);
    goto L_42b64c0;
L_42b64bc:;
    g_mov64(c, 0x280u);
L_42b64c0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_42b64d0(Cpu *c) {
    FN_ENTER(0x42b64d0ull);
L_42b64d0:;
    g_ld32_u(c, 0x7800u);
    TAIL_CALL(f_42c1d7c(c));
}
void f_42b64d8(Cpu *c) {
    FN_ENTER(0x42b64d8ull);
L_42b64d8:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x35u);
    g_ld64_u(c, 0x1e96u);
    g_addsub_is(c, 0x7fee7fu);
    g_ld64_u(c, 0x1680u);
    c->x[8] = (uint64_t)(c->x[19] - c->x[22]);
    c->x[24] = (uint64_t)(c->x[8] + c->x[0]);
    if (COND_HI(c)) { goto L_42b6554; }
    g_ld64_u(c, 0x1288u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_CS(c)) { goto L_42b6554; }
    c->x[8] = (uint64_t)(c->x[8] - c->x[0]);
    g_addsub_rs(c, 0x1cd1fu);
    g_csel(c, 0xc2277u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2e2u);
    hle_memcpy(c);
    g_ld64_u(c, 0x1688u);
    c->x[21] = (uint64_t)(c->x[21] + c->x[23]);
    g_ld64_u(c, 0x1e96u);
    c->x[25] = (uint64_t)(c->x[19] - c->x[23]);
    c->x[0] = (uint64_t)(c->x[8] + c->x[23]);
    g_st64_u(c, 0x1680u);
    goto L_42b6558;
L_42b6554:;
    g_mov64(c, 0x279u);
L_42b6558:;
    g_ld32_u(c, 0x7a88u);
    c->x[23] = (uint64_t)(c->x[0] - c->x[22]);
    goto L_42b656c;
L_42b6564:;
    g_ld32_u(c, 0x7a88u);
    c->x[22] = (uint64_t)(c->x[22] + c->x[0]);
L_42b656c:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2e2u);
    c->x[30] = 0x42b657cull; f_42c52ac(c);
    goto L_42b65b0;
L_42b6580:;
    g_ld32_u(c, 0x7a88u);
    g_addsub_is(c, 0xf3fu);
    g_ld64_u(c, 0x2e89u);
    g_csel(c, 0x856d6u);
    g_csel(c, 0x86417u);
    g_mov64(c, 0x2c1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_mov64(c, 0x2e2u);
    g_st64_u(c, 0x1e89u);
    g_st64_u(c, 0x1689u);
    c->x[30] = 0x42b65acull; f_42c52ac(c);
    c->x[25] = (uint64_t)(0ull | 0ull);
L_42b65b0:;
    g_addsub_rs(c, 0x1831fu);
    if (COND_EQ(c)) { goto L_42b65cc; }
    if (((c->x[0] >> 63) & 1) != 0) { goto L_42b65f8; }
    c->x[24] = (uint64_t)(c->x[24] - c->x[0]);
    g_addsub_rs(c, 0x182f7u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_42b6564; }
    __asm__ volatile("" ::: "memory"); goto L_42b6580;
L_42b65cc:;
    g_ldp64_d(c, 0x175128u);
    g_mov64(c, 0x260u);
    c->x[9] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x1e88u);
    g_stp64_d(c, 0x95109u);
L_42b65e0:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_42b65f8:;
    g_ld32_u(c, 0x288u);
    v_modimm(c, 0, 1, 0, 0x0ull);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x1e9fu);
    g_addsub_rs(c, 0x1ceffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x20u);
    v_st_u(c, 0x5280u);
    g_st32_u(c, 0x288u);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_42b65e0; }
    c->x[8] = (uint64_t)(c->x[19] - c->x[25]);
    c->x[0] = (uint64_t)(c->x[8] - c->x[23]);
    __asm__ volatile("" ::: "memory"); goto L_42b65e0;
}
void f_42b6628(Cpu *c) {
    FN_ENTER(0x42b6628ull);
L_42b6628:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_42b6630(Cpu *c) {
    FN_ENTER(0x42b6630ull);
L_42b6630:;
    g_mov64(c, 0x20u);
    return;
}
void f_42b6638(Cpu *c) {
    FN_ENTER(0x42b6638ull);
L_42b6638:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x35u);
    g_ld64_u(c, 0x1e96u);
    g_addsub_is(c, 0x7fee7fu);
    g_ld64_u(c, 0x1680u);
    c->x[8] = (uint64_t)(c->x[19] - c->x[22]);
    c->x[24] = (uint64_t)(c->x[8] + c->x[0]);
    if (COND_HI(c)) { goto L_42b66b4; }
    g_ld64_u(c, 0x1288u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_CS(c)) { goto L_42b66b4; }
    c->x[8] = (uint64_t)(c->x[8] - c->x[0]);
    g_addsub_rs(c, 0x1cd1fu);
    g_csel(c, 0xc2277u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2e2u);
    hle_memcpy(c);
    g_ld64_u(c, 0x1688u);
    c->x[21] = (uint64_t)(c->x[21] + c->x[23]);
    g_ld64_u(c, 0x1e96u);
    c->x[25] = (uint64_t)(c->x[19] - c->x[23]);
    c->x[0] = (uint64_t)(c->x[8] + c->x[23]);
    g_st64_u(c, 0x1680u);
    goto L_42b66b8;
L_42b66b4:;
    g_mov64(c, 0x279u);
L_42b66b8:;
    c->x[23] = (uint64_t)(c->x[0] - c->x[22]);
    goto L_42b66c4;
L_42b66c0:;
    c->x[22] = (uint64_t)(c->x[22] + c->x[0]);
L_42b66c4:;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x42b66d0ull; f_42c478c(c);
    goto L_42b66fc;
L_42b66d4:;
    g_addsub_is(c, 0xf3fu);
    g_ld64_u(c, 0x2e88u);
    g_csel(c, 0x856d6u);
    g_csel(c, 0x86417u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    g_st64_u(c, 0x1e88u);
    g_st64_u(c, 0x1688u);
    c->x[30] = 0x42b66f8ull; f_42c478c(c);
    c->x[25] = (uint64_t)(0ull | 0ull);
L_42b66fc:;
    g_addsub_rs(c, 0x1831fu);
    if (COND_EQ(c)) { goto L_42b6718; }
    if (((c->x[0] >> 63) & 1) != 0) { goto L_42b6744; }
    c->x[24] = (uint64_t)(c->x[24] - c->x[0]);
    g_addsub_rs(c, 0x182f7u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_42b66c0; }
    __asm__ volatile("" ::: "memory"); goto L_42b66d4;
L_42b6718:;
    g_ldp64_d(c, 0x175128u);
    g_mov64(c, 0x260u);
    c->x[9] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x1e88u);
    g_stp64_d(c, 0x95109u);
L_42b672c:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_42b6744:;
    g_ld32_u(c, 0x288u);
    v_modimm(c, 0, 1, 0, 0x0ull);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x1e9fu);
    g_addsub_rs(c, 0x1ceffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x20u);
    v_st_u(c, 0x5280u);
    g_st32_u(c, 0x288u);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_42b672c; }
    c->x[8] = (uint64_t)(c->x[19] - c->x[25]);
    c->x[0] = (uint64_t)(c->x[8] - c->x[23]);
    __asm__ volatile("" ::: "memory"); goto L_42b672c;
}
void f_42b6774(Cpu *c) {
    FN_ENTER(0x42b6774ull);
L_42b6774:;
    g_addi64(c, 0x1107ffu);
    g_st64_u(c, 0x73fcu);
    g_stp64_d(c, 0x3d7e74u);
    g_stp64_d(c, 0x417fddu);
    g_addi64(c, 0x1003fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0xe0u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[8] = (uint64_t)(0xffffffffffffffffull);
    g_st64_u(c, 0x2ff4u);
    c->x[9] = (uint32_t)(0u | 0xffu);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x37d14u);
    g_st8_u(c, 0x213e9u);
    c->x[30] = 0x42b67c0ull; f_42c32ec(c);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x42b67d0ull; f_42cd80c(c);
    if (c->x[19] == 0) { goto L_42b67f0; }
    g_ldp64_d(c, 0x37d28u);
    g_ld64_u(c, 0x6feau);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    g_addsub_rs(c, 0xa908u);
    c->x[8] = (uint64_t)(c->x[20] + c->x[8]);
    g_csel(c, 0x8d108u);
    g_st64_u(c, 0x268u);
L_42b67f0:;
    g_ldp64_d(c, 0x417fddu);
    g_ldp64_d(c, 0x3d7e74u);
    g_ld64_u(c, 0x73fcu);
    fp_dp1_p(c, 0x5000u);
    g_addi64(c, 0x1103ffu);
    return;
}
void f_42b6808(Cpu *c) {
    FN_ENTER(0x42b6808ull);
L_42b6808:;
    g_addi64(c, 0x1107ffu);
    g_st64_u(c, 0x73fcu);
    g_stp64_d(c, 0x3d7e74u);
    g_stp64_d(c, 0x417fddu);
    g_addi64(c, 0x1003fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0xe0u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[8] = (uint64_t)(0xffffffffffffffffull);
    g_st64_u(c, 0x2ff4u);
    c->x[9] = (uint32_t)(0u | 0xffu);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x37d14u);
    g_st8_u(c, 0x213e9u);
    c->x[30] = 0x42b6854ull; f_42c32ec(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x42b6864ull; f_42cd80c(c);
    if (c->x[19] == 0) { goto L_42b6884; }
    g_ldp64_d(c, 0x37d28u);
    g_ld64_u(c, 0x6feau);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    g_addsub_rs(c, 0xa908u);
    c->x[8] = (uint64_t)(c->x[20] + c->x[8]);
    g_csel(c, 0x8d108u);
    g_st64_u(c, 0x268u);
L_42b6884:;
    g_ldp64_d(c, 0x417fddu);
    g_ldp64_d(c, 0x3d7e74u);
    g_ld64_u(c, 0x73fcu);
    g_addi64(c, 0x1103ffu);
    return;
}
void f_42b6898(Cpu *c) {
    FN_ENTER(0x42b6898ull);
L_42b6898:;
    g_addi64(c, 0x1107ffu);
    g_st64_u(c, 0x73fcu);
    g_stp64_d(c, 0x3d7e74u);
    g_stp64_d(c, 0x417fddu);
    g_addi64(c, 0x1003fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0xe0u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[8] = (uint64_t)(0xffffffffffffffffull);
    g_st64_u(c, 0x2ff4u);
    c->x[9] = (uint32_t)(0u | 0xffu);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x37d14u);
    g_st8_u(c, 0x213e9u);
    c->x[30] = 0x42b68e4ull; f_42c32ec(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x42b68f4ull; f_42cba2c(c);
    if (c->x[19] == 0) { goto L_42b6914; }
    g_ldp64_d(c, 0x37d28u);
    g_ld64_u(c, 0x6feau);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    g_addsub_rs(c, 0xa908u);
    c->x[8] = (uint64_t)(c->x[20] + c->x[8]);
    g_csel(c, 0x8d108u);
    g_st64_u(c, 0x268u);
L_42b6914:;
    g_ldp64_d(c, 0x417fddu);
    g_ldp64_d(c, 0x3d7e74u);
    g_ld64_u(c, 0x73fcu);
    g_addi64(c, 0x1103ffu);
    return;
}
void f_42b6928(Cpu *c) {
    FN_ENTER(0x42b6928ull);
L_42b6928:;
    g_addi64(c, 0x1507ffu);
    g_stp64_d(c, 0x497ebcu);
    g_stp64_d(c, 0x4d7e74u);
    g_stp64_d(c, 0x517fddu);
    g_addi64(c, 0x1403fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0xe0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x607a8u);
    g_addi64(c, 0x4115u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0u | 0x3cu);
    c->x[10] = (uint64_t)(0x42b6000ull);
    c->x[9] = (uint32_t)(0u | 0xffu);
    g_stp64_d(c, 0x177d15u);
    g_addi64(c, 0xb5414au);
    g_addi64(c, 0x4695u);
    g_st8_u(c, 0x213e9u);
    g_st64_u(c, 0x23eau);
L_42b697c:;
    g_ldst_s(c, 0x4daa0u);
    c->x[30] = 0x42b6984ull; f_42bed7c(c);
    if ((uint32_t)c->x[0] != 0) { __asm__ volatile("" ::: "memory"); goto L_42b697c; }
    g_addi64(c, 0x3e0u);
    g_st64_u(c, 0x57f5u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x42b6998ull; f_42c32ec(c);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x42b69a8ull; f_42cd80c(c);
    c->x[30] = 0x42b69acull; f_42c8fac(c);
    if (c->x[19] == 0) { goto L_42b69cc; }
    g_ldp64_d(c, 0x37d28u);
    g_ld64_u(c, 0x6feau);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    g_addsub_rs(c, 0xa908u);
    c->x[8] = (uint64_t)(c->x[21] + (c->x[8] << 2));
    g_csel(c, 0x82288u);
    g_st64_u(c, 0x268u);
L_42b69cc:;
    c->x[30] = 0x42b69d0ull; f_42be64c(c);
    g_ldp64_d(c, 0x517fddu);
    g_ldp64_d(c, 0x4d7e74u);
    g_ldp64_d(c, 0x497ebcu);
    g_addi64(c, 0x1503ffu);
    return;
}
void f_42b69e4(Cpu *c) {
    FN_ENTER(0x42b69e4ull);
L_42b69e4:;
    g_addi64(c, 0x1507ffu);
    g_stp64_d(c, 0x497ebcu);
    g_stp64_d(c, 0x4d7e74u);
    g_stp64_d(c, 0x517fddu);
    g_addi64(c, 0x1403fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0xe0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x607a8u);
    g_addi64(c, 0x4115u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0u | 0x3cu);
    c->x[10] = (uint64_t)(0x42b6000ull);
    c->x[9] = (uint32_t)(0u | 0xffu);
    g_stp64_d(c, 0x177d15u);
    g_addi64(c, 0xb5414au);
    g_addi64(c, 0x4695u);
    g_st8_u(c, 0x213e9u);
    g_st64_u(c, 0x23eau);
L_42b6a38:;
    g_ldst_s(c, 0x4daa0u);
    c->x[30] = 0x42b6a40ull; f_42bed7c(c);
    if ((uint32_t)c->x[0] != 0) { __asm__ volatile("" ::: "memory"); goto L_42b6a38; }
    g_addi64(c, 0x3e0u);
    g_st64_u(c, 0x57f5u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x42b6a54ull; f_42c32ec(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x42b6a64ull; f_42cd80c(c);
    if (c->x[19] == 0) { goto L_42b6a84; }
    g_ldp64_d(c, 0x37d28u);
    g_ld64_u(c, 0x6feau);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    g_addsub_rs(c, 0xa908u);
    c->x[8] = (uint64_t)(c->x[21] + (c->x[8] << 2));
    g_csel(c, 0x82288u);
    g_st64_u(c, 0x268u);
L_42b6a84:;
    g_ldp64_d(c, 0x517fddu);
    g_ldp64_d(c, 0x4d7e74u);
    g_ldp64_d(c, 0x497ebcu);
    g_addi64(c, 0x1503ffu);
    return;
}
void f_42b6a98(Cpu *c) {
    FN_ENTER(0x42b6a98ull);
L_42b6a98:;
    g_addi64(c, 0x1507ffu);
    g_stp64_d(c, 0x497ebcu);
    g_stp64_d(c, 0x4d7e74u);
    g_stp64_d(c, 0x517fddu);
    g_addi64(c, 0x1403fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0xe0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x607a8u);
    g_addi64(c, 0x4115u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0u | 0x3cu);
    c->x[10] = (uint64_t)(0x42b6000ull);
    c->x[9] = (uint32_t)(0u | 0xffu);
    g_stp64_d(c, 0x177d15u);
    g_addi64(c, 0xb5414au);
    g_addi64(c, 0x4695u);
    g_st8_u(c, 0x213e9u);
    g_st64_u(c, 0x23eau);
L_42b6aec:;
    g_ldst_s(c, 0x4daa0u);
    c->x[30] = 0x42b6af4ull; f_42bed7c(c);
    if ((uint32_t)c->x[0] != 0) { __asm__ volatile("" ::: "memory"); goto L_42b6aec; }
    g_addi64(c, 0x3e0u);
    g_st64_u(c, 0x57f5u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x42b6b08ull; f_42c32ec(c);
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x42b6b18ull; f_42cba2c(c);
    c->x[30] = 0x42b6b1cull; f_42c677c(c);
    if (c->x[19] == 0) { goto L_42b6b3c; }
    g_ldp64_d(c, 0x37d28u);
    g_ld64_u(c, 0x6feau);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    g_addsub_rs(c, 0xa908u);
    c->x[8] = (uint64_t)(c->x[21] + (c->x[8] << 2));
    g_csel(c, 0x82288u);
    g_st64_u(c, 0x268u);
L_42b6b3c:;
    c->x[30] = 0x42b6b40ull; f_42c8fac(c);
    g_ldp64_d(c, 0x517fddu);
    g_ldp64_d(c, 0x4d7e74u);
    g_ldp64_d(c, 0x497ebcu);
    g_addi64(c, 0x1503ffu);
    return;
}
void f_42b6b54(Cpu *c) {
    FN_ENTER(0x42b6b54ull);
L_42b6b54:;
    g_ld64_u(c, 0x5409u);
    c->x[8] = 0x45f0d70ull;
    g_ld64_u(c, 0x300bu);
    g_ld32_u(c, 0x12au);
    g_addsub_is(c, 0x95fu);
    g_csel(c, 0x8a12au);
    c->x[9] = (uint64_t)(0ull | 0ull);
    if (c->x[11] == 0) { goto L_42b6ba4; }
    c->x[8] = (uint32_t)(0u | 0x40u);
L_42b6b7c:;
    g_ldst_x(c, 0x5b254bu);
    if ((uint32_t)c->x[11] == 0) { goto L_42b6ba4; }
    g_addsub_is(c, 0x10097fu);
    g_ld64_u(c, 0x2c0cu);
    g_csel(c, 0x1a16bu);
    g_ldst_x(c, 0x18258bu);
    g_addi64(c, 0x1129u);
    g_ld64_u(c, 0x300bu);
    g_addsub_rs(c, 0x1ad3fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_42b6b7c; }
L_42b6ba4:;
    g_ld64_u(c, 0x2c0bu);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[10] + (c->x[9] << 2));
    c->x[12] = (uint64_t)(c->x[11] + c->x[9]);
    g_st64_u(c, 0x540au);
    g_stp64_d(c, 0x3018bu);
    if (c->x[2] == 0) { goto L_42b6bd8; }
    if (c->x[9] == 0) { goto L_42b6bd8; }
    g_addi64(c, 0x1168u);
    g_st64_u(c, 0x408u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_ld8_u(c, 0x169u);
    g_st8_u(c, 0x29u);
L_42b6bd8:;
    g_mov64(c, 0x100u);
    return;
}
void f_42b6be0(Cpu *c) {
    FN_ENTER(0x42b6be0ull);
L_42b6be0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] ^ (uint32_t)c->x[0]);
    c->x[8] = (uint64_t)(c->x[8] & 0x7ull);
    if (c->x[8] != 0) { goto L_42b6c74; }
    (void)(logic64(c, c->x[1] & 0x7ull));
    g_csel(c, 0x207fe8u);
    if (c->x[3] == 0) { goto L_42b6c28; }
L_42b6bf8:;
    c->x[9] = (uint64_t)(c->x[1] & 0x7ull);
    if (c->x[9] == 0) { goto L_42b6c28; }
    g_ld8_u(c, 0x28u);
    (void)(subs32(c, (uint32_t)c->x[8], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[2]))));
    g_st8_u(c, 0x8u);
    if (COND_EQ(c)) { goto L_42b6c98; }
    g_addi64(c, 0x1021u);
    (void)(logic64(c, c->x[1] & 0x7ull));
    g_csel(c, 0x207fe8u);
    g_addsub_is(c, 0x2c63u);
    g_addi64(c, 0x1000u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_42b6bf8; }
L_42b6c28:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_42b6c98; }
    c->x[8] = (uint32_t)((uint32_t)c->x[2] & 0xffu);
    c->x[9] = (uint64_t)(0ull | 0x101010101010101ull);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    g_addsub_is(c, 0x10c7fu);
    if (COND_CC(c)) { goto L_42b6c74; }
    c->x[9] = (uint64_t)(0ull | 0xfefefefefefefefeull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0xfeffull);
L_42b6c48:;
    g_ld64_u(c, 0x2au);
    c->x[11] = (uint64_t)(c->x[10] ^ c->x[8]);
    c->x[12] = (uint64_t)(c->x[11] + c->x[9]);
    c->x[11] = (uint64_t)(c->x[12] & (uint64_t)~c->x[11]);
    c->x[11] = (uint64_t)(c->x[11] & 0x8080808080808080ull);
    if (c->x[11] != 0) { goto L_42b6c74; }
    g_addi64(c, 0x8463u);
    g_addi64(c, 0x8021u);
    g_ldst_s(c, 0x84c0au);
    g_addsub_is(c, 0xec7fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_42b6c48; }
L_42b6c74:;
    if (c->x[3] == 0) { goto L_42b6c98; }
L_42b6c78:;
    g_ld8_u(c, 0x28u);
    (void)(subs32(c, (uint32_t)c->x[8], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[2]))));
    g_st8_u(c, 0x8u);
    if (COND_EQ(c)) { goto L_42b6c98; }
    g_addi64(c, 0x1463u);
    g_addi64(c, 0x1021u);
    g_addi64(c, 0x1000u);
    if (c->x[3] != 0) { __asm__ volatile("" ::: "memory"); goto L_42b6c78; }
L_42b6c98:;
    g_addsub_is(c, 0xc7fu);
    g_csel(c, 0x2803e0u);
    return;
}
void f_42b6ca4(Cpu *c) {
    hle_memcpy(c);
}
void f_42b7054(Cpu *c) {
    FN_ENTER(0x42b7054ull);
L_42b7054:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addsub_is(c, 0x1ec5fu);
    if (COND_HI(c)) { goto L_42b7078; }
    g_mov64(c, 0x260u);
    hle_memcpy(c);
    goto L_42b70f4;
L_42b7078:;
    g_addsub_is(c, 0x40c49u);
    if (COND_CC(c)) { goto L_42b70cc; }
    c->x[10] = (uint64_t)(c->x[9] & 0xffffffffffffffe0ull);
    g_addi64(c, 0x20148u);
    g_mov64(c, 0x2bu);
    c->x[1] = (uint64_t)(c->x[1] + c->x[8]);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_mov64(c, 0x26cu);
L_42b7098:;
    g_ldp64_d(c, 0x12dcdu);
    g_ldp64_d(c, 0x52e0fu);
    g_addi64(c, 0x20442u);
    g_stp64_d(c, 0x131cdu);
    g_addi64(c, 0x2016bu);
    g_stp64_d(c, 0x5320fu);
    g_addi64(c, 0x2018cu);
    g_addsub_is(c, 0x3ec5fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_42b7098; }
    c->x[2] = (uint64_t)(c->x[9] - c->x[10]);
    g_addsub_is(c, 0x20c5fu);
    if (COND_CS(c)) { goto L_42b70d0; }
    goto L_42b70dc;
L_42b70cc:;
    g_mov64(c, 0x268u);
L_42b70d0:;
    g_ldp64_d(c, 0x48549u);
    g_addi64(c, 0x10442u);
    g_stp64_d(c, 0x4a149u);
L_42b70dc:;
    if (c->x[2] == 0) { goto L_42b70f4; }
    g_addi64(c, 0x10449u);
    c->x[10] = (uint64_t)(c->x[1] + c->x[9]);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_ldp64_d(c, 0x1292bu);
    g_stp64_d(c, 0x1212bu);
L_42b70f4:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_42b7104(Cpu *c) {
    hle_memmove(c);
}
void f_42b72c4(Cpu *c) {
    FN_ENTER(0x42b72c4ull);
L_42b72c4:;
    g_addsub_is(c, 0x1ec5fu);
    if (COND_HI(c)) { goto L_42b730c; }
    if (c->x[2] == 0) { goto L_42b7420; }
    g_addsub_rs(c, 0x1841fu);
    if (COND_CS(c)) { goto L_42b72f0; }
    g_mov64(c, 0x8u);
L_42b72dc:;
    g_ldst_s(c, 0x15029u);
    g_addi64(c, 0x1442u);
    g_ldst_s(c, 0x14109u);
    if (c->x[2] != 0) { __asm__ volatile("" ::: "memory"); goto L_42b72dc; }
    goto L_42b7420;
L_42b72f0:;
    c->x[8] = (uint64_t)(c->x[1] + c->x[2]);
    c->x[9] = (uint64_t)(c->x[0] + c->x[2]);
    g_addi64(c, 0x1442u);
    g_ldst_s(c, 0x1ff1108u);
    g_ldst_s(c, 0x1ff0128u);
    if (c->x[2] != 0) { __asm__ volatile("" ::: "memory"); goto L_42b72f0; }
    goto L_42b7420;
L_42b730c:;
    g_addsub_rs(c, 0x1841fu);
    if (COND_EQ(c)) { goto L_42b7420; }
    if (COND_CS(c)) { goto L_42b736c; }
    g_addsub_is(c, 0x40c49u);
    if (COND_CC(c)) { goto L_42b73bc; }
    c->x[10] = (uint64_t)(c->x[9] & 0xffffffffffffffe0ull);
    g_addi64(c, 0x20148u);
    g_mov64(c, 0x2bu);
    c->x[1] = (uint64_t)(c->x[1] + c->x[8]);
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_mov64(c, 0xcu);
L_42b7338:;
    v_ld_u(c, 0x1160u);
    g_addi64(c, 0x20442u);
    g_ldp64_d(c, 0x52dcdu);
    g_addi64(c, 0x2016bu);
    g_addsub_is(c, 0x3ec5fu);
    v_st_u(c, 0x1180u);
    g_stp64_d(c, 0x531cdu);
    g_addi64(c, 0x2018cu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_42b7338; }
    c->x[2] = (uint64_t)(c->x[9] - c->x[10]);
    g_addsub_is(c, 0x20c5fu);
    if (COND_CS(c)) { goto L_42b73c0; }
    goto L_42b73cc;
L_42b736c:;
    g_addsub_is(c, 0x40c5fu);
    if (COND_CC(c)) { goto L_42b73e4; }
    c->x[8] = (uint64_t)(c->x[2] & 0x1full);
    c->x[9] = (uint64_t)(c->x[1] + c->x[8]);
    c->x[10] = (uint64_t)(c->x[0] + c->x[8]);
    g_addi64(c, 0x1044bu);
L_42b7384:;
    c->x[12] = (uint64_t)(c->x[1] + c->x[11]);
    c->x[14] = (uint64_t)(c->x[0] + c->x[11]);
    g_addi64(c, 0x20570u);
    g_addi64(c, 0x1056bu);
    g_ldp64_d(c, 0x131edu);
    g_addsub_is(c, 0x3ed7fu);
    g_ldp64_d(c, 0xfd3191u);
    g_mov64(c, 0x20bu);
    g_stp64_d(c, 0x139edu);
    g_stp64_d(c, 0xfd3991u);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_42b7384; }
    g_addsub_is(c, 0x20d1fu);
    if (COND_CS(c)) { goto L_42b73f0; }
    goto L_42b7404;
L_42b73bc:;
    g_mov64(c, 0x8u);
L_42b73c0:;
    g_ldp64_d(c, 0x48549u);
    g_addi64(c, 0x10442u);
    g_stp64_d(c, 0x4a149u);
L_42b73cc:;
    if (c->x[2] == 0) { goto L_42b7420; }
L_42b73d0:;
    g_ldst_s(c, 0x15029u);
    g_addi64(c, 0x1442u);
    g_ldst_s(c, 0x14109u);
    if (c->x[2] != 0) { __asm__ volatile("" ::: "memory"); goto L_42b73d0; }
    goto L_42b7420;
L_42b73e4:;
    c->x[9] = (uint64_t)(c->x[1] + c->x[2]);
    c->x[10] = (uint64_t)(c->x[0] + c->x[2]);
    g_mov64(c, 0x48u);
L_42b73f0:;
    g_ldst_s(c, 0x1f0dd2bu);
    g_addi64(c, 0x10508u);
    g_ld64_u(c, 0x52cu);
    g_ldst_s(c, 0x1f0cd4bu);
    g_st64_u(c, 0x54cu);
L_42b7404:;
    if (c->x[8] == 0) { goto L_42b7420; }
    g_addi64(c, 0x154au);
    g_addi64(c, 0x1529u);
L_42b7410:;
    g_ldst_s(c, 0x1ff512bu);
    g_addi64(c, 0x1508u);
    g_ldst_s(c, 0x1ff414bu);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_42b7410; }
L_42b7420:;
    return;
}
void f_42b7424(Cpu *c) {
    FN_ENTER(0x42b7424ull);
L_42b7424:;
    g_ld32_u(c, 0x1c08u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x28u);
    return;
}
void f_42b7434(Cpu *c) {
    FN_ENTER(0x42b7434ull);
L_42b7434:;
    g_ld32_u(c, 0x2408u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x28u);
    return;
}
void f_42b7444(Cpu *c) {
    FN_ENTER(0x42b7444ull);
L_42b7444:;
    g_ld32_u(c, 0x2008u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x28u);
    return;
}
void f_42b7454(Cpu *c) {
    FN_ENTER(0x42b7454ull);
L_42b7454:;
    TAIL_CALL(f_42ccabc(c));
}
void f_42b7458(Cpu *c) {
    FN_ENTER(0x42b7458ull);
L_42b7458:;
    TAIL_CALL(f_42c06ec(c));
}
void f_42b745c(Cpu *c) {
    FN_ENTER(0x42b745cull);
L_42b745c:;
    TAIL_CALL(f_42cb12c(c));
}
void f_42b7460(Cpu *c) {
    FN_ENTER(0x42b7460ull);
L_42b7460:;
    g_ld32_u(c, 0x8u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 31) & 0x1u);
    g_st32_u(c, 0x28u);
    return;
}
void f_42b7474(Cpu *c) {
    FN_ENTER(0x42b7474ull);
L_42b7474:;
    g_ld32_u(c, 0x8u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x3u);
    g_st32_u(c, 0x28u);
    return;
}
void f_42b7488(Cpu *c) {
    FN_ENTER(0x42b7488ull);
L_42b7488:;
    TAIL_CALL(f_42c50bc(c));
}
void f_42b748c(Cpu *c) {
    FN_ENTER(0x42b748cull);
L_42b748c:;
    TAIL_CALL(f_42cce9c(c));
}
void f_42b7490(Cpu *c) {
    FN_ENTER(0x42b7490ull);
L_42b7490:;
    TAIL_CALL(f_42c810c(c));
}
void f_42b7494(Cpu *c) {
    FN_ENTER(0x42b7494ull);
L_42b7494:;
    TAIL_CALL(f_42c29ec(c));
}
void f_42b7498(Cpu *c) {
    FN_ENTER(0x42b7498ull);
L_42b7498:;
    TAIL_CALL(f_42c7c5c(c));
}
void f_42b749c(Cpu *c) {
    FN_ENTER(0x42b749cull);
L_42b749c:;
    TAIL_CALL(f_42ca3bc(c));
}
void f_42b74a0(Cpu *c) {
    FN_ENTER(0x42b74a0ull);
L_42b74a0:;
    TAIL_CALL(f_42c971c(c));
}
void f_42b74a4(Cpu *c) {
    FN_ENTER(0x42b74a4ull);
L_42b74a4:;
    TAIL_CALL(f_42bf99c(c));
}
void f_42b74a8(Cpu *c) {
    FN_ENTER(0x42b74a8ull);
L_42b74a8:;
    TAIL_CALL(f_42c70bc(c));
}
void f_42b74ac(Cpu *c) {
    FN_ENTER(0x42b74acull);
L_42b74ac:;
    TAIL_CALL(f_42c0d7c(c));
}
void f_42b74b0(Cpu *c) {
    FN_ENTER(0x42b74b0ull);
L_42b74b0:;
    TAIL_CALL(f_42c1abc(c));
}
void f_42b74b4(Cpu *c) {
    FN_ENTER(0x42b74b4ull);
L_42b74b4:;
    TAIL_CALL(f_42bc7ac(c));
}
void f_42b74b8(Cpu *c) {
    FN_ENTER(0x42b74b8ull);
L_42b74b8:;
    TAIL_CALL(f_42c8a2c(c));
}
void f_42b74bc(Cpu *c) {
    FN_ENTER(0x42b74bcull);
L_42b74bc:;
    TAIL_CALL(f_42bc22c(c));
}
void f_42b74c0(Cpu *c) {
    FN_ENTER(0x42b74c0ull);
L_42b74c0:;
    TAIL_CALL(f_42cdecc(c));
}
void f_42b74c4(Cpu *c) {
    FN_ENTER(0x42b74c4ull);
L_42b74c4:;
    TAIL_CALL(f_42bf28c(c));
}
void f_42b74c8(Cpu *c) {
    FN_ENTER(0x42b74c8ull);
L_42b74c8:;
    TAIL_CALL(f_42c431c(c));
}
void f_42b74cc(Cpu *c) {
    FN_ENTER(0x42b74ccull);
L_42b74cc:;
    TAIL_CALL(f_42c99cc(c));
}
void f_42b74d0(Cpu *c) {
    FN_ENTER(0x42b74d0ull);
L_42b74d0:;
    TAIL_CALL(f_42c4d8c(c));
}
void f_42b74d4(Cpu *c) {
    FN_ENTER(0x42b74d4ull);
L_42b74d4:;
    TAIL_CALL(f_42bdf0c(c));
}
void f_42b74d8(Cpu *c) {
    FN_ENTER(0x42b74d8ull);
L_42b74d8:;
    TAIL_CALL(f_42bf6bc(c));
}
void f_42b74dc(Cpu *c) {
    FN_ENTER(0x42b74dcull);
L_42b74dc:;
    TAIL_CALL(f_42c759c(c));
}
void f_42b74e0(Cpu *c) {
    FN_ENTER(0x42b74e0ull);
L_42b74e0:;
    TAIL_CALL(f_42ca2ac(c));
}
void f_42b74e4(Cpu *c) {
    FN_ENTER(0x42b74e4ull);
L_42b74e4:;
    TAIL_CALL(f_42cca1c(c));
}
void f_42b74e8(Cpu *c) {
    FN_ENTER(0x42b74e8ull);
L_42b74e8:;
    TAIL_CALL(f_42c35dc(c));
}
void f_42b74ec(Cpu *c) {
    FN_ENTER(0x42b74ecull);
L_42b74ec:;
    TAIL_CALL(f_42bbf3c(c));
}
void f_42b74f0(Cpu *c) {
    FN_ENTER(0x42b74f0ull);
L_42b74f0:;
    TAIL_CALL(f_42bd08c(c));
}
void f_42b74f4(Cpu *c) {
    FN_ENTER(0x42b74f4ull);
L_42b74f4:;
    TAIL_CALL(f_42c6d7c(c));
}
void f_42b74f8(Cpu *c) {
    FN_ENTER(0x42b74f8ull);
L_42b74f8:;
    TAIL_CALL(f_42bee1c(c));
}
void f_42b74fc(Cpu *c) {
    FN_ENTER(0x42b74fcull);
L_42b74fc:;
    TAIL_CALL(f_42c6d6c(c));
}
void f_42b7500(Cpu *c) {
    FN_ENTER(0x42b7500ull);
L_42b7500:;
    TAIL_CALL(f_42c04bc(c));
}
void f_42b7504(Cpu *c) {
    FN_ENTER(0x42b7504ull);
L_42b7504:;
    TAIL_CALL(f_42c2dbc(c));
}
void f_42b7508(Cpu *c) {
    FN_ENTER(0x42b7508ull);
L_42b7508:;
    TAIL_CALL(f_42c6d5c(c));
}
void f_42b750c(Cpu *c) {
    FN_ENTER(0x42b750cull);
L_42b750c:;
    TAIL_CALL(f_42c825c(c));
}
void f_42b7510(Cpu *c) {
    FN_ENTER(0x42b7510ull);
L_42b7510:;
    TAIL_CALL(f_42c80bc(c));
}
void f_42b7514(Cpu *c) {
    FN_ENTER(0x42b7514ull);
L_42b7514:;
    TAIL_CALL(f_42cbbcc(c));
}
void f_42b7518(Cpu *c) {
    FN_ENTER(0x42b7518ull);
L_42b7518:;
    TAIL_CALL(f_42bf8ac(c));
}
void f_42b751c(Cpu *c) {
    FN_ENTER(0x42b751cull);
L_42b751c:;
    TAIL_CALL(f_42c5bbc(c));
}
void f_42b7520(Cpu *c) {
    FN_ENTER(0x42b7520ull);
L_42b7520:;
    TAIL_CALL(f_42c364c(c));
}
void f_42b7524(Cpu *c) {
    FN_ENTER(0x42b7524ull);
L_42b7524:;
    TAIL_CALL(f_42ce1cc(c));
}
void f_42b7528(Cpu *c) {
    FN_ENTER(0x42b7528ull);
L_42b7528:;
    TAIL_CALL(f_42c327c(c));
}
void f_42b752c(Cpu *c) {
    FN_ENTER(0x42b752cull);
L_42b752c:;
    TAIL_CALL(f_42bedec(c));
}
void f_42b7530(Cpu *c) {
    FN_ENTER(0x42b7530ull);
L_42b7530:;
    TAIL_CALL(f_42cde4c(c));
}
void f_42b7534(Cpu *c) {
    FN_ENTER(0x42b7534ull);
L_42b7534:;
    TAIL_CALL(f_42c9c1c(c));
}
void f_42b7538(Cpu *c) {
    FN_ENTER(0x42b7538ull);
L_42b7538:;
    TAIL_CALL(f_42be4bc(c));
}
void f_42b753c(Cpu *c) {
    FN_ENTER(0x42b753cull);
L_42b753c:;
    TAIL_CALL(f_42bcb4c(c));
}
void f_42b7540(Cpu *c) {
    FN_ENTER(0x42b7540ull);
L_42b7540:;
    TAIL_CALL(f_42c7dbc(c));
}
void f_42b7544(Cpu *c) {
    FN_ENTER(0x42b7544ull);
L_42b7544:;
    TAIL_CALL(f_42cdc1c(c));
}
void f_42b7548(Cpu *c) {
    FN_ENTER(0x42b7548ull);
L_42b7548:;
    if ((uint32_t)c->x[0] == 0) { goto L_42b7570; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x42b7558ull; f_42bd53c(c);
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)(0x16u);
    c->x[0] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x109u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_42b7570:;
    g_mov64(c, 0x20u);
    TAIL_CALL(f_42c3a7c(c));
}
void f_42b7578(Cpu *c) {
    FN_ENTER(0x42b7578ull);
L_42b7578:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    if ((uint32_t)c->x[0] == 0) { goto L_42b75a0; }
    c->x[30] = 0x42b7588ull; f_42bd53c(c);
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)(0x16u);
    c->x[0] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x109u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_42b75a0:;
    g_mov64(c, 0x20u);
    c->x[30] = 0x42b75a8ull; f_42c7d1c(c);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_42b75b4(Cpu *c) {
    FN_ENTER(0x42b75b4ull);
L_42b75b4:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_42b7600; }
    g_addi64(c, 0x3e1u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x42b75d8ull; f_42bd99c(c);
    g_lds_u(c, 0x1800be8u);
    c->x[9] = (uint32_t)(0x10620000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4dd3u);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    g_ld64_u(c, 0x3e9u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 63) & 0x1ull);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xfffffffffc000000ull) | (ROR64(c->x[8], 38) & 0x3ffffffull));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[10]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_stp64_d(c, 0x14d09u);
L_42b7600:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_42b7614(Cpu *c) {
    FN_ENTER(0x42b7614ull);
L_42b7614:;
    TAIL_CALL(f_42c68bc(c));
}
void f_42b7618(Cpu *c) {
    FN_ENTER(0x42b7618ull);
L_42b7618:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x96u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[23] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[2] - 0x25u);
    g_addsub_is(c, 0xaa91fu);
    if (COND_HI(c)) { goto L_42b7f24; }
    c->x[11] = 0x45f2a4cull;
    c->x[10] = (uint32_t)(0x20000u);
    c->x[9] = (uint32_t)(0x7fff0000u);
    g_ldst_x(c, 0x5d2168u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x7u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xf893u);
    c->x[0] = (uint32_t)((uint32_t)c->x[10] + 0x21u);
    c->x[11] = (uint64_t)(c->x[8] + c->x[11]);
    c->x[8] = 0x45c0293ull;
    { uint64_t jt_ = c->x[11]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x42b767cu: goto L_42b767c; case 0x42b78b0u: goto L_42b78b0; case 0x42b78c0u: goto L_42b78c0; case 0x42b78d0u: goto L_42b78d0; case 0x42b78dcu: goto L_42b78dc; case 0x42b78ecu: goto L_42b78ec; case 0x42b7918u: goto L_42b7918; case 0x42b7924u: goto L_42b7924; case 0x42b792cu: goto L_42b792c; case 0x42b7948u: goto L_42b7948; case 0x42b7950u: goto L_42b7950; case 0x42b795cu: goto L_42b795c; case 0x42b7964u: goto L_42b7964; case 0x42b7970u: goto L_42b7970; case 0x42b7988u: goto L_42b7988; case 0x42b7a8cu: goto L_42b7a8c; case 0x42b7adcu: goto L_42b7adc; case 0x42b7ae4u: goto L_42b7ae4; case 0x42b7b14u: goto L_42b7b14; case 0x42b7b28u: goto L_42b7b28; case 0x42b7b34u: goto L_42b7b34; case 0x42b7b3cu: goto L_42b7b3c; case 0x42b7b58u: goto L_42b7b58; case 0x42b7b68u: goto L_42b7b68; case 0x42b7b74u: goto L_42b7b74; case 0x42b7b84u: goto L_42b7b84; case 0x42b7bacu: goto L_42b7bac; case 0x42b7bb4u: goto L_42b7bb4; case 0x42b7bccu: goto L_42b7bcc; case 0x42b7bdcu: goto L_42b7bdc; case 0x42b7bf4u: goto L_42b7bf4; case 0x42b7c00u: goto L_42b7c00; case 0x42b7c04u: goto L_42b7c04; case 0x42b7c10u: goto L_42b7c10; case 0x42b7c38u: goto L_42b7c38; case 0x42b7c68u: goto L_42b7c68; case 0x42b7f24u: goto L_42b7f24; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_42b767c:;
    g_ld32_u(c, 0x1eaau);
    g_lds_u(c, 0x18016a8u);
    g_addsub_is(c, 0x495fu);
    if (COND_GT(c)) { goto L_42b77a4; }
    g_ld32_u(c, 0x1aacu);
    c->x[11] = (uint32_t)(0x92490000u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x2493u);
    c->x[14] = (uint32_t)((uint32_t)c->x[10] + 0x7u);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] + 0x6u);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[10]);
    c->x[10] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[13] * (int64_t)(int32_t)(uint32_t)c->x[11]));
    c->x[15] = (uint32_t)((uint32_t)c->x[12] + 0x171u);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 32) & 0xffffffffull);
    c->x[16] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[15] * (int64_t)(int32_t)(uint32_t)c->x[11]));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[13]);
    c->x[16] = (uint64_t)(ROR64(c->x[16], 32) & 0xffffffffull);
    c->x[17] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[10] >> 31) & 1)) & 0xc0000000u) | (ROR32((uint32_t)c->x[10], 2) & 0x3fffffffu));
    c->x[10] = (uint32_t)((uint32_t)c->x[17] + ((uint32_t)c->x[10] >> 31));
    c->x[16] = (uint32_t)((uint32_t)c->x[16] + (uint32_t)c->x[15]);
    c->x[17] = (uint32_t)(ROR32((uint32_t)c->x[10], 29) & 0xfffffff8u);
    c->x[10] = (uint32_t)((uint32_t)c->x[17] - (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)((uint32_t)c->x[13] - (uint32_t)c->x[10]);
    c->x[17] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[16] >> 31) & 1)) & 0xc0000000u) | (ROR32((uint32_t)c->x[16], 2) & 0x3fffffffu));
    c->x[16] = (uint32_t)((uint32_t)c->x[17] + ((uint32_t)c->x[16] >> 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[14] - (uint32_t)c->x[10]);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[16], 29) & 0xfffffff8u);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] - (uint32_t)c->x[16]);
    c->x[14] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[10] * (int64_t)(int32_t)(uint32_t)c->x[11]));
    c->x[13] = (uint32_t)((uint32_t)c->x[15] - (uint32_t)c->x[13]);
    g_addsub_is(c, 0x69bfu);
    c->x[13] = (uint64_t)(ROR64(c->x[14], 32) & 0xffffffffull);
    g_ld32_u(c, 0x1eaeu);
    c->x[10] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[10]);
    c->x[13] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[10] >> 31) & 1)) & 0xc0000000u) | (ROR32((uint32_t)c->x[10], 2) & 0x3fffffffu));
    c->x[10] = (uint32_t)((uint32_t)c->x[13] + ((uint32_t)c->x[10] >> 31));
    g_csel(c, 0x25294du);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[14]);
    g_addsub_is(c, 0x29bfu);
    if (COND_EQ(c)) { goto L_42b77a4; }
    g_addsub_is(c, 0x6a9bfu);
    if (COND_NE(c)) { goto L_42b7d0c; }
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + 0x173u);
    c->x[11] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[12] * (int64_t)(int32_t)(uint32_t)c->x[11]));
    c->x[11] = (uint64_t)(ROR64(c->x[11], 32) & 0xffffffffull);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[12]);
    c->x[13] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[11] >> 31) & 1)) & 0xc0000000u) | (ROR32((uint32_t)c->x[11], 2) & 0x3fffffffu));
    c->x[11] = (uint32_t)((uint32_t)c->x[13] + ((uint32_t)c->x[11] >> 31));
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[11], 29) & 0xfffffff8u);
    c->x[11] = (uint32_t)((uint32_t)c->x[13] - (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[11]);
    g_addsub_is(c, 0x897fu);
    if (COND_EQ(c)) { goto L_42b7d0c; }
    g_addsub_is(c, 0x697fu);
    if (COND_NE(c)) { goto L_42b77a4; }
    c->x[11] = (uint32_t)((uint32_t)c->x[8] - 0x7d0u);
    g_addsub_rs(c, 0x1251fu);
    g_csel(c, 0x6216bu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x76cu);
    c->x[12] = (uint32_t)((uint32_t)c->x[11] & 0x3u);
    if ((uint32_t)c->x[12] != 0) { goto L_42b77a4; }
    c->x[12] = (uint32_t)(0x51eb0000u);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffff0000u) | 0x851fu);
    c->x[15] = (uint32_t)(0x64u);
    c->x[12] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[11] * (int64_t)(int32_t)(uint32_t)c->x[12]));
    c->x[14] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[12] >> 63) & 1)) & 0xfffffffff8000000ull) | (ROR64(c->x[12], 37) & 0x7ffffffull));
    c->x[13] = (uint64_t)(ROR64(c->x[12], 63) & 0x1ull);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[13]);
    c->x[14] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[14] * (uint32_t)c->x[15]);
    if ((uint32_t)c->x[14] != 0) { goto L_42b7d0c; }
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[12] >> 63) & 1)) & 0xfffffffffe000000ull) | (ROR64(c->x[12], 39) & 0x1ffffffull));
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[13]);
    c->x[13] = (uint32_t)(0x190u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[12] * (uint32_t)c->x[13]);
    if ((uint32_t)c->x[11] == 0) { goto L_42b7d0c; }
L_42b77a4:;
    g_addi64(c, 0x76c104u);
    g_addsub_is(c, 0x2d295fu);
    if (COND_LT(c)) { goto L_42b7ed0; }
    g_ld32_u(c, 0x1aacu);
    c->x[11] = (uint32_t)(0x92490000u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x2493u);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] + 0x6u);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[10]);
    c->x[14] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[13] * (int64_t)(int32_t)(uint32_t)c->x[11]));
    c->x[15] = (uint32_t)((uint32_t)c->x[12] + 0x171u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x7u);
    c->x[14] = (uint64_t)(ROR64(c->x[14], 32) & 0xffffffffull);
    c->x[16] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[15] * (int64_t)(int32_t)(uint32_t)c->x[11]));
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[13]);
    c->x[17] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[14] >> 31) & 1)) & 0xc0000000u) | (ROR32((uint32_t)c->x[14], 2) & 0x3fffffffu));
    c->x[14] = (uint32_t)((uint32_t)c->x[17] + ((uint32_t)c->x[14] >> 31));
    c->x[17] = (uint32_t)(ROR32((uint32_t)c->x[14], 29) & 0xfffffff8u);
    c->x[14] = (uint32_t)((uint32_t)c->x[17] - (uint32_t)c->x[14]);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] - (uint32_t)c->x[14]);
    c->x[16] = (uint64_t)(ROR64(c->x[16], 32) & 0xffffffffull);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[13]);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] + (uint32_t)c->x[15]);
    c->x[14] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[10] * (int64_t)(int32_t)(uint32_t)c->x[11]));
    c->x[17] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[16] >> 31) & 1)) & 0xc0000000u) | (ROR32((uint32_t)c->x[16], 2) & 0x3fffffffu));
    c->x[16] = (uint32_t)((uint32_t)c->x[17] + ((uint32_t)c->x[16] >> 31));
    c->x[14] = (uint64_t)(ROR64(c->x[14], 32) & 0xffffffffull);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[16], 29) & 0xfffffff8u);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] - (uint32_t)c->x[16]);
    c->x[10] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[10]);
    c->x[13] = (uint32_t)((uint32_t)c->x[15] - (uint32_t)c->x[13]);
    c->x[14] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[10] >> 31) & 1)) & 0xc0000000u) | (ROR32((uint32_t)c->x[10], 2) & 0x3fffffffu));
    c->x[10] = (uint32_t)((uint32_t)c->x[14] + ((uint32_t)c->x[10] >> 31));
    g_addsub_is(c, 0x69bfu);
    g_csel(c, 0x25294au);
    g_addsub_is(c, 0x6a95fu);
    if (COND_EQ(c)) { goto L_42b7da8; }
    if ((uint32_t)c->x[10] != 0) { goto L_42b7ec4; }
    c->x[10] = (uint32_t)((uint32_t)c->x[12] + 0x6u);
    c->x[11] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[10] * (int64_t)(int32_t)(uint32_t)c->x[11]));
    c->x[11] = (uint64_t)(ROR64(c->x[11], 32) & 0xffffffffull);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[10]);
    c->x[12] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[11] >> 31) & 1)) & 0xc0000000u) | (ROR32((uint32_t)c->x[11], 2) & 0x3fffffffu));
    c->x[11] = (uint32_t)((uint32_t)c->x[12] + ((uint32_t)c->x[11] >> 31));
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[11], 29) & 0xfffffff8u);
    c->x[11] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[11]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[11]);
    g_addsub_is(c, 0x895fu);
    if (COND_EQ(c)) { goto L_42b7ec0; }
    g_addsub_is(c, 0xa95fu);
    if (COND_NE(c)) { goto L_42b7e48; }
    c->x[11] = (uint32_t)(0x51eb0000u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x851fu);
    c->x[10] = (uint32_t)(0x190u);
    c->x[12] = (uint64_t)(0ull + c->x[8] * c->x[11]);
    c->x[13] = (uint64_t)(ROR64(c->x[12], 63) & 0x1ull);
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[12] >> 63) & 1)) & 0xfffffffffe000000ull) | (ROR64(c->x[12], 39) & 0x1ffffffull));
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[13]);
    c->x[12] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[12] * (uint32_t)c->x[10]);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] - 0x1u);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - 0x7d1u);
    g_addsub_rs(c, 0x125bfu);
    g_csel(c, 0x63589u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x76cu);
    c->x[12] = (uint32_t)((uint32_t)c->x[9] & 0x3u);
    if ((uint32_t)c->x[12] == 0) { goto L_42b7e8c; }
    c->x[10] = (uint32_t)(0x34u);
    goto L_42b7ec4;
L_42b78b0:;
    g_ld32_u(c, 0x12a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[10]);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x7u);
    goto L_42b7b98;
L_42b78c0:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[23] = 0x45c3b39ull;
    goto L_42b7f20;
L_42b78d0:;
    g_ld32_u(c, 0x1aa8u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[10]);
    goto L_42b7b98;
L_42b78dc:;
    g_ld32_u(c, 0x12a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[10]);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x13u);
    goto L_42b7b98;
L_42b78ec:;
    g_lds_u(c, 0x18016a8u);
    c->x[9] = (uint64_t)(0xa3d7000000000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff0000ffffffffull) | 0xa3d00000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffff0000ffffull) | 0x70a30000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0xd70bull);
    g_addi64(c, 0x76c108u);
    c->x[9] = (uint64_t)(smulh64(c->x[8], c->x[9]));
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xfc00000000000000ull) | (ROR64(c->x[8], 6) & 0x3ffffffffffffffull));
    c->x[4] = (uint64_t)(c->x[9] + (c->x[8] >> 63));
    goto L_42b7f00;
L_42b7918:;
    c->x[8] = 0x45f2ba8ull;
    goto L_42b7c10;
L_42b7924:;
    g_lds_u(c, 0x1800aa4u);
    goto L_42b7f00;
L_42b792c:;
    g_lds_u(c, 0x1800aa8u);
    c->x[4] = (uint32_t)(0u | 0xcu);
    if ((uint32_t)c->x[8] == 0) { goto L_42b7f00; }
    g_addi64(c, 0xc509u);
    g_addsub_is(c, 0x1891fu);
    g_csel(c, 0xe2124u);
    goto L_42b7f00;
L_42b7948:;
    g_lds_u(c, 0x18006a4u);
    goto L_42b7f00;
L_42b7950:;
    c->x[8] = 0x45f0f28ull;
    goto L_42b7c10;
L_42b795c:;
    g_lds_u(c, 0x18002a4u);
    goto L_42b7f00;
L_42b7964:;
    c->x[8] = 0x45c029cull;
    goto L_42b7c10;
L_42b7970:;
    g_ldp32_d(c, 0xd5509u);
    c->x[10] = (uint32_t)(0x92490000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x2493u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x7u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    goto L_42b7ac4;
L_42b7988:;
    g_ldp32_d(c, 0xd5588u);
    c->x[10] = (uint32_t)(0x92490000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x2493u);
    c->x[13] = (uint32_t)((uint32_t)c->x[8] + 0x6u);
    c->x[11] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[12]);
    c->x[8] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[13] * (int64_t)(int32_t)(uint32_t)c->x[10]));
    c->x[14] = (uint32_t)((uint32_t)c->x[11] + 0x171u);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + 0x7u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[15] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[14] * (int64_t)(int32_t)(uint32_t)c->x[10]));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[13]);
    c->x[16] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xc0000000u) | (ROR32((uint32_t)c->x[8], 2) & 0x3fffffffu));
    c->x[8] = (uint32_t)((uint32_t)c->x[16] + ((uint32_t)c->x[8] >> 31));
    c->x[16] = (uint32_t)(ROR32((uint32_t)c->x[8], 29) & 0xfffffff8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[16] - (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[13] - (uint32_t)c->x[8]);
    c->x[15] = (uint64_t)(ROR64(c->x[15], 32) & 0xffffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[8]);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[14]);
    c->x[13] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[8] * (int64_t)(int32_t)(uint32_t)c->x[10]));
    c->x[16] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[15] >> 31) & 1)) & 0xc0000000u) | (ROR32((uint32_t)c->x[15], 2) & 0x3fffffffu));
    c->x[15] = (uint32_t)((uint32_t)c->x[16] + ((uint32_t)c->x[15] >> 31));
    c->x[13] = (uint64_t)(ROR64(c->x[13], 32) & 0xffffffffull);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[15], 29) & 0xfffffff8u);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[15]);
    c->x[8] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[8]);
    c->x[12] = (uint32_t)((uint32_t)c->x[14] - (uint32_t)c->x[12]);
    c->x[13] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xc0000000u) | (ROR32((uint32_t)c->x[8], 2) & 0x3fffffffu));
    c->x[8] = (uint32_t)((uint32_t)c->x[13] + ((uint32_t)c->x[8] >> 31));
    g_addsub_is(c, 0x699fu);
    g_csel(c, 0x252108u);
    g_addsub_is(c, 0x6a91fu);
    if (COND_EQ(c)) { goto L_42b7d14; }
    if ((uint32_t)c->x[8] != 0) { goto L_42b7c5c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[11] + 0x6u);
    c->x[10] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[8] * (int64_t)(int32_t)(uint32_t)c->x[10]));
    c->x[10] = (uint64_t)(ROR64(c->x[10], 32) & 0xffffffffull);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[8]);
    c->x[11] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[10] >> 31) & 1)) & 0xc0000000u) | (ROR32((uint32_t)c->x[10], 2) & 0x3fffffffu));
    c->x[10] = (uint32_t)((uint32_t)c->x[11] + ((uint32_t)c->x[10] >> 31));
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[10], 29) & 0xfffffff8u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[10]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[10]);
    g_addsub_is(c, 0x891fu);
    if (COND_EQ(c)) { goto L_42b7e84; }
    g_addsub_is(c, 0xa91fu);
    if (COND_NE(c)) { goto L_42b7e38; }
    g_lds_u(c, 0x18016abu);
    c->x[10] = (uint32_t)(0x51eb0000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x851fu);
    c->x[8] = (uint32_t)(0x190u);
    c->x[12] = (uint64_t)(0ull + c->x[11] * c->x[10]);
    c->x[13] = (uint64_t)(ROR64(c->x[12], 63) & 0x1ull);
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[12] >> 63) & 1)) & 0xfffffffffe000000ull) | (ROR64(c->x[12], 39) & 0x1ffffffull));
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[13]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[12] * (uint32_t)c->x[8]);
    c->x[12] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x7d1u);
    g_addsub_rs(c, 0x1259fu);
    g_csel(c, 0x63169u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x76cu);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] & 0x3u);
    if ((uint32_t)c->x[11] == 0) { goto L_42b7e50; }
    c->x[8] = (uint32_t)(0x34u);
    goto L_42b7c5c;
L_42b7a8c:;
    g_ldp32_d(c, 0xd5528u);
    c->x[10] = (uint32_t)(0x92490000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x2493u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x6u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x7u);
    c->x[11] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[8] * (int64_t)(int32_t)(uint32_t)c->x[10]));
    c->x[11] = (uint64_t)(ROR64(c->x[11], 32) & 0xffffffffull);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[8]);
    c->x[12] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[11] >> 31) & 1)) & 0xc0000000u) | (ROR32((uint32_t)c->x[11], 2) & 0x3fffffffu));
    c->x[11] = (uint32_t)((uint32_t)c->x[12] + ((uint32_t)c->x[11] >> 31));
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[11], 29) & 0xfffffff8u);
    c->x[11] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[11]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[11]);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
L_42b7ac4:;
    c->x[9] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[8] * (int64_t)(int32_t)(uint32_t)c->x[10]));
    c->x[9] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xc0000000u) | (ROR32((uint32_t)c->x[8], 2) & 0x3fffffffu));
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + ((uint32_t)c->x[8] >> 31));
    goto L_42b7c5c;
L_42b7adc:;
    c->x[0] = (uint32_t)((uint32_t)c->x[10] + 0x23u);
    goto L_42b7c04;
L_42b7ae4:;
    g_lds_u(c, 0x18016a8u);
    g_addi64(c, 0x76c104u);
    c->x[8] = (uint32_t)(0x2710u);
    g_addsub_rs(c, 0x1209fu);
    if (COND_LT(c)) { goto L_42b7d04; }
    c->x[2] = 0x45f2bb1ull;
    c->x[1] = (uint32_t)(0x64u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x83u);
    c->x[30] = 0x42b7b10ull; f_42c1f1c(c);
    goto L_42b7f18;
L_42b7b14:;
    g_ld32_u(c, 0x22a8u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_42b7cf4; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x42b7b24ull; f_42bcbcc(c);
    goto L_42b7ba0;
L_42b7b28:;
    g_ld32_u(c, 0x1aa8u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x20000u);
    goto L_42b7b98;
L_42b7b34:;
    g_lds_u(c, 0x1800ea4u);
    goto L_42b7f00;
L_42b7b3c:;
    g_ld32_u(c, 0xea3u);
    c->x[2] = 0x45f2ba4ull;
    c->x[1] = (uint32_t)(0x64u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x42b7b54ull; f_42c1f1c(c);
    goto L_42b7f18;
L_42b7b58:;
    g_lds_u(c, 0x1801ea8u);
    c->x[3] = (uint32_t)(0u | 0x3u);
    g_addi64(c, 0x1104u);
    goto L_42b7f04;
L_42b7b68:;
    g_lds_u(c, 0x18012a8u);
    g_addi64(c, 0x1104u);
    goto L_42b7f00;
L_42b7b74:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[23] = 0x45cd9b1ull;
    goto L_42b7f20;
L_42b7b84:;
    g_ld32_u(c, 0xaa8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + 0x1fu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x20u);
    g_addsub_is(c, 0x1691fu);
    g_csel(c, 0x62540u);
L_42b7b98:;
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x42b7ba0ull; f_42c433c(c);
L_42b7ba0:;
    g_mov64(c, 0x17u);
    hle_strlen(c);
    goto L_42b7c30;
L_42b7bac:;
    c->x[0] = (uint32_t)((uint32_t)c->x[10] + 0x24u);
    goto L_42b7c04;
L_42b7bb4:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x42b7bbcull; f_42c377c(c);
    g_ld64_u(c, 0x16a8u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[4] = (uint64_t)(c->x[8] + c->x[0]);
    goto L_42b7f04;
L_42b7bcc:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[23] = 0x45f0a0cull;
    goto L_42b7f20;
L_42b7bdc:;
    g_lds_u(c, 0x1801aa8u);
    c->x[9] = (uint32_t)(0u | 0x7u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x82124u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    goto L_42b7f04;
L_42b7bf4:;
    g_lds_u(c, 0x1801aa4u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    goto L_42b7f04;
L_42b7c00:;
    c->x[0] = (uint32_t)((uint32_t)c->x[10] + 0x22u);
L_42b7c04:;
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x42b7c0cull; f_42c433c(c);
    g_mov64(c, 0x8u);
L_42b7c10:;
    c->x[1] = (uint32_t)(0x64u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x102u);
    g_mov64(c, 0x2a3u);
    g_mov64(c, 0x2c4u);
    c->x[30] = 0x42b7c28ull; f_42cc48c(c);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x853f7u);
L_42b7c30:;
    g_st64_u(c, 0x260u);
    goto L_42b7f24;
L_42b7c38:;
    g_lds_u(c, 0x18016a8u);
    c->x[9] = (uint32_t)(0x51eb0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x851fu);
    c->x[9] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    c->x[10] = (uint64_t)(ROR64(c->x[9], 63) & 0x1ull);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xfffffffff8000000ull) | (ROR64(c->x[9], 37) & 0x7ffffffull));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)(0x64u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9] * (uint32_t)c->x[10]);
L_42b7c5c:;
    c->x[3] = (uint32_t)(0u | 0x2u);
    c->x[4] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    goto L_42b7f04;
L_42b7c68:;
    g_ld32_u(c, 0x22a8u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_42b7cf4; }
    c->x[9] = (uint64_t)(0x48d1000000000000ull);
    g_ld64_u(c, 0x16a8u);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff0000ffffffffull) | 0x59e200000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffff0000ffffull) | 0x6af30000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x7c05ull);
    c->x[10] = (uint32_t)(0xe10u);
    c->x[9] = (uint64_t)(smulh64(c->x[8], c->x[9]));
    c->x[2] = 0x45f2bb7ull;
    c->x[11] = (uint64_t)(ROR64(c->x[9], 63) & 0x1ull);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 10) & 0x3fffffffffffffull);
    c->x[1] = (uint32_t)(0x64u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[11]);
    c->x[11] = (uint64_t)(0xb72e000000000000ull);
    c->x[11] = (uint64_t)((c->x[11] & 0xffff0000ffffffffull) | 0xa61d00000000ull);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9] * (uint32_t)c->x[10]);
    c->x[11] = (uint64_t)((c->x[11] & 0xffffffff0000ffffull) | 0x950c0000ull);
    c->x[11] = (uint64_t)((c->x[11] & 0xffffffffffff0000ull) | 0x83fbull);
    c->x[10] = (uint32_t)(0x88880000u);
    g_addsub_is(c, 0x93fu);
    c->x[8] = (uint64_t)(smulh64(c->x[8], c->x[11]));
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x8889u);
    g_csel(c, 0x32a529u);
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xffc0000000000000ull) | (ROR64(c->x[8], 10) & 0x3fffffffffffffull));
    c->x[10] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[9] * (int64_t)(int32_t)(uint32_t)c->x[10]));
    c->x[3] = (uint64_t)(c->x[11] + (c->x[8] >> 63));
    g_mov64(c, 0x280u);
    c->x[8] = (uint64_t)(ROR64(c->x[10], 32) & 0xffffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xf8000000u) | (ROR32((uint32_t)c->x[8], 5) & 0x7ffffffu));
    c->x[4] = (uint32_t)((uint32_t)c->x[9] + ((uint32_t)c->x[8] >> 31));
    c->x[30] = 0x42b7cf0ull; f_42c1f1c(c);
    goto L_42b7f18;
L_42b7cf4:;
    c->x[23] = (uint64_t)(0x45af000ull);
    g_st64_u(c, 0x27fu);
    g_addi64(c, 0xd9b2f7u);
    goto L_42b7f24;
L_42b7d04:;
    c->x[3] = (uint32_t)(0u | 0x4u);
    goto L_42b7f04;
L_42b7d0c:;
    g_addi64(c, 0x76b104u);
    goto L_42b7ed0;
L_42b7d14:;
    c->x[8] = (uint32_t)((uint32_t)c->x[11] + 0x173u);
    c->x[10] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[8] * (int64_t)(int32_t)(uint32_t)c->x[10]));
    c->x[10] = (uint64_t)(ROR64(c->x[10], 32) & 0xffffffffull);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[8]);
    c->x[11] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[10] >> 31) & 1)) & 0xc0000000u) | (ROR32((uint32_t)c->x[10], 2) & 0x3fffffffu));
    c->x[10] = (uint32_t)((uint32_t)c->x[11] + ((uint32_t)c->x[10] >> 31));
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[10], 29) & 0xfffffff8u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[10]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[10]);
    g_addsub_is(c, 0x891fu);
    if (COND_EQ(c)) { goto L_42b7e40; }
    g_addsub_is(c, 0x691fu);
    if (COND_NE(c)) { goto L_42b7da0; }
    g_ld32_u(c, 0x16a8u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] - 0x7d0u);
    g_addsub_rs(c, 0x1251fu);
    g_csel(c, 0x62148u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x76cu);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0x3u);
    if ((uint32_t)c->x[8] != 0) { goto L_42b7da0; }
    c->x[8] = (uint32_t)(0x51eb0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x851fu);
    c->x[12] = (uint32_t)(0x64u);
    c->x[10] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[9] * (int64_t)(int32_t)(uint32_t)c->x[8]));
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xfffffffff8000000ull) | (ROR64(c->x[10], 37) & 0x7ffffffull));
    c->x[11] = (uint64_t)(ROR64(c->x[10], 63) & 0x1ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[11]);
    c->x[12] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8] * (uint32_t)c->x[12]);
    c->x[8] = (uint32_t)(0x35u);
    if ((uint32_t)c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_42b7c5c; }
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xfffffffffe000000ull) | (ROR64(c->x[10], 39) & 0x1ffffffull));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[11]);
    c->x[11] = (uint32_t)(0x190u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[10] * (uint32_t)c->x[11]);
    if ((uint32_t)c->x[9] == 0) { __asm__ volatile("" ::: "memory"); goto L_42b7c5c; }
L_42b7da0:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_42b7c5c;
L_42b7da8:;
    c->x[10] = (uint32_t)((uint32_t)c->x[12] + 0x173u);
    c->x[11] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[10] * (int64_t)(int32_t)(uint32_t)c->x[11]));
    c->x[11] = (uint64_t)(ROR64(c->x[11], 32) & 0xffffffffull);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[10]);
    c->x[12] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[11] >> 31) & 1)) & 0xc0000000u) | (ROR32((uint32_t)c->x[11], 2) & 0x3fffffffu));
    c->x[11] = (uint32_t)((uint32_t)c->x[12] + ((uint32_t)c->x[11] >> 31));
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[11], 29) & 0xfffffff8u);
    c->x[11] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[11]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[11]);
    g_addsub_is(c, 0x895fu);
    if (COND_EQ(c)) { goto L_42b7ec0; }
    g_addsub_is(c, 0x695fu);
    if (COND_NE(c)) { goto L_42b7e30; }
    c->x[10] = (uint32_t)((uint32_t)c->x[8] - 0x7d0u);
    g_addsub_rs(c, 0x1251fu);
    g_csel(c, 0x62149u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x76cu);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0x3u);
    if ((uint32_t)c->x[10] != 0) { goto L_42b7e30; }
    c->x[10] = (uint32_t)(0x51eb0000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x851fu);
    c->x[13] = (uint32_t)(0x64u);
    c->x[11] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[9] * (int64_t)(int32_t)(uint32_t)c->x[10]));
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[11] >> 63) & 1)) & 0xfffffffff8000000ull) | (ROR64(c->x[11], 37) & 0x7ffffffull));
    c->x[12] = (uint64_t)(ROR64(c->x[11], 63) & 0x1ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[12]);
    c->x[13] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[10] * (uint32_t)c->x[13]);
    c->x[10] = (uint32_t)(0x35u);
    if ((uint32_t)c->x[13] != 0) { goto L_42b7ec4; }
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[11] >> 63) & 1)) & 0xfffffffffe000000ull) | (ROR64(c->x[11], 39) & 0x1ffffffull));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[12]);
    c->x[12] = (uint32_t)(0x190u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[11] * (uint32_t)c->x[12]);
    if ((uint32_t)c->x[9] == 0) { goto L_42b7ec4; }
L_42b7e30:;
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_42b7ec4;
L_42b7e38:;
    c->x[8] = (uint32_t)(0x34u);
    __asm__ volatile("" ::: "memory"); goto L_42b7c5c;
L_42b7e40:;
    c->x[8] = (uint32_t)(0x35u);
    __asm__ volatile("" ::: "memory"); goto L_42b7c5c;
L_42b7e48:;
    c->x[10] = (uint32_t)(0x34u);
    goto L_42b7ec4;
L_42b7e50:;
    c->x[10] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[9] * (int64_t)(int32_t)(uint32_t)c->x[10]));
    c->x[13] = (uint32_t)(0x64u);
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xfffffffff8000000ull) | (ROR64(c->x[10], 37) & 0x7ffffffull));
    c->x[11] = (uint64_t)(ROR64(c->x[10], 63) & 0x1ull);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[11]);
    c->x[12] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[12] * (uint32_t)c->x[13]);
    if ((uint32_t)c->x[12] != 0) { goto L_42b7e84; }
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xfffffffffe000000ull) | (ROR64(c->x[10], 39) & 0x1ffffffull));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[11]);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[10] * (uint32_t)c->x[8]);
    if ((uint32_t)c->x[8] == 0) { goto L_42b7e84; }
    c->x[8] = (uint32_t)(0x34u);
    __asm__ volatile("" ::: "memory"); goto L_42b7c5c;
L_42b7e84:;
    c->x[8] = (uint32_t)(0x35u);
    __asm__ volatile("" ::: "memory"); goto L_42b7c5c;
L_42b7e8c:;
    c->x[11] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[9] * (int64_t)(int32_t)(uint32_t)c->x[11]));
    c->x[14] = (uint32_t)(0x64u);
    c->x[13] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[11] >> 63) & 1)) & 0xfffffffff8000000ull) | (ROR64(c->x[11], 37) & 0x7ffffffull));
    c->x[12] = (uint64_t)(ROR64(c->x[11], 63) & 0x1ull);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[12]);
    c->x[13] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[13] * (uint32_t)c->x[14]);
    if ((uint32_t)c->x[13] != 0) { goto L_42b7ec0; }
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[11] >> 63) & 1)) & 0xfffffffffe000000ull) | (ROR64(c->x[11], 39) & 0x1ffffffull));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[12]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[11] * (uint32_t)c->x[10]);
    if ((uint32_t)c->x[9] == 0) { goto L_42b7ec0; }
    c->x[10] = (uint32_t)(0x34u);
    goto L_42b7ec4;
L_42b7ec0:;
    c->x[10] = (uint32_t)(0x35u);
L_42b7ec4:;
    g_addi64(c, 0x76d108u);
    g_addsub_is(c, 0x295fu);
    g_csel(c, 0x81104u);
L_42b7ed0:;
    g_addsub_is(c, 0xce85fu);
    if (COND_NE(c)) { goto L_42b7f3c; }
    c->x[8] = (uint64_t)(0xa3d7000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0xa3d00000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff0000ffffull) | 0x70a30000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xd70bull);
    c->x[8] = (uint64_t)(smulh64(c->x[4], c->x[8]));
    c->x[8] = (uint64_t)(c->x[8] + c->x[4]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xfc00000000000000ull) | (ROR64(c->x[8], 6) & 0x3ffffffffffffffull));
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] >> 63));
    c->x[9] = (uint32_t)(0x64u);
    c->x[4] = (uint64_t)(c->x[4] - c->x[8] * c->x[9]);
L_42b7f00:;
    c->x[3] = (uint32_t)(0u | 0x2u);
L_42b7f04:;
    c->x[2] = 0x45f2bc1ull;
    c->x[1] = (uint32_t)(0x64u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x42b7f18ull; f_42c1f1c(c);
L_42b7f18:;
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    g_mov64(c, 0x297u);
L_42b7f20:;
    g_st64_u(c, 0x268u);
L_42b7f24:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_mov64(c, 0x2e0u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_42b7f3c:;
    c->x[3] = (uint32_t)(0u | 0x4u);
    __asm__ volatile("" ::: "memory"); goto L_42b7f04;
}
void f_42b7f44(Cpu *c) {
    FN_ENTER(0x42b7f44ull);
L_42b7f44:;
    g_addi64(c, 0xe07ffu);
    g_stp64_d(c, 0x217f7cu);
    g_stp64_d(c, 0x257f3au);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_mov64(c, 0x96u);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x58u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    if (c->x[21] == 0) { goto L_42b81c4; }
    c->x[28] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x3f6u);
L_42b7f88:;
    g_ld8_u(c, 0x308u);
    g_addsub_is(c, 0x4a91fu);
    if (COND_EQ(c)) { goto L_42b7fa8; }
    if ((uint32_t)c->x[8] == 0) { goto L_42b81b8; }
    g_addi64(c, 0x1289u);
    g_ldst_x(c, 0x185268u);
    g_mov64(c, 0x134u);
    goto L_42b8190;
L_42b7fa8:;
    g_ldst_s(c, 0x1d31bu);
    g_addsub_is(c, 0x56b7fu);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0xau);
    g_csel(c, 0x28e31au);
    g_mov64(c, 0x340u);
    c->x[30] = 0x42b7fc4ull; f_42c020c(c);
    g_ld64_u(c, 0x7f8u);
    c->x[25] = (uint64_t)(0ull | 0ull);
    g_ld8_u(c, 0x302u);
    c->x[8] = (uint32_t)((uint32_t)c->x[2] - 0x43u);
    g_addsub_is(c, 0x2c91fu);
    if (COND_HI(c)) { goto L_42b7ffc; }
    c->x[9] = (uint32_t)(0x400000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[28] << ((uint32_t)c->x[8] & 31));
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x19u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    if ((uint32_t)c->x[8] == 0) { goto L_42b7ffc; }
    g_addsub_rs(c, 0x1eb1fu);
    if (COND_NE(c)) (void)subs64(c, c->x[0], 0x0ull); else c->nzcv = 0x0ull;
    g_csel(c, 0x8f019u);
L_42b7ffc:;
    g_addsub_is(c, 0x9e85fu);
    if (COND_EQ(c)) { goto L_42b800c; }
    g_addsub_is(c, 0x8a85fu);
    if (COND_NE(c)) { goto L_42b8010; }
L_42b800c:;
    g_ldst_s(c, 0x1d302u);
L_42b8010:;
    g_addi64(c, 0x143e0u);
    g_addi64(c, 0x587a1u);
    g_mov64(c, 0x2e3u);
    g_mov64(c, 0x2c4u);
    c->x[30] = 0x42b8024ull; f_42c918c(c);
    g_mov64(c, 0x1au);
    if (c->x[26] == 0) { goto L_42b819c; }
    if (c->x[25] != 0) { goto L_42b8048; }
    g_ldst_s(c, 0x1a81fbbu);
    goto L_42b8168;
L_42b8038:;
    g_ldst_s(c, 0x1a81fa8u);
    g_addi64(c, 0x135au);
    g_addi64(c, 0x1508u);
    g_ldst_s(c, 0x1a80fa8u);
L_42b8048:;
    g_ld8_u(c, 0x348u);
    g_addsub_is(c, 0x5691fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_42b8038; }
    g_addsub_is(c, 0x5a91fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_42b8038; }
    g_addsub_is(c, 0x6091fu);
    if (COND_NE(c)) { goto L_42b806c; }
    g_ld8_u(c, 0x748u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_42b8038; }
L_42b806c:;
    g_ld32_u(c, 0x16e8u);
    g_addi64(c, 0x173cu);
    g_addsub_is(c, 0x56b7fu);
    if (COND_NE(c)) { goto L_42b8094; }
    c->x[9] = (uint32_t)(0x1fa4u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_LT(c)) { goto L_42b8094; }
    g_addi64(c, 0x1288u);
    c->x[9] = (uint32_t)(0x2bu);
    goto L_42b80a4;
L_42b8094:;
    g_addsub_is(c, 0xeda11fu);
    if (COND_GT(c)) { goto L_42b80b0; }
    g_addi64(c, 0x1288u);
    c->x[9] = (uint32_t)(0x2du);
L_42b80a4:;
    g_ldst_x(c, 0x185269u);
    g_mov64(c, 0x114u);
    goto L_42b80b4;
L_42b80b0:;
    g_mov64(c, 0x33cu);
L_42b80b4:;
    g_ldst_s(c, 0x1a81fbbu);
    g_addsub_rs(c, 0x1d699u);
    if (COND_CS(c)) { goto L_42b8134; }
    g_addsub_rs(c, 0x1f376u);
    if (COND_CS(c)) { goto L_42b8134; }
    g_addi64(c, 0x1788u);
    g_addsub_rs(c, 0x1a37fu);
    g_csel(c, 0xc6d08u);
    c->x[8] = (uint64_t)(0ull | (uint64_t)~c->x[8]);
    c->x[8] = (uint64_t)(c->x[28] + c->x[8]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[8]);
    g_addsub_rs(c, 0x1a73fu);
    g_csel(c, 0x1c2328u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[20]);
    c->x[2] = (uint64_t)(0ull - c->x[8]);
    c->x[1] = (uint32_t)(0u | 0x30u);
    hle_memset(c);
    g_addsub_rs(c, 0x1e6dfu);
    g_csel(c, 0xc66c8u);
    c->x[9] = (uint64_t)(0ull - c->x[8]);
    g_addsub_is(c, 0x4d3fu);
    if (COND_CC(c)) { goto L_42b8140; }
    c->x[8] = (uint64_t)(c->x[8] & 0x1ull);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    if (c->x[9] == 0) { goto L_42b8140; }
    g_ld64_u(c, 0x3f6u);
    c->x[28] = (uint64_t)(c->x[28] - c->x[9]);
    c->x[20] = (uint64_t)(c->x[20] + c->x[9]);
L_42b8124:;
    g_addi64(c, 0x2529u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_42b8124; }
    if (c->x[8] == 0) { goto L_42b8138; }
    goto L_42b8144;
L_42b8134:;
    g_ld64_u(c, 0x3f6u);
L_42b8138:;
    c->x[28] = (uint32_t)(0u | 0x1u);
    goto L_42b8168;
L_42b8140:;
    g_ld64_u(c, 0x3f6u);
L_42b8144:;
    g_addi64(c, 0x1788u);
    c->x[28] = (uint32_t)(0u | 0x1u);
L_42b814c:;
    g_addi64(c, 0x1294u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_CS(c)) { goto L_42b8168; }
    g_addi64(c, 0x1509u);
    g_addsub_rs(c, 0x1ed1fu);
    g_mov64(c, 0x128u);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_42b814c; }
L_42b8168:;
    c->x[8] = (uint64_t)(c->x[21] - c->x[20]);
    g_addsub_rs(c, 0x1a37fu);
    if (COND_LS(c)) { goto L_42b817c; }
    g_mov64(c, 0x11bu);
    g_ldst_s(c, 0x1a80fa8u);
L_42b817c:;
    c->x[0] = (uint64_t)(c->x[19] + c->x[20]);
    g_mov64(c, 0x341u);
    g_mov64(c, 0x362u);
    hle_memcpy(c);
    c->x[20] = (uint64_t)(c->x[27] + c->x[20]);
L_42b8190:;
    g_addi64(c, 0x1318u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_42b7f88; }
L_42b819c:;
    if (c->x[21] == 0) { goto L_42b81c0; }
    g_addi64(c, 0x16a8u);
    g_addsub_rs(c, 0x1d69fu);
    g_csel(c, 0x85108u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_ldst_x(c, 0x18227fu);
    goto L_42b81c4;
L_42b81b8:;
    g_ldst_x(c, 0x18527fu);
    goto L_42b81c4;
L_42b81c0:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_42b81c4:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_ldp64_d(c, 0x217f7cu);
    g_addi64(c, 0xe03ffu);
    return;
}
void f_42b81e8(Cpu *c) {
    FN_ENTER(0x42b81e8ull);
L_42b81e8:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = 0x46b4100ull;
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_ld32_u(c, 0x5109u);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[9] == 0) { goto L_42b8224; }
    c->x[30] = 0x42b821cull; f_42c4edc(c);
    g_mov64(c, 0x4u);
    goto L_42b8228;
L_42b8224:;
    g_addi64(c, 0x58104u);
L_42b8228:;
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_42cc48c(c));
}
void f_42b8248(Cpu *c) {
    FN_ENTER(0x42b8248ull);
L_42b8248:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x3e1u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x42b8268ull; f_42cb93c(c);
    g_ld64_u(c, 0x3e0u);
    if (c->x[19] == 0) { goto L_42b8274; }
    g_st64_u(c, 0x260u);
L_42b8274:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_42b8284(Cpu *c) {
    FN_ENTER(0x42b8284ull);
L_42b8284:;
    g_st64_u(c, 0x7fu);
    g_st32_u(c, 0x5fu);
    if (c->x[4] == 0) { goto L_42b8294; }
    g_st64_u(c, 0x9fu);
L_42b8294:;
    g_ld64_r(c, 8, 0x46beca0u);
    g_st64_u(c, 0xa8u);
    return;
}
void f_42b82a4(Cpu *c) {
    FN_ENTER(0x42b82a4ull);
L_42b82a4:;
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[10] = 0x45afd9bull;
    g_ld64_u(c, 0x65108u);
    g_ld64_u(c, 0x1809u);
    g_addsub_rs(c, 0x1a13fu);
    g_csel(c, 0x8a140u);
    return;
}
void f_42b82c4(Cpu *c) {
    FN_ENTER(0x42b82c4ull);
L_42b82c4:;
    TAIL_CALL(f_42c878c(c));
}
void f_42b82c8(Cpu *c) {
    FN_ENTER(0x42b82c8ull);
L_42b82c8:;
    TAIL_CALL(f_42c033c(c));
}
void f_42b82cc(Cpu *c) {
    FN_ENTER(0x42b82ccull);
L_42b82cc:;
    TAIL_CALL(f_42c794c(c));
}
void f_42b82d0(Cpu *c) {
    FN_ENTER(0x42b82d0ull);
L_42b82d0:;
    TAIL_CALL(f_42be11c(c));
}
void f_42b82d4(Cpu *c) {
    FN_ENTER(0x42b82d4ull);
L_42b82d4:;
    TAIL_CALL(f_42c519c(c));
}
void f_42b82d8(Cpu *c) {
    FN_ENTER(0x42b82d8ull);
L_42b82d8:;
    TAIL_CALL(f_42cddac(c));
}
void f_42b82dc(Cpu *c) {
    FN_ENTER(0x42b82dcull);
L_42b82dc:;
    TAIL_CALL(f_42ca65c(c));
}
void f_42b82e0(Cpu *c) {
    FN_ENTER(0x42b82e0ull);
L_42b82e0:;
    TAIL_CALL(f_42c538c(c));
}
void f_42b82e4(Cpu *c) {
    FN_ENTER(0x42b82e4ull);
L_42b82e4:;
    TAIL_CALL(f_42c0ffc(c));
}
void f_42b82e8(Cpu *c) {
    FN_ENTER(0x42b82e8ull);
L_42b82e8:;
    TAIL_CALL(f_42ce53c(c));
}
void f_42b82ec(Cpu *c) {
    FN_ENTER(0x42b82ecull);
L_42b82ec:;
    c->x[0] = (uint64_t)(0x42b8000ull);
    c->x[1] = (uint64_t)(0x42b8000ull);
    g_addi64(c, 0x300000u);
    g_addi64(c, 0x304021u);
    TAIL_CALL(f_42c81ec(c));
}
void f_42b8300(Cpu *c) {
    FN_ENTER(0x42b8300ull);
L_42b8300:;
    TAIL_CALL(f_42c052c(c));
}
void f_42b8304(Cpu *c) {
    FN_ENTER(0x42b8304ull);
L_42b8304:;
    TAIL_CALL(f_42cc1bc(c));
}
void f_42b8308(Cpu *c) {
    FN_ENTER(0x42b8308ull);
L_42b8308:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_42b8328; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    g_addsub_is(c, 0x1c0091fu);
    if (COND_NE(c)) { goto L_42b8330; }
    c->x[0] = (uint32_t)(0u | 0x10u);
    return;
L_42b8328:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_42b8330:;
    g_addsub_is(c, 0x391fu);
    if (COND_NE(c)) { goto L_42b8340; }
    c->x[0] = (uint32_t)(0x11u);
    return;
L_42b8340:;
    g_addsub_is(c, 0x40091fu);
    if (COND_NE(c)) { goto L_42b8350; }
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_42b8350:;
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[0], 9) & 0x1fffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - 0xc80u);
    g_addsub_is(c, 0x25895fu);
    if (COND_CS(c)) { goto L_42b8368; }
    c->x[0] = (uint32_t)(0u | 0xcu);
    return;
L_42b8368:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1eu);
    g_addsub_is(c, 0x2093fu);
    if (COND_CS(c)) { goto L_42b837c; }
    c->x[0] = (uint32_t)(0u | 0x1cu);
    return;
L_42b837c:;
    c->x[9] = (uint32_t)(0x170000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x7a00u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_addsub_rs(c, 0x1251fu);
    c->x[8] = (uint32_t)(0x4bu);
    g_csel(c, 0x2900u);
    return;
}
void f_42b8398(Cpu *c) {
    FN_ENTER(0x42b8398ull);
L_42b8398:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_ld8_u(c, 0x268u);
    if ((uint32_t)c->x[8] == 0) { goto L_42b8404; }
    c->x[24] = 0x4760a20ull;
    c->x[26] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x13308u);
L_42b83d4:;
    g_ldst_s(c, 0x1fe1109u);
    if ((uint32_t)c->x[9] == 0) { goto L_42b841c; }
    g_addi64(c, 0x135au);
    g_addi64(c, 0x18108u);
    g_addsub_is(c, 0x200f5fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_42b83d4; }
    g_addsub_is(c, 0x200b5fu);
    if (COND_NE(c)) { goto L_42b842c; }
    c->x[30] = 0x42b83f8ull; f_42bd53c(c);
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)(0x17u);
    goto L_42b8410;
L_42b8404:;
    c->x[30] = 0x42b8408ull; f_42bd53c(c);
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)(0u | 0x2u);
L_42b8410:;
    c->x[0] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x109u);
    goto L_42b8670;
L_42b841c:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x1f50d1fu);
    g_st8_u(c, 0x11fu);
    g_ldst_s(c, 0x1fe0509u);
L_42b842c:;
    c->x[8] = (uint32_t)(0x200000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x3u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_42b8460; }
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_42b8468; }
    if ((uint32_t)c->x[8] != 0) { goto L_42b8544; }
    c->x[8] = (uint32_t)(0u | 0x18u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint64_t)(c->x[24] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[26] * (int64_t)(int32_t)(uint32_t)c->x[8]));
    g_st8_u(c, 0x4d15u);
    goto L_42b846c;
L_42b8460:;
    c->x[21] = (uint32_t)(0u | 0x7u);
    goto L_42b846c;
L_42b8468:;
    c->x[21] = (uint32_t)(0u | 0x6u);
L_42b846c:;
    c->x[25] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[26] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[26] & 0xffffffffull));
    if (((c->x[20] >> 10) & 1) == 0) { goto L_42b8488; }
    c->x[8] = (uint32_t)(0u | 0x18u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint64_t)(c->x[24] + c->x[25] * c->x[8]);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] | 0x4u);
    g_st8_u(c, 0x4909u);
L_42b8488:;
    c->x[8] = (uint32_t)(0u | 0x18u);
    g_mov64(c, 0x261u);
    c->x[23] = (uint64_t)(c->x[24] + c->x[25] * c->x[8]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[27] = (uint32_t)(0x1010000u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x42b84a4ull; f_42c6a1c(c);
    g_mov64(c, 0x16u);
    if (((c->x[20] >> 7) & 1) == 0) { goto L_42b8500; }
    if ((uint32_t)c->x[22] != 0) { goto L_42b8500; }
    c->x[8] = (uint32_t)(0xfefe0000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[26] & (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[27]);
    g_addsub_rs(c, 0x16d1fu);
    if (COND_NE(c)) { goto L_42b8524; }
    c->x[8] = (uint32_t)((uint32_t)c->x[26] & 0xffffu);
    g_addsub_is(c, 0x1fe91fu);
    if (COND_HI(c)) { goto L_42b8524; }
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[8] = (uint64_t)(c->x[24] + (uint64_t)(uint32_t)c->x[8] * (uint64_t)(uint32_t)c->x[9]);
    g_mov64(c, 0x113u);
    g_ldst_s(c, 0x11d269u);
    if (c->x[8] == 0) { goto L_42b8524; }
    if ((uint32_t)c->x[9] == 0) { goto L_42b8524; }
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x42b84f0ull; f_42cc0ec(c);
    g_st8_u(c, 0x27fu);
    c->x[30] = 0x42b84f8ull; f_42bd53c(c);
    g_mov64(c, 0x8u);
    goto L_42b8534;
L_42b8500:;
    c->x[8] = (uint32_t)((uint32_t)c->x[22] & 0x3fffffu);
    g_addsub_is(c, 0x40491fu);
    if (COND_NE(c)) { goto L_42b8568; }
    if (((c->x[20] >> 6) & 1) != 0) { goto L_42b8580; }
    c->x[30] = 0x42b8514ull; f_42bd53c(c);
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[10] = (uint32_t)(0u | 0x2u);
    goto L_42b853c;
L_42b8524:;
    c->x[30] = 0x42b8528ull; f_42bd53c(c);
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)(0x9u);
    g_st32_u(c, 0x109u);
L_42b8534:;
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[10] = (uint32_t)(0x11u);
L_42b853c:;
    c->x[9] = (uint64_t)(c->x[24] + c->x[25] * c->x[9]);
    goto L_42b8558;
L_42b8544:;
    c->x[30] = 0x42b8548ull; f_42bd53c(c);
    c->x[9] = (uint32_t)(0u | 0x18u);
    g_mov64(c, 0x8u);
    c->x[10] = (uint32_t)(0x16u);
    c->x[9] = (uint64_t)(c->x[24] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[26] * (int64_t)(int32_t)(uint32_t)c->x[9]));
L_42b8558:;
    c->x[0] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x10au);
    g_st8_u(c, 0x453fu);
    goto L_42b8670;
L_42b8568:;
    if (((c->x[20] >> 9) & 1) == 0) { goto L_42b85b8; }
    if ((uint32_t)c->x[22] == 0) { goto L_42b85a8; }
    c->x[30] = 0x42b8574ull; f_42bd53c(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x8u);
    goto L_42b85bc;
L_42b8580:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x42b858cull; f_42bf25c(c);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[22] != 0) { goto L_42b85bc; }
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x42b85a4ull; f_42c6a1c(c);
    goto L_42b85b4;
L_42b85a8:;
    g_ld64_u(c, 0x2e0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x42b85b4ull; f_42cc38c(c);
L_42b85b4:;
    g_mov64(c, 0x16u);
L_42b85b8:;
    if ((uint32_t)c->x[22] == 0) { goto L_42b85fc; }
L_42b85bc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[22] & 0x1ffu);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_42b85f4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[22] & 0x3ffe00u);
    g_addsub_is(c, 0x1c0091fu);
    if (COND_EQ(c)) { goto L_42b8604; }
    c->x[9] = (uint32_t)(0x170000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x7a00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_42b860c; }
    c->x[30] = 0x42b85e8ull; f_42bd53c(c);
    c->x[8] = (uint32_t)(0x4bu);
    g_st32_u(c, 0x8u);
    goto L_42b8660;
L_42b85f4:;
    c->x[19] = (uint32_t)(0u | 0x1u);
    goto L_42b8658;
L_42b85fc:;
    c->x[0] = (uint32_t)((uint32_t)c->x[26] | (uint32_t)c->x[27]);
    goto L_42b8670;
L_42b8604:;
    c->x[19] = (uint32_t)(0u | 0x10u);
    goto L_42b8658;
L_42b860c:;
    g_addsub_is(c, 0x391fu);
    if (COND_NE(c)) { goto L_42b861c; }
    c->x[19] = (uint32_t)(0x11u);
    goto L_42b8658;
L_42b861c:;
    g_addsub_is(c, 0x40091fu);
    if (COND_NE(c)) { goto L_42b862c; }
    c->x[19] = (uint32_t)(0u | 0x2u);
    goto L_42b8658;
L_42b862c:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[22], 9) & 0x1fffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0xc80u);
    g_addsub_is(c, 0x25893fu);
    if (COND_CS(c)) { goto L_42b8644; }
    c->x[19] = (uint32_t)(0u | 0xcu);
    goto L_42b8658;
L_42b8644:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1eu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x2091fu);
    c->x[8] = (uint32_t)(0u | 0x1cu);
    g_csel(c, 0x1a513u);
L_42b8658:;
    c->x[30] = 0x42b865cull; f_42bd53c(c);
    g_st32_u(c, 0x13u);
L_42b8660:;
    c->x[8] = (uint32_t)(0u | 0x18u);
    c->x[0] = (uint32_t)(0xffffffffu);
    c->x[8] = (uint64_t)(c->x[24] + c->x[25] * c->x[8]);
    g_st8_u(c, 0x451fu);
L_42b8670:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    return;
}
void f_42b868c(Cpu *c) {
    FN_ENTER(0x42b868cull);
L_42b868c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 16) & 0xffffu);
    g_addsub_is(c, 0x20291fu);
    if (COND_NE(c)) { goto L_42b86e4; }
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    g_addsub_is(c, 0x1fe93fu);
    if (COND_HI(c)) { goto L_42b86e4; }
    c->x[10] = (uint32_t)(0u | 0x18u);
    c->x[11] = 0x4760a20ull;
    c->x[9] = (uint64_t)(c->x[11] + (uint64_t)(uint32_t)c->x[9] * (uint64_t)(uint32_t)c->x[10]);
    g_mov64(c, 0x133u);
    g_ldst_s(c, 0x11d26au);
    if (c->x[9] == 0) { goto L_42b86e4; }
    if ((uint32_t)c->x[10] == 0) { goto L_42b86e4; }
    g_ld64_u(c, 0x120u);
    c->x[30] = 0x42b86d8ull; f_42cc0ec(c);
    c->x[0] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x27fu);
    goto L_42b8718;
L_42b86e4:;
    if ((uint32_t)c->x[8] == 0) { goto L_42b86fc; }
    g_addsub_is(c, 0x40491fu);
    if (COND_NE(c)) { goto L_42b8704; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42bee2c(c));
L_42b86fc:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_42b8718;
L_42b8704:;
    c->x[30] = 0x42b8708ull; f_42bd53c(c);
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)(0x9u);
    c->x[0] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x109u);
L_42b8718:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_42b8724(Cpu *c) {
    FN_ENTER(0x42b8724ull);
L_42b8724:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x28u);
    c->x[20] = (uint32_t)(ROR32((uint32_t)c->x[0], 16) & 0xffffu);
    if ((uint32_t)c->x[20] == 0) { goto L_42b87c0; }
    g_addsub_is(c, 0x202a9fu);
    if (COND_NE(c)) { goto L_42b87d0; }
    c->x[21] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[22] = 0x4760a20ull;
    c->x[20] = (uint64_t)(c->x[22] + (uint64_t)(uint32_t)c->x[21] * (uint64_t)(uint32_t)c->x[9]);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x103u);
    g_mov64(c, 0x264u);
    g_ld64_u(c, 0x281u);
    g_ldst_s(c, 0x8de82u);
    c->x[30] = 0x42b877cull; f_42c420c(c);
    g_mov64(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_42b87f8; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x1ffu);
    g_addsub_is(c, 0x493fu);
    if (COND_NE(c)) { goto L_42b8840; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x3ffe00u);
    g_addsub_is(c, 0x1c0093fu);
    if (COND_EQ(c)) { goto L_42b8848; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)(0x170000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x7a00u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_42b885c; }
    g_addsub_is(c, 0x393fu);
    if (COND_NE(c)) { goto L_42b8870; }
    c->x[19] = (uint32_t)(0x11u);
    goto L_42b884c;
L_42b87c0:;
    if ((uint32_t)c->x[0] == 0) { goto L_42b8824; }
    c->x[30] = 0x42b87c8ull; f_42bd53c(c);
    g_mov64(c, 0x8u);
    goto L_42b87e8;
L_42b87d0:;
    c->x[30] = 0x42b87d4ull; f_42bd53c(c);
    g_mov64(c, 0x8u);
    g_addsub_is(c, 0x404a9fu);
    if (COND_NE(c)) { goto L_42b87e8; }
    c->x[9] = (uint32_t)(0x15u);
    goto L_42b87ec;
L_42b87e8:;
    c->x[9] = (uint32_t)(0x9u);
L_42b87ec:;
    c->x[0] = (uint64_t)(0xffffffffffffffffull);
    g_st32_u(c, 0x109u);
    goto L_42b885c;
L_42b87f8:;
    g_ld64_u(c, 0x7e0u);
    g_addsub_rs(c, 0x1cc1fu);
    if (COND_CS(c)) { goto L_42b8814; }
    c->x[8] = (uint32_t)(0u | 0x18u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint64_t)(c->x[22] + c->x[21] * c->x[8]);
    g_st8_u(c, 0x4109u);
L_42b8814:;
    g_ld64_u(c, 0x288u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[0]);
    g_st64_u(c, 0x288u);
    goto L_42b885c;
L_42b8824:;
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_mov64(c, 0x100u);
    g_addi64(c, 0x403ffu);
    TAIL_CALL(f_42bcedc(c));
L_42b8840:;
    c->x[19] = (uint32_t)(0u | 0x1u);
    goto L_42b884c;
L_42b8848:;
    c->x[19] = (uint32_t)(0u | 0x10u);
L_42b884c:;
    c->x[30] = 0x42b8850ull; f_42bd53c(c);
    g_mov64(c, 0x8u);
    c->x[0] = (uint64_t)(0xffffffffffffffffull);
    g_st32_u(c, 0x113u);
L_42b885c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
L_42b8870:;
    g_addsub_is(c, 0x40093fu);
    if (COND_NE(c)) { goto L_42b8880; }
    c->x[19] = (uint32_t)(0u | 0x2u);
    __asm__ volatile("" ::: "memory"); goto L_42b884c;
L_42b8880:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 9) & 0x1fffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0xc80u);
    g_addsub_is(c, 0x25893fu);
    if (COND_CS(c)) { goto L_42b8898; }
    c->x[19] = (uint32_t)(0u | 0xcu);
    __asm__ volatile("" ::: "memory"); goto L_42b884c;
L_42b8898:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1eu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x2091fu);
    c->x[8] = (uint32_t)(0u | 0x1cu);
    g_csel(c, 0x1a513u);
    __asm__ volatile("" ::: "memory"); goto L_42b884c;
}
void f_42b88b0(Cpu *c) {
    FN_ENTER(0x42b88b0ull);
L_42b88b0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffff0000u);
    c->x[9] = (uint32_t)(0x2020000u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_42b895c; }
    c->x[9] = (uint32_t)(0x1010000u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_42b8938; }
    c->x[20] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    g_addsub_is(c, 0x1fea9fu);
    if (COND_HI(c)) { goto L_42b8938; }
    c->x[8] = (uint32_t)(0u | 0x18u);
    c->x[21] = 0x4760a20ull;
    c->x[8] = (uint64_t)(c->x[21] + (uint64_t)(uint32_t)c->x[20] * (uint64_t)(uint32_t)c->x[8]);
    if (c->x[8] == 0) { goto L_42b8938; }
    g_ld8_u(c, 0x4508u);
    if ((uint32_t)c->x[8] == 0) { goto L_42b8938; }
    if ((uint32_t)c->x[2] == 0) { goto L_42b8998; }
    g_addsub_is(c, 0x485fu);
    if (COND_EQ(c)) { goto L_42b8970; }
    g_addsub_is(c, 0x285fu);
    if (COND_NE(c)) { goto L_42b89a8; }
    c->x[8] = (uint32_t)(0u | 0x18u);
    c->x[8] = (uint64_t)(c->x[21] + c->x[20] * c->x[8]);
    g_ld64_u(c, 0x508u);
    if (((c->x[8] >> 63) & 1) == 0) { goto L_42b8994; }
    c->x[30] = 0x42b8930ull; f_42bd53c(c);
    c->x[8] = (uint32_t)(0x4bu);
    goto L_42b8940;
L_42b8938:;
    c->x[30] = 0x42b893cull; f_42bd53c(c);
    c->x[8] = (uint32_t)(0x9u);
L_42b8940:;
    c->x[19] = (uint64_t)(0xffffffffffffffffull);
    g_st32_u(c, 0x8u);
L_42b8948:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_42b895c:;
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42c1b1c(c));
L_42b8970:;
    c->x[8] = (uint32_t)(0u | 0x18u);
    g_addi64(c, 0x83e0u);
    c->x[8] = (uint64_t)(0ull + c->x[20] * c->x[8]);
    g_ldst_x(c, 0x1ba2a1u);
    c->x[30] = 0x42b8984ull; f_42c505c(c);
    g_ld64_u(c, 0x7e8u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x187d08u);
    if (((c->x[8] >> 63) & 1) != 0) { goto L_42b89a8; }
L_42b8994:;
    c->x[19] = (uint64_t)(c->x[8] + c->x[19]);
L_42b8998:;
    c->x[8] = (uint32_t)(0u | 0x18u);
    c->x[8] = (uint64_t)(c->x[21] + c->x[20] * c->x[8]);
    g_st64_u(c, 0x513u);
    __asm__ volatile("" ::: "memory"); goto L_42b8948;
L_42b89a8:;
    c->x[30] = 0x42b89acull; f_42bd53c(c);
    c->x[8] = (uint32_t)(0x16u);
    __asm__ volatile("" ::: "memory"); goto L_42b8940;
}
void f_42b89b4(Cpu *c) {
    FN_ENTER(0x42b89b4ull);
L_42b89b4:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 16) & 0xffffu);
    g_addsub_is(c, 0x20291fu);
    if (COND_NE(c)) { goto L_42b8a54; }
    c->x[21] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    g_addsub_is(c, 0x1feabfu);
    if (COND_HI(c)) { goto L_42b8a54; }
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[23] = 0x4760a20ull;
    c->x[22] = (uint64_t)(c->x[23] + (uint64_t)(uint32_t)c->x[21] * (uint64_t)(uint32_t)c->x[9]);
    if (c->x[22] == 0) { goto L_42b8a54; }
    g_ld8_u(c, 0x46c9u);
    if ((uint32_t)c->x[9] == 0) { goto L_42b8a54; }
    c->x[8] = (uint32_t)(0u | 0x18u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint64_t)(c->x[23] + c->x[21] * c->x[8]);
    g_st32_u(c, 0xbe9u);
    g_ld8_u(c, 0x4908u);
    if ((uint32_t)c->x[8] == 0) { goto L_42b8ab4; }
    c->x[8] = (uint32_t)(0u | 0x18u);
    g_addi64(c, 0x183e0u);
    c->x[8] = (uint64_t)(0ull + c->x[21] * c->x[8]);
    g_ldst_x(c, 0x1ba2e1u);
    c->x[30] = 0x42b8a34ull; f_42c505c(c);
    g_ld64_u(c, 0xfe8u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x187d08u);
    if (((c->x[8] >> 63) & 1) != 0) { goto L_42b8aa8; }
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[9] = (uint64_t)(c->x[23] + c->x[21] * c->x[9]);
    g_st64_u(c, 0x528u);
    goto L_42b8ab4;
L_42b8a54:;
    if ((uint32_t)c->x[8] != 0) { goto L_42b8a7c; }
    if ((uint32_t)c->x[0] == 0) { goto L_42b8a7c; }
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0xbf7u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(f_42c478c(c));
L_42b8a7c:;
    c->x[30] = 0x42b8a80ull; f_42bd53c(c);
    c->x[8] = (uint32_t)(0x9u);
    c->x[19] = (uint64_t)(0xffffffffffffffffull);
    g_st32_u(c, 0x8u);
L_42b8a8c:;
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_42b8aa8:;
    c->x[30] = 0x42b8aacull; f_42bd53c(c);
    c->x[8] = (uint32_t)(0x16u);
    g_st32_u(c, 0x8u);
L_42b8ab4:;
    c->x[8] = (uint32_t)(0u | 0x18u);
    g_ld64_u(c, 0x2c0u);
    g_addi64(c, 0x83e4u);
    c->x[21] = (uint64_t)(c->x[23] + c->x[21] * c->x[8]);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    g_ldst_s(c, 0x8dea1u);
    c->x[30] = 0x42b8ad4ull; f_42bf13c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_42b8af8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_42b8b08; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    g_addsub_is(c, 0x1c0091fu);
    if (COND_NE(c)) { goto L_42b8b1c; }
    c->x[20] = (uint32_t)(0u | 0x10u);
    goto L_42b8b0c;
L_42b8af8:;
    g_ld64_u(c, 0x2a8u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[19]);
    g_st64_u(c, 0x2a8u);
    __asm__ volatile("" ::: "memory"); goto L_42b8a8c;
L_42b8b08:;
    c->x[20] = (uint32_t)(0u | 0x1u);
L_42b8b0c:;
    c->x[30] = 0x42b8b10ull; f_42bd53c(c);
    c->x[19] = (uint64_t)(0xffffffffffffffffull);
    g_st32_u(c, 0x14u);
    __asm__ volatile("" ::: "memory"); goto L_42b8a8c;
L_42b8b1c:;
    g_addsub_is(c, 0x391fu);
    if (COND_NE(c)) { goto L_42b8b2c; }
    c->x[20] = (uint32_t)(0x11u);
    __asm__ volatile("" ::: "memory"); goto L_42b8b0c;
L_42b8b2c:;
    g_addsub_is(c, 0x40091fu);
    if (COND_NE(c)) { goto L_42b8b3c; }
    c->x[20] = (uint32_t)(0u | 0x2u);
    __asm__ volatile("" ::: "memory"); goto L_42b8b0c;
L_42b8b3c:;
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[0], 9) & 0x1fffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - 0xc80u);
    g_addsub_is(c, 0x25895fu);
    if (COND_CS(c)) { goto L_42b8b54; }
    c->x[20] = (uint32_t)(0u | 0xcu);
    __asm__ volatile("" ::: "memory"); goto L_42b8b0c;
L_42b8b54:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1eu);
    g_addsub_is(c, 0x2093fu);
    if (COND_CS(c)) { goto L_42b8b68; }
    c->x[20] = (uint32_t)(0u | 0x1cu);
    __asm__ volatile("" ::: "memory"); goto L_42b8b0c;
L_42b8b68:;
    c->x[9] = (uint32_t)(0x170000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x7a00u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_addsub_rs(c, 0x1251fu);
    c->x[8] = (uint32_t)(0x4bu);
    g_csel(c, 0x2914u);
    __asm__ volatile("" ::: "memory"); goto L_42b8b0c;
}
void f_42b8b84(Cpu *c) {
    FN_ENTER(0x42b8b84ull);
L_42b8b84:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 16) & 0xffffu);
    g_addsub_is(c, 0x20291fu);
    if (COND_NE(c)) { goto L_42b8c0c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    v_modimm(c, 0, 1, 0, 0x0ull);
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[10] = (uint64_t)(0x45f2000ull);
    c->x[8] = (uint64_t)(0ull + (uint64_t)(uint32_t)c->x[8] * (uint64_t)(uint32_t)c->x[9]);
    c->x[9] = 0x4760a20ull;
    v_ld_u(c, 0x17b141u);
    g_addi64(c, 0x83e0u);
    g_ldst_x(c, 0x1ba121u);
    g_st64_u(c, 0x127fu);
    v_stp_p(c, 0x54c20u);
    g_st64_u(c, 0x267fu);
    g_st64_u(c, 0x2e7fu);
    g_st64_u(c, 0x367fu);
    c->x[30] = 0x42b8be0ull; f_42c505c(c);
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x1a68u);
    if ((uint32_t)c->x[0] == 0) { goto L_42b8c38; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_42b8c24; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    g_addsub_is(c, 0x1c0091fu);
    if (COND_NE(c)) { goto L_42b8c44; }
    c->x[19] = (uint32_t)(0u | 0x10u);
    goto L_42b8c28;
L_42b8c0c:;
    c->x[30] = 0x42b8c10ull; f_42bd53c(c);
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)(0x9u);
    c->x[0] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x109u);
    goto L_42b8c38;
L_42b8c24:;
    c->x[19] = (uint32_t)(0u | 0x1u);
L_42b8c28:;
    c->x[30] = 0x42b8c2cull; f_42bd53c(c);
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x113u);
L_42b8c38:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_42b8c44:;
    g_addsub_is(c, 0x391fu);
    if (COND_NE(c)) { goto L_42b8c54; }
    c->x[19] = (uint32_t)(0x11u);
    __asm__ volatile("" ::: "memory"); goto L_42b8c28;
L_42b8c54:;
    g_addsub_is(c, 0x40091fu);
    if (COND_NE(c)) { goto L_42b8c64; }
    c->x[19] = (uint32_t)(0u | 0x2u);
    __asm__ volatile("" ::: "memory"); goto L_42b8c28;
L_42b8c64:;
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[0], 9) & 0x1fffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - 0xc80u);
    g_addsub_is(c, 0x25895fu);
    if (COND_CS(c)) { goto L_42b8c7c; }
    c->x[19] = (uint32_t)(0u | 0xcu);
    __asm__ volatile("" ::: "memory"); goto L_42b8c28;
L_42b8c7c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1eu);
    g_addsub_is(c, 0x2093fu);
    if (COND_CS(c)) { goto L_42b8c90; }
    c->x[19] = (uint32_t)(0u | 0x1cu);
    __asm__ volatile("" ::: "memory"); goto L_42b8c28;
L_42b8c90:;
    c->x[9] = (uint32_t)(0x170000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x7a00u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_addsub_rs(c, 0x1251fu);
    c->x[8] = (uint32_t)(0x4bu);
    g_csel(c, 0x2913u);
    __asm__ volatile("" ::: "memory"); goto L_42b8c28;
}
void f_42b8cac(Cpu *c) {
    FN_ENTER(0x42b8cacull);
L_42b8cac:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    hle_strlen(c);
    c->x[8] = (uint64_t)(c->x[19] + c->x[0]);
    g_ldst_s(c, 0x1ff1108u);
    g_addsub_is(c, 0x5c91fu);
    if (COND_NE(c)) { goto L_42b8ce0; }
    c->x[30] = 0x42b8cd4ull; f_42bd53c(c);
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)(0x16u);
    goto L_42b8d50;
L_42b8ce0:;
    g_addi64(c, 0x47a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x42b8cecull; f_42cda5c(c);
    g_ldst_s(c, 0x1fc1ba8u);
    if ((uint32_t)c->x[8] == 0) { goto L_42b8d38; }
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_42b8d44; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x42b8d04ull; f_42c0c5c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_42b8d58; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_42b8d64; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    g_addsub_is(c, 0x1c0091fu);
    if (COND_EQ(c)) { goto L_42b8d6c; }
    g_addsub_is(c, 0x40091fu);
    if (COND_NE(c)) { goto L_42b8d74; }
    c->x[30] = 0x42b8d2cull; f_42bd53c(c);
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)(0xdu);
    goto L_42b8d50;
L_42b8d38:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x42b8d40ull; f_42c0ffc(c);
    goto L_42b8d58;
L_42b8d44:;
    c->x[30] = 0x42b8d48ull; f_42bd53c(c);
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)(0u | 0x1u);
L_42b8d50:;
    c->x[0] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x109u);
L_42b8d58:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_42b8d64:;
    c->x[19] = (uint32_t)(0u | 0x1u);
    goto L_42b8dc8;
L_42b8d6c:;
    c->x[19] = (uint32_t)(0u | 0x10u);
    goto L_42b8dc8;
L_42b8d74:;
    g_addsub_is(c, 0x391fu);
    if (COND_NE(c)) { goto L_42b8d84; }
    c->x[19] = (uint32_t)(0x11u);
    goto L_42b8dc8;
L_42b8d84:;
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[0], 9) & 0x1fffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - 0xc80u);
    g_addsub_is(c, 0x25895fu);
    if (COND_CS(c)) { goto L_42b8d9c; }
    c->x[19] = (uint32_t)(0u | 0xcu);
    goto L_42b8dc8;
L_42b8d9c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1eu);
    g_addsub_is(c, 0x2093fu);
    if (COND_CS(c)) { goto L_42b8db0; }
    c->x[19] = (uint32_t)(0u | 0x1cu);
    goto L_42b8dc8;
L_42b8db0:;
    c->x[9] = (uint32_t)(0x170000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x7a00u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_addsub_rs(c, 0x1251fu);
    c->x[8] = (uint32_t)(0x4bu);
    g_csel(c, 0x2913u);
L_42b8dc8:;
    c->x[30] = 0x42b8dccull; f_42bd53c(c);
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x113u);
    __asm__ volatile("" ::: "memory"); goto L_42b8d58;
}
void f_42b8ddc(Cpu *c) {
    FN_ENTER(0x42b8ddcull);
L_42b8ddc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    hle_strcmp(c);
    if ((uint32_t)c->x[0] == 0) { goto L_42b8eb4; }
    g_addi64(c, 0xc3e0u);
    g_mov64(c, 0x281u);
    c->x[21] = (uint32_t)(0x170000u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0x7a00u);
    c->x[30] = 0x42b8e18ull; f_42cda5c(c);
    g_ld32_u(c, 0xfe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_42b8e58; }
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_42b8e88; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x42b8e34ull; f_42cd79c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_42b8eb4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_42b8ea0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    g_addsub_is(c, 0x1c0091fu);
    if (COND_NE(c)) { goto L_42b8ec4; }
    c->x[19] = (uint32_t)(0u | 0x10u);
    goto L_42b8ea4;
L_42b8e58:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x42b8e64ull; f_42c149c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_42b8eb4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_42b8ea0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    g_addsub_is(c, 0x1c0091fu);
    if (COND_NE(c)) { goto L_42b8ed4; }
    c->x[19] = (uint32_t)(0u | 0x10u);
    goto L_42b8ea4;
L_42b8e88:;
    c->x[30] = 0x42b8e8cull; f_42bd53c(c);
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x109u);
    goto L_42b8eb4;
L_42b8ea0:;
    c->x[19] = (uint32_t)(0u | 0x1u);
L_42b8ea4:;
    c->x[30] = 0x42b8ea8ull; f_42bd53c(c);
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x113u);
L_42b8eb4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_42b8ec4:;
    g_addsub_is(c, 0x391fu);
    if (COND_NE(c)) { goto L_42b8ee4; }
    c->x[19] = (uint32_t)(0x11u);
    __asm__ volatile("" ::: "memory"); goto L_42b8ea4;
L_42b8ed4:;
    g_addsub_is(c, 0x391fu);
    if (COND_NE(c)) { goto L_42b8ef4; }
    c->x[19] = (uint32_t)(0x11u);
    __asm__ volatile("" ::: "memory"); goto L_42b8ea4;
L_42b8ee4:;
    g_addsub_is(c, 0x40091fu);
    if (COND_NE(c)) { goto L_42b8f04; }
    c->x[19] = (uint32_t)(0u | 0x2u);
    __asm__ volatile("" ::: "memory"); goto L_42b8ea4;
L_42b8ef4:;
    g_addsub_is(c, 0x40091fu);
    if (COND_NE(c)) { goto L_42b8f1c; }
    c->x[19] = (uint32_t)(0u | 0x2u);
    __asm__ volatile("" ::: "memory"); goto L_42b8ea4;
L_42b8f04:;
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[0], 9) & 0x1fffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - 0xc80u);
    g_addsub_is(c, 0x25895fu);
    if (COND_CS(c)) { goto L_42b8f34; }
    c->x[19] = (uint32_t)(0u | 0xcu);
    __asm__ volatile("" ::: "memory"); goto L_42b8ea4;
L_42b8f1c:;
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[0], 9) & 0x1fffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - 0xc80u);
    g_addsub_is(c, 0x25895fu);
    if (COND_CS(c)) { goto L_42b8f48; }
    c->x[19] = (uint32_t)(0u | 0xcu);
    __asm__ volatile("" ::: "memory"); goto L_42b8ea4;
L_42b8f34:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1eu);
    g_addsub_is(c, 0x2093fu);
    if (COND_CS(c)) { goto L_42b8f5c; }
    c->x[19] = (uint32_t)(0u | 0x1cu);
    __asm__ volatile("" ::: "memory"); goto L_42b8ea4;
L_42b8f48:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1eu);
    g_addsub_is(c, 0x2093fu);
    if (COND_CS(c)) { goto L_42b8f5c; }
    c->x[19] = (uint32_t)(0u | 0x1cu);
    __asm__ volatile("" ::: "memory"); goto L_42b8ea4;
L_42b8f5c:;
    g_addsub_rs(c, 0x1551fu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)(0x4bu);
    g_csel(c, 0x2133u);
    __asm__ volatile("" ::: "memory"); goto L_42b8ea4;
}
void f_42b8f70(Cpu *c) {
    FN_ENTER(0x42b8f70ull);
L_42b8f70:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 16) & 0xffffu);
    g_addsub_is(c, 0x20291fu);
    if (COND_NE(c)) { goto L_42b8fb4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    c->x[10] = (uint32_t)(0u | 0x18u);
    c->x[9] = 0x4760a20ull;
    c->x[10] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[8] * (uint64_t)(uint32_t)c->x[10]);
    g_ld8_u(c, 0x4d4au);
    if ((uint32_t)c->x[10] == 0) { goto L_42b8fd4; }
    c->x[30] = 0x42b8fa8ull; f_42bd53c(c);
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)(0x16u);
    goto L_42b8fc0;
L_42b8fb4:;
    c->x[30] = 0x42b8fb8ull; f_42bd53c(c);
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)(0x9u);
L_42b8fc0:;
    c->x[0] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x109u);
L_42b8fc8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_42b8fd4:;
    c->x[10] = (uint32_t)(0u | 0x18u);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    g_ldst_x(c, 0x1ba120u);
    c->x[30] = 0x42b8fe4ull; f_42cc38c(c);
    if ((uint32_t)c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_42b8fc8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_42b9028; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    g_addsub_is(c, 0x40091fu);
    if (COND_EQ(c)) { goto L_42b9030; }
    g_addsub_is(c, 0x1c0091fu);
    if (COND_EQ(c)) { goto L_42b9040; }
    c->x[9] = (uint32_t)(0x170000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x7a00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_42b9048; }
    c->x[30] = 0x42b901cull; f_42bd53c(c);
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)(0x1bu);
    __asm__ volatile("" ::: "memory"); goto L_42b8fc0;
L_42b9028:;
    c->x[19] = (uint32_t)(0u | 0x1u);
    goto L_42b9084;
L_42b9030:;
    c->x[30] = 0x42b9034ull; f_42bd53c(c);
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)(0xdu);
    __asm__ volatile("" ::: "memory"); goto L_42b8fc0;
L_42b9040:;
    c->x[19] = (uint32_t)(0u | 0x10u);
    goto L_42b9084;
L_42b9048:;
    g_addsub_is(c, 0x391fu);
    if (COND_NE(c)) { goto L_42b9058; }
    c->x[19] = (uint32_t)(0x11u);
    goto L_42b9084;
L_42b9058:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 9) & 0x1fffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0xc80u);
    g_addsub_is(c, 0x25893fu);
    if (COND_CS(c)) { goto L_42b9070; }
    c->x[19] = (uint32_t)(0u | 0xcu);
    goto L_42b9084;
L_42b9070:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1eu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x2091fu);
    c->x[8] = (uint32_t)(0u | 0x1cu);
    g_csel(c, 0x1a513u);
L_42b9084:;
    c->x[30] = 0x42b9088ull; f_42bd53c(c);
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x113u);
    __asm__ volatile("" ::: "memory"); goto L_42b8fc8;
}
void f_42b9098(Cpu *c) {
    FN_ENTER(0x42b9098ull);
L_42b9098:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addi64(c, 0xc3e0u);
    g_mov64(c, 0x261u);
    c->x[21] = (uint32_t)(0x1010000u);
    c->x[30] = 0x42b90c0ull; f_42cda5c(c);
    g_ld32_u(c, 0xfe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_42b90f0; }
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_42b9144; }
    c->x[8] = (uint32_t)((uint32_t)c->x[20] ^ 0x4u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7u);
    g_addsub_is(c, 0xe91fu);
    if (COND_EQ(c)) { goto L_42b9158; }
    c->x[9] = 0x45f2be0ull;
    g_ldst_x(c, 0x532121u);
    goto L_42b915c;
L_42b90f0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x42b90f8ull; f_42be65c(c);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_42b91e4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffff0000u);
    g_addsub_rs(c, 0x1551fu);
    if (COND_NE(c)) { goto L_42b9134; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    g_addsub_is(c, 0x1fe91fu);
    if (COND_HI(c)) { goto L_42b9134; }
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[10] = 0x4760a20ull;
    c->x[8] = (uint64_t)(c->x[10] + (uint64_t)(uint32_t)c->x[8] * (uint64_t)(uint32_t)c->x[9]);
    g_mov64(c, 0x113u);
    g_ldst_s(c, 0x11d269u);
    if (c->x[8] == 0) { goto L_42b9134; }
    if ((uint32_t)c->x[9] != 0) { goto L_42b91a0; }
L_42b9134:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 16) & 0xffffu);
    if ((uint32_t)c->x[8] != 0) { goto L_42b91bc; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_42b91e4;
L_42b9144:;
    c->x[30] = 0x42b9148ull; f_42bd53c(c);
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0xffffffffu);
    goto L_42b91e0;
L_42b9158:;
    c->x[1] = (uint32_t)(0u | 0u);
L_42b915c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x42b9164ull; f_42c57fc(c);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_42b91e4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffff0000u);
    g_addsub_rs(c, 0x1551fu);
    if (COND_NE(c)) { goto L_42b91b4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    g_addsub_is(c, 0x1fe91fu);
    if (COND_HI(c)) { goto L_42b91b4; }
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[10] = 0x4760a20ull;
    c->x[8] = (uint64_t)(c->x[10] + (uint64_t)(uint32_t)c->x[8] * (uint64_t)(uint32_t)c->x[9]);
    g_mov64(c, 0x113u);
    g_ldst_s(c, 0x11d269u);
    if (c->x[8] == 0) { goto L_42b91b4; }
    if ((uint32_t)c->x[9] == 0) { goto L_42b91b4; }
L_42b91a0:;
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x42b91a8ull; f_42cc0ec(c);
    c->x[0] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x27fu);
    goto L_42b91e4;
L_42b91b4:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 16) & 0xffffu);
    if ((uint32_t)c->x[8] == 0) { goto L_42b91f4; }
L_42b91bc:;
    g_addsub_is(c, 0x40491fu);
    if (COND_NE(c)) { goto L_42b91d0; }
    c->x[30] = 0x42b91c8ull; f_42bee2c(c);
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_42b91e4;
L_42b91d0:;
    c->x[30] = 0x42b91d4ull; f_42bd53c(c);
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)(0x9u);
    c->x[0] = (uint32_t)(0u | 0u);
L_42b91e0:;
    g_st32_u(c, 0x109u);
L_42b91e4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_42b91f4:;
    c->x[0] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_42b91e4;
}
void f_42b91fc(Cpu *c) {
    FN_ENTER(0x42b91fcull);
L_42b91fc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x28u);
    c->x[20] = (uint32_t)(ROR32((uint32_t)c->x[0], 16) & 0xffffu);
    if ((uint32_t)c->x[20] == 0) { goto L_42b9294; }
    g_addsub_is(c, 0x202a9fu);
    if (COND_NE(c)) { goto L_42b92a4; }
    c->x[20] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[21] = (uint64_t)(0x4760000ull);
    c->x[9] = (uint64_t)(0ull + (uint64_t)(uint32_t)c->x[20] * (uint64_t)(uint32_t)c->x[9]);
    g_addi64(c, 0xa202b5u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x62u);
    g_mov64(c, 0x103u);
    g_ldst_x(c, 0x1ba6a1u);
    g_mov64(c, 0x264u);
    c->x[30] = 0x42b9250ull; f_42c420c(c);
    g_mov64(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_42b92cc; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x1ffu);
    g_addsub_is(c, 0x493fu);
    if (COND_NE(c)) { goto L_42b92ec; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x3ffe00u);
    g_addsub_is(c, 0x1c0093fu);
    if (COND_EQ(c)) { goto L_42b92f4; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)(0x170000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x7a00u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_42b9308; }
    g_addsub_is(c, 0x393fu);
    if (COND_NE(c)) { goto L_42b9318; }
    c->x[19] = (uint32_t)(0x11u);
    goto L_42b92f8;
L_42b9294:;
    c->x[30] = 0x42b9298ull; f_42bd53c(c);
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)(0x16u);
    goto L_42b92c0;
L_42b92a4:;
    c->x[30] = 0x42b92a8ull; f_42bd53c(c);
    g_mov64(c, 0x8u);
    g_addsub_is(c, 0x404a9fu);
    if (COND_NE(c)) { goto L_42b92bc; }
    c->x[9] = (uint32_t)(0x15u);
    goto L_42b92c0;
L_42b92bc:;
    c->x[9] = (uint32_t)(0x9u);
L_42b92c0:;
    c->x[0] = (uint64_t)(0xffffffffffffffffull);
    g_st32_u(c, 0x109u);
    goto L_42b9308;
L_42b92cc:;
    g_ld64_u(c, 0x7e0u);
    g_addsub_rs(c, 0x1cc1fu);
    if (COND_CS(c)) { goto L_42b9308; }
    c->x[8] = (uint32_t)(0u | 0x18u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint64_t)(c->x[21] + c->x[20] * c->x[8]);
    g_st8_u(c, 0x4109u);
    goto L_42b9308;
L_42b92ec:;
    c->x[19] = (uint32_t)(0u | 0x1u);
    goto L_42b92f8;
L_42b92f4:;
    c->x[19] = (uint32_t)(0u | 0x10u);
L_42b92f8:;
    c->x[30] = 0x42b92fcull; f_42bd53c(c);
    g_mov64(c, 0x8u);
    c->x[0] = (uint64_t)(0xffffffffffffffffull);
    g_st32_u(c, 0x113u);
L_42b9308:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_42b9318:;
    g_addsub_is(c, 0x40093fu);
    if (COND_NE(c)) { goto L_42b9328; }
    c->x[19] = (uint32_t)(0u | 0x2u);
    __asm__ volatile("" ::: "memory"); goto L_42b92f8;
L_42b9328:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 9) & 0x1fffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0xc80u);
    g_addsub_is(c, 0x25893fu);
    if (COND_CS(c)) { goto L_42b9340; }
    c->x[19] = (uint32_t)(0u | 0xcu);
    __asm__ volatile("" ::: "memory"); goto L_42b92f8;
L_42b9340:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1eu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x2091fu);
    c->x[8] = (uint32_t)(0u | 0x1cu);
    g_csel(c, 0x1a513u);
    __asm__ volatile("" ::: "memory"); goto L_42b92f8;
}
void f_42b9358(Cpu *c) {
    FN_ENTER(0x42b9358ull);
L_42b9358:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 16) & 0xffffu);
    g_addsub_is(c, 0x20291fu);
    if (COND_NE(c)) { goto L_42b93fc; }
    c->x[23] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    g_addsub_is(c, 0x1feaffu);
    if (COND_HI(c)) { goto L_42b93fc; }
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[24] = 0x4760a20ull;
    c->x[22] = (uint64_t)(c->x[24] + (uint64_t)(uint32_t)c->x[23] * (uint64_t)(uint32_t)c->x[9]);
    if (c->x[22] == 0) { goto L_42b93fc; }
    g_ld8_u(c, 0x46c9u);
    if ((uint32_t)c->x[9] == 0) { goto L_42b93fc; }
    c->x[8] = (uint32_t)(0u | 0x18u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint64_t)(c->x[24] + c->x[23] * c->x[8]);
    g_st32_u(c, 0x3e9u);
    g_ld8_u(c, 0x4908u);
    if ((uint32_t)c->x[8] == 0) { goto L_42b9458; }
    c->x[8] = (uint32_t)(0u | 0x18u);
    g_addi64(c, 0x83e0u);
    c->x[8] = (uint64_t)(0ull + c->x[23] * c->x[8]);
    g_ldst_x(c, 0x1ba301u);
    c->x[30] = 0x42b93dcull; f_42c505c(c);
    g_ld64_u(c, 0x7e8u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x187d08u);
    if (((c->x[8] >> 63) & 1) != 0) { goto L_42b944c; }
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[9] = (uint64_t)(c->x[24] + c->x[23] * c->x[9]);
    g_st64_u(c, 0x528u);
    goto L_42b9458;
L_42b93fc:;
    if ((uint32_t)c->x[8] != 0) { goto L_42b9420; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(f_42c478c(c));
L_42b9420:;
    c->x[30] = 0x42b9424ull; f_42bd53c(c);
    c->x[8] = (uint32_t)(0x9u);
    c->x[19] = (uint64_t)(0xffffffffffffffffull);
    g_st32_u(c, 0x8u);
L_42b9430:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
L_42b944c:;
    c->x[30] = 0x42b9450ull; f_42bd53c(c);
    c->x[8] = (uint32_t)(0x16u);
    g_st32_u(c, 0x8u);
L_42b9458:;
    g_ld64_u(c, 0x2c0u);
    g_addi64(c, 0x3e4u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x42b9470ull; f_42bf13c(c);
    if ((uint32_t)c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_42b9430; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_42b9494; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    g_addsub_is(c, 0x1c0091fu);
    if (COND_NE(c)) { goto L_42b94a8; }
    c->x[20] = (uint32_t)(0u | 0x10u);
    goto L_42b9498;
L_42b9494:;
    c->x[20] = (uint32_t)(0u | 0x1u);
L_42b9498:;
    c->x[30] = 0x42b949cull; f_42bd53c(c);
    c->x[19] = (uint64_t)(0xffffffffffffffffull);
    g_st32_u(c, 0x14u);
    __asm__ volatile("" ::: "memory"); goto L_42b9430;
L_42b94a8:;
    g_addsub_is(c, 0x391fu);
    if (COND_NE(c)) { goto L_42b94b8; }
    c->x[20] = (uint32_t)(0x11u);
    __asm__ volatile("" ::: "memory"); goto L_42b9498;
L_42b94b8:;
    g_addsub_is(c, 0x40091fu);
    if (COND_NE(c)) { goto L_42b94c8; }
    c->x[20] = (uint32_t)(0u | 0x2u);
    __asm__ volatile("" ::: "memory"); goto L_42b9498;
L_42b94c8:;
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[0], 9) & 0x1fffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - 0xc80u);
    g_addsub_is(c, 0x25895fu);
    if (COND_CS(c)) { goto L_42b94e0; }
    c->x[20] = (uint32_t)(0u | 0xcu);
    __asm__ volatile("" ::: "memory"); goto L_42b9498;
L_42b94e0:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1eu);
    g_addsub_is(c, 0x2093fu);
    if (COND_CS(c)) { goto L_42b94f4; }
    c->x[20] = (uint32_t)(0u | 0x1cu);
    __asm__ volatile("" ::: "memory"); goto L_42b9498;
L_42b94f4:;
    c->x[9] = (uint32_t)(0x170000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x7a00u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_addsub_rs(c, 0x1251fu);
    c->x[8] = (uint32_t)(0x4bu);
    g_csel(c, 0x2914u);
    __asm__ volatile("" ::: "memory"); goto L_42b9498;
}
void f_42b9510(Cpu *c) {
    FN_ENTER(0x42b9510ull);
L_42b9510:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = 0x4762220ull;
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x82a8u);
L_42b9534:;
    g_ld8_u(c, 0x109u);
    if ((uint32_t)c->x[9] == 0) { goto L_42b9564; }
    g_addi64(c, 0x1294u);
    g_addi64(c, 0x28108u);
    g_addsub_is(c, 0x200e9fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_42b9534; }
    g_addsub_is(c, 0x200a9fu);
    if (COND_NE(c)) { goto L_42b956c; }
    c->x[30] = 0x42b9558ull; f_42bd53c(c);
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)(0x17u);
    goto L_42b9600;
L_42b9564:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x109u);
L_42b956c:;
    c->x[8] = (uint32_t)(0x28u);
    c->x[2] = (uint32_t)(0u | 0x3u);
    c->x[0] = (uint64_t)(c->x[21] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[20] * (int64_t)(int32_t)(uint32_t)c->x[8]));
    g_mov64(c, 0x261u);
    c->x[30] = 0x42b9580ull; f_42c44bc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_42b95bc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_42b95ec; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    c->x[9] = (uint32_t)(0x170000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x7a00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_42b95f4; }
    g_addsub_is(c, 0x40091fu);
    if (COND_NE(c)) { goto L_42b9618; }
    c->x[30] = 0x42b95b0ull; f_42bd53c(c);
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)(0u | 0x2u);
    goto L_42b9600;
L_42b95bc:;
    c->x[8] = (uint32_t)(0x28u);
    v_modimm(c, 0, 1, 0, 0x0ull);
    c->x[20] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[20] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[20] & 0xffffffffull));
    c->x[21] = (uint64_t)(c->x[21] + c->x[20] * c->x[8]);
    g_mov64(c, 0x260u);
    v_st_u(c, 0x32a0u);
    c->x[30] = 0x42b95d8ull; f_42cd1fc(c);
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)(0x2020000u);
    c->x[0] = (uint32_t)((uint32_t)c->x[20] | (uint32_t)c->x[9]);
    g_st64_u(c, 0x12a8u);
    goto L_42b9608;
L_42b95ec:;
    c->x[0] = (uint32_t)(0xffffffffu);
    goto L_42b9608;
L_42b95f4:;
    c->x[30] = 0x42b95f8ull; f_42bd53c(c);
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)(0x4bu);
L_42b9600:;
    c->x[0] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x109u);
L_42b9608:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_42b9618:;
    c->x[0] = (uint32_t)(0xffffffffu);
    __asm__ volatile("" ::: "memory"); goto L_42b9608;
}
void f_42b9620(Cpu *c) {
    FN_ENTER(0x42b9620ull);
L_42b9620:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 16) & 0xffffu);
    g_addsub_is(c, 0x40491fu);
    if (COND_NE(c)) { goto L_42b9678; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    c->x[10] = (uint32_t)(0x28u);
    c->x[9] = 0x4762220ull;
    c->x[19] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[8] * (uint64_t)(uint32_t)c->x[10]);
    g_ldst_s(c, 0x8d26au);
    if ((uint32_t)c->x[10] == 0) { goto L_42b9678; }
    c->x[10] = (uint32_t)(0x28u);
    c->x[20] = (uint64_t)(c->x[9] + c->x[8] * c->x[10]);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x42b9664ull; f_42c87cc(c);
    g_ld64_u(c, 0x1280u);
    g_st8_u(c, 0x27fu);
    c->x[30] = 0x42b9670ull; f_42cc1bc(c);
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_42b968c;
L_42b9678:;
    c->x[30] = 0x42b967cull; f_42bd53c(c);
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)(0x9u);
    c->x[0] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x109u);
L_42b968c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_42b9698(Cpu *c) {
    FN_ENTER(0x42b9698ull);
L_42b9698:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 16) & 0xffffu);
    g_addsub_is(c, 0x40491fu);
    if (COND_NE(c)) { goto L_42b9704; }
    c->x[20] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    c->x[8] = (uint32_t)(0x28u);
    c->x[21] = 0x4762220ull;
    c->x[8] = (uint64_t)(c->x[21] + (uint64_t)(uint32_t)c->x[20] * (uint64_t)(uint32_t)c->x[8]);
    g_ld8_u(c, 0x2109u);
    if ((uint32_t)c->x[9] == 0) { goto L_42b9704; }
    if ((uint32_t)c->x[2] == 0) { goto L_42b9748; }
    g_addsub_is(c, 0x485fu);
    if (COND_EQ(c)) { goto L_42b9728; }
    g_addsub_is(c, 0x285fu);
    if (COND_NE(c)) { goto L_42b9758; }
    c->x[8] = (uint32_t)(0x28u);
    c->x[8] = (uint64_t)(c->x[21] + c->x[20] * c->x[8]);
    g_ld64_u(c, 0x908u);
    if (((c->x[8] >> 63) & 1) == 0) { goto L_42b9744; }
    c->x[30] = 0x42b96fcull; f_42bd53c(c);
    c->x[8] = (uint32_t)(0x4bu);
    goto L_42b970c;
L_42b9704:;
    c->x[30] = 0x42b9708ull; f_42bd53c(c);
    c->x[8] = (uint32_t)(0x9u);
L_42b970c:;
    c->x[19] = (uint64_t)(0xffffffffffffffffull);
    g_st32_u(c, 0x8u);
L_42b9714:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_42b9728:;
    g_ld64_u(c, 0x101u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x42b9734ull; f_42cc49c(c);
    g_ld64_u(c, 0x7e8u);
    c->x[9] = (uint32_t)(0x118u);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    if (((c->x[8] >> 63) & 1) != 0) { goto L_42b9758; }
L_42b9744:;
    c->x[19] = (uint64_t)(c->x[8] + c->x[19]);
L_42b9748:;
    c->x[8] = (uint32_t)(0x28u);
    c->x[8] = (uint64_t)(c->x[21] + c->x[20] * c->x[8]);
    g_st64_u(c, 0x913u);
    __asm__ volatile("" ::: "memory"); goto L_42b9714;
L_42b9758:;
    c->x[30] = 0x42b975cull; f_42bd53c(c);
    c->x[8] = (uint32_t)(0x16u);
    __asm__ volatile("" ::: "memory"); goto L_42b970c;
}
void f_42b9764(Cpu *c) {
    FN_ENTER(0x42b9764ull);
L_42b9764:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x42b9770ull; f_42cd81c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_42b97c4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_42b97a4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    g_addsub_is(c, 0x40091fu);
    if (COND_EQ(c)) { goto L_42b97b0; }
    g_addsub_is(c, 0x80091fu);
    if (COND_NE(c)) { goto L_42b97cc; }
    c->x[30] = 0x42b9798ull; f_42bd53c(c);
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)(0x11u);
    goto L_42b97bc;
L_42b97a4:;
    c->x[0] = (uint32_t)(0xffffffffu);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_42b97b0:;
    c->x[30] = 0x42b97b4ull; f_42bd53c(c);
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)(0u | 0x2u);
L_42b97bc:;
    c->x[0] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x109u);
L_42b97c4:;
    g_ldp64_d(c, 0x4ffddu);
    return;
L_42b97cc:;
    c->x[0] = (uint32_t)(0xffffffffu);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_42b97d8(Cpu *c) {
    FN_ENTER(0x42b97d8ull);
L_42b97d8:;
    g_stp64_d(c, 0xedff3cu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_addi64(c, 0x3207ffu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 16) & 0xffffu);
    g_addsub_is(c, 0x40491fu);
    if (COND_NE(c)) { goto L_42b98e4; }
    c->x[24] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    c->x[8] = (uint32_t)(0x28u);
    c->x[25] = 0x4762220ull;
    c->x[21] = (uint64_t)(c->x[25] + (uint64_t)(uint32_t)c->x[24] * (uint64_t)(uint32_t)c->x[8]);
    g_ld8_u(c, 0x22a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_42b98e4; }
    c->x[8] = (uint32_t)(0x28u);
    c->x[22] = (uint64_t)(c->x[25] + c->x[24] * c->x[8]);
    g_ldst_s(c, 0x10dec8u);
    g_mov64(c, 0x2d7u);
    g_ldst_s(c, 0x8dee9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_GE(c)) { goto L_42b9864; }
    g_ld64_u(c, 0x2a0u);
    c->x[30] = 0x42b9848ull; f_42c87cc(c);
    c->x[8] = (uint32_t)(0x28u);
    c->x[2] = (uint32_t)(0u | 0x3u);
    c->x[8] = (uint64_t)(c->x[25] + c->x[24] * c->x[8]);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x1101u);
    c->x[30] = 0x42b9860ull; f_42c44bc(c);
    g_st64_u(c, 0x2ffu);
L_42b9864:;
    g_ld64_u(c, 0x2b5u);
L_42b9868:;
    g_addi64(c, 0x487a0u);
    g_addi64(c, 0x83e1u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x42b987cull; f_42c760c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_42b9914; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x2c9u);
    g_addi64(c, 0x118108u);
    g_addsub_rs(c, 0x1a51fu);
    g_st64_u(c, 0x2e8u);
    if (COND_LE(c)) { __asm__ volatile("" ::: "memory"); goto L_42b9868; }
    g_ldst_s(c, 0x1b81fa9u);
    g_st64_u(c, 0x2c8u);
    g_addsub_is(c, 0x2d3fu);
    if (COND_NE(c)) { goto L_42b9948; }
    c->x[9] = (uint64_t)(0xea0e000000000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff0000ffffffffull) | 0xa0ea00000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffff0000ffffull) | 0xea00000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0xea0full);
    c->x[11] = (uint32_t)(0x118u);
    c->x[9] = (uint64_t)(umulh64(c->x[8], c->x[9]));
    c->x[10] = (uint64_t)(ROR64(c->x[9], 8) & 0xffffffffffffffull);
    g_lds_u(c, 0xc33e9u);
    g_st16_u(c, 0x228bu);
    g_stp64_d(c, 0x1510au);
    if ((uint32_t)c->x[9] == 0) { goto L_42b9950; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_42b9970; }
    c->x[8] = (uint32_t)(0u | 0x8u);
    goto L_42b9954;
L_42b98e4:;
    c->x[30] = 0x42b98e8ull; f_42bd53c(c);
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)(0x9u);
L_42b98f0:;
    c->x[0] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x109u);
L_42b98f8:;
    g_addi64(c, 0x3203ffu);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3cu);
    return;
L_42b9914:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_42b998c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    g_addsub_is(c, 0x40091fu);
    if (COND_EQ(c)) { goto L_42b9980; }
    c->x[9] = (uint32_t)(0x170000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x7a00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_42b998c; }
    c->x[30] = 0x42b9940ull; f_42bd53c(c);
    c->x[8] = (uint32_t)(0x4bu);
    goto L_42b9988;
L_42b9948:;
    c->x[0] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_42b98f8;
L_42b9950:;
    c->x[8] = (uint32_t)(0u | 0x4u);
L_42b9954:;
    g_addi64(c, 0x13280u);
    g_st8_u(c, 0x4a88u);
    g_addi64(c, 0x18662u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x42b9968ull; f_42c6c2c(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_42b98f8;
L_42b9970:;
    c->x[30] = 0x42b9974ull; f_42bd53c(c);
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)(0x16u);
    __asm__ volatile("" ::: "memory"); goto L_42b98f0;
L_42b9980:;
    c->x[30] = 0x42b9984ull; f_42bd53c(c);
    c->x[8] = (uint32_t)(0u | 0x2u);
L_42b9988:;
    g_st32_u(c, 0x8u);
L_42b998c:;
    c->x[0] = (uint32_t)(0xffffffffu);
    __asm__ volatile("" ::: "memory"); goto L_42b98f8;
}
void f_42b9994(Cpu *c) {
    FN_ENTER(0x42b9994ull);
L_42b9994:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x42b99a0ull; f_42c634c(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x107fe0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_42b99b0(Cpu *c) {
    FN_ENTER(0x42b99b0ull);
L_42b99b0:;
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    TAIL_CALL(f_42c1d0c(c));
}
void f_42b99bc(Cpu *c) {
    FN_ENTER(0x42b99bcull);
L_42b99bc:;
    TAIL_CALL(f_42c166c(c));
}
void f_42b99c0(Cpu *c) {
    FN_ENTER(0x42b99c0ull);
L_42b99c0:;
    TAIL_CALL(f_42ce6dc(c));
}
void f_42b99c4(Cpu *c) {
    FN_ENTER(0x42b99c4ull);
L_42b99c4:;
    TAIL_CALL(f_42c322c(c));
}
void f_42b99c8(Cpu *c) {
    FN_ENTER(0x42b99c8ull);
L_42b99c8:;
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint32_t)(0u | 0u);
    TAIL_CALL(f_42c1d0c(c));
}
void f_42b99d4(Cpu *c) {
    FN_ENTER(0x42b99d4ull);
L_42b99d4:;
    TAIL_CALL(f_42c166c(c));
}
void f_42b99d8(Cpu *c) {
    FN_ENTER(0x42b99d8ull);
L_42b99d8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x42b99e4ull; f_42ce6dc(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_42b99f0(Cpu *c) {
    FN_ENTER(0x42b99f0ull);
L_42b99f0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x42b99fcull; f_42c9edc(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 0) & 1)) & 0xfffffffeu) | ((uint32_t)c->x[8] & 0x1u));
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_42b9a0c(Cpu *c) {
    FN_ENTER(0x42b9a0cull);
L_42b9a0c:;
    TAIL_CALL(f_42c322c(c));
}
void f_42b9a10(Cpu *c) {
    FN_ENTER(0x42b9a10ull);
L_42b9a10:;
    c->x[0] = (uint64_t)(0xffffffffffffffffull);
    return;
}
void f_42b9a18(Cpu *c) {
    FN_ENTER(0x42b9a18ull);
L_42b9a18:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xf7e7fu);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[8] = (uint64_t)(0x45af000ull);
    g_st32_u(c, 0x3ffu);
    g_addi64(c, 0xd9b108u);
    g_st8_u(c, 0xa3ffu);
    g_mov64(c, 0x33u);
    g_st64_u(c, 0x1bffu);
    c->x[1] = (uint64_t)(0x45f2000ull);
    v_copy_dup_gen(c, 1, 3, 0, c->x[8]);
    g_st64_u(c, 0xfe8u);
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0xbfc021u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x262u);
    g_stp32_d(c, 0x117fe9u);
    g_mov64(c, 0x103u);
    v_st_s(c, 0x413e0u);
    c->x[30] = 0x42b9a70ull; f_42befdc(c);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x23f3u);
    g_ldp64_d(c, 0x157fddu);
    g_addi64(c, 0x603ffu);
    return;
}
void f_42b9a84(Cpu *c) {
    FN_ENTER(0x42b9a84ull);
L_42b9a84:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x42b9a90ull; f_42c072c(c);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_42b9a9c(Cpu *c) {
    FN_ENTER(0x42b9a9cull);
L_42b9a9c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x42b9aa8ull; f_42c324c(c);
    TAIL_CALL(f_42b9aa8(c));
}
void f_42b9aa8(Cpu *c) {
    FN_ENTER(0x42b9aa8ull);
L_42b9aa8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x27fu);
    c->x[30] = 0x42b9ac4ull; f_42c4b2c(c);
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x668u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_42b9adc(Cpu *c) {
    FN_ENTER(0x42b9adcull);
L_42b9adc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = rt_ticks();
    c->x[30] = 0x42b9af4ull; f_42c4b2c(c);
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)(0x26d60000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x94b3u);
    c->x[10] = (uint64_t)(c->x[8] & 0xffffffffull);
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xffffffff00000000ull) | (ROR64(c->x[8], 32) & 0xffffffffull));
    c->x[12] = (uint64_t)(0ull + c->x[10] * c->x[9]);
    c->x[13] = (uint32_t)(0x112e0000u);
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0xffff0000u) | 0xbe8u);
    c->x[9] = (uint64_t)(0ull + c->x[11] * c->x[9]);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[9] = (uint64_t)(c->x[9] + (c->x[12] >> 32));
    c->x[10] = (uint64_t)(0ull + c->x[10] * c->x[13]);
    c->x[11] = (uint64_t)(0ull + c->x[11] * c->x[13]);
    c->x[10] = (uint64_t)(c->x[10] + (uint64_t)(uint32_t)c->x[9]);
    c->x[9] = (uint64_t)(c->x[11] + (uint64_t)((int64_t)c->x[9] >> 32));
    c->x[9] = (uint64_t)(c->x[9] + (c->x[10] >> 32));
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xffffffc000000000ull) | (ROR64(c->x[9], 26) & 0x3fffffffffull));
    c->x[10] = (uint64_t)(0xffffffffc465ffffull);
    c->x[9] = (uint64_t)(c->x[9] + (c->x[8] >> 63));
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x3600ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9] * c->x[10]);
    g_stp64_d(c, 0x14d09u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_42b9b58(Cpu *c) {
    FN_ENTER(0x42b9b58ull);
L_42b9b58:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ldp64_d(c, 0x10128u);
    c->x[10] = (uint32_t)(0x3b9a0000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xca00u);
    c->x[0] = (uint64_t)(c->x[9] + c->x[8] * c->x[10]);
    c->x[30] = 0x42b9b74ull; f_42bfd7c(c);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_42b9b80(Cpu *c) {
    FN_ENTER(0x42b9b80ull);
L_42b9b80:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x42b9ba0ull; f_42bd96c(c);
    g_ld64_u(c, 0x3e8u);
    if (c->x[8] == 0) { goto L_42b9c58; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_42b9c58; }
    g_ld32_u(c, 0x109u);
    c->x[12] = (uint32_t)(0x54700000u);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] & 0xffff0000u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0xff00u);
    g_addsub_rs(c, 0x1317fu);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[10], 0x0u); else c->nzcv = 0x40000000ull;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[9], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_EQ(c)) { goto L_42b9c58; }
    g_ld64_u(c, 0x7e9u);
    g_ld64_u(c, 0xd0au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_NE(c)) { goto L_42b9c58; }
    g_mov64(c, 0x109u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x60dd2au);
    g_ldst_s(c, 0x1cc0934u);
    g_ldst_s(c, 0x1d0093fu);
    g_ldst_s(c, 0x1f80d33u);
    if (c->x[10] == 0) { goto L_42b9c24; }
L_42b9c04:;
    g_ldp64_d(c, 0x32900u);
    g_ld64_u(c, 0x14bu);
    g_st64_u(c, 0x128u);
    rt_blr(c, 11, 0x42b9c14u);
    g_ld64_u(c, 0x3e8u);
    g_mov64(c, 0x109u);
    g_ldst_s(c, 0x60dd2au);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_42b9c04; }
L_42b9c24:;
    g_addi64(c, 0xa8100u);
    c->x[30] = 0x42b9c2cull; f_42b7534(c);
    g_ld64_u(c, 0x3e8u);
    g_addi64(c, 0xa8100u);
    g_st32_u(c, 0xa114u);
    c->x[30] = 0x42b9c3cull; f_42b7538(c);
    g_ld64_u(c, 0x3e8u);
    g_addi64(c, 0xa8100u);
    c->x[30] = 0x42b9c48ull; f_42b7540(c);
    g_ld64_u(c, 0x3e8u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0xd0100u);
    c->x[30] = 0x42b9c58ull; f_42c56dc(c);
L_42b9c58:;
    c->x[0] = (uint64_t)(0x45f2000ull);
    c->x[1] = (uint64_t)(0x45f2000ull);
    g_addi64(c, 0xc01000u);
    g_addi64(c, 0xc54021u);
    c->x[30] = 0x42b9c6cull; f_42cce1c(c);
    c->x[30] = 0x42b9c70ull; f_42c968c(c);
    TAIL_CALL(f_42b9c70(c));
}
void f_42b9c70(Cpu *c) {
    FN_ENTER(0x42b9c70ull);
L_42b9c70:;
    g_addi64(c, 0xb07ffu);
    g_st64_u(c, 0x2bfbu);
    g_stp64_d(c, 0x197f3au);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_addi64(c, 0x1028u);
    g_mov64(c, 0x74u);
    g_ldst_s(c, 0x1b80fbfu);
    g_mov64(c, 0x55u);
    g_stp64_d(c, 0x117fffu);
    g_mov64(c, 0x13u);
    g_stp32_d(c, 0x1b7fffu);
    g_st32_u(c, 0x33ffu);
    g_addsub_is(c, 0x4d1fu);
    v_st_u(c, 0x33e0u);
    g_st32_u(c, 0x2fffu);
    if (COND_CC(c)) { goto L_42b9d18; }
    g_ld64_u(c, 0x28u);
    g_ldst_s(c, 0x1b80fa8u);
    g_ld64_u(c, 0x429u);
    g_st64_u(c, 0x27e9u);
    g_ld64_u(c, 0x836u);
    g_st64_u(c, 0x23f6u);
    g_ld32_u(c, 0x1829u);
    g_st32_u(c, 0x3be9u);
    g_ld32_u(c, 0x1c29u);
    g_st32_u(c, 0x37e9u);
    g_ld32_u(c, 0x202au);
    g_st32_u(c, 0x33eau);
    g_ld32_u(c, 0x243bu);
    g_st32_u(c, 0x2ffbu);
    v_ld_s(c, 0x141020u);
    v_st_u(c, 0x33e0u);
    if ((uint32_t)c->x[9] == 0) { goto L_42b9d18; }
    g_addsub_is(c, 0x293fu);
    if (COND_EQ(c)) { goto L_42b9d38; }
    c->x[27] = (uint32_t)(0u | 0u);
    goto L_42b9d38;
L_42b9d18:;
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x42b9d24ull; f_42bd96c(c);
    g_ld64_u(c, 0x7e0u);
    c->x[30] = 0x42b9d2cull; f_42c69ec(c);
    g_ldst_s(c, 0x1b81fa8u);
    c->x[27] = (uint32_t)((uint32_t)c->x[0] - 0x10u);
    g_ld64_u(c, 0x23f6u);
L_42b9d38:;
    c->x[9] = (uint32_t)(0x10000u);
    g_addsub_is(c, 0xd1fu);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4000u);
    g_csel(c, 0x82137u);
    g_addsub_is(c, 0xedfu);
    g_addi64(c, 0xfff2e8u);
    g_csel(c, 0x87d18u);
    c->x[8] = (uint32_t)(0x13c7u);
    c->x[8] = (uint64_t)(c->x[24] + c->x[8]);
    c->x[25] = (uint64_t)(c->x[8] & 0xfffffffffffff000ull);
    g_mov64(c, 0x320u);
    c->x[30] = 0x42b9d68ull; f_42c052c(c);
    g_mov64(c, 0x1au);
    if (c->x[26] == 0) { goto L_42b9d9c; }
    g_mov64(c, 0x340u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x322u);
    hle_memset(c);
    if (c->x[24] == 0) { goto L_42b9da4; }
    g_addi64(c, 0xfff348u);
    c->x[22] = (uint64_t)(c->x[8] & 0xfffffffffffff000ull);
    c->x[8] = (uint64_t)(c->x[23] + c->x[22]);
    g_addi64(c, 0x7108u);
    c->x[24] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    goto L_42b9da8;
L_42b9d9c:;
    c->x[0] = (uint32_t)(0xbu);
    goto L_42b9e58;
L_42b9da4:;
    g_mov64(c, 0x358u);
L_42b9da8:;
    c->x[8] = (uint32_t)(0x3c8u);
    c->x[0] = (uint32_t)(0xbu);
    c->x[8] = (uint64_t)(c->x[8] - c->x[26]);
    c->x[8] = (uint64_t)(c->x[8] + c->x[24]);
    g_addsub_rs(c, 0x1a33fu);
    if (COND_CC(c)) { goto L_42b9e58; }
    c->x[8] = (uint64_t)(c->x[24] & 0x7ull);
    if (c->x[8] != 0) { goto L_42b9e58; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x1c1309u);
    c->x[10] = (uint32_t)(0x7001u);
    c->x[11] = (uint32_t)(0x54u);
    g_st8_u(c, 0x70308u);
    g_addi64(c, 0x268300u);
    g_st16_u(c, 0x12au);
    g_st8_u(c, 0x70f0bu);
    g_stp64_d(c, 0x73633au);
    g_addi64(c, 0x1c0319u);
    g_stp64_d(c, 0x7f62f6u);
    g_st64_u(c, 0x10b15u);
    g_st64_u(c, 0x10714u);
    c->x[30] = 0x42b9e00ull; f_42b753c(c);
    c->x[1] = (uint64_t)(0x42b9000ull);
    g_st64_u(c, 0xef18u);
    c->x[5] = (uint32_t)((uint32_t)c->x[27] + 0x10u);
    g_addi64(c, 0xe78021u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x322u);
    g_mov64(c, 0x2c3u);
    g_mov64(c, 0x2e4u);
    c->x[30] = 0x42b9e24ull; f_42cbc2c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_42b9e30; }
    c->x[0] = (uint32_t)(0xbu);
    goto L_42b9e58;
L_42b9e30:;
    g_ld64_r(c, 8, 0x46be7d0u);
    g_ld64_u(c, 0xef00u);
    g_ld32_u(c, 0x108u);
    g_st64_u(c, 0xf300u);
    c->x[8] = (uint64_t)(c->x[0] + (c->x[8] << 3));
    g_st64_u(c, 0x4519u);
    g_st64_u(c, 0x260u);
    c->x[30] = 0x42b9e54ull; f_42c0e7c(c);
    c->x[0] = (uint32_t)(0u | 0u);
L_42b9e58:;
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_ldp64_d(c, 0x197f3au);
    g_ld64_u(c, 0x2bfbu);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_42b9e78(Cpu *c) {
    FN_ENTER(0x42b9e78ull);
L_42b9e78:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3e908u);
    g_ld32_u(c, 0x108u);
    g_addsub_is(c, 0x2091fu);
    if (COND_NE(c)) { goto L_42b9ebc; }
    c->x[20] = (uint64_t)(0x46be000ull);
    c->x[1] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x3ea94u);
    g_ld64_u(c, 0x66c21u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x42b9eb4ull; f_42ca43c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_42b9eec; }
    g_ld32_u(c, 0x288u);
L_42b9ebc:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_mov64(c, 0x261u);
    { uint32_t _tp = LD32((uint32_t)c->tpidrro + 0x1f8u); ST64(_tp + 0x80u + ((uint32_t)c->x[0] << 3), c->x[1]); }
    g_addi64(c, 0xd0260u);
    c->x[30] = 0x42b9ed0ull; { uint64_t jb_ = c->x[0]; if (!setjmp(*(jmp_buf *)rt_setjmp_slot(c, jb_))) { rt_setjmp_save(c, jb_); c->x[0] = 0; } }  /* setjmp */
    if ((uint32_t)c->x[0] == 0) { goto L_42b9ee0; }
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_42b9ee0:;
    g_ldp64_d(c, 0x134d00u);
    rt_blr(c, 8, 0x42b9ee8u);
    c->x[30] = 0x42b9eecull; f_42bf28c(c);
L_42b9eec:;
    c->x[0] = 0x45f2c68ull;
    c->x[30] = 0x42b9ef8ull; f_42cce1c(c);
    c->x[30] = 0x42b9efcull; f_42c968c(c);
    TAIL_CALL(f_42b9efc(c));
}
void f_42b9efc(Cpu *c) {
    FN_ENTER(0x42b9efcull);
L_42b9efc:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x42b9f1cull; f_42c328c(c);
    c->x[8] = (uint64_t)(c->tpidrro);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0xe908u);
    if (c->x[8] != 0) { goto L_42b9f3c; }
    c->x[8] = 0x46b4100ull;
    g_addi64(c, 0x58100u);
    c->x[30] = 0x42b9f3cull; f_42c6d5c(c);
L_42b9f3c:;
    g_ld64_r(c, 24, 0x46be7d0u);
    g_ld32_u(c, 0x308u);
    g_addsub_is(c, 0x2091fu);
    if (COND_NE(c)) { goto L_42b9f70; }
    c->x[22] = (uint64_t)(0x46be000ull);
    c->x[1] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x3ead6u);
    g_ld64_u(c, 0x66c21u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x42b9f68ull; f_42ca43c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_42b9fe0; }
    g_ld32_u(c, 0x2c8u);
L_42b9f70:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    { uint32_t _tp = LD32((uint32_t)c->tpidrro + 0x1f8u); c->x[0] = LD64(_tp + 0x80u + ((uint32_t)c->x[0] << 3)); }
    g_mov64(c, 0x16u);
    if (c->x[22] != 0) { goto L_42b9fbc; }
    c->x[0] = (uint32_t)(0x208u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x42b9f8cull; f_42bd00c(c);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_42b9ff0; }
    c->x[8] = (uint32_t)(0x5468u);
    c->x[9] = (uint32_t)(0x208u);
    g_addi64(c, 0xa82e0u);
    g_st16_u(c, 0x6e8u);
    g_stp64_d(c, 0x35d37u);
    c->x[30] = 0x42b9facull; f_42b753c(c);
    g_ld32_u(c, 0x300u);
    g_mov64(c, 0x2e1u);
    g_stp64_d(c, 0x75eb5u);
    { uint32_t _tp = LD32((uint32_t)c->tpidrro + 0x1f8u); ST64(_tp + 0x80u + ((uint32_t)c->x[0] << 3), c->x[1]); }
L_42b9fbc:;
    if (c->x[20] == 0) { goto L_42b9fc4; }
    g_st64_u(c, 0x295u);
L_42b9fc4:;
    if (c->x[19] == 0) { goto L_42b9fcc; }
    g_st64_u(c, 0x276u);
L_42b9fcc:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
L_42b9fe0:;
    c->x[0] = 0x45f2ca5ull;
    c->x[30] = 0x42b9fecull; f_42cce1c(c);
    c->x[30] = 0x42b9ff0ull; f_42c968c(c);
L_42b9ff0:;
    c->x[0] = (uint64_t)(0x45f2000ull);
    c->x[1] = (uint64_t)(0x45f2000ull);
    g_addi64(c, 0xce2000u);
    g_addi64(c, 0xd1d021u);
    c->x[30] = 0x42ba004ull; f_42cce1c(c);
    c->x[30] = 0x42ba008ull; f_42c968c(c);
    TAIL_CALL(f_42ba008(c));
}
void f_42ba008(Cpu *c) {
    FN_ENTER(0x42ba008ull);
L_42ba008:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0x54700000u);
    g_ld32_u(c, 0x1c269u);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] & 0xffff0000u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0xff00u);
    g_addsub_rs(c, 0x1217fu);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[10], 0x0u); else c->nzcv = 0x40000000ull;
    g_mov64(c, 0x35u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0xffu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[8], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_42ba054; }
    c->x[0] = 0x45f2d40ull;
    c->x[30] = 0x42ba050ull; f_42cd3ec(c);
    c->x[30] = 0x42ba054ull; f_42c968c(c);
L_42ba054:;
    g_mov64(c, 0x260u);
    g_addi64(c, 0x1c0274u);
    c->x[30] = 0x42ba060ull; f_42bf51c(c);
    if (c->x[21] == 0) { goto L_42ba06c; }
    g_ld64_u(c, 0x10e68u);
    g_st64_u(c, 0x2a8u);
L_42ba06c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x42ba074ull; f_42c55cc(c);
    g_ld64_u(c, 0xe673u);
    c->x[2] = (uint32_t)(0x208u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x42ba090ull; f_42cc1bc(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_42ba0a4(Cpu *c) {
    FN_ENTER(0x42ba0a4ull);
L_42ba0a4:;
    g_mov64(c, 0x8u);
    if (c->x[8] == 0) { goto L_42ba0b8; }
    g_ld64_u(c, 0x500u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_42ba0bc; }
L_42ba0b8:;
    return;
L_42ba0bc:;
    TAIL_CALL(f_42cc1bc(c));
}
void f_42ba0c0(Cpu *c) {
    FN_ENTER(0x42ba0c0ull);
L_42ba0c0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x42ba0d8ull; f_42ca43c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_42ba0f0; }
    c->x[0] = 0x45f2db7ull;
    c->x[30] = 0x42ba0e8ull; f_42cce1c(c);
    c->x[0] = (uint32_t)(0xbu);
    goto L_42ba0f8;
L_42ba0f0:;
    g_ld32_u(c, 0xbe8u);
    g_st32_u(c, 0x268u);
L_42ba0f8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_42ba104(Cpu *c) {
    FN_ENTER(0x42ba104ull);
L_42ba104:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x42ba114ull; f_42ca82c(c);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_42ba120(Cpu *c) {
    FN_ENTER(0x42ba120ull);
L_42ba120:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    { uint32_t _tp = LD32((uint32_t)c->tpidrro + 0x1f8u); c->x[0] = LD64(_tp + 0x80u + ((uint32_t)c->x[0] << 3)); return; }
}
void f_42ba128(Cpu *c) {
    FN_ENTER(0x42ba128ull);
L_42ba128:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    { uint32_t _tp = LD32((uint32_t)c->tpidrro + 0x1f8u); ST64(_tp + 0x80u + ((uint32_t)c->x[0] << 3), c->x[1]); }
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_42ba144(Cpu *c) {
    FN_ENTER(0x42ba144ull);
L_42ba144:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x42ba150ull; f_42c700c(c);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_42ba15c(Cpu *c) {
    FN_ENTER(0x42ba15cull);
L_42ba15c:;
    v_modimm(c, 0, 1, 0, 0x0ull);
    v_stp_p(c, 0x50000u);
    if (c->x[1] == 0) { goto L_42ba174; }
    g_ld32_u(c, 0x28u);
    g_addsub_is(c, 0x291fu);
    g_csel(c, 0x20ffe1u);
L_42ba174:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x42ba184ull; f_42c212c(c);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_42ba190(Cpu *c) {
    FN_ENTER(0x42ba190ull);
L_42ba190:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x42ba19cull; f_42c4cbc(c);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_42ba1a8(Cpu *c) {
    FN_ENTER(0x42ba1a8ull);
L_42ba1a8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x42ba1b4ull; f_42c54ec(c);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_42ba1c0(Cpu *c) {
    FN_ENTER(0x42ba1c0ull);
L_42ba1c0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x42ba1ccull; f_42c65dc(c);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    c->x[8] = (uint32_t)(0u | 0x10u);
    g_csel(c, 0xa3e0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_42ba1e0(Cpu *c) {
    FN_ENTER(0x42ba1e0ull);
L_42ba1e0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x42ba1ecull; f_42bd2ec(c);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_42ba1f8(Cpu *c) {
    FN_ENTER(0x42ba1f8ull);
L_42ba1f8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    v_modimm(c, 0, 1, 0, 0x0ull);
    v_stp_p(c, 0x50000u);
    c->x[30] = 0x42ba20cull; f_42cc91c(c);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_42ba218(Cpu *c) {
    FN_ENTER(0x42ba218ull);
L_42ba218:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x42ba224ull; f_42c681c(c);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_42ba230(Cpu *c) {
    FN_ENTER(0x42ba230ull);
L_42ba230:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x42ba23cull; f_42c448c(c);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_42ba248(Cpu *c) {
    FN_ENTER(0x42ba248ull);
L_42ba248:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x42ba254ull; f_42be6dc(c);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_42ba260(Cpu *c) {
    FN_ENTER(0x42ba260ull);
L_42ba260:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x42ba26cull; f_42bd17c(c);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_42ba278(Cpu *c) {
    FN_ENTER(0x42ba278ull);
L_42ba278:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (c->x[21] == 0) { goto L_42ba2c8; }
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x42ba2a4ull; f_42c7d1c(c);
    g_ldp64_d(c, 0x17d28u);
    g_ldp64_d(c, 0x1556au);
    c->x[12] = (uint32_t)(0x3b9a0000u);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffff0000u) | 0xca00u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8] * c->x[12]);
    c->x[9] = (uint64_t)(c->x[11] + c->x[10] * c->x[12]);
    g_addsub_rs(c, 0x1a128u);
    g_csel(c, 0xd7d02u);
    goto L_42ba2cc;
L_42ba2c8:;
    c->x[2] = (uint64_t)(0ull | 0ull);
L_42ba2cc:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x42ba2d8ull; f_42c137c(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    c->x[8] = (uint32_t)(0x16u);
    c->x[9] = (uint32_t)(0x6eu);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x2128u);
    g_addsub_is(c, 0x281fu);
    g_csel(c, 0x23e0u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_42ba304(Cpu *c) {
    FN_ENTER(0x42ba304ull);
L_42ba304:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[2]);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_42ba328; }
    if ((uint32_t)c->x[1] == 0) { goto L_42ba344; }
    c->x[30] = 0x42ba31cull; f_42bd53c(c);
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)(0x26u);
    goto L_42ba334;
L_42ba328:;
    c->x[30] = 0x42ba32cull; f_42bd53c(c);
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)(0x16u);
L_42ba334:;
    c->x[0] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x109u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_42ba344:;
    c->x[2] = (uint32_t)(0u | 0x7fffffffu);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[30] = 0x42ba350ull; f_42c1a9c(c);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_42ba35c(Cpu *c) {
    FN_ENTER(0x42ba35cull);
L_42ba35c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x42ba368ull; f_42bf63c(c);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_42ba374(Cpu *c) {
    FN_ENTER(0x42ba374ull);
L_42ba374:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x42ba380ull; f_42c7efc(c);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_42ba38c(Cpu *c) {
    FN_ENTER(0x42ba38cull);
L_42ba38c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x42ba398ull; f_42c4bfc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_42ba3a8; }
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_42ba3a8:;
    c->x[30] = 0x42ba3acull; f_42bd53c(c);
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)(0xbu);
    c->x[0] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x109u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_42ba3c4(Cpu *c) {
    FN_ENTER(0x42ba3c4ull);
L_42ba3c4:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_42ba404; }
    g_ld32_u(c, 0x288u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_42ba404; }
    g_ld64_u(c, 0x688u);
    c->x[21] = (uint32_t)(0x3b9a0000u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0xca00u);
    g_addi64(c, 0x16a9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_LE(c)) { goto L_42ba42c; }
L_42ba404:;
    c->x[30] = 0x42ba408ull; f_42bd53c(c);
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)(0x16u);
L_42ba410:;
    c->x[0] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x109u);
L_42ba418:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
L_42ba42c:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x42ba434ull; f_42c7d1c(c);
    g_ldp64_d(c, 0x17d28u);
    g_ldp64_d(c, 0x1516au);
    g_mov64(c, 0x260u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8] * c->x[21]);
    c->x[9] = (uint64_t)(c->x[11] + c->x[10] * c->x[21]);
    g_addsub_rs(c, 0x1a128u);
    g_csel(c, 0xd7d01u);
    c->x[30] = 0x42ba454ull; f_42c124c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_42ba460; }
    c->x[0] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_42ba418;
L_42ba460:;
    c->x[30] = 0x42ba464ull; f_42bd53c(c);
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)(0x6eu);
    __asm__ volatile("" ::: "memory"); goto L_42ba410;
}
void f_42ba470(Cpu *c) {
    FN_ENTER(0x42ba470ull);
L_42ba470:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x42ba47cull; f_42bd73c(c);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_42ba488(Cpu *c) {
    FN_ENTER(0x42ba488ull);
L_42ba488:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    c->x[30] = 0x42ba49cull; f_42c54ac(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x583e8u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_42ba4b8(Cpu *c) {
    FN_ENTER(0x42ba4b8ull);
L_42ba4b8:;
    TAIL_CALL(f_42c369c(c));
}
void f_42ba4bc(Cpu *c) {
    FN_ENTER(0x42ba4bcull);
L_42ba4bc:;
    c->x[0] = (uint32_t)(0x2au);
    return;
}
void f_42ba4c4(Cpu *c) {
    FN_ENTER(0x42ba4c4ull);
L_42ba4c4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x42ba4d0ull; f_42ccbdc(c);
    c->x[30] = 0x42ba4d4ull; f_42c9b6c(c);
    c->x[30] = 0x42ba4d8ull; f_42c16ac(c);
    c->x[30] = 0x42ba4dcull; f_42c4f0c(c);
    c->x[30] = 0x42ba4e0ull; f_42caaec(c);
    g_ldp64_d(c, 0x4ffddu);
    TAIL_CALL(f_42bfc4c(c));
}
void f_42ba4e8(Cpu *c) {
    FN_ENTER(0x42ba4e8ull);
L_42ba4e8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x42ba4f4ull; f_42cabfc(c);
    c->x[30] = 0x42ba4f8ull; f_42be62c(c);
    g_ldp64_d(c, 0x4ffddu);
    TAIL_CALL(f_42c340c(c));
}
void f_42ba500(Cpu *c) {
    FN_ENTER(0x42ba500ull);
L_42ba500:;
    return;
}
void f_42ba504(Cpu *c) {
    FN_ENTER(0x42ba504ull);
L_42ba504:;
    g_addsub_is(c, 0x281fu);
    c->x[8] = (uint32_t)(0u | 0x10u);
    g_csel(c, 0x342100u);
    return;
}
void f_42ba514(Cpu *c) {
    FN_ENTER(0x42ba514ull);
L_42ba514:;
    g_addsub_is(c, 0x281fu);
    c->x[8] = (uint32_t)(0u | 0xfu);
    g_csel(c, 0x24a100u);
    return;
}
void f_42ba524(Cpu *c) {
    FN_ENTER(0x42ba524ull);
L_42ba524:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ld32_u(c, 0x295u);
    c->x[30] = 0x42ba548ull; f_42bdb1c(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_LE(c)) { goto L_42ba558; }
    c->x[0] = (uint32_t)(0x22u);
    goto L_42ba580;
L_42ba558:;
    g_ld32_u(c, 0x295u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x42ba564ull; f_42bdb2c(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_GE(c)) { goto L_42ba574; }
    c->x[0] = (uint32_t)(0x22u);
    goto L_42ba580;
L_42ba574:;
    g_ld32_u(c, 0x288u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x2668u);
L_42ba580:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_42ba590(Cpu *c) {
    FN_ENTER(0x42ba590ull);
L_42ba590:;
    g_mov64(c, 0x8u);
    c->x[9] = (uint64_t)(c->x[1] & 0xfffull);
    if (c->x[9] == 0) { goto L_42ba5a4; }
    c->x[0] = (uint32_t)(0x16u);
    return;
L_42ba5a4:;
    c->x[0] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x91fu);
    g_st64_u(c, 0x101u);
    return;
}
void f_42ba5b4(Cpu *c) {
    FN_ENTER(0x42ba5b4ull);
L_42ba5b4:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x28u);
    return;
}
void f_42ba5c4(Cpu *c) {
    FN_ENTER(0x42ba5c4ull);
L_42ba5c4:;
    g_ld64_u(c, 0x808u);
    if (c->x[8] == 0) { goto L_42ba5e4; }
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x48u);
    g_ld64_u(c, 0x808u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x28u);
    return;
L_42ba5e4:;
    c->x[0] = (uint32_t)(0x16u);
    return;
}
void f_42ba5ec(Cpu *c) {
    FN_ENTER(0x42ba5ecull);
L_42ba5ec:;
    g_ld64_u(c, 0x8u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x28u);
    return;
}
void f_42ba5fc(Cpu *c) {
    FN_ENTER(0x42ba5fcull);
L_42ba5fc:;
    g_mov64(c, 0x8u);
    c->x[9] = (uint64_t)(c->x[2] & 0xfffull);
    if (c->x[9] == 0) { goto L_42ba610; }
    c->x[0] = (uint32_t)(0x16u);
    return;
L_42ba610:;
    c->x[9] = (uint64_t)(c->x[1] & 0xfffull);
    if (c->x[9] == 0) { goto L_42ba620; }
    c->x[0] = (uint32_t)(0x16u);
    return;
L_42ba620:;
    c->x[0] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x901u);
    g_st64_u(c, 0x102u);
    return;
}
void f_42ba630(Cpu *c) {
    FN_ENTER(0x42ba630ull);
L_42ba630:;
    g_addsub_is(c, 0x283fu);
    if (COND_LS(c)) { goto L_42ba644; }
    c->x[8] = (uint32_t)(0x5fu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_42ba644:;
    c->x[8] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x2001u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_42ba654(Cpu *c) {
    FN_ENTER(0x42ba654ull);
L_42ba654:;
    c->x[8] = (uint32_t)(0x16u);
    g_addsub_is(c, 0x283fu);
    g_csel(c, 0x23e8u);
    g_addsub_is(c, 0x83fu);
    c->x[9] = (uint32_t)(0x5fu);
    g_csel(c, 0x2120u);
    return;
}
void f_42ba670(Cpu *c) {
    FN_ENTER(0x42ba670ull);
L_42ba670:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0x16u);
    if ((uint32_t)c->x[2] == 0) { goto L_42ba6a8; }
    c->x[9] = (uint32_t)((uint32_t)c->x[2] - 0x1u);
    c->x[10] = (uint32_t)(0u | 0x7ffffffeu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_HI(c)) { goto L_42ba6a8; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0x100u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[30] = 0x42ba6a0ull; f_42c48ac(c);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x4ffddu);
L_42ba6a8:;
    return;
}
void f_42ba6ac(Cpu *c) {
    FN_ENTER(0x42ba6acull);
L_42ba6ac:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x42ba6b8ull; f_42bebec(c);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_42ba6c4(Cpu *c) {
    FN_ENTER(0x42ba6c4ull);
L_42ba6c4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x42ba6d0ull; f_42c788c(c);
    c->x[0] = (uint32_t)(0xffffffffu);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_42ba6dc(Cpu *c) {
    FN_ENTER(0x42ba6dcull);
L_42ba6dc:;
    g_addsub_is(c, 0x283fu);
    if (COND_LS(c)) { goto L_42ba6f0; }
    c->x[8] = (uint32_t)(0x16u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_42ba6f0:;
    if ((uint32_t)c->x[1] == 0) { goto L_42ba700; }
    c->x[8] = (uint32_t)(0x5fu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_42ba700:;
    g_ld32_u(c, 0x8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x7fffffffu);
    c->x[8] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x9u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_42ba718(Cpu *c) {
    FN_ENTER(0x42ba718ull);
L_42ba718:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)(0x54700000u);
    g_ld32_u(c, 0x1c10au);
    c->x[12] = (uint32_t)((uint32_t)c->x[10] & 0xffff0000u);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & 0xff00u);
    g_addsub_rs(c, 0x1259fu);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[11], 0x0u); else c->nzcv = 0x40000000ull;
    g_mov64(c, 0x53u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[9], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_42ba75c; }
    c->x[0] = (uint32_t)(0x16u);
    goto L_42ba778;
L_42ba75c:;
    g_addi64(c, 0xc3e0u);
    g_addi64(c, 0x87a1u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x42ba76cull; f_42c4b1c(c);
    g_ldst_s(c, 0x1f81fa8u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x268u);
L_42ba778:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_42ba788(Cpu *c) {
    FN_ENTER(0x42ba788ull);
L_42ba788:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x42ba7acull; f_42be26c(c);
    g_mov64(c, 0x17u);
    g_addi64(c, 0xa82f3u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x42ba7bcull; f_42b7534(c);
    g_ld32_u(c, 0xa2e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_42ba7cc; }
    c->x[22] = (uint32_t)(0u | 0x3u);
    goto L_42ba7e4;
L_42ba7cc:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x42ba7d4ull; f_42c69ec(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x10u);
    c->x[22] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x288u);
    g_st32_u(c, 0x2bfu);
L_42ba7e4:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x42ba7ecull; f_42b7538(c);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_42ba804(Cpu *c) {
    FN_ENTER(0x42ba804ull);
L_42ba804:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x34u);
    g_ld32_u(c, 0x268u);
    if ((uint32_t)c->x[8] != 0) { goto L_42ba84c; }
    c->x[0] = 0x46b4550ull;
    c->x[30] = 0x42ba82cull; f_42b7534(c);
    g_ld32_u(c, 0x268u);
    if ((uint32_t)c->x[8] != 0) { goto L_42ba840; }
    rt_blr(c, 20, 0x42ba838u);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x268u);
L_42ba840:;
    c->x[0] = 0x46b4550ull;
    c->x[30] = 0x42ba84cull; f_42b7538(c);
L_42ba84c:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_42ba85c(Cpu *c) {
    FN_ENTER(0x42ba85cull);
L_42ba85c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0x54700000u);
    g_mov64(c, 0x55u);
    g_ld32_u(c, 0x1c269u);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] & 0xffff0000u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0xff00u);
    g_addsub_rs(c, 0x1217fu);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[10], 0x0u); else c->nzcv = 0x40000000ull;
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0xffu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[8], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_42ba8a0; }
    c->x[0] = (uint32_t)(0x16u);
    goto L_42ba928;
L_42ba8a0:;
    g_ld64_u(c, 0x2b4u);
    g_addsub_is(c, 0x100c3fu);
    if (COND_EQ(c)) { goto L_42ba8dc; }
    g_addsub_is(c, 0x843fu);
    if (COND_HI(c)) { goto L_42ba918; }
    g_addsub_is(c, 0x7fec3fu);
    if (COND_HI(c)) { goto L_42ba8dc; }
    c->x[8] = (uint64_t)(ROR64(c->x[1], 3) & 0x1fffffffffffffffull);
    c->x[8] = (uint64_t)(c->x[8] & 0x1ffffffffffffff8ull);
    c->x[9] = (uint64_t)(c->x[1] & 0x3full);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_ldst_x(c, 0x1ba2a8u);
    c->x[9] = (uint64_t)(c->x[10] << (c->x[9] & 63));
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
    if (c->x[8] != 0) { goto L_42ba918; }
L_42ba8dc:;
    c->x[30] = 0x42ba8e0ull; f_42cacfc(c);
    c->x[8] = (uint64_t)(c->x[20] & (uint64_t)~c->x[0]);
    if (c->x[8] != 0) { goto L_42ba914; }
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)(0u | 0x1u);
L_42ba8f0:;
    c->x[9] = (uint64_t)(ROR64(c->x[1], 6) & 0x3ffffffull);
    c->x[10] = (uint64_t)(c->x[1] & 0x3full);
    g_ldst_x(c, 0x5ba6a9u);
    c->x[10] = (uint64_t)(c->x[8] << (c->x[10] & 63));
    c->x[9] = (uint64_t)(c->x[9] & c->x[10]);
    if (c->x[9] != 0) { goto L_42ba918; }
    g_addi64(c, 0x1021u);
    g_addsub_is(c, 0x100c3fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_42ba8f0; }
L_42ba914:;
    c->x[1] = (uint32_t)(0u | 0xfffffffeu);
L_42ba918:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x42ba924ull; f_42bf50c(c);
    c->x[0] = (uint32_t)(0u | 0u);
L_42ba928:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_42ba938(Cpu *c) {
    FN_ENTER(0x42ba938ull);
L_42ba938:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x42ba944ull; f_42be72c(c);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_42ba950(Cpu *c) {
    FN_ENTER(0x42ba950ull);
L_42ba950:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_addsub_is(c, 0x40c5fu);
    c->x[8] = (uint32_t)(0u | 0x20u);
    g_csel(c, 0xc0914u);
    c->x[21] = (uint64_t)(c->x[19] + c->x[20]);
    c->x[30] = 0x42ba978ull; f_42caf7c(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x42ba988ull; f_42c6c2c(c);
    g_ldst_s(c, 0x1ff02bfu);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_42ba9a0(Cpu *c) {
    FN_ENTER(0x42ba9a0ull);
L_42ba9a0:;
    TAIL_CALL(f_42cd58c(c));
}
void f_42ba9a4(Cpu *c) {
    FN_ENTER(0x42ba9a4ull);
L_42ba9a4:;
    TAIL_CALL(f_42ca77c(c));
}
void f_42ba9a8(Cpu *c) {
    FN_ENTER(0x42ba9a8ull);
L_42ba9a8:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    g_addsub_is(c, 0x2abfu);
    if (COND_LS(c)) { goto L_42ba9d4; }
    c->x[20] = (uint32_t)(0x5fu);
    goto L_42baa48;
L_42ba9d4:;
    g_ld32_u(c, 0x57u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x42ba9e0ull; f_42be26c(c);
    g_mov64(c, 0x16u);
    g_addi64(c, 0xa82d3u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x42ba9f0ull; f_42b7534(c);
    g_ld32_u(c, 0xa2c8u);
    if ((uint32_t)c->x[8] == 0) { goto L_42baa00; }
    c->x[20] = (uint32_t)(0u | 0x3u);
    goto L_42baa40;
L_42baa00:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x42baa08ull; f_42bdb1c(c);
    g_addsub_rs(c, 0x102ffu);
    if (COND_LE(c)) { goto L_42baa18; }
    c->x[20] = (uint32_t)(0x22u);
    goto L_42baa40;
L_42baa18:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x42baa20ull; f_42bdb2c(c);
    g_addsub_rs(c, 0x102ffu);
    if (COND_GE(c)) { goto L_42baa30; }
    c->x[20] = (uint32_t)(0x22u);
    goto L_42baa40;
L_42baa30:;
    c->x[1] = (uint32_t)((uint32_t)c->x[23] + 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x42baa3cull; f_42c486c(c);
    c->x[20] = (uint32_t)(0u | 0u);
L_42baa40:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x42baa48ull; f_42b7538(c);
L_42baa48:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_42baa60(Cpu *c) {
    FN_ENTER(0x42baa60ull);
L_42baa60:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    c->x[30] = 0x42baa7cull; f_42be26c(c);
    g_mov64(c, 0x16u);
    g_addi64(c, 0xa82d3u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x42baa8cull; f_42b7534(c);
    g_ld32_u(c, 0xa2c8u);
    if ((uint32_t)c->x[8] == 0) { goto L_42baa9c; }
    c->x[20] = (uint32_t)(0u | 0x3u);
    goto L_42baadc;
L_42baa9c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x42baaa4ull; f_42bdb1c(c);
    g_addsub_rs(c, 0x1541fu);
    if (COND_GE(c)) { goto L_42baab4; }
    c->x[20] = (uint32_t)(0x22u);
    goto L_42baadc;
L_42baab4:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x42baabcull; f_42bdb2c(c);
    g_addsub_rs(c, 0x1541fu);
    if (COND_LE(c)) { goto L_42baacc; }
    c->x[20] = (uint32_t)(0x22u);
    goto L_42baadc;
L_42baacc:;
    c->x[1] = (uint32_t)((uint32_t)c->x[21] + 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x42baad8ull; f_42c486c(c);
    c->x[20] = (uint32_t)(0u | 0u);
L_42baadc:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x42baae4ull; f_42b7538(c);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_42baaf8(Cpu *c) {
    FN_ENTER(0x42baaf8ull);
L_42baaf8:;
    if (c->x[0] == 0) { goto L_42bab50; }
    c->x[8] = (uint64_t)(0ull | 0ull);
L_42bab00:;
    g_ldst_s(c, 0x15029u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[9], 1) & 0x1u);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[10]);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[9], 2) & 0x1u);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[11]);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[9], 3) & 0x1u);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[12]);
    c->x[14] = (uint32_t)(ROR32((uint32_t)c->x[9], 4) & 0x1u);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[13]);
    c->x[15] = (uint32_t)(ROR32((uint32_t)c->x[9], 5) & 0x1u);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[14]);
    c->x[16] = (uint32_t)(ROR32((uint32_t)c->x[9], 6) & 0x1u);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[15]);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[16]);
    g_addi64(c, 0x1400u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] >> 7));
    if (c->x[0] != 0) { __asm__ volatile("" ::: "memory"); goto L_42bab00; }
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_42bab50:;
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_42bab5c(Cpu *c) {
    FN_ENTER(0x42bab5cull);
L_42bab5c:;
    g_addsub_is(c, 0x483fu);
    if (COND_CC(c)) { goto L_42bab88; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x45f2df0ull;
    c->x[30] = 0x42bab78ull; f_42cd3ec(c);
    c->x[8] = (uint32_t)(0x16u);
    g_ldp64_d(c, 0x4ffddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_42bab88:;
    g_ld32_u(c, 0x8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffffcu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[1]);
    c->x[8] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x9u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_42baba4(Cpu *c) {
    FN_ENTER(0x42baba4ull);
L_42baba4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x14e95u);
    c->x[30] = 0x42babc0ull; f_42c06ac(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x109u);
    g_ldst_x(c, 0x5bd529u);
    if (c->x[9] == 0) { goto L_42babe4; }
    c->x[0] = (uint64_t)(c->x[9] + c->x[20]);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_42babe4:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_mov64(c, 0x101u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_42c588c(c));
}
void f_42babfc(Cpu *c) {
    FN_ENTER(0x42babfcull);
L_42babfc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x42bac08ull; f_42c2c0c(c);
    g_addi64(c, 0x10400u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_42bac14(Cpu *c) {
    FN_ENTER(0x42bac14ull);
L_42bac14:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[20] = 0x46b4570ull;
    g_ldp64_d(c, 0x10315u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x42bac44ull; f_42b7534(c);
    c->x[8] = (uint64_t)(0x4764000ull);
    c->x[25] = (uint64_t)(ROR64(c->x[21], 61) & 0xfffffffffffffff8ull);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x52108u);
    g_ldst_x(c, 0x1be51au);
    c->x[30] = 0x42bac5cull; f_42b7538(c);
    g_ldp64_d(c, 0x56928u);
    c->x[21] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x42bac6cull; f_42c71fc(c);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0x16u);
    hle_memset(c);
    c->x[0] = (uint32_t)(0x28u);
    c->x[30] = 0x42bac84ull; f_42c71fc(c);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_mov64(c, 0x17u);
    g_st64_u(c, 0x12ffu);
    v_stp_p(c, 0x55c00u);
    g_ld64_u(c, 0xf48u);
    g_ldp64_d(c, 0x16841u);
    g_stp64_d(c, 0x35eb6u);
    c->x[9] = (uint64_t)(c->x[22] + c->x[8]);
    g_addi64(c, 0x1529u);
    c->x[8] = (uint64_t)(0ull - c->x[8]);
    c->x[0] = (uint64_t)(c->x[9] & c->x[8]);
    g_st64_u(c, 0xee0u);
    hle_memcpy(c);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x12f3u);
    c->x[30] = 0x42bacc4ull; f_42b7534(c);
    g_ld64_u(c, 0x8348u);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0xee9u);
    g_ld64_u(c, 0x26au);
    g_st64_u(c, 0x8357u);
    g_st64_u(c, 0x2e8u);
    g_ldst_x(c, 0x19e549u);
    c->x[30] = 0x42bace4ull; f_42b7538(c);
    g_ld64_u(c, 0x268u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldst_x(c, 0x1be508u);
    c->x[0] = (uint64_t)(c->x[8] + c->x[24]);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    return;
}
void f_42bad08(Cpu *c) {
    FN_ENTER(0x42bad08ull);
L_42bad08:;
    g_addi64(c, 0xe07ffu);
    g_stp64_d(c, 0x217f7cu);
    g_stp64_d(c, 0x257f3au);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_mov64(c, 0xf9u);
    g_mov64(c, 0xd8u);
    g_mov64(c, 0xbbu);
    g_mov64(c, 0x97u);
    g_mov64(c, 0x7au);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_42bb184; }
    if (c->x[23] == 0) { goto L_42bb184; }
    if (c->x[27] == 0) { goto L_42bb184; }
    c->x[30] = 0x42bad58ull; f_42be2ec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_42bb184; }
    g_ld64_u(c, 0x3ba8u);
    g_addsub_is(c, 0xebfu);
    g_ld64_u(c, 0x1ba9u);
    c->x[28] = (uint64_t)(0x4764000ull);
    g_ld64_u(c, 0xfb4u);
    g_stp64_d(c, 0xe97668u);
    g_ld64_u(c, 0x37a8u);
    g_st64_u(c, 0x1be9u);
    g_ld64_u(c, 0x17a9u);
    g_st64_u(c, 0x37e8u);
    g_ld64_u(c, 0x33a8u);
    g_st64_u(c, 0x17e9u);
    g_ld64_u(c, 0xba9u);
    g_st64_u(c, 0x33e8u);
    g_ld64_u(c, 0x2fa8u);
    g_st64_u(c, 0xfe9u);
    g_ld64_u(c, 0x52389u);
    g_st64_u(c, 0x2fe8u);
    g_ld64_u(c, 0x2ba8u);
    g_st64_u(c, 0x2be8u);
    g_ld64_u(c, 0x27a8u);
    g_st64_u(c, 0x27e8u);
    g_ld64_u(c, 0x23a8u);
    g_st64_u(c, 0x23e8u);
    g_ld64_u(c, 0x1fa8u);
    g_st64_u(c, 0x1fe8u);
    c->x[8] = (uint64_t)(c->x[27] - c->x[21]);
    g_csel(c, 0x823e8u);
    g_addsub_is(c, 0xf1fu);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x13a8u);
    g_st64_u(c, 0x13e8u);
    c->x[8] = (uint64_t)(c->x[20] - c->x[24]);
    g_csel(c, 0x823e8u);
    g_st64_u(c, 0x3e8u);
    if (c->x[9] != 0) { goto L_42bae24; }
    c->x[30] = 0x42badf0ull; f_42c2e6c(c);
    c->x[19] = (uint64_t)(0x46be000ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[8], 61) & 0x7fffffff8ull));
    g_ld64_u(c, 0x3be73u);
    g_st32_u(c, 0x260u);
    g_mov64(c, 0x100u);
    c->x[30] = 0x42bae0cull; f_42c71fc(c);
    g_lds_u(c, 0x1800268u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x52380u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    g_addi64(c, 0x8102u);
    hle_memset(c);
L_42bae24:;
    c->x[28] = (uint32_t)(0x108u);
    c->x[8] = (uint64_t)(c->x[21] - c->x[27]);
    g_mov64(c, 0x380u);
    g_st64_u(c, 0xbe8u);
    c->x[30] = 0x42bae38ull; f_42c71fc(c);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x382u);
    g_mov64(c, 0x13u);
    hle_memset(c);
    g_st64_u(c, 0x2276u);
    g_ldst_s(c, 0x1a81fafu);
    g_stp64_d(c, 0x174efau);
    g_stp64_d(c, 0x1b4f1bu);
    g_st64_u(c, 0x3e79u);
    g_stp64_d(c, 0x134eafu);
    g_ld64_u(c, 0xfe8u);
    g_stp64_d(c, 0x214e88u);
    g_ld64_u(c, 0x13e8u);
    g_st64_u(c, 0x4a68u);
    g_ld64_u(c, 0x17e8u);
    g_st64_u(c, 0x4e68u);
    g_ld64_u(c, 0x1be8u);
    g_st64_u(c, 0x5268u);
    g_ld64_u(c, 0x1fe8u);
    g_st64_u(c, 0x5668u);
    g_ld64_u(c, 0x23e8u);
    g_st64_u(c, 0x5a68u);
    g_ld64_u(c, 0x27e8u);
    g_st64_u(c, 0x5e68u);
    g_ld64_u(c, 0x2be8u);
    g_st64_u(c, 0x6268u);
    g_ld64_u(c, 0x2fe8u);
    g_st64_u(c, 0x6668u);
    g_ld64_u(c, 0x33e8u);
    g_st64_u(c, 0x6a68u);
    g_ld64_u(c, 0x37e8u);
    g_st64_u(c, 0x6e68u);
    g_ldst_s(c, 0x1a01fa8u);
    g_mov64(c, 0x10du);
    g_st64_u(c, 0x7268u);
    if (c->x[25] == 0) { goto L_42baee0; }
    if (c->x[26] == 0) { goto L_42baee0; }
    if (c->x[21] == 0) { goto L_42baee0; }
    if (c->x[24] == 0) { goto L_42baee0; }
    c->x[8] = (uint64_t)(c->x[26] - c->x[21]);
    c->x[9] = (uint64_t)(c->x[25] - c->x[21]);
    goto L_42baef0;
L_42baee0:;
    if (c->x[21] == 0) { goto L_42bb124; }
    if (c->x[26] == 0) { goto L_42bb124; }
    c->x[9] = (uint64_t)(c->x[26] - c->x[21]);
    g_mov64(c, 0x128u);
L_42baef0:;
    g_ld64_u(c, 0xbecu);
    c->x[26] = (uint64_t)(0x4764000ull);
L_42baef8:;
    if (c->x[9] == 0) { goto L_42baf14; }
    g_ldp64_d(c, 0x17d6eu);
    g_stp64_d(c, 0x14d15u);
    g_addsub_rs(c, 0x1b97fu);
    g_csel(c, 0xc396au);
    g_stp64_d(c, 0x54d49u);
    goto L_42baf1c;
L_42baf14:;
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(0ull | 0ull);
L_42baf1c:;
    c->x[11] = (uint64_t)(c->x[21] + c->x[9]);
    c->x[8] = (uint64_t)(c->x[12] + c->x[23]);
    c->x[11] = (uint64_t)(0ull - c->x[11]);
    g_addi64(c, 0x154cu);
    c->x[11] = (uint64_t)(c->x[12] & c->x[11]);
    c->x[9] = (uint64_t)(c->x[11] + c->x[9]);
    g_addsub_is(c, 0xed5fu);
    g_st64_u(c, 0xa69u);
    if (COND_HI(c)) { goto L_42baf48; }
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_st64_u(c, 0xe69u);
L_42baf48:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(0ull | 0ull);
    if (c->x[13] == 0) { goto L_42baf90; }
    g_addi64(c, 0x81abu);
    goto L_42baf60;
L_42baf5c:;
    g_addi64(c, 0x1016bu);
L_42baf60:;
    g_ldp64_d(c, 0xff2dacu);
    g_addsub_is(c, 0xcd9fu);
    if (COND_EQ(c)) { goto L_42baf7c; }
    g_addsub_is(c, 0x18d9fu);
    if (COND_EQ(c)) { goto L_42baf84; }
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_42baf5c; }
    goto L_42baf90;
L_42baf7c:;
    g_mov64(c, 0x1a9u);
    __asm__ volatile("" ::: "memory"); goto L_42baf5c;
L_42baf84:;
    g_mov64(c, 0x1aau);
    g_addi64(c, 0x1016bu);
    __asm__ volatile("" ::: "memory"); goto L_42baf60;
L_42baf90:;
    c->x[11] = (uint64_t)(0x46be000ull);
    c->x[9] = (uint64_t)(c->x[9] + c->x[8]);
    c->x[10] = (uint64_t)(c->x[10] + c->x[8]);
    g_ld64_u(c, 0xcd6bu);
    g_stp64_d(c, 0x3b4d28u);
    g_st64_u(c, 0x7e6au);
    g_addsub_rs(c, 0x1aedfu);
    if (COND_HI(c)) { goto L_42bb0ac; }
    g_addsub_rs(c, 0x1adffu);
    if (COND_LS(c)) { goto L_42bb0ac; }
    c->x[20] = (uint64_t)(0x46b4000ull);
    c->x[21] = (uint64_t)(0x4764000ull);
    g_addi64(c, 0x570294u);
    g_addi64(c, 0xa402b5u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x6b3u);
    c->x[30] = 0x42bafd4ull; f_42b7534(c);
    g_ld64_u(c, 0x2a8u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x513u);
    c->x[30] = 0x42bafe4ull; f_42b7538(c);
    g_ld64_u(c, 0x6a0u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x1808u);
    g_st64_u(c, 0xaa8u);
    c->x[30] = 0x42baff8ull; f_42bb1b8(c);
    g_ld64_r(c, 22, 0x46be778u);
    g_ld32_u(c, 0x2c8u);
    g_addsub_is(c, 0x491fu);
    if (COND_LT(c)) { goto L_42bb184; }
    c->x[20] = (uint64_t)(0x46b4000ull);
    c->x[23] = (uint32_t)(0u | 0x2u);
    c->x[19] = (uint32_t)(0x108u);
    g_addi64(c, 0x570294u);
L_42bb01c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x42bb024ull; f_42b7534(c);
    g_ld64_u(c, 0x52348u);
    g_mov64(c, 0x280u);
    g_ldst_x(c, 0x5bdd15u);
    c->x[30] = 0x42bb034ull; f_42b7538(c);
    if (c->x[21] == 0) { goto L_42bb090; }
    g_ld64_u(c, 0x1ea8u);
    if (c->x[8] != 0) { goto L_42bb050; }
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_42bb050; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x42bb050ull; f_42bb1b8(c);
L_42bb050:;
    g_ld64_u(c, 0x7ea8u);
    if (c->x[8] == 0) { goto L_42bb05c; }
    rt_blr(c, 8, 0x42bb05cu);
L_42bb05c:;
    g_ld64_u(c, 0x1ea8u);
    if (c->x[8] != 0) { goto L_42bb090; }
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] != 0) { goto L_42bb090; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x42bb074ull; f_42b7534(c);
    g_ld64_u(c, 0x52348u);
    g_mov64(c, 0x280u);
    g_ldst_x(c, 0x59dd1fu);
    c->x[30] = 0x42bb084ull; f_42b7538(c);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x42bb090ull; f_42caf1c(c);
L_42bb090:;
    g_lds_u(c, 0x18002c8u);
    g_addi64(c, 0x12e9u);
    g_addsub_rs(c, 0x1a2ffu);
    c->x[0] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x137u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_42bb01c; }
    goto L_42bb188;
L_42bb0ac:;
    c->x[22] = 0x4764a40ull;
    g_ld64_u(c, 0x6c8u);
    if (c->x[8] == 0) { goto L_42bb0d0; }
    if (c->x[21] != 0) { goto L_42bb0d0; }
    c->x[1] = (uint32_t)(0x108u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x42bb0ccull; f_42caf1c(c);
    goto L_42bb184;
L_42bb0d0:;
    g_ld64_r(c, 23, 0x46be778u);
    g_ld32_u(c, 0x2e8u);
    g_addsub_is(c, 0x491fu);
    if (COND_LT(c)) { goto L_42bb174; }
    c->x[20] = (uint64_t)(0x46b4000ull);
    c->x[21] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x570294u);
L_42bb0f0:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x42bb0f8ull; f_42b7534(c);
    g_ld64_u(c, 0x52348u);
    g_mov64(c, 0x280u);
    g_ldst_x(c, 0x5bd518u);
    c->x[30] = 0x42bb108ull; f_42b7538(c);
    if (c->x[24] == 0) { goto L_42bb150; }
    g_lds_u(c, 0x18002e8u);
    g_addi64(c, 0x12a9u);
    g_addsub_rs(c, 0x1a2bfu);
    g_mov64(c, 0x135u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_42bb0f0; }
    goto L_42bb174;
L_42bb124:;
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x2aau);
    g_mov64(c, 0x2a9u);
    c->x[26] = (uint64_t)(0x4764000ull);
    if (c->x[24] == 0) { goto L_42bb1b0; }
    g_ld64_u(c, 0xbecu);
    if (c->x[25] == 0) { __asm__ volatile("" ::: "memory"); goto L_42baf1c; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(c->x[25] - c->x[24]);
    g_mov64(c, 0x315u);
    __asm__ volatile("" ::: "memory"); goto L_42baef8;
L_42bb150:;
    c->x[20] = 0x46b4570ull;
    g_mov64(c, 0x280u);
    c->x[30] = 0x42bb160ull; f_42b7534(c);
    g_ld64_u(c, 0x52348u);
    g_mov64(c, 0x280u);
    g_ldst_x(c, 0x59d513u);
    c->x[30] = 0x42bb170ull; f_42b7538(c);
    g_st64_u(c, 0x1a75u);
L_42bb174:;
    g_ld64_u(c, 0x6c8u);
    if (c->x[8] == 0) { goto L_42bb1a8; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x42bb184ull; f_42bb1b8(c);
L_42bb184:;
    c->x[0] = (uint32_t)(0u | 0x2u);
L_42bb188:;
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_ldp64_d(c, 0x217f7cu);
    g_addi64(c, 0xe03ffu);
    return;
L_42bb1a8:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_42bb188;
L_42bb1b0:;
    g_ld64_u(c, 0xbecu);
    __asm__ volatile("" ::: "memory"); goto L_42baf1c;
}
void f_42bb1b8(Cpu *c) {
    FN_ENTER(0x42bb1b8ull);
L_42bb1b8:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[20] = 0x4764a40ull;
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_EQ(c)) { goto L_42bb248; }
    g_ldp64_d(c, 0x354c41u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0xc3e4u);
    g_st64_u(c, 0x127fu);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0xfffu);
    c->x[30] = 0x42bb200ull; f_42bb9b4(c);
    g_ldp64_d(c, 0x314c41u);
    c->x[3] = (uint32_t)(0u | 0x3u);
    g_addi64(c, 0xc3e4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x42bb214ull; f_42bb9b4(c);
    g_ldp64_d(c, 0x2d4c41u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0xc3e4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x42bb228ull; f_42bb9b4(c);
    g_ldp64_d(c, 0x294c41u);
    c->x[3] = (uint32_t)(0u | 0x3u);
    g_addi64(c, 0xc3e4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x42bb23cull; f_42bb9b4(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x1e68u);
    goto L_42bb3c0;
L_42bb248:;
    c->x[21] = (uint64_t)(0x46b4000ull);
    g_st64_u(c, 0x127fu);
    g_ldp64_d(c, 0x354c41u);
    g_addi64(c, 0x1002b5u);
    c->x[8] = (uint32_t)(0u | 0x20u);
    g_st32_u(c, 0xbffu);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x22a8u);
    c->x[30] = 0x42bb274ull; f_42bb9b4(c);
    g_ldp64_d(c, 0x314c41u);
    c->x[3] = (uint32_t)(0u | 0x3u);
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x42bb288ull; f_42bb9b4(c);
    g_ldp64_d(c, 0x2d4c41u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x42bb29cull; f_42bb9b4(c);
    g_ldp64_d(c, 0x294c41u);
    c->x[3] = (uint32_t)(0u | 0x3u);
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x42bb2b0ull; f_42bb9b4(c);
    g_ld64_r(c, 23, 0x46be778u);
    g_ld64_u(c, 0x696u);
    g_lds_u(c, 0x18002e8u);
    g_ldp64_d(c, 0x55949u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 3));
    c->x[8] = (uint64_t)(c->x[8] + c->x[10]);
    g_addi64(c, 0x28102u);
    g_addsub_is(c, 0x152c5fu);
    g_st64_u(c, 0x22a2u);
    if (COND_CC(c)) { goto L_42bb2fc; }
    g_mov64(c, 0x40u);
    c->x[30] = 0x42bb2e4ull; f_42c71fc(c);
    g_ld64_u(c, 0x22a2u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x696u);
    g_st64_u(c, 0xe93u);
    g_mov64(c, 0x48u);
    goto L_42bb308;
L_42bb2fc:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0xe9fu);
    g_addi64(c, 0x28293u);
L_42bb308:;
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x1288u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_lds_u(c, 0x18002e9u);
    c->x[11] = (uint64_t)(0xffffffffffffffd8ull);
    g_ld64_u(c, 0xecau);
    g_ld64_u(c, 0x1ac8u);
    c->x[9] = (uint64_t)(c->x[19] + (c->x[9] << 3));
    g_addi64(c, 0x154au);
    c->x[11] = (uint64_t)(c->x[11] - c->x[9]);
    g_st64_u(c, 0x268u);
    c->x[10] = (uint64_t)(c->x[11] & c->x[10]);
    c->x[21] = (uint64_t)(c->x[9] + c->x[10]);
    g_ld64_u(c, 0x2c9u);
    g_ldst_s(c, 0x8ceb3u);
    g_st64_u(c, 0xeb3u);
    if (c->x[9] == 0) { goto L_42bb360; }
    g_addi64(c, 0x202a0u);
    g_ldst_x(c, 0x59a260u);
    g_ldp64_d(c, 0x15841u);
    hle_memcpy(c);
L_42bb360:;
    g_addi64(c, 0x102b3u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x42bb36cull; f_42cb04c(c);
    c->tpidr = c->x[19];
    c->x[10] = (uint64_t)(0x46b4000ull);
    g_ldp64_d(c, 0x75128u);
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x6a8u);
    g_ld64_r(c, 8, 0x46beab8u);
    g_st64_u(c, 0xaa9u);
    c->x[9] = 0x42bb7e0ull;
    g_st32_u(c, 0x1014bu);
    g_st64_u(c, 0x109u);
    c->x[8] = (uint64_t)(0x4764000ull);
    g_ld64_r(c, 9, 0x46be708u);
    g_ld64_u(c, 0x68au);
    g_st8_u(c, 0x28e10bu);
    c->x[8] = 0x42bb894ull;
    g_st64_u(c, 0x128u);
    g_st64_u(c, 0x1d4bu);
L_42bb3c0:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_42bb3d4(Cpu *c) {
    FN_ENTER(0x42bb3d4ull);
L_42bb3d4:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0xb4u);
    g_mov64(c, 0x95u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x38u);
    g_mov64(c, 0x19u);
    if (c->x[25] == 0) { goto L_42bb598; }
    c->x[30] = 0x42bb410ull; f_42be2ec(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_42bb598; }
    if (c->x[23] == 0) { goto L_42bb424; }
    if (c->x[21] == 0) { goto L_42bb424; }
    c->x[8] = (uint64_t)(c->x[20] - c->x[23]);
    goto L_42bb438;
L_42bb424:;
    if (c->x[23] == 0) { goto L_42bb430; }
    c->x[8] = (uint64_t)(c->x[22] - c->x[23]);
    goto L_42bb438;
L_42bb430:;
    if (c->x[21] == 0) { goto L_42bb460; }
    c->x[8] = (uint64_t)(c->x[20] - c->x[21]);
L_42bb438:;
    if (c->x[8] == 0) { goto L_42bb460; }
    g_ld64_r(c, 8, 0x4764a40u);
    if (c->x[8] == 0) { goto L_42bb598; }
    g_ld64_r(c, 8, 0x46be778u);
    g_ld32_u(c, 0x108u);
    g_addsub_is(c, 0x491fu);
    if (COND_GE(c)) { goto L_42bb50c; }
    goto L_42bb598;
L_42bb460:;
    c->x[0] = 0x46b4570ull;
    c->x[30] = 0x42bb46cull; f_42b7534(c);
    c->x[26] = (uint64_t)(0x4764000ull);
    g_ld64_u(c, 0x52348u);
    if (c->x[8] == 0) { goto L_42bb5b4; }
    g_ld64_u(c, 0x508u);
    if (c->x[8] == 0) { goto L_42bb5b4; }
    c->x[19] = 0x46b4570ull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x42bb490ull; f_42b7538(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x42bb498ull; f_42b7534(c);
    g_ld64_u(c, 0x52348u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x51bu);
    c->x[30] = 0x42bb4a8ull; f_42b7538(c);
    g_ld64_u(c, 0x2368u);
    g_addsub_rs(c, 0x1e51fu);
    if (COND_NE(c)) { goto L_42bb598; }
    g_ld64_u(c, 0x2768u);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_42bb598; }
    g_ld64_u(c, 0x2b68u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_NE(c)) { goto L_42bb598; }
    g_ld64_u(c, 0x2f68u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_NE(c)) { goto L_42bb598; }
    g_ld64_u(c, 0x3b68u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_NE(c)) { goto L_42bb598; }
    g_ld64_u(c, 0x52348u);
    if (c->x[8] == 0) { goto L_42bb598; }
    g_ld64_u(c, 0x3f68u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_42bb598; }
    g_ld64_r(c, 8, 0x46be778u);
    g_ld32_u(c, 0x108u);
    g_addsub_is(c, 0x291fu);
    if (COND_LE(c)) { goto L_42bb598; }
L_42bb50c:;
    c->x[26] = (uint64_t)(0x46b4000ull);
    c->x[27] = (uint32_t)(0u | 0x1u);
    c->x[28] = (uint64_t)(0x4764000ull);
    g_addi64(c, 0x57035au);
L_42bb51c:;
    g_mov64(c, 0x340u);
    c->x[30] = 0x42bb524ull; f_42b7534(c);
    g_ld64_u(c, 0x52388u);
    g_mov64(c, 0x340u);
    g_ldst_x(c, 0x5bed13u);
    c->x[30] = 0x42bb534ull; f_42b7538(c);
    if (c->x[19] == 0) { goto L_42bb580; }
    g_ld64_u(c, 0x2268u);
    g_addsub_rs(c, 0x1e51fu);
    if (COND_NE(c)) { goto L_42bb580; }
    g_ld64_u(c, 0x2668u);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_42bb580; }
    g_ld64_u(c, 0x2a68u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_NE(c)) { goto L_42bb580; }
    g_ld64_u(c, 0x2e68u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_NE(c)) { goto L_42bb580; }
    g_ld64_u(c, 0x3a68u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_NE(c)) { goto L_42bb580; }
    g_ld64_u(c, 0x3e68u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_42bb5d8; }
L_42bb580:;
    c->x[8] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x137bu);
    g_ld64_u(c, 0x3bd08u);
    g_lds_u(c, 0x1800108u);
    g_addsub_rs(c, 0x1a37fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_42bb51c; }
L_42bb598:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
L_42bb5b4:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    c->x[0] = 0x46b4570ull;
    g_ldp64_d(c, 0x18ff7cu);
    TAIL_CALL(f_42b7538(c));
L_42bb5d8:;
    c->x[0] = 0x46b4570ull;
    c->x[30] = 0x42bb5e4ull; f_42b7534(c);
    g_ld64_u(c, 0x8275u);
    if (c->x[21] == 0) { goto L_42bb634; }
    g_ld64_u(c, 0x1a68u);
    c->x[20] = (uint32_t)(0x28u);
L_42bb5f4:;
    g_ldp64_d(c, 0x756eau);
    g_ld64_u(c, 0x2b6u);
    g_ld64_u(c, 0x2e9u);
    g_ldst_x(c, 0x5ba129u);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { goto L_42bb62c; }
    g_ldp64_d(c, 0x35420u);
    c->x[30] = 0x42bb614ull; f_42caf1c(c);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x42bb620ull; f_42caf1c(c);
    g_ld64_u(c, 0x1a68u);
    g_ld64_u(c, 0x2e9u);
    g_ldst_x(c, 0x59a13fu);
L_42bb62c:;
    g_mov64(c, 0x2d5u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_42bb5f4; }
L_42bb634:;
    c->x[0] = (uint64_t)(0x46b4000ull);
    g_st64_u(c, 0x827fu);
    g_addi64(c, 0x570000u);
    c->x[30] = 0x42bb644ull; f_42b7538(c);
    g_ld64_u(c, 0x1660u);
    if (c->x[0] == 0) { goto L_42bb660; }
L_42bb64c:;
    g_ld64_u(c, 0x814u);
    c->x[1] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x42bb658ull; f_42caf1c(c);
    g_mov64(c, 0x280u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_42bb64c; }
L_42bb660:;
    c->x[20] = (uint64_t)(0x46b4000ull);
    g_st64_u(c, 0x167fu);
    g_addi64(c, 0x570294u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x42bb674ull; f_42b7534(c);
    c->x[21] = 0x4764a40ull;
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x2a8u);
    g_ldst_x(c, 0x59ed1fu);
    c->x[30] = 0x42bb68cull; f_42b7538(c);
    g_ld64_u(c, 0x6a8u);
    g_addsub_rs(c, 0x1a27fu);
    if (COND_NE(c)) { goto L_42bb7bc; }
    g_ld64_r(c, 8, 0x46be778u);
    g_ld32_u(c, 0x108u);
    g_addsub_is(c, 0x691fu);
    if (COND_LT(c)) { goto L_42bb780; }
    c->x[22] = (uint64_t)(0x46b4000ull);
    c->x[26] = (uint32_t)(0u | 0x2u);
    c->x[20] = (uint32_t)(0x108u);
    c->x[21] = (uint32_t)(0x28u);
    g_addi64(c, 0x5702d6u);
L_42bb6c0:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x42bb6c8ull; f_42b7534(c);
    g_ld64_u(c, 0x52388u);
    g_mov64(c, 0x2c0u);
    g_ldst_x(c, 0x5be917u);
    c->x[30] = 0x42bb6d8ull; f_42b7538(c);
    if (c->x[23] == 0) { goto L_42bb768; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x42bb6e4ull; f_42b7534(c);
    g_ld64_u(c, 0x82f8u);
    if (c->x[24] == 0) { goto L_42bb730; }
    g_ld64_u(c, 0x1ae8u);
L_42bb6f0:;
    g_ldp64_d(c, 0x7632au);
    g_ld64_u(c, 0x31bu);
    g_ld64_u(c, 0x329u);
    g_ldst_x(c, 0x5ba129u);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { goto L_42bb728; }
    g_ldp64_d(c, 0x36020u);
    c->x[30] = 0x42bb710ull; f_42caf1c(c);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x42bb71cull; f_42caf1c(c);
    g_ld64_u(c, 0x1ae8u);
    g_ld64_u(c, 0x329u);
    g_ldst_x(c, 0x59a13fu);
L_42bb728:;
    g_mov64(c, 0x378u);
    if (c->x[27] != 0) { __asm__ volatile("" ::: "memory"); goto L_42bb6f0; }
L_42bb730:;
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x82ffu);
    c->x[30] = 0x42bb73cull; f_42b7538(c);
    g_ld64_u(c, 0x16e0u);
    if (c->x[0] == 0) { goto L_42bb758; }
L_42bb744:;
    g_ld64_u(c, 0x818u);
    c->x[1] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x42bb750ull; f_42caf1c(c);
    g_mov64(c, 0x300u);
    if (c->x[24] != 0) { __asm__ volatile("" ::: "memory"); goto L_42bb744; }
L_42bb758:;
    g_mov64(c, 0x2e0u);
    g_st64_u(c, 0x16ffu);
    g_mov64(c, 0x281u);
    c->x[30] = 0x42bb768ull; f_42caf1c(c);
L_42bb768:;
    c->x[8] = (uint64_t)(0x46be000ull);
    g_addi64(c, 0x135au);
    g_ld64_u(c, 0x3bd08u);
    g_lds_u(c, 0x1800108u);
    g_addsub_rs(c, 0x1a35fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_42bb6c0; }
L_42bb780:;
    c->x[9] = 0x4764a40ull;
    g_mov64(c, 0x134u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[1] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[8], 61) & 0x7fffffff8ull));
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x42bb79cull; f_42caf1c(c);
    c->x[8] = (uint64_t)(0x46be000ull);
    v_modimm(c, 0, 1, 0, 0x0ull);
    c->x[9] = (uint64_t)(0x46be000ull);
    g_ld64_u(c, 0x55d08u);
    g_ld64_u(c, 0x38529u);
    v_st_u(c, 0x1280u);
    g_st64_u(c, 0x11fu);
    g_st64_u(c, 0x13fu);
L_42bb7bc:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    c->x[1] = (uint32_t)(0x108u);
    g_ldp64_d(c, 0x18ff7cu);
    TAIL_CALL(f_42caf1c(c));
}
void f_42bb7e0(Cpu *c) {
    FN_ENTER(0x42bb7e0ull);
L_42bb7e0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = 0x4764a40ull;
    g_ld64_u(c, 0x6a8u);
    if (c->x[8] == 0) { goto L_42bb884; }
    c->x[20] = 0x46b4100ull;
    g_ld64_u(c, 0x2280u);
    c->x[30] = 0x42bb810ull; f_42c71fc(c);
    g_ld64_u(c, 0x2282u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x13u);
    hle_memset(c);
    c->x[9] = (uint64_t)(0x46be000ull);
    c->x[12] = (uint64_t)(0xffffffffffffffd8ull);
    g_ld64_u(c, 0x3bd29u);
    g_ld64_u(c, 0x6a8u);
    g_lds_u(c, 0x180012au);
    g_ld64_u(c, 0xd0bu);
    g_ld64_u(c, 0x1909u);
    c->x[10] = (uint64_t)(c->x[19] + (c->x[10] << 3));
    g_addi64(c, 0x156bu);
    c->x[12] = (uint64_t)(c->x[12] - c->x[10]);
    g_st64_u(c, 0x269u);
    c->x[11] = (uint64_t)(c->x[12] & c->x[11]);
    c->x[21] = (uint64_t)(c->x[10] + c->x[11]);
    g_ld64_u(c, 0x10au);
    g_ldst_s(c, 0x8ceb3u);
    g_st64_u(c, 0xeb3u);
    if (c->x[10] == 0) { goto L_42bb874; }
    g_addi64(c, 0x202a0u);
    g_ldst_x(c, 0x59a660u);
    g_ldp64_d(c, 0x12041u);
    hle_memcpy(c);
L_42bb874:;
    g_addi64(c, 0x102a0u);
    c->x[30] = 0x42bb87cull; f_42cb04c(c);
    g_ld64_u(c, 0x2288u);
    g_stp64_d(c, 0x35513u);
L_42bb884:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_42bb894(Cpu *c) {
    FN_ENTER(0x42bb894ull);
L_42bb894:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[8] = 0x4764a40ull;
    g_ld64_u(c, 0x508u);
    if (c->x[8] == 0) { goto L_42bb99c; }
    c->x[30] = 0x42bb8c0ull; f_42c2c0c(c);
    g_mov64(c, 0x13u);
    c->x[0] = 0x46b4570ull;
    c->x[30] = 0x42bb8d0ull; f_42b7534(c);
    g_ld64_r(c, 22, 0x46be778u);
    g_ld32_u(c, 0x2c8u);
    g_addsub_is(c, 0x491fu);
    if (COND_LT(c)) { goto L_42bb96c; }
    c->x[24] = (uint32_t)(0u | 0x2u);
    c->x[23] = (uint64_t)(0x4764000ull);
    c->x[20] = (uint32_t)(0x28u);
L_42bb8f0:;
    g_ldst_s(c, 0x1f01e69u);
    g_ldst_x(c, 0x5be129u);
    if (c->x[9] == 0) { goto L_42bb95c; }
    g_ld64_u(c, 0x522eau);
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_ldst_x(c, 0x5be159u);
    g_ld64_u(c, 0x832au);
L_42bb90c:;
    g_mov64(c, 0x2abu);
    g_mov64(c, 0x155u);
    if (c->x[21] == 0) { goto L_42bb95c; }
    g_ld64_u(c, 0xeacu);
    g_ld64_u(c, 0x2aau);
    g_addsub_rs(c, 0x1a59fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_42bb90c; }
    if (c->x[11] == 0) { goto L_42bb934; }
    g_st64_u(c, 0x16au);
    goto L_42bb938;
L_42bb934:;
    g_st64_u(c, 0x832au);
L_42bb938:;
    g_ldp64_d(c, 0x35420u);
    c->x[30] = 0x42bb940ull; f_42caf1c(c);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x42bb94cull; f_42caf1c(c);
    g_ld64_u(c, 0x1b29u);
    g_ldst_s(c, 0x1f01e6au);
    g_ld32_u(c, 0x2c8u);
    g_ldst_x(c, 0x59a55fu);
L_42bb95c:;
    g_addi64(c, 0x1309u);
    (void)(subs64(c, c->x[24], (uint64_t)((uint64_t)(int64_t)(int32_t)c->x[8])));
    g_mov64(c, 0x138u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_42bb8f0; }
L_42bb96c:;
    c->x[0] = 0x46b4570ull;
    c->x[30] = 0x42bb978ull; f_42b7538(c);
    g_ldst_s(c, 0x1f81e60u);
    if (c->x[0] == 0) { goto L_42bb99c; }
    g_ld64_u(c, 0x261u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    TAIL_CALL(f_42caf1c(c));
L_42bb99c:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_42bb9b4(Cpu *c) {
    FN_ENTER(0x42bb9b4ull);
L_42bb9b4:;
    g_addi64(c, 0x707ffu);
L_42bb9b8:;
    g_stp64_d(c, 0x57f7cu);
L_42bb9bc:;
    g_stp64_d(c, 0x97f3au);
L_42bb9c0:;
    g_stp64_d(c, 0xd7ef8u);
L_42bb9c4:;
    g_stp64_d(c, 0x117eb6u);
L_42bb9c8:;
    g_stp64_d(c, 0x157e74u);
L_42bb9cc:;
    g_stp64_d(c, 0x197fddu);
L_42bb9d0:;
    g_addi64(c, 0x603fdu);
L_42bb9d4:;
    g_mov64(c, 0x34u);
L_42bb9d8:;
    g_mov64(c, 0x93u);
L_42bb9dc:;
    g_mov64(c, 0x15u);
L_42bb9e0:;
    g_addsub_rs(c, 0x1d048u);
L_42bb9e4:;
    if (COND_LS(c)) { goto L_42bbca0; }
L_42bb9e8:;
    c->x[22] = (uint64_t)(ROR64(c->x[8], 3) & 0x1fffffffffffffffull);
L_42bb9ec:;
    if (c->x[22] == 0) { goto L_42bbca0; }
L_42bb9f0:;
    g_ldp64_d(c, 0x3b5597u);
L_42bb9f4:;
    g_addsub_is(c, 0x487fu);
L_42bb9f8:;
    c->x[26] = (uint64_t)(0ull | 0ull);
L_42bb9fc:;
    c->x[25] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[3] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[3] & 0xffffffffull));
L_42bba00:;
    if (COND_LE(c)) { goto L_42bba28; }
L_42bba04:;
    c->x[14] = (uint64_t)(0x46be000ull);
L_42bba08:;
    c->x[16] = (uint64_t)(0x45f2000ull);
L_42bba0c:;
    c->x[17] = (uint64_t)(0x4764000ull);
L_42bba10:;
    g_ld64_u(c, 0x1ceu);
L_42bba14:;
    c->x[13] = (uint64_t)(0x4764000ull);
L_42bba18:;
    c->x[15] = (uint32_t)(0u | 0x18u);
L_42bba1c:;
    g_addi64(c, 0xe70210u);
L_42bba20:;
    g_addi64(c, 0xa40231u);
L_42bba24:;
    goto L_42bbbd4;
L_42bba28:;
    c->x[13] = (uint64_t)(0x46be000ull);
L_42bba2c:;
    c->x[15] = (uint64_t)(0x45f2000ull);
L_42bba30:;
    c->x[16] = (uint64_t)(0x4764000ull);
L_42bba34:;
    g_ld64_u(c, 0x1adu);
L_42bba38:;
    c->x[11] = (uint64_t)(0x4764000ull);
L_42bba3c:;
    c->x[14] = (uint32_t)(0u | 0x18u);
L_42bba40:;
    g_addi64(c, 0xe601efu);
L_42bba44:;
    g_addi64(c, 0xa40210u);
L_42bba48:;
    c->x[8] = (uint64_t)(c->x[20] + (c->x[26] << 3));
L_42bba4c:;
    g_ld64_u(c, 0x508u);
L_42bba50:;
    c->x[9] = (uint64_t)(c->x[8] & 0x7ffffffcull);
L_42bba54:;
    g_addsub_is(c, 0x808d3fu);
L_42bba58:;
    if (COND_NE(c)) { goto L_42bbb6c; }
L_42bba5c:;
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
L_42bba60:;
    if (c->x[9] != 0) { goto L_42bba6c; }
L_42bba64:;
    c->x[24] = (uint64_t)(0ull | 0ull);
L_42bba68:;
    goto L_42bba78;
L_42bba6c:;
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xffffffff00000000ull) | (ROR64(c->x[8], 32) & 0xffffffffull));
L_42bba70:;
    c->x[9] = (uint64_t)(c->x[12] + c->x[9] * c->x[14]);
L_42bba74:;
    g_ld64_u(c, 0x538u);
L_42bba78:;
    g_ldst_x(c, 0x5bea89u);
L_42bba7c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fffffffu);
L_42bba80:;
    g_ld32_u(c, 0x26au);
L_42bba84:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x404u);
L_42bba88:;
    g_addsub_is(c, 0x691fu);
L_42bba8c:;
    c->x[28] = (uint64_t)(c->x[9] + c->x[23]);
L_42bba90:;
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
L_42bba94:;
    g_ld64_u(c, 0x39bu);
L_42bba98:;
    g_st32_u(c, 0x269u);
L_42bba9c:;
    if (COND_HI(c)) { goto L_42bbb6c; }
L_42bbaa0:;
    g_ldst_x(c, 0x5d21e8u);
L_42bbaa4:;
    c->x[8] = (uint64_t)(c->x[8] + c->x[15]);
L_42bbaa8:;
    c->pc = c->x[8]; goto L_dispatch;
L_42bbaac:;
    g_ld64_u(c, 0x1aa8u);
L_42bbab0:;
    g_st64_u(c, 0x388u);
L_42bbab4:;
    goto L_42bbb6c;
L_42bbab8:;
    g_ld64_u(c, 0x12a8u);
L_42bbabc:;
    c->x[9] = (uint64_t)(c->x[24] + c->x[27]);
L_42bbac0:;
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
L_42bbac4:;
    g_addi64(c, 0x10108u);
L_42bbac8:;
    g_st64_u(c, 0x388u);
L_42bbacc:;
    goto L_42bbb6c;
L_42bbad0:;
    g_ld8_u(c, 0x28e168u);
L_42bbad4:;
    g_addsub_is(c, 0x291fu);
L_42bbad8:;
    if (COND_NE(c)) { goto L_42bbaec; }
L_42bbadc:;
    g_ld64_u(c, 0x1aa8u);
L_42bbae0:;
    g_ld64_u(c, 0xa09u);
L_42bbae4:;
    g_addsub_rs(c, 0x1a51fu);
L_42bbae8:;
    if (COND_CS(c)) { goto L_42bbb14; }
L_42bbaec:;
    g_st64_u(c, 0x38du);
L_42bbaf0:;
    c->x[9] = (uint64_t)(c->x[24] + c->x[27]);
L_42bbaf4:;
    g_ld64_u(c, 0x12a8u);
L_42bbaf8:;
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
L_42bbafc:;
    g_addi64(c, 0x10108u);
L_42bbb00:;
    g_st64_u(c, 0x788u);
L_42bbb04:;
    goto L_42bbb6c;
L_42bbb08:;
    c->x[8] = (uint64_t)(c->x[27] + c->x[24]);
L_42bbb0c:;
    g_st64_u(c, 0x388u);
L_42bbb10:;
    goto L_42bbb6c;
L_42bbb14:;
    c->x[0] = (uint32_t)(0u | 0x18u);
L_42bbb18:;
    g_st64_u(c, 0x7ecu);
L_42bbb1c:;
    c->x[30] = 0x42bbb20ull; f_42c71fc(c);
L_42bbb20:;
    c->x[8] = (uint64_t)(0x46bd000ull);
L_42bbb24:;
    c->x[10] = (uint64_t)(c->x[27] + c->x[24]);
L_42bbb28:;
    c->x[16] = (uint64_t)(0x4764000ull);
L_42bbb2c:;
    g_ld64_u(c, 0x77d08u);
L_42bbb30:;
    c->x[15] = (uint64_t)(0x45f2000ull);
L_42bbb34:;
    g_ld64_u(c, 0x7ecu);
L_42bbb38:;
    g_addi64(c, 0xa40210u);
L_42bbb3c:;
    g_addi64(c, 0xe601efu);
L_42bbb40:;
    c->x[14] = (uint32_t)(0u | 0x18u);
L_42bbb44:;
    g_mov64(c, 0x10du);
L_42bbb48:;
    g_ldp64_d(c, 0xb5528u);
L_42bbb4c:;
    c->x[11] = (uint64_t)(0x4764000ull);
L_42bbb50:;
    g_st64_u(c, 0x16a0u);
L_42bbb54:;
    g_stp64_d(c, 0x3010au);
L_42bbb58:;
    g_st64_u(c, 0x9u);
L_42bbb5c:;
    g_st64_u(c, 0x38du);
L_42bbb60:;
    c->x[13] = (uint64_t)(0x46be000ull);
L_42bbb64:;
    g_ld64_u(c, 0x1adu);
L_42bbb68:;
    g_st64_u(c, 0x780u);
L_42bbb6c:;
    c->x[26] = (uint64_t)(c->x[26] + c->x[25]);
L_42bbb70:;
    g_addsub_rs(c, 0x1db5fu);
L_42bbb74:;
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_42bba48; }
L_42bbb78:;
    goto L_42bbca0;
L_42bbb7c:;
    c->x[0] = (uint32_t)(0u | 0x18u);
L_42bbb80:;
    g_st64_u(c, 0x7ecu);
L_42bbb84:;
    c->x[30] = 0x42bbb88ull; f_42c71fc(c);
L_42bbb88:;
    c->x[14] = (uint64_t)(0x46be000ull);
L_42bbb8c:;
    c->x[8] = (uint64_t)(0x46bd000ull);
L_42bbb90:;
    c->x[10] = (uint64_t)(c->x[27] + c->x[28]);
L_42bbb94:;
    g_ld64_u(c, 0x1ceu);
L_42bbb98:;
    c->x[17] = (uint64_t)(0x4764000ull);
L_42bbb9c:;
    g_ld64_u(c, 0x77d08u);
L_42bbba0:;
    c->x[16] = (uint64_t)(0x45f2000ull);
L_42bbba4:;
    g_ld64_u(c, 0x7ecu);
L_42bbba8:;
    g_addi64(c, 0xa40231u);
L_42bbbac:;
    g_addi64(c, 0xe70210u);
L_42bbbb0:;
    c->x[15] = (uint32_t)(0u | 0x18u);
L_42bbbb4:;
    g_mov64(c, 0x10bu);
L_42bbbb8:;
    g_ldp64_d(c, 0xb5528u);
L_42bbbbc:;
    c->x[13] = (uint64_t)(0x4764000ull);
L_42bbbc0:;
    g_st64_u(c, 0x16a0u);
L_42bbbc4:;
    g_stp64_d(c, 0x3010au);
L_42bbbc8:;
    g_st64_u(c, 0x9u);
L_42bbbcc:;
    g_stp64_d(c, 0x1600bu);
L_42bbbd0:;
    goto L_42bbc94;
L_42bbbd4:;
    c->x[8] = (uint64_t)(c->x[20] + (c->x[26] << 3));
L_42bbbd8:;
    g_ld64_u(c, 0x509u);
L_42bbbdc:;
    c->x[10] = (uint64_t)(c->x[9] & 0x7ffffffcull);
L_42bbbe0:;
    g_addsub_is(c, 0x808d5fu);
L_42bbbe4:;
    if (COND_NE(c)) { goto L_42bbc94; }
L_42bbbe8:;
    c->x[10] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
L_42bbbec:;
    if (c->x[10] != 0) { goto L_42bbbf8; }
L_42bbbf0:;
    c->x[28] = (uint64_t)(0ull | 0ull);
L_42bbbf4:;
    goto L_42bbc04;
L_42bbbf8:;
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xffffffff00000000ull) | (ROR64(c->x[9], 32) & 0xffffffffull));
L_42bbbfc:;
    c->x[10] = (uint64_t)(c->x[12] + c->x[10] * c->x[15]);
L_42bbc00:;
    g_ld64_u(c, 0x55cu);
L_42bbc04:;
    g_ld32_u(c, 0x26au);
L_42bbc08:;
    c->x[11] = (uint32_t)((uint32_t)c->x[9] & 0x7fffffffu);
L_42bbc0c:;
    g_ld64_u(c, 0x109u);
L_42bbc10:;
    g_ld64_u(c, 0x91bu);
L_42bbc14:;
    c->x[8] = (uint32_t)((uint32_t)c->x[11] - 0x404u);
L_42bbc18:;
    g_addsub_is(c, 0x691fu);
L_42bbc1c:;
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
L_42bbc20:;
    g_st32_u(c, 0x26au);
L_42bbc24:;
    if (COND_HI(c)) { goto L_42bbc94; }
L_42bbc28:;
    g_ldst_x(c, 0x5d2208u);
L_42bbc2c:;
    c->x[24] = (uint64_t)(c->x[9] + c->x[23]);
L_42bbc30:;
    c->x[8] = (uint64_t)(c->x[8] + c->x[16]);
L_42bbc34:;
    c->pc = c->x[8]; goto L_dispatch;
L_42bbc38:;
    g_ld64_u(c, 0x1aa8u);
L_42bbc3c:;
    goto L_42bbc90;
L_42bbc40:;
    g_ld64_u(c, 0x12a8u);
L_42bbc44:;
    c->x[9] = (uint64_t)(c->x[28] + c->x[27]);
L_42bbc48:;
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
L_42bbc4c:;
    g_addi64(c, 0x10108u);
L_42bbc50:;
    goto L_42bbc90;
L_42bbc54:;
    g_ld8_u(c, 0x28e1a8u);
L_42bbc58:;
    g_addsub_is(c, 0x291fu);
L_42bbc5c:;
    if (COND_NE(c)) { goto L_42bbc70; }
L_42bbc60:;
    g_ld64_u(c, 0x1aa8u);
L_42bbc64:;
    g_ld64_u(c, 0xa29u);
L_42bbc68:;
    g_addsub_rs(c, 0x1a51fu);
L_42bbc6c:;
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_42bbb7c; }
L_42bbc70:;
    g_st64_u(c, 0x30eu);
L_42bbc74:;
    c->x[9] = (uint64_t)(c->x[28] + c->x[27]);
L_42bbc78:;
    g_ld64_u(c, 0x12a8u);
L_42bbc7c:;
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
L_42bbc80:;
    g_addi64(c, 0x10108u);
L_42bbc84:;
    g_st64_u(c, 0x708u);
L_42bbc88:;
    goto L_42bbc94;
L_42bbc8c:;
    c->x[8] = (uint64_t)(c->x[27] + c->x[28]);
L_42bbc90:;
    g_st64_u(c, 0x308u);
L_42bbc94:;
    c->x[26] = (uint64_t)(c->x[26] + c->x[25]);
L_42bbc98:;
    g_addsub_rs(c, 0x1db5fu);
L_42bbc9c:;
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_42bbbd4; }
L_42bbca0:;
    g_ldp64_d(c, 0x197fddu);
L_42bbca4:;
    g_ldp64_d(c, 0x157e74u);
L_42bbca8:;
    g_ldp64_d(c, 0x117eb6u);
L_42bbcac:;
    g_ldp64_d(c, 0xd7ef8u);
L_42bbcb0:;
    g_ldp64_d(c, 0x97f3au);
L_42bbcb4:;
    g_ldp64_d(c, 0x57f7cu);
L_42bbcb8:;
    g_addi64(c, 0x703ffu);
L_42bbcbc:;
    return;
L_dispatch:
    if (!(c->pc >> 32)) switch ((uint32_t)c->pc) { case 0x42bb9b4u: goto L_42bb9b4; case 0x42bb9b8u: goto L_42bb9b8; case 0x42bb9bcu: goto L_42bb9bc; case 0x42bb9c0u: goto L_42bb9c0; case 0x42bb9c4u: goto L_42bb9c4; case 0x42bb9c8u: goto L_42bb9c8; case 0x42bb9ccu: goto L_42bb9cc; case 0x42bb9d0u: goto L_42bb9d0; case 0x42bb9d4u: goto L_42bb9d4; case 0x42bb9d8u: goto L_42bb9d8; case 0x42bb9dcu: goto L_42bb9dc; case 0x42bb9e0u: goto L_42bb9e0; case 0x42bb9e4u: goto L_42bb9e4; case 0x42bb9e8u: goto L_42bb9e8; case 0x42bb9ecu: goto L_42bb9ec; case 0x42bb9f0u: goto L_42bb9f0; case 0x42bb9f4u: goto L_42bb9f4; case 0x42bb9f8u: goto L_42bb9f8; case 0x42bb9fcu: goto L_42bb9fc; case 0x42bba00u: goto L_42bba00; case 0x42bba04u: goto L_42bba04; case 0x42bba08u: goto L_42bba08; case 0x42bba0cu: goto L_42bba0c; case 0x42bba10u: goto L_42bba10; case 0x42bba14u: goto L_42bba14; case 0x42bba18u: goto L_42bba18; case 0x42bba1cu: goto L_42bba1c; case 0x42bba20u: goto L_42bba20; case 0x42bba24u: goto L_42bba24; case 0x42bba28u: goto L_42bba28; case 0x42bba2cu: goto L_42bba2c; case 0x42bba30u: goto L_42bba30; case 0x42bba34u: goto L_42bba34; case 0x42bba38u: goto L_42bba38; case 0x42bba3cu: goto L_42bba3c; case 0x42bba40u: goto L_42bba40; case 0x42bba44u: goto L_42bba44; case 0x42bba48u: goto L_42bba48; case 0x42bba4cu: goto L_42bba4c; case 0x42bba50u: goto L_42bba50; case 0x42bba54u: goto L_42bba54; case 0x42bba58u: goto L_42bba58; case 0x42bba5cu: goto L_42bba5c; case 0x42bba60u: goto L_42bba60; case 0x42bba64u: goto L_42bba64; case 0x42bba68u: goto L_42bba68; case 0x42bba6cu: goto L_42bba6c; case 0x42bba70u: goto L_42bba70; case 0x42bba74u: goto L_42bba74; case 0x42bba78u: goto L_42bba78; case 0x42bba7cu: goto L_42bba7c; case 0x42bba80u: goto L_42bba80; case 0x42bba84u: goto L_42bba84; case 0x42bba88u: goto L_42bba88; case 0x42bba8cu: goto L_42bba8c; case 0x42bba90u: goto L_42bba90; case 0x42bba94u: goto L_42bba94; case 0x42bba98u: goto L_42bba98; case 0x42bba9cu: goto L_42bba9c; case 0x42bbaa0u: goto L_42bbaa0; case 0x42bbaa4u: goto L_42bbaa4; case 0x42bbaa8u: goto L_42bbaa8; case 0x42bbaacu: goto L_42bbaac; case 0x42bbab0u: goto L_42bbab0; case 0x42bbab4u: goto L_42bbab4; case 0x42bbab8u: goto L_42bbab8; case 0x42bbabcu: goto L_42bbabc; case 0x42bbac0u: goto L_42bbac0; case 0x42bbac4u: goto L_42bbac4; case 0x42bbac8u: goto L_42bbac8; case 0x42bbaccu: goto L_42bbacc; case 0x42bbad0u: goto L_42bbad0; case 0x42bbad4u: goto L_42bbad4; case 0x42bbad8u: goto L_42bbad8; case 0x42bbadcu: goto L_42bbadc; case 0x42bbae0u: goto L_42bbae0; case 0x42bbae4u: goto L_42bbae4; case 0x42bbae8u: goto L_42bbae8; case 0x42bbaecu: goto L_42bbaec; case 0x42bbaf0u: goto L_42bbaf0; case 0x42bbaf4u: goto L_42bbaf4; case 0x42bbaf8u: goto L_42bbaf8; case 0x42bbafcu: goto L_42bbafc; case 0x42bbb00u: goto L_42bbb00; case 0x42bbb04u: goto L_42bbb04; case 0x42bbb08u: goto L_42bbb08; case 0x42bbb0cu: goto L_42bbb0c; case 0x42bbb10u: goto L_42bbb10; case 0x42bbb14u: goto L_42bbb14; case 0x42bbb18u: goto L_42bbb18; case 0x42bbb1cu: goto L_42bbb1c; case 0x42bbb20u: goto L_42bbb20; case 0x42bbb24u: goto L_42bbb24; case 0x42bbb28u: goto L_42bbb28; case 0x42bbb2cu: goto L_42bbb2c; case 0x42bbb30u: goto L_42bbb30; case 0x42bbb34u: goto L_42bbb34; case 0x42bbb38u: goto L_42bbb38; case 0x42bbb3cu: goto L_42bbb3c; case 0x42bbb40u: goto L_42bbb40; case 0x42bbb44u: goto L_42bbb44; case 0x42bbb48u: goto L_42bbb48; case 0x42bbb4cu: goto L_42bbb4c; case 0x42bbb50u: goto L_42bbb50; case 0x42bbb54u: goto L_42bbb54; case 0x42bbb58u: goto L_42bbb58; case 0x42bbb5cu: goto L_42bbb5c; case 0x42bbb60u: goto L_42bbb60; case 0x42bbb64u: goto L_42bbb64; case 0x42bbb68u: goto L_42bbb68; case 0x42bbb6cu: goto L_42bbb6c; case 0x42bbb70u: goto L_42bbb70; case 0x42bbb74u: goto L_42bbb74; case 0x42bbb78u: goto L_42bbb78; case 0x42bbb7cu: goto L_42bbb7c; case 0x42bbb80u: goto L_42bbb80; case 0x42bbb84u: goto L_42bbb84; case 0x42bbb88u: goto L_42bbb88; case 0x42bbb8cu: goto L_42bbb8c; case 0x42bbb90u: goto L_42bbb90; case 0x42bbb94u: goto L_42bbb94; case 0x42bbb98u: goto L_42bbb98; case 0x42bbb9cu: goto L_42bbb9c; case 0x42bbba0u: goto L_42bbba0; case 0x42bbba4u: goto L_42bbba4; case 0x42bbba8u: goto L_42bbba8; case 0x42bbbacu: goto L_42bbbac; case 0x42bbbb0u: goto L_42bbbb0; case 0x42bbbb4u: goto L_42bbbb4; case 0x42bbbb8u: goto L_42bbbb8; case 0x42bbbbcu: goto L_42bbbbc; case 0x42bbbc0u: goto L_42bbbc0; case 0x42bbbc4u: goto L_42bbbc4; case 0x42bbbc8u: goto L_42bbbc8; case 0x42bbbccu: goto L_42bbbcc; case 0x42bbbd0u: goto L_42bbbd0; case 0x42bbbd4u: goto L_42bbbd4; case 0x42bbbd8u: goto L_42bbbd8; case 0x42bbbdcu: goto L_42bbbdc; case 0x42bbbe0u: goto L_42bbbe0; case 0x42bbbe4u: goto L_42bbbe4; case 0x42bbbe8u: goto L_42bbbe8; case 0x42bbbecu: goto L_42bbbec; case 0x42bbbf0u: goto L_42bbbf0; case 0x42bbbf4u: goto L_42bbbf4; case 0x42bbbf8u: goto L_42bbbf8; case 0x42bbbfcu: goto L_42bbbfc; case 0x42bbc00u: goto L_42bbc00; case 0x42bbc04u: goto L_42bbc04; case 0x42bbc08u: goto L_42bbc08; case 0x42bbc0cu: goto L_42bbc0c; case 0x42bbc10u: goto L_42bbc10; case 0x42bbc14u: goto L_42bbc14; case 0x42bbc18u: goto L_42bbc18; case 0x42bbc1cu: goto L_42bbc1c; case 0x42bbc20u: goto L_42bbc20; case 0x42bbc24u: goto L_42bbc24; case 0x42bbc28u: goto L_42bbc28; case 0x42bbc2cu: goto L_42bbc2c; case 0x42bbc30u: goto L_42bbc30; case 0x42bbc34u: goto L_42bbc34; case 0x42bbc38u: goto L_42bbc38; case 0x42bbc3cu: goto L_42bbc3c; case 0x42bbc40u: goto L_42bbc40; case 0x42bbc44u: goto L_42bbc44; case 0x42bbc48u: goto L_42bbc48; case 0x42bbc4cu: goto L_42bbc4c; case 0x42bbc50u: goto L_42bbc50; case 0x42bbc54u: goto L_42bbc54; case 0x42bbc58u: goto L_42bbc58; case 0x42bbc5cu: goto L_42bbc5c; case 0x42bbc60u: goto L_42bbc60; case 0x42bbc64u: goto L_42bbc64; case 0x42bbc68u: goto L_42bbc68; case 0x42bbc6cu: goto L_42bbc6c; case 0x42bbc70u: goto L_42bbc70; case 0x42bbc74u: goto L_42bbc74; case 0x42bbc78u: goto L_42bbc78; case 0x42bbc7cu: goto L_42bbc7c; case 0x42bbc80u: goto L_42bbc80; case 0x42bbc84u: goto L_42bbc84; case 0x42bbc88u: goto L_42bbc88; case 0x42bbc8cu: goto L_42bbc8c; case 0x42bbc90u: goto L_42bbc90; case 0x42bbc94u: goto L_42bbc94; case 0x42bbc98u: goto L_42bbc98; case 0x42bbc9cu: goto L_42bbc9c; case 0x42bbca0u: goto L_42bbca0; case 0x42bbca4u: goto L_42bbca4; case 0x42bbca8u: goto L_42bbca8; case 0x42bbcacu: goto L_42bbcac; case 0x42bbcb0u: goto L_42bbcb0; case 0x42bbcb4u: goto L_42bbcb4; case 0x42bbcb8u: goto L_42bbcb8; case 0x42bbcbcu: goto L_42bbcbc; default: break; }
    TAIL_CALL(rt_dispatch(c));
}
void f_42bbcc0(Cpu *c) {
    FN_ENTER(0x42bbcc0ull);
L_42bbcc0:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0x11fu);
    return;
}
void f_42bbccc(Cpu *c) {
    FN_ENTER(0x42bbcccull);
L_42bbccc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3e908u);
    g_ld32_u(c, 0x108u);
    g_addsub_is(c, 0x2091fu);
    if (COND_NE(c)) { goto L_42bbd10; }
    c->x[20] = (uint64_t)(0x46be000ull);
    c->x[1] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x3ea94u);
    g_ld64_u(c, 0x66c21u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x42bbd08ull; f_42ca43c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_42bbd24; }
    g_ld32_u(c, 0x288u);
L_42bbd10:;
    c->x[8] = (uint64_t)(c->x[19] + ((uint64_t)(uint32_t)c->x[8] << 3));
    g_ldp64_d(c, 0x57fddu);
    g_ld64_u(c, 0x4500u);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_42bbd24:;
    c->x[0] = 0x45f2e80ull;
    c->x[30] = 0x42bbd30ull; f_42cce1c(c);
    c->x[30] = 0x42bbd34ull; f_42c968c(c);
    TAIL_CALL(f_42bbd34(c));
}
void f_42bbd34(Cpu *c) {
    FN_ENTER(0x42bbd34ull);
L_42bbd34:;
    TAIL_CALL(f_42c328c(c));
}
void f_42bbd38(Cpu *c) {
    FN_ENTER(0x42bbd38ull);
L_42bbd38:;
    c->x[8] = (uint64_t)(c->tpidrro);
    g_st64_u(c, 0xe900u);
    return;
}
void f_42bbd44(Cpu *c) {
    FN_ENTER(0x42bbd44ull);
L_42bbd44:;
    c->x[8] = (uint64_t)(c->tpidrro);
    g_ld64_u(c, 0xe908u);
    if (c->x[8] != 0) { goto L_42bbd6c; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[8] = 0x46b4100ull;
    g_addi64(c, 0x58100u);
    c->x[30] = 0x42bbd68ull; f_42c6d5c(c);
    g_ldp64_d(c, 0x4ffddu);
L_42bbd6c:;
    c->x[8] = (uint64_t)(c->tpidrro);
    g_ld64_u(c, 0xe900u);
    return;
}
void f_42bbd78(Cpu *c) {
    FN_ENTER(0x42bbd78ull);
L_42bbd78:;
    c->x[8] = (uint64_t)(c->tpidrro);
    g_addi64(c, 0x1d8100u);
    return;
}
void f_42bbd84(Cpu *c) {
    FN_ENTER(0x42bbd84ull);
L_42bbd84:;
    c->x[8] = (uint64_t)(c->tpidrro);
    g_ld64_u(c, 0xf900u);
    return;
}
void f_42bbd90(Cpu *c) {
    FN_ENTER(0x42bbd90ull);
L_42bbd90:;
    c->x[8] = (uint64_t)(c->tpidrro);
    g_st64_u(c, 0xf900u);
    return;
}
void f_42bbd9c(Cpu *c) {
    FN_ENTER(0x42bbd9cull);
L_42bbd9c:;
    g_ld8_u(c, 0x8u);
    g_ld8_u(c, 0x29u);
    g_addsub_is(c, 0x91fu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[8], (uint32_t)c->x[9]); else c->nzcv = 0x0ull;
    if (COND_NE(c)) { goto L_42bbdcc; }
    g_addi64(c, 0x102au);
    g_addi64(c, 0x100bu);
L_42bbdb8:;
    g_ldst_s(c, 0x15168u);
    g_ldst_s(c, 0x15149u);
    if ((uint32_t)c->x[8] == 0) { goto L_42bbdcc; }
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_42bbdb8; }
L_42bbdcc:;
    c->x[0] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    return;
}
void f_42bbdd4(Cpu *c) {
    FN_ENTER(0x42bbdd4ull);
L_42bbdd4:;
    if (c->x[2] == 0) { goto L_42bbe24; }
    g_ld8_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_42bbe14; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[2]);
    g_addi64(c, 0x100au);
L_42bbdec:;
    g_ld8_u(c, 0x2bu);
    c->x[12] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_rs(c, 0x12d9fu);
    if (COND_EQ(c)) (void)subs64(c, c->x[9], 0x0ull); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[11], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_EQ(c)) { goto L_42bbe14; }
    g_ldst_s(c, 0x15148u);
    g_addi64(c, 0x1021u);
    g_addi64(c, 0x1129u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_42bbdec; }
L_42bbe14:;
    g_ld8_u(c, 0x29u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    return;
L_42bbe24:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_42bbe2c(Cpu *c) {
    FN_ENTER(0x42bbe2cull);
L_42bbe2c:;
    if (c->x[2] == 0) { goto L_42bbe50; }
L_42bbe30:;
    g_ld8_u(c, 0x8u);
    g_ld8_u(c, 0x29u);
    g_addsub_rs(c, 0x12508u);
    if (COND_NE(c)) { goto L_42bbe54; }
    g_addi64(c, 0x1442u);
    g_addi64(c, 0x1000u);
    g_addi64(c, 0x1021u);
    if (c->x[2] != 0) { __asm__ volatile("" ::: "memory"); goto L_42bbe30; }
L_42bbe50:;
    c->x[8] = (uint32_t)(0u | 0u);
L_42bbe54:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_42bbe5c(Cpu *c) {
    FN_ENTER(0x42bbe5cull);
L_42bbe5c:;
    g_stp64_d(c, 0xfdffd0u);
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x39a11u);
    g_addi64(c, 0x730210u);
    TAIL_CALL(rt_br(c, 17));
    /* hint */
    /* hint */
    /* hint */
    TAIL_CALL(f_42bbe7c(c));
}
void f_42bbe7c(Cpu *c) {
    FN_ENTER(0x42bbe7cull);
L_42bbe7c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x39e11u);
    g_addi64(c, 0x738210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bbe8c(Cpu *c) {
    FN_ENTER(0x42bbe8cull);
L_42bbe8c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x3a211u);
    g_addi64(c, 0x740210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bbe9c(Cpu *c) {
    FN_ENTER(0x42bbe9cull);
L_42bbe9c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x3a611u);
    g_addi64(c, 0x748210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bbeac(Cpu *c) {
    FN_ENTER(0x42bbeacull);
L_42bbeac:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x3aa11u);
    g_addi64(c, 0x750210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bbebc(Cpu *c) {
    FN_ENTER(0x42bbebcull);
L_42bbebc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x3ae11u);
    g_addi64(c, 0x758210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bbecc(Cpu *c) {
    FN_ENTER(0x42bbeccull);
L_42bbecc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x3b211u);
    g_addi64(c, 0x760210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bbedc(Cpu *c) {
    FN_ENTER(0x42bbedcull);
L_42bbedc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x3b611u);
    g_addi64(c, 0x768210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bbeec(Cpu *c) {
    FN_ENTER(0x42bbeecull);
L_42bbeec:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x3ba11u);
    g_addi64(c, 0x770210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bbefc(Cpu *c) {
    FN_ENTER(0x42bbefcull);
L_42bbefc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x3be11u);
    g_addi64(c, 0x778210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bbf0c(Cpu *c) {
    FN_ENTER(0x42bbf0cull);
L_42bbf0c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x3c211u);
    g_addi64(c, 0x780210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bbf1c(Cpu *c) {
    FN_ENTER(0x42bbf1cull);
L_42bbf1c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x3c611u);
    g_addi64(c, 0x788210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bbf2c(Cpu *c) {
    FN_ENTER(0x42bbf2cull);
L_42bbf2c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x3ca11u);
    g_addi64(c, 0x790210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bbf3c(Cpu *c) {
    FN_ENTER(0x42bbf3cull);
L_42bbf3c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x3ce11u);
    g_addi64(c, 0x798210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bbf4c(Cpu *c) {
    FN_ENTER(0x42bbf4cull);
L_42bbf4c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x3d211u);
    g_addi64(c, 0x7a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bbf5c(Cpu *c) {
    FN_ENTER(0x42bbf5cull);
L_42bbf5c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x3d611u);
    g_addi64(c, 0x7a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bbf6c(Cpu *c) {
    FN_ENTER(0x42bbf6cull);
L_42bbf6c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x3da11u);
    g_addi64(c, 0x7b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bbf7c(Cpu *c) {
    FN_ENTER(0x42bbf7cull);
L_42bbf7c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x3de11u);
    g_addi64(c, 0x7b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bbf8c(Cpu *c) {
    FN_ENTER(0x42bbf8cull);
L_42bbf8c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x3e211u);
    g_addi64(c, 0x7c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bbf9c(Cpu *c) {
    FN_ENTER(0x42bbf9cull);
L_42bbf9c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x3e611u);
    g_addi64(c, 0x7c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bbfac(Cpu *c) {
    FN_ENTER(0x42bbfacull);
L_42bbfac:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x3ea11u);
    g_addi64(c, 0x7d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bbfbc(Cpu *c) {
    FN_ENTER(0x42bbfbcull);
L_42bbfbc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x3ee11u);
    g_addi64(c, 0x7d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bbfcc(Cpu *c) {
    FN_ENTER(0x42bbfccull);
L_42bbfcc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x3f211u);
    g_addi64(c, 0x7e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bbfdc(Cpu *c) {
    FN_ENTER(0x42bbfdcull);
L_42bbfdc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x3f611u);
    g_addi64(c, 0x7e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bbfec(Cpu *c) {
    FN_ENTER(0x42bbfecull);
L_42bbfec:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x3fa11u);
    g_addi64(c, 0x7f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bbffc(Cpu *c) {
    FN_ENTER(0x42bbffcull);
L_42bbffc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x3fe11u);
    g_addi64(c, 0x7f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc00c(Cpu *c) {
    FN_ENTER(0x42bc00cull);
L_42bc00c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x40211u);
    g_addi64(c, 0x800210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc01c(Cpu *c) {
    FN_ENTER(0x42bc01cull);
L_42bc01c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x40611u);
    g_addi64(c, 0x808210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc02c(Cpu *c) {
    FN_ENTER(0x42bc02cull);
L_42bc02c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x40a11u);
    g_addi64(c, 0x810210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc03c(Cpu *c) {
    FN_ENTER(0x42bc03cull);
L_42bc03c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x40e11u);
    g_addi64(c, 0x818210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc04c(Cpu *c) {
    FN_ENTER(0x42bc04cull);
L_42bc04c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x41211u);
    g_addi64(c, 0x820210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc05c(Cpu *c) {
    FN_ENTER(0x42bc05cull);
L_42bc05c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x41611u);
    g_addi64(c, 0x828210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc06c(Cpu *c) {
    FN_ENTER(0x42bc06cull);
L_42bc06c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x41a11u);
    g_addi64(c, 0x830210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc07c(Cpu *c) {
    FN_ENTER(0x42bc07cull);
L_42bc07c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x41e11u);
    g_addi64(c, 0x838210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc08c(Cpu *c) {
    FN_ENTER(0x42bc08cull);
L_42bc08c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x42211u);
    g_addi64(c, 0x840210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc09c(Cpu *c) {
    FN_ENTER(0x42bc09cull);
L_42bc09c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x42611u);
    g_addi64(c, 0x848210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc0ac(Cpu *c) {
    FN_ENTER(0x42bc0acull);
L_42bc0ac:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x42a11u);
    g_addi64(c, 0x850210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc0bc(Cpu *c) {
    FN_ENTER(0x42bc0bcull);
L_42bc0bc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x42e11u);
    g_addi64(c, 0x858210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc0cc(Cpu *c) {
    FN_ENTER(0x42bc0ccull);
L_42bc0cc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x43211u);
    g_addi64(c, 0x860210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc0dc(Cpu *c) {
    FN_ENTER(0x42bc0dcull);
L_42bc0dc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x43611u);
    g_addi64(c, 0x868210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc0ec(Cpu *c) {
    FN_ENTER(0x42bc0ecull);
L_42bc0ec:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x43a11u);
    g_addi64(c, 0x870210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc0fc(Cpu *c) {
    FN_ENTER(0x42bc0fcull);
L_42bc0fc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x43e11u);
    g_addi64(c, 0x878210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc10c(Cpu *c) {
    FN_ENTER(0x42bc10cull);
L_42bc10c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x44211u);
    g_addi64(c, 0x880210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc11c(Cpu *c) {
    FN_ENTER(0x42bc11cull);
L_42bc11c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x44611u);
    g_addi64(c, 0x888210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc12c(Cpu *c) {
    FN_ENTER(0x42bc12cull);
L_42bc12c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x44a11u);
    g_addi64(c, 0x890210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc13c(Cpu *c) {
    FN_ENTER(0x42bc13cull);
L_42bc13c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x44e11u);
    g_addi64(c, 0x898210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc14c(Cpu *c) {
    FN_ENTER(0x42bc14cull);
L_42bc14c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x45211u);
    g_addi64(c, 0x8a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc15c(Cpu *c) {
    FN_ENTER(0x42bc15cull);
L_42bc15c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x45611u);
    g_addi64(c, 0x8a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc16c(Cpu *c) {
    FN_ENTER(0x42bc16cull);
L_42bc16c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x45a11u);
    g_addi64(c, 0x8b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc17c(Cpu *c) {
    FN_ENTER(0x42bc17cull);
L_42bc17c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x45e11u);
    g_addi64(c, 0x8b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc18c(Cpu *c) {
    FN_ENTER(0x42bc18cull);
L_42bc18c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x46211u);
    g_addi64(c, 0x8c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc19c(Cpu *c) {
    FN_ENTER(0x42bc19cull);
L_42bc19c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x46611u);
    g_addi64(c, 0x8c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc1ac(Cpu *c) {
    FN_ENTER(0x42bc1acull);
L_42bc1ac:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x46a11u);
    g_addi64(c, 0x8d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc1bc(Cpu *c) {
    FN_ENTER(0x42bc1bcull);
L_42bc1bc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x46e11u);
    g_addi64(c, 0x8d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc1cc(Cpu *c) {
    FN_ENTER(0x42bc1ccull);
L_42bc1cc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x47211u);
    g_addi64(c, 0x8e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc1dc(Cpu *c) {
    FN_ENTER(0x42bc1dcull);
L_42bc1dc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x47611u);
    g_addi64(c, 0x8e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc1ec(Cpu *c) {
    FN_ENTER(0x42bc1ecull);
L_42bc1ec:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x47a11u);
    g_addi64(c, 0x8f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc1fc(Cpu *c) {
    FN_ENTER(0x42bc1fcull);
L_42bc1fc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x47e11u);
    g_addi64(c, 0x8f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc20c(Cpu *c) {
    FN_ENTER(0x42bc20cull);
L_42bc20c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x48211u);
    g_addi64(c, 0x900210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc21c(Cpu *c) {
    FN_ENTER(0x42bc21cull);
L_42bc21c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x48611u);
    g_addi64(c, 0x908210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc22c(Cpu *c) {
    FN_ENTER(0x42bc22cull);
L_42bc22c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x48a11u);
    g_addi64(c, 0x910210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc23c(Cpu *c) {
    FN_ENTER(0x42bc23cull);
L_42bc23c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x48e11u);
    g_addi64(c, 0x918210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc24c(Cpu *c) {
    FN_ENTER(0x42bc24cull);
L_42bc24c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x49211u);
    g_addi64(c, 0x920210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc25c(Cpu *c) {
    FN_ENTER(0x42bc25cull);
L_42bc25c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x49611u);
    g_addi64(c, 0x928210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc26c(Cpu *c) {
    FN_ENTER(0x42bc26cull);
L_42bc26c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x49a11u);
    g_addi64(c, 0x930210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc27c(Cpu *c) {
    FN_ENTER(0x42bc27cull);
L_42bc27c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x49e11u);
    g_addi64(c, 0x938210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc28c(Cpu *c) {
    FN_ENTER(0x42bc28cull);
L_42bc28c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x4a211u);
    g_addi64(c, 0x940210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc29c(Cpu *c) {
    FN_ENTER(0x42bc29cull);
L_42bc29c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x4a611u);
    g_addi64(c, 0x948210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc2ac(Cpu *c) {
    FN_ENTER(0x42bc2acull);
L_42bc2ac:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x4aa11u);
    g_addi64(c, 0x950210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc2bc(Cpu *c) {
    FN_ENTER(0x42bc2bcull);
L_42bc2bc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x4ae11u);
    g_addi64(c, 0x958210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc2cc(Cpu *c) {
    FN_ENTER(0x42bc2ccull);
L_42bc2cc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x4b211u);
    g_addi64(c, 0x960210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc2dc(Cpu *c) {
    FN_ENTER(0x42bc2dcull);
L_42bc2dc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x4b611u);
    g_addi64(c, 0x968210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc2ec(Cpu *c) {
    FN_ENTER(0x42bc2ecull);
L_42bc2ec:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x4ba11u);
    g_addi64(c, 0x970210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc2fc(Cpu *c) {
    FN_ENTER(0x42bc2fcull);
L_42bc2fc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x4be11u);
    g_addi64(c, 0x978210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc30c(Cpu *c) {
    FN_ENTER(0x42bc30cull);
L_42bc30c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x4c211u);
    g_addi64(c, 0x980210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc31c(Cpu *c) {
    FN_ENTER(0x42bc31cull);
L_42bc31c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x4c611u);
    g_addi64(c, 0x988210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc32c(Cpu *c) {
    FN_ENTER(0x42bc32cull);
L_42bc32c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x4ca11u);
    g_addi64(c, 0x990210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc33c(Cpu *c) {
    FN_ENTER(0x42bc33cull);
L_42bc33c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x4ce11u);
    g_addi64(c, 0x998210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc34c(Cpu *c) {
    FN_ENTER(0x42bc34cull);
L_42bc34c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x4d211u);
    g_addi64(c, 0x9a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc35c(Cpu *c) {
    FN_ENTER(0x42bc35cull);
L_42bc35c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x4d611u);
    g_addi64(c, 0x9a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc36c(Cpu *c) {
    FN_ENTER(0x42bc36cull);
L_42bc36c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x4da11u);
    g_addi64(c, 0x9b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc37c(Cpu *c) {
    FN_ENTER(0x42bc37cull);
L_42bc37c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x4de11u);
    g_addi64(c, 0x9b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc38c(Cpu *c) {
    FN_ENTER(0x42bc38cull);
L_42bc38c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x4e211u);
    g_addi64(c, 0x9c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc39c(Cpu *c) {
    FN_ENTER(0x42bc39cull);
L_42bc39c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x4e611u);
    g_addi64(c, 0x9c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc3ac(Cpu *c) {
    FN_ENTER(0x42bc3acull);
L_42bc3ac:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x4ea11u);
    g_addi64(c, 0x9d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc3bc(Cpu *c) {
    FN_ENTER(0x42bc3bcull);
L_42bc3bc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x4ee11u);
    g_addi64(c, 0x9d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc3cc(Cpu *c) {
    FN_ENTER(0x42bc3ccull);
L_42bc3cc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x4f211u);
    g_addi64(c, 0x9e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc3dc(Cpu *c) {
    FN_ENTER(0x42bc3dcull);
L_42bc3dc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x4f611u);
    g_addi64(c, 0x9e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc3ec(Cpu *c) {
    FN_ENTER(0x42bc3ecull);
L_42bc3ec:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x4fa11u);
    g_addi64(c, 0x9f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc3fc(Cpu *c) {
    FN_ENTER(0x42bc3fcull);
L_42bc3fc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x4fe11u);
    g_addi64(c, 0x9f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc40c(Cpu *c) {
    FN_ENTER(0x42bc40cull);
L_42bc40c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x50211u);
    g_addi64(c, 0xa00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc41c(Cpu *c) {
    FN_ENTER(0x42bc41cull);
L_42bc41c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x50611u);
    g_addi64(c, 0xa08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc42c(Cpu *c) {
    FN_ENTER(0x42bc42cull);
L_42bc42c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x50a11u);
    g_addi64(c, 0xa10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc43c(Cpu *c) {
    FN_ENTER(0x42bc43cull);
L_42bc43c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x50e11u);
    g_addi64(c, 0xa18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc44c(Cpu *c) {
    FN_ENTER(0x42bc44cull);
L_42bc44c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x51211u);
    g_addi64(c, 0xa20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc45c(Cpu *c) {
    FN_ENTER(0x42bc45cull);
L_42bc45c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x51611u);
    g_addi64(c, 0xa28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc46c(Cpu *c) {
    FN_ENTER(0x42bc46cull);
L_42bc46c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x51a11u);
    g_addi64(c, 0xa30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc47c(Cpu *c) {
    FN_ENTER(0x42bc47cull);
L_42bc47c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x51e11u);
    g_addi64(c, 0xa38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc48c(Cpu *c) {
    FN_ENTER(0x42bc48cull);
L_42bc48c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x52211u);
    g_addi64(c, 0xa40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc49c(Cpu *c) {
    FN_ENTER(0x42bc49cull);
L_42bc49c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x52611u);
    g_addi64(c, 0xa48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc4ac(Cpu *c) {
    FN_ENTER(0x42bc4acull);
L_42bc4ac:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x52a11u);
    g_addi64(c, 0xa50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc4bc(Cpu *c) {
    FN_ENTER(0x42bc4bcull);
L_42bc4bc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x52e11u);
    g_addi64(c, 0xa58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc4cc(Cpu *c) {
    FN_ENTER(0x42bc4ccull);
L_42bc4cc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x53211u);
    g_addi64(c, 0xa60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc4dc(Cpu *c) {
    FN_ENTER(0x42bc4dcull);
L_42bc4dc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x53611u);
    g_addi64(c, 0xa68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc4ec(Cpu *c) {
    FN_ENTER(0x42bc4ecull);
L_42bc4ec:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x53a11u);
    g_addi64(c, 0xa70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc4fc(Cpu *c) {
    FN_ENTER(0x42bc4fcull);
L_42bc4fc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x53e11u);
    g_addi64(c, 0xa78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc50c(Cpu *c) {
    FN_ENTER(0x42bc50cull);
L_42bc50c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x54211u);
    g_addi64(c, 0xa80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc51c(Cpu *c) {
    FN_ENTER(0x42bc51cull);
L_42bc51c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x54611u);
    g_addi64(c, 0xa88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc52c(Cpu *c) {
    FN_ENTER(0x42bc52cull);
L_42bc52c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x54a11u);
    g_addi64(c, 0xa90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc53c(Cpu *c) {
    FN_ENTER(0x42bc53cull);
L_42bc53c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x54e11u);
    g_addi64(c, 0xa98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc54c(Cpu *c) {
    FN_ENTER(0x42bc54cull);
L_42bc54c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x55211u);
    g_addi64(c, 0xaa0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc55c(Cpu *c) {
    FN_ENTER(0x42bc55cull);
L_42bc55c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x55611u);
    g_addi64(c, 0xaa8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc56c(Cpu *c) {
    FN_ENTER(0x42bc56cull);
L_42bc56c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x55a11u);
    g_addi64(c, 0xab0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc57c(Cpu *c) {
    FN_ENTER(0x42bc57cull);
L_42bc57c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x55e11u);
    g_addi64(c, 0xab8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc58c(Cpu *c) {
    FN_ENTER(0x42bc58cull);
L_42bc58c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x56211u);
    g_addi64(c, 0xac0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc59c(Cpu *c) {
    FN_ENTER(0x42bc59cull);
L_42bc59c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x56611u);
    g_addi64(c, 0xac8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc5ac(Cpu *c) {
    FN_ENTER(0x42bc5acull);
L_42bc5ac:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x56a11u);
    g_addi64(c, 0xad0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc5bc(Cpu *c) {
    FN_ENTER(0x42bc5bcull);
L_42bc5bc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x56e11u);
    g_addi64(c, 0xad8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc5cc(Cpu *c) {
    FN_ENTER(0x42bc5ccull);
L_42bc5cc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x57211u);
    g_addi64(c, 0xae0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc5dc(Cpu *c) {
    FN_ENTER(0x42bc5dcull);
L_42bc5dc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x57611u);
    g_addi64(c, 0xae8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc5ec(Cpu *c) {
    FN_ENTER(0x42bc5ecull);
L_42bc5ec:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x57a11u);
    g_addi64(c, 0xaf0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc5fc(Cpu *c) {
    FN_ENTER(0x42bc5fcull);
L_42bc5fc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x57e11u);
    g_addi64(c, 0xaf8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc60c(Cpu *c) {
    FN_ENTER(0x42bc60cull);
L_42bc60c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x58211u);
    g_addi64(c, 0xb00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc61c(Cpu *c) {
    FN_ENTER(0x42bc61cull);
L_42bc61c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x58611u);
    g_addi64(c, 0xb08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc62c(Cpu *c) {
    FN_ENTER(0x42bc62cull);
L_42bc62c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x58a11u);
    g_addi64(c, 0xb10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc63c(Cpu *c) {
    FN_ENTER(0x42bc63cull);
L_42bc63c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x58e11u);
    g_addi64(c, 0xb18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc64c(Cpu *c) {
    FN_ENTER(0x42bc64cull);
L_42bc64c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x59211u);
    g_addi64(c, 0xb20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc65c(Cpu *c) {
    FN_ENTER(0x42bc65cull);
L_42bc65c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x59611u);
    g_addi64(c, 0xb28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc66c(Cpu *c) {
    FN_ENTER(0x42bc66cull);
L_42bc66c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x59a11u);
    g_addi64(c, 0xb30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc67c(Cpu *c) {
    FN_ENTER(0x42bc67cull);
L_42bc67c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x59e11u);
    g_addi64(c, 0xb38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc68c(Cpu *c) {
    FN_ENTER(0x42bc68cull);
L_42bc68c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x5a211u);
    g_addi64(c, 0xb40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc69c(Cpu *c) {
    FN_ENTER(0x42bc69cull);
L_42bc69c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x5a611u);
    g_addi64(c, 0xb48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc6ac(Cpu *c) {
    FN_ENTER(0x42bc6acull);
L_42bc6ac:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x5aa11u);
    g_addi64(c, 0xb50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc6bc(Cpu *c) {
    FN_ENTER(0x42bc6bcull);
L_42bc6bc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x5ae11u);
    g_addi64(c, 0xb58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc6cc(Cpu *c) {
    FN_ENTER(0x42bc6ccull);
L_42bc6cc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x5b211u);
    g_addi64(c, 0xb60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc6dc(Cpu *c) {
    FN_ENTER(0x42bc6dcull);
L_42bc6dc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x5b611u);
    g_addi64(c, 0xb68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc6ec(Cpu *c) {
    FN_ENTER(0x42bc6ecull);
L_42bc6ec:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x5ba11u);
    g_addi64(c, 0xb70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc6fc(Cpu *c) {
    FN_ENTER(0x42bc6fcull);
L_42bc6fc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x5be11u);
    g_addi64(c, 0xb78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc70c(Cpu *c) {
    FN_ENTER(0x42bc70cull);
L_42bc70c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x5c211u);
    g_addi64(c, 0xb80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc71c(Cpu *c) {
    FN_ENTER(0x42bc71cull);
L_42bc71c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x5c611u);
    g_addi64(c, 0xb88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc72c(Cpu *c) {
    FN_ENTER(0x42bc72cull);
L_42bc72c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x5ca11u);
    g_addi64(c, 0xb90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc73c(Cpu *c) {
    FN_ENTER(0x42bc73cull);
L_42bc73c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x5ce11u);
    g_addi64(c, 0xb98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc74c(Cpu *c) {
    FN_ENTER(0x42bc74cull);
L_42bc74c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x5d211u);
    g_addi64(c, 0xba0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc75c(Cpu *c) {
    FN_ENTER(0x42bc75cull);
L_42bc75c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x5d611u);
    g_addi64(c, 0xba8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc76c(Cpu *c) {
    FN_ENTER(0x42bc76cull);
L_42bc76c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x5da11u);
    g_addi64(c, 0xbb0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc77c(Cpu *c) {
    FN_ENTER(0x42bc77cull);
L_42bc77c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x5de11u);
    g_addi64(c, 0xbb8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc78c(Cpu *c) {
    FN_ENTER(0x42bc78cull);
L_42bc78c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x5e211u);
    g_addi64(c, 0xbc0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc79c(Cpu *c) {
    FN_ENTER(0x42bc79cull);
L_42bc79c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x5e611u);
    g_addi64(c, 0xbc8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc7ac(Cpu *c) {
    FN_ENTER(0x42bc7acull);
L_42bc7ac:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x5ea11u);
    g_addi64(c, 0xbd0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc7bc(Cpu *c) {
    FN_ENTER(0x42bc7bcull);
L_42bc7bc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x5ee11u);
    g_addi64(c, 0xbd8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc7cc(Cpu *c) {
    FN_ENTER(0x42bc7ccull);
L_42bc7cc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x5f211u);
    g_addi64(c, 0xbe0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc7dc(Cpu *c) {
    FN_ENTER(0x42bc7dcull);
L_42bc7dc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x5f611u);
    g_addi64(c, 0xbe8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc7ec(Cpu *c) {
    FN_ENTER(0x42bc7ecull);
L_42bc7ec:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x5fa11u);
    g_addi64(c, 0xbf0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc7fc(Cpu *c) {
    FN_ENTER(0x42bc7fcull);
L_42bc7fc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x5fe11u);
    g_addi64(c, 0xbf8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc80c(Cpu *c) {
    FN_ENTER(0x42bc80cull);
L_42bc80c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x60211u);
    g_addi64(c, 0xc00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc81c(Cpu *c) {
    FN_ENTER(0x42bc81cull);
L_42bc81c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x60611u);
    g_addi64(c, 0xc08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc82c(Cpu *c) {
    FN_ENTER(0x42bc82cull);
L_42bc82c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x60a11u);
    g_addi64(c, 0xc10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc83c(Cpu *c) {
    FN_ENTER(0x42bc83cull);
L_42bc83c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x60e11u);
    g_addi64(c, 0xc18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc84c(Cpu *c) {
    FN_ENTER(0x42bc84cull);
L_42bc84c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x61211u);
    g_addi64(c, 0xc20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc85c(Cpu *c) {
    FN_ENTER(0x42bc85cull);
L_42bc85c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x61611u);
    g_addi64(c, 0xc28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc86c(Cpu *c) {
    FN_ENTER(0x42bc86cull);
L_42bc86c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x61a11u);
    g_addi64(c, 0xc30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc87c(Cpu *c) {
    FN_ENTER(0x42bc87cull);
L_42bc87c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x61e11u);
    g_addi64(c, 0xc38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc88c(Cpu *c) {
    FN_ENTER(0x42bc88cull);
L_42bc88c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x62211u);
    g_addi64(c, 0xc40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc89c(Cpu *c) {
    FN_ENTER(0x42bc89cull);
L_42bc89c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x62611u);
    g_addi64(c, 0xc48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc8ac(Cpu *c) {
    FN_ENTER(0x42bc8acull);
L_42bc8ac:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x62a11u);
    g_addi64(c, 0xc50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc8bc(Cpu *c) {
    FN_ENTER(0x42bc8bcull);
L_42bc8bc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x62e11u);
    g_addi64(c, 0xc58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc8cc(Cpu *c) {
    FN_ENTER(0x42bc8ccull);
L_42bc8cc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x63211u);
    g_addi64(c, 0xc60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc8dc(Cpu *c) {
    FN_ENTER(0x42bc8dcull);
L_42bc8dc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x63611u);
    g_addi64(c, 0xc68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc8ec(Cpu *c) {
    FN_ENTER(0x42bc8ecull);
L_42bc8ec:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x63a11u);
    g_addi64(c, 0xc70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc8fc(Cpu *c) {
    FN_ENTER(0x42bc8fcull);
L_42bc8fc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x63e11u);
    g_addi64(c, 0xc78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc90c(Cpu *c) {
    FN_ENTER(0x42bc90cull);
L_42bc90c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x64211u);
    g_addi64(c, 0xc80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc91c(Cpu *c) {
    FN_ENTER(0x42bc91cull);
L_42bc91c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x64611u);
    g_addi64(c, 0xc88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc92c(Cpu *c) {
    FN_ENTER(0x42bc92cull);
L_42bc92c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x64a11u);
    g_addi64(c, 0xc90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc93c(Cpu *c) {
    FN_ENTER(0x42bc93cull);
L_42bc93c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x64e11u);
    g_addi64(c, 0xc98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc94c(Cpu *c) {
    FN_ENTER(0x42bc94cull);
L_42bc94c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x65211u);
    g_addi64(c, 0xca0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc95c(Cpu *c) {
    c->x[0] = (uint64_t)rt_current_core(c);
}
void f_42bc96c(Cpu *c) {
    FN_ENTER(0x42bc96cull);
L_42bc96c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x65a11u);
    g_addi64(c, 0xcb0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc97c(Cpu *c) {
    FN_ENTER(0x42bc97cull);
L_42bc97c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x65e11u);
    g_addi64(c, 0xcb8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc98c(Cpu *c) {
    FN_ENTER(0x42bc98cull);
L_42bc98c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x66211u);
    g_addi64(c, 0xcc0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc99c(Cpu *c) {
    FN_ENTER(0x42bc99cull);
L_42bc99c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x66611u);
    g_addi64(c, 0xcc8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc9ac(Cpu *c) {
    FN_ENTER(0x42bc9acull);
L_42bc9ac:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x66a11u);
    g_addi64(c, 0xcd0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc9bc(Cpu *c) {
    FN_ENTER(0x42bc9bcull);
L_42bc9bc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x66e11u);
    g_addi64(c, 0xcd8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc9cc(Cpu *c) {
    FN_ENTER(0x42bc9ccull);
L_42bc9cc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x67211u);
    g_addi64(c, 0xce0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc9dc(Cpu *c) {
    FN_ENTER(0x42bc9dcull);
L_42bc9dc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x67611u);
    g_addi64(c, 0xce8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc9ec(Cpu *c) {
    FN_ENTER(0x42bc9ecull);
L_42bc9ec:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x67a11u);
    g_addi64(c, 0xcf0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bc9fc(Cpu *c) {
    FN_ENTER(0x42bc9fcull);
L_42bc9fc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x67e11u);
    g_addi64(c, 0xcf8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bca0c(Cpu *c) {
    FN_ENTER(0x42bca0cull);
L_42bca0c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x68211u);
    g_addi64(c, 0xd00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bca1c(Cpu *c) {
    FN_ENTER(0x42bca1cull);
L_42bca1c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x68611u);
    g_addi64(c, 0xd08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bca2c(Cpu *c) {
    FN_ENTER(0x42bca2cull);
L_42bca2c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x68a11u);
    g_addi64(c, 0xd10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bca3c(Cpu *c) {
    FN_ENTER(0x42bca3cull);
L_42bca3c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x68e11u);
    g_addi64(c, 0xd18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bca4c(Cpu *c) {
    FN_ENTER(0x42bca4cull);
L_42bca4c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x69211u);
    g_addi64(c, 0xd20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bca5c(Cpu *c) {
    FN_ENTER(0x42bca5cull);
L_42bca5c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x69611u);
    g_addi64(c, 0xd28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bca6c(Cpu *c) {
    FN_ENTER(0x42bca6cull);
L_42bca6c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x69a11u);
    g_addi64(c, 0xd30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bca7c(Cpu *c) {
    FN_ENTER(0x42bca7cull);
L_42bca7c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x69e11u);
    g_addi64(c, 0xd38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bca8c(Cpu *c) {
    FN_ENTER(0x42bca8cull);
L_42bca8c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x6a211u);
    g_addi64(c, 0xd40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bca9c(Cpu *c) {
    FN_ENTER(0x42bca9cull);
L_42bca9c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x6a611u);
    g_addi64(c, 0xd48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcaac(Cpu *c) {
    FN_ENTER(0x42bcaacull);
L_42bcaac:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x6aa11u);
    g_addi64(c, 0xd50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcabc(Cpu *c) {
    FN_ENTER(0x42bcabcull);
L_42bcabc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x6ae11u);
    g_addi64(c, 0xd58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcacc(Cpu *c) {
    FN_ENTER(0x42bcaccull);
L_42bcacc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x6b211u);
    g_addi64(c, 0xd60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcadc(Cpu *c) {
    FN_ENTER(0x42bcadcull);
L_42bcadc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x6b611u);
    g_addi64(c, 0xd68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcaec(Cpu *c) {
    FN_ENTER(0x42bcaecull);
L_42bcaec:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x6ba11u);
    g_addi64(c, 0xd70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcafc(Cpu *c) {
    FN_ENTER(0x42bcafcull);
L_42bcafc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x6be11u);
    g_addi64(c, 0xd78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcb0c(Cpu *c) {
    FN_ENTER(0x42bcb0cull);
L_42bcb0c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x6c211u);
    g_addi64(c, 0xd80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcb1c(Cpu *c) {
    FN_ENTER(0x42bcb1cull);
L_42bcb1c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x6c611u);
    g_addi64(c, 0xd88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcb2c(Cpu *c) {
    FN_ENTER(0x42bcb2cull);
L_42bcb2c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x6ca11u);
    g_addi64(c, 0xd90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcb3c(Cpu *c) {
    FN_ENTER(0x42bcb3cull);
L_42bcb3c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x6ce11u);
    g_addi64(c, 0xd98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcb4c(Cpu *c) {
    FN_ENTER(0x42bcb4cull);
L_42bcb4c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x6d211u);
    g_addi64(c, 0xda0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcb5c(Cpu *c) {
    FN_ENTER(0x42bcb5cull);
L_42bcb5c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x6d611u);
    g_addi64(c, 0xda8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcb6c(Cpu *c) {
    FN_ENTER(0x42bcb6cull);
L_42bcb6c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x6da11u);
    g_addi64(c, 0xdb0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcb7c(Cpu *c) {
    FN_ENTER(0x42bcb7cull);
L_42bcb7c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x6de11u);
    g_addi64(c, 0xdb8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcb8c(Cpu *c) {
    FN_ENTER(0x42bcb8cull);
L_42bcb8c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x6e211u);
    g_addi64(c, 0xdc0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcb9c(Cpu *c) {
    FN_ENTER(0x42bcb9cull);
L_42bcb9c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x6e611u);
    g_addi64(c, 0xdc8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcbac(Cpu *c) {
    FN_ENTER(0x42bcbacull);
L_42bcbac:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x6ea11u);
    g_addi64(c, 0xdd0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcbbc(Cpu *c) {
    FN_ENTER(0x42bcbbcull);
L_42bcbbc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x6ee11u);
    g_addi64(c, 0xdd8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcbcc(Cpu *c) {
    FN_ENTER(0x42bcbccull);
L_42bcbcc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x6f211u);
    g_addi64(c, 0xde0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcbdc(Cpu *c) {
    FN_ENTER(0x42bcbdcull);
L_42bcbdc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x6f611u);
    g_addi64(c, 0xde8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcbec(Cpu *c) {
    FN_ENTER(0x42bcbecull);
L_42bcbec:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x6fa11u);
    g_addi64(c, 0xdf0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcbfc(Cpu *c) {
    FN_ENTER(0x42bcbfcull);
L_42bcbfc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x6fe11u);
    g_addi64(c, 0xdf8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcc0c(Cpu *c) {
    FN_ENTER(0x42bcc0cull);
L_42bcc0c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x70211u);
    g_addi64(c, 0xe00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcc1c(Cpu *c) {
    FN_ENTER(0x42bcc1cull);
L_42bcc1c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x70611u);
    g_addi64(c, 0xe08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcc2c(Cpu *c) {
    FN_ENTER(0x42bcc2cull);
L_42bcc2c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x70a11u);
    g_addi64(c, 0xe10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcc3c(Cpu *c) {
    FN_ENTER(0x42bcc3cull);
L_42bcc3c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x70e11u);
    g_addi64(c, 0xe18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcc4c(Cpu *c) {
    FN_ENTER(0x42bcc4cull);
L_42bcc4c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x71211u);
    g_addi64(c, 0xe20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcc5c(Cpu *c) {
    FN_ENTER(0x42bcc5cull);
L_42bcc5c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x71611u);
    g_addi64(c, 0xe28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcc6c(Cpu *c) {
    FN_ENTER(0x42bcc6cull);
L_42bcc6c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x71a11u);
    g_addi64(c, 0xe30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcc7c(Cpu *c) {
    FN_ENTER(0x42bcc7cull);
L_42bcc7c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x71e11u);
    g_addi64(c, 0xe38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcc8c(Cpu *c) {
    FN_ENTER(0x42bcc8cull);
L_42bcc8c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x72211u);
    g_addi64(c, 0xe40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcc9c(Cpu *c) {
    FN_ENTER(0x42bcc9cull);
L_42bcc9c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x72611u);
    g_addi64(c, 0xe48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bccac(Cpu *c) {
    FN_ENTER(0x42bccacull);
L_42bccac:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x72a11u);
    g_addi64(c, 0xe50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bccbc(Cpu *c) {
    FN_ENTER(0x42bccbcull);
L_42bccbc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x72e11u);
    g_addi64(c, 0xe58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcccc(Cpu *c) {
    FN_ENTER(0x42bccccull);
L_42bcccc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x73211u);
    g_addi64(c, 0xe60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bccdc(Cpu *c) {
    FN_ENTER(0x42bccdcull);
L_42bccdc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x73611u);
    g_addi64(c, 0xe68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bccec(Cpu *c) {
    FN_ENTER(0x42bccecull);
L_42bccec:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x73a11u);
    g_addi64(c, 0xe70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bccfc(Cpu *c) {
    FN_ENTER(0x42bccfcull);
L_42bccfc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x73e11u);
    g_addi64(c, 0xe78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcd0c(Cpu *c) {
    FN_ENTER(0x42bcd0cull);
L_42bcd0c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x74211u);
    g_addi64(c, 0xe80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcd1c(Cpu *c) {
    FN_ENTER(0x42bcd1cull);
L_42bcd1c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x74611u);
    g_addi64(c, 0xe88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcd2c(Cpu *c) {
    FN_ENTER(0x42bcd2cull);
L_42bcd2c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x74a11u);
    g_addi64(c, 0xe90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcd3c(Cpu *c) {
    FN_ENTER(0x42bcd3cull);
L_42bcd3c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x74e11u);
    g_addi64(c, 0xe98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcd4c(Cpu *c) {
    FN_ENTER(0x42bcd4cull);
L_42bcd4c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x75211u);
    g_addi64(c, 0xea0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcd5c(Cpu *c) {
    FN_ENTER(0x42bcd5cull);
L_42bcd5c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x75611u);
    g_addi64(c, 0xea8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcd6c(Cpu *c) {
    FN_ENTER(0x42bcd6cull);
L_42bcd6c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x75a11u);
    g_addi64(c, 0xeb0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcd7c(Cpu *c) {
    FN_ENTER(0x42bcd7cull);
L_42bcd7c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x75e11u);
    g_addi64(c, 0xeb8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcd8c(Cpu *c) {
    FN_ENTER(0x42bcd8cull);
L_42bcd8c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x76211u);
    g_addi64(c, 0xec0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcd9c(Cpu *c) {
    FN_ENTER(0x42bcd9cull);
L_42bcd9c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x76611u);
    g_addi64(c, 0xec8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcdac(Cpu *c) {
    FN_ENTER(0x42bcdacull);
L_42bcdac:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x76a11u);
    g_addi64(c, 0xed0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcdbc(Cpu *c) {
    FN_ENTER(0x42bcdbcull);
L_42bcdbc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x76e11u);
    g_addi64(c, 0xed8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcdcc(Cpu *c) {
    FN_ENTER(0x42bcdccull);
L_42bcdcc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x77211u);
    g_addi64(c, 0xee0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcddc(Cpu *c) {
    FN_ENTER(0x42bcddcull);
L_42bcddc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x77611u);
    g_addi64(c, 0xee8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcdec(Cpu *c) {
    FN_ENTER(0x42bcdecull);
L_42bcdec:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x77a11u);
    g_addi64(c, 0xef0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcdfc(Cpu *c) {
    FN_ENTER(0x42bcdfcull);
L_42bcdfc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x77e11u);
    g_addi64(c, 0xef8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bce0c(Cpu *c) {
    FN_ENTER(0x42bce0cull);
L_42bce0c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x78211u);
    g_addi64(c, 0xf00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bce1c(Cpu *c) {
    FN_ENTER(0x42bce1cull);
L_42bce1c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x78611u);
    g_addi64(c, 0xf08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bce2c(Cpu *c) {
    FN_ENTER(0x42bce2cull);
L_42bce2c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x78a11u);
    g_addi64(c, 0xf10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bce3c(Cpu *c) {
    FN_ENTER(0x42bce3cull);
L_42bce3c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x78e11u);
    g_addi64(c, 0xf18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bce4c(Cpu *c) {
    FN_ENTER(0x42bce4cull);
L_42bce4c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x79211u);
    g_addi64(c, 0xf20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bce5c(Cpu *c) {
    FN_ENTER(0x42bce5cull);
L_42bce5c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x79611u);
    g_addi64(c, 0xf28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bce6c(Cpu *c) {
    FN_ENTER(0x42bce6cull);
L_42bce6c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x79a11u);
    g_addi64(c, 0xf30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bce7c(Cpu *c) {
    FN_ENTER(0x42bce7cull);
L_42bce7c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x79e11u);
    g_addi64(c, 0xf38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bce8c(Cpu *c) {
    FN_ENTER(0x42bce8cull);
L_42bce8c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x7a211u);
    g_addi64(c, 0xf40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bce9c(Cpu *c) {
    FN_ENTER(0x42bce9cull);
L_42bce9c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x7a611u);
    g_addi64(c, 0xf48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bceac(Cpu *c) {
    FN_ENTER(0x42bceacull);
L_42bceac:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x7aa11u);
    g_addi64(c, 0xf50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcebc(Cpu *c) {
    FN_ENTER(0x42bcebcull);
L_42bcebc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x7ae11u);
    g_addi64(c, 0xf58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcecc(Cpu *c) {
    FN_ENTER(0x42bceccull);
L_42bcecc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x7b211u);
    g_addi64(c, 0xf60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcedc(Cpu *c) {
    FN_ENTER(0x42bcedcull);
L_42bcedc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x7b611u);
    g_addi64(c, 0xf68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bceec(Cpu *c) {
    FN_ENTER(0x42bceecull);
L_42bceec:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x7ba11u);
    g_addi64(c, 0xf70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcefc(Cpu *c) {
    FN_ENTER(0x42bcefcull);
L_42bcefc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x7be11u);
    g_addi64(c, 0xf78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcf0c(Cpu *c) {
    FN_ENTER(0x42bcf0cull);
L_42bcf0c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x7c211u);
    g_addi64(c, 0xf80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcf1c(Cpu *c) {
    FN_ENTER(0x42bcf1cull);
L_42bcf1c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x7c611u);
    g_addi64(c, 0xf88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcf2c(Cpu *c) {
    FN_ENTER(0x42bcf2cull);
L_42bcf2c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x7ca11u);
    g_addi64(c, 0xf90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcf3c(Cpu *c) {
    FN_ENTER(0x42bcf3cull);
L_42bcf3c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x7ce11u);
    g_addi64(c, 0xf98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcf4c(Cpu *c) {
    FN_ENTER(0x42bcf4cull);
L_42bcf4c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x7d211u);
    g_addi64(c, 0xfa0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcf5c(Cpu *c) {
    FN_ENTER(0x42bcf5cull);
L_42bcf5c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x7d611u);
    g_addi64(c, 0xfa8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcf6c(Cpu *c) {
    FN_ENTER(0x42bcf6cull);
L_42bcf6c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x7da11u);
    g_addi64(c, 0xfb0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcf7c(Cpu *c) {
    FN_ENTER(0x42bcf7cull);
L_42bcf7c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x7de11u);
    g_addi64(c, 0xfb8210u);
    TAIL_CALL(rt_br(c, 17));
}
