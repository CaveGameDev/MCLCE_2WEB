// [chunk] world_16e97a8.c (world): guest 0x16e97a8..0x16e97a8, 1 functions, was main_087.c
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
void f_1013e28(Cpu *c);
void f_1055628(Cpu *c);
void f_10840f0(Cpu *c);
void f_109a7fc(Cpu *c);
void f_10b6cc0(Cpu *c);
void f_10b6ce8(Cpu *c);
void f_10d4e2c(Cpu *c);
void f_10d4f04(Cpu *c);
void f_1112e20(Cpu *c);
void f_113f2c0(Cpu *c);
void f_1199bac(Cpu *c);
void f_11a8bb8(Cpu *c);
void f_11a8bf4(Cpu *c);
void f_11d9440(Cpu *c);
void f_11d9cd8(Cpu *c);
void f_11f5e50(Cpu *c);
void f_11fc06c(Cpu *c);
void f_11fc48c(Cpu *c);
void f_1205970(Cpu *c);
void f_1205998(Cpu *c);
void f_1205d20(Cpu *c);
void f_1208180(Cpu *c);
void f_120a380(Cpu *c);
void f_1223d50(Cpu *c);
void f_1225e70(Cpu *c);
void f_122686c(Cpu *c);
void f_1228190(Cpu *c);
void f_1229204(Cpu *c);
void f_1229318(Cpu *c);
void f_122b050(Cpu *c);
void f_122b9ec(Cpu *c);
void f_123716c(Cpu *c);
void f_12378ec(Cpu *c);
void f_124192c(Cpu *c);
void f_12458f0(Cpu *c);
void f_1246258(Cpu *c);
void f_1246298(Cpu *c);
void f_12462a0(Cpu *c);
void f_12d461c(Cpu *c);
void f_12e9d08(Cpu *c);
void f_1304580(Cpu *c);
void f_1314018(Cpu *c);
void f_1317604(Cpu *c);
void f_1318c3c(Cpu *c);
void f_1318ea0(Cpu *c);
void f_13190d8(Cpu *c);
void f_1319154(Cpu *c);
void f_1319198(Cpu *c);
void f_13681bc(Cpu *c);
void f_13681e4(Cpu *c);
void f_137fef0(Cpu *c);
void f_138161c(Cpu *c);
void f_1381f14(Cpu *c);
void f_139f420(Cpu *c);
void f_139fe98(Cpu *c);
void f_13bc3f0(Cpu *c);
void f_13ceb30(Cpu *c);
void f_13ea65c(Cpu *c);
void f_13fbe74(Cpu *c);
void f_142f9b4(Cpu *c);
void f_142f9dc(Cpu *c);
void f_1430ebc(Cpu *c);
void f_14457c4(Cpu *c);
void f_14eac40(Cpu *c);
void f_14eb59c(Cpu *c);
void f_14eba9c(Cpu *c);
void f_14ebe64(Cpu *c);
void f_14ebe84(Cpu *c);
void f_14fe7bc(Cpu *c);
void f_14fe894(Cpu *c);
void f_14fe8c8(Cpu *c);
void f_14ffc94(Cpu *c);
void f_14ffcfc(Cpu *c);
void f_1572348(Cpu *c);
void f_1587a4c(Cpu *c);
void f_1587b3c(Cpu *c);
void f_1587b90(Cpu *c);
void f_1587c80(Cpu *c);
void f_158b940(Cpu *c);
void f_15973f0(Cpu *c);
void f_15bec08(Cpu *c);
void f_15bfdd0(Cpu *c);
void f_15e16e0(Cpu *c);
void f_15e179c(Cpu *c);
void f_15e1868(Cpu *c);
void f_15e1920(Cpu *c);
void f_15e1c54(Cpu *c);
void f_1641ef8(Cpu *c);
void f_1642534(Cpu *c);
void f_1644e44(Cpu *c);
void f_164656c(Cpu *c);
void f_16468dc(Cpu *c);
void f_1646cd8(Cpu *c);
void f_1646e28(Cpu *c);
void f_1646ebc(Cpu *c);
void f_1646f30(Cpu *c);
void f_1646fa4(Cpu *c);
void f_1647018(Cpu *c);
void f_1647af4(Cpu *c);
void f_1647b08(Cpu *c);
void f_1647b20(Cpu *c);
void f_164825c(Cpu *c);
void f_16aaf64(Cpu *c);
void f_16aaf90(Cpu *c);
void f_16b2450(Cpu *c);
void f_16b24d0(Cpu *c);
void f_16b5244(Cpu *c);
void f_16b524c(Cpu *c);
void f_16b5280(Cpu *c);
void f_16b5a80(Cpu *c);
void f_16bcb44(Cpu *c);
void f_16c01d4(Cpu *c);
void f_16c11d8(Cpu *c);
void f_16c1f00(Cpu *c);
void f_16d8de0(Cpu *c);
void f_16deb14(Cpu *c);
void f_16e5cc0(Cpu *c);
void f_16eefb0(Cpu *c);
void f_1700120(Cpu *c);
void f_17008d8(Cpu *c);
void f_17021d8(Cpu *c);
void f_17022e0(Cpu *c);
void f_17022e8(Cpu *c);
void f_170277c(Cpu *c);
void f_1702934(Cpu *c);
void f_1702ff8(Cpu *c);
void f_17031b8(Cpu *c);
void f_170321c(Cpu *c);
void f_1706110(Cpu *c);
void f_1707348(Cpu *c);
void f_17096fc(Cpu *c);
void f_170f49c(Cpu *c);
void f_1718b94(Cpu *c);
void f_1722080(Cpu *c);
void f_1729c58(Cpu *c);
void f_172b464(Cpu *c);
void f_172b644(Cpu *c);
void f_172b9b4(Cpu *c);
void f_172c910(Cpu *c);
void f_172c918(Cpu *c);
void f_1770e80(Cpu *c);
void f_1797168(Cpu *c);
void f_179882c(Cpu *c);
void f_19935a8(Cpu *c);
void f_19935d8(Cpu *c);
void f_19935e8(Cpu *c);
void f_19935f8(Cpu *c);
void f_1993608(Cpu *c);
void f_1993638(Cpu *c);
void f_1993698(Cpu *c);
void f_19936b8(Cpu *c);
void f_19936c8(Cpu *c);
void f_19936e8(Cpu *c);
void f_19936f8(Cpu *c);
void f_1993708(Cpu *c);
void f_1993798(Cpu *c);
void f_19937b8(Cpu *c);
void f_1993868(Cpu *c);
void f_1993908(Cpu *c);
static __attribute__((noinline, unused)) void f_16e97a8_c0(Cpu *c);
static __attribute__((noinline, unused)) void f_16e97a8_c1(Cpu *c);
static __attribute__((noinline, unused)) void f_16e97a8_c2(Cpu *c);
static __attribute__((noinline, unused)) void f_16e97a8_c3(Cpu *c);
static __attribute__((noinline, unused)) void f_16e97a8_c4(Cpu *c);
static __attribute__((noinline, unused)) void f_16e97a8_c5(Cpu *c);
static __attribute__((noinline, unused)) void f_16e97a8_c6(Cpu *c);
static __attribute__((noinline, unused)) void f_16e97a8_c7(Cpu *c);
static __attribute__((noinline, unused)) void f_16e97a8_c8(Cpu *c);
static __attribute__((noinline, unused)) void f_16e97a8_c9(Cpu *c);
static __attribute__((noinline, unused)) void f_16e97a8_c0(Cpu *c) {
L_16e97a8:;
    v_st_s(c, 0xc86fe8u);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_addi64(c, 0x4807ffu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e68u);
    g_ld32_u(c, 0x7c115u);
    c->x[8] = (uint64_t)(c->x[19] + ((uint64_t)(int64_t)(int32_t)c->x[21] << 3));
    g_ld64_u(c, 0x14900u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[30] = 0x16e97f0ull; f_1770e80(c);
    g_ld64_r(c, 0, 0x25ec280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x16e9800ull; f_15973f0(c);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_16e9810; }
    g_ld64_u(c, 0x2a68u);
    g_ld64_u(c, 0x15d00u);
    c->x[30] = 0x16e9810ull; f_16deb14(c);
L_16e9810:;
    g_ld64_u(c, 0x11660u);
    c->x[30] = 0x16e9818ull; f_16c01d4(c);
    g_ld64_u(c, 0xea60u);
    fp_imm_s(c, 0, 0x3f800000u);
    c->x[30] = 0x16e9824ull; f_16b5a80(c);
    g_ld8_u(c, 0x68668u);
    if ((uint32_t)c->x[8] != 0) { goto L_16e9844; }
    g_ld64_u(c, 0x2668u);
    if (c->x[8] == 0) { goto L_16e9844; }
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x16e9844u);
L_16e9844:;
    c->x[0] = (uint32_t)(0u | 0x1fu);
    c->x[30] = 0x16e984cull; f_170f49c(c);
    g_ld64_u(c, 0xd660u);
    c->x[1] = (uint32_t)(0xacu);
    c->x[30] = 0x16e9858ull; f_1797168(c);
    c->x[30] = 0x16e985cull; f_16bcb44(c);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x16e9864ull; f_170f49c(c);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_16e9890; }
    fp_imm_s(c, 0, 0u);
    c->x[0] = 0x1ce6316ull;
    c->x[30] = 0x16e9878ull; f_16aaf64(c);
    g_ld64_u(c, 0xd660u);
    g_ld8_u(c, 0x68662u);
    c->x[1] = (uint32_t)((uint32_t)c->x[22] & 0x1u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x16e988cull; f_179882c(c);
    c->x[30] = 0x16e9890ull; f_16aaf90(c);
L_16e9890:;
    g_ld64_u(c, 0xe268u);
    if (c->x[8] != 0) { goto L_16e98f0; }
    g_ld64_u(c, 0x2e60u);
    if (c->x[0] == 0) { goto L_16e98e8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3bd08u);
    rt_blr(c, 8, 0x16e98acu);
    fp_cmp_p(c, 0x400u);
    if (COND_HI(c)) { goto L_16e98c8; }
    g_ld64_r(c, 0, 0x25f5128u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x16e98c4ull; f_164656c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16e98dc; }
L_16e98c8:;
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x48908u);
    rt_blr(c, 8, 0x16e98d8u);
    goto L_16e98e8;
L_16e98dc:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x16e98e8ull; f_16e5cc0(c);
L_16e98e8:;
    g_ld64_u(c, 0xe268u);
    if (c->x[8] == 0) { goto L_16e9958; }
L_16e98f0:;
    g_ld64_u(c, 0x2e68u);
    c->x[9] = (uint32_t)(0x2710u);
    g_st32_u(c, 0x79909u);
    g_ld32_u(c, 0x21a68u);
    g_ld64_u(c, 0x2e6au);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    g_st32_u(c, 0x79d48u);
    g_ld32_u(c, 0x21a68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    g_ld64_u(c, 0x2e69u);
    g_st32_u(c, 0x7a128u);
    g_ld64_u(c, 0xe260u);
    if (c->x[0] == 0) { goto L_16e9958; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x16e9930u);
    g_ld64_u(c, 0xe268u);
    if (c->x[8] == 0) { goto L_16e9958; }
    g_ld64_u(c, 0x2500u);
    c->x[30] = 0x16e9940ull; f_16c1f00(c);
    g_ld64_u(c, 0xe260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3508u);
    rt_blr(c, 8, 0x16e9950u);
    g_ld64_u(c, 0xe268u);
    if (c->x[8] != 0) { goto L_16e996c; }
L_16e9958:;
    g_ld64_r(c, 0, 0x25f5128u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x16e9968ull; f_164656c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16e9a04; }
L_16e996c:;
    g_ld64_r(c, 8, 0x25f7b10u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    c->x[2] = (uint32_t)(0x14u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x16e9990u);
    if ((uint32_t)c->x[0] == 0) { goto L_16e99b0; }
    g_ld64_u(c, 0x660u);
    c->x[1] = (uint32_t)(0x14u);
    c->x[30] = 0x16e99a0ull; f_170277c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16e99b0; }
    g_mov64(c, 0x260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x16e99b0ull; f_16e5cc0(c);
L_16e99b0:;
    g_ld64_u(c, 0x660u);
    c->x[30] = 0x16e99b8ull; f_1700120(c);
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4d108u);
    rt_blr(c, 8, 0x16e99c8u);
    if (((c->x[0] >> 0) & 1) == 0) { c->pc = 0x16eeb38u; TAIL_CALL(f_16e97a8_c9(c)); }
    g_ld64_u(c, 0x2e68u);
    g_ld64_u(c, 0x675u);
    g_st64_u(c, 0x5be8u);
    g_ld64_u(c, 0x3260u);
    g_st64_u(c, 0x5fe0u);
    if (c->x[0] == 0) { goto L_16e99e8; }
    c->x[30] = 0x16e99e8ull; f_19936c8(c);
L_16e99e8:;
    g_addi64(c, 0xb03e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x16e99f4ull; f_17021d8(c);
    g_ld64_u(c, 0x5fe0u);
    if (c->x[0] == 0) { c->pc = 0x16eeb38u; TAIL_CALL(f_16e97a8_c9(c)); }
    c->x[30] = 0x16e9a00ull; f_1993698(c);
    c->pc = 0x16eeb38u; TAIL_CALL(f_16e97a8_c9(c));
L_16e9a04:;
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x1df108u);
    if (((c->x[8] >> 6) & 1) == 0) { goto L_16e9a8c; }
    g_ld64_u(c, 0x660u);
    c->x[1] = (uint32_t)(0x26u);
    c->x[30] = 0x16e9a1cull; f_170277c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16e9a8c; }
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x53508u);
    rt_blr(c, 8, 0x16e9a30u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16e9a8c; }
    g_ld64_u(c, 0x2e76u);
    g_ld64_u(c, 0x2c8u);
    g_mov64(c, 0x2b7u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ld64_u(c, 0x53114u);
    g_ld64_u(c, 0x52d08u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x16e9a58u);
    c->x[9] = (uint32_t)(0x55550000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x5556u);
    c->x[9] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[8] * (int64_t)(int32_t)(uint32_t)c->x[9]));
    c->x[10] = (uint64_t)(ROR64(c->x[9], 63) & 0x1ull);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + ((uint32_t)c->x[9] << 1));
    c->x[1] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    rt_blr(c, 20, 0x16e9a84u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x2f5u);
L_16e9a8c:;
    g_ld64_u(c, 0x660u);
    c->x[1] = (uint32_t)(0u | 0x1fu);
    c->x[30] = 0x16e9a98ull; f_170277c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16e9b60; }
    g_ld64_u(c, 0x2e60u);
    g_ld32_u(c, 0x77808u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_16e9abc; }
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x16e9ab0ull; f_172b9b4(c);
    g_ld32_u(c, 0x21a68u);
    g_ld64_u(c, 0x2e69u);
    g_st32_u(c, 0x79d28u);
L_16e9abc:;
    g_ld64_r(c, 8, 0x25f7b10u);
    g_ld64_u(c, 0x116u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x3d08u);
    c->x[2] = (uint32_t)(0u | 0x1fu);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 8, 0x16e9ae0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16e9b24; }
    g_ld64_u(c, 0x2e60u);
    g_ld32_u(c, 0x21a68u);
    fp_imm_s(c, 2, 0x3e800000u);
    g_ld32_u(c, 0x79c09u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    fp_fromint_s(c, 0, (uint32_t)c->x[8], 32, 0, 0);
    g_ld64_u(c, 0x1a68u);
    v_ld_u(c, 0x901u);
    fp_op_p(c, 0x821u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x20u);
    if (COND_LT(c)) { goto L_16e9b24; }
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x16e9b18ull; f_172b9b4(c);
    g_ld32_u(c, 0x21a68u);
    g_ld64_u(c, 0x2e69u);
    g_st32_u(c, 0x79d28u);
L_16e9b24:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x3d08u);
    c->x[2] = (uint32_t)(0u | 0x1fu);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 8, 0x16e9b3cu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x2e60u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_16e9b54; }
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | 0u);
    goto L_16e9b5c;
L_16e9b54:;
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
L_16e9b5c:;
    c->x[30] = 0x16e9b60ull; f_172b464(c);
L_16e9b60:;
    g_ld64_u(c, 0x2e60u);
    g_ld8_u(c, 0x1df408u);
    if (((c->x[8] >> 6) & 1) == 0) { goto L_16e9ba8; }
    g_ld64_r(c, 8, 0x25f10a0u);
    c->x[22] = (uint64_t)(0x25f5000ull);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x96d6u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x16e9b88ull; f_1646cd8(c);
    c->x[2] = (uint32_t)(0x5u);
    c->x[4] = (uint32_t)(0u | 0x6u);
    c->x[5] = (uint32_t)(0u | 0x6u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x16e9ba4ull; f_1642534(c);
    g_ld64_u(c, 0x2e60u);
L_16e9ba8:;
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[21] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[21] & 0xffffffffull));
    c->x[30] = 0x16e9bb0ull; f_172c910(c);
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x205109u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if ((uint32_t)c->x[9] == 0) { goto L_16e9bdc; }
    g_ld64_r(c, 0, 0x25f5128u);
    c->x[30] = 0x16e9bccull; f_1641ef8(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_16e9bd8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[22] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_16e9bf4; }
L_16e9bd8:;
    g_ld64_u(c, 0x2e68u);
L_16e9bdc:;
    g_ld8_u(c, 0x1df508u);
    if (((c->x[8] >> 7) & 1) == 0) { goto L_16e9cd0; }
    g_ld64_u(c, 0x660u);
    c->x[1] = (uint32_t)(0x2fu);
    c->x[30] = 0x16e9bf0ull; f_170277c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16e9cd0; }
L_16e9bf4:;
    g_ld64_u(c, 0x2e60u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x16e9c04ull; f_172c918(c);
    g_ld64_r(c, 0, 0x25ec280u);
    c->x[1] = (uint32_t)(0u | 0x1fu);
    c->x[30] = 0x16e9c14ull; f_158b940(c);
    if ((uint32_t)c->x[0] == 0) { goto L_16e9c94; }
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x16e9c20ull; f_19935a8(c);
    g_mov64(c, 0x16u);
    g_st64_u(c, 0x2dfu);
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x61508u);
    rt_blr(c, 8, 0x16e9c38u);
    g_ld64_r(c, 8, 0x25ed440u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    g_csel(c, 0x20ffe8u);
    g_stp32_d(c, 0x15915u);
    g_ld64_r(c, 0, 0x25f5128u);
    c->x[2] = (uint32_t)(0u | 0x3cu);
    c->x[4] = (uint32_t)(0u | 0x6u);
    c->x[5] = (uint32_t)(0u | 0x6u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x2c3u);
    c->x[30] = 0x16e9c70ull; f_1642534(c);
    c->x[20] = (uint64_t)(c->x[19] + (c->x[24] << 3));
    g_ldst_s(c, 0xb8de80u);
    c->x[30] = 0x16e9c7cull; f_1702934(c);
    if (c->x[0] == 0) { goto L_16e9cb4; }
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x16e9c88ull; f_1702934(c);
    c->x[1] = (uint32_t)(0x9u);
    c->x[30] = 0x16e9c90ull; f_15e1c54(c);
    goto L_16e9cb4;
L_16e9c94:;
    g_ld64_r(c, 0, 0x25f5128u);
    c->x[2] = (uint32_t)(0u | 0x1eu);
    c->x[4] = (uint32_t)(0u | 0x6u);
    c->x[5] = (uint32_t)(0u | 0x6u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x16e9cb4ull; f_1642534(c);
L_16e9cb4:;
    g_ld64_r(c, 8, 0x25f10a0u);
    c->x[0] = (uint64_t)(0x25f5000ull);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x9400u);
    c->x[30] = 0x16e9cccull; f_1646cd8(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[23]);
L_16e9cd0:;
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5d508u);
    rt_blr(c, 8, 0x16e9ce0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16e9d64; }
    c->x[8] = (uint64_t)(c->x[19] + (c->x[24] << 4));
    g_ld64_u(c, 0x3d00u);
    g_mov64(c, 0x31cu);
    c->x[30] = 0x16e9cf4ull; f_17096fc(c);
    if (c->x[0] == 0) { goto L_16e9d24; }
    c->x[30] = 0x16e9cfcull; f_1707348(c);
    if (c->x[0] == 0) { goto L_16e9d24; }
    c->x[23] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x16e9d0cull; f_14457c4(c);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[23]);
    if (((c->x[0] >> 0) & 1) != 0) { c->pc = 0x16ea49cu; TAIL_CALL(f_16e97a8_c1(c)); }
L_16e9d24:;
    g_ld64_r(c, 8, 0x25f7b10u);
    g_ld64_u(c, 0x116u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1108u);
    c->x[2] = (uint32_t)(0x31u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 8, 0x16e9d48u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x1be60u);
    c->x[30] = 0x16e9d54ull; f_14ebe64(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16e9e8c; }
    c->x[27] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x9bfbu);
    goto L_16e9f38;
L_16e9d64:;
    c->x[28] = (uint32_t)(0xffffffffu);
    g_st64_u(c, 0x43f8u);
    g_stp32_d(c, 0xcd779cu);
    g_stp32_d(c, 0xd5779cu);
    c->x[0] = (uint64_t)(0x25ec000ull);
    c->x[1] = (uint32_t)(0u | 0x1fu);
    g_stp32_d(c, 0xc9779cu);
    g_stp32_d(c, 0xc5779cu);
    g_ldst_s(c, 0x1840bbcu);
    g_ld64_u(c, 0x14000u);
    c->x[30] = 0x16e9d90ull; f_158b940(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[28]);
    if ((uint32_t)c->x[0] != 0) { goto L_16e9db8; }
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x160d08u);
    g_addsub_is(c, 0x91fu);
    c->x[8] = (uint32_t)(0x43f30000u);
    c->x[9] = (uint32_t)(0x4ef50000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xd075u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xdee6u);
    g_csel(c, 0x2128u);
L_16e9db8:;
    g_st32_u(c, 0x9be8u);
    g_ld64_r(c, 8, 0x25f7b10u);
    g_ld64_u(c, 0x116u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1108u);
    c->x[2] = (uint32_t)(0u | 0x1fu);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 8, 0x16e9de0u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1108u);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0x1du);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 8, 0x16e9dfcu);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1108u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1eu);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 8, 0x16e9e18u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1108u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0x24u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 8, 0x16e9e34u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0xbu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x16e9e44ull; f_1722080(c);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x5d08u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x16e9e58u);
    g_addsub_is(c, 0x801b7fu);
    if (COND_GE(c)) { goto L_16e9e78; }
    g_addsub_is(c, 0x80b7fu);
    if (COND_EQ(c)) { goto L_16ea058; }
    g_addsub_is(c, 0x100b7fu);
    if (COND_NE(c)) { goto L_16ea068; }
    g_addi64(c, 0x6c7bbu);
    goto L_16ea078;
L_16e9e78:;
    if (COND_EQ(c)) { goto L_16ea060; }
    g_addsub_is(c, 0x1001b7fu);
    if (COND_NE(c)) { goto L_16ea068; }
    g_addi64(c, 0x647bbu);
    goto L_16ea078;
L_16e9e8c:;
    c->x[8] = (uint32_t)(0x2ece0000u);
    (void)(logic32(c, (uint32_t)c->x[23] & 0x1000u));
    c->x[2] = (uint32_t)(0x31u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x48bau);
    g_csel(c, 0x107d08u);
    g_st32_u(c, 0x9be8u);
    c->x[8] = (uint32_t)(0x600d0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xa5d4u);
    g_csel(c, 0x107d1bu);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x2d08u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 8, 0x16e9ec8u);
    if ((uint32_t)c->x[0] == 0) { goto L_16e9ef0; }
    g_ld64_u(c, 0x660u);
    c->x[1] = (uint32_t)(0x31u);
    c->x[30] = 0x16e9ed8ull; f_170277c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16e9ef0; }
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5f908u);
    rt_blr(c, 8, 0x16e9eecu);
    goto L_16e9f38;
L_16e9ef0:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x2d08u);
    c->x[2] = (uint32_t)(0x32u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 8, 0x16e9f0cu);
    if ((uint32_t)c->x[0] == 0) { goto L_16e9f38; }
    g_ld64_u(c, 0x660u);
    c->x[1] = (uint32_t)(0x32u);
    c->x[30] = 0x16e9f1cull; f_170277c(c);
    g_mov64(c, 0x397u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16e9f3c; }
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5f508u);
    rt_blr(c, 8, 0x16e9f34u);
    goto L_16e9f3c;
L_16e9f38:;
    g_mov64(c, 0x397u);
L_16e9f3c:;
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x61108u);
    rt_blr(c, 8, 0x16e9f4cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16e9fd8; }
    c->x[1] = (uint32_t)(0xbu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x16e9f5cull; f_1722080(c);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x5d08u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x16e9f70u);
    c->x[8] = (uint32_t)(0x4f6b0000u);
    (void)(logic32(c, (uint32_t)c->x[23] & 0xffu));
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xcf5eu);
    g_csel(c, 0x10fd17u);
    g_csel(c, 0x107d18u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x2d08u);
    c->x[2] = (uint32_t)(0u | 0x30u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 8, 0x16e9fa0u);
    if ((uint32_t)c->x[0] == 0) { c->pc = 0x16ea398u; TAIL_CALL(f_16e97a8_c1(c)); }
    g_ld64_u(c, 0x660u);
    c->x[1] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x16e9fb0ull; f_170277c(c);
    g_ld32_u(c, 0x9bf6u);
    if (((c->x[0] >> 0) & 1) == 0) { c->pc = 0x16ea39cu; TAIL_CALL(f_16e97a8_c1(c)); }
    g_ld64_u(c, 0x11660u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x16e9fc4ull; f_16c11d8(c);
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5fd08u);
    rt_blr(c, 8, 0x16e9fd4u);
    c->pc = 0x16ea39cu; TAIL_CALL(f_16e97a8_c1(c));
L_16e9fd8:;
    g_ld64_r(c, 8, 0x25f98a0u);
    g_ld64_u(c, 0x108u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[23] << 3));
    g_ld64_u(c, 0x5d00u);
    c->x[30] = 0x16e9ff0ull; f_17031b8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16ea040; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1108u);
    c->x[25] = (uint32_t)(0x760a0000u);
    c->x[2] = (uint32_t)(0x33u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[25] = (uint32_t)(((uint32_t)c->x[25] & 0xffff0000u) | 0x94deu);
    rt_blr(c, 8, 0x16ea014u);
    if (((c->x[0] >> 1) & 1) != 0) { c->pc = 0x16ea3a8u; TAIL_CALL(f_16e97a8_c1(c)); }
    if (((c->x[0] >> 0) & 1) != 0) { c->pc = 0x16ea3ccu; TAIL_CALL(f_16e97a8_c1(c)); }
    if (((c->x[0] >> 23) & 1) != 0) { c->pc = 0x16ea404u; TAIL_CALL(f_16e97a8_c1(c)); }
    if (((c->x[0] >> 7) & 1) != 0) { c->pc = 0x16ea418u; TAIL_CALL(f_16e97a8_c1(c)); }
    (void)(logic32(c, (uint32_t)c->x[0] & 0x40u));
    c->x[23] = (uint32_t)(0xffffffffu);
    g_csel(c, 0x677bu);
    g_csel(c, 0x107f3au);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->pc = 0x16ea42cu; TAIL_CALL(f_16e97a8_c1(c));
L_16ea040:;
    g_ld32_u(c, 0x9bf6u);
    c->x[23] = (uint32_t)(0xffffffffu);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->pc = 0x16ea49cu; TAIL_CALL(f_16e97a8_c1(c));
L_16ea058:;
    g_addi64(c, 0x707bbu);
    goto L_16ea078;
L_16ea060:;
    g_addi64(c, 0x687bbu);
    goto L_16ea078;
L_16ea068:;
    (void)(logic32(c, (uint32_t)c->x[26] & 0xffu));
    g_addi64(c, 0x547a8u);
    g_addi64(c, 0x587a9u);
    g_csel(c, 0x8a13bu);
L_16ea078:;
    g_addsub_is(c, 0x801b3fu);
    g_st32_u(c, 0x9ff4u);
    if (COND_GE(c)) { c->pc = 0x16ea09cu; TAIL_CALL(f_16e97a8_c1(c)); }
    g_addsub_is(c, 0x80b3fu);
    if (COND_EQ(c)) { c->pc = 0x16ea0b4u; TAIL_CALL(f_16e97a8_c1(c)); }
    g_addsub_is(c, 0x100b3fu);
    if (COND_NE(c)) { c->pc = 0x16ea0c4u; TAIL_CALL(f_16e97a8_c1(c)); }
    g_addi64(c, 0x6c7b4u);
    c->pc = 0x16ea0d4u; TAIL_CALL(f_16e97a8_c1(c));
}
static __attribute__((noinline, unused)) void f_16e97a8_c1(Cpu *c) {
    if ((uint32_t)c->pc != 0x16ea09cu) { switch ((uint32_t)c->pc) { case 0x16ea0b4u: goto L_16ea0b4; case 0x16ea0c4u: goto L_16ea0c4; case 0x16ea0d4u: goto L_16ea0d4; case 0x16ea398u: goto L_16ea398; case 0x16ea39cu: goto L_16ea39c; case 0x16ea3a8u: goto L_16ea3a8; case 0x16ea3ccu: goto L_16ea3cc; case 0x16ea404u: goto L_16ea404; case 0x16ea418u: goto L_16ea418; case 0x16ea42cu: goto L_16ea42c; case 0x16ea49cu: goto L_16ea49c; case 0x16ea508u: goto L_16ea508; case 0x16ea614u: goto L_16ea614; default: TAIL_CALL(rt_dispatch(c)); } }
L_16ea09c:;
    g_addsub_is(c, 0x1001b3fu);
    if (COND_EQ(c)) { goto L_16ea0bc; }
    g_addsub_is(c, 0x801b3fu);
    if (COND_NE(c)) { goto L_16ea0c4; }
    g_addi64(c, 0x687b4u);
    goto L_16ea0d4;
L_16ea0b4:;
    g_addi64(c, 0x707b4u);
    goto L_16ea0d4;
L_16ea0bc:;
    g_addi64(c, 0x647b4u);
    goto L_16ea0d4;
L_16ea0c4:;
    (void)(logic32(c, (uint32_t)c->x[26] & 0xffu));
    g_addi64(c, 0x547a8u);
    g_addi64(c, 0x587a9u);
    g_csel(c, 0x8a134u);
L_16ea0d4:;
    g_addsub_is(c, 0x1001b1fu);
    if (COND_EQ(c)) { goto L_16ea0f4; }
    g_addsub_is(c, 0x100b1fu);
    if (COND_EQ(c)) { goto L_16ea0fc; }
    g_addsub_is(c, 0x80b1fu);
    if (COND_NE(c)) { goto L_16ea104; }
    g_addi64(c, 0x707b8u);
    goto L_16ea108;
L_16ea0f4:;
    g_addi64(c, 0x647b8u);
    goto L_16ea108;
L_16ea0fc:;
    g_addi64(c, 0x6c7b8u);
    goto L_16ea108;
L_16ea104:;
    g_addi64(c, 0x687b8u);
L_16ea108:;
    g_addsub_is(c, 0x3feaffu);
    if (COND_LE(c)) { goto L_16ea130; }
    g_addsub_is(c, 0x1001affu);
    if (COND_EQ(c)) { goto L_16ea150; }
    g_addsub_is(c, 0x1000affu);
    if (COND_EQ(c)) { goto L_16ea148; }
    g_addsub_is(c, 0x400affu);
    if (COND_NE(c)) { goto L_16ea148; }
    g_addi64(c, 0x747b7u);
    goto L_16ea15c;
L_16ea130:;
    g_addsub_is(c, 0x100affu);
    if (COND_EQ(c)) { goto L_16ea158; }
    g_addsub_is(c, 0x200affu);
    if (COND_NE(c)) { goto L_16ea148; }
    g_addi64(c, 0x787b7u);
    goto L_16ea15c;
L_16ea148:;
    g_addi64(c, 0x7c7b7u);
    goto L_16ea15c;
L_16ea150:;
    g_addi64(c, 0x647b7u);
    goto L_16ea15c;
L_16ea158:;
    g_addi64(c, 0x6c7b7u);
L_16ea15c:;
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x8u);
    c->x[9] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0xc108u);
    g_ld64_u(c, 0x22929u);
    g_ld64_u(c, 0x121u);
    rt_blr(c, 8, 0x16ea178u);
    c->x[8] = (uint32_t)(0xd47c0000u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x58d0u);
    g_csel(c, 0x10fd08u);
    g_st32_u(c, 0x288u);
    g_st32_u(c, 0x2fcu);
    g_st32_u(c, 0x37cu);
    g_st32_u(c, 0x31cu);
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x48908u);
    rt_blr(c, 8, 0x16ea1a8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16ea1cc; }
    g_ld64_u(c, 0x2668u);
    if (c->x[8] == 0) { goto L_16ea1cc; }
    g_ld8_u(c, 0x7a108u);
    if ((uint32_t)c->x[8] == 0) { goto L_16ea1cc; }
    c->x[8] = (uint32_t)(0x42ca0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4648u);
    g_st32_u(c, 0x308u);
    c->pc = 0x16ed89cu; TAIL_CALL(f_16e97a8_c7(c));
L_16ea1cc:;
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1a908u);
    rt_blr(c, 8, 0x16ea1dcu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16ea254; }
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x30109u);
    c->x[20] = (uint32_t)(0xded20000u);
    g_addi64(c, 0xf03e8u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0xef45u);
    rt_blr(c, 9, 0x16ea1fcu);
    g_ld64_u(c, 0x7be0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x16ea20cu);
    c->x[8] = (uint32_t)(0xa800000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1213fu);
    if (COND_EQ(c)) { goto L_16ea244; }
    g_ld64_u(c, 0x7be0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x16ea22cu);
    c->x[8] = (uint32_t)(0x8000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x8u);
    g_addsub_rs(c, 0x1201fu);
    c->x[8] = (uint32_t)(0xea160000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xf13eu);
    g_csel(c, 0x2294u);
L_16ea244:;
    g_ld64_u(c, 0x7fe0u);
    g_st32_u(c, 0x2f4u);
    if (c->x[0] == 0) { goto L_16ea254; }
    c->x[30] = 0x16ea254ull; f_1993698(c);
L_16ea254:;
    g_stp64_d(c, 0x237f1bu);
    g_ld64_u(c, 0x2e68u);
    g_ld64_u(c, 0x22100u);
    c->x[30] = 0x16ea264ull; f_1205970(c);
    g_ldp64_d(c, 0x10379u);
    if (c->x[27] == 0) { goto L_16ea274; }
    g_mov64(c, 0x360u);
    c->x[30] = 0x16ea274ull; f_19936c8(c);
L_16ea274:;
    c->x[24] = (uint32_t)(0xec750000u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0x4ee9u);
    if (c->x[25] == 0) { goto L_16ea614; }
    g_ld64_u(c, 0x677u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x1114u);
    g_ld64_u(c, 0x2e68u);
    g_ldst_s(c, 0x1700fa8u);
    g_ld64_u(c, 0x3260u);
    g_ldst_s(c, 0x1780fa0u);
    if (c->x[0] == 0) { goto L_16ea2a4; }
    c->x[30] = 0x16ea2a4ull; f_19936c8(c);
L_16ea2a4:;
    g_ld64_u(c, 0x267au);
    g_stp64_d(c, 0xd97779u);
    if (c->x[27] == 0) { goto L_16ea2b8; }
    g_mov64(c, 0x360u);
    c->x[30] = 0x16ea2b8ull; f_19936c8(c);
L_16ea2b8:;
    g_addi64(c, 0x907a1u);
    g_addi64(c, 0xa07a3u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x342u);
    c->x[4] = (uint32_t)(0u | 0u);
    rt_blr(c, 20, 0x16ea2d4u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldst_s(c, 0x1681fa0u);
    if (c->x[0] == 0) { goto L_16ea2e4; }
    c->x[30] = 0x16ea2e4ull; f_1993698(c);
L_16ea2e4:;
    g_ldst_s(c, 0x1781fa0u);
    if (c->x[0] == 0) { goto L_16ea2f0; }
    c->x[30] = 0x16ea2f0ull; f_1993698(c);
L_16ea2f0:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x16ea2f8ull; f_1225e70(c);
    c->x[30] = 0x16ea2fcull; f_120a380(c);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] - 0x6fu);
    g_addsub_is(c, 0x2a293fu);
    if (COND_HI(c)) { goto L_16ea614; }
    c->x[11] = 0x1d255bcull;
    c->x[8] = (uint32_t)(0xafd30000u);
    g_ldst_x(c, 0x5d2569u);
    c->x[20] = (uint32_t)(0x43810000u);
    c->x[26] = (uint32_t)(0x3c070000u);
    c->x[10] = (uint32_t)(0x32370000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x5f15u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0xbcf0u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4037u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[11]);
    c->x[26] = (uint32_t)(((uint32_t)c->x[26] & 0xffff0000u) | 0x88a3u);
    { uint64_t jt_ = c->x[9]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x16ea33cu: goto L_16ea33c; case 0x16ea3bcu: goto L_16ea3bc; case 0x16ea3d8u: goto L_16ea3d8; case 0x16ea3f0u: goto L_16ea3f0; case 0x16ea3fcu: goto L_16ea3fc; case 0x16ea410u: goto L_16ea410; case 0x16ea4f8u: goto L_16ea4f8; case 0x16ea518u: goto L_16ea518; case 0x16ea530u: goto L_16ea530; case 0x16ea544u: goto L_16ea544; case 0x16ea588u: goto L_16ea588; case 0x16ea58cu: goto L_16ea58c; case 0x16ea598u: goto L_16ea598; case 0x16ea5e0u: goto L_16ea5e0; case 0x16ea5e4u: goto L_16ea5e4; case 0x16ea5f0u: goto L_16ea5f0; case 0x16ea604u: goto L_16ea604; case 0x16ea614u: goto L_16ea614; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_16ea33c:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x16ea344ull; f_1225e70(c);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_16ea614; }
    g_ld64_u(c, 0x2e68u);
    g_ldst_s(c, 0x1500fa8u);
    g_ld64_u(c, 0x3260u);
    g_ldst_s(c, 0x1580fa0u);
    if (c->x[0] == 0) { goto L_16ea364; }
    c->x[30] = 0x16ea364ull; f_19936c8(c);
L_16ea364:;
    g_addi64(c, 0xb07a1u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x16ea370ull; f_11d9cd8(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldst_s(c, 0x1581fa0u);
    if (c->x[0] == 0) { goto L_16ea380; }
    c->x[30] = 0x16ea380ull; f_1993698(c);
L_16ea380:;
    if (((c->x[23] >> 0) & 1) == 0) { goto L_16ea614; }
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0xd26c0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x6db5u);
    g_st32_u(c, 0x109u);
    goto L_16ea614;
L_16ea398:;
    g_ld32_u(c, 0x9bf6u);
L_16ea39c:;
    c->x[25] = (uint32_t)(0xffffffffu);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[25]);
    goto L_16ea49c;
L_16ea3a8:;
    c->x[24] = (uint32_t)(0xffffffffu);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[24]);
    goto L_16ea42c;
L_16ea3bc:;
    c->x[9] = (uint32_t)((uint32_t)c->x[23] | 0x1u);
    g_addsub_is(c, 0x293fu);
    if (COND_EQ(c)) { goto L_16ea60c; }
    goto L_16ea614;
L_16ea3cc:;
    c->x[23] = (uint32_t)(0xffffffffu);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[25]);
    goto L_16ea424;
L_16ea3d8:;
    if ((uint32_t)c->x[23] != 0) { goto L_16ea614; }
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0x4c360000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xcd96u);
    g_st32_u(c, 0x109u);
    goto L_16ea614;
L_16ea3f0:;
    c->x[8] = (uint32_t)(0xabf00000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x24a4u);
    goto L_16ea60c;
L_16ea3fc:;
    if ((uint32_t)c->x[23] != 0) { goto L_16ea614; }
    goto L_16ea60c;
L_16ea404:;
    c->x[23] = (uint32_t)(0xffffffffu);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[23]);
    goto L_16ea428;
L_16ea410:;
    if ((uint32_t)c->x[23] != 0) { goto L_16ea614; }
    goto L_16ea5e4;
L_16ea418:;
    c->x[23] = (uint32_t)(0xffffffffu);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_st32_u(c, 0x9bf9u);
L_16ea424:;
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[23]);
L_16ea428:;
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[23]);
L_16ea42c:;
    g_ld64_r(c, 8, 0x25f98a0u);
    g_ld64_u(c, 0x108u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[28] << 3));
    g_ld64_u(c, 0x5d00u);
    c->x[30] = 0x16ea444ull; f_170321c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16ea498; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x2d08u);
    c->x[2] = (uint32_t)(0x33u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 8, 0x16ea464u);
    if ((uint32_t)c->x[0] == 0) { goto L_16ea498; }
    g_ld64_u(c, 0x660u);
    c->x[1] = (uint32_t)(0x33u);
    c->x[30] = 0x16ea474ull; f_170277c(c);
    g_ld32_u(c, 0x9bf6u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16ea49c; }
    g_ld64_r(c, 8, 0x25f98a0u);
    g_ld64_u(c, 0x108u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[28] << 3));
    g_ld64_u(c, 0x5d00u);
    c->x[30] = 0x16ea494ull; f_1702ff8(c);
    goto L_16ea49c;
L_16ea498:;
    g_ld32_u(c, 0x9bf6u);
L_16ea49c:;
    g_ld64_r(c, 0, 0x25f5128u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x16ea4acull; f_164656c(c);
    if (((c->x[0] >> 0) & 1) != 0) { c->pc = 0x16eeb38u; TAIL_CALL(f_16e97a8_c9(c)); }
    g_st8_u(c, 0xc3ffu);
    g_st8_u(c, 0xa3ffu);
    c->x[0] = (uint64_t)(0x25f5000ull);
    g_st32_u(c, 0xbfbu);
    g_ld64_u(c, 0x9400u);
    c->x[4] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_st32_u(c, 0x23e4u);
    g_st32_u(c, 0x1be4u);
    g_st32_u(c, 0x13e4u);
    g_st32_u(c, 0x3f6u);
    c->x[30] = 0x16ea4f4ull; f_16468dc(c);
    c->pc = 0x16eeb38u; TAIL_CALL(f_16e97a8_c9(c));
L_16ea4f8:;
    g_ld64_u(c, 0x2e68u);
    g_ld64_u(c, 0x22100u);
    g_ld64_r(c, 8, 0x25ea3a0u);
L_16ea508:;
    g_ld64_u(c, 0x101u);
    c->x[30] = 0x16ea510ull; f_1208180(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_16ea568; }
    goto L_16ea614;
L_16ea518:;
    if ((uint32_t)c->x[23] != 0) { goto L_16ea614; }
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0x4c420000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x46b3u);
    g_st32_u(c, 0x109u);
    goto L_16ea614;
L_16ea530:;
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0xea4e0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x897eu);
    g_st32_u(c, 0x109u);
    goto L_16ea614;
L_16ea544:;
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x160d09u);
    if ((uint32_t)c->x[9] != 0) { goto L_16ea568; }
    g_ld64_u(c, 0x22100u);
    g_ld64_r(c, 8, 0x25eb7a0u);
    g_ld64_u(c, 0x101u);
    c->x[30] = 0x16ea564ull; f_1208180(c);
    if (((c->x[0] >> 0) & 1) == 0) { c->pc = 0x16ecc40u; TAIL_CALL(f_16e97a8_c5(c)); }
L_16ea568:;
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4d108u);
    rt_blr(c, 8, 0x16ea578u);
    if (((c->x[0] >> 0) & 1) == 0) { c->pc = 0x16eb16cu; TAIL_CALL(f_16e97a8_c2(c)); }
    g_ld64_u(c, 0x4be8u);
    g_st32_u(c, 0x118u);
    goto L_16ea614;
L_16ea588:;
    if ((uint32_t)c->x[23] != 0) { goto L_16ea614; }
L_16ea58c:;
    g_ld64_u(c, 0x4be8u);
    g_st32_u(c, 0x10au);
    goto L_16ea614;
L_16ea598:;
    if ((uint32_t)c->x[23] != 0) { goto L_16ea614; }
    g_ld64_u(c, 0x2668u);
    g_ld64_u(c, 0xc100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6108u);
    rt_blr(c, 8, 0x16ea5b0u);
    g_ld64_r(c, 8, 0x25ec3e0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_16ea614; }
    g_ld64_u(c, 0x2660u);
    c->x[30] = 0x16ea5ccull; f_12378ec(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5908u);
    rt_blr(c, 8, 0x16ea5d8u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_16ea5e4; }
    goto L_16ea614;
L_16ea5e0:;
    if ((uint32_t)c->x[23] != 0) { goto L_16ea614; }
L_16ea5e4:;
    g_ld64_u(c, 0x4be8u);
    g_st32_u(c, 0x11au);
    goto L_16ea614;
L_16ea5f0:;
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0x41590000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xad1u);
    g_st32_u(c, 0x109u);
    goto L_16ea614;
L_16ea604:;
    c->x[8] = (uint32_t)(0x80690000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x9fffu);
L_16ea60c:;
    g_ld64_u(c, 0x4be9u);
    g_st32_u(c, 0x128u);
L_16ea614:;
    g_ld64_u(c, 0x12260u);
    if (c->x[0] == 0) { c->pc = 0x16ed890u; TAIL_CALL(f_16e97a8_c7(c)); }
    g_ld32_u(c, 0xc08u);
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_16ea6f4; }
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { c->pc = 0x16ed890u; TAIL_CALL(f_16e97a8_c7(c)); }
    g_st64_u(c, 0x3ffbu);
    c->x[30] = 0x16ea638ull; f_11f5e50(c);
    g_ld32_u(c, 0x808u);
    g_st32_u(c, 0x2cbe8u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x163e8u);
    g_ld64_u(c, 0x12268u);
    g_ld64_u(c, 0x2660u);
    g_ld64_u(c, 0x917u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x2c03e1u);
    rt_blr(c, 8, 0x16ea664u);
    g_mov64(c, 0x1au);
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x16ea674u);
    g_mov64(c, 0x1bu);
    c->x[30] = 0x16ea67cull; f_13ceb30(c);
    g_st32_u(c, 0x73e0u);
    g_ld64_u(c, 0x368u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x360u);
    g_mov64(c, 0x341u);
    rt_blr(c, 8, 0x16ea694u);
    g_st32_u(c, 0x6be0u);
    g_ld64_u(c, 0x660u);
    if (c->x[0] == 0) { goto L_16ea880; }
    c->x[30] = 0x16ea6a4ull; f_1702934(c);
    if (c->x[0] == 0) { goto L_16ea880; }
    g_ld64_r(c, 8, 0x25eb1b8u);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0x114u);
    c->x[30] = 0x16ea6bcull; f_1702934(c);
    g_mov64(c, 0x1cu);
    g_addsub_rs(c, 0x1d37fu);
    if (COND_EQ(c)) { goto L_16ea84c; }
    g_ld64_u(c, 0x368u);
    g_ld64_u(c, 0x1508u);
    g_ld64_u(c, 0x2662u);
    g_addi64(c, 0x2c03e3u);
    g_mov64(c, 0x360u);
    g_mov64(c, 0x341u);
    rt_blr(c, 8, 0x16ea6e4u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x380u);
    c->x[30] = 0x16ea6f0ull; f_15e179c(c);
    goto L_16ea880;
L_16ea6f4:;
    g_ld64_u(c, 0x1000u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x16ea704u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x660u);
    if (c->x[0] == 0) { goto L_16ea758; }
    c->x[30] = 0x16ea714ull; f_1702934(c);
    if (c->x[0] == 0) { goto L_16ea758; }
    g_ld64_u(c, 0x660u);
    c->x[30] = 0x16ea720ull; f_1702934(c);
    g_ld64_u(c, 0x12268u);
    g_ld64_u(c, 0x1109u);
    g_ldst_s(c, 0x1000fa9u);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x1500u);
    g_ldst_s(c, 0x1080fa0u);
    if (c->x[0] == 0) { goto L_16ea740; }
    c->x[30] = 0x16ea740ull; f_19936c8(c);
L_16ea740:;
    g_addi64(c, 0x1007a1u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x16ea74cull; f_15e1920(c);
    g_ldst_s(c, 0x1081fa0u);
    if (c->x[0] == 0) { goto L_16ea758; }
    c->x[30] = 0x16ea758ull; f_1993698(c);
L_16ea758:;
    g_st64_u(c, 0x3ffbu);
    g_ld64_u(c, 0x2e68u);
    g_ld64_u(c, 0x22100u);
    c->x[30] = 0x16ea768ull; f_1205998(c);
    c->x[8] = (uint32_t)(0xffffffffu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16ea818; }
    g_ld64_u(c, 0x2e68u);
    g_ld64_u(c, 0x22100u);
    c->x[30] = 0x16ea77cull; f_1205970(c);
    g_ldp64_d(c, 0x1029bu);
    if (c->x[20] == 0) { goto L_16ea78c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x16ea78cull; f_19936c8(c);
L_16ea78c:;
    g_st64_u(c, 0x3bf4u);
    if (c->x[27] == 0) { goto L_16ea830; }
    g_mov64(c, 0x360u);
    c->x[30] = 0x16ea79cull; f_1225e70(c);
    c->x[30] = 0x16ea7a0ull; f_120a380(c);
    g_addsub_is(c, 0x34a81fu);
    if (COND_NE(c)) { goto L_16ea840; }
    g_mov64(c, 0x360u);
    c->x[30] = 0x16ea7b0ull; f_1229204(c);
    if (((c->x[0] >> 0) & 1) == 0) { c->pc = 0x16eaa04u; TAIL_CALL(f_16e97a8_c2(c)); }
    g_ld64_u(c, 0x12268u);
    g_ld64_u(c, 0x1100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x16ea7c8u);
    c->x[8] = (uint32_t)(0xd000000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { c->pc = 0x16eaa04u; TAIL_CALL(f_16e97a8_c2(c)); }
    g_ld64_u(c, 0x12274u);
    g_ld64_u(c, 0x1280u);
    if (c->x[0] == 0) { c->pc = 0x16ebcd0u; TAIL_CALL(f_16e97a8_c4(c)); }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0xd021u);
    g_ld64_u(c, 0x60042u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x16ea7fcull; f_1993708(c);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { c->pc = 0x16ebcd4u; TAIL_CALL(f_16e97a8_c4(c)); }
    g_ld64_u(c, 0x169au);
    if (c->x[26] == 0) { c->pc = 0x16ebcd8u; TAIL_CALL(f_16e97a8_c4(c)); }
    g_mov64(c, 0x340u);
    c->x[30] = 0x16ea814ull; f_19936c8(c);
    c->pc = 0x16ebcd8u; TAIL_CALL(f_16e97a8_c4(c));
L_16ea818:;
    c->x[23] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x3bffu);
    c->x[27] = (uint64_t)(0ull | 0ull);
    c->x[20] = (uint32_t)(0u | 0u);
    g_stp32_d(c, 0x357d1fu);
    c->pc = 0x16eaa18u; TAIL_CALL(f_16e97a8_c2(c));
L_16ea830:;
    c->x[20] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x6bffu);
    c->x[8] = (uint32_t)(0xffffffffu);
    c->pc = 0x16eaa10u; TAIL_CALL(f_16e97a8_c2(c));
L_16ea840:;
    g_stp32_d(c, 0x357c1fu);
    c->x[20] = (uint32_t)(0u | 0u);
    c->pc = 0x16eaa14u; TAIL_CALL(f_16e97a8_c2(c));
L_16ea84c:;
    g_ld64_u(c, 0x368u);
    g_ld64_u(c, 0x2678u);
    g_addi64(c, 0x2c03e3u);
    g_mov64(c, 0x360u);
    g_mov64(c, 0x341u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x302u);
    rt_blr(c, 8, 0x16ea86cu);
    g_mov64(c, 0x3u);
    g_addi64(c, 0x2c03e2u);
    g_mov64(c, 0x380u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x16ea880ull; f_15e1868(c);
L_16ea880:;
    g_ld64_u(c, 0x2e68u);
    g_ld64_u(c, 0x67bu);
    g_ldst_s(c, 0x1400fa8u);
    g_ld64_u(c, 0x3260u);
    g_ldst_s(c, 0x1480fa0u);
    if (c->x[0] == 0) { goto L_16ea89c; }
    c->x[30] = 0x16ea89cull; f_19936c8(c);
L_16ea89c:;
    g_ld64_u(c, 0x267cu);
    g_ld64_u(c, 0x3fe0u);
    g_ldst_s(c, 0x1300fb9u);
    g_ldst_s(c, 0x1380fa0u);
    if (c->x[0] == 0) { goto L_16ea8b4; }
    c->x[30] = 0x16ea8b4ull; f_19936c8(c);
L_16ea8b4:;
    g_ld64_u(c, 0x12268u);
    g_ld64_u(c, 0xd06u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0xc07a1u);
    g_addi64(c, 0xd07a3u);
    g_addi64(c, 0x2c03e4u);
    g_mov64(c, 0x360u);
    g_mov64(c, 0x382u);
    g_mov64(c, 0x2e5u);
    c->x[7] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x7ffu);
    g_st8_u(c, 0x3e8u);
    c->x[30] = 0x16ea8e8ull; f_17008d8(c);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldst_s(c, 0x1381fa0u);
    if (c->x[0] == 0) { goto L_16ea8f8; }
    c->x[30] = 0x16ea8f8ull; f_1993698(c);
L_16ea8f8:;
    g_ldst_s(c, 0x1481fa0u);
    if (c->x[0] == 0) { goto L_16ea904; }
    c->x[30] = 0x16ea904ull; f_1993698(c);
L_16ea904:;
    g_ld64_u(c, 0x2660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    g_ld32_u(c, 0x2c7f4u);
    rt_blr(c, 8, 0x16ea918u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x1u);
    g_addsub_rs(c, 0x1229fu);
    if (COND_GE(c)) { goto L_16ea92c; }
    c->x[24] = (uint32_t)(0u | 0x1u);
    goto L_16ea964;
L_16ea92c:;
    g_ld64_r(c, 8, 0x25ea130u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_EQ(c)) { goto L_16ea960; }
    g_ld64_u(c, 0x2660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    g_ld32_u(c, 0x2c7f4u);
    rt_blr(c, 8, 0x16ea954u);
    g_addsub_rs(c, 0x1029fu);
    g_csel(c, 0x257ff8u);
    goto L_16ea964;
L_16ea960:;
    c->x[24] = (uint32_t)(0u | 0u);
L_16ea964:;
    c->x[28] = (uint32_t)(0x51200000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[27] | 0x1u);
    c->x[28] = (uint32_t)(((uint32_t)c->x[28] & 0xffff0000u) | 0x92d2u);
    g_st32_u(c, 0x6fe8u);
    if (c->x[25] == 0) { c->pc = 0x16ebe90u; TAIL_CALL(f_16e97a8_c4(c)); }
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { c->pc = 0x16ebe90u; TAIL_CALL(f_16e97a8_c4(c)); }
    g_mov64(c, 0x320u);
    c->x[30] = 0x16ea988ull; f_1225e70(c);
    c->x[30] = 0x16ea98cull; f_120a380(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0xafu);
    g_addsub_is(c, 0x1ea91fu);
    if (COND_HI(c)) { c->pc = 0x16ea9dcu; TAIL_CALL(f_16e97a8_c2(c)); }
    c->x[9] = 0x1d25c3cull;
    c->x[20] = (uint32_t)(0xe80c0000u);
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0xcf48u);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x16ea9b4u: c->pc = 0x16ea9b4u; TAIL_CALL(f_16e97a8_c2(c)); case 0x16ea9fcu: c->pc = 0x16ea9fcu; TAIL_CALL(f_16e97a8_c2(c)); case 0x16eaff4u: c->pc = 0x16eaff4u; TAIL_CALL(f_16e97a8_c2(c)); case 0x16eb184u: c->pc = 0x16eb184u; TAIL_CALL(f_16e97a8_c2(c)); case 0x16ebaf0u: c->pc = 0x16ebaf0u; TAIL_CALL(f_16e97a8_c3(c)); case 0x16ebb08u: c->pc = 0x16ebb08u; TAIL_CALL(f_16e97a8_c3(c)); case 0x16ebd7cu: c->pc = 0x16ebd7cu; TAIL_CALL(f_16e97a8_c4(c)); case 0x16ebdd8u: c->pc = 0x16ebdd8u; TAIL_CALL(f_16e97a8_c4(c)); case 0x16ebde8u: c->pc = 0x16ebde8u; TAIL_CALL(f_16e97a8_c4(c)); case 0x16ebe7cu: c->pc = 0x16ebe7cu; TAIL_CALL(f_16e97a8_c4(c)); case 0x16ec304u: c->pc = 0x16ec304u; TAIL_CALL(f_16e97a8_c4(c)); default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
}
static __attribute__((noinline, unused)) void f_16e97a8_c2(Cpu *c) {
    if ((uint32_t)c->pc != 0x16ea9b4u) { switch ((uint32_t)c->pc) { case 0x16ea9dcu: goto L_16ea9dc; case 0x16ea9fcu: goto L_16ea9fc; case 0x16eaa04u: goto L_16eaa04; case 0x16eaa08u: goto L_16eaa08; case 0x16eaa10u: goto L_16eaa10; case 0x16eaa14u: goto L_16eaa14; case 0x16eaa18u: goto L_16eaa18; case 0x16eadc4u: goto L_16eadc4; case 0x16eaff4u: goto L_16eaff4; case 0x16eb16cu: goto L_16eb16c; case 0x16eb184u: goto L_16eb184; default: TAIL_CALL(rt_dispatch(c)); } }
L_16ea9b4:;
    g_ld32_u(c, 0x73e9u);
    g_addsub_is(c, 0xb7fu);
    g_csel(c, 0x20ffe8u);
    g_addsub_is(c, 0x493fu);
    if (COND_NE(c)) { c->pc = 0x16ebe90u; TAIL_CALL(f_16e97a8_c4(c)); }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[24]);
    if ((uint32_t)c->x[8] == 0) { c->pc = 0x16ebe90u; TAIL_CALL(f_16e97a8_c4(c)); }
    c->x[8] = (uint32_t)(0xea460000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xab15u);
    c->pc = 0x16ebe88u; TAIL_CALL(f_16e97a8_c4(c));
L_16ea9dc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x6u);
    g_addsub_is(c, 0x9a91fu);
    if (COND_HI(c)) { goto L_16eb178; }
    c->x[9] = 0x1d25b04ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x16ea9fcu: goto L_16ea9fc; case 0x16eb184u: goto L_16eb184; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_16ea9fc:;
    if ((uint32_t)c->x[24] == 0) { c->pc = 0x16ebe90u; TAIL_CALL(f_16e97a8_c4(c)); }
    c->pc = 0x16ebe70u; TAIL_CALL(f_16e97a8_c4(c));
L_16eaa04:;
    g_st32_u(c, 0x6bffu);
L_16eaa08:;
    c->x[20] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)(0x1a5u);
L_16eaa10:;
    g_st32_u(c, 0x6fe8u);
L_16eaa14:;
    g_mov64(c, 0x377u);
L_16eaa18:;
    g_ld64_u(c, 0x12268u);
    g_ld64_u(c, 0x1109u);
    g_ld64_u(c, 0x2e7au);
    g_st64_u(c, 0x1dfe9u);
    g_ld64_u(c, 0x1500u);
    g_st64_u(c, 0x1e3e0u);
    if (c->x[0] == 0) { goto L_16eaa38; }
    c->x[30] = 0x16eaa38ull; f_19936c8(c);
L_16eaa38:;
    g_addi64(c, 0x3b83e1u);
    g_mov64(c, 0x340u);
    c->x[30] = 0x16eaa44ull; f_1318ea0(c);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x1e3e0u);
    if (c->x[0] == 0) { goto L_16eaa54; }
    c->x[30] = 0x16eaa54ull; f_1993698(c);
L_16eaa54:;
    g_ld64_u(c, 0x12268u);
    g_ld64_u(c, 0x1109u);
    g_ld64_u(c, 0x2e7cu);
    g_st64_u(c, 0x1d7e9u);
    g_ld64_u(c, 0x1500u);
    g_st64_u(c, 0x1dbe0u);
    if (c->x[0] == 0) { goto L_16eaa74; }
    c->x[30] = 0x16eaa74ull; f_19936c8(c);
L_16eaa74:;
    g_addi64(c, 0x3a83e1u);
    g_mov64(c, 0x380u);
    c->x[30] = 0x16eaa80ull; f_1319198(c);
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x1dbe0u);
    if (c->x[0] == 0) { goto L_16eaa90; }
    c->x[30] = 0x16eaa90ull; f_1993698(c);
L_16eaa90:;
    c->x[12] = (uint32_t)(0xfdef0000u);
    c->x[10] = (uint32_t)(0x55920000u);
    c->x[11] = (uint32_t)(0x55120000u);
    c->x[8] = (uint32_t)(0xd000000u);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffff0000u) | 0x7118u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xc692u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x69b5u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x400u);
    g_addsub_rs(c, 0x1233fu);
    if (COND_LE(c)) { goto L_16eab5c; }
    c->x[9] = (uint32_t)(0xa1b30000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4a96u);
    c->x[8] = (uint32_t)(0x2d640000u);
    g_addsub_rs(c, 0x1233fu);
    if (COND_LE(c)) { goto L_16eabd0; }
    c->x[8] = (uint32_t)(0x2d64ffffu);
    g_st32_u(c, 0x67f4u);
    g_addsub_rs(c, 0x1233fu);
    if (COND_GT(c)) { goto L_16eacb0; }
    c->x[8] = (uint32_t)(0xd29bffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[25] + (uint32_t)c->x[8]);
    g_addsub_is(c, 0xa91fu);
    if (COND_HI(c)) { goto L_16eb148; }
    c->x[9] = 0x1d26458ull;
    c->x[20] = (uint32_t)(0x2d640000u);
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0x1u);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x16eab08u: goto L_16eab08; case 0x16eb148u: goto L_16eb148; case 0x16eb274u: goto L_16eb274; case 0x16eb330u: c->pc = 0x16eb330u; TAIL_CALL(f_16e97a8_c3(c)); case 0x16eb3c8u: c->pc = 0x16eb3c8u; TAIL_CALL(f_16e97a8_c3(c)); case 0x16eb504u: c->pc = 0x16eb504u; TAIL_CALL(f_16e97a8_c3(c)); default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_16eab08:;
    g_ld64_u(c, 0x12268u);
    g_ldp64_d(c, 0x922f9u);
    if (c->x[23] == 0) { goto L_16eab24; }
    g_mov64(c, 0x2e0u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[12]);
    c->x[30] = 0x16eab20ull; f_19936c8(c);
    c->x[12] = (uint32_t)(0u | (uint32_t)c->x[20]);
L_16eab24:;
    g_ld32_u(c, 0x6fe9u);
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x2c093fu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[12]);
    g_st64_u(c, 0x2ff7u);
    if (COND_LE(c)) { c->pc = 0x16ebd64u; TAIL_CALL(f_16e97a8_c4(c)); }
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - 0x1a1u);
    g_addsub_is(c, 0x691fu);
    if (COND_CS(c)) { c->pc = 0x16ec8fcu; TAIL_CALL(f_16e97a8_c5(c)); }
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[11] = (uint32_t)(0u | 0u);
    c->pc = 0x16ecb00u; TAIL_CALL(f_16e97a8_c5(c));
L_16eab5c:;
    c->x[8] = (uint32_t)(0xa880000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1u);
    g_addsub_rs(c, 0x1233fu);
    if (COND_LE(c)) { goto L_16eab94; }
    c->x[8] = (uint32_t)(0xc7fffffu);
    g_addsub_rs(c, 0x1233fu);
    if (COND_LE(c)) { goto L_16eaddc; }
    g_ld64_u(c, 0x3ffbu);
    c->x[8] = (uint32_t)(0xf3800000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[25] + (uint32_t)c->x[8]);
    g_addsub_is(c, 0x891fu);
    if (COND_CS(c)) { goto L_16eb138; }
    if (((c->x[28] >> 0) & 1) != 0) { goto L_16eb160; }
    c->pc = 0x16ed880u; TAIL_CALL(f_16e97a8_c7(c));
L_16eab94:;
    c->x[8] = (uint32_t)(0xa800000u);
    g_addsub_rs(c, 0x1233fu);
    if (COND_LE(c)) { goto L_16eae28; }
    c->x[8] = (uint32_t)(0xf57fffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[25] + (uint32_t)c->x[8]);
    g_addsub_is(c, 0xa91fu);
    if (COND_HI(c)) { goto L_16eb148; }
    c->x[9] = 0x1d26440ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x16eabc4u: goto L_16eabc4; case 0x16eb148u: goto L_16eb148; case 0x16eb1d4u: goto L_16eb1d4; case 0x16eb234u: goto L_16eb234; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_16eabc4:;
    g_ld64_u(c, 0x3ffbu);
    if (((c->x[28] >> 0) & 1) != 0) { c->pc = 0x16ed428u; TAIL_CALL(f_16e97a8_c6(c)); }
    c->pc = 0x16ed880u; TAIL_CALL(f_16e97a8_c7(c));
L_16eabd0:;
    c->x[8] = (uint32_t)(0xd640000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x3u);
    g_addsub_rs(c, 0x1233fu);
    if (COND_GT(c)) { goto L_16eaefc; }
    c->x[8] = (uint32_t)(0xd000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x401u);
    g_addsub_rs(c, 0x1233fu);
    if (COND_EQ(c)) { c->pc = 0x16eb5c0u; TAIL_CALL(f_16e97a8_c3(c)); }
    c->x[8] = (uint32_t)(0xd500000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x2u);
    g_addsub_rs(c, 0x1233fu);
    if (COND_EQ(c)) { c->pc = 0x16eb65cu; TAIL_CALL(f_16e97a8_c3(c)); }
    c->x[26] = (uint32_t)(0xd600000u);
    c->x[26] = (uint32_t)(((uint32_t)c->x[26] & 0xffff0000u) | 0x1u);
    g_addsub_rs(c, 0x16b3fu);
    if (COND_NE(c)) { goto L_16eb148; }
    g_ld64_u(c, 0x12268u);
    g_ldp64_d(c, 0x922f9u);
    if (c->x[23] == 0) { goto L_16eac3c; }
    g_mov64(c, 0x2e0u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[10]);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[12]);
    c->x[30] = 0x16eac2cull; f_19936c8(c);
    c->x[12] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[26] = (uint32_t)(0xd600000u);
    c->x[26] = (uint32_t)(((uint32_t)c->x[26] & 0xffff0000u) | 0x1u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[24]);
L_16eac3c:;
    g_ld32_u(c, 0x6fe8u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[12]);
    g_addsub_is(c, 0x2fe91fu);
    if (COND_NE(c)) { c->pc = 0x16ebbc4u; TAIL_CALL(f_16e97a8_c3(c)); }
    g_ld64_u(c, 0x3be0u);
    g_st64_u(c, 0x123fbu);
    g_st64_u(c, 0x127e0u);
    if (c->x[0] == 0) { goto L_16eac60; }
    c->x[30] = 0x16eac60ull; f_19936c8(c);
L_16eac60:;
    g_addi64(c, 0xf03e8u);
    g_addi64(c, 0x2403e0u);
    c->x[30] = 0x16eac6cull; f_1381f14(c);
    g_addi64(c, 0xf03e0u);
    c->x[30] = 0x16eac74ull; f_11a8bb8(c);
    c->x[30] = 0x16eac78ull; f_11a8bf4(c);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0xf03e0u);
    c->x[30] = 0x16eac84ull; f_1993608(c);
    g_ld64_u(c, 0x127e0u);
    g_ld64_u(c, 0x3ffbu);
    if (c->x[0] == 0) { goto L_16eac94; }
    c->x[30] = 0x16eac94ull; f_1993698(c);
L_16eac94:;
    g_addsub_rs(c, 0x16b3fu);
    if (COND_NE(c)) { c->pc = 0x16ec9b4u; TAIL_CALL(f_16e97a8_c5(c)); }
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0x4c360000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xcd96u);
    g_st32_u(c, 0x109u);
    c->pc = 0x16ec9b4u; TAIL_CALL(f_16e97a8_c5(c));
L_16eacb0:;
    c->x[8] = (uint32_t)(0x2d660000u);
    g_addsub_rs(c, 0x1233fu);
    if (COND_LE(c)) { goto L_16eb08c; }
    c->x[20] = (uint32_t)(0x2d660000u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0x1u);
    g_addsub_rs(c, 0x1533fu);
    if (COND_EQ(c)) { c->pc = 0x16eb72cu; TAIL_CALL(f_16e97a8_c3(c)); }
    c->x[8] = (uint32_t)(0x5d480000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1u);
    g_addsub_rs(c, 0x1233fu);
    if (COND_EQ(c)) { c->pc = 0x16eb83cu; TAIL_CALL(f_16e97a8_c3(c)); }
    c->x[8] = (uint32_t)(0x5d480000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4000u);
    g_addsub_rs(c, 0x1233fu);
    if (COND_NE(c)) { goto L_16eb148; }
    g_ld64_u(c, 0x12268u);
    g_ldp64_d(c, 0x922f9u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[12]);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if (c->x[23] == 0) { goto L_16ead08; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x16ead08ull; f_19936c8(c);
L_16ead08:;
    c->x[20] = 0x2661e00ull;
    g_addi64(c, 0x20280u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_16ead3c; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x19937a8u, 0x16ead20u); }
    if ((uint32_t)c->x[0] == 0) { goto L_16ead3c; }
    g_ld64_r(c, 8, 0x25ea9c0u);
    g_ld64_u(c, 0x108u);
    g_addi64(c, 0x20280u);
    g_st64_u(c, 0xe88u);
    c->x[30] = 0x16ead3cull; f_19937b8(c);
L_16ead3c:;
    g_ld32_u(c, 0x6fe8u);
    g_addsub_is(c, 0x28491fu);
    if (COND_NE(c)) { goto L_16eadac; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x62908u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x16ead58u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16eadac; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x16ead64ull; f_1199bac(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16eadac; }
    g_ld64_u(c, 0xe99u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x7d14u);
    g_ld64_u(c, 0x3be8u);
    g_st64_u(c, 0x11bfbu);
    g_st64_u(c, 0x11fe8u);
    if (c->x[8] == 0) { goto L_16ead8c; }
    g_ld64_u(c, 0x3be0u);
    c->x[30] = 0x16ead8cull; f_19936c8(c);
L_16ead8c:;
    g_addi64(c, 0x2303e1u);
    g_mov64(c, 0x320u);
    rt_blr(c, 20, 0x16ead98u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x11fe0u);
    if (c->x[0] == 0) { goto L_16eada8; }
    c->x[30] = 0x16eada8ull; f_1993698(c);
L_16eada8:;
    if (((c->x[25] >> 0) & 1) == 0) { c->pc = 0x16ed3d8u; TAIL_CALL(f_16e97a8_c6(c)); }
L_16eadac:;
    g_ldp32_d(c, 0x337d09u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_16eadc4; }
    g_ld64_u(c, 0x4be8u);
    g_st32_u(c, 0x118u);
L_16eadc4:;
    g_ld64_u(c, 0x3ffbu);
    if (((c->x[28] >> 0) & 1) == 0) { goto L_16eadd4; }
    g_ld64_u(c, 0x47e8u);
    g_st32_u(c, 0x11au);
L_16eadd4:;
    if (c->x[23] != 0) { c->pc = 0x16ed878u; TAIL_CALL(f_16e97a8_c7(c)); }
    c->pc = 0x16ed880u; TAIL_CALL(f_16e97a8_c7(c));
L_16eaddc:;
    g_ld64_u(c, 0x3ffbu);
    c->x[8] = (uint32_t)(0xa880000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x2u);
    g_addsub_rs(c, 0x1233fu);
    if (COND_EQ(c)) { goto L_16eb10c; }
    c->x[8] = (uint32_t)(0xa880000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x5u);
    g_addsub_rs(c, 0x1233fu);
    if (COND_EQ(c)) { goto L_16eb10c; }
    c->x[8] = (uint32_t)(0xc000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1u);
    g_addsub_rs(c, 0x1233fu);
    if (COND_NE(c)) { goto L_16eb148; }
    g_ld32_u(c, 0x6be8u);
    if ((uint32_t)c->x[8] == 0) { c->pc = 0x16ebbfcu; TAIL_CALL(f_16e97a8_c4(c)); }
    g_ld64_u(c, 0x4be8u);
    g_ld64_u(c, 0x3ffbu);
    g_st32_u(c, 0x10au);
    c->pc = 0x16ed424u; TAIL_CALL(f_16e97a8_c6(c));
L_16eae28:;
    c->x[8] = (uint32_t)(0x8000000u);
    c->x[26] = (uint32_t)(0x5fb70000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x8u);
    c->x[26] = (uint32_t)(((uint32_t)c->x[26] & 0xffff0000u) | 0xa25au);
    g_addsub_rs(c, 0x1233fu);
    if (COND_EQ(c)) { c->pc = 0x16eb86cu; TAIL_CALL(f_16e97a8_c3(c)); }
    c->x[8] = (uint32_t)(0xa100000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x2u);
    g_addsub_rs(c, 0x1233fu);
    if (COND_EQ(c)) { c->pc = 0x16eb904u; TAIL_CALL(f_16e97a8_c3(c)); }
    c->x[8] = (uint32_t)(0xa100000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x3u);
    g_addsub_rs(c, 0x1233fu);
    if (COND_NE(c)) { goto L_16eb148; }
    g_ld64_u(c, 0x47e8u);
    g_st32_u(c, 0x10bu);
    g_ld32_u(c, 0x6fe8u);
    g_ld64_u(c, 0x3ffbu);
    g_ld64_u(c, 0x4bf4u);
    g_addsub_is(c, 0x34891fu);
    if (COND_NE(c)) { c->pc = 0x16ebbbcu; TAIL_CALL(f_16e97a8_c3(c)); }
    g_ld64_u(c, 0x2e68u);
    g_st64_u(c, 0xf3e8u);
    g_ld64_u(c, 0x3260u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[11]);
    g_st64_u(c, 0xf7e0u);
    if (c->x[0] == 0) { goto L_16eae9c; }
    c->x[30] = 0x16eae98ull; f_19936c8(c);
    g_ldp64_d(c, 0x174c08u);
L_16eae9c:;
    g_ld64_u(c, 0x2677u);
    g_stp64_d(c, 0x3d7c08u);
    if (c->x[0] == 0) { goto L_16eaeac; }
    c->x[30] = 0x16eaeacull; f_19936c8(c);
L_16eaeac:;
    g_addi64(c, 0x2c03e0u);
    g_addi64(c, 0xf03e1u);
    c->x[30] = 0x16eaeb8ull; f_13ea65c(c);
    g_addi64(c, 0x1e03e0u);
    g_addi64(c, 0x2c03e2u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x16eaec8ull; f_123716c(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7fe0u);
    if (c->x[0] == 0) { goto L_16eaed8; }
    c->x[30] = 0x16eaed8ull; f_1993698(c);
L_16eaed8:;
    g_ld64_u(c, 0xf7e0u);
    if (c->x[0] == 0) { goto L_16eaee4; }
    c->x[30] = 0x16eaee4ull; f_1993698(c);
L_16eaee4:;
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[24]);
    if (((c->x[23] >> 0) & 1) == 0) { c->pc = 0x16ebbbcu; TAIL_CALL(f_16e97a8_c3(c)); }
    c->x[8] = (uint32_t)(0x7b930000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x8f36u);
    g_st32_u(c, 0x288u);
    c->pc = 0x16ed880u; TAIL_CALL(f_16e97a8_c7(c));
L_16eaefc:;
    c->x[20] = (uint32_t)(0xd640000u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[12]);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0x4u);
    g_addsub_rs(c, 0x1533fu);
    if (COND_EQ(c)) { c->pc = 0x16eb95cu; TAIL_CALL(f_16e97a8_c3(c)); }
    c->x[20] = (uint32_t)(0xd660000u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0x2u);
    g_addsub_rs(c, 0x1533fu);
    if (COND_EQ(c)) { c->pc = 0x16eb9bcu; TAIL_CALL(f_16e97a8_c3(c)); }
    c->x[8] = (uint32_t)(0x2d500000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1u);
    g_addsub_rs(c, 0x1233fu);
    c->x[12] = (uint32_t)(0u | (uint32_t)c->x[24]);
    if (COND_NE(c)) { goto L_16eb148; }
    g_ld64_u(c, 0x12268u);
    g_ldp64_d(c, 0x922f9u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if (c->x[23] == 0) { goto L_16eaf54; }
    g_mov64(c, 0x2e0u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[10]);
    c->x[30] = 0x16eaf50ull; f_19936c8(c);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[20]);
L_16eaf54:;
    g_ld32_u(c, 0x6be8u);
    if ((uint32_t)c->x[8] == 0) { goto L_16eaf64; }
    g_ld64_u(c, 0x4be8u);
    g_st32_u(c, 0x10au);
L_16eaf64:;
    g_ld64_u(c, 0x2e60u);
    c->x[30] = 0x16eaf6cull; f_1314018(c);
    g_ld64_u(c, 0x47e8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16eaf78; }
    g_st32_u(c, 0x118u);
L_16eaf78:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x5c508u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x16eaf88u);
    g_ld64_u(c, 0x3ffbu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16eafbc; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x5c909u);
    g_addi64(c, 0xf03e8u);
    g_mov64(c, 0x320u);
    rt_blr(c, 9, 0x16eafa4u);
    g_ldp64_d(c, 0x3d7c14u);
    g_ld64_u(c, 0x2e78u);
    if (c->x[0] == 0) { goto L_16eafb4; }
    c->x[30] = 0x16eafb4ull; f_1993698(c);
L_16eafb4:;
    g_addsub_rs(c, 0x1e29fu);
    if (COND_EQ(c)) { c->pc = 0x16eb5b0u; TAIL_CALL(f_16e97a8_c3(c)); }
L_16eafbc:;
    g_ld32_u(c, 0x6fe8u);
    g_addsub_is(c, 0x34891fu);
    if (COND_NE(c)) { goto L_16eafec; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x5c508u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x16eafd8u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_16eafec; }
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0xa1b30000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4a96u);
    g_st32_u(c, 0x109u);
L_16eafec:;
    if (c->x[23] != 0) { c->pc = 0x16ed878u; TAIL_CALL(f_16e97a8_c7(c)); }
    c->pc = 0x16ed880u; TAIL_CALL(f_16e97a8_c7(c));
L_16eaff4:;
    g_addsub_is(c, 0xb7fu);
    g_csel(c, 0x20ffe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[24]);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { c->pc = 0x16ebe90u; TAIL_CALL(f_16e97a8_c4(c)); }
    g_ld32_u(c, 0x73e8u);
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_16eb080; }
    g_ld32_u(c, 0x73e8u);
    g_addsub_is(c, 0x1a091fu);
    if (COND_EQ(c)) { goto L_16eb080; }
    g_ld32_u(c, 0x73e8u);
    g_addsub_is(c, 0x691fu);
    if (COND_NE(c)) { c->pc = 0x16ebe90u; TAIL_CALL(f_16e97a8_c4(c)); }
    g_ld64_r(c, 8, 0x25ed460u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x340u);
    rt_blr(c, 8, 0x16eb048u);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x2e8u);
    c->x[1] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x23821u);
    rt_blr(c, 8, 0x16eb060u);
    g_ld64_r(c, 9, 0x25eda20u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fee8u);
    g_ld64_u(c, 0x908u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { c->pc = 0x16ebe90u; TAIL_CALL(f_16e97a8_c4(c)); }
L_16eb080:;
    c->x[8] = (uint32_t)(0x70880000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x9480u);
    c->pc = 0x16ebe88u; TAIL_CALL(f_16e97a8_c4(c));
L_16eb08c:;
    c->x[24] = (uint32_t)(0x2d650000u);
    g_addsub_rs(c, 0x1633fu);
    if (COND_EQ(c)) { c->pc = 0x16eba88u; TAIL_CALL(f_16e97a8_c3(c)); }
    c->x[8] = (uint32_t)(0x2d650000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1u);
    g_addsub_rs(c, 0x1233fu);
    if (COND_NE(c)) { goto L_16eb148; }
    g_ld64_u(c, 0x2e60u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[12]);
    c->x[30] = 0x16eb0b4ull; f_1319154(c);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[26]);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16eb0c4; }
    g_ld64_u(c, 0x47e8u);
    g_st32_u(c, 0x109u);
L_16eb0c4:;
    g_ld64_u(c, 0x47e8u);
    g_st32_u(c, 0x109u);
    g_ld64_u(c, 0x12274u);
    g_ld64_u(c, 0x1280u);
    if (c->x[0] == 0) { c->pc = 0x16ec418u; TAIL_CALL(f_16e97a8_c4(c)); }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0xd021u);
    g_ld64_u(c, 0x2b042u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x16eb0f0ull; f_1993708(c);
    g_mov64(c, 0x19u);
    if (c->x[25] == 0) { c->pc = 0x16ec41cu; TAIL_CALL(f_16e97a8_c4(c)); }
    g_ld64_u(c, 0x1697u);
    if (c->x[23] == 0) { c->pc = 0x16ec420u; TAIL_CALL(f_16e97a8_c4(c)); }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x16eb108ull; f_19936c8(c);
    c->pc = 0x16ec420u; TAIL_CALL(f_16e97a8_c4(c));
L_16eb10c:;
    g_ld64_u(c, 0x4be8u);
    if (((c->x[28] >> 0) & 1) == 0) { goto L_16eb124; }
    g_ld64_u(c, 0x47e9u);
    c->x[10] = (uint32_t)(0x5fb70000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xa25au);
    g_st32_u(c, 0x12au);
L_16eb124:;
    if (((c->x[26] >> 0) & 1) == 0) { c->pc = 0x16ed880u; TAIL_CALL(f_16e97a8_c7(c)); }
    c->x[9] = (uint32_t)(0x41590000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xad1u);
    g_st32_u(c, 0x109u);
    c->pc = 0x16ed880u; TAIL_CALL(f_16e97a8_c7(c));
L_16eb138:;
    c->x[8] = (uint32_t)(0xd000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x5u);
    g_addsub_rs(c, 0x1233fu);
    if (COND_EQ(c)) { goto L_16eb158; }
L_16eb148:;
    g_ld32_u(c, 0x6be8u);
    if ((uint32_t)c->x[8] == 0) { goto L_16eb158; }
    g_ld64_u(c, 0x4be8u);
    g_st32_u(c, 0x10au);
L_16eb158:;
    g_ld64_u(c, 0x3ffbu);
    if (((c->x[28] >> 0) & 1) == 0) { c->pc = 0x16ed880u; TAIL_CALL(f_16e97a8_c7(c)); }
L_16eb160:;
    g_ld64_u(c, 0x47e8u);
    g_st32_u(c, 0x10cu);
    c->pc = 0x16ed880u; TAIL_CALL(f_16e97a8_c7(c));
L_16eb16c:;
    g_ld64_u(c, 0x4be8u);
    g_st32_u(c, 0x114u);
    c->pc = 0x16ea614u; TAIL_CALL(f_16e97a8_c1(c));
L_16eb178:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x8du);
    g_addsub_is(c, 0x491fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_16ea9fc; }
L_16eb184:;
    g_addsub_is(c, 0xb7fu);
    g_csel(c, 0x20ffe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[24]);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { c->pc = 0x16ebe90u; TAIL_CALL(f_16e97a8_c4(c)); }
    g_ld32_u(c, 0x73e8u);
    g_addsub_is(c, 0x8891fu);
    if (COND_EQ(c)) { goto L_16eb1b0; }
    g_ld32_u(c, 0x73e8u);
    g_addsub_is(c, 0x7e91fu);
    if (COND_NE(c)) { goto L_16eb1c4; }
L_16eb1b0:;
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1b108u);
    rt_blr(c, 8, 0x16eb1c0u);
    if (((c->x[0] >> 0) & 1) == 0) { c->pc = 0x16ebe90u; TAIL_CALL(f_16e97a8_c4(c)); }
L_16eb1c4:;
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0x4c360000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xcd96u);
    c->pc = 0x16ebb00u; TAIL_CALL(f_16e97a8_c3(c));
L_16eb1d4:;
    if (((c->x[28] >> 0) & 1) == 0) { goto L_16eb1e8; }
    g_ld64_u(c, 0x47e8u);
    c->x[9] = (uint32_t)(0x5fb70000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xa25au);
    g_st32_u(c, 0x109u);
L_16eb1e8:;
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1b108u);
    rt_blr(c, 8, 0x16eb1f8u);
    g_ld64_u(c, 0x3ffbu);
    g_ld64_u(c, 0x4bf4u);
    if (((c->x[0] >> 0) & 1) != 0) { c->pc = 0x16ed880u; TAIL_CALL(f_16e97a8_c7(c)); }
    g_ld64_u(c, 0x12268u);
    g_ld64_u(c, 0x1100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d508u);
    rt_blr(c, 8, 0x16eb218u);
    g_ldp64_d(c, 0x10128u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { c->pc = 0x16ed880u; TAIL_CALL(f_16e97a8_c7(c)); }
    c->x[8] = (uint32_t)(0x25740000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x33afu);
    g_st32_u(c, 0x288u);
    c->pc = 0x16ed880u; TAIL_CALL(f_16e97a8_c7(c));
L_16eb234:;
    if (((c->x[28] >> 0) & 1) == 0) { goto L_16eb248; }
    g_ld64_u(c, 0x47e8u);
    c->x[9] = (uint32_t)(0x5fb70000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xa25au);
    g_st32_u(c, 0x109u);
L_16eb248:;
    g_ld32_u(c, 0x6fe8u);
    g_ld64_u(c, 0x3ffbu);
    g_addsub_is(c, 0x20e91fu);
    g_ld64_u(c, 0x4be9u);
    if (COND_NE(c)) { c->pc = 0x16ed880u; TAIL_CALL(f_16e97a8_c7(c)); }
    c->x[8] = (uint32_t)((uint32_t)c->x[26] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { c->pc = 0x16ed880u; TAIL_CALL(f_16e97a8_c7(c)); }
    c->x[8] = (uint32_t)(0xea4e0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x897eu);
    g_st32_u(c, 0x128u);
    c->pc = 0x16ed880u; TAIL_CALL(f_16e97a8_c7(c));
L_16eb274:;
    if (((c->x[28] >> 0) & 1) == 0) { goto L_16eb280; }
    g_ld64_u(c, 0x47e8u);
    g_st32_u(c, 0x10cu);
L_16eb280:;
    g_ld64_u(c, 0x12268u);
    g_ldp64_d(c, 0x9233au);
    if (c->x[25] == 0) { goto L_16eb294; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x16eb294ull; f_19936c8(c);
L_16eb294:;
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x5c508u);
    g_mov64(c, 0x340u);
    rt_blr(c, 8, 0x16eb2a4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16eb2dc; }
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x5c909u);
    g_addi64(c, 0xf03e8u);
    g_mov64(c, 0x340u);
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 9, 0x16eb2c0u);
    g_ldp64_d(c, 0x3d7c14u);
    g_ld64_u(c, 0x2e78u);
    if (c->x[0] == 0) { goto L_16eb2d0; }
    c->x[30] = 0x16eb2d0ull; f_1993698(c);
L_16eb2d0:;
    g_addsub_rs(c, 0x1e29fu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[28]);
    if (COND_EQ(c)) { c->pc = 0x16ec72cu; TAIL_CALL(f_16e97a8_c5(c)); }
L_16eb2dc:;
    g_ld32_u(c, 0x6fe9u);
    g_addsub_is(c, 0x2fc93fu);
    if (COND_GT(c)) { c->pc = 0x16ec380u; TAIL_CALL(f_16e97a8_c4(c)); }
    g_addsub_is(c, 0x213fu);
    if (COND_EQ(c)) { c->pc = 0x16ed084u; TAIL_CALL(f_16e97a8_c6(c)); }
    g_addsub_is(c, 0x2be93fu);
    if (COND_EQ(c)) { c->pc = 0x16ed028u; TAIL_CALL(f_16e97a8_c6(c)); }
    g_addsub_is(c, 0x2ce93fu);
    if (COND_NE(c)) { c->pc = 0x16ed094u; TAIL_CALL(f_16e97a8_c6(c)); }
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x34108u);
    g_mov64(c, 0x340u);
    rt_blr(c, 8, 0x16eb310u);
    if (((c->x[0] >> 0) & 1) != 0) { c->pc = 0x16ed084u; TAIL_CALL(f_16e97a8_c6(c)); }
    c->pc = 0x16eb314u; TAIL_CALL(f_16e97a8_c3(c));
}
static __attribute__((noinline, unused)) void f_16e97a8_c3(Cpu *c) {
    if ((uint32_t)c->pc != 0x16eb314u) { switch ((uint32_t)c->pc) { case 0x16eb330u: goto L_16eb330; case 0x16eb3c8u: goto L_16eb3c8; case 0x16eb504u: goto L_16eb504; case 0x16eb5b0u: goto L_16eb5b0; case 0x16eb5c0u: goto L_16eb5c0; case 0x16eb65cu: goto L_16eb65c; case 0x16eb72cu: goto L_16eb72c; case 0x16eb83cu: goto L_16eb83c; case 0x16eb86cu: goto L_16eb86c; case 0x16eb904u: goto L_16eb904; case 0x16eb944u: goto L_16eb944; case 0x16eb948u: goto L_16eb948; case 0x16eb95cu: goto L_16eb95c; case 0x16eb9bcu: goto L_16eb9bc; case 0x16eba88u: goto L_16eba88; case 0x16ebaf0u: goto L_16ebaf0; case 0x16ebb00u: goto L_16ebb00; case 0x16ebb08u: goto L_16ebb08; case 0x16ebbbcu: goto L_16ebbbc; case 0x16ebbc4u: goto L_16ebbc4; default: TAIL_CALL(rt_dispatch(c)); } }
L_16eb314:;
    g_mov64(c, 0x340u);
    c->x[30] = 0x16eb31cull; f_13681bc(c);
    if (((c->x[0] >> 0) & 1) != 0) { c->pc = 0x16ed084u; TAIL_CALL(f_16e97a8_c6(c)); }
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0xbe5a0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xab60u);
    c->pc = 0x16ed080u; TAIL_CALL(f_16e97a8_c6(c));
L_16eb330:;
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[20]);
    if (((c->x[28] >> 0) & 1) == 0) { goto L_16eb340; }
    g_ld64_u(c, 0x47e8u);
    g_st32_u(c, 0x10cu);
L_16eb340:;
    g_ld64_u(c, 0x12268u);
    g_ldp64_d(c, 0x922f9u);
    g_ld32_u(c, 0x67f4u);
    if (c->x[23] == 0) { goto L_16eb358; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x16eb358ull; f_19936c8(c);
L_16eb358:;
    g_ld32_u(c, 0x6fe8u);
    g_addsub_is(c, 0x2fe91fu);
    if (COND_NE(c)) { goto L_16ebb44; }
    g_ld64_u(c, 0x3be0u);
    g_st64_u(c, 0x187fbu);
    g_st64_u(c, 0x18be0u);
    if (c->x[0] == 0) { goto L_16eb378; }
    c->x[30] = 0x16eb378ull; f_19936c8(c);
L_16eb378:;
    g_addi64(c, 0xf03e8u);
    g_addi64(c, 0x3083e0u);
    c->x[30] = 0x16eb384ull; f_1381f14(c);
    g_addi64(c, 0xf03e0u);
    c->x[30] = 0x16eb38cull; f_11a8bb8(c);
    c->x[30] = 0x16eb390ull; f_11a8bf4(c);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0xf03e0u);
    c->x[20] = (uint32_t)((uint32_t)c->x[24] + 0x2u);
    c->x[30] = 0x16eb3a0ull; f_1993608(c);
    g_ld64_u(c, 0x18be0u);
    if (c->x[0] == 0) { goto L_16eb3ac; }
    c->x[30] = 0x16eb3acull; f_1993698(c);
L_16eb3ac:;
    g_addsub_rs(c, 0x1535fu);
    g_ld32_u(c, 0x67f4u);
    if (COND_NE(c)) { goto L_16ebb44; }
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0x4c360000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xcd96u);
    c->pc = 0x16ece0cu; TAIL_CALL(f_16e97a8_c6(c));
L_16eb3c8:;
    g_ld64_u(c, 0x12268u);
    g_ldp64_d(c, 0x922f9u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[20]);
    if (c->x[23] == 0) { goto L_16eb3e8; }
    g_mov64(c, 0x2e0u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[12]);
    c->x[30] = 0x16eb3e4ull; f_19936c8(c);
    c->x[12] = (uint32_t)(0u | (uint32_t)c->x[20]);
L_16eb3e8:;
    g_ld32_u(c, 0x6fe9u);
    if (((c->x[28] >> 0) & 1) == 0) { goto L_16eb3f8; }
    g_ld64_u(c, 0x47e8u);
    g_st32_u(c, 0x10cu);
L_16eb3f8:;
    g_ld32_u(c, 0x67f4u);
    g_addsub_is(c, 0x2fe93fu);
    if (COND_NE(c)) { goto L_16eb458; }
    g_ld64_u(c, 0x3be0u);
    g_st64_u(c, 0x10bfbu);
    g_st64_u(c, 0x10fe0u);
    if (c->x[0] == 0) { goto L_16eb418; }
    c->x[30] = 0x16eb418ull; f_19936c8(c);
L_16eb418:;
    g_addi64(c, 0xf03e8u);
    g_addi64(c, 0x2103e0u);
    c->x[30] = 0x16eb424ull; f_1381f14(c);
    g_addi64(c, 0xf03e0u);
    c->x[30] = 0x16eb42cull; f_11a8bb8(c);
    c->x[30] = 0x16eb430ull; f_11a8bf4(c);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0xf03e0u);
    c->x[20] = (uint32_t)((uint32_t)c->x[24] + 0x4u);
    c->x[30] = 0x16eb440ull; f_1993608(c);
    g_ld64_u(c, 0x10fe0u);
    if (c->x[0] == 0) { goto L_16eb44c; }
    c->x[30] = 0x16eb44cull; f_1993698(c);
L_16eb44c:;
    g_addsub_rs(c, 0x1535fu);
    g_ld32_u(c, 0x67f4u);
    if (COND_EQ(c)) { c->pc = 0x16ec6c0u; TAIL_CALL(f_16e97a8_c5(c)); }
L_16eb458:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x5c508u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x16eb468u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16eb49c; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x5c909u);
    g_addi64(c, 0xf03e8u);
    g_mov64(c, 0x320u);
    rt_blr(c, 9, 0x16eb480u);
    g_ldp64_d(c, 0x3d7c14u);
    g_ld64_u(c, 0x2e78u);
    if (c->x[0] == 0) { goto L_16eb490; }
    c->x[30] = 0x16eb490ull; f_1993698(c);
L_16eb490:;
    g_addsub_rs(c, 0x1e29fu);
    g_ld32_u(c, 0x67f4u);
    if (COND_EQ(c)) { c->pc = 0x16ec73cu; TAIL_CALL(f_16e97a8_c5(c)); }
L_16eb49c:;
    g_ld32_u(c, 0x6fe8u);
    g_addsub_is(c, 0x34891fu);
    if (COND_EQ(c)) { c->pc = 0x16ecab0u; TAIL_CALL(f_16e97a8_c5(c)); }
    if ((uint32_t)c->x[20] != 0) { c->pc = 0x16eca98u; TAIL_CALL(f_16e97a8_c5(c)); }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x34108u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x16eb4bcu);
    if (((c->x[0] >> 0) & 1) == 0) { c->pc = 0x16ed288u; TAIL_CALL(f_16e97a8_c6(c)); }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x62514u);
    g_ld64_u(c, 0x3be8u);
    g_st64_u(c, 0x103fbu);
    g_st64_u(c, 0x107e8u);
    if (c->x[8] == 0) { goto L_16eb4e0; }
    g_ld64_u(c, 0x3be0u);
    c->x[30] = 0x16eb4e0ull; f_19936c8(c);
L_16eb4e0:;
    g_addi64(c, 0x2003e1u);
    g_mov64(c, 0x320u);
    rt_blr(c, 20, 0x16eb4ecu);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x107e0u);
    if (c->x[0] == 0) { goto L_16eb4fc; }
    c->x[30] = 0x16eb4fcull; f_1993698(c);
L_16eb4fc:;
    if (((c->x[25] >> 0) & 1) != 0) { c->pc = 0x16eceecu; TAIL_CALL(f_16e97a8_c6(c)); }
    c->pc = 0x16ed818u; TAIL_CALL(f_16e97a8_c7(c));
L_16eb504:;
    g_ld64_u(c, 0x12268u);
    g_ldp64_d(c, 0x922f9u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if (c->x[23] == 0) { goto L_16eb52c; }
    g_mov64(c, 0x2e0u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[11]);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[12]);
    c->x[30] = 0x16eb524ull; f_19936c8(c);
    c->x[12] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[24]);
L_16eb52c:;
    g_ld32_u(c, 0x6fe9u);
    if (((c->x[28] >> 0) & 1) == 0) { goto L_16eb53c; }
    g_ld64_u(c, 0x47e8u);
    g_st32_u(c, 0x10cu);
L_16eb53c:;
    g_addsub_is(c, 0x2fe93fu);
    if (COND_EQ(c)) { c->pc = 0x16ec914u; TAIL_CALL(f_16e97a8_c5(c)); }
    g_addsub_is(c, 0x34a93fu);
    if (COND_EQ(c)) { c->pc = 0x16ec984u; TAIL_CALL(f_16e97a8_c5(c)); }
    g_ld64_u(c, 0x3ffbu);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[11]);
    g_addsub_is(c, 0x34893fu);
    if (COND_NE(c)) { c->pc = 0x16ecf0cu; TAIL_CALL(f_16e97a8_c6(c)); }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x5c508u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x16eb56cu);
    if (((c->x[0] >> 0) & 1) == 0) { c->pc = 0x16ecefcu; TAIL_CALL(f_16e97a8_c6(c)); }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x5c508u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x16eb580u);
    if (((c->x[0] >> 0) & 1) == 0) { c->pc = 0x16ecf0cu; TAIL_CALL(f_16e97a8_c6(c)); }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x5c909u);
    g_addi64(c, 0xf03e8u);
    g_mov64(c, 0x320u);
    rt_blr(c, 9, 0x16eb598u);
    g_ldp64_d(c, 0x3d7c14u);
    g_ld64_u(c, 0x2e78u);
    if (c->x[0] == 0) { goto L_16eb5a8; }
    c->x[30] = 0x16eb5a8ull; f_1993698(c);
L_16eb5a8:;
    g_addsub_rs(c, 0x1e29fu);
    if (COND_NE(c)) { c->pc = 0x16ecf0cu; TAIL_CALL(f_16e97a8_c6(c)); }
L_16eb5b0:;
    g_ld64_u(c, 0x4be8u);
    g_st32_u(c, 0x11au);
    if (c->x[23] != 0) { c->pc = 0x16ed878u; TAIL_CALL(f_16e97a8_c7(c)); }
    c->pc = 0x16ed880u; TAIL_CALL(f_16e97a8_c7(c));
L_16eb5c0:;
    g_ld64_u(c, 0x12268u);
    g_ldp64_d(c, 0x922f9u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[12]);
    if (c->x[23] == 0) { goto L_16eb5dc; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x16eb5dcull; f_19936c8(c);
L_16eb5dc:;
    g_ld64_u(c, 0x3ffbu);
    if (((c->x[28] >> 0) & 1) == 0) { goto L_16eb5ec; }
    g_ld64_u(c, 0x47e8u);
    g_st32_u(c, 0x114u);
L_16eb5ec:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x5c508u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x16eb5fcu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16eb62c; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x5c909u);
    g_addi64(c, 0xf03e8u);
    g_mov64(c, 0x320u);
    rt_blr(c, 9, 0x16eb614u);
    g_ldp64_d(c, 0x3d7c14u);
    g_ld64_u(c, 0x2e78u);
    if (c->x[0] == 0) { goto L_16eb624; }
    c->x[30] = 0x16eb624ull; f_1993698(c);
L_16eb624:;
    g_addsub_rs(c, 0x1e29fu);
    if (COND_EQ(c)) { c->pc = 0x16eccd0u; TAIL_CALL(f_16e97a8_c5(c)); }
L_16eb62c:;
    g_ld32_u(c, 0x6fe8u);
    g_addsub_is(c, 0x34891fu);
    if (COND_NE(c)) { c->pc = 0x16ec3f8u; TAIL_CALL(f_16e97a8_c4(c)); }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x5c508u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x16eb648u);
    if (((c->x[0] >> 0) & 1) != 0) { c->pc = 0x16ecce0u; TAIL_CALL(f_16e97a8_c5(c)); }
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0xa1b30000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4a96u);
    c->pc = 0x16eccdcu; TAIL_CALL(f_16e97a8_c5(c));
L_16eb65c:;
    g_ld64_u(c, 0x12268u);
    g_ldp64_d(c, 0x922f9u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[12]);
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[11]);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if (c->x[23] == 0) { goto L_16eb680; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x16eb680ull; f_19936c8(c);
L_16eb680:;
    g_ld64_u(c, 0x3ffbu);
    g_ld32_u(c, 0x6be8u);
    if ((uint32_t)c->x[8] == 0) { goto L_16eb694; }
    g_ld64_u(c, 0x4be8u);
    g_st32_u(c, 0x114u);
L_16eb694:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x61908u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x16eb6a4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16eb6b4; }
    g_ld64_u(c, 0x2e60u);
    c->x[30] = 0x16eb6b0ull; f_1314018(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16eb6bc; }
L_16eb6b4:;
    g_ld64_u(c, 0x47e8u);
    g_st32_u(c, 0x118u);
L_16eb6bc:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x5c508u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x16eb6ccu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16eb6fc; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x5c909u);
    g_addi64(c, 0xf03e8u);
    g_mov64(c, 0x320u);
    rt_blr(c, 9, 0x16eb6e4u);
    g_ldp64_d(c, 0x3d7c14u);
    g_ld64_u(c, 0x2e78u);
    if (c->x[0] == 0) { goto L_16eb6f4; }
    c->x[30] = 0x16eb6f4ull; f_1993698(c);
L_16eb6f4:;
    g_addsub_rs(c, 0x1e29fu);
    if (COND_EQ(c)) { c->pc = 0x16ecce8u; TAIL_CALL(f_16e97a8_c5(c)); }
L_16eb6fc:;
    g_ld32_u(c, 0x6fe8u);
    g_addsub_is(c, 0x34891fu);
    if (COND_NE(c)) { goto L_16eb724; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x5c508u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x16eb718u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_16eb724; }
    g_ld64_u(c, 0x4be8u);
    g_st32_u(c, 0x11au);
L_16eb724:;
    if (c->x[23] != 0) { c->pc = 0x16ed878u; TAIL_CALL(f_16e97a8_c7(c)); }
    c->pc = 0x16ed880u; TAIL_CALL(f_16e97a8_c7(c));
L_16eb72c:;
    g_ld64_u(c, 0x12268u);
    g_ldp64_d(c, 0x92337u);
    if (c->x[25] == 0) { goto L_16eb748; }
    g_mov64(c, 0x320u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[12]);
    c->x[30] = 0x16eb744ull; f_19936c8(c);
    c->x[12] = (uint32_t)(0u | (uint32_t)c->x[24]);
L_16eb748:;
    if (((c->x[28] >> 0) & 1) == 0) { goto L_16eb754; }
    g_ld64_u(c, 0x47e8u);
    g_st32_u(c, 0x10cu);
L_16eb754:;
    g_ld32_u(c, 0x6fe8u);
    g_addsub_is(c, 0x2fe91fu);
    if (COND_NE(c)) { goto L_16eb7ac; }
    g_ld64_u(c, 0x3be0u);
    g_st64_u(c, 0x14bfbu);
    g_st64_u(c, 0x14fe0u);
    if (c->x[0] == 0) { goto L_16eb774; }
    c->x[30] = 0x16eb774ull; f_19936c8(c);
L_16eb774:;
    g_addi64(c, 0xf03e8u);
    g_addi64(c, 0x2903e0u);
    c->x[30] = 0x16eb780ull; f_1381f14(c);
    g_addi64(c, 0xf03e0u);
    c->x[30] = 0x16eb788ull; f_11a8bb8(c);
    c->x[30] = 0x16eb78cull; f_11a8bf4(c);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0xf03e0u);
    c->x[30] = 0x16eb798ull; f_1993608(c);
    g_ld64_u(c, 0x14fe0u);
    if (c->x[0] == 0) { goto L_16eb7a4; }
    c->x[30] = 0x16eb7a4ull; f_1993698(c);
L_16eb7a4:;
    g_addsub_rs(c, 0x1535fu);
    if (COND_EQ(c)) { c->pc = 0x16ec3e8u; TAIL_CALL(f_16e97a8_c4(c)); }
L_16eb7ac:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x5c508u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x16eb7bcu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16eb7ec; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x5c909u);
    g_addi64(c, 0xf03e8u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 9, 0x16eb7d4u);
    g_ldp64_d(c, 0x3d7c14u);
    g_ld64_u(c, 0x2e78u);
    if (c->x[0] == 0) { goto L_16eb7e4; }
    c->x[30] = 0x16eb7e4ull; f_1993698(c);
L_16eb7e4:;
    g_addsub_rs(c, 0x1e29fu);
    if (COND_EQ(c)) { c->pc = 0x16ec72cu; TAIL_CALL(f_16e97a8_c5(c)); }
L_16eb7ec:;
    g_ld32_u(c, 0x6fe8u);
    g_addsub_is(c, 0x34891fu);
    if (COND_NE(c)) { c->pc = 0x16ec884u; TAIL_CALL(f_16e97a8_c5(c)); }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x5c508u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x16eb808u);
    if (((c->x[0] >> 0) & 1) != 0) { c->pc = 0x16ed084u; TAIL_CALL(f_16e97a8_c6(c)); }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x65109u);
    g_addi64(c, 0xf03e8u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 9, 0x16eb820u);
    g_ldp64_d(c, 0x3d7c14u);
    g_ld64_u(c, 0x2e77u);
    if (c->x[0] == 0) { goto L_16eb830; }
    c->x[30] = 0x16eb830ull; f_1993698(c);
L_16eb830:;
    g_addsub_rs(c, 0x1de9fu);
    if (COND_NE(c)) { c->pc = 0x16ed084u; TAIL_CALL(f_16e97a8_c6(c)); }
    c->pc = 0x16ed074u; TAIL_CALL(f_16e97a8_c6(c));
L_16eb83c:;
    g_ld64_u(c, 0x3ffbu);
    g_ld64_u(c, 0x4be9u);
    if (((c->x[28] >> 0) & 1) == 0) { goto L_16eb850; }
    g_ld64_u(c, 0x47e8u);
    g_st32_u(c, 0x10cu);
L_16eb850:;
    g_ld32_u(c, 0x6fe8u);
    g_addsub_is(c, 0x20691fu);
    if (COND_NE(c)) { c->pc = 0x16ed880u; TAIL_CALL(f_16e97a8_c7(c)); }
    c->x[8] = (uint32_t)(0xa3ba0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc985u);
    g_st32_u(c, 0x128u);
    c->pc = 0x16ed880u; TAIL_CALL(f_16e97a8_c7(c));
L_16eb86c:;
    if (((c->x[28] >> 0) & 1) == 0) { goto L_16eb878; }
    g_ld64_u(c, 0x47e8u);
    g_st32_u(c, 0x11au);
L_16eb878:;
    g_ld64_u(c, 0x12268u);
    g_ldp64_d(c, 0x922f9u);
    g_ld64_u(c, 0x3ffbu);
    if (c->x[23] == 0) { goto L_16eb890; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x16eb890ull; f_19936c8(c);
L_16eb890:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x2d508u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x16eb8a0u);
    g_ldp64_d(c, 0x10128u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    g_addsub_is(c, 0x2d1fu);
    if (COND_HI(c)) { goto L_16eb8fc; }
    g_ld64_u(c, 0x2e68u);
    g_st64_u(c, 0x19fe8u);
    g_ld64_u(c, 0x3260u);
    g_st64_u(c, 0x1a3e0u);
    if (c->x[0] == 0) { goto L_16eb8cc; }
    c->x[30] = 0x16eb8ccull; f_19936c8(c);
L_16eb8cc:;
    g_addi64(c, 0x3383e1u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x16eb8d8ull; f_10840f0(c);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x1a3e0u);
    if (c->x[0] == 0) { goto L_16eb8e8; }
    c->x[30] = 0x16eb8e8ull; f_1993698(c);
L_16eb8e8:;
    if (((c->x[25] >> 0) & 1) == 0) { goto L_16eb8fc; }
    g_ld64_u(c, 0x4be9u);
    c->x[8] = (uint32_t)(0xec8e0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xce8au);
    g_st32_u(c, 0x128u);
L_16eb8fc:;
    if (c->x[23] != 0) { c->pc = 0x16ed878u; TAIL_CALL(f_16e97a8_c7(c)); }
    c->pc = 0x16ed880u; TAIL_CALL(f_16e97a8_c7(c));
L_16eb904:;
    g_ld64_u(c, 0x12268u);
    g_ldp64_d(c, 0x922f9u);
    if (c->x[23] == 0) { goto L_16eb918; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x16eb918ull; f_19936c8(c);
L_16eb918:;
    g_addi64(c, 0xf03e8u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x16eb924ull; f_1223d50(c);
    g_ldp64_d(c, 0x3d7c14u);
    if (c->x[0] == 0) { goto L_16eb930; }
    c->x[30] = 0x16eb930ull; f_1993698(c);
L_16eb930:;
    g_ld64_u(c, 0x3ffbu);
    g_ld64_u(c, 0x4bf8u);
    if (c->x[20] == 0) { c->pc = 0x16ec4d0u; TAIL_CALL(f_16e97a8_c4(c)); }
    c->x[8] = (uint32_t)(0x4cbe0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xf584u);
L_16eb944:;
    g_st32_u(c, 0x308u);
L_16eb948:;
    if (((c->x[28] >> 0) & 1) == 0) { goto L_16eb954; }
    g_ld64_u(c, 0x47e8u);
    g_st32_u(c, 0x11au);
L_16eb954:;
    if (c->x[23] != 0) { c->pc = 0x16ed878u; TAIL_CALL(f_16e97a8_c7(c)); }
    c->pc = 0x16ed880u; TAIL_CALL(f_16e97a8_c7(c));
L_16eb95c:;
    g_ld64_u(c, 0x2e60u);
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[11]);
    c->x[30] = 0x16eb968ull; f_1319154(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16eb974; }
    g_ld64_u(c, 0x47e8u);
    g_st32_u(c, 0x118u);
L_16eb974:;
    g_ld64_u(c, 0x47e8u);
    g_st32_u(c, 0x118u);
    g_ld64_u(c, 0x12277u);
    g_ld64_u(c, 0x12e0u);
    if (c->x[0] == 0) { c->pc = 0x16ec4f8u; TAIL_CALL(f_16e97a8_c5(c)); }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0xd021u);
    g_ld64_u(c, 0x2b042u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x16eb9a0ull; f_1993708(c);
    g_mov64(c, 0x19u);
    if (c->x[25] == 0) { c->pc = 0x16ec4fcu; TAIL_CALL(f_16e97a8_c5(c)); }
    g_ld64_u(c, 0x16f7u);
    if (c->x[23] == 0) { c->pc = 0x16ec500u; TAIL_CALL(f_16e97a8_c5(c)); }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x16eb9b8ull; f_19936c8(c);
    c->pc = 0x16ec500u; TAIL_CALL(f_16e97a8_c5(c));
L_16eb9bc:;
    g_ld64_u(c, 0x12268u);
    g_ldp64_d(c, 0x92359u);
    if (c->x[26] == 0) { goto L_16eb9d0; }
    g_mov64(c, 0x340u);
    c->x[30] = 0x16eb9d0ull; f_19936c8(c);
L_16eb9d0:;
    if (((c->x[28] >> 0) & 1) == 0) { goto L_16eb9dc; }
    g_ld64_u(c, 0x47e8u);
    g_st32_u(c, 0x118u);
L_16eb9dc:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x5c508u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x16eb9ecu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16eba24; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x5c909u);
    g_addi64(c, 0xf03e8u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x35cu);
    rt_blr(c, 9, 0x16eba08u);
    g_ldp64_d(c, 0x3d7c18u);
    g_ld64_u(c, 0x2e7au);
    if (c->x[0] == 0) { goto L_16eba18; }
    c->x[30] = 0x16eba18ull; f_1993698(c);
L_16eba18:;
    g_addsub_rs(c, 0x1eb1fu);
    g_mov64(c, 0x39au);
    if (COND_EQ(c)) { c->pc = 0x16eccf8u; TAIL_CALL(f_16e97a8_c5(c)); }
L_16eba24:;
    g_ld32_u(c, 0x6feau);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] - 0x15fu);
    g_addsub_is(c, 0x4091fu);
    if (COND_HI(c)) { c->pc = 0x16ec8c0u; TAIL_CALL(f_16e97a8_c5(c)); }
    c->x[9] = 0x1d26470ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x16eba48u: goto L_16eba48; case 0x16ece1cu: c->pc = 0x16ece1cu; TAIL_CALL(f_16e97a8_c6(c)); case 0x16ecf14u: c->pc = 0x16ecf14u; TAIL_CALL(f_16e97a8_c6(c)); case 0x16ecf4cu: c->pc = 0x16ecf4cu; TAIL_CALL(f_16e97a8_c6(c)); case 0x16ecfa8u: c->pc = 0x16ecfa8u; TAIL_CALL(f_16e97a8_c6(c)); default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_16eba48:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x63508u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x16eba58u);
    if (((c->x[0] >> 0) & 1) == 0) { c->pc = 0x16ed7bcu; TAIL_CALL(f_16e97a8_c7(c)); }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x16eba64ull; f_122686c(c);
    c->x[30] = 0x16eba68ull; f_10b6ce8(c);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x16eba74ull; f_142f9dc(c);
    g_addsub_rs(c, 0x182ffu);
    if (COND_EQ(c)) { c->pc = 0x16ed630u; TAIL_CALL(f_16e97a8_c6(c)); }
    c->x[8] = (uint32_t)(0x58ae0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x5a1au);
    c->pc = 0x16ed01cu; TAIL_CALL(f_16e97a8_c6(c));
L_16eba88:;
    g_ld64_u(c, 0x2e60u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[11]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[12]);
    c->x[30] = 0x16eba98ull; f_1319154(c);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[20]);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16ebaa8; }
    g_ld64_u(c, 0x47e8u);
    g_st32_u(c, 0x109u);
L_16ebaa8:;
    g_ld64_u(c, 0x47e8u);
    g_st32_u(c, 0x109u);
    g_ld64_u(c, 0x12274u);
    g_ld64_u(c, 0x1280u);
    if (c->x[0] == 0) { c->pc = 0x16ec604u; TAIL_CALL(f_16e97a8_c5(c)); }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0xd021u);
    g_ld64_u(c, 0x2b042u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x16ebad4ull; f_1993708(c);
    g_mov64(c, 0x19u);
    if (c->x[25] == 0) { c->pc = 0x16ec608u; TAIL_CALL(f_16e97a8_c5(c)); }
    g_ld64_u(c, 0x1697u);
    if (c->x[23] == 0) { c->pc = 0x16ec60cu; TAIL_CALL(f_16e97a8_c5(c)); }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x16ebaecull; f_19936c8(c);
    c->pc = 0x16ec60cu; TAIL_CALL(f_16e97a8_c5(c));
L_16ebaf0:;
    if ((uint32_t)c->x[24] == 0) { c->pc = 0x16ebe90u; TAIL_CALL(f_16e97a8_c4(c)); }
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0xa3ba0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc985u);
L_16ebb00:;
    g_st32_u(c, 0x109u);
    c->pc = 0x16ebe90u; TAIL_CALL(f_16e97a8_c4(c));
L_16ebb08:;
    if ((uint32_t)c->x[27] != 0) { c->pc = 0x16ebe90u; TAIL_CALL(f_16e97a8_c4(c)); }
    g_ld32_u(c, 0x73e8u);
    g_addsub_is(c, 0x8891fu);
    if (COND_EQ(c)) { goto L_16ebb24; }
    g_ld32_u(c, 0x73e8u);
    g_addsub_is(c, 0x7e91fu);
    if (COND_NE(c)) { goto L_16ebb38; }
L_16ebb24:;
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1b108u);
    rt_blr(c, 8, 0x16ebb34u);
    if (((c->x[0] >> 0) & 1) == 0) { c->pc = 0x16ebe90u; TAIL_CALL(f_16e97a8_c4(c)); }
L_16ebb38:;
    c->x[8] = (uint32_t)(0xce180000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x19a5u);
    c->pc = 0x16ebe88u; TAIL_CALL(f_16e97a8_c4(c));
L_16ebb44:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x5c508u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x16ebb54u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16ebb88; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x5c909u);
    g_addi64(c, 0xf03e8u);
    g_mov64(c, 0x320u);
    rt_blr(c, 9, 0x16ebb6cu);
    g_ldp64_d(c, 0x3d7c14u);
    g_ld64_u(c, 0x2e78u);
    if (c->x[0] == 0) { goto L_16ebb7c; }
    c->x[30] = 0x16ebb7cull; f_1993698(c);
L_16ebb7c:;
    g_addsub_rs(c, 0x1e29fu);
    g_ld32_u(c, 0x67f4u);
    if (COND_EQ(c)) { c->pc = 0x16ece00u; TAIL_CALL(f_16e97a8_c6(c)); }
L_16ebb88:;
    g_ld32_u(c, 0x6fe8u);
    g_addsub_is(c, 0x34891fu);
    if (COND_NE(c)) { c->pc = 0x16ec864u; TAIL_CALL(f_16e97a8_c5(c)); }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x5c508u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x16ebba4u);
    g_ld64_u(c, 0x3ffbu);
    if (((c->x[0] >> 0) & 1) != 0) { c->pc = 0x16ed874u; TAIL_CALL(f_16e97a8_c7(c)); }
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0xa1b30000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4a96u);
    c->pc = 0x16ece10u; TAIL_CALL(f_16e97a8_c6(c));
L_16ebbbc:;
    g_st32_u(c, 0x28bu);
    c->pc = 0x16ed880u; TAIL_CALL(f_16e97a8_c7(c));
L_16ebbc4:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x34108u);
    g_mov64(c, 0x320u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[10]);
    rt_blr(c, 8, 0x16ebbd8u);
    if (((c->x[0] >> 0) & 1) == 0) { c->pc = 0x16ec9a0u; TAIL_CALL(f_16e97a8_c5(c)); }
    g_ld32_u(c, 0x6be8u);
    g_ld64_u(c, 0x3ffbu);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { c->pc = 0x16ec9b4u; TAIL_CALL(f_16e97a8_c5(c)); }
    g_ld64_u(c, 0x4be8u);
    g_st32_u(c, 0x11au);
    c->pc = 0x16ec9b4u; TAIL_CALL(f_16e97a8_c5(c));
}
static __attribute__((noinline, unused)) void f_16e97a8_c4(Cpu *c) {
    if ((uint32_t)c->pc != 0x16ebbfcu) { switch ((uint32_t)c->pc) { case 0x16ebcd0u: goto L_16ebcd0; case 0x16ebcd4u: goto L_16ebcd4; case 0x16ebcd8u: goto L_16ebcd8; case 0x16ebd64u: goto L_16ebd64; case 0x16ebd7cu: goto L_16ebd7c; case 0x16ebdd8u: goto L_16ebdd8; case 0x16ebde8u: goto L_16ebde8; case 0x16ebe70u: goto L_16ebe70; case 0x16ebe7cu: goto L_16ebe7c; case 0x16ebe88u: goto L_16ebe88; case 0x16ebe90u: goto L_16ebe90; case 0x16ec160u: goto L_16ec160; case 0x16ec2f8u: goto L_16ec2f8; case 0x16ec304u: goto L_16ec304; case 0x16ec380u: goto L_16ec380; case 0x16ec3e8u: goto L_16ec3e8; case 0x16ec3f8u: goto L_16ec3f8; case 0x16ec418u: goto L_16ec418; case 0x16ec41cu: goto L_16ec41c; case 0x16ec420u: goto L_16ec420; case 0x16ec4d0u: goto L_16ec4d0; default: TAIL_CALL(rt_dispatch(c)); } }
L_16ebbfc:;
    g_ld64_u(c, 0x3ffbu);
    if (((c->x[26] >> 0) & 1) == 0) { c->pc = 0x16ed424u; TAIL_CALL(f_16e97a8_c6(c)); }
    g_ld64_u(c, 0x12268u);
    g_ldp64_d(c, 0x72109u);
    v_ldp_p(c, 0x32420u);
    v_ldp_p(c, 0x7b2062u);
    fp_op_p(c, 0x100c21u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0x22d03u);
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0x4d22u);
    fp_op_p(c, 0x100c42u | ((uint32_t)FOP_SUB << 15));
    c->x[30] = 0x16ebc2cull; f_13fbe74(c);
    g_ld64_u(c, 0x12268u);
    g_ldp64_d(c, 0x922fau);
    g_mov64(c, 0x19u);
    if (c->x[23] == 0) { goto L_16ebc44; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x16ebc44ull; f_19936c8(c);
L_16ebc44:;
    g_ld64_u(c, 0x2e60u);
    g_st64_u(c, 0xebe0u);
    g_ld64_u(c, 0x3268u);
    g_st64_u(c, 0xefe8u);
    if (c->x[8] == 0) { goto L_16ebc64; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x16ebc60ull; f_19936c8(c);
    g_ld64_u(c, 0x2e60u);
L_16ebc64:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x43d09u);
    g_addi64(c, 0x1c03e8u);
    rt_blr(c, 9, 0x16ebc74u);
    g_addi64(c, 0x1d03e1u);
    g_addi64(c, 0x1c03e3u);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x322u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x16ebc8cull; f_1013e28(c);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0xe7e0u);
    if (c->x[0] == 0) { goto L_16ebc9c; }
    c->x[30] = 0x16ebc9cull; f_1993698(c);
L_16ebc9c:;
    g_ld64_u(c, 0xefe0u);
    if (c->x[0] == 0) { goto L_16ebca8; }
    c->x[30] = 0x16ebca8ull; f_1993698(c);
L_16ebca8:;
    g_addsub_is(c, 0x6b3fu);
    if (COND_EQ(c)) { c->pc = 0x16ed3ecu; TAIL_CALL(f_16e97a8_c6(c)); }
    g_addsub_is(c, 0x4b3fu);
    if (COND_EQ(c)) { c->pc = 0x16ed3f8u; TAIL_CALL(f_16e97a8_c6(c)); }
    g_addsub_is(c, 0x2b3fu);
    if (COND_NE(c)) { c->pc = 0x16ed40cu; TAIL_CALL(f_16e97a8_c6(c)); }
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0x4c360000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xcd96u);
    c->pc = 0x16ed414u; TAIL_CALL(f_16e97a8_c6(c));
L_16ebcd0:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_16ebcd4:;
    c->x[26] = (uint64_t)(0ull | 0ull);
L_16ebcd8:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x27908u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x16ebce8u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (c->x[26] == 0) { goto L_16ebcf8; }
    g_mov64(c, 0x340u);
    c->x[30] = 0x16ebcf8ull; f_1993698(c);
L_16ebcf8:;
    if (((c->x[23] >> 0) & 1) == 0) { goto L_16ebd48; }
    g_addi64(c, 0x3c83e8u);
    g_mov64(c, 0x360u);
    c->x[30] = 0x16ebd08ull; f_1228190(c);
    g_ld64_u(c, 0x12274u);
    g_ld64_u(c, 0x1280u);
    if (c->x[0] == 0) { c->pc = 0x16ec9c8u; TAIL_CALL(f_16e97a8_c5(c)); }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0xd021u);
    g_ld64_u(c, 0x60042u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x16ebd2cull; f_1993708(c);
    g_mov64(c, 0x1au);
    if (c->x[26] == 0) { c->pc = 0x16ec9ccu; TAIL_CALL(f_16e97a8_c5(c)); }
    g_ld64_u(c, 0x1697u);
    if (c->x[23] == 0) { c->pc = 0x16ec9d0u; TAIL_CALL(f_16e97a8_c5(c)); }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x16ebd44ull; f_19936c8(c);
    c->pc = 0x16ec9d0u; TAIL_CALL(f_16e97a8_c5(c));
L_16ebd48:;
    c->x[8] = (uint32_t)(0x1a5u);
    g_st32_u(c, 0x6fe8u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x377u);
    g_st32_u(c, 0x6be8u);
    c->pc = 0x16eaa18u; TAIL_CALL(f_16e97a8_c2(c));
L_16ebd64:;
    g_addsub_is(c, 0x24e93fu);
    if (COND_GT(c)) { c->pc = 0x16ecad4u; TAIL_CALL(f_16e97a8_c5(c)); }
    g_addsub_is(c, 0x15493fu);
    if (COND_EQ(c)) { c->pc = 0x16ecaf4u; TAIL_CALL(f_16e97a8_c5(c)); }
    g_addsub_is(c, 0x20893fu);
    c->pc = 0x16ec908u; TAIL_CALL(f_16e97a8_c5(c));
L_16ebd7c:;
    if ((uint32_t)c->x[24] == 0) { goto L_16ebe90; }
    g_ld32_u(c, 0x73e8u);
    g_addsub_is(c, 0xec91fu);
    if (COND_NE(c)) { goto L_16ebddc; }
    g_ld64_r(c, 8, 0x25ec830u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x340u);
    rt_blr(c, 8, 0x16ebda8u);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x2e8u);
    c->x[1] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x45421u);
    rt_blr(c, 8, 0x16ebdc0u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fee8u);
    g_ld32_u(c, 0x1108u);
    g_addsub_is(c, 0x491fu);
    if (COND_LE(c)) { goto L_16ebddc; }
    goto L_16ebe90;
L_16ebdd8:;
    if ((uint32_t)c->x[24] == 0) { goto L_16ebe90; }
L_16ebddc:;
    g_ld64_u(c, 0x4be8u);
    g_st32_u(c, 0x114u);
    goto L_16ebe90;
L_16ebde8:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x16ebdf0ull; f_122686c(c);
    c->x[30] = 0x16ebdf4ull; f_10b6ce8(c);
    c->x[30] = 0x16ebdf8ull; f_10b6cc0(c);
    g_addsub_is(c, 0x1881fu);
    if (COND_EQ(c)) { goto L_16ebe70; }
    if ((uint32_t)c->x[0] != 0) { goto L_16ebe90; }
    g_ld32_u(c, 0x73e9u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_addsub_is(c, 0x7693fu);
    if (COND_HI(c)) { goto L_16ebe30; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    c->x[9] = (uint64_t)(0x800000000000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff0000ffffffffull) | 0x18000000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x44ull);
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
    if (c->x[8] != 0) { goto L_16ebe64; }
L_16ebe30:;
    g_ld32_u(c, 0x73e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x68u);
    g_addsub_is(c, 0x4c91fu);
    if (COND_HI(c)) { goto L_16ebe58; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    c->x[9] = (uint64_t)(0ull | 0x6000000060ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x3ull);
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
    if (c->x[8] != 0) { goto L_16ebe64; }
L_16ebe58:;
    g_ld32_u(c, 0x73e8u);
    g_addsub_is(c, 0x19e91fu);
    if (COND_NE(c)) { goto L_16ebe90; }
L_16ebe64:;
    c->x[8] = (uint32_t)(0x9f5f0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xdc40u);
    goto L_16ebe88;
L_16ebe70:;
    g_ld64_u(c, 0x4be8u);
    g_st32_u(c, 0x11cu);
    goto L_16ebe90;
L_16ebe7c:;
    if ((uint32_t)c->x[24] == 0) { goto L_16ebe90; }
    c->x[8] = (uint32_t)(0x568a0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x7beu);
L_16ebe88:;
    g_ld64_u(c, 0x4be9u);
    g_st32_u(c, 0x128u);
L_16ebe90:;
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1b108u);
    rt_blr(c, 8, 0x16ebea0u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[28]);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16ebeb8; }
    g_ld32_u(c, 0x73f4u);
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[24] = (uint32_t)(0u | 0u);
    goto L_16ebef0;
L_16ebeb8:;
    g_ld64_u(c, 0x2e60u);
    g_ld32_u(c, 0x73f4u);
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_addsub_is(c, 0x1fea9fu);
    if (COND_LE(c)) { goto L_16ebed4; }
    c->x[1] = (uint64_t)(0ull | 0ull);
    goto L_16ebee8;
L_16ebed4:;
    g_ld64_r(c, 8, 0x25ea170u);
    g_ld64_u(c, 0x108u);
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(int64_t)(int32_t)c->x[20] << 3));
    g_ld64_u(c, 0x6901u);
L_16ebee8:;
    c->x[30] = 0x16ebeecull; f_1318c3c(c);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_16ebef0:;
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    g_addi64(c, 0x2c03e1u);
    rt_blr(c, 8, 0x16ebf04u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16ebf18; }
    g_ld64_u(c, 0x2e60u);
    c->x[30] = 0x16ebf10ull; f_13190d8(c);
    c->x[13] = (uint32_t)(0u | (uint32_t)c->x[0]);
    goto L_16ebf1c;
L_16ebf18:;
    c->x[13] = (uint32_t)(0u | 0u);
L_16ebf1c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[20] - 0x7u);
    g_addsub_is(c, 0x17c91fu);
    if (COND_HI(c)) { goto L_16ec160; }
    c->x[9] = 0x1d26014ull;
    c->x[20] = (uint32_t)(0x293a0000u);
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0x30d9u);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x16ebf44u: goto L_16ebf44; case 0x16ebf54u: goto L_16ebf54; case 0x16ebf5cu: goto L_16ebf5c; case 0x16ebf88u: goto L_16ebf88; case 0x16ebfa4u: goto L_16ebfa4; case 0x16ebfccu: goto L_16ebfcc; case 0x16ec020u: goto L_16ec020; case 0x16ec070u: goto L_16ec070; case 0x16ec09cu: goto L_16ec09c; case 0x16ec0c4u: goto L_16ec0c4; case 0x16ec134u: goto L_16ec134; case 0x16ec160u: goto L_16ec160; case 0x16ec178u: goto L_16ec178; case 0x16ec1dcu: goto L_16ec1dc; case 0x16ec234u: goto L_16ec234; case 0x16ec294u: goto L_16ec294; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_16ebf44:;
    c->x[8] = (uint32_t)((uint32_t)c->x[28] & (uint32_t)c->x[24]);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_16ec150; }
    goto L_16ec160;
L_16ebf54:;
    if (((c->x[24] >> 0) & 1) != 0) { goto L_16ec150; }
    goto L_16ec160;
L_16ebf5c:;
    g_ld32_u(c, 0x6fe9u);
    g_addsub_is(c, 0xb7fu);
    g_csel(c, 0x20ffe8u);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_16ec160; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[28]);
    if ((uint32_t)c->x[8] == 0) { goto L_16ec160; }
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0x4c360000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xcd96u);
    goto L_16ec15c;
L_16ebf88:;
    c->x[8] = (uint32_t)((uint32_t)c->x[28] & (uint32_t)c->x[24]);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_16ec160; }
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0x41590000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xad1u);
    goto L_16ec15c;
L_16ebfa4:;
    g_ld64_u(c, 0x4be9u);
    c->x[28] = (uint32_t)(0xffffffffu);
    if (((c->x[24] >> 0) & 1) == 0) { goto L_16ec164; }
    g_ld32_u(c, 0x128u);
    c->x[10] = (uint32_t)(0x4c360000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xcd96u);
    g_addsub_rs(c, 0x1291fu);
    if (COND_NE(c)) { goto L_16ec164; }
    g_st32_u(c, 0x13cu);
    goto L_16ec164;
L_16ebfcc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[28] & (uint32_t)c->x[13]);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_16ebfe8; }
    g_ld64_u(c, 0x47e8u);
    c->x[9] = (uint32_t)(0x5fb70000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xa25au);
    g_st32_u(c, 0x109u);
L_16ebfe8:;
    g_ld64_u(c, 0x4bf4u);
    c->x[28] = (uint32_t)(0xffffffffu);
    if (((c->x[24] >> 0) & 1) == 0) { c->pc = 0x16ecc8cu; TAIL_CALL(f_16e97a8_c5(c)); }
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x61908u);
    rt_blr(c, 8, 0x16ec004u);
    c->x[30] = 0x16ec008ull; f_16b24d0(c);
    if (((c->x[0] >> 0) & 1) != 0) { c->pc = 0x16ecc8cu; TAIL_CALL(f_16e97a8_c5(c)); }
    g_ld64_u(c, 0x3ffbu);
    c->x[8] = (uint32_t)(0xfe980000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x5704u);
    g_st32_u(c, 0x288u);
    c->pc = 0x16ed890u; TAIL_CALL(f_16e97a8_c7(c));
L_16ec020:;
    g_ld64_u(c, 0x47f4u);
    c->x[24] = (uint32_t)(0x5fb70000u);
    c->x[28] = (uint32_t)(0xffffffffu);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xa25au);
    if (((c->x[13] >> 0) & 1) == 0) { c->pc = 0x16ecc8cu; TAIL_CALL(f_16e97a8_c5(c)); }
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x61908u);
    rt_blr(c, 8, 0x16ec044u);
    c->x[30] = 0x16ec048ull; f_16b2450(c);
    if (((c->x[0] >> 0) & 1) == 0) { c->pc = 0x16ecc8cu; TAIL_CALL(f_16e97a8_c5(c)); }
    g_ld64_u(c, 0x2668u);
    g_ld64_u(c, 0xc100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6d08u);
    g_addi64(c, 0x2c03e1u);
    rt_blr(c, 8, 0x16ec064u);
    if (((c->x[0] >> 0) & 1) == 0) { c->pc = 0x16ecc8cu; TAIL_CALL(f_16e97a8_c5(c)); }
    g_st32_u(c, 0x298u);
    c->pc = 0x16ecc8cu; TAIL_CALL(f_16e97a8_c5(c));
L_16ec070:;
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x160d08u);
    if ((uint32_t)c->x[8] == 0) { c->pc = 0x16ec74cu; TAIL_CALL(f_16e97a8_c5(c)); }
    c->x[8] = (uint32_t)((uint32_t)c->x[13] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { c->pc = 0x16ec74cu; TAIL_CALL(f_16e97a8_c5(c)); }
    g_ld64_u(c, 0x47e8u);
    g_ld64_u(c, 0x4bf9u);
    c->x[9] = (uint32_t)(0x5fb70000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xa25au);
    g_st32_u(c, 0x109u);
    c->pc = 0x16ec774u; TAIL_CALL(f_16e97a8_c5(c));
L_16ec09c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[28] & (uint32_t)c->x[24]);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { c->pc = 0x16ec798u; TAIL_CALL(f_16e97a8_c5(c)); }
    g_ld64_u(c, 0x4be9u);
    g_ld64_u(c, 0x47eau);
    c->x[8] = (uint32_t)(0x36d80000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xe732u);
    c->x[11] = (uint32_t)(0x5fb70000u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0xa25au);
    c->pc = 0x16ec7c8u; TAIL_CALL(f_16e97a8_c5(c));
L_16ec0c4:;
    if (((c->x[13] >> 0) & 1) == 0) { goto L_16ec0d8; }
    g_ld64_u(c, 0x47e8u);
    c->x[9] = (uint32_t)(0x5fb70000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xa25au);
    g_st32_u(c, 0x109u);
L_16ec0d8:;
    g_ld64_u(c, 0x4bf4u);
    c->x[8] = (uint32_t)((uint32_t)c->x[28] & (uint32_t)c->x[24]);
    c->x[28] = (uint32_t)(0xffffffffu);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { c->pc = 0x16ecc8cu; TAIL_CALL(f_16e97a8_c5(c)); }
    g_ld64_r(c, 8, 0x25eaeb8u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x2661u);
    g_addi64(c, 0xf03e8u);
    g_addi64(c, 0x2c03e2u);
    c->x[30] = 0x16ec108ull; f_109a7fc(c);
    g_ld64_u(c, 0x7be8u);
    g_ld64_u(c, 0x7fe0u);
    g_addsub_is(c, 0xd1fu);
    c->x[8] = (uint32_t)(0x41590000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xad1u);
    g_csel(c, 0x10fd08u);
    g_st32_u(c, 0x288u);
    if (c->x[0] == 0) { c->pc = 0x16ecc8cu; TAIL_CALL(f_16e97a8_c5(c)); }
    c->x[30] = 0x16ec12cull; f_1993698(c);
    g_ld64_u(c, 0x3ffbu);
    c->pc = 0x16ed890u; TAIL_CALL(f_16e97a8_c7(c));
L_16ec134:;
    g_ld32_u(c, 0x6fe9u);
    g_addsub_is(c, 0xb7fu);
    g_csel(c, 0x20ffe8u);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_16ec160; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[28]);
    if ((uint32_t)c->x[8] == 0) { goto L_16ec160; }
L_16ec150:;
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0xea4e0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x897eu);
L_16ec15c:;
    g_st32_u(c, 0x109u);
L_16ec160:;
    c->x[28] = (uint32_t)(0xffffffffu);
L_16ec164:;
    g_ld64_u(c, 0x47e8u);
    c->x[9] = (uint32_t)(0x5fb70000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xa25au);
    if (((c->x[13] >> 0) & 1) == 0) { c->pc = 0x16ecc8cu; TAIL_CALL(f_16e97a8_c5(c)); }
    goto L_16ec228;
L_16ec178:;
    g_ld32_u(c, 0x6fe9u);
    g_addsub_is(c, 0xf3fu);
    g_csel(c, 0x20ffe8u);
    g_addsub_is(c, 0x293fu);
    if (COND_EQ(c)) { c->pc = 0x16ec7d8u; TAIL_CALL(f_16e97a8_c5(c)); }
    if (((c->x[8] >> 0) & 1) != 0) { c->pc = 0x16ec7d8u; TAIL_CALL(f_16e97a8_c5(c)); }
    g_mov64(c, 0x320u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[13]);
    c->x[30] = 0x16ec19cull; f_1225e70(c);
    c->x[30] = 0x16ec1a0ull; f_120a380(c);
    c->x[9] = (uint32_t)(0x5fb70000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x8d0u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xa25au);
    g_addsub_is(c, 0x1691fu);
    if (COND_HI(c)) { goto L_16ec1cc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[24] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_16ec1cc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[28] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_16ec1cc; }
    g_ld64_u(c, 0x4be8u);
    g_st32_u(c, 0x114u);
L_16ec1cc:;
    g_ld64_u(c, 0x47e8u);
    c->x[28] = (uint32_t)(0xffffffffu);
    if (((c->x[23] >> 0) & 1) == 0) { c->pc = 0x16ecc8cu; TAIL_CALL(f_16e97a8_c5(c)); }
    goto L_16ec228;
L_16ec1dc:;
    g_ld64_u(c, 0x2e60u);
    g_ld8_u(c, 0x160c08u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_16ec160; }
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[13]);
    c->x[30] = 0x16ec1f0ull; f_1317604(c);
    c->x[30] = 0x16ec1f4ull; f_11d9440(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[24] & (uint32_t)c->x[0]);
    c->x[9] = (uint32_t)(0x5fb70000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[28] & (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xa25au);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_16ec21c; }
    g_ld64_u(c, 0x4be8u);
    c->x[10] = (uint32_t)(0xd26c0000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x6db5u);
    g_st32_u(c, 0x10au);
L_16ec21c:;
    g_ld64_u(c, 0x47e8u);
    c->x[28] = (uint32_t)(0xffffffffu);
    if (((c->x[20] >> 0) & 1) == 0) { c->pc = 0x16ecc8cu; TAIL_CALL(f_16e97a8_c5(c)); }
L_16ec228:;
    g_ld64_u(c, 0x3ffbu);
    g_st32_u(c, 0x109u);
    c->pc = 0x16ed890u; TAIL_CALL(f_16e97a8_c7(c));
L_16ec234:;
    c->x[20] = (uint32_t)(0x5fb70000u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0xa25au);
    if (c->x[25] == 0) { c->pc = 0x16ecc74u; TAIL_CALL(f_16e97a8_c5(c)); }
    g_mov64(c, 0x320u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[13]);
    c->x[30] = 0x16ec24cull; f_1225e70(c);
    c->x[30] = 0x16ec250ull; f_120a380(c);
    g_ld32_u(c, 0x6beau);
    g_addsub_is(c, 0x2ec81fu);
    g_csel(c, 0x20ffe8u);
    g_addsub_is(c, 0x28a81fu);
    g_csel(c, 0x20ffe9u);
    g_addsub_is(c, 0x295fu);
    if (COND_LT(c)) { c->pc = 0x16ecc54u; TAIL_CALL(f_16e97a8_c5(c)); }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    if ((uint32_t)c->x[8] == 0) { c->pc = 0x16ecc54u; TAIL_CALL(f_16e97a8_c5(c)); }
    c->x[8] = (uint32_t)((uint32_t)c->x[28] & (uint32_t)c->x[24]);
    g_addsub_is(c, 0x291fu);
    c->x[13] = (uint32_t)(0u | (uint32_t)c->x[23]);
    if (COND_NE(c)) { c->pc = 0x16ecc74u; TAIL_CALL(f_16e97a8_c5(c)); }
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0x4c420000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x46b3u);
    c->pc = 0x16ecc70u; TAIL_CALL(f_16e97a8_c5(c));
L_16ec294:;
    g_ld32_u(c, 0x6fe8u);
    g_addsub_is(c, 0x291fu);
    g_csel(c, 0x207fe8u);
    if (c->x[25] == 0) { __asm__ volatile("" ::: "memory"); goto L_16ec160; }
    g_ld32_u(c, 0x6be9u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_16ec160; }
    if ((uint32_t)c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_16ec160; }
    g_mov64(c, 0x320u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[13]);
    c->x[30] = 0x16ec2bcull; f_1225e70(c);
    c->x[30] = 0x16ec2c0ull; f_120a380(c);
    c->x[13] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_addsub_is(c, 0x20081fu);
    g_csel(c, 0x257fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[24] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_16ec160; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x6u);
    g_addsub_is(c, 0x9691fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_16ec160; }
    c->x[9] = 0x1d26310ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x16ec160u: goto L_16ec160; case 0x16ec2f8u: goto L_16ec2f8; case 0x16ed6b8u: c->pc = 0x16ed6b8u; TAIL_CALL(f_16e97a8_c6(c)); default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_16ec2f8:;
    g_ld64_u(c, 0x4be8u);
    g_st32_u(c, 0x117u);
    __asm__ volatile("" ::: "memory"); goto L_16ec160;
L_16ec304:;
    if ((uint32_t)c->x[24] == 0) { __asm__ volatile("" ::: "memory"); goto L_16ebe90; }
    g_ld64_u(c, 0x2e68u);
    g_ldst_s(c, 0x1200fa8u);
    g_ld64_u(c, 0x3260u);
    g_ldst_s(c, 0x1280fa0u);
    if (c->x[0] == 0) { goto L_16ec324; }
    c->x[30] = 0x16ec320ull; f_19936c8(c);
    g_ldp64_d(c, 0x174c08u);
L_16ec324:;
    g_ld64_u(c, 0x2677u);
    g_stp64_d(c, 0x3d7c08u);
    if (c->x[0] == 0) { goto L_16ec334; }
    c->x[30] = 0x16ec334ull; f_19936c8(c);
L_16ec334:;
    g_addsub_is(c, 0xb7fu);
    g_addi64(c, 0xc03e0u);
    g_addi64(c, 0xf03e1u);
    g_csel(c, 0x20fff4u);
    c->x[30] = 0x16ec348ull; f_13ea65c(c);
    g_addi64(c, 0xe07a0u);
    g_addi64(c, 0xc03e2u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x16ec358ull; f_123716c(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7fe0u);
    if (c->x[0] == 0) { goto L_16ec368; }
    c->x[30] = 0x16ec368ull; f_1993698(c);
L_16ec368:;
    g_ldst_s(c, 0x1281fa0u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] & (uint32_t)c->x[23]);
    if (c->x[0] == 0) { c->pc = 0x16ed274u; TAIL_CALL(f_16e97a8_c6(c)); }
    c->x[30] = 0x16ec378ull; f_1993698(c);
    if (((c->x[20] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_16ebe90; }
    c->pc = 0x16ed278u; TAIL_CALL(f_16e97a8_c6(c));
L_16ec380:;
    g_addsub_is(c, 0x34a93fu);
    if (COND_EQ(c)) { c->pc = 0x16ec8a8u; TAIL_CALL(f_16e97a8_c5(c)); }
    g_addsub_is(c, 0x34893fu);
    if (COND_EQ(c)) { c->pc = 0x16ed060u; TAIL_CALL(f_16e97a8_c6(c)); }
    g_addsub_is(c, 0x2fe93fu);
    if (COND_NE(c)) { c->pc = 0x16ed094u; TAIL_CALL(f_16e97a8_c6(c)); }
    g_ld64_u(c, 0x3be0u);
    g_st64_u(c, 0x197fbu);
    g_st64_u(c, 0x19be0u);
    if (c->x[0] == 0) { goto L_16ec3ac; }
    c->x[30] = 0x16ec3acull; f_19936c8(c);
L_16ec3ac:;
    g_addi64(c, 0xf03e8u);
    g_addi64(c, 0x3283e0u);
    c->x[30] = 0x16ec3b8ull; f_1381f14(c);
    g_addi64(c, 0xf03e0u);
    c->x[30] = 0x16ec3c0ull; f_11a8bb8(c);
    c->x[30] = 0x16ec3c4ull; f_11a8bf4(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0xf03e0u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    c->x[30] = 0x16ec3d4ull; f_1993608(c);
    g_ld64_u(c, 0x19be0u);
    if (c->x[0] == 0) { goto L_16ec3e0; }
    c->x[30] = 0x16ec3e0ull; f_1993698(c);
L_16ec3e0:;
    g_addsub_rs(c, 0x152ffu);
    if (COND_NE(c)) { c->pc = 0x16ed084u; TAIL_CALL(f_16e97a8_c6(c)); }
L_16ec3e8:;
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0x4c360000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xcd96u);
    c->pc = 0x16ed080u; TAIL_CALL(f_16e97a8_c6(c));
L_16ec3f8:;
    g_ld32_u(c, 0x6be8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[26] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { c->pc = 0x16ecce0u; TAIL_CALL(f_16e97a8_c5(c)); }
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0x55920000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc692u);
    c->pc = 0x16eccdcu; TAIL_CALL(f_16e97a8_c5(c));
L_16ec418:;
    c->x[25] = (uint64_t)(0ull | 0ull);
L_16ec41c:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_16ec420:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x5c508u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x16ec430u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16ec460; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x5c909u);
    g_addi64(c, 0xf03e8u);
    g_mov64(c, 0x320u);
    rt_blr(c, 9, 0x16ec448u);
    g_ldp64_d(c, 0x3d7c14u);
    g_ld64_u(c, 0x2e7cu);
    if (c->x[0] == 0) { goto L_16ec458; }
    c->x[30] = 0x16ec458ull; f_1993698(c);
L_16ec458:;
    g_addsub_rs(c, 0x1f29fu);
    if (COND_EQ(c)) { c->pc = 0x16ec73cu; TAIL_CALL(f_16e97a8_c5(c)); }
L_16ec460:;
    g_ld32_u(c, 0x6fe9u);
    g_addsub_is(c, 0x2cc93fu);
    if (COND_LE(c)) { c->pc = 0x16ec6d0u; TAIL_CALL(f_16e97a8_c5(c)); }
    g_addsub_is(c, 0x34693fu);
    if (COND_GT(c)) { c->pc = 0x16eca88u; TAIL_CALL(f_16e97a8_c5(c)); }
    g_addsub_is(c, 0x2ce93fu);
    if (COND_EQ(c)) { c->pc = 0x16ed10cu; TAIL_CALL(f_16e97a8_c6(c)); }
    g_addsub_is(c, 0x2fe93fu);
    if (COND_NE(c)) { c->pc = 0x16ed144u; TAIL_CALL(f_16e97a8_c6(c)); }
    g_ld64_u(c, 0x3be8u);
    g_st64_u(c, 0x1affbu);
    g_st64_u(c, 0x1b3e8u);
    if (c->x[8] == 0) { goto L_16ec49c; }
    g_ld64_u(c, 0x3be0u);
    c->x[30] = 0x16ec49cull; f_19936c8(c);
L_16ec49c:;
    g_addi64(c, 0xf03e8u);
    g_addi64(c, 0x3583e0u);
    c->x[30] = 0x16ec4a8ull; f_1381f14(c);
    g_addi64(c, 0xf03e0u);
    c->x[30] = 0x16ec4b0ull; f_11a8bb8(c);
    c->x[30] = 0x16ec4b4ull; f_11a8bf4(c);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0xf03e0u);
    c->x[20] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    c->x[30] = 0x16ec4c4ull; f_1993608(c);
    g_ld64_u(c, 0x1b3e0u);
    if (c->x[0] != 0) { c->pc = 0x16ec5a0u; TAIL_CALL(f_16e97a8_c5(c)); }
    c->pc = 0x16ec5a4u; TAIL_CALL(f_16e97a8_c5(c));
L_16ec4d0:;
    g_ld32_u(c, 0x6fe8u);
    if (((c->x[8] >> 31) & 1) != 0) { c->pc = 0x16eb948u; TAIL_CALL(f_16e97a8_c3(c)); }
    g_ld64_r(c, 0, 0x25ec280u);
    c->x[1] = (uint32_t)(0u | 0x1fu);
    c->x[30] = 0x16ec4e8ull; f_158b940(c);
    if ((uint32_t)c->x[0] != 0) { c->pc = 0x16eb948u; TAIL_CALL(f_16e97a8_c3(c)); }
    c->x[8] = (uint32_t)(0x4c360000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xcd96u);
    c->pc = 0x16eb944u; TAIL_CALL(f_16e97a8_c3(c));
}
static __attribute__((noinline, unused)) void f_16e97a8_c5(Cpu *c) {
    if ((uint32_t)c->pc != 0x16ec4f8u) { switch ((uint32_t)c->pc) { case 0x16ec4fcu: goto L_16ec4fc; case 0x16ec500u: goto L_16ec500; case 0x16ec5a0u: goto L_16ec5a0; case 0x16ec5a4u: goto L_16ec5a4; case 0x16ec604u: goto L_16ec604; case 0x16ec608u: goto L_16ec608; case 0x16ec60cu: goto L_16ec60c; case 0x16ec6c0u: goto L_16ec6c0; case 0x16ec6d0u: goto L_16ec6d0; case 0x16ec72cu: goto L_16ec72c; case 0x16ec73cu: goto L_16ec73c; case 0x16ec74cu: goto L_16ec74c; case 0x16ec774u: goto L_16ec774; case 0x16ec798u: goto L_16ec798; case 0x16ec7c8u: goto L_16ec7c8; case 0x16ec7d8u: goto L_16ec7d8; case 0x16ec864u: goto L_16ec864; case 0x16ec884u: goto L_16ec884; case 0x16ec8a8u: goto L_16ec8a8; case 0x16ec8c0u: goto L_16ec8c0; case 0x16ec8fcu: goto L_16ec8fc; case 0x16ec908u: goto L_16ec908; case 0x16ec914u: goto L_16ec914; case 0x16ec984u: goto L_16ec984; case 0x16ec9a0u: goto L_16ec9a0; case 0x16ec9b4u: goto L_16ec9b4; case 0x16ec9c8u: goto L_16ec9c8; case 0x16ec9ccu: goto L_16ec9cc; case 0x16ec9d0u: goto L_16ec9d0; case 0x16eca88u: goto L_16eca88; case 0x16eca98u: goto L_16eca98; case 0x16ecab0u: goto L_16ecab0; case 0x16ecad4u: goto L_16ecad4; case 0x16ecaf4u: goto L_16ecaf4; case 0x16ecb00u: goto L_16ecb00; case 0x16ecc34u: goto L_16ecc34; case 0x16ecc40u: goto L_16ecc40; case 0x16ecc54u: goto L_16ecc54; case 0x16ecc70u: goto L_16ecc70; case 0x16ecc74u: goto L_16ecc74; case 0x16ecc8cu: goto L_16ecc8c; case 0x16eccd0u: goto L_16eccd0; case 0x16eccdcu: goto L_16eccdc; case 0x16ecce0u: goto L_16ecce0; case 0x16ecce8u: goto L_16ecce8; case 0x16eccf8u: goto L_16eccf8; default: TAIL_CALL(rt_dispatch(c)); } }
L_16ec4f8:;
    c->x[25] = (uint64_t)(0ull | 0ull);
L_16ec4fc:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_16ec500:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x5c508u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x16ec510u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16ec540; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x5c909u);
    g_addi64(c, 0xf03e8u);
    g_mov64(c, 0x320u);
    rt_blr(c, 9, 0x16ec528u);
    g_ldp64_d(c, 0x3d7c18u);
    g_ld64_u(c, 0x2e7au);
    if (c->x[0] == 0) { goto L_16ec538; }
    c->x[30] = 0x16ec538ull; f_1993698(c);
L_16ec538:;
    g_addsub_rs(c, 0x1eb1fu);
    if (COND_EQ(c)) { goto L_16ecd08; }
L_16ec540:;
    g_ld32_u(c, 0x6fe9u);
    g_addsub_is(c, 0x34693fu);
    if (COND_GT(c)) { goto L_16ec5b0; }
    g_addsub_is(c, 0x213fu);
    if (COND_EQ(c)) { c->pc = 0x16ed818u; TAIL_CALL(f_16e97a8_c7(c)); }
    g_addsub_is(c, 0x2fe93fu);
    if (COND_NE(c)) { goto L_16ec5c0; }
    g_ld64_u(c, 0x3be8u);
    g_st64_u(c, 0x1cffbu);
    g_st64_u(c, 0x1d3e8u);
    if (c->x[8] == 0) { goto L_16ec574; }
    g_ld64_u(c, 0x3be0u);
    c->x[30] = 0x16ec574ull; f_19936c8(c);
L_16ec574:;
    g_addi64(c, 0xf03e8u);
    g_addi64(c, 0x3983e0u);
    c->x[30] = 0x16ec580ull; f_1381f14(c);
    g_addi64(c, 0xf03e0u);
    c->x[30] = 0x16ec588ull; f_11a8bb8(c);
    c->x[30] = 0x16ec58cull; f_11a8bf4(c);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0xf03e0u);
    c->x[30] = 0x16ec598ull; f_1993608(c);
    g_ld64_u(c, 0x1d3e0u);
    if (c->x[0] == 0) { goto L_16ec5a4; }
L_16ec5a0:;
    c->x[30] = 0x16ec5a4ull; f_1993698(c);
L_16ec5a4:;
    g_addsub_rs(c, 0x1533fu);
    if (COND_EQ(c)) { goto L_16ec6c0; }
    c->pc = 0x16ed818u; TAIL_CALL(f_16e97a8_c7(c));
L_16ec5b0:;
    g_addsub_is(c, 0x34893fu);
    if (COND_EQ(c)) { goto L_16ecab0; }
    g_addsub_is(c, 0x34a93fu);
    if (COND_EQ(c)) { goto L_16eca98; }
L_16ec5c0:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x62514u);
    g_ld64_u(c, 0x3be8u);
    g_st64_u(c, 0x1c7fbu);
    g_st64_u(c, 0x1cbe8u);
    if (c->x[8] == 0) { goto L_16ec5e0; }
    g_ld64_u(c, 0x3be0u);
    c->x[30] = 0x16ec5e0ull; f_19936c8(c);
L_16ec5e0:;
    g_addi64(c, 0x3883e1u);
    g_mov64(c, 0x320u);
    rt_blr(c, 20, 0x16ec5ecu);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x1cbe0u);
    if (c->x[0] == 0) { goto L_16ec5fc; }
    c->x[30] = 0x16ec5fcull; f_1993698(c);
L_16ec5fc:;
    if (((c->x[26] >> 0) & 1) != 0) { c->pc = 0x16eced8u; TAIL_CALL(f_16e97a8_c6(c)); }
    c->pc = 0x16ed818u; TAIL_CALL(f_16e97a8_c7(c));
L_16ec604:;
    c->x[25] = (uint64_t)(0ull | 0ull);
L_16ec608:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_16ec60c:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x5c508u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x16ec61cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16ec64c; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x5c909u);
    g_addi64(c, 0xf03e8u);
    g_mov64(c, 0x320u);
    rt_blr(c, 9, 0x16ec634u);
    g_ldp64_d(c, 0x3d7c14u);
    g_ld64_u(c, 0x2e7cu);
    if (c->x[0] == 0) { goto L_16ec644; }
    c->x[30] = 0x16ec644ull; f_1993698(c);
L_16ec644:;
    g_addsub_rs(c, 0x1f29fu);
    if (COND_EQ(c)) { goto L_16ecd14; }
L_16ec64c:;
    g_ld32_u(c, 0x6fe9u);
    g_addsub_is(c, 0x2fc93fu);
    if (COND_LE(c)) { goto L_16ec6ec; }
    g_addsub_is(c, 0x34a93fu);
    if (COND_EQ(c)) { goto L_16eca98; }
    g_addsub_is(c, 0x34893fu);
    if (COND_EQ(c)) { goto L_16ecab0; }
    g_addsub_is(c, 0x2fe93fu);
    if (COND_NE(c)) { c->pc = 0x16ece98u; TAIL_CALL(f_16e97a8_c6(c)); }
    g_ld64_u(c, 0x3be8u);
    g_st64_u(c, 0x1bffbu);
    g_st64_u(c, 0x1c3e8u);
    if (c->x[8] == 0) { goto L_16ec688; }
    g_ld64_u(c, 0x3be0u);
    c->x[30] = 0x16ec688ull; f_19936c8(c);
L_16ec688:;
    g_addi64(c, 0xf03e8u);
    g_addi64(c, 0x3783e0u);
    c->x[30] = 0x16ec694ull; f_1381f14(c);
    g_addi64(c, 0xf03e0u);
    c->x[30] = 0x16ec69cull; f_11a8bb8(c);
    c->x[30] = 0x16ec6a0ull; f_11a8bf4(c);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0xf03e0u);
    c->x[30] = 0x16ec6acull; f_1993608(c);
    g_ld64_u(c, 0x1c3e0u);
    if (c->x[0] == 0) { goto L_16ec6b8; }
    c->x[30] = 0x16ec6b8ull; f_1993698(c);
L_16ec6b8:;
    g_addsub_rs(c, 0x1633fu);
    if (COND_NE(c)) { c->pc = 0x16ed818u; TAIL_CALL(f_16e97a8_c7(c)); }
L_16ec6c0:;
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0x4c360000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xcd96u);
    c->pc = 0x16ed814u; TAIL_CALL(f_16e97a8_c7(c));
L_16ec6d0:;
    g_addsub_is(c, 0x213fu);
    if (COND_EQ(c)) { c->pc = 0x16ed818u; TAIL_CALL(f_16e97a8_c7(c)); }
    g_addsub_is(c, 0x23293fu);
    if (COND_EQ(c)) { goto L_16ec708; }
    g_addsub_is(c, 0x28a93fu);
    if (COND_EQ(c)) { goto L_16ec6fc; }
    c->pc = 0x16ed144u; TAIL_CALL(f_16e97a8_c6(c));
L_16ec6ec:;
    g_addsub_is(c, 0x213fu);
    if (COND_EQ(c)) { c->pc = 0x16ed818u; TAIL_CALL(f_16e97a8_c7(c)); }
    g_addsub_is(c, 0x28a93fu);
    if (COND_NE(c)) { c->pc = 0x16ece98u; TAIL_CALL(f_16e97a8_c6(c)); }
L_16ec6fc:;
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x160d08u);
    if ((uint32_t)c->x[8] != 0) { c->pc = 0x16ed818u; TAIL_CALL(f_16e97a8_c7(c)); }
L_16ec708:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x34108u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x16ec718u);
    if (((c->x[0] >> 0) & 1) != 0) { c->pc = 0x16ed818u; TAIL_CALL(f_16e97a8_c7(c)); }
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0x735a0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x2f66u);
    c->pc = 0x16ed814u; TAIL_CALL(f_16e97a8_c7(c));
L_16ec72c:;
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0x55120000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x69b5u);
    c->pc = 0x16ed080u; TAIL_CALL(f_16e97a8_c6(c));
L_16ec73c:;
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0x55120000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x69b5u);
    c->pc = 0x16ed814u; TAIL_CALL(f_16e97a8_c7(c));
L_16ec74c:;
    g_ld64_u(c, 0x4bf9u);
    if (((c->x[13] >> 0) & 1) != 0) { goto L_16ec76c; }
    g_ld64_r(c, 8, 0x25f98a0u);
    g_ld64_u(c, 0x108u);
    g_addi64(c, 0x368100u);
    c->x[30] = 0x16ec768ull; f_14fe7bc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_16ec774; }
L_16ec76c:;
    g_ld64_u(c, 0x47e8u);
    g_st32_u(c, 0x114u);
L_16ec774:;
    c->x[8] = (uint32_t)((uint32_t)c->x[28] & (uint32_t)c->x[24]);
    c->x[28] = (uint32_t)(0xffffffffu);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_16ecc8c; }
    g_ld64_u(c, 0x3ffbu);
    c->x[8] = (uint32_t)(0x1cea0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xfe25u);
    g_st32_u(c, 0x328u);
    c->pc = 0x16ed890u; TAIL_CALL(f_16e97a8_c7(c));
L_16ec798:;
    g_ld32_u(c, 0x6fe9u);
    g_addsub_is(c, 0xb7fu);
    g_csel(c, 0x20ffe8u);
    g_addsub_is(c, 0x293fu);
    g_ldp64_d(c, 0x237d2au);
    c->x[11] = (uint32_t)(0x5fb70000u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0xa25au);
    if (COND_NE(c)) { goto L_16ec7cc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[28]);
    if ((uint32_t)c->x[8] == 0) { goto L_16ec7cc; }
    c->x[8] = (uint32_t)(0x4c360000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xcd96u);
L_16ec7c8:;
    g_st32_u(c, 0x128u);
L_16ec7cc:;
    c->x[28] = (uint32_t)(0xffffffffu);
    if (((c->x[13] >> 0) & 1) == 0) { goto L_16ecc8c; }
    goto L_16ec858;
L_16ec7d8:;
    g_ld64_r(c, 8, 0x25eafb0u);
    g_ld64_u(c, 0x119u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x11514u);
    g_ld64_u(c, 0x2e68u);
    g_ld64_u(c, 0x267bu);
    g_ldst_s(c, 0x1100fa8u);
    g_ld64_u(c, 0x3260u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[13]);
    g_ldst_s(c, 0x1180fa0u);
    if (c->x[0] == 0) { goto L_16ec80c; }
    c->x[30] = 0x16ec80cull; f_19936c8(c);
L_16ec80c:;
    g_addi64(c, 0x2c03e2u);
    g_addi64(c, 0xf07a4u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x361u);
    g_mov64(c, 0x343u);
    rt_blr(c, 20, 0x16ec824u);
    c->x[20] = (uint32_t)((uint32_t)c->x[28] & (uint32_t)c->x[0]);
    g_ldst_s(c, 0x1181fa0u);
    c->x[28] = (uint32_t)(0xffffffffu);
    if (c->x[0] == 0) { goto L_16ec838; }
    c->x[30] = 0x16ec838ull; f_1993698(c);
L_16ec838:;
    g_ldp64_d(c, 0x237d2au);
    c->x[11] = (uint32_t)(0x5fb70000u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0xa25au);
    if ((uint32_t)c->x[20] == 0) { goto L_16ec854; }
    c->x[8] = (uint32_t)(0x3f9c0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x7cf0u);
    g_st32_u(c, 0x128u);
L_16ec854:;
    if (((c->x[23] >> 0) & 1) == 0) { goto L_16ecc8c; }
L_16ec858:;
    g_ld64_u(c, 0x3ffbu);
    g_st32_u(c, 0x14bu);
    c->pc = 0x16ed890u; TAIL_CALL(f_16e97a8_c7(c));
L_16ec864:;
    if ((uint32_t)c->x[20] == 0) { goto L_16ecd20; }
    g_ld64_u(c, 0x3ffbu);
    g_ld32_u(c, 0x6be8u);
    if ((uint32_t)c->x[8] == 0) { c->pc = 0x16ed874u; TAIL_CALL(f_16e97a8_c7(c)); }
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0x55920000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc692u);
    c->pc = 0x16ece10u; TAIL_CALL(f_16e97a8_c6(c));
L_16ec884:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x1a908u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x16ec894u);
    g_ld32_u(c, 0x67e9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_16ecd88; }
L_16ec8a8:;
    g_ld32_u(c, 0x6be8u);
    if ((uint32_t)c->x[8] == 0) { c->pc = 0x16ed084u; TAIL_CALL(f_16e97a8_c6(c)); }
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0x55920000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc692u);
    c->pc = 0x16ed080u; TAIL_CALL(f_16e97a8_c6(c));
L_16ec8c0:;
    g_addsub_is(c, 0x34895fu);
    if (COND_EQ(c)) { c->pc = 0x16ed1b8u; TAIL_CALL(f_16e97a8_c6(c)); }
    g_addsub_is(c, 0x34a95fu);
    if (COND_NE(c)) { c->pc = 0x16ece1cu; TAIL_CALL(f_16e97a8_c6(c)); }
    g_ld32_u(c, 0x6be8u);
    if ((uint32_t)c->x[8] == 0) { c->pc = 0x16ed7bcu; TAIL_CALL(f_16e97a8_c7(c)); }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x1a908u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x16ec8e8u);
    if (((c->x[0] >> 0) & 1) != 0) { c->pc = 0x16ed7bcu; TAIL_CALL(f_16e97a8_c7(c)); }
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0x55920000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc692u);
    c->pc = 0x16ed7b8u; TAIL_CALL(f_16e97a8_c7(c));
L_16ec8fc:;
    g_addsub_is(c, 0x31893fu);
    if (COND_EQ(c)) { goto L_16ecae8; }
    g_addsub_is(c, 0x2c293fu);
L_16ec908:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if (COND_EQ(c)) { goto L_16ecaf4; }
    goto L_16ecb00;
L_16ec914:;
    g_ld64_u(c, 0x3be8u);
    g_st64_u(c, 0x12bfbu);
    g_st64_u(c, 0x12fe8u);
    if (c->x[8] == 0) { goto L_16ec92c; }
    g_ld64_u(c, 0x3be0u);
    c->x[30] = 0x16ec92cull; f_19936c8(c);
L_16ec92c:;
    g_addi64(c, 0xf03e8u);
    g_addi64(c, 0x2503e0u);
    c->x[30] = 0x16ec938ull; f_1381f14(c);
    g_addi64(c, 0xf03e0u);
    c->x[30] = 0x16ec940ull; f_11a8bb8(c);
    c->x[30] = 0x16ec944ull; f_11a8bf4(c);
    c->x[8] = (uint32_t)(0x2d640000u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0xf03e0u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1u);
    c->x[20] = (uint32_t)((uint32_t)c->x[8] + 0x5u);
    c->x[30] = 0x16ec95cull; f_1993608(c);
    g_ld64_u(c, 0x12fe0u);
    g_ld64_u(c, 0x3ffbu);
    if (c->x[0] == 0) { goto L_16ec96c; }
    c->x[30] = 0x16ec96cull; f_1993698(c);
L_16ec96c:;
    g_addsub_rs(c, 0x1533fu);
    if (COND_NE(c)) { c->pc = 0x16ecf0cu; TAIL_CALL(f_16e97a8_c6(c)); }
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0x4c360000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xcd96u);
    c->pc = 0x16ecf08u; TAIL_CALL(f_16e97a8_c6(c));
L_16ec984:;
    g_ld64_u(c, 0x3ffbu);
    g_ld32_u(c, 0x6be8u);
    if ((uint32_t)c->x[8] == 0) { c->pc = 0x16ecf0cu; TAIL_CALL(f_16e97a8_c6(c)); }
    g_ld64_u(c, 0x4be8u);
    g_st32_u(c, 0x114u);
    if (c->x[23] != 0) { c->pc = 0x16ed878u; TAIL_CALL(f_16e97a8_c7(c)); }
    c->pc = 0x16ed880u; TAIL_CALL(f_16e97a8_c7(c));
L_16ec9a0:;
    g_ld64_u(c, 0x4be9u);
    g_ld64_u(c, 0x3ffbu);
    c->x[8] = (uint32_t)(0x80cf0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x40ebu);
    g_st32_u(c, 0x128u);
L_16ec9b4:;
    if (((c->x[28] >> 0) & 1) == 0) { goto L_16ec9c0; }
    g_ld64_u(c, 0x47e8u);
    g_st32_u(c, 0x118u);
L_16ec9c0:;
    if (c->x[23] != 0) { c->pc = 0x16ed878u; TAIL_CALL(f_16e97a8_c7(c)); }
    c->pc = 0x16ed880u; TAIL_CALL(f_16e97a8_c7(c));
L_16ec9c8:;
    c->x[26] = (uint64_t)(0ull | 0ull);
L_16ec9cc:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_16ec9d0:;
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x27509u);
    g_addi64(c, 0xf03e8u);
    g_mov64(c, 0x340u);
    g_addi64(c, 0xf03fcu);
    rt_blr(c, 9, 0x16ec9e8u);
    g_ld8_u(c, 0xf23e8u);
    g_ld64_u(c, 0x1ebe9u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x82554u);
    g_ld8_u(c, 0x3c3e9u);
    g_ld64_u(c, 0x7feau);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_csel(c, 0x8297au);
    g_addsub_rs(c, 0x1d35fu);
    g_csel(c, 0x9d342u);
    if (c->x[2] == 0) { goto L_16eca4c; }
    g_ld64_u(c, 0x1efeau);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addi64(c, 0x3c83e9u);
    c->x[9] = (uint64_t)(c->x[9] | 0x4ull);
    g_csel(c, 0x82920u);
    g_ld64_u(c, 0x83eau);
    c->x[9] = (uint64_t)(c->x[28] | 0x4ull);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x82921u);
    c->x[30] = 0x16eca48ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_16eca5c; }
L_16eca4c:;
    g_addsub_rs(c, 0x1d35fu);
    g_csel(c, 0x217fe8u);
    g_addsub_rs(c, 0x1ea9fu);
    g_csel(c, 0x117d00u);
L_16eca5c:;
    g_addsub_is(c, 0x81fu);
    g_addi64(c, 0xf03e0u);
    g_csel(c, 0x207fe8u);
    g_st32_u(c, 0x6be8u);
    c->x[30] = 0x16eca70ull; f_1993608(c);
    if (c->x[23] == 0) { goto L_16eca7c; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x16eca7cull; f_1993698(c);
L_16eca7c:;
    g_addi64(c, 0x3c83e0u);
    c->x[30] = 0x16eca84ull; f_1993608(c);
    c->pc = 0x16eaa08u; TAIL_CALL(f_16e97a8_c2(c));
L_16eca88:;
    g_addsub_is(c, 0x34893fu);
    if (COND_EQ(c)) { goto L_16ecab0; }
    g_addsub_is(c, 0x34a93fu);
    if (COND_NE(c)) { c->pc = 0x16ed144u; TAIL_CALL(f_16e97a8_c6(c)); }
L_16eca98:;
    g_ld32_u(c, 0x6be8u);
    if ((uint32_t)c->x[8] == 0) { c->pc = 0x16ed818u; TAIL_CALL(f_16e97a8_c7(c)); }
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0x55920000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc692u);
    c->pc = 0x16ed814u; TAIL_CALL(f_16e97a8_c7(c));
L_16ecab0:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x5c508u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x16ecac0u);
    if (((c->x[0] >> 0) & 1) != 0) { c->pc = 0x16ed818u; TAIL_CALL(f_16e97a8_c7(c)); }
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0xa1b30000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4a96u);
    c->pc = 0x16ed814u; TAIL_CALL(f_16e97a8_c7(c));
L_16ecad4:;
    g_addsub_is(c, 0x25093fu);
    if (COND_EQ(c)) { goto L_16ecaf4; }
    g_addsub_is(c, 0x28493fu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if (COND_NE(c)) { goto L_16ecb00; }
L_16ecae8:;
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_16ecafc;
L_16ecaf4:;
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[10] = (uint32_t)(0u | 0x1u);
L_16ecafc:;
    c->x[11] = (uint32_t)(0u | 0x1u);
L_16ecb00:;
    g_stp32_d(c, 0x237d68u);
    g_st32_u(c, 0x4feau);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x63508u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x16ecb18u);
    g_ld64_r(c, 8, 0x25ed628u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x17u);
    g_st64_u(c, 0x2be8u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_EQ(c)) { goto L_16ecb3c; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_16ecb54;
L_16ecb3c:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x2dd08u);
    c->x[1] = (uint32_t)(0x5d480000u);
    c->x[1] = (uint32_t)(((uint32_t)c->x[1] & 0xffff0000u) | 0x3u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x16ecb54u);
L_16ecb54:;
    g_ld32_u(c, 0x6fe9u);
    if (((c->x[0] >> 0) & 1) != 0) { c->pc = 0x16eef74u; TAIL_CALL(f_16e97a8_c9(c)); }
    c->x[8] = (uint32_t)((uint32_t)c->x[26] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { c->pc = 0x16eef74u; TAIL_CALL(f_16e97a8_c9(c)); }
    g_addsub_is(c, 0x2fe93fu);
    if (COND_NE(c)) { goto L_16ecbd0; }
    g_ld64_u(c, 0x3be0u);
    g_st64_u(c, 0x113fbu);
    g_st64_u(c, 0x117e0u);
    if (c->x[0] == 0) { goto L_16ecb80; }
    c->x[30] = 0x16ecb80ull; f_19936c8(c);
L_16ecb80:;
    g_addi64(c, 0xf03e8u);
    g_addi64(c, 0x2203e0u);
    c->x[30] = 0x16ecb8cull; f_1381f14(c);
    g_addi64(c, 0xf03e0u);
    c->x[30] = 0x16ecb94ull; f_11a8bb8(c);
    c->x[30] = 0x16ecb98ull; f_11a8bf4(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0xf03e0u);
    c->x[30] = 0x16ecba4ull; f_1993608(c);
    g_ld64_u(c, 0x117e0u);
    if (c->x[0] == 0) { goto L_16ecbb0; }
    c->x[30] = 0x16ecbb0ull; f_1993698(c);
L_16ecbb0:;
    c->x[8] = (uint32_t)(0x2d640000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1u);
    g_addsub_rs(c, 0x122ffu);
    if (COND_NE(c)) { c->pc = 0x16eef74u; TAIL_CALL(f_16e97a8_c9(c)); }
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0x4c360000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xcd96u);
    c->pc = 0x16eef70u; TAIL_CALL(f_16e97a8_c9(c));
L_16ecbd0:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x5c508u);
    g_mov64(c, 0x320u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x16ecbe4u);
    g_ld64_u(c, 0x2bfbu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16ecc94; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x5c909u);
    g_addi64(c, 0xf03e8u);
    g_mov64(c, 0x320u);
    rt_blr(c, 9, 0x16ecc00u);
    g_ldp64_d(c, 0x3d7c08u);
    g_ld64_u(c, 0x2e69u);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x20ffe8u);
    g_addsub_rs(c, 0x1eeffu);
    g_csel(c, 0x207fe9u);
    c->x[20] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    if (c->x[0] == 0) { goto L_16ecc24; }
    c->x[30] = 0x16ecc24ull; f_1993698(c);
L_16ecc24:;
    if ((uint32_t)c->x[20] == 0) { goto L_16ecc94; }
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0x55120000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x69b5u);
L_16ecc34:;
    g_st32_u(c, 0x109u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->pc = 0x16eef74u; TAIL_CALL(f_16e97a8_c9(c));
L_16ecc40:;
    g_ld64_u(c, 0x2e68u);
    g_ld64_u(c, 0x22100u);
    g_ld64_r(c, 8, 0x25eb878u);
    c->pc = 0x16ea508u; TAIL_CALL(f_16e97a8_c1(c));
L_16ecc54:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x12au);
    g_addsub_is(c, 0x691fu);
    c->x[13] = (uint32_t)(0u | (uint32_t)c->x[23]);
    if (COND_HI(c)) { goto L_16ecc74; }
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0xea4e0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x897eu);
L_16ecc70:;
    g_st32_u(c, 0x109u);
L_16ecc74:;
    g_ld64_u(c, 0x47e8u);
    c->x[28] = (uint32_t)(0xffffffffu);
    if (((c->x[13] >> 0) & 1) == 0) { goto L_16ecc8c; }
    g_ld64_u(c, 0x3ffbu);
    g_st32_u(c, 0x114u);
    c->pc = 0x16ed890u; TAIL_CALL(f_16e97a8_c7(c));
L_16ecc8c:;
    g_ld64_u(c, 0x3ffbu);
    c->pc = 0x16ed890u; TAIL_CALL(f_16e97a8_c7(c));
L_16ecc94:;
    g_ld32_u(c, 0x6fe8u);
    g_addsub_is(c, 0x34891fu);
    if (COND_NE(c)) { c->pc = 0x16ed208u; TAIL_CALL(f_16e97a8_c6(c)); }
    g_addsub_rs(c, 0x1eeffu);
    if (COND_EQ(c)) { c->pc = 0x16ed208u; TAIL_CALL(f_16e97a8_c6(c)); }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x5c508u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x16eccb8u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[26]);
    if (((c->x[0] >> 0) & 1) != 0) { c->pc = 0x16eef74u; TAIL_CALL(f_16e97a8_c9(c)); }
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0xa1b30000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4a96u);
    c->pc = 0x16eef70u; TAIL_CALL(f_16e97a8_c9(c));
L_16eccd0:;
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0x55120000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x69b5u);
L_16eccdc:;
    g_st32_u(c, 0x109u);
L_16ecce0:;
    if (c->x[23] != 0) { c->pc = 0x16ed878u; TAIL_CALL(f_16e97a8_c7(c)); }
    c->pc = 0x16ed880u; TAIL_CALL(f_16e97a8_c7(c));
L_16ecce8:;
    g_ld64_u(c, 0x4be8u);
    g_st32_u(c, 0x11cu);
    if (c->x[23] != 0) { c->pc = 0x16ed878u; TAIL_CALL(f_16e97a8_c7(c)); }
    c->pc = 0x16ed880u; TAIL_CALL(f_16e97a8_c7(c));
L_16eccf8:;
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0x55120000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x69b5u);
    c->pc = 0x16ed7b8u; TAIL_CALL(f_16e97a8_c7(c));
L_16ecd08:;
    g_ld64_u(c, 0x4be8u);
    g_st32_u(c, 0x11cu);
    c->pc = 0x16ed818u; TAIL_CALL(f_16e97a8_c7(c));
L_16ecd14:;
    g_ld64_u(c, 0x4be8u);
    g_st32_u(c, 0x11au);
    c->pc = 0x16ed818u; TAIL_CALL(f_16e97a8_c7(c));
L_16ecd20:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x34108u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x16ecd30u);
    if (((c->x[0] >> 0) & 1) == 0) { c->pc = 0x16ed2ecu; TAIL_CALL(f_16e97a8_c6(c)); }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x62514u);
    g_ld64_u(c, 0x3be8u);
    g_st64_u(c, 0x17ffbu);
    g_st64_u(c, 0x183e8u);
    if (c->x[8] == 0) { goto L_16ecd54; }
    g_ld64_u(c, 0x3be0u);
    c->x[30] = 0x16ecd54ull; f_19936c8(c);
L_16ecd54:;
    g_addi64(c, 0x2f83e1u);
    g_mov64(c, 0x320u);
    rt_blr(c, 20, 0x16ecd60u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x183e0u);
    if (c->x[0] == 0) { goto L_16ecd70; }
    c->x[30] = 0x16ecd70ull; f_1993698(c);
L_16ecd70:;
    g_ld64_u(c, 0x3ffbu);
    if (((c->x[25] >> 0) & 1) == 0) { c->pc = 0x16ed874u; TAIL_CALL(f_16e97a8_c7(c)); }
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0x82f80000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xd90fu);
    c->pc = 0x16ece10u; TAIL_CALL(f_16e97a8_c6(c));
L_16ecd88:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x63508u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x16ecd98u);
    if (((c->x[0] >> 0) & 1) == 0) { c->pc = 0x16ed354u; TAIL_CALL(f_16e97a8_c6(c)); }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x62514u);
    g_ld64_u(c, 0x3be8u);
    g_st64_u(c, 0x143fbu);
    g_st64_u(c, 0x147e8u);
    if (c->x[8] == 0) { goto L_16ecdbc; }
    g_ld64_u(c, 0x3be0u);
    c->x[30] = 0x16ecdbcull; f_19936c8(c);
L_16ecdbc:;
    g_addi64(c, 0x2803e1u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 20, 0x16ecdc8u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x147e0u);
    if (c->x[0] == 0) { goto L_16ecdd8; }
    c->x[30] = 0x16ecdd8ull; f_1993698(c);
L_16ecdd8:;
    if (((c->x[26] >> 0) & 1) == 0) { c->pc = 0x16ed43cu; TAIL_CALL(f_16e97a8_c6(c)); }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x34108u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x16ecdecu);
    if (((c->x[0] >> 0) & 1) == 0) { c->pc = 0x16ed654u; TAIL_CALL(f_16e97a8_c6(c)); }
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0x82f80000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xd90fu);
    c->pc = 0x16ed080u; TAIL_CALL(f_16e97a8_c6(c));
}
static __attribute__((noinline, unused)) void f_16e97a8_c6(Cpu *c) {
    if ((uint32_t)c->pc != 0x16ece00u) { switch ((uint32_t)c->pc) { case 0x16ece0cu: goto L_16ece0c; case 0x16ece10u: goto L_16ece10; case 0x16ece1cu: goto L_16ece1c; case 0x16ece98u: goto L_16ece98; case 0x16eced8u: goto L_16eced8; case 0x16eceecu: goto L_16eceec; case 0x16ecefcu: goto L_16ecefc; case 0x16ecf08u: goto L_16ecf08; case 0x16ecf0cu: goto L_16ecf0c; case 0x16ecf14u: goto L_16ecf14; case 0x16ecf4cu: goto L_16ecf4c; case 0x16ecfa8u: goto L_16ecfa8; case 0x16ed01cu: goto L_16ed01c; case 0x16ed028u: goto L_16ed028; case 0x16ed060u: goto L_16ed060; case 0x16ed074u: goto L_16ed074; case 0x16ed080u: goto L_16ed080; case 0x16ed084u: goto L_16ed084; case 0x16ed094u: goto L_16ed094; case 0x16ed10cu: goto L_16ed10c; case 0x16ed144u: goto L_16ed144; case 0x16ed1b8u: goto L_16ed1b8; case 0x16ed208u: goto L_16ed208; case 0x16ed274u: goto L_16ed274; case 0x16ed278u: goto L_16ed278; case 0x16ed288u: goto L_16ed288; case 0x16ed2ecu: goto L_16ed2ec; case 0x16ed354u: goto L_16ed354; case 0x16ed3d8u: goto L_16ed3d8; case 0x16ed3ecu: goto L_16ed3ec; case 0x16ed3f8u: goto L_16ed3f8; case 0x16ed40cu: goto L_16ed40c; case 0x16ed414u: goto L_16ed414; case 0x16ed424u: goto L_16ed424; case 0x16ed428u: goto L_16ed428; case 0x16ed43cu: goto L_16ed43c; case 0x16ed630u: goto L_16ed630; case 0x16ed654u: goto L_16ed654; case 0x16ed6b8u: goto L_16ed6b8; default: TAIL_CALL(rt_dispatch(c)); } }
L_16ece00:;
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0x55120000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x69b5u);
L_16ece0c:;
    g_ld64_u(c, 0x3ffbu);
L_16ece10:;
    g_st32_u(c, 0x109u);
    if (c->x[23] != 0) { c->pc = 0x16ed878u; TAIL_CALL(f_16e97a8_c7(c)); }
    c->pc = 0x16ed880u; TAIL_CALL(f_16e97a8_c7(c));
L_16ece1c:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x63508u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x16ece2cu);
    if (((c->x[0] >> 0) & 1) == 0) { c->pc = 0x16ed7bcu; TAIL_CALL(f_16e97a8_c7(c)); }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x62514u);
    g_ld64_u(c, 0x3be8u);
    g_mov64(c, 0x35cu);
    g_mov64(c, 0x2b8u);
    g_st64_u(c, 0x15bfbu);
    g_st64_u(c, 0x15fe8u);
    if (c->x[8] == 0) { goto L_16ece58; }
    g_ld64_u(c, 0x3be0u);
    c->x[30] = 0x16ece58ull; f_19936c8(c);
L_16ece58:;
    g_addi64(c, 0x2b03e1u);
    g_mov64(c, 0x320u);
    rt_blr(c, 20, 0x16ece64u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x15fe0u);
    if (c->x[0] == 0) { goto L_16ece74; }
    c->x[30] = 0x16ece74ull; f_1993698(c);
L_16ece74:;
    if (((c->x[23] >> 0) & 1) == 0) { goto L_16ed4d8; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x16ece80ull; f_1430ebc(c);
    g_addsub_is(c, 0x2681fu);
    if (COND_GT(c)) { goto L_16ed694; }
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0x56b30000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xf98du);
    c->pc = 0x16ed7b0u; TAIL_CALL(f_16e97a8_c7(c));
L_16ece98:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x62514u);
    g_ld64_u(c, 0x3be8u);
    g_st64_u(c, 0x1b7fbu);
    g_st64_u(c, 0x1bbe8u);
    if (c->x[8] == 0) { goto L_16eceb8; }
    g_ld64_u(c, 0x3be0u);
    c->x[30] = 0x16eceb8ull; f_19936c8(c);
L_16eceb8:;
    g_addi64(c, 0x3683e1u);
    g_mov64(c, 0x320u);
    rt_blr(c, 20, 0x16ecec4u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x1bbe0u);
    if (c->x[0] == 0) { goto L_16eced4; }
    c->x[30] = 0x16eced4ull; f_1993698(c);
L_16eced4:;
    if (((c->x[26] >> 0) & 1) == 0) { c->pc = 0x16ed818u; TAIL_CALL(f_16e97a8_c7(c)); }
L_16eced8:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x34108u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x16ecee8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16ed3c8; }
L_16eceec:;
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0x82f80000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xd90fu);
    c->pc = 0x16ed814u; TAIL_CALL(f_16e97a8_c7(c));
L_16ecefc:;
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0xa1b30000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4a96u);
L_16ecf08:;
    g_st32_u(c, 0x109u);
L_16ecf0c:;
    if (c->x[23] != 0) { c->pc = 0x16ed878u; TAIL_CALL(f_16e97a8_c7(c)); }
    c->pc = 0x16ed880u; TAIL_CALL(f_16e97a8_c7(c));
L_16ecf14:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x16ecf1cull; f_142f9b4(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_16ecf34; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x63508u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x16ecf30u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16ed544; }
L_16ecf34:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x1a908u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x16ecf44u);
    if (((c->x[0] >> 0) & 1) != 0) { c->pc = 0x16ed7bcu; TAIL_CALL(f_16e97a8_c7(c)); }
    goto L_16ecfa8;
L_16ecf4c:;
    g_ld64_u(c, 0x3be0u);
    g_st64_u(c, 0x16ffbu);
    g_st64_u(c, 0x173e0u);
    if (c->x[0] == 0) { goto L_16ecf60; }
    c->x[30] = 0x16ecf60ull; f_19936c8(c);
L_16ecf60:;
    g_addi64(c, 0xf03e8u);
    g_addi64(c, 0x2d83e0u);
    c->x[30] = 0x16ecf6cull; f_1381f14(c);
    g_addi64(c, 0xf03e0u);
    c->x[30] = 0x16ecf74ull; f_11a8bb8(c);
    c->x[30] = 0x16ecf78ull; f_11a8bf4(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0xf03e0u);
    c->x[30] = 0x16ecf84ull; f_1993608(c);
    g_ld64_u(c, 0x173e0u);
    if (c->x[0] == 0) { goto L_16ecf90; }
    c->x[30] = 0x16ecf90ull; f_1993698(c);
L_16ecf90:;
    g_addsub_rs(c, 0x152ffu);
    if (COND_NE(c)) { goto L_16ecfa8; }
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0x4c360000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xcd96u);
    c->pc = 0x16ed7b8u; TAIL_CALL(f_16e97a8_c7(c));
L_16ecfa8:;
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x25909u);
    g_addi64(c, 0xf03e8u);
    rt_blr(c, 9, 0x16ecfbcu);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x64909u);
    g_addi64(c, 0x2c03e8u);
    g_mov64(c, 0x320u);
    rt_blr(c, 9, 0x16ecfd0u);
    g_addi64(c, 0xf03e0u);
    g_addi64(c, 0x2c03e1u);
    c->x[30] = 0x16ecfdcull; f_139f420(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x2c03e0u);
    c->x[30] = 0x16ecfe8ull; f_1993608(c);
    g_addi64(c, 0xf03e0u);
    c->x[30] = 0x16ecff0ull; f_1993608(c);
    if (((c->x[23] >> 0) & 1) == 0) { c->pc = 0x16ed7bcu; TAIL_CALL(f_16e97a8_c7(c)); }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x64108u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x16ed004u);
    c->x[8] = (uint32_t)(0xe1120000u);
    c->x[9] = (uint32_t)(0x31020000u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x2504u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x263bu);
    g_csel(c, 0xa508u);
L_16ed01c:;
    g_ld64_u(c, 0x4be9u);
    g_st32_u(c, 0x128u);
    c->pc = 0x16ed7bcu; TAIL_CALL(f_16e97a8_c7(c));
L_16ed028:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x16ed030ull; f_122686c(c);
    c->x[30] = 0x16ed034ull; f_10b6ce8(c);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x340u);
    c->x[30] = 0x16ed040ull; f_13681bc(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_16ed084; }
    g_mov64(c, 0x340u);
    c->x[30] = 0x16ed04cull; f_13681e4(c);
    g_addsub_rs(c, 0x1dc1fu);
    if (COND_EQ(c)) { goto L_16ed084; }
    c->x[8] = (uint32_t)(0x1a4e0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x966du);
    goto L_16ed4b0;
L_16ed060:;
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x5c508u);
    g_mov64(c, 0x340u);
    rt_blr(c, 8, 0x16ed070u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_16ed084; }
L_16ed074:;
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0xa1b30000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4a96u);
L_16ed080:;
    g_st32_u(c, 0x109u);
L_16ed084:;
    g_ld64_u(c, 0x3ffbu);
    if (c->x[25] == 0) { c->pc = 0x16ed880u; TAIL_CALL(f_16e97a8_c7(c)); }
    g_mov64(c, 0x320u);
    c->pc = 0x16ed87cu; TAIL_CALL(f_16e97a8_c7(c));
L_16ed094:;
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x62514u);
    g_ld64_u(c, 0x3be0u);
    g_mov64(c, 0x2b8u);
    g_st64_u(c, 0x18ffbu);
    g_st64_u(c, 0x193e0u);
    if (c->x[0] == 0) { goto L_16ed0b4; }
    c->x[30] = 0x16ed0b4ull; f_19936c8(c);
L_16ed0b4:;
    g_addi64(c, 0x3183e1u);
    g_mov64(c, 0x340u);
    rt_blr(c, 20, 0x16ed0c0u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x193e0u);
    if (c->x[0] == 0) { goto L_16ed0d0; }
    c->x[30] = 0x16ed0d0ull; f_1993698(c);
L_16ed0d0:;
    g_mov64(c, 0x315u);
    if (((c->x[23] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_16ed084; }
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x34108u);
    g_mov64(c, 0x340u);
    rt_blr(c, 8, 0x16ed0e8u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_16ed3b8; }
    g_mov64(c, 0x340u);
    c->x[30] = 0x16ed0f4ull; f_1055628(c);
    g_mov64(c, 0x315u);
    if (((c->x[0] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_16ed084; }
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x60d08u);
    g_mov64(c, 0x340u);
    goto L_16ed66c;
L_16ed10c:;
    g_ld64_u(c, 0x2e60u);
    c->x[30] = 0x16ed114ull; f_1319154(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16ed120; }
    g_ld64_u(c, 0x47e8u);
    g_st32_u(c, 0x11au);
L_16ed120:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x34108u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x16ed130u);
    if (((c->x[0] >> 0) & 1) != 0) { c->pc = 0x16ed818u; TAIL_CALL(f_16e97a8_c7(c)); }
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0xbe5a0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xab60u);
    c->pc = 0x16ed814u; TAIL_CALL(f_16e97a8_c7(c));
L_16ed144:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x62514u);
    g_ld64_u(c, 0x3be8u);
    g_mov64(c, 0x2b8u);
    g_st64_u(c, 0x1a7fbu);
    g_st64_u(c, 0x1abe8u);
    if (c->x[8] == 0) { goto L_16ed168; }
    g_ld64_u(c, 0x3be0u);
    c->x[30] = 0x16ed168ull; f_19936c8(c);
L_16ed168:;
    g_addi64(c, 0x3483e1u);
    g_mov64(c, 0x320u);
    rt_blr(c, 20, 0x16ed174u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x1abe0u);
    if (c->x[0] == 0) { goto L_16ed184; }
    c->x[30] = 0x16ed184ull; f_1993698(c);
L_16ed184:;
    g_mov64(c, 0x315u);
    if (((c->x[26] >> 0) & 1) == 0) { c->pc = 0x16ed818u; TAIL_CALL(f_16e97a8_c7(c)); }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x34108u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x16ed19cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16ed608; }
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0x82f80000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xd90fu);
    g_st32_u(c, 0x109u);
    g_mov64(c, 0x315u);
    c->pc = 0x16ed818u; TAIL_CALL(f_16e97a8_c7(c));
L_16ed1b8:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x5c508u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x16ed1c8u);
    if (((c->x[0] >> 0) & 1) != 0) { c->pc = 0x16ed7bcu; TAIL_CALL(f_16e97a8_c7(c)); }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x65109u);
    g_addi64(c, 0xf03e8u);
    g_mov64(c, 0x320u);
    rt_blr(c, 9, 0x16ed1e0u);
    g_ldp64_d(c, 0x3d7c14u);
    g_ld64_u(c, 0x2e77u);
    if (c->x[0] == 0) { goto L_16ed1f0; }
    c->x[30] = 0x16ed1f0ull; f_1993698(c);
L_16ed1f0:;
    g_addsub_rs(c, 0x1de9fu);
    if (COND_NE(c)) { c->pc = 0x16ed7bcu; TAIL_CALL(f_16e97a8_c7(c)); }
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0xa1b30000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x4a96u);
    c->pc = 0x16ed7b8u; TAIL_CALL(f_16e97a8_c7(c));
L_16ed208:;
    g_ld32_u(c, 0x67e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_16ed238; }
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1b108u);
    rt_blr(c, 8, 0x16ed220u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16ed4bc; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x64d08u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x16ed234u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16ed4bc; }
L_16ed238:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x34108u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x16ed248u);
    g_addsub_rs(c, 0x1eeffu);
    if (COND_EQ(c)) { goto L_16ed554; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_16ed554; }
    g_ld32_u(c, 0x4fe8u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[26]);
    if ((uint32_t)c->x[8] == 0) { c->pc = 0x16eef74u; TAIL_CALL(f_16e97a8_c9(c)); }
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0x82f80000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xd90fu);
    c->pc = 0x16eef70u; TAIL_CALL(f_16e97a8_c9(c));
L_16ed274:;
    if ((uint32_t)c->x[20] == 0) { c->pc = 0x16ebe90u; TAIL_CALL(f_16e97a8_c4(c)); }
L_16ed278:;
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0x7b930000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x8f36u);
    c->pc = 0x16ebb00u; TAIL_CALL(f_16e97a8_c3(c));
L_16ed288:;
    g_ld64_u(c, 0x2e68u);
    g_ld64_u(c, 0x22100u);
    c->x[30] = 0x16ed294ull; f_1205998(c);
    if (((c->x[0] >> 0) & 1) == 0) { c->pc = 0x16ed818u; TAIL_CALL(f_16e97a8_c7(c)); }
    g_mov64(c, 0x320u);
    c->x[30] = 0x16ed2a0ull; f_1055628(c);
    if (((c->x[0] >> 0) & 1) != 0) { c->pc = 0x16ed818u; TAIL_CALL(f_16e97a8_c7(c)); }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x62514u);
    g_ld64_u(c, 0x3be8u);
    g_stp64_d(c, 0x7d7d1bu);
    if (c->x[8] == 0) { goto L_16ed2c0; }
    g_ld64_u(c, 0x3be0u);
    c->x[30] = 0x16ed2c0ull; f_19936c8(c);
L_16ed2c0:;
    g_addi64(c, 0x1f03e1u);
    g_mov64(c, 0x320u);
    rt_blr(c, 20, 0x16ed2ccu);
    if (((c->x[0] >> 0) & 1) == 0) { c->pc = 0x16ed774u; TAIL_CALL(f_16e97a8_c7(c)); }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x60d08u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x16ed2e0u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20fff4u);
    c->pc = 0x16ed778u; TAIL_CALL(f_16e97a8_c7(c));
L_16ed2ec:;
    g_ld64_u(c, 0x2e68u);
    g_ld64_u(c, 0x22100u);
    c->x[30] = 0x16ed2f8ull; f_1205998(c);
    if (((c->x[0] >> 0) & 1) == 0) { c->pc = 0x16ed838u; TAIL_CALL(f_16e97a8_c7(c)); }
    g_mov64(c, 0x320u);
    c->x[30] = 0x16ed304ull; f_1055628(c);
    if (((c->x[0] >> 0) & 1) != 0) { c->pc = 0x16ed838u; TAIL_CALL(f_16e97a8_c7(c)); }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x62514u);
    g_ld64_u(c, 0x3be8u);
    g_st64_u(c, 0x177fbu);
    g_st64_u(c, 0x17be8u);
    if (c->x[8] == 0) { goto L_16ed328; }
    g_ld64_u(c, 0x3be0u);
    c->x[30] = 0x16ed328ull; f_19936c8(c);
L_16ed328:;
    g_addi64(c, 0x2e83e1u);
    g_mov64(c, 0x320u);
    rt_blr(c, 20, 0x16ed334u);
    if (((c->x[0] >> 0) & 1) == 0) { c->pc = 0x16ed78cu; TAIL_CALL(f_16e97a8_c7(c)); }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x60d08u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x16ed348u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20fff4u);
    c->pc = 0x16ed790u; TAIL_CALL(f_16e97a8_c7(c));
L_16ed354:;
    g_ld32_u(c, 0x6fe8u);
    if (((c->x[8] >> 31) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_16ed084; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x62514u);
    g_ld64_u(c, 0x3be8u);
    g_mov64(c, 0x2b8u);
    g_st64_u(c, 0x133fbu);
    g_st64_u(c, 0x137e8u);
    if (c->x[8] == 0) { goto L_16ed380; }
    g_ld64_u(c, 0x3be0u);
    c->x[30] = 0x16ed380ull; f_19936c8(c);
L_16ed380:;
    g_addi64(c, 0x2603e1u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 20, 0x16ed38cu);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x137e0u);
    if (c->x[0] == 0) { goto L_16ed39c; }
    c->x[30] = 0x16ed39cull; f_1993698(c);
L_16ed39c:;
    g_mov64(c, 0x315u);
    if (((c->x[26] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_16ed084; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x34108u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x16ed3b4u);
    if (((c->x[0] >> 0) & 1) == 0) { c->pc = 0x16ed74cu; TAIL_CALL(f_16e97a8_c7(c)); }
L_16ed3b8:;
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0x82f80000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xd90fu);
    c->pc = 0x16ed758u; TAIL_CALL(f_16e97a8_c7(c));
L_16ed3c8:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x16ed3d0ull; f_1055628(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16ed618; }
    c->pc = 0x16ed818u; TAIL_CALL(f_16e97a8_c7(c));
L_16ed3d8:;
    g_ld64_u(c, 0x4be9u);
    c->x[8] = (uint32_t)(0xcf9f0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x8ce4u);
    g_st32_u(c, 0x128u);
    c->pc = 0x16eadc4u; TAIL_CALL(f_16e97a8_c2(c));
L_16ed3ec:;
    c->x[8] = (uint32_t)(0x38750000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x66e2u);
    goto L_16ed400;
L_16ed3f8:;
    c->x[8] = (uint32_t)(0x3d850000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x2afu);
L_16ed400:;
    g_ld64_u(c, 0x4be9u);
    g_st32_u(c, 0x128u);
    goto L_16ed418;
L_16ed40c:;
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0xffffffffu);
L_16ed414:;
    g_st32_u(c, 0x109u);
L_16ed418:;
    if (c->x[23] == 0) { goto L_16ed424; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x16ed424ull; f_1993698(c);
L_16ed424:;
    if (((c->x[28] >> 0) & 1) == 0) { c->pc = 0x16ed880u; TAIL_CALL(f_16e97a8_c7(c)); }
L_16ed428:;
    g_ld64_u(c, 0x47e8u);
    c->x[9] = (uint32_t)(0x5fb70000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xa25au);
    g_st32_u(c, 0x109u);
    c->pc = 0x16ed880u; TAIL_CALL(f_16e97a8_c7(c));
L_16ed43c:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x65514u);
    g_ld64_u(c, 0x2e68u);
    g_st64_u(c, 0x13be8u);
    g_ld64_u(c, 0x3260u);
    g_st64_u(c, 0x13fe0u);
    if (c->x[0] == 0) { goto L_16ed45c; }
    c->x[30] = 0x16ed45cull; f_19936c8(c);
L_16ed45c:;
    g_addi64(c, 0x2703e1u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 20, 0x16ed468u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16ed684; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x16ed474ull; f_12e9d08(c);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x13fe0u);
    if (c->x[0] == 0) { goto L_16ed484; }
    c->x[30] = 0x16ed484ull; f_1993698(c);
L_16ed484:;
    if (((c->x[26] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_16ed084; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x64108u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x16ed498u);
    c->x[8] = (uint32_t)(0xe1120000u);
    c->x[9] = (uint32_t)(0x31020000u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x2504u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x263bu);
    g_csel(c, 0xa508u);
L_16ed4b0:;
    g_ld64_u(c, 0x4be9u);
    g_st32_u(c, 0x128u);
    __asm__ volatile("" ::: "memory"); goto L_16ed084;
L_16ed4bc:;
    g_ld32_u(c, 0x6be8u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[26]);
    if ((uint32_t)c->x[8] == 0) { c->pc = 0x16eef74u; TAIL_CALL(f_16e97a8_c9(c)); }
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0x55920000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc692u);
    c->pc = 0x16eef70u; TAIL_CALL(f_16e97a8_c9(c));
L_16ed4d8:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x65514u);
    g_ld64_u(c, 0x2e68u);
    g_st64_u(c, 0x153e8u);
    g_ld64_u(c, 0x3260u);
    g_st64_u(c, 0x157e0u);
    if (c->x[0] == 0) { goto L_16ed4f8; }
    c->x[30] = 0x16ed4f8ull; f_19936c8(c);
L_16ed4f8:;
    g_addi64(c, 0x2a03e1u);
    g_mov64(c, 0x320u);
    rt_blr(c, 20, 0x16ed504u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x157e0u);
    if (c->x[0] == 0) { goto L_16ed514; }
    c->x[30] = 0x16ed514ull; f_1993698(c);
L_16ed514:;
    g_mov64(c, 0x315u);
    g_mov64(c, 0x39au);
    if (((c->x[23] >> 0) & 1) == 0) { c->pc = 0x16ed7bcu; TAIL_CALL(f_16e97a8_c7(c)); }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x64108u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x16ed530u);
    if (((c->x[0] >> 0) & 1) == 0) { c->pc = 0x16ed7a4u; TAIL_CALL(f_16e97a8_c7(c)); }
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0xe1120000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x2504u);
    c->pc = 0x16ed7b0u; TAIL_CALL(f_16e97a8_c7(c));
L_16ed544:;
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0x95cf0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xa728u);
    c->pc = 0x16ed7b8u; TAIL_CALL(f_16e97a8_c7(c));
L_16ed554:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x64d08u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x16ed564u);
    if (((c->x[0] >> 0) & 1) == 0) { c->pc = 0x16ed6e4u; TAIL_CALL(f_16e97a8_c7(c)); }
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1b108u);
    rt_blr(c, 8, 0x16ed578u);
    if (((c->x[0] >> 0) & 1) != 0) { c->pc = 0x16ed728u; TAIL_CALL(f_16e97a8_c7(c)); }
    g_ld32_u(c, 0x6fe8u);
    g_addsub_is(c, 0x29291fu);
    if (COND_NE(c)) { goto L_16ed59c; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x6c908u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x16ed598u);
    if (((c->x[0] >> 0) & 1) == 0) { c->pc = 0x16ed728u; TAIL_CALL(f_16e97a8_c7(c)); }
L_16ed59c:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x63508u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x16ed5acu);
    c->x[30] = 0x16ed5b0ull; f_10d4f04(c);
    g_ld32_u(c, 0x4be8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)~(uint32_t)c->x[0]);
    if (((c->x[8] >> 0) & 1) == 0) { c->pc = 0x16ed728u; TAIL_CALL(f_16e97a8_c7(c)); }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x63508u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x16ed5ccu);
    c->x[30] = 0x16ed5d0ull; f_10d4e2c(c);
    if (((c->x[0] >> 0) & 1) == 0) { c->pc = 0x16eee88u; TAIL_CALL(f_16e97a8_c9(c)); }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x66d08u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x16ed5e4u);
    g_ld32_u(c, 0x6fe8u);
    g_addsub_is(c, 0x6c91fu);
    if (COND_NE(c)) { c->pc = 0x16eee88u; TAIL_CALL(f_16e97a8_c9(c)); }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) == 0) { c->pc = 0x16eee88u; TAIL_CALL(f_16e97a8_c9(c)); }
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0x7b930000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x8f36u);
    c->pc = 0x16ecc34u; TAIL_CALL(f_16e97a8_c5(c));
L_16ed608:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x16ed610ull; f_1055628(c);
    g_mov64(c, 0x315u);
    if (((c->x[0] >> 0) & 1) != 0) { c->pc = 0x16ed818u; TAIL_CALL(f_16e97a8_c7(c)); }
L_16ed618:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x60d08u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x16ed628u);
    if ((uint32_t)c->x[0] != 0) { c->pc = 0x16ed818u; TAIL_CALL(f_16e97a8_c7(c)); }
    c->pc = 0x16ed808u; TAIL_CALL(f_16e97a8_c7(c));
L_16ed630:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x64108u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x16ed640u);
    if (((c->x[0] >> 0) & 1) == 0) { c->pc = 0x16ed764u; TAIL_CALL(f_16e97a8_c7(c)); }
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0xe1120000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x2504u);
    c->pc = 0x16ed7b8u; TAIL_CALL(f_16e97a8_c7(c));
L_16ed654:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x16ed65cull; f_1055628(c);
    if (((c->x[0] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_16ed084; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x60d08u);
    g_mov64(c, 0x2e0u);
L_16ed66c:;
    rt_blr(c, 8, 0x16ed670u);
    if ((uint32_t)c->x[0] != 0) { __asm__ volatile("" ::: "memory"); goto L_16ed084; }
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0xb47a0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x2ab6u);
    __asm__ volatile("" ::: "memory"); goto L_16ed080;
L_16ed684:;
    g_ld64_u(c, 0x13fe0u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_16ed084; }
    c->x[30] = 0x16ed690ull; f_1993698(c);
    __asm__ volatile("" ::: "memory"); goto L_16ed084;
L_16ed694:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x34108u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x16ed6a4u);
    if (((c->x[0] >> 0) & 1) == 0) { c->pc = 0x16ed7ccu; TAIL_CALL(f_16e97a8_c7(c)); }
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0x82f80000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xd90fu);
    c->pc = 0x16ed7b0u; TAIL_CALL(f_16e97a8_c7(c));
L_16ed6b8:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x16ed6c0ull; f_122686c(c);
    g_ld64_r(c, 8, 0x25ec228u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x16ed6d4ull; f_13bc3f0(c);
    c->x[13] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_addsub_rs(c, 0x1031fu);
    if (COND_EQ(c)) { c->pc = 0x16ec160u; TAIL_CALL(f_16e97a8_c4(c)); }
    c->pc = 0x16ec2f8u; TAIL_CALL(f_16e97a8_c4(c));
}
static __attribute__((noinline, unused)) void f_16e97a8_c7(Cpu *c) {
    if ((uint32_t)c->pc != 0x16ed6e4u) { switch ((uint32_t)c->pc) { case 0x16ed728u: goto L_16ed728; case 0x16ed74cu: goto L_16ed74c; case 0x16ed758u: goto L_16ed758; case 0x16ed764u: goto L_16ed764; case 0x16ed774u: goto L_16ed774; case 0x16ed778u: goto L_16ed778; case 0x16ed78cu: goto L_16ed78c; case 0x16ed790u: goto L_16ed790; case 0x16ed7a4u: goto L_16ed7a4; case 0x16ed7b0u: goto L_16ed7b0; case 0x16ed7b8u: goto L_16ed7b8; case 0x16ed7bcu: goto L_16ed7bc; case 0x16ed7ccu: goto L_16ed7cc; case 0x16ed808u: goto L_16ed808; case 0x16ed814u: goto L_16ed814; case 0x16ed818u: goto L_16ed818; case 0x16ed838u: goto L_16ed838; case 0x16ed874u: goto L_16ed874; case 0x16ed878u: goto L_16ed878; case 0x16ed87cu: goto L_16ed87c; case 0x16ed880u: goto L_16ed880; case 0x16ed890u: goto L_16ed890; case 0x16ed89cu: goto L_16ed89c; default: TAIL_CALL(rt_dispatch(c)); } }
L_16ed6e4:;
    g_ld64_u(c, 0x2be8u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_EQ(c)) { c->pc = 0x16eee4cu; TAIL_CALL(f_16e97a8_c9(c)); }
    g_ld32_u(c, 0x6fe8u);
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { c->pc = 0x16eee58u; TAIL_CALL(f_16e97a8_c9(c)); }
    g_ld32_u(c, 0x6fe8u);
    g_ld32_u(c, 0x4fe9u);
    g_addsub_is(c, 0x15491fu);
    g_csel(c, 0x207fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { c->pc = 0x16eee68u; TAIL_CALL(f_16e97a8_c9(c)); }
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0x82f80000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xd90fu);
    c->pc = 0x16ecc34u; TAIL_CALL(f_16e97a8_c5(c));
L_16ed728:;
    g_ld64_u(c, 0x4be8u);
    g_ld32_u(c, 0x108u);
    g_addsub_is(c, 0x211fu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[26]);
    if (COND_NE(c)) { c->pc = 0x16eef74u; TAIL_CALL(f_16e97a8_c9(c)); }
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0x41590000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xad1u);
    c->pc = 0x16eef70u; TAIL_CALL(f_16e97a8_c9(c));
L_16ed74c:;
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0x95cf0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xa728u);
L_16ed758:;
    g_st32_u(c, 0x109u);
    g_mov64(c, 0x315u);
    c->pc = 0x16ed084u; TAIL_CALL(f_16e97a8_c6(c));
L_16ed764:;
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0x31020000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x263bu);
    goto L_16ed7b8;
L_16ed774:;
    c->x[20] = (uint32_t)(0u | 0u);
L_16ed778:;
    g_ld64_u(c, 0xffe0u);
    if (c->x[0] == 0) { goto L_16ed804; }
    c->x[30] = 0x16ed784ull; f_1993698(c);
    if (((c->x[20] >> 0) & 1) != 0) { goto L_16ed808; }
    goto L_16ed818;
L_16ed78c:;
    c->x[20] = (uint32_t)(0u | 0u);
L_16ed790:;
    g_ld64_u(c, 0x17be0u);
    if (c->x[0] == 0) { goto L_16ed824; }
    c->x[30] = 0x16ed79cull; f_1993698(c);
    if (((c->x[20] >> 0) & 1) != 0) { goto L_16ed828; }
    goto L_16ed838;
L_16ed7a4:;
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0x31020000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x263bu);
L_16ed7b0:;
    g_mov64(c, 0x315u);
    g_mov64(c, 0x39au);
L_16ed7b8:;
    g_st32_u(c, 0x109u);
L_16ed7bc:;
    g_ld64_u(c, 0x3ffbu);
    if (c->x[26] == 0) { goto L_16ed880; }
    g_mov64(c, 0x340u);
    goto L_16ed87c;
L_16ed7cc:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x16ed7d4ull; f_1055628(c);
    g_mov64(c, 0x315u);
    g_mov64(c, 0x39au);
    if (((c->x[0] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_16ed7bc; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x60d08u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x16ed7f0u);
    if ((uint32_t)c->x[0] != 0) { __asm__ volatile("" ::: "memory"); goto L_16ed7bc; }
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0xb47a0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x2ab6u);
    __asm__ volatile("" ::: "memory"); goto L_16ed7b8;
L_16ed804:;
    if ((uint32_t)c->x[20] == 0) { goto L_16ed818; }
L_16ed808:;
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0xb47a0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x2ab6u);
L_16ed814:;
    g_st32_u(c, 0x109u);
L_16ed818:;
    g_ld64_u(c, 0x3ffbu);
    if (c->x[23] != 0) { goto L_16ed878; }
    goto L_16ed880;
L_16ed824:;
    if ((uint32_t)c->x[20] == 0) { goto L_16ed838; }
L_16ed828:;
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0xb47a0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x2ab6u);
    c->pc = 0x16ece0cu; TAIL_CALL(f_16e97a8_c6(c));
L_16ed838:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x16ed840ull; f_1304580(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16ed854; }
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0x497a0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xdcf0u);
    c->pc = 0x16ece0cu; TAIL_CALL(f_16e97a8_c6(c));
L_16ed854:;
    g_ld32_u(c, 0x6fe8u);
    g_ld64_u(c, 0x3ffbu);
    g_addsub_is(c, 0x29291fu);
    if (COND_NE(c)) { goto L_16ed874; }
    g_ld64_u(c, 0x4be9u);
    c->x[8] = (uint32_t)(0x46380000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xa83eu);
    g_st32_u(c, 0x128u);
L_16ed874:;
    if (c->x[23] == 0) { goto L_16ed880; }
L_16ed878:;
    g_mov64(c, 0x2e0u);
L_16ed87c:;
    c->x[30] = 0x16ed880ull; f_1993698(c);
L_16ed880:;
    g_ld64_u(c, 0x3be0u);
    c->x[28] = (uint32_t)(0xffffffffu);
    if (c->x[0] == 0) { goto L_16ed890; }
    c->x[30] = 0x16ed890ull; f_1993698(c);
L_16ed890:;
    if (c->x[27] == 0) { goto L_16ed89c; }
    g_mov64(c, 0x360u);
    c->x[30] = 0x16ed89cull; f_1993698(c);
L_16ed89c:;
    g_ld64_r(c, 0, 0x25ec280u);
    c->x[25] = (uint32_t)(0xc2690000u);
    c->x[1] = (uint32_t)(0u | 0x1fu);
    c->x[25] = (uint32_t)(((uint32_t)c->x[25] & 0xffff0000u) | 0x5d1du);
    c->x[30] = 0x16ed8b4ull; f_158b940(c);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if ((uint32_t)c->x[24] == 0) { goto L_16edb10; }
    g_ld64_r(c, 8, 0x25ee978u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8108u);
    rt_blr(c, 8, 0x16ed8d4u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0xbu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x16ed8e4ull; f_1722080(c);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x5d08u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x16ed8f8u);
    g_ld64_r(c, 20, 0x25f98a0u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1bd1bu);
    g_mov64(c, 0x360u);
    c->x[30] = 0x16ed910ull; f_14ebe84(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16ed930; }
    g_mov64(c, 0x360u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x16ed920ull; f_14eb59c(c);
    g_ldst_s(c, 0x1a80bbcu);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[28]);
    g_st32_u(c, 0x9bfcu);
    goto L_16edb10;
L_16ed930:;
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x61508u);
    rt_blr(c, 8, 0x16ed940u);
    g_ld64_r(c, 8, 0x25ed440u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_16edb10; }
    g_ld64_u(c, 0x2e68u);
    g_ld32_u(c, 0x67d01u);
    g_mov64(c, 0x360u);
    c->x[30] = 0x16ed964ull; f_14eba9c(c);
    c->x[8] = (uint32_t)(0x87c60000u);
    c->x[9] = (uint32_t)(0x3b3c0000u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x5ed5u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x69ffu);
    g_st64_u(c, 0x7bffu);
    g_csel(c, 0xa128u);
    g_addi64(c, 0xf03e1u);
    g_st32_u(c, 0x9be8u);
    g_mov64(c, 0x360u);
    g_stp64_d(c, 0x3f7fffu);
    c->x[30] = 0x16ed994ull; f_14eac40(c);
    g_ldp64_d(c, 0x3d7d09u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[9] = (uint64_t)(0ull | 0xccccccccccccccccull);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0xcccdull);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    g_addsub_is(c, 0x4d1fu);
    if (COND_CC(c)) { goto L_16eda20; }
    g_ld64_r(c, 0, 0x25ee910u);
    c->x[30] = 0x16ed9c0ull; f_15bfdd0(c);
    g_addsub_rs(c, 0x1575fu);
    g_csel(c, 0x207fe8u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_16eda5c; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_16eda5c; }
    g_ld64_r(c, 0, 0x25ee910u);
    c->x[30] = 0x16ed9dcull; f_15bec08(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16edad4; }
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_16edad4; }
    g_ld64_u(c, 0x43e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 4));
    g_ld64_u(c, 0x3d00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x61508u);
    rt_blr(c, 8, 0x16eda00u);
    g_ld64_r(c, 8, 0x25ed440u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_16edad4; }
    c->x[8] = (uint32_t)(0xf7a0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xe41au);
    goto L_16eda68;
L_16eda20:;
    g_addi64(c, 0x36827bu);
    g_mov64(c, 0x360u);
    c->x[30] = 0x16eda2cull; f_14ffcfc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16edad4; }
    g_ld64_r(c, 0, 0x25ee910u);
    c->x[30] = 0x16eda3cull; f_15bfdd0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16eda78; }
    c->x[1] = (uint32_t)(0x5u);
    g_mov64(c, 0x360u);
    c->x[30] = 0x16eda4cull; f_14ffc94(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16edad4; }
    c->x[8] = (uint32_t)(0x44c30000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x150du);
    goto L_16eda68;
L_16eda5c:;
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16edad4; }
    c->x[8] = (uint32_t)(0x1a660000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x548eu);
L_16eda68:;
    c->x[9] = (uint32_t)((uint32_t)c->x[23] & 0xffu);
    if ((uint32_t)c->x[9] == 0) { goto L_16edad0; }
    g_ldst_s(c, 0x1ac0ba8u);
    goto L_16edad4;
L_16eda78:;
    g_addsub_rs(c, 0x1575fu);
    if (COND_NE(c)) { goto L_16edad4; }
    g_ld64_r(c, 0, 0x25ee910u);
    c->x[30] = 0x16eda8cull; f_15bec08(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16edad4; }
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_16edad4; }
    g_ld64_u(c, 0x43e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 4));
    g_ld64_u(c, 0x3d00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x61508u);
    rt_blr(c, 8, 0x16edab0u);
    g_ld64_r(c, 8, 0x25ed440u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_16edad4; }
    c->x[8] = (uint32_t)(0x66f20000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x471u);
    __asm__ volatile("" ::: "memory"); goto L_16eda68;
L_16edad0:;
    g_ldst_s(c, 0x1a80ba8u);
L_16edad4:;
    g_ld64_u(c, 0x7bf7u);
    if (c->x[23] == 0) { goto L_16edb10; }
    g_ld64_u(c, 0x7fe8u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_EQ(c)) { goto L_16edb08; }
L_16edae8:;
    g_addi64(c, 0x28509u);
    g_addi64(c, 0x20500u);
    g_st64_u(c, 0x7fe9u);
    c->x[30] = 0x16edaf8ull; f_1993608(c);
    g_ld64_u(c, 0x7fe8u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_16edae8; }
    g_ld64_u(c, 0x7bf7u);
L_16edb08:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x16edb10ull; f_19935d8(c);
L_16edb10:;
    g_ld64_r(c, 0, 0x25ec280u);
    c->x[1] = (uint32_t)(0u | 0x1fu);
    c->x[30] = 0x16edb20ull; f_158b940(c);
    if ((uint32_t)c->x[0] == 0) { goto L_16edb34; }
    g_addi64(c, 0x368260u);
    c->x[30] = 0x16edb2cull; f_14fe8c8(c);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x107f39u);
L_16edb34:;
    g_ld64_r(c, 0, 0x25f5128u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x16edb44ull; f_164656c(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_16edba4; }
    g_ld64_r(c, 0, 0x25f5128u);
    c->x[2] = (uint32_t)(0u | 0x1fu);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x16edb5cull; f_1644e44(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_16edba4; }
    g_st8_u(c, 0xc3ffu);
    g_st8_u(c, 0xa3ffu);
    c->x[0] = (uint64_t)(0x25f5000ull);
    g_st32_u(c, 0x23fcu);
    g_ldp32_d(c, 0xd57443u);
    g_ldp32_d(c, 0xcd74c7u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ldp32_d(c, 0xc97509u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_ldp32_d(c, 0xc5754bu);
    g_ld64_u(c, 0x9400u);
    g_ld32_u(c, 0x9be4u);
    g_st32_u(c, 0x1bebu);
    g_st32_u(c, 0x13eau);
    g_st32_u(c, 0xbe9u);
    g_st32_u(c, 0x3e8u);
    c->x[30] = 0x16edba4ull; f_16468dc(c);
L_16edba4:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x2d08u);
    c->x[2] = (uint32_t)(0u | 0x20u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 8, 0x16edbc0u);
    if ((uint32_t)c->x[0] == 0) { goto L_16edbdc; }
    g_ld64_u(c, 0x660u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x16edbd0ull; f_170277c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16edbdc; }
    c->x[23] = (uint32_t)(0u | 0x1u);
    goto L_16edc10;
L_16edbdc:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x2d08u);
    c->x[2] = (uint32_t)(0x21u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 8, 0x16edbf8u);
    if ((uint32_t)c->x[0] == 0) { goto L_16edcc4; }
    g_ld64_u(c, 0x660u);
    c->x[1] = (uint32_t)(0x21u);
    c->x[30] = 0x16edc08ull; f_170277c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16edcc4; }
    c->x[23] = (uint32_t)(0xffffffffu);
L_16edc10:;
    g_ld64_u(c, 0x2e68u);
    g_ld64_u(c, 0x22100u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x16edc20ull; f_1205d20(c);
    g_ld64_u(c, 0x660u);
    if (c->x[0] == 0) { goto L_16edc78; }
    c->x[30] = 0x16edc2cull; f_1702934(c);
    if (c->x[0] == 0) { goto L_16edc78; }
    g_ld64_u(c, 0x660u);
    c->x[30] = 0x16edc38ull; f_1702934(c);
    g_ld64_u(c, 0x2e68u);
    g_mov64(c, 0x19u);
    g_ld64_u(c, 0x22100u);
    c->x[30] = 0x16edc48ull; f_1205970(c);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0xdbe8u);
    g_ld64_u(c, 0x400u);
    g_st64_u(c, 0xdfe0u);
    if (c->x[0] == 0) { goto L_16edc60; }
    c->x[30] = 0x16edc60ull; f_19936c8(c);
L_16edc60:;
    g_addi64(c, 0x1b03e1u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x16edc6cull; f_15e16e0(c);
    g_ld64_u(c, 0xdfe0u);
    if (c->x[0] == 0) { goto L_16edc78; }
    c->x[30] = 0x16edc78ull; f_1993698(c);
L_16edc78:;
    g_ld64_u(c, 0x2e60u);
    c->x[30] = 0x16edc80ull; f_1729c58(c);
    g_ld64_u(c, 0x12668u);
    g_ld64_u(c, 0xb509u);
    c->x[28] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0xffu);
    if ((uint32_t)c->x[10] == 0) { goto L_16edcc8; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    g_addsub_is(c, 0x2affu);
    fp_imm_s(c, 0, (uint32_t)c->x[9]);
    g_csel(c, 0x5f2e9u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x157d29u);
    fp_fromint_s(c, 1, (uint32_t)c->x[9], 32, 0, 0);
    fp_imm_s(c, 2, 0x3e800000u);
    fp_op_p(c, 0x821u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x20u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0xb6900u);
    goto L_16edcc8;
L_16edcc4:;
    c->x[28] = (uint32_t)(0u | 0u);
L_16edcc8:;
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4d108u);
    rt_blr(c, 8, 0x16edcd8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16edd30; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x3d08u);
    c->x[2] = (uint32_t)(0u | 0x1eu);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 8, 0x16edcf4u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_16edf2c; }
    g_ld64_u(c, 0x2e68u);
    g_ld64_u(c, 0x677u);
    g_st64_u(c, 0xd3e8u);
    g_ld64_u(c, 0x3260u);
    g_st64_u(c, 0xd7e0u);
    if (c->x[0] == 0) { goto L_16edd14; }
    c->x[30] = 0x16edd14ull; f_19936c8(c);
L_16edd14:;
    g_addi64(c, 0x1a03e1u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x16edd20ull; f_17021d8(c);
    g_ld64_u(c, 0xd7e0u);
    if (c->x[0] == 0) { goto L_16edf2c; }
    c->x[30] = 0x16edd2cull; f_1993698(c);
    goto L_16edf2c;
L_16edd30:;
    g_ld64_u(c, 0x660u);
    c->x[1] = (uint32_t)(0u | 0x1eu);
    c->x[30] = 0x16edd3cull; f_170277c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16edf2c; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x3d08u);
    c->x[2] = (uint32_t)(0u | 0x1fu);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 8, 0x16edd58u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_16edf2c; }
    g_ld64_u(c, 0x2e77u);
    g_ld8_u(c, 0x160ee8u);
    if ((uint32_t)c->x[8] == 0) { goto L_16eddb0; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x3d08u);
    c->x[2] = (uint32_t)(0u | 0x1eu);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 8, 0x16edd80u);
    c->x[2] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x16edd90ull; f_172b644(c);
    g_ld64_u(c, 0x2e68u);
    g_ld32_u(c, 0x80909u);
    g_addsub_is(c, 0x893fu);
    if (COND_NE(c)) { goto L_16edf2c; }
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16eded0; }
    g_ld32_u(c, 0x21a69u);
    g_st32_u(c, 0x7a109u);
    goto L_16edf2c;
L_16eddb0:;
    g_ld32_u(c, 0x7a2f4u);
    g_ld32_u(c, 0x21a68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[20]);
    fp_fromint_s(c, 0, (uint32_t)c->x[8], 32, 0, 0);
    g_ld64_u(c, 0x1a68u);
    v_ld_u(c, 0x901u);
    fp_imm_s(c, 2, 0x3e800000u);
    fp_op_p(c, 0x821u | ((uint32_t)FOP_MUL << 15));
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x1a908u);
    fp_cmp_p(c, 0x20u);
    g_mov64(c, 0x2e0u);
    g_csel(c, 0x25fff9u);
    rt_blr(c, 8, 0x16edde8u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_16ede14; }
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1c108u);
    rt_blr(c, 8, 0x16eddfcu);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_16ede14; }
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x48908u);
    rt_blr(c, 8, 0x16ede10u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16ede18; }
L_16ede14:;
    c->x[25] = (uint32_t)(0u | 0u);
L_16ede18:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x3d08u);
    c->x[2] = (uint32_t)(0u | 0x1eu);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 8, 0x16ede30u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x2e60u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_16edec8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x48908u);
    rt_blr(c, 8, 0x16ede48u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16ede70; }
    v_ld_u(c, 0x10ca60u);
    g_ld64_u(c, 0x1a68u);
    v_ld_u(c, 0x901u);
    fp_scalar_fromint_s(c, 0, 0, 0, 0);
    fp_op_p(c, 0x421u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    c->x[8] = (uint32_t)(fp_toint_s(c, 3, 0, 32, 0, 0));
    g_ld64_u(c, 0x2e69u);
    g_st32_u(c, 0x7a128u);
L_16ede70:;
    g_addsub_is(c, 0xa9fu);
    g_csel(c, 0x20ffe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[25]);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_16edf2c; }
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x48908u);
    rt_blr(c, 8, 0x16ede94u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x2e60u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x16edea4ull; f_172b9b4(c);
    g_ld32_u(c, 0x21a68u);
    if (((c->x[23] >> 0) & 1) == 0) { goto L_16edf24; }
    fp_fromint_s(c, 0, (uint32_t)c->x[8], 32, 0, 0);
    g_ld64_u(c, 0x1a68u);
    v_ld_u(c, 0x901u);
    fp_op_p(c, 0x421u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    c->x[8] = (uint32_t)(fp_toint_s(c, 3, 0, 32, 0, 0));
    goto L_16edf24;
L_16edec8:;
    g_st32_u(c, 0x7a01fu);
    goto L_16edf2c;
L_16eded0:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x3d08u);
    c->x[2] = (uint32_t)(0u | 0x1eu);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 8, 0x16edee8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16edf2c; }
    g_ld64_u(c, 0x2e60u);
    g_ld32_u(c, 0x21a68u);
    fp_imm_s(c, 2, 0x3e800000u);
    g_ld32_u(c, 0x7a009u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    fp_fromint_s(c, 0, (uint32_t)c->x[8], 32, 0, 0);
    g_ld64_u(c, 0x1a68u);
    v_ld_u(c, 0x901u);
    fp_op_p(c, 0x821u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x20u);
    if (COND_LT(c)) { goto L_16edf2c; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x16edf20ull; f_172b9b4(c);
    g_ld32_u(c, 0x21a68u);
L_16edf24:;
    g_ld64_u(c, 0x2e69u);
    g_st32_u(c, 0x7a128u);
L_16edf2c:;
    g_ld64_u(c, 0x2e68u);
    g_ld32_u(c, 0x79909u);
    g_addsub_is(c, 0x2929u);
    if (COND_LT(c)) { goto L_16edf44; }
    g_st32_u(c, 0x79909u);
    g_ld64_u(c, 0x2e68u);
L_16edf44:;
    g_ld8_u(c, 0x1df108u);
    if (((c->x[8] >> 2) & 1) != 0) { goto L_16edf54; }
    c->x[20] = (uint32_t)(0u | 0u);
    goto L_16edf84;
L_16edf54:;
    g_ld64_r(c, 0, 0x25f5128u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x16edf64ull; f_1647b08(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16edf70; }
    c->x[20] = (uint32_t)(0u | 0u);
    goto L_16edf84;
L_16edf70:;
    g_ld64_r(c, 0, 0x25f5128u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x16edf80ull; f_1647af4(c);
    c->x[20] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
L_16edf84:;
    g_ld64_r(c, 0, 0x25f5128u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x16edf94ull; f_1647b20(c);
    if (((c->x[20] >> 0) & 1) != 0) { goto L_16edf9c; }
    if (((c->x[0] >> 0) & 1) == 0) { c->pc = 0x16ee06cu; TAIL_CALL(f_16e97a8_c8(c)); }
L_16edf9c:;
    g_ld64_u(c, 0x660u);
    c->x[1] = (uint32_t)(0u | 0x1eu);
    c->x[30] = 0x16edfa8ull; f_170277c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16edfc8; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x3d08u);
    c->x[2] = (uint32_t)(0u | 0x1eu);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 8, 0x16edfc4u);
    if (((c->x[0] >> 0) & 1) != 0) { c->pc = 0x16ee06cu; TAIL_CALL(f_16e97a8_c8(c)); }
L_16edfc8:;
    g_ld64_u(c, 0x660u);
    c->x[1] = (uint32_t)(0x22u);
    c->x[30] = 0x16edfd4ull; f_170277c(c);
    if (((c->x[0] >> 0) & 1) == 0) { c->pc = 0x16ee06cu; TAIL_CALL(f_16e97a8_c8(c)); }
    g_ld64_r(c, 8, 0x25f98a0u);
    g_ld64_u(c, 0x108u);
    g_ldp64_d(c, 0x1722f9u);
    if (c->x[23] == 0) { goto L_16edff4; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x16edff4ull; f_19936c8(c);
L_16edff4:;
    g_ld64_r(c, 8, 0x25f10a0u);
    c->x[0] = (uint64_t)(0x25f5000ull);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x9400u);
    c->x[30] = 0x16ee00cull; f_1646cd8(c);
    g_ld64_u(c, 0x660u);
    c->x[30] = 0x16ee014ull; f_17022e8(c);
    if (((c->x[0] >> 0) & 1) == 0) { c->pc = 0x16ee02cu; TAIL_CALL(f_16e97a8_c8(c)); }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x65908u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x16ee028u);
    c->pc = 0x16ee060u; TAIL_CALL(f_16e97a8_c8(c));
}
static __attribute__((noinline, unused)) void f_16e97a8_c8(Cpu *c) {
    if ((uint32_t)c->pc != 0x16ee02cu) { switch ((uint32_t)c->pc) { case 0x16ee060u: goto L_16ee060; case 0x16ee06cu: goto L_16ee06c; case 0x16ee464u: goto L_16ee464; case 0x16ee81cu: goto L_16ee81c; case 0x16ee8f8u: goto L_16ee8f8; default: TAIL_CALL(rt_dispatch(c)); } }
L_16ee02c:;
    g_stp64_d(c, 0x657ef9u);
    if (c->x[23] == 0) { goto L_16ee03c; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x16ee03cull; f_19936c8(c);
L_16ee03c:;
    g_ld64_r(c, 0, 0x25ec280u);
    g_addi64(c, 0x1903e2u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x16ee054ull; f_1587a4c(c);
    g_ld64_u(c, 0xcfe0u);
    if (c->x[0] == 0) { goto L_16ee060; }
    c->x[30] = 0x16ee060ull; f_1993698(c);
L_16ee060:;
    if (c->x[23] == 0) { goto L_16ee06c; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x16ee06cull; f_1993698(c);
L_16ee06c:;
    if ((uint32_t)c->x[24] == 0) { goto L_16ee088; }
    g_ld64_r(c, 20, 0x25f98a0u);
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x368100u);
    c->x[30] = 0x16ee084ull; f_14fe894(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16ee118; }
L_16ee088:;
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x1df108u);
    if (((c->x[8] >> 5) & 1) == 0) { goto L_16ee334; }
    g_ld64_u(c, 0x660u);
    c->x[1] = (uint32_t)(0x25u);
    c->x[30] = 0x16ee0a0ull; f_170277c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16ee334; }
    g_ld64_r(c, 8, 0x25f98a0u);
    g_ld64_u(c, 0x108u);
    g_ldp64_d(c, 0x1722f4u);
    if (c->x[23] == 0) { goto L_16ee0c0; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x16ee0c0ull; f_19936c8(c);
L_16ee0c0:;
    g_ld64_u(c, 0x660u);
    c->x[30] = 0x16ee0c8ull; f_17022e0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16ee214; }
    g_ld64_r(c, 8, 0x25f10a0u);
    c->x[0] = (uint64_t)(0x25f5000ull);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x9400u);
    c->x[30] = 0x16ee0e4ull; f_1646cd8(c);
    g_stp64_d(c, 0x617ef4u);
    if (c->x[23] == 0) { goto L_16ee0f4; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x16ee0f4ull; f_19936c8(c);
L_16ee0f4:;
    g_ld64_r(c, 0, 0x25ec280u);
    g_addi64(c, 0x1803e2u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x16ee10cull; f_1587b90(c);
    g_ld64_u(c, 0xc7e0u);
    if (c->x[0] != 0) { goto L_16ee324; }
    goto L_16ee328;
L_16ee118:;
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x1df108u);
    if (((c->x[8] >> 5) & 1) == 0) { goto L_16ee334; }
    g_ld64_u(c, 0x660u);
    c->x[1] = (uint32_t)(0x25u);
    c->x[30] = 0x16ee130ull; f_170277c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16ee334; }
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x61508u);
    rt_blr(c, 8, 0x16ee144u);
    g_ld64_r(c, 8, 0x25ed440u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_16ee334; }
    g_ld64_u(c, 0x2e7bu);
    g_ld64_u(c, 0x288u);
    c->x[0] = (uint32_t)(0u | 0x30u);
    g_ld32_u(c, 0x67f79u);
    g_ld64_u(c, 0x1bd1au);
    g_ld64_u(c, 0x36b77u);
    c->x[30] = 0x16ee174ull; f_19935a8(c);
    g_ld32_u(c, 0x67f7bu);
    g_mov64(c, 0x18u);
    g_mov64(c, 0x340u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x16ee188ull; f_14eba9c(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[0]);
    g_mov64(c, 0x300u);
    c->x[2] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[30] = 0x16ee19cull; f_1112e20(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x16ee1a4ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25f2ab0u);
    g_mov64(c, 0x19u);
    g_stp64_d(c, 0x5671fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x167e8u);
    g_ld64_u(c, 0x1308u);
    if (c->x[8] == 0) { goto L_16ee1d0; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_16ee1f8; }
L_16ee1d0:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x16ee1d8ull; f_19936c8(c);
    g_mov64(c, 0x320u);
    c->x[30] = 0x16ee1e0ull; f_19936e8(c);
    g_ld64_u(c, 0x1300u);
    g_stp64_d(c, 0x76338u);
    if (c->x[0] == 0) { goto L_16ee1f0; }
    c->x[30] = 0x16ee1f0ull; f_19936f8(c);
L_16ee1f0:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x16ee1f8ull; f_1993698(c);
L_16ee1f8:;
    g_addi64(c, 0x1403e1u);
    g_mov64(c, 0x2e0u);
    g_stp64_d(c, 0x517f38u);
    c->x[30] = 0x16ee208ull; f_1572348(c);
    g_ld64_u(c, 0xa7e0u);
    if (c->x[0] != 0) { goto L_16ee330; }
    goto L_16ee334;
L_16ee214:;
    g_ld64_u(c, 0x12260u);
    if (c->x[0] == 0) { goto L_16ee264; }
    g_ld32_u(c, 0xc08u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_16ee264; }
    g_ld64_u(c, 0x2678u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x1519u);
    c->x[30] = 0x16ee238ull; f_11f5e50(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x300u);
    rt_blr(c, 25, 0x16ee244u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x16ee250u);
    g_ld64_r(c, 8, 0x25ea270u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_16ee2ac; }
L_16ee264:;
    g_ld64_r(c, 8, 0x25f10a0u);
    c->x[0] = (uint64_t)(0x25f5000ull);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x9400u);
    c->x[30] = 0x16ee27cull; f_1646cd8(c);
    g_stp64_d(c, 0x557ef4u);
    if (c->x[23] == 0) { goto L_16ee28c; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x16ee28cull; f_19936c8(c);
L_16ee28c:;
    g_ld64_r(c, 0, 0x25ec280u);
    g_addi64(c, 0x1503e2u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x16ee2a0ull; f_1587c80(c);
    g_ld64_u(c, 0xafe0u);
    if (c->x[0] != 0) { goto L_16ee324; }
    goto L_16ee328;
L_16ee2ac:;
    g_st8_u(c, 0x3c3ffu);
    g_ld64_u(c, 0x678u);
    g_stp64_d(c, 0x5d7ef4u);
    if (c->x[23] == 0) { goto L_16ee2c4; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x16ee2c4ull; f_19936c8(c);
L_16ee2c4:;
    g_ld64_u(c, 0x2679u);
    g_stp64_d(c, 0x597fffu);
    g_ld64_u(c, 0x12260u);
    c->x[30] = 0x16ee2d4ull; f_11f5e50(c);
    g_ld64_r(c, 8, 0x25ea128u);
    g_ld64_u(c, 0x105u);
    g_ld64_u(c, 0x12268u);
    g_ld64_u(c, 0xd06u);
    g_mov64(c, 0x4u);
    g_addi64(c, 0xf03e8u);
    g_addi64(c, 0x1703e1u);
    g_addi64(c, 0x1603e3u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x322u);
    c->x[7] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x3ffu);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x16ee310ull; f_17008d8(c);
    g_ld64_u(c, 0xb7e0u);
    if (c->x[0] == 0) { goto L_16ee31c; }
    c->x[30] = 0x16ee31cull; f_1993698(c);
L_16ee31c:;
    g_ld64_u(c, 0xbfe0u);
    if (c->x[0] == 0) { goto L_16ee328; }
L_16ee324:;
    c->x[30] = 0x16ee328ull; f_1993698(c);
L_16ee328:;
    if (c->x[23] == 0) { goto L_16ee334; }
    g_mov64(c, 0x2e0u);
L_16ee330:;
    c->x[30] = 0x16ee334ull; f_1993698(c);
L_16ee334:;
    g_ld64_r(c, 0, 0x25f5128u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x16ee344ull; f_164656c(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_16ee4a0; }
    g_ld64_r(c, 20, 0x25f98a0u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1bd17u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x16ee360ull; f_14ebe84(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_16ee4a0; }
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x1df108u);
    if (((c->x[8] >> 3) & 1) == 0) { goto L_16ee4a0; }
    g_ld64_u(c, 0x660u);
    c->x[1] = (uint32_t)(0x23u);
    c->x[30] = 0x16ee37cull; f_170277c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16ee4a0; }
    g_addi64(c, 0xf03e1u);
    g_mov64(c, 0x2e0u);
    g_st64_u(c, 0x7bffu);
    g_stp64_d(c, 0x3f7fffu);
    c->x[30] = 0x16ee394ull; f_14eac40(c);
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x61508u);
    rt_blr(c, 8, 0x16ee3a4u);
    g_ld64_r(c, 24, 0x25ed440u);
    g_ld64_u(c, 0x308u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_16ee444; }
    g_ldp64_d(c, 0x3d7d09u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[9] = (uint64_t)(0ull | 0xccccccccccccccccull);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0xcccdull);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    g_addsub_is(c, 0x2d1fu);
    if (COND_HI(c)) { goto L_16ee3e4; }
    g_addi64(c, 0x368260u);
    c->x[30] = 0x16ee3e0ull; f_14ffcfc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16ee444; }
L_16ee3e4:;
    g_ld64_r(c, 8, 0x25ee978u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8108u);
    rt_blr(c, 8, 0x16ee3fcu);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_r(c, 0, 0x25ee910u);
    c->x[30] = 0x16ee40cull; f_15bfdd0(c);
    if (((c->x[0] >> 0) & 1) == 0) { c->pc = 0x16eede4u; TAIL_CALL(f_16e97a8_c9(c)); }
    g_addi64(c, 0x368260u);
    c->x[1] = (uint32_t)(0x5u);
    c->x[30] = 0x16ee41cull; f_14ffc94(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16ee464; }
    g_ld64_r(c, 0, 0x25f5128u);
    c->x[2] = (uint32_t)(0u | 0x3eu);
    c->x[4] = (uint32_t)(0u | 0x6u);
    c->x[5] = (uint32_t)(0u | 0x6u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x16ee440ull; f_1642534(c);
    goto L_16ee464;
L_16ee444:;
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x64d09u);
    g_addi64(c, 0x1303e8u);
    rt_blr(c, 9, 0x16ee458u);
    g_ld64_u(c, 0x9fe0u);
    if (c->x[0] == 0) { goto L_16ee464; }
    c->x[30] = 0x16ee464ull; f_1993698(c);
L_16ee464:;
    g_ld64_u(c, 0x7bf7u);
    if (c->x[23] == 0) { goto L_16ee4a0; }
    g_ld64_u(c, 0x7fe8u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_EQ(c)) { goto L_16ee498; }
L_16ee478:;
    g_addi64(c, 0x28509u);
    g_addi64(c, 0x20500u);
    g_st64_u(c, 0x7fe9u);
    c->x[30] = 0x16ee488ull; f_1993608(c);
    g_ld64_u(c, 0x7fe8u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_16ee478; }
    g_ld64_u(c, 0x7bf7u);
L_16ee498:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x16ee4a0ull; f_19935d8(c);
L_16ee4a0:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x9908u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x16ee4bcu);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_16ee5f0; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x16ee4d4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16ee5f0; }
    g_ld64_r(c, 0, 0x25ec280u);
    c->x[30] = 0x16ee4e4ull; f_1587b3c(c);
    g_addsub_is(c, 0x481fu);
    if (COND_LT(c)) { goto L_16ee544; }
    g_ld64_r(c, 22, 0x25f5128u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x16ee500ull; f_164825c(c);
    if (c->x[0] == 0) { goto L_16ee544; }
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x16ee510ull; f_164825c(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    rt_blr(c, 8, 0x16ee51cu);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x314cu);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x3148u);
    g_ldst_x(c, 0x1b22c8u);
    g_ldst_x(c, 0x1b26c9u);
    g_ldp32_d(c, 0x95d6au);
    c->x[20] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
    c->x[26] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[8]);
    goto L_16ee548;
L_16ee544:;
    g_ldp32_d(c, 0x95f54u);
L_16ee548:;
    g_ld64_r(c, 25, 0x25f5128u);
    g_mov64(c, 0x320u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x16ee55cull; f_1646ebc(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x320u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x16ee56cull; f_1646f30(c);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x320u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x16ee57cull; f_1646fa4(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x320u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x16ee58cull; f_1647018(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[24]);
    g_addsub_rs(c, 0x1235fu);
    if (COND_GE(c)) { goto L_16ee5f0; }
    g_addsub_rs(c, 0x1635fu);
    if (COND_LE(c)) { goto L_16ee5f0; }
    g_addsub_rs(c, 0x15a88u);
    if (COND_LE(c)) { goto L_16ee5f0; }
    c->x[9] = (uint32_t)((uint32_t)c->x[23] + (uint32_t)c->x[22]);
    g_addsub_rs(c, 0x1269fu);
    if (COND_GE(c)) { goto L_16ee5f0; }
    c->x[9] = (uint32_t)(0x38e30000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x8e39u);
    c->x[9] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[23] * (int64_t)(int32_t)(uint32_t)c->x[9]));
    c->x[10] = (uint64_t)(ROR64(c->x[9], 63) & 0x1ull);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xffffffff80000000ull) | (ROR64(c->x[9], 33) & 0x7fffffffull));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    c->x[8] = (uint32_t)(sdiv32((uint32_t)c->x[8], (uint32_t)c->x[9]));
    g_addsub_is(c, 0x1091fu);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_csel(c, 0x62128u);
    g_ld64_u(c, 0x2e69u);
    g_ld64_u(c, 0x22129u);
    g_st32_u(c, 0x6928u);
    g_ld32_u(c, 0x9ff4u);
    goto L_16ee604;
L_16ee5f0:;
    g_ld32_u(c, 0x9ff4u);
    if ((uint32_t)c->x[28] != 0) { goto L_16ee604; }
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x1df108u);
    if (((c->x[8] >> 3) & 1) == 0) { c->pc = 0x16eeb38u; TAIL_CALL(f_16e97a8_c9(c)); }
L_16ee604:;
    c->x[22] = 0x1c8c1a0ull;
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x16bffu);
    g_st64_u(c, 0x167ffu);
    g_st64_u(c, 0x163ffu);
    c->x[30] = 0x16ee620ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x2c03e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x16ee630ull; f_19935f8(c);
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x43d09u);
    g_addi64(c, 0x1203e8u);
    rt_blr(c, 9, 0x16ee644u);
    g_ld64_u(c, 0x93e0u);
    if (c->x[0] == 0) { goto L_16ee6bc; }
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x1df108u);
    if (((c->x[8] >> 3) & 1) == 0) { goto L_16ee664; }
    g_ld32_u(c, 0x1008u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_16ee6bc; }
L_16ee664:;
    g_addi64(c, 0xf03e8u);
    c->x[30] = 0x16ee66cull; f_1228190(c);
    g_ld8_u(c, 0xb03e8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_16ee680; }
    g_st32_u(c, 0x2c7ffu);
    g_st8_u(c, 0xb03ffu);
    goto L_16ee68c;
L_16ee680:;
    g_ld64_u(c, 0x16be8u);
    g_st32_u(c, 0x11fu);
    g_st64_u(c, 0x167ffu);
L_16ee68c:;
    g_addi64(c, 0x2c03e0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x16ee698ull; f_1993798(c);
    g_ldp64_d(c, 0x3f7d09u);
    g_st64_u(c, 0x16be8u);
    g_ld64_u(c, 0x7be8u);
    g_addi64(c, 0xf03e0u);
    g_st64_u(c, 0x167e9u);
    g_stp64_d(c, 0x3f7fffu);
    g_st64_u(c, 0x163e8u);
    g_st64_u(c, 0x7bffu);
    c->x[30] = 0x16ee6bcull; f_1993608(c);
L_16ee6bc:;
    g_ld64_u(c, 0x2e68u);
    g_ld64_u(c, 0x93f6u);
    g_ld8_u(c, 0x1df109u);
    if (((c->x[9] >> 3) & 1) != 0) { goto L_16ee744; }
    if (c->x[22] != 0) { goto L_16ee754; }
    c->x[22] = 0x1c8c1a0ull;
    g_st64_u(c, 0x7bffu);
    g_stp64_d(c, 0x3f7fffu);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x16ee6e8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0xf03e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x16ee6f8ull; f_19935f8(c);
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0x337fffu);
    g_st64_u(c, 0x63ffu);
    c->x[30] = 0x16ee708ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0xc03e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x16ee718ull; f_19935f8(c);
    g_ld64_r(c, 0, 0x25f5128u);
    g_addi64(c, 0xf03e2u);
    g_addi64(c, 0xc03e3u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x16ee730ull; f_1646e28(c);
    g_addi64(c, 0xc03e0u);
    c->x[30] = 0x16ee738ull; f_1993608(c);
    g_addi64(c, 0xf03e0u);
    c->x[30] = 0x16ee740ull; f_1993608(c);
    c->pc = 0x16eeb24u; TAIL_CALL(f_16e97a8_c9(c));
L_16ee744:;
    if (c->x[22] == 0) { c->pc = 0x16eeb24u; TAIL_CALL(f_16e97a8_c9(c)); }
    g_ld32_u(c, 0x12c9u);
    g_addsub_is(c, 0x493fu);
    if (COND_GE(c)) { c->pc = 0x16eeb24u; TAIL_CALL(f_16e97a8_c9(c)); }
L_16ee754:;
    g_st64_u(c, 0x8be8u);
    g_ld64_u(c, 0x3260u);
    g_st64_u(c, 0x8fe0u);
    if (c->x[0] == 0) { goto L_16ee768; }
    c->x[30] = 0x16ee768ull; f_19936c8(c);
L_16ee768:;
    g_addi64(c, 0x1103e1u);
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x16ee778ull; f_1229318(c);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x8fe0u);
    if (c->x[0] == 0) { goto L_16ee788; }
    c->x[30] = 0x16ee788ull; f_1993698(c);
L_16ee788:;
    g_ldp64_d(c, 0x15928u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_16ee7f8; }
    g_ld64_u(c, 0x93e0u);
    g_mov64(c, 0x2b7u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x16ee7a4ull; f_122b050(c);
    g_ld32_u(c, 0x14u);
    g_ldp64_d(c, 0x15928u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { goto L_16ee7c0; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x16ee7bcull; f_19936b8(c);
    g_ld64_u(c, 0x2c8u);
L_16ee7c0:;
    g_st32_u(c, 0x1914u);
    g_ld64_u(c, 0x93e0u);
    c->x[30] = 0x16ee7ccull; f_1229204(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x2f5u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16ee7f8; }
    g_ldp64_d(c, 0x15928u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { goto L_16ee7f0; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x16ee7ecull; f_19936b8(c);
    g_ld64_u(c, 0x2c8u);
L_16ee7f0:;
    c->x[9] = (uint32_t)(0x17au);
    g_st32_u(c, 0x1909u);
L_16ee7f8:;
    g_ldp64_d(c, 0x15928u);
    c->x[10] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[11] = (uint64_t)(ROR64(c->x[10], 5) & 0x7ffffffffffffffull);
    g_addsub_is(c, 0x297fu);
    if (COND_LT(c)) { c->pc = 0x16ee9a4u; TAIL_CALL(f_16e97a8_c9(c)); }
    c->x[24] = (uint64_t)(0x1c8c000ull);
    c->x[26] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 36) & 1)) & 0xffffffff00000000ull) | (ROR64(c->x[10], 5) & 0xffffffffull));
    c->x[23] = (uint64_t)(0xffffffffffffffffull);
    g_addi64(c, 0x1a0318u);
L_16ee81c:;
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addi64(c, 0x175bu);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[9], 5) & 0x7ffffffffffffffull));
    g_addsub_rs(c, 0x1ed3fu);
    if (COND_HI(c)) { goto L_16ee83c; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x16ee838ull; f_19936b8(c);
    g_ld64_u(c, 0x2c8u);
L_16ee83c:;
    c->x[8] = (uint64_t)(c->x[8] + (c->x[27] << 5));
    g_st8_u(c, 0x751fu);
    g_ldp64_d(c, 0x15928u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[9], 5) & 0x7ffffffffffffffull));
    g_addsub_rs(c, 0x1ed3fu);
    if (COND_HI(c)) { goto L_16ee864; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x16ee860ull; f_19936b8(c);
    g_ld64_u(c, 0x2c8u);
L_16ee864:;
    c->x[0] = (uint64_t)(c->x[8] + (c->x[27] << 5));
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x16ee870ull; f_139fe98(c);
    g_ldp64_d(c, 0x15928u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[9], 5) & 0x7ffffffffffffffull));
    g_addsub_rs(c, 0x1ed3fu);
    if (COND_HI(c)) { goto L_16ee890; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x16ee88cull; f_19936b8(c);
    g_ld64_u(c, 0x2c8u);
L_16ee890:;
    g_mov64(c, 0x300u);
    c->x[25] = (uint64_t)(c->x[8] + (c->x[27] << 5));
    c->x[30] = 0x16ee89cull; f_19935e8(c);
    g_ld8_u(c, 0x329u);
    g_ld64_u(c, 0x72au);
    g_mov64(c, 0x8u);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_csel(c, 0x82969u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { c->pc = 0x16ee994u; TAIL_CALL(f_16e97a8_c9(c)); }
    g_mov64(c, 0x320u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x2e2u);
    g_mov64(c, 0x303u);
    g_mov64(c, 0x104u);
    c->x[30] = 0x16ee8d4ull; f_1993908(c);
    if ((uint32_t)c->x[0] != 0) { c->pc = 0x16ee994u; TAIL_CALL(f_16e97a8_c9(c)); }
    g_ldp64_d(c, 0x15928u);
    c->x[25] = (uint64_t)(c->x[8] + (c->x[27] << 5));
    g_addi64(c, 0x20328u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { c->pc = 0x16ee978u; TAIL_CALL(f_16e97a8_c9(c)); }
    g_mov64(c, 0x2b7u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_addi64(c, 0x20534u);
L_16ee8f8:;
    g_ld8_u(c, 0x328u);
    if (((c->x[8] >> 0) & 1) != 0) { c->pc = 0x16ee90cu; TAIL_CALL(f_16e97a8_c9(c)); }
    g_st32_u(c, 0x73fu);
    g_st8_u(c, 0x33fu);
    c->pc = 0x16ee918u; TAIL_CALL(f_16e97a8_c9(c));
}
static __attribute__((noinline, unused)) void f_16e97a8_c9(Cpu *c) {
    if ((uint32_t)c->pc != 0x16ee90cu) { switch ((uint32_t)c->pc) { case 0x16ee918u: goto L_16ee918; case 0x16ee978u: goto L_16ee978; case 0x16ee994u: goto L_16ee994; case 0x16ee9a4u: goto L_16ee9a4; case 0x16eeb24u: goto L_16eeb24; case 0x16eeb38u: goto L_16eeb38; case 0x16eede4u: goto L_16eede4; case 0x16eee4cu: goto L_16eee4c; case 0x16eee58u: goto L_16eee58; case 0x16eee68u: goto L_16eee68; case 0x16eee88u: goto L_16eee88; case 0x16eef70u: goto L_16eef70; case 0x16eef74u: goto L_16eef74; default: TAIL_CALL(rt_dispatch(c)); } }
L_16ee90c:;
    g_ld64_u(c, 0xb28u);
    g_st32_u(c, 0x11fu);
    g_st64_u(c, 0x73fu);
L_16ee918:;
    g_mov64(c, 0x320u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x16ee924ull; f_1993798(c);
    g_ldp64_d(c, 0xb6528u);
    g_mov64(c, 0x33cu);
    g_stp64_d(c, 0x36528u);
    g_ldst_s(c, 0x20df88u);
    g_st64_u(c, 0x328u);
    g_stp64_d(c, 0xb67ffu);
    g_st64_u(c, 0x39fu);
    g_ld16_u(c, 0x7b28u);
    g_st16_u(c, 0x3b28u);
    g_ld32_u(c, 0x3b28u);
    g_addsub_rs(c, 0x1f29fu);
    g_st32_u(c, 0x1b28u);
    g_mov64(c, 0x399u);
    if (COND_NE(c)) { c->pc = 0x16ee8f8u; TAIL_CALL(f_16e97a8_c8(c)); }
    g_ld64_u(c, 0x6c8u);
    g_addsub_rs(c, 0x1f11fu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x2f5u);
    c->x[23] = (uint64_t)(0xffffffffffffffffull);
    if (COND_NE(c)) { goto L_16ee97c; }
    goto L_16ee994;
L_16ee978:;
    g_mov64(c, 0x33cu);
L_16ee97c:;
    g_addi64(c, 0x20500u);
    g_st64_u(c, 0x6c0u);
    c->x[30] = 0x16ee988ull; f_1993608(c);
    g_ld64_u(c, 0x6c8u);
    g_addsub_rs(c, 0x1f11fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_16ee97c; }
L_16ee994:;
    g_ldp64_d(c, 0x15928u);
    g_addsub_is(c, 0x2f5fu);
    g_mov64(c, 0x37au);
    if (COND_GT(c)) { c->pc = 0x16ee81cu; TAIL_CALL(f_16e97a8_c8(c)); }
L_16ee9a4:;
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[8], 5) & 0x7ffffffffffffffull));
    g_addsub_is(c, 0x8d1fu);
    if (COND_LS(c)) { goto L_16eea88; }
    c->x[23] = 0x1cafe34ull;
    g_st64_u(c, 0x6fffu);
    g_stp64_d(c, 0x397fffu);
    g_mov64(c, 0x2e0u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x16ee9d0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0xd83e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x16ee9e0ull; f_19935f8(c);
    g_addi64(c, 0xf03e0u);
    g_addi64(c, 0xd83e1u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x16ee9f8ull; f_11fc06c(c);
    g_addi64(c, 0xd83e0u);
    c->x[30] = 0x16eea00ull; f_1993608(c);
    g_ld64_u(c, 0x6c8u);
L_16eea04:;
    g_mov64(c, 0x114u);
    g_addi64(c, 0x20697u);
L_16eea0c:;
    g_addi64(c, 0x20500u);
    g_st64_u(c, 0x6c0u);
    c->x[30] = 0x16eea18ull; f_1993608(c);
    g_ld64_u(c, 0x6c8u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_16eea0c; }
    g_ld64_u(c, 0x2c9u);
    c->x[9] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[9], 5) & 0x7ffffffffffffffull));
    g_addsub_is(c, 0x8d3fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_16eea04; }
    g_ld64_u(c, 0xac8u);
    g_addi64(c, 0xf03f8u);
    g_addi64(c, 0xf03e1u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_EQ(c)) { goto L_16eea74; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x16eea54ull; f_1993638(c);
    g_ld16_u(c, 0x21be8u);
    g_ldst_s(c, 0x1fc0688u);
    g_ld32_u(c, 0x10be8u);
    g_ldst_s(c, 0x1f80a88u);
    g_ld64_u(c, 0x6c8u);
    g_addi64(c, 0x20108u);
    g_st64_u(c, 0x6c8u);
    goto L_16eea7c;
L_16eea74:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x16eea7cull; f_122b9ec(c);
L_16eea7c:;
    g_mov64(c, 0x300u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x16eea88ull; f_1993608(c);
L_16eea88:;
    g_addi64(c, 0xf03e8u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x16eea94ull; f_11fc48c(c);
    c->x[23] = 0x1c8c1a0ull;
    g_st64_u(c, 0x63ffu);
    g_stp64_d(c, 0x337fffu);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x16eeaacull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0xc03e0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x16eeabcull; f_19935f8(c);
    g_ld64_r(c, 0, 0x25f5128u);
    g_addi64(c, 0xf03e2u);
    g_addi64(c, 0xc03e3u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x16eead4ull; f_1646e28(c);
    g_addi64(c, 0xc03e0u);
    c->x[30] = 0x16eeadcull; f_1993608(c);
    g_addi64(c, 0xf03e0u);
    c->x[30] = 0x16eeae4ull; f_1993608(c);
    g_ld64_u(c, 0x2d5u);
    if (c->x[21] == 0) { goto L_16eeb1c; }
    g_ld64_u(c, 0x6c8u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_16eeb14; }
L_16eeaf8:;
    g_addi64(c, 0x20500u);
    g_st64_u(c, 0x6c0u);
    c->x[30] = 0x16eeb04ull; f_1993608(c);
    g_ld64_u(c, 0x6c8u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_16eeaf8; }
    g_ld64_u(c, 0x2d5u);
L_16eeb14:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x16eeb1cull; f_19935d8(c);
L_16eeb1c:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x16eeb24ull; f_19935d8(c);
L_16eeb24:;
    g_ld64_u(c, 0x97e0u);
    if (c->x[0] == 0) { goto L_16eeb30; }
    c->x[30] = 0x16eeb30ull; f_1993698(c);
L_16eeb30:;
    g_addi64(c, 0x2c03e0u);
    c->x[30] = 0x16eeb38ull; f_1993608(c);
L_16eeb38:;
    g_ld64_u(c, 0x2675u);
    if (c->x[21] == 0) { goto L_16eedc0; }
    g_ld64_u(c, 0x2e68u);
    if (c->x[8] == 0) { goto L_16eeb8c; }
    g_ld32_u(c, 0x2f269u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_st32_u(c, 0x2f269u);
    g_addsub_is(c, 0x3c93fu);
    if (COND_NE(c)) { goto L_16eeb8c; }
    g_st32_u(c, 0x2f27fu);
    g_st64_u(c, 0x53e8u);
    g_ld64_u(c, 0x3260u);
    g_st64_u(c, 0x57e0u);
    if (c->x[0] == 0) { goto L_16eeb74; }
    c->x[30] = 0x16eeb74ull; f_19936c8(c);
L_16eeb74:;
    g_addi64(c, 0xa03e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x16eeb80ull; f_12458f0(c);
    g_ld64_u(c, 0x57e0u);
    if (c->x[0] == 0) { goto L_16eeb8c; }
    c->x[30] = 0x16eeb8cull; f_1993698(c);
L_16eeb8c:;
    fp_imm_s(c, 0, 0u);
    c->x[0] = 0x1ce6323ull;
    c->x[30] = 0x16eeb9cull; f_16aaf64(c);
    g_ld8_u(c, 0x68668u);
    if ((uint32_t)c->x[8] != 0) { goto L_16eebb0; }
    g_ld64_u(c, 0xea60u);
    c->x[1] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    c->x[30] = 0x16eebb0ull; f_16b5280(c);
L_16eebb0:;
    c->x[30] = 0x16eebb4ull; f_16aaf90(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[20]);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_16eebe4; }
    c->x[8] = 0x2661e00ull;
    g_st32_u(c, 0x91fu);
    c->x[30] = 0x16eebccull; f_138161c(c);
    c->x[30] = 0x16eebd0ull; f_113f2c0(c);
    c->x[30] = 0x16eebd4ull; f_137fef0(c);
    g_ld64_u(c, 0x1be60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x16eebe4u);
L_16eebe4:;
    g_ld32_u(c, 0x7268u);
    if ((uint32_t)c->x[8] == 0) { goto L_16eed88; }
    fp_imm_s(c, 8, 0u);
    c->x[27] = (uint64_t)(0x2661000ull);
    c->x[21] = (uint64_t)(0x1ce6000ull);
    c->x[23] = (uint64_t)(0x1ce6000ull);
    c->x[8] = (uint32_t)(0u | 0u);
    g_addi64(c, 0xe0037bu);
    g_addi64(c, 0x3362b5u);
    c->x[28] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x35c2f7u);
L_16eec10:;
    g_ld64_u(c, 0x2e69u);
    g_ld64_u(c, 0x366bu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ld64_u(c, 0x2d2au);
    g_ldst_x(c, 0x53a178u);
    g_addsub_rs(c, 0x1e15fu);
    if (COND_NE(c)) { goto L_16eed78; }
    g_ld8_u(c, 0x68668u);
    if ((uint32_t)c->x[8] != 0) { goto L_16eec74; }
    if (c->x[24] == 0) { goto L_16eec74; }
    v_ld_u(c, 0x1ed20u);
    c->x[30] = 0x16eec40ull; f_12d461c(c);
    g_ld64_u(c, 0x2e68u);
    v_ld_u(c, 0x20d00u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x16eec50ull; f_12d461c(c);
    g_ld64_u(c, 0x2e68u);
    v_ld_u(c, 0x22d00u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x16eec60ull; f_12d461c(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[30] = 0x16eec74ull; f_1706110(c);
L_16eec74:;
    g_ld32_u(c, 0xb68u);
    c->x[9] = (uint32_t)((uint32_t)c->x[28] << ((uint32_t)c->x[20] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    if ((uint32_t)c->x[10] != 0) { goto L_16eed78; }
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    g_mov64(c, 0x2a0u);
    g_st32_u(c, 0xb68u);
    c->x[30] = 0x16eec98ull; f_16aaf64(c);
    g_ld8_u(c, 0x68668u);
    if ((uint32_t)c->x[8] != 0) { goto L_16eeca8; }
    g_ld64_u(c, 0x2a60u);
    c->x[30] = 0x16eeca8ull; f_16d8de0(c);
L_16eeca8:;
    c->x[30] = 0x16eecacull; f_16aaf90(c);
    g_ld64_u(c, 0x3668u);
    g_ldst_x(c, 0x5bd100u);
    if (c->x[0] == 0) { goto L_16eed64; }
    g_ld8_u(c, 0x68668u);
    if ((uint32_t)c->x[8] != 0) { goto L_16eed00; }
    c->x[30] = 0x16eecc4ull; f_1246298(c);
    g_addsub_is(c, 0x2801u);
    if (COND_LT(c)) { goto L_16eecd8; }
    g_ld64_u(c, 0x3668u);
    g_ldst_x(c, 0x5bd100u);
    c->x[30] = 0x16eecd8ull; f_12462a0(c);
L_16eecd8:;
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[0] = 0x1ce634aull;
    c->x[30] = 0x16eece8ull; f_16aaf64(c);
    g_ld64_u(c, 0x3668u);
    g_ldst_x(c, 0x5bd100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xbd08u);
    rt_blr(c, 8, 0x16eecfcu);
    c->x[30] = 0x16eed00ull; f_16aaf90(c);
L_16eed00:;
    g_ld8_u(c, 0x68668u);
    if ((uint32_t)c->x[8] != 0) { goto L_16eed78; }
    g_ld64_u(c, 0x3668u);
    c->x[25] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    g_ld64_u(c, 0x2660u);
    g_ldst_x(c, 0x1be518u);
    c->x[30] = 0x16eed1cull; f_1246258(c);
    g_ld64_r(c, 8, 0x25ecb50u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    g_csel(c, 0x207fe1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x16eed3cull; f_124192c(c);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x16eed48ull; f_16aaf64(c);
    g_ld64_u(c, 0x3668u);
    g_ldst_x(c, 0x1be500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xcd08u);
    rt_blr(c, 8, 0x16eed5cu);
    c->x[30] = 0x16eed60ull; f_16aaf90(c);
    goto L_16eed78;
L_16eed64:;
    g_ld64_u(c, 0xea60u);
    c->x[30] = 0x16eed6cull; f_16b5244(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_16eed78; }
    g_ld64_u(c, 0xea60u);
    c->x[30] = 0x16eed78ull; f_16b524c(c);
L_16eed78:;
    g_ld32_u(c, 0x7269u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_16eec10; }
L_16eed88:;
    if (((c->x[22] >> 0) & 1) == 0) { goto L_16eedb0; }
    fp_imm_s(c, 0, 0u);
    c->x[0] = 0x1ce6367ull;
    c->x[30] = 0x16eed9cull; f_16aaf64(c);
    g_ld8_u(c, 0x68668u);
    if ((uint32_t)c->x[8] != 0) { goto L_16eedac; }
    g_ld64_u(c, 0xba60u);
    c->x[30] = 0x16eedacull; f_1718b94(c);
L_16eedac:;
    c->x[30] = 0x16eedb0ull; f_16aaf90(c);
L_16eedb0:;
    g_ld8_u(c, 0x68668u);
    if ((uint32_t)c->x[8] == 0) { goto L_16eedc0; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x16eedc0ull; f_16eefb0(c);
L_16eedc0:;
    g_addi64(c, 0x4803ffu);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    v_ld_s(c, 0x382fe8u);
    return;
L_16eede4:;
    g_addsub_rs(c, 0x156ffu);
    if (COND_NE(c)) { c->pc = 0x16ee464u; TAIL_CALL(f_16e97a8_c8(c)); }
    g_ld64_r(c, 0, 0x25ee910u);
    c->x[30] = 0x16eedf8ull; f_15bec08(c);
    if (((c->x[0] >> 0) & 1) == 0) { c->pc = 0x16ee464u; TAIL_CALL(f_16e97a8_c8(c)); }
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { c->pc = 0x16ee464u; TAIL_CALL(f_16e97a8_c8(c)); }
    g_ld64_u(c, 0x43e9u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 4));
    g_ld64_u(c, 0x3d00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x61508u);
    rt_blr(c, 8, 0x16eee1cu);
    g_ld64_u(c, 0x308u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { c->pc = 0x16ee464u; TAIL_CALL(f_16e97a8_c8(c)); }
    g_ld64_r(c, 0, 0x25f5128u);
    c->x[2] = (uint32_t)(0u | 0x3eu);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[4] = (uint32_t)(0u | 0x6u);
    c->x[5] = (uint32_t)(0u | 0x6u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x16eee48ull; f_1642534(c);
    c->pc = 0x16ee464u; TAIL_CALL(f_16e97a8_c8(c));
L_16eee4c:;
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0xffffffffu);
    c->pc = 0x16ecc34u; TAIL_CALL(f_16e97a8_c5(c));
L_16eee58:;
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0x95cf0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xa728u);
    c->pc = 0x16ecc34u; TAIL_CALL(f_16e97a8_c5(c));
L_16eee68:;
    g_ld64_u(c, 0x4be8u);
    g_ld32_u(c, 0x108u);
    g_addsub_rs(c, 0x1611fu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[26]);
    if (COND_EQ(c)) { goto L_16eef74; }
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0xffffffffu);
    goto L_16eef70;
L_16eee88:;
    g_ld32_u(c, 0x47e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_16eeef4; }
    g_ld32_u(c, 0x6fe8u);
    g_addsub_is(c, 0x31891fu);
    if (COND_NE(c)) { goto L_16eeeac; }
    g_ld64_u(c, 0x2be8u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_NE(c)) { goto L_16eeec4; }
    goto L_16eeef4;
L_16eeeac:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x16eeeb4ull; f_1055628(c);
    g_ld64_u(c, 0x2be8u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_EQ(c)) { goto L_16eeef4; }
    if (((c->x[0] >> 0) & 1) != 0) { goto L_16eeef4; }
L_16eeec4:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x60d08u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x16eeed4u);
    if ((uint32_t)c->x[0] != 0) { goto L_16eeef4; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x2d508u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x16eeee8u);
    g_ldp64_d(c, 0x10128u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_16eef90; }
L_16eeef4:;
    g_ld32_u(c, 0x4fe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_16eef44; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x3bd08u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x16eef0cu);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x41d08u);
    g_mov64(c, 0x320u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x16eef20u);
    g_ld64_u(c, 0x2be8u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_EQ(c)) { goto L_16eef44; }
    fp_cmp_p(c, 0x8u);
    if (COND_PL(c)) { goto L_16eef44; }
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0x56b30000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xf98du);
    c->pc = 0x16ecc34u; TAIL_CALL(f_16e97a8_c5(c));
L_16eef44:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x2d508u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x16eef54u);
    g_ldp64_d(c, 0x10128u);
    g_addsub_rs(c, 0x1a51fu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[26]);
    if (COND_NE(c)) { goto L_16eef74; }
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0x497a0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xdcf0u);
L_16eef70:;
    g_st32_u(c, 0x109u);
L_16eef74:;
    if (((c->x[28] >> 0) & 1) == 0) { goto L_16eef80; }
    g_ld64_u(c, 0x47e8u);
    g_st32_u(c, 0x114u);
L_16eef80:;
    g_ld64_u(c, 0x3ffbu);
    g_ld64_u(c, 0x2fe0u);
    if (c->x[0] != 0) { c->pc = 0x16ed87cu; TAIL_CALL(f_16e97a8_c7(c)); }
    c->pc = 0x16ed880u; TAIL_CALL(f_16e97a8_c7(c));
L_16eef90:;
    g_ld64_u(c, 0x4be8u);
    c->x[9] = (uint32_t)(0xb47a0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x2ab6u);
    c->pc = 0x16ecc34u; TAIL_CALL(f_16e97a8_c5(c));
}
void f_16e97a8(Cpu *c) {
    FN_ENTER(0x16e97a8ull);
    TAIL_CALL(f_16e97a8_c0(c));
}
