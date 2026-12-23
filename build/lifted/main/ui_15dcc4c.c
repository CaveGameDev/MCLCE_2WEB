// [chunk] ui_15dcc4c.c (ui): guest 0x15dcc4c..0x15f44d8, 239 functions, was main_076.c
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
void f_100019c(Cpu *c);
void f_1006608(Cpu *c);
void f_1006740(Cpu *c);
void f_1006748(Cpu *c);
void f_1007268(Cpu *c);
void f_1007ddc(Cpu *c);
void f_1008954(Cpu *c);
void f_101539c(Cpu *c);
void f_101c8e8(Cpu *c);
void f_101c970(Cpu *c);
void f_101ce50(Cpu *c);
void f_101df70(Cpu *c);
void f_1051b3c(Cpu *c);
void f_105758c(Cpu *c);
void f_1059888(Cpu *c);
void f_105c478(Cpu *c);
void f_1092434(Cpu *c);
void f_10924e0(Cpu *c);
void f_10926d4(Cpu *c);
void f_1098ccc(Cpu *c);
void f_10a835c(Cpu *c);
void f_10a8944(Cpu *c);
void f_10a8d4c(Cpu *c);
void f_10a993c(Cpu *c);
void f_10b6cc8(Cpu *c);
void f_10c7c30(Cpu *c);
void f_114ced4(Cpu *c);
void f_114e754(Cpu *c);
void f_115487c(Cpu *c);
void f_1154b1c(Cpu *c);
void f_11550d8(Cpu *c);
void f_11c2b28(Cpu *c);
void f_11dc040(Cpu *c);
void f_11dd2fc(Cpu *c);
void f_11e1500(Cpu *c);
void f_11fc06c(Cpu *c);
void f_11fc48c(Cpu *c);
void f_1204c7c(Cpu *c);
void f_1205774(Cpu *c);
void f_1205970(Cpu *c);
void f_12075dc(Cpu *c);
void f_1207734(Cpu *c);
void f_1207b40(Cpu *c);
void f_1208358(Cpu *c);
void f_120a304(Cpu *c);
void f_120a380(Cpu *c);
void f_120a3c4(Cpu *c);
void f_121b300(Cpu *c);
void f_121bd58(Cpu *c);
void f_1225b3c(Cpu *c);
void f_1225b50(Cpu *c);
void f_1225e70(Cpu *c);
void f_12265c4(Cpu *c);
void f_12265d4(Cpu *c);
void f_122683c(Cpu *c);
void f_122684c(Cpu *c);
void f_1226854(Cpu *c);
void f_122686c(Cpu *c);
void f_1226874(Cpu *c);
void f_1226de4(Cpu *c);
void f_1226f20(Cpu *c);
void f_1226f88(Cpu *c);
void f_12271d0(Cpu *c);
void f_12272b8(Cpu *c);
void f_122731c(Cpu *c);
void f_1228158(Cpu *c);
void f_1228190(Cpu *c);
void f_12287cc(Cpu *c);
void f_1228894(Cpu *c);
void f_1228e84(Cpu *c);
void f_1228f54(Cpu *c);
void f_1229204(Cpu *c);
void f_1229318(Cpu *c);
void f_122b050(Cpu *c);
void f_122b9ec(Cpu *c);
void f_12c101c(Cpu *c);
void f_12c66e8(Cpu *c);
void f_12c6708(Cpu *c);
void f_12c6dc4(Cpu *c);
void f_12c6ddc(Cpu *c);
void f_1322cd0(Cpu *c);
void f_1338a88(Cpu *c);
void f_13390d4(Cpu *c);
void f_13390e0(Cpu *c);
void f_13ceb30(Cpu *c);
void f_13ea640(Cpu *c);
void f_13ea698(Cpu *c);
void f_144c6ec(Cpu *c);
void f_14ffcbc(Cpu *c);
void f_14ffccc(Cpu *c);
void f_1501dfc(Cpu *c);
void f_1501e04(Cpu *c);
void f_1501f04(Cpu *c);
void f_1501ffc(Cpu *c);
void f_15024e4(Cpu *c);
void f_150253c(Cpu *c);
void f_1503234(Cpu *c);
void f_1503de0(Cpu *c);
void f_156b064(Cpu *c);
void f_156b180(Cpu *c);
void f_156b434(Cpu *c);
void f_156b6cc(Cpu *c);
void f_156b760(Cpu *c);
void f_1572348(Cpu *c);
void f_15878c8(Cpu *c);
void f_1587b3c(Cpu *c);
void f_1588cec(Cpu *c);
void f_1588e78(Cpu *c);
void f_158ecbc(Cpu *c);
void f_158ecf4(Cpu *c);
void f_15bec08(Cpu *c);
void f_15bfe04(Cpu *c);
void f_15c4238(Cpu *c);
void f_15cb01c(Cpu *c);
void f_15cb324(Cpu *c);
void f_15cd330(Cpu *c);
void f_15cdad0(Cpu *c);
void f_15ce2bc(Cpu *c);
void f_15dee70(Cpu *c);
void f_15df1d0(Cpu *c);
void f_15e0164(Cpu *c);
void f_15e0270(Cpu *c);
void f_15e11ec(Cpu *c);
void f_15e1214(Cpu *c);
void f_15e1c70(Cpu *c);
void f_15e1d9c(Cpu *c);
void f_15e21c8(Cpu *c);
void f_15e2324(Cpu *c);
void f_15e2480(Cpu *c);
void f_15e2560(Cpu *c);
void f_15e2814(Cpu *c);
void f_15e2cd4(Cpu *c);
void f_15e2cec(Cpu *c);
void f_15e2d28(Cpu *c);
void f_15e2e6c(Cpu *c);
void f_15e3afc(Cpu *c);
void f_15e3f44(Cpu *c);
void f_15e6498(Cpu *c);
void f_15e652c(Cpu *c);
void f_15e6694(Cpu *c);
void f_15e71bc(Cpu *c);
void f_15e7448(Cpu *c);
void f_15e7754(Cpu *c);
void f_15e7f2c(Cpu *c);
void f_15e7fc4(Cpu *c);
void f_15e88e8(Cpu *c);
void f_15e8d80(Cpu *c);
void f_15e9514(Cpu *c);
void f_15e9a5c(Cpu *c);
void f_15ea6b0(Cpu *c);
void f_15eab14(Cpu *c);
void f_15eb1b8(Cpu *c);
void f_15eb30c(Cpu *c);
void f_15eb820(Cpu *c);
void f_15eba58(Cpu *c);
void f_15ebbf0(Cpu *c);
void f_15ebfbc(Cpu *c);
void f_15ec7d8(Cpu *c);
void f_15ecf30(Cpu *c);
void f_15ed04c(Cpu *c);
void f_15ed118(Cpu *c);
void f_15ed1fc(Cpu *c);
void f_15ed360(Cpu *c);
void f_15ed4c4(Cpu *c);
void f_15ed604(Cpu *c);
void f_15edd8c(Cpu *c);
void f_15edf48(Cpu *c);
void f_15eeed0(Cpu *c);
void f_15ef7b0(Cpu *c);
void f_15ef8b4(Cpu *c);
void f_15ef9c0(Cpu *c);
void f_15efd20(Cpu *c);
void f_15efe4c(Cpu *c);
void f_15f066c(Cpu *c);
void f_15f0c78(Cpu *c);
void f_15f0e54(Cpu *c);
void f_15f0e74(Cpu *c);
void f_15f13d4(Cpu *c);
void f_15f282c(Cpu *c);
void f_15f2edc(Cpu *c);
void f_15f3230(Cpu *c);
void f_15f3a88(Cpu *c);
void f_15f3b44(Cpu *c);
void f_15f3c4c(Cpu *c);
void f_15f3e04(Cpu *c);
void f_15f3f60(Cpu *c);
void f_15f4144(Cpu *c);
void f_15f42a8(Cpu *c);
void f_16456fc(Cpu *c);
void f_16461f4(Cpu *c);
void f_16463b0(Cpu *c);
void f_164656c(Cpu *c);
void f_164671c(Cpu *c);
void f_1646844(Cpu *c);
void f_16468dc(Cpu *c);
void f_1646cd8(Cpu *c);
void f_1647308(Cpu *c);
void f_1647380(Cpu *c);
void f_164741c(Cpu *c);
void f_1647458(Cpu *c);
void f_16474e0(Cpu *c);
void f_16aafd4(Cpu *c);
void f_16b2e3c(Cpu *c);
void f_16b3c10(Cpu *c);
void f_16e7504(Cpu *c);
void f_16e78e8(Cpu *c);
void f_16e9460(Cpu *c);
void f_16eefa8(Cpu *c);
void f_1701ad0(Cpu *c);
void f_1701d78(Cpu *c);
void f_1702934(Cpu *c);
void f_1702980(Cpu *c);
void f_170bb34(Cpu *c);
void f_1722080(Cpu *c);
void f_17230b0(Cpu *c);
void f_17230ec(Cpu *c);
void f_1723140(Cpu *c);
void f_19935a8(Cpu *c);
void f_19935b8(Cpu *c);
void f_19935c8(Cpu *c);
void f_19935d8(Cpu *c);
void f_19935e8(Cpu *c);
void f_19935f8(Cpu *c);
void f_1993608(Cpu *c);
void f_1993618(Cpu *c);
void f_1993628(Cpu *c);
void f_1993638(Cpu *c);
void f_1993648(Cpu *c);
void f_1993658(Cpu *c);
void f_1993668(Cpu *c);
void f_1993678(Cpu *c);
void f_1993688(Cpu *c);
void f_1993698(Cpu *c);
void f_19936b8(Cpu *c);
void f_19936c8(Cpu *c);
void f_19936d8(Cpu *c);
void f_19936e8(Cpu *c);
void f_19936f8(Cpu *c);
void f_1993708(Cpu *c);
void f_1993728(Cpu *c);
void f_1993748(Cpu *c);
void f_1993798(Cpu *c);
void f_1993828(Cpu *c);
void f_19938c8(Cpu *c);
void f_1993b38(Cpu *c);
static __attribute__((noinline, unused)) void f_15dcc4c_c0(Cpu *c);
static __attribute__((noinline, unused)) void f_15dcc4c_c1(Cpu *c);
static __attribute__((noinline, unused)) void f_15dcc4c_c2(Cpu *c);
static __attribute__((noinline, unused)) void f_15dcc4c_c3(Cpu *c);
static __attribute__((noinline, unused)) void f_15dcc4c_c0(Cpu *c) {
L_15dcc4c:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[20] = (uint32_t)(0x3f90000u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0x463fu);
    if (((c->x[21] >> 0) & 1) != 0) { goto L_15dcc90; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15dcc8cu);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15dce30; }
L_15dcc90:;
    c->x[0] = (uint32_t)(0x58u);
    c->x[30] = 0x15dcc98ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0xffffffffu);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[7] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x15dccbcull; f_15e2d28(c);
    g_ld64_r(c, 8, 0x25f83b8u);
    g_st64_u(c, 0x22dfu);
    g_stp64_d(c, 0x135bffu);
    g_addi64(c, 0x10108u);
    c->x[0] = (uint32_t)(0x50u);
    g_st64_u(c, 0x2c8u);
    c->x[30] = 0x15dccdcull; f_19935a8(c);
    c->x[2] = (uint32_t)(0xb77f0000u);
    c->x[3] = (uint32_t)(0x9e1e0000u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0xc340u);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0x8969u);
    g_st32_u(c, 0x3e8u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    c->x[7] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15dcd10ull; f_15c4238(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15dcd1cull; f_15cd330(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15dcd24ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0xc1840000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x16e0u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15dcd48ull; f_15cb324(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15dcd54ull; f_15cd330(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15dcd5cull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x99b80000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x5f72u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15dcd80ull; f_15cb324(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15dcd8cull; f_15cd330(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15dcd94ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x1a280000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0xa6cau);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15dcdb8ull; f_15cb324(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15dcdc4ull; f_15cd330(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15dcdccull; f_19935a8(c);
    c->x[2] = (uint32_t)(0xec160000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x49d5u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15dcdf0ull; f_15cb324(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15dcdfcull; f_15cd330(c);
    g_st64_u(c, 0x17f6u);
    g_ldp64_d(c, 0x214d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15dce20; }
    g_st64_u(c, 0x116u);
    g_ld64_u(c, 0x4268u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x4268u);
    goto L_15dce2c;
L_15dce20:;
    g_addi64(c, 0x78260u);
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x15dce2cull; f_15cdad0(c);
L_15dce2c:;
    if (((c->x[21] >> 0) & 1) != 0) { goto L_15dce48; }
L_15dce30:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    c->x[1] = (uint32_t)(0u | 0xeu);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15dce44u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15dd020; }
L_15dce48:;
    c->x[0] = (uint32_t)(0x58u);
    c->x[30] = 0x15dce50ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0xffffffffu);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[7] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x15dce74ull; f_15e2d28(c);
    g_ld64_r(c, 8, 0x25f83b8u);
    g_st64_u(c, 0x22dfu);
    g_stp64_d(c, 0x135bffu);
    g_addi64(c, 0x10108u);
    c->x[0] = (uint32_t)(0x50u);
    g_st64_u(c, 0x2c8u);
    c->x[30] = 0x15dce94ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x2550000u);
    c->x[3] = (uint32_t)(0x46850000u);
    c->x[8] = (uint32_t)(0x14u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x98d4u);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0x9b85u);
    g_st32_u(c, 0x3e8u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    c->x[7] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15dcec8ull; f_15c4238(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15dced4ull; f_15cd330(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15dcedcull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x11be0000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x3d54u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15dcf00ull; f_15cb324(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15dcf0cull; f_15cd330(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15dcf14ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x5f3f0000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0xe8a6u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15dcf38ull; f_15cb324(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15dcf44ull; f_15cd330(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15dcf4cull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x94980000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x5ddeu);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15dcf70ull; f_15cb324(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15dcf7cull; f_15cd330(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15dcf84ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x3f60000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0xbe86u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15dcfa8ull; f_15cb324(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15dcfb4ull; f_15cd330(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15dcfbcull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x893a0000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x28e1u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15dcfe0ull; f_15cb324(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15dcfecull; f_15cd330(c);
    g_st64_u(c, 0x17f6u);
    g_ldp64_d(c, 0x6f4d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15dd010; }
    g_st64_u(c, 0x116u);
    g_ld64_u(c, 0xde68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0xde68u);
    goto L_15dd01c;
L_15dd010:;
    g_addi64(c, 0x1b0260u);
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x15dd01cull; f_15cdad0(c);
L_15dd01c:;
    if (((c->x[21] >> 0) & 1) != 0) { goto L_15dd038; }
L_15dd020:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15dd034u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15dd254; }
L_15dd038:;
    c->x[0] = (uint32_t)(0x58u);
    c->x[30] = 0x15dd040ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0xffffffffu);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[7] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x15dd064ull; f_15e2d28(c);
    g_ld64_r(c, 8, 0x25f83b8u);
    g_st64_u(c, 0x22dfu);
    g_stp64_d(c, 0x135bffu);
    g_addi64(c, 0x10108u);
    c->x[0] = (uint32_t)(0x50u);
    g_st64_u(c, 0x2c8u);
    c->x[30] = 0x15dd084ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x9a250000u);
    c->x[3] = (uint32_t)(0x7f0c0000u);
    c->x[8] = (uint32_t)(0x5u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x2193u);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0x21bau);
    g_st32_u(c, 0x3e8u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    c->x[7] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15dd0b8ull; f_15c4238(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15dd0c4ull; f_15cd330(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15dd0ccull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x27a20000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0xb969u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15dd0f0ull; f_15cb324(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15dd0fcull; f_15cd330(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15dd104ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0xa4260000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x13b4u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15dd128ull; f_15cb324(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15dd134ull; f_15cd330(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15dd13cull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x72390000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x36abu);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15dd160ull; f_15cb324(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15dd16cull; f_15cd330(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15dd174ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x1f100000u);
    c->x[3] = (uint32_t)(0xa0d00000u);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0x169cu);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0xddc2u);
    c->x[5] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x261u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15dd19cull; f_15cb324(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15dd1a8ull; f_15cd330(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15dd1b0ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0xb130000u);
    c->x[3] = (uint32_t)(0xfc870000u);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0x30e4u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x5e36u);
    c->x[5] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x261u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15dd1d8ull; f_15cb324(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15dd1e4ull; f_15cd330(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15dd1ecull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x3af60000u);
    c->x[3] = (uint32_t)(0xaf240000u);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0x4f78u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0xef3eu);
    c->x[5] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x261u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15dd214ull; f_15cb324(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15dd220ull; f_15cd330(c);
    g_st64_u(c, 0x17f6u);
    g_ldp64_d(c, 0x274d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15dd244; }
    g_st64_u(c, 0x116u);
    g_ld64_u(c, 0x4e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x4e68u);
    goto L_15dd250;
L_15dd244:;
    g_addi64(c, 0x90260u);
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x15dd250ull; f_15cdad0(c);
L_15dd250:;
    if (((c->x[21] >> 0) & 1) != 0) { goto L_15dd26c; }
L_15dd254:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15dd268u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15dd3d4; }
L_15dd26c:;
    c->x[0] = (uint32_t)(0x58u);
    c->x[30] = 0x15dd274ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0xffffffffu);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[7] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x15dd298ull; f_15e2d28(c);
    g_ld64_r(c, 8, 0x25f83b8u);
    g_st64_u(c, 0x22dfu);
    g_stp64_d(c, 0x135bffu);
    g_addi64(c, 0x10108u);
    c->x[0] = (uint32_t)(0x50u);
    g_st64_u(c, 0x2c8u);
    c->x[30] = 0x15dd2b8ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x6ce0000u);
    c->x[3] = (uint32_t)(0x4c0c0000u);
    c->x[8] = (uint32_t)(0u | 0x6u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x6d19u);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0xf470u);
    g_st32_u(c, 0x3e8u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    c->x[7] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15dd2ecull; f_15c4238(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15dd2f8ull; f_15cd330(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15dd300ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x9bb60000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x558du);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15dd324ull; f_15cb324(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15dd330ull; f_15cd330(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15dd338ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0xc6b60000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x3d93u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15dd35cull; f_15cb324(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15dd368ull; f_15cd330(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15dd370ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x54660000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0xc434u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15dd394ull; f_15cb324(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15dd3a0ull; f_15cd330(c);
    g_st64_u(c, 0x17f6u);
    g_ldp64_d(c, 0x334d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15dd3c4; }
    g_st64_u(c, 0x116u);
    g_ld64_u(c, 0x6668u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x6668u);
    goto L_15dd3d0;
L_15dd3c4:;
    g_addi64(c, 0xc0260u);
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x15dd3d0ull; f_15cdad0(c);
L_15dd3d0:;
    if (((c->x[21] >> 0) & 1) != 0) { goto L_15dd3ec; }
L_15dd3d4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    c->x[1] = (uint32_t)(0x12u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15dd3e8u);
    if (((c->x[0] >> 0) & 1) != 0) { c->pc = 0x15dd5c8u; TAIL_CALL(f_15dcc4c_c1(c)); }
L_15dd3ec:;
    c->x[0] = (uint32_t)(0x58u);
    c->x[30] = 0x15dd3f4ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0xffffffffu);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[7] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x15dd418ull; f_15e2d28(c);
    g_ld64_r(c, 8, 0x25f83b8u);
    g_st64_u(c, 0x22dfu);
    g_stp64_d(c, 0x135bffu);
    g_addi64(c, 0x10108u);
    c->x[0] = (uint32_t)(0x50u);
    g_st64_u(c, 0x2c8u);
    c->x[30] = 0x15dd438ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x9250000u);
    c->x[3] = (uint32_t)(0x9e500000u);
    c->x[8] = (uint32_t)(0u | 0xfu);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x3a77u);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0x506u);
    g_st32_u(c, 0x3e8u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    c->x[7] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15dd46cull; f_15c4238(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15dd478ull; f_15cd330(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15dd480ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x96be0000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0xbcb3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15dd4a4ull; f_15cb324(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15dd4b0ull; f_15cd330(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15dd4b8ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0xaed30000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x450fu);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15dd4dcull; f_15cb324(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15dd4e8ull; f_15cd330(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15dd4f0ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0xc02f0000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x30u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15dd514ull; f_15cb324(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15dd520ull; f_15cd330(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15dd528ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0xfb480000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0xaceau);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15dd54cull; f_15cb324(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15dd558ull; f_15cd330(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15dd560ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0xfcfe0000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x427u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15dd584ull; f_15cb324(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15dd590ull; f_15cd330(c);
    g_st64_u(c, 0x17f6u);
    g_ld64_u(c, 0x10e68u);
    g_ld64_u(c, 0x11269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { c->pc = 0x15dd5b8u; TAIL_CALL(f_15dcc4c_c1(c)); }
    g_st64_u(c, 0x116u);
    g_ld64_u(c, 0x10e68u);
    c->pc = 0x15dd5acu; TAIL_CALL(f_15dcc4c_c1(c));
}
static __attribute__((noinline, unused)) void f_15dcc4c_c1(Cpu *c) {
    if ((uint32_t)c->pc != 0x15dd5acu) { switch ((uint32_t)c->pc) { case 0x15dd5b8u: goto L_15dd5b8; case 0x15dd5c8u: goto L_15dd5c8; default: TAIL_CALL(rt_dispatch(c)); } }
L_15dd5ac:;
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x10e68u);
    goto L_15dd5c4;
L_15dd5b8:;
    g_addi64(c, 0x210260u);
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x15dd5c4ull; f_15cdad0(c);
L_15dd5c4:;
    if (((c->x[21] >> 0) & 1) != 0) { goto L_15dd5e0; }
L_15dd5c8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    c->x[1] = (uint32_t)(0x14u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15dd5dcu);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15dd7bc; }
L_15dd5e0:;
    c->x[0] = (uint32_t)(0x58u);
    c->x[30] = 0x15dd5e8ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0xffffffffu);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[7] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x15dd60cull; f_15e2d28(c);
    g_ld64_r(c, 8, 0x25f83b8u);
    g_st64_u(c, 0x22dfu);
    g_stp64_d(c, 0x135bffu);
    g_addi64(c, 0x10108u);
    c->x[0] = (uint32_t)(0x50u);
    g_st64_u(c, 0x2c8u);
    c->x[30] = 0x15dd62cull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x18a20000u);
    c->x[3] = (uint32_t)(0x690d0000u);
    c->x[8] = (uint32_t)(0x15u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x8d4eu);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0x3fd7u);
    g_st32_u(c, 0x3e8u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    c->x[7] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15dd660ull; f_15c4238(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15dd66cull; f_15cd330(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15dd674ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0xd1ed0000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0xbf15u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15dd698ull; f_15cb324(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15dd6a4ull; f_15cd330(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15dd6acull; f_19935a8(c);
    c->x[2] = (uint32_t)(0xca850000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0xfe57u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15dd6d0ull; f_15cb324(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15dd6dcull; f_15cd330(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15dd6e4ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x244c0000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0xf0feu);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15dd708ull; f_15cb324(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15dd714ull; f_15cd330(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15dd71cull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x73110000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x67e6u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15dd740ull; f_15cb324(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15dd74cull; f_15cd330(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15dd754ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x697e0000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0xa620u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15dd778ull; f_15cb324(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15dd784ull; f_15cd330(c);
    g_st64_u(c, 0x17f6u);
    g_ld64_u(c, 0x12668u);
    g_ld64_u(c, 0x12a69u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15dd7ac; }
    g_st64_u(c, 0x116u);
    g_ld64_u(c, 0x12668u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x12668u);
    goto L_15dd7b8;
L_15dd7ac:;
    g_addi64(c, 0x240260u);
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x15dd7b8ull; f_15cdad0(c);
L_15dd7b8:;
    if (((c->x[21] >> 0) & 1) != 0) { goto L_15dd7d4; }
L_15dd7bc:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    c->x[1] = (uint32_t)(0x1bu);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15dd7d0u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15dda20; }
L_15dd7d4:;
    c->x[0] = (uint32_t)(0x58u);
    c->x[30] = 0x15dd7dcull; f_19935a8(c);
    c->x[2] = (uint32_t)(0xffffffffu);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[7] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x15dd800ull; f_15e2d28(c);
    g_ld64_r(c, 8, 0x25f83b8u);
    g_st64_u(c, 0x22dfu);
    g_stp64_d(c, 0x135bffu);
    g_addi64(c, 0x10108u);
    c->x[0] = (uint32_t)(0x50u);
    g_st64_u(c, 0x2c8u);
    c->x[30] = 0x15dd820ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0xd380000u);
    c->x[3] = (uint32_t)(0x6450000u);
    c->x[8] = (uint32_t)(0x2eu);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x1dd9u);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0xb6f8u);
    g_st32_u(c, 0x3e8u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    c->x[7] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15dd854ull; f_15c4238(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15dd860ull; f_15cd330(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15dd868ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0xc9d0000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0xe21au);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15dd88cull; f_15cb324(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15dd898ull; f_15cd330(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15dd8a0ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x4f570000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x7027u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15dd8c4ull; f_15cb324(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15dd8d0ull; f_15cd330(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15dd8d8ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x5e840000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0xb4a1u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15dd8fcull; f_15cb324(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15dd908ull; f_15cd330(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15dd910ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x87dc0000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0xc839u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15dd934ull; f_15cb324(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15dd940ull; f_15cd330(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15dd948ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x190a0000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0xe839u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15dd96cull; f_15cb324(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15dd978ull; f_15cd330(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15dd980ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x67cd0000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x9b1fu);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15dd9a4ull; f_15cb324(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15dd9b0ull; f_15cd330(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15dd9b8ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x51ed0000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x81d1u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15dd9dcull; f_15cb324(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15dd9e8ull; f_15cd330(c);
    g_st64_u(c, 0x17f6u);
    g_ld64_u(c, 0x17a68u);
    g_ld64_u(c, 0x17e69u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15dda10; }
    g_st64_u(c, 0x116u);
    g_ld64_u(c, 0x17a68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x17a68u);
    goto L_15dda1c;
L_15dda10:;
    g_addi64(c, 0x2e8260u);
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x15dda1cull; f_15cdad0(c);
L_15dda1c:;
    if (((c->x[21] >> 0) & 1) != 0) { goto L_15dda38; }
L_15dda20:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    c->x[1] = (uint32_t)(0x19u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15dda34u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15ddc14; }
L_15dda38:;
    c->x[0] = (uint32_t)(0x58u);
    c->x[30] = 0x15dda40ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0xffffffffu);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[7] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x15dda64ull; f_15e2d28(c);
    g_ld64_r(c, 8, 0x25f83b8u);
    g_st64_u(c, 0x22dfu);
    g_stp64_d(c, 0x135bffu);
    g_addi64(c, 0x10108u);
    c->x[0] = (uint32_t)(0x50u);
    g_st64_u(c, 0x2c8u);
    c->x[30] = 0x15dda84ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x82160000u);
    c->x[3] = (uint32_t)(0x789b0000u);
    c->x[8] = (uint32_t)(0u | 0x30u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x11e6u);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0x40b7u);
    g_st32_u(c, 0x3e8u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    c->x[7] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15ddab8ull; f_15c4238(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15ddac4ull; f_15cd330(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15ddaccull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x54090000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x1ccdu);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15ddaf0ull; f_15cb324(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15ddafcull; f_15cd330(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15ddb04ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0xb7240000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x2ecfu);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15ddb28ull; f_15cb324(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15ddb34ull; f_15cd330(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15ddb3cull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x7c030000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x162fu);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15ddb60ull; f_15cb324(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15ddb6cull; f_15cd330(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15ddb74ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x7b8b0000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x7b8fu);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15ddb98ull; f_15cb324(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15ddba4ull; f_15cd330(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15ddbacull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x48960000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0xfb7bu);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15ddbd0ull; f_15cb324(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15ddbdcull; f_15cd330(c);
    g_st64_u(c, 0x17f6u);
    g_ld64_u(c, 0x16268u);
    g_ld64_u(c, 0x16669u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15ddc04; }
    g_st64_u(c, 0x116u);
    g_ld64_u(c, 0x16268u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x16268u);
    goto L_15ddc10;
L_15ddc04:;
    g_addi64(c, 0x2b8260u);
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x15ddc10ull; f_15cdad0(c);
L_15ddc10:;
    if (((c->x[21] >> 0) & 1) != 0) { goto L_15ddc2c; }
L_15ddc14:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    c->x[1] = (uint32_t)(0x1du);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15ddc28u);
    if (((c->x[0] >> 0) & 1) != 0) { c->pc = 0x15ddfb8u; TAIL_CALL(f_15dcc4c_c2(c)); }
L_15ddc2c:;
    c->x[0] = (uint32_t)(0x68u);
    c->x[30] = 0x15ddc34ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x4dcd0000u);
    c->x[3] = (uint32_t)(0x80bb0000u);
    c->x[4] = (uint32_t)(0xdb410000u);
    c->x[5] = (uint32_t)(0x75950000u);
    c->x[8] = (uint32_t)(0x32u);
    g_st32_u(c, 0x13e8u);
    c->x[9] = (uint32_t)(0u | 0x2u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0xbe9u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0xe902u);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0xe3e3u);
    g_st32_u(c, 0x3eau);
    c->x[4] = (uint32_t)(((uint32_t)c->x[4] & 0xffff0000u) | 0x9510u);
    c->x[5] = (uint32_t)(((uint32_t)c->x[5] & 0xffff0000u) | 0xb01bu);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[7] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x15ddc80ull; f_15cb01c(c);
    g_st64_u(c, 0x17f6u);
    g_ld64_u(c, 0x19268u);
    g_ld64_u(c, 0x19669u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15ddca8; }
    g_st64_u(c, 0x116u);
    g_ld64_u(c, 0x19268u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x19268u);
    goto L_15ddcb4;
L_15ddca8:;
    g_addi64(c, 0x318260u);
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x15ddcb4ull; f_15cdad0(c);
L_15ddcb4:;
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15ddcbcull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x8dfe0000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x2c47u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x15ddce0ull; f_15cb324(c);
    g_st64_u(c, 0x17f6u);
    g_ld64_u(c, 0x19268u);
    g_ld64_u(c, 0x19669u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15ddd08; }
    g_st64_u(c, 0x116u);
    g_ld64_u(c, 0x19268u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x19268u);
    goto L_15ddd14;
L_15ddd08:;
    g_addi64(c, 0x318260u);
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x15ddd14ull; f_15cdad0(c);
L_15ddd14:;
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15ddd1cull; f_19935a8(c);
    c->x[2] = (uint32_t)(0xce6d0000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x12a7u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x15ddd40ull; f_15cb324(c);
    g_st64_u(c, 0x17f6u);
    g_ld64_u(c, 0x19268u);
    g_ld64_u(c, 0x19669u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15ddd68; }
    g_st64_u(c, 0x116u);
    g_ld64_u(c, 0x19268u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x19268u);
    goto L_15ddd74;
L_15ddd68:;
    g_addi64(c, 0x318260u);
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x15ddd74ull; f_15cdad0(c);
L_15ddd74:;
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15ddd7cull; f_19935a8(c);
    c->x[2] = (uint32_t)(0xfb9d0000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x6db1u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x15ddda0ull; f_15cb324(c);
    g_st64_u(c, 0x17f6u);
    g_ld64_u(c, 0x19268u);
    g_ld64_u(c, 0x19669u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15dddc8; }
    g_st64_u(c, 0x116u);
    g_ld64_u(c, 0x19268u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x19268u);
    goto L_15dddd4;
L_15dddc8:;
    g_addi64(c, 0x318260u);
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x15dddd4ull; f_15cdad0(c);
L_15dddd4:;
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15ddddcull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x86c80000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x58bbu);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x15dde00ull; f_15cb324(c);
    g_st64_u(c, 0x17f6u);
    g_ld64_u(c, 0x19268u);
    g_ld64_u(c, 0x19669u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15dde28; }
    g_st64_u(c, 0x116u);
    g_ld64_u(c, 0x19268u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x19268u);
    goto L_15dde34;
L_15dde28:;
    g_addi64(c, 0x318260u);
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x15dde34ull; f_15cdad0(c);
L_15dde34:;
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15dde3cull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x32a0000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0xeb3bu);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x15dde60ull; f_15cb324(c);
    g_st64_u(c, 0x17f6u);
    g_ld64_u(c, 0x19268u);
    g_ld64_u(c, 0x19669u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15dde88; }
    g_st64_u(c, 0x116u);
    g_ld64_u(c, 0x19268u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x19268u);
    goto L_15dde94;
L_15dde88:;
    g_addi64(c, 0x318260u);
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x15dde94ull; f_15cdad0(c);
L_15dde94:;
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15dde9cull; f_19935a8(c);
    c->x[2] = (uint32_t)(0xd0b70000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x1241u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x15ddec0ull; f_15cb324(c);
    g_st64_u(c, 0x17f6u);
    g_ld64_u(c, 0x19268u);
    g_ld64_u(c, 0x19669u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { c->pc = 0x15ddee8u; TAIL_CALL(f_15dcc4c_c2(c)); }
    g_st64_u(c, 0x116u);
    g_ld64_u(c, 0x19268u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x19268u);
    c->pc = 0x15ddef4u; TAIL_CALL(f_15dcc4c_c2(c));
}
static __attribute__((noinline, unused)) void f_15dcc4c_c2(Cpu *c) {
    if ((uint32_t)c->pc != 0x15ddee8u) { switch ((uint32_t)c->pc) { case 0x15ddef4u: goto L_15ddef4; case 0x15ddfb8u: goto L_15ddfb8; default: TAIL_CALL(rt_dispatch(c)); } }
L_15ddee8:;
    g_addi64(c, 0x318260u);
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x15ddef4ull; f_15cdad0(c);
L_15ddef4:;
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15ddefcull; f_19935a8(c);
    c->x[2] = (uint32_t)(0xb9160000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0xb23du);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x15ddf20ull; f_15cb324(c);
    g_st64_u(c, 0x17f6u);
    g_ld64_u(c, 0x19268u);
    g_ld64_u(c, 0x19669u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15ddf48; }
    g_st64_u(c, 0x116u);
    g_ld64_u(c, 0x19268u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x19268u);
    goto L_15ddf54;
L_15ddf48:;
    g_addi64(c, 0x318260u);
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x15ddf54ull; f_15cdad0(c);
L_15ddf54:;
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15ddf5cull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x3ed80000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x48ddu);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x15ddf80ull; f_15cb324(c);
    g_st64_u(c, 0x17f6u);
    g_ld64_u(c, 0x19268u);
    g_ld64_u(c, 0x19669u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15ddfa8; }
    g_st64_u(c, 0x116u);
    g_ld64_u(c, 0x19268u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x19268u);
    goto L_15ddfb4;
L_15ddfa8:;
    g_addi64(c, 0x318260u);
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x15ddfb4ull; f_15cdad0(c);
L_15ddfb4:;
    if (((c->x[21] >> 0) & 1) != 0) { goto L_15ddfd0; }
L_15ddfb8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    c->x[1] = (uint32_t)(0u | 0x1eu);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15ddfccu);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15de13c; }
L_15ddfd0:;
    c->x[0] = (uint32_t)(0x58u);
    c->x[30] = 0x15ddfd8ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0xffffffffu);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[7] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x15ddffcull; f_15e2d28(c);
    g_ld64_r(c, 8, 0x25f83b8u);
    g_st64_u(c, 0x22dfu);
    g_stp64_d(c, 0x135bffu);
    g_addi64(c, 0x10108u);
    c->x[0] = (uint32_t)(0x50u);
    g_st64_u(c, 0x2c8u);
    c->x[30] = 0x15de01cull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x7c8a0000u);
    c->x[3] = (uint32_t)(0xeb9a0000u);
    c->x[8] = (uint32_t)(0x33u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0xedb6u);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0x80f7u);
    g_st32_u(c, 0x3e8u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    c->x[7] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15de050ull; f_15c4238(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15de05cull; f_15cd330(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15de064ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0xe4580000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x2e6fu);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15de088ull; f_15cb324(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15de094ull; f_15cd330(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15de09cull; f_19935a8(c);
    c->x[2] = (uint32_t)(0xac550000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0xbc2fu);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15de0c0ull; f_15cb324(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15de0ccull; f_15cd330(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15de0d4ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0xad100000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x32a9u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15de0f8ull; f_15cb324(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15de104ull; f_15cd330(c);
    g_st64_u(c, 0x17f6u);
    g_ld64_u(c, 0x19e68u);
    g_ld64_u(c, 0x1a269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15de12c; }
    g_st64_u(c, 0x116u);
    g_ld64_u(c, 0x19e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x19e68u);
    goto L_15de138;
L_15de12c:;
    g_addi64(c, 0x330260u);
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x15de138ull; f_15cdad0(c);
L_15de138:;
    if (((c->x[21] >> 0) & 1) != 0) { goto L_15de154; }
L_15de13c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    c->x[1] = (uint32_t)(0x24u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15de150u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15de410; }
L_15de154:;
    c->x[0] = (uint32_t)(0x58u);
    c->x[30] = 0x15de15cull; f_19935a8(c);
    c->x[2] = (uint32_t)(0xffffffffu);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[7] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x15de180ull; f_15e2d28(c);
    g_ld64_r(c, 8, 0x25f83b8u);
    g_st64_u(c, 0x22dfu);
    g_stp64_d(c, 0x135bffu);
    g_addi64(c, 0x10108u);
    c->x[0] = (uint32_t)(0x50u);
    g_st64_u(c, 0x2c8u);
    c->x[30] = 0x15de1a0ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0xecbb0000u);
    c->x[3] = (uint32_t)(0xb0ed0000u);
    c->x[8] = (uint32_t)(0x35u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x7bacu);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0x8a95u);
    g_st32_u(c, 0x3e8u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    c->x[7] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15de1d4ull; f_15c4238(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15de1e0ull; f_15cd330(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15de1e8ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x8c150000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x9652u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15de20cull; f_15cb324(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15de218ull; f_15cd330(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15de220ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0xfe1d0000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x58du);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15de244ull; f_15cb324(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15de250ull; f_15cd330(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15de258ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x22290000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x9e7du);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15de27cull; f_15cb324(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15de288ull; f_15cd330(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15de290ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0xe44f0000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x42d0u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15de2b4ull; f_15cb324(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15de2c0ull; f_15cd330(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15de2c8ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x13fd0000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x693u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15de2ecull; f_15cb324(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15de2f8ull; f_15cd330(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15de300ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x85930000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x77b3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15de324ull; f_15cb324(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15de330ull; f_15cd330(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15de338ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0xd0c80000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x4aa4u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15de35cull; f_15cb324(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15de368ull; f_15cd330(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15de370ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x36510000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x8124u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15de394ull; f_15cb324(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15de3a0ull; f_15cd330(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15de3a8ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x306c0000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0xf96du);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15de3ccull; f_15cb324(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15de3d8ull; f_15cd330(c);
    g_st64_u(c, 0x17f6u);
    g_ld64_u(c, 0x1e668u);
    g_ld64_u(c, 0x1ea69u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15de400; }
    g_st64_u(c, 0x116u);
    g_ld64_u(c, 0x1e668u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x1e668u);
    goto L_15de40c;
L_15de400:;
    g_addi64(c, 0x3c0260u);
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x15de40cull; f_15cdad0(c);
L_15de40c:;
    if (((c->x[21] >> 0) & 1) != 0) { goto L_15de428; }
L_15de410:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    c->x[1] = (uint32_t)(0x22u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15de424u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15de594; }
L_15de428:;
    c->x[0] = (uint32_t)(0x58u);
    c->x[30] = 0x15de430ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0xffffffffu);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint64_t)(0ull | 0ull);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[7] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x15de454ull; f_15e2d28(c);
    g_ld64_r(c, 8, 0x25f83b8u);
    g_st64_u(c, 0x22dfu);
    g_stp64_d(c, 0x135bffu);
    g_addi64(c, 0x10108u);
    c->x[0] = (uint32_t)(0x50u);
    g_st64_u(c, 0x2c8u);
    c->x[30] = 0x15de474ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x6ff40000u);
    c->x[3] = (uint32_t)(0xba20000u);
    c->x[8] = (uint32_t)(0x37u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x3521u);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0x45c8u);
    g_st32_u(c, 0x3e8u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    c->x[7] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15de4a8ull; f_15c4238(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15de4b4ull; f_15cd330(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15de4bcull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x934c0000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x3015u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15de4e0ull; f_15cb324(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15de4ecull; f_15cd330(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15de4f4ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0xf87c0000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0xf280u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15de518ull; f_15cb324(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15de524ull; f_15cd330(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15de52cull; f_19935a8(c);
    c->x[2] = (uint32_t)(0xc6440000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x7326u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15de550ull; f_15cb324(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15de55cull; f_15cd330(c);
    g_st64_u(c, 0x17f6u);
    g_ld64_u(c, 0x1ce68u);
    g_ld64_u(c, 0x1d269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15de584; }
    g_st64_u(c, 0x116u);
    g_ld64_u(c, 0x1ce68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x1ce68u);
    goto L_15de590;
L_15de584:;
    g_addi64(c, 0x390260u);
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x15de590ull; f_15cdad0(c);
L_15de590:;
    if (((c->x[21] >> 0) & 1) != 0) { goto L_15de5ac; }
L_15de594:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    c->x[1] = (uint32_t)(0x5u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15de5a8u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15de730; }
L_15de5ac:;
    c->x[0] = (uint32_t)(0x50u);
    c->x[30] = 0x15de5b4ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x97620000u);
    c->x[3] = (uint32_t)(0x16df0000u);
    c->x[8] = (uint32_t)(0u | 0x8u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x8a42u);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0xae83u);
    g_st32_u(c, 0x3e8u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    c->x[7] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x261u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x15de5e8ull; f_15c4238(c);
    g_st64_u(c, 0x17f6u);
    g_ldp64_d(c, 0x394d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15de60c; }
    g_st64_u(c, 0x116u);
    g_ld64_u(c, 0x7268u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x7268u);
    goto L_15de618;
L_15de60c:;
    g_addi64(c, 0xd8260u);
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x15de618ull; f_15cdad0(c);
L_15de618:;
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15de620ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x6d8d0000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x73acu);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x15de644ull; f_15cb324(c);
    g_st64_u(c, 0x17f6u);
    g_ldp64_d(c, 0x394d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15de668; }
    g_st64_u(c, 0x116u);
    g_ld64_u(c, 0x7268u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x7268u);
    goto L_15de674;
L_15de668:;
    g_addi64(c, 0xd8260u);
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x15de674ull; f_15cdad0(c);
L_15de674:;
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15de67cull; f_19935a8(c);
    c->x[2] = (uint32_t)(0xf9650000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0xd585u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x15de6a0ull; f_15cb324(c);
    g_st64_u(c, 0x17f6u);
    g_ldp64_d(c, 0x394d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15de6c4; }
    g_st64_u(c, 0x116u);
    g_ld64_u(c, 0x7268u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x7268u);
    goto L_15de6d0;
L_15de6c4:;
    g_addi64(c, 0xd8260u);
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x15de6d0ull; f_15cdad0(c);
L_15de6d0:;
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15de6d8ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x5c8e0000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x319fu);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x15de6fcull; f_15cb324(c);
    g_st64_u(c, 0x17f6u);
    g_ldp64_d(c, 0x394d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15de720; }
    g_st64_u(c, 0x116u);
    g_ld64_u(c, 0x7268u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x7268u);
    goto L_15de72c;
L_15de720:;
    g_addi64(c, 0xd8260u);
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x15de72cull; f_15cdad0(c);
L_15de72c:;
    if (((c->x[21] >> 0) & 1) != 0) { goto L_15de748; }
L_15de730:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    c->x[1] = (uint32_t)(0u | 0x6u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15de744u);
    if (((c->x[0] >> 0) & 1) != 0) { c->pc = 0x15de814u; TAIL_CALL(f_15dcc4c_c3(c)); }
L_15de748:;
    c->x[0] = (uint32_t)(0x50u);
    c->x[30] = 0x15de750ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x25c00000u);
    c->x[3] = (uint32_t)(0x811a0000u);
    c->x[8] = (uint32_t)(0x9u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x6af9u);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0x4288u);
    g_st32_u(c, 0x3e8u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    c->x[7] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x261u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x15de784ull; f_15c4238(c);
    g_st64_u(c, 0x17f6u);
    g_ldp64_d(c, 0x3f4d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15de7a8; }
    g_st64_u(c, 0x116u);
    g_ld64_u(c, 0x7e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x7e68u);
    goto L_15de7b4;
L_15de7a8:;
    g_addi64(c, 0xf0260u);
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x15de7b4ull; f_15cdad0(c);
L_15de7b4:;
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15de7bcull; f_19935a8(c);
    c->x[2] = (uint32_t)(0xe6a80000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x8fafu);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x15de7e0ull; f_15cb324(c);
    g_st64_u(c, 0x17f6u);
    g_ldp64_d(c, 0x3f4d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { c->pc = 0x15de804u; TAIL_CALL(f_15dcc4c_c3(c)); }
    g_st64_u(c, 0x116u);
    g_ld64_u(c, 0x7e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x7e68u);
    c->pc = 0x15de810u; TAIL_CALL(f_15dcc4c_c3(c));
}
static __attribute__((noinline, unused)) void f_15dcc4c_c3(Cpu *c) {
    if ((uint32_t)c->pc != 0x15de804u) { switch ((uint32_t)c->pc) { case 0x15de810u: goto L_15de810; case 0x15de814u: goto L_15de814; default: TAIL_CALL(rt_dispatch(c)); } }
L_15de804:;
    g_addi64(c, 0xf0260u);
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x15de810ull; f_15cdad0(c);
L_15de810:;
    if (((c->x[21] >> 0) & 1) != 0) { goto L_15de82c; }
L_15de814:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    c->x[1] = (uint32_t)(0u | 0x7u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15de828u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15de9b0; }
L_15de82c:;
    c->x[0] = (uint32_t)(0x50u);
    c->x[30] = 0x15de834ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x2c530000u);
    c->x[3] = (uint32_t)(0x1b280000u);
    c->x[8] = (uint32_t)(0u | 0x7u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x2b5du);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0x4f34u);
    g_st32_u(c, 0x3e8u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    c->x[7] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x261u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x15de868ull; f_15c4238(c);
    g_st64_u(c, 0x17f6u);
    g_ldp64_d(c, 0x454d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15de88c; }
    g_st64_u(c, 0x116u);
    g_ld64_u(c, 0x8a68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x8a68u);
    goto L_15de898;
L_15de88c:;
    g_addi64(c, 0x108260u);
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x15de898ull; f_15cdad0(c);
L_15de898:;
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15de8a0ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0xc7680000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x1d23u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x15de8c4ull; f_15cb324(c);
    g_st64_u(c, 0x17f6u);
    g_ldp64_d(c, 0x454d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15de8e8; }
    g_st64_u(c, 0x116u);
    g_ld64_u(c, 0x8a68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x8a68u);
    goto L_15de8f4;
L_15de8e8:;
    g_addi64(c, 0x108260u);
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x15de8f4ull; f_15cdad0(c);
L_15de8f4:;
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15de8fcull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x4f270000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x4f92u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x15de920ull; f_15cb324(c);
    g_st64_u(c, 0x17f6u);
    g_ldp64_d(c, 0x454d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15de944; }
    g_st64_u(c, 0x116u);
    g_ld64_u(c, 0x8a68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x8a68u);
    goto L_15de950;
L_15de944:;
    g_addi64(c, 0x108260u);
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x15de950ull; f_15cdad0(c);
L_15de950:;
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15de958ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x314b0000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x8dceu);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x15de97cull; f_15cb324(c);
    g_st64_u(c, 0x17f6u);
    g_ldp64_d(c, 0x454d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15de9a0; }
    g_st64_u(c, 0x116u);
    g_ld64_u(c, 0x8a68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x8a68u);
    goto L_15de9ac;
L_15de9a0:;
    g_addi64(c, 0x108260u);
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x15de9acull; f_15cdad0(c);
L_15de9ac:;
    if (((c->x[21] >> 0) & 1) != 0) { goto L_15de9c8; }
L_15de9b0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    c->x[1] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15de9c4u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15dea28; }
L_15de9c8:;
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15de9d0ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0xad010000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x7f4cu);
    c->x[6] = (uint32_t)(0x3au);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x15de9f4ull; f_15cb324(c);
    g_st64_u(c, 0x17f6u);
    g_ldp64_d(c, 0x4b4d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15dea18; }
    g_st64_u(c, 0x116u);
    g_ld64_u(c, 0x9668u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x9668u);
    goto L_15dea24;
L_15dea18:;
    g_addi64(c, 0x120260u);
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x15dea24ull; f_15cdad0(c);
L_15dea24:;
    if (((c->x[21] >> 0) & 1) != 0) { goto L_15dea40; }
L_15dea28:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    c->x[1] = (uint32_t)(0x9u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15dea3cu);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15deb68; }
L_15dea40:;
    c->x[0] = (uint32_t)(0x50u);
    c->x[30] = 0x15dea48ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0xa76e0000u);
    c->x[3] = (uint32_t)(0x2c630000u);
    c->x[8] = (uint32_t)(0xau);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x95bau);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0x1d03u);
    g_st32_u(c, 0x3e8u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    c->x[7] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x261u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x15dea7cull; f_15c4238(c);
    g_st64_u(c, 0x17f6u);
    g_ldp64_d(c, 0x514d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15deaa0; }
    g_st64_u(c, 0x116u);
    g_ld64_u(c, 0xa268u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0xa268u);
    goto L_15deaac;
L_15deaa0:;
    g_addi64(c, 0x138260u);
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x15deaacull; f_15cdad0(c);
L_15deaac:;
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15deab4ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x54d20000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x86f0u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x15dead8ull; f_15cb324(c);
    g_st64_u(c, 0x17f6u);
    g_ldp64_d(c, 0x514d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15deafc; }
    g_st64_u(c, 0x116u);
    g_ld64_u(c, 0xa268u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0xa268u);
    goto L_15deb08;
L_15deafc:;
    g_addi64(c, 0x138260u);
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x15deb08ull; f_15cdad0(c);
L_15deb08:;
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15deb10ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0xa62d0000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0xa153u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x15deb34ull; f_15cb324(c);
    g_st64_u(c, 0x17f6u);
    g_ldp64_d(c, 0x514d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15deb58; }
    g_st64_u(c, 0x116u);
    g_ld64_u(c, 0xa268u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0xa268u);
    goto L_15deb64;
L_15deb58:;
    g_addi64(c, 0x138260u);
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x15deb64ull; f_15cdad0(c);
L_15deb64:;
    if (((c->x[21] >> 0) & 1) != 0) { goto L_15ded00; }
L_15deb68:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    c->x[1] = (uint32_t)(0u | 0xfu);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15deb7cu);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15ded00; }
    c->x[0] = (uint32_t)(0x50u);
    c->x[30] = 0x15deb88ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x82bf0000u);
    c->x[3] = (uint32_t)(0x2b6f0000u);
    c->x[8] = (uint32_t)(0xdu);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0xaaddu);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0x86cu);
    g_st32_u(c, 0x3e8u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    c->x[7] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x261u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x15debbcull; f_15c4238(c);
    g_st64_u(c, 0x17f5u);
    g_ldp64_d(c, 0x754d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15debe0; }
    g_st64_u(c, 0x115u);
    g_ld64_u(c, 0xea68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0xea68u);
    goto L_15debec;
L_15debe0:;
    g_addi64(c, 0x1c8260u);
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x15debecull; f_15cdad0(c);
L_15debec:;
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15debf4ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x67610000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x3737u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x15dec18ull; f_15cb324(c);
    g_st64_u(c, 0x17f5u);
    g_ldp64_d(c, 0x754d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15dec3c; }
    g_st64_u(c, 0x115u);
    g_ld64_u(c, 0xea68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0xea68u);
    goto L_15dec48;
L_15dec3c:;
    g_addi64(c, 0x1c8260u);
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x15dec48ull; f_15cdad0(c);
L_15dec48:;
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15dec50ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0xd7560000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0xc6a6u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x15dec74ull; f_15cb324(c);
    g_st64_u(c, 0x17f5u);
    g_ldp64_d(c, 0x754d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15dec98; }
    g_st64_u(c, 0x115u);
    g_ld64_u(c, 0xea68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0xea68u);
    goto L_15deca4;
L_15dec98:;
    g_addi64(c, 0x1c8260u);
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x15deca4ull; f_15cdad0(c);
L_15deca4:;
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15decacull; f_19935a8(c);
    c->x[2] = (uint32_t)(0x642c0000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x1bb4u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x15decd0ull; f_15cb324(c);
    g_st64_u(c, 0x17f5u);
    g_ldp64_d(c, 0x754d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15decf4; }
    g_st64_u(c, 0x115u);
    g_ld64_u(c, 0xea68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0xea68u);
    goto L_15ded00;
L_15decf4:;
    g_addi64(c, 0x1c8260u);
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x15ded00ull; f_15cdad0(c);
L_15ded00:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_15dcc4c(Cpu *c) {
    FN_ENTER(0x15dcc4cull);
    TAIL_CALL(f_15dcc4c_c0(c));
}
void f_15ded18(Cpu *c) {
    FN_ENTER(0x15ded18ull);
L_15ded18:;
    g_ld64_r(c, 9, 0x25f83f0u);
    g_ldp64_d(c, 0x12528u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_15ded60; }
    g_addi64(c, 0x410au);
    c->x[8] = (uint32_t)(0xffffffffu);
L_15ded34:;
    g_ldst_s(c, 0x1fc194bu);
    g_addsub_rs(c, 0x1057fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[10], c->x[9]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x414au);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15ded34; }
    g_addsub_is(c, 0x3fe91fu);
    if (COND_HI(c)) { goto L_15ded60; }
    g_ld32_u(c, 0x9b400u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_1723140(c));
L_15ded60:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_15ded68(Cpu *c) {
    FN_ENTER(0x15ded68ull);
L_15ded68:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(0u | 0x18u);
    c->x[9] = (uint64_t)(c->x[0] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[1] * (int64_t)(int32_t)(uint32_t)c->x[8]));
    g_st64_u(c, 0x7e2u);
    g_ld64_u(c, 0x22d28u);
    g_ld64_u(c, 0x2312au);
    g_addsub_rs(c, 0x1a91fu);
    if (COND_EQ(c)) { goto L_15deda8; }
    g_addi64(c, 0x458129u);
    g_st64_u(c, 0x102u);
    g_ld64_u(c, 0x128u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x128u);
    goto L_15dedc0;
L_15deda8:;
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[1] & 0xffffffffull));
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[8] = (uint64_t)(c->x[0] + c->x[8] * c->x[9]);
    g_addi64(c, 0x450100u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x15dedc0ull; f_15e2324(c);
L_15dedc0:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_15dedcc(Cpu *c) {
    FN_ENTER(0x15dedccull);
L_15dedcc:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x7e2u);
    if ((uint32_t)c->x[20] != 0) { goto L_15dee18; }
    g_ldp64_d(c, 0x154d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15dee0c; }
    g_st64_u(c, 0x102u);
    g_ld64_u(c, 0x2a68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x2a68u);
    goto L_15dee18;
L_15dee0c:;
    g_addi64(c, 0x48260u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x15dee18ull; f_15cdad0(c);
L_15dee18:;
    c->x[8] = (uint32_t)(0u | 0x18u);
    c->x[8] = (uint64_t)(c->x[19] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[20] * (int64_t)(int32_t)(uint32_t)c->x[8]));
    g_ldst_s(c, 0x68dd09u);
    g_ld64_u(c, 0x50au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_15dee48; }
    g_ld64_u(c, 0x7eau);
    g_st64_u(c, 0x12au);
    g_ld64_u(c, 0x109u);
    g_addi64(c, 0x8129u);
    g_st64_u(c, 0x109u);
    goto L_15dee60;
L_15dee48:;
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[20] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[20] & 0xffffffffull));
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8] * c->x[9]);
    g_addi64(c, 0x60100u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x15dee60ull; f_15cdad0(c);
L_15dee60:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_15dee70(Cpu *c) {
    FN_ENTER(0x15dee70ull);
L_15dee70:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[8] = (uint64_t)(0x25f8000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x20908u);
    g_ld64_u(c, 0x1a74u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[20] == 0) { goto L_15deeb4; }
L_15deea0:;
    g_ld64_u(c, 0xe80u);
    if (c->x[0] == 0) { goto L_15deeac; }
    c->x[30] = 0x15deeacull; f_19935d8(c);
L_15deeac:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_15deea0; }
L_15deeb4:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint32_t)(0u | 0x18u);
L_15deebc:;
    c->x[22] = (uint64_t)(c->x[19] + c->x[20] * c->x[21]);
    g_ldst_s(c, 0x68dec8u);
    g_ldst_s(c, 0x1f81ed7u);
    goto L_15deed0;
L_15deecc:;
    g_addi64(c, 0x82f7u);
L_15deed0:;
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_CS(c)) { goto L_15deef4; }
    g_ld64_u(c, 0x2e0u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_15deecc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x15deeecu);
    g_ld64_u(c, 0x2c8u);
    __asm__ volatile("" ::: "memory"); goto L_15deecc;
L_15deef4:;
    c->x[9] = (uint64_t)(c->x[19] + c->x[20] * c->x[21]);
    g_ld64_u(c, 0x22936u);
    g_ld64_u(c, 0x22d28u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_CS(c)) { goto L_15def30; }
    g_addi64(c, 0x458137u);
L_15def0c:;
    g_ld64_u(c, 0x2c0u);
    if (c->x[0] == 0) { goto L_15def24; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x15def20u);
    g_ld64_u(c, 0x2e8u);
L_15def24:;
    g_addi64(c, 0x82d6u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15def0c; }
L_15def30:;
    c->x[8] = (uint64_t)(c->x[19] + (c->x[20] << 3));
    g_addi64(c, 0x1294u);
    g_st64_u(c, 0x4211fu);
    g_addsub_is(c, 0x54e9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15deebc; }
    g_ld64_u(c, 0x4ca60u);
    if (c->x[0] == 0) { goto L_15def74; }
    g_ld64_u(c, 0x4ce68u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_15def70; }
    g_addi64(c, 0x4509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffffcull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x4ce68u);
L_15def70:;
    c->x[30] = 0x15def74ull; f_19935d8(c);
L_15def74:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_15def78:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[20]);
    g_ld64_u(c, 0x41500u);
    if (c->x[0] == 0) { goto L_15defac; }
    g_ld64_u(c, 0x41909u);
    g_addsub_rs(c, 0x1813fu);
    if (COND_EQ(c)) { goto L_15defa8; }
    g_addi64(c, 0x852au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[0]);
    c->x[10] = (uint64_t)(0ull | (uint64_t)~c->x[10]);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff8ull);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    g_st64_u(c, 0x41909u);
L_15defa8:;
    c->x[30] = 0x15defacull; f_19935d8(c);
L_15defac:;
    g_addi64(c, 0x18694u);
    g_addsub_is(c, 0x7e069fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15def78; }
    c->x[20] = (uint32_t)(0u | 0x3f0u);
L_15defbc:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[20]);
    g_ld64_u(c, 0x2500u);
    if (c->x[0] == 0) { goto L_15deff0; }
    g_ld64_u(c, 0x2909u);
    g_addsub_rs(c, 0x1813fu);
    if (COND_EQ(c)) { goto L_15defec; }
    g_addi64(c, 0x852au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[0]);
    c->x[10] = (uint64_t)(0ull | (uint64_t)~c->x[10]);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff8ull);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    g_st64_u(c, 0x2909u);
L_15defec:;
    c->x[30] = 0x15deff0ull; f_19935d8(c);
L_15deff0:;
    g_addi64(c, 0x18694u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_15defbc; }
    g_ld64_u(c, 0x2660u);
    if (c->x[0] == 0) { goto L_15df028; }
    g_ld64_u(c, 0x2a68u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_15df024; }
    g_addi64(c, 0x8509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x2a68u);
L_15df024:;
    c->x[30] = 0x15df028ull; f_19935d8(c);
L_15df028:;
    g_ld64_u(c, 0x1a60u);
    if (c->x[0] == 0) { goto L_15df040; }
L_15df030:;
    g_ld64_u(c, 0x14u);
    c->x[30] = 0x15df038ull; f_19935d8(c);
    g_mov64(c, 0x280u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_15df030; }
L_15df040:;
    g_ld64_u(c, 0x1260u);
    g_st64_u(c, 0x127fu);
    if (c->x[0] == 0) { goto L_15df060; }
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(f_19935d8(c));
L_15df060:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_15df074(Cpu *c) {
    FN_ENTER(0x15df074ull);
L_15df074:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x15df088ull; f_15dee70(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_15df098(Cpu *c) {
    FN_ENTER(0x15df098ull);
L_15df098:;
    g_ld64_r(c, 9, 0x25f83f0u);
    g_ldp64_d(c, 0x12528u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_15df0e0; }
    g_addi64(c, 0x410au);
    c->x[8] = (uint32_t)(0xffffffffu);
L_15df0b4:;
    g_ldst_s(c, 0x1fc194bu);
    g_addsub_rs(c, 0x1057fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[10], c->x[9]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x414au);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15df0b4; }
    g_addsub_is(c, 0x3fe91fu);
    if (COND_HI(c)) { goto L_15df0e0; }
    g_ld32_u(c, 0x9b400u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_17230ec(c));
L_15df0e0:;
    return;
}
void f_15df0e4(Cpu *c) {
    FN_ENTER(0x15df0e4ull);
L_15df0e4:;
    g_ld64_r(c, 9, 0x25f83f0u);
    g_ldp64_d(c, 0x12528u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_15df12c; }
    g_addi64(c, 0x410au);
    c->x[8] = (uint32_t)(0xffffffffu);
L_15df100:;
    g_ldst_s(c, 0x1fc194bu);
    g_addsub_rs(c, 0x1057fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[10], c->x[9]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x414au);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15df100; }
    g_addsub_is(c, 0x3fe91fu);
    if (COND_HI(c)) { goto L_15df12c; }
    g_ld32_u(c, 0x9b400u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_1723140(c));
L_15df12c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_15df134(Cpu *c) {
    FN_ENTER(0x15df134ull);
L_15df134:;
    g_ld64_r(c, 9, 0x25f83f0u);
    g_ldp64_d(c, 0x12528u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_15df17c; }
    g_addi64(c, 0x410au);
    c->x[8] = (uint32_t)(0xffffffffu);
L_15df150:;
    g_ldst_s(c, 0x1fc194bu);
    g_addsub_rs(c, 0x1057fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[10], c->x[9]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x414au);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15df150; }
    g_addsub_is(c, 0x3fe91fu);
    if (COND_HI(c)) { goto L_15df17c; }
    g_ld32_u(c, 0x9b400u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_1723140(c));
L_15df17c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_15df184(Cpu *c) {
    FN_ENTER(0x15df184ull);
L_15df184:;
    g_ld64_r(c, 9, 0x25f83f0u);
    g_ldp64_d(c, 0x12528u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_15df1cc; }
    g_addi64(c, 0x410au);
    c->x[8] = (uint32_t)(0xffffffffu);
L_15df1a0:;
    g_ldst_s(c, 0x1fc194bu);
    g_addsub_rs(c, 0x1057fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[10], c->x[9]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x414au);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15df1a0; }
    g_addsub_is(c, 0x3fe91fu);
    if (COND_HI(c)) { goto L_15df1cc; }
    g_ld32_u(c, 0x9b400u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_17230ec(c));
L_15df1cc:;
    return;
}
void f_15df1d0(Cpu *c) {
    FN_ENTER(0x15df1d0ull);
L_15df1d0:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld32_u(c, 0x1a68u);
    g_mov64(c, 0x14u);
    g_addsub_is(c, 0x5491fu);
    if (COND_EQ(c)) { goto L_15df2d0; }
    g_ld64_r(c, 9, 0x25f83f0u);
    g_ldp64_d(c, 0x1252au);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_CS(c)) { goto L_15df238; }
    g_addi64(c, 0x414au);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15df210:;
    g_ldst_s(c, 0x1fc194bu);
    g_addsub_rs(c, 0x1217fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[10], c->x[9]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x414au);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15df210; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15df238; }
    g_ld32_u(c, 0x9b680u);
    c->x[30] = 0x15df238ull; f_17230ec(c);
L_15df238:;
    g_lds_u(c, 0x1800a88u);
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[9] = (uint64_t)(c->x[20] + c->x[8] * c->x[9]);
    g_ld64_u(c, 0x22934u);
    g_ld64_u(c, 0x22d28u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_15df26c; }
L_15df254:;
    g_ld64_u(c, 0x28au);
    g_addsub_rs(c, 0x1cd5fu);
    if (COND_EQ(c)) { goto L_15df26c; }
    g_addi64(c, 0x8294u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15df254; }
L_15df26c:;
    g_addi64(c, 0x8281u);
    c->x[2] = (uint64_t)(c->x[8] - c->x[1]);
    g_addi64(c, 0x458135u);
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[2] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[2], 3) & 0x1fffffffffffffffull));
    if (c->x[22] == 0) { goto L_15df28c; }
    g_mov64(c, 0x280u);
    hle_memmove(c);
    g_ld64_u(c, 0x2a8u);
L_15df28c:;
    c->x[9] = (uint64_t)(c->x[20] + (c->x[22] << 3));
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15df2b0; }
    g_addi64(c, 0x850au);
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x2a8u);
L_15df2b0:;
    if (c->x[19] == 0) { goto L_15df2d0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x501u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 1));
L_15df2d0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_15df2e0(Cpu *c) {
    FN_ENTER(0x15df2e0ull);
L_15df2e0:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x3a68u);
    if ((uint32_t)c->x[8] != 0) { goto L_15df33c; }
    c->x[30] = 0x15df310ull; f_170bb34(c);
    g_ld32_u(c, 0x1268u);
    if ((uint32_t)c->x[8] == 0) { goto L_15df330; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[8]);
    g_addsub_is(c, 0xbba91fu);
    if (COND_LT(c)) { goto L_15df334; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3a68u);
    goto L_15df33c;
L_15df330:;
    g_st32_u(c, 0x1260u);
L_15df334:;
    g_ld8_u(c, 0x3a68u);
    if ((uint32_t)c->x[8] == 0) { goto L_15e0144; }
L_15df33c:;
    c->x[30] = 0x15df340ull; f_16e7504(c);
    g_ld16_u(c, 0x135268u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[9] == 0) { goto L_15df404; }
    g_ld8_u(c, 0x278669u);
    g_addsub_is(c, 0x1fe91fu);
    if (COND_HI(c)) { goto L_15df3b0; }
    if ((uint32_t)c->x[9] != 0) { goto L_15df404; }
    c->x[8] = (uint64_t)(0x25f8000ull);
    c->x[9] = (uint64_t)(0x25f8000ull);
    g_ld64_u(c, 0x22908u);
    g_ld64_u(c, 0x22d29u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    g_ld32_u(c, 0x101u);
    g_st8_u(c, 0x134u);
    g_ld64_r(c, 8, 0x25f8460u);
    g_st64_u(c, 0x101u);
    g_ld64_u(c, 0x2400u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x13d08u);
    rt_blr(c, 8, 0x15df394u);
    g_ld64_r(c, 0, 0x25ec280u);
    c->x[1] = (uint32_t)(0u | 0x1eu);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x15df3a8ull; f_1588e78(c);
    g_st8_u(c, 0x26a674u);
    goto L_15df404;
L_15df3b0:;
    if ((uint32_t)c->x[9] == 0) { goto L_15df404; }
    g_ld64_r(c, 8, 0x25f8450u);
    g_ld64_r(c, 9, 0x25f8458u);
    g_ld32_u(c, 0x101u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x128u);
    g_ld64_r(c, 8, 0x25f8460u);
    g_st64_u(c, 0x101u);
    g_ld64_u(c, 0x2400u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x13d08u);
    rt_blr(c, 8, 0x15df3ecu);
    g_ld64_r(c, 0, 0x25ec280u);
    c->x[1] = (uint32_t)(0u | 0x1eu);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x15df400ull; f_1588e78(c);
    g_st8_u(c, 0x26a67fu);
L_15df404:;
    g_ld32_u(c, 0x9d268u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[9] == 0) { goto L_15df454; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xff0000u);
    if ((uint32_t)c->x[8] == 0) { goto L_15df4a4; }
    c->x[0] = (uint64_t)(0x25ec000ull);
    g_ld8_u(c, 0x3674u);
    g_ld64_u(c, 0x14000u);
    c->x[30] = 0x15df428ull; f_1587b3c(c);
    g_addsub_is(c, 0x281fu);
    g_csel(c, 0x26ffe8u);
    g_addi64(c, 0x9b427cu);
    g_addsub_rs(c, 0x1229fu);
    if (COND_EQ(c)) { goto L_15df4c4; }
    c->x[0] = (uint64_t)(0x25f5000ull);
    g_ld32_u(c, 0x9b661u);
    g_ld64_u(c, 0x9400u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x15df450ull; f_1647308(c);
    goto L_15df4c4;
L_15df454:;
    g_lds_u(c, 0x1800a68u);
    c->x[8] = (uint64_t)(c->x[19] + (c->x[8] << 3));
    g_ld64_u(c, 0x42100u);
    if (c->x[0] == 0) { goto L_15df49c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x15df470u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15df494; }
    g_ld64_r(c, 8, 0x25f83f8u);
    g_ld32_u(c, 0x9ba69u);
    g_ld32_u(c, 0x108u);
    c->x[20] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    c->x[30] = 0x15df48cull; f_170bb34(c);
    g_addsub_rs(c, 0x1029fu);
    if (COND_LS(c)) { goto L_15df49c; }
L_15df494:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x274e68u);
L_15df49c:;
    g_ld32_u(c, 0x9b661u);
    goto L_15df524;
L_15df4a4:;
    c->x[0] = (uint64_t)(0x25f5000ull);
    g_ld32_u(c, 0x9b661u);
    g_ld64_u(c, 0x9400u);
    g_mov64(c, 0x262u);
    g_addi64(c, 0x9b427cu);
    c->x[30] = 0x15df4bcull; f_1647308(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x274a68u);
L_15df4c4:;
    c->x[0] = (uint64_t)(0x25f5000ull);
    g_ld32_u(c, 0x381u);
    g_ld64_u(c, 0x9400u);
    c->x[30] = 0x15df4d4ull; f_16463b0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15df550; }
    g_lds_u(c, 0x1800a68u);
    c->x[8] = (uint64_t)(c->x[19] + (c->x[8] << 3));
    g_ld64_u(c, 0x42100u);
    if (c->x[0] == 0) { goto L_15df520; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x15df4f4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15df518; }
    g_ld64_r(c, 8, 0x25f83f8u);
    g_ld32_u(c, 0x9ba69u);
    g_ld32_u(c, 0x108u);
    c->x[20] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    c->x[30] = 0x15df510ull; f_170bb34(c);
    g_addsub_rs(c, 0x1029fu);
    if (COND_LS(c)) { goto L_15df520; }
L_15df518:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x274e68u);
L_15df520:;
    g_ld32_u(c, 0x381u);
L_15df524:;
    g_ld64_r(c, 0, 0x25f5128u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    TAIL_CALL(f_1647458(c));
L_15df550:;
    g_ld8_u(c, 0x274e68u);
    if ((uint32_t)c->x[8] == 0) { goto L_15df598; }
    g_ld64_u(c, 0xe60u);
    g_ld32_u(c, 0xa61u);
    c->x[30] = 0x15df564ull; f_1501e04(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15df594; }
    g_lds_u(c, 0x1800a68u);
    c->x[8] = (uint64_t)(c->x[19] + (c->x[8] << 3));
    g_ld64_u(c, 0x42108u);
    if (c->x[8] == 0) { goto L_15df594; }
    c->x[0] = (uint64_t)(0x25f5000ull);
    g_ld32_u(c, 0x381u);
    g_ld64_u(c, 0x9400u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x15df58cull; f_1647458(c);
    c->x[30] = 0x15df590ull; f_170bb34(c);
    g_st32_u(c, 0x9ba60u);
L_15df594:;
    g_st8_u(c, 0x274e7fu);
L_15df598:;
    g_ld8_u(c, 0x274668u);
    if ((uint32_t)c->x[8] != 0) { goto L_15df6e0; }
    g_ld8_u(c, 0x278a68u);
    if ((uint32_t)c->x[8] != 0) { goto L_15df5bc; }
    g_ld32_u(c, 0x380u);
    c->x[1] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x15df5b4ull; f_1722080(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    if ((uint32_t)c->x[8] == 0) { goto L_15df6e0; }
L_15df5bc:;
    g_lds_u(c, 0x1800a68u);
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8] * c->x[9]);
    g_ld64_u(c, 0x22916u);
    g_ld64_u(c, 0x22d08u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_CS(c)) { goto L_15df6e0; }
    c->x[23] = (uint32_t)(0u | 0x18u);
L_15df5dc:;
    g_ld64_u(c, 0x2d4u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x15df5f0u);
    g_ld8_u(c, 0x26c268u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if ((uint32_t)c->x[8] == 0) { goto L_15df614; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2d08u);
    g_ld32_u(c, 0x9ae61u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x15df610u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_15df614:;
    g_addsub_is(c, 0x22bfu);
    if (COND_NE(c)) { goto L_15df638; }
    g_lds_u(c, 0x1800a68u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8] * c->x[23]);
    g_ld64_u(c, 0x22d08u);
    g_addi64(c, 0x82d6u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15df5dc; }
    goto L_15df6e0;
L_15df638:;
    c->x[0] = (uint32_t)(0u | 0x78u);
    c->x[30] = 0x15df640ull; f_19935a8(c);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x102d7u);
    c->x[2] = (uint32_t)(0x58u);
    g_addi64(c, 0x282d8u);
    g_addi64(c, 0x402d9u);
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[26] = 0x1c8c1a0ull;
    c->x[8] = (uint64_t)(0xffffffffffffffffull);
    c->x[27] = (uint32_t)(0xffffffffu);
    g_mov64(c, 0x2e0u);
    g_st64_u(c, 0x2c8u);
    g_mov64(c, 0x341u);
    g_st32_u(c, 0xadbu);
    c->x[30] = 0x15df684ull; f_1993748(c);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x15df690ull; f_1993748(c);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x15df69cull; f_1993748(c);
    c->x[23] = (uint32_t)(0u | 0x1u);
    g_stp32_d(c, 0x355bfbu);
    g_st8_u(c, 0x1d6dfu);
    g_st8_u(c, 0x1c2d7u);
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x710adfu);
    g_st32_u(c, 0x2d5u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3508u);
    rt_blr(c, 8, 0x15df6c4u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2c2u);
    g_st8_u(c, 0x1c2c8u);
    g_st8_u(c, 0x1ced7u);
    c->x[30] = 0x15df6e0ull; f_15e0164(c);
L_15df6e0:;
    g_ld8_u(c, 0x278268u);
    if ((uint32_t)c->x[8] == 0) { goto L_15df6f4; }
    c->x[23] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x8274u);
    goto L_15dfd30;
L_15df6f4:;
    g_mov64(c, 0x274u);
    g_ldst_s(c, 0x8da81u);
    g_ld64_u(c, 0xa80u);
    c->x[30] = 0x15df704ull; f_1501e04(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15df710; }
    c->x[23] = (uint32_t)(0u | 0u);
    goto L_15dfc88;
L_15df710:;
    g_lds_u(c, 0x1800a68u);
    c->x[27] = (uint32_t)(0u | 0x18u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[8] * c->x[27]);
    g_ldp64_d(c, 0x192538u);
    g_addsub_rs(c, 0x1e13fu);
    if (COND_NE(c)) { goto L_15df730; }
    c->x[23] = (uint32_t)(0u | 0u);
    goto L_15dfc38;
L_15df730:;
    g_ld64_r(c, 22, 0x25f8468u);
    c->x[23] = (uint32_t)(0u | 0u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_15dfc30;
L_15df744:;
    g_ld64_u(c, 0x319u);
    if (((c->x[10] >> 0) & 1) != 0) { goto L_15df760; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x15df75cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15df8f0; }
L_15df760:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x3508u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x15df770u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15df7a0; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x2d08u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x15df784u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15df7b4; }
    g_ld32_u(c, 0x9ba68u);
    g_ld32_u(c, 0x2c9u);
    c->x[21] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    c->x[30] = 0x15df798ull; f_170bb34(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_CS(c)) { goto L_15df7b4; }
L_15df7a0:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x15df7b0u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15df910; }
L_15df7b4:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x3508u);
    g_mov64(c, 0x320u);
    g_addi64(c, 0x8318u);
    rt_blr(c, 8, 0x15df7c8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15df8f4; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x2d08u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x15df7dcu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15df8f4; }
    g_ld32_u(c, 0x9ba68u);
    g_ld32_u(c, 0x2c9u);
    c->x[21] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    c->x[30] = 0x15df7f0ull; f_170bb34(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_CS(c)) { goto L_15df8f4; }
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x2908u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x15df808u);
    g_ld8_u(c, 0x274668u);
    if ((uint32_t)c->x[8] != 0) { goto L_15df8f4; }
    c->x[0] = (uint32_t)(0u | 0x78u);
    c->x[30] = 0x15df818ull; f_19935a8(c);
    g_mov64(c, 0x1au);
    g_addi64(c, 0x1035bu);
    g_addi64(c, 0x40348u);
    g_addi64(c, 0x28356u);
    g_mov64(c, 0x360u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0x58u);
    g_st64_u(c, 0x3e8u);
    hle_memset(c);
    c->x[21] = (uint64_t)(0x1c8c000ull);
    c->x[8] = (uint64_t)(0xffffffffffffffffull);
    g_st64_u(c, 0x348u);
    g_addi64(c, 0x1a02b5u);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_mov64(c, 0x360u);
    g_mov64(c, 0x2a1u);
    g_st32_u(c, 0xb48u);
    c->x[27] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x15df864ull; f_1993748(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x15df870ull; f_1993748(c);
    g_ld64_u(c, 0x3e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x15df87cull; f_1993748(c);
    c->x[8] = (uint32_t)(0xffffffffu);
    c->x[21] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1c355u);
    g_stp32_d(c, 0x356be8u);
    g_st8_u(c, 0x1d75fu);
    g_mov64(c, 0x320u);
    g_ldst_s(c, 0x710b5fu);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x15df8a4u);
    g_st32_u(c, 0x340u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x15df8b8u);
    g_st32_u(c, 0x740u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x15df8ccu);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_mov64(c, 0x260u);
    g_st8_u(c, 0x1c348u);
    g_st8_u(c, 0x1cb55u);
    g_ld64_r(c, 22, 0x25f8468u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x15df8ecull; f_15e0270(c);
    goto L_15df8f4;
L_15df8f0:;
    g_addi64(c, 0x8318u);
L_15df8f4:;
    g_lds_u(c, 0x1800a68u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[8] * c->x[27]);
    c->x[10] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x19252bu);
L_15df904:;
    g_addsub_rs(c, 0x1ad3fu);
    if (COND_NE(c)) { goto L_15dfc30; }
    goto L_15dfc38;
L_15df910:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x2d7u);
    rt_blr(c, 8, 0x15df924u);
    g_lds_u(c, 0x1800a68u);
    c->x[21] = (uint64_t)(c->x[19] + c->x[8] * c->x[27]);
    g_addi64(c, 0x8301u);
    g_ldst_s(c, 0x68dea8u);
    c->x[2] = (uint64_t)(c->x[8] - c->x[1]);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[2] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[2], 3) & 0x1fffffffffffffffull));
    if (c->x[22] == 0) { goto L_15df950; }
    g_mov64(c, 0x300u);
    hle_memmove(c);
    g_ld64_u(c, 0x2a8u);
L_15df950:;
    c->x[9] = (uint64_t)(c->x[24] + (c->x[22] << 3));
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15df974; }
    g_addi64(c, 0x850au);
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x2a8u);
L_15df974:;
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x15df984u);
    g_lds_u(c, 0x1800a61u);
    c->x[25] = (uint64_t)(c->x[19] + c->x[1] * c->x[27]);
    g_ldst_s(c, 0x60df29u);
    g_ld64_u(c, 0x728u);
    g_addsub_rs(c, 0x1a50au);
    if (COND_EQ(c)) { goto L_15dfb90; }
    g_addsub_is(c, 0x2b5fu);
    if (COND_EQ(c)) { goto L_15df9cc; }
    g_addsub_is(c, 0x6b5fu);
    if (COND_EQ(c)) { goto L_15dfa18; }
    g_addsub_is(c, 0x4b5fu);
    if (COND_NE(c)) { goto L_15dfb90; }
    g_ld64_u(c, 0xe60u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x15df9c0ull; f_1501ffc(c);
    g_lds_u(c, 0x1800a61u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[1] * c->x[27]);
    g_ld64_u(c, 0x3508u);
L_15df9cc:;
    c->x[9] = (uint64_t)(c->x[19] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[1] * (int64_t)(int32_t)(uint32_t)c->x[27]));
    g_ld64_u(c, 0x3135u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_CS(c)) { goto L_15dfaf8; }
L_15df9dc:;
    g_ld64_u(c, 0x2a0u);
    if (c->x[0] == 0) { goto L_15df9f4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x15df9f0u);
    g_ld32_u(c, 0x281u);
L_15df9f4:;
    c->x[9] = (uint64_t)(c->x[19] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[1] * (int64_t)(int32_t)(uint32_t)c->x[27]));
    g_ldst_s(c, 0x68dd28u);
    g_addi64(c, 0x82b5u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15df9dc; }
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[1] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[1] & 0xffffffffull));
    c->x[10] = (uint64_t)(c->x[19] + c->x[10] * c->x[27]);
    g_ld64_u(c, 0x3155u);
    goto L_15dfafc;
L_15dfa18:;
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[10], 3) & 0x1fffffffffffffffull));
    g_addi64(c, 0x1555u);
    if (c->x[10] != 0) { goto L_15dfa3c; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x15dfa2cull; f_19936b8(c);
    g_lds_u(c, 0x1800a61u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[1] * c->x[27]);
    g_ld64_u(c, 0x329u);
    g_ld64_u(c, 0x3508u);
L_15dfa3c:;
    g_ldst_x(c, 0x5bd529u);
    g_addi64(c, 0x6026au);
    g_st64_u(c, 0x7e9u);
    c->x[9] = (uint64_t)(c->x[10] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[1] * (int64_t)(int32_t)(uint32_t)c->x[27]));
    g_addi64(c, 0x8508u);
    g_st64_u(c, 0x528u);
    g_lds_u(c, 0x1800a68u);
    c->x[11] = (uint64_t)(0ull + c->x[8] * c->x[27]);
    c->x[9] = (uint64_t)(c->x[10] + c->x[11]);
    g_ldst_x(c, 0x1bad55u);
    g_ldst_s(c, 0x8dd2au);
    g_addsub_rs(c, 0x1aabfu);
    if (COND_CS(c)) { goto L_15dfaa8; }
L_15dfa70:;
    g_ld64_u(c, 0x2a0u);
    if (c->x[0] == 0) { goto L_15dfa88; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x15dfa84u);
    g_ld32_u(c, 0x288u);
L_15dfa88:;
    c->x[9] = (uint64_t)(c->x[19] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[8] * (int64_t)(int32_t)(uint32_t)c->x[27]));
    g_ldst_s(c, 0x68dd2au);
    g_addi64(c, 0x82b5u);
    g_addsub_rs(c, 0x1aabfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15dfa70; }
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    c->x[11] = (uint64_t)(c->x[19] + c->x[11] * c->x[27]);
    g_ld64_u(c, 0x3175u);
L_15dfaa8:;
    g_addsub_rs(c, 0x1d55fu);
    if (COND_EQ(c)) { goto L_15dfacc; }
    g_addi64(c, 0x8548u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[21]);
    c->x[8] = (uint64_t)(0ull | (uint64_t)~c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[10] + c->x[8]);
    g_st64_u(c, 0x128u);
    g_ld32_u(c, 0x288u);
L_15dfacc:;
    c->x[9] = (uint64_t)(c->x[19] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[8] * (int64_t)(int32_t)(uint32_t)c->x[27]));
    g_ldst_s(c, 0x68dd2au);
    g_ld64_u(c, 0x52bu);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_EQ(c)) { goto L_15dfb28; }
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x148u);
    g_ld64_u(c, 0x128u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x128u);
    goto L_15dfb3c;
L_15dfaf8:;
    g_addi64(c, 0x68129u);
L_15dfafc:;
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_15dfb20; }
    g_addi64(c, 0x850au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[21]);
    c->x[10] = (uint64_t)(0ull | (uint64_t)~c->x[10]);
    c->x[10] = (uint64_t)(c->x[10] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[10]);
    g_st64_u(c, 0x128u);
    g_ld32_u(c, 0x281u);
L_15dfb20:;
    if ((uint32_t)c->x[1] != 0) { goto L_15dfb90; }
    goto L_15dfb4c;
L_15dfb28:;
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    c->x[8] = (uint64_t)(c->x[19] + c->x[8] * c->x[27]);
    g_addi64(c, 0x60100u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x15dfb3cull; f_15cdad0(c);
L_15dfb3c:;
    g_lds_u(c, 0x1800a68u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[8] * c->x[27]);
    g_ld64_u(c, 0x3138u);
    if ((uint32_t)c->x[8] != 0) { goto L_15dfb90; }
L_15dfb4c:;
    g_lds_u(c, 0x1800395u);
    c->x[30] = 0x15dfb54ull; f_16e7504(c);
    c->x[8] = (uint64_t)(c->x[0] + (c->x[21] << 4));
    g_ld64_u(c, 0x3d09u);
    g_st64_u(c, 0xbe9u);
    g_ld64_u(c, 0x4100u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_15dfb70; }
    c->x[30] = 0x15dfb70ull; f_19936c8(c);
L_15dfb70:;
    g_ld64_r(c, 0, 0x25ec280u);
    g_addi64(c, 0x103e2u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x15dfb84ull; f_15878c8(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_15dfb90; }
    c->x[30] = 0x15dfb90ull; f_1993698(c);
L_15dfb90:;
    g_lds_u(c, 0x1800a61u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[1] * c->x[27]);
    g_ldp64_d(c, 0x192528u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { goto L_15dfbc4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15dfbb4u);
    g_lds_u(c, 0x1800a68u);
    c->x[8] = (uint64_t)(c->x[19] + (c->x[8] << 3));
    g_st64_u(c, 0x4211fu);
    goto L_15dfbe8;
L_15dfbc4:;
    g_ld64_u(c, 0x108u);
    g_addi64(c, 0x840269u);
    g_ldst_x(c, 0x598528u);
    g_lds_u(c, 0x1800a68u);
    g_ldst_x(c, 0x5ba120u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x15dfbe8u);
L_15dfbe8:;
    g_lds_u(c, 0x1800a68u);
    c->x[9] = (uint64_t)(c->x[19] + (c->x[8] << 3));
    g_ld64_u(c, 0x42120u);
    g_mov64(c, 0x2f6u);
    if (c->x[0] == 0) { goto L_15dfc14; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x15dfc08u);
    g_ld32_u(c, 0x288u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    goto L_15dfc18;
L_15dfc14:;
    c->x[9] = (uint32_t)(0u | 0u);
L_15dfc18:;
    g_addsub_is(c, 0x93fu);
    c->x[9] = (uint64_t)(c->x[19] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[8] * (int64_t)(int32_t)(uint32_t)c->x[27]));
    g_csel(c, 0x207feau);
    g_ldp64_d(c, 0x19252bu);
    c->x[23] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_15df904;
L_15dfc30:;
    g_addsub_rs(c, 0x1a71fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15df744; }
L_15dfc38:;
    c->x[9] = (uint64_t)(c->x[19] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 3));
    g_ld64_u(c, 0x4212au);
    if (c->x[10] != 0) { goto L_15dfc88; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    c->x[10] = (uint32_t)(0u | 0x18u);
    c->x[10] = (uint64_t)(c->x[19] + c->x[8] * c->x[10]);
    g_ldp64_d(c, 0x192948u);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_EQ(c)) { goto L_15dfc88; }
    g_ld64_u(c, 0x108u);
    g_addi64(c, 0x840129u);
    g_st64_u(c, 0x128u);
    g_lds_u(c, 0x1800a68u);
    c->x[8] = (uint64_t)(c->x[19] + (c->x[8] << 3));
    g_ld64_u(c, 0x42100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[23] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x15dfc88u);
L_15dfc88:;
    g_ld8_u(c, 0x278268u);
    if ((uint32_t)c->x[8] != 0) { goto L_15dfd30; }
    if (((c->x[23] >> 0) & 1) != 0) { goto L_15dfc9c; }
    g_ld8_u(c, 0x3268u);
    if ((uint32_t)c->x[8] == 0) { goto L_15dfd2c; }
L_15dfc9c:;
    g_ld64_r(c, 21, 0x25ec280u);
    c->x[22] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x68278u);
    c->x[25] = (uint32_t)(0u | 0x1u);
L_15dfcb0:;
    g_ldp64_d(c, 0xff6109u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_15dfd30; }
    if ((uint32_t)c->x[22] != 0) { goto L_15dfd10; }
    g_st8_u(c, 0x278679u);
    g_lds_u(c, 0x180039au);
    c->x[30] = 0x15dfcccull; f_16e7504(c);
    c->x[8] = (uint64_t)(c->x[0] + (c->x[26] << 4));
    g_ld64_u(c, 0x3d09u);
    g_st64_u(c, 0xbe9u);
    g_ld64_u(c, 0x4100u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_15dfce8; }
    c->x[30] = 0x15dfce8ull; f_19936c8(c);
L_15dfce8:;
    g_addi64(c, 0x103e2u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x15dfcf8ull; f_15878c8(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_15dfd04; }
    c->x[30] = 0x15dfd04ull; f_1993698(c);
L_15dfd04:;
    c->x[30] = 0x15dfd08ull; f_16e7504(c);
    g_ld32_u(c, 0x381u);
    c->x[30] = 0x15dfd10ull; f_16e78e8(c);
L_15dfd10:;
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_addi64(c, 0x18318u);
    g_addsub_is(c, 0x54adfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15dfcb0; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x278268u);
    goto L_15dfd30;
L_15dfd2c:;
    c->x[23] = (uint32_t)(0u | 0u);
L_15dfd30:;
    g_ld64_u(c, 0xe60u);
    g_ld32_u(c, 0x281u);
    c->x[30] = 0x15dfd3cull; f_1501e04(c);
    if (((c->x[23] >> 0) & 1) != 0) { goto L_15dfd98; }
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15dfd98; }
    g_ld8_u(c, 0x3268u);
    if ((uint32_t)c->x[8] != 0) { goto L_15dfd98; }
    g_ld64_u(c, 0xe60u);
    g_ld32_u(c, 0x281u);
    c->x[30] = 0x15dfd58ull; f_1501e04(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15dff48; }
    g_lds_u(c, 0x1800288u);
    c->x[8] = (uint64_t)(c->x[19] + (c->x[8] << 3));
    g_ld64_u(c, 0x42100u);
    if (c->x[0] == 0) { goto L_15dff48; }
    g_ld64_u(c, 0x4e268u);
    if (c->x[8] == 0) { goto L_15dfd90; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x15dfd80u);
    g_ld64_u(c, 0x4e268u);
    g_ld32_u(c, 0x108u);
    g_addsub_rs(c, 0x1201fu);
    if (COND_EQ(c)) { goto L_15dff48; }
L_15dfd90:;
    g_ld8_u(c, 0x274668u);
    if ((uint32_t)c->x[8] != 0) { goto L_15dff50; }
L_15dfd98:;
    g_ld64_u(c, 0xe60u);
    g_ld32_u(c, 0x281u);
    c->x[30] = 0x15dfda4ull; f_1501e04(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15dfe44; }
    c->x[0] = (uint32_t)(0u | 0x78u);
    c->x[30] = 0x15dfdb0ull; f_19935a8(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x102b6u);
    c->x[2] = (uint32_t)(0x58u);
    g_addi64(c, 0x282b7u);
    g_addi64(c, 0x402b8u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[25] = 0x1c8c1a0ull;
    c->x[8] = (uint64_t)(0xffffffffffffffffull);
    c->x[26] = (uint32_t)(0xffffffffu);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x2a8u);
    g_mov64(c, 0x321u);
    g_st32_u(c, 0xabau);
    c->x[30] = 0x15dfdf4ull; f_1993748(c);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x15dfe00ull; f_1993748(c);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x15dfe0cull; f_1993748(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_stp32_d(c, 0x3557fau);
    g_st8_u(c, 0x1d6bfu);
    g_st8_u(c, 0x1c2a8u);
    g_ldst_s(c, 0x710abfu);
    g_ld64_u(c, 0xe60u);
    g_ld32_u(c, 0x281u);
    c->x[30] = 0x15dfe2cull; f_1501f04(c);
    g_ld32_u(c, 0x808u);
    g_st32_u(c, 0x2a8u);
    g_st8_u(c, 0x1c2bfu);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    goto L_15dff44;
L_15dfe44:;
    g_lds_u(c, 0x1800288u);
    c->x[8] = (uint64_t)(c->x[19] + (c->x[8] << 3));
    g_ld64_u(c, 0x42108u);
    if (c->x[8] == 0) { goto L_15dff3c; }
    c->x[0] = (uint32_t)(0u | 0x78u);
    c->x[30] = 0x15dfe5cull; f_19935a8(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x102b6u);
    c->x[2] = (uint32_t)(0x58u);
    g_addi64(c, 0x282b7u);
    g_addi64(c, 0x402b8u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[25] = 0x1c8c1a0ull;
    c->x[8] = (uint64_t)(0xffffffffffffffffull);
    c->x[26] = (uint32_t)(0xffffffffu);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x2a8u);
    g_mov64(c, 0x321u);
    g_st32_u(c, 0xabau);
    c->x[30] = 0x15dfea0ull; f_1993748(c);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x15dfeacull; f_1993748(c);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x15dfeb8ull; f_1993748(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_stp32_d(c, 0x3557fau);
    g_st8_u(c, 0x1d6bfu);
    g_st8_u(c, 0x1c2a8u);
    g_addi64(c, 0x840276u);
    g_ldst_s(c, 0x710abfu);
    g_lds_u(c, 0x1800288u);
    g_ldst_x(c, 0x5ba2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x15dfee4u);
    g_st32_u(c, 0x2a0u);
    g_lds_u(c, 0x1800288u);
    g_ldst_x(c, 0x5ba2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x15dfefcu);
    g_st32_u(c, 0x6a0u);
    g_lds_u(c, 0x1800288u);
    g_ldst_x(c, 0x5ba2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x15dff14u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    g_st8_u(c, 0x1c2a8u);
    c->x[30] = 0x15dff28ull; f_15e0270(c);
    g_lds_u(c, 0x1800288u);
    g_ldst_x(c, 0x5ba2c8u);
    g_ld8_u(c, 0x6d08u);
    g_st32_u(c, 0x9ce68u);
    goto L_15dff48;
L_15dff3c:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
L_15dff44:;
    c->x[30] = 0x15dff48ull; f_15e0270(c);
L_15dff48:;
    g_ld8_u(c, 0x274668u);
    if ((uint32_t)c->x[8] == 0) { goto L_15dff74; }
L_15dff50:;
    g_ld64_r(c, 8, 0x25f83f8u);
    g_ld32_u(c, 0x9ba69u);
    g_ld32_u(c, 0x108u);
    c->x[21] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    c->x[30] = 0x15dff68ull; f_170bb34(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_CS(c)) { goto L_15dff74; }
    g_st8_u(c, 0x27467fu);
L_15dff74:;
    g_ld64_u(c, 0xe60u);
    g_ld32_u(c, 0x281u);
    c->x[30] = 0x15dff80ull; f_1501e04(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15e00a8; }
    g_lds_u(c, 0x1800288u);
    c->x[8] = (uint64_t)(c->x[19] + (c->x[8] << 3));
    g_ld64_u(c, 0x42108u);
    if (c->x[8] == 0) { goto L_15e00a8; }
    g_ld32_u(c, 0x9ce68u);
    if ((uint32_t)c->x[8] == 0) { goto L_15e00a8; }
    g_ld64_r(c, 9, 0x25f8408u);
    g_ld32_u(c, 0x9ba6au);
    g_ld32_u(c, 0x129u);
    c->x[21] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[9] * (uint32_t)c->x[8]);
    c->x[30] = 0x15dffb4ull; f_170bb34(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_CS(c)) { goto L_15e00a8; }
    c->x[0] = (uint32_t)(0u | 0x78u);
    c->x[30] = 0x15dffc4ull; f_19935a8(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x102b6u);
    c->x[2] = (uint32_t)(0x58u);
    g_addi64(c, 0x282b7u);
    g_addi64(c, 0x402b8u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[25] = 0x1c8c1a0ull;
    c->x[8] = (uint64_t)(0xffffffffffffffffull);
    c->x[26] = (uint32_t)(0xffffffffu);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x2a8u);
    g_mov64(c, 0x321u);
    g_st32_u(c, 0xabau);
    c->x[30] = 0x15e0008ull; f_1993748(c);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x15e0014ull; f_1993748(c);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x15e0020ull; f_1993748(c);
    c->x[22] = (uint32_t)(0u | 0x1u);
    g_stp32_d(c, 0x3557fau);
    g_st8_u(c, 0x1d6bfu);
    g_st8_u(c, 0x1c2b6u);
    g_addi64(c, 0x840277u);
    g_ldst_s(c, 0x710abfu);
    g_lds_u(c, 0x1800288u);
    g_ldst_x(c, 0x5ba2e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x15e004cu);
    g_st32_u(c, 0x2a0u);
    g_lds_u(c, 0x1800288u);
    g_ldst_x(c, 0x5ba2e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x15e0064u);
    g_st32_u(c, 0x6a0u);
    g_lds_u(c, 0x1800288u);
    g_ldst_x(c, 0x5ba2e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x15e007cu);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    g_st8_u(c, 0x1c2a8u);
    g_st8_u(c, 0x1c6b6u);
    c->x[30] = 0x15e0094ull; f_15e0270(c);
    g_ld32_u(c, 0x9ce68u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_addsub_is(c, 0x293fu);
    g_csel(c, 0x2422c8u);
    g_st32_u(c, 0x9ce68u);
L_15e00a8:;
    g_st8_u(c, 0x327fu);
    g_st8_u(c, 0x26c27fu);
    g_lds_u(c, 0x1800288u);
    if ((uint32_t)c->x[8] == 0) { goto L_15e0144; }
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[8] * c->x[9]);
    g_ldp64_d(c, 0x19252au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_NE(c)) { goto L_15e0144; }
    g_addsub_is(c, 0x1091fu);
    if (COND_HI(c)) { goto L_15e00e4; }
    c->x[8] = (uint64_t)(c->x[8] & 0x1ffull);
    c->x[9] = (uint32_t)(0x181u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[8] & 31));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_15e00f8; }
L_15e00e4:;
    c->x[0] = (uint64_t)(0x25f5000ull);
    g_ld32_u(c, 0x381u);
    g_ld64_u(c, 0x9400u);
    c->x[30] = 0x15e00f4ull; f_164656c(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15e0144; }
L_15e00f8:;
    g_ld64_u(c, 0x4ce68u);
    g_ld64_u(c, 0x4d269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15e0120; }
    g_ld32_u(c, 0x289u);
    g_st32_u(c, 0x109u);
    g_ld64_u(c, 0x4ce68u);
    g_addi64(c, 0x4108u);
    g_st64_u(c, 0x4ce68u);
    goto L_15e012c;
L_15e0120:;
    g_addi64(c, 0x990260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x15e012cull; f_15e21c8(c);
L_15e012c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    rt_blr(c, 8, 0x15e0144u);
L_15e0144:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
}
void f_15e0164(Cpu *c) {
    FN_ENTER(0x15e0164ull);
L_15e0164:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_ld8_u(c, 0x278a88u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x33u);
    if ((uint32_t)c->x[8] == 0) { goto L_15e0194; }
    c->x[23] = (uint32_t)(0u | 0x1u);
    goto L_15e01c4;
L_15e0194:;
    g_ld32_u(c, 0x9b680u);
    c->x[1] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x15e01a0ull; f_1722080(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    if ((uint32_t)c->x[8] == 0) { goto L_15e01c0; }
    g_ld32_u(c, 0x9b680u);
    c->x[1] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x15e01b4ull; f_1722080(c);
    (void)(logic32(c, (uint32_t)c->x[0] & 0xffu));
    g_csel(c, 0x207ff7u);
    goto L_15e01c4;
L_15e01c0:;
    c->x[23] = (uint32_t)(0u | 0u);
L_15e01c4:;
    c->x[30] = 0x15e01c8ull; f_170bb34(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (c->x[21] == 0) { goto L_15e0258; }
    g_ld8_u(c, 0x1cea8u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[23] | (uint32_t)c->x[8]);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_15e0258; }
    g_ld8_u(c, 0x1d2a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_15e0224; }
    g_ld8_u(c, 0x274688u);
    if ((uint32_t)c->x[8] == 0) { goto L_15e0208; }
    c->x[9] = (uint64_t)(0x25f8000ull);
    g_ld32_u(c, 0x9be88u);
    g_ld64_u(c, 0x23929u);
    goto L_15e0214;
L_15e0208:;
    c->x[9] = (uint64_t)(0x25f8000ull);
    g_ld32_u(c, 0x9ba88u);
    g_ld64_u(c, 0x23529u);
L_15e0214:;
    c->x[8] = (uint32_t)((uint32_t)c->x[22] - (uint32_t)c->x[8]);
    g_ld32_u(c, 0x129u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_LS(c)) { goto L_15e0258; }
L_15e0224:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x15e0230ull; f_15e0270(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15e0258; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x9be96u);
    g_st8_u(c, 0x274680u);
    if (c->x[19] == 0) { goto L_15e025c; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x15e0250ull; f_15df1d0(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_15e025c;
L_15e0258:;
    c->x[0] = (uint32_t)(0u | 0u);
L_15e025c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_15e0270(Cpu *c) {
    FN_ENTER(0x15e0270ull);
L_15e0270:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x4bf7u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_15e0378; }
    g_ld8_u(c, 0x1ce68u);
    if ((uint32_t)c->x[8] != 0) { goto L_15e0320; }
    g_ld32_u(c, 0x9ca88u);
    g_ld32_u(c, 0xa89u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_15e0320; }
    g_ld64_u(c, 0x4e281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15e02b8ull; f_15ce2bc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15e0320; }
    g_ld8_u(c, 0x1c668u);
    if ((uint32_t)c->x[8] == 0) { goto L_15e02ec; }
    g_ld64_r(c, 8, 0x25f8408u);
    g_ld32_u(c, 0x9ba89u);
    g_ld32_u(c, 0x108u);
    c->x[21] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    c->x[30] = 0x15e02dcull; f_170bb34(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_LS(c)) { goto L_15e0320; }
    g_ld8_u(c, 0x1c668u);
    if ((uint32_t)c->x[8] == 0) { goto L_15e0320; }
L_15e02ec:;
    g_ld64_u(c, 0x3260u);
    if (c->x[0] == 0) { goto L_15e02f8; }
    c->x[30] = 0x15e02f8ull; f_1993698(c);
L_15e02f8:;
    g_addi64(c, 0x40260u);
    c->x[30] = 0x15e0300ull; f_1993608(c);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x15e0308ull; f_1993608(c);
    g_addi64(c, 0x10260u);
    c->x[30] = 0x15e0310ull; f_1993608(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15e0318ull; f_19935d8(c);
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_15e07b0;
L_15e0320:;
    g_ld32_u(c, 0x268u);
    g_addsub_is(c, 0x411fu);
    if (COND_CC(c)) { goto L_15e0344; }
    g_ld8_u(c, 0x4268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_15e033c; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_15e0340;
L_15e033c:;
    g_ld64_u(c, 0xe68u);
L_15e0340:;
    if (c->x[8] == 0) { goto L_15e0378; }
L_15e0344:;
    g_ld32_u(c, 0xa88u);
    g_st32_u(c, 0x9ca88u);
    g_ld8_u(c, 0x1ca68u);
    if ((uint32_t)c->x[8] != 0) { goto L_15e035c; }
    c->x[30] = 0x15e0358ull; f_170bb34(c);
    g_st32_u(c, 0x9ba80u);
L_15e035c:;
    g_stp64_d(c, 0xf177ffu);
    g_mov64(c, 0x261u);
    g_ldst_s(c, 0x1b80fbfu);
    g_ldst_s(c, 0x10d028u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_15e03e4; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_15e03e8;
L_15e0378:;
    g_ld64_u(c, 0x4e288u);
    g_addi64(c, 0x9c0295u);
    if (c->x[8] == 0) { goto L_15e0774; }
    g_ld32_u(c, 0x108u);
    g_addsub_is(c, 0x611fu);
    if (COND_HI(c)) { goto L_15e0774; }
    c->x[8] = 0x1c8c1a0ull;
    g_st8_u(c, 0x14bffu);
    g_stp64_d(c, 0xf7fffu);
    c->x[0] = (uint64_t)(0x25f5000ull);
    g_stp64_d(c, 0xb7d08u);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x203e2u);
    g_stp32_d(c, 0x257fe8u);
    c->x[8] = (uint32_t)(0u | 0x100u);
    g_st16_u(c, 0xa3e8u);
    g_ld64_u(c, 0x4ee88u);
    g_st64_u(c, 0x13e8u);
    g_st64_u(c, 0x2ff4u);
    g_ld32_u(c, 0x9b681u);
    g_ld64_u(c, 0x9400u);
    c->x[30] = 0x15e03d4ull; f_1647380(c);
    g_ld64_u(c, 0x23e0u);
    if (c->x[0] == 0) { goto L_15e0774; }
    c->x[30] = 0x15e03e0ull; f_1993698(c);
    goto L_15e0774;
L_15e03e4:;
    g_ld64_u(c, 0xe68u);
L_15e03e8:;
    if (c->x[8] == 0) { goto L_15e03f8; }
    g_addi64(c, 0x487a0u);
    c->x[30] = 0x15e03f4ull; f_1993828(c);
    goto L_15e0548;
L_15e03f8:;
    g_lds_u(c, 0x1800260u);
    g_ld64_u(c, 0x168au);
    if (c->x[10] == 0) { goto L_15e04d8; }
    g_addi64(c, 0x154bu);
    c->x[12] = (uint64_t)(c->x[11] & c->x[10]);
    if (c->x[12] == 0) { goto L_15e0428; }
    g_addsub_rs(c, 0x1a81fu);
    g_mov64(c, 0x8u);
    if (COND_CC(c)) { goto L_15e042c; }
    c->x[8] = (uint64_t)(udiv64(c->x[0], c->x[10]));
    c->x[8] = (uint64_t)(c->x[0] - c->x[8] * c->x[10]);
    goto L_15e042c;
L_15e0428:;
    c->x[8] = (uint64_t)(c->x[11] & c->x[0]);
L_15e042c:;
    g_ld64_u(c, 0x1289u);
    g_ldst_x(c, 0x5ba129u);
    if (c->x[9] == 0) { goto L_15e04d8; }
    g_ld64_u(c, 0x129u);
    if (c->x[9] == 0) { goto L_15e04d8; }
    if (c->x[12] == 0) { goto L_15e0484; }
L_15e0444:;
    g_ld64_u(c, 0x52bu);
    g_addsub_rs(c, 0x1817fu);
    if (COND_NE(c)) { goto L_15e0460; }
    g_ld32_u(c, 0x112bu);
    g_addsub_rs(c, 0x1017fu);
    if (COND_NE(c)) { goto L_15e0478; }
    goto L_15e04b8;
L_15e0460:;
    g_addsub_rs(c, 0x1a97fu);
    if (COND_CC(c)) { goto L_15e0470; }
    c->x[12] = (uint64_t)(udiv64(c->x[11], c->x[10]));
    c->x[11] = (uint64_t)(c->x[11] - c->x[12] * c->x[10]);
L_15e0470:;
    g_addsub_rs(c, 0x1a17fu);
    if (COND_NE(c)) { goto L_15e04d8; }
L_15e0478:;
    g_ld64_u(c, 0x129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_15e0444; }
    goto L_15e04d8;
L_15e0484:;
    g_ld64_u(c, 0x52au);
    c->x[12] = (uint64_t)(c->x[10] & c->x[11]);
    g_addsub_rs(c, 0x1815fu);
    if (COND_NE(c)) (void)subs64(c, c->x[12], c->x[8]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_15e04d8; }
    g_addsub_rs(c, 0x1815fu);
    if (COND_NE(c)) { goto L_15e04ac; }
    g_ld32_u(c, 0x112au);
    g_addsub_rs(c, 0x1015fu);
    if (COND_EQ(c)) { goto L_15e04b8; }
L_15e04ac:;
    g_ld64_u(c, 0x129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_15e0484; }
    goto L_15e04d8;
L_15e04b8:;
    if (c->x[9] == 0) { goto L_15e04d8; }
    g_ld8_u(c, 0x1d668u);
    if ((uint32_t)c->x[8] != 0) { goto L_15e04d8; }
    g_ld64_u(c, 0xd28u);
    if (c->x[8] == 0) { goto L_15e04d8; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x15e04d4ull; f_15e2cec(c);
    goto L_15e04dc;
L_15e04d8:;
    c->x[30] = 0x15e04dcull; f_144c6ec(c);
L_15e04dc:;
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0xb7fffu);
    g_st64_u(c, 0x13ffu);
    c->x[30] = 0x15e04ecull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x203e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x15e04fcull; f_19935f8(c);
    g_ldst_s(c, 0x1b813a8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_15e0510; }
    g_ldst_s(c, 0x1bc0bbfu);
    g_ldst_s(c, 0x1b803bfu);
    goto L_15e051c;
L_15e0510:;
    g_ldst_s(c, 0x1c81fa8u);
    g_st32_u(c, 0x11fu);
    g_ldst_s(c, 0x1c00fbfu);
L_15e051c:;
    g_addi64(c, 0x487a0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x15e0528ull; f_1993798(c);
    g_ldp64_d(c, 0xb7d09u);
    g_addi64(c, 0x203e0u);
    g_stp64_d(c, 0xb7fffu);
    g_stp64_d(c, 0xf17509u);
    g_ld64_u(c, 0x13e8u);
    g_st64_u(c, 0x13ffu);
    g_ldst_s(c, 0x1b80fa8u);
    c->x[30] = 0x15e0548ull; f_1993608(c);
L_15e0548:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x28d128u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_15e055c; }
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_15e0560;
L_15e055c:;
    g_ld64_u(c, 0x1a6au);
L_15e0560:;
    if (c->x[10] == 0) { goto L_15e0600; }
    g_ldp64_d(c, 0xd4d6au);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_addi64(c, 0x4129u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82902u);
    g_csel(c, 0x82d21u);
    g_addi64(c, 0x487a0u);
    c->x[30] = 0x15e0584ull; f_1993618(c);
L_15e0584:;
    c->x[8] = 0x1c8c1a0ull;
    g_ldst_s(c, 0x1b813a9u);
    g_stp64_d(c, 0x1b7fffu);
    g_st8_u(c, 0x143ffu);
    g_st64_u(c, 0x1be8u);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_ldst_s(c, 0x1c81faau);
    g_stp32_d(c, 0x257fe8u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x14bffu);
    g_st8_u(c, 0x147e8u);
    g_stp64_d(c, 0x177fffu);
    g_stp64_d(c, 0xf7fffu);
    g_ld64_u(c, 0x4ee88u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_addi64(c, 0x487a9u);
    c->x[9] = (uint64_t)(c->x[9] | 0x4ull);
    g_csel(c, 0x82929u);
    g_stp64_d(c, 0x97d28u);
    g_ldp64_d(c, 0x174eb7u);
    if (c->x[21] == 0) { goto L_15e0638; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15e05e4ull; f_19936c8(c);
    g_ld64_u(c, 0x23e0u);
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x20116u);
    g_stp64_d(c, 0xf7eb7u);
    if (c->x[0] == 0) { goto L_15e0644; }
    c->x[30] = 0x15e05fcull; f_1993698(c);
    goto L_15e0644;
L_15e0600:;
    g_lds_u(c, 0x1800668u);
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_15e0584; }
    g_ld64_u(c, 0x168bu);
    if (c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_15e0584; }
    g_addi64(c, 0x156cu);
    c->x[13] = (uint64_t)(c->x[12] & c->x[11]);
    if (c->x[13] == 0) { goto L_15e07c8; }
    g_addsub_rs(c, 0x1ad1fu);
    g_mov64(c, 0x109u);
    if (COND_CC(c)) { goto L_15e07cc; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[11]));
    c->x[9] = (uint64_t)(c->x[8] - c->x[9] * c->x[11]);
    goto L_15e07cc;
L_15e0638:;
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x20116u);
    g_stp64_d(c, 0xf7eb7u);
L_15e0644:;
    g_ld64_u(c, 0x3668u);
    g_st32_u(c, 0x4be8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_st32_u(c, 0x4fe8u);
    g_ld16_u(c, 0xe268u);
    g_st8_u(c, 0x147e8u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_st8_u(c, 0x14be8u);
    g_st64_u(c, 0x2ff4u);
    g_mov64(c, 0x261u);
    g_ldst_s(c, 0x40d028u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_15e067c; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_15e0680;
L_15e067c:;
    g_ld64_u(c, 0x2669u);
L_15e0680:;
    if (c->x[9] != 0) { goto L_15e0690; }
    g_ld32_u(c, 0xa69u);
    g_addsub_is(c, 0x613fu);
    if (COND_HI(c)) { goto L_15e0740; }
L_15e0690:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_15e069c; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_15e06a0;
L_15e069c:;
    g_ld64_u(c, 0x2668u);
L_15e06a0:;
    if (c->x[8] == 0) { goto L_15e06b0; }
    g_addi64(c, 0x603e0u);
    c->x[30] = 0x15e06acull; f_1993828(c);
    goto L_15e0724;
L_15e06b0:;
    g_ld32_u(c, 0xa60u);
    c->x[30] = 0x15e06b8ull; f_144c6ec(c);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x57fffu);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x15e06c8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x15e06d8ull; f_19935f8(c);
    g_ld8_u(c, 0x183e8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_15e06ec; }
    g_st32_u(c, 0x67ffu);
    g_st8_u(c, 0x183ffu);
    goto L_15e06f8;
L_15e06ec:;
    g_ld64_u(c, 0x3be8u);
    g_st32_u(c, 0x11fu);
    g_st64_u(c, 0x37ffu);
L_15e06f8:;
    g_addi64(c, 0x603e0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x15e0704ull; f_1993798(c);
    g_ldp64_d(c, 0x57d09u);
    g_addi64(c, 0x83e0u);
    g_stp64_d(c, 0x57fffu);
    g_stp64_d(c, 0x1b7d09u);
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x7ffu);
    g_st64_u(c, 0x33e8u);
    c->x[30] = 0x15e0724ull; f_1993608(c);
L_15e0724:;
    g_ld8_u(c, 0x183e8u);
    g_ld64_u(c, 0x3be9u);
    g_addi64(c, 0x603eau);
    c->x[10] = (uint64_t)(c->x[10] | 0x4ull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x82548u);
    g_st64_u(c, 0x1be8u);
L_15e0740:;
    c->x[0] = (uint64_t)(0x25f5000ull);
    g_ld32_u(c, 0x9b681u);
    g_ld64_u(c, 0x9400u);
    g_addi64(c, 0x203e2u);
    c->x[30] = 0x15e0754ull; f_1647380(c);
    g_ld64_u(c, 0x2c0u);
    if (c->x[0] == 0) { goto L_15e0760; }
    c->x[30] = 0x15e0760ull; f_1993698(c);
L_15e0760:;
    g_addi64(c, 0x603e0u);
    c->x[30] = 0x15e0768ull; f_1993608(c);
    g_addi64(c, 0x487a0u);
    c->x[30] = 0x15e0770ull; f_1993608(c);
    g_addi64(c, 0x9c0295u);
L_15e0774:;
    g_ld64_u(c, 0x2b4u);
    if (c->x[20] == 0) { goto L_15e07a8; }
    g_ld64_u(c, 0x3280u);
    if (c->x[0] == 0) { goto L_15e0788; }
    c->x[30] = 0x15e0788ull; f_1993698(c);
L_15e0788:;
    g_addi64(c, 0x40280u);
    c->x[30] = 0x15e0790ull; f_1993608(c);
    g_addi64(c, 0x28280u);
    c->x[30] = 0x15e0798ull; f_1993608(c);
    g_addi64(c, 0x10280u);
    c->x[30] = 0x15e07a0ull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x15e07a8ull; f_19935d8(c);
L_15e07a8:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x2b3u);
L_15e07b0:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x4bf7u);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_addi64(c, 0xd03ffu);
    return;
L_15e07c8:;
    c->x[9] = (uint64_t)(c->x[12] & c->x[8]);
L_15e07cc:;
    g_ld64_u(c, 0x128au);
    g_ldst_x(c, 0x5ba54au);
    if (c->x[10] == 0) { __asm__ volatile("" ::: "memory"); goto L_15e0584; }
    g_ld64_u(c, 0x14au);
    if (c->x[10] == 0) { __asm__ volatile("" ::: "memory"); goto L_15e0584; }
    if (c->x[13] == 0) { goto L_15e0824; }
L_15e07e4:;
    g_ld64_u(c, 0x54cu);
    g_addsub_rs(c, 0x1a19fu);
    if (COND_NE(c)) { goto L_15e0800; }
    g_ld32_u(c, 0x114cu);
    g_addsub_rs(c, 0x1219fu);
    if (COND_NE(c)) { goto L_15e0818; }
    goto L_15e0858;
L_15e0800:;
    g_addsub_rs(c, 0x1ad9fu);
    if (COND_CC(c)) { goto L_15e0810; }
    c->x[13] = (uint64_t)(udiv64(c->x[12], c->x[11]));
    c->x[12] = (uint64_t)(c->x[12] - c->x[13] * c->x[11]);
L_15e0810:;
    g_addsub_rs(c, 0x1a59fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15e0584; }
L_15e0818:;
    g_ld64_u(c, 0x14au);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_15e07e4; }
    __asm__ volatile("" ::: "memory"); goto L_15e0584;
L_15e0824:;
    g_ld64_u(c, 0x54bu);
    c->x[13] = (uint64_t)(c->x[11] & c->x[12]);
    g_addsub_rs(c, 0x1a17fu);
    if (COND_NE(c)) (void)subs64(c, c->x[13], c->x[9]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15e0584; }
    g_addsub_rs(c, 0x1a17fu);
    if (COND_NE(c)) { goto L_15e084c; }
    g_ld32_u(c, 0x114bu);
    g_addsub_rs(c, 0x1217fu);
    if (COND_EQ(c)) { goto L_15e0858; }
L_15e084c:;
    g_ld64_u(c, 0x14au);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_15e0824; }
    __asm__ volatile("" ::: "memory"); goto L_15e0584;
L_15e0858:;
    g_ld64_u(c, 0xd40u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_15e0584; }
    c->x[30] = 0x15e0864ull; f_15e2cec(c);
    g_mov64(c, 0x1u);
    g_addi64(c, 0x487a0u);
    c->x[30] = 0x15e0870ull; f_1993628(c);
    __asm__ volatile("" ::: "memory"); goto L_15e0584;
}
void f_15e0874(Cpu *c) {
    FN_ENTER(0x15e0874ull);
L_15e0874:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x16u);
    c->x[0] = (uint32_t)(0u | 0x78u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    c->x[30] = 0x15e08a8ull; f_19935a8(c);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x102f8u);
    c->x[2] = (uint32_t)(0x58u);
    g_addi64(c, 0x282f9u);
    g_addi64(c, 0x402fau);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[27] = 0x1c8c1a0ull;
    c->x[8] = (uint64_t)(0xffffffffffffffffull);
    c->x[28] = (uint32_t)(0xffffffffu);
    g_mov64(c, 0x300u);
    g_st64_u(c, 0x2e8u);
    g_mov64(c, 0x361u);
    g_st32_u(c, 0xafcu);
    c->x[30] = 0x15e08ecull; f_1993748(c);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x361u);
    c->x[30] = 0x15e08f8ull; f_1993748(c);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x361u);
    c->x[30] = 0x15e0904ull; f_1993748(c);
    c->x[25] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2a1u);
    g_stp32_d(c, 0x355ffcu);
    g_st8_u(c, 0x1c2f9u);
    g_st8_u(c, 0x1d6ffu);
    g_ldst_s(c, 0x710affu);
    c->x[30] = 0x15e0924ull; f_1993828(c);
    g_stp32_d(c, 0x355e74u);
    g_st8_u(c, 0x1cef9u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    TAIL_CALL(f_15e0270(c));
}
void f_15e0950(Cpu *c) {
    FN_ENTER(0x15e0950ull);
L_15e0950:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_st8_u(c, 0x274268u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_15e0978; }
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_15e0978:;
    g_lds_u(c, 0x1800a68u);
    c->x[8] = (uint64_t)(c->x[19] + (c->x[8] << 3));
    g_ld64_u(c, 0x42100u);
    if (c->x[0] == 0) { goto L_15e09c0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x15e0994u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15e09b8; }
    g_ld64_r(c, 8, 0x25f83f8u);
    g_ld32_u(c, 0x9ba69u);
    g_ld32_u(c, 0x108u);
    c->x[20] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    c->x[30] = 0x15e09b0ull; f_170bb34(c);
    g_addsub_rs(c, 0x1029fu);
    if (COND_LS(c)) { goto L_15e09c0; }
L_15e09b8:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x274e68u);
L_15e09c0:;
    c->x[0] = (uint64_t)(0x25f5000ull);
    g_ld32_u(c, 0x9b661u);
    g_ld64_u(c, 0x9400u);
    g_ldp64_d(c, 0x57fddu);
    c->x[2] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1647458(c));
}
void f_15e09dc(Cpu *c) {
    FN_ENTER(0x15e09dcull);
L_15e09dc:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0xbfbu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x15u);
    g_lds_u(c, 0x1800aa8u);
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[8] = (uint64_t)(c->x[21] + c->x[8] * c->x[9]);
    g_ldp64_d(c, 0x192119u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x36u);
    g_addsub_rs(c, 0x1a33fu);
    if (COND_CS(c)) { goto L_15e0a8c; }
    c->x[23] = (uint32_t)((uint32_t)c->x[4] & 0x1u);
    c->x[26] = (uint32_t)(0u | 0x18u);
L_15e0a2c:;
    g_ld64_u(c, 0x338u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x391bu);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_15e0a50; }
    c->x[30] = 0x15e0a50ull; f_19936c8(c);
L_15e0a50:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x263u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    rt_blr(c, 27, 0x15e0a68u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_15e0a74; }
    c->x[30] = 0x15e0a74ull; f_1993698(c);
L_15e0a74:;
    g_lds_u(c, 0x1800aa8u);
    c->x[8] = (uint64_t)(c->x[21] + c->x[8] * c->x[26]);
    g_ld64_u(c, 0x3508u);
    g_addi64(c, 0x8339u);
    g_addsub_rs(c, 0x1a33fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15e0a2c; }
L_15e0a8c:;
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0xbfbu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_addi64(c, 0x703ffu);
    return;
}
void f_15e0aac(Cpu *c) {
    FN_ENTER(0x15e0aacull);
L_15e0aac:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0xbf9u);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x14u);
    g_lds_u(c, 0x1800a88u);
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[8] = (uint64_t)(c->x[20] + c->x[8] * c->x[9]);
    g_ldp64_d(c, 0x192117u);
    g_mov64(c, 0x33u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_CS(c)) { goto L_15e0b48; }
    c->x[21] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
    c->x[24] = (uint32_t)(0u | 0x18u);
L_15e0af0:;
    g_ld64_u(c, 0x2f6u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x3d19u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_15e0b14; }
    c->x[30] = 0x15e0b14ull; f_19936c8(c);
L_15e0b14:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 25, 0x15e0b24u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_15e0b30; }
    c->x[30] = 0x15e0b30ull; f_1993698(c);
L_15e0b30:;
    g_lds_u(c, 0x1800a88u);
    c->x[8] = (uint64_t)(c->x[20] + c->x[8] * c->x[24]);
    g_ld64_u(c, 0x3508u);
    g_addi64(c, 0x82f7u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15e0af0; }
L_15e0b48:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_15e0b64(Cpu *c) {
    FN_ENTER(0x15e0b64ull);
L_15e0b64:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x14u);
    g_lds_u(c, 0x1800a88u);
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[9] = (uint64_t)(c->x[20] + c->x[8] * c->x[9]);
    g_ldp64_d(c, 0x192536u);
    g_mov64(c, 0x33u);
    g_addsub_rs(c, 0x1a6dfu);
    if (COND_CS(c)) { goto L_15e0bf4; }
    c->x[23] = (uint32_t)(0u | 0x18u);
L_15e0ba0:;
    g_ld64_u(c, 0x2d5u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x4118u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_15e0bc4; }
    c->x[30] = 0x15e0bc4ull; f_19936c8(c);
L_15e0bc4:;
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 24, 0x15e0bd0u);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_15e0bdc; }
    c->x[30] = 0x15e0bdcull; f_1993698(c);
L_15e0bdc:;
    g_lds_u(c, 0x1800a88u);
    c->x[9] = (uint64_t)(c->x[20] + c->x[8] * c->x[23]);
    g_ld64_u(c, 0x3529u);
    g_addi64(c, 0x82d6u);
    g_addsub_rs(c, 0x1a6dfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15e0ba0; }
L_15e0bf4:;
    if ((uint32_t)c->x[8] == 0) { goto L_15e0c50; }
    g_ld64_u(c, 0x3296u);
    goto L_15e0c04;
L_15e0c00:;
    g_addi64(c, 0x82d6u);
L_15e0c04:;
    g_ld64_u(c, 0x3688u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_CS(c)) { goto L_15e0c50; }
    g_ld64_u(c, 0x2d5u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x4117u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_15e0c34; }
    c->x[30] = 0x15e0c34ull; f_19936c8(c);
L_15e0c34:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 23, 0x15e0c40u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_15e0c00; }
    c->x[30] = 0x15e0c4cull; f_1993698(c);
    __asm__ volatile("" ::: "memory"); goto L_15e0c00;
L_15e0c50:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_15e0c68(Cpu *c) {
    FN_ENTER(0x15e0c68ull);
L_15e0c68:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0xbfbu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x13u);
    g_lds_u(c, 0x1800a68u);
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8] * c->x[9]);
    g_ld64_u(c, 0x22918u);
    g_ld64_u(c, 0x22d08u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_CS(c)) { goto L_15e0da8; }
    c->x[25] = (uint32_t)(0u | 0x18u);
L_15e0cb4:;
    g_ld64_u(c, 0x314u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x917u);
    g_ld64_u(c, 0x2c8u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x6c0u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_15e0cd8; }
    c->x[30] = 0x15e0cd8ull; f_19936c8(c);
L_15e0cd8:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a2u);
    rt_blr(c, 23, 0x15e0ce8u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_15e0cf8; }
    c->x[30] = 0x15e0cf8ull; f_1993698(c);
L_15e0cf8:;
    g_addsub_is(c, 0x22ffu);
    if (COND_NE(c)) { goto L_15e0d1c; }
    g_lds_u(c, 0x1800a68u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8] * c->x[25]);
    g_ld64_u(c, 0x22d08u);
    g_addi64(c, 0x8318u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15e0cb4; }
    goto L_15e0da8;
L_15e0d1c:;
    c->x[0] = (uint32_t)(0u | 0x78u);
    c->x[30] = 0x15e0d24ull; f_19935a8(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x102b6u);
    c->x[2] = (uint32_t)(0x58u);
    g_addi64(c, 0x282b8u);
    g_addi64(c, 0x402b9u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[26] = 0x1c8c1a0ull;
    c->x[8] = (uint64_t)(0xffffffffffffffffull);
    c->x[27] = (uint32_t)(0xffffffffu);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x2a8u);
    g_mov64(c, 0x341u);
    g_st32_u(c, 0xabbu);
    c->x[30] = 0x15e0d68ull; f_1993748(c);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x15e0d74ull; f_1993748(c);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x15e0d80ull; f_1993748(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2a2u);
    g_stp32_d(c, 0x3557fbu);
    g_st8_u(c, 0x1c2a8u);
    g_st8_u(c, 0x1d6bfu);
    g_ldst_s(c, 0x710abfu);
    g_st32_u(c, 0x2b7u);
    c->x[30] = 0x15e0da8ull; f_15e0164(c);
L_15e0da8:;
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0xbfbu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_addi64(c, 0x703ffu);
    return;
}
void f_15e0dc8(Cpu *c) {
    FN_ENTER(0x15e0dc8ull);
L_15e0dc8:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_lds_u(c, 0x1800a68u);
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8] * c->x[9]);
    g_ld64_u(c, 0x22917u);
    g_ld64_u(c, 0x22d08u);
    g_mov64(c, 0x36u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_CS(c)) { goto L_15e0e44; }
    c->x[24] = (uint32_t)(0u | 0x18u);
L_15e0e0c:;
    g_ldst_s(c, 0x85ef4u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x15e0e24u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x22bfu);
    if (COND_NE(c)) { goto L_15e0e60; }
    g_lds_u(c, 0x1800a68u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8] * c->x[24]);
    g_ld64_u(c, 0x22d08u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15e0e0c; }
L_15e0e44:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    return;
L_15e0e60:;
    c->x[0] = (uint32_t)(0u | 0x78u);
    c->x[30] = 0x15e0e68ull; f_19935a8(c);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x102d7u);
    c->x[2] = (uint32_t)(0x58u);
    g_addi64(c, 0x282d8u);
    g_addi64(c, 0x402d9u);
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[26] = 0x1c8c1a0ull;
    c->x[8] = (uint64_t)(0xffffffffffffffffull);
    c->x[27] = (uint32_t)(0xffffffffu);
    g_mov64(c, 0x2e0u);
    g_st64_u(c, 0x2c8u);
    g_mov64(c, 0x341u);
    g_st32_u(c, 0xadbu);
    c->x[30] = 0x15e0eacull; f_1993748(c);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x15e0eb8ull; f_1993748(c);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x15e0ec4ull; f_1993748(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_stp32_d(c, 0x355bfbu);
    g_st8_u(c, 0x1d6dfu);
    g_st8_u(c, 0x1c2c8u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldst_s(c, 0x710adfu);
    g_mov64(c, 0x2c2u);
    g_st32_u(c, 0x2d5u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    TAIL_CALL(f_15e0164(c));
}
void f_15e0f04(Cpu *c) {
    FN_ENTER(0x15e0f04ull);
L_15e0f04:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x13fbu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x13u);
    g_lds_u(c, 0x1800a68u);
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8] * c->x[9]);
    g_ld64_u(c, 0x22918u);
    g_ld64_u(c, 0x22d08u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_CS(c)) { goto L_15e1074; }
    c->x[25] = (uint32_t)(0u | 0x18u);
L_15e0f50:;
    g_ld64_u(c, 0x314u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1117u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x22100u);
    c->x[30] = 0x15e0f68ull; f_1205970(c);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x400u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_15e0f80; }
    c->x[30] = 0x15e0f80ull; f_19936c8(c);
L_15e0f80:;
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_15e0f98; }
    c->x[30] = 0x15e0f98ull; f_19936c8(c);
L_15e0f98:;
    g_addi64(c, 0x103e1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    rt_blr(c, 23, 0x15e0fa8u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_15e0fb8; }
    c->x[30] = 0x15e0fb8ull; f_1993698(c);
L_15e0fb8:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_15e0fc4; }
    c->x[30] = 0x15e0fc4ull; f_1993698(c);
L_15e0fc4:;
    g_addsub_is(c, 0x22ffu);
    if (COND_NE(c)) { goto L_15e0fe8; }
    g_lds_u(c, 0x1800a68u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8] * c->x[25]);
    g_ld64_u(c, 0x22d08u);
    g_addi64(c, 0x8318u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15e0f50; }
    goto L_15e1074;
L_15e0fe8:;
    c->x[0] = (uint32_t)(0u | 0x78u);
    c->x[30] = 0x15e0ff0ull; f_19935a8(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x102b6u);
    c->x[2] = (uint32_t)(0x58u);
    g_addi64(c, 0x282b8u);
    g_addi64(c, 0x402b9u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[26] = 0x1c8c1a0ull;
    c->x[8] = (uint64_t)(0xffffffffffffffffull);
    c->x[27] = (uint32_t)(0xffffffffu);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x2a8u);
    g_mov64(c, 0x341u);
    g_st32_u(c, 0xabbu);
    c->x[30] = 0x15e1034ull; f_1993748(c);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x15e1040ull; f_1993748(c);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x15e104cull; f_1993748(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2a2u);
    g_stp32_d(c, 0x3557fbu);
    g_st8_u(c, 0x1c2a8u);
    g_st8_u(c, 0x1d6bfu);
    g_ldst_s(c, 0x710abfu);
    g_st32_u(c, 0x2b7u);
    c->x[30] = 0x15e1074ull; f_15e0164(c);
L_15e1074:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ld64_u(c, 0x13fbu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_addi64(c, 0x803ffu);
    return;
}
void f_15e1094(Cpu *c) {
    FN_ENTER(0x15e1094ull);
L_15e1094:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0xbfbu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x13u);
    g_lds_u(c, 0x1800a68u);
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8] * c->x[9]);
    g_ld64_u(c, 0x22917u);
    g_ld64_u(c, 0x22d08u);
    g_mov64(c, 0x35u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_CS(c)) { goto L_15e11cc; }
    c->x[24] = (uint32_t)(0u | 0x18u);
L_15e10dc:;
    g_ld64_u(c, 0x2f4u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1916u);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_15e1100; }
    c->x[30] = 0x15e1100ull; f_19936c8(c);
L_15e1100:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 22, 0x15e110cu);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_15e111c; }
    c->x[30] = 0x15e111cull; f_1993698(c);
L_15e111c:;
    g_addsub_is(c, 0x22dfu);
    if (COND_NE(c)) { goto L_15e1140; }
    g_lds_u(c, 0x1800a68u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8] * c->x[24]);
    g_ld64_u(c, 0x22d08u);
    g_addi64(c, 0x82f7u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15e10dc; }
    goto L_15e11cc;
L_15e1140:;
    c->x[0] = (uint32_t)(0u | 0x78u);
    c->x[30] = 0x15e1148ull; f_19935a8(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x102b7u);
    c->x[2] = (uint32_t)(0x58u);
    g_addi64(c, 0x282b8u);
    g_addi64(c, 0x402b9u);
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[26] = 0x1c8c1a0ull;
    c->x[8] = (uint64_t)(0xffffffffffffffffull);
    c->x[27] = (uint32_t)(0xffffffffu);
    g_mov64(c, 0x2e0u);
    g_st64_u(c, 0x2a8u);
    g_mov64(c, 0x341u);
    g_st32_u(c, 0xabbu);
    c->x[30] = 0x15e118cull; f_1993748(c);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x15e1198ull; f_1993748(c);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x15e11a4ull; f_1993748(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2a2u);
    g_stp32_d(c, 0x3557fbu);
    g_st8_u(c, 0x1c2a8u);
    g_st8_u(c, 0x1d6bfu);
    g_ldst_s(c, 0x710abfu);
    g_st32_u(c, 0x2b6u);
    c->x[30] = 0x15e11ccull; f_15e0164(c);
L_15e11cc:;
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0xbfbu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_addi64(c, 0x703ffu);
    return;
}
void f_15e11ec(Cpu *c) {
    FN_ENTER(0x15e11ecull);
L_15e11ec:;
    g_ld8_u(c, 0x274408u);
    if ((uint32_t)c->x[8] != 0) { goto L_15e1210; }
    g_lds_u(c, 0x1800808u);
    c->x[8] = (uint64_t)(c->x[0] + (c->x[8] << 3));
    g_ld64_u(c, 0x42100u);
    if (c->x[0] == 0) { goto L_15e1210; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4502u);
    TAIL_CALL(rt_br(c, 2));
L_15e1210:;
    return;
}
void f_15e1214(Cpu *c) {
    FN_ENTER(0x15e1214ull);
L_15e1214:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0xbfbu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x13u);
    g_lds_u(c, 0x1800a68u);
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8] * c->x[9]);
    g_ld64_u(c, 0x22918u);
    g_ld64_u(c, 0x22d08u);
    g_mov64(c, 0x35u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_CS(c)) { goto L_15e1354; }
    c->x[23] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
    c->x[25] = (uint32_t)(0u | 0x18u);
L_15e1260:;
    g_ld64_u(c, 0x314u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1516u);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_15e1284; }
    c->x[30] = 0x15e1284ull; f_19936c8(c);
L_15e1284:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    rt_blr(c, 22, 0x15e1294u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_15e12a4; }
    c->x[30] = 0x15e12a4ull; f_1993698(c);
L_15e12a4:;
    g_addsub_is(c, 0x22dfu);
    if (COND_NE(c)) { goto L_15e12c8; }
    g_lds_u(c, 0x1800a68u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8] * c->x[25]);
    g_ld64_u(c, 0x22d08u);
    g_addi64(c, 0x8318u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15e1260; }
    goto L_15e1354;
L_15e12c8:;
    c->x[0] = (uint32_t)(0u | 0x78u);
    c->x[30] = 0x15e12d0ull; f_19935a8(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x102b7u);
    c->x[2] = (uint32_t)(0x58u);
    g_addi64(c, 0x282b8u);
    g_addi64(c, 0x402b9u);
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[26] = 0x1c8c1a0ull;
    c->x[8] = (uint64_t)(0xffffffffffffffffull);
    c->x[27] = (uint32_t)(0xffffffffu);
    g_mov64(c, 0x2e0u);
    g_st64_u(c, 0x2a8u);
    g_mov64(c, 0x341u);
    g_st32_u(c, 0xabbu);
    c->x[30] = 0x15e1314ull; f_1993748(c);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x15e1320ull; f_1993748(c);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x15e132cull; f_1993748(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2a2u);
    g_stp32_d(c, 0x3557fbu);
    g_st8_u(c, 0x1c2a8u);
    g_st8_u(c, 0x1d6bfu);
    g_ldst_s(c, 0x710abfu);
    g_st32_u(c, 0x2b6u);
    c->x[30] = 0x15e1354ull; f_15e0164(c);
L_15e1354:;
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0xbfbu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_addi64(c, 0x703ffu);
    return;
}
void f_15e1374(Cpu *c) {
    FN_ENTER(0x15e1374ull);
L_15e1374:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint32_t)(0u | 0x18u);
L_15e13a0:;
    c->x[24] = (uint64_t)(c->x[20] + c->x[22] * c->x[23]);
    g_ldst_s(c, 0x68df08u);
    g_ldst_s(c, 0x1f81f19u);
    goto L_15e13b8;
L_15e13b0:;
    g_ld64_u(c, 0x308u);
    g_addi64(c, 0x8339u);
L_15e13b8:;
    g_addsub_rs(c, 0x1a33fu);
    if (COND_CS(c)) { goto L_15e1400; }
    g_ld64_u(c, 0x335u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x491au);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_15e13e4; }
    c->x[30] = 0x15e13e4ull; f_19936c8(c);
L_15e13e4:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 26, 0x15e13f0u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_15e13b0; }
    c->x[30] = 0x15e13fcull; f_1993698(c);
    __asm__ volatile("" ::: "memory"); goto L_15e13b0;
L_15e1400:;
    g_addi64(c, 0x12d6u);
    g_addsub_is(c, 0x54edfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15e13a0; }
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
}
void f_15e1428(Cpu *c) {
    FN_ENTER(0x15e1428ull);
L_15e1428:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint32_t)(0u | 0x18u);
L_15e1454:;
    c->x[24] = (uint64_t)(c->x[20] + c->x[22] * c->x[23]);
    g_ldst_s(c, 0x68df08u);
    g_ldst_s(c, 0x1f81f19u);
    goto L_15e146c;
L_15e1464:;
    g_ld64_u(c, 0x308u);
    g_addi64(c, 0x8339u);
L_15e146c:;
    g_addsub_rs(c, 0x1a33fu);
    if (COND_CS(c)) { goto L_15e14b4; }
    g_ld64_u(c, 0x335u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x4d1au);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_15e1498; }
    c->x[30] = 0x15e1498ull; f_19936c8(c);
L_15e1498:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 26, 0x15e14a4u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_15e1464; }
    c->x[30] = 0x15e14b0ull; f_1993698(c);
    __asm__ volatile("" ::: "memory"); goto L_15e1464;
L_15e14b4:;
    g_addi64(c, 0x12d6u);
    g_addsub_is(c, 0x54edfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15e1454; }
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
}
void f_15e14dc(Cpu *c) {
    FN_ENTER(0x15e14dcull);
L_15e14dc:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint32_t)(0u | 0x18u);
L_15e1508:;
    c->x[24] = (uint64_t)(c->x[20] + c->x[22] * c->x[23]);
    g_ldst_s(c, 0x68df08u);
    g_ldst_s(c, 0x1f81f19u);
    goto L_15e1520;
L_15e1518:;
    g_ld64_u(c, 0x308u);
    g_addi64(c, 0x8339u);
L_15e1520:;
    g_addsub_rs(c, 0x1a33fu);
    if (COND_CS(c)) { goto L_15e1568; }
    g_ld64_u(c, 0x335u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x551au);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_15e154c; }
    c->x[30] = 0x15e154cull; f_19936c8(c);
L_15e154c:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 26, 0x15e1558u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_15e1518; }
    c->x[30] = 0x15e1564ull; f_1993698(c);
    __asm__ volatile("" ::: "memory"); goto L_15e1518;
L_15e1568:;
    g_addi64(c, 0x12d6u);
    g_addsub_is(c, 0x54edfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15e1508; }
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
}
void f_15e1590(Cpu *c) {
    FN_ENTER(0x15e1590ull);
L_15e1590:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x16u);
    g_ld8_u(c, 0x2746c8u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    if ((uint32_t)c->x[8] != 0) { goto L_15e1644; }
    g_lds_u(c, 0x1800ac8u);
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[8] = (uint64_t)(c->x[22] + c->x[8] * c->x[9]);
    g_ld64_u(c, 0x22918u);
    g_ld64_u(c, 0x22d08u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_CS(c)) { goto L_15e1644; }
    c->x[25] = (uint32_t)(0u | 0x18u);
L_15e15e8:;
    g_ld64_u(c, 0x317u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x1d1au);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_15e160c; }
    c->x[30] = 0x15e160cull; f_19936c8(c);
L_15e160c:;
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 26, 0x15e1618u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_15e1628; }
    c->x[30] = 0x15e1628ull; f_1993698(c);
L_15e1628:;
    if (((c->x[23] >> 0) & 1) != 0) { goto L_15e1644; }
    g_lds_u(c, 0x1800ac8u);
    c->x[8] = (uint64_t)(c->x[22] + c->x[8] * c->x[25]);
    g_ld64_u(c, 0x22d08u);
    g_addi64(c, 0x8318u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15e15e8; }
L_15e1644:;
    c->x[24] = (uint64_t)(0ull | 0ull);
    c->x[25] = (uint32_t)(0u | 0x18u);
L_15e164c:;
    c->x[26] = (uint64_t)(c->x[22] + c->x[24] * c->x[25]);
    g_ldst_s(c, 0x68df48u);
    g_ldst_s(c, 0x1f81f5bu);
    goto L_15e1664;
L_15e165c:;
    g_ld64_u(c, 0x348u);
    g_addi64(c, 0x837bu);
L_15e1664:;
    g_addsub_rs(c, 0x1a37fu);
    if (COND_CS(c)) { goto L_15e16b4; }
    g_ld64_u(c, 0x377u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x511cu);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_15e1690; }
    c->x[30] = 0x15e1690ull; f_19936c8(c);
L_15e1690:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2e0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 28, 0x15e16a4u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_15e165c; }
    c->x[30] = 0x15e16b0ull; f_1993698(c);
    __asm__ volatile("" ::: "memory"); goto L_15e165c;
L_15e16b4:;
    g_addi64(c, 0x1318u);
    g_addsub_is(c, 0x54f1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15e164c; }
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
}
void f_15e16e0(Cpu *c) {
    FN_ENTER(0x15e16e0ull);
L_15e16e0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0xa68u);
    g_mov64(c, 0x34u);
    g_addsub_is(c, 0x1091fu);
    if (COND_HI(c)) { goto L_15e1710; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x1ffu);
    c->x[9] = (uint32_t)(0x181u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[8] & 31));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_15e171c; }
L_15e1710:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_15e171c:;
    g_ld64_u(c, 0x280u);
    if (c->x[0] == 0) { goto L_15e1768; }
    c->x[30] = 0x15e1728ull; f_1225e70(c);
    g_ld64_r(c, 8, 0x25eb8b0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_15e177c; }
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x15e1744ull; f_1225e70(c);
    g_ld64_r(c, 8, 0x25eb6a0u);
    g_ld64_u(c, 0x269u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x1523u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_15e1770; }
    c->x[1] = (uint32_t)(0u | 0x8u);
    goto L_15e1788;
L_15e1768:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1503u);
L_15e1770:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    goto L_15e178c;
L_15e177c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1503u);
    c->x[1] = (uint32_t)(0u | 0x7u);
L_15e1788:;
    g_mov64(c, 0x260u);
L_15e178c:;
    g_ldp64_d(c, 0x57fddu);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 3));
}
void f_15e179c(Cpu *c) {
    FN_ENTER(0x15e179cull);
L_15e179c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x274668u);
    g_mov64(c, 0x34u);
    if ((uint32_t)c->x[8] != 0) { goto L_15e1834; }
    g_lds_u(c, 0x1800a68u);
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[8] * c->x[9]);
    g_ld64_u(c, 0x22935u);
    g_ld64_u(c, 0x22d29u);
    g_addsub_rs(c, 0x1a6bfu);
    if (COND_CS(c)) { goto L_15e180c; }
    c->x[22] = (uint32_t)(0u | 0x18u);
L_15e17dc:;
    g_ldst_s(c, 0x85ea0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x15e17f0u);
    g_ld32_u(c, 0xa68u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15e180c; }
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    c->x[9] = (uint64_t)(c->x[19] + c->x[9] * c->x[22]);
    g_ld64_u(c, 0x22d29u);
    g_addsub_rs(c, 0x1a6bfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15e17dc; }
L_15e180c:;
    if ((uint32_t)c->x[8] != 0) { goto L_15e1834; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x15e1820u);
    g_ld64_r(c, 8, 0x25eadf8u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_15e1844; }
L_15e1834:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
L_15e1844:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1503u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    c->x[1] = (uint32_t)(0x9u);
    g_ldp64_d(c, 0x57e74u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 3));
}
void f_15e1868(Cpu *c) {
    FN_ENTER(0x15e1868ull);
L_15e1868:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x16u);
    g_ld8_u(c, 0x2746c8u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    if ((uint32_t)c->x[8] != 0) { goto L_15e190c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15e18a4u);
    g_ld64_r(c, 8, 0x25eb1b8u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_15e190c; }
    g_lds_u(c, 0x1800ac8u);
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[8] = (uint64_t)(c->x[22] + c->x[8] * c->x[9]);
    g_ld64_u(c, 0x22917u);
    g_ld64_u(c, 0x22d08u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_CS(c)) { goto L_15e190c; }
    c->x[24] = (uint32_t)(0u | 0x18u);
L_15e18d8:;
    g_ldst_s(c, 0x85ee0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    rt_blr(c, 8, 0x15e18f4u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15e190c; }
    g_lds_u(c, 0x1800ac8u);
    c->x[8] = (uint64_t)(c->x[22] + c->x[8] * c->x[24]);
    g_ld64_u(c, 0x22d08u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15e18d8; }
L_15e190c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_15e1920(Cpu *c) {
    FN_ENTER(0x15e1920ull);
L_15e1920:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x14u);
    g_ld8_u(c, 0x274688u);
    g_mov64(c, 0x33u);
    if ((uint32_t)c->x[8] != 0) { goto L_15e1ab8; }
    g_lds_u(c, 0x1800a88u);
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[9] = (uint64_t)(c->x[20] + c->x[8] * c->x[9]);
    g_ld64_u(c, 0x22936u);
    g_ld64_u(c, 0x22d29u);
    g_addsub_rs(c, 0x1a6dfu);
    if (COND_CS(c)) { goto L_15e19c8; }
    c->x[23] = (uint32_t)(0u | 0x18u);
L_15e1968:;
    g_ld64_u(c, 0x2d5u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2918u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_15e198c; }
    c->x[30] = 0x15e198cull; f_19936c8(c);
L_15e198c:;
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 24, 0x15e1998u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_15e19a8; }
    c->x[30] = 0x15e19a8ull; f_1993698(c);
L_15e19a8:;
    g_ld32_u(c, 0xa88u);
    if (((c->x[21] >> 0) & 1) != 0) { goto L_15e19c8; }
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    c->x[9] = (uint64_t)(c->x[20] + c->x[9] * c->x[23]);
    g_ld64_u(c, 0x22d29u);
    g_addi64(c, 0x82d6u);
    g_addsub_rs(c, 0x1a6dfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15e1968; }
L_15e19c8:;
    if ((uint32_t)c->x[8] != 0) { goto L_15e1a48; }
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x15e19dcu);
    c->x[8] = (uint32_t)(0x2d640000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1u);
    g_addsub_rs(c, 0x1201fu);
    if (COND_NE(c)) { goto L_15e1a48; }
    g_ld8_u(c, 0x278a88u);
    if ((uint32_t)c->x[8] == 0) { goto L_15e19fc; }
    g_ld8_u(c, 0x278688u);
    if ((uint32_t)c->x[8] == 0) { goto L_15e1a48; }
L_15e19fc:;
    g_ldp64_d(c, 0x14eb6u);
    if (c->x[21] == 0) { goto L_15e1a0c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15e1a0cull; f_19936c8(c);
L_15e1a0c:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x64908u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x15e1a1cu);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (c->x[21] == 0) { goto L_15e1a2c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15e1a2cull; f_1993698(c);
L_15e1a2c:;
    if (((c->x[22] >> 0) & 1) == 0) { goto L_15e1a48; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    c->x[1] = (uint32_t)(0x1du);
    g_mov64(c, 0x280u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    rt_blr(c, 8, 0x15e1a48u);
L_15e1a48:;
    g_lds_u(c, 0x1800a88u);
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[8] = (uint64_t)(c->x[20] + c->x[8] * c->x[9]);
    g_ldp64_d(c, 0x192116u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_EQ(c)) { goto L_15e1ab8; }
    c->x[23] = (uint32_t)(0u | 0x18u);
L_15e1a64:;
    g_ld64_u(c, 0x2d5u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x6118u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_15e1a88; }
    c->x[30] = 0x15e1a88ull; f_19936c8(c);
L_15e1a88:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 24, 0x15e1a94u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_15e1aa0; }
    c->x[30] = 0x15e1aa0ull; f_1993698(c);
L_15e1aa0:;
    g_lds_u(c, 0x1800a88u);
    c->x[8] = (uint64_t)(c->x[20] + c->x[8] * c->x[23]);
    g_ld64_u(c, 0x3508u);
    g_addi64(c, 0x82d6u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15e1a64; }
L_15e1ab8:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_15e1ad0(Cpu *c) {
    FN_ENTER(0x15e1ad0ull);
L_15e1ad0:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    g_ld32_u(c, 0xa88u);
    g_mov64(c, 0x33u);
    if ((uint32_t)c->x[8] != 0) { goto L_15e1b50; }
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x15e1b08u);
    c->x[8] = (uint32_t)(0x8000000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x8u);
    g_addsub_rs(c, 0x1201fu);
    if (COND_EQ(c)) { goto L_15e1b38; }
    c->x[8] = (uint32_t)(0xa800000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1u);
    g_addsub_rs(c, 0x1201fu);
    if (COND_NE(c)) { goto L_15e1b50; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    c->x[1] = (uint32_t)(0x5u);
    goto L_15e1b44;
L_15e1b38:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1508u);
    c->x[1] = (uint32_t)(0u | 0x6u);
L_15e1b44:;
    g_mov64(c, 0x280u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    rt_blr(c, 8, 0x15e1b50u);
L_15e1b50:;
    g_lds_u(c, 0x1800a88u);
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[8] = (uint64_t)(c->x[20] + c->x[8] * c->x[9]);
    g_ldp64_d(c, 0x192116u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_EQ(c)) { goto L_15e1bc0; }
    c->x[23] = (uint32_t)(0u | 0x18u);
L_15e1b6c:;
    g_ld64_u(c, 0x2d5u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x6518u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x660u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_15e1b90; }
    c->x[30] = 0x15e1b90ull; f_19936c8(c);
L_15e1b90:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 24, 0x15e1b9cu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_15e1ba8; }
    c->x[30] = 0x15e1ba8ull; f_1993698(c);
L_15e1ba8:;
    g_lds_u(c, 0x1800a88u);
    c->x[8] = (uint64_t)(c->x[20] + c->x[8] * c->x[23]);
    g_ld64_u(c, 0x3508u);
    g_addi64(c, 0x82d6u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15e1b6c; }
L_15e1bc0:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_15e1bd8(Cpu *c) {
    FN_ENTER(0x15e1bd8ull);
L_15e1bd8:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_lds_u(c, 0x1800a88u);
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[8] = (uint64_t)(c->x[20] + c->x[8] * c->x[9]);
    g_ldp64_d(c, 0x192116u);
    g_mov64(c, 0x33u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_CS(c)) { goto L_15e1c40; }
    c->x[21] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
    c->x[23] = (uint32_t)(0u | 0x18u);
L_15e1c14:;
    g_ldst_s(c, 0x85ec0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5d08u);
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 8, 0x15e1c2cu);
    g_lds_u(c, 0x1800a88u);
    c->x[8] = (uint64_t)(c->x[20] + c->x[8] * c->x[23]);
    g_ld64_u(c, 0x3508u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15e1c14; }
L_15e1c40:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_15e1c54(Cpu *c) {
    FN_ENTER(0x15e1c54ull);
L_15e1c54:;
    g_ld32_u(c, 0x9ac08u);
    g_addsub_rs(c, 0x1051fu);
    if (COND_EQ(c)) { goto L_15e1c6c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x9ac01u);
    g_st8_u(c, 0x26c008u);
L_15e1c6c:;
    return;
}
void f_15e1c70(Cpu *c) {
    FN_ENTER(0x15e1c70ull);
L_15e1c70:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x13u);
    g_st32_u(c, 0xff5u);
    g_addsub_is(c, 0x22bfu);
    if (COND_EQ(c)) { goto L_15e1d88; }
    g_ld64_u(c, 0x166au);
    if (c->x[10] == 0) { goto L_15e1d5c; }
    g_addi64(c, 0x154cu);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[21] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[21] & 0xffffffffull));
    c->x[13] = (uint64_t)(c->x[12] & c->x[10]);
    if (c->x[13] == 0) { goto L_15e1cd0; }
    g_addsub_rs(c, 0x1a91fu);
    g_mov64(c, 0x109u);
    if (COND_CC(c)) { goto L_15e1cd4; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[10]));
    c->x[9] = (uint64_t)(c->x[8] - c->x[9] * c->x[10]);
    goto L_15e1cd4;
L_15e1cd0:;
    c->x[9] = (uint64_t)(c->x[12] & c->x[8]);
L_15e1cd4:;
    g_ld64_u(c, 0x126bu);
    g_ldst_x(c, 0x5ba56bu);
    if (c->x[11] == 0) { goto L_15e1d5c; }
    g_ld64_u(c, 0x16bu);
    if (c->x[11] == 0) { goto L_15e1d5c; }
    if (c->x[13] == 0) { goto L_15e1d2c; }
L_15e1cec:;
    g_ld64_u(c, 0x56cu);
    g_addsub_rs(c, 0x1a19fu);
    if (COND_NE(c)) { goto L_15e1d08; }
    g_ld32_u(c, 0x116cu);
    g_addsub_rs(c, 0x1559fu);
    if (COND_NE(c)) { goto L_15e1d20; }
    goto L_15e1d88;
L_15e1d08:;
    g_addsub_rs(c, 0x1a99fu);
    if (COND_CC(c)) { goto L_15e1d18; }
    c->x[13] = (uint64_t)(udiv64(c->x[12], c->x[10]));
    c->x[12] = (uint64_t)(c->x[12] - c->x[13] * c->x[10]);
L_15e1d18:;
    g_addsub_rs(c, 0x1a59fu);
    if (COND_NE(c)) { goto L_15e1d5c; }
L_15e1d20:;
    g_ld64_u(c, 0x16bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_15e1cec; }
    goto L_15e1d5c;
L_15e1d2c:;
    g_ld64_u(c, 0x56au);
    c->x[13] = (uint64_t)(c->x[10] & c->x[12]);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_NE(c)) (void)subs64(c, c->x[13], c->x[9]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_15e1d5c; }
    g_addsub_rs(c, 0x1a15fu);
    if (COND_NE(c)) { goto L_15e1d54; }
    g_ld32_u(c, 0x116au);
    g_addsub_rs(c, 0x1555fu);
    if (COND_EQ(c)) { goto L_15e1d88; }
L_15e1d54:;
    g_ld64_u(c, 0x16bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_15e1d2c; }
L_15e1d5c:;
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x15e1d64ull; f_19935a8(c);
    c->x[2] = (uint32_t)((uint32_t)c->x[22] & 0x1u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15e1d78ull; f_15e2cd4(c);
    g_addi64(c, 0x20260u);
    g_addi64(c, 0xc3e1u);
    c->x[30] = 0x15e1d84ull; f_15e1d9c(c);
    g_st64_u(c, 0x17u);
L_15e1d88:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_15e1d9c(Cpu *c) {
    FN_ENTER(0x15e1d9cull);
L_15e1d9c:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x38u);
    g_ld64_u(c, 0x675u);
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[24] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[24] & 0xffffffffull));
    if (c->x[21] == 0) { goto L_15e1e58; }
    g_addi64(c, 0x16a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[21]);
    if (c->x[9] == 0) { goto L_15e1de8; }
    g_addsub_rs(c, 0x1d6dfu);
    g_mov64(c, 0x2d7u);
    if (COND_CC(c)) { goto L_15e1dec; }
    c->x[10] = (uint64_t)(udiv64(c->x[22], c->x[21]));
    c->x[23] = (uint64_t)(c->x[22] - c->x[10] * c->x[21]);
    goto L_15e1dec;
L_15e1de8:;
    c->x[23] = (uint64_t)(c->x[8] & c->x[22]);
L_15e1dec:;
    g_ld64_u(c, 0x26au);
    g_ldst_x(c, 0x5bdd54u);
    if (c->x[20] == 0) { goto L_15e1e58; }
    if (c->x[9] == 0) { goto L_15e1e30; }
L_15e1dfc:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] == 0) { goto L_15e1e58; }
    g_ld64_u(c, 0x688u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CC(c)) { goto L_15e1e18; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[21]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[21]);
L_15e1e18:;
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_NE(c)) { goto L_15e1e58; }
    g_ld32_u(c, 0x1288u);
    g_addsub_rs(c, 0x1611fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15e1dfc; }
    goto L_15e1f70;
L_15e1e30:;
    g_ld64_u(c, 0x294u);
    if (c->x[20] == 0) { goto L_15e1e58; }
    g_ld64_u(c, 0x689u);
    c->x[9] = (uint64_t)(c->x[9] & c->x[8]);
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_NE(c)) { goto L_15e1e58; }
    g_ld32_u(c, 0x1289u);
    g_addsub_rs(c, 0x1613fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15e1e30; }
    goto L_15e1f70;
L_15e1e58:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x15e1e60ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_st32_u(c, 0x1298u);
    g_st64_u(c, 0xe9fu);
    g_stp64_d(c, 0x152dfu);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    if (c->x[21] == 0) { goto L_15e1e94; }
    fp_fromint_s(c, 2, c->x[21], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_15e1efc; }
L_15e1e94:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    g_addi64(c, 0x16a9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[21])));
    g_csel(c, 0x20ffe9u);
    g_addsub_is(c, 0x6ebfu);
    c->x[8] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    g_csel(c, 0x1a7e9u);
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15e1eccull; f_15e2480(c);
    g_ld64_u(c, 0x675u);
    g_addi64(c, 0x16a8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[21]);
    if (c->x[9] == 0) { goto L_15e1eec; }
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_CS(c)) { goto L_15e1ef4; }
    g_mov64(c, 0x2d7u);
    goto L_15e1efc;
L_15e1eec:;
    c->x[23] = (uint64_t)(c->x[8] & c->x[22]);
    goto L_15e1efc;
L_15e1ef4:;
    c->x[8] = (uint64_t)(udiv64(c->x[22], c->x[21]));
    c->x[23] = (uint64_t)(c->x[22] - c->x[8] * c->x[21]);
L_15e1efc:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5bdd09u);
    if (c->x[9] == 0) { goto L_15e1f18; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_15e1f64;
L_15e1f18:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59dd09u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_15e1f64; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16a9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[21]);
    if (c->x[10] == 0) { goto L_15e1f58; }
    g_addsub_rs(c, 0x1d51fu);
    if (COND_CC(c)) { goto L_15e1f5c; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[21]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[21]);
    goto L_15e1f5c;
L_15e1f58:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_15e1f5c:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_15e1f64:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_15e1f70:;
    g_addi64(c, 0x18280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_15e1f88(Cpu *c) {
    FN_ENTER(0x15e1f88ull);
L_15e1f88:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0xa68u);
    g_mov64(c, 0x55u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addsub_rs(c, 0x1511fu);
    if (COND_NE(c)) { goto L_15e1fc4; }
    if (c->x[21] == 0) { goto L_15e20cc; }
    g_addi64(c, 0x9d8268u);
    g_st64_u(c, 0x115u);
    goto L_15e21b4;
L_15e1fc4:;
    g_ld8_u(c, 0x278a68u);
    if ((uint32_t)c->x[8] != 0) { goto L_15e1fe0; }
    g_ld32_u(c, 0x9b660u);
    c->x[1] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x15e1fd8ull; f_1722080(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    if ((uint32_t)c->x[8] == 0) { goto L_15e21b4; }
L_15e1fe0:;
    if ((uint32_t)c->x[20] == 0) { goto L_15e200c; }
    c->x[8] = (uint32_t)(0u | 0x18u);
    c->x[8] = (uint64_t)(c->x[19] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[20] * (int64_t)(int32_t)(uint32_t)c->x[8]));
    g_ldp64_d(c, 0x192109u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_15e200c; }
    c->x[0] = (uint64_t)(0x25f5000ull);
    g_ld32_u(c, 0x9b661u);
    g_ld64_u(c, 0x9400u);
    c->x[30] = 0x15e2008ull; f_164656c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15e21b4; }
L_15e200c:;
    g_lds_u(c, 0x1800a68u);
    c->x[8] = (uint64_t)(c->x[19] + (c->x[8] << 3));
    g_ld64_u(c, 0x42100u);
    if (c->x[0] == 0) { goto L_15e2110; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    rt_blr(c, 8, 0x15e2028u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15e2110; }
    g_lds_u(c, 0x1800a69u);
    c->x[8] = (uint32_t)(0u | 0x18u);
    c->x[23] = (uint64_t)(c->x[19] + c->x[9] * c->x[8]);
    g_ldst_s(c, 0x68dee8u);
    g_ldst_s(c, 0x1f81ef6u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_EQ(c)) { goto L_15e2068; }
    c->x[9] = (uint64_t)(c->x[19] + (c->x[9] << 3));
    g_ld64_u(c, 0x42129u);
L_15e2050:;
    g_ld64_u(c, 0x2cau);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_EQ(c)) { goto L_15e2068; }
    g_addi64(c, 0x82d6u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15e2050; }
L_15e2068:;
    g_addi64(c, 0x82c1u);
    c->x[2] = (uint64_t)(c->x[8] - c->x[1]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[2] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[2], 3) & 0x1fffffffffffffffull));
    if (c->x[24] == 0) { goto L_15e2084; }
    g_mov64(c, 0x2c0u);
    hle_memmove(c);
    g_ld64_u(c, 0x2e8u);
L_15e2084:;
    c->x[9] = (uint64_t)(c->x[22] + (c->x[24] << 3));
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15e20a8; }
    g_addi64(c, 0x850au);
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x2e8u);
L_15e20a8:;
    g_lds_u(c, 0x1800a68u);
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[10] = (uint64_t)(c->x[19] + c->x[8] * c->x[9]);
    g_ldp64_d(c, 0x192949u);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { goto L_15e20ec; }
    c->x[8] = (uint64_t)(c->x[19] + (c->x[8] << 3));
    g_st64_u(c, 0x4211fu);
    goto L_15e2110;
L_15e20cc:;
    c->x[0] = (uint64_t)(0x25f5000ull);
    g_ld32_u(c, 0x9b661u);
    g_ld64_u(c, 0x4ee62u);
    g_ld64_u(c, 0x9400u);
    g_addi64(c, 0x9d8274u);
    c->x[30] = 0x15e20e4ull; f_164741c(c);
    g_st64_u(c, 0x295u);
    goto L_15e21b4;
L_15e20ec:;
    g_ld64_u(c, 0x129u);
    g_addi64(c, 0x84026au);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_ldst_x(c, 0x59a149u);
    g_lds_u(c, 0x1800a68u);
    g_ldst_x(c, 0x5ba140u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2508u);
    rt_blr(c, 8, 0x15e2110u);
L_15e2110:;
    g_lds_u(c, 0x1800a68u);
    c->x[8] = (uint64_t)(c->x[19] + (c->x[8] << 3));
    g_ld64_u(c, 0x42100u);
    if (c->x[0] == 0) { goto L_15e2130; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5908u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x15e2130u);
L_15e2130:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x15e213cull; f_15e0270(c);
    if (c->x[21] != 0) { goto L_15e2154; }
    c->x[0] = (uint64_t)(0x25f5000ull);
    g_ld32_u(c, 0x9b661u);
    g_ld64_u(c, 0x4ee62u);
    g_ld64_u(c, 0x9400u);
    c->x[30] = 0x15e2154ull; f_164741c(c);
L_15e2154:;
    g_ld32_u(c, 0xa68u);
    g_st64_u(c, 0x4ee75u);
    g_addsub_rs(c, 0x1511fu);
    if (COND_EQ(c)) { goto L_15e21b4; }
    c->x[8] = (uint32_t)(0u | 0x18u);
    c->x[21] = (uint64_t)(c->x[19] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[20] * (int64_t)(int32_t)(uint32_t)c->x[8]));
    g_ldst_s(c, 0x68dea8u);
    g_ldst_s(c, 0x1f81eb6u);
    goto L_15e2190;
L_15e2178:;
    g_ldst_s(c, 0x85ec0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5908u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x15e218cu);
    g_ld64_u(c, 0x2a8u);
L_15e2190:;
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15e2178; }
    g_ld64_u(c, 0xe60u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_st32_u(c, 0xa74u);
    c->x[30] = 0x15e21a8ull; f_1501dfc(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3268u);
    g_st8_u(c, 0x27467fu);
L_15e21b4:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_15e21c8(Cpu *c) {
    FN_ENTER(0x15e21c8ull);
L_15e21c8:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x14d14u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    g_mov64(c, 0x35u);
    g_addi64(c, 0x1116u);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 62) & 0x3ull);
    if (c->x[8] == 0) { goto L_15e220c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x15e2208ull; f_1993648(c);
    g_ld64_u(c, 0x274u);
L_15e220c:;
    g_ld64_u(c, 0xa68u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    c->x[10] = (uint64_t)(0ull | 0x1fffffffffffffffull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_15e2294; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0x8000000000000000ull) | (ROR64(c->x[8], 1) & 0x7fffffffffffffffull));
    g_addsub_rs(c, 0x1d91fu);
    g_csel(c, 0x9a2d7u);
    g_ld64_u(c, 0x676u);
    c->x[8] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    if (c->x[23] == 0) { goto L_15e231c; }
    c->x[8] = (uint64_t)(ROR64(c->x[23], 62) & 0x3ull);
    if (c->x[8] == 0) { goto L_15e22a4; }
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x15e2258ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x15e227cull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x15e2290ull; f_1993678(c);
    c->x[30] = 0x15e2294ull; f_1993688(c);
L_15e2294:;
    g_ld64_u(c, 0x676u);
    c->x[8] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    c->x[23] = (uint64_t)(0ull | 0x3fffffffffffffffull);
L_15e22a4:;
    c->x[0] = (uint64_t)(ROR64(c->x[23], 62) & 0xfffffffffffffffcull);
    c->x[30] = 0x15e22acull; f_19935a8(c);
L_15e22ac:;
    g_ld32_u(c, 0x2a8u);
    c->x[9] = (uint64_t)(c->x[0] + (c->x[24] << 2));
    c->x[2] = (uint64_t)(c->x[22] - c->x[20]);
    g_mov64(c, 0x136u);
    c->x[23] = (uint64_t)(c->x[0] + (c->x[23] << 2));
    c->x[21] = (uint64_t)(c->x[9] - c->x[2]);
    g_ldst_s(c, 0x44ac8u);
    g_addsub_is(c, 0x2c5fu);
    if (COND_LT(c)) { goto L_15e22dc; }
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    hle_memcpy(c);
L_15e22dc:;
    g_stp64_d(c, 0x14ed5u);
    g_st64_u(c, 0xa77u);
    if (c->x[20] == 0) { goto L_15e2304; }
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(f_19935d8(c));
L_15e2304:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
L_15e231c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_15e22ac;
}
void f_15e2324(Cpu *c) {
    FN_ENTER(0x15e2324ull);
L_15e2324:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x14d14u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    g_mov64(c, 0x35u);
    g_addi64(c, 0x1116u);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 61) & 0x7ull);
    if (c->x[8] == 0) { goto L_15e2368; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x15e2364ull; f_1993648(c);
    g_ld64_u(c, 0x274u);
L_15e2368:;
    g_ld64_u(c, 0xa68u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[10] = (uint64_t)(0ull | 0xfffffffffffffffull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_15e23f0; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    g_addsub_rs(c, 0x1d91fu);
    g_csel(c, 0x9a2d7u);
    g_ld64_u(c, 0x676u);
    c->x[8] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    if (c->x[23] == 0) { goto L_15e2478; }
    c->x[8] = (uint64_t)(ROR64(c->x[23], 61) & 0x7ull);
    if (c->x[8] == 0) { goto L_15e2400; }
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x15e23b4ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x15e23d8ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x15e23ecull; f_1993678(c);
    c->x[30] = 0x15e23f0ull; f_1993688(c);
L_15e23f0:;
    g_ld64_u(c, 0x676u);
    c->x[8] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[23] = (uint64_t)(0ull | 0x1fffffffffffffffull);
L_15e2400:;
    c->x[0] = (uint64_t)(ROR64(c->x[23], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x15e2408ull; f_19935a8(c);
L_15e2408:;
    g_ld64_u(c, 0x2a8u);
    c->x[9] = (uint64_t)(c->x[0] + (c->x[24] << 3));
    c->x[2] = (uint64_t)(c->x[22] - c->x[20]);
    g_mov64(c, 0x136u);
    c->x[23] = (uint64_t)(c->x[0] + (c->x[23] << 3));
    c->x[21] = (uint64_t)(c->x[9] - c->x[2]);
    g_ldst_s(c, 0x84ec8u);
    g_addsub_is(c, 0x2c5fu);
    if (COND_LT(c)) { goto L_15e2438; }
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    hle_memcpy(c);
L_15e2438:;
    g_stp64_d(c, 0x14ed5u);
    g_st64_u(c, 0xa77u);
    if (c->x[20] == 0) { goto L_15e2460; }
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(f_19935d8(c));
L_15e2460:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
L_15e2478:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_15e2408;
}
void f_15e2480(Cpu *c) {
    FN_ENTER(0x15e2480ull);
L_15e2480:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_15e24bc; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_15e24b8; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x15e24b0ull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_15e24bc;
L_15e24b8:;
    g_mov64(c, 0x34u);
L_15e24bc:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_15e24d4; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_15e2540;
L_15e24d4:;
    if (COND_CS(c)) { goto L_15e2550; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_15e24f0; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_15e24f4;
L_15e24f0:;
    c->x[8] = (uint32_t)(0u | 0u);
L_15e24f4:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_15e2528; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_15e252c;
L_15e2528:;
    c->x[30] = 0x15e252cull; f_1993728(c);
L_15e252c:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_15e2550; }
    g_mov64(c, 0x260u);
L_15e2540:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_15e2560(c));
L_15e2550:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_15e2560(Cpu *c) {
    FN_ENTER(0x15e2560ull);
L_15e2560:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_15e25bc; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_15e27c8; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x15e258cull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_15e25a0; }
    c->x[30] = 0x15e25a0ull; f_19935d8(c);
L_15e25a0:;
    g_addi64(c, 0x1688u);
    c->x[9] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6d1fu);
    if (COND_CS(c)) { goto L_15e25d4; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_15e2618;
L_15e25bc:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_15e25cc; }
    c->x[30] = 0x15e25ccull; f_19935d8(c);
L_15e25cc:;
    g_st64_u(c, 0x67fu);
    goto L_15e27b8;
L_15e25d4:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(c->x[20] - c->x[9]);
L_15e25dc:;
    g_ld64_u(c, 0x26cu);
    c->x[13] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    g_addi64(c, 0x414au);
    g_ldst_x(c, 0x19b59fu);
    g_ld64_u(c, 0x26cu);
    c->x[12] = (uint64_t)(c->x[12] + c->x[13]);
    g_st64_u(c, 0x59fu);
    g_ld64_u(c, 0x26cu);
    c->x[12] = (uint64_t)(c->x[12] + c->x[13]);
    g_st64_u(c, 0x99fu);
    g_ld64_u(c, 0x26cu);
    c->x[12] = (uint64_t)(c->x[12] + c->x[13]);
    g_st64_u(c, 0xd9fu);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15e25dc; }
L_15e2618:;
    if (c->x[9] == 0) { goto L_15e2638; }
    c->x[10] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    c->x[9] = (uint64_t)(0ull - c->x[9]);
L_15e2624:;
    g_ld64_u(c, 0x26bu);
    g_ldst_x(c, 0x19a97fu);
    g_addi64(c, 0x814au);
    g_addi64(c, 0x1129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_15e2624; }
L_15e2638:;
    g_mov64(c, 0x26cu);
    g_ldst_s(c, 0x10dd8au);
    if (c->x[10] == 0) { goto L_15e27b8; }
    g_ld64_u(c, 0x54bu);
    c->x[9] = (uint64_t)(c->x[8] & c->x[20]);
    if (c->x[9] == 0) { goto L_15e2664; }
    g_addsub_rs(c, 0x1d17fu);
    if (COND_CC(c)) { goto L_15e2668; }
    c->x[13] = (uint64_t)(udiv64(c->x[11], c->x[20]));
    c->x[11] = (uint64_t)(c->x[11] - c->x[13] * c->x[20]);
    goto L_15e2668;
L_15e2664:;
    c->x[11] = (uint64_t)(c->x[11] & c->x[8]);
L_15e2668:;
    g_ld64_u(c, 0x26du);
    g_ldst_x(c, 0x59adacu);
    g_ld64_u(c, 0x14fu);
    if (c->x[15] == 0) { goto L_15e27b8; }
    g_mov64(c, 0x14du);
L_15e267c:;
    if (c->x[9] == 0) { goto L_15e2718; }
    g_mov64(c, 0x14cu);
L_15e2684:;
    g_mov64(c, 0x18au);
    g_mov64(c, 0x1ecu);
L_15e268c:;
    g_ld64_u(c, 0x58eu);
    g_addsub_rs(c, 0x1d1dfu);
    if (COND_CC(c)) { goto L_15e26a0; }
    c->x[15] = (uint64_t)(udiv64(c->x[14], c->x[20]));
    c->x[14] = (uint64_t)(c->x[14] - c->x[15] * c->x[20]);
L_15e26a0:;
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_15e2708; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f1u);
    g_mov64(c, 0x190u);
    if (c->x[17] == 0) { goto L_15e27a0; }
L_15e26bc:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_15e26d8; }
    g_ld32_u(c, 0x1191u);
    g_ld32_u(c, 0x1212u);
    g_addsub_rs(c, 0x14a3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_15e26bc; }
L_15e26d8:;
    g_st64_u(c, 0x150u);
    g_ld64_u(c, 0x270u);
    c->x[14] = (uint64_t)(ROR64(c->x[14], 61) & 0xfffffffffffffff8ull);
    g_ldst_x(c, 0x1bba10u);
    g_ld64_u(c, 0x210u);
    g_st64_u(c, 0x1f0u);
    g_ld64_u(c, 0x26fu);
    g_ldst_x(c, 0x1bb9eeu);
    g_st64_u(c, 0x1ccu);
    g_ld64_u(c, 0x1acu);
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_15e268c; }
    goto L_15e27b8;
L_15e2708:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_15e2684; }
    goto L_15e27b8;
L_15e2718:;
    g_mov64(c, 0x1ecu);
L_15e271c:;
    g_ld64_u(c, 0x58eu);
    c->x[14] = (uint64_t)(c->x[14] & c->x[8]);
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_15e278c; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_15e27a0; }
    g_mov64(c, 0x190u);
L_15e2740:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_15e275c; }
    g_ld32_u(c, 0x1191u);
    g_ld32_u(c, 0x1212u);
    g_addsub_rs(c, 0x14a3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_15e2740; }
L_15e275c:;
    g_st64_u(c, 0x150u);
    g_ld64_u(c, 0x270u);
    c->x[14] = (uint64_t)(ROR64(c->x[14], 61) & 0xfffffffffffffff8ull);
    g_ldst_x(c, 0x1bba10u);
    g_ld64_u(c, 0x210u);
    g_st64_u(c, 0x1f0u);
    g_ld64_u(c, 0x26fu);
    g_ldst_x(c, 0x1bb9eeu);
    g_st64_u(c, 0x1ccu);
    g_ld64_u(c, 0x1acu);
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_15e271c; }
    goto L_15e27b8;
L_15e278c:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_15e2718; }
    goto L_15e27b8;
L_15e27a0:;
    g_st64_u(c, 0x1eau);
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x1cbu);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_15e267c; }
L_15e27b8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_15e27c8:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x15e27d8ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x15e27fcull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x15e2810ull; f_1993678(c);
    c->x[30] = 0x15e2814ull; f_1993688(c);
    TAIL_CALL(f_15e2814(c));
}
void f_15e2814(Cpu *c) {
    FN_ENTER(0x15e2814ull);
L_15e2814:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x26425f8ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x15e2830ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x15e2838ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x15e2840ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x15e2848ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x15e2850ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x15e2858ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_15e2868(Cpu *c) {
    FN_ENTER(0x15e2868ull);
L_15e2868:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2642000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x5f8273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x15e2898ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x15e28a8ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x15e28c4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x15e28d4ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x15e28f0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x15e2900ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x15e291cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x15e292cull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x15e2944ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x15e2954ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x15e2814ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_15e2984(Cpu *c) {
    FN_ENTER(0x15e2984ull);
L_15e2984:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_stp32_d(c, 0x50104u);
    g_ld64_r(c, 9, 0x25f8478u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x489fu);
    c->x[3] = (uint32_t)(0u | 0x3u);
    g_stp32_d(c, 0xd03e1u);
    g_st64_u(c, 0x101fu);
    g_st8_u(c, 0xa00au);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x9u);
    g_csel(c, 0x207fe9u);
    c->x[11] = (uint32_t)((uint32_t)c->x[5] & 0x1u);
    g_st64_u(c, 0x802u);
    g_st8_u(c, 0xa40bu);
    g_mov64(c, 0x40u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[9]);
    TAIL_CALL(f_15e1c70(c));
}
void f_15e29d4(Cpu *c) {
    FN_ENTER(0x15e29d4ull);
L_15e29d4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0xa68u);
    g_mov64(c, 0x54u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_15e2a38; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x15e2a08u);
    g_ld64_u(c, 0x1268u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_15e2a40; }
    g_ld8_u(c, 0xa268u);
    if ((uint32_t)c->x[8] == 0) { goto L_15e2a40; }
    g_ld32_u(c, 0x1e68u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x1e69u);
    g_addsub_is(c, 0x2891fu);
    if (COND_LT(c)) { goto L_15e2a44; }
    g_ld32_u(c, 0xe75u);
    goto L_15e2a48;
L_15e2a38:;
    c->x[21] = (uint32_t)(0xffffffffu);
    goto L_15e2a5c;
L_15e2a40:;
    g_st32_u(c, 0x1e7fu);
L_15e2a44:;
    c->x[21] = (uint32_t)(0xffffffffu);
L_15e2a48:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x15e2a58u);
    g_st64_u(c, 0x1260u);
L_15e2a5c:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_15e2a70(Cpu *c) {
    FN_ENTER(0x15e2a70ull);
L_15e2a70:;
    g_ld32_u(c, 0x808u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_15e2a98; }
    g_ld64_u(c, 0x1008u);
    g_addsub_rs(c, 0x1851fu);
    if (COND_NE(c)) { goto L_15e2a98; }
    g_ld32_u(c, 0x1c08u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_15e2a98; }
    g_st8_u(c, 0xa01fu);
L_15e2a98:;
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
}
void f_15e2aa0(Cpu *c) {
    FN_ENTER(0x15e2aa0ull);
L_15e2aa0:;
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
}
void f_15e2aa8(Cpu *c) {
    FN_ENTER(0x15e2aa8ull);
L_15e2aa8:;
    g_ldp32_d(c, 0x50128u);
    g_addsub_is(c, 0x491fu);
    g_csel(c, 0x207fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[2]);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x107d20u);
    return;
}
void f_15e2ac4(Cpu *c) {
    FN_ENTER(0x15e2ac4ull);
L_15e2ac4:;
    g_ldp32_d(c, 0x50128u);
    g_addsub_is(c, 0x691fu);
    g_csel(c, 0x107d20u);
    return;
}
void f_15e2ad4(Cpu *c) {
    FN_ENTER(0x15e2ad4ull);
L_15e2ad4:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_15e2adc(Cpu *c) {
    FN_ENTER(0x15e2adcull);
L_15e2adc:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_15e2ae4(Cpu *c) {
    FN_ENTER(0x15e2ae4ull);
L_15e2ae4:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_15e2aec(Cpu *c) {
    FN_ENTER(0x15e2aecull);
L_15e2aec:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_15e2af4(Cpu *c) {
    FN_ENTER(0x15e2af4ull);
L_15e2af4:;
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
}
void f_15e2afc(Cpu *c) {
    FN_ENTER(0x15e2afcull);
L_15e2afc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0xa68u);
    g_addsub_is(c, 0x1091fu);
    if (COND_NE(c)) { goto L_15e2b50; }
    g_ld64_u(c, 0xa68u);
    g_lds_u(c, 0x189b514u);
    c->x[30] = 0x15e2b24ull; f_16e7504(c);
    c->x[8] = (uint64_t)(c->x[0] + (c->x[20] << 4));
    g_ld64_u(c, 0x3d00u);
    g_ld64_u(c, 0x8u);
    c->x[9] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0xc108u);
    g_ld64_u(c, 0x22929u);
    g_ld64_u(c, 0x121u);
    rt_blr(c, 8, 0x15e2b44u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15e2b50; }
    g_ld32_u(c, 0xe60u);
    goto L_15e2b54;
L_15e2b50:;
    c->x[0] = (uint32_t)(0xffffffffu);
L_15e2b54:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_15e2b60(Cpu *c) {
    FN_ENTER(0x15e2b60ull);
L_15e2b60:;
    TAIL_CALL(f_19935d8(c));
}
void f_15e2b64(Cpu *c) {
    FN_ENTER(0x15e2b64ull);
L_15e2b64:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x26426a0ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x15e2b80ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x15e2b88ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x15e2b90ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x15e2b98ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x15e2ba0ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x15e2ba8ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_15e2bb8(Cpu *c) {
    FN_ENTER(0x15e2bb8ull);
L_15e2bb8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2642000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x6a0273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x15e2be8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x15e2bf8ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x15e2c14ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x15e2c24ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x15e2c40ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x15e2c50ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x15e2c6cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x15e2c7cull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x15e2c94ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x15e2ca4ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x15e2b64ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_15e2cd4(Cpu *c) {
    FN_ENTER(0x15e2cd4ull);
L_15e2cd4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
    g_st32_u(c, 0x1u);
    g_st8_u(c, 0x1403u);
    g_st8_u(c, 0x1008u);
    g_st8_u(c, 0x181fu);
    return;
}
void f_15e2cec(Cpu *c) {
    FN_ENTER(0x15e2cecull);
L_15e2cec:;
    g_ld32_u(c, 0x408u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[9] == 0) { goto L_15e2d14; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xff00u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffu);
    g_addsub_rs(c, 0x43251fu);
    if (COND_CS(c)) { goto L_15e2d1c; }
    g_ld8_u(c, 0x1808u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st8_u(c, 0x1808u);
L_15e2d14:;
    g_ld32_u(c, 0x0u);
    TAIL_CALL(f_144c6ec(c));
L_15e2d1c:;
    c->x[0] = 0x1c8c1a0ull;
    return;
}
void f_15e2d28(Cpu *c) {
    FN_ENTER(0x15e2d28ull);
L_15e2d28:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x16u);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_stp32_d(c, 0x55913u);
    c->x[8] = (uint32_t)((uint32_t)c->x[3] & 0x1u);
    g_mov64(c, 0x34u);
    g_st8_u(c, 0x62c8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[6] & 0x1u);
    g_st64_u(c, 0xad4u);
    g_st8_u(c, 0x66dfu);
    g_st8_u(c, 0x6ac8u);
    g_ld64_r(c, 8, 0x25f8480u);
    g_st8_u(c, 0x76dfu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x2c8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[7] & 0x1u);
    g_st8_u(c, 0x6ec8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[5] & 0x1u);
    g_mov64(c, 0x2d8u);
    g_mov64(c, 0x95u);
    g_st8_u(c, 0x72c8u);
    g_st8_u(c, 0x7adfu);
    g_ldst_s(c, 0x20cf1fu);
    g_st8_u(c, 0x631fu);
    g_stp64_d(c, 0x363ffu);
    if (c->x[21] == 0) { goto L_15e2e40; }
    g_ldp64_d(c, 0x15517u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_CS(c)) { goto L_15e2e0c; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
    goto L_15e2dc8;
L_15e2dc4:;
    g_ldp64_d(c, 0xb5928u);
L_15e2dc8:;
    g_ld64_u(c, 0x2eau);
    g_st64_u(c, 0x7eau);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15e2dec; }
    g_st64_u(c, 0x10au);
    g_ld64_u(c, 0x16c8u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x16c8u);
    goto L_15e2df8;
L_15e2dec:;
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x15e2df8ull; f_1503de0(c);
L_15e2df8:;
    g_ld64_u(c, 0x6a8u);
    g_addi64(c, 0x82f7u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15e2dc4; }
    g_ld64_u(c, 0x2b7u);
L_15e2e0c:;
    if (c->x[23] == 0) { goto L_15e2e38; }
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_EQ(c)) { goto L_15e2e30; }
    g_addi64(c, 0x8509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[23]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x6a8u);
L_15e2e30:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x15e2e38ull; f_19935d8(c);
L_15e2e38:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15e2e40ull; f_19935d8(c);
L_15e2e40:;
    c->x[3] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x15e2e54ull; f_15e1c70(c);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_15e2e6c(Cpu *c) {
    FN_ENTER(0x15e2e6cull);
L_15e2e6c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25f8480u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x94d15u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_EQ(c)) { goto L_15e2f0c; }
L_15e2e9c:;
    g_ldst_s(c, 0x85ea1u);
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0xd00u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x15e2eb0ull; f_150253c(c);
    g_ld64_u(c, 0x1668u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15e2e9c; }
    g_ld64_u(c, 0x1274u);
    g_st8_u(c, 0xe27fu);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_CS(c)) { goto L_15e2f14; }
    c->x[22] = (uint32_t)(0u | 0x1u);
L_15e2ed0:;
    g_ld64_u(c, 0x280u);
    g_ld8_u(c, 0x3408u);
    if ((uint32_t)c->x[8] == 0) { goto L_15e2ee4; }
    g_st8_u(c, 0x3016u);
    goto L_15e2ef4;
L_15e2ee4:;
    if (c->x[0] == 0) { goto L_15e2ef4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x15e2ef4u);
L_15e2ef4:;
    g_ld64_u(c, 0x1675u);
    g_addi64(c, 0x8294u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15e2ed0; }
    g_ld64_u(c, 0x1274u);
    goto L_15e2f14;
L_15e2f0c:;
    g_st8_u(c, 0xe27fu);
    g_mov64(c, 0x2b4u);
L_15e2f14:;
    if (c->x[20] == 0) { goto L_15e2f4c; }
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_EQ(c)) { goto L_15e2f38; }
    g_addi64(c, 0x86a8u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[8] = (uint64_t)(0ull | (uint64_t)~c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[21] + c->x[8]);
    g_st64_u(c, 0x1668u);
L_15e2f38:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_19935d8(c));
L_15e2f4c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_15e2f5c(Cpu *c) {
    FN_ENTER(0x15e2f5cull);
L_15e2f5c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x15e2f70ull; f_15e2e6c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_15e2f80(Cpu *c) {
    FN_ENTER(0x15e2f80ull);
L_15e2f80:;
    g_ld8_u(c, 0xe008u);
    if ((uint32_t)c->x[8] == 0) { goto L_15e2f9c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2103u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    TAIL_CALL(rt_br(c, 3));
L_15e2f9c:;
    return;
}
void f_15e2fa0(Cpu *c) {
    FN_ENTER(0x15e2fa0ull);
L_15e2fa0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0xe268u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    if (((c->x[1] >> 0) & 1) == 0) { goto L_15e2ff4; }
    if ((uint32_t)c->x[8] != 0) { goto L_15e302c; }
    g_ld64_u(c, 0x1274u);
    goto L_15e2fdc;
L_15e2fcc:;
    g_ldst_s(c, 0x85e81u);
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0xd00u);
    c->x[30] = 0x15e2fdcull; f_15024e4(c);
L_15e2fdc:;
    g_ld64_u(c, 0x1668u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15e2fcc; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xe268u);
    goto L_15e302c;
L_15e2ff4:;
    if ((uint32_t)c->x[8] != 0) { goto L_15e3000; }
    c->x[8] = (uint32_t)((uint32_t)c->x[20] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_15e302c; }
L_15e3000:;
    g_ld64_u(c, 0x1275u);
    goto L_15e301c;
L_15e3008:;
    g_ldst_s(c, 0x85ea1u);
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0xd00u);
    c->x[2] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    c->x[30] = 0x15e301cull; f_150253c(c);
L_15e301c:;
    g_ld64_u(c, 0x1668u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15e3008; }
    g_st8_u(c, 0xe27fu);
L_15e302c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_15e303c(Cpu *c) {
    FN_ENTER(0x15e303cull);
L_15e303c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_st8_u(c, 0x6408u);
    return;
}
void f_15e3048(Cpu *c) {
    FN_ENTER(0x15e3048ull);
L_15e3048:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2642748ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x15e3064ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x15e306cull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x15e3074ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x15e307cull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x15e3084ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x15e308cull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_15e309c(Cpu *c) {
    FN_ENTER(0x15e309cull);
L_15e309c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2642000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x748273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x15e30ccull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x15e30dcull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x15e30f8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x15e3108ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x15e3124ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x15e3134ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x15e3150ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x15e3160ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x15e3178ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x15e3188ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x15e3048ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_15e31b8(Cpu *c) {
    FN_ENTER(0x15e31b8ull);
L_15e31b8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld8_u(c, 0x43aau);
    c->x[8] = (uint32_t)((uint32_t)c->x[4] & 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[6] & 0x1u);
    g_mov64(c, 0x33u);
    c->x[6] = (uint32_t)((uint32_t)c->x[7] & 0x1u);
    c->x[7] = (uint32_t)((uint32_t)c->x[10] & 0x1u);
    g_mov64(c, 0x41u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_mov64(c, 0xa4u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15e31f8ull; f_15e2d28(c);
    g_ld64_r(c, 8, 0x25f8488u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | 0x8u);
    g_st32_u(c, 0x4a88u);
    c->x[30] = 0x15e3218ull; f_19935b8(c);
    g_st64_u(c, 0x2280u);
    g_ldp64_d(c, 0x57fddu);
    g_st64_u(c, 0x13u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_15e322c(Cpu *c) {
    FN_ENTER(0x15e322cull);
L_15e322c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld8_u(c, 0x43a9u);
    g_ld8_u(c, 0x63aau);
    c->x[8] = (uint32_t)((uint32_t)c->x[5] & 0x1u);
    c->x[5] = (uint32_t)((uint32_t)c->x[7] & 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    c->x[7] = (uint32_t)((uint32_t)c->x[10] & 0x1u);
    g_mov64(c, 0x61u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_mov64(c, 0xc4u);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15e3278ull; f_15e2d28(c);
    g_ld64_r(c, 8, 0x25f8488u);
    g_st32_u(c, 0x4a95u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[21] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[21] & 0xffffffffull));
    c->x[10] = (uint32_t)(0u | 0x8u);
    c->x[8] = (uint64_t)(umulh64(c->x[8], c->x[10]));
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[21] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[21], 61) & 0x7fffffff8ull));
    g_addsub_rs(c, 0x1a3ffu);
    g_csel(c, 0x187d20u);
    c->x[30] = 0x15e32a8ull; f_19935b8(c);
    g_st64_u(c, 0x2280u);
    g_addsub_is(c, 0x2abfu);
    if (COND_LT(c)) { goto L_15e32ec; }
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x8u);
    g_ld32_u(c, 0x4a88u);
    g_addsub_is(c, 0x491fu);
    if (COND_LT(c)) { goto L_15e32ec; }
    c->x[8] = (uint32_t)(0u | 0x1u);
L_15e32cc:;
    c->x[9] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    g_addi64(c, 0x1108u);
    g_ld64_u(c, 0x228bu);
    g_ldst_x(c, 0x1ba66au);
    g_ldst_x(c, 0x19a56au);
    g_lds_u(c, 0x1804a89u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_15e32cc; }
L_15e32ec:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_15e32fc(Cpu *c) {
    FN_ENTER(0x15e32fcull);
L_15e32fc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25f8000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x24508u);
    g_ld64_u(c, 0x2260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_15e3328; }
    c->x[30] = 0x15e3328ull; f_19935c8(c);
L_15e3328:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_15e2e6c(c));
}
void f_15e3338(Cpu *c) {
    FN_ENTER(0x15e3338ull);
L_15e3338:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25f8000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x24508u);
    g_ld64_u(c, 0x2260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_15e3364; }
    c->x[30] = 0x15e3364ull; f_19935c8(c);
L_15e3364:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x15e336cull; f_15e2e6c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_15e337c(Cpu *c) {
    FN_ENTER(0x15e337cull);
L_15e337c:;
    g_ld8_u(c, 0x7400u);
    return;
}
void f_15e3384(Cpu *c) {
    FN_ENTER(0x15e3384ull);
L_15e3384:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (((c->x[2] >> 0) & 1) != 0) { goto L_15e33fc; }
    g_ld64_u(c, 0x280u);
    if (c->x[0] == 0) { goto L_15e33fc; }
    g_ld32_u(c, 0x4a68u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_15e33fc; }
    g_ld64_u(c, 0x2268u);
    g_ld64_u(c, 0x115u);
    c->x[30] = 0x15e33c0ull; f_1225e70(c);
    g_addsub_rs(c, 0x182bfu);
    if (COND_EQ(c)) { goto L_15e33f4; }
    c->x[21] = (uint32_t)(0u | 0x1u);
L_15e33cc:;
    g_lds_u(c, 0x1804a68u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_GE(c)) { goto L_15e33fc; }
    g_ld64_u(c, 0x2268u);
    g_ld64_u(c, 0x280u);
    g_ldst_x(c, 0x5bd516u);
    c->x[30] = 0x15e33e8ull; f_1225e70(c);
    g_addi64(c, 0x12b5u);
    g_addsub_rs(c, 0x182dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15e33cc; }
L_15e33f4:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x7668u);
L_15e33fc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_15e340c(Cpu *c) {
    FN_ENTER(0x15e340cull);
L_15e340c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x26427f0ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x15e3428ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x15e3430ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x15e3438ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x15e3440ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x15e3448ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x15e3450ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_15e3460(Cpu *c) {
    FN_ENTER(0x15e3460ull);
L_15e3460:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2642000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x7f0273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x15e3490ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x15e34a0ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x15e34bcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x15e34ccull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x15e34e8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x15e34f8ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x15e3514ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x15e3524ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x15e353cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x15e354cull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x15e340cull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_15e357c(Cpu *c) {
    FN_ENTER(0x15e357cull);
L_15e357c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld8_u(c, 0x43aau);
    c->x[8] = (uint32_t)((uint32_t)c->x[4] & 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[6] & 0x1u);
    g_mov64(c, 0x33u);
    c->x[6] = (uint32_t)((uint32_t)c->x[7] & 0x1u);
    c->x[7] = (uint32_t)((uint32_t)c->x[10] & 0x1u);
    g_mov64(c, 0x41u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_mov64(c, 0xa4u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15e35bcull; f_15e2d28(c);
    g_ld64_r(c, 8, 0x25f8490u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x3c280u);
    g_st64_u(c, 0x288u);
    c->x[30] = 0x15e35d4ull; f_13ea640(c);
    g_st8_u(c, 0x1429fu);
    g_st64_u(c, 0x2693u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_15e35e8(Cpu *c) {
    FN_ENTER(0x15e35e8ull);
L_15e35e8:;
    g_ld8_u(c, 0x7400u);
    return;
}
void f_15e35f0(Cpu *c) {
    FN_ENTER(0x15e35f0ull);
L_15e35f0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    if (((c->x[4] >> 0) & 1) != 0) { goto L_15e3670; }
    g_ld16_u(c, 0x3268u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[9] != 0) { goto L_15e3624; }
    g_addsub_is(c, 0x20091fu);
    if (COND_CC(c)) { goto L_15e3670; }
L_15e3624:;
    g_ld8_u(c, 0x14268u);
    if ((uint32_t)c->x[8] == 0) { goto L_15e363c; }
    g_addi64(c, 0x3c260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x15e3638ull; f_13ea698(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15e3670; }
L_15e363c:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x15e3650u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x15e365cu);
    g_ld64_u(c, 0x2668u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_NE(c)) { goto L_15e3670; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x7668u);
L_15e3670:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_15e3680(Cpu *c) {
    FN_ENTER(0x15e3680ull);
L_15e3680:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x15e3694ull; f_15e2e6c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_15e36a4(Cpu *c) {
    FN_ENTER(0x15e36a4ull);
L_15e36a4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2642898ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x15e36c0ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x15e36c8ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x15e36d0ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x15e36d8ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x15e36e0ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x15e36e8ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_15e36f8(Cpu *c) {
    FN_ENTER(0x15e36f8ull);
L_15e36f8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2642000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x898273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x15e3728ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x15e3738ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x15e3754ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x15e3764ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x15e3780ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x15e3790ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x15e37acull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x15e37bcull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x15e37d4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x15e37e4ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x15e36a4ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_15e3814(Cpu *c) {
    FN_ENTER(0x15e3814ull);
L_15e3814:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld8_u(c, 0x43a9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[6] & 0x1u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[3] = (uint32_t)((uint32_t)c->x[4] & 0x1u);
    c->x[6] = (uint32_t)((uint32_t)c->x[7] & 0x1u);
    c->x[7] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_mov64(c, 0xa4u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15e3848ull; f_15e2d28(c);
    g_ld64_r(c, 8, 0x25f8498u);
    g_stp32_d(c, 0x1f527fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_15e3868(Cpu *c) {
    FN_ENTER(0x15e3868ull);
L_15e3868:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld8_u(c, 0x43a9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[6] & 0x1u);
    g_mov64(c, 0x73u);
    c->x[3] = (uint32_t)((uint32_t)c->x[4] & 0x1u);
    c->x[6] = (uint32_t)((uint32_t)c->x[7] & 0x1u);
    c->x[7] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_mov64(c, 0xa4u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15e389cull; f_15e2d28(c);
    g_ld64_r(c, 8, 0x25f8498u);
    g_st64_u(c, 0x2693u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x3e88u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_15e38c4(Cpu *c) {
    FN_ENTER(0x15e38c4ull);
L_15e38c4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x4ed08u);
    g_ld32_u(c, 0x3e69u);
    g_addsub_is(c, 0x293fu);
    if (COND_EQ(c)) { goto L_15e3908; }
    if ((uint32_t)c->x[9] != 0) { goto L_15e392c; }
    if (c->x[8] == 0) { goto L_15e392c; }
    g_addi64(c, 0x110100u);
    c->x[30] = 0x15e38f8ull; f_15f0e54(c);
    g_ld32_u(c, 0x4268u);
    g_addsub_rs(c, 0x1201fu);
    g_csel(c, 0x20ffe0u);
    goto L_15e3930;
L_15e3908:;
    if (c->x[8] == 0) { goto L_15e392c; }
    g_ld64_u(c, 0x2660u);
    g_addi64(c, 0x110114u);
    c->x[30] = 0x15e3918ull; f_120a304(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_15f3a88(c));
L_15e392c:;
    c->x[0] = (uint32_t)(0u | 0u);
L_15e3930:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_15e393c(Cpu *c) {
    FN_ENTER(0x15e393cull);
L_15e393c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x15e3950ull; f_15e2e6c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_15e3960(Cpu *c) {
    FN_ENTER(0x15e3960ull);
L_15e3960:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2642940ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x15e397cull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x15e3984ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x15e398cull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x15e3994ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x15e399cull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x15e39a4ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_15e39b4(Cpu *c) {
    FN_ENTER(0x15e39b4ull);
L_15e39b4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2642000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x940273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x15e39e4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x15e39f4ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x15e3a10ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x15e3a20ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x15e3a3cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x15e3a4cull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x15e3a68ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x15e3a78ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x15e3a90ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x15e3aa0ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x15e3960ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_15e3ad0(Cpu *c) {
    FN_ENTER(0x15e3ad0ull);
L_15e3ad0:;
    g_st64_u(c, 0x4c1fu);
    g_ld64_r(c, 8, 0x25f84a0u);
    g_st32_u(c, 0x141fu);
    g_st64_u(c, 0xc1fu);
    g_addi64(c, 0x10108u);
    g_st8_u(c, 0x2801fu);
    g_st8_u(c, 0x481fu);
    g_st16_u(c, 0x201fu);
    g_stp64_d(c, 0x103e8u);
    return;
}
void f_15e3afc(Cpu *c) {
    FN_ENTER(0x15e3afcull);
L_15e3afc:;
    g_ld64_r(c, 8, 0x25f84a0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld8_u(c, 0x4008u);
    if ((uint32_t)c->x[8] == 0) { goto L_15e3b28; }
    g_ld64_u(c, 0x400u);
    if (c->x[0] == 0) { goto L_15e3b28; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_15e3b28:;
    return;
}
void f_15e3b2c(Cpu *c) {
    FN_ENTER(0x15e3b2cull);
L_15e3b2c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25f84a0u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld8_u(c, 0x4268u);
    if ((uint32_t)c->x[8] == 0) { goto L_15e3b68; }
    g_ld64_u(c, 0x660u);
    if (c->x[0] == 0) { goto L_15e3b68; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x15e3b68u);
L_15e3b68:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_15e3b78(Cpu *c) {
    FN_ENTER(0x15e3b78ull);
L_15e3b78:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x59u);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)((uint32_t)c->x[3] & 0x1u);
    c->x[0] = (uint32_t)(0u | 0xfu);
    g_stp32_d(c, 0x57c87u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[6]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[5]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_st64_u(c, 0x699u);
    g_st8_u(c, 0x4288u);
    c->x[30] = 0x15e3bc4ull; f_16e9460(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15e3bdc; }
    c->x[30] = 0x15e3bccull; f_16e7504(c);
    c->x[30] = 0x15e3bd0ull; f_16eefa8(c);
    c->x[30] = 0x15e3bd4ull; f_14ffccc(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    goto L_15e3be0;
L_15e3bdc:;
    c->x[8] = (uint32_t)(0u | 0u);
L_15e3be0:;
    g_st8_u(c, 0x28288u);
    c->x[30] = 0x15e3be8ull; f_16e7504(c);
    c->x[8] = (uint64_t)(c->x[0] + ((uint64_t)(int64_t)(int32_t)c->x[23] << 4));
    g_ld64_u(c, 0x3d08u);
    g_st64_u(c, 0x23519u);
    g_ld64_u(c, 0x688u);
    g_st8_u(c, 0x2411fu);
    g_ld64_u(c, 0x693u);
    g_ld64_u(c, 0x5a68u);
    if (c->x[8] == 0) { goto L_15e3cac; }
    g_ld64_u(c, 0x5660u);
    if (c->x[0] == 0) { goto L_15e3c20; }
L_15e3c10:;
    g_ld64_u(c, 0x16u);
    c->x[30] = 0x15e3c18ull; f_19935d8(c);
    g_mov64(c, 0x2c0u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_15e3c10; }
L_15e3c20:;
    g_ld64_u(c, 0x526au);
    g_st64_u(c, 0x567fu);
    if (c->x[10] == 0) { goto L_15e3ca8; }
    g_addi64(c, 0x1549u);
    c->x[8] = (uint64_t)(c->x[10] & 0x3ull);
    g_addsub_is(c, 0x6d3fu);
    if (COND_CS(c)) { goto L_15e3c44; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_15e3c88;
L_15e3c44:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
L_15e3c4c:;
    g_ld64_u(c, 0x4e6bu);
    c->x[12] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    g_addi64(c, 0x4129u);
    g_ldst_x(c, 0x19b17fu);
    g_ld64_u(c, 0x4e6bu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[12]);
    g_st64_u(c, 0x57fu);
    g_ld64_u(c, 0x4e6bu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[12]);
    g_st64_u(c, 0x97fu);
    g_ld64_u(c, 0x4e6bu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[12]);
    g_st64_u(c, 0xd7fu);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15e3c4c; }
L_15e3c88:;
    if (c->x[8] == 0) { goto L_15e3ca8; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(0ull - c->x[8]);
L_15e3c94:;
    g_ld64_u(c, 0x4e6au);
    g_ldst_x(c, 0x19a55fu);
    g_addi64(c, 0x8129u);
    g_addi64(c, 0x1108u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_15e3c94; }
L_15e3ca8:;
    g_st64_u(c, 0x5a7fu);
L_15e3cac:;
    c->x[8] = (uint64_t)(0xffffffffffffffffull);
    g_mov64(c, 0x296u);
    c->x[19] = (uint32_t)(0xffffffffu);
    g_ldst_s(c, 0x64cec8u);
    g_ldst_s(c, 0x840e88u);
    g_ldst_s(c, 0x7c0e88u);
    g_ldst_s(c, 0x740e88u);
    g_ldst_s(c, 0x6c0e88u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    g_st32_u(c, 0x6a88u);
    g_ld64_u(c, 0x288u);
    g_st32_u(c, 0x8e93u);
    g_ld64_u(c, 0x7d08u);
    rt_blr(c, 8, 0x15e3ce8u);
    g_ld64_r(c, 27, 0x25f5128u);
    c->x[28] = (uint64_t)(0x1d1f000ull);
    c->x[25] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_addi64(c, 0xefc39cu);
L_15e3d00:;
    c->x[8] = (uint64_t)(c->x[20] + (c->x[25] << 2));
    g_lds_u(c, 0x1806508u);
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { goto L_15e3d38; }
    g_ldst_x(c, 0x5b2383u);
    g_mov64(c, 0x360u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x15e3d24ull; f_164671c(c);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x360u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[25]);
    goto L_15e3d48;
L_15e3d38:;
    g_mov64(c, 0x360u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[3] = (uint32_t)(0u | 0u);
L_15e3d48:;
    c->x[30] = 0x15e3d4cull; f_1646844(c);
    g_addi64(c, 0x1339u);
    g_addsub_is(c, 0x16f3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15e3d00; }
    g_ld32_u(c, 0x2c8u);
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { goto L_15e3de0; }
    g_mov64(c, 0x296u);
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x64cad3u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x7d08u);
    rt_blr(c, 8, 0x15e3d7cu);
    g_ld64_r(c, 27, 0x25f5128u);
    c->x[25] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
L_15e3d8c:;
    g_ldst_x(c, 0x5d66c8u);
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { goto L_15e3dc0; }
    g_ldst_x(c, 0x5b2383u);
    g_mov64(c, 0x360u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x15e3dacull; f_164671c(c);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x360u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[25]);
    goto L_15e3dd0;
L_15e3dc0:;
    g_mov64(c, 0x360u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[3] = (uint32_t)(0u | 0u);
L_15e3dd0:;
    c->x[30] = 0x15e3dd4ull; f_1646844(c);
    g_addi64(c, 0x1339u);
    g_addsub_is(c, 0x16f3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15e3d8c; }
L_15e3de0:;
    g_ld32_u(c, 0x6e88u);
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { goto L_15e3e68; }
    g_ld64_u(c, 0x288u);
    g_st32_u(c, 0x6e93u);
    g_ld64_u(c, 0x7d08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x15e3e00u);
    g_ld64_r(c, 27, 0x25f5128u);
    c->x[25] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_addi64(c, 0x64296u);
L_15e3e14:;
    g_ldst_x(c, 0x5d66c8u);
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { goto L_15e3e48; }
    g_ldst_x(c, 0x5b2383u);
    g_mov64(c, 0x360u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x15e3e34ull; f_164671c(c);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x360u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[25]);
    goto L_15e3e58;
L_15e3e48:;
    g_mov64(c, 0x360u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[3] = (uint32_t)(0u | 0u);
L_15e3e58:;
    c->x[30] = 0x15e3e5cull; f_1646844(c);
    g_addi64(c, 0x1339u);
    g_addsub_is(c, 0x16f3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15e3e14; }
L_15e3e68:;
    g_ld32_u(c, 0x7288u);
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { goto L_15e3ef0; }
    g_ld64_u(c, 0x288u);
    g_st32_u(c, 0x7293u);
    g_ld64_u(c, 0x7d08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x15e3e88u);
    g_ld64_r(c, 27, 0x25f5128u);
    c->x[25] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_addi64(c, 0x64293u);
L_15e3e9c:;
    g_ldst_x(c, 0x5d6668u);
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { goto L_15e3ed0; }
    g_ldst_x(c, 0x5b2383u);
    g_mov64(c, 0x360u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x15e3ebcull; f_164671c(c);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x360u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[25]);
    goto L_15e3ee0;
L_15e3ed0:;
    g_mov64(c, 0x360u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[3] = (uint32_t)(0u | 0u);
L_15e3ee0:;
    c->x[30] = 0x15e3ee4ull; f_1646844(c);
    g_addi64(c, 0x1339u);
    g_addsub_is(c, 0x16f3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15e3e9c; }
L_15e3ef0:;
    g_st8_u(c, 0x2429fu);
    g_stp32_d(c, 0x2d52bfu);
    g_mov64(c, 0x280u);
    g_st32_u(c, 0x6298u);
    g_ld32_u(c, 0xbe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    g_st8_u(c, 0x28a88u);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x269fu);
    g_stp32_d(c, 0x2953f5u);
    g_ld64_u(c, 0x2103u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ld32_u(c, 0xfe2u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    TAIL_CALL(rt_br(c, 3));
}
void f_15e3f44(Cpu *c) {
    FN_ENTER(0x15e3f44ull);
L_15e3f44:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x1bu);
    g_ld64_u(c, 0x368u);
    g_ld64_u(c, 0x108u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[7]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[6]);
    g_mov64(c, 0xb5u);
    g_mov64(c, 0x93u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[3]);
    rt_blr(c, 8, 0x15e3f90u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15e3fc4; }
    g_ld64_u(c, 0x368u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x360u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[25]);
    rt_blr(c, 8, 0x15e3fa8u);
    g_ld64_u(c, 0x368u);
    g_ld64_u(c, 0xd08u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x360u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[25]);
    rt_blr(c, 8, 0x15e3fc0u);
    goto L_15e3fcc;
L_15e3fc4:;
    c->x[23] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(0u | 0u);
L_15e3fcc:;
    g_addsub_rs(c, 0x16b3fu);
    if (COND_NE(c)) { goto L_15e3fec; }
    g_ld32_u(c, 0x268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[20]);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_15e404c; }
    g_addsub_rs(c, 0x1011fu);
    if (COND_LT(c)) { goto L_15e4050; }
    goto L_15e4058;
L_15e3fec:;
    g_addsub_is(c, 0x2b1fu);
    if (COND_EQ(c)) { goto L_15e4008; }
    g_addsub_is(c, 0x4b1fu);
    if (COND_NE(c)) { goto L_15e4014; }
    c->x[8] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x2bfu);
    goto L_15e4018;
L_15e4008:;
    c->x[8] = (uint32_t)((uint32_t)c->x[23] - 0x1u);
    g_st32_u(c, 0x2a8u);
    goto L_15e4018;
L_15e4014:;
    g_ld32_u(c, 0x2a8u);
L_15e4018:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[22]);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_15e4034; }
    g_addsub_rs(c, 0x15d1fu);
    if (COND_LT(c)) { goto L_15e402c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[23] - 0x1u);
L_15e402c:;
    g_st32_u(c, 0x2a8u);
    goto L_15e4038;
L_15e4034:;
    g_st32_u(c, 0x2bfu);
L_15e4038:;
    g_ld32_u(c, 0x268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[20]);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_15e4058; }
    g_addsub_rs(c, 0x1011fu);
    if (COND_LT(c)) { goto L_15e4050; }
L_15e404c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x1u);
L_15e4050:;
    g_st32_u(c, 0x268u);
    goto L_15e405c;
L_15e4058:;
    g_st32_u(c, 0x27fu);
L_15e405c:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    return;
}
void f_15e4078(Cpu *c) {
    FN_ENTER(0x15e4078ull);
L_15e4078:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x16u);
    g_ldst_s(c, 0x645ec8u);
    g_ld64_u(c, 0x7d08u);
    rt_blr(c, 8, 0x15e409cu);
    g_ld64_r(c, 21, 0x25f5128u);
    c->x[23] = (uint64_t)(0x1d1f000ull);
    c->x[19] = (uint64_t)(0ull | 0ull);
    c->x[20] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_addi64(c, 0xefc2f7u);
L_15e40b4:;
    g_ldst_x(c, 0x5d4ec8u);
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { goto L_15e40e8; }
    g_ldst_x(c, 0x5b22e3u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x15e40d4ull; f_164671c(c);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    goto L_15e40f8;
L_15e40e8:;
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[3] = (uint32_t)(0u | 0u);
L_15e40f8:;
    c->x[30] = 0x15e40fcull; f_1646844(c);
    g_addi64(c, 0x1273u);
    g_addsub_is(c, 0x16e7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15e40b4; }
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
static __attribute__((noinline, unused)) void f_15e411c_c0(Cpu *c);
static __attribute__((noinline, unused)) void f_15e411c_c1(Cpu *c);
static __attribute__((noinline, unused)) void f_15e411c_c2(Cpu *c);
static __attribute__((noinline, unused)) void f_15e411c_c3(Cpu *c);
static __attribute__((noinline, unused)) void f_15e411c_c0(Cpu *c) {
L_15e411c:;
    v_st_s(c, 0xb06feeu);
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
    g_addi64(c, 0x1c07ffu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x15e4154ull; f_16e7504(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x7d08u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15e4168u);
    c->x[8] = (uint64_t)(c->x[21] + ((uint64_t)(int64_t)(int32_t)c->x[0] << 3));
    g_ld64_u(c, 0x5d08u);
    if (c->x[8] == 0) { goto L_15e41ec; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x7d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15e4184u);
    c->x[8] = (uint64_t)(c->x[21] + ((uint64_t)(int64_t)(int32_t)c->x[0] << 3));
    g_ld64_u(c, 0x5d00u);
    c->x[30] = 0x15e4190ull; f_1702934(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_15e41ec; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x7d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15e41a8u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_r(c, 0, 0x25f5128u);
    c->x[30] = 0x15e41b8ull; f_16474e0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15e41ec; }
    g_ld8_u(c, 0x274688u);
    if ((uint32_t)c->x[8] != 0) { goto L_15e41ec; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x7d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15e41d4u);
    c->x[8] = (uint64_t)(c->x[21] + ((uint64_t)(int64_t)(int32_t)c->x[0] << 3));
    g_ld64_u(c, 0x5d00u);
    c->x[30] = 0x15e41e0ull; f_1702980(c);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x15e41e8ull; f_1503234(c);
    if (((c->x[0] >> 0) & 1) == 0) { c->pc = 0x15e6404u; TAIL_CALL(f_15e411c_c3(c)); }
L_15e41ec:;
    g_ld64_u(c, 0x268u);
    v_ldp_p(c, 0x314c20u);
    v_ldp_p(c, 0x414c62u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x7d08u);
    fp_op_p(c, 0xc2cu | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x80au | ((uint32_t)FOP_ADD << 15));
    rt_blr(c, 8, 0x15e420cu);
    g_ld64_r(c, 8, 0x25f7b10u);
    g_ld64_u(c, 0x114u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x6908u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    rt_blr(c, 8, 0x15e4230u);
    c->x[22] = (uint32_t)(0x5u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x15e4244ull; f_1722080(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    fp_fromint_s(c, 0, (uint32_t)c->x[8], 32, 1, 0);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x206909u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x6d08u);
    fp_op_p(c, 0x2400u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x10du | ((uint32_t)FOP_MUL << 15));
    rt_blr(c, 8, 0x15e4270u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    g_st32_u(c, 0x7ff7u);
    c->x[30] = 0x15e4284ull; f_1722080(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    fp_fromint_s(c, 0, (uint32_t)c->x[8], 32, 1, 0);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x188902u);
    fp_op_p(c, 0x2400u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x100u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x5a1u);
    fp_cmp_p(c, 0x41u);
    if (COND_GE(c)) { goto L_15e42c8; }
    fp_dp1_p(c, 0x403u);
    fp_cmp_p(c, 0x43u);
    if (COND_GE(c)) { goto L_15e42c8; }
    fp_imm_s(c, 8, 0u);
    v_bin_p(c, 0x3a109u | ((uint32_t)VOP_ORR << 18));
    c->x[26] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x4a7fu);
    goto L_15e44a4;
L_15e42c8:;
    fp_cmp_p(c, 0x40du);
    fp_imm_s(c, 2, 0u);
    fp_imm_s(c, 3, 0xbf800000u);
    fp_csel_s(c, COND_MI(c), 4, 3, 2);
    fp_imm_s(c, 11, 0x3f800000u);
    fp_csel_s(c, COND_GT(c), 9, 11, 4);
    fp_cmp_p(c, 0x400u);
    fp_csel_s(c, COND_MI(c), 2, 3, 2);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_csel_s(c, COND_GT(c), 8, 11, 2);
    v_ld_u(c, 0x172902u);
    fp_cmp_p(c, 0x41u);
    if (COND_PL(c)) { goto L_15e4310; }
    fp_dp1_p(c, 0x403u);
    fp_cmp_p(c, 0x43u);
    if (COND_PL(c)) { goto L_15e4310; }
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_15e4388;
L_15e4310:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x204903u);
    fp_cmp_p(c, 0x6du);
    if (COND_PL(c)) { goto L_15e4334; }
    fp_dp1_p(c, 0x404u);
    fp_cmp_p(c, 0x44u);
    if (COND_PL(c)) { goto L_15e4334; }
    c->x[8] = (uint32_t)(0u | 0x3u);
    goto L_15e4388;
L_15e4334:;
    fp_cmp_p(c, 0x4du);
    if (COND_LE(c)) { goto L_15e4350; }
    fp_dp1_p(c, 0x404u);
    fp_cmp_p(c, 0x44u);
    if (COND_PL(c)) { goto L_15e4350; }
    c->x[8] = (uint32_t)(0u | 0x4u);
    goto L_15e4388;
L_15e4350:;
    fp_cmp_p(c, 0x41u);
    g_csel(c, 0x227fe8u);
    fp_cmp_p(c, 0x60u);
    if (COND_MI(c)) (void)subs32(c, (uint32_t)c->x[8], 0x0u); else c->nzcv = 0x0ull;
    if (COND_EQ(c)) { goto L_15e4384; }
    fp_cmp_p(c, 0x40u);
    g_csel(c, 0x267fe9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    g_addsub_is(c, 0x91fu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)(0u | 0x6u);
    g_csel(c, 0xa128u);
    goto L_15e4388;
L_15e4384:;
    c->x[8] = (uint32_t)(0u | 0x2u);
L_15e4388:;
    g_ld32_u(c, 0x4e69u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_addsub_is(c, 0x895fu);
    if (COND_CS(c)) { goto L_15e43ac; }
    if ((uint32_t)c->x[8] == 0) { goto L_15e43b4; }
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_15e43b4; }
    c->x[8] = (uint32_t)(0u | 0x6u);
    goto L_15e43b0;
L_15e43ac:;
    if ((uint32_t)c->x[9] != 0) { goto L_15e43b4; }
L_15e43b0:;
    g_st32_u(c, 0x4e68u);
L_15e43b4:;
    fp_op_p(c, 0x35a2u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x3u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x2441u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x2060u | ((uint32_t)FOP_MUL << 15));
    g_ld32_u(c, 0x4a68u);
    fp_imm_s(c, 2, 0x41500000u);
    g_addsub_is(c, 0xc91fu);
    if (COND_GT(c)) { goto L_15e43ec; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    fp_fromint_s(c, 3, (uint32_t)c->x[8], 32, 0, 0);
    fp_imm_s(c, 4, 0x40e00000u);
    g_st32_u(c, 0x4a68u);
    fp_op_p(c, 0x106bu | ((uint32_t)FOP_DIV << 15));
    goto L_15e4408;
L_15e43ec:;
    g_addsub_is(c, 0x1c91fu);
    if (COND_GT(c)) { goto L_15e4400; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x4a68u);
    goto L_15e4408;
L_15e4400:;
    c->x[8] = (uint32_t)(0u | 0x6u);
    g_st32_u(c, 0x4e68u);
L_15e4408:;
    g_ld64_r(c, 8, 0x25f51d0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6108u);
    fp_op_p(c, 0x82du | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x80eu | ((uint32_t)FOP_MUL << 15));
    rt_blr(c, 8, 0x15e4428u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15e4440; }
    g_ld64_r(c, 0, 0x25ec280u);
    c->x[30] = 0x15e4438ull; f_1587b3c(c);
    g_addsub_is(c, 0x481fu);
    if (COND_LT(c)) { goto L_15e444c; }
L_15e4440:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x1ee900u);
    fp_op_p(c, 0x16bu | ((uint32_t)FOP_MUL << 15));
L_15e444c:;
    fp_op_p(c, 0x2da0u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x2dc2u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x141u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x980u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0x14a6au);
    fp_cmp_p(c, 0x141u);
    if (COND_MI(c)) { goto L_15e447c; }
    v_ld_u(c, 0x16a62u);
    v_bin_p(c, 0x3842au | ((uint32_t)VOP_ORR << 18));
    fp_cmp_p(c, 0x41u);
    if (COND_LE(c)) { goto L_15e447c; }
    v_bin_p(c, 0x3884au | ((uint32_t)VOP_ORR << 18));
L_15e447c:;
    v_ld_u(c, 0x18a6cu);
    fp_cmp_p(c, 0x180u);
    if (COND_PL(c)) { goto L_15e4490; }
    c->x[26] = (uint32_t)(0u | 0x1u);
    goto L_15e44a4;
L_15e4490:;
    v_ld_u(c, 0x1aa6cu);
    c->x[26] = (uint32_t)(0u | 0x1u);
    fp_cmp_p(c, 0x180u);
    if (COND_GT(c)) { goto L_15e44a4; }
    v_bin_p(c, 0x3800cu | ((uint32_t)VOP_ORR << 18));
L_15e44a4:;
    g_addi64(c, 0xb07a0u);
    g_st64_u(c, 0x33f5u);
    c->x[30] = 0x15e44b0ull; f_16aafd4(c);
    g_ldp32_d(c, 0x2f4d14u);
    g_addsub_rs(c, 0x1229fu);
    if (COND_GE(c)) { goto L_15e47b8; }
    fp_imm_s(c, 11, 0x3f000000u);
    c->x[27] = (uint32_t)(0xffffffffu);
    c->x[25] = (uint32_t)(0u | 0u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[27]);
    g_st32_u(c, 0x9ffbu);
L_15e44d8:;
    g_ld32_u(c, 0x4e69u);
    g_addsub_is(c, 0xa93fu);
    if (COND_NE(c)) { goto L_15e44ec; }
    g_ld32_u(c, 0x5278u);
    goto L_15e47a8;
L_15e44ec:;
    g_addsub_is(c, 0x231fu);
    if (COND_NE(c)) { goto L_15e47a8; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0xa07a2u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x15e450cu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x15e4520u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15e4570; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x15e4538u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15e4664; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x15e4550u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x15e4568u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    goto L_15e466c;
L_15e4570:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    g_addi64(c, 0xf03e3u);
    g_addi64(c, 0x887a4u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x15e4590u);
    v_ld_s(c, 0xb00ba0u);
    fp_cmp_p(c, 0xau);
    if (COND_LT(c)) { goto L_15e46e4; }
    v_ld_s(c, 0xbc0ba0u);
    v_ld_u(c, 0x78be1u);
    fp_op_p(c, 0x402u | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0x4au);
    if (COND_HI(c)) { goto L_15e46e4; }
    v_ld_s(c, 0xb20ba2u);
    fp_cmp_p(c, 0x4cu);
    if (COND_LT(c)) { goto L_15e46e4; }
    v_ld_u(c, 0x7abe2u);
    v_ld_s(c, 0xbe0ba3u);
    fp_op_p(c, 0xc44u | ((uint32_t)FOP_ADD << 15));
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[27]);
    fp_cmp_p(c, 0x8cu);
    if (COND_HI(c)) { goto L_15e47a4; }
    fp_op_p(c, 0x2c00u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x20u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x2c61u | ((uint32_t)FOP_MUL << 15));
    v_st_s(c, 0xa80ba0u);
    fp_op_p(c, 0x440u | ((uint32_t)FOP_ADD << 15));
    v_st_s(c, 0xaa0ba0u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4908u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x15e4600u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15e4628; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4d17u);
    g_ld64_u(c, 0x7d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15e4618u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 23, 0x15e4628u);
L_15e4628:;
    g_ld64_u(c, 0x2a68u);
    g_addsub_rs(c, 0x1229fu);
    if (COND_NE(c)) { goto L_15e464c; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_addsub_rs(c, 0x122bfu);
    if (COND_NE(c)) { goto L_15e464c; }
    g_ld32_u(c, 0x5a68u);
    g_addsub_rs(c, 0x122dfu);
    if (COND_EQ(c)) { goto L_15e4654; }
L_15e464c:;
    c->x[8] = (uint32_t)(0u | 0x6u);
    g_st32_u(c, 0x4e68u);
L_15e4654:;
    c->x[25] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x5274u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[20]);
    goto L_15e47a4;
L_15e4664:;
    c->x[23] = (uint32_t)(0u | 0u);
    c->x[24] = (uint32_t)(0u | 0u);
L_15e466c:;
    c->x[28] = (uint32_t)(0u + (uint32_t)c->x[24] * (uint32_t)c->x[23]);
    g_addsub_is(c, 0x2b9fu);
    if (COND_LT(c)) { goto L_15e46e4; }
    c->x[23] = (uint32_t)(0u | 0u);
L_15e467c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    g_addi64(c, 0xf03e3u);
    g_addi64(c, 0x887a4u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    rt_blr(c, 8, 0x15e469cu);
    v_ld_s(c, 0xb00ba0u);
    v_ldp_p(c, 0x1e17c41u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    v_ld_s(c, 0xb20ba1u);
    fp_op_p(c, 0x821u | ((uint32_t)FOP_ADD << 15));
    v_ldp_p(c, 0x2f17443u);
    fp_op_p(c, 0x825u | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0xacu);
    fp_ccmp_s(c, COND_LS(c), 12, 1, 0x80000000u);
    fp_op_p(c, 0x64u | ((uint32_t)FOP_ADD << 15));
    fp_ccmp_s(c, COND_GE(c), 10, 0, 0x80000000u);
    v_st_u(c, 0x78be0u);
    v_st_u(c, 0x7abe1u);
    fp_ccmp_s(c, COND_GE(c), 10, 4, 0x20000000u);
    if (COND_LS(c)) { goto L_15e46ec; }
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    g_addsub_rs(c, 0x172ffu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_15e467c; }
L_15e46e4:;
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[27]);
    goto L_15e47a4;
L_15e46ec:;
    fp_op_p(c, 0x2c63u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xc00u | ((uint32_t)FOP_ADD << 15));
    c->x[22] = (uint32_t)(sdiv32((uint32_t)c->x[23], (uint32_t)c->x[24]));
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    v_st_s(c, 0xa80ba0u);
    fp_op_p(c, 0x2c40u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x20u | ((uint32_t)FOP_ADD << 15));
    v_st_s(c, 0xaa0ba0u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4908u);
    c->x[21] = (uint32_t)((uint32_t)c->x[23] - (uint32_t)c->x[22] * (uint32_t)c->x[24]);
    rt_blr(c, 8, 0x15e4720u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15e4748; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4d18u);
    g_ld64_u(c, 0x7d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15e4738u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 24, 0x15e4748u);
L_15e4748:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5108u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    rt_blr(c, 8, 0x15e4764u);
    g_ld64_u(c, 0x2a68u);
    g_addsub_rs(c, 0x1229fu);
    if (COND_NE(c)) { goto L_15e4788; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_addsub_rs(c, 0x122bfu);
    if (COND_NE(c)) { goto L_15e4788; }
    g_ld32_u(c, 0x5a68u);
    g_addsub_rs(c, 0x122dfu);
    if (COND_EQ(c)) { goto L_15e4790; }
L_15e4788:;
    c->x[8] = (uint32_t)(0u | 0x6u);
    g_st32_u(c, 0x4e68u);
L_15e4790:;
    g_stp32_d(c, 0x294eb4u);
    c->x[25] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x9ff7u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_st32_u(c, 0x5a76u);
L_15e47a4:;
    g_ld32_u(c, 0x6268u);
L_15e47a8:;
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    g_addsub_rs(c, 0x1229fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_15e44d8; }
    goto L_15e47c4;
L_15e47b8:;
    c->x[25] = (uint32_t)(0u | 0u);
    c->x[24] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x9ff8u);
L_15e47c4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    rt_blr(c, 8, 0x15e47d8u);
    g_addsub_is(c, 0x231fu);
    if (COND_EQ(c)) { goto L_15e482c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_15e482c; }
    if (((c->x[26] >> 0) & 1) != 0) { c->pc = 0x15e4ae8u; TAIL_CALL(f_15e411c_c1(c)); }
    c->x[8] = (uint32_t)(0xffffffffu);
    g_stp32_d(c, 0xa57508u);
    g_ld32_u(c, 0x4e68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addsub_is(c, 0x891fu);
    if (COND_HI(c)) { goto L_15e48a4; }
    c->x[9] = 0x1d1fca4ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x15e4818u: goto L_15e4818; case 0x15e4868u: goto L_15e4868; case 0x15e487cu: goto L_15e487c; case 0x15e4888u: goto L_15e4888; case 0x15e4894u: goto L_15e4894; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_15e4818:;
    g_ld32_u(c, 0x5668u);
    g_ldst_s(c, 0x14c0ba8u);
    g_ld32_u(c, 0x5a68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    goto L_15e48a0;
L_15e482c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5514u);
    g_ld64_u(c, 0x7d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15e4840u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x15e484cu);
    c->x[8] = (uint64_t)(0xffffffff0000ffffull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x6ull);
    g_ldst_s(c, 0x4c0e68u);
    c->x[8] = (uint64_t)(0xffffffffffffffffull);
    g_ldst_s(c, 0x540e68u);
    c->x[24] = (uint32_t)(0xffffffffu);
    c->pc = 0x15e4ae8u; TAIL_CALL(f_15e411c_c1(c));
L_15e4868:;
    g_ld32_u(c, 0x5668u);
    g_ldst_s(c, 0x14c0ba8u);
    g_ld32_u(c, 0x5a68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_15e48a0;
L_15e487c:;
    g_ld32_u(c, 0x5668u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    goto L_15e4898;
L_15e4888:;
    g_ld32_u(c, 0x5668u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_15e4898;
L_15e4894:;
    g_ld32_u(c, 0x5668u);
L_15e4898:;
    g_ldst_s(c, 0x14c0ba8u);
    g_ld32_u(c, 0x5a68u);
L_15e48a0:;
    g_ldst_s(c, 0x1480ba8u);
L_15e48a4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    rt_blr(c, 8, 0x15e48b8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15e48f0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    rt_blr(c, 8, 0x15e48d0u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    rt_blr(c, 8, 0x15e48e8u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    goto L_15e48f8;
L_15e48f0:;
    c->x[21] = (uint32_t)(0u | 0u);
    c->x[20] = (uint32_t)(0u | 0u);
L_15e48f8:;
    g_ld32_u(c, 0x4e68u);
    if ((uint32_t)c->x[8] == 0) { goto L_15e49d4; }
    g_addsub_is(c, 0xc91fu);
    if (COND_EQ(c)) { goto L_15e49d4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    rt_blr(c, 8, 0x15e491cu);
    g_ldst_s(c, 0x14c1ba8u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_15e4944; }
    c->x[9] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_15e4944; }
    g_ldst_s(c, 0x1481ba9u);
    g_addsub_rs(c, 0x1553fu);
    if (COND_GE(c)) { goto L_15e4944; }
    g_addsub_rs(c, 0x1511fu);
    if (COND_GE(c)) { goto L_15e4944; }
    if (((c->x[9] >> 31) & 1) == 0) { goto L_15e49d4; }
L_15e4944:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_ld32_u(c, 0x4e62u);
    g_addi64(c, 0xb47a3u);
    g_addi64(c, 0xb87a4u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    rt_blr(c, 8, 0x15e4964u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    rt_blr(c, 8, 0x15e497cu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] & (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    rt_blr(c, 8, 0x15e4994u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15e49cc; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    rt_blr(c, 8, 0x15e49acu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    rt_blr(c, 8, 0x15e49c4u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    goto L_15e49d4;
L_15e49cc:;
    c->x[21] = (uint32_t)(0u | 0u);
    c->x[20] = (uint32_t)(0u | 0u);
L_15e49d4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    rt_blr(c, 8, 0x15e49e8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15e4a0c; }
    g_ldst_s(c, 0x14c1ba9u);
    if (((c->x[9] >> 31) & 1) != 0) { c->pc = 0x15e4ac0u; TAIL_CALL(f_15e411c_c1(c)); }
    g_ldst_s(c, 0x1481ba8u);
    g_addsub_rs(c, 0x1551fu);
    if (COND_GE(c)) { c->pc = 0x15e4ac0u; TAIL_CALL(f_15e411c_c1(c)); }
    g_addsub_rs(c, 0x1513fu);
    if (COND_GE(c)) { c->pc = 0x15e4ac0u; TAIL_CALL(f_15e411c_c1(c)); }
    if (((c->x[8] >> 31) & 1) != 0) { c->pc = 0x15e4ac0u; TAIL_CALL(f_15e411c_c1(c)); }
L_15e4a0c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0xa07a2u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    rt_blr(c, 8, 0x15e4a24u);
    g_ldp32_d(c, 0xa57528u);
    c->x[2] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8] * (uint32_t)c->x[20]);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    g_addi64(c, 0xf03e3u);
    g_addi64(c, 0x887a4u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_st32_u(c, 0x9fe2u);
    rt_blr(c, 8, 0x15e4a4cu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    rt_blr(c, 8, 0x15e4a60u);
    if (((c->x[0] >> 0) & 1) == 0) { c->pc = 0x15e4a84u; TAIL_CALL(f_15e411c_c1(c)); }
    v_ld_s(c, 0xb00ba0u);
    v_ldp_p(c, 0x1e17c41u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    v_ld_s(c, 0xb20ba1u);
    fp_op_p(c, 0x821u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x78be0u);
    c->pc = 0x15e4a7cu; TAIL_CALL(f_15e411c_c1(c));
}
static __attribute__((noinline, unused)) void f_15e411c_c1(Cpu *c) {
    if ((uint32_t)c->pc != 0x15e4a7cu) { switch ((uint32_t)c->pc) { case 0x15e4a84u: goto L_15e4a84; case 0x15e4ac0u: goto L_15e4ac0; case 0x15e4ae8u: goto L_15e4ae8; case 0x15e5204u: goto L_15e5204; case 0x15e5260u: goto L_15e5260; case 0x15e5268u: goto L_15e5268; default: TAIL_CALL(rt_dispatch(c)); } }
L_15e4a7c:;
    v_st_u(c, 0x7abe1u);
    goto L_15e4a88;
L_15e4a84:;
    v_ldp_p(c, 0x1e17c20u);
L_15e4a88:;
    v_ld_s(c, 0xbc0ba2u);
    fp_imm_s(c, 3, 0x3f000000u);
    fp_op_p(c, 0xc42u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x800u | ((uint32_t)FOP_ADD << 15));
    v_st_s(c, 0xa80ba0u);
    v_ld_s(c, 0xbe0ba0u);
    fp_op_p(c, 0xc03u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xc20u | ((uint32_t)FOP_ADD << 15));
    v_st_s(c, 0xaa0ba0u);
    g_st32_u(c, 0x5278u);
    g_ldst_s(c, 0x14c1ba8u);
    g_st32_u(c, 0x5668u);
    g_ldst_s(c, 0x1481ba8u);
    g_st32_u(c, 0x5a68u);
L_15e4ac0:;
    g_ld64_u(c, 0x268u);
    g_st32_u(c, 0x4e7fu);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    rt_blr(c, 8, 0x15e4ad8u);
    v_ldp_p(c, 0x2a17420u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    fp_csel_s(c, COND_NE(c), 12, 1, 12);
    fp_csel_s(c, COND_NE(c), 10, 0, 10);
L_15e4ae8:;
    v_ld_u(c, 0x14a6bu);
    fp_cmp_p(c, 0x16au);
    if (COND_MI(c)) { goto L_15e4b08; }
    v_ld_u(c, 0x16a60u);
    v_bin_p(c, 0x3a94bu | ((uint32_t)VOP_ORR << 18));
    fp_cmp_p(c, 0xau);
    if (COND_LE(c)) { goto L_15e4b08; }
    v_bin_p(c, 0x3800bu | ((uint32_t)VOP_ORR << 18));
L_15e4b08:;
    v_ld_u(c, 0x18a6au);
    fp_cmp_p(c, 0x14cu);
    if (COND_MI(c)) { goto L_15e4b28; }
    v_ld_u(c, 0x1aa60u);
    v_bin_p(c, 0x3b18au | ((uint32_t)VOP_ORR << 18));
    fp_cmp_p(c, 0xcu);
    if (COND_LE(c)) { goto L_15e4b28; }
    v_bin_p(c, 0x3800au | ((uint32_t)VOP_ORR << 18));
L_15e4b28:;
    v_ld_u(c, 0x1ca60u);
    fp_cmp_p(c, 0xbu);
    if (COND_MI(c)) { goto L_15e4b58; }
    v_ld_u(c, 0x1ea60u);
    fp_cmp_p(c, 0xbu);
    if (COND_GT(c)) { goto L_15e4b58; }
    v_ld_u(c, 0x20a60u);
    fp_cmp_p(c, 0xau);
    if (COND_MI(c)) { goto L_15e4b58; }
    v_ld_u(c, 0x22a60u);
    fp_cmp_p(c, 0xau);
    if (COND_LE(c)) { goto L_15e4f2c; }
L_15e4b58:;
    c->x[21] = (uint32_t)(0u | 0x1u);
L_15e4b5c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x7d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15e4b6cu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x15e4b74ull; f_16e7504(c);
    c->x[8] = (uint64_t)(c->x[0] + ((uint64_t)(int64_t)(int32_t)c->x[20] << 4));
    g_ldp64_d(c, 0x1f229au);
    if (c->x[20] == 0) { goto L_15e4b88; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x15e4b88ull; f_19936c8(c);
L_15e4b88:;
    g_st64_u(c, 0x43f4u);
    if (c->x[26] == 0) { goto L_15e4ba4; }
    g_ld64_u(c, 0x22340u);
    g_addi64(c, 0xa07a8u);
    c->x[30] = 0x15e4b9cull; f_12075dc(c);
    g_ldp64_d(c, 0xd97796u);
    goto L_15e4bac;
L_15e4ba4:;
    c->x[28] = (uint64_t)(0ull | 0ull);
    c->x[22] = (uint64_t)(0ull | 0ull);
L_15e4bac:;
    g_ldst_s(c, 0x1780fbfu);
    if (((c->x[25] >> 0) & 1) == 0) { goto L_15e4bf4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    rt_blr(c, 8, 0x15e4bc8u);
    g_ld32_u(c, 0x9fe8u);
    c->x[20] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[8]);
    g_ld64_u(c, 0x660u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x15e4be4u);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x207ff9u);
    g_ldst_s(c, 0x1780fa0u);
    goto L_15e4c00;
L_15e4bf4:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[20] = (uint32_t)(0u | 0u);
    c->x[25] = (uint32_t)(0u | 0u);
L_15e4c00:;
    if (c->x[22] == 0) { goto L_15e4c0c; }
    g_ld32_u(c, 0x12c8u);
    goto L_15e4c10;
L_15e4c0c:;
    c->x[8] = (uint32_t)(0u | 0u);
L_15e4c10:;
    g_st32_u(c, 0x5fe8u);
    g_st64_u(c, 0x4bfcu);
    if ((uint32_t)c->x[25] == 0) { goto L_15e4d40; }
    g_st64_u(c, 0x27fau);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1909u);
    g_addi64(c, 0xa07a8u);
    rt_blr(c, 9, 0x15e4c30u);
    g_ldp64_d(c, 0xd9751au);
    g_st64_u(c, 0x3be8u);
    g_st32_u(c, 0x47f5u);
    if (c->x[26] == 0) { goto L_15e4e40; }
    g_ld32_u(c, 0x1349u);
    g_st32_u(c, 0x57e9u);
    if (c->x[22] == 0) { goto L_15e4e5c; }
    g_stp64_d(c, 0xcf7796u);
    if (c->x[28] == 0) { goto L_15e4c64; }
    g_mov64(c, 0x380u);
    g_mov64(c, 0x115u);
    c->x[30] = 0x15e4c60ull; f_19936c8(c);
    g_mov64(c, 0x2a8u);
L_15e4c64:;
    g_mov64(c, 0x115u);
    g_stp64_d(c, 0xcb751au);
    if (c->x[21] == 0) { goto L_15e4c78; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15e4c78ull; f_19936c8(c);
L_15e4c78:;
    g_addi64(c, 0xc87a1u);
    g_addi64(c, 0xd87a2u);
    c->x[30] = 0x15e4c84ull; f_15e6498(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldst_s(c, 0x1301fa0u);
    if (c->x[0] == 0) { goto L_15e4c94; }
    c->x[30] = 0x15e4c94ull; f_1993698(c);
L_15e4c94:;
    g_ldst_s(c, 0x1401fa0u);
    if (c->x[0] == 0) { goto L_15e4ca0; }
    c->x[30] = 0x15e4ca0ull; f_1993698(c);
L_15e4ca0:;
    g_ld64_u(c, 0x675u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x3d1cu);
    g_ldst_s(c, 0x1781fbbu);
    g_ld64_u(c, 0x4be0u);
    g_ldst_s(c, 0x1180fb6u);
    g_ldst_s(c, 0x1200fa0u);
    if (c->x[0] == 0) { goto L_15e4cc4; }
    c->x[30] = 0x15e4cc4ull; f_19936c8(c);
L_15e4cc4:;
    g_addi64(c, 0xe87a2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x361u);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] & 0x1u);
    rt_blr(c, 28, 0x15e4cd8u);
    c->x[27] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_ldst_s(c, 0x1201fa0u);
    if (c->x[0] == 0) { goto L_15e4ce8; }
    c->x[30] = 0x15e4ce8ull; f_1993698(c);
L_15e4ce8:;
    g_ld64_u(c, 0x4bfcu);
    if ((uint32_t)c->x[27] == 0) { goto L_15e4e80; }
    g_ldst_s(c, 0x1781fa0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1909u);
    g_addi64(c, 0xf87a8u);
    rt_blr(c, 9, 0x15e4d04u);
    g_ldst_s(c, 0x1081fa0u);
    c->x[30] = 0x15e4d0cull; f_1225e70(c);
    if (c->x[0] == 0) { goto L_15e4d28; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x3b421u);
    g_ld64_u(c, 0x3b842u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x15e4d28ull; f_1993708(c);
L_15e4d28:;
    g_addsub_is(c, 0xc1fu);
    g_ldst_s(c, 0x1101fa0u);
    g_csel(c, 0x207ff5u);
    if (c->x[0] == 0) { goto L_15e4e84; }
    c->x[30] = 0x15e4d3cull; f_1993698(c);
    goto L_15e4e84;
L_15e4d40:;
    c->x[8] = (uint32_t)(0u | 0u);
    g_stp32_d(c, 0x457fe8u);
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[27] = (uint32_t)(0u | 0u);
    c->x[20] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x6bffu);
    g_stp32_d(c, 0x2b7fe8u);
    g_st32_u(c, 0x53ffu);
    g_st64_u(c, 0x3bffu);
L_15e4d64:;
    g_addsub_is(c, 0x231fu);
    if (COND_EQ(c)) { goto L_15e4d84; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    rt_blr(c, 8, 0x15e4d80u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15e4db0; }
L_15e4d84:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5908u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x15e4d9cu);
    c->x[23] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x4e7fu);
L_15e4da4:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x6fe8u);
    goto L_15e5174;
L_15e4db0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5d08u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    rt_blr(c, 8, 0x15e4dc4u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5908u);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x15e4de0u);
    g_st64_u(c, 0x4e7fu);
    if (c->x[23] == 0) { __asm__ volatile("" ::: "memory"); goto L_15e4da4; }
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ld64_u(c, 0x2f5u);
    if (c->x[21] == 0) { goto L_15e4e24; }
    g_ld64_u(c, 0x6e8u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_15e4e1c; }
L_15e4e00:;
    g_addi64(c, 0x20500u);
    g_st64_u(c, 0x6e0u);
    c->x[30] = 0x15e4e0cull; f_1993608(c);
    g_ld64_u(c, 0x6e8u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15e4e00; }
    g_ld64_u(c, 0x2f5u);
L_15e4e1c:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15e4e24ull; f_19935d8(c);
L_15e4e24:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x15e4e2cull; f_19935d8(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[23] = (uint32_t)(0u | 0u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[28]);
    g_st32_u(c, 0x6fe8u);
    goto L_15e5174;
L_15e4e40:;
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[23] = (uint32_t)(0u | 0u);
    c->x[27] = (uint32_t)(0u | 0u);
    c->x[21] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x57e8u);
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_15e4f4c;
L_15e4e5c:;
    c->x[21] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[27] = (uint32_t)(0u | 0u);
    c->x[20] = (uint32_t)(0u | 0u);
    g_stp32_d(c, 0x457fe8u);
    g_st32_u(c, 0x5bffu);
    g_st32_u(c, 0x53ffu);
    g_st32_u(c, 0x6bffu);
    goto L_15e50d4;
L_15e4e80:;
    c->x[21] = (uint32_t)(0u | 0u);
L_15e4e84:;
    if ((uint32_t)c->x[23] == 0) { goto L_15e4f1c; }
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x15e4e9cu);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_15e4f24; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x15e4eb4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15e4f24; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1909u);
    g_addi64(c, 0xa07a8u);
    g_mov64(c, 0x280u);
    rt_blr(c, 9, 0x15e4eccu);
    g_ldst_s(c, 0x1601fa0u);
    c->x[30] = 0x15e4ed4ull; f_12265d4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15e4f34; }
    g_ldst_s(c, 0x1601fa0u);
    g_ld32_u(c, 0x1008u);
    g_st32_u(c, 0x8fe8u);
    c->x[30] = 0x15e4ee8ull; f_12265c4(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2908u);
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x15e4efcu);
    g_ld32_u(c, 0x8fe9u);
    g_addsub_rs(c, 0x1701fu);
    g_csel(c, 0x5f008u);
    g_ld64_u(c, 0x4bfcu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x5a3e9u);
    goto L_15e4f38;
L_15e4f1c:;
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_15e4f4c;
L_15e4f24:;
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_15e4f4c;
L_15e4f2c:;
    c->x[21] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_15e4b5c;
L_15e4f34:;
    c->x[9] = (uint32_t)(0u | 0u);
L_15e4f38:;
    g_ldst_s(c, 0x1681fa0u);
    if (c->x[0] == 0) { goto L_15e4f4c; }
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[30] = 0x15e4f48ull; f_1993698(c);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[20]);
L_15e4f4c:;
    g_addsub_is(c, 0xaffu);
    g_csel(c, 0x207fe8u);
    g_addsub_is(c, 0xb7fu);
    g_st32_u(c, 0x8fe8u);
    g_csel(c, 0x207fe8u);
    g_addsub_is(c, 0xabfu);
    g_csel(c, 0x207ffbu);
    g_st32_u(c, 0x53e8u);
    g_st32_u(c, 0x5bfbu);
    if (c->x[22] == 0) { goto L_15e5024; }
    g_ldst_s(c, 0x1781fb4u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1515u);
    g_stp64_d(c, 0x537f96u);
    if (c->x[28] == 0) { goto L_15e4f90; }
    g_mov64(c, 0x380u);
    c->x[30] = 0x15e4f90ull; f_19936c8(c);
L_15e4f90:;
    g_addi64(c, 0x1483e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x15e4f9cu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0xabe0u);
    if (c->x[0] == 0) { goto L_15e4fac; }
    c->x[30] = 0x15e4facull; f_1993698(c);
L_15e4fac:;
    g_ldst_s(c, 0x1781fb7u);
    if (c->x[26] == 0) { goto L_15e5048; }
    if (c->x[23] == 0) { goto L_15e5030; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x15e4fc8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15e5030; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x1909u);
    g_addi64(c, 0xa07a8u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 9, 0x15e4fe0u);
    g_ldst_s(c, 0x1601fa0u);
    c->x[30] = 0x15e4fe8ull; f_12265d4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15e5060; }
    g_ldst_s(c, 0x1601fa0u);
    g_ld32_u(c, 0x101bu);
    c->x[30] = 0x15e4ff8ull; f_12265c4(c);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x2908u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x15e500cu);
    g_addsub_rs(c, 0x1541fu);
    g_csel(c, 0x5d408u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[27]);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x5a3e9u);
    goto L_15e5064;
L_15e5024:;
    c->x[20] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x6bffu);
    goto L_15e50c0;
L_15e5030:;
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[21] = (uint32_t)(0u | 0u);
    c->x[27] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x8be8u);
    g_st32_u(c, 0x6bffu);
    goto L_15e50d4;
L_15e5048:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x2908u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x15e5058u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[0]);
    goto L_15e5078;
L_15e5060:;
    c->x[9] = (uint32_t)(0u | 0u);
L_15e5064:;
    g_ldst_s(c, 0x1681fa0u);
    if (c->x[0] == 0) { goto L_15e5078; }
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[30] = 0x15e5074ull; f_1993698(c);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[21]);
L_15e5078:;
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x26ffe8u);
    g_addsub_is(c, 0x293fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & (uint32_t)c->x[8]);
    g_st32_u(c, 0x6be8u);
    g_csel(c, 0x26ffe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_15e50c0; }
    g_st32_u(c, 0x8be9u);
    g_ld32_u(c, 0x12c8u);
    g_addsub_is(c, 0x291fu);
    g_csel(c, 0x26fffbu);
    g_addsub_is(c, 0xf5fu);
    g_csel(c, 0x20fff5u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    if (c->x[26] != 0) { goto L_15e50d4; }
    goto L_15e520c;
L_15e50c0:;
    c->x[27] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0xf5fu);
    g_csel(c, 0x20fff5u);
    g_st32_u(c, 0x8be9u);
    if (c->x[26] == 0) { goto L_15e520c; }
L_15e50d4:;
    g_ldst_s(c, 0x1781fa1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15e50e0ull; f_15e652c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1781fa9u);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x4e6au);
    g_addsub_rs(c, 0x1a93fu);
    g_ld64_u(c, 0x5908u);
    g_csel(c, 0x207fe2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x15e5108u);
    g_ldst_s(c, 0x1781fa8u);
    g_st64_u(c, 0x4e68u);
    if (c->x[23] == 0) { goto L_15e5164; }
    g_st32_u(c, 0x6ff5u);
    g_ld64_u(c, 0x2f5u);
    g_ld64_u(c, 0x27fau);
    if (c->x[21] == 0) { goto L_15e5154; }
    g_ld64_u(c, 0x6e8u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_15e514c; }
L_15e5130:;
    g_addi64(c, 0x20500u);
    g_st64_u(c, 0x6e0u);
    c->x[30] = 0x15e513cull; f_1993608(c);
    g_ld64_u(c, 0x6e8u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15e5130; }
    g_ld64_u(c, 0x2f5u);
L_15e514c:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15e5154ull; f_19935d8(c);
L_15e5154:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x15e515cull; f_19935d8(c);
    g_ld32_u(c, 0x47f5u);
    goto L_15e5170;
L_15e5164:;
    g_ld64_u(c, 0x27fau);
    g_ld32_u(c, 0x47f5u);
    g_st32_u(c, 0x6fffu);
L_15e5170:;
    c->x[23] = (uint32_t)(0u | 0x1u);
L_15e5174:;
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x137e8u);
    g_st32_u(c, 0x13be8u);
    g_st32_u(c, 0x13fe8u);
    g_st32_u(c, 0x143e8u);
    g_st32_u(c, 0x147e8u);
    g_stp32_d(c, 0xa57508u);
    c->x[30] = 0x15e5194ull; f_16e7504(c);
    g_ld32_u(c, 0x7fe8u);
    c->x[8] = (uint64_t)(c->x[0] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 3));
    g_ld64_u(c, 0x5d00u);
    if (c->x[0] == 0) { goto L_15e51b4; }
    c->x[30] = 0x15e51a8ull; f_1702934(c);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x207fe8u);
    goto L_15e51b8;
L_15e51b4:;
    c->x[8] = (uint32_t)(0u | 0u);
L_15e51b8:;
    c->x[28] = (uint32_t)(0xffffffffu);
    if ((uint32_t)c->x[25] == 0) { c->pc = 0x15e5900u; TAIL_CALL(f_15e411c_c2(c)); }
    g_ld64_u(c, 0x669u);
    g_st8_u(c, 0x2427fu);
    g_ld8_u(c, 0x24129u);
    if ((uint32_t)c->x[9] == 0) { goto L_15e51dc; }
    c->x[28] = (uint32_t)(0u | 0x7u);
    if ((uint32_t)c->x[23] != 0) { goto L_15e52c0; }
    c->pc = 0x15e5900u; TAIL_CALL(f_15e411c_c2(c));
L_15e51dc:;
    if (c->x[22] == 0) { goto L_15e5218; }
    if ((uint32_t)c->x[23] == 0) { goto L_15e5234; }
    g_ld32_u(c, 0x8fe9u);
    if ((uint32_t)c->x[9] == 0) { goto L_15e5254; }
    g_ld32_u(c, 0x8be9u);
    if ((uint32_t)c->x[9] == 0) { goto L_15e5204; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { c->pc = 0x15e5784u; TAIL_CALL(f_15e411c_c2(c)); }
    c->x[9] = (uint32_t)(0x5u);
    g_ldst_s(c, 0x14c0ba9u);
L_15e5204:;
    g_ld32_u(c, 0x5beau);
    goto L_15e5264;
L_15e520c:;
    g_ld64_u(c, 0x27fau);
    g_ld32_u(c, 0x47f5u);
    __asm__ volatile("" ::: "memory"); goto L_15e4d64;
L_15e5218:;
    if ((uint32_t)c->x[23] == 0) { goto L_15e524c; }
    g_ld32_u(c, 0x57e9u);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_15e52a0; }
    c->x[9] = (uint32_t)(0u | 0x2u);
    g_ldst_s(c, 0x14c0ba9u);
    goto L_15e52b0;
L_15e5234:;
    if (((c->x[20] >> 0) & 1) == 0) { goto L_15e5274; }
    g_ld32_u(c, 0x5fe8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { c->pc = 0x15e56c0u; TAIL_CALL(f_15e411c_c2(c)); }
    c->x[8] = (uint32_t)(0x5u);
    g_ldst_s(c, 0x14c0ba8u);
L_15e524c:;
    c->x[28] = (uint32_t)(0xffffffffu);
    c->pc = 0x15e5900u; TAIL_CALL(f_15e411c_c2(c));
L_15e5254:;
    g_ld32_u(c, 0x5beau);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_15e5264; }
    c->x[9] = (uint32_t)(0u | 0xcu);
L_15e5260:;
    g_ldst_s(c, 0x14c0ba9u);
L_15e5264:;
    c->x[28] = (uint32_t)(0xffffffffu);
L_15e5268:;
    if ((uint32_t)c->x[10] == 0) { goto L_15e527c; }
    c->x[9] = (uint32_t)(0x16u);
    goto L_15e5288;
L_15e5274:;
    c->x[28] = (uint32_t)(0xffffffffu);
    c->pc = 0x15e5900u; TAIL_CALL(f_15e411c_c2(c));
L_15e527c:;
    g_ld32_u(c, 0x53e9u);
    if ((uint32_t)c->x[9] == 0) { goto L_15e528c; }
    c->x[9] = (uint32_t)(0x17u);
L_15e5288:;
    g_ldst_s(c, 0x1480ba9u);
L_15e528c:;
    if ((uint32_t)c->x[8] == 0) { goto L_15e5298; }
    c->x[8] = (uint32_t)(0u | 0x10u);
    g_st32_u(c, 0x143e8u);
L_15e5298:;
    if ((uint32_t)c->x[23] != 0) { goto L_15e52c0; }
    c->pc = 0x15e5900u; TAIL_CALL(f_15e411c_c2(c));
L_15e52a0:;
    c->x[9] = (uint32_t)(0u | 0x3u);
    g_ldst_s(c, 0x14c0ba9u);
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_ldst_s(c, 0x1480ba9u);
L_15e52b0:;
    if ((uint32_t)c->x[8] == 0) { goto L_15e52bc; }
    c->x[8] = (uint32_t)(0u | 0x10u);
    g_st32_u(c, 0x143e8u);
L_15e52bc:;
    c->x[28] = (uint32_t)(0xffffffffu);
L_15e52c0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[24] | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x5u);
    g_addsub_is(c, 0x4891fu);
    if (COND_HI(c)) { c->pc = 0x15e5398u; TAIL_CALL(f_15e411c_c2(c)); }
    c->x[9] = 0x1d1fcb8ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x15e52e4u: goto L_15e52e4; case 0x15e5398u: c->pc = 0x15e5398u; TAIL_CALL(f_15e411c_c2(c)); case 0x15e53a4u: c->pc = 0x15e53a4u; TAIL_CALL(f_15e411c_c2(c)); case 0x15e5450u: c->pc = 0x15e5450u; TAIL_CALL(f_15e411c_c2(c)); case 0x15e5514u: c->pc = 0x15e5514u; TAIL_CALL(f_15e411c_c2(c)); default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_15e52e4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6109u);
    g_ld32_u(c, 0x9fe2u);
    g_addi64(c, 0xa07a8u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    rt_blr(c, 9, 0x15e5300u);
    g_ldst_s(c, 0x1601fa8u);
    g_ldst_s(c, 0x1681fa0u);
    g_st64_u(c, 0x8be8u);
    g_st64_u(c, 0x8fe0u);
    if (c->x[0] == 0) { goto L_15e5318; }
    c->x[30] = 0x15e5318ull; f_19936c8(c);
L_15e5318:;
    g_addi64(c, 0x1103e0u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x15e5324ull; f_11e1500(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x8fe0u);
    if (c->x[0] == 0) { goto L_15e5334; }
    c->x[30] = 0x15e5334ull; f_1993698(c);
L_15e5334:;
    c->x[30] = 0x15e5338ull; f_11dc040(c);
    g_mov64(c, 0x15u);
    g_ldst_s(c, 0x1601fa8u);
    g_ldst_s(c, 0x1681fa0u);
    g_st64_u(c, 0x83e8u);
    g_st64_u(c, 0x87e0u);
    if (c->x[0] == 0) { goto L_15e5354; }
    c->x[30] = 0x15e5354ull; f_19936c8(c);
L_15e5354:;
    g_addi64(c, 0x1003e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15e5360ull; f_11dd2fc(c);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x87e0u);
    if (c->x[0] == 0) { goto L_15e5370; }
    c->x[30] = 0x15e5370ull; f_1993698(c);
L_15e5370:;
    if (c->x[21] == 0) { c->pc = 0x15e5690u; TAIL_CALL(f_15e411c_c2(c)); }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6908u);
    c->x[1] = (uint32_t)(0u | 0x6u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x15e538cu);
    if (((c->x[0] >> 0) & 1) == 0) { c->pc = 0x15e56dcu; TAIL_CALL(f_15e411c_c2(c)); }
    c->x[8] = (uint32_t)(0u | 0xeu);
    c->pc = 0x15e57a8u; TAIL_CALL(f_15e411c_c2(c));
}
static __attribute__((noinline, unused)) void f_15e411c_c2(Cpu *c) {
    if ((uint32_t)c->pc != 0x15e5398u) { switch ((uint32_t)c->pc) { case 0x15e53a4u: goto L_15e53a4; case 0x15e5450u: goto L_15e5450; case 0x15e5514u: goto L_15e5514; case 0x15e5624u: goto L_15e5624; case 0x15e5690u: goto L_15e5690; case 0x15e56c0u: goto L_15e56c0; case 0x15e56dcu: goto L_15e56dc; case 0x15e577cu: goto L_15e577c; case 0x15e5784u: goto L_15e5784; case 0x15e57a8u: goto L_15e57a8; case 0x15e58e8u: goto L_15e58e8; case 0x15e5900u: goto L_15e5900; case 0x15e5c98u: goto L_15e5c98; default: TAIL_CALL(rt_dispatch(c)); } }
L_15e5398:;
    c->x[8] = (uint32_t)(0xdu);
    g_st32_u(c, 0x147e8u);
    goto L_15e5900;
L_15e53a4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6109u);
    g_ld32_u(c, 0x9fe2u);
    g_addi64(c, 0xa07a8u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    rt_blr(c, 9, 0x15e53c0u);
    g_ldst_s(c, 0x1601fa0u);
    c->x[30] = 0x15e53c8ull; f_1225e70(c);
    c->x[30] = 0x15e53ccull; f_105c478(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x881fu);
    if (COND_HI(c)) { goto L_15e5818; }
    c->x[9] = 0x1d1fe8cull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x15e53ecu: goto L_15e53ec; case 0x15e57b4u: goto L_15e57b4; case 0x15e57ccu: goto L_15e57cc; case 0x15e57e0u: goto L_15e57e0; case 0x15e57f4u: goto L_15e57f4; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_15e53ec:;
    g_ldst_s(c, 0x1601fa8u);
    g_ldst_s(c, 0x1681fa0u);
    g_st64_u(c, 0x93e8u);
    g_st64_u(c, 0x97e0u);
    if (c->x[0] == 0) { goto L_15e5404; }
    c->x[30] = 0x15e5404ull; f_19936c8(c);
L_15e5404:;
    g_addi64(c, 0x1203e0u);
    c->x[30] = 0x15e540cull; f_12c101c(c);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x97e0u);
    if (c->x[0] == 0) { goto L_15e541c; }
    c->x[30] = 0x15e541cull; f_1993698(c);
L_15e541c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x15e5424ull; f_10c7c30(c);
    g_addsub_is(c, 0x281fu);
    if (COND_NE(c)) { goto L_15e5818; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6908u);
    c->x[1] = (uint32_t)(0u | 0xcu);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x15e5444u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15e5818; }
    c->x[8] = (uint32_t)(0x11u);
    goto L_15e581c;
L_15e5450:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6109u);
    g_ld32_u(c, 0x9fe2u);
    g_addi64(c, 0xa07a8u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 9, 0x15e5470u);
    g_ldst_s(c, 0x1601fa0u);
    c->x[30] = 0x15e5478ull; f_1225e70(c);
    c->x[30] = 0x15e547cull; f_120a304(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldst_s(c, 0x1601fa0u);
    c->x[30] = 0x15e5488ull; f_1225e70(c);
    g_mov64(c, 0x15u);
    g_ldst_s(c, 0x1681fa0u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x8519u);
    g_ldst_s(c, 0x1601fa8u);
    g_st64_u(c, 0x63e8u);
    g_st64_u(c, 0x67e0u);
    if (c->x[0] == 0) { goto L_15e54ac; }
    c->x[30] = 0x15e54acull; f_19936c8(c);
L_15e54ac:;
    g_addi64(c, 0xc03e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 25, 0x15e54b8u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x67e0u);
    if (c->x[0] == 0) { goto L_15e54c8; }
    c->x[30] = 0x15e54c8ull; f_1993698(c);
L_15e54c8:;
    if (((c->x[21] >> 0) & 1) == 0) { goto L_15e561c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6908u);
    c->x[1] = (uint32_t)(0x22u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x15e54e4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15e561c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[20] - 0x105u);
    g_addsub_is(c, 0x9e91fu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[27]);
    if (COND_HI(c)) { c->pc = 0x15e6488u; TAIL_CALL(f_15e411c_c3(c)); }
    c->x[9] = 0x1d1fd4cull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x15e550cu: goto L_15e550c; case 0x15e6434u: c->pc = 0x15e6434u; TAIL_CALL(f_15e411c_c3(c)); case 0x15e6488u: c->pc = 0x15e6488u; TAIL_CALL(f_15e411c_c3(c)); case 0x15e6490u: c->pc = 0x15e6490u; TAIL_CALL(f_15e411c_c3(c)); default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_15e550c:;
    c->x[8] = (uint32_t)(0x14u);
    goto L_15e5624;
L_15e5514:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6109u);
    g_ld32_u(c, 0x9fe2u);
    g_addi64(c, 0xa07a8u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    rt_blr(c, 9, 0x15e5530u);
    g_ldst_s(c, 0x1601fa8u);
    g_ldst_s(c, 0x1681fa0u);
    g_st64_u(c, 0x6be8u);
    g_st64_u(c, 0x6fe0u);
    if (c->x[0] == 0) { goto L_15e5548; }
    c->x[30] = 0x15e5548ull; f_19936c8(c);
L_15e5548:;
    g_addi64(c, 0xd03e0u);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x15e5554ull; f_1322cd0(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x6fe0u);
    if (c->x[0] == 0) { goto L_15e5564; }
    c->x[30] = 0x15e5564ull; f_1993698(c);
L_15e5564:;
    g_ldst_s(c, 0x1601fa0u);
    c->x[30] = 0x15e556cull; f_1225e70(c);
    g_ld64_r(c, 8, 0x25ec5a8u);
    g_mov64(c, 0x15u);
    g_ldst_s(c, 0x1601fa0u);
    g_ld64_u(c, 0x119u);
    c->x[30] = 0x15e5584ull; f_1225e70(c);
    g_ld64_r(c, 8, 0x25ea3e0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_15e55f0; }
    g_ldst_s(c, 0x1601fa0u);
    c->x[30] = 0x15e55a0ull; f_1225e70(c);
    g_ld64_r(c, 8, 0x25ec598u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_15e55f0; }
    g_ldst_s(c, 0x1601fa0u);
    c->x[30] = 0x15e55bcull; f_1225e70(c);
    g_ld64_r(c, 8, 0x25ec5a0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_15e55f0; }
    g_ldst_s(c, 0x1601fa0u);
    c->x[30] = 0x15e55d8ull; f_1225e70(c);
    g_ld64_r(c, 8, 0x25eb888u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    g_csel(c, 0x20ffe8u);
    goto L_15e55f4;
L_15e55f0:;
    c->x[8] = (uint32_t)(0u | 0x1u);
L_15e55f4:;
    if (((c->x[20] >> 0) & 1) == 0) { goto L_15e562c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6908u);
    c->x[1] = (uint32_t)(0x2du);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x15e5610u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15e5760; }
    c->x[8] = (uint32_t)(0u | 0xeu);
    goto L_15e576c;
L_15e561c:;
    c->x[8] = (uint32_t)(0xdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[27]);
L_15e5624:;
    g_st32_u(c, 0x147e8u);
    goto L_15e58f4;
L_15e562c:;
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[27]);
    if ((uint32_t)c->x[8] == 0) { goto L_15e5778; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6908u);
    c->x[1] = (uint32_t)(0x2au);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x15e564cu);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15e5688; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6908u);
    c->x[1] = (uint32_t)(0x2bu);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x15e5668u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15e5688; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6908u);
    c->x[1] = (uint32_t)(0x2cu);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x15e5684u);
    if (((c->x[0] >> 0) & 1) == 0) { c->pc = 0x15e6478u; TAIL_CALL(f_15e411c_c3(c)); }
L_15e5688:;
    c->x[8] = (uint32_t)(0u | 0xeu);
    goto L_15e577c;
L_15e5690:;
    if (((c->x[20] >> 0) & 1) == 0) { goto L_15e57a4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6908u);
    c->x[1] = (uint32_t)(0u | 0x7u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x15e56acu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[25]);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15e5868; }
    c->x[8] = (uint32_t)(0u | 0xfu);
    g_st32_u(c, 0x147e8u);
    goto L_15e58f4;
L_15e56c0:;
    if ((uint32_t)c->x[27] == 0) { goto L_15e582c; }
    c->x[8] = (uint32_t)(0u | 0x8u);
    g_ldst_s(c, 0x14c0ba8u);
    c->x[8] = (uint32_t)(0u | 0x6u);
    g_ldst_s(c, 0x1480ba8u);
    c->x[28] = (uint32_t)(0u | 0x7u);
    goto L_15e5900;
L_15e56dc:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6109u);
    g_addi64(c, 0xf03e8u);
    c->x[1] = (uint32_t)(0u | 0x6u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 9, 0x15e56f8u);
    g_ld64_u(c, 0x7be0u);
    c->x[30] = 0x15e5700ull; f_1225e70(c);
    g_mov64(c, 0x14u);
    g_ldst_s(c, 0x1601fa0u);
    c->x[30] = 0x15e570cull; f_1225e70(c);
    g_addsub_rs(c, 0x1829fu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[25]);
    if (COND_EQ(c)) { goto L_15e5758; }
    c->x[30] = 0x15e571cull; f_11dc040(c);
    g_mov64(c, 0x14u);
    g_ldst_s(c, 0x1601fa8u);
    g_ldst_s(c, 0x1681fa0u);
    g_st64_u(c, 0x73e8u);
    g_st64_u(c, 0x77e0u);
    if (c->x[0] == 0) { goto L_15e5738; }
    c->x[30] = 0x15e5738ull; f_19936c8(c);
L_15e5738:;
    g_addi64(c, 0xe03e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x15e5744ull; f_11dd2fc(c);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x77e0u);
    if (c->x[0] == 0) { goto L_15e5754; }
    c->x[30] = 0x15e5754ull; f_1993698(c);
L_15e5754:;
    if (c->x[20] == 0) { goto L_15e58e0; }
L_15e5758:;
    c->x[8] = (uint32_t)(0u | 0xeu);
    goto L_15e58e4;
L_15e5760:;
    g_addsub_rs(c, 0x1e6bfu);
    if (COND_EQ(c)) { goto L_15e58b0; }
    c->x[8] = (uint32_t)(0xdu);
L_15e576c:;
    g_st32_u(c, 0x147e8u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[27]);
    goto L_15e58f4;
L_15e5778:;
    c->x[8] = (uint32_t)(0xdu);
L_15e577c:;
    g_st32_u(c, 0x147e8u);
    goto L_15e58f4;
L_15e5784:;
    if ((uint32_t)c->x[27] == 0) { goto L_15e5844; }
    g_ld32_u(c, 0x5beau);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_ldst_s(c, 0x14c0ba9u);
    c->x[9] = (uint32_t)(0u | 0x6u);
    g_ldst_s(c, 0x1480ba9u);
    c->x[28] = (uint32_t)(0u | 0x7u);
    c->pc = 0x15e5268u; TAIL_CALL(f_15e411c_c1(c));
L_15e57a4:;
    c->x[8] = (uint32_t)(0xdu);
L_15e57a8:;
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_st32_u(c, 0x147e8u);
    goto L_15e58f4;
L_15e57b4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6908u);
    c->x[1] = (uint32_t)(0u | 0xcu);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    goto L_15e5808;
L_15e57cc:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6908u);
    c->x[1] = (uint32_t)(0u | 0xcu);
    c->x[2] = (uint32_t)(0u | 0x1u);
    goto L_15e5804;
L_15e57e0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6908u);
    c->x[1] = (uint32_t)(0u | 0xcu);
    c->x[2] = (uint32_t)(0u | 0x2u);
    goto L_15e5804;
L_15e57f4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6908u);
    c->x[1] = (uint32_t)(0u | 0xcu);
    c->x[2] = (uint32_t)(0u | 0x3u);
L_15e5804:;
    g_mov64(c, 0x260u);
L_15e5808:;
    rt_blr(c, 8, 0x15e580cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15e5818; }
    c->x[8] = (uint32_t)(0x11u);
    goto L_15e581c;
L_15e5818:;
    c->x[8] = (uint32_t)(0xdu);
L_15e581c:;
    g_ldst_s(c, 0x1681fa0u);
    g_st32_u(c, 0x147e8u);
    if (c->x[0] != 0) { goto L_15e58fc; }
    goto L_15e5900;
L_15e582c:;
    g_ld32_u(c, 0x6be8u);
    if ((uint32_t)c->x[8] == 0) { goto L_15e58d8; }
    c->x[8] = (uint32_t)(0u | 0x6u);
    g_ldst_s(c, 0x14c0ba8u);
    c->x[28] = (uint32_t)(0u | 0x7u);
    goto L_15e5900;
L_15e5844:;
    g_ld32_u(c, 0x6be9u);
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x15e5204u; TAIL_CALL(f_15e411c_c1(c)); }
    g_ldp32_d(c, 0x2d7d2au);
    g_addsub_is(c, 0x493fu);
    if (COND_LT(c)) { c->pc = 0x15e6480u; TAIL_CALL(f_15e411c_c3(c)); }
    c->x[9] = (uint32_t)(0u | 0x6u);
    g_ldst_s(c, 0x14c0ba9u);
    c->x[28] = (uint32_t)(0u | 0x7u);
    c->pc = 0x15e5268u; TAIL_CALL(f_15e411c_c1(c));
L_15e5868:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6109u);
    g_addi64(c, 0xf03e8u);
    c->x[1] = (uint32_t)(0u | 0x7u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 9, 0x15e5884u);
    g_ld64_u(c, 0x7be0u);
    c->x[30] = 0x15e588cull; f_1225e70(c);
    g_mov64(c, 0x14u);
    g_ldst_s(c, 0x1601fa0u);
    c->x[30] = 0x15e5898ull; f_1225e70(c);
    g_addsub_rs(c, 0x1829fu);
    g_ld64_u(c, 0x7fe0u);
    c->x[8] = (uint32_t)(0xdu);
    c->x[9] = (uint32_t)(0u | 0xfu);
    g_csel(c, 0x2128u);
    goto L_15e58e8;
L_15e58b0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6908u);
    c->x[1] = (uint32_t)(0x2eu);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x15e58c8u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[27]);
    if (((c->x[0] >> 0) & 1) == 0) { c->pc = 0x15e643cu; TAIL_CALL(f_15e411c_c3(c)); }
    c->x[8] = (uint32_t)(0u | 0xfu);
    __asm__ volatile("" ::: "memory"); goto L_15e577c;
L_15e58d8:;
    c->x[28] = (uint32_t)(0xffffffffu);
    goto L_15e5900;
L_15e58e0:;
    c->x[8] = (uint32_t)(0xdu);
L_15e58e4:;
    g_ld64_u(c, 0x7fe0u);
L_15e58e8:;
    g_st32_u(c, 0x147e8u);
    if (c->x[0] == 0) { goto L_15e58f4; }
    c->x[30] = 0x15e58f4ull; f_1993698(c);
L_15e58f4:;
    g_ldst_s(c, 0x1681fa0u);
    if (c->x[0] == 0) { goto L_15e5900; }
L_15e58fc:;
    c->x[30] = 0x15e5900ull; f_1993698(c);
L_15e5900:;
    if ((uint32_t)c->x[21] == 0) { goto L_15e592c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x24268u);
    g_ld32_u(c, 0x6fe9u);
    if (c->x[22] == 0) { goto L_15e5934; }
    g_ld64_u(c, 0x668u);
    g_ld8_u(c, 0x24108u);
    if ((uint32_t)c->x[8] == 0) { goto L_15e59a4; }
    c->x[8] = (uint32_t)(0xbu);
    g_ldst_s(c, 0x14c0ba8u);
    goto L_15e5934;
L_15e592c:;
    g_st8_u(c, 0x2427fu);
    g_ld32_u(c, 0x6fe9u);
L_15e5934:;
    if (((c->x[9] >> 0) & 1) == 0) { goto L_15e5944; }
    c->x[25] = (uint64_t)(0ull | 0ull);
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_15e5964;
L_15e5944:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6109u);
    g_ld32_u(c, 0x9fe2u);
    g_addi64(c, 0xa07a8u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    rt_blr(c, 9, 0x15e5960u);
    g_ldp64_d(c, 0xd97734u);
L_15e5964:;
    c->x[0] = (uint32_t)(0u | 0xfu);
    c->x[30] = 0x15e596cull; f_16e9460(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15e5aa4; }
    c->x[30] = 0x15e5974ull; f_16e7504(c);
    c->x[30] = 0x15e5978ull; f_16eefa8(c);
    c->x[30] = 0x15e597cull; f_14ffccc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15e599c; }
    g_ld32_u(c, 0x147e8u);
    g_addsub_is(c, 0x2291fu);
    if (COND_EQ(c)) { goto L_15e599c; }
    g_ld64_u(c, 0x23748u);
    g_ld64_u(c, 0x23349u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15e59c4; }
L_15e599c:;
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15e59cc; }
    goto L_15e5aa4;
L_15e59a4:;
    g_ld32_u(c, 0x5fe8u);
    g_addsub_is(c, 0x491fu);
    if (COND_LT(c)) { goto L_15e5a30; }
    c->x[8] = (uint32_t)(0xbu);
    g_ldst_s(c, 0x14c0ba8u);
    c->x[8] = (uint32_t)(0xau);
    g_ldst_s(c, 0x1480ba8u);
    __asm__ volatile("" ::: "memory"); goto L_15e5934;
L_15e59c4:;
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x147e8u);
L_15e59cc:;
    if (c->x[20] == 0) { goto L_15e5aa4; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x15e59d8ull; f_1225e70(c);
    if (c->x[0] == 0) { goto L_15e5aa4; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x15e59e4ull; f_1225e70(c);
    c->x[30] = 0x15e59e8ull; f_121bd58(c);
    if ((uint32_t)c->x[24] == 0) { goto L_15e5aa4; }
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15e5aa4; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x15e59f8ull; f_1225e70(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xb108u);
    rt_blr(c, 8, 0x15e5a04u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x1u);
    g_addsub_is(c, 0x691fu);
    if (COND_HI(c)) { goto L_15e5a3c; }
    c->x[9] = 0x1d1fea0ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x15e5a24u: goto L_15e5a24; case 0x15e5a44u: goto L_15e5a44; case 0x15e5a50u: goto L_15e5a50; case 0x15e5a5cu: goto L_15e5a5c; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_15e5a24:;
    g_ld64_r(c, 8, 0x25ea748u);
    goto L_15e5a64;
L_15e5a30:;
    c->x[8] = (uint32_t)(0x9u);
    g_ldst_s(c, 0x14c0ba8u);
    __asm__ volatile("" ::: "memory"); goto L_15e5934;
L_15e5a3c:;
    c->x[1] = (uint64_t)(0ull | 0ull);
    goto L_15e5a68;
L_15e5a44:;
    g_ld64_r(c, 8, 0x25ea750u);
    goto L_15e5a64;
L_15e5a50:;
    g_ld64_r(c, 8, 0x25ea758u);
    goto L_15e5a64;
L_15e5a5c:;
    g_ld64_r(c, 8, 0x25ea760u);
L_15e5a64:;
    g_ld64_u(c, 0x101u);
L_15e5a68:;
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x44d09u);
    g_addi64(c, 0xa07a8u);
    g_mov64(c, 0x340u);
    rt_blr(c, 9, 0x15e5a7cu);
    g_ldp64_d(c, 0xd97415u);
    if (c->x[0] == 0) { goto L_15e5a88; }
    c->x[30] = 0x15e5a88ull; f_1993698(c);
L_15e5a88:;
    if (c->x[21] != 0) { goto L_15e5a94; }
    c->x[8] = (uint32_t)(0x11u);
    g_st32_u(c, 0x147e8u);
L_15e5a94:;
    g_addsub_is(c, 0x18b1fu);
    if (COND_NE(c)) { goto L_15e5aa4; }
    c->x[8] = (uint32_t)(0x14u);
    g_st32_u(c, 0x147e8u);
L_15e5aa4:;
    c->x[30] = 0x15e5aa8ull; f_16e7504(c);
    c->x[30] = 0x15e5aacull; f_16eefa8(c);
    g_ld8_u(c, 0x4668u);
    g_mov64(c, 0x15u);
    if ((uint32_t)c->x[8] == 0) { goto L_15e5ae8; }
    c->x[0] = (uint32_t)(0u | 0xfu);
    c->x[30] = 0x15e5ac0ull; f_16e9460(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15e5ae8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15e5accull; f_14ffcbc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15e5ae8; }
    g_ld64_r(c, 0, 0x25ee910u);
    c->x[30] = 0x15e5adcull; f_15bfe04(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15e5ae8; }
    c->x[8] = (uint32_t)(0u | 0x18u);
    g_st32_u(c, 0x13be8u);
L_15e5ae8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x7115u);
    g_stp64_d(c, 0x2d7f34u);
    if (c->x[25] == 0) { goto L_15e5b00; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x15e5b00ull; f_19936c8(c);
L_15e5b00:;
    g_ldp32_d(c, 0x457ca6u);
    g_addsub_is(c, 0xedfu);
    g_addi64(c, 0x1343e8u);
    g_addi64(c, 0x1383e9u);
    g_csel(c, 0x207fe3u);
    g_addi64(c, 0x13c3eau);
    g_addi64(c, 0x1403ebu);
    g_addi64(c, 0xb03e2u);
    g_stp64_d(c, 0x97d09u);
    g_addi64(c, 0x1443e8u);
    g_addi64(c, 0xb87a9u);
    g_addi64(c, 0xb47a7u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_stp64_d(c, 0x57d4bu);
    g_stp64_d(c, 0x17d09u);
    rt_blr(c, 21, 0x15e5b48u);
    g_ld64_u(c, 0x5fe0u);
    if (c->x[0] == 0) { goto L_15e5b54; }
    c->x[30] = 0x15e5b54ull; f_1993698(c);
L_15e5b54:;
    c->x[30] = 0x15e5b58ull; f_16e7504(c);
    c->x[30] = 0x15e5b5cull; f_16eefa8(c);
    g_ld8_u(c, 0x4668u);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[8] == 0) { goto L_15e5b98; }
    c->x[0] = (uint32_t)(0u | 0xfu);
    c->x[30] = 0x15e5b70ull; f_16e9460(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15e5b98; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x15e5b7cull; f_14ffcbc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15e5b98; }
    g_ld64_r(c, 0, 0x25ee910u);
    c->x[30] = 0x15e5b8cull; f_15bfe04(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15e5b98; }
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x143e8u);
L_15e5b98:;
    c->x[30] = 0x15e5b9cull; f_16e7504(c);
    c->x[30] = 0x15e5ba0ull; f_16eefa8(c);
    g_ld8_u(c, 0x4a68u);
    if ((uint32_t)c->x[8] == 0) { goto L_15e5bb0; }
    c->x[21] = (uint32_t)(0xffffffffu);
    goto L_15e5bc0;
L_15e5bb0:;
    c->x[0] = (uint32_t)(0u | 0xfu);
    c->x[30] = 0x15e5bb8ull; f_16e9460(c);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x107f95u);
L_15e5bc0:;
    g_ld64_u(c, 0x4bfcu);
    g_ldst_s(c, 0x14c1ba8u);
    g_ld32_u(c, 0x6669u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_EQ(c)) { goto L_15e5c58; }
    g_mov64(c, 0x27au);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x64cb48u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x7d08u);
    rt_blr(c, 8, 0x15e5becu);
    g_ld64_r(c, 24, 0x25f5128u);
    c->x[27] = (uint64_t)(0x1d1f000ull);
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_addi64(c, 0xefc37bu);
L_15e5c04:;
    g_ldst_x(c, 0x5d5348u);
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { goto L_15e5c38; }
    g_ldst_x(c, 0x5b2363u);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x15e5c24ull; f_164671c(c);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    goto L_15e5c48;
L_15e5c38:;
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[3] = (uint32_t)(0u | 0u);
L_15e5c48:;
    c->x[30] = 0x15e5c4cull; f_1646844(c);
    g_addi64(c, 0x1294u);
    g_addsub_is(c, 0x16e9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15e5c04; }
L_15e5c58:;
    g_ldst_s(c, 0x1481ba8u);
    g_ld32_u(c, 0x6e69u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_EQ(c)) { c->pc = 0x15e5cecu; TAIL_CALL(f_15e411c_c3(c)); }
    g_st32_u(c, 0x6e68u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x7d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15e5c7cu);
    g_ld64_r(c, 24, 0x25f5128u);
    c->x[27] = (uint64_t)(0x1d1f000ull);
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_addi64(c, 0x6427au);
    g_addi64(c, 0xefc37bu);
L_15e5c98:;
    g_ldst_x(c, 0x5d5348u);
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { c->pc = 0x15e5cccu; TAIL_CALL(f_15e411c_c3(c)); }
    g_ldst_x(c, 0x5b2363u);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x15e5cb8ull; f_164671c(c);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->pc = 0x15e5cdcu; TAIL_CALL(f_15e411c_c3(c));
}
static __attribute__((noinline, unused)) void f_15e411c_c3(Cpu *c) {
    if ((uint32_t)c->pc != 0x15e5cccu) { switch ((uint32_t)c->pc) { case 0x15e5cdcu: goto L_15e5cdc; case 0x15e5cecu: goto L_15e5cec; case 0x15e6404u: goto L_15e6404; case 0x15e6434u: goto L_15e6434; case 0x15e643cu: goto L_15e643c; case 0x15e6478u: goto L_15e6478; case 0x15e6480u: goto L_15e6480; case 0x15e6488u: goto L_15e6488; case 0x15e6490u: goto L_15e6490; default: TAIL_CALL(rt_dispatch(c)); } }
L_15e5ccc:;
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[3] = (uint32_t)(0u | 0u);
L_15e5cdc:;
    c->x[30] = 0x15e5ce0ull; f_1646844(c);
    g_addi64(c, 0x1294u);
    g_addsub_is(c, 0x16e9fu);
    if (COND_NE(c)) { c->pc = 0x15e5c98u; TAIL_CALL(f_15e411c_c2(c)); }
L_15e5cec:;
    g_ld32_u(c, 0x147e8u);
    g_ld32_u(c, 0x7269u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_EQ(c)) { goto L_15e5d80; }
    g_st32_u(c, 0x7268u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x7d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15e5d10u);
    g_ld64_r(c, 24, 0x25f5128u);
    c->x[27] = (uint64_t)(0x1d1f000ull);
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_addi64(c, 0x6427au);
    g_addi64(c, 0xefc37bu);
L_15e5d2c:;
    g_ldst_x(c, 0x5d5348u);
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { goto L_15e5d60; }
    g_ldst_x(c, 0x5b2363u);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x15e5d4cull; f_164671c(c);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    goto L_15e5d70;
L_15e5d60:;
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[3] = (uint32_t)(0u | 0u);
L_15e5d70:;
    c->x[30] = 0x15e5d74ull; f_1646844(c);
    g_addi64(c, 0x1294u);
    g_addsub_is(c, 0x16e9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15e5d2c; }
L_15e5d80:;
    g_ld32_u(c, 0x7668u);
    g_addsub_rs(c, 0x1551fu);
    if (COND_EQ(c)) { goto L_15e5e10; }
    g_ld64_u(c, 0x268u);
    g_st32_u(c, 0x7675u);
    g_ld64_u(c, 0x7d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15e5da0u);
    g_ld64_r(c, 24, 0x25f5128u);
    c->x[26] = (uint64_t)(0x1d1f000ull);
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_addi64(c, 0x64275u);
    g_addi64(c, 0xefc35au);
L_15e5dbc:;
    g_ldst_x(c, 0x5d52a8u);
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { goto L_15e5df0; }
    g_ldst_x(c, 0x5b2343u);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x15e5ddcull; f_164671c(c);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    goto L_15e5e00;
L_15e5df0:;
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[3] = (uint32_t)(0u | 0u);
L_15e5e00:;
    c->x[30] = 0x15e5e04ull; f_1646844(c);
    g_addi64(c, 0x1294u);
    g_addsub_is(c, 0x16e9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15e5dbc; }
L_15e5e10:;
    g_ld32_u(c, 0x143e8u);
    g_ld32_u(c, 0x7a69u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_EQ(c)) { goto L_15e5ea4; }
    g_st32_u(c, 0x7a68u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x7d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15e5e34u);
    g_ld64_r(c, 24, 0x25f5128u);
    c->x[26] = (uint64_t)(0x1d1f000ull);
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_addi64(c, 0x64275u);
    g_addi64(c, 0xefc35au);
L_15e5e50:;
    g_ldst_x(c, 0x5d52a8u);
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { goto L_15e5e84; }
    g_ldst_x(c, 0x5b2343u);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x15e5e70ull; f_164671c(c);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    goto L_15e5e94;
L_15e5e84:;
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[3] = (uint32_t)(0u | 0u);
L_15e5e94:;
    c->x[30] = 0x15e5e98ull; f_1646844(c);
    g_addi64(c, 0x1294u);
    g_addsub_is(c, 0x16e9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15e5e50; }
L_15e5ea4:;
    g_ld32_u(c, 0x13fe8u);
    g_ld32_u(c, 0x8e69u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_EQ(c)) { goto L_15e5f38; }
    g_st32_u(c, 0x8e68u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x7d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15e5ec8u);
    g_ld64_r(c, 24, 0x25f5128u);
    c->x[26] = (uint64_t)(0x1d1f000ull);
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_addi64(c, 0x64275u);
    g_addi64(c, 0xefc35au);
L_15e5ee4:;
    g_ldst_x(c, 0x5d52a8u);
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { goto L_15e5f18; }
    g_ldst_x(c, 0x5b2343u);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x15e5f04ull; f_164671c(c);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    goto L_15e5f28;
L_15e5f18:;
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[3] = (uint32_t)(0u | 0u);
L_15e5f28:;
    c->x[30] = 0x15e5f2cull; f_1646844(c);
    g_addi64(c, 0x1294u);
    g_addsub_is(c, 0x16e9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15e5ee4; }
L_15e5f38:;
    g_ld32_u(c, 0x13be8u);
    g_ld32_u(c, 0x7e69u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_EQ(c)) { goto L_15e5fcc; }
    g_st32_u(c, 0x7e68u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x7d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15e5f5cu);
    g_ld64_r(c, 24, 0x25f5128u);
    c->x[26] = (uint64_t)(0x1d1f000ull);
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_addi64(c, 0x64275u);
    g_addi64(c, 0xefc35au);
L_15e5f78:;
    g_ldst_x(c, 0x5d52a8u);
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { goto L_15e5fac; }
    g_ldst_x(c, 0x5b2343u);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x15e5f98ull; f_164671c(c);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    goto L_15e5fbc;
L_15e5fac:;
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[3] = (uint32_t)(0u | 0u);
L_15e5fbc:;
    c->x[30] = 0x15e5fc0ull; f_1646844(c);
    g_addi64(c, 0x1294u);
    g_addsub_is(c, 0x16e9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15e5f78; }
L_15e5fcc:;
    g_ld32_u(c, 0x137e8u);
    g_ld32_u(c, 0x8269u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_EQ(c)) { goto L_15e6060; }
    g_st32_u(c, 0x8268u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x7d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15e5ff0u);
    g_ld64_r(c, 24, 0x25f5128u);
    c->x[26] = (uint64_t)(0x1d1f000ull);
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_addi64(c, 0x64275u);
    g_addi64(c, 0xefc35au);
L_15e600c:;
    g_ldst_x(c, 0x5d52a8u);
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { goto L_15e6040; }
    g_ldst_x(c, 0x5b2343u);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x15e602cull; f_164671c(c);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    goto L_15e6050;
L_15e6040:;
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[3] = (uint32_t)(0u | 0u);
L_15e6050:;
    c->x[30] = 0x15e6054ull; f_1646844(c);
    g_addi64(c, 0x1294u);
    g_addsub_is(c, 0x16e9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15e600c; }
L_15e6060:;
    v_ldp_p(c, 0x414c20u);
    fp_op_p(c, 0x160u | ((uint32_t)FOP_SUB << 15));
    fp_cmp_p(c, 0x409u);
    if (COND_EQ(c)) { goto L_15e6094; }
    fp_imm_s(c, 2, 0x3f800000u);
    fp_cmp_p(c, 0x49u);
    if (COND_NE(c)) { goto L_15e6088; }
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x35a902u);
    goto L_15e6090;
L_15e6088:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x358902u);
L_15e6090:;
    fp_op_p(c, 0x800u | ((uint32_t)FOP_ADD << 15));
L_15e6094:;
    fp_op_p(c, 0x541u | ((uint32_t)FOP_SUB << 15));
    fp_cmp_p(c, 0x408u);
    if (COND_EQ(c)) { goto L_15e60c4; }
    fp_imm_s(c, 2, 0x3f800000u);
    fp_cmp_p(c, 0x48u);
    if (COND_NE(c)) { goto L_15e60b8; }
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x35a902u);
    goto L_15e60c0;
L_15e60b8:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x358902u);
L_15e60c0:;
    fp_op_p(c, 0x821u | ((uint32_t)FOP_ADD << 15));
L_15e60c4:;
    c->x[8] = (uint32_t)(fp_toint_s(c, 2, 0, 32, 0, 0));
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x252109u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xfffffffeu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    fp_dp1_p(c, 0x2802u);
    fp_fromint_s(c, 0, (uint32_t)c->x[8], 32, 0, 0);
    c->x[8] = (uint32_t)(fp_toint_s(c, 2, 0, 32, 0, 1));
    fp_dp1_p(c, 0x2821u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x252109u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xfffffffeu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    fp_op_p(c, 0x40u | ((uint32_t)FOP_ADD << 15));
    g_mov64(c, 0x260u);
    fp_fromint_s(c, 2, (uint32_t)c->x[8], 32, 0, 0);
    g_ld64_u(c, 0x268u);
    fp_op_p(c, 0x821u | ((uint32_t)FOP_ADD << 15));
    v_stp_p(c, 0x314c20u);
    g_ld64_u(c, 0x6d08u);
    rt_blr(c, 8, 0x15e6118u);
    g_ld64_u(c, 0x668u);
    g_ld8_u(c, 0x24109u);
    if ((uint32_t)c->x[9] == 0) { goto L_15e63d0; }
    g_ldst_s(c, 0x1781fb4u);
    g_addsub_is(c, 0xedfu);
    g_csel(c, 0x20ffe9u);
    if (c->x[20] == 0) { goto L_15e63c8; }
    if (((c->x[9] >> 0) & 1) != 0) { goto L_15e63c8; }
    g_lds_u(c, 0x18012c9u);
    g_ld64_u(c, 0x5908u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LS(c)) { goto L_15e63c8; }
    g_ld32_u(c, 0x6be8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_15e63c8; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x7d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15e6164u);
    g_ld64_u(c, 0x33e8u);
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(int64_t)(int32_t)c->x[0] << 4));
    g_ld64_u(c, 0x3d08u);
    g_ld64_u(c, 0x22100u);
    g_addi64(c, 0xa03e8u);
    c->x[30] = 0x15e617cull; f_12075dc(c);
    g_addi64(c, 0xa03e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x15e618cull; f_1006608(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15e61a4; }
    g_ld64_u(c, 0x660u);
    g_ldst_s(c, 0x1781fa1u);
    c->x[30] = 0x15e619cull; f_1006740(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    goto L_15e61a8;
L_15e61a4:;
    c->x[20] = (uint32_t)(0u | 0u);
L_15e61a8:;
    g_ld64_u(c, 0x57e0u);
    if (c->x[0] == 0) { goto L_15e61b4; }
    c->x[30] = 0x15e61b4ull; f_1993698(c);
L_15e61b4:;
    if (((c->x[20] >> 0) & 1) == 0) { goto L_15e63c8; }
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x98100u);
    g_addi64(c, 0x887a1u);
    c->x[30] = 0x15e61c8ull; f_1008954(c);
    if (c->x[0] != 0) { goto L_15e63c8; }
    g_ldst_s(c, 0x1781fbbu);
    c->x[10] = (uint64_t)(0x9ddf000000000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x2d69ull);
    c->x[9] = (uint64_t)(ROR64(c->x[27], 61) & 0xfffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[27], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    g_ld64_u(c, 0x675u);
    g_ld64_u(c, 0x52b6u);
    g_addi64(c, 0x982b4u);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[24] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    if (c->x[22] == 0) { goto L_15e62ac; }
    g_addi64(c, 0x16c9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[22]);
    if (c->x[10] == 0) { goto L_15e623c; }
    g_addsub_rs(c, 0x1db1fu);
    g_mov64(c, 0x31au);
    if (COND_CC(c)) { goto L_15e6240; }
    c->x[8] = (uint64_t)(udiv64(c->x[24], c->x[22]));
    c->x[26] = (uint64_t)(c->x[24] - c->x[8] * c->x[22]);
    goto L_15e6240;
L_15e623c:;
    c->x[26] = (uint64_t)(c->x[24] & c->x[9]);
L_15e6240:;
    g_ld64_u(c, 0x288u);
    g_ldst_x(c, 0x5be908u);
    if (c->x[8] == 0) { goto L_15e62ac; }
    if (c->x[10] == 0) { goto L_15e6284; }
L_15e6250:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_15e62ac; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_CC(c)) { goto L_15e626c; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[22]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[22]);
L_15e626c:;
    g_addsub_rs(c, 0x1e93fu);
    if (COND_NE(c)) { goto L_15e62ac; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1ed3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15e6250; }
    goto L_15e63c8;
L_15e6284:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_15e62ac; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1e95fu);
    if (COND_NE(c)) { goto L_15e62ac; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1ed5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15e6284; }
    goto L_15e63c8;
L_15e62ac:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x15e62b4ull; f_19935a8(c);
    g_mov64(c, 0x17u);
    g_stp64_d(c, 0x35f78u);
    g_st64_u(c, 0x2ffu);
    g_ld64_u(c, 0x5aa8u);
    g_addi64(c, 0x1108u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x5caa1u);
    if (c->x[22] == 0) { goto L_15e62e4; }
    fp_fromint_s(c, 2, c->x[22], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_15e6354; }
L_15e62e4:;
    c->x[8] = (uint64_t)(ROR64(c->x[22], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6edfu);
    if (COND_CC(c)) { goto L_15e6300; }
    g_addi64(c, 0x16c9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[22])));
    g_csel(c, 0x20ffe9u);
    goto L_15e6304;
L_15e6300:;
    c->x[9] = (uint32_t)(0u | 0u);
L_15e6304:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x15e6324ull; f_1007ddc(c);
    g_ld64_u(c, 0x52b6u);
    g_addi64(c, 0x16c8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[22]);
    if (c->x[9] == 0) { goto L_15e6344; }
    g_addsub_rs(c, 0x1db1fu);
    if (COND_CS(c)) { goto L_15e634c; }
    g_mov64(c, 0x31au);
    goto L_15e6354;
L_15e6344:;
    c->x[26] = (uint64_t)(c->x[8] & c->x[24]);
    goto L_15e6354;
L_15e634c:;
    c->x[8] = (uint64_t)(udiv64(c->x[24], c->x[22]));
    c->x[26] = (uint64_t)(c->x[24] - c->x[8] * c->x[22]);
L_15e6354:;
    g_ld64_u(c, 0x288u);
    g_ldst_x(c, 0x5be909u);
    if (c->x[9] == 0) { goto L_15e6370; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x2e8u);
    g_st64_u(c, 0x137u);
    goto L_15e63bc;
L_15e6370:;
    g_mov64(c, 0x2a9u);
    g_ldst_s(c, 0xa8dd2au);
    g_st64_u(c, 0x2eau);
    g_st64_u(c, 0x137u);
    g_ldst_x(c, 0x59e909u);
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_15e63bc; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16c9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[22]);
    if (c->x[10] == 0) { goto L_15e63b0; }
    g_addsub_rs(c, 0x1d91fu);
    if (COND_CC(c)) { goto L_15e63b4; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[22]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[22]);
    goto L_15e63b4;
L_15e63b0:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_15e63b4:;
    g_ld64_u(c, 0x289u);
    g_ldst_x(c, 0x59a137u);
L_15e63bc:;
    g_ld64_u(c, 0x5aa8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x5aa8u);
L_15e63c8:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x15e63d0ull; f_15e6694(c);
L_15e63d0:;
    if (c->x[25] == 0) { goto L_15e63dc; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x15e63dcull; f_1993698(c);
L_15e63dc:;
    g_ld64_u(c, 0x43f3u);
    g_ld64_u(c, 0x3be0u);
    if (c->x[0] == 0) { goto L_15e63ec; }
    c->x[30] = 0x15e63ecull; f_1993698(c);
L_15e63ec:;
    if (c->x[28] == 0) { goto L_15e63f8; }
    g_mov64(c, 0x380u);
    c->x[30] = 0x15e63f8ull; f_1993698(c);
L_15e63f8:;
    if (c->x[19] == 0) { goto L_15e6404; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x15e6404ull; f_1993698(c);
L_15e6404:;
    g_addi64(c, 0x1c03ffu);
    v_ldp_p(c, 0x337d09u);
    v_ldp_p(c, 0x237d4bu);
    v_ldp_p(c, 0x137d8du);
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_ldp64_d(c, 0x157f3au);
    g_ldp64_d(c, 0x117f7cu);
    v_ld_s(c, 0x502feeu);
    return;
L_15e6434:;
    c->x[8] = (uint32_t)(0x15u);
    c->pc = 0x15e5624u; TAIL_CALL(f_15e411c_c2(c));
L_15e643c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6109u);
    c->x[1] = (uint32_t)(0x2eu);
    g_addi64(c, 0xf03e8u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 9, 0x15e6458u);
    g_ld64_u(c, 0x7be0u);
    g_ld32_u(c, 0x1014u);
    c->x[30] = 0x15e6464ull; f_12265c4(c);
    g_addsub_rs(c, 0x1029fu);
    g_ld64_u(c, 0x7fe0u);
    c->x[8] = (uint32_t)(0u | 0xfu);
    g_csel(c, 0x15fd08u);
    c->pc = 0x15e58e8u; TAIL_CALL(f_15e411c_c2(c));
L_15e6478:;
    c->x[8] = (uint32_t)(0xffffffffu);
    c->pc = 0x15e577cu; TAIL_CALL(f_15e411c_c2(c));
L_15e6480:;
    c->x[9] = (uint32_t)(0x5u);
    c->pc = 0x15e5260u; TAIL_CALL(f_15e411c_c1(c));
L_15e6488:;
    c->x[8] = (uint32_t)(0x13u);
    c->pc = 0x15e5624u; TAIL_CALL(f_15e411c_c2(c));
L_15e6490:;
    c->x[8] = (uint32_t)(0xdu);
    c->pc = 0x15e5624u; TAIL_CALL(f_15e411c_c2(c));
}
void f_15e411c(Cpu *c) {
    FN_ENTER(0x15e411cull);
    { extern void mc_ui_screen_hook(unsigned long long); mc_ui_screen_hook(c->x[0]); }
    TAIL_CALL(f_15e411c_c0(c));
}
void f_15e6498(Cpu *c) {
    FN_ENTER(0x15e6498ull);
L_15e6498:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x260u);
    g_mov64(c, 0x54u);
    if (c->x[0] == 0) { goto L_15e6518; }
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_15e6518; }
    c->x[30] = 0x15e64c4ull; f_1225e70(c);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x15e64d0ull; f_1225e70(c);
    g_addsub_rs(c, 0x182bfu);
    if (COND_NE(c)) { goto L_15e6518; }
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x15e64e0ull; f_1226854(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15e6500; }
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x15e64ecull; f_122686c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x15e64f8ull; f_122686c(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_NE(c)) { goto L_15e6518; }
L_15e6500:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1226f20(c));
L_15e6518:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_15e652c(Cpu *c) {
    FN_ENTER(0x15e652cull);
L_15e652c:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x35u);
    if (c->x[21] == 0) { goto L_15e6678; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7d08u);
    rt_blr(c, 8, 0x15e6554u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x15e655cull; f_16e7504(c);
    c->x[8] = (uint64_t)(c->x[0] + ((uint64_t)(int64_t)(int32_t)c->x[19] << 4));
    g_ldp64_d(c, 0x1f2276u);
    if (c->x[19] == 0) { goto L_15e6570; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x15e6570ull; f_19936c8(c);
L_15e6570:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1909u);
    g_addi64(c, 0x303e8u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 9, 0x15e6584u);
    g_ld64_u(c, 0x1bf4u);
    g_stp64_d(c, 0x97e76u);
    if (c->x[19] == 0) { goto L_15e6598; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x15e6598ull; f_19936c8(c);
L_15e6598:;
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x15e65a8ull; f_1229318(c);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_15e65b8; }
    c->x[30] = 0x15e65b8ull; f_1993698(c);
L_15e65b8:;
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_15e65c4; }
    c->x[30] = 0x15e65c4ull; f_1993698(c);
L_15e65c4:;
    g_ldp64_d(c, 0x15128u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_15e6668; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1909u);
    g_addi64(c, 0x103e8u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 9, 0x15e65e4u);
    g_ld64_u(c, 0xbe0u);
    c->x[30] = 0x15e65ecull; f_122b050(c);
    g_ld32_u(c, 0x16u);
    g_ldp64_d(c, 0x15128u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { goto L_15e6608; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x15e6604ull; f_19936b8(c);
    g_ld64_u(c, 0x288u);
L_15e6608:;
    g_st32_u(c, 0x1916u);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_15e6618; }
    c->x[30] = 0x15e6618ull; f_1993698(c);
L_15e6618:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1909u);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 9, 0x15e662cu);
    g_ld64_u(c, 0x3e0u);
    c->x[30] = 0x15e6634ull; f_1229204(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_15e6644; }
    c->x[30] = 0x15e6644ull; f_1993698(c);
L_15e6644:;
    if (((c->x[21] >> 0) & 1) == 0) { goto L_15e6668; }
    g_ldp64_d(c, 0x15128u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { goto L_15e6660; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x15e665cull; f_19936b8(c);
    g_ld64_u(c, 0x288u);
L_15e6660:;
    c->x[9] = (uint32_t)(0x17au);
    g_st32_u(c, 0x1909u);
L_15e6668:;
    if (c->x[19] == 0) { goto L_15e667c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x15e6674ull; f_1993698(c);
    goto L_15e667c;
L_15e6678:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_15e667c:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_15e6694(Cpu *c) {
    FN_ENTER(0x15e6694ull);
L_15e6694:;
    g_addi64(c, 0xf07ffu);
    g_st64_u(c, 0x4bfbu);
    g_stp64_d(c, 0x297f3au);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x7d08u);
    rt_blr(c, 8, 0x15e66c4u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x15e66ccull; f_16e7504(c);
    c->x[8] = (uint64_t)(c->x[0] + ((uint64_t)(int64_t)(int32_t)c->x[20] << 4));
    g_ldp64_d(c, 0x1f2295u);
    if (c->x[20] == 0) { goto L_15e66e0; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x15e66e0ull; f_19936c8(c);
L_15e66e0:;
    if (c->x[21] == 0) { goto L_15e6a2c; }
    g_ld64_u(c, 0x222a0u);
    g_addi64(c, 0x687a8u);
    c->x[30] = 0x15e66f0ull; f_12075dc(c);
    g_ldp64_d(c, 0xe776b6u);
    if (c->x[22] == 0) { goto L_15e6a20; }
    g_ld64_u(c, 0x668u);
    g_ld8_u(c, 0x24109u);
    if ((uint32_t)c->x[9] == 0) { goto L_15e6a20; }
    g_ld32_u(c, 0x12c9u);
    g_st32_u(c, 0x9509u);
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x5517u);
    if (c->x[23] == 0) { goto L_15e688c; }
    if (c->x[21] == 0) { goto L_15e67dc; }
L_15e671c:;
    g_ld64_u(c, 0xaf8u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x1909u);
    g_addi64(c, 0x687a8u);
    g_mov64(c, 0x300u);
    rt_blr(c, 9, 0x15e6734u);
    g_ldst_s(c, 0x1981fa8u);
    if (c->x[8] == 0) { goto L_15e6788; }
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x1909u);
    g_addi64(c, 0x683e8u);
    g_mov64(c, 0x300u);
    rt_blr(c, 9, 0x15e6750u);
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0x177eb6u);
    c->x[30] = 0x15e675cull; f_19936c8(c);
    g_addi64(c, 0x683e1u);
    g_addi64(c, 0x583e2u);
    c->x[30] = 0x15e6768ull; f_15e6498(c);
    c->x[24] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    g_ld64_u(c, 0x33e0u);
    if (c->x[0] == 0) { goto L_15e6778; }
    c->x[30] = 0x15e6778ull; f_1993698(c);
L_15e6778:;
    g_ld64_u(c, 0x3be0u);
    if (c->x[0] == 0) { goto L_15e678c; }
    c->x[30] = 0x15e6784ull; f_1993698(c);
    goto L_15e678c;
L_15e6788:;
    c->x[24] = (uint32_t)(0u | 0u);
L_15e678c:;
    g_ldst_s(c, 0x1a01fa0u);
    if (c->x[0] == 0) { goto L_15e6798; }
    c->x[30] = 0x15e6798ull; f_1993698(c);
L_15e6798:;
    if (((c->x[24] >> 0) & 1) == 0) { goto L_15e67d0; }
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x2f8u);
    g_addi64(c, 0x98100u);
    g_addi64(c, 0x687a8u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15e67b4ull; f_15e7754(c);
    g_ldst_s(c, 0x1981fa0u);
    g_ldst_s(c, 0x1980fbfu);
    if (c->x[0] == 0) { goto L_15e67c4; }
    c->x[30] = 0x15e67c4ull; f_19935d8(c);
L_15e67c4:;
    g_mov64(c, 0x317u);
    if (c->x[24] != 0) { __asm__ volatile("" ::: "memory"); goto L_15e671c; }
    goto L_15e688c;
L_15e67d0:;
    g_ld64_u(c, 0x2f7u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_15e671c; }
    goto L_15e688c;
L_15e67dc:;
    g_ld64_u(c, 0xaf8u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x1909u);
    g_addi64(c, 0x687a8u);
    g_mov64(c, 0x300u);
    rt_blr(c, 9, 0x15e67f4u);
    g_ldst_s(c, 0x1981fa8u);
    if (c->x[8] == 0) { goto L_15e6840; }
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x1909u);
    g_addi64(c, 0x683e8u);
    g_mov64(c, 0x300u);
    rt_blr(c, 9, 0x15e6810u);
    g_addi64(c, 0x683e1u);
    g_addi64(c, 0x583e2u);
    g_stp64_d(c, 0x177ff6u);
    c->x[30] = 0x15e6820ull; f_15e6498(c);
    c->x[24] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    g_ld64_u(c, 0x33e0u);
    if (c->x[0] == 0) { goto L_15e6830; }
    c->x[30] = 0x15e6830ull; f_1993698(c);
L_15e6830:;
    g_ld64_u(c, 0x3be0u);
    if (c->x[0] == 0) { goto L_15e6844; }
    c->x[30] = 0x15e683cull; f_1993698(c);
    goto L_15e6844;
L_15e6840:;
    c->x[24] = (uint32_t)(0u | 0u);
L_15e6844:;
    g_ldst_s(c, 0x1a01fa0u);
    if (c->x[0] == 0) { goto L_15e6850; }
    c->x[30] = 0x15e6850ull; f_1993698(c);
L_15e6850:;
    if (((c->x[24] >> 0) & 1) == 0) { goto L_15e6884; }
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x2f8u);
    g_addi64(c, 0x98100u);
    g_addi64(c, 0x687a8u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15e686cull; f_15e7754(c);
    g_ldst_s(c, 0x1981fa0u);
    g_ldst_s(c, 0x1980fbfu);
    if (c->x[0] == 0) { goto L_15e687c; }
    c->x[30] = 0x15e687cull; f_19935d8(c);
L_15e687c:;
    g_mov64(c, 0x317u);
    goto L_15e6888;
L_15e6884:;
    g_ld64_u(c, 0x2f7u);
L_15e6888:;
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_15e67dc; }
L_15e688c:;
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x551bu);
    if (c->x[27] == 0) { goto L_15e6a20; }
L_15e6898:;
    g_ld64_u(c, 0xb77u);
    g_addi64(c, 0x687a8u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x15e68a8ull; f_1226de4(c);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x1909u);
    g_addi64(c, 0x483e8u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 9, 0x15e68bcu);
    g_ld64_u(c, 0x27e8u);
    if (c->x[8] == 0) { goto L_15e68ec; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x1909u);
    g_addi64(c, 0x383e8u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 9, 0x15e68d8u);
    g_ldp64_d(c, 0xf7c08u);
    g_ld32_u(c, 0x1118u);
    if (c->x[0] == 0) { goto L_15e68f0; }
    c->x[30] = 0x15e68e8ull; f_1993698(c);
    goto L_15e68f0;
L_15e68ec:;
    c->x[24] = (uint32_t)(0u | 0u);
L_15e68f0:;
    g_ld64_u(c, 0x2be0u);
    if (c->x[0] == 0) { goto L_15e68fc; }
    c->x[30] = 0x15e68fcull; f_1993698(c);
L_15e68fc:;
    g_ld64_u(c, 0x668u);
    g_ldst_s(c, 0x1981fa9u);
    g_addi64(c, 0x98119u);
    g_ldst_s(c, 0x1a01fa0u);
    g_st64_u(c, 0x17e9u);
    g_st64_u(c, 0x1be0u);
    if (c->x[0] == 0) { goto L_15e691c; }
    c->x[30] = 0x15e691cull; f_19936c8(c);
L_15e691c:;
    g_addi64(c, 0x283e2u);
    g_mov64(c, 0x320u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[30] = 0x15e6930ull; f_1006748(c);
    g_ld64_u(c, 0x1be0u);
    if (c->x[0] == 0) { goto L_15e693c; }
    c->x[30] = 0x15e693cull; f_1993698(c);
L_15e693c:;
    g_ldst_s(c, 0x1981fa0u);
    g_ld32_u(c, 0x1019u);
    c->x[30] = 0x15e6948ull; f_12265c4(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldst_s(c, 0x1981fa0u);
    g_addsub_rs(c, 0x1233fu);
    if (COND_LE(c)) { goto L_15e696c; }
    c->x[30] = 0x15e695cull; f_12265c4(c);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldst_s(c, 0x1981fa0u);
    g_st32_u(c, 0x1019u);
    goto L_15e6970;
L_15e696c:;
    g_ld32_u(c, 0x1019u);
L_15e6970:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x2d1au);
    g_st64_u(c, 0xfe0u);
    g_ldst_s(c, 0x1a01fa0u);
    g_st64_u(c, 0x13e0u);
    if (c->x[0] == 0) { goto L_15e698c; }
    c->x[30] = 0x15e698cull; f_19936c8(c);
L_15e698c:;
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 26, 0x15e6998u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x13e0u);
    if (c->x[0] == 0) { goto L_15e69a8; }
    c->x[30] = 0x15e69a8ull; f_1993698(c);
L_15e69a8:;
    g_addsub_rs(c, 0x16b3fu);
    if (COND_LE(c)) { goto L_15e69f0; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x2d19u);
    g_ldst_s(c, 0x1981fa8u);
    g_ldst_s(c, 0x1a01fa0u);
    g_st64_u(c, 0xbe0u);
    g_st64_u(c, 0x7e8u);
    if (c->x[0] == 0) { goto L_15e69d0; }
    c->x[30] = 0x15e69d0ull; f_19936c8(c);
L_15e69d0:;
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 25, 0x15e69dcu);
    g_ldst_s(c, 0x1981fa8u);
    g_st32_u(c, 0x1100u);
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_15e69f0; }
    c->x[30] = 0x15e69f0ull; f_1993698(c);
L_15e69f0:;
    g_ldst_s(c, 0x1981fa8u);
    g_ld64_u(c, 0x669u);
    g_ld32_u(c, 0x1108u);
    g_ld32_u(c, 0x952au);
    c->x[8] = (uint32_t)((uint32_t)c->x[24] - (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[10]);
    g_st32_u(c, 0x9528u);
    g_ldst_s(c, 0x1a01fa0u);
    if (c->x[0] == 0) { goto L_15e6a18; }
    c->x[30] = 0x15e6a18ull; f_1993698(c);
L_15e6a18:;
    g_ld64_u(c, 0x37bu);
    if (c->x[27] != 0) { __asm__ volatile("" ::: "memory"); goto L_15e6898; }
L_15e6a20:;
    if (c->x[21] == 0) { goto L_15e6a2c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15e6a2cull; f_1993698(c);
L_15e6a2c:;
    if (c->x[20] == 0) { goto L_15e6a38; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x15e6a38ull; f_1993698(c);
L_15e6a38:;
    g_ldp64_d(c, 0x397fddu);
    g_ld64_u(c, 0x4bfbu);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_addi64(c, 0xf03ffu);
    return;
}
void f_15e6a58(Cpu *c) {
    FN_ENTER(0x15e6a58ull);
L_15e6a58:;
    g_addi64(c, 0xc07ffu);
    g_st64_u(c, 0x33fbu);
    g_stp64_d(c, 0x1d7f3au);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x13u);
    c->x[30] = 0x15e6a8cull; f_16e7504(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x7d08u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15e6aa0u);
    c->x[8] = (uint64_t)(c->x[22] + ((uint64_t)(int64_t)(int32_t)c->x[0] << 3));
    g_ld64_u(c, 0x5d08u);
    if (c->x[8] == 0) { goto L_15e6b30; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x7d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15e6abcu);
    c->x[8] = (uint64_t)(c->x[22] + ((uint64_t)(int64_t)(int32_t)c->x[0] << 3));
    g_ld64_u(c, 0x5d00u);
    c->x[30] = 0x15e6ac8ull; f_1702934(c);
    g_mov64(c, 0x18u);
    if (c->x[24] == 0) { goto L_15e6b30; }
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x15e6adcull; f_15e11ec(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x7d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15e6aecu);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_r(c, 0, 0x25f5128u);
    c->x[30] = 0x15e6afcull; f_16474e0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15e6b30; }
    g_ld8_u(c, 0x274708u);
    if ((uint32_t)c->x[8] != 0) { goto L_15e6b30; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x7d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15e6b18u);
    c->x[8] = (uint64_t)(c->x[22] + ((uint64_t)(int64_t)(int32_t)c->x[0] << 3));
    g_ld64_u(c, 0x5d00u);
    c->x[30] = 0x15e6b24ull; f_1702980(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x15e6b2cull; f_1503234(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15e6dd0; }
L_15e6b30:;
    c->x[22] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_addsub_is(c, 0x24a9fu);
    if (COND_HI(c)) { goto L_15e7104; }
    c->x[9] = 0x1d1feb0ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x15e6b54u: goto L_15e6b54; case 0x15e6bc4u: goto L_15e6bc4; case 0x15e6c28u: goto L_15e6c28; case 0x15e6c5cu: goto L_15e6c5c; case 0x15e6c98u: goto L_15e6c98; case 0x15e6ca0u: goto L_15e6ca0; case 0x15e6ca8u: goto L_15e6ca8; case 0x15e6cb0u: goto L_15e6cb0; case 0x15e6cc0u: goto L_15e6cc0; case 0x15e6ce8u: goto L_15e6ce8; case 0x15e6d48u: goto L_15e6d48; case 0x15e7104u: goto L_15e7104; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_15e6b54:;
    g_st8_u(c, 0xc3ffu);
    g_ld64_r(c, 0, 0x25f5128u);
    c->x[2] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_st8_u(c, 0xa3ffu);
    g_st32_u(c, 0x23e2u);
    g_st32_u(c, 0x1be2u);
    g_st32_u(c, 0x13e2u);
    g_st32_u(c, 0xbe2u);
    g_st32_u(c, 0x3e2u);
    c->x[30] = 0x15e6b98ull; f_16468dc(c);
    g_ld8_u(c, 0x28a68u);
    if ((uint32_t)c->x[8] == 0) { goto L_15e6dbc; }
    g_ld64_r(c, 0, 0x25f5128u);
    c->x[3] = (uint32_t)(0x50u);
    c->x[4] = (uint32_t)(0u | 0x8u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x15e6bbcull; f_16456fc(c);
    c->x[22] = (uint32_t)(0u | 0u);
    goto L_15e7198;
L_15e6bc4:;
    if (((c->x[23] >> 0) & 1) != 0) { goto L_15e6db4; }
    g_ld64_u(c, 0x668u);
    g_ld8_u(c, 0x24109u);
    if ((uint32_t)c->x[9] == 0) { goto L_15e6bdc; }
    g_ld8_u(c, 0x24269u);
    if ((uint32_t)c->x[9] == 0) { goto L_15e6db4; }
L_15e6bdc:;
    g_st8_u(c, 0x2411fu);
    g_ld64_u(c, 0x674u);
    g_ld64_u(c, 0x5a88u);
    if (c->x[8] == 0) { goto L_15e6f80; }
    g_ld64_u(c, 0x5680u);
    if (c->x[0] == 0) { goto L_15e6c04; }
L_15e6bf4:;
    g_ld64_u(c, 0x16u);
    c->x[30] = 0x15e6bfcull; f_19935d8(c);
    g_mov64(c, 0x2c0u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_15e6bf4; }
L_15e6c04:;
    g_ld64_u(c, 0x528au);
    g_st64_u(c, 0x569fu);
    if (c->x[10] == 0) { goto L_15e6f7c; }
    g_addi64(c, 0x1549u);
    c->x[8] = (uint64_t)(c->x[10] & 0x3ull);
    g_addsub_is(c, 0x6d3fu);
    if (COND_CS(c)) { goto L_15e6f18; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_15e6f5c;
L_15e6c28:;
    if (((c->x[23] >> 0) & 1) != 0) { goto L_15e6db4; }
    g_ld64_u(c, 0x668u);
    g_ld8_u(c, 0x24108u);
    if ((uint32_t)c->x[8] != 0) { goto L_15e6db4; }
    g_ld64_r(c, 8, 0x25f10a0u);
    c->x[0] = (uint64_t)(0x25f5000ull);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x9400u);
    c->x[30] = 0x15e6c50ull; f_1646cd8(c);
    c->x[20] = (uint32_t)(0u | 0u);
    c->x[22] = (uint32_t)(0u | 0x1u);
    goto L_15e6fa0;
L_15e6c5c:;
    if (((c->x[23] >> 0) & 1) != 0) { goto L_15e6db4; }
    g_ld64_u(c, 0x668u);
    g_ld8_u(c, 0x24108u);
    if ((uint32_t)c->x[8] == 0) { goto L_15e6c74; }
    g_ld8_u(c, 0x24268u);
    if ((uint32_t)c->x[8] != 0) { goto L_15e6db4; }
L_15e6c74:;
    g_ld64_r(c, 8, 0x25f10a0u);
    c->x[0] = (uint64_t)(0x25f5000ull);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x9400u);
    c->x[30] = 0x15e6c8cull; f_1646cd8(c);
    c->x[22] = (uint32_t)(0u | 0u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    goto L_15e6fa0;
L_15e6c98:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_15e6cb4;
L_15e6ca0:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    goto L_15e6cb4;
L_15e6ca8:;
    c->x[8] = (uint32_t)(0u | 0x4u);
    goto L_15e6cb4;
L_15e6cb0:;
    c->x[8] = (uint32_t)(0u | 0x3u);
L_15e6cb4:;
    c->x[22] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x4e68u);
    goto L_15e7104;
L_15e6cc0:;
    c->x[30] = 0x15e6cc4ull; f_16e7504(c);
    c->x[30] = 0x15e6cc8ull; f_16eefa8(c);
    g_ld8_u(c, 0x4a68u);
    if ((uint32_t)c->x[8] != 0) { goto L_15e7100; }
    c->x[0] = (uint32_t)(0u | 0xfu);
    c->x[30] = 0x15e6cd8ull; f_16e9460(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15e7100; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x15e6ce4ull; f_15e71bc(c);
    goto L_15e7100;
L_15e6ce8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x5261u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15e6cfcu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15e7100; }
    g_ld64_u(c, 0x268u);
    g_ld32_u(c, 0x5276u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x108u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    rt_blr(c, 8, 0x15e6d18u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15e6dd8; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    rt_blr(c, 8, 0x15e6d30u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    rt_blr(c, 8, 0x15e6d44u);
    goto L_15e6ddc;
L_15e6d48:;
    if (((c->x[23] >> 0) & 1) != 0) { goto L_15e6db4; }
    c->x[30] = 0x15e6d50ull; f_16e7504(c);
    c->x[30] = 0x15e6d54ull; f_16eefa8(c);
    g_ld8_u(c, 0x4668u);
    g_mov64(c, 0x15u);
    if ((uint32_t)c->x[8] == 0) { goto L_15e6db4; }
    c->x[0] = (uint32_t)(0u | 0xfu);
    c->x[30] = 0x15e6d68ull; f_16e9460(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15e6db4; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15e6d74ull; f_14ffcbc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15e6db4; }
    g_ld64_r(c, 0, 0x25ee910u);
    c->x[30] = 0x15e6d84ull; f_15bfe04(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15e6db4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3d08u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x15e6d9cu);
    g_ld64_r(c, 8, 0x25f10a0u);
    c->x[0] = (uint64_t)(0x25f5000ull);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x9400u);
    c->x[30] = 0x15e6db4ull; f_1646cd8(c);
L_15e6db4:;
    c->x[22] = (uint32_t)(0u | 0u);
    goto L_15e7104;
L_15e6dbc:;
    g_ld64_r(c, 0, 0x25f5128u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x15e6dd0ull; f_16461f4(c);
L_15e6dd0:;
    c->x[22] = (uint32_t)(0u | 0u);
    goto L_15e7198;
L_15e6dd8:;
    c->x[0] = (uint32_t)(0u | 0u);
L_15e6ddc:;
    g_ldp32_d(c, 0x2b4d28u);
    c->x[23] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9] * (uint32_t)c->x[0]);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    rt_blr(c, 8, 0x15e6df8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4508u);
    g_ld32_u(c, 0x5261u);
    c->x[22] = (uint32_t)((uint32_t)c->x[23] + (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15e6e10u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6908u);
    g_ld32_u(c, 0x5261u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] - (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    rt_blr(c, 8, 0x15e6e2cu);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15e7100; }
    c->x[30] = 0x15e6e34ull; f_16e7504(c);
    c->x[8] = (uint64_t)(c->x[0] + ((uint64_t)(int64_t)(int32_t)c->x[21] << 3));
    g_ld64_u(c, 0x5d00u);
    if (c->x[0] == 0) { goto L_15e7100; }
    c->x[30] = 0x15e6e44ull; f_1702934(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_15e70e8; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6109u);
    g_ld32_u(c, 0x5261u);
    g_addi64(c, 0x503e8u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    rt_blr(c, 9, 0x15e6e68u);
    c->x[0] = (uint32_t)(0u | 0x78u);
    c->x[30] = 0x15e6e70ull; f_19935a8(c);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x102d8u);
    c->x[2] = (uint32_t)(0x58u);
    g_addi64(c, 0x282d9u);
    g_addi64(c, 0x402d7u);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[26] = 0x1c8c1a0ull;
    c->x[8] = (uint64_t)(0xffffffffffffffffull);
    c->x[27] = (uint32_t)(0xffffffffu);
    g_mov64(c, 0x300u);
    g_st64_u(c, 0x2c8u);
    g_mov64(c, 0x341u);
    g_st32_u(c, 0xadbu);
    c->x[30] = 0x15e6eb4ull; f_1993748(c);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x15e6ec0ull; f_1993748(c);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x15e6eccull; f_1993748(c);
    g_ld64_u(c, 0x2be0u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_stp32_d(c, 0x355bfbu);
    g_st8_u(c, 0x1c2c8u);
    g_st8_u(c, 0x1d6dfu);
    g_ldst_s(c, 0x710adfu);
    c->x[30] = 0x15e6ee8ull; f_12272b8(c);
    g_st32_u(c, 0x2c0u);
    g_ld64_u(c, 0x2be0u);
    c->x[30] = 0x15e6ef4ull; f_1225e70(c);
    if (c->x[0] == 0) { goto L_15e7074; }
    g_ld64_u(c, 0x2be0u);
    g_addi64(c, 0x383e8u);
    c->x[30] = 0x15e6f04ull; f_1228190(c);
    g_ld8_u(c, 0x2e8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_15e703c; }
    g_st32_u(c, 0x46dfu);
    g_st8_u(c, 0x102dfu);
    goto L_15e7048;
L_15e6f18:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
L_15e6f20:;
    g_ld64_u(c, 0x4e8bu);
    c->x[12] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    g_addi64(c, 0x4129u);
    g_ldst_x(c, 0x19b17fu);
    g_ld64_u(c, 0x4e8bu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[12]);
    g_st64_u(c, 0x57fu);
    g_ld64_u(c, 0x4e8bu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[12]);
    g_st64_u(c, 0x97fu);
    g_ld64_u(c, 0x4e8bu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[12]);
    g_st64_u(c, 0xd7fu);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15e6f20; }
L_15e6f5c:;
    if (c->x[8] == 0) { goto L_15e6f7c; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(0ull - c->x[8]);
L_15e6f68:;
    g_ld64_u(c, 0x4e8au);
    g_ldst_x(c, 0x19a55fu);
    g_addi64(c, 0x8129u);
    g_addi64(c, 0x1108u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_15e6f68; }
L_15e6f7c:;
    g_st64_u(c, 0x5a9fu);
L_15e6f80:;
    g_ld64_r(c, 8, 0x25f10a0u);
    c->x[0] = (uint64_t)(0x25f5000ull);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x9400u);
    c->x[30] = 0x15e6f98ull; f_1646cd8(c);
    c->x[20] = (uint32_t)(0u | 0u);
    c->x[22] = (uint32_t)(0u | 0u);
L_15e6fa0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2908u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x15e6fbcu);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15e7010; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x5261u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15e6fd4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15e6fec; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3908u);
    g_ld32_u(c, 0x5261u);
    g_mov64(c, 0x260u);
    goto L_15e7004;
L_15e6fec:;
    g_ld8_u(c, 0x24268u);
    if ((uint32_t)c->x[8] == 0) { goto L_15e7018; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d08u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
L_15e7004:;
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x15e7010u);
L_15e7010:;
    c->x[22] = (uint32_t)(0u | 0x1u);
    goto L_15e7118;
L_15e7018:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    g_ld32_u(c, 0x5262u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x15e7038u);
    __asm__ volatile("" ::: "memory"); goto L_15e7010;
L_15e703c:;
    g_ld64_u(c, 0x2ac8u);
    g_st32_u(c, 0x11fu);
    g_st64_u(c, 0x26dfu);
L_15e7048:;
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x15e7054ull; f_1993798(c);
    g_ldp64_d(c, 0x117d09u);
    g_st64_u(c, 0xae8u);
    g_ld64_u(c, 0x1fe8u);
    g_addi64(c, 0x383e0u);
    g_st64_u(c, 0x1fffu);
    g_stp64_d(c, 0x15d28u);
    g_stp64_d(c, 0x117fffu);
    c->x[30] = 0x15e7074ull; f_1993608(c);
L_15e7074:;
    g_ld64_u(c, 0x2be0u);
    c->x[1] = (uint32_t)(0xffffffffu);
    c->x[30] = 0x15e7080ull; f_122731c(c);
    g_ldp64_d(c, 0x157ef8u);
    g_st32_u(c, 0xac0u);
    if (c->x[23] == 0) { goto L_15e7094; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x15e7094ull; f_19936c8(c);
L_15e7094:;
    g_ld64_u(c, 0x32c0u);
    g_stp64_d(c, 0x175af8u);
    if (c->x[0] == 0) { goto L_15e70a4; }
    c->x[30] = 0x15e70a4ull; f_1993698(c);
L_15e70a4:;
    g_ld64_u(c, 0x2be0u);
    c->x[30] = 0x15e70acull; f_1225e70(c);
    c->x[30] = 0x15e70b0ull; f_120a380(c);
    g_st32_u(c, 0x6ac0u);
    g_ld64_u(c, 0x2be0u);
    c->x[30] = 0x15e70bcull; f_122686c(c);
    g_st32_u(c, 0x6ec0u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x2c2u);
    g_st8_u(c, 0x1cec8u);
    g_st8_u(c, 0x1d6c8u);
    c->x[30] = 0x15e70dcull; f_15e0164(c);
    g_ld64_u(c, 0x2fe0u);
    if (c->x[0] == 0) { goto L_15e70e8; }
    c->x[30] = 0x15e70e8ull; f_1993698(c);
L_15e70e8:;
    g_ld64_r(c, 8, 0x25f10a0u);
    c->x[0] = (uint64_t)(0x25f5000ull);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x9400u);
    c->x[30] = 0x15e7100ull; f_1646cd8(c);
L_15e7100:;
    c->x[22] = (uint32_t)(0u | 0x1u);
L_15e7104:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3508u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x15e7118u);
L_15e7118:;
    g_mov64(c, 0x277u);
    g_ldst_s(c, 0x645ee8u);
    g_ld64_u(c, 0x7d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15e712cu);
    g_ld64_r(c, 21, 0x25f5128u);
    c->x[24] = (uint64_t)(0x1d1f000ull);
    c->x[19] = (uint64_t)(0ull | 0ull);
    c->x[20] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    g_addi64(c, 0xefc318u);
L_15e7144:;
    g_ldst_x(c, 0x5d4ee8u);
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { goto L_15e7178; }
    g_ldst_x(c, 0x5b2303u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x15e7164ull; f_164671c(c);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    goto L_15e7188;
L_15e7178:;
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[3] = (uint32_t)(0u | 0u);
L_15e7188:;
    c->x[30] = 0x15e718cull; f_1646844(c);
    g_addi64(c, 0x1273u);
    g_addsub_is(c, 0x16e7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15e7144; }
L_15e7198:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x33fbu);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_ldp64_d(c, 0x1d7f3au);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_15e71bc(Cpu *c) {
    FN_ENTER(0x15e71bcull);
L_15e71bc:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x7d08u);
    rt_blr(c, 8, 0x15e71e4u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x15e71ecull; f_16e7504(c);
    c->x[8] = (uint64_t)(c->x[0] + ((uint64_t)(int64_t)(int32_t)c->x[19] << 4));
    g_ldp64_d(c, 0x1f2274u);
    if (c->x[19] == 0) { goto L_15e7200; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x15e7200ull; f_19936c8(c);
L_15e7200:;
    if (c->x[20] == 0) { goto L_15e7384; }
    g_ld64_u(c, 0x22280u);
    g_addi64(c, 0x3e8u);
    c->x[30] = 0x15e7210ull; f_12075dc(c);
    g_ldp64_d(c, 0x17e88u);
    if (c->x[8] == 0) { goto L_15e7378; }
    g_ld32_u(c, 0x1108u);
    g_addsub_is(c, 0x491fu);
    if (COND_LT(c)) { goto L_15e7378; }
    g_ld64_u(c, 0x6a8u);
    g_ld8_u(c, 0x24109u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] ^ 0x1u);
    g_st8_u(c, 0x24109u);
    g_ld64_u(c, 0x6a8u);
    g_ld8_u(c, 0x24109u);
    if ((uint32_t)c->x[9] != 0) { goto L_15e7378; }
    g_ld64_u(c, 0x5908u);
    if (c->x[8] == 0) { goto L_15e7378; }
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x15e7254ull; f_1007268(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0xfffffc19u);
    c->x[3] = (uint32_t)(0x5u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15e7268ull; f_15e7448(c);
    g_ld64_u(c, 0x6a8u);
    g_ld64_u(c, 0x5518u);
    if (c->x[24] == 0) { goto L_15e72a8; }
    c->x[22] = (uint32_t)(0x5u);
L_15e7278:;
    g_ld64_u(c, 0xb08u);
    g_ld32_u(c, 0x2117u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x15e728cull; f_1007268(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x15e72a0ull; f_15e7448(c);
    g_ld64_u(c, 0x318u);
    if (c->x[24] != 0) { __asm__ volatile("" ::: "memory"); goto L_15e7278; }
L_15e72a8:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x15e72b4ull; f_1007268(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0xfffffc19u);
    c->x[3] = (uint32_t)(0x5u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15e72c8ull; f_15e7448(c);
    g_ld64_u(c, 0x6b5u);
    g_ld64_u(c, 0x5aa8u);
    if (c->x[8] == 0) { goto L_15e7378; }
    g_ld64_u(c, 0x56a0u);
    if (c->x[0] == 0) { goto L_15e72ec; }
L_15e72dc:;
    g_ld64_u(c, 0x16u);
    c->x[30] = 0x15e72e4ull; f_19935d8(c);
    g_mov64(c, 0x2c0u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_15e72dc; }
L_15e72ec:;
    g_ld64_u(c, 0x52aau);
    g_st64_u(c, 0x56bfu);
    if (c->x[10] == 0) { goto L_15e7374; }
    g_addi64(c, 0x1549u);
    c->x[8] = (uint64_t)(c->x[10] & 0x3ull);
    g_addsub_is(c, 0x6d3fu);
    if (COND_CS(c)) { goto L_15e7310; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_15e7354;
L_15e7310:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
L_15e7318:;
    g_ld64_u(c, 0x4eabu);
    c->x[12] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    g_addi64(c, 0x4129u);
    g_ldst_x(c, 0x19b17fu);
    g_ld64_u(c, 0x4eabu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[12]);
    g_st64_u(c, 0x57fu);
    g_ld64_u(c, 0x4eabu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[12]);
    g_st64_u(c, 0x97fu);
    g_ld64_u(c, 0x4eabu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[12]);
    g_st64_u(c, 0xd7fu);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15e7318; }
L_15e7354:;
    if (c->x[8] == 0) { goto L_15e7374; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(0ull - c->x[8]);
L_15e7360:;
    g_ld64_u(c, 0x4eaau);
    g_ldst_x(c, 0x19a55fu);
    g_addi64(c, 0x8129u);
    g_addi64(c, 0x1108u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_15e7360; }
L_15e7374:;
    g_st64_u(c, 0x5abfu);
L_15e7378:;
    if (c->x[20] == 0) { goto L_15e7384; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x15e7384ull; f_1993698(c);
L_15e7384:;
    if (c->x[19] == 0) { goto L_15e7390; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x15e7390ull; f_1993698(c);
L_15e7390:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_15e73a8(Cpu *c) {
    FN_ENTER(0x15e73a8ull);
L_15e73a8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    rt_blr(c, 8, 0x15e73ccu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15e73fc; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 8, 0x15e73e4u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 8, 0x15e73f8u);
    goto L_15e7400;
L_15e73fc:;
    c->x[0] = (uint32_t)(0u | 0u);
L_15e7400:;
    g_ldp32_d(c, 0x2b5128u);
    c->x[21] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9] * (uint32_t)c->x[0]);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 8, 0x15e741cu);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[21] + (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_15e7430(Cpu *c) {
    FN_ENTER(0x15e7430ull);
L_15e7430:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_15e7438(Cpu *c) {
    FN_ENTER(0x15e7438ull);
L_15e7438:;
    g_addsub_is(c, 0x87fu);
    g_csel(c, 0x207fe3u);
    c->x[1] = (uint32_t)(0xfffffc19u);
    TAIL_CALL(f_15e7448(c));
}
void f_15e7448(Cpu *c) {
    FN_ENTER(0x15e7448ull);
L_15e7448:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x13f9u);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x18u);
    c->x[30] = 0x15e7478ull; f_16e7504(c);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x7d08u);
    g_mov64(c, 0x19u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x15e748cu);
    c->x[8] = (uint64_t)(c->x[25] + ((uint64_t)(int64_t)(int32_t)c->x[0] << 3));
    g_mov64(c, 0x300u);
    g_ld64_u(c, 0x5d16u);
    g_ldp64_d(c, 0x16128u);
    g_ld64_u(c, 0x7d08u);
    g_ld32_u(c, 0x3937u);
    rt_blr(c, 8, 0x15e74a8u);
    c->x[8] = (uint64_t)(c->x[25] + ((uint64_t)(int64_t)(int32_t)c->x[0] << 4));
    g_ld64_u(c, 0x3d09u);
    g_st64_u(c, 0x3e9u);
    g_ld64_u(c, 0x4100u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_15e74c4; }
    c->x[30] = 0x15e74c4ull; f_19936c8(c);
L_15e74c4:;
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x3e5u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x15e74e4ull; f_1701d78(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_15e74f0; }
    c->x[30] = 0x15e74f0ull; f_1993698(c);
L_15e74f0:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_15e74fc; }
    c->x[30] = 0x15e74fcull; f_1993698(c);
L_15e74fc:;
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x13f9u);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_15e7518(Cpu *c) {
    FN_ENTER(0x15e7518ull);
L_15e7518:;
    return;
}
void f_15e751c(Cpu *c) {
    FN_ENTER(0x15e751cull);
L_15e751c:;
    return;
}
void f_15e7520(Cpu *c) {
    FN_ENTER(0x15e7520ull);
L_15e7520:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0xbf9u);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0u | 0x2u);
    rt_blr(c, 8, 0x15e7554u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15e758c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1108u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15e756cu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15e7584u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    goto L_15e7594;
L_15e758c:;
    c->x[22] = (uint32_t)(0u | 0u);
    c->x[23] = (uint32_t)(0u | 0u);
L_15e7594:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4508u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15e75a8u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[22] = (uint32_t)(0u + (uint32_t)c->x[23] * (uint32_t)c->x[22]);
    c->x[30] = 0x15e75b4ull; f_16e7504(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x7d08u);
    g_mov64(c, 0x19u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15e75c8u);
    c->x[8] = (uint64_t)(c->x[25] + ((uint64_t)(int64_t)(int32_t)c->x[0] << 3));
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x5d17u);
    g_ldp64_d(c, 0x14d28u);
    g_ld64_u(c, 0x7d08u);
    g_ld32_u(c, 0x3938u);
    rt_blr(c, 8, 0x15e75e4u);
    c->x[8] = (uint64_t)(c->x[25] + ((uint64_t)(int64_t)(int32_t)c->x[0] << 4));
    g_ld64_u(c, 0x3d09u);
    g_st64_u(c, 0x3e9u);
    g_ld64_u(c, 0x4100u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_15e7600; }
    c->x[30] = 0x15e7600ull; f_19936c8(c);
L_15e7600:;
    g_addi64(c, 0x3e5u);
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x15e761cull; f_1701ad0(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_15e7628; }
    c->x[30] = 0x15e7628ull; f_1993698(c);
L_15e7628:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4108u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15e763cu);
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_15e7658(Cpu *c) {
    FN_ENTER(0x15e7658ull);
L_15e7658:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    rt_blr(c, 8, 0x15e7688u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15e76b8; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 8, 0x15e76a0u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 8, 0x15e76b4u);
    goto L_15e76bc;
L_15e76b8:;
    c->x[0] = (uint32_t)(0u | 0u);
L_15e76bc:;
    g_ldp32_d(c, 0x2b5128u);
    c->x[23] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9] * (uint32_t)c->x[0]);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 8, 0x15e76d8u);
    g_addsub_is(c, 0xadfu);
    c->x[1] = (uint32_t)((uint32_t)c->x[23] + (uint32_t)c->x[0]);
    g_csel(c, 0x207fe3u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x15e76f0ull; f_15e7448(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4102u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(rt_br(c, 2));
}
void f_15e7714(Cpu *c) {
    FN_ENTER(0x15e7714ull);
L_15e7714:;
    g_ld8_u(c, 0x28008u);
    g_addsub_is(c, 0x91fu);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_csel(c, 0x7d00u);
    return;
}
void f_15e7728(Cpu *c) {
    FN_ENTER(0x15e7728ull);
L_15e7728:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_15e7730(Cpu *c) {
    FN_ENTER(0x15e7730ull);
L_15e7730:;
    g_addsub_is(c, 0x203fu);
    g_csel(c, 0x207fe0u);
    return;
}
void f_15e773c(Cpu *c) {
    FN_ENTER(0x15e773cull);
L_15e773c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_15e7744(Cpu *c) {
    FN_ENTER(0x15e7744ull);
L_15e7744:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_15e774c(Cpu *c) {
    FN_ENTER(0x15e774cull);
L_15e774c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_15e7754(Cpu *c) {
    FN_ENTER(0x15e7754ull);
L_15e7754:;
    g_ld64_u(c, 0x40au);
    g_ld64_u(c, 0x429u);
    g_addi64(c, 0x154bu);
    c->x[12] = (uint64_t)(c->x[11] & c->x[10]);
    if (c->x[12] == 0) { goto L_15e777c; }
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CC(c)) { goto L_15e7780; }
    c->x[13] = (uint64_t)(udiv64(c->x[9], c->x[10]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[13] * c->x[10]);
    goto L_15e7780;
L_15e777c:;
    c->x[9] = (uint64_t)(c->x[11] & c->x[9]);
L_15e7780:;
    g_ld64_u(c, 0xfu);
    g_ldst_x(c, 0x5ba5eeu);
L_15e7788:;
    g_mov64(c, 0x1cdu);
    g_ld64_u(c, 0x1aeu);
    g_addsub_rs(c, 0x185dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15e7788; }
    g_addi64(c, 0x1000eu);
    g_addsub_rs(c, 0x1b9bfu);
    if (COND_EQ(c)) { goto L_15e77cc; }
    g_ld64_u(c, 0x5b0u);
    if (c->x[12] == 0) { goto L_15e77c0; }
    g_addsub_rs(c, 0x1aa1fu);
    if (COND_CC(c)) { goto L_15e77c4; }
    c->x[17] = (uint64_t)(udiv64(c->x[16], c->x[10]));
    c->x[16] = (uint64_t)(c->x[16] - c->x[17] * c->x[10]);
    goto L_15e77c4;
L_15e77c0:;
    c->x[16] = (uint64_t)(c->x[16] & c->x[11]);
L_15e77c4:;
    g_addsub_rs(c, 0x1a61fu);
    if (COND_EQ(c)) { goto L_15e7800; }
L_15e77cc:;
    g_ld64_u(c, 0x30u);
    if (c->x[16] == 0) { goto L_15e77fc; }
    g_ld64_u(c, 0x610u);
    if (c->x[12] == 0) { goto L_15e77f0; }
    g_addsub_rs(c, 0x1aa1fu);
    if (COND_CC(c)) { goto L_15e77f4; }
    c->x[17] = (uint64_t)(udiv64(c->x[16], c->x[10]));
    c->x[16] = (uint64_t)(c->x[16] - c->x[17] * c->x[10]);
    goto L_15e77f4;
L_15e77f0:;
    c->x[16] = (uint64_t)(c->x[16] & c->x[11]);
L_15e77f4:;
    g_addsub_rs(c, 0x1a61fu);
    if (COND_EQ(c)) { goto L_15e7800; }
L_15e77fc:;
    g_ldst_x(c, 0x59a5ffu);
L_15e7800:;
    g_ld64_u(c, 0x2fu);
    if (c->x[15] == 0) { goto L_15e7838; }
    g_ld64_u(c, 0x5efu);
    if (c->x[12] == 0) { goto L_15e7824; }
    g_addsub_rs(c, 0x1a9ffu);
    if (COND_CC(c)) { goto L_15e7828; }
    c->x[11] = (uint64_t)(udiv64(c->x[15], c->x[10]));
    c->x[15] = (uint64_t)(c->x[15] - c->x[11] * c->x[10]);
    goto L_15e7828;
L_15e7824:;
    c->x[15] = (uint64_t)(c->x[15] & c->x[11]);
L_15e7828:;
    g_addsub_rs(c, 0x1a5ffu);
    if (COND_EQ(c)) { goto L_15e7838; }
    g_ld64_u(c, 0x9u);
    g_ldst_x(c, 0x59bd2du);
L_15e7838:;
    g_ld64_u(c, 0x29u);
    g_st64_u(c, 0x1a9u);
    g_st64_u(c, 0x3fu);
    g_ld64_u(c, 0xc09u);
    g_addi64(c, 0x1529u);
    g_st64_u(c, 0xc09u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0x121c1u);
    g_st64_u(c, 0x909u);
    return;
}
void f_15e7860(Cpu *c) {
    FN_ENTER(0x15e7860ull);
L_15e7860:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x26429e8ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x15e787cull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x15e7884ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x15e788cull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x15e7894ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x15e789cull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x15e78a4ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_15e78b4(Cpu *c) {
    FN_ENTER(0x15e78b4ull);
L_15e78b4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2642000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x9e8273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x15e78e4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x15e78f4ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x15e7910ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x15e7920ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x15e793cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x15e794cull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x15e7968ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x15e7978ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x15e7990ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x15e79a0ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x15e7860ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_15e79d0(Cpu *c) {
    FN_ENTER(0x15e79d0ull);
L_15e79d0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25f84a8u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x275u);
    c->x[0] = (uint32_t)(0xa0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x429u);
    g_ldst_s(c, 0x1e81d08u);
    g_ldst_x(c, 0x19a269u);
    c->x[8] = (uint64_t)(0x25f8000ull);
    g_stp64_d(c, 0xb4fffu);
    g_ld64_u(c, 0x25908u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x38cea8u);
    g_ld64_r(c, 8, 0x25f84b8u);
    g_st64_u(c, 0x2a7fu);
    g_stp64_d(c, 0x114d13u);
    g_st64_u(c, 0x127fu);
    g_stp64_d(c, 0x54fffu);
    c->x[30] = 0x15e7a40ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0xad360000u);
    c->x[3] = (uint32_t)(0x62950000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0xb773u);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0xb66u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15e7a5cull; f_156b064(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x15e7a64ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ebf18u);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x5569fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x157e8u);
    g_ld64_u(c, 0x688u);
    if (c->x[8] == 0) { goto L_15e7a90; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_15e7ab8; }
L_15e7a90:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15e7a98ull; f_19936c8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15e7aa0ull; f_19936e8(c);
    g_ld64_u(c, 0x680u);
    g_stp64_d(c, 0x152b4u);
    if (c->x[0] == 0) { goto L_15e7ab0; }
    c->x[30] = 0x15e7ab0ull; f_19936f8(c);
L_15e7ab0:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15e7ab8ull; f_1993698(c);
L_15e7ab8:;
    g_ld64_u(c, 0x1a60u);
    g_stp64_d(c, 0xb4eb4u);
    if (c->x[0] == 0) { goto L_15e7ac8; }
    c->x[30] = 0x15e7ac8ull; f_1993698(c);
L_15e7ac8:;
    g_st64_u(c, 0x67fu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_15e7adc(Cpu *c) {
    FN_ENTER(0x15e7adcull);
L_15e7adc:;
    g_addi64(c, 0xe07ffu);
    g_st64_u(c, 0x53f7u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x15e7b0cu);
    g_mov64(c, 0x15u);
    g_ld64_r(c, 0, 0x25ec280u);
    c->x[30] = 0x15e7b1cull; f_1588cec(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x1660u);
    g_addi64(c, 0x487a8u);
    c->x[30] = 0x15e7b2cull; f_156b6cc(c);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1909u);
    g_addi64(c, 0x587a8u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 9, 0x15e7b40u);
    g_ld64_u(c, 0x1660u);
    c->x[30] = 0x15e7b48ull; f_156b180(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15e7be4; }
    g_ldst_s(c, 0x1a81fa0u);
    if (c->x[0] == 0) { goto L_15e7be4; }
    c->x[30] = 0x15e7b58ull; f_1225e70(c);
    g_mov64(c, 0x16u);
    g_ldst_s(c, 0x1b01fa0u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x7917u);
    g_ldst_s(c, 0x1a81fa8u);
    g_st64_u(c, 0x37e8u);
    g_st64_u(c, 0x3be0u);
    if (c->x[0] == 0) { goto L_15e7b7c; }
    c->x[30] = 0x15e7b7cull; f_19936c8(c);
L_15e7b7c:;
    g_addi64(c, 0x483e8u);
    g_addi64(c, 0x683e1u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 23, 0x15e7b8cu);
    g_ldst_s(c, 0x1b813a8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_15e7ba0; }
    g_ldst_s(c, 0x1bc0bbfu);
    g_ldst_s(c, 0x1b803bfu);
    goto L_15e7bac;
L_15e7ba0:;
    g_ldst_s(c, 0x1c81fa8u);
    g_st32_u(c, 0x11fu);
    g_ldst_s(c, 0x1c00fbfu);
L_15e7bac:;
    g_addi64(c, 0x487a0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x15e7bb8ull; f_1993798(c);
    g_ldp64_d(c, 0x157d09u);
    g_addi64(c, 0x483e0u);
    g_stp64_d(c, 0x157fffu);
    g_stp64_d(c, 0xf17509u);
    g_ld64_u(c, 0x27e8u);
    g_st64_u(c, 0x27ffu);
    g_ldst_s(c, 0x1b80fa8u);
    c->x[30] = 0x15e7bd8ull; f_1993608(c);
    g_ld64_u(c, 0x3be0u);
    if (c->x[0] == 0) { goto L_15e7be4; }
    c->x[30] = 0x15e7be4ull; f_1993698(c);
L_15e7be4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d08u);
    g_addi64(c, 0x487a1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15e7bf8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3116u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x15e7c10u);
    c->x[1] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 22, 0x15e7c1cu);
    g_ldp64_d(c, 0x94c16u);
    g_addi64(c, 0x483e8u);
    c->x[30] = 0x15e7c28ull; f_156b760(c);
    c->x[2] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    g_addi64(c, 0x483e1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x15e7c38ull; f_105758c(c);
    g_addi64(c, 0x483e0u);
    c->x[30] = 0x15e7c40ull; f_1993608(c);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x15e7c50u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15e7d84; }
    g_addi64(c, 0x483e0u);
    c->x[30] = 0x15e7c5cull; f_1092434(c);
    g_addi64(c, 0x283e0u);
    g_addi64(c, 0x483e1u);
    c->x[30] = 0x15e7c68ull; f_115487c(c);
    g_ld64_u(c, 0x1660u);
    g_addi64(c, 0x103e8u);
    c->x[30] = 0x15e7c74ull; f_156b760(c);
    g_addi64(c, 0x283e0u);
    g_addi64(c, 0x103e1u);
    c->x[30] = 0x15e7c80ull; f_11550d8(c);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x15e7c88ull; f_1993608(c);
    c->x[8] = (uint64_t)(0x25f0000ull);
    c->x[9] = (uint64_t)(0x25f0000ull);
    (void)(logic32(c, (uint32_t)c->x[20] & 0x1u));
    g_ld64_u(c, 0x2e908u);
    g_ld64_u(c, 0x2ed29u);
    g_csel(c, 0x8a121u);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x15e7ca8ull; f_1993638(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7d08u);
    rt_blr(c, 8, 0x15e7cc0u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x15e7cc8ull; f_16e7504(c);
    c->x[8] = (uint64_t)(c->x[0] + ((uint64_t)(int64_t)(int32_t)c->x[19] << 4));
    c->x[0] = (uint32_t)(0x50u);
    g_ld64_u(c, 0x3d08u);
    g_ld64_u(c, 0x36913u);
    c->x[30] = 0x15e7cdcull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x483e0u);
    c->x[30] = 0x15e7ce8ull; f_10926d4(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x23u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x15e7cfcull; f_1204c7c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x15e7d04ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25f2b40u);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x5569fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x157e8u);
    g_ld64_u(c, 0x1288u);
    if (c->x[8] == 0) { goto L_15e7d30; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_15e7d58; }
L_15e7d30:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15e7d38ull; f_19936c8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15e7d40ull; f_19936e8(c);
    g_ld64_u(c, 0x1280u);
    g_stp64_d(c, 0x752b4u);
    if (c->x[0] == 0) { goto L_15e7d50; }
    c->x[30] = 0x15e7d50ull; f_19936f8(c);
L_15e7d50:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15e7d58ull; f_1993698(c);
L_15e7d58:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x17eb4u);
    c->x[30] = 0x15e7d68ull; f_1572348(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_15e7d74; }
    c->x[30] = 0x15e7d74ull; f_1993698(c);
L_15e7d74:;
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x15e7d7cull; f_1993608(c);
    g_addi64(c, 0x483e0u);
    c->x[30] = 0x15e7d84ull; f_10924e0(c);
L_15e7d84:;
    g_ldst_s(c, 0x1b01fa0u);
    if (c->x[0] == 0) { goto L_15e7d90; }
    c->x[30] = 0x15e7d90ull; f_1993698(c);
L_15e7d90:;
    g_addi64(c, 0x487a0u);
    c->x[30] = 0x15e7d98ull; f_1993608(c);
    g_ldp64_d(c, 0x357fddu);
    g_ld64_u(c, 0x53f7u);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_addi64(c, 0xe03ffu);
    return;
}
void f_15e7db0(Cpu *c) {
    FN_ENTER(0x15e7db0ull);
L_15e7db0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x28u);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x429u);
    g_ldst_s(c, 0x1e81d08u);
    g_ldst_x(c, 0x19a269u);
    g_ld64_u(c, 0x674u);
    if (c->x[20] == 0) { goto L_15e7df8; }
    g_addi64(c, 0x18280u);
    c->x[30] = 0x15e7de4ull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x15e7decull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x15e7df4ull; f_19935d8(c);
    g_st64_u(c, 0x67fu);
L_15e7df8:;
    g_ld64_u(c, 0x1a60u);
    if (c->x[0] == 0) { goto L_15e7e04; }
    c->x[30] = 0x15e7e04ull; f_1993698(c);
L_15e7e04:;
    g_ld64_u(c, 0xe60u);
    if (c->x[0] == 0) { goto L_15e7e18; }
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1993698(c));
L_15e7e18:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_15e7e24(Cpu *c) {
    FN_ENTER(0x15e7e24ull);
L_15e7e24:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25f84c0u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x293u);
    g_addi64(c, 0x18109u);
    g_addi64(c, 0x198108u);
    g_st64_u(c, 0x289u);
    g_ldst_s(c, 0x58ce68u);
    g_ldst_s(c, 0x1b01e75u);
    if (c->x[21] == 0) { goto L_15e7e78; }
    g_addi64(c, 0x182a0u);
    c->x[30] = 0x15e7e64ull; f_1993608(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15e7e6cull; f_1993608(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15e7e74ull; f_19935d8(c);
    g_st64_u(c, 0x69fu);
L_15e7e78:;
    g_ld64_u(c, 0x1a80u);
    if (c->x[0] == 0) { goto L_15e7e84; }
    c->x[30] = 0x15e7e84ull; f_1993698(c);
L_15e7e84:;
    g_ld64_u(c, 0xe80u);
    if (c->x[0] == 0) { goto L_15e7e90; }
    c->x[30] = 0x15e7e90ull; f_1993698(c);
L_15e7e90:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_15e3afc(c));
}
void f_15e7ea4(Cpu *c) {
    FN_ENTER(0x15e7ea4ull);
L_15e7ea4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1001d08u);
    c->x[21] = (uint64_t)(c->x[0] + c->x[8]);
    g_ld64_r(c, 8, 0x25f84c0u);
    g_addi64(c, 0x18109u);
    g_addi64(c, 0x198108u);
    g_mov64(c, 0x2b3u);
    g_st64_u(c, 0x2a9u);
    g_ldst_s(c, 0x58ce68u);
    g_ld64_u(c, 0x6b4u);
    if (c->x[20] == 0) { goto L_15e7f00; }
    g_addi64(c, 0x18280u);
    c->x[30] = 0x15e7eecull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x15e7ef4ull; f_1993608(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x15e7efcull; f_19935d8(c);
    g_st64_u(c, 0x6bfu);
L_15e7f00:;
    g_ld64_u(c, 0x1aa0u);
    if (c->x[0] == 0) { goto L_15e7f0c; }
    c->x[30] = 0x15e7f0cull; f_1993698(c);
L_15e7f0c:;
    g_ld64_u(c, 0xea0u);
    if (c->x[0] == 0) { goto L_15e7f18; }
    c->x[30] = 0x15e7f18ull; f_1993698(c);
L_15e7f18:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_15e3afc(c));
}
void f_15e7f2c(Cpu *c) {
    FN_ENTER(0x15e7f2cull);
L_15e7f2c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25f84c0u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_addi64(c, 0x18109u);
    g_addi64(c, 0x198108u);
    g_st64_u(c, 0x269u);
    g_ldst_s(c, 0x58ce88u);
    g_ldst_s(c, 0x1b01e95u);
    if (c->x[21] == 0) { goto L_15e7f80; }
    g_addi64(c, 0x182a0u);
    c->x[30] = 0x15e7f6cull; f_1993608(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15e7f74ull; f_1993608(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15e7f7cull; f_19935d8(c);
    g_st64_u(c, 0x67fu);
L_15e7f80:;
    g_ld64_u(c, 0x1a60u);
    if (c->x[0] == 0) { goto L_15e7f8c; }
    c->x[30] = 0x15e7f8cull; f_1993698(c);
L_15e7f8c:;
    g_ld64_u(c, 0xe60u);
    if (c->x[0] == 0) { goto L_15e7f98; }
    c->x[30] = 0x15e7f98ull; f_1993698(c);
L_15e7f98:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x15e7fa0ull; f_15e3afc(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_19935d8(c));
}
void f_15e7fb4(Cpu *c) {
    FN_ENTER(0x15e7fb4ull);
L_15e7fb4:;
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1001d08u);
    c->x[0] = (uint64_t)(c->x[0] + c->x[8]);
    TAIL_CALL(f_15e7f2c(c));
}
void f_15e7fc4(Cpu *c) {
    FN_ENTER(0x15e7fc4ull);
L_15e7fc4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x88u);
    g_mov64(c, 0x69u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[11] = (uint32_t)((uint32_t)c->x[1] - 0x30u);
    g_addsub_is(c, 0xa97fu);
    if (COND_HI(c)) { goto L_15e80ec; }
    c->x[12] = 0x1d1ff94ull;
    g_ldst_x(c, 0x5d2d8bu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[12]);
    { uint64_t jt_ = c->x[11]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x15e7ffcu: goto L_15e7ffc; case 0x15e8024u: goto L_15e8024; case 0x15e8038u: goto L_15e8038; case 0x15e8074u: goto L_15e8074; case 0x15e80b0u: goto L_15e80b0; case 0x15e80f8u: goto L_15e80f8; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_15e7ffc:;
    g_addsub_is(c, 0x495fu);
    if (COND_EQ(c)) { goto L_15e8164; }
    g_addsub_is(c, 0x295fu);
    if (COND_NE(c)) { goto L_15e802c; }
    g_ld64_u(c, 0xbu);
    g_ldst_s(c, 0x1e81d6bu);
    c->x[11] = (uint64_t)(c->x[0] + c->x[11]);
    g_ld8_u(c, 0x2816bu);
    if ((uint32_t)c->x[11] != 0) { goto L_15e8134; }
    goto L_15e8158;
L_15e8024:;
    g_addsub_is(c, 0x495fu);
    if (COND_NE(c)) { goto L_15e812c; }
L_15e802c:;
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[19] = (uint32_t)(0u | 0x30u);
    goto L_15e81e0;
L_15e8038:;
    g_addsub_is(c, 0x295fu);
    if (COND_EQ(c)) { goto L_15e8120; }
    g_addsub_is(c, 0x695fu);
    if (COND_EQ(c)) { goto L_15e8180; }
    g_addsub_is(c, 0x495fu);
    if (COND_NE(c)) { goto L_15e818c; }
    g_ld64_u(c, 0xbu);
    g_ldst_s(c, 0x1e81d6bu);
    c->x[11] = (uint64_t)(c->x[0] + c->x[11]);
    g_ld8_u(c, 0x2816bu);
    g_addsub_is(c, 0x97fu);
    c->x[11] = (uint32_t)(0u | 0x30u);
    g_csel(c, 0x20ad73u);
    c->x[6] = (uint32_t)(0u | 0x3u);
    goto L_15e81e0;
L_15e8074:;
    g_addsub_is(c, 0x295fu);
    if (COND_EQ(c)) { goto L_15e8120; }
    g_addsub_is(c, 0x695fu);
    if (COND_EQ(c)) { goto L_15e81a0; }
    g_addsub_is(c, 0x495fu);
    if (COND_NE(c)) { goto L_15e81ac; }
    g_ld64_u(c, 0xbu);
    g_ldst_s(c, 0x1e81d6bu);
    c->x[11] = (uint64_t)(c->x[0] + c->x[11]);
    g_ld8_u(c, 0x2816bu);
    g_addsub_is(c, 0x97fu);
    c->x[11] = (uint32_t)(0u | 0x30u);
    g_csel(c, 0x20ad73u);
    c->x[6] = (uint32_t)(0u | 0xfffffffcu);
    goto L_15e81e0;
L_15e80b0:;
    g_addsub_is(c, 0x295fu);
    if (COND_EQ(c)) { goto L_15e8120; }
    g_addsub_is(c, 0x695fu);
    if (COND_EQ(c)) { goto L_15e81c0; }
    g_addsub_is(c, 0x495fu);
    if (COND_NE(c)) { goto L_15e81cc; }
    g_ld64_u(c, 0xbu);
    g_ldst_s(c, 0x1e81d6bu);
    c->x[11] = (uint64_t)(c->x[0] + c->x[11]);
    g_ld8_u(c, 0x2816bu);
    g_addsub_is(c, 0x97fu);
    c->x[11] = (uint32_t)(0u | 0x30u);
    g_csel(c, 0x20ad73u);
    c->x[6] = (uint32_t)(0u | 0xfffffffbu);
    goto L_15e81e0;
L_15e80ec:;
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    goto L_15e81e0;
L_15e80f8:;
    c->x[11] = (uint32_t)(0u | 0xfffffffcu);
    c->x[12] = (uint32_t)(0u | 0x30u);
    g_addsub_is(c, 0x495fu);
    c->x[13] = (uint32_t)(0x35u);
    c->x[14] = (uint32_t)(0x33u);
    g_csel(c, 0x35cdu);
    g_addsub_is(c, 0x295fu);
    g_csel(c, 0x3593u);
    g_csel(c, 0x7d66u);
    goto L_15e81e0;
L_15e8120:;
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[19] = (uint32_t)(0x35u);
    goto L_15e81e0;
L_15e812c:;
    g_addsub_is(c, 0x295fu);
    if (COND_NE(c)) { goto L_15e8158; }
L_15e8134:;
    g_ld32_u(c, 0x12bu);
    g_addsub_is(c, 0x897fu);
    c->x[13] = (uint32_t)(0x33u);
    c->x[12] = (uint32_t)(0x32u);
    g_csel(c, 0x2035adu);
    g_addsub_is(c, 0x897fu);
    g_csel(c, 0x5b593u);
    g_csel(c, 0x5ffe6u);
    goto L_15e81e0;
L_15e8158:;
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[19] = (uint32_t)(0x31u);
    goto L_15e81e0;
L_15e8164:;
    g_ld32_u(c, 0x12bu);
    c->x[6] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x897fu);
    c->x[11] = (uint32_t)(0x35u);
    c->x[12] = (uint32_t)(0x32u);
    g_csel(c, 0x5ad93u);
    goto L_15e81e0;
L_15e8180:;
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[19] = (uint32_t)(0x34u);
    goto L_15e81e0;
L_15e818c:;
    c->x[6] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x895fu);
    c->x[11] = (uint32_t)(0x32u);
    g_csel(c, 0x20ad73u);
    goto L_15e81e0;
L_15e81a0:;
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[19] = (uint32_t)(0x32u);
    goto L_15e81e0;
L_15e81ac:;
    c->x[6] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x895fu);
    c->x[11] = (uint32_t)(0x33u);
    g_csel(c, 0x20ad73u);
    goto L_15e81e0;
L_15e81c0:;
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[19] = (uint32_t)(0x33u);
    goto L_15e81e0;
L_15e81cc:;
    c->x[6] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x895fu);
    c->x[11] = (uint32_t)(0x34u);
    c->x[12] = (uint32_t)(0x32u);
    g_csel(c, 0x2d93u);
L_15e81e0:;
    g_ld64_u(c, 0xbu);
    g_ldst_s(c, 0x1e81d6bu);
    c->x[0] = (uint64_t)(c->x[0] + c->x[11]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[10]);
    g_mov64(c, 0x124u);
    g_mov64(c, 0x105u);
    c->x[7] = (uint32_t)(0u | 0u);
    c->x[30] = 0x15e8204ull; f_15e3f44(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_15e8214(Cpu *c) {
    FN_ENTER(0x15e8214ull);
L_15e8214:;
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1c01d08u);
    c->x[0] = (uint64_t)(c->x[0] + c->x[8]);
    TAIL_CALL(f_15e7fc4(c));
}
void f_15e8224(Cpu *c) {
    FN_ENTER(0x15e8224ull);
L_15e8224:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] - 0x30u);
    g_addsub_is(c, 0x891fu);
    if (COND_HI(c)) { goto L_15e8240; }
    c->x[9] = 0x1d20050ull;
    g_ldst_x(c, 0x732120u);
    return;
L_15e8240:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_15e8248(Cpu *c) {
    FN_ENTER(0x15e8248ull);
L_15e8248:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] - 0x30u);
    g_addsub_is(c, 0x891fu);
    if (COND_HI(c)) { goto L_15e8264; }
    c->x[9] = 0x1d20050ull;
    g_ldst_x(c, 0x732120u);
    return;
L_15e8264:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_15e826c(Cpu *c) {
    FN_ENTER(0x15e826cull);
L_15e826c:;
    g_addsub_is(c, 0x6a85fu);
    if (COND_NE(c)) { goto L_15e8280; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2901u);
    TAIL_CALL(rt_br(c, 1));
L_15e8280:;
    return;
}
void f_15e8284(Cpu *c) {
    FN_ENTER(0x15e8284ull);
L_15e8284:;
    g_addsub_is(c, 0x6a85fu);
    if (COND_NE(c)) { goto L_15e82a4; }
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1881d08u);
    c->x[0] = (uint64_t)(c->x[0] + c->x[8]);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2901u);
    TAIL_CALL(rt_br(c, 1));
L_15e82a4:;
    return;
}
void f_15e82a8(Cpu *c) {
    FN_ENTER(0x15e82a8ull);
L_15e82a8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] - 0x30u);
    g_addsub_is(c, 0xa91fu);
    g_csel(c, 0x217fe0u);
    return;
}
void f_15e82b8(Cpu *c) {
    FN_ENTER(0x15e82b8ull);
L_15e82b8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] - 0x30u);
    g_addsub_is(c, 0xa91fu);
    g_csel(c, 0x217fe0u);
    return;
}
void f_15e82c8(Cpu *c) {
    FN_ENTER(0x15e82c8ull);
L_15e82c8:;
    g_ldst_s(c, 0x1b0cffcu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_addi64(c, 0x4307ffu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x15e82ecull; f_16e7504(c);
    c->x[21] = 0x1c8c1a0ull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0xed77ffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x1a80fbfu);
    c->x[30] = 0x15e8308ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x587a0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x15e8318ull; f_19935f8(c);
    g_ld64_u(c, 0x675u);
    if (c->x[21] == 0) { goto L_15e8380; }
    c->x[0] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x1676u);
    g_ld64_u(c, 0x14000u);
    g_addi64(c, 0x182b7u);
    c->x[30] = 0x15e8334ull; f_1588cec(c);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_r(c, 0, 0x25ee910u);
    c->x[30] = 0x15e8344ull; f_15bec08(c);
    c->x[3] = (uint32_t)((uint32_t)c->x[24] & 0x1u);
    c->x[4] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2e2u);
    c->x[30] = 0x15e835cull; f_156b434(c);
    g_ld64_u(c, 0x675u);
    if (c->x[21] == 0) { goto L_15e837c; }
    g_addi64(c, 0x182a0u);
    c->x[30] = 0x15e836cull; f_1993608(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15e8374ull; f_1993608(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15e837cull; f_19935d8(c);
L_15e837c:;
    g_st64_u(c, 0x67fu);
L_15e8380:;
    g_ld64_u(c, 0x1260u);
    g_ld32_u(c, 0x11c08u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_15e8450; }
    g_addsub_is(c, 0x4e91fu);
    if (COND_LE(c)) { goto L_15e83c4; }
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7d08u);
    rt_blr(c, 8, 0x15e83b0u);
    c->x[8] = (uint64_t)(c->x[20] + ((uint64_t)(int64_t)(int32_t)c->x[0] << 4));
    g_ld64_u(c, 0x3d08u);
    g_ld8_u(c, 0x160d08u);
    if ((uint32_t)c->x[8] == 0) { goto L_15e8518; }
    g_ld64_u(c, 0x1260u);
L_15e83c4:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    rt_blr(c, 8, 0x15e83d4u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    rt_blr(c, 8, 0x15e83e0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15e8450; }
    c->x[0] = (uint32_t)(0xf3a60000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x68fdu);
    c->x[30] = 0x15e83f0ull; f_144c6ec(c);
    g_ld64_u(c, 0x1268u);
    g_ld32_u(c, 0x11d03u);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    c->x[1] = (uint32_t)(0u | 0x100u);
    c->x[30] = 0x15e8408ull; f_19938c8(c);
    g_addi64(c, 0x587a0u);
    g_addi64(c, 0x183e1u);
    c->x[30] = 0x15e8414ull; f_1993748(c);
    g_ld64_u(c, 0x1260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    rt_blr(c, 8, 0x15e8428u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x3d17u);
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x3908u);
    g_ldp64_d(c, 0x32016u);
    if (c->x[0] == 0) { goto L_15e8538; }
    c->x[30] = 0x15e8448ull; f_19936d8(c);
    g_mov64(c, 0x14u);
    goto L_15e853c;
L_15e8450:;
    c->x[21] = (uint32_t)(0u | 0x1u);
L_15e8454:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3508u);
    c->x[2] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_addi64(c, 0x587a1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15e846cu);
    g_ld64_u(c, 0x1260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x15e8480u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    rt_blr(c, 8, 0x15e848cu);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15e84b4; }
    g_ld64_u(c, 0x1260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x15e84a4u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    rt_blr(c, 8, 0x15e84b0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15e84dc; }
L_15e84b4:;
    g_ld64_u(c, 0x1260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    rt_blr(c, 8, 0x15e84c8u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    rt_blr(c, 8, 0x15e84d4u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    goto L_15e84e0;
L_15e84dc:;
    c->x[8] = (uint32_t)(0u | 0u);
L_15e84e0:;
    g_ld64_u(c, 0x269u);
    g_ld64_u(c, 0x3929u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x15e84f4u);
    g_addi64(c, 0x587a0u);
    c->x[30] = 0x15e84fcull; f_1993608(c);
    g_addi64(c, 0x4303ffu);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ffcu);
    return;
L_15e8518:;
    c->x[0] = (uint32_t)(0xdb7b0000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x95e9u);
    c->x[30] = 0x15e8524ull; f_144c6ec(c);
    g_mov64(c, 0x1u);
    g_addi64(c, 0x587a0u);
    c->x[30] = 0x15e8530ull; f_1993748(c);
    c->x[21] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_15e8454;
L_15e8538:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_15e853c:;
    if (c->x[22] == 0) { goto L_15e857c; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0xd021u);
    g_ld64_u(c, 0xd442u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x15e855cull; f_1993708(c);
    if (c->x[0] == 0) { goto L_15e857c; }
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x8116u);
    g_stp64_d(c, 0x37e80u);
    if (c->x[20] == 0) { goto L_15e8588; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x15e8578ull; f_19936c8(c);
    goto L_15e8588;
L_15e857c:;
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x8116u);
    g_stp64_d(c, 0x37fffu);
L_15e8588:;
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 23, 0x15e8594u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x2c0u);
    if (c->x[0] == 0) { goto L_15e85a4; }
    c->x[30] = 0x15e85a4ull; f_1993698(c);
L_15e85a4:;
    if (c->x[20] == 0) { __asm__ volatile("" ::: "memory"); goto L_15e8454; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x15e85b0ull; f_1993698(c);
    __asm__ volatile("" ::: "memory"); goto L_15e8454;
}
void f_15e85b4(Cpu *c) {
    FN_ENTER(0x15e85b4ull);
L_15e85b4:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_ld64_u(c, 0xd15u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x15e85ecu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1909u);
    g_addi64(c, 0x3e8u);
    rt_blr(c, 9, 0x15e85fcu);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 21, 0x15e8610u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_15e861c; }
    c->x[30] = 0x15e861cull; f_1993698(c);
L_15e861c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_15e8630(Cpu *c) {
    FN_ENTER(0x15e8630ull);
L_15e8630:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x1bf5u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x8u);
    if ((uint32_t)c->x[2] != 0) { goto L_15e870c; }
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x1513u);
    if (c->x[0] == 0) { goto L_15e869c; }
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x15e8664ull; f_1228894(c);
    g_ld64_u(c, 0x280u);
    g_addi64(c, 0x3e8u);
    c->x[30] = 0x15e8670ull; f_1228f54(c);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x15e8678ull; f_12287cc(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x15e8684ull; f_1228e84(c);
    c->x[3] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    c->x[4] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x183e1u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x260u);
    goto L_15e86f8;
L_15e869c:;
    c->x[20] = 0x1c8c1a0ull;
    g_st64_u(c, 0xfffu);
    g_stp64_d(c, 0x97fffu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x15e86b4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x15e86c4ull; f_19935f8(c);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x37fffu);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x15e86d4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x15e86e4ull; f_19935f8(c);
    g_addi64(c, 0x183e1u);
    g_addi64(c, 0x3e2u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[3] = (uint32_t)(0u | 0u);
L_15e86f8:;
    c->x[30] = 0x15e86fcull; f_156b434(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x15e8704ull; f_1993608(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x15e870cull; f_1993608(c);
L_15e870c:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x1bf5u);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_15e8720(Cpu *c) {
    FN_ENTER(0x15e8720ull);
L_15e8720:;
    return;
}
void f_15e8724(Cpu *c) {
    FN_ENTER(0x15e8724ull);
L_15e8724:;
    return;
}
void f_15e8728(Cpu *c) {
    FN_ENTER(0x15e8728ull);
L_15e8728:;
    return;
}
void f_15e872c(Cpu *c) {
    FN_ENTER(0x15e872cull);
L_15e872c:;
    TAIL_CALL(f_19935d8(c));
}
void f_15e8730(Cpu *c) {
    FN_ENTER(0x15e8730ull);
L_15e8730:;
    TAIL_CALL(f_19935d8(c));
}
void f_15e8734(Cpu *c) {
    FN_ENTER(0x15e8734ull);
L_15e8734:;
    g_ldp64_d(c, 0x30028u);
    g_ld64_u(c, 0xc09u);
    c->x[0] = (uint64_t)(c->x[8] + (uint64_t)((int64_t)c->x[9] >> 1));
    if (((c->x[9] >> 0) & 1) == 0) { goto L_15e874c; }
    g_ld64_u(c, 0x8u);
    g_ldst_x(c, 0x1b8501u);
L_15e874c:;
    TAIL_CALL(rt_br(c, 1));
}
void f_15e8750(Cpu *c) {
    FN_ENTER(0x15e8750ull);
L_15e8750:;
    return;
}
void f_15e8754(Cpu *c) {
    FN_ENTER(0x15e8754ull);
L_15e8754:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2642a90ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x15e8770ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x15e8778ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x15e8780ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x15e8788ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x15e8790ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x15e8798ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_15e87a8(Cpu *c) {
    FN_ENTER(0x15e87a8ull);
L_15e87a8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2642000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xa90273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x15e87d8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x15e87e8ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x15e8804ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x15e8814ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x15e8830ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x15e8840ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x15e885cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x15e886cull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x15e8884ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x15e8894ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x15e8754ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_15e88c4(Cpu *c) {
    FN_ENTER(0x15e88c4ull);
L_15e88c4:;
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0x429u);
    g_ldst_s(c, 0x1e81d08u);
    g_ldst_x(c, 0x19a009u);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_stp64_d(c, 0x303ffu);
    g_st32_u(c, 0x1808u);
    return;
}
void f_15e88e8(Cpu *c) {
    FN_ENTER(0x15e88e8ull);
L_15e88e8:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x93u);
    g_mov64(c, 0x74u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x17u);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] - 0x37u);
    g_addsub_is(c, 0x1491fu);
    if (COND_HI(c)) { goto L_15e8960; }
    c->x[9] = 0x1d20064ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x15e8930u: goto L_15e8930; case 0x15e896cu: goto L_15e896c; case 0x15e8980u: goto L_15e8980; case 0x15e89bcu: goto L_15e89bc; case 0x15e89e4u: goto L_15e89e4; case 0x15e8a0cu: goto L_15e8a0c; case 0x15e8a30u: goto L_15e8a30; case 0x15e8a50u: goto L_15e8a50; case 0x15e8a84u: goto L_15e8a84; case 0x15e8aacu: goto L_15e8aac; case 0x15e8ad8u: goto L_15e8ad8; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_15e8930:;
    g_addsub_is(c, 0x2abfu);
    if (COND_EQ(c)) { goto L_15e8bb8; }
    g_addsub_is(c, 0x4abfu);
    if (COND_NE(c)) { goto L_15e8974; }
    g_ld32_u(c, 0x288u);
    g_addsub_is(c, 0x491fu);
    if (COND_LT(c)) { goto L_15e8a24; }
    g_addsub_is(c, 0xa91fu);
    if (COND_GE(c)) { goto L_15e8c90; }
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[24] = (uint32_t)(0x3bu);
    goto L_15e8cc8;
L_15e8960:;
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[22]);
    goto L_15e8cc8;
L_15e896c:;
    g_addsub_is(c, 0x4abfu);
    if (COND_NE(c)) { goto L_15e8b20; }
L_15e8974:;
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[24] = (uint32_t)(0x37u);
    goto L_15e8cc8;
L_15e8980:;
    g_addsub_is(c, 0x2abfu);
    if (COND_EQ(c)) { goto L_15e8cc0; }
    g_addsub_is(c, 0x6abfu);
    if (COND_EQ(c)) { goto L_15e8c0c; }
    g_addsub_is(c, 0x4abfu);
    if (COND_NE(c)) { goto L_15e8c18; }
    g_ld64_u(c, 0x2e8u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[23] + c->x[8]);
    g_ld8_u(c, 0x28108u);
    g_addsub_is(c, 0x91fu);
    c->x[8] = (uint32_t)(0x37u);
    g_csel(c, 0x20a118u);
    c->x[6] = (uint32_t)(0u | 0xfffffffbu);
    goto L_15e8cc8;
L_15e89bc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[21] - 0x1u);
    g_addsub_is(c, 0x691fu);
    if (COND_CS(c)) { goto L_15e8b2c; }
    c->x[9] = 0x1d200a8ull;
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[8], 62) & 0x3fffffffcull));
    g_ldst_x(c, 0x1b2138u);
    c->x[9] = 0x1d200b4ull;
    goto L_15e8ad0;
L_15e89e4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[21] - 0x1u);
    g_addsub_is(c, 0x691fu);
    if (COND_CS(c)) { goto L_15e8b40; }
    c->x[9] = 0x1d200c0ull;
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[8], 62) & 0x3fffffffcull));
    g_ldst_x(c, 0x1b2138u);
    c->x[9] = 0x1d200ccull;
    goto L_15e8ad0;
L_15e8a0c:;
    g_addsub_is(c, 0x6abfu);
    if (COND_EQ(c)) { goto L_15e8c30; }
    g_addsub_is(c, 0x4abfu);
    if (COND_EQ(c)) { goto L_15e8b14; }
    g_addsub_is(c, 0x2abfu);
    if (COND_NE(c)) { goto L_15e8c58; }
L_15e8a24:;
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[24] = (uint32_t)(0x3au);
    goto L_15e8cc8;
L_15e8a30:;
    c->x[8] = (uint32_t)((uint32_t)c->x[21] - 0x1u);
    g_addsub_is(c, 0x691fu);
    if (COND_CS(c)) { goto L_15e8b54; }
    c->x[9] = 0x1d200d8ull;
    c->x[6] = (uint32_t)(0u | 0u);
    g_ldst_x(c, 0x732138u);
    goto L_15e8cc8;
L_15e8a50:;
    g_addsub_is(c, 0x2abfu);
    if (COND_EQ(c)) { goto L_15e8c00; }
    g_addsub_is(c, 0x4abfu);
    if (COND_NE(c)) { goto L_15e8b14; }
    g_ld64_u(c, 0x2e8u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[23] + c->x[8]);
    g_ld8_u(c, 0x28108u);
    g_addsub_is(c, 0x91fu);
    c->x[8] = (uint32_t)(0x37u);
    g_csel(c, 0x20a118u);
    c->x[6] = (uint32_t)(0u | 0xfffffffdu);
    goto L_15e8cc8;
L_15e8a84:;
    c->x[8] = (uint32_t)((uint32_t)c->x[21] - 0x1u);
    g_addsub_is(c, 0x691fu);
    if (COND_CS(c)) { goto L_15e8b6c; }
    c->x[9] = 0x1d200e4ull;
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[8], 62) & 0x3fffffffcull));
    g_ldst_x(c, 0x1b2138u);
    c->x[9] = 0x1d200f0ull;
    goto L_15e8ad0;
L_15e8aac:;
    c->x[8] = (uint32_t)((uint32_t)c->x[21] - 0x1u);
    g_addsub_is(c, 0x691fu);
    if (COND_CS(c)) { goto L_15e8ba0; }
    c->x[9] = 0x1d200fcull;
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[8], 62) & 0x3fffffffcull));
    g_ldst_x(c, 0x1b2138u);
    c->x[9] = 0x1d20108ull;
L_15e8ad0:;
    g_ldst_x(c, 0x1b2126u);
    goto L_15e8cc8;
L_15e8ad8:;
    g_addsub_is(c, 0x2abfu);
    if (COND_EQ(c)) { goto L_15e8cc0; }
    g_addsub_is(c, 0x6abfu);
    if (COND_EQ(c)) { goto L_15e8c6c; }
    g_addsub_is(c, 0x4abfu);
    if (COND_NE(c)) { goto L_15e8c78; }
    g_ld64_u(c, 0x2e8u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[23] + c->x[8]);
    g_ld8_u(c, 0x28108u);
    g_addsub_is(c, 0x91fu);
    c->x[8] = (uint32_t)(0x37u);
    g_csel(c, 0x20a118u);
    c->x[6] = (uint32_t)(0u | 0xfffffff8u);
    goto L_15e8cc8;
L_15e8b14:;
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[24] = (uint32_t)(0u | 0x3eu);
    goto L_15e8cc8;
L_15e8b20:;
    g_addsub_is(c, 0x2abfu);
    if (COND_EQ(c)) { goto L_15e8bcc; }
    goto L_15e8bf4;
L_15e8b2c:;
    c->x[6] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x8abfu);
    c->x[8] = (uint32_t)(0x3au);
    g_csel(c, 0x20a118u);
    goto L_15e8cc8;
L_15e8b40:;
    c->x[6] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x8abfu);
    c->x[8] = (uint32_t)(0x3au);
    g_csel(c, 0x202118u);
    goto L_15e8cc8;
L_15e8b54:;
    c->x[6] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x8abfu);
    c->x[8] = (uint32_t)(0x3du);
    c->x[9] = (uint32_t)(0u | 0x3fu);
    g_csel(c, 0x2138u);
    goto L_15e8cc8;
L_15e8b6c:;
    g_addsub_is(c, 0x8abfu);
    if (COND_NE(c)) { goto L_15e8cc0; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x2108u);
    c->x[1] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x2e0u);
    c->x[24] = (uint32_t)(0u | 0x40u);
    rt_blr(c, 8, 0x15e8b8cu);
    c->x[6] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x81fu);
    c->x[8] = (uint32_t)(0u | 0x3cu);
    g_csel(c, 0x62318u);
    goto L_15e8cc8;
L_15e8ba0:;
    c->x[6] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x8abfu);
    c->x[8] = (uint32_t)(0u | 0x40u);
    c->x[9] = (uint32_t)(0u | 0x3cu);
    g_csel(c, 0x2138u);
    goto L_15e8cc8;
L_15e8bb8:;
    g_ld64_u(c, 0x2e8u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[23] + c->x[8]);
    g_ld8_u(c, 0x28108u);
    if ((uint32_t)c->x[8] == 0) { goto L_15e8bf4; }
L_15e8bcc:;
    g_ld32_u(c, 0x289u);
    c->x[8] = (uint32_t)(0u | 0x3eu);
    g_addsub_is(c, 0xe93fu);
    c->x[10] = (uint32_t)(0x41u);
    c->x[11] = (uint32_t)(0x39u);
    g_csel(c, 0x5a96au);
    g_addsub_is(c, 0x893fu);
    g_csel(c, 0x5a918u);
    g_csel(c, 0x5ffe6u);
    goto L_15e8cc8;
L_15e8bf4:;
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[24] = (uint32_t)(0u | 0x38u);
    goto L_15e8cc8;
L_15e8c00:;
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[24] = (uint32_t)(0u | 0x3cu);
    goto L_15e8cc8;
L_15e8c0c:;
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[24] = (uint32_t)(0x41u);
    goto L_15e8cc8;
L_15e8c18:;
    c->x[6] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x8abfu);
    c->x[8] = (uint32_t)(0x39u);
    c->x[9] = (uint32_t)(0x41u);
    g_csel(c, 0x2138u);
    goto L_15e8cc8;
L_15e8c30:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x2108u);
    c->x[1] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x15e8c44u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x81fu);
    c->x[8] = (uint32_t)(0u | 0x3fu);
    g_csel(c, 0x26a118u);
    goto L_15e8cc8;
L_15e8c58:;
    c->x[6] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x8abfu);
    c->x[8] = (uint32_t)(0u | 0x3cu);
    g_csel(c, 0x20a118u);
    goto L_15e8cc8;
L_15e8c6c:;
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[24] = (uint32_t)(0x39u);
    goto L_15e8cc8;
L_15e8c78:;
    c->x[6] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x8abfu);
    c->x[8] = (uint32_t)(0x41u);
    c->x[9] = (uint32_t)(0x39u);
    g_csel(c, 0x2138u);
    goto L_15e8cc8;
L_15e8c90:;
    g_addsub_is(c, 0x1291fu);
    if (COND_LT(c)) { goto L_15e8cc0; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x2108u);
    c->x[1] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x2e0u);
    c->x[24] = (uint32_t)(0u | 0x40u);
    rt_blr(c, 8, 0x15e8cb0u);
    g_addsub_is(c, 0x81fu);
    if (COND_LE(c)) { goto L_15e8cc0; }
    c->x[6] = (uint32_t)(0u | 0u);
    goto L_15e8cc8;
L_15e8cc0:;
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[24] = (uint32_t)(0u | 0x3fu);
L_15e8cc8:;
    g_ld64_u(c, 0x2e8u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[23] + c->x[8]);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x284u);
    g_mov64(c, 0x265u);
    c->x[7] = (uint32_t)(0u | 0u);
    c->x[30] = 0x15e8cf0ull; f_15e3f44(c);
    g_ldp64_d(c, 0xd7fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_15e8d08(Cpu *c) {
    FN_ENTER(0x15e8d08ull);
L_15e8d08:;
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1c01d08u);
    c->x[0] = (uint64_t)(c->x[0] + c->x[8]);
    TAIL_CALL(f_15e88e8(c));
}
void f_15e8d18(Cpu *c) {
    FN_ENTER(0x15e8d18ull);
L_15e8d18:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] - 0x37u);
    g_addsub_is(c, 0x491fu);
    if (COND_HI(c)) { goto L_15e8d34; }
    c->x[9] = 0x1cc44d0ull;
    g_ldst_x(c, 0x732120u);
    return;
L_15e8d34:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_15e8d3c(Cpu *c) {
    FN_ENTER(0x15e8d3cull);
L_15e8d3c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] - 0x37u);
    g_addsub_is(c, 0x491fu);
    if (COND_HI(c)) { goto L_15e8d58; }
    c->x[9] = 0x1cc44d0ull;
    g_ldst_x(c, 0x732120u);
    return;
L_15e8d58:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_15e8d60(Cpu *c) {
    FN_ENTER(0x15e8d60ull);
L_15e8d60:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] - 0x37u);
    g_addsub_is(c, 0x691fu);
    g_csel(c, 0x217fe0u);
    return;
}
void f_15e8d70(Cpu *c) {
    FN_ENTER(0x15e8d70ull);
L_15e8d70:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] - 0x37u);
    g_addsub_is(c, 0x691fu);
    g_csel(c, 0x217fe0u);
    return;
}
void f_15e8d80(Cpu *c) {
    FN_ENTER(0x15e8d80ull);
L_15e8d80:;
    g_addi64(c, 0x907ffu);
    g_st64_u(c, 0x2bf7u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x13u);
    c->x[21] = (uint32_t)((uint32_t)c->x[20] - 0x3au);
    g_addsub_is(c, 0xeabfu);
    if (COND_CS(c)) { goto L_15e8e00; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2508u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x15e8dc0u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15e912c; }
    g_addsub_is(c, 0xcabfu);
    if (COND_HI(c)) { goto L_15e8f84; }
    c->x[8] = 0x1d20120ull;
    g_addsub_is(c, 0x80a9fu);
    g_ldst_x(c, 0x735516u);
    if (COND_NE(c)) { goto L_15e8f94; }
    g_mov64(c, 0x277u);
    g_ldst_s(c, 0x8dee0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x15e8df8u);
    c->x[30] = 0x15e8dfcull; f_12c66e8(c);
    goto L_15e8fc0;
L_15e8e00:;
    g_addsub_is(c, 0x82a9fu);
    if (COND_NE(c)) { goto L_15e912c; }
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d09u);
    g_addi64(c, 0x303e8u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 9, 0x15e8e20u);
    g_ld64_u(c, 0x1be8u);
    if (c->x[8] == 0) { goto L_15e9120; }
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x15e8e3cu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_15e8e4c; }
    c->x[30] = 0x15e8e4cull; f_1993698(c);
L_15e8e4c:;
    g_addsub_is(c, 0x2a9fu);
    if (COND_LT(c)) { goto L_15e912c; }
    g_addi64(c, 0x303e0u);
    c->x[30] = 0x15e8e5cull; f_1092434(c);
    g_addi64(c, 0x103e0u);
    g_addi64(c, 0x303e1u);
    c->x[30] = 0x15e8e68ull; f_115487c(c);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x15e8e7cu);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x15e8e88ull; f_1154b1c(c);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    rt_blr(c, 8, 0x15e8e9cu);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x15e8ea8ull; f_1154b1c(c);
    g_ld64_u(c, 0x268u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7d08u);
    rt_blr(c, 8, 0x15e8ec0u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x15e8ec8ull; f_16e7504(c);
    c->x[8] = (uint64_t)(c->x[0] + ((uint64_t)(int64_t)(int32_t)c->x[19] << 4));
    c->x[0] = (uint32_t)(0x50u);
    g_ld64_u(c, 0x3d08u);
    g_ld64_u(c, 0x36913u);
    c->x[30] = 0x15e8edcull; f_19935a8(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x303e0u);
    c->x[30] = 0x15e8ee8ull; f_10926d4(c);
    g_mov64(c, 0x23u);
    g_ld64_r(c, 1, 0x25f05c8u);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x15e8f00ull; f_1204c7c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x15e8f08ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25f2b40u);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x5569fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x157e8u);
    g_ld64_u(c, 0x1288u);
    if (c->x[8] == 0) { goto L_15e8f34; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_15e8f5c; }
L_15e8f34:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15e8f3cull; f_19936c8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15e8f44ull; f_19936e8(c);
    g_ld64_u(c, 0x1280u);
    g_stp64_d(c, 0x752b4u);
    if (c->x[0] == 0) { goto L_15e8f54; }
    c->x[30] = 0x15e8f54ull; f_19936f8(c);
L_15e8f54:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15e8f5cull; f_1993698(c);
L_15e8f5c:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x17eb4u);
    c->x[30] = 0x15e8f6cull; f_1572348(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_15e8f78; }
    c->x[30] = 0x15e8f78ull; f_1993698(c);
L_15e8f78:;
    g_addi64(c, 0x303e0u);
    c->x[30] = 0x15e8f80ull; f_10924e0(c);
    goto L_15e912c;
L_15e8f84:;
    c->x[22] = (uint32_t)(0u | 0u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_15e8fa4;
L_15e8f94:;
    c->x[8] = 0x1d20140ull;
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[22] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[22] & 0xffffffffull));
    g_ldst_x(c, 0x73d508u);
L_15e8fa4:;
    c->x[10] = (uint32_t)(0u | 0x18u);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    g_ld64_r(c, 10, 0x25ebf20u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    g_addi64(c, 0x8277u);
    g_ldst_x(c, 0x5ba120u);
L_15e8fc0:;
    c->x[30] = 0x15e8fc4ull; f_12c6708(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x2e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x15e8fdcu);
    g_addsub_rs(c, 0x102dfu);
    if (COND_GE(c)) { goto L_15e912c; }
    g_ld64_u(c, 0x2e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4908u);
    g_addsub_is(c, 0x4adfu);
    if (COND_GT(c)) { goto L_15e9028; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 8, 0x15e9004u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2508u);
    c->x[1] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15e9018u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15e9034; }
    g_ld64_u(c, 0x2e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4908u);
L_15e9028:;
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 8, 0x15e9034u);
L_15e9034:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2908u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x15e9048u);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x15e905cu);
    g_addsub_is(c, 0x281fu);
    if (COND_LT(c)) { goto L_15e912c; }
    g_ld64_u(c, 0x2e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x15e9078u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x2e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x15e9090u);
    c->x[20] = (uint32_t)(0u | 0u);
    c->x[21] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x881fu);
    if (COND_LT(c)) { goto L_15e90c0; }
    g_ld64_u(c, 0x2e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    rt_blr(c, 8, 0x15e90b4u);
    g_addsub_rs(c, 0x102dfu);
    g_csel(c, 0x20fff4u);
    c->x[21] = (uint32_t)(0u | 0x1u);
L_15e90c0:;
    g_ldp64_d(c, 0x14c08u);
    g_ld64_u(c, 0x1d01u);
    g_ld32_u(c, 0x1e76u);
    g_ldst_s(c, 0x1d80fa1u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x15e90e0u);
    c->x[30] = 0x15e90e4ull; f_12c66e8(c);
    c->x[30] = 0x15e90e8ull; f_12c6ddc(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldst_s(c, 0x1d81fa7u);
    g_ldp64_d(c, 0x217fddu);
    g_ld64_u(c, 0x2bf7u);
    g_ldp64_d(c, 0x1d7e74u);
    c->x[3] = (uint32_t)(0u | 0x3u);
    g_ldp64_d(c, 0x197eb6u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x903ffu);
    TAIL_CALL(rt_br(c, 7));
L_15e9120:;
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_15e912c; }
    c->x[30] = 0x15e912cull; f_1993698(c);
L_15e912c:;
    g_ldp64_d(c, 0x217fddu);
    g_ld64_u(c, 0x2bf7u);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_addi64(c, 0x903ffu);
    return;
}
void f_15e9144(Cpu *c) {
    FN_ENTER(0x15e9144ull);
L_15e9144:;
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1881d08u);
    c->x[0] = (uint64_t)(c->x[0] + c->x[8]);
    c->x[4] = (uint32_t)(0u | 0u);
    TAIL_CALL(f_15e8d80(c));
}
void f_15e9158(Cpu *c) {
    FN_ENTER(0x15e9158ull);
L_15e9158:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x15e9190u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x15e91a8u);
    c->x[30] = 0x15e91acull; f_12c66e8(c);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    rt_blr(c, 8, 0x15e91c4u);
    c->x[30] = 0x15e91c8ull; f_12c66e8(c);
    g_ld32_u(c, 0x1a68u);
    g_mov64(c, 0x16u);
    g_addsub_rs(c, 0x1229fu);
    if (COND_EQ(c)) { goto L_15e9498; }
    c->x[8] = (uint32_t)(0x64u);
    g_st32_u(c, 0x1e68u);
    g_ld64_r(c, 26, 0x25ebf20u);
    c->x[23] = (uint64_t)(0ull | 0ull);
    c->x[27] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[20] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[20] & 0xffffffffull));
    g_addi64(c, 0x1035cu);
L_15e91f4:;
    g_ldst_s(c, 0x1f01f98u);
    if (c->x[24] == 0) { goto L_15e9244; }
    g_addsub_rs(c, 0x1eeffu);
    g_mov64(c, 0x300u);
    g_csel(c, 0x257ff9u);
    c->x[30] = 0x15e920cull; f_12c6ddc(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_rs(c, 0x1d71fu);
    g_csel(c, 0x20ffe8u);
    c->x[6] = (uint32_t)((uint32_t)c->x[25] & (uint32_t)c->x[8]);
    g_ld64_u(c, 0x268u);
    g_ld32_u(c, 0x1e61u);
    c->x[9] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    g_mov64(c, 0x260u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_ld64_u(c, 0x1d08u);
    g_st32_u(c, 0x1e69u);
    rt_blr(c, 8, 0x15e9244u);
L_15e9244:;
    g_ldst_s(c, 0x1f81f98u);
    if (c->x[24] == 0) { goto L_15e9294; }
    g_addsub_rs(c, 0x1eeffu);
    g_mov64(c, 0x300u);
    g_csel(c, 0x257ff9u);
    c->x[30] = 0x15e925cull; f_12c6ddc(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_rs(c, 0x1d71fu);
    g_csel(c, 0x20ffe8u);
    c->x[6] = (uint32_t)((uint32_t)c->x[25] & (uint32_t)c->x[8]);
    g_ld64_u(c, 0x268u);
    g_ld32_u(c, 0x1e61u);
    c->x[9] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_ld64_u(c, 0x1d08u);
    g_st32_u(c, 0x1e69u);
    rt_blr(c, 8, 0x15e9294u);
L_15e9294:;
    g_ld64_u(c, 0x398u);
    if (c->x[24] == 0) { goto L_15e92e4; }
    g_addsub_rs(c, 0x1eeffu);
    g_mov64(c, 0x300u);
    g_csel(c, 0x257ff9u);
    c->x[30] = 0x15e92acull; f_12c6ddc(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_rs(c, 0x1d71fu);
    g_csel(c, 0x20ffe8u);
    c->x[6] = (uint32_t)((uint32_t)c->x[25] & (uint32_t)c->x[8]);
    g_ld64_u(c, 0x268u);
    g_ld32_u(c, 0x1e61u);
    c->x[9] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    c->x[4] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_ld64_u(c, 0x1d08u);
    g_st32_u(c, 0x1e69u);
    rt_blr(c, 8, 0x15e92e4u);
L_15e92e4:;
    g_addi64(c, 0x12f7u);
    g_addi64(c, 0x1839cu);
    g_addsub_is(c, 0x6effu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15e91f4; }
    g_ld64_u(c, 0x2757u);
    if (c->x[23] == 0) { goto L_15e9358; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x15e9304ull; f_12c6ddc(c);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x15e931cu);
    g_addsub_rs(c, 0x1daffu);
    g_csel(c, 0x20ffe8u);
    g_addsub_is(c, 0x681fu);
    g_csel(c, 0x26ffe5u);
    c->x[6] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[5]);
    g_ld64_u(c, 0x268u);
    g_ld32_u(c, 0x1e61u);
    c->x[9] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    c->x[3] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[4] = (uint32_t)(0u | 0u);
    g_ld64_u(c, 0x1d08u);
    g_st32_u(c, 0x1e69u);
    rt_blr(c, 8, 0x15e9358u);
L_15e9358:;
    g_ld64_u(c, 0x2b57u);
    if (c->x[23] == 0) { goto L_15e93bc; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x15e9368ull; f_12c6ddc(c);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x15e9380u);
    g_addsub_rs(c, 0x1daffu);
    g_csel(c, 0x20ffe8u);
    g_addsub_is(c, 0x681fu);
    g_csel(c, 0x26ffe5u);
    c->x[6] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[5]);
    g_ld64_u(c, 0x268u);
    g_ld32_u(c, 0x1e61u);
    c->x[9] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    c->x[3] = (uint32_t)(0u | 0x3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ld64_u(c, 0x1d08u);
    g_st32_u(c, 0x1e69u);
    rt_blr(c, 8, 0x15e93bcu);
L_15e93bc:;
    g_ld64_u(c, 0x2f57u);
    if (c->x[23] == 0) { goto L_15e9420; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x15e93ccull; f_12c6ddc(c);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x15e93e4u);
    g_addsub_rs(c, 0x1daffu);
    g_csel(c, 0x20ffe8u);
    g_addsub_is(c, 0x681fu);
    g_csel(c, 0x26ffe5u);
    c->x[6] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[5]);
    g_ld64_u(c, 0x268u);
    g_ld32_u(c, 0x1e61u);
    c->x[9] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    c->x[3] = (uint32_t)(0u | 0x3u);
    c->x[4] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ld64_u(c, 0x1d08u);
    g_st32_u(c, 0x1e69u);
    rt_blr(c, 8, 0x15e9420u);
L_15e9420:;
    if (c->x[21] == 0) { goto L_15e9498; }
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x15e9438u);
    g_addsub_rs(c, 0x1dabfu);
    g_csel(c, 0x20ffe8u);
    g_addsub_is(c, 0x681fu);
    g_csel(c, 0x26fff5u);
    c->x[22] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[21]);
    g_ld32_u(c, 0x1e77u);
    g_ldp64_d(c, 0x14c08u);
    g_ld64_u(c, 0x1d18u);
    c->x[8] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    g_st32_u(c, 0x1e68u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x15e9470u);
    c->x[30] = 0x15e9474ull; f_12c66e8(c);
    c->x[30] = 0x15e9478ull; f_12c6ddc(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[3] = (uint32_t)(0u | 0x3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[22]);
    rt_blr(c, 24, 0x15e9498u);
L_15e9498:;
    g_ldp64_d(c, 0x14c08u);
    g_st32_u(c, 0x1a74u);
    g_ld64_u(c, 0x1914u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d09u);
    g_addi64(c, 0x3e8u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 9, 0x15e94b8u);
    g_ld64_u(c, 0x3e8u);
    c->x[1] = (uint32_t)(0u | 0u);
    if (c->x[8] == 0) { goto L_15e94e0; }
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x15e94d8u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x26ffe1u);
L_15e94e0:;
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x15e94e8u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_15e94f4; }
    c->x[30] = 0x15e94f4ull; f_1993698(c);
L_15e94f4:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
}
void f_15e9514(Cpu *c) {
    FN_ENTER(0x15e9514ull);
L_15e9514:;
    g_addi64(c, 0xa07ffu);
    g_st64_u(c, 0x3bf5u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    c->x[19] = 0x1c8c1a0ull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0xf577ffu);
    g_mov64(c, 0x260u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_ldst_s(c, 0x1c80fbfu);
    c->x[30] = 0x15e9548ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x387a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x15e9558ull; f_19935f8(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] - 0x3au);
    g_addsub_is(c, 0xc91fu);
    if (COND_CS(c)) { goto L_15e9578; }
    g_addsub_is(c, 0xc91fu);
    if (COND_LS(c)) { goto L_15e95b0; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_15e95f0;
L_15e9578:;
    c->x[19] = (uint64_t)(0ull | 0ull);
    g_addsub_is(c, 0x80abfu);
    if (COND_NE(c)) { goto L_15e96f8; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2108u);
    c->x[1] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x15e9598u);
    if ((uint32_t)c->x[0] == 0) { goto L_15e9718; }
    c->x[1] = 0x1cc44c0ull;
    g_addi64(c, 0x387a0u);
    c->x[30] = 0x15e95acull; f_1993748(c);
    c->x[8] = (uint32_t)(0u | 0x6u);
L_15e95b0:;
    g_addsub_is(c, 0x80abfu);
    if (COND_NE(c)) { goto L_15e95d8; }
    g_ld64_u(c, 0x680u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4508u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    rt_blr(c, 8, 0x15e95ccu);
    c->x[30] = 0x15e95d0ull; f_12c66e8(c);
    g_mov64(c, 0x14u);
    goto L_15e9608;
L_15e95d8:;
    c->x[9] = (uint64_t)(0x1d20000ull);
    c->x[10] = (uint64_t)(0x1d20000ull);
    g_addi64(c, 0x120129u);
    g_addi64(c, 0x14014au);
    g_ldst_x(c, 0x752129u);
    g_ldst_x(c, 0x73a148u);
L_15e95f0:;
    c->x[10] = (uint32_t)(0u | 0x18u);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    g_ld64_r(c, 10, 0x25ebf20u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_x(c, 0x5ba134u);
L_15e9608:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x15e9610ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    c->x[1] = (uint32_t)(0xffffffffu);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
    c->x[30] = 0x15e9628ull; f_12c6dc4(c);
    c->x[30] = 0x15e962cull; f_144c6ec(c);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x137fffu);
    g_st64_u(c, 0x23ffu);
    c->x[30] = 0x15e963cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x403e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x15e964cull; f_19935f8(c);
    g_ldst_s(c, 0x1c813a8u);
    g_ldst_s(c, 0x1d81fa9u);
    g_addi64(c, 0x387aau);
    c->x[10] = (uint64_t)(c->x[10] | 0x4ull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82541u);
    g_ldst_s(c, 0x1d01fa9u);
    g_csel(c, 0x82502u);
    g_addi64(c, 0x403e0u);
    c->x[30] = 0x15e9678ull; f_1993618(c);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x403e1u);
    c->x[30] = 0x15e9684ull; f_1993638(c);
    c->x[2] = (uint32_t)(0x176u);
    g_addi64(c, 0x203e0u);
    g_addi64(c, 0x83e1u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x15e969cull; f_11fc06c(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x15e96a4ull; f_1993608(c);
    g_ldp64_d(c, 0x34d15u);
    g_addi64(c, 0x203f4u);
    g_addi64(c, 0x203e1u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_EQ(c)) { goto L_15e96e0; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15e96c0ull; f_1993638(c);
    g_ld16_u(c, 0x7be8u);
    g_st16_u(c, 0x3aa8u);
    g_ld32_u(c, 0x3be8u);
    g_st32_u(c, 0x1aa8u);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x20108u);
    g_st64_u(c, 0x668u);
    goto L_15e96e8;
L_15e96e0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x15e96e8ull; f_122b9ec(c);
L_15e96e8:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x15e96f0ull; f_1993608(c);
    g_addi64(c, 0x403e0u);
    c->x[30] = 0x15e96f8ull; f_1993608(c);
L_15e96f8:;
    g_addi64(c, 0x387a0u);
    c->x[30] = 0x15e9700ull; f_1993608(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ld64_u(c, 0x3bf5u);
    g_addi64(c, 0xa03ffu);
    return;
L_15e9718:;
    c->x[19] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_15e96f8;
}
void f_15e9720(Cpu *c) {
    FN_ENTER(0x15e9720ull);
L_15e9720:;
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1301d08u);
    c->x[0] = (uint64_t)(c->x[0] + c->x[8]);
    TAIL_CALL(f_15e9514(c));
}
void f_15e9730(Cpu *c) {
    FN_ENTER(0x15e9730ull);
L_15e9730:;
    g_addsub_is(c, 0x8083fu);
    if (COND_NE(c)) { goto L_15e9758; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    c->x[1] = (uint32_t)(0u | 0x40u);
    rt_blr(c, 8, 0x15e9750u);
    g_ldp64_d(c, 0x4ffddu);
    if ((uint32_t)c->x[0] == 0) { goto L_15e975c; }
L_15e9758:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_15e975c:;
    return;
}
void f_15e9760(Cpu *c) {
    FN_ENTER(0x15e9760ull);
L_15e9760:;
    g_addsub_is(c, 0x8083fu);
    if (COND_NE(c)) { goto L_15e9794; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1d81d08u);
    c->x[0] = (uint64_t)(c->x[0] + c->x[8]);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    c->x[1] = (uint32_t)(0u | 0x40u);
    rt_blr(c, 8, 0x15e978cu);
    g_ldp64_d(c, 0x4ffddu);
    if ((uint32_t)c->x[0] == 0) { goto L_15e9798; }
L_15e9794:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_15e9798:;
    return;
}
void f_15e979c(Cpu *c) {
    FN_ENTER(0x15e979cull);
L_15e979c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25f84c8u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18109u);
    g_addi64(c, 0x188108u);
    g_st64_u(c, 0x269u);
    g_ldst_s(c, 0x20ce68u);
    g_ldst_s(c, 0x1f01e60u);
    if (c->x[0] == 0) { goto L_15e97d0; }
    c->x[30] = 0x15e97d0ull; f_1993698(c);
L_15e97d0:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_15e3afc(c));
}
void f_15e97e0(Cpu *c) {
    FN_ENTER(0x15e97e0ull);
L_15e97e0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25f84c8u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_addi64(c, 0x18109u);
    g_addi64(c, 0x188108u);
    g_st64_u(c, 0x269u);
    g_ldst_s(c, 0x20ce88u);
    g_ldst_s(c, 0x1f01e80u);
    if (c->x[0] == 0) { goto L_15e9818; }
    c->x[30] = 0x15e9818ull; f_1993698(c);
L_15e9818:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x15e9820ull; f_15e3afc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935d8(c));
}
void f_15e9830(Cpu *c) {
    FN_ENTER(0x15e9830ull);
L_15e9830:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1001d08u);
    c->x[19] = (uint64_t)(c->x[0] + c->x[8]);
    g_ld64_r(c, 8, 0x25f84c8u);
    g_addi64(c, 0x18109u);
    g_addi64(c, 0x188108u);
    g_st64_u(c, 0x269u);
    g_ldst_s(c, 0x20ce68u);
    g_ldst_s(c, 0x1f01e60u);
    if (c->x[0] == 0) { goto L_15e986c; }
    c->x[30] = 0x15e986cull; f_1993698(c);
L_15e986c:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_15e3afc(c));
}
void f_15e987c(Cpu *c) {
    FN_ENTER(0x15e987cull);
L_15e987c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1001d08u);
    c->x[19] = (uint64_t)(c->x[0] + c->x[8]);
    g_ld64_r(c, 8, 0x25f84c8u);
    g_addi64(c, 0x18109u);
    g_addi64(c, 0x188108u);
    g_mov64(c, 0x274u);
    g_st64_u(c, 0x269u);
    g_ldst_s(c, 0x20ce88u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_15e98bc; }
    c->x[30] = 0x15e98bcull; f_1993698(c);
L_15e98bc:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x15e98c4ull; f_15e3afc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935d8(c));
}
void f_15e98d4(Cpu *c) {
    FN_ENTER(0x15e98d4ull);
L_15e98d4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2642b38ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x15e98f0ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x15e98f8ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x15e9900ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x15e9908ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x15e9910ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x15e9918ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_15e9928(Cpu *c) {
    FN_ENTER(0x15e9928ull);
L_15e9928:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2642000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xb38273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x15e9958ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x15e9968ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x15e9984ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x15e9994ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x15e99b0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x15e99c0ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x15e99dcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x15e99ecull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x15e9a04ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x15e9a14ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x15e98d4ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_15e9a44(Cpu *c) {
    FN_ENTER(0x15e9a44ull);
L_15e9a44:;
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0x429u);
    g_ldst_s(c, 0x1e81d08u);
    g_ldst_x(c, 0x19a009u);
    return;
}
void f_15e9a5c(Cpu *c) {
    FN_ENTER(0x15e9a5cull);
L_15e9a5c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x88u);
    g_mov64(c, 0x69u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[11] = (uint32_t)((uint32_t)c->x[1] - 0x28u);
    g_addsub_is(c, 0xc97fu);
    if (COND_HI(c)) { goto L_15e9abc; }
    c->x[12] = 0x1d20178ull;
    g_ldst_x(c, 0x5d2d8bu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[12]);
    { uint64_t jt_ = c->x[11]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x15e9a94u: goto L_15e9a94; case 0x15e9ac8u: goto L_15e9ac8; case 0x15e9adcu: goto L_15e9adc; case 0x15e9b18u: goto L_15e9b18; case 0x15e9b54u: goto L_15e9b54; case 0x15e9b90u: goto L_15e9b90; case 0x15e9bb4u: goto L_15e9bb4; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_15e9a94:;
    g_addsub_is(c, 0x495fu);
    if (COND_EQ(c)) { goto L_15e9c30; }
    g_addsub_is(c, 0x295fu);
    if (COND_NE(c)) { goto L_15e9ad0; }
    g_ld64_u(c, 0xbu);
    g_ldst_s(c, 0x1e81d6bu);
    c->x[11] = (uint64_t)(c->x[0] + c->x[11]);
    g_ld8_u(c, 0x2816bu);
    if ((uint32_t)c->x[11] != 0) { goto L_15e9be8; }
    goto L_15e9c24;
L_15e9abc:;
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    goto L_15e9cc0;
L_15e9ac8:;
    g_addsub_is(c, 0x495fu);
    if (COND_NE(c)) { goto L_15e9be0; }
L_15e9ad0:;
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[19] = (uint32_t)(0x28u);
    goto L_15e9cc0;
L_15e9adc:;
    g_addsub_is(c, 0x295fu);
    if (COND_EQ(c)) { goto L_15e9bd4; }
    g_addsub_is(c, 0x695fu);
    if (COND_EQ(c)) { goto L_15e9c48; }
    g_addsub_is(c, 0x495fu);
    if (COND_NE(c)) { goto L_15e9c54; }
    g_ld64_u(c, 0xbu);
    g_ldst_s(c, 0x1e81d6bu);
    c->x[11] = (uint64_t)(c->x[0] + c->x[11]);
    g_ld8_u(c, 0x2816bu);
    g_addsub_is(c, 0x97fu);
    c->x[11] = (uint32_t)(0x28u);
    g_csel(c, 0x20ad73u);
    c->x[6] = (uint32_t)(0u | 0xfffffffdu);
    goto L_15e9cc0;
L_15e9b18:;
    g_addsub_is(c, 0x295fu);
    if (COND_EQ(c)) { goto L_15e9bd4; }
    g_addsub_is(c, 0x695fu);
    if (COND_EQ(c)) { goto L_15e9ca8; }
    g_addsub_is(c, 0x495fu);
    if (COND_NE(c)) { goto L_15e9c68; }
    g_ld64_u(c, 0xbu);
    g_ldst_s(c, 0x1e81d6bu);
    c->x[11] = (uint64_t)(c->x[0] + c->x[11]);
    g_ld8_u(c, 0x2816bu);
    g_addsub_is(c, 0x97fu);
    c->x[11] = (uint32_t)(0x28u);
    g_csel(c, 0x20ad73u);
    c->x[6] = (uint32_t)(0u | 0xfffffffcu);
    goto L_15e9cc0;
L_15e9b54:;
    g_addsub_is(c, 0x295fu);
    if (COND_EQ(c)) { goto L_15e9bd4; }
    g_addsub_is(c, 0x695fu);
    if (COND_EQ(c)) { goto L_15e9c7c; }
    g_addsub_is(c, 0x495fu);
    if (COND_NE(c)) { goto L_15e9c88; }
    g_ld64_u(c, 0xbu);
    g_ldst_s(c, 0x1e81d6bu);
    c->x[11] = (uint64_t)(c->x[0] + c->x[11]);
    g_ld8_u(c, 0x2816bu);
    g_addsub_is(c, 0x97fu);
    c->x[11] = (uint32_t)(0x28u);
    g_csel(c, 0x20ad73u);
    c->x[6] = (uint32_t)(0u | 0xfffffffbu);
    goto L_15e9cc0;
L_15e9b90:;
    c->x[11] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_is(c, 0x697fu);
    if (COND_CS(c)) { goto L_15e9c00; }
    c->x[13] = 0x1d201b8ull;
    c->x[12] = (uint32_t)((uint32_t)c->x[11] + ((uint32_t)c->x[11] << 1));
    g_ldst_x(c, 0x732da6u);
    c->x[19] = (uint32_t)((uint32_t)c->x[12] + 0x28u);
    goto L_15e9cc0;
L_15e9bb4:;
    c->x[11] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_is(c, 0x697fu);
    if (COND_CS(c)) { goto L_15e9c14; }
    c->x[12] = 0x1d201c4ull;
    c->x[6] = (uint32_t)(0u | 0u);
    g_ldst_x(c, 0x732d93u);
    goto L_15e9cc0;
L_15e9bd4:;
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[19] = (uint32_t)(0x2du);
    goto L_15e9cc0;
L_15e9be0:;
    g_addsub_is(c, 0x295fu);
    if (COND_NE(c)) { goto L_15e9c24; }
L_15e9be8:;
    g_ld32_u(c, 0x12bu);
    g_addsub_is(c, 0x497fu);
    if (COND_GE(c)) { goto L_15e9ca0; }
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[19] = (uint32_t)(0x2eu);
    goto L_15e9cc0;
L_15e9c00:;
    c->x[6] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x895fu);
    c->x[11] = (uint32_t)(0x2du);
    g_csel(c, 0x20ad73u);
    goto L_15e9cc0;
L_15e9c14:;
    c->x[6] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x895fu);
    c->x[11] = (uint32_t)(0x2du);
    goto L_15e9cbc;
L_15e9c24:;
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[19] = (uint32_t)(0x29u);
    goto L_15e9cc0;
L_15e9c30:;
    g_ld32_u(c, 0x12bu);
    c->x[6] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x497fu);
    c->x[11] = (uint32_t)(0x2du);
    g_csel(c, 0x252d73u);
    goto L_15e9cc0;
L_15e9c48:;
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[19] = (uint32_t)(0x2cu);
    goto L_15e9cc0;
L_15e9c54:;
    c->x[6] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x895fu);
    c->x[11] = (uint32_t)(0x2au);
    g_csel(c, 0x20ad73u);
    goto L_15e9cc0;
L_15e9c68:;
    c->x[6] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x895fu);
    c->x[11] = (uint32_t)(0x2bu);
    g_csel(c, 0x20ad73u);
    goto L_15e9cc0;
L_15e9c7c:;
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[19] = (uint32_t)(0x2bu);
    goto L_15e9cc0;
L_15e9c88:;
    c->x[6] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x895fu);
    c->x[11] = (uint32_t)(0x2cu);
    c->x[12] = (uint32_t)(0x2au);
    g_csel(c, 0x2d93u);
    goto L_15e9cc0;
L_15e9ca0:;
    g_addsub_is(c, 0x897fu);
    if (COND_GE(c)) { goto L_15e9cb4; }
L_15e9ca8:;
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[19] = (uint32_t)(0x2au);
    goto L_15e9cc0;
L_15e9cb4:;
    c->x[11] = (uint32_t)(0x2bu);
    c->x[6] = (uint32_t)(0u | 0u);
L_15e9cbc:;
    g_csel(c, 0x202d73u);
L_15e9cc0:;
    g_ld64_u(c, 0xbu);
    g_ldst_s(c, 0x1e81d6bu);
    c->x[0] = (uint64_t)(c->x[0] + c->x[11]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[10]);
    g_mov64(c, 0x124u);
    g_mov64(c, 0x105u);
    c->x[7] = (uint32_t)(0u | 0u);
    c->x[30] = 0x15e9ce4ull; f_15e3f44(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_15e9cf4(Cpu *c) {
    FN_ENTER(0x15e9cf4ull);
L_15e9cf4:;
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1c01d08u);
    c->x[0] = (uint64_t)(c->x[0] + c->x[8]);
    TAIL_CALL(f_15e9a5c(c));
}
void f_15e9d04(Cpu *c) {
    FN_ENTER(0x15e9d04ull);
L_15e9d04:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] - 0x28u);
    g_addsub_is(c, 0xc91fu);
    if (COND_HI(c)) { goto L_15e9d20; }
    c->x[9] = 0x1d201d0ull;
    g_ldst_x(c, 0x732120u);
    return;
L_15e9d20:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_15e9d28(Cpu *c) {
    FN_ENTER(0x15e9d28ull);
L_15e9d28:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] - 0x28u);
    g_addsub_is(c, 0xc91fu);
    if (COND_HI(c)) { goto L_15e9d44; }
    c->x[9] = 0x1d201d0ull;
    g_ldst_x(c, 0x732120u);
    return;
L_15e9d44:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_15e9d4c(Cpu *c) {
    FN_ENTER(0x15e9d4cull);
L_15e9d4c:;
    g_addi64(c, 0x8000u);
    TAIL_CALL(f_15e3afc(c));
}
void f_15e9d54(Cpu *c) {
    FN_ENTER(0x15e9d54ull);
L_15e9d54:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8260u);
    c->x[30] = 0x15e9d6cull; f_15e3afc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_15e9d7c(Cpu *c) {
    FN_ENTER(0x15e9d7cull);
L_15e9d7c:;
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1001d08u);
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_addi64(c, 0x8100u);
    TAIL_CALL(f_15e3afc(c));
}
void f_15e9d90(Cpu *c) {
    FN_ENTER(0x15e9d90ull);
L_15e9d90:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1001d08u);
    c->x[19] = (uint64_t)(c->x[0] + c->x[8]);
    g_addi64(c, 0x8260u);
    c->x[30] = 0x15e9db0ull; f_15e3afc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_15e9dc0(Cpu *c) {
    FN_ENTER(0x15e9dc0ull);
L_15e9dc0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2642be0ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x15e9ddcull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x15e9de4ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x15e9decull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x15e9df4ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x15e9dfcull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x15e9e04ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_15e9e14(Cpu *c) {
    FN_ENTER(0x15e9e14ull);
L_15e9e14:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2642000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xbe0273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x15e9e44ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x15e9e54ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x15e9e70ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x15e9e80ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x15e9e9cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x15e9eacull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x15e9ec8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x15e9ed8ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x15e9ef0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x15e9f00ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x15e9dc0ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_15e9f30(Cpu *c) {
    FN_ENTER(0x15e9f30ull);
L_15e9f30:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2642c88ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x15e9f4cull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x15e9f54ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x15e9f5cull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x15e9f64ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x15e9f6cull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x15e9f74ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_15e9f84(Cpu *c) {
    FN_ENTER(0x15e9f84ull);
L_15e9f84:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2642000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xc88273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x15e9fb4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x15e9fc4ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x15e9fe0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x15e9ff0ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x15ea00cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x15ea01cull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x15ea038ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x15ea048ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x15ea060ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x15ea070ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x15e9f30ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_15ea0a0(Cpu *c) {
    FN_ENTER(0x15ea0a0ull);
L_15ea0a0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x88u);
    g_mov64(c, 0x69u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[2]);
    if ((uint32_t)c->x[1] == 0) { goto L_15ea114; }
    g_addsub_is(c, 0x283fu);
    if (COND_EQ(c)) { goto L_15ea0fc; }
    g_addsub_is(c, 0x483fu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (COND_NE(c)) { goto L_15ea158; }
    g_addsub_is(c, 0x295fu);
    if (COND_EQ(c)) { goto L_15ea14c; }
    g_addsub_is(c, 0x495fu);
    if (COND_NE(c)) { goto L_15ea154; }
    g_ld64_u(c, 0xbu);
    g_ldst_s(c, 0x1e81d6bu);
    c->x[11] = (uint64_t)(c->x[0] + c->x[11]);
    g_ld8_u(c, 0x2816bu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] ^ 0x1u);
    c->x[19] = (uint32_t)((uint32_t)c->x[11] & 0xffu);
    goto L_15ea158;
L_15ea0fc:;
    g_addsub_is(c, 0x295fu);
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x20ad6bu);
    g_addsub_is(c, 0x495fu);
    g_csel(c, 0x2ff3u);
    goto L_15ea158;
L_15ea114:;
    g_addsub_is(c, 0x495fu);
    if (COND_NE(c)) { goto L_15ea124; }
    c->x[19] = (uint32_t)(0u | 0x2u);
    goto L_15ea158;
L_15ea124:;
    g_addsub_is(c, 0x295fu);
    if (COND_NE(c)) { goto L_15ea14c; }
    g_ld64_u(c, 0xbu);
    g_ldst_s(c, 0x1e81d6bu);
    c->x[11] = (uint64_t)(c->x[0] + c->x[11]);
    g_ld8_u(c, 0x2816bu);
    g_addsub_is(c, 0x97fu);
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x202d73u);
    goto L_15ea158;
L_15ea14c:;
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_15ea158;
L_15ea154:;
    c->x[19] = (uint32_t)(0u | 0x2u);
L_15ea158:;
    g_ld64_u(c, 0xbu);
    g_ldst_s(c, 0x1e81d6bu);
    c->x[0] = (uint64_t)(c->x[0] + c->x[11]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[10]);
    g_mov64(c, 0x124u);
    g_mov64(c, 0x105u);
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[7] = (uint32_t)(0u | 0u);
    c->x[30] = 0x15ea180ull; f_15e3f44(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_15ea190(Cpu *c) {
    FN_ENTER(0x15ea190ull);
L_15ea190:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0xbu);
    g_ldst_s(c, 0x1c01d6bu);
    g_mov64(c, 0x88u);
    g_mov64(c, 0x69u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[11] = (uint64_t)(c->x[0] + c->x[11]);
    if ((uint32_t)c->x[1] == 0) { goto L_15ea210; }
    g_addsub_is(c, 0x283fu);
    if (COND_EQ(c)) { goto L_15ea1f8; }
    g_addsub_is(c, 0x483fu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (COND_NE(c)) { goto L_15ea254; }
    g_addsub_is(c, 0x295fu);
    if (COND_EQ(c)) { goto L_15ea248; }
    g_addsub_is(c, 0x495fu);
    if (COND_NE(c)) { goto L_15ea250; }
    g_ld64_u(c, 0x16cu);
    g_ldst_s(c, 0x1e81d8cu);
    c->x[12] = (uint64_t)(c->x[11] + c->x[12]);
    g_ld8_u(c, 0x2818cu);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] ^ 0x1u);
    c->x[19] = (uint32_t)((uint32_t)c->x[12] & 0xffu);
    goto L_15ea254;
L_15ea1f8:;
    g_addsub_is(c, 0x295fu);
    c->x[12] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x20b18cu);
    g_addsub_is(c, 0x495fu);
    g_csel(c, 0x33f3u);
    goto L_15ea254;
L_15ea210:;
    g_addsub_is(c, 0x495fu);
    if (COND_NE(c)) { goto L_15ea220; }
    c->x[19] = (uint32_t)(0u | 0x2u);
    goto L_15ea254;
L_15ea220:;
    g_addsub_is(c, 0x295fu);
    if (COND_NE(c)) { goto L_15ea248; }
    g_ld64_u(c, 0x16cu);
    g_ldst_s(c, 0x1e81d8cu);
    c->x[12] = (uint64_t)(c->x[11] + c->x[12]);
    g_ld8_u(c, 0x2818cu);
    g_addsub_is(c, 0x99fu);
    c->x[12] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x203193u);
    goto L_15ea254;
L_15ea248:;
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_15ea254;
L_15ea250:;
    c->x[19] = (uint32_t)(0u | 0x2u);
L_15ea254:;
    g_ld64_u(c, 0x16cu);
    g_ldst_s(c, 0x1e81d8cu);
    c->x[0] = (uint64_t)(c->x[11] + c->x[12]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[10]);
    g_mov64(c, 0x124u);
    g_mov64(c, 0x105u);
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[7] = (uint32_t)(0u | 0u);
    c->x[30] = 0x15ea27cull; f_15e3f44(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_15ea28c(Cpu *c) {
    FN_ENTER(0x15ea28cull);
L_15ea28c:;
    if ((uint32_t)c->x[1] == 0) { goto L_15ea2c4; }
    c->x[8] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x283fu);
    if (COND_NE(c)) { goto L_15ea2e4; }
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_ld64_u(c, 0x508u);
    g_ldp64_d(c, 0x92109u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 3) & 0x1fffffffffffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x24u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_15ea2c4:;
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1e81d08u);
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_ld64_u(c, 0x508u);
    g_ldp64_d(c, 0x92109u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 3) & 0x1fffffffffffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x9u);
L_15ea2e4:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_15ea2ec(Cpu *c) {
    FN_ENTER(0x15ea2ecull);
L_15ea2ec:;
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1601d08u);
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    if ((uint32_t)c->x[1] == 0) { goto L_15ea32c; }
    c->x[0] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x283fu);
    if (COND_NE(c)) { goto L_15ea34c; }
    g_ld64_u(c, 0x109u);
    g_ldst_s(c, 0x1e81d29u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_ld64_u(c, 0x508u);
    g_ldp64_d(c, 0x92109u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 3) & 0x1fffffffffffffffull);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] - 0x24u);
    return;
L_15ea32c:;
    g_ld64_u(c, 0x109u);
    g_ldst_s(c, 0x1e81d29u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_ld64_u(c, 0x508u);
    g_ldp64_d(c, 0x92109u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 3) & 0x1fffffffffffffffull);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] - 0x9u);
L_15ea34c:;
    return;
}
void f_15ea350(Cpu *c) {
    FN_ENTER(0x15ea350ull);
L_15ea350:;
    g_addi64(c, 0x8000u);
    TAIL_CALL(f_15e3afc(c));
}
void f_15ea358(Cpu *c) {
    FN_ENTER(0x15ea358ull);
L_15ea358:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8260u);
    c->x[30] = 0x15ea370ull; f_15e3afc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_15ea380(Cpu *c) {
    FN_ENTER(0x15ea380ull);
L_15ea380:;
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1001d08u);
    c->x[8] = (uint64_t)(c->x[0] + c->x[8]);
    g_addi64(c, 0x8100u);
    TAIL_CALL(f_15e3afc(c));
}
void f_15ea394(Cpu *c) {
    FN_ENTER(0x15ea394ull);
L_15ea394:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1001d08u);
    c->x[19] = (uint64_t)(c->x[0] + c->x[8]);
    g_addi64(c, 0x8260u);
    c->x[30] = 0x15ea3b4ull; f_15e3afc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_15ea3c4(Cpu *c) {
    FN_ENTER(0x15ea3c4ull);
L_15ea3c4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2642d30ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x15ea3e0ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x15ea3e8ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x15ea3f0ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x15ea3f8ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x15ea400ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x15ea408ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_15ea418(Cpu *c) {
    FN_ENTER(0x15ea418ull);
L_15ea418:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2642000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xd30273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x15ea448ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x15ea458ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x15ea474ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x15ea484ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x15ea4a0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x15ea4b0ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x15ea4ccull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x15ea4dcull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x15ea4f4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x15ea504ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x15ea3c4ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_15ea534(Cpu *c) {
    FN_ENTER(0x15ea534ull);
L_15ea534:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x4c27fu);
    g_ld64_r(c, 8, 0x25f84d0u);
    g_addi64(c, 0x9a8260u);
    g_st64_u(c, 0x5ae7fu);
    g_st64_u(c, 0x5aa7fu);
    g_st64_u(c, 0x5a67fu);
    g_addi64(c, 0x10108u);
    c->x[2] = (uint32_t)(0x50u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x4be7fu);
    g_addi64(c, 0xa48274u);
    g_st64_u(c, 0x5ba7fu);
    g_addi64(c, 0x96c275u);
    g_st32_u(c, 0x96a7fu);
    g_st64_u(c, 0x268u);
    g_st64_u(c, 0x5b67fu);
    g_st32_u(c, 0x159a7fu);
    hle_memset(c);
    c->x[2] = (uint32_t)(0u | 0xf0u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x51e7fu);
    g_st64_u(c, 0x51a7fu);
    g_st64_u(c, 0x5167fu);
    g_st64_u(c, 0x5127fu);
    g_st64_u(c, 0x50e7fu);
    g_st64_u(c, 0x50a7fu);
    g_st64_u(c, 0x5067fu);
    g_st64_u(c, 0x5027fu);
    hle_memset(c);
    c->x[22] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x8260u);
    c->x[2] = (uint32_t)(0x960u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x2b6u);
    g_st32_u(c, 0x98a7fu);
    g_st32_u(c, 0x9927fu);
    hle_memset(c);
    g_ld64_u(c, 0x4fa60u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x99a68u);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x99676u);
    g_st64_u(c, 0x5c67fu);
    g_st32_u(c, 0xb927fu);
    g_st32_u(c, 0x9fa68u);
    g_st64_u(c, 0x4f67fu);
    g_st64_u(c, 0x4fa7fu);
    if (c->x[0] == 0) { goto L_15ea630; }
    c->x[30] = 0x15ea61cull; f_1993698(c);
    g_ld64_u(c, 0x4fa74u);
    g_ld64_u(c, 0x4f675u);
    if (c->x[20] == 0) { goto L_15ea630; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x15ea630ull; f_19936c8(c);
L_15ea630:;
    g_ld64_u(c, 0x51260u);
    g_st64_u(c, 0x50e75u);
    g_st64_u(c, 0x51274u);
    if (c->x[0] == 0) { goto L_15ea644; }
    c->x[30] = 0x15ea644ull; f_1993698(c);
L_15ea644:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x15ea64cull; f_19935a8(c);
    c->x[2] = (uint32_t)(0u | 0x3u);
    c->x[3] = (uint32_t)(0u | 0x3u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15ea660ull; f_114ced4(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x15ea668ull; f_19935a8(c);
    g_ld64_r(c, 9, 0x25eea78u);
    g_mov64(c, 0x8u);
    g_stp64_d(c, 0x5229fu);
    g_addi64(c, 0x10129u);
    g_stp64_d(c, 0x123e9u);
    g_st64_u(c, 0x4d674u);
    g_ld64_u(c, 0x4da60u);
    g_st64_u(c, 0x4da68u);
    if (c->x[0] == 0) { goto L_15ea6a0; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_1993698(c));
L_15ea6a0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_15ea6b0(Cpu *c) {
    FN_ENTER(0x15ea6b0ull);
L_15ea6b0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25f8000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x26908u);
    g_ld64_u(c, 0x5be60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_15ea6e4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x15ea6e4u);
L_15ea6e4:;
    g_ld64_u(c, 0x5ba60u);
    if (c->x[0] == 0) { goto L_15ea6f0; }
    c->x[30] = 0x15ea6f0ull; f_1993698(c);
L_15ea6f0:;
    g_ld64_u(c, 0x5a660u);
    if (c->x[0] == 0) { goto L_15ea720; }
    g_ld64_u(c, 0x5aa68u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_15ea71c; }
    g_addi64(c, 0x4509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffffcull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x5aa68u);
L_15ea71c:;
    c->x[30] = 0x15ea720ull; f_19935d8(c);
L_15ea720:;
    g_ld64_u(c, 0x59a60u);
    if (c->x[0] == 0) { goto L_15ea72c; }
    c->x[30] = 0x15ea72cull; f_1993698(c);
L_15ea72c:;
    g_ld64_u(c, 0x59260u);
    if (c->x[0] == 0) { goto L_15ea738; }
    c->x[30] = 0x15ea738ull; f_1993698(c);
L_15ea738:;
    g_ld64_u(c, 0x58a60u);
    if (c->x[0] == 0) { goto L_15ea744; }
    c->x[30] = 0x15ea744ull; f_1993698(c);
L_15ea744:;
    g_ld64_u(c, 0x58260u);
    if (c->x[0] == 0) { goto L_15ea750; }
    c->x[30] = 0x15ea750ull; f_1993698(c);
L_15ea750:;
    g_ld64_u(c, 0x57a60u);
    if (c->x[0] == 0) { goto L_15ea75c; }
    c->x[30] = 0x15ea75cull; f_1993698(c);
L_15ea75c:;
    g_ld64_u(c, 0x57260u);
    if (c->x[0] == 0) { goto L_15ea768; }
    c->x[30] = 0x15ea768ull; f_1993698(c);
L_15ea768:;
    g_ld64_u(c, 0x56a60u);
    if (c->x[0] == 0) { goto L_15ea774; }
    c->x[30] = 0x15ea774ull; f_1993698(c);
L_15ea774:;
    g_ld64_u(c, 0x56260u);
    if (c->x[0] == 0) { goto L_15ea780; }
    c->x[30] = 0x15ea780ull; f_1993698(c);
L_15ea780:;
    g_ld64_u(c, 0x55a60u);
    if (c->x[0] == 0) { goto L_15ea78c; }
    c->x[30] = 0x15ea78cull; f_1993698(c);
L_15ea78c:;
    g_ld64_u(c, 0x54a74u);
    if (c->x[20] == 0) { goto L_15ea7d0; }
    g_ld64_u(c, 0x54e68u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_15ea7c8; }
L_15ea7a0:;
    g_addi64(c, 0x10509u);
    g_st64_u(c, 0x54e69u);
    g_ldst_s(c, 0x1f81d00u);
    if (c->x[0] == 0) { goto L_15ea7b8; }
    c->x[30] = 0x15ea7b4ull; f_1993698(c);
    g_ld64_u(c, 0x54e69u);
L_15ea7b8:;
    g_addsub_rs(c, 0x1d13fu);
    g_mov64(c, 0x128u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15ea7a0; }
    g_ld64_u(c, 0x54a74u);
L_15ea7c8:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x15ea7d0ull; f_19935d8(c);
L_15ea7d0:;
    g_ld64_u(c, 0x53e74u);
    if (c->x[20] == 0) { goto L_15ea814; }
    g_ld64_u(c, 0x54268u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_15ea80c; }
L_15ea7e4:;
    g_addi64(c, 0x18509u);
    g_st64_u(c, 0x54269u);
    g_ldst_s(c, 0x1f01d00u);
    if (c->x[0] == 0) { goto L_15ea7fc; }
    c->x[30] = 0x15ea7f8ull; f_1993698(c);
    g_ld64_u(c, 0x54269u);
L_15ea7fc:;
    g_addsub_rs(c, 0x1d13fu);
    g_mov64(c, 0x128u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15ea7e4; }
    g_ld64_u(c, 0x53e74u);
L_15ea80c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x15ea814ull; f_19935d8(c);
L_15ea814:;
    g_ld64_u(c, 0x53274u);
    if (c->x[20] == 0) { goto L_15ea858; }
    g_ld64_u(c, 0x53668u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_15ea850; }
L_15ea828:;
    g_addi64(c, 0x18509u);
    g_st64_u(c, 0x53669u);
    g_ldst_s(c, 0x1f01d00u);
    if (c->x[0] == 0) { goto L_15ea840; }
    c->x[30] = 0x15ea83cull; f_1993698(c);
    g_ld64_u(c, 0x53669u);
L_15ea840:;
    g_addsub_rs(c, 0x1d13fu);
    g_mov64(c, 0x128u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15ea828; }
    g_ld64_u(c, 0x53274u);
L_15ea850:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x15ea858ull; f_19935d8(c);
L_15ea858:;
    g_ld64_u(c, 0x52674u);
    if (c->x[20] == 0) { goto L_15ea89c; }
    g_ld64_u(c, 0x52a68u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_15ea894; }
L_15ea86c:;
    g_addi64(c, 0x18509u);
    g_st64_u(c, 0x52a69u);
    g_ldst_s(c, 0x1f01d00u);
    if (c->x[0] == 0) { goto L_15ea884; }
    c->x[30] = 0x15ea880ull; f_1993698(c);
    g_ld64_u(c, 0x52a69u);
L_15ea884:;
    g_addsub_rs(c, 0x1d13fu);
    g_mov64(c, 0x128u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15ea86c; }
    g_ld64_u(c, 0x52674u);
L_15ea894:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x15ea89cull; f_19935d8(c);
L_15ea89c:;
    g_ld64_u(c, 0x51660u);
    if (c->x[0] == 0) { goto L_15ea8cc; }
    g_ld64_u(c, 0x51a68u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_15ea8c8; }
    g_addi64(c, 0x8509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x51a68u);
L_15ea8c8:;
    c->x[30] = 0x15ea8ccull; f_19935d8(c);
L_15ea8cc:;
    g_ld64_u(c, 0x51260u);
    if (c->x[0] == 0) { goto L_15ea8d8; }
    c->x[30] = 0x15ea8d8ull; f_1993698(c);
L_15ea8d8:;
    g_ld64_u(c, 0x50260u);
    if (c->x[0] == 0) { goto L_15ea908; }
    g_ld64_u(c, 0x50668u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_15ea904; }
    g_addi64(c, 0x8509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x50668u);
L_15ea904:;
    c->x[30] = 0x15ea908ull; f_19935d8(c);
L_15ea908:;
    g_ld64_u(c, 0x4fa60u);
    if (c->x[0] == 0) { goto L_15ea914; }
    c->x[30] = 0x15ea914ull; f_1993698(c);
L_15ea914:;
    g_ld64_u(c, 0x4ea60u);
    if (c->x[0] == 0) { goto L_15ea944; }
    g_ld64_u(c, 0x4ee68u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_15ea940; }
    g_addi64(c, 0x8509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x4ee68u);
L_15ea940:;
    c->x[30] = 0x15ea944ull; f_19935d8(c);
L_15ea944:;
    g_ld64_u(c, 0x4de60u);
    if (c->x[0] == 0) { goto L_15ea974; }
    g_ld64_u(c, 0x4e268u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_15ea970; }
    g_addi64(c, 0x4509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffffcull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x4e268u);
L_15ea970:;
    c->x[30] = 0x15ea974ull; f_19935d8(c);
L_15ea974:;
    g_ld64_u(c, 0x4da60u);
    if (c->x[0] == 0) { goto L_15ea980; }
    c->x[30] = 0x15ea980ull; f_1993698(c);
L_15ea980:;
    g_ld64_u(c, 0x4c260u);
    if (c->x[0] == 0) { goto L_15ea994; }
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1993698(c));
L_15ea994:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_15ea9a0(Cpu *c) {
    FN_ENTER(0x15ea9a0ull);
L_15ea9a0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x15ea9b4ull; f_15ea6b0(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_15ea9c4(Cpu *c) {
    FN_ENTER(0x15ea9c4ull);
L_15ea9c4:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x34u);
    g_ld32_u(c, 0x1288u);
    g_mov64(c, 0x13u);
    g_st32_u(c, 0x97668u);
    g_ldp64_d(c, 0x152d5u);
    if (c->x[22] == 0) { goto L_15ea9f8; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x15ea9f8ull; f_19936c8(c);
L_15ea9f8:;
    g_ld64_u(c, 0x4c260u);
    g_st64_u(c, 0x4be75u);
    g_st64_u(c, 0x4c276u);
    if (c->x[0] == 0) { goto L_15eaa10; }
    c->x[30] = 0x15eaa0cull; f_1993698(c);
    g_ld64_u(c, 0x4be75u);
L_15eaa10:;
    g_ld8_u(c, 0x5288u);
    c->x[0] = (uint32_t)(0xa0u);
    g_st8_u(c, 0x2e5668u);
    c->x[30] = 0x15eaa20ull; f_19935a8(c);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15eaa2cull; f_1205774(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x15eaa34ull; f_19935a8(c);
    g_ld64_r(c, 9, 0x25f3240u);
    g_mov64(c, 0x8u);
    g_stp64_d(c, 0x5229fu);
    g_addi64(c, 0x10129u);
    g_stp64_d(c, 0x123e9u);
    g_st64_u(c, 0x5b674u);
    g_ld64_u(c, 0x5ba60u);
    g_st64_u(c, 0x5ba68u);
    if (c->x[0] == 0) { goto L_15eaa64; }
    c->x[30] = 0x15eaa60ull; f_1993698(c);
    g_ld64_u(c, 0x5b674u);
L_15eaa64:;
    g_ld64_u(c, 0x4be68u);
    g_ld64_u(c, 0x22109u);
    g_st64_u(c, 0xbe9u);
    g_ld64_u(c, 0x22500u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_15eaa80; }
    c->x[30] = 0x15eaa80ull; f_19936c8(c);
L_15eaa80:;
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x15eaa8cull; f_1207734(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_15eaa98; }
    c->x[30] = 0x15eaa98ull; f_1993698(c);
L_15eaa98:;
    c->x[0] = (uint32_t)(0x118u);
    c->x[30] = 0x15eaaa0ull; f_19935a8(c);
    g_ld64_u(c, 0x5b668u);
    g_st64_u(c, 0x3e8u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x5ba60u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_15eaabc; }
    c->x[30] = 0x15eaabcull; f_19936c8(c);
L_15eaabc:;
    g_ld64_u(c, 0x4be63u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x15eaad0ull; f_1208358(c);
    g_st64_u(c, 0x5be74u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_15eaae0; }
    c->x[30] = 0x15eaae0ull; f_1993698(c);
L_15eaae0:;
    g_ld64_r(c, 8, 0x25f84d8u);
    g_ld32_u(c, 0x108u);
    g_ld64_r(c, 9, 0x25f84e0u);
    g_st32_u(c, 0xb6268u);
    g_ld32_u(c, 0x128u);
    g_st32_u(c, 0xb6668u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_15eab14(Cpu *c) {
    FN_ENTER(0x15eab14ull);
L_15eab14:;
    g_ld32_u(c, 0x159808u);
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_15eab54; }
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_15eab60; }
    c->x[8] = (uint32_t)((uint32_t)c->x[1] - 0x1u);
    g_addsub_is(c, 0x891fu);
    if (COND_HI(c)) { goto L_15eab54; }
    c->x[9] = 0x1d2020cull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x15eab48u: goto L_15eab48; case 0x15eab8cu: goto L_15eab8c; case 0x15eab98u: goto L_15eab98; case 0x15eaba4u: goto L_15eaba4; case 0x15eabb0u: goto L_15eabb0; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_15eab48:;
    c->x[0] = (uint32_t)(0x133e0000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x5cd4u);
    TAIL_CALL(f_144c6ec(c));
L_15eab54:;
    c->x[0] = 0x1c8c1a0ull;
    return;
L_15eab60:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addsub_is(c, 0xa83fu);
    if (COND_HI(c)) { goto L_15eabf8; }
    c->x[9] = 0x1d20220ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x15eab80u: goto L_15eab80; case 0x15eabbcu: goto L_15eabbc; case 0x15eabc8u: goto L_15eabc8; case 0x15eabd4u: goto L_15eabd4; case 0x15eabe0u: goto L_15eabe0; case 0x15eabecu: goto L_15eabec; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_15eab80:;
    c->x[0] = (uint32_t)(0xe6a40000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xf105u);
    TAIL_CALL(f_144c6ec(c));
L_15eab8c:;
    c->x[0] = (uint32_t)(0xb35e0000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xe68bu);
    TAIL_CALL(f_144c6ec(c));
L_15eab98:;
    c->x[0] = (uint32_t)(0xdd940000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x17bau);
    TAIL_CALL(f_144c6ec(c));
L_15eaba4:;
    c->x[0] = (uint32_t)(0xf8e40000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x117fu);
    TAIL_CALL(f_144c6ec(c));
L_15eabb0:;
    c->x[0] = (uint32_t)(0x80780000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x384bu);
    TAIL_CALL(f_144c6ec(c));
L_15eabbc:;
    c->x[0] = (uint32_t)(0xa00b0000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x4cf0u);
    TAIL_CALL(f_144c6ec(c));
L_15eabc8:;
    c->x[0] = (uint32_t)(0xef310000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xf329u);
    TAIL_CALL(f_144c6ec(c));
L_15eabd4:;
    c->x[0] = (uint32_t)(0xf1870000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xdb6du);
    TAIL_CALL(f_144c6ec(c));
L_15eabe0:;
    c->x[0] = (uint32_t)(0x89f70000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x2b83u);
    TAIL_CALL(f_144c6ec(c));
L_15eabec:;
    c->x[0] = (uint32_t)(0x41590000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x62d0u);
    TAIL_CALL(f_144c6ec(c));
L_15eabf8:;
    c->x[0] = (uint32_t)(0xac690000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x8282u);
    TAIL_CALL(f_144c6ec(c));
}
void f_15eac04(Cpu *c) {
    FN_ENTER(0x15eac04ull);
L_15eac04:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x1bf7u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x13u);
    c->x[21] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x4a9fu);
    g_csel(c, 0x20ffe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[3]);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_15eb19c; }
    g_ld8_u(c, 0x2e5268u);
    if ((uint32_t)c->x[8] != 0) { goto L_15eb19c; }
    c->x[30] = 0x15eac48ull; f_16e7504(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15eac5cu);
    c->x[8] = (uint64_t)(c->x[21] + ((uint64_t)(int64_t)(int32_t)c->x[0] << 3));
    g_ld64_u(c, 0x5d08u);
    if (c->x[8] == 0) { goto L_15eacec; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15eac78u);
    c->x[8] = (uint64_t)(c->x[21] + ((uint64_t)(int64_t)(int32_t)c->x[0] << 3));
    g_ld64_u(c, 0x5d00u);
    c->x[30] = 0x15eac84ull; f_1702934(c);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_15eacec; }
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x15eac98ull; f_15e11ec(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15eaca8u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_r(c, 0, 0x25f5128u);
    c->x[30] = 0x15eacb8ull; f_16474e0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15eacec; }
    g_ld8_u(c, 0x2746e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_15eacec; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15eacd4u);
    c->x[8] = (uint64_t)(c->x[21] + ((uint64_t)(int64_t)(int32_t)c->x[0] << 3));
    g_ld64_u(c, 0x5d00u);
    c->x[30] = 0x15eace0ull; f_1702980(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x15eace8ull; f_1503234(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15eb090; }
L_15eacec:;
    c->x[21] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_addsub_is(c, 0x24a9fu);
    if (COND_HI(c)) { goto L_15eaf70; }
    c->x[9] = 0x1d20238ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x15ead10u: goto L_15ead10; case 0x15ead80u: goto L_15ead80; case 0x15ead8cu: goto L_15ead8c; case 0x15eadacu: goto L_15eadac; case 0x15eae48u: goto L_15eae48; case 0x15eae74u: goto L_15eae74; case 0x15eaea0u: goto L_15eaea0; case 0x15eaf04u: goto L_15eaf04; case 0x15eaf70u: goto L_15eaf70; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_15ead10:;
    g_ld64_r(c, 23, 0x25f5128u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_mov64(c, 0x2e0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x15ead2cull; f_1646844(c);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x15ead44ull; f_1646844(c);
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x15ead58ull; f_1646844(c);
    c->x[2] = (uint32_t)(0u | 0x7u);
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x15ead6cull; f_1646844(c);
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x15ead7cull; f_16461f4(c);
    goto L_15eaf70;
L_15ead80:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x15ead88ull; f_15ec7d8(c);
    goto L_15eb198;
L_15ead8c:;
    g_ld32_u(c, 0x159a68u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_15eb0a8; }
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_15eb0c0; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x15eada8ull; f_15eb1b8(c);
    goto L_15eb190;
L_15eadac:;
    g_ld32_u(c, 0x159a68u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_15eafe0; }
    g_ldst_s(c, 0x1dc03bfu);
    g_lds_u(c, 0x1896a61u);
    c->x[8] = (uint64_t)(c->x[19] + (c->x[1] << 2));
    g_ld32_u(c, 0xb3902u);
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x247a3u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15eadd8ull; f_15eba58(c);
    g_ldp64_d(c, 0x97eb6u);
    if (c->x[21] == 0) { goto L_15eade8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15eade8ull; f_19936c8(c);
L_15eade8:;
    if (c->x[22] == 0) { goto L_15eb110; }
    g_ld8_u(c, 0x2d1268u);
    if ((uint32_t)c->x[8] == 0) { goto L_15eb114; }
    g_ld32_u(c, 0x159a68u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_15eae14; }
    g_ld32_u(c, 0x98a68u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_15eae14; }
    g_ld32_u(c, 0x96a68u);
    if ((uint32_t)c->x[8] == 0) { goto L_15eb114; }
L_15eae14:;
    g_ld64_u(c, 0x5aa69u);
    g_ld64_u(c, 0x5a66au);
    c->x[9] = (uint64_t)(c->x[9] - c->x[10]);
    g_ld32_u(c, 0x97668u);
    g_lds_u(c, 0x18b926au);
    g_addsub_is(c, 0x91fu);
    c->x[8] = (uint32_t)(0x9u);
    c->x[9] = (uint64_t)(c->x[10] + (uint64_t)((int64_t)c->x[9] >> 2));
    c->x[10] = (uint32_t)(0u | 0x4u);
    g_csel(c, 0x82148u);
    g_addsub_rs(c, 0x1a13fu);
    g_csel(c, 0x217fe8u);
    goto L_15eb114;
L_15eae48:;
    g_ld32_u(c, 0x159a69u);
    g_ld32_u(c, 0x97668u);
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_15eb098; }
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    g_addi64(c, 0x1529u);
    if ((uint32_t)c->x[8] == 0) { goto L_15eb100; }
    g_ld64_r(c, 8, 0x25f84e8u);
    g_ldst_x(c, 0x5b2508u);
    goto L_15eb184;
L_15eae74:;
    g_ld32_u(c, 0x159a68u);
    g_addsub_is(c, 0x291fu);
    if (COND_GT(c)) { goto L_15eb088; }
    g_ld32_u(c, 0x97669u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_addi64(c, 0x1108u);
    if ((uint32_t)c->x[9] == 0) { goto L_15eb168; }
    g_ld64_r(c, 9, 0x25f84e8u);
    g_ldst_x(c, 0x5b2128u);
    goto L_15eb184;
L_15eaea0:;
    g_ld32_u(c, 0x159a68u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_15eaeb4; }
    g_ld64_u(c, 0x4f668u);
    if (c->x[8] == 0) { goto L_15eb198; }
L_15eaeb4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4d08u);
    g_ld32_u(c, 0x98a61u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x15eaeccu);
    g_ld32_u(c, 0x98a69u);
    g_ld32_u(c, 0x98e68u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_st32_u(c, 0x98a69u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_15eaf64; }
    g_ld32_u(c, 0x159a68u);
    g_st32_u(c, 0x98a7fu);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_15eaf64; }
    g_ld64_u(c, 0x4f668u);
    if (c->x[8] == 0) { goto L_15eaf64; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_15eaf60;
L_15eaf04:;
    g_ld32_u(c, 0x159a68u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_15eaf18; }
    g_ld64_u(c, 0x4f668u);
    if (c->x[8] == 0) { goto L_15eb198; }
L_15eaf18:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4d08u);
    g_ld32_u(c, 0x98a61u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x15eaf30u);
    g_ld32_u(c, 0x98a69u);
    g_ld32_u(c, 0x98e68u);
    if ((uint32_t)c->x[9] == 0) { goto L_15eaf5c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_st32_u(c, 0x98a69u);
    if ((uint32_t)c->x[9] != 0) { goto L_15eaf64; }
    g_ld32_u(c, 0x159a69u);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_15eaf64; }
    g_ld64_u(c, 0x4f669u);
    if (c->x[9] == 0) { goto L_15eaf64; }
L_15eaf5c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
L_15eaf60:;
    g_st32_u(c, 0x98a68u);
L_15eaf64:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x15eaf6cull; f_15ecf30(c);
L_15eaf6c:;
    c->x[21] = (uint32_t)(0u | 0x1u);
L_15eaf70:;
    c->x[8] = (uint32_t)((uint32_t)c->x[20] - 0x4u);
    g_addsub_is(c, 0x1691fu);
    if (COND_HI(c)) { goto L_15eb19c; }
    c->x[9] = 0x1d20284ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x15eaf90u: goto L_15eaf90; case 0x15eaf9cu: goto L_15eaf9c; case 0x15eafa8u: goto L_15eafa8; case 0x15eafb4u: goto L_15eafb4; case 0x15eafc0u: goto L_15eafc0; case 0x15eafccu: goto L_15eafcc; case 0x15eb19cu: goto L_15eb19c; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_15eaf90:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x15eaf98ull; f_15ed1fc(c);
    goto L_15eb198;
L_15eaf9c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x15eafa4ull; f_15ed360(c);
    goto L_15eb198;
L_15eafa8:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x15eafb0ull; f_15ed04c(c);
    goto L_15eb198;
L_15eafb4:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x15eafbcull; f_15ed118(c);
    goto L_15eb198;
L_15eafc0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6908u);
    goto L_15eafd4;
L_15eafcc:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6d08u);
L_15eafd4:;
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15eafdcu);
    goto L_15eb19c;
L_15eafe0:;
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_15eb074; }
    g_ld32_u(c, 0x98a68u);
    if ((uint32_t)c->x[8] != 0) { goto L_15eb074; }
    g_ld32_u(c, 0x97669u);
    g_ld64_u(c, 0x4b668u);
    g_addsub_is(c, 0x293fu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x20a529u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_15eb074; }
    g_ld64_u(c, 0x4ee6au);
    g_ld64_u(c, 0x4ea69u);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_EQ(c)) { goto L_15eb074; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xffffffff00000000ull) | (ROR64(c->x[8], 32) & 0xffffffffull));
    c->x[8] = (uint64_t)(c->x[19] + (c->x[8] << 2));
    g_lds_u(c, 0x1899108u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 3));
    g_ld32_u(c, 0x101u);
    g_ld8_u(c, 0x1117u);
    g_ld64_u(c, 0x4be68u);
    g_ld64_u(c, 0x22100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d09u);
    g_addi64(c, 0x3e8u);
    rt_blr(c, 9, 0x15eb04cu);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x15eb054ull; f_101c970(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_15eb064; }
    c->x[30] = 0x15eb064ull; f_1993698(c);
L_15eb064:;
    c->x[21] = (uint32_t)(0u | 0x1u);
    if ((uint32_t)c->x[23] == 0) { goto L_15eb19c; }
    g_addsub_is(c, 0xaadfu);
    if (COND_GT(c)) { goto L_15eb19c; }
L_15eb074:;
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x15eb084ull; f_15ebfbc(c);
    __asm__ volatile("" ::: "memory"); goto L_15eaf70;
L_15eb088:;
    g_st32_u(c, 0x159a7fu);
    goto L_15eb188;
L_15eb090:;
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_15eb19c;
L_15eb098:;
    if ((uint32_t)c->x[8] == 0) { goto L_15eb178; }
    g_ld64_r(c, 8, 0x25f84e8u);
    goto L_15eb180;
L_15eb0a8:;
    g_ld32_u(c, 0x98a68u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_15eb198; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x15eb0bcull; f_15eb820(c);
    goto L_15eb198;
L_15eb0c0:;
    g_ld32_u(c, 0xb8a68u);
    g_addsub_is(c, 0x291fu);
    g_csel(c, 0x2623e8u);
    g_st32_u(c, 0xb8a68u);
    g_ld64_r(c, 8, 0x25f1098u);
    c->x[0] = (uint64_t)(0x25f5000ull);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x9400u);
    c->x[30] = 0x15eb0e8ull; f_1646cd8(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x7908u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x15eb0fcu);
    goto L_15eb190;
L_15eb100:;
    g_ld64_r(c, 8, 0x25f84f0u);
    g_ldst_x(c, 0x5b2508u);
    goto L_15eb184;
L_15eb110:;
    c->x[8] = (uint32_t)(0u | 0u);
L_15eb114:;
    g_ldst_s(c, 0x1dc13a9u);
    c->x[23] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    if (c->x[21] == 0) { goto L_15eb128; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15eb128ull; f_1993698(c);
L_15eb128:;
    if ((uint32_t)c->x[23] == 0) { goto L_15eb158; }
    g_addi64(c, 0x103e8u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x15eb138ull; f_1226de4(c);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15eb144ull; f_15ebbf0(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_15eb150; }
    c->x[30] = 0x15eb150ull; f_1993698(c);
L_15eb150:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x15eb158ull; f_15eb30c(c);
L_15eb158:;
    if (c->x[21] == 0) { __asm__ volatile("" ::: "memory"); goto L_15eaf6c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15eb164ull; f_1993698(c);
    __asm__ volatile("" ::: "memory"); goto L_15eaf6c;
L_15eb168:;
    g_ld64_r(c, 9, 0x25f84f0u);
    g_ldst_x(c, 0x5b2128u);
    goto L_15eb184;
L_15eb178:;
    g_ld64_r(c, 8, 0x25f84f0u);
L_15eb180:;
    g_ld32_u(c, 0x908u);
L_15eb184:;
    g_st32_u(c, 0x159a68u);
L_15eb188:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x15eb190ull; f_15edd8c(c);
L_15eb190:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x15eb198ull; f_15eb30c(c);
L_15eb198:;
    c->x[21] = (uint32_t)(0u | 0x1u);
L_15eb19c:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ld64_u(c, 0x1bf7u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_15eb1b8(Cpu *c) {
    FN_ENTER(0x15eb1b8ull);
L_15eb1b8:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x1bf5u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x5aa68u);
    g_ld64_u(c, 0x5a669u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15eb208; }
    g_ldst_s(c, 0x1fc2908u);
    c->x[8] = (uint64_t)(c->x[19] + (c->x[8] << 4));
    g_ld64_u(c, 0x55900u);
    g_st64_u(c, 0x5551fu);
    g_st64_u(c, 0x5591fu);
    if (c->x[0] == 0) { goto L_15eb1fc; }
    c->x[30] = 0x15eb1fcull; f_1993698(c);
L_15eb1fc:;
    g_ld64_u(c, 0x5aa68u);
    g_addi64(c, 0x4508u);
    g_st64_u(c, 0x5aa68u);
L_15eb208:;
    g_lds_u(c, 0x1898a68u);
    c->x[8] = (uint64_t)(c->x[19] + (c->x[8] << 2));
    g_ld32_u(c, 0x1101u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15eb21cull; f_15f3230(c);
    g_ld64_r(c, 8, 0x25eea80u);
    g_ld64_u(c, 0x114u);
    g_ld64_u(c, 0x4d668u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x4da60u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_15eb240; }
    c->x[30] = 0x15eb240ull; f_19936c8(c);
L_15eb240:;
    g_ld64_u(c, 0x4be68u);
    g_ld64_u(c, 0x2d02u);
    g_ld64_r(c, 8, 0x25efd10u);
    g_ld64_u(c, 0x103u);
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x280u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x15eb268ull; f_1338a88(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_15eb274; }
    c->x[30] = 0x15eb274ull; f_1993698(c);
L_15eb274:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2515u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15eb288u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x97c08u);
    g_stp64_d(c, 0x17c08u);
    if (c->x[0] == 0) { goto L_15eb29c; }
    c->x[30] = 0x15eb29cull; f_19936c8(c);
L_15eb29c:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 21, 0x15eb2acu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_15eb2b8; }
    c->x[30] = 0x15eb2b8ull; f_1993698(c);
L_15eb2b8:;
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15eb2c4ull; f_15f282c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15eb2ccull; f_15eeed0(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15eb2d4ull; f_15f0e74(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15eb2dcull; f_15efe4c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15eb2e4ull; f_15f066c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15eb2ecull; f_15efe4c(c);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_15eb2f8; }
    c->x[30] = 0x15eb2f8ull; f_1993698(c);
L_15eb2f8:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x1bf5u);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_15eb30c(Cpu *c) {
    FN_ENTER(0x15eb30cull);
L_15eb30c:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x197f7cu);
    g_stp64_d(c, 0x1d7f3au);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_ld64_r(c, 8, 0x25eea80u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x100u);
    g_ld32_u(c, 0x159aa1u);
    c->x[30] = 0x15eb344ull; f_13390e0(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15eb350ull; f_15ef8b4(c);
    c->x[20] = (uint32_t)(0xded20000u);
    c->x[19] = (uint32_t)(0xf73b0000u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0xef45u);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xffff0000u) | 0x4f2du);
    if ((uint32_t)c->x[0] == 0) { goto L_15eb37c; }
    g_addsub_is(c, 0x481fu);
    if (COND_LT(c)) { goto L_15eb384; }
    g_lds_u(c, 0x1896ea8u);
    c->x[8] = (uint64_t)(c->x[21] + (c->x[8] << 2));
    g_ld32_u(c, 0x99117u);
    goto L_15eb388;
L_15eb37c:;
    c->x[28] = (uint32_t)(0u | 0u);
    goto L_15eb3c4;
L_15eb384:;
    c->x[23] = (uint32_t)(0u | 0u);
L_15eb388:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x15eb398u);
    g_lds_u(c, 0x1896aa8u);
    c->x[9] = (uint32_t)(0xc8u);
    c->x[8] = (uint64_t)(c->x[21] + c->x[8] * c->x[9]);
    c->x[9] = (uint32_t)(0x48u);
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(int64_t)(int32_t)c->x[23] << 2));
    g_lds_u(c, 0x1801108u);
    c->x[8] = (uint64_t)(c->x[22] + c->x[8] * c->x[9]);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[0]);
    g_ld8_u(c, 0xc108u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207ffcu);
L_15eb3c4:;
    g_ld32_u(c, 0x159aa8u);
    c->x[22] = (uint32_t)(0x92190000u);
    c->x[27] = (uint32_t)(0x6970000u);
    c->x[26] = (uint32_t)(0x5f110000u);
    c->x[25] = (uint32_t)(0x91d10000u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0x698bu);
    c->x[27] = (uint32_t)(((uint32_t)c->x[27] & 0xffff0000u) | 0x4812u);
    c->x[26] = (uint32_t)(((uint32_t)c->x[26] & 0xffff0000u) | 0x6e91u);
    c->x[25] = (uint32_t)(((uint32_t)c->x[25] & 0xffff0000u) | 0x8454u);
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_15eb480; }
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_15eb510; }
    g_ld32_u(c, 0x98aa8u);
    if ((uint32_t)c->x[8] == 0) { goto L_15eb56c; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x15eb410u);
    g_ld64_u(c, 0x506a8u);
    g_ld64_u(c, 0x502a9u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x10ff58u);
    c->x[26] = (uint32_t)(0xffffffffu);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[26]);
    if ((uint32_t)c->x[28] == 0) { goto L_15eb440; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15eb438ull; f_15efd20(c);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x10ff25u);
L_15eb440:;
    g_st32_u(c, 0x23fau);
    g_st32_u(c, 0x1bfau);
    c->x[0] = (uint64_t)(0x25f5000ull);
    g_st32_u(c, 0x13fau);
    c->x[8] = (uint32_t)(0u | 0xfffffffeu);
    c->x[6] = (uint32_t)(0u | 0xfffffffeu);
    g_st32_u(c, 0xbfbu);
    g_ld64_u(c, 0x9400u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_st32_u(c, 0x3e8u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_st8_u(c, 0xc3ffu);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_st8_u(c, 0xa3ffu);
    goto L_15eb7f8;
L_15eb480:;
    g_st8_u(c, 0x133ffu);
    g_lds_u(c, 0x1896aa1u);
    c->x[8] = (uint64_t)(c->x[21] + (c->x[1] << 2));
    g_ld32_u(c, 0xb3902u);
    g_addi64(c, 0x383e8u);
    g_addi64(c, 0x4c3e3u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15eb4a0ull; f_15eba58(c);
    g_ldp64_d(c, 0xf7ef8u);
    if (c->x[23] == 0) { goto L_15eb4b0; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x15eb4b0ull; f_19936c8(c);
L_15eb4b0:;
    if (c->x[24] == 0) { goto L_15eb5bc; }
    g_ld8_u(c, 0x2d12a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_15eb5c0; }
    g_ld32_u(c, 0x159aa8u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_15eb4dc; }
    g_ld32_u(c, 0x98aa8u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_15eb4dc; }
    g_ld32_u(c, 0x96aa8u);
    if ((uint32_t)c->x[8] == 0) { goto L_15eb5c0; }
L_15eb4dc:;
    g_ld64_u(c, 0x5aaa9u);
    g_ld64_u(c, 0x5a6aau);
    c->x[9] = (uint64_t)(c->x[9] - c->x[10]);
    g_ld32_u(c, 0x976a8u);
    g_lds_u(c, 0x18b92aau);
    g_addsub_is(c, 0x91fu);
    c->x[8] = (uint32_t)(0x9u);
    c->x[9] = (uint64_t)(c->x[10] + (uint64_t)((int64_t)c->x[9] >> 2));
    c->x[10] = (uint32_t)(0u | 0x4u);
    g_csel(c, 0x82148u);
    g_addsub_rs(c, 0x1a13fu);
    g_csel(c, 0x217fe8u);
    goto L_15eb5c0;
L_15eb510:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x15eb520u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0xb9fu);
    g_st8_u(c, 0xc3ffu);
    g_st8_u(c, 0xa3ffu);
    g_ld64_r(c, 0, 0x25f5128u);
    c->x[5] = (uint32_t)(0xffffffffu);
    c->x[8] = (uint32_t)(0u | 0xfffffffeu);
    c->x[4] = (uint32_t)(0xfdec0000u);
    g_csel(c, 0x10ff42u);
    g_st32_u(c, 0xbfbu);
    c->x[4] = (uint32_t)(((uint32_t)c->x[4] & 0xffff0000u) | 0x4423u);
    g_st32_u(c, 0x3e8u);
    c->x[6] = (uint32_t)(0u | 0xfffffffeu);
    g_st32_u(c, 0x23e5u);
    g_st32_u(c, 0x1be5u);
    g_st32_u(c, 0x13e5u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    goto L_15eb7f8;
L_15eb56c:;
    g_lds_u(c, 0x1896ea8u);
    g_ld32_u(c, 0x976aau);
    c->x[8] = (uint64_t)(c->x[21] + (c->x[8] << 2));
    g_lds_u(c, 0x1899108u);
    g_ld32_u(c, 0x96aa9u);
    g_addsub_is(c, 0x295fu);
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x20ad6bu);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_15eb65c; }
    g_ld64_u(c, 0x4eeadu);
    g_ld64_u(c, 0x4eaacu);
    c->x[13] = (uint64_t)(c->x[13] - c->x[12]);
    g_addsub_rs(c, 0x1db51fu);
    if (COND_CS(c)) { goto L_15eb65c; }
    c->x[12] = (uint64_t)(c->x[12] + (c->x[8] << 3));
    g_ld8_u(c, 0x118cu);
    g_addsub_is(c, 0x99fu);
    g_csel(c, 0x207fecu);
    goto L_15eb660;
L_15eb5bc:;
    c->x[8] = (uint32_t)(0u | 0u);
L_15eb5c0:;
    g_ld8_u(c, 0x133e9u);
    c->x[24] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    if (c->x[23] == 0) { goto L_15eb5d4; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x15eb5d4ull; f_1993698(c);
L_15eb5d4:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    g_addsub_is(c, 0xb1fu);
    g_mov64(c, 0x2a0u);
    g_csel(c, 0x10ff38u);
    rt_blr(c, 8, 0x15eb5ecu);
    g_ld8_u(c, 0x2d12a8u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint64_t)(0x25f5000ull);
    g_addsub_is(c, 0x91fu);
    g_ld64_u(c, 0x5aaa8u);
    g_ld64_u(c, 0x5a6a9u);
    g_st32_u(c, 0xbfbu);
    g_ld64_u(c, 0x9400u);
    g_csel(c, 0x10ff42u);
    g_addsub_rs(c, 0x1a51fu);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_csel(c, 0x10fec4u);
    g_st32_u(c, 0x23e8u);
    g_st32_u(c, 0x1be8u);
    g_st32_u(c, 0x13e8u);
    c->x[8] = (uint32_t)(0u | 0xfffffffeu);
    c->x[6] = (uint32_t)(0u | 0xfffffffeu);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_st32_u(c, 0x3e8u);
    g_st8_u(c, 0xc3ffu);
    g_st8_u(c, 0xa3ffu);
    c->x[30] = 0x15eb64cull; f_16468dc(c);
    if (c->x[23] == 0) { goto L_15eb800; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x15eb658ull; f_1993698(c);
    goto L_15eb800;
L_15eb65c:;
    c->x[12] = (uint32_t)(0u | 0u);
L_15eb660:;
    g_addsub_is(c, 0x295fu);
    g_csel(c, 0x20ffedu);
    if ((uint32_t)c->x[28] == 0) { goto L_15eb684; }
    g_addsub_rs(c, 0x1353fu);
    c->x[14] = (uint32_t)((uint32_t)c->x[12] ^ 0x1u);
    g_csel(c, 0x207fedu);
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & (uint32_t)c->x[14]);
    c->x[13] = (uint32_t)(0u | 0x1u);
    goto L_15eb6dc;
L_15eb684:;
    g_addsub_rs(c, 0x1353fu);
    if (COND_NE(c)) { goto L_15eb6b4; }
    g_ld64_u(c, 0x4deadu);
    g_ld64_u(c, 0x4e2b0u);
    c->x[14] = (uint32_t)(0u | 0u);
    g_addsub_rs(c, 0x12d3fu);
    g_csel(c, 0x207fefu);
    g_addsub_rs(c, 0x1c1bfu);
    g_csel(c, 0x207fedu);
    if (COND_NE(c)) { goto L_15eb6dc; }
    if (((c->x[15] >> 0) & 1) == 0) { goto L_15eb6bc; }
    goto L_15eb6dc;
L_15eb6b4:;
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_15eb6d4; }
L_15eb6bc:;
    g_ld64_u(c, 0x4eaadu);
    g_ld64_u(c, 0x4eeafu);
    c->x[14] = (uint32_t)(0u | 0u);
    g_addsub_rs(c, 0x1bdbfu);
    g_csel(c, 0x207fedu);
    goto L_15eb6dc;
L_15eb6d4:;
    c->x[14] = (uint32_t)(0u | 0u);
    c->x[13] = (uint32_t)(0u | 0u);
L_15eb6dc:;
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_15eb6f8; }
    c->x[15] = (uint32_t)((uint32_t)c->x[12] ^ 0x1u);
    if ((uint32_t)c->x[15] != 0) { goto L_15eb6f8; }
    c->x[14] = (uint32_t)(0xfe4f0000u);
    c->x[14] = (uint32_t)(((uint32_t)c->x[14] & 0xffff0000u) | 0x3a12u);
    goto L_15eb708;
L_15eb6f8:;
    g_addsub_rs(c, 0x12d3fu);
    g_csel(c, 0x207fefu);
    (void)(logic32(c, (uint32_t)((uint32_t)c->x[14] & (uint32_t)c->x[15])));
    g_csel(c, 0x10ff4eu);
L_15eb708:;
    c->x[24] = (uint32_t)(0x8d630000u);
    g_addsub_is(c, 0x9bfu);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0x23edu);
    g_csel(c, 0x10fdd6u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_15eb76c; }
    if ((uint32_t)c->x[12] == 0) { goto L_15eb7a8; }
    g_ld64_u(c, 0x4eaa9u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    g_ldst_x(c, 0x1b2121u);
    g_ld64_u(c, 0x4bea8u);
    g_ld64_u(c, 0x22100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d09u);
    g_addi64(c, 0x503e8u);
    rt_blr(c, 9, 0x15eb748u);
    g_addi64(c, 0x503e0u);
    c->x[30] = 0x15eb750ull; f_101c970(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x2fe0u);
    if (c->x[0] == 0) { goto L_15eb760; }
    c->x[30] = 0x15eb760ull; f_1993698(c);
L_15eb760:;
    g_addsub_is(c, 0xcaffu);
    g_csel(c, 0x15ff17u);
    goto L_15eb7ac;
L_15eb76c:;
    g_addsub_is(c, 0x295fu);
    g_csel(c, 0x20ffe8u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_15eb790; }
    g_ld64_u(c, 0x4dea8u);
    g_ld64_u(c, 0x4e2a9u);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x10ff17u);
    goto L_15eb7ac;
L_15eb790:;
    if ((uint32_t)c->x[28] == 0) { goto L_15eb7a8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15eb79cull; f_15efd20(c);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x10ff37u);
    goto L_15eb7ac;
L_15eb7a8:;
    c->x[23] = (uint32_t)(0xffffffffu);
L_15eb7ac:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x15eb7bcu);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_st8_u(c, 0xc3ffu);
    g_ld64_r(c, 0, 0x25f5128u);
    c->x[4] = (uint32_t)(0xffffffffu);
    g_st8_u(c, 0xa3ffu);
    c->x[6] = (uint32_t)(0u | 0xfffffffeu);
    g_st32_u(c, 0x23e4u);
    g_st32_u(c, 0x1be4u);
    g_st32_u(c, 0x13e4u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_st32_u(c, 0xbe4u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_st32_u(c, 0x3e4u);
L_15eb7f8:;
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x15eb800ull; f_16468dc(c);
L_15eb800:;
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_ldp64_d(c, 0x1d7f3au);
    g_ldp64_d(c, 0x197f7cu);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_15eb820(Cpu *c) {
    FN_ENTER(0x15eb820ull);
L_15eb820:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x159a68u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_15eba4c; }
    g_ld64_u(c, 0x50268u);
    g_ld64_u(c, 0x50669u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15eb9dc; }
    g_ld64_r(c, 8, 0x25eea80u);
    g_ld64_u(c, 0x100u);
    g_ldst_s(c, 0x1f82934u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x15eb864ull; f_13390e0(c);
    c->x[8] = (uint32_t)(0x48u);
    c->x[8] = (uint64_t)(c->x[0] + c->x[20] * c->x[8]);
    g_ld32_u(c, 0x10au);
    g_addsub_is(c, 0x295fu);
    if (COND_LT(c)) { goto L_15eb8fc; }
    c->x[11] = (uint32_t)(0x48u);
    c->x[11] = (uint64_t)(0ull + c->x[20] * c->x[11]);
    c->x[13] = (uint64_t)(c->x[0] + c->x[11]);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x81abu);
    g_addi64(c, 0x181acu);
    g_addi64(c, 0x101adu);
L_15eb894:;
    g_ld64_u(c, 0x5166eu);
    g_ld64_u(c, 0x51a6fu);
    g_addsub_rs(c, 0x1bddfu);
    if (COND_EQ(c)) { goto L_15eb8f0; }
    g_ld64_u(c, 0x170u);
    g_ld64_u(c, 0x192u);
    c->x[17] = (uint64_t)(ROR64(c->x[9], 62) & 0xfffffffffffffffcull);
    g_ldst_x(c, 0x1b4610u);
    g_ldst_x(c, 0x1b4651u);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] | ((uint32_t)c->x[17] << 16));
L_15eb8bc:;
    g_ld32_u(c, 0x1d1u);
    g_addsub_rs(c, 0x1423fu);
    if (COND_EQ(c)) { goto L_15eb8d8; }
    g_addi64(c, 0x81ceu);
    g_addsub_rs(c, 0x1b9ffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15eb8bc; }
    goto L_15eb8f0;
L_15eb8d8:;
    g_ld64_u(c, 0x1aau);
    g_ldst_x(c, 0x5b254au);
    g_ld32_u(c, 0x5cfu);
    c->x[10] = (uint32_t)((uint32_t)c->x[15] - (uint32_t)c->x[10]);
    g_st32_u(c, 0x5cau);
    g_ld32_u(c, 0x10au);
L_15eb8f0:;
    g_addi64(c, 0x1129u);
    (void)(subs64(c, c->x[9], (uint64_t)((uint64_t)(int64_t)(int32_t)c->x[10])));
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_15eb894; }
L_15eb8fc:;
    g_ld64_u(c, 0x50668u);
    g_addi64(c, 0x8508u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x50668u);
    c->x[30] = 0x15eb910ull; f_15ef9c0(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15eb918ull; f_15eeed0(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15eb920ull; f_15f0e74(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15eb928ull; f_15efe4c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15eb930ull; f_15f066c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15eb938ull; f_15eeed0(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15eb940ull; f_15ef8b4(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x1u);
    g_addsub_is(c, 0x81fu);
    c->x[0] = (uint64_t)(0x25f5000ull);
    g_csel(c, 0x23e8u);
    g_st32_u(c, 0x99268u);
    g_addi64(c, 0x994268u);
    c->x[9] = (uint64_t)(0ull | 0x100000000ull);
    g_st64_u(c, 0x109u);
    g_ld64_r(c, 8, 0x25f1098u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x9400u);
    c->x[30] = 0x15eb974ull; f_1646cd8(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15eb97cull; f_15f0e74(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15eb984ull; f_15efe4c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15eb98cull; f_15f066c(c);
    g_ld64_u(c, 0x268u);
    g_ld32_u(c, 0x159a69u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 29) & 0xfffffff8u);
    g_ld64_u(c, 0x5914u);
    g_ld32_u(c, 0x98a68u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    g_ld64_u(c, 0x4d269u);
    g_mov64(c, 0x260u);
    g_ldst_x(c, 0x732121u);
    c->x[30] = 0x15eb9b8ull; f_15eab14(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x15eb9c4u);
    g_ld8_u(c, 0x290268u);
    g_addsub_is(c, 0x91fu);
    g_ld64_u(c, 0x5026au);
    g_ld64_u(c, 0x50668u);
    g_csel(c, 0x207fe9u);
    goto L_15eb9e4;
L_15eb9dc:;
    c->x[9] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x10au);
L_15eb9e4:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_15eba4c; }
    g_addsub_rs(c, 0x1a15fu);
    if (COND_NE(c)) { goto L_15eba4c; }
    g_ld64_u(c, 0x4fa60u);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x9fa68u);
    g_st64_u(c, 0x4f67fu);
    g_st64_u(c, 0x4fa7fu);
    if (c->x[0] == 0) { goto L_15eba0c; }
    c->x[30] = 0x15eba0cull; f_1993698(c);
L_15eba0c:;
    g_ld64_u(c, 0x51260u);
    g_st64_u(c, 0x50e7fu);
    g_st64_u(c, 0x5127fu);
    if (c->x[0] == 0) { goto L_15eba20; }
    c->x[30] = 0x15eba20ull; f_1993698(c);
L_15eba20:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4d08u);
    g_ld32_u(c, 0x98a61u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x15eba38u);
    g_st32_u(c, 0x98a7fu);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_15ecf30(c));
L_15eba4c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_15eba58(Cpu *c) {
    FN_ENTER(0x15eba58ull);
L_15eba58:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x113u);
    g_ld32_u(c, 0x98808u);
    g_mov64(c, 0x74u);
    if ((uint32_t)c->x[8] == 0) { goto L_15eba88; }
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_15ebab0; }
    if ((uint32_t)c->x[1] != 0) { goto L_15eba94; }
    goto L_15ebab4;
L_15eba88:;
    g_addsub_is(c, 0x283fu);
    if (COND_EQ(c)) { goto L_15ebaec; }
    if ((uint32_t)c->x[1] != 0) { goto L_15ebb08; }
L_15eba94:;
    g_ld64_u(c, 0x52408u);
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[2] * (int64_t)(int32_t)(uint32_t)c->x[9]));
    g_ld8_u(c, 0x4108u);
    g_st8_u(c, 0x288u);
    g_ld64_u(c, 0x52408u);
    goto L_15ebb20;
L_15ebab0:;
    if ((uint32_t)c->x[1] == 0) { goto L_15ebb48; }
L_15ebab4:;
    g_stp64_d(c, 0x14fffu);
    g_ld64_u(c, 0x54c09u);
    g_ld64_u(c, 0x54808u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_15ebae0; }
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(int64_t)(int32_t)c->x[2] << 4));
    g_ldp64_d(c, 0x122b6u);
    if (c->x[21] == 0) { goto L_15ebadc; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15ebadcull; f_19936c8(c);
L_15ebadc:;
    g_stp64_d(c, 0x14eb6u);
L_15ebae0:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x288u);
    goto L_15ebbac;
L_15ebaec:;
    g_ld64_u(c, 0x53008u);
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[2] * (int64_t)(int32_t)(uint32_t)c->x[9]));
    g_ld8_u(c, 0x4108u);
    g_st8_u(c, 0x288u);
    g_ld64_u(c, 0x53008u);
    goto L_15ebb20;
L_15ebb08:;
    g_ld64_u(c, 0x53c08u);
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[2] * (int64_t)(int32_t)(uint32_t)c->x[9]));
    g_ld8_u(c, 0x4108u);
    g_st8_u(c, 0x288u);
    g_ld64_u(c, 0x53c08u);
L_15ebb20:;
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[2] * (int64_t)(int32_t)(uint32_t)c->x[9]));
    g_ld64_u(c, 0x109u);
    g_st64_u(c, 0x269u);
    g_ld64_u(c, 0x500u);
    g_st64_u(c, 0x660u);
    if (c->x[0] == 0) { goto L_15ebbac; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_19936c8(c));
L_15ebb48:;
    g_ld8_u(c, 0x290408u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    g_st8_u(c, 0x288u);
    c->x[30] = 0x15ebb58ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eb6f8u);
    g_ld64_u(c, 0x101u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15ebb70ull; f_1225b3c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x274u);
    c->x[30] = 0x15ebb7cull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea198u);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x5569fu);
    g_st64_u(c, 0x675u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x157e8u);
    g_ld64_u(c, 0x688u);
    if (c->x[8] == 0) { goto L_15ebbbc; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_15ebbbc; }
L_15ebbac:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
L_15ebbbc:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15ebbc4ull; f_19936c8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15ebbccull; f_19936e8(c);
    g_ld64_u(c, 0x680u);
    g_stp64_d(c, 0x152b4u);
    if (c->x[0] == 0) { goto L_15ebbdc; }
    c->x[30] = 0x15ebbdcull; f_19936f8(c);
L_15ebbdc:;
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_1993698(c));
}
void f_15ebbf0(Cpu *c) {
    FN_ENTER(0x15ebbf0ull);
L_15ebbf0:;
    g_addi64(c, 0xe07ffu);
    g_st64_u(c, 0x43fbu);
    g_stp64_d(c, 0x257f3au);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x97668u);
    g_mov64(c, 0x34u);
    c->x[23] = (uint32_t)(0u | 0u);
    c->x[24] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x91fu);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_csel(c, 0x202119u);
    g_addi64(c, 0xb48275u);
L_15ebc34:;
    c->x[26] = (uint32_t)(0u | 0u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[23]);
L_15ebc3c:;
    g_ldst_s(c, 0x1bc0bb6u);
    g_ld64_u(c, 0x4d660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d09u);
    g_addi64(c, 0x607a8u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    rt_blr(c, 9, 0x15ebc58u);
    g_ldp64_d(c, 0xe9741bu);
    if (c->x[0] == 0) { goto L_15ebc64; }
    c->x[30] = 0x15ebc64ull; f_1993698(c);
L_15ebc64:;
    if (c->x[27] == 0) { goto L_15ebc8c; }
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_addsub_rs(c, 0x1675fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_15ebc3c; }
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + (uint32_t)c->x[25]);
    g_addsub_rs(c, 0x1671fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_15ebc34; }
    goto L_15ebd94;
L_15ebc8c:;
    g_ld64_u(c, 0x288u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1109u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d18u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15ebcacu);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x33e8u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldst_s(c, 0x1bc1bb7u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x37e0u);
    if (c->x[0] == 0) { goto L_15ebccc; }
    c->x[30] = 0x15ebcccull; f_19936c8(c);
L_15ebccc:;
    g_addi64(c, 0x603e3u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    rt_blr(c, 24, 0x15ebce0u);
    g_ld64_u(c, 0x37e0u);
    if (c->x[0] == 0) { goto L_15ebcec; }
    c->x[30] = 0x15ebcecull; f_1993698(c);
L_15ebcec:;
    g_ld64_u(c, 0x4d676u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x2918u);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x2be8u);
    g_ldst_s(c, 0x1bc1bb7u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x2fe0u);
    if (c->x[0] == 0) { goto L_15ebd14; }
    c->x[30] = 0x15ebd14ull; f_19936c8(c);
L_15ebd14:;
    g_addi64(c, 0x503e2u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    rt_blr(c, 24, 0x15ebd24u);
    g_ld64_u(c, 0x2fe0u);
    if (c->x[0] == 0) { goto L_15ebd30; }
    c->x[30] = 0x15ebd30ull; f_1993698(c);
L_15ebd30:;
    g_ldst_s(c, 0x1bc2ba8u);
    g_ldp64_d(c, 0x152d9u);
    c->x[23] = (uint64_t)(c->x[19] + (c->x[8] << 4));
    g_addi64(c, 0xaa82f8u);
    if (c->x[22] == 0) { goto L_15ebd4c; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x15ebd4cull; f_19936c8(c);
L_15ebd4c:;
    g_st64_u(c, 0x319u);
    g_ld64_u(c, 0x55ae0u);
    g_st64_u(c, 0x55af6u);
    if (c->x[0] == 0) { goto L_15ebd60; }
    c->x[30] = 0x15ebd60ull; f_1993698(c);
L_15ebd60:;
    g_ld64_u(c, 0x5aa68u);
    g_ld64_u(c, 0x5ae69u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15ebd88; }
    g_ldst_s(c, 0x1bc1ba9u);
    g_st32_u(c, 0x109u);
    g_ld64_u(c, 0x5aa68u);
    g_addi64(c, 0x4108u);
    g_st64_u(c, 0x5aa68u);
    goto L_15ebd94;
L_15ebd88:;
    g_addi64(c, 0x447a1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15ebd94ull; f_1098ccc(c);
L_15ebd94:;
    g_ld64_u(c, 0x5aa68u);
    g_ld64_u(c, 0x5a669u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    g_addsub_is(c, 0x8d1fu);
    if (COND_NE(c)) { goto L_15ebecc; }
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x23e8u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_15ebdc0; }
    c->x[30] = 0x15ebdc0ull; f_19936c8(c);
L_15ebdc0:;
    g_ld32_u(c, 0x97668u);
    c->x[21] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x91fu);
    c->x[8] = (uint32_t)(0x9u);
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_csel(c, 0x2137u);
L_15ebdd8:;
    g_ld64_u(c, 0x5aa69u);
    g_ld64_u(c, 0x5a668u);
    g_addsub_rs(c, 0x1a12au);
    if (COND_EQ(c)) { goto L_15ebe08; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[10], 2) & 0x3fffffffffffffffull));
L_15ebdf0:;
    g_ldst_x(c, 0x5b250bu);
    g_addsub_rs(c, 0x1557fu);
    if (COND_EQ(c)) { goto L_15ebe40; }
    g_addi64(c, 0x1129u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15ebdf0; }
L_15ebe08:;
    g_ld64_u(c, 0x4d660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d09u);
    g_addi64(c, 0x607a8u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 9, 0x15ebe20u);
    g_addi64(c, 0x607a0u);
    g_addi64(c, 0x403e1u);
    c->x[30] = 0x15ebe2cull; f_1226f88(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldst_s(c, 0x1a81fa0u);
    if (c->x[0] == 0) { goto L_15ebe3c; }
    c->x[30] = 0x15ebe3cull; f_1993698(c);
L_15ebe3c:;
    if (((c->x[22] >> 0) & 1) != 0) { goto L_15ebe54; }
L_15ebe40:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addsub_rs(c, 0x15ebfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_15ebdd8; }
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_15ebe58;
L_15ebe54:;
    c->x[21] = (uint32_t)(0u | 0x1u);
L_15ebe58:;
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_15ebe64; }
    c->x[30] = 0x15ebe64ull; f_1993698(c);
L_15ebe64:;
    if ((uint32_t)c->x[21] == 0) { goto L_15ebecc; }
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x1be8u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_15ebe80; }
    c->x[30] = 0x15ebe80ull; f_19936c8(c);
L_15ebe80:;
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15ebe8cull; f_15ef7b0(c);
    g_ld64_u(c, 0x5b668u);
    g_st64_u(c, 0x13e8u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x5ba60u);
    g_st64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_15ebea8; }
    c->x[30] = 0x15ebea8ull; f_19936c8(c);
L_15ebea8:;
    g_addi64(c, 0x203e1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x15ebeb4ull; f_16b3c10(c);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_15ebec0; }
    c->x[30] = 0x15ebec0ull; f_1993698(c);
L_15ebec0:;
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_15ebecc; }
    c->x[30] = 0x15ebeccull; f_1993698(c);
L_15ebecc:;
    g_lds_u(c, 0x1898a68u);
    c->x[8] = (uint64_t)(c->x[19] + (c->x[8] << 2));
    g_ld32_u(c, 0x1101u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15ebee0ull; f_15f3230(c);
    g_ld64_r(c, 8, 0x25eea80u);
    g_ld64_u(c, 0x114u);
    g_ld64_u(c, 0x4d668u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x4da60u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_15ebf04; }
    c->x[30] = 0x15ebf04ull; f_19936c8(c);
L_15ebf04:;
    g_ld64_u(c, 0x4be68u);
    g_ld64_u(c, 0x2d02u);
    g_ld64_r(c, 8, 0x25efd10u);
    g_ld64_u(c, 0x103u);
    g_addi64(c, 0x607a8u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x280u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x15ebf2cull; f_1338a88(c);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_15ebf38; }
    c->x[30] = 0x15ebf38ull; f_1993698(c);
L_15ebf38:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2515u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15ebf4cu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldst_s(c, 0x1a01fa8u);
    g_ldst_s(c, 0x1a81fa0u);
    g_st64_u(c, 0x3e8u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_15ebf68; }
    c->x[30] = 0x15ebf68ull; f_19936c8(c);
L_15ebf68:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 21, 0x15ebf78u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_15ebf84; }
    c->x[30] = 0x15ebf84ull; f_1993698(c);
L_15ebf84:;
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15ebf90ull; f_15f282c(c);
    g_ldst_s(c, 0x1a81fa0u);
    if (c->x[0] == 0) { goto L_15ebf9c; }
    c->x[30] = 0x15ebf9cull; f_1993698(c);
L_15ebf9c:;
    g_ldp64_d(c, 0x357fddu);
    g_ld64_u(c, 0x43fbu);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_addi64(c, 0xe03ffu);
    return;
}
void f_15ebfbc(Cpu *c) {
    FN_ENTER(0x15ebfbcull);
L_15ebfbc:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x197f7cu);
    g_stp64_d(c, 0x1d7f3au);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x159a68u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_15ec518; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x15ebff8ull; f_15ef8b4(c);
    if ((uint32_t)c->x[0] == 0) { goto L_15ec51c; }
    c->x[30] = 0x15ec000ull; f_16e7504(c);
    g_lds_u(c, 0x1896e68u);
    c->x[8] = (uint64_t)(c->x[19] + (c->x[8] << 2));
    g_lds_u(c, 0x1899118u);
    g_ld32_u(c, 0x98a68u);
    g_mov64(c, 0x16u);
    if ((uint32_t)c->x[8] != 0) { goto L_15ec12c; }
    g_ld32_u(c, 0x159a68u);
    g_st8_u(c, 0x29027fu);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_15ec12c; }
    g_ld32_u(c, 0x97669u);
    g_ld32_u(c, 0x96a68u);
    g_addsub_is(c, 0x293fu);
    g_csel(c, 0x20ffe9u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_15ec12c; }
    g_ld64_u(c, 0x4e269u);
    g_ld64_u(c, 0x4de68u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_rs(c, 0x15a71fu);
    if (COND_CS(c)) { goto L_15ec518; }
    g_ldst_x(c, 0x5b6101u);
    g_ld64_u(c, 0x4be68u);
    g_st32_u(c, 0x9fa61u);
    g_ld64_u(c, 0x22100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d09u);
    g_addi64(c, 0x403e8u);
    rt_blr(c, 9, 0x15ec074u);
    g_ld64_u(c, 0x23e0u);
    g_addi64(c, 0x503e8u);
    c->x[30] = 0x15ec080ull; f_1226de4(c);
    g_ldp64_d(c, 0x157d28u);
    g_stp64_d(c, 0x157fffu);
    g_ld64_u(c, 0x4fa60u);
    g_st64_u(c, 0x4f668u);
    g_st64_u(c, 0x4fa69u);
    if (c->x[0] == 0) { goto L_15ec0a8; }
    c->x[30] = 0x15ec09cull; f_1993698(c);
    g_ld64_u(c, 0x2fe0u);
    if (c->x[0] == 0) { goto L_15ec0a8; }
    c->x[30] = 0x15ec0a8ull; f_1993698(c);
L_15ec0a8:;
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_15ec0b4; }
    c->x[30] = 0x15ec0b4ull; f_1993698(c);
L_15ec0b4:;
    g_ld64_u(c, 0x4f668u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1109u);
    g_ld64_u(c, 0x4f675u);
    g_ld64_u(c, 0x4fa74u);
    if (c->x[20] == 0) { goto L_15ec0d4; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x15ec0d4ull; f_19936c8(c);
L_15ec0d4:;
    g_ld64_u(c, 0x51260u);
    g_st64_u(c, 0x50e75u);
    g_st64_u(c, 0x51274u);
    if (c->x[0] == 0) { goto L_15ec0e8; }
    c->x[30] = 0x15ec0e8ull; f_1993698(c);
L_15ec0e8:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x15ec0f0ull; f_15ef9c0(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4d08u);
    g_ld32_u(c, 0x98a61u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x15ec108u);
    g_ld32_u(c, 0x98a68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x98a68u);
    c->x[30] = 0x15ec11cull; f_15ecf30(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x290268u);
    goto L_15ec51c;
L_15ec12c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x15ec134ull; f_15efd20(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15ec518; }
    g_ld64_r(c, 8, 0x25eea80u);
    g_ld64_u(c, 0x100u);
    g_ld32_u(c, 0x159a61u);
    c->x[30] = 0x15ec14cull; f_13390e0(c);
    g_lds_u(c, 0x1896a68u);
    c->x[27] = (uint32_t)(0xc8u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[8] * c->x[27]);
    c->x[9] = (uint64_t)(c->x[9] + (c->x[24] << 2));
    g_ld32_u(c, 0x1139u);
    g_ld32_u(c, 0x9fa7au);
    g_ld32_u(c, 0x98a69u);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[9] != 0) { goto L_15ec374; }
    g_ld32_u(c, 0x159a69u);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_15ec374; }
    g_ld32_u(c, 0x9767cu);
    g_addsub_is(c, 0x2b9fu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x20a529u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_15ec374; }
    g_ld64_u(c, 0x4ea68u);
    c->x[9] = (uint64_t)(ROR64(c->x[24], 61) & 0xfffffffffffffff8ull);
    g_ldst_x(c, 0x1b2501u);
    g_ld64_u(c, 0x4be68u);
    g_st32_u(c, 0x9fa61u);
    g_ld64_u(c, 0x22100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d09u);
    g_addi64(c, 0x303e8u);
    rt_blr(c, 9, 0x15ec1bcu);
    g_ld64_u(c, 0x1be0u);
    g_addi64(c, 0x503e8u);
    c->x[30] = 0x15ec1c8ull; f_1226de4(c);
    g_ldp64_d(c, 0x157d28u);
    g_stp64_d(c, 0x157fffu);
    g_ld64_u(c, 0x4fa60u);
    g_st64_u(c, 0x4f668u);
    g_st64_u(c, 0x4fa69u);
    if (c->x[0] == 0) { goto L_15ec1f0; }
    c->x[30] = 0x15ec1e4ull; f_1993698(c);
    g_ld64_u(c, 0x2fe0u);
    if (c->x[0] == 0) { goto L_15ec1f0; }
    c->x[30] = 0x15ec1f0ull; f_1993698(c);
L_15ec1f0:;
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_15ec1fc; }
    c->x[30] = 0x15ec1fcull; f_1993698(c);
L_15ec1fc:;
    g_ld64_u(c, 0x4f668u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1109u);
    g_ld64_u(c, 0x4f67au);
    g_ld64_u(c, 0x4fa77u);
    if (c->x[23] == 0) { goto L_15ec21c; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x15ec21cull; f_19936c8(c);
L_15ec21c:;
    g_ld64_u(c, 0x51260u);
    g_st64_u(c, 0x50e7au);
    g_st64_u(c, 0x51277u);
    if (c->x[0] == 0) { goto L_15ec230; }
    c->x[30] = 0x15ec230ull; f_1993698(c);
L_15ec230:;
    g_ld64_u(c, 0x4f660u);
    g_ld32_u(c, 0x9fa7au);
    g_addsub_is(c, 0xb9fu);
    g_csel(c, 0x207ffcu);
    c->x[30] = 0x15ec244ull; f_1225e70(c);
    c->x[30] = 0x15ec248ull; f_120a304(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x4f660u);
    c->x[30] = 0x15ec254ull; f_122686c(c);
    c->x[8] = (uint64_t)(c->x[19] + (uint64_t)(uint32_t)c->x[28] * (uint64_t)(uint32_t)c->x[27]);
    g_lds_u(c, 0x1800908u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_15ec374; }
    c->x[10] = (uint32_t)(0xc8u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint32_t)(0x48u);
    c->x[10] = (uint64_t)(c->x[19] + c->x[28] * c->x[10]);
L_15ec274:;
    c->x[12] = (uint64_t)(c->x[10] + (c->x[9] << 2));
    g_ld32_u(c, 0x118cu);
    c->x[13] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[12] * (int64_t)(int32_t)(uint32_t)c->x[11]));
    g_ldst_x(c, 0x1d3681u);
    g_addsub_is(c, 0x283fu);
    if (COND_LT(c)) { goto L_15ec360; }
    c->x[13] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[12] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[12] & 0xffffffffull));
    c->x[13] = (uint64_t)(c->x[20] + c->x[13] * c->x[11]);
    g_ld64_u(c, 0x5b0u);
    g_addi64(c, 0x181afu);
    g_addi64(c, 0x101aeu);
    c->x[18] = (uint64_t)(c->x[1] & 0x1ull);
    g_addsub_is(c, 0x283fu);
    if (COND_NE(c)) { goto L_15ec2b8; }
    c->x[17] = (uint64_t)(0ull | 0ull);
    c->x[13] = (uint32_t)(0u | 0u);
    goto L_15ec32c;
L_15ec2b8:;
    c->x[17] = (uint64_t)(0ull | 0ull);
    c->x[13] = (uint32_t)(0u | 0u);
    c->x[1] = (uint64_t)(c->x[1] - c->x[18]);
L_15ec2c4:;
    g_ldst_x(c, 0x5b4602u);
    g_addsub_rs(c, 0x15c5fu);
    if (COND_NE(c)) { goto L_15ec2ec; }
    g_ld64_u(c, 0x1e2u);
    g_ldst_x(c, 0x5b4442u);
    g_addsub_rs(c, 0x1005fu);
    if (COND_NE(c)) { goto L_15ec2ec; }
    g_ld64_u(c, 0x1c2u);
    g_ldst_x(c, 0x5b4442u);
    c->x[13] = (uint32_t)((uint32_t)c->x[2] + (uint32_t)c->x[13]);
L_15ec2ec:;
    c->x[2] = (uint64_t)(c->x[16] + (c->x[17] << 2));
    g_ld32_u(c, 0x442u);
    g_addsub_rs(c, 0x15c5fu);
    if (COND_NE(c)) { goto L_15ec320; }
    g_ld64_u(c, 0x1e2u);
    c->x[2] = (uint64_t)(c->x[2] + (c->x[17] << 2));
    g_ld32_u(c, 0x442u);
    g_addsub_rs(c, 0x1005fu);
    if (COND_NE(c)) { goto L_15ec320; }
    g_ld64_u(c, 0x1c2u);
    c->x[2] = (uint64_t)(c->x[2] + (c->x[17] << 2));
    g_ld32_u(c, 0x442u);
    c->x[13] = (uint32_t)((uint32_t)c->x[2] + (uint32_t)c->x[13]);
L_15ec320:;
    g_addi64(c, 0x2231u);
    g_addsub_rs(c, 0x1c43fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15ec2c4; }
L_15ec32c:;
    if (c->x[18] == 0) { goto L_15ec358; }
    g_ldst_x(c, 0x5b4610u);
    g_addsub_rs(c, 0x15e1fu);
    if (COND_NE(c)) { goto L_15ec358; }
    g_ld64_u(c, 0x1efu);
    g_ldst_x(c, 0x5b45efu);
    g_addsub_rs(c, 0x101ffu);
    if (COND_NE(c)) { goto L_15ec358; }
    g_ld64_u(c, 0x1ceu);
    g_ldst_x(c, 0x5b45ceu);
    c->x[13] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[13]);
L_15ec358:;
    g_addsub_is(c, 0x29bfu);
    if (COND_GT(c)) { goto L_15ec370; }
L_15ec360:;
    g_addi64(c, 0x1129u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_15ec274; }
    goto L_15ec374;
L_15ec370:;
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[12]);
L_15ec374:;
    c->x[1] = (uint32_t)(0xffffffffu);
    c->x[0] = (uint32_t)(0u | 0xeu);
    c->x[23] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[25] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[25] & 0xffffffffull));
    c->x[30] = 0x15ec384ull; f_17230b0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15ec390; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_15ec3b8;
L_15ec390:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15ec3a0u);
    c->x[8] = (uint32_t)(0x48u);
    c->x[8] = (uint64_t)(c->x[20] + c->x[23] * c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[0]);
    g_ld8_u(c, 0xc108u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207fe8u);
L_15ec3b8:;
    g_ld32_u(c, 0x98a69u);
    if ((uint32_t)c->x[9] != 0) { goto L_15ec40c; }
    g_ld32_u(c, 0x159a69u);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_15ec40c; }
    g_ld32_u(c, 0x9766au);
    g_ld32_u(c, 0x96a69u);
    g_addsub_is(c, 0x295fu);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x20a94au);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_15ec404; }
    g_ld64_u(c, 0x4ee6au);
    g_ld64_u(c, 0x4ea69u);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_EQ(c)) { goto L_15ec404; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_15ec410; }
    c->x[8] = (uint64_t)(c->x[9] + (c->x[24] << 3));
    g_ld8_u(c, 0x1108u);
L_15ec404:;
    if ((uint32_t)c->x[8] != 0) { goto L_15ec410; }
    goto L_15ec43c;
L_15ec40c:;
    if (((c->x[8] >> 0) & 1) == 0) { goto L_15ec43c; }
L_15ec410:;
    g_stp32_d(c, 0x297f59u);
    g_ld64_u(c, 0x50668u);
    g_ld64_u(c, 0x50a69u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_15ec53c; }
    g_ld64_u(c, 0x2be9u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x50668u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x50668u);
    goto L_15ec548;
L_15ec43c:;
    c->x[8] = (uint32_t)(0x48u);
    c->x[8] = (uint64_t)(c->x[20] + c->x[23] * c->x[8]);
    g_ld64_u(c, 0x1500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd09u);
    g_addi64(c, 0x503e8u);
    g_addi64(c, 0x103e1u);
    g_stp64_d(c, 0x57fffu);
    rt_blr(c, 9, 0x15ec460u);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_15ec46c; }
    c->x[30] = 0x15ec46cull; f_1993698(c);
L_15ec46c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15ec47cu);
    c->x[8] = (uint64_t)(c->x[22] + ((uint64_t)(int64_t)(int32_t)c->x[0] << 3));
    g_ld64_u(c, 0x5d08u);
    if (c->x[8] == 0) { goto L_15ec4f4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15ec498u);
    c->x[8] = (uint64_t)(c->x[22] + ((uint64_t)(int64_t)(int32_t)c->x[0] << 3));
    g_ld64_u(c, 0x5d00u);
    c->x[30] = 0x15ec4a4ull; f_1702934(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_15ec4f4; }
    g_ldp64_d(c, 0x157c08u);
    g_stp64_d(c, 0x17c08u);
    if (c->x[0] == 0) { goto L_15ec4bc; }
    c->x[30] = 0x15ec4bcull; f_19936c8(c);
L_15ec4bc:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15ec4ccu);
    c->x[8] = (uint32_t)(0x48u);
    c->x[8] = (uint64_t)(c->x[20] + c->x[23] * c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    g_ld8_u(c, 0xc102u);
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x15ec4e8ull; f_15e1214(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_15ec4f4; }
    c->x[30] = 0x15ec4f4ull; f_1993698(c);
L_15ec4f4:;
    g_ld64_r(c, 8, 0x25f1090u);
    c->x[0] = (uint64_t)(0x25f5000ull);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x9400u);
    c->x[30] = 0x15ec50cull; f_1646cd8(c);
    g_ld64_u(c, 0x2fe0u);
    if (c->x[0] == 0) { goto L_15ec518; }
    c->x[30] = 0x15ec518ull; f_1993698(c);
L_15ec518:;
    c->x[0] = (uint32_t)(0u | 0u);
L_15ec51c:;
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_ldp64_d(c, 0x1d7f3au);
    g_ldp64_d(c, 0x197f7cu);
    g_addi64(c, 0xc03ffu);
    return;
L_15ec53c:;
    g_addi64(c, 0xa00260u);
    g_addi64(c, 0x503e1u);
    c->x[30] = 0x15ec548ull; f_114e754(c);
L_15ec548:;
    c->x[8] = (uint32_t)(0x48u);
    c->x[24] = (uint64_t)(c->x[20] + c->x[23] * c->x[8]);
    g_ld32_u(c, 0x308u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_15ec620; }
    c->x[8] = (uint32_t)(0x48u);
    c->x[8] = (uint64_t)(c->x[20] + c->x[23] * c->x[8]);
    c->x[25] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x1811bu);
    g_addi64(c, 0x811au);
    g_addi64(c, 0xa28276u);
    g_addi64(c, 0x1011cu);
L_15ec578:;
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x36au);
    c->x[9] = (uint64_t)(ROR64(c->x[25], 62) & 0xfffffffffffffffcull);
    g_ldst_x(c, 0x1b2508u);
    g_ldst_x(c, 0x1b2549u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] | ((uint32_t)c->x[9] << 16));
    g_ld64_u(c, 0x51669u);
    g_ld64_u(c, 0x51a68u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_15ec5b8; }
L_15ec5a0:;
    g_ld32_u(c, 0x12bu);
    g_addsub_rs(c, 0x1297fu);
    if (COND_EQ(c)) { goto L_15ec5fc; }
    g_addi64(c, 0x8129u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15ec5a0; }
L_15ec5b8:;
    g_ld64_u(c, 0x389u);
    g_st32_u(c, 0x53eau);
    g_ldst_x(c, 0x5b6529u);
    g_st32_u(c, 0x57e9u);
    g_ld64_u(c, 0x51e69u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_15ec5ec; }
    g_ld64_u(c, 0x2be9u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x51a68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x51a68u);
    goto L_15ec610;
L_15ec5ec:;
    g_addi64(c, 0x503e1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x15ec5f8ull; f_114e754(c);
    goto L_15ec610;
L_15ec5fc:;
    g_ld64_u(c, 0x388u);
    g_ldst_x(c, 0x5b6508u);
    g_ld32_u(c, 0x52au);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[8]);
    g_st32_u(c, 0x528u);
L_15ec610:;
    g_lds_u(c, 0x1800308u);
    g_addi64(c, 0x1339u);
    g_addsub_rs(c, 0x1a33fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_15ec578; }
L_15ec620:;
    g_ld32_u(c, 0x98a68u);
    g_ld32_u(c, 0x159a69u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffeau);
    g_addsub_is(c, 0x293fu);
    g_csel(c, 0x20ffebu);
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_15ec648; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[11]);
    if (((c->x[10] >> 0) & 1) == 0) { goto L_15ec688; }
L_15ec648:;
    if ((uint32_t)c->x[8] != 0) { goto L_15ec718; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_15ec718; }
    g_ld32_u(c, 0x9766bu);
    g_ld32_u(c, 0x96a6au);
    g_addsub_is(c, 0x297fu);
    g_csel(c, 0x20ffebu);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_EQ(c)) { goto L_15ec688; }
    g_ld32_u(c, 0x9766bu);
    g_ld32_u(c, 0x96a6au);
    g_addsub_is(c, 0x297fu);
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x20ad6bu);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_15ec718; }
L_15ec688:;
    if ((uint32_t)c->x[8] != 0) { goto L_15ec6ec; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_15ec6ec; }
    g_ld32_u(c, 0x97669u);
    g_ld32_u(c, 0x96a68u);
    g_addsub_is(c, 0x293fu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x20a529u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_15ec6ec; }
    if (((c->x[21] >> 0) & 1) == 0) { goto L_15ec7d0; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x15ec6bcull; f_15ef9c0(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4d08u);
    g_ld32_u(c, 0x98a61u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x15ec6d4u);
    g_ld32_u(c, 0x98a68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x98a68u);
    c->x[30] = 0x15ec6e8ull; f_15ecf30(c);
    goto L_15ec7d0;
L_15ec6ec:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x15ec6f4ull; f_15ef9c0(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15ec6fcull; f_15eeed0(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15ec704ull; f_15f0e74(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15ec70cull; f_15efe4c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15ec714ull; f_15f066c(c);
    goto L_15ec7d0;
L_15ec718:;
    c->x[8] = (uint32_t)(0x48u);
    c->x[8] = (uint64_t)(c->x[20] + c->x[23] * c->x[8]);
    g_ld64_u(c, 0x1500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd09u);
    g_addi64(c, 0x503e8u);
    g_addi64(c, 0x203e1u);
    g_stp64_d(c, 0x97fffu);
    rt_blr(c, 9, 0x15ec73cu);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_15ec748; }
    c->x[30] = 0x15ec748ull; f_1993698(c);
L_15ec748:;
    g_ldp64_d(c, 0x157e95u);
    if (c->x[20] == 0) { goto L_15ec758; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x15ec758ull; f_19936c8(c);
L_15ec758:;
    g_ld64_u(c, 0x4fa60u);
    g_st64_u(c, 0x4f675u);
    g_st64_u(c, 0x4fa74u);
    if (c->x[0] == 0) { goto L_15ec76c; }
    c->x[30] = 0x15ec76cull; f_1993698(c);
L_15ec76c:;
    g_ldp64_d(c, 0x157e95u);
    if (c->x[20] == 0) { goto L_15ec77c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x15ec77cull; f_19936c8(c);
L_15ec77c:;
    g_ld64_u(c, 0x51260u);
    g_st64_u(c, 0x50e75u);
    g_st64_u(c, 0x51274u);
    if (c->x[0] == 0) { goto L_15ec790; }
    c->x[30] = 0x15ec790ull; f_1993698(c);
L_15ec790:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x15ec798ull; f_15ef9c0(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4d08u);
    g_ld32_u(c, 0x98a61u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x15ec7b0u);
    g_ld32_u(c, 0x98a68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x98a68u);
    c->x[30] = 0x15ec7c4ull; f_15ecf30(c);
    g_ld64_u(c, 0x2fe0u);
    if (c->x[0] == 0) { goto L_15ec7d0; }
    c->x[30] = 0x15ec7d0ull; f_1993698(c);
L_15ec7d0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_15ec51c;
}
void f_15ec7d8(Cpu *c) {
    FN_ENTER(0x15ec7d8ull);
L_15ec7d8:;
    g_addi64(c, 0x1107ffu);
    g_stp64_d(c, 0x357efcu);
    g_stp64_d(c, 0x397eb6u);
    g_stp64_d(c, 0x3d7e74u);
    g_stp64_d(c, 0x417fddu);
    g_addi64(c, 0x1003fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x15ec7f8ull; f_16e7504(c);
    g_ld64_u(c, 0x4be68u);
    g_mov64(c, 0x14u);
    if (c->x[8] == 0) { goto L_15ece04; }
    g_ld64_u(c, 0x22108u);
    if (c->x[8] == 0) { goto L_15ece04; }
    g_ld32_u(c, 0x159a75u);
    g_addsub_is(c, 0x4abfu);
    if (COND_EQ(c)) { goto L_15ec9a0; }
    g_addsub_is(c, 0x2abfu);
    if (COND_NE(c)) { goto L_15ec850; }
    g_ld32_u(c, 0x98a68u);
    if ((uint32_t)c->x[8] != 0) { goto L_15ecc0c; }
    g_ld32_u(c, 0x97668u);
    g_ld32_u(c, 0x96a69u);
    g_addsub_is(c, 0x291fu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x20ffebu);
    g_csel(c, 0x20a10au);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_EQ(c)) { goto L_15ecbbc; }
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_15ecbbc; }
L_15ec850:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x15ec858ull; f_15ef8b4(c);
    if ((uint32_t)c->x[0] == 0) { goto L_15ece04; }
    g_ld64_r(c, 8, 0x25eea80u);
    g_ld64_u(c, 0x100u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x15ec870ull; f_13390e0(c);
    g_lds_u(c, 0x1896e68u);
    g_lds_u(c, 0x1896a69u);
    c->x[10] = (uint32_t)(0xc8u);
    c->x[8] = (uint64_t)(c->x[19] + (c->x[8] << 2));
    c->x[9] = (uint64_t)(c->x[19] + c->x[9] * c->x[10]);
    g_lds_u(c, 0x1899108u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    g_lds_u(c, 0x1801115u);
    g_mov64(c, 0x16u);
    c->x[1] = (uint32_t)(0xffffffffu);
    c->x[0] = (uint32_t)(0u | 0xeu);
    c->x[30] = 0x15ec8a0ull; f_17230b0(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15ec8c8; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15ec8b4u);
    c->x[8] = (uint32_t)(0x48u);
    c->x[8] = (uint64_t)(c->x[22] + c->x[21] * c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[0]);
    g_ld8_u(c, 0xc108u);
    if ((uint32_t)c->x[8] == 0) { goto L_15ece1c; }
L_15ec8c8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15ec8d8u);
    c->x[8] = (uint64_t)(c->x[20] + ((uint64_t)(int64_t)(int32_t)c->x[0] << 3));
    g_ld64_u(c, 0x5d14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x7d17u);
    g_ld64_u(c, 0x4be68u);
    g_ld32_u(c, 0x159a76u);
    g_st64_u(c, 0x13e8u);
    g_ld64_u(c, 0x4c260u);
    g_st64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_15ec904; }
    c->x[30] = 0x15ec904ull; f_19936c8(c);
L_15ec904:;
    g_addi64(c, 0x303e8u);
    g_addi64(c, 0x203e3u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    rt_blr(c, 23, 0x15ec91cu);
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_15ec928; }
    c->x[30] = 0x15ec928ull; f_1993698(c);
L_15ec928:;
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_15ec934; }
    c->x[30] = 0x15ec934ull; f_1993698(c);
L_15ec934:;
    g_ld64_r(c, 8, 0x25f1088u);
    c->x[0] = (uint64_t)(0x25f5000ull);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x9400u);
    c->x[30] = 0x15ec94cull; f_1646cd8(c);
    g_ld32_u(c, 0x98a68u);
    g_ld32_u(c, 0x159a6au);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe8u);
    g_addsub_is(c, 0x295fu);
    g_csel(c, 0x20ffe9u);
    g_addsub_is(c, 0x495fu);
    if (COND_EQ(c)) { goto L_15ec974; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    if ((uint32_t)c->x[8] == 0) { goto L_15ec97c; }
L_15ec974:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x15ec97cull; f_15edf48(c);
L_15ec97c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x15ec984ull; f_15eeed0(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15ec98cull; f_15f0e74(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15ec994ull; f_15efe4c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15ec99cull; f_15f066c(c);
    goto L_15ece04;
L_15ec9a0:;
    c->x[1] = (uint32_t)(0xffffffffu);
    c->x[0] = (uint32_t)(0u | 0xeu);
    c->x[30] = 0x15ec9acull; f_17230b0(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15ec9e4; }
    g_ld8_u(c, 0x2d1268u);
    if ((uint32_t)c->x[8] != 0) { goto L_15ec9e4; }
    g_ld64_r(c, 8, 0x25f1090u);
    g_ld64_r(c, 0, 0x25f5128u);
    g_ld64_u(c, 0x101u);
    g_ldp64_d(c, 0x417fddu);
    g_ldp64_d(c, 0x3d7e74u);
    g_ldp64_d(c, 0x397eb6u);
    g_ldp64_d(c, 0x357efcu);
    g_addi64(c, 0x1103ffu);
    TAIL_CALL(f_1646cd8(c));
L_15ec9e4:;
    g_stp64_d(c, 0xe977ffu);
    g_ldst_s(c, 0x1980fbfu);
    g_ld64_u(c, 0x4be68u);
    g_ld64_u(c, 0x22109u);
    g_ld64_u(c, 0x5b675u);
    g_ldst_s(c, 0x1880fa9u);
    g_ld64_u(c, 0x22500u);
    g_ldst_s(c, 0x1900fa0u);
    if (c->x[0] == 0) { goto L_15eca0c; }
    c->x[30] = 0x15eca0cull; f_19936c8(c);
L_15eca0c:;
    g_addi64(c, 0x787a1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15eca18ull; f_1207734(c);
    g_ldst_s(c, 0x1901fa0u);
    if (c->x[0] == 0) { goto L_15eca24; }
    c->x[30] = 0x15eca24ull; f_1993698(c);
L_15eca24:;
    g_ld32_u(c, 0x97668u);
    c->x[21] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x91fu);
    c->x[8] = (uint32_t)(0x9u);
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_csel(c, 0x2137u);
L_15eca3c:;
    g_ld64_u(c, 0x4d660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d09u);
    g_addi64(c, 0x703e8u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 9, 0x15eca54u);
    g_addi64(c, 0x703e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15eca60ull; f_15ef7b0(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x3fe0u);
    if (c->x[0] == 0) { goto L_15eca70; }
    c->x[30] = 0x15eca70ull; f_1993698(c);
L_15eca70:;
    g_ldst_s(c, 0x1840bb6u);
    if (((c->x[22] >> 31) & 1) != 0) { goto L_15ecad8; }
    g_ldp64_d(c, 0xe97528u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15eca98; }
    g_st32_u(c, 0x116u);
    g_ldst_s(c, 0x1a01fa8u);
    g_addi64(c, 0x4108u);
    g_ldst_s(c, 0x1a00fa8u);
    goto L_15ecaa4;
L_15eca98:;
    g_addi64(c, 0x687a0u);
    g_addi64(c, 0x7c7a1u);
    c->x[30] = 0x15ecaa4ull; f_1098ccc(c);
L_15ecaa4:;
    g_ld64_u(c, 0x5b668u);
    g_st64_u(c, 0x33e8u);
    g_ldst_s(c, 0x1841bb6u);
    g_ld64_u(c, 0x5ba60u);
    g_st64_u(c, 0x37e0u);
    if (c->x[0] == 0) { goto L_15ecac0; }
    c->x[30] = 0x15ecac0ull; f_19936c8(c);
L_15ecac0:;
    g_addi64(c, 0x603e1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x15ecaccull; f_16b3c10(c);
    g_ld64_u(c, 0x37e0u);
    if (c->x[0] == 0) { goto L_15ecad8; }
    c->x[30] = 0x15ecad8ull; f_1993698(c);
L_15ecad8:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addsub_rs(c, 0x15ebfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_15eca3c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15ecaf4u);
    c->x[8] = (uint64_t)(c->x[20] + ((uint64_t)(int64_t)(int32_t)c->x[0] << 3));
    g_ld64_u(c, 0x5d14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x8515u);
    g_ld64_u(c, 0x4be68u);
    g_st64_u(c, 0x23e8u);
    g_ld64_u(c, 0x4c260u);
    g_st64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_15ecb1c; }
    c->x[30] = 0x15ecb1cull; f_19936c8(c);
L_15ecb1c:;
    g_addi64(c, 0x503e8u);
    g_addi64(c, 0x687a1u);
    g_addi64(c, 0x403e2u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x15ecb30u);
    g_ld64_u(c, 0x2fe0u);
    if (c->x[0] == 0) { goto L_15ecb3c; }
    c->x[30] = 0x15ecb3cull; f_1993698(c);
L_15ecb3c:;
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_15ecb48; }
    c->x[30] = 0x15ecb48ull; f_1993698(c);
L_15ecb48:;
    g_ld64_r(c, 8, 0x25f1088u);
    c->x[0] = (uint64_t)(0x25f5000ull);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x9400u);
    c->x[30] = 0x15ecb60ull; f_1646cd8(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15ecb68ull; f_15edf48(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15ecb70ull; f_15eeed0(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15ecb78ull; f_15f0e74(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15ecb80ull; f_15efe4c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15ecb88ull; f_15f066c(c);
    g_ldst_s(c, 0x1981fa0u);
    if (c->x[0] == 0) { goto L_15ece04; }
    g_ldst_s(c, 0x1a01fa8u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_15ecbb4; }
    g_addi64(c, 0x4509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffffcull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_ldst_s(c, 0x1a00fa8u);
L_15ecbb4:;
    c->x[30] = 0x15ecbb8ull; f_19935d8(c);
    goto L_15ece04;
L_15ecbbc:;
    g_ld32_u(c, 0x9766au);
    g_ld32_u(c, 0x96a69u);
    g_addsub_is(c, 0x295fu);
    g_csel(c, 0x20a108u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_15ecc0c; }
    g_lds_u(c, 0x1896e68u);
    c->x[8] = (uint64_t)(c->x[19] + (c->x[8] << 2));
    g_ld64_u(c, 0x4ee6au);
    g_ld64_u(c, 0x4ea69u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_lds_u(c, 0x1899108u);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_15ecc0c; }
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 3));
    g_ld8_u(c, 0x1108u);
    if ((uint32_t)c->x[8] == 0) { goto L_15ecc0c; }
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x15ecc0cull; f_15ebfbc(c);
L_15ecc0c:;
    g_ld64_u(c, 0x50268u);
    g_ld64_u(c, 0x50669u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15ece04; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xa00275u);
    rt_blr(c, 8, 0x15ecc30u);
    c->x[8] = (uint64_t)(c->x[20] + ((uint64_t)(int64_t)(int32_t)c->x[0] << 3));
    g_ld64_u(c, 0x5d14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x8117u);
    g_ld64_u(c, 0x4be68u);
    g_ld32_u(c, 0x159a76u);
    g_ldst_s(c, 0x1b00fa8u);
    g_ld64_u(c, 0x4c260u);
    g_ldst_s(c, 0x1b80fa0u);
    if (c->x[0] == 0) { goto L_15ecc5c; }
    c->x[30] = 0x15ecc5cull; f_19936c8(c);
L_15ecc5c:;
    g_addi64(c, 0x407a8u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    rt_blr(c, 23, 0x15ecc74u);
    g_ldst_s(c, 0x1c81fa0u);
    if (c->x[0] == 0) { goto L_15ecc80; }
    c->x[30] = 0x15ecc80ull; f_1993698(c);
L_15ecc80:;
    g_ldst_s(c, 0x1b81fa0u);
    if (c->x[0] == 0) { goto L_15ecc8c; }
    c->x[30] = 0x15ecc8cull; f_1993698(c);
L_15ecc8c:;
    g_ld64_u(c, 0x4fa60u);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x9fa68u);
    g_st64_u(c, 0x4f67fu);
    g_st64_u(c, 0x4fa7fu);
    if (c->x[0] == 0) { goto L_15ecca8; }
    c->x[30] = 0x15ecca8ull; f_1993698(c);
L_15ecca8:;
    g_ld64_u(c, 0x51260u);
    g_st64_u(c, 0x50e7fu);
    g_st64_u(c, 0x5127fu);
    if (c->x[0] == 0) { goto L_15eccbc; }
    c->x[30] = 0x15eccbcull; f_1993698(c);
L_15eccbc:;
    g_ld64_u(c, 0x50269u);
    g_ld64_u(c, 0x50668u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15ecce4; }
    g_addi64(c, 0x850au);
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x50668u);
L_15ecce4:;
    g_ld64_u(c, 0x51669u);
    g_ld64_u(c, 0x51a68u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15ecd0c; }
    g_addi64(c, 0x850au);
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x51a68u);
L_15ecd0c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x15ecd14ull; f_15edf48(c);
    g_ld64_r(c, 8, 0x25f1088u);
    c->x[20] = (uint64_t)(0x25f5000ull);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x9694u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x15ecd30ull; f_1646cd8(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4d08u);
    g_ld32_u(c, 0x98a61u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x15ecd48u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x98a7fu);
    c->x[30] = 0x15ecd54ull; f_15ecf30(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15ecd5cull; f_15eeed0(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15ecd64ull; f_15f0e74(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15ecd6cull; f_15efe4c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15ecd74ull; f_15f066c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15ecd7cull; f_15eeed0(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15ecd84ull; f_15ef8b4(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x1u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x23e8u);
    g_st32_u(c, 0x99268u);
    g_addi64(c, 0x994268u);
    c->x[9] = (uint64_t)(0ull | 0x100000000ull);
    g_st64_u(c, 0x109u);
    g_ld64_r(c, 8, 0x25f1098u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x15ecdb4ull; f_1646cd8(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15ecdbcull; f_15f0e74(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15ecdc4ull; f_15efe4c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15ecdccull; f_15f066c(c);
    g_ld64_u(c, 0x268u);
    g_ld32_u(c, 0x159a69u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 29) & 0xfffffff8u);
    g_ld64_u(c, 0x5914u);
    g_ld32_u(c, 0x98a68u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    g_ld64_u(c, 0x4d269u);
    g_mov64(c, 0x260u);
    g_ldst_x(c, 0x732121u);
    c->x[30] = 0x15ecdf8ull; f_15eab14(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x15ece04u);
L_15ece04:;
    g_ldp64_d(c, 0x417fddu);
    g_ldp64_d(c, 0x3d7e74u);
    g_ldp64_d(c, 0x397eb6u);
    g_ldp64_d(c, 0x357efcu);
    g_addi64(c, 0x1103ffu);
    return;
L_15ece1c:;
    c->x[8] = (uint32_t)(0x48u);
    c->x[8] = (uint64_t)(c->x[22] + c->x[21] * c->x[8]);
    g_ld64_u(c, 0x1500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd09u);
    g_addi64(c, 0x687a8u);
    g_addi64(c, 0x103e1u);
    g_stp64_d(c, 0x57fffu);
    rt_blr(c, 9, 0x15ece40u);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_15ece4c; }
    c->x[30] = 0x15ece4cull; f_1993698(c);
L_15ece4c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15ece5cu);
    c->x[8] = (uint64_t)(c->x[20] + ((uint64_t)(int64_t)(int32_t)c->x[0] << 3));
    g_ld64_u(c, 0x5d08u);
    if (c->x[8] == 0) { goto L_15ecedc; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15ece78u);
    c->x[8] = (uint64_t)(c->x[20] + ((uint64_t)(int64_t)(int32_t)c->x[0] << 3));
    g_ld64_u(c, 0x5d00u);
    c->x[30] = 0x15ece84ull; f_1702934(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_15ecedc; }
    g_ldst_s(c, 0x1981fa8u);
    g_ldst_s(c, 0x1a01fa0u);
    g_st64_u(c, 0x3e8u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_15ecea4; }
    c->x[30] = 0x15ecea4ull; f_19936c8(c);
L_15ecea4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15eceb4u);
    c->x[8] = (uint32_t)(0x48u);
    c->x[8] = (uint64_t)(c->x[22] + c->x[21] * c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[0]);
    g_mov64(c, 0x280u);
    g_ld8_u(c, 0xc102u);
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x15eced0ull; f_15e1214(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_15ecedc; }
    c->x[30] = 0x15ecedcull; f_1993698(c);
L_15ecedc:;
    g_ld64_r(c, 8, 0x25f1090u);
    c->x[0] = (uint64_t)(0x25f5000ull);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x9400u);
    c->x[30] = 0x15ecef4ull; f_1646cd8(c);
    g_ldst_s(c, 0x1a01fa0u);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_15ece04; }
    c->x[30] = 0x15ecf00ull; f_1993698(c);
    __asm__ volatile("" ::: "memory"); goto L_15ece04;
}
void f_15ecf04(Cpu *c) {
    FN_ENTER(0x15ecf04ull);
L_15ecf04:;
    g_ld32_u(c, 0x98808u);
    g_ld32_u(c, 0x159809u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe8u);
    g_addsub_is(c, 0x293fu);
    g_csel(c, 0x20ffeau);
    g_addsub_is(c, 0x493fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[10]);
    g_csel(c, 0x20ffe9u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    return;
}
void f_15ecf30(Cpu *c) {
    FN_ENTER(0x15ecf30ull);
L_15ecf30:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_st32_u(c, 0xb427fu);
    g_st64_u(c, 0x59e7fu);
    c->x[30] = 0x15ecf50ull; f_15ed4c4(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4d08u);
    g_ld32_u(c, 0x98a61u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15ecf68u);
    g_lds_u(c, 0x1896a61u);
    c->x[8] = (uint32_t)(0xc8u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[1] * c->x[8]);
    g_ld32_u(c, 0x908u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_15ecf94; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4908u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15ecf94u);
L_15ecf94:;
    c->x[20] = (uint64_t)(0ull | 0x100000000ull);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x4b674u);
    c->x[30] = 0x15ecfa8ull; f_15ed604(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15ecfb0ull; f_15eeed0(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15ecfb8ull; f_15ef8b4(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x1u);
    g_addsub_is(c, 0x81fu);
    c->x[0] = (uint64_t)(0x25f5000ull);
    g_csel(c, 0x23e8u);
    g_st32_u(c, 0x99268u);
    g_addi64(c, 0x994268u);
    g_st64_u(c, 0x114u);
    g_ld64_r(c, 8, 0x25f1098u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x9400u);
    c->x[30] = 0x15ecfe8ull; f_1646cd8(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15ecff0ull; f_15f0e74(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15ecff8ull; f_15efe4c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15ed000ull; f_15f066c(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5900u);
    g_st64_u(c, 0x7e0u);
    g_ld32_u(c, 0x159a69u);
    g_ld32_u(c, 0x98a68u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 29) & 0xfffffff8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    g_ld64_u(c, 0x4d269u);
    g_ldst_x(c, 0x732121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15ed030ull; f_15eab14(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x7e2u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    TAIL_CALL(rt_br(c, 2));
}
void f_15ed04c(Cpu *c) {
    FN_ENTER(0x15ed04cull);
L_15ed04c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_lds_u(c, 0x1896a74u);
    g_ld32_u(c, 0xb8269u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    g_addsub_rs(c, 0x1251fu);
    g_csel(c, 0x2553f5u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x96a75u);
    g_st32_u(c, 0x96e68u);
    c->x[30] = 0x15ed084ull; f_15ef8b4(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x1u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x23e8u);
    g_st32_u(c, 0x99268u);
    g_addi64(c, 0x994268u);
    c->x[9] = (uint64_t)(0ull | 0x100000000ull);
    g_st64_u(c, 0x109u);
    g_ld32_u(c, 0x159a68u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_15ed0b8; }
    c->x[8] = (uint64_t)(c->x[19] + ((uint64_t)(int64_t)(int32_t)c->x[21] << 2));
    g_ld32_u(c, 0xb3908u);
    g_st32_u(c, 0x99668u);
L_15ed0b8:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x15ed0c0ull; f_15efe4c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15ed0c8ull; f_15f066c(c);
    c->x[8] = (uint32_t)(0xc8u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[20] * c->x[8]);
    g_ld32_u(c, 0x908u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_15ed0f4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4908u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x15ed0f4u);
L_15ed0f4:;
    g_ld64_r(c, 8, 0x25f1098u);
    g_ld64_r(c, 0, 0x25f5128u);
    g_ld64_u(c, 0x101u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1646cd8(c));
}
void f_15ed118(Cpu *c) {
    FN_ENTER(0x15ed118ull);
L_15ed118:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0xb8268u);
    if ((uint32_t)c->x[8] == 0) { goto L_15ed1ec; }
    g_lds_u(c, 0x1896a74u);
    g_addsub_is(c, 0xa9fu);
    g_csel(c, 0x5108u);
    c->x[21] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x96a75u);
    g_st32_u(c, 0x96e68u);
    c->x[30] = 0x15ed158ull; f_15ef8b4(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x1u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x23e8u);
    g_st32_u(c, 0x99268u);
    g_addi64(c, 0x994268u);
    c->x[9] = (uint64_t)(0ull | 0x100000000ull);
    g_st64_u(c, 0x109u);
    g_ld32_u(c, 0x159a68u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_15ed18c; }
    c->x[8] = (uint64_t)(c->x[19] + ((uint64_t)(int64_t)(int32_t)c->x[21] << 2));
    g_ld32_u(c, 0xb3908u);
    g_st32_u(c, 0x99668u);
L_15ed18c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x15ed194ull; f_15efe4c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15ed19cull; f_15f066c(c);
    c->x[8] = (uint32_t)(0xc8u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[20] * c->x[8]);
    g_ld32_u(c, 0x908u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_15ed1c8; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4908u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x15ed1c8u);
L_15ed1c8:;
    g_ld64_r(c, 8, 0x25f1098u);
    g_ld64_r(c, 0, 0x25f5128u);
    g_ld64_u(c, 0x101u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1646cd8(c));
L_15ed1ec:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_15ed1fc(Cpu *c) {
    FN_ENTER(0x15ed1fcull);
L_15ed1fc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x2e5668u);
    if ((uint32_t)c->x[8] != 0) { goto L_15ed280; }
    g_ld32_u(c, 0x98a68u);
    g_ld32_u(c, 0x159a6au);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe8u);
    g_addsub_is(c, 0x295fu);
    g_csel(c, 0x20ffe9u);
    g_addsub_is(c, 0x495fu);
    if (COND_EQ(c)) { goto L_15ed280; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_15ed280; }
    g_ld64_r(c, 8, 0x25f51d0u);
    g_ld64_u(c, 0x114u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x6108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x15ed258u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15ed264; }
    c->x[20] = (uint32_t)(0u | 0u);
    goto L_15ed284;
L_15ed264:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x5d08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x15ed274u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15ed280; }
    c->x[20] = (uint32_t)(0u | 0u);
    goto L_15ed284;
L_15ed280:;
    c->x[20] = (uint32_t)(0u | 0x1u);
L_15ed284:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x15ed28cull; f_15ef8b4(c);
    g_addsub_is(c, 0x481fu);
    if (COND_LT(c)) { goto L_15ed2ac; }
    if ((uint32_t)c->x[20] == 0) { goto L_15ed2b8; }
    g_ld32_u(c, 0x99668u);
    if ((uint32_t)c->x[8] == 0) { goto L_15ed2e0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x99668u);
    goto L_15ed330;
L_15ed2ac:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_15ed2b8:;
    g_ld32_u(c, 0x96e68u);
    g_addsub_is(c, 0x681fu);
    if (COND_LT(c)) { goto L_15ed2d0; }
    if ((uint32_t)c->x[8] == 0) { goto L_15ed2fc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    goto L_15ed2d8;
L_15ed2d0:;
    g_addsub_is(c, 0x2908u);
    if (COND_EQ(c)) { goto L_15ed348; }
L_15ed2d8:;
    g_st32_u(c, 0x96e68u);
    goto L_15ed330;
L_15ed2e0:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x15ed2e8ull; f_15ef8b4(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x1u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x23e8u);
    g_st32_u(c, 0x99668u);
    goto L_15ed330;
L_15ed2fc:;
    g_ld32_u(c, 0x99668u);
    g_st32_u(c, 0x99a68u);
    g_ld32_u(c, 0x99268u);
    g_st32_u(c, 0x99668u);
    if ((uint32_t)c->x[8] == 0) { goto L_15ed318; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    goto L_15ed32c;
L_15ed318:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x15ed320ull; f_15ef8b4(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x1u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x23e8u);
L_15ed32c:;
    g_st32_u(c, 0x99268u);
L_15ed330:;
    g_ld64_r(c, 8, 0x25f1098u);
    c->x[0] = (uint64_t)(0x25f5000ull);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x9400u);
    c->x[30] = 0x15ed348ull; f_1646cd8(c);
L_15ed348:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x15ed350ull; f_15efe4c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_15f066c(c));
}
void f_15ed360(Cpu *c) {
    FN_ENTER(0x15ed360ull);
L_15ed360:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x2e5668u);
    if ((uint32_t)c->x[8] != 0) { goto L_15ed3e4; }
    g_ld32_u(c, 0x98a68u);
    g_ld32_u(c, 0x159a6au);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe8u);
    g_addsub_is(c, 0x295fu);
    g_csel(c, 0x20ffe9u);
    g_addsub_is(c, 0x495fu);
    if (COND_EQ(c)) { goto L_15ed3e4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_15ed3e4; }
    g_ld64_r(c, 8, 0x25f51d0u);
    g_ld64_u(c, 0x114u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x6108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x15ed3bcu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15ed3c8; }
    c->x[20] = (uint32_t)(0u | 0u);
    goto L_15ed3e8;
L_15ed3c8:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x5d08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x15ed3d8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15ed3e4; }
    c->x[20] = (uint32_t)(0u | 0u);
    goto L_15ed3e8;
L_15ed3e4:;
    c->x[20] = (uint32_t)(0u | 0x1u);
L_15ed3e8:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x15ed3f0ull; f_15ef8b4(c);
    g_addsub_is(c, 0x481fu);
    if (COND_LT(c)) { goto L_15ed424; }
    if ((uint32_t)c->x[20] == 0) { goto L_15ed430; }
    g_ld32_u(c, 0x99674u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15ed408ull; f_15ef8b4(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x1u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x23e8u);
    g_addsub_rs(c, 0x1229fu);
    g_csel(c, 0x2053e8u);
    g_st32_u(c, 0x99668u);
    goto L_15ed494;
L_15ed424:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_15ed430:;
    g_ld32_u(c, 0x96e68u);
    g_addsub_is(c, 0x681fu);
    if (COND_LT(c)) { goto L_15ed478; }
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_15ed480; }
    g_ld32_u(c, 0x99668u);
    g_ld32_u(c, 0x99a74u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x99268u);
    g_st32_u(c, 0x99674u);
    c->x[30] = 0x15ed45cull; f_15ef8b4(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x1u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x23e8u);
    g_addsub_rs(c, 0x1229fu);
    if (COND_NE(c)) { goto L_15ed48c; }
    g_st32_u(c, 0x99a7fu);
    goto L_15ed494;
L_15ed478:;
    g_addsub_rs(c, 0x1011fu);
    if (COND_EQ(c)) { goto L_15ed4ac; }
L_15ed480:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x96e68u);
    goto L_15ed494;
L_15ed48c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    g_st32_u(c, 0x99a68u);
L_15ed494:;
    g_ld64_r(c, 8, 0x25f1098u);
    c->x[0] = (uint64_t)(0x25f5000ull);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x9400u);
    c->x[30] = 0x15ed4acull; f_1646cd8(c);
L_15ed4ac:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x15ed4b4ull; f_15efe4c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_15f066c(c));
}
void f_15ed4c4(Cpu *c) {
    FN_ENTER(0x15ed4c4ull);
L_15ed4c4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x5aa68u);
    g_ld64_u(c, 0x5a669u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_15ed4f0; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_15ed4f0:;
    if (COND_EQ(c)) { goto L_15ed50c; }
    g_addi64(c, 0x450au);
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffffcull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x5aa68u);
L_15ed50c:;
    g_ld64_u(c, 0x55a60u);
    g_st64_u(c, 0x5567fu);
    g_st64_u(c, 0x55a7fu);
    if (c->x[0] == 0) { goto L_15ed520; }
    c->x[30] = 0x15ed520ull; f_1993698(c);
L_15ed520:;
    g_ld64_u(c, 0x56260u);
    g_st64_u(c, 0x55e7fu);
    g_st64_u(c, 0x5627fu);
    if (c->x[0] == 0) { goto L_15ed534; }
    c->x[30] = 0x15ed534ull; f_1993698(c);
L_15ed534:;
    g_ld64_u(c, 0x56a60u);
    g_st64_u(c, 0x5667fu);
    g_st64_u(c, 0x56a7fu);
    if (c->x[0] == 0) { goto L_15ed548; }
    c->x[30] = 0x15ed548ull; f_1993698(c);
L_15ed548:;
    g_ld64_u(c, 0x57260u);
    g_st64_u(c, 0x56e7fu);
    g_st64_u(c, 0x5727fu);
    if (c->x[0] == 0) { goto L_15ed55c; }
    c->x[30] = 0x15ed55cull; f_1993698(c);
L_15ed55c:;
    g_ld64_u(c, 0x57a60u);
    g_st64_u(c, 0x5767fu);
    g_st64_u(c, 0x57a7fu);
    if (c->x[0] == 0) { goto L_15ed570; }
    c->x[30] = 0x15ed570ull; f_1993698(c);
L_15ed570:;
    g_ld64_u(c, 0x58260u);
    g_st64_u(c, 0x57e7fu);
    g_st64_u(c, 0x5827fu);
    if (c->x[0] == 0) { goto L_15ed584; }
    c->x[30] = 0x15ed584ull; f_1993698(c);
L_15ed584:;
    g_ld64_u(c, 0x58a60u);
    g_st64_u(c, 0x5867fu);
    g_st64_u(c, 0x58a7fu);
    if (c->x[0] == 0) { goto L_15ed598; }
    c->x[30] = 0x15ed598ull; f_1993698(c);
L_15ed598:;
    g_ld64_u(c, 0x59260u);
    g_st64_u(c, 0x58e7fu);
    g_st64_u(c, 0x5927fu);
    if (c->x[0] == 0) { goto L_15ed5ac; }
    c->x[30] = 0x15ed5acull; f_1993698(c);
L_15ed5ac:;
    g_ld64_u(c, 0x59a60u);
    g_st64_u(c, 0x5967fu);
    g_st64_u(c, 0x59a7fu);
    if (c->x[0] == 0) { goto L_15ed5c0; }
    c->x[30] = 0x15ed5c0ull; f_1993698(c);
L_15ed5c0:;
    g_ld32_u(c, 0x159a68u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_15ed5e8; }
    g_lds_u(c, 0x1898a68u);
    c->x[8] = (uint64_t)(c->x[19] + (c->x[8] << 2));
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x57fddu);
    g_ld32_u(c, 0x1101u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_15f3230(c));
L_15ed5e8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3502u);
    c->x[1] = (uint32_t)(0xffffffffu);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 2));
}
void f_15ed604(Cpu *c) {
    FN_ENTER(0x15ed604ull);
L_15ed604:;
    g_addi64(c, 0xf07ffu);
    g_stp64_d(c, 0x257f7cu);
    g_stp64_d(c, 0x297f3au);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x159a68u);
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_15ed65c; }
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_15ed678; }
    g_ld32_u(c, 0x98a69u);
    if ((uint32_t)c->x[9] == 0) { goto L_15ed6a0; }
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_st32_u(c, 0xb8269u);
    c->x[9] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0xb8a69u);
    g_ld32_u(c, 0x97669u);
    goto L_15ed6c8;
L_15ed65c:;
    g_ld32_u(c, 0x98a69u);
    c->x[10] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x20a949u);
    g_st32_u(c, 0xb8269u);
    g_st32_u(c, 0xb8a7fu);
    goto L_15ed6d8;
L_15ed678:;
    g_ld32_u(c, 0xb8e69u);
    g_st32_u(c, 0xb8a69u);
    g_ld32_u(c, 0x97669u);
    g_addsub_is(c, 0x293fu);
    c->x[9] = (uint32_t)(0u | 0x6u);
    g_csel(c, 0x20a529u);
    g_st32_u(c, 0x98e69u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    g_st32_u(c, 0xb8269u);
    goto L_15ed6e0;
L_15ed6a0:;
    g_ld32_u(c, 0xb8a69u);
    g_addsub_is(c, 0x693fu);
    if (COND_EQ(c)) { goto L_15ed6b0; }
    g_st32_u(c, 0xb8e69u);
L_15ed6b0:;
    g_ld32_u(c, 0x97669u);
    g_addsub_is(c, 0x293fu);
    c->x[10] = (uint32_t)(0u | 0x2u);
    g_csel(c, 0x20a94au);
    g_st32_u(c, 0xb826au);
    g_st32_u(c, 0xb8a7fu);
L_15ed6c8:;
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_15ed6d8; }
    c->x[9] = (uint32_t)(0u | 0x6u);
    goto L_15ed6dc;
L_15ed6d8:;
    c->x[9] = (uint32_t)(0u | 0x3u);
L_15ed6dc:;
    g_st32_u(c, 0x98e69u);
L_15ed6e0:;
    if (((c->x[1] >> 0) & 1) == 0) { goto L_15edc50; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addsub_is(c, 0x491fu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4d08u);
    g_ld32_u(c, 0x98a61u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_csel(c, 0x217ff4u);
    rt_blr(c, 8, 0x15ed708u);
    g_ld64_u(c, 0x268u);
    g_st32_u(c, 0x98a7fu);
    g_ld32_u(c, 0x98e61u);
    c->x[2] = (uint32_t)(0u | 0x3u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ld64_u(c, 0x8508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15ed728u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4d08u);
    g_ld32_u(c, 0x98a61u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15ed740u);
    g_ld32_u(c, 0x98e68u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_15edcb0; }
    g_ld64_r(c, 22, 0x25ea198u);
    c->x[28] = (uint64_t)(0x25ed000ull);
    c->x[23] = (uint64_t)(0x25ea000ull);
    c->x[27] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x4439cu);
    g_ld64_u(c, 0x436f7u);
    g_ld64_u(c, 0x5777bu);
    c->x[20] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x98c275u);
    g_addi64(c, 0x102c8u);
    g_st64_u(c, 0x3e8u);
    g_st64_u(c, 0x7e8u);
L_15ed780:;
    g_ld32_u(c, 0x159a68u);
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_15ed874; }
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_15ed8b4; }
    g_ld32_u(c, 0x9767au);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15ed7a0ull; f_19935a8(c);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x360u);
    g_ld64_u(c, 0x2f9u);
    c->x[30] = 0x15ed7b0ull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x15ed7c4ull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x15ed7ccull; f_19935a8(c);
    g_mov64(c, 0x19u);
    g_addi64(c, 0x102c8u);
    g_stp64_d(c, 0x167e8u);
    g_ld64_u(c, 0x708u);
    g_stp64_d(c, 0x5671fu);
    if ((uint32_t)c->x[26] == 0) { goto L_15ed8c0; }
    if (c->x[8] == 0) { goto L_15ed7f4; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_15ed81c; }
L_15ed7f4:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x15ed7fcull; f_19936c8(c);
    g_mov64(c, 0x320u);
    c->x[30] = 0x15ed804ull; f_19936e8(c);
    g_ld64_u(c, 0x700u);
    g_stp64_d(c, 0x16338u);
    if (c->x[0] == 0) { goto L_15ed814; }
    c->x[30] = 0x15ed814ull; f_19936f8(c);
L_15ed814:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x15ed81cull; f_1993698(c);
L_15ed81c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[20] - 0x1u);
    g_addsub_is(c, 0x891fu);
    if (COND_HI(c)) { goto L_15edbf4; }
    c->x[9] = 0x1d202b4ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x15ed83cu: goto L_15ed83c; case 0x15edb14u: goto L_15edb14; case 0x15edb4cu: goto L_15edb4c; case 0x15edb84u: goto L_15edb84; case 0x15edbbcu: goto L_15edbbc; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_15ed83c:;
    g_mov64(c, 0x320u);
    g_stp64_d(c, 0x197f38u);
    c->x[30] = 0x15ed848ull; f_19936c8(c);
    g_ld64_r(c, 8, 0x25ea948u);
    g_ld64_u(c, 0x101u);
    g_ld64_r(c, 8, 0x25ecea0u);
    g_ld64_u(c, 0x102u);
    g_addi64(c, 0x603e0u);
    c->x[30] = 0x15ed868ull; f_101ce50(c);
    g_ld64_u(c, 0x37e0u);
    if (c->x[0] != 0) { goto L_15edbf0; }
    goto L_15edbf4;
L_15ed874:;
    g_addsub_is(c, 0x4a9fu);
    if (COND_EQ(c)) { goto L_15ed940; }
    g_addsub_is(c, 0x2a9fu);
    if (COND_EQ(c)) { goto L_15ed9b4; }
    if ((uint32_t)c->x[20] != 0) { goto L_15ed8b4; }
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15ed890ull; f_19935a8(c);
    g_ld64_u(c, 0x381u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x18u);
    c->x[30] = 0x15ed8a0ull; f_1225b3c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x15ed8a8ull; f_19935a8(c);
    g_mov64(c, 0x19u);
    g_addi64(c, 0x102c8u);
    goto L_15ed970;
L_15ed8b4:;
    c->x[24] = (uint64_t)(0ull | 0ull);
    c->x[25] = (uint64_t)(0ull | 0ull);
    goto L_15edbf4;
L_15ed8c0:;
    if (c->x[8] == 0) { goto L_15ed8d0; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_15ed8f8; }
L_15ed8d0:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x15ed8d8ull; f_19936c8(c);
    g_mov64(c, 0x320u);
    c->x[30] = 0x15ed8e0ull; f_19936e8(c);
    g_ld64_u(c, 0x700u);
    g_stp64_d(c, 0x16338u);
    if (c->x[0] == 0) { goto L_15ed8f0; }
    c->x[30] = 0x15ed8f0ull; f_19936f8(c);
L_15ed8f0:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x15ed8f8ull; f_1993698(c);
L_15ed8f8:;
    g_addsub_is(c, 0x4a9fu);
    if (COND_EQ(c)) { goto L_15edadc; }
    g_addsub_is(c, 0x2a9fu);
    if (COND_NE(c)) { goto L_15edbf4; }
    g_mov64(c, 0x320u);
    g_stp64_d(c, 0xe97738u);
    c->x[30] = 0x15ed914ull; f_19936c8(c);
    g_ld64_r(c, 8, 0x25ea920u);
    g_ld64_u(c, 0x101u);
    g_ld64_r(c, 8, 0x25ecea0u);
    g_ld64_u(c, 0x102u);
    g_addi64(c, 0x607a0u);
    c->x[30] = 0x15ed934ull; f_101ce50(c);
    g_ldst_s(c, 0x1a81fa0u);
    if (c->x[0] != 0) { goto L_15edbf0; }
    goto L_15edbf4;
L_15ed940:;
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15ed948ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ed878u);
    g_ld64_u(c, 0x101u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x18u);
    c->x[30] = 0x15ed960ull; f_1225b3c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x15ed968ull; f_19935a8(c);
    g_ld64_u(c, 0x3e8u);
    g_mov64(c, 0x19u);
L_15ed970:;
    g_stp64_d(c, 0x167e8u);
    g_ld64_u(c, 0x708u);
    g_stp64_d(c, 0x5671fu);
    if (c->x[8] == 0) { goto L_15ed98c; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_15edbf4; }
L_15ed98c:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x15ed994ull; f_19936c8(c);
    g_mov64(c, 0x320u);
    c->x[30] = 0x15ed99cull; f_19936e8(c);
    g_ld64_u(c, 0x700u);
    g_stp64_d(c, 0x16338u);
    if (c->x[0] == 0) { goto L_15ed9ac; }
    c->x[30] = 0x15ed9acull; f_19936f8(c);
L_15ed9ac:;
    g_mov64(c, 0x320u);
    goto L_15edbf0;
L_15ed9b4:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x15ed9bcull; f_19935a8(c);
    g_mov64(c, 0x1au);
    c->x[30] = 0x15ed9c4ull; f_10a835c(c);
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x15ed9ccull; f_19935a8(c);
    g_mov64(c, 0x1bu);
    c->x[30] = 0x15ed9d4ull; f_10a835c(c);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15ed9dcull; f_19935a8(c);
    g_ld64_u(c, 0x381u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x18u);
    c->x[30] = 0x15ed9ecull; f_1225b3c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x15ed9f4ull; f_19935a8(c);
    g_mov64(c, 0x19u);
    g_addi64(c, 0x102c8u);
    g_stp64_d(c, 0x167e8u);
    g_ld64_u(c, 0x708u);
    g_stp64_d(c, 0x5671fu);
    if (c->x[8] == 0) { goto L_15eda18; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_15eda40; }
L_15eda18:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x15eda20ull; f_19936c8(c);
    g_mov64(c, 0x320u);
    c->x[30] = 0x15eda28ull; f_19936e8(c);
    g_ld64_u(c, 0x700u);
    g_stp64_d(c, 0x16338u);
    if (c->x[0] == 0) { goto L_15eda38; }
    c->x[30] = 0x15eda38ull; f_19936f8(c);
L_15eda38:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x15eda40ull; f_1993698(c);
L_15eda40:;
    c->x[0] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x15eda48ull; f_19935b8(c);
    g_ld64_u(c, 0x7e8u);
    g_mov64(c, 0x397u);
    g_mov64(c, 0x1cu);
    g_st32_u(c, 0x39fu);
    c->x[8] = (uint64_t)(c->x[8] & 0xffffffff00000000ull);
    c->x[22] = (uint64_t)(c->x[8] | 0x1ull);
    g_ld64_r(c, 8, 0x25ece90u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15eda70ull; f_10b6cc8(c);
    g_ld64_r(c, 8, 0x25efcb8u);
    c->x[1] = (uint64_t)(0x25ef000ull);
    g_ldst_x(c, 0x730108u);
    g_mov64(c, 0x360u);
    g_st32_u(c, 0x388u);
    g_ld64_u(c, 0x65821u);
    g_mov64(c, 0x382u);
    g_mov64(c, 0x2c3u);
    g_mov64(c, 0x2fcu);
    g_st64_u(c, 0x7f6u);
    c->x[30] = 0x15edaa0ull; f_10a8d4c(c);
    g_ld64_r(c, 1, 0x25efca0u);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x362u);
    c->x[30] = 0x15edab4ull; f_10a8944(c);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x15edac0ull; f_1228158(c);
    c->x[23] = (uint64_t)(0x25ea000ull);
    c->x[22] = (uint64_t)(0x25ea000ull);
    c->x[27] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x436f7u);
    g_ld64_u(c, 0xced6u);
    g_ld64_u(c, 0x5777bu);
    goto L_15edbf4;
L_15edadc:;
    g_mov64(c, 0x320u);
    g_stp64_d(c, 0x1d7f38u);
    c->x[30] = 0x15edae8ull; f_19936c8(c);
    g_ld64_r(c, 8, 0x25ea940u);
    g_ld64_u(c, 0x101u);
    g_ld64_r(c, 8, 0x25ecea0u);
    g_ld64_u(c, 0x102u);
    g_addi64(c, 0x703e0u);
    c->x[30] = 0x15edb08ull; f_101ce50(c);
    g_ld64_u(c, 0x3fe0u);
    if (c->x[0] != 0) { goto L_15edbf0; }
    goto L_15edbf4;
L_15edb14:;
    g_mov64(c, 0x320u);
    g_stp64_d(c, 0x157f38u);
    c->x[30] = 0x15edb20ull; f_19936c8(c);
    g_ld64_r(c, 8, 0x25ea958u);
    g_ld64_u(c, 0x101u);
    g_ld64_r(c, 8, 0x25ecea0u);
    g_ld64_u(c, 0x102u);
    g_addi64(c, 0x503e0u);
    c->x[30] = 0x15edb40ull; f_101ce50(c);
    g_ld64_u(c, 0x2fe0u);
    if (c->x[0] != 0) { goto L_15edbf0; }
    goto L_15edbf4;
L_15edb4c:;
    g_mov64(c, 0x320u);
    g_stp64_d(c, 0x117f38u);
    c->x[30] = 0x15edb58ull; f_19936c8(c);
    g_ld64_r(c, 8, 0x25ea938u);
    g_ld64_u(c, 0x101u);
    g_ld64_r(c, 8, 0x25ecea0u);
    g_ld64_u(c, 0x102u);
    g_addi64(c, 0x403e0u);
    c->x[30] = 0x15edb78ull; f_101ce50(c);
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] != 0) { goto L_15edbf0; }
    goto L_15edbf4;
L_15edb84:;
    g_mov64(c, 0x320u);
    g_stp64_d(c, 0xd7f38u);
    c->x[30] = 0x15edb90ull; f_19936c8(c);
    g_ld64_r(c, 8, 0x25ea920u);
    g_ld64_u(c, 0x101u);
    g_ld64_r(c, 8, 0x25ecea0u);
    g_ld64_u(c, 0x102u);
    g_addi64(c, 0x303e0u);
    c->x[30] = 0x15edbb0ull; f_101ce50(c);
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] != 0) { goto L_15edbf0; }
    goto L_15edbf4;
L_15edbbc:;
    g_mov64(c, 0x320u);
    g_stp64_d(c, 0x97f38u);
    c->x[30] = 0x15edbc8ull; f_19936c8(c);
    g_ld64_r(c, 8, 0x25ea940u);
    g_ld64_u(c, 0x101u);
    g_ld64_r(c, 8, 0x25ecea0u);
    g_ld64_u(c, 0x102u);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x15edbe8ull; f_101ce50(c);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_15edbf4; }
L_15edbf0:;
    c->x[30] = 0x15edbf4ull; f_1993698(c);
L_15edbf4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x891au);
    g_stp64_d(c, 0x57f38u);
    if (c->x[25] == 0) { goto L_15edc0c; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x15edc0cull; f_19936c8(c);
L_15edc0c:;
    g_addi64(c, 0x103e2u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 26, 0x15edc1cu);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_15edc28; }
    c->x[30] = 0x15edc28ull; f_1993698(c);
L_15edc28:;
    if (c->x[25] == 0) { goto L_15edc34; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x15edc34ull; f_1993698(c);
L_15edc34:;
    g_ld32_u(c, 0x2a8u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    g_addsub_rs(c, 0x1229fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_15ed780; }
    g_addsub_is(c, 0x91fu);
    if (COND_GT(c)) { goto L_15edc54; }
    goto L_15edcb0;
L_15edc50:;
    g_addi64(c, 0x98c275u);
L_15edc54:;
    c->x[20] = (uint32_t)(0u | 0u);
L_15edc58:;
    g_ld32_u(c, 0x159a68u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_15edc80; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5108u);
    g_ld32_u(c, 0x98a69u);
    g_addsub_is(c, 0xa9fu);
    if ((uint32_t)c->x[9] == 0) { goto L_15edc90; }
    g_csel(c, 0x26ffe2u);
    goto L_15edc94;
L_15edc80:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5108u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    goto L_15edc94;
L_15edc90:;
    g_csel(c, 0x20ffe2u);
L_15edc94:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x15edca0u);
    g_ld32_u(c, 0x2a8u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    g_addsub_rs(c, 0x1229fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_15edc58; }
L_15edcb0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x7908u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15edcc4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15edcccull; f_15eb30c(c);
    g_ld32_u(c, 0x98a68u);
    g_ld32_u(c, 0x159a69u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffeau);
    g_addsub_is(c, 0x293fu);
    g_csel(c, 0x20ffebu);
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_15edcf8; }
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[11]);
    if ((uint32_t)c->x[10] == 0) { goto L_15edd24; }
L_15edcf8:;
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_15edd18; }
    c->x[1] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_15edd24; }
    g_ld32_u(c, 0x97668u);
    g_addsub_is(c, 0x291fu);
    goto L_15edd1c;
L_15edd18:;
    g_addsub_is(c, 0x91fu);
L_15edd1c:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_csel(c, 0x20a101u);
L_15edd24:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x8108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15edd34u);
    g_ld32_u(c, 0x98a69u);
    g_ld64_u(c, 0x268u);
    g_addsub_is(c, 0x93fu);
    g_ld32_u(c, 0x159a6au);
    g_ld64_u(c, 0x7d08u);
    g_csel(c, 0x20ffe9u);
    g_addsub_is(c, 0x295fu);
    g_csel(c, 0x20ffebu);
    g_addsub_is(c, 0x495fu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[11]);
    g_csel(c, 0x20ffeau);
    c->x[1] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[9]);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15edd6cu);
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_ldp64_d(c, 0x257f7cu);
    g_addi64(c, 0xf03ffu);
    return;
}
void f_15edd8c(Cpu *c) {
    FN_ENTER(0x15edd8cull);
L_15edd8c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_st32_u(c, 0xb427fu);
    g_st64_u(c, 0x59e7fu);
    c->x[30] = 0x15edda8ull; f_15ed4c4(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15eddb0ull; f_15edf48(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4d08u);
    g_ld32_u(c, 0x98a61u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x15eddc8u);
    g_ld64_u(c, 0x50269u);
    g_ld64_u(c, 0x50668u);
    g_st32_u(c, 0x98a7fu);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15eddf4; }
    g_addi64(c, 0x850au);
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x50668u);
L_15eddf4:;
    g_ld64_u(c, 0x51669u);
    g_ld64_u(c, 0x51a68u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15ede1c; }
    g_addi64(c, 0x850au);
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x51a68u);
L_15ede1c:;
    g_lds_u(c, 0x1896a61u);
    c->x[8] = (uint32_t)(0xc8u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[1] * c->x[8]);
    g_ld32_u(c, 0x908u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_15ede48; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4908u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15ede48u);
L_15ede48:;
    c->x[20] = (uint64_t)(0ull | 0x100000000ull);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x4b674u);
    c->x[30] = 0x15ede5cull; f_15ed604(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15ede64ull; f_15eeed0(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15ede6cull; f_15ef8b4(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x1u);
    g_addsub_is(c, 0x81fu);
    c->x[0] = (uint64_t)(0x25f5000ull);
    g_csel(c, 0x23e8u);
    g_st32_u(c, 0x99268u);
    g_addi64(c, 0x994268u);
    g_st64_u(c, 0x114u);
    g_ld64_r(c, 8, 0x25f1098u);
    g_ld64_u(c, 0x101u);
    g_ld64_u(c, 0x9400u);
    c->x[30] = 0x15ede9cull; f_1646cd8(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15edea4ull; f_15f0e74(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15edeacull; f_15efe4c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15edeb4ull; f_15f066c(c);
    g_ld64_u(c, 0x268u);
    g_ld32_u(c, 0x159a69u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 29) & 0xfffffff8u);
    g_ld64_u(c, 0x5914u);
    g_ld32_u(c, 0x98a68u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    g_ld64_u(c, 0x4d269u);
    g_mov64(c, 0x260u);
    g_ldst_x(c, 0x732121u);
    c->x[30] = 0x15edee0ull; f_15eab14(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x15edeecu);
    g_ld32_u(c, 0x159a68u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_15edf3c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15edf08u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x15edf10ull; f_16e7504(c);
    c->x[8] = (uint64_t)(c->x[0] + ((uint64_t)(int64_t)(int32_t)c->x[19] << 3));
    g_ld64_u(c, 0x5d00u);
    c->x[30] = 0x15edf1cull; f_1702934(c);
    if (c->x[0] == 0) { goto L_15edf3c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1503u);
    c->x[1] = (uint32_t)(0x24u);
    g_ldp64_d(c, 0x57fddu);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 3));
L_15edf3c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_15edf48(Cpu *c) {
    FN_ENTER(0x15edf48ull);
L_15edf48:;
    g_addi64(c, 0x1307ffu);
    g_stp64_d(c, 0x357f7cu);
    g_stp64_d(c, 0x397f3au);
    g_stp64_d(c, 0x3d7ef8u);
    g_stp64_d(c, 0x417eb6u);
    g_stp64_d(c, 0x457e74u);
    g_stp64_d(c, 0x497fddu);
    g_addi64(c, 0x1203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x4de69u);
    g_ld64_u(c, 0x4e268u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15edf94; }
    g_addi64(c, 0x450au);
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffffcull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x4e268u);
L_15edf94:;
    g_ld64_u(c, 0x4ea69u);
    g_ld64_u(c, 0x4ee68u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15edfbc; }
    g_addi64(c, 0x850au);
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x4ee68u);
L_15edfbc:;
    g_ld32_u(c, 0x159a68u);
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_15edff8; }
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_15eeeb0; }
    g_ld64_u(c, 0x4be68u);
    g_ld64_u(c, 0x22108u);
    g_ld32_u(c, 0x1109u);
    if ((uint32_t)c->x[9] == 0) { goto L_15eeeb0; }
    g_ld64_r(c, 25, 0x25ea868u);
    c->x[24] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x9b8274u);
    g_addi64(c, 0x9d0275u);
    goto L_15ee370;
L_15edff8:;
    g_ld32_u(c, 0x98a68u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addsub_is(c, 0x293fu);
    if (COND_HI(c)) { goto L_15ee018; }
    g_ld64_u(c, 0x54e6au);
    g_ld64_u(c, 0x54a69u);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { goto L_15ee2b0; }
L_15ee018:;
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x7ffu);
L_15ee020:;
    g_ld64_u(c, 0x52674u);
    g_ld64_u(c, 0x52a68u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_15ee054; }
L_15ee030:;
    g_addi64(c, 0x18509u);
    g_st64_u(c, 0x52a69u);
    g_ldst_s(c, 0x1f01d00u);
    if (c->x[0] == 0) { goto L_15ee048; }
    c->x[30] = 0x15ee044ull; f_1993698(c);
    g_ld64_u(c, 0x52a69u);
L_15ee048:;
    g_addsub_rs(c, 0x1d13fu);
    g_mov64(c, 0x128u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15ee030; }
L_15ee054:;
    g_ld64_u(c, 0x53274u);
    g_ld64_u(c, 0x53668u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_15ee088; }
L_15ee064:;
    g_addi64(c, 0x18509u);
    g_st64_u(c, 0x53669u);
    g_ldst_s(c, 0x1f01d00u);
    if (c->x[0] == 0) { goto L_15ee07c; }
    c->x[30] = 0x15ee078ull; f_1993698(c);
    g_ld64_u(c, 0x53669u);
L_15ee07c:;
    g_addsub_rs(c, 0x1d13fu);
    g_mov64(c, 0x128u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15ee064; }
L_15ee088:;
    g_ld64_u(c, 0x53e74u);
    g_ld64_u(c, 0x54268u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_15ee0bc; }
L_15ee098:;
    g_addi64(c, 0x18509u);
    g_st64_u(c, 0x54269u);
    g_ldst_s(c, 0x1f01d00u);
    if (c->x[0] == 0) { goto L_15ee0b0; }
    c->x[30] = 0x15ee0acull; f_1993698(c);
    g_ld64_u(c, 0x54269u);
L_15ee0b0:;
    g_addsub_rs(c, 0x1d13fu);
    g_mov64(c, 0x128u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15ee098; }
L_15ee0bc:;
    g_ld64_u(c, 0x54a74u);
    g_ld64_u(c, 0x54e68u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_15ee0f0; }
L_15ee0cc:;
    g_addi64(c, 0x10509u);
    g_st64_u(c, 0x54e69u);
    g_ldst_s(c, 0x1f81d00u);
    if (c->x[0] == 0) { goto L_15ee0e4; }
    c->x[30] = 0x15ee0e0ull; f_1993698(c);
    g_ld64_u(c, 0x54e69u);
L_15ee0e4:;
    g_addsub_rs(c, 0x1d13fu);
    g_mov64(c, 0x128u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15ee0cc; }
L_15ee0f0:;
    g_stp64_d(c, 0x1d7fffu);
    g_stp64_d(c, 0x197fffu);
    g_ld64_u(c, 0x4be68u);
    g_ld64_u(c, 0x22108u);
    g_ld32_u(c, 0x1109u);
    if ((uint32_t)c->x[9] == 0) { goto L_15ee248; }
    g_ld64_r(c, 20, 0x25ed880u);
    c->x[9] = (uint32_t)(0u | 0u);
    g_addi64(c, 0xa90276u);
    c->x[24] = (uint32_t)(0u | 0x1u);
L_15ee11c:;
    g_ld64_u(c, 0x508u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[23] = (uint64_t)(ROR64(c->x[25], 60) & 0xfffffffffffffff0ull);
    g_ldst_x(c, 0x1bdd00u);
    if (c->x[0] == 0) { goto L_15ee230; }
    c->x[30] = 0x15ee134ull; f_1225e70(c);
    g_ld64_u(c, 0x288u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_15ee230; }
    g_ld64_u(c, 0x4be68u);
    g_ld64_u(c, 0x22108u);
    g_ld64_u(c, 0x508u);
    g_ldst_x(c, 0x1bdd00u);
    g_addi64(c, 0x483e8u);
    c->x[30] = 0x15ee158ull; f_1226de4(c);
    g_ldp64_d(c, 0x137d28u);
    g_ld64_u(c, 0x3fe0u);
    g_stp64_d(c, 0x137fffu);
    g_stp64_d(c, 0x1d7d28u);
    if (c->x[0] == 0) { goto L_15ee17c; }
    c->x[30] = 0x15ee170ull; f_1993698(c);
    g_ld64_u(c, 0x2be0u);
    if (c->x[0] == 0) { goto L_15ee17c; }
    c->x[30] = 0x15ee17cull; f_1993698(c);
L_15ee17c:;
    g_ld64_u(c, 0x3be8u);
    g_st32_u(c, 0x1118u);
    g_ld64_u(c, 0x54e68u);
    g_ld64_u(c, 0x54a69u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15ee1f0; }
    c->x[26] = (uint64_t)(0ull | 0ull);
L_15ee198:;
    g_addsub_rs(c, 0x16b3fu);
    if (COND_EQ(c)) { goto L_15ee1e0; }
    c->x[8] = (uint64_t)(c->x[9] + (c->x[26] << 4));
    g_ldp64_d(c, 0x122fbu);
    if (c->x[23] == 0) { goto L_15ee1b4; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x15ee1b4ull; f_19936c8(c);
L_15ee1b4:;
    g_ld64_u(c, 0x37e0u);
    g_stp64_d(c, 0x197efbu);
    if (c->x[0] == 0) { goto L_15ee1c4; }
    c->x[30] = 0x15ee1c4ull; f_1993698(c);
L_15ee1c4:;
    g_ld64_u(c, 0x3be0u);
    g_addi64(c, 0x603e1u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x15ee1d4ull; f_12271d0(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15ee230; }
    g_ld64_u(c, 0x54e68u);
    g_ld64_u(c, 0x54a69u);
L_15ee1e0:;
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    c->x[10] = (uint64_t)(c->x[8] - c->x[9]);
    g_addsub_rs(c, 0x25ab5fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15ee198; }
L_15ee1f0:;
    g_ld64_u(c, 0x55269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15ee224; }
    g_ld64_u(c, 0x3be9u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x3fe0u);
    g_st64_u(c, 0x500u);
    if (c->x[0] == 0) { goto L_15ee214; }
    c->x[30] = 0x15ee214ull; f_19936c8(c);
L_15ee214:;
    g_ld64_u(c, 0x54e68u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x54e68u);
    goto L_15ee230;
L_15ee224:;
    g_addi64(c, 0x703e1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x15ee230ull; f_1059888(c);
L_15ee230:;
    g_ld64_u(c, 0x4be68u);
    g_ld64_u(c, 0x22108u);
    g_ld32_u(c, 0x110au);
    c->x[9] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15ee11c; }
L_15ee248:;
    g_ld32_u(c, 0x98a74u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] - 0x1u);
    g_addsub_is(c, 0x491fu);
    if (COND_CS(c)) { goto L_15ee600; }
    g_ld64_u(c, 0x54e68u);
    g_ld64_u(c, 0x54a6au);
    if (c->x[21] == 0) { goto L_15ee2dc; }
    g_addsub_rs(c, 0x1a91fu);
    g_mov64(c, 0x109u);
    if (COND_EQ(c)) { goto L_15ee2e0; }
    c->x[23] = (uint64_t)(0ull | 0ull);
    c->x[22] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x149u);
L_15ee27c:;
    c->x[1] = (uint64_t)(c->x[9] + c->x[23]);
    g_mov64(c, 0x2a0u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x15ee28cull; f_12271d0(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15ee338; }
    g_ld64_u(c, 0x54e68u);
    g_ld64_u(c, 0x54a69u);
    g_addi64(c, 0x12d6u);
    g_addi64(c, 0x102f7u);
    c->x[10] = (uint64_t)(c->x[8] - c->x[9]);
    g_addsub_rs(c, 0x25aadfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15ee27c; }
    goto L_15ee2e0;
L_15ee2b0:;
    g_addsub_is(c, 0x291fu);
    g_csel(c, 0x207fe8u);
    c->x[8] = (uint64_t)(c->x[19] + ((uint64_t)(uint32_t)c->x[8] << 2));
    g_lds_u(c, 0x18b3908u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 4));
    g_ldp64_d(c, 0x12115u);
    g_st64_u(c, 0x7e8u);
    if (c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_15ee020; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x15ee2d8ull; f_19936c8(c);
    __asm__ volatile("" ::: "memory"); goto L_15ee020;
L_15ee2dc:;
    g_mov64(c, 0x149u);
L_15ee2e0:;
    g_addsub_is(c, 0x2a9fu);
    g_csel(c, 0x207feau);
    c->x[10] = (uint64_t)(c->x[19] + ((uint64_t)(uint32_t)c->x[10] << 2));
    g_lds_u(c, 0x18b394bu);
    c->x[9] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    g_addsub_rs(c, 0x1a17fu);
    if (COND_CC(c)) { goto L_15ee600; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 4) & 0xfffffffffffffffull);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_addsub_is(c, 0xd1fu);
    g_addi64(c, 0xb3814au);
    g_csel(c, 0x27e8u);
    g_st32_u(c, 0x148u);
    g_ld32_u(c, 0x98a69u);
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_15ee5dc; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_15ee600; }
    g_ld32_u(c, 0x96a69u);
    if ((uint32_t)c->x[9] != 0) { goto L_15ee600; }
    goto L_15ee5e8;
L_15ee338:;
    g_addsub_is(c, 0x2a9fu);
    g_csel(c, 0x207fe8u);
    c->x[8] = (uint64_t)(c->x[19] + ((uint64_t)(uint32_t)c->x[8] << 2));
    g_st32_u(c, 0xb3916u);
    g_ld32_u(c, 0x98a68u);
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_15ee5f0; }
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_15ee600; }
    g_ld32_u(c, 0x96a68u);
    if ((uint32_t)c->x[8] != 0) { goto L_15ee600; }
    goto L_15ee5fc;
L_15ee368:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_15ee584;
L_15ee370:;
    g_ld64_u(c, 0x508u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[9] = (uint64_t)(ROR64(c->x[23], 60) & 0xfffffffffffffff0ull);
    g_ldst_x(c, 0x1ba500u);
    if (c->x[0] == 0) { goto L_15ee5c0; }
    c->x[30] = 0x15ee388ull; f_1225e70(c);
    g_ld64_u(c, 0x328u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_15ee5c0; }
    g_ld64_u(c, 0x4be68u);
    g_ld64_u(c, 0x22108u);
    g_ld64_u(c, 0x508u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[23] << 4));
    g_ld64_u(c, 0x109u);
    g_ldst_s(c, 0x1a00fa9u);
    g_ld64_u(c, 0x500u);
    g_ldst_s(c, 0x1a80fa0u);
    if (c->x[0] == 0) { goto L_15ee3bc; }
    c->x[30] = 0x15ee3bcull; f_19936c8(c);
L_15ee3bc:;
    g_addi64(c, 0x607a0u);
    c->x[30] = 0x15ee3c4ull; f_101c970(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldst_s(c, 0x1a81fa0u);
    if (c->x[0] == 0) { goto L_15ee3d4; }
    c->x[30] = 0x15ee3d4ull; f_1993698(c);
L_15ee3d4:;
    g_addsub_is(c, 0xaadfu);
    if (COND_GT(c)) { goto L_15ee410; }
    g_st32_u(c, 0x4bf8u);
    g_ld64_u(c, 0x4e268u);
    g_ld64_u(c, 0x4e669u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_15ee404; }
    g_st32_u(c, 0x118u);
    g_ld64_u(c, 0x4e268u);
    g_addi64(c, 0x4108u);
    g_st64_u(c, 0x4e268u);
    goto L_15ee410;
L_15ee404:;
    g_addi64(c, 0x483e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x15ee410ull; f_1051b3c(c);
L_15ee410:;
    g_ld64_u(c, 0x4be68u);
    g_ld64_u(c, 0x22108u);
    g_ld64_u(c, 0x508u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[23] << 4));
    g_ld64_u(c, 0x109u);
    g_ldst_s(c, 0x1900fa9u);
    g_ld64_u(c, 0x500u);
    g_ldst_s(c, 0x1980fa0u);
    if (c->x[0] == 0) { goto L_15ee438; }
    c->x[30] = 0x15ee438ull; f_19936c8(c);
L_15ee438:;
    g_addi64(c, 0x707a0u);
    c->x[30] = 0x15ee440ull; f_101c970(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldst_s(c, 0x1981fa0u);
    if (c->x[0] == 0) { goto L_15ee450; }
    c->x[30] = 0x15ee450ull; f_1993698(c);
L_15ee450:;
    g_addsub_is(c, 0x2adfu);
    if (COND_LT(c)) { goto L_15ee5c0; }
    g_ld64_u(c, 0x4be68u);
    g_ld64_u(c, 0x22108u);
    g_ld64_u(c, 0x508u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[23] << 4));
    g_ld64_u(c, 0x109u);
    g_ldst_s(c, 0x1800fa9u);
    g_ld64_u(c, 0x500u);
    g_ldst_s(c, 0x1880fa0u);
    if (c->x[0] == 0) { goto L_15ee480; }
    c->x[30] = 0x15ee480ull; f_19936c8(c);
L_15ee480:;
    g_addi64(c, 0x807a0u);
    c->x[30] = 0x15ee488ull; f_101c8e8(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldst_s(c, 0x1881fa0u);
    if (c->x[0] == 0) { goto L_15ee498; }
    c->x[30] = 0x15ee498ull; f_1993698(c);
L_15ee498:;
    g_ld64_u(c, 0x4be68u);
    g_ld64_u(c, 0x22108u);
    g_ld32_u(c, 0x1109u);
    if ((uint32_t)c->x[9] == 0) { goto L_15ee580; }
    c->x[26] = (uint32_t)(0u | 0u);
L_15ee4ac:;
    g_addsub_rs(c, 0x16b1fu);
    if (COND_EQ(c)) { goto L_15ee568; }
    g_ld64_u(c, 0x508u);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[9] = (uint64_t)(ROR64(c->x[27], 60) & 0xfffffffffffffff0ull);
    g_ldst_x(c, 0x1ba500u);
    if (c->x[0] == 0) { goto L_15ee568; }
    c->x[30] = 0x15ee4ccull; f_1225e70(c);
    g_ld64_u(c, 0x328u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_15ee568; }
    g_ld64_u(c, 0x4be68u);
    g_ld64_u(c, 0x22108u);
    g_ld64_u(c, 0x508u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[27] << 4));
    g_ld64_u(c, 0x109u);
    g_st64_u(c, 0x4be9u);
    g_ld64_u(c, 0x500u);
    g_st64_u(c, 0x4fe0u);
    if (c->x[0] == 0) { goto L_15ee500; }
    c->x[30] = 0x15ee500ull; f_19936c8(c);
L_15ee500:;
    g_addi64(c, 0x903e0u);
    c->x[30] = 0x15ee508ull; f_101c970(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x4fe0u);
    if (c->x[0] == 0) { goto L_15ee518; }
    c->x[30] = 0x15ee518ull; f_1993698(c);
L_15ee518:;
    g_addsub_is(c, 0xaffu);
    if (COND_GT(c)) { goto L_15ee568; }
    g_ld64_u(c, 0x4be68u);
    g_ld64_u(c, 0x22108u);
    g_ld64_u(c, 0x508u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[27] << 4));
    g_ld64_u(c, 0x109u);
    g_st64_u(c, 0x43e9u);
    g_ld64_u(c, 0x500u);
    g_st64_u(c, 0x47e0u);
    if (c->x[0] == 0) { goto L_15ee548; }
    c->x[30] = 0x15ee548ull; f_19936c8(c);
L_15ee548:;
    g_addi64(c, 0x803e0u);
    c->x[30] = 0x15ee550ull; f_101c8e8(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x47e0u);
    if (c->x[0] == 0) { goto L_15ee560; }
    c->x[30] = 0x15ee560ull; f_1993698(c);
L_15ee560:;
    g_addsub_rs(c, 0x15edfu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_15ee368; }
L_15ee568:;
    g_ld64_u(c, 0x4be68u);
    g_ld64_u(c, 0x22108u);
    g_ld32_u(c, 0x1109u);
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    g_addsub_rs(c, 0x1275fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15ee4ac; }
L_15ee580:;
    c->x[8] = (uint32_t)(0u | 0u);
L_15ee584:;
    g_st32_u(c, 0x4bf8u);
    g_st8_u(c, 0x133e8u);
    g_ld64_u(c, 0x4ee68u);
    g_ld64_u(c, 0x4f269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_15ee5b4; }
    g_ld64_u(c, 0x27e9u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x4ee68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x4ee68u);
    goto L_15ee5c0;
L_15ee5b4:;
    g_addi64(c, 0x483e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15ee5c0ull; f_15f3e04(c);
L_15ee5c0:;
    g_ld64_u(c, 0x4be68u);
    g_ld64_u(c, 0x22108u);
    g_ld32_u(c, 0x1109u);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    g_addsub_rs(c, 0x1271fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15ee370; }
    goto L_15eeeb0;
L_15ee5dc:;
    g_ld32_u(c, 0x96a69u);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_15ee600; }
L_15ee5e8:;
    g_st32_u(c, 0x99668u);
    goto L_15ee600;
L_15ee5f0:;
    g_ld32_u(c, 0x96a68u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_15ee600; }
L_15ee5fc:;
    g_st32_u(c, 0x99676u);
L_15ee600:;
    g_ld64_r(c, 26, 0x25eaab0u);
    g_ldp64_d(c, 0x1691bu);
    g_addsub_rs(c, 0x1a37fu);
    if (COND_EQ(c)) { goto L_15ee7c4; }
    g_addi64(c, 0xa48268u);
    g_st64_u(c, 0xbe8u);
    c->x[28] = (uint64_t)(0x25ea000ull);
    c->x[8] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x57b9cu);
    g_ld64_u(c, 0xcd08u);
    c->x[25] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x10114u);
    goto L_15ee640;
L_15ee638:;
    c->x[22] = (uint32_t)(0u | 0x1u);
    goto L_15ee748;
L_15ee640:;
    g_ld64_u(c, 0x378u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15ee64cull; f_19935a8(c);
    g_ld64_u(c, 0x395u);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x15ee65cull; f_10b6cc8(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x15ee670ull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x15ee678ull; f_19935a8(c);
    g_ld64_u(c, 0x6e8u);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x157f4u);
    g_stp64_d(c, 0x556ffu);
    if (c->x[8] == 0) { goto L_15ee698; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_15ee6c0; }
L_15ee698:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15ee6a0ull; f_19936c8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15ee6a8ull; f_19936e8(c);
    g_ld64_u(c, 0x6e0u);
    g_stp64_d(c, 0x15eb7u);
    if (c->x[0] == 0) { goto L_15ee6b8; }
    c->x[30] = 0x15ee6b8ull; f_19936f8(c);
L_15ee6b8:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15ee6c0ull; f_1993698(c);
L_15ee6c0:;
    if (c->x[25] == 0) { goto L_15ee6cc; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x15ee6ccull; f_1993698(c);
L_15ee6cc:;
    g_ld64_u(c, 0x4be68u);
    g_ld64_u(c, 0x22108u);
    g_ld32_u(c, 0x1109u);
    if ((uint32_t)c->x[9] == 0) { goto L_15ee744; }
    c->x[9] = (uint32_t)(0u | 0u);
L_15ee6e0:;
    g_ld64_u(c, 0x508u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[25] = (uint64_t)(ROR64(c->x[22], 60) & 0xfffffffffffffff0ull);
    g_ldst_x(c, 0x1be500u);
    if (c->x[0] == 0) { goto L_15ee72c; }
    c->x[30] = 0x15ee6f8ull; f_1225e70(c);
    g_ld64_u(c, 0x388u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_15ee72c; }
    g_ld64_u(c, 0x4be68u);
    g_ld64_u(c, 0x22108u);
    g_ld64_u(c, 0x508u);
    g_ldst_x(c, 0x1be500u);
    c->x[30] = 0x15ee718ull; f_122686c(c);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x300u);
    c->x[30] = 0x15ee724ull; f_10b6cc8(c);
    g_addsub_rs(c, 0x1033fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_15ee638; }
L_15ee72c:;
    g_ld64_u(c, 0x4be68u);
    g_ld64_u(c, 0x22108u);
    g_ld32_u(c, 0x110au);
    c->x[9] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15ee6e0; }
L_15ee744:;
    c->x[22] = (uint32_t)(0u | 0u);
L_15ee748:;
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0x137eb7u);
    c->x[30] = 0x15ee754ull; f_19936c8(c);
    g_st8_u(c, 0x163f6u);
    g_ld64_u(c, 0x52a68u);
    g_ld64_u(c, 0x52e69u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_15ee794; }
    g_ld64_u(c, 0x27e9u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x2be9u);
    g_st64_u(c, 0x509u);
    g_ld8_u(c, 0x163e9u);
    g_stp64_d(c, 0x137fffu);
    g_st8_u(c, 0x4109u);
    g_ld64_u(c, 0x52a68u);
    g_addi64(c, 0x18108u);
    g_st64_u(c, 0x52a68u);
    goto L_15ee7ac;
L_15ee794:;
    g_ld64_u(c, 0xbe0u);
    g_addi64(c, 0x483e1u);
    c->x[30] = 0x15ee7a0ull; f_15f3f60(c);
    g_ld64_u(c, 0x2be0u);
    if (c->x[0] == 0) { goto L_15ee7ac; }
    c->x[30] = 0x15ee7acull; f_1993698(c);
L_15ee7ac:;
    g_ld64_u(c, 0x748u);
    g_addi64(c, 0x837bu);
    g_addsub_rs(c, 0x1a37fu);
    g_mov64(c, 0x2b9u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15ee640; }
    goto L_15ee7c8;
L_15ee7c4:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_15ee7c8:;
    g_stp64_d(c, 0x157fffu);
    c->x[8] = (uint64_t)(0x25ed000ull);
    g_st64_u(c, 0x27ffu);
    g_ld64_u(c, 0x41908u);
    g_ld64_u(c, 0x108u);
    g_addi64(c, 0x483e0u);
    g_addi64(c, 0x303e1u);
    g_stp64_d(c, 0xd7fe8u);
    c->x[30] = 0x15ee7ecull; f_15f4144(c);
    c->x[10] = (uint64_t)(0x25eb000ull);
    g_ldp64_d(c, 0x157d28u);
    g_ld64_u(c, 0x3d54au);
    g_ld64_u(c, 0x14au);
    g_stp64_d(c, 0xd7feau);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_15ee828; }
    g_ld64_u(c, 0x1fe9u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x1be9u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x2be8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x2be8u);
    goto L_15ee838;
L_15ee828:;
    g_addi64(c, 0x483e0u);
    g_addi64(c, 0x303e1u);
    c->x[30] = 0x15ee834ull; f_15f4144(c);
    g_ld64_u(c, 0x2be8u);
L_15ee838:;
    g_ld64_r(c, 20, 0x25ea778u);
    g_ld64_u(c, 0x289u);
    g_stp64_d(c, 0xd7fe9u);
    g_ld64_u(c, 0x2fe9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_15ee874; }
    g_ld64_u(c, 0x1fe9u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x1be9u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x2be8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x2be8u);
    goto L_15ee884;
L_15ee874:;
    g_addi64(c, 0x483e0u);
    g_addi64(c, 0x303e1u);
    c->x[30] = 0x15ee880ull; f_15f4144(c);
    g_ld64_u(c, 0x2be8u);
L_15ee884:;
    g_ld64_u(c, 0x289u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0xd7d49u);
    g_ld64_u(c, 0x2fe9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_15ee8bc; }
    g_ld64_u(c, 0x1fe9u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x1be9u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x2be8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x2be8u);
    goto L_15ee8cc;
L_15ee8bc:;
    g_addi64(c, 0x483e0u);
    g_addi64(c, 0x303e1u);
    c->x[30] = 0x15ee8c8ull; f_15f4144(c);
    g_ld64_u(c, 0x2be8u);
L_15ee8cc:;
    g_ld64_u(c, 0x289u);
    c->x[10] = (uint32_t)(0u | 0x2u);
    g_stp64_d(c, 0xd7d49u);
    g_ld64_u(c, 0x2fe9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_15ee904; }
    g_ld64_u(c, 0x1fe9u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x1be9u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x2be8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x2be8u);
    goto L_15ee914;
L_15ee904:;
    g_addi64(c, 0x483e0u);
    g_addi64(c, 0x303e1u);
    c->x[30] = 0x15ee910ull; f_15f4144(c);
    g_ld64_u(c, 0x2be8u);
L_15ee914:;
    g_ld64_u(c, 0x289u);
    c->x[10] = (uint32_t)(0u | 0x3u);
    g_stp64_d(c, 0xd7d49u);
    g_ld64_u(c, 0x2fe9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_15ee94c; }
    g_ld64_u(c, 0x1fe9u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x1be9u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x2be8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x2be8u);
    goto L_15ee95c;
L_15ee94c:;
    g_addi64(c, 0x483e0u);
    g_addi64(c, 0x303e1u);
    c->x[30] = 0x15ee958ull; f_15f4144(c);
    g_ld64_u(c, 0x2be8u);
L_15ee95c:;
    g_ld64_u(c, 0x289u);
    c->x[10] = (uint32_t)(0u | 0x4u);
    g_stp64_d(c, 0xd7d49u);
    g_ld64_u(c, 0x2fe9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_15ee994; }
    g_ld64_u(c, 0x1fe9u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x1be9u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x2be8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x2be8u);
    goto L_15ee9a4;
L_15ee994:;
    g_addi64(c, 0x483e0u);
    g_addi64(c, 0x303e1u);
    c->x[30] = 0x15ee9a0ull; f_15f4144(c);
    g_ld64_u(c, 0x2be8u);
L_15ee9a4:;
    g_ld64_u(c, 0x289u);
    c->x[10] = (uint32_t)(0x5u);
    g_stp64_d(c, 0xd7d49u);
    g_ld64_u(c, 0x2fe9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_15ee9dc; }
    g_ld64_u(c, 0x1fe9u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x1be9u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x2be8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x2be8u);
    goto L_15ee9ec;
L_15ee9dc:;
    g_addi64(c, 0x483e0u);
    g_addi64(c, 0x303e1u);
    c->x[30] = 0x15ee9e8ull; f_15f4144(c);
    g_ld64_u(c, 0x2be8u);
L_15ee9ec:;
    g_ld64_r(c, 9, 0x25eb820u);
    g_ld64_u(c, 0x129u);
    g_stp64_d(c, 0xd7fe9u);
    g_ld64_u(c, 0x2fe9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_15eea28; }
    g_ld64_u(c, 0x1fe9u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x1be9u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x2be8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x2be8u);
    goto L_15eea38;
L_15eea28:;
    g_addi64(c, 0x483e0u);
    g_addi64(c, 0x303e1u);
    c->x[30] = 0x15eea34ull; f_15f4144(c);
    g_ld64_u(c, 0x2be8u);
L_15eea38:;
    g_ld64_u(c, 0x27f4u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_NE(c)) { goto L_15eea4c; }
    g_mov64(c, 0x2b6u);
    goto L_15eebe8;
L_15eea4c:;
    g_ld64_r(c, 8, 0x25ea198u);
    c->x[25] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0xa60277u);
    g_addi64(c, 0x1011au);
    goto L_15eea6c;
L_15eea64:;
    c->x[20] = (uint32_t)(0u | 0x1u);
    goto L_15eeb6c;
L_15eea6c:;
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15eea74ull; f_19935a8(c);
    c->x[8] = (uint64_t)(c->x[20] + (c->x[25] << 4));
    g_ld64_u(c, 0x101u);
    g_ld32_u(c, 0x903u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x18u);
    c->x[30] = 0x15eea8cull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x15eea94ull; f_19935a8(c);
    g_ld64_u(c, 0x708u);
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0x15bfau);
    g_stp64_d(c, 0x55b1fu);
    if (c->x[8] == 0) { goto L_15eeab4; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_15eeadc; }
L_15eeab4:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x15eeabcull; f_19936c8(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x15eeac4ull; f_19936e8(c);
    g_ld64_u(c, 0x700u);
    g_stp64_d(c, 0x162d8u);
    if (c->x[0] == 0) { goto L_15eead4; }
    c->x[30] = 0x15eead4ull; f_19936f8(c);
L_15eead4:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x15eeadcull; f_1993698(c);
L_15eeadc:;
    if (c->x[21] == 0) { goto L_15eeae8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15eeae8ull; f_1993698(c);
L_15eeae8:;
    g_ld64_u(c, 0x4be68u);
    g_ld64_u(c, 0x22108u);
    g_ld32_u(c, 0x1109u);
    if ((uint32_t)c->x[9] == 0) { goto L_15eeb68; }
    c->x[9] = (uint32_t)(0u | 0u);
L_15eeafc:;
    g_ld64_u(c, 0x508u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[21] = (uint64_t)(ROR64(c->x[20], 60) & 0xfffffffffffffff0ull);
    g_ldst_x(c, 0x1bd500u);
    if (c->x[0] == 0) { goto L_15eeb50; }
    c->x[30] = 0x15eeb14ull; f_1225e70(c);
    g_ld64_u(c, 0x27e8u);
    c->x[9] = (uint64_t)(ROR64(c->x[25], 60) & 0xfffffffffffffff0ull);
    g_ldst_x(c, 0x1ba508u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_15eeb50; }
    g_ld64_u(c, 0x4be68u);
    g_ld64_u(c, 0x22108u);
    g_ld64_u(c, 0x508u);
    g_ldst_x(c, 0x1bd500u);
    c->x[30] = 0x15eeb3cull; f_122686c(c);
    g_ld64_u(c, 0x27e8u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[25] << 4));
    g_ld32_u(c, 0x908u);
    g_addsub_rs(c, 0x1201fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_15eea64; }
L_15eeb50:;
    g_ld64_u(c, 0x4be68u);
    g_ld64_u(c, 0x22108u);
    g_ld32_u(c, 0x110au);
    c->x[9] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15eeafc; }
L_15eeb68:;
    c->x[20] = (uint32_t)(0u | 0u);
L_15eeb6c:;
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0xd7ed8u);
    c->x[30] = 0x15eeb78ull; f_19936c8(c);
    g_st8_u(c, 0x103f4u);
    g_ld64_u(c, 0x53668u);
    g_ld64_u(c, 0x53a69u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_15eebb8; }
    g_ld64_u(c, 0x1be9u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x1fe9u);
    g_st64_u(c, 0x509u);
    g_ld8_u(c, 0x103e9u);
    g_stp64_d(c, 0xd7fffu);
    g_st8_u(c, 0x4109u);
    g_ld64_u(c, 0x53668u);
    g_addi64(c, 0x18108u);
    g_st64_u(c, 0x53668u);
    goto L_15eebd0;
L_15eebb8:;
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x15eebc4ull; f_15f3f60(c);
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_15eebd0; }
    c->x[30] = 0x15eebd0ull; f_1993698(c);
L_15eebd0:;
    g_ldp64_d(c, 0x137d14u);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    g_addsub_rs(c, 0x25a33fu);
    g_mov64(c, 0x2d5u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15eea6c; }
L_15eebe8:;
    g_stp64_d(c, 0xf7fffu);
    c->x[1] = (uint64_t)(0x25eb000ull);
    g_st64_u(c, 0x1bffu);
    g_ld64_u(c, 0x40c21u);
    g_addi64(c, 0x303e0u);
    c->x[30] = 0x15eec00ull; f_15f42a8(c);
    g_ldp64_d(c, 0xf7d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15eec2c; }
    g_ld64_r(c, 9, 0x25ea3b0u);
    g_ld64_u(c, 0x129u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x1fe8u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x1fe8u);
    goto L_15eec40;
L_15eec2c:;
    g_ld64_r(c, 1, 0x25ea3b0u);
    g_addi64(c, 0x303e0u);
    c->x[30] = 0x15eec3cull; f_15f42a8(c);
    g_ld64_u(c, 0x1fe8u);
L_15eec40:;
    g_ld64_u(c, 0x1bfau);
    g_addsub_rs(c, 0x1e91fu);
    if (COND_NE(c)) { goto L_15eec54; }
    g_mov64(c, 0x2d5u);
    goto L_15eedb8;
L_15eec54:;
    g_ld64_r(c, 8, 0x25ea198u);
    c->x[25] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0xa78277u);
    g_addi64(c, 0x10114u);
L_15eec68:;
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15eec70ull; f_19935a8(c);
    g_ldst_x(c, 0x5be741u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x18u);
    c->x[30] = 0x15eec80ull; f_1225b3c(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x15eec88ull; f_19935a8(c);
    g_ld64_u(c, 0x708u);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x157f4u);
    g_stp64_d(c, 0x5571fu);
    if (c->x[8] == 0) { goto L_15eeca8; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_15eecd0; }
L_15eeca8:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15eecb0ull; f_19936c8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15eecb8ull; f_19936e8(c);
    g_ld64_u(c, 0x700u);
    g_stp64_d(c, 0x162b8u);
    if (c->x[0] == 0) { goto L_15eecc8; }
    c->x[30] = 0x15eecc8ull; f_19936f8(c);
L_15eecc8:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15eecd0ull; f_1993698(c);
L_15eecd0:;
    if (c->x[22] == 0) { goto L_15eecdc; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x15eecdcull; f_1993698(c);
L_15eecdc:;
    g_ld64_u(c, 0x4be68u);
    g_ld64_u(c, 0x22109u);
    g_ld32_u(c, 0x112au);
    if ((uint32_t)c->x[10] == 0) { goto L_15eed30; }
    c->x[22] = (uint32_t)(0u | 0u);
L_15eecf0:;
    g_ld64_u(c, 0x529u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 60) & 0xfffffffffffffff0ull);
    g_ldst_x(c, 0x1ba920u);
    if (c->x[0] == 0) { goto L_15eed1c; }
    c->x[30] = 0x15eed08ull; f_1225e70(c);
    g_ld64_u(c, 0x1be8u);
    g_ldst_x(c, 0x5be508u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_15eed38; }
    g_ld64_u(c, 0x4be68u);
L_15eed1c:;
    g_ld64_u(c, 0x22109u);
    g_ld32_u(c, 0x112au);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_addsub_rs(c, 0x12adfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15eecf0; }
L_15eed30:;
    c->x[22] = (uint32_t)(0u | 0u);
    goto L_15eed3c;
L_15eed38:;
    c->x[22] = (uint32_t)(0u | 0x1u);
L_15eed3c:;
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0x77eb8u);
    c->x[30] = 0x15eed48ull; f_19936c8(c);
    g_st8_u(c, 0xa3f6u);
    g_ld64_u(c, 0x54268u);
    g_ld64_u(c, 0x54669u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_15eed88; }
    g_ld64_u(c, 0xfe9u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x13e9u);
    g_st64_u(c, 0x509u);
    g_ld8_u(c, 0xa3e9u);
    g_stp64_d(c, 0x77fffu);
    g_st8_u(c, 0x4109u);
    g_ld64_u(c, 0x54268u);
    g_addi64(c, 0x18108u);
    g_st64_u(c, 0x54268u);
    goto L_15eeda0;
L_15eed88:;
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x15eed94ull; f_15f3f60(c);
    g_ld64_u(c, 0x13e0u);
    if (c->x[0] == 0) { goto L_15eeda0; }
    c->x[30] = 0x15eeda0ull; f_1993698(c);
L_15eeda0:;
    g_ldp64_d(c, 0xd7d1au);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[26]);
    g_addsub_rs(c, 0x1da33fu);
    g_mov64(c, 0x2b6u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15eec68; }
L_15eedb8:;
    g_ld64_u(c, 0x4be68u);
    g_st8_u(c, 0x29067fu);
    g_ld64_u(c, 0x22109u);
    g_ld32_u(c, 0x112au);
    if ((uint32_t)c->x[10] == 0) { goto L_15eee20; }
    g_ld64_r(c, 22, 0x25eb6f8u);
    c->x[20] = (uint32_t)(0u | 0u);
L_15eedd8:;
    g_ld64_u(c, 0x529u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 60) & 0xfffffffffffffff0ull);
    g_ldst_x(c, 0x1ba920u);
    if (c->x[0] == 0) { goto L_15eee00; }
    c->x[30] = 0x15eedf0ull; f_1225e70(c);
    g_ld64_u(c, 0x2c8u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_15eee18; }
    g_ld64_u(c, 0x4be68u);
L_15eee00:;
    g_ld64_u(c, 0x22109u);
    g_ld32_u(c, 0x112au);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    g_addsub_rs(c, 0x12a9fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15eedd8; }
    goto L_15eee20;
L_15eee18:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x290668u);
L_15eee20:;
    g_ld64_u(c, 0x1be0u);
    if (c->x[0] == 0) { goto L_15eee50; }
    g_ld64_u(c, 0x1fe8u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_15eee4c; }
    g_addi64(c, 0x8509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x1fe8u);
L_15eee4c:;
    c->x[30] = 0x15eee50ull; f_19935d8(c);
L_15eee50:;
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_15eee80; }
    g_ld64_u(c, 0x2be8u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_15eee7c; }
    g_addi64(c, 0x10509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff0ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x2be8u);
L_15eee7c:;
    c->x[30] = 0x15eee80ull; f_19935d8(c);
L_15eee80:;
    g_ld64_u(c, 0x37e0u);
    if (c->x[0] == 0) { goto L_15eee8c; }
    c->x[30] = 0x15eee8cull; f_1993698(c);
L_15eee8c:;
    g_ld64_u(c, 0x3fe0u);
    if (c->x[0] == 0) { goto L_15eee98; }
    c->x[30] = 0x15eee98ull; f_1993698(c);
L_15eee98:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_15eeea4; }
    c->x[30] = 0x15eeea4ull; f_1993698(c);
L_15eeea4:;
    if (c->x[21] == 0) { goto L_15eeeb0; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15eeeb0ull; f_1993698(c);
L_15eeeb0:;
    g_ldp64_d(c, 0x497fddu);
    g_ldp64_d(c, 0x457e74u);
    g_ldp64_d(c, 0x417eb6u);
    g_ldp64_d(c, 0x3d7ef8u);
    g_ldp64_d(c, 0x397f3au);
    g_ldp64_d(c, 0x357f7cu);
    g_addi64(c, 0x1303ffu);
    return;
}
void f_15eeed0(Cpu *c) {
    FN_ENTER(0x15eeed0ull);
L_15eeed0:;
    g_addi64(c, 0xf07ffu);
    g_stp64_d(c, 0x257f7cu);
    g_stp64_d(c, 0x297f3au);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x15eeef8ull; f_15f0c78(c);
    g_lds_u(c, 0x18b8268u);
    c->x[9] = (uint32_t)(0xc8u);
    c->x[2] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    g_addi64(c, 0x8260u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15eef20u);
    g_ld64_u(c, 0x4be68u);
    if (c->x[8] == 0) { goto L_15ef790; }
    g_ld64_u(c, 0x22108u);
    if (c->x[8] == 0) { goto L_15ef790; }
    g_ld64_u(c, 0x5b660u);
    c->x[30] = 0x15eef38ull; f_1207b40(c);
    g_ld64_r(c, 20, 0x25eea80u);
    g_ld64_u(c, 0x280u);
    g_ld32_u(c, 0x159a61u);
    c->x[30] = 0x15eef4cull; f_13390d4(c);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x280u);
    g_ld32_u(c, 0x159a61u);
    c->x[30] = 0x15eef5cull; f_13390e0(c);
    g_ldp64_d(c, 0x156bcu);
    g_mov64(c, 0x1au);
    c->x[0] = (uint32_t)(0u | 0x18u);
    g_stp64_d(c, 0xe977ffu);
    g_ldst_s(c, 0x1980fbfu);
    c->x[30] = 0x15eef74ull; f_19935a8(c);
    g_mov64(c, 0x1bu);
    g_stp64_d(c, 0x36fffu);
    g_st64_u(c, 0x37fu);
    g_ld64_r(c, 8, 0x25ebc20u);
    g_ld64_u(c, 0x116u);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x33ffu);
    g_stp64_d(c, 0x1b7fffu);
    c->x[30] = 0x15eef9cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x603e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x15eefacull; f_19935f8(c);
    g_ldp64_d(c, 0x36d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_15eefe8; }
    g_ld64_u(c, 0x3be9u);
    g_st64_u(c, 0x909u);
    g_ld64_u(c, 0x37e9u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x33e9u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x768u);
    g_addi64(c, 0x18108u);
    g_st64_u(c, 0x33ffu);
    g_stp64_d(c, 0x1b7fffu);
    g_st64_u(c, 0x768u);
    goto L_15eeff4;
L_15eefe8:;
    g_addi64(c, 0x603e1u);
    g_mov64(c, 0x360u);
    c->x[30] = 0x15eeff4ull; f_101539c(c);
L_15eeff4:;
    g_addi64(c, 0x603e0u);
    c->x[20] = (uint64_t)(c->x[21] - c->x[28]);
    c->x[30] = 0x15ef000ull; f_1993608(c);
    g_ld64_r(c, 8, 0x25f0618u);
    g_ld64_u(c, 0x116u);
    g_stp64_d(c, 0x197fffu);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x3bffu);
    c->x[30] = 0x15ef01cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x603e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x15ef02cull; f_19935f8(c);
    g_ldp64_d(c, 0x36d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_15ef068; }
    g_ld64_u(c, 0x3be9u);
    g_st64_u(c, 0x909u);
    g_ld64_u(c, 0x37e9u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x33e9u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x768u);
    g_addi64(c, 0x18108u);
    g_st64_u(c, 0x33ffu);
    g_stp64_d(c, 0x1b7fffu);
    g_st64_u(c, 0x768u);
    goto L_15ef074;
L_15ef068:;
    g_addi64(c, 0x603e1u);
    g_mov64(c, 0x360u);
    c->x[30] = 0x15ef074ull; f_101539c(c);
L_15ef074:;
    c->x[8] = (uint64_t)(ROR64(c->x[20], 3) & 0x1fffffffffffffffull);
    g_addi64(c, 0x603e0u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x15ef084ull; f_1993608(c);
    g_ld64_u(c, 0x4be68u);
    g_ld64_u(c, 0x22108u);
    g_ld32_u(c, 0x1109u);
    if ((uint32_t)c->x[9] == 0) { goto L_15ef1fc; }
    c->x[9] = (uint32_t)(0u | 0u);
L_15ef098:;
    g_ld64_u(c, 0x508u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[23] = (uint64_t)(ROR64(c->x[21], 60) & 0xfffffffffffffff0ull);
    g_ldst_x(c, 0x1bdd00u);
    if (c->x[0] == 0) { goto L_15ef1e4; }
    c->x[30] = 0x15ef0b0ull; f_1225e70(c);
    c->x[30] = 0x15ef0b4ull; f_120a380(c);
    g_ld64_u(c, 0x4be68u);
    g_ld64_u(c, 0x22108u);
    g_ld64_u(c, 0x508u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldst_x(c, 0x1bdd00u);
    c->x[30] = 0x15ef0ccull; f_122686c(c);
    g_ldst_s(c, 0x1981fb9u);
    c->x[24] = (uint32_t)((uint32_t)c->x[22] | ((uint32_t)c->x[0] << 16));
    goto L_15ef0dc;
L_15ef0d8:;
    g_addi64(c, 0x18339u);
L_15ef0dc:;
    g_ldst_s(c, 0x1a01fa8u);
    g_addsub_rs(c, 0x1a33fu);
    if (COND_EQ(c)) { goto L_15ef170; }
    g_ld64_u(c, 0x728u);
    if (c->x[8] == 0) { goto L_15ef134; }
    g_ld64_u(c, 0x4be68u);
    g_ld64_u(c, 0x22108u);
    g_ld64_u(c, 0x508u);
    g_ldst_x(c, 0x1bdd00u);
    c->x[30] = 0x15ef104ull; f_122684c(c);
    if (c->x[0] == 0) { goto L_15ef134; }
    g_ld64_u(c, 0x4be68u);
    g_ld64_u(c, 0x22108u);
    g_ld64_u(c, 0x508u);
    g_ldst_x(c, 0x1bdd00u);
    g_ld64_u(c, 0x736u);
    c->x[30] = 0x15ef120ull; f_122684c(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x362u);
    c->x[30] = 0x15ef130ull; f_10a993c(c);
    goto L_15ef138;
L_15ef134:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_15ef138:;
    g_ld32_u(c, 0x328u);
    g_addsub_rs(c, 0x1611fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15ef0d8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_15ef0d8; }
    g_ld64_u(c, 0x4be68u);
    g_ld64_u(c, 0x22108u);
    g_ld64_u(c, 0x508u);
    g_ldst_x(c, 0x1bdd08u);
    g_ld32_u(c, 0x1108u);
    g_ld32_u(c, 0x1329u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    g_st32_u(c, 0x1328u);
    goto L_15ef1e4;
L_15ef170:;
    g_ld64_u(c, 0x4be68u);
    g_ld64_u(c, 0x22108u);
    g_ld64_u(c, 0x508u);
    g_ldst_x(c, 0x1bdd00u);
    c->x[30] = 0x15ef184ull; f_122684c(c);
    g_ld64_u(c, 0x4be68u);
    g_ld64_u(c, 0x22108u);
    g_ld64_u(c, 0x508u);
    g_ldst_x(c, 0x1bdd08u);
    g_ld32_u(c, 0x1108u);
    g_st32_u(c, 0x63f8u);
    g_st64_u(c, 0x37e0u);
    g_st32_u(c, 0x73e8u);
    g_ldp64_d(c, 0xe97528u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_15ef1d8; }
    g_ld64_u(c, 0x3be9u);
    g_st64_u(c, 0x909u);
    g_ld64_u(c, 0x37e9u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x33e9u);
    g_st64_u(c, 0x109u);
    g_ldst_s(c, 0x1a01fa8u);
    g_addi64(c, 0x18108u);
    g_ldst_s(c, 0x1a00fa8u);
    goto L_15ef1e4;
L_15ef1d8:;
    g_addi64(c, 0x687a0u);
    g_addi64(c, 0x603e1u);
    c->x[30] = 0x15ef1e4ull; f_15f3c4c(c);
L_15ef1e4:;
    g_ld64_u(c, 0x4be68u);
    g_ld64_u(c, 0x22108u);
    g_ld32_u(c, 0x110au);
    c->x[9] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15ef098; }
L_15ef1fc:;
    g_ld64_u(c, 0x51668u);
    g_ld64_u(c, 0x51a69u);
    g_addsub_rs(c, 0x1a51fu);
    g_ld64_u(c, 0x7f5u);
    if (COND_EQ(c)) { goto L_15ef2cc; }
    g_ldp64_d(c, 0xe77549u);
    g_mov64(c, 0x14bu);
L_15ef218:;
    g_addsub_rs(c, 0x1ad3fu);
    g_mov64(c, 0x12bu);
    if (COND_EQ(c)) { goto L_15ef2bc; }
    g_ldp32_d(c, 0x1218bu);
    g_mov64(c, 0x12du);
    if (((c->x[11] >> 31) & 1) != 0) { goto L_15ef270; }
L_15ef230:;
    g_ld32_u(c, 0x1aeu);
    g_addsub_rs(c, 0x12ddfu);
    if (COND_NE(c)) { goto L_15ef260; }
    g_ld32_u(c, 0x11afu);
    g_addsub_rs(c, 0x13d8eu);
    if (COND_LE(c)) { goto L_15ef254; }
    g_st32_u(c, 0x11bfu);
    c->x[12] = (uint32_t)(0u | (uint32_t)c->x[14]);
    goto L_15ef260;
L_15ef254:;
    c->x[14] = (uint32_t)((uint32_t)c->x[15] - (uint32_t)c->x[12]);
    c->x[12] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x11aeu);
L_15ef260:;
    g_addi64(c, 0x181adu);
    g_addsub_rs(c, 0x1b55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15ef230; }
    goto L_15ef2b8;
L_15ef270:;
    g_ld32_u(c, 0x1aeu);
    c->x[15] = (uint32_t)((uint32_t)c->x[14] ^ (uint32_t)c->x[11]);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] & 0xffffu);
    g_addsub_is(c, 0x9ffu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[14], (uint32_t)c->x[11]); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_15ef2ac; }
    g_ld32_u(c, 0x11afu);
    g_addsub_rs(c, 0x13d8eu);
    if (COND_LE(c)) { goto L_15ef2a0; }
    c->x[12] = (uint32_t)(0u | (uint32_t)c->x[14]);
    g_st32_u(c, 0x11bfu);
    goto L_15ef2ac;
L_15ef2a0:;
    c->x[14] = (uint32_t)((uint32_t)c->x[15] - (uint32_t)c->x[12]);
    c->x[12] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x11aeu);
L_15ef2ac:;
    g_addi64(c, 0x181adu);
    g_addsub_rs(c, 0x1b55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15ef270; }
L_15ef2b8:;
    g_mov64(c, 0x14bu);
L_15ef2bc:;
    g_ld64_u(c, 0x51a6cu);
    g_addi64(c, 0x8108u);
    g_addsub_rs(c, 0x1b11fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15ef218; }
L_15ef2cc:;
    g_st64_u(c, 0x1ffbu);
    g_addsub_is(c, 0xabfu);
    if (COND_LE(c)) { goto L_15ef750; }
    c->x[25] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x10268u);
    c->x[24] = (uint32_t)(0x48u);
    g_st64_u(c, 0x3e8u);
    g_st64_u(c, 0x27fau);
L_15ef2f0:;
    g_ld64_u(c, 0x396u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x15ef304u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15ef354; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x15ef318u);
    g_ld32_u(c, 0x159a69u);
    g_ld32_u(c, 0x98a68u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 29) & 0xfffffff8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    g_ld64_u(c, 0x4d269u);
    g_ldst_x(c, 0x732128u);
    g_addsub_rs(c, 0x1201fu);
    if (COND_NE(c)) { goto L_15ef354; }
    g_ld32_u(c, 0x97668u);
    if ((uint32_t)c->x[8] != 0) { goto L_15ef374; }
    c->x[8] = (uint64_t)(c->x[26] + c->x[25] * c->x[24]);
    g_ld32_u(c, 0x508u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_15ef374; }
L_15ef354:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15ef364u);
    c->x[8] = (uint64_t)(c->x[26] + c->x[25] * c->x[24]);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[0]);
    g_st8_u(c, 0xc11fu);
    goto L_15ef740;
L_15ef374:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15ef384u);
    c->x[20] = (uint64_t)(c->x[26] + c->x[25] * c->x[24]);
    c->x[8] = (uint64_t)(c->x[20] + ((uint64_t)(int64_t)(int32_t)c->x[0] << 1));
    g_st16_u(c, 0x811fu);
    g_lds_u(c, 0x1800280u);
    c->x[30] = 0x15ef398ull; f_19935b8(c);
    g_st64_u(c, 0x23e0u);
    g_st64_u(c, 0x1bf4u);
    g_ld32_u(c, 0x288u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_15ef600; }
    g_mov64(c, 0x328u);
    g_mov64(c, 0x276u);
    g_mov64(c, 0x31bu);
    g_mov64(c, 0x113u);
    c->x[8] = (uint64_t)(c->x[26] + c->x[8] * c->x[24]);
    g_addi64(c, 0x20109u);
    g_stp64_d(c, 0x57f97u);
    c->x[25] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x8115u);
    g_addi64(c, 0x18118u);
    g_st64_u(c, 0x13e9u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x3811cu);
    g_st64_u(c, 0x17e9u);
L_15ef3e4:;
    g_ld64_u(c, 0x23e8u);
    g_ldst_x(c, 0x18651fu);
    g_ld64_u(c, 0x2a8u);
    g_ldst_x(c, 0x5b6500u);
    c->x[30] = 0x15ef3f8ull; f_120a3c4(c);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_15ef414; }
    g_ld64_u(c, 0x50ec0u);
    if (c->x[0] == 0) { goto L_15ef414; }
    c->x[30] = 0x15ef40cull; f_1225e70(c);
    g_addsub_rs(c, 0x1dc1fu);
    if (COND_EQ(c)) { goto L_15ef4e8; }
L_15ef414:;
    g_ld64_u(c, 0x308u);
    c->x[9] = (uint64_t)(ROR64(c->x[25], 62) & 0xfffffffffffffffcull);
    g_ldst_x(c, 0x1b250au);
    g_ld64_u(c, 0x2a8u);
    g_ldst_x(c, 0x1b2508u);
    g_addsub_is(c, 0x215fu);
    if (COND_EQ(c)) { goto L_15ef444; }
    g_ld64_u(c, 0x13e9u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] == 0) { goto L_15ef478; }
    g_ldst_x(c, 0x5be537u);
    goto L_15ef47c;
L_15ef444:;
    g_ldp64_d(c, 0xe7756au);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_EQ(c)) { goto L_15ef4e0; }
    c->x[9] = (uint32_t)(0u | 0u);
L_15ef454:;
    g_ld16_u(c, 0x14cu);
    g_addsub_rs(c, 0x1219fu);
    if (COND_NE(c)) { goto L_15ef468; }
    g_ld32_u(c, 0x114cu);
    c->x[9] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[9]);
L_15ef468:;
    g_addi64(c, 0x1814au);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15ef454; }
    goto L_15ef4f4;
L_15ef478:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_15ef47c:;
    g_ldp64_d(c, 0xe7753au);
    g_addsub_rs(c, 0x1a75fu);
    if (COND_EQ(c)) { goto L_15ef4e0; }
    c->x[20] = (uint32_t)((uint32_t)c->x[8] | ((uint32_t)c->x[10] << 16));
    if (c->x[23] == 0) { goto L_15ef4c8; }
L_15ef490:;
    g_ld32_u(c, 0x348u);
    g_addsub_rs(c, 0x1511fu);
    if (COND_NE(c)) { goto L_15ef4b8; }
    g_ld64_u(c, 0x741u);
    if (c->x[1] == 0) { goto L_15ef4b8; }
    g_ld64_u(c, 0x1fe2u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x15ef4b0ull; f_10a993c(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15ef4f0; }
    g_ldst_s(c, 0x1a01fa9u);
L_15ef4b8:;
    g_addi64(c, 0x1835au);
    g_addsub_rs(c, 0x1a75fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15ef490; }
    goto L_15ef4e0;
L_15ef4c8:;
    g_ld32_u(c, 0x348u);
    g_addsub_rs(c, 0x1511fu);
    if (COND_EQ(c)) { goto L_15ef4f0; }
    g_addi64(c, 0x1835au);
    g_addsub_rs(c, 0x1e93fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15ef4c8; }
L_15ef4e0:;
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_15ef4f4;
L_15ef4e8:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    goto L_15ef4f4;
L_15ef4f0:;
    g_ld32_u(c, 0x1349u);
L_15ef4f4:;
    g_ld64_u(c, 0x17e8u);
    g_ld64_u(c, 0x108u);
    g_ldst_x(c, 0x5b6508u);
    g_addsub_rs(c, 0x12517u);
    if (COND_LE(c)) { goto L_15ef5a4; }
    g_ld64_u(c, 0x23e8u);
    g_ldst_x(c, 0x1a6508u);
    if ((uint32_t)c->x[8] != 0) { goto L_15ef5b0; }
    if ((uint32_t)c->x[23] == 0) { goto L_15ef5b0; }
    c->x[20] = (uint64_t)(0ull | 0ull);
L_15ef51c:;
    g_ld64_u(c, 0x2a9u);
    g_ld64_u(c, 0x30bu);
    c->x[10] = (uint64_t)(ROR64(c->x[25], 62) & 0xfffffffffffffffcull);
    g_ld64_u(c, 0x388u);
    g_ldst_x(c, 0x1b2929u);
    g_ldst_x(c, 0x1b296au);
    goto L_15ef53c;
L_15ef538:;
    g_addi64(c, 0x1294u);
L_15ef53c:;
    g_ldst_x(c, 0x5b510bu);
    c->x[12] = (uint32_t)((uint32_t)c->x[11] & 0xffffffu);
    g_addsub_rs(c, 0x1259fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15ef538; }
    g_addsub_is(c, 0x215fu);
    if (COND_EQ(c)) { goto L_15ef560; }
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[11], 24) & 0xffu);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15ef538; }
L_15ef560:;
    c->x[8] = (uint64_t)(c->x[20] & 0xffffffffull);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[26] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[8] & 31));
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x15ef57cu);
    g_ld64_u(c, 0x27e8u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[19] * c->x[27]);
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(int64_t)(int32_t)c->x[0] << 1));
    g_ld16_u(c, 0x8109u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[26]);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] - 0x1u);
    g_addi64(c, 0x1294u);
    g_st16_u(c, 0x8109u);
    if ((uint32_t)c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_15ef51c; }
    goto L_15ef5b0;
L_15ef5a4:;
    g_ld64_u(c, 0x23e9u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_ldst_x(c, 0x186528u);
L_15ef5b0:;
    g_ld64_u(c, 0x1be8u);
    g_lds_u(c, 0x1800108u);
    g_addi64(c, 0x1339u);
    g_addsub_rs(c, 0x1a33fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_15ef3e4; }
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_15ef608; }
    g_ld64_u(c, 0x27fau);
    g_ldp64_d(c, 0x57f97u);
    g_ld64_u(c, 0x7f5u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x378u);
    g_mov64(c, 0x279u);
    g_mov64(c, 0x2d3u);
L_15ef5e8:;
    g_ld64_u(c, 0x23eau);
    g_ldst_x(c, 0x1a254au);
    if ((uint32_t)c->x[10] == 0) { goto L_15ef628; }
    g_addi64(c, 0x1129u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_15ef5e8; }
L_15ef600:;
    c->x[20] = (uint32_t)(0u | 0x1u);
    goto L_15ef62c;
L_15ef608:;
    g_ld64_u(c, 0x27fau);
    g_ldp64_d(c, 0x57f97u);
    g_ld64_u(c, 0x7f5u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x378u);
    g_mov64(c, 0x279u);
    g_mov64(c, 0x2d3u);
    goto L_15ef62c;
L_15ef628:;
    c->x[20] = (uint32_t)(0u | 0u);
L_15ef62c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15ef63cu);
    c->x[8] = (uint64_t)(c->x[26] + c->x[25] * c->x[24]);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[0]);
    g_st8_u(c, 0xc114u);
    g_ld32_u(c, 0xb8268u);
    g_addsub_rs(c, 0x122ffu);
    if (COND_GT(c)) { goto L_15ef738; }
    c->x[20] = (uint64_t)(c->x[26] + c->x[25] * c->x[24]);
    g_ldst_s(c, 0x28de80u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd09u);
    g_addi64(c, 0x603e8u);
    g_addi64(c, 0x503e1u);
    g_stp64_d(c, 0x157fffu);
    rt_blr(c, 9, 0x15ef674u);
    g_ld64_u(c, 0x2fe0u);
    if (c->x[0] == 0) { goto L_15ef680; }
    c->x[30] = 0x15ef680ull; f_1993698(c);
L_15ef680:;
    g_ld64_u(c, 0x288u);
    g_ld32_u(c, 0xd08u);
    if ((uint32_t)c->x[8] == 0) { goto L_15ef698; }
    g_addsub_is(c, 0x2affu);
    if (COND_GE(c)) { goto L_15ef6b8; }
    goto L_15ef6e0;
L_15ef698:;
    g_ld32_u(c, 0x159a6au);
    g_ld32_u(c, 0x98a69u);
    g_addsub_is(c, 0x295fu);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[9], 0x0u); else c->nzcv = 0x0ull;
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[10], 0x2u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_15ef6e0; }
    g_addsub_is(c, 0xaffu);
    if (COND_LE(c)) { goto L_15ef6e0; }
L_15ef6b8:;
    g_ld64_u(c, 0x3e9u);
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[23] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[23] & 0xffffffffull));
L_15ef6c4:;
    g_ldst_s(c, 0x1fc192cu);
    g_addsub_rs(c, 0x1219fu);
    if (COND_EQ(c)) { goto L_15ef714; }
    g_addi64(c, 0x114au);
    g_addi64(c, 0xc8129u);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_15ef6c4; }
L_15ef6e0:;
    g_ld32_u(c, 0xb8269u);
    g_addsub_rs(c, 0x126ffu);
    if (COND_GE(c)) { goto L_15ef72c; }
    c->x[9] = (uint32_t)(0xc8u);
    c->x[9] = (uint64_t)(c->x[19] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[23] * (int64_t)(int32_t)(uint32_t)c->x[9]));
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    g_st32_u(c, 0xd28u);
    g_ldst_s(c, 0x8e928u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    g_st32_u(c, 0x12au);
    g_st32_u(c, 0x919u);
    goto L_15ef72c;
L_15ef714:;
    g_ldst_s(c, 0x1f82928u);
    g_addsub_is(c, 0x5e91fu);
    if (COND_GT(c)) { goto L_15ef72c; }
    c->x[10] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ldst_s(c, 0x1f8092au);
    g_ldst_x(c, 0x592139u);
L_15ef72c:;
    g_ld64_u(c, 0x37e0u);
    if (c->x[0] == 0) { goto L_15ef738; }
    c->x[30] = 0x15ef738ull; f_1993698(c);
L_15ef738:;
    g_ld64_u(c, 0x23e0u);
    c->x[30] = 0x15ef740ull; f_19935c8(c);
L_15ef740:;
    g_addi64(c, 0x839cu);
    g_addi64(c, 0x1339u);
    g_addsub_rs(c, 0x1573fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15ef2f0; }
L_15ef750:;
    g_ldst_s(c, 0x1981fa0u);
    if (c->x[0] == 0) { goto L_15ef790; }
    g_ldst_s(c, 0x1a01fa8u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_15ef78c; }
    g_addi64(c, 0x18509u);
    c->x[10] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[9] = (uint64_t)(umulh64(c->x[9], c->x[10]));
    c->x[10] = (uint64_t)(0xffffffffffffffffull);
    c->x[9] = (uint64_t)(c->x[10] ^ (c->x[9] >> 4));
    c->x[10] = (uint32_t)(0u | 0x18u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9] * c->x[10]);
    g_ldst_s(c, 0x1a00fa8u);
L_15ef78c:;
    c->x[30] = 0x15ef790ull; f_19935d8(c);
L_15ef790:;
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_ldp64_d(c, 0x257f7cu);
    g_addi64(c, 0xf03ffu);
    return;
}
void f_15ef7b0(Cpu *c) {
    FN_ENTER(0x15ef7b0ull);
L_15ef7b0:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x15u);
    if (c->x[8] == 0) { goto L_15ef88c; }
    g_ld64_u(c, 0x5b6a8u);
    g_ld32_u(c, 0x1109u);
    if ((uint32_t)c->x[9] == 0) { goto L_15ef88c; }
    c->x[23] = (uint32_t)(0u | 0u);
    c->x[19] = (uint32_t)(0xffffffffu);
L_15ef7ec:;
    g_ld64_u(c, 0x508u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[25] = (uint64_t)(ROR64(c->x[24], 60) & 0xfffffffffffffff0ull);
    g_ldst_x(c, 0x1be500u);
    if (c->x[0] == 0) { goto L_15ef874; }
    c->x[30] = 0x15ef804ull; f_1225e70(c);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x15ef810ull; f_1225e70(c);
    g_addsub_rs(c, 0x182dfu);
    if (COND_NE(c)) { goto L_15ef874; }
    g_ld64_u(c, 0x5b6a8u);
    g_ld64_u(c, 0x508u);
    g_ldst_x(c, 0x1be500u);
    c->x[30] = 0x15ef828ull; f_122686c(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x15ef834ull; f_122686c(c);
    g_addsub_rs(c, 0x102dfu);
    if (COND_NE(c)) { goto L_15ef874; }
    g_ld64_u(c, 0x5b6a8u);
    g_ld64_u(c, 0x508u);
    g_ldst_x(c, 0x1be500u);
    c->x[30] = 0x15ef84cull; f_122684c(c);
    if (c->x[0] == 0) { goto L_15ef8ac; }
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x15ef858ull; f_122684c(c);
    if (c->x[0] == 0) { goto L_15ef8ac; }
    g_ld64_u(c, 0x5b6a8u);
    g_ld64_u(c, 0x508u);
    c->x[0] = (uint64_t)(c->x[8] + (c->x[24] << 4));
    g_mov64(c, 0x281u);
    c->x[30] = 0x15ef870ull; f_1226f20(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15ef8ac; }
L_15ef874:;
    g_ld64_u(c, 0x5b6a8u);
    g_ld32_u(c, 0x1109u);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    g_addsub_rs(c, 0x126ffu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15ef7ec; }
    goto L_15ef890;
L_15ef88c:;
    c->x[19] = (uint32_t)(0xffffffffu);
L_15ef890:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_15ef8ac:;
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[23]);
    __asm__ volatile("" ::: "memory"); goto L_15ef890;
}
void f_15ef8b4(Cpu *c) {
    FN_ENTER(0x15ef8b4ull);
L_15ef8b4:;
    g_ld32_u(c, 0x98808u);
    g_ld32_u(c, 0x159809u);
    g_addsub_is(c, 0x91fu);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[9], 0x1u); else c->nzcv = 0x0ull;
    if (COND_NE(c)) { goto L_15ef924; }
    g_ld32_u(c, 0x9740bu);
    g_ld32_u(c, 0x9680au);
    g_addsub_is(c, 0x297fu);
    g_csel(c, 0x20ffebu);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_15ef8f4; }
    g_ld64_u(c, 0x4e008u);
    g_ld64_u(c, 0x4dc09u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[0] = (uint64_t)(ROR64(c->x[8], 2) & 0x3fffffffffffffffull);
    return;
L_15ef8f4:;
    g_ld32_u(c, 0x9740bu);
    g_ld32_u(c, 0x9680au);
    g_addsub_is(c, 0x297fu);
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x20ad6bu);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_15ef924; }
    g_ld64_u(c, 0x4ec08u);
    g_ld64_u(c, 0x4e809u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[0] = (uint64_t)(ROR64(c->x[8], 3) & 0x1fffffffffffffffull);
    return;
L_15ef924:;
    g_addsub_is(c, 0x493fu);
    if (COND_NE(c)) { goto L_15ef944; }
    if ((uint32_t)c->x[8] == 0) { goto L_15ef958; }
    g_ld32_u(c, 0x96809u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_15ef974; }
    if ((uint32_t)c->x[9] != 0) { goto L_15ef968; }
    goto L_15ef978;
L_15ef944:;
    g_lds_u(c, 0x1896808u);
    c->x[9] = (uint32_t)(0xc8u);
    c->x[8] = (uint64_t)(c->x[0] + c->x[8] * c->x[9]);
    g_ld32_u(c, 0x900u);
    return;
L_15ef958:;
    g_ld32_u(c, 0x96808u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_15ef98c; }
    if ((uint32_t)c->x[8] != 0) { goto L_15ef998; }
L_15ef968:;
    g_ld64_u(c, 0x52808u);
    g_ld64_u(c, 0x52409u);
    goto L_15ef9a0;
L_15ef974:;
    if ((uint32_t)c->x[9] == 0) { goto L_15ef9b8; }
L_15ef978:;
    g_ld64_u(c, 0x54c08u);
    g_ld64_u(c, 0x54809u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[0] = (uint64_t)(ROR64(c->x[8], 4) & 0xfffffffffffffffull);
    return;
L_15ef98c:;
    g_ld64_u(c, 0x53408u);
    g_ld64_u(c, 0x53009u);
    goto L_15ef9a0;
L_15ef998:;
    g_ld64_u(c, 0x54008u);
    g_ld64_u(c, 0x53c09u);
L_15ef9a0:;
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[9] = (uint32_t)(0xaaaa0000u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 3) & 0x1fffffffffffffffull);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xaaabu);
    c->x[0] = (uint32_t)(0u + (uint32_t)c->x[8] * (uint32_t)c->x[9]);
    return;
L_15ef9b8:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_15ef9c0(Cpu *c) {
    FN_ENTER(0x15ef9c0ull);
L_15ef9c0:;
    g_addi64(c, 0xe07ffu);
    g_stp64_d(c, 0x217f7cu);
    g_stp64_d(c, 0x257f3au);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_ld64_r(c, 8, 0x25eea80u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x100u);
    g_ld32_u(c, 0x159a61u);
    c->x[30] = 0x15ef9f8ull; f_13390e0(c);
    g_st64_u(c, 0x3e0u);
    g_ld64_u(c, 0x4f674u);
    g_ld64_u(c, 0x4fa75u);
    if (c->x[21] == 0) { goto L_15efa10; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15efa10ull; f_19936c8(c);
L_15efa10:;
    g_ld64_u(c, 0x51260u);
    g_st64_u(c, 0x50e74u);
    g_st64_u(c, 0x51275u);
    if (c->x[0] == 0) { goto L_15efa24; }
    c->x[30] = 0x15efa24ull; f_1993698(c);
L_15efa24:;
    g_ld64_u(c, 0x50274u);
    g_ld64_u(c, 0x50668u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_EQ(c)) { goto L_15efcb4; }
    g_ld32_u(c, 0x97668u);
    g_ld64_r(c, 10, 0x25ea198u);
    c->x[9] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x202528u);
    g_csel(c, 0x28253cu);
    g_st32_u(c, 0x2fe8u);
    g_addi64(c, 0x10148u);
    g_st64_u(c, 0x13e8u);
L_15efa5c:;
    g_st64_u(c, 0x7f4u);
    g_lds_u(c, 0x1800288u);
    g_ld64_u(c, 0x3e9u);
    c->x[10] = (uint32_t)(0x48u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8] * c->x[10]);
    c->x[27] = (uint64_t)(0ull | 0ull);
    c->x[12] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x38119u);
L_15efa7c:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[12]);
    g_stp64_d(c, 0x57f6cu);
    goto L_15efaac;
L_15efa8c:;
    g_ld64_u(c, 0x50e76u);
    g_ld64_u(c, 0x51278u);
    if (c->x[24] == 0) { goto L_15efaa0; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x15efaa0ull; f_19936c8(c);
L_15efaa0:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x15efaa8ull; f_1993698(c);
    goto L_15efb78;
L_15efaac:;
    g_ld64_u(c, 0x328u);
    g_ldst_x(c, 0x1b6d08u);
    if ((uint32_t)c->x[8] == 0) { goto L_15efbbc; }
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[23] = (uint32_t)((uint32_t)c->x[8] & 0xffffffu);
    c->x[24] = (uint32_t)(ROR32((uint32_t)c->x[8], 24) & 0xffu);
    c->x[30] = 0x15efac8ull; f_19935a8(c);
    g_mov64(c, 0x16u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x15efad4ull; f_120a3c4(c);
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[30] = 0x15efae8ull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x15efaf0ull; f_19935a8(c);
    g_ld64_u(c, 0x13e8u);
    g_mov64(c, 0x17u);
    g_stp64_d(c, 0x15fe8u);
    g_ld64_u(c, 0x6c8u);
    g_stp64_d(c, 0x55edfu);
    if (c->x[8] == 0) { goto L_15efb14; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_15efb3c; }
L_15efb14:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x15efb1cull; f_19936c8(c);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x15efb24ull; f_19936e8(c);
    g_ld64_u(c, 0x6c0u);
    g_stp64_d(c, 0x15af6u);
    if (c->x[0] == 0) { goto L_15efb34; }
    c->x[30] = 0x15efb34ull; f_19936f8(c);
L_15efb34:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x15efb3cull; f_1993698(c);
L_15efb3c:;
    g_ld32_u(c, 0x159a68u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_15efb74; }
    g_ld64_u(c, 0x50e68u);
    if (c->x[8] == 0) { goto L_15efb74; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x15efb58ull; f_1225e70(c);
    g_ld64_r(c, 8, 0x25ea868u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_15efa8c; }
    g_mov64(c, 0x2f8u);
    goto L_15efb78;
L_15efb74:;
    g_mov64(c, 0x2f8u);
L_15efb78:;
    g_ld64_u(c, 0x4d677u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x291au);
    g_stp64_d(c, 0xe97716u);
    if (c->x[24] == 0) { goto L_15efb94; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x15efb94ull; f_19936c8(c);
L_15efb94:;
    g_addi64(c, 0x607a2u);
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 26, 0x15efba4u);
    g_ldst_s(c, 0x1a81fa0u);
    if (c->x[0] == 0) { goto L_15efbb0; }
    c->x[30] = 0x15efbb0ull; f_1993698(c);
L_15efbb0:;
    if (c->x[24] == 0) { goto L_15efbe4; }
    g_mov64(c, 0x300u);
    goto L_15efbe0;
L_15efbbc:;
    g_ld64_u(c, 0x4d660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    g_addi64(c, 0x603e2u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_stp64_d(c, 0x197fffu);
    rt_blr(c, 8, 0x15efbd8u);
    g_ld64_u(c, 0x37e0u);
    if (c->x[0] == 0) { goto L_15efbe4; }
L_15efbe0:;
    c->x[30] = 0x15efbe4ull; f_1993698(c);
L_15efbe4:;
    g_ld32_u(c, 0x2fe8u);
    g_addi64(c, 0x1294u);
    g_addi64(c, 0xc37bu);
    g_addsub_rs(c, 0x1f29fu);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + (uint32_t)c->x[8]);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_15efaac; }
    g_ldp64_d(c, 0x57f6cu);
    g_addi64(c, 0x118cu);
    g_addi64(c, 0x437bu);
    g_addsub_rs(c, 0x1f19fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_15efa7c; }
    g_ld64_r(c, 8, 0x25eaae0u);
    g_ld64_u(c, 0x115u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd14u);
    g_ld64_u(c, 0x4d668u);
    g_st64_u(c, 0x23e8u);
    g_ld64_u(c, 0x4da60u);
    g_st64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_15efc3c; }
    c->x[30] = 0x15efc3cull; f_19936c8(c);
L_15efc3c:;
    g_addi64(c, 0x503e8u);
    g_addi64(c, 0x403e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 20, 0x15efc4cu);
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_15efc58; }
    c->x[30] = 0x15efc58ull; f_1993698(c);
L_15efc58:;
    g_ld64_u(c, 0x2bf4u);
    if (c->x[20] == 0) { goto L_15efc6c; }
    g_ld64_u(c, 0x2ff5u);
    if (c->x[21] != 0) { goto L_15efc78; }
    goto L_15efc80;
L_15efc6c:;
    g_ld64_u(c, 0x4f674u);
    g_ld64_u(c, 0x4fa75u);
    if (c->x[21] == 0) { goto L_15efc80; }
L_15efc78:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15efc80ull; f_19936c8(c);
L_15efc80:;
    g_st64_u(c, 0x50e74u);
    g_ld64_u(c, 0x51260u);
    g_st64_u(c, 0x51275u);
    g_ld64_u(c, 0x7f4u);
    if (c->x[0] == 0) { goto L_15efc98; }
    c->x[30] = 0x15efc98ull; f_1993698(c);
L_15efc98:;
    g_ld64_u(c, 0x2fe0u);
    if (c->x[0] == 0) { goto L_15efca4; }
    c->x[30] = 0x15efca4ull; f_1993698(c);
L_15efca4:;
    g_ld64_u(c, 0x50668u);
    g_addi64(c, 0x8294u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15efa5c; }
L_15efcb4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4515u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15efcc8u);
    g_ld64_u(c, 0x50e68u);
    g_st64_u(c, 0x1be8u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x51260u);
    g_st64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_15efce4; }
    c->x[30] = 0x15efce4ull; f_19936c8(c);
L_15efce4:;
    g_addi64(c, 0x303e2u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 21, 0x15efcf4u);
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_15efd00; }
    c->x[30] = 0x15efd00ull; f_1993698(c);
L_15efd00:;
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_ldp64_d(c, 0x217f7cu);
    g_addi64(c, 0xe03ffu);
    return;
}
void f_15efd20(Cpu *c) {
    FN_ENTER(0x15efd20ull);
L_15efd20:;
    g_ld32_u(c, 0x98809u);
    g_ld32_u(c, 0x15980au);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x20ffe8u);
    g_addsub_is(c, 0x295fu);
    g_csel(c, 0x20ffebu);
    g_addsub_is(c, 0x495fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[11]);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[8], 0x0u); else c->nzcv = 0x0ull;
    if (COND_EQ(c)) { goto L_15efdcc; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    if ((uint32_t)c->x[9] != 0) { goto L_15efe24; }
    g_addsub_is(c, 0x295fu);
    if (COND_NE(c)) { goto L_15efe24; }
    g_ld32_u(c, 0x9740bu);
    g_ld32_u(c, 0x96808u);
    g_addsub_is(c, 0x297fu);
    g_csel(c, 0x20ffebu);
    g_addsub_rs(c, 0x12d1fu);
    if (COND_EQ(c)) { goto L_15efd8c; }
    g_ld32_u(c, 0x97408u);
    g_ld32_u(c, 0x9680bu);
    g_addsub_is(c, 0x291fu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x20a10cu);
    g_addsub_rs(c, 0x1317fu);
    if (COND_NE(c)) { goto L_15efe24; }
L_15efd8c:;
    if ((uint32_t)c->x[9] != 0) { goto L_15efdcc; }
    g_addsub_is(c, 0x295fu);
    if (COND_NE(c)) { goto L_15efdcc; }
    g_ld32_u(c, 0x97409u);
    g_ld32_u(c, 0x96808u);
    g_addsub_is(c, 0x293fu);
    g_csel(c, 0x20ffe9u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_15efdcc; }
    g_ld32_u(c, 0x97408u);
    g_ld32_u(c, 0x96809u);
    g_addsub_is(c, 0x291fu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x20a10au);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_15efe24; }
L_15efdcc:;
    g_ld64_u(c, 0x50c08u);
    if (c->x[8] == 0) { goto L_15efe24; }
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x51000u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_15efdf8; }
    c->x[30] = 0x15efdf8ull; f_19936c8(c);
L_15efdf8:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x15efe00ull; f_101c970(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_15efe10; }
    c->x[30] = 0x15efe10ull; f_1993698(c);
L_15efe10:;
    g_addsub_is(c, 0xca7fu);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_csel(c, 0x257fe8u);
    g_addi64(c, 0x303ffu);
L_15efe24:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_15efe2c(Cpu *c) {
    FN_ENTER(0x15efe2cull);
L_15efe2c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x15efe38ull; f_15ef8b4(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x1u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x23e0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_15efe4c(Cpu *c) {
    FN_ENTER(0x15efe4cull);
L_15efe4c:;
    g_addi64(c, 0x1007ffu);
    g_stp64_d(c, 0x297f7cu);
    g_stp64_d(c, 0x2d7f3au);
    g_stp64_d(c, 0x317ef8u);
    g_stp64_d(c, 0x357eb6u);
    g_stp64_d(c, 0x397e74u);
    g_stp64_d(c, 0x3d7fddu);
    g_addi64(c, 0xf03fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1108u);
    rt_blr(c, 8, 0x15efe7cu);
    g_ld8_u(c, 0x2e5668u);
    if ((uint32_t)c->x[8] != 0) { goto L_15efec8; }
    g_ld64_r(c, 8, 0x25f51d0u);
    g_ld64_u(c, 0x114u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x6108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x15efea0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15efeac; }
    c->x[26] = (uint32_t)(0u | 0u);
    goto L_15efecc;
L_15efeac:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x5d08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x15efebcu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15efec8; }
    c->x[26] = (uint32_t)(0u | 0u);
    goto L_15efecc;
L_15efec8:;
    c->x[26] = (uint32_t)(0u | 0x1u);
L_15efecc:;
    g_ld64_r(c, 8, 0x25eea80u);
    g_ld64_u(c, 0x100u);
    g_ld32_u(c, 0x159a61u);
    c->x[30] = 0x15efee0ull; f_13390e0(c);
    g_ld32_u(c, 0x98a68u);
    g_ld32_u(c, 0x159a69u);
    g_mov64(c, 0x14u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffeau);
    g_addsub_is(c, 0x293fu);
    g_csel(c, 0x20ffebu);
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_15f00dc; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[11]);
    if ((uint32_t)c->x[10] != 0) { goto L_15f00dc; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x15eff14ull; f_15ef8b4(c);
    g_addsub_is(c, 0x481fu);
    if (COND_LT(c)) { goto L_15f064c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4908u);
    g_ld32_u(c, 0x96a61u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x15eff34u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15eff3cull; f_15ef8b4(c);
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_addsub_is(c, 0x481fu);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_csel(c, 0x26a116u);
    c->x[27] = (uint32_t)(0xc8u);
    c->x[28] = (uint32_t)(0x48u);
L_15eff54:;
    g_addsub_is(c, 0x2ebfu);
    g_csel(c, 0x207fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[26] & (uint32_t)c->x[8]);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_15f00cc; }
    g_lds_u(c, 0x1896a69u);
    c->x[24] = (uint64_t)(c->x[19] + (c->x[21] << 2));
    g_lds_u(c, 0x1899308u);
    g_addi64(c, 0x183e1u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[9] * c->x[27]);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    g_lds_u(c, 0x1801108u);
    c->x[8] = (uint64_t)(c->x[20] + c->x[8] * c->x[28]);
    g_ld64_u(c, 0x1500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd09u);
    g_addi64(c, 0x607a8u);
    g_stp64_d(c, 0x77fffu);
    rt_blr(c, 9, 0x15eff9cu);
    g_ld64_u(c, 0x13e0u);
    if (c->x[0] == 0) { goto L_15effa8; }
    c->x[30] = 0x15effa8ull; f_1993698(c);
L_15effa8:;
    c->x[0] = (uint32_t)(0u | 0xeu);
    c->x[1] = (uint32_t)(0xffffffffu);
    c->x[30] = 0x15effb4ull; f_17230b0(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15f0004; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15effc8u);
    g_lds_u(c, 0x1896a69u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[9] * c->x[27]);
    g_lds_u(c, 0x1899308u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    g_lds_u(c, 0x1801108u);
    c->x[8] = (uint64_t)(c->x[20] + c->x[8] * c->x[28]);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[0]);
    g_ld8_u(c, 0xc108u);
    if ((uint32_t)c->x[8] == 0) { goto L_15f000c; }
    g_ld32_u(c, 0x159a68u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_15f0004; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x15f0000ull; f_15efd20(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15f000c; }
L_15f0004:;
    c->x[24] = (uint32_t)(0u | 0x1fu);
    goto L_15f0010;
L_15f000c:;
    c->x[24] = (uint32_t)(0u | 0x10u);
L_15f0010:;
    g_ldst_s(c, 0x1a01fa0u);
    c->x[30] = 0x15f0018ull; f_1225e70(c);
    g_ld64_r(c, 8, 0x25ed7c8u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_15f0048; }
    g_ldst_s(c, 0x1a01fa0u);
    c->x[30] = 0x15f0034ull; f_1225e70(c);
    g_ld64_r(c, 8, 0x25eb780u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_15f0054; }
L_15f0048:;
    g_ldst_s(c, 0x1a01fa0u);
    c->x[1] = (uint32_t)(0u | 0xffu);
    c->x[30] = 0x15f0054ull; f_1226874(c);
L_15f0054:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2117u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15f0068u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldst_s(c, 0x1a01fa8u);
    g_ldst_s(c, 0x1a81fa0u);
    g_st64_u(c, 0x7e8u);
    g_st64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_15f0084; }
    c->x[30] = 0x15f0084ull; f_19936c8(c);
L_15f0084:;
    g_addi64(c, 0x83e3u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[24]);
    rt_blr(c, 23, 0x15f009cu);
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_15f00a8; }
    c->x[30] = 0x15f00a8ull; f_1993698(c);
L_15f00a8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x7508u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 8, 0x15f00c0u);
    g_ldst_s(c, 0x1a81fa0u);
    if (c->x[0] == 0) { goto L_15f00cc; }
    c->x[30] = 0x15f00ccull; f_1993698(c);
L_15f00cc:;
    g_addi64(c, 0x12b5u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_15eff54; }
    goto L_15f064c;
L_15f00dc:;
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_15f022c; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_15f064c; }
    if ((uint32_t)c->x[8] == 0) { goto L_15f03b4; }
    g_lds_u(c, 0x1896e68u);
    c->x[8] = (uint64_t)(c->x[19] + (c->x[8] << 2));
    g_ld32_u(c, 0x99118u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5515u);
L_15f0104:;
    c->x[0] = (uint32_t)(0x7f570000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xb5e0u);
    c->x[30] = 0x15f0110ull; f_144c6ec(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 21, 0x15f011cu);
    c->x[23] = (uint64_t)(0ull | 0ull);
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[24] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[24] & 0xffffffffull));
L_15f0128:;
    g_ld32_u(c, 0x97669u);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_15f0210; }
    c->x[24] = (uint64_t)(c->x[19] + (c->x[8] << 2));
    g_ldst_s(c, 0x10eb08u);
    c->x[9] = (uint32_t)(0x48u);
    c->x[8] = (uint64_t)(c->x[20] + c->x[8] * c->x[9]);
    g_ld64_u(c, 0x1500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd09u);
    g_addi64(c, 0x607a8u);
    g_addi64(c, 0x707a1u);
    g_stp64_d(c, 0xe577ffu);
    rt_blr(c, 9, 0x15f0160u);
    g_ldst_s(c, 0x1981fa0u);
    if (c->x[0] == 0) { goto L_15f016c; }
    c->x[30] = 0x15f016cull; f_1993698(c);
L_15f016c:;
    c->x[1] = (uint32_t)(0xffffffffu);
    c->x[0] = (uint32_t)(0u | 0xeu);
    c->x[30] = 0x15f0178ull; f_17230b0(c);
    c->x[21] = (uint32_t)(0u | 0x1fu);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15f01b0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15f0190u);
    g_lds_u(c, 0x1800308u);
    c->x[9] = (uint32_t)(0x48u);
    c->x[8] = (uint64_t)(c->x[20] + c->x[8] * c->x[9]);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[0]);
    g_ld8_u(c, 0xc108u);
    g_addsub_is(c, 0x91fu);
    c->x[8] = (uint32_t)(0u | 0x10u);
    g_csel(c, 0x5515u);
L_15f01b0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d18u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15f01c4u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldst_s(c, 0x1a01fa8u);
    g_ldst_s(c, 0x1a81fa0u);
    g_st64_u(c, 0x3be8u);
    g_st64_u(c, 0x3fe0u);
    if (c->x[0] == 0) { goto L_15f01e0; }
    c->x[30] = 0x15f01e0ull; f_19936c8(c);
L_15f01e0:;
    g_addi64(c, 0x703e3u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 24, 0x15f01f8u);
    g_ld64_u(c, 0x3fe0u);
    if (c->x[0] == 0) { goto L_15f0204; }
    c->x[30] = 0x15f0204ull; f_1993698(c);
L_15f0204:;
    g_ldst_s(c, 0x1a81fa0u);
    if (c->x[0] == 0) { goto L_15f0210; }
    c->x[30] = 0x15f0210ull; f_1993698(c);
L_15f0210:;
    g_ld64_u(c, 0x4e269u);
    g_ld64_u(c, 0x4de68u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { goto L_15f025c; }
    c->x[24] = (uint64_t)(0ull | 0ull);
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_15f0280;
L_15f022c:;
    if ((uint32_t)c->x[8] == 0) { goto L_15f0404; }
    g_ld64_u(c, 0x26au);
    g_ld32_u(c, 0x96a69u);
    c->x[0] = (uint32_t)(0x80ac0000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xce1u);
    g_ld64_u(c, 0x5554u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_15f0428; }
    if ((uint32_t)c->x[9] == 0) { goto L_15f04ac; }
    c->x[0] = (uint32_t)(0x529a0000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x620au);
    goto L_15f04ac;
L_15f025c:;
    g_ld64_u(c, 0x4be69u);
    g_ld64_u(c, 0x22129u);
    g_ld64_u(c, 0x529u);
    g_ldst_x(c, 0x5b5908u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 4));
    g_ldp64_d(c, 0x12298u);
    if (c->x[20] == 0) { goto L_15f0280; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x15f0280ull; f_19936c8(c);
L_15f0280:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d19u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15f0294u);
    g_ld32_u(c, 0x97668u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x291fu);
    g_stp64_d(c, 0x197e98u);
    g_csel(c, 0x20fff6u);
    if (c->x[20] == 0) { goto L_15f02b4; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x15f02b4ull; f_19936c8(c);
L_15f02b4:;
    g_addi64(c, 0x603e3u);
    c->x[4] = (uint32_t)(0u | 0x1fu);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    rt_blr(c, 25, 0x15f02ccu);
    g_ld64_u(c, 0x37e0u);
    if (c->x[0] == 0) { goto L_15f02d8; }
    c->x[30] = 0x15f02d8ull; f_1993698(c);
L_15f02d8:;
    if (c->x[20] == 0) { goto L_15f02e4; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x15f02e4ull; f_1993698(c);
L_15f02e4:;
    g_ld64_u(c, 0x4ee69u);
    g_ld64_u(c, 0x4ea68u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { goto L_15f0304; }
    c->x[24] = (uint64_t)(0ull | 0ull);
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint32_t)(0u | 0x1fu);
    goto L_15f0348;
L_15f0304:;
    g_ld64_u(c, 0x4be6au);
    g_ld64_u(c, 0x2214au);
    c->x[9] = (uint64_t)(ROR64(c->x[23], 61) & 0xfffffffffffffff8ull);
    g_ldst_x(c, 0x1b2509u);
    g_ld64_u(c, 0x54au);
    c->x[9] = (uint64_t)(c->x[10] + (c->x[9] << 4));
    g_ldp64_d(c, 0x12698u);
    if (c->x[20] == 0) { goto L_15f0330; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x15f032cull; f_19936c8(c);
    g_ld64_u(c, 0x4ea68u);
L_15f0330:;
    c->x[8] = (uint64_t)(c->x[8] + (c->x[23] << 3));
    g_ld8_u(c, 0x1108u);
    g_addsub_is(c, 0x91fu);
    c->x[8] = (uint32_t)(0u | 0x1fu);
    c->x[9] = (uint32_t)(0u | 0x10u);
    g_csel(c, 0x2135u);
L_15f0348:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d19u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15f035cu);
    g_ld32_u(c, 0x97668u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x291fu);
    g_stp64_d(c, 0x157e98u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x20a117u);
    if (c->x[20] == 0) { goto L_15f0380; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x15f0380ull; f_19936c8(c);
L_15f0380:;
    g_addi64(c, 0x503e3u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 25, 0x15f0398u);
    g_ld64_u(c, 0x2fe0u);
    if (c->x[0] == 0) { goto L_15f03a4; }
    c->x[30] = 0x15f03a4ull; f_1993698(c);
L_15f03a4:;
    if (c->x[20] == 0) { goto L_15f064c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x15f03b0ull; f_1993698(c);
    goto L_15f064c;
L_15f03b4:;
    g_ld32_u(c, 0x97669u);
    g_ld64_u(c, 0x4b668u);
    g_addsub_is(c, 0x293fu);
    g_csel(c, 0x20ffe9u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_15f0438; }
    g_ld64_u(c, 0x269u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xffffffff00000000ull) | (ROR64(c->x[8], 32) & 0xffffffffull));
    c->x[8] = (uint64_t)(c->x[19] + (c->x[8] << 2));
    g_lds_u(c, 0x1899116u);
    c->x[0] = (uint32_t)(0x93d20000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x882cu);
    g_ld64_u(c, 0x5535u);
    c->x[30] = 0x15f03ecull; f_144c6ec(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 21, 0x15f03f8u);
    c->x[23] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_15f0128;
L_15f0404:;
    g_ld32_u(c, 0x96a68u);
    if ((uint32_t)c->x[8] == 0) { goto L_15f0490; }
    g_ld64_u(c, 0x269u);
    g_ld64_u(c, 0x5534u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_15f04a4; }
    c->x[0] = (uint32_t)(0xdcca0000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x69bau);
    goto L_15f04ac;
L_15f0428:;
    if ((uint32_t)c->x[9] != 0) { goto L_15f04ac; }
    c->x[0] = (uint32_t)(0x3a070000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x66fbu);
    goto L_15f04ac;
L_15f0438:;
    g_ld64_u(c, 0x4b668u);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xffffffff00000000ull) | (ROR64(c->x[8], 32) & 0xffffffffull));
    c->x[10] = (uint64_t)(c->x[19] + (c->x[10] << 2));
    g_ld32_u(c, 0x99158u);
    g_ld64_u(c, 0x26au);
    g_ld32_u(c, 0x97669u);
    g_addsub_is(c, 0x293fu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x20a529u);
    g_addsub_rs(c, 0x1251fu);
    g_ld64_u(c, 0x5555u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15f0104; }
    c->x[0] = (uint32_t)(0xf6bf0000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xb839u);
    c->x[23] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[24] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[24] & 0xffffffffull));
    c->x[30] = 0x15f0478ull; f_144c6ec(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 21, 0x15f0484u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_15f0128;
L_15f0490:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5514u);
    c->x[0] = (uint32_t)(0xd0d90000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x4a48u);
    goto L_15f04ac;
L_15f04a4:;
    c->x[0] = (uint32_t)(0x7a3f0000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x69fau);
L_15f04ac:;
    c->x[30] = 0x15f04b0ull; f_144c6ec(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x15f04bcu);
    g_ld32_u(c, 0x98a68u);
    g_ld32_u(c, 0x159a69u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe8u);
    g_addsub_is(c, 0x293fu);
    g_csel(c, 0x20ffeau);
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_15f04e4; }
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[10]);
    if ((uint32_t)c->x[10] == 0) { goto L_15f064c; }
L_15f04e4:;
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_15f0500; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_15f064c; }
    g_ld32_u(c, 0x97668u);
    g_addsub_is(c, 0x291fu);
    g_csel(c, 0x20ffe8u);
L_15f0500:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_addsub_is(c, 0x91fu);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_csel(c, 0x282118u);
    g_addi64(c, 0xb38279u);
    c->x[27] = (uint32_t)(0u | 0x1fu);
L_15f0518:;
    g_ld64_u(c, 0x4b668u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xffffffff00000000ull) | (ROR64(c->x[8], 32) & 0xffffffffull));
    c->x[9] = (uint64_t)(c->x[19] + (c->x[9] << 2));
    g_addi64(c, 0x990129u);
    (void)(subs64(c, c->x[20], (uint64_t)((uint64_t)(uint32_t)c->x[8])));
    g_csel(c, 0x86528u);
    g_ld32_u(c, 0x102u);
    g_addi64(c, 0x607a8u);
    g_addi64(c, 0x4c3e3u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_st8_u(c, 0x133ffu);
    c->x[30] = 0x15f054cull; f_15eba58(c);
    g_ldp64_d(c, 0xe976bcu);
    g_ld8_u(c, 0x133e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_15f059c; }
    c->x[22] = (uint32_t)(0u | 0x1fu);
    g_addsub_is(c, 0x2e9fu);
    if (COND_NE(c)) { goto L_15f05c4; }
    g_ld32_u(c, 0x98a68u);
    if ((uint32_t)c->x[8] != 0) { goto L_15f05c4; }
    g_stp64_d(c, 0xf7ebcu);
    if (c->x[21] == 0) { goto L_15f05a4; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15f057cull; f_19936c8(c);
    c->x[1] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0x383e2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15f058cull; f_15f2edc(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15f0598ull; f_1993698(c);
    goto L_15f05b8;
L_15f059c:;
    c->x[22] = (uint32_t)(0u | 0x10u);
    goto L_15f05c4;
L_15f05a4:;
    c->x[1] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0x383e2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15f05b4ull; f_15f2edc(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_15f05b8:;
    (void)(logic32(c, (uint32_t)c->x[22] & 0x1u));
    c->x[8] = (uint32_t)(0u | 0x10u);
    g_csel(c, 0xa376u);
L_15f05c4:;
    if (c->x[28] == 0) { goto L_15f0614; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d1au);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15f05dcu);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_stp64_d(c, 0xb7ebcu);
    if (c->x[21] == 0) { goto L_15f05f0; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15f05f0ull; f_19936c8(c);
L_15f05f0:;
    g_addi64(c, 0x283e3u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[22]);
    rt_blr(c, 26, 0x15f0608u);
    g_ld64_u(c, 0x1be0u);
    if (c->x[0] == 0) { goto L_15f0614; }
    c->x[30] = 0x15f0614ull; f_1993698(c);
L_15f0614:;
    g_ld32_u(c, 0x96a68u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_NE(c)) { goto L_15f0630; }
    g_ld32_u(c, 0x99669u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    c->x[8] = (uint64_t)(c->x[19] + (c->x[8] << 2));
    g_st32_u(c, 0xb3909u);
L_15f0630:;
    if (c->x[21] == 0) { goto L_15f063c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15f063cull; f_1993698(c);
L_15f063c:;
    g_addi64(c, 0x1294u);
    g_addi64(c, 0x4339u);
    g_addsub_rs(c, 0x1e29fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_15f0518; }
L_15f064c:;
    g_ldp64_d(c, 0x3d7fddu);
    g_ldp64_d(c, 0x397e74u);
    g_ldp64_d(c, 0x357eb6u);
    g_ldp64_d(c, 0x317ef8u);
    g_ldp64_d(c, 0x2d7f3au);
    g_ldp64_d(c, 0x297f7cu);
    g_addi64(c, 0x1003ffu);
    return;
}
void f_15f066c(Cpu *c) {
    FN_ENTER(0x15f066cull);
L_15f066c:;
    g_addi64(c, 0xe07ffu);
    g_st64_u(c, 0x43fbu);
    g_stp64_d(c, 0x257f3au);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x7108u);
    rt_blr(c, 8, 0x15f069cu);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15f06a4ull; f_15ef8b4(c);
    g_ld32_u(c, 0x159a61u);
    if ((uint32_t)c->x[0] != 0) { goto L_15f06b8; }
    g_addsub_is(c, 0x483fu);
    if (COND_NE(c)) { goto L_15f0864; }
    c->x[1] = (uint32_t)(0u | 0x2u);
L_15f06b8:;
    g_stp64_d(c, 0x1d7fffu);
    g_st64_u(c, 0x37ffu);
    g_ld32_u(c, 0x98a68u);
    if ((uint32_t)c->x[8] != 0) { goto L_15f0770; }
    g_addsub_is(c, 0x283fu);
    if (COND_NE(c)) { goto L_15f0770; }
    g_ld32_u(c, 0x97669u);
    g_ld64_u(c, 0x4b668u);
    g_addsub_is(c, 0x293fu);
    g_csel(c, 0x20ffe9u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_15f0708; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xffffffff00000000ull) | (ROR64(c->x[8], 32) & 0xffffffffull));
    c->x[8] = (uint64_t)(c->x[19] + (c->x[8] << 2));
    g_lds_u(c, 0x1899108u);
    g_ld64_u(c, 0x4de69u);
    g_ld64_u(c, 0x4be6au);
    g_ld64_u(c, 0x2214au);
    g_ldst_x(c, 0x5b2128u);
    goto L_15f0744;
L_15f0708:;
    g_ld32_u(c, 0x97669u);
    g_ld64_u(c, 0x4b668u);
    g_addsub_is(c, 0x293fu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x20a529u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_15f0770; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xffffffff00000000ull) | (ROR64(c->x[8], 32) & 0xffffffffull));
    c->x[8] = (uint64_t)(c->x[19] + (c->x[8] << 2));
    g_lds_u(c, 0x1899108u);
    g_ld64_u(c, 0x4ea69u);
    g_ld64_u(c, 0x4be6au);
    g_ld64_u(c, 0x2214au);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    g_ldst_x(c, 0x1b2128u);
L_15f0744:;
    g_ld64_u(c, 0x549u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 4));
    g_ldp64_d(c, 0x12296u);
    if (c->x[20] == 0) { goto L_15f075c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x15f075cull; f_19936c8(c);
L_15f075c:;
    c->x[1] = (uint32_t)(0xffffffffu);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x15f0768ull; f_122731c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    goto L_15f08b0;
L_15f0770:;
    g_ld64_r(c, 8, 0x25eea80u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15f0780ull; f_13390e0(c);
    g_ld64_u(c, 0x4b674u);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15f0790ull; f_15ef8b4(c);
    g_addsub_is(c, 0x481fu);
    if (COND_LT(c)) { goto L_15f07a8; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[20] >> 63) & 1)) & 0xffffffff00000000ull) | (ROR64(c->x[20], 32) & 0xffffffffull));
    c->x[8] = (uint64_t)(c->x[19] + (c->x[8] << 2));
    g_ld32_u(c, 0x99108u);
    goto L_15f07ac;
L_15f07a8:;
    c->x[8] = (uint32_t)(0u | 0u);
L_15f07ac:;
    g_ld32_u(c, 0x159a69u);
    g_addsub_is(c, 0x493fu);
    if (COND_NE(c)) { goto L_15f07c0; }
    g_ld32_u(c, 0x98a68u);
    c->x[20] = (uint64_t)(0ull | 0ull);
L_15f07c0:;
    c->x[9] = (uint32_t)(0xc8u);
    c->x[9] = (uint64_t)(c->x[19] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[20] * (int64_t)(int32_t)(uint32_t)c->x[9]));
    c->x[24] = (uint64_t)(c->x[9] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 2));
    g_ldst_s(c, 0x10eb08u);
    c->x[9] = (uint32_t)(0x48u);
    c->x[8] = (uint64_t)(c->x[23] + c->x[8] * c->x[9]);
    g_ld64_u(c, 0x1500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd09u);
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x583e1u);
    g_stp64_d(c, 0x177fffu);
    rt_blr(c, 9, 0x15f07f4u);
    g_ldp64_d(c, 0x97e96u);
    g_ld64_u(c, 0x33e0u);
    g_stp64_d(c, 0x97fffu);
    if (c->x[0] == 0) { goto L_15f0808; }
    c->x[30] = 0x15f0808ull; f_1993698(c);
L_15f0808:;
    c->x[1] = (uint32_t)(0xffffffffu);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x15f0814ull; f_122731c(c);
    c->x[8] = (uint32_t)(0x96580000u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4e3du);
    g_addsub_rs(c, 0x122bfu);
    if (COND_EQ(c)) { goto L_15f0884; }
    c->x[8] = (uint32_t)(0xe6c90000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xf625u);
    g_addsub_rs(c, 0x122bfu);
    if (COND_NE(c)) { goto L_15f08b0; }
    g_lds_u(c, 0x1800308u);
    c->x[9] = (uint32_t)(0x48u);
    c->x[8] = (uint64_t)(c->x[23] + c->x[8] * c->x[9]);
    c->x[9] = (uint32_t)(0xc9df0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x6ee4u);
    g_ld64_u(c, 0xd08u);
    g_ld32_u(c, 0x108u);
    g_addsub_is(c, 0x291fu);
    c->x[8] = (uint32_t)(0xea220000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xdaacu);
    goto L_15f08ac;
L_15f0864:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6508u);
    c->x[1] = 0x1c8c1a0ull;
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15f087cu);
    c->x[20] = (uint32_t)(0u | 0u);
    goto L_15f0c28;
L_15f0884:;
    g_lds_u(c, 0x1800308u);
    c->x[9] = (uint32_t)(0x48u);
    c->x[8] = (uint64_t)(c->x[23] + c->x[8] * c->x[9]);
    c->x[9] = (uint32_t)(0x44d70000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x620cu);
    g_ld64_u(c, 0xd08u);
    g_ld32_u(c, 0x908u);
    g_addsub_is(c, 0x291fu);
    c->x[8] = (uint32_t)(0x7b7c0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xbfa4u);
L_15f08ac:;
    g_csel(c, 0x2135u);
L_15f08b0:;
    g_ld32_u(c, 0x159a68u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_15f08f0; }
    g_ld32_u(c, 0x98a68u);
    if ((uint32_t)c->x[8] == 0) { goto L_15f08f0; }
    g_stp64_d(c, 0x137e96u);
    if (c->x[20] == 0) { goto L_15f08d4; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x15f08d4ull; f_19936c8(c);
L_15f08d4:;
    g_addi64(c, 0x483e0u);
    c->x[30] = 0x15f08dcull; f_101df70(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x2be0u);
    if (c->x[0] == 0) { goto L_15f0bc4; }
    c->x[30] = 0x15f08ecull; f_1993698(c);
    goto L_15f0bc4;
L_15f08f0:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x15f08f8ull; f_122683c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15f0bc4; }
    g_ld64_u(c, 0x4be68u);
    g_st64_u(c, 0x1fe8u);
    g_ld64_u(c, 0x4c260u);
    g_st64_u(c, 0x23e0u);
    if (c->x[0] == 0) { goto L_15f0914; }
    c->x[30] = 0x15f0914ull; f_19936c8(c);
L_15f0914:;
    g_addi64(c, 0x383e1u);
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x15f0924ull; f_1229318(c);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x23e0u);
    if (c->x[0] == 0) { goto L_15f0934; }
    c->x[30] = 0x15f0934ull; f_1993698(c);
L_15f0934:;
    g_ldp64_d(c, 0x15d28u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 5) & 0x7ffffffffffffffull);
    g_addsub_is(c, 0x491fu);
    if (COND_LT(c)) { goto L_15f09b8; }
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x15f0950ull; f_19935a8(c);
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0x35bffu);
    g_st64_u(c, 0x2dfu);
    g_ldp64_d(c, 0x15d18u);
    g_addsub_rs(c, 0x1e11fu);
    if (COND_NE(c)) { goto L_15f09d8; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x15f0970ull; f_19936b8(c);
    g_mov64(c, 0x2dau);
    g_ld64_u(c, 0x2f8u);
    g_ldst_s(c, 0x8df59u);
    g_mov64(c, 0x35bu);
    g_ldst_s(c, 0x8df68u);
    g_addsub_rs(c, 0x1a33fu);
    if (COND_EQ(c)) { goto L_15f09e0; }
    g_mov64(c, 0x320u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x15f0998ull; f_1993638(c);
    g_ld16_u(c, 0x3b08u);
    g_st16_u(c, 0x3b28u);
    g_ld32_u(c, 0x1b08u);
    g_st32_u(c, 0x1b28u);
    g_ld64_u(c, 0x348u);
    g_addi64(c, 0x20108u);
    g_st64_u(c, 0x348u);
    goto L_15f09ec;
L_15f09b8:;
    g_addi64(c, 0x203e8u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x15f09c4ull; f_1228894(c);
    g_ld8_u(c, 0x1a3e8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_15f0a48; }
    g_st32_u(c, 0x6fffu);
    g_st8_u(c, 0x1a3ffu);
    goto L_15f0a54;
L_15f09d8:;
    g_addi64(c, 0x82dau);
    g_addi64(c, 0x102dbu);
L_15f09e0:;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x15f09ecull; f_122b9ec(c);
L_15f09ec:;
    g_ldp64_d(c, 0x15d18u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[24]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[8], 5) & 0x7ffffffffffffffull));
    g_addsub_is(c, 0x4d1fu);
    if (COND_CS(c)) { goto L_15f0a0c; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x15f0a08ull; f_19936b8(c);
    g_ld64_u(c, 0x2f8u);
L_15f0a0c:;
    g_ld64_u(c, 0x357u);
    g_ld64_u(c, 0x368u);
    g_addi64(c, 0x20301u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_EQ(c)) { goto L_15f0a80; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x15f0a28ull; f_1993638(c);
    g_ld16_u(c, 0x7b08u);
    g_st16_u(c, 0x3ae8u);
    g_ld32_u(c, 0x3b08u);
    g_st32_u(c, 0x1ae8u);
    g_ld64_u(c, 0x348u);
    g_addi64(c, 0x20108u);
    g_st64_u(c, 0x348u);
    goto L_15f0a8c;
L_15f0a48:;
    g_ld64_u(c, 0x3fe8u);
    g_st32_u(c, 0x11fu);
    g_st64_u(c, 0x3bffu);
L_15f0a54:;
    g_addi64(c, 0x683e0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x15f0a60ull; f_1993798(c);
    g_ldp64_d(c, 0xb7d09u);
    g_addi64(c, 0x203e0u);
    g_stp64_d(c, 0xb7fffu);
    g_stp64_d(c, 0x1d7d09u);
    g_ld64_u(c, 0x13e8u);
    g_st64_u(c, 0x13ffu);
    g_st64_u(c, 0x37e8u);
    goto L_15f0bc0;
L_15f0a80:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x15f0a88ull; f_122b9ec(c);
    g_ld64_u(c, 0x348u);
L_15f0a8c:;
    g_ld64_u(c, 0x2dbu);
    g_addsub_rs(c, 0x1ed1fu);
    if (COND_NE(c)) { goto L_15f0aa4; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x15f0aa0ull; f_19936b8(c);
    g_ld64_u(c, 0x2dbu);
L_15f0aa4:;
    g_stp64_d(c, 0x57fffu);
    c->x[24] = (uint64_t)(0x1caf000ull);
    g_st64_u(c, 0x7ffu);
    g_ld8_u(c, 0x368u);
    g_ld64_u(c, 0x769u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_addi64(c, 0xe44318u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_mov64(c, 0x300u);
    g_csel(c, 0x82557u);
    c->x[30] = 0x15f0ad0ull; f_19935e8(c);
    g_ld8_u(c, 0x368u);
    g_ld64_u(c, 0xb69u);
    g_mov64(c, 0x19u);
    g_addi64(c, 0x436au);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x82541u);
    c->x[3] = (uint64_t)(c->x[23] + c->x[25]);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2e2u);
    c->x[30] = 0x15f0af8ull; f_1993b38(c);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x322u);
    c->x[30] = 0x15f0b08ull; f_1993618(c);
    g_ld64_u(c, 0x349u);
    g_ld64_u(c, 0x2c8u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[9], 5) & 0x7ffffffffffffffull));
    g_addsub_is(c, 0x4d3fu);
    if (COND_CS(c)) { goto L_15f0b2c; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x15f0b28ull; f_19936b8(c);
    g_ld64_u(c, 0x2c8u);
L_15f0b2c:;
    g_ld8_u(c, 0x8109u);
    g_ldp64_d(c, 0xb216au);
    g_addi64(c, 0x24108u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_csel(c, 0x82d01u);
    c->x[8] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82902u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x15f0b50ull; f_1993618(c);
    g_ld64_u(c, 0x808u);
    g_st64_u(c, 0x1be8u);
    g_ld64_u(c, 0x408u);
    g_st64_u(c, 0x17e8u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x13e8u);
    g_stp64_d(c, 0x303ffu);
    g_st64_u(c, 0x1fu);
    g_ld8_u(c, 0x1a3e8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_15f0b84; }
    g_st32_u(c, 0x6fffu);
    g_st8_u(c, 0x1a3ffu);
    goto L_15f0b90;
L_15f0b84:;
    g_ld64_u(c, 0x3fe8u);
    g_st32_u(c, 0x11fu);
    g_st64_u(c, 0x3bffu);
L_15f0b90:;
    g_addi64(c, 0x683e0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x15f0b9cull; f_1993798(c);
    g_ldp64_d(c, 0xb7d09u);
    g_addi64(c, 0x203e0u);
    g_stp64_d(c, 0xb7fffu);
    g_stp64_d(c, 0x1d7d09u);
    g_ld64_u(c, 0x13e8u);
    g_st64_u(c, 0x13ffu);
    g_st64_u(c, 0x37e8u);
    c->x[30] = 0x15f0bbcull; f_1993608(c);
    g_addi64(c, 0x83e0u);
L_15f0bc0:;
    c->x[30] = 0x15f0bc4ull; f_1993608(c);
L_15f0bc4:;
    g_ld8_u(c, 0x1a3e8u);
    g_ld64_u(c, 0x3be9u);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x82549u);
    g_ld64_u(c, 0x26au);
    g_ld64_u(c, 0x6556u);
    if (c->x[9] == 0) { goto L_15f0bfc; }
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_ld64_u(c, 0x3fe8u);
    g_addi64(c, 0x683e9u);
    c->x[9] = (uint64_t)(c->x[9] | 0x4ull);
    g_csel(c, 0x82121u);
    goto L_15f0c08;
L_15f0bfc:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x15f0c04ull; f_144c6ec(c);
    g_mov64(c, 0x1u);
L_15f0c08:;
    g_mov64(c, 0x260u);
    rt_blr(c, 22, 0x15f0c10u);
    if (c->x[20] == 0) { goto L_15f0c1c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x15f0c1cull; f_1993698(c);
L_15f0c1c:;
    g_addi64(c, 0x683e0u);
    c->x[30] = 0x15f0c24ull; f_1993608(c);
    c->x[20] = (uint32_t)(0u | 0x1u);
L_15f0c28:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x15f0c30ull; f_15f13d4(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x7908u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x15f0c44u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15f0c4cull; f_15eb30c(c);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x15f0c58ull; f_15f282c(c);
    g_ldp64_d(c, 0x357fddu);
    g_ld64_u(c, 0x43fbu);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_ldp64_d(c, 0x257f3au);
    g_addi64(c, 0xe03ffu);
    return;
}
void f_15f0c78(Cpu *c) {
    FN_ENTER(0x15f0c78ull);
L_15f0c78:;
    g_addi64(c, 0xa07ffu);
    g_st64_u(c, 0x33f7u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x4be68u);
    g_ld64_u(c, 0x22109u);
    g_ld64_u(c, 0x5b674u);
    g_ldst_s(c, 0x1c00fa9u);
    g_ld64_u(c, 0x22500u);
    g_ldst_s(c, 0x1c80fa0u);
    if (c->x[0] == 0) { goto L_15f0cb4; }
    c->x[30] = 0x15f0cb4ull; f_19936c8(c);
L_15f0cb4:;
    g_addi64(c, 0x407a1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x15f0cc0ull; f_1207734(c);
    g_ldst_s(c, 0x1c81fa0u);
    if (c->x[0] == 0) { goto L_15f0ccc; }
    c->x[30] = 0x15f0cccull; f_1993698(c);
L_15f0ccc:;
    g_ld64_r(c, 8, 0x25eea80u);
    g_ld64_u(c, 0x100u);
    g_ld32_u(c, 0x159a61u);
    c->x[30] = 0x15f0ce0ull; f_13390e0(c);
    g_ld64_u(c, 0x50276u);
    g_ld64_u(c, 0x50668u);
    g_mov64(c, 0x14u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_EQ(c)) { goto L_15f0d58; }
    c->x[23] = (uint32_t)(0x48u);
L_15f0cf8:;
    g_lds_u(c, 0x18002c8u);
    c->x[21] = (uint64_t)(c->x[20] + c->x[8] * c->x[23]);
    g_ld64_u(c, 0x5b668u);
    g_st64_u(c, 0x23e8u);
    g_ld64_u(c, 0x5ba60u);
    g_st64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_15f0d18; }
    c->x[30] = 0x15f0d18ull; f_19936c8(c);
L_15f0d18:;
    g_addi64(c, 0x403e1u);
    g_addi64(c, 0x303e2u);
    g_mov64(c, 0x2a0u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_stp64_d(c, 0xd7fffu);
    c->x[30] = 0x15f0d30ull; f_16b2e3c(c);
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_15f0d3c; }
    c->x[30] = 0x15f0d3cull; f_1993698(c);
L_15f0d3c:;
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_15f0d48; }
    c->x[30] = 0x15f0d48ull; f_1993698(c);
L_15f0d48:;
    g_ld64_u(c, 0x50668u);
    g_addi64(c, 0x82d6u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15f0cf8; }
L_15f0d58:;
    g_ld64_u(c, 0x5aa68u);
    g_ld64_u(c, 0x5a669u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15f0e3c; }
    g_ld32_u(c, 0x97668u);
    c->x[20] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x91fu);
    c->x[8] = (uint32_t)(0x9u);
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_csel(c, 0x2136u);
L_15f0d80:;
    g_ld64_u(c, 0x4d660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d09u);
    g_addi64(c, 0x203e8u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 9, 0x15f0d98u);
    g_ldp64_d(c, 0x97c15u);
    if (c->x[0] == 0) { goto L_15f0da4; }
    c->x[30] = 0x15f0da4ull; f_1993698(c);
L_15f0da4:;
    if (c->x[21] == 0) { goto L_15f0e30; }
    g_ld64_u(c, 0x4d660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d09u);
    g_addi64(c, 0x103e8u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 9, 0x15f0dc0u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15f0dccull; f_15ef7b0(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_15f0ddc; }
    c->x[30] = 0x15f0ddcull; f_1993698(c);
L_15f0ddc:;
    if (((c->x[21] >> 31) & 1) != 0) { goto L_15f0e14; }
    g_ld64_u(c, 0x5b668u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x5ba60u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_15f0df8; }
    c->x[30] = 0x15f0df8ull; f_19936c8(c);
L_15f0df8:;
    g_addi64(c, 0x3e1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x15f0e04ull; f_16b3c10(c);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_15f0e30; }
    c->x[30] = 0x15f0e10ull; f_1993698(c);
    goto L_15f0e30;
L_15f0e14:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x15f0e2cu);
    g_st8_u(c, 0x2d127fu);
L_15f0e30:;
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    g_addsub_rs(c, 0x15a9fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_15f0d80; }
L_15f0e3c:;
    g_ldp64_d(c, 0x257fddu);
    g_ld64_u(c, 0x33f7u);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_15f0e54(Cpu *c) {
    FN_ENTER(0x15f0e54ull);
L_15f0e54:;
    g_ld32_u(c, 0x159809u);
    g_ld32_u(c, 0x98808u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 29) & 0xfffffff8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    g_ld64_u(c, 0x4d009u);
    g_ldst_x(c, 0x732120u);
    return;
}
void f_15f0e74(Cpu *c) {
    FN_ENTER(0x15f0e74ull);
L_15f0e74:;
    g_addi64(c, 0x1007ffu);
    g_stp64_d(c, 0x297f7cu);
    g_stp64_d(c, 0x2d7f3au);
    g_stp64_d(c, 0x317ef8u);
    g_stp64_d(c, 0x357eb6u);
    g_stp64_d(c, 0x397e74u);
    g_stp64_d(c, 0x3d7fddu);
    g_addi64(c, 0xf03fdu);
    g_ld64_r(c, 8, 0x25eea80u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x100u);
    g_ld32_u(c, 0x159a61u);
    c->x[30] = 0x15f0eacull; f_13390e0(c);
    g_ld32_u(c, 0x98a68u);
    g_ld32_u(c, 0x159a69u);
    g_mov64(c, 0x14u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffeau);
    g_addsub_is(c, 0x293fu);
    g_csel(c, 0x20ffebu);
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_15f1048; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[11]);
    if (((c->x[10] >> 0) & 1) != 0) { goto L_15f1048; }
    g_ld32_u(c, 0xb8268u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_15f13b4; }
    g_ld64_r(c, 27, 0x25ed7c8u);
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x10279u);
    c->x[26] = (uint32_t)(0x48u);
    c->x[22] = (uint32_t)(0xffffffffu);
L_15f0efc:;
    g_ldst_s(c, 0x1f81b28u);
    if ((uint32_t)c->x[8] == 0) { goto L_15f13b4; }
    g_lds_u(c, 0x1800328u);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[26]);
    c->x[8] = (uint64_t)(c->x[20] + c->x[8]);
    g_ld64_u(c, 0x1500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd09u);
    g_addi64(c, 0x607a8u);
    g_addi64(c, 0x183e1u);
    g_stp64_d(c, 0x77fffu);
    rt_blr(c, 9, 0x15f0f2cu);
    g_ld64_u(c, 0x13e0u);
    if (c->x[0] == 0) { goto L_15f0f38; }
    c->x[30] = 0x15f0f38ull; f_1993698(c);
L_15f0f38:;
    c->x[0] = (uint32_t)(0u | 0xeu);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x15f0f44ull; f_17230b0(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15f0f88; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15f0f58u);
    g_lds_u(c, 0x1800328u);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[26]);
    c->x[8] = (uint64_t)(c->x[20] + c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[0]);
    g_ld8_u(c, 0xc108u);
    if ((uint32_t)c->x[8] == 0) { goto L_15f0f90; }
    g_ld32_u(c, 0x159a68u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_15f0f88; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x15f0f84ull; f_15efd20(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15f0f90; }
L_15f0f88:;
    c->x[23] = (uint32_t)(0u | 0x1fu);
    goto L_15f0f94;
L_15f0f90:;
    c->x[23] = (uint32_t)(0u | 0x10u);
L_15f0f94:;
    g_ldst_s(c, 0x1a01fa0u);
    c->x[30] = 0x15f0f9cull; f_1225e70(c);
    g_ld64_u(c, 0x368u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_15f0fc4; }
    g_ldst_s(c, 0x1a01fa0u);
    c->x[30] = 0x15f0fb0ull; f_1225e70(c);
    g_ld64_r(c, 8, 0x25eb780u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_15f0fd0; }
L_15f0fc4:;
    g_ldst_s(c, 0x1a01fa0u);
    c->x[1] = (uint32_t)(0u | 0xffu);
    c->x[30] = 0x15f0fd0ull; f_1226874(c);
L_15f0fd0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x191cu);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15f0fe4u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldst_s(c, 0x1a01fa8u);
    g_ldst_s(c, 0x1a81fa0u);
    g_st64_u(c, 0x7e8u);
    g_st64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_15f1000; }
    c->x[30] = 0x15f1000ull; f_19936c8(c);
L_15f1000:;
    g_addi64(c, 0x83e3u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    rt_blr(c, 28, 0x15f1018u);
    g_ld64_u(c, 0xbe0u);
    if (c->x[0] == 0) { goto L_15f1024; }
    c->x[30] = 0x15f1024ull; f_1993698(c);
L_15f1024:;
    g_ldst_s(c, 0x1a81fa0u);
    g_addi64(c, 0x12b5u);
    if (c->x[0] == 0) { goto L_15f1034; }
    c->x[30] = 0x15f1034ull; f_1993698(c);
L_15f1034:;
    g_lds_u(c, 0x18b8268u);
    g_addi64(c, 0xc8339u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_15f0efc; }
    goto L_15f13b4;
L_15f1048:;
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_15f10f4; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_15f13b4; }
    g_ld32_u(c, 0x97668u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_15f1268; }
    g_lds_u(c, 0x1801268u);
    c->x[9] = (uint32_t)(0x48u);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    c->x[8] = (uint64_t)(c->x[20] + c->x[8]);
    g_ld64_u(c, 0x1500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd09u);
    g_addi64(c, 0x607a8u);
    g_addi64(c, 0x707a1u);
    g_stp64_d(c, 0xe577ffu);
    rt_blr(c, 9, 0x15f1090u);
    g_ldst_s(c, 0x1981fa0u);
    if (c->x[0] == 0) { goto L_15f109c; }
    c->x[30] = 0x15f109cull; f_1993698(c);
L_15f109c:;
    c->x[1] = (uint32_t)(0xffffffffu);
    c->x[0] = (uint32_t)(0u | 0xeu);
    c->x[30] = 0x15f10a8ull; f_17230b0(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15f10ec; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15f10bcu);
    g_lds_u(c, 0x1801268u);
    c->x[9] = (uint32_t)(0x48u);
    c->x[8] = (uint64_t)(c->x[20] + c->x[8] * c->x[9]);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[0]);
    g_ld8_u(c, 0xc108u);
    if ((uint32_t)c->x[8] == 0) { goto L_15f1204; }
    g_ld32_u(c, 0x159a68u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_15f10ec; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x15f10e8ull; f_15efd20(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15f1204; }
L_15f10ec:;
    c->x[20] = (uint32_t)(0u | 0x1fu);
    goto L_15f1208;
L_15f10f4:;
    c->x[20] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x91fu);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_csel(c, 0x20a118u);
    c->x[25] = (uint32_t)(0u | 0x10u);
    c->x[26] = (uint32_t)(0u | 0x1fu);
L_15f110c:;
    g_addi64(c, 0x607a8u);
    g_addi64(c, 0x4c3e3u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x133ffu);
    c->x[30] = 0x15f1128ull; f_15eba58(c);
    g_ldp64_d(c, 0xe976bbu);
    g_ld8_u(c, 0x133e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_15f1178; }
    c->x[22] = (uint32_t)(0u | 0x1fu);
    g_addsub_is(c, 0x2a9fu);
    if (COND_NE(c)) { goto L_15f119c; }
    g_ld32_u(c, 0x98a68u);
    if ((uint32_t)c->x[8] != 0) { goto L_15f119c; }
    g_stp64_d(c, 0xf7ebbu);
    if (c->x[21] == 0) { goto L_15f1180; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15f1158ull; f_19936c8(c);
    c->x[1] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0x383e2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15f1168ull; f_15f2edc(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15f1174ull; f_1993698(c);
    goto L_15f1194;
L_15f1178:;
    c->x[22] = (uint32_t)(0u | 0x10u);
    goto L_15f119c;
L_15f1180:;
    c->x[1] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0x383e2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15f1190ull; f_15f2edc(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_15f1194:;
    (void)(logic32(c, (uint32_t)c->x[22] & 0x1u));
    g_csel(c, 0xe756u);
L_15f119c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d1cu);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15f11b0u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_stp64_d(c, 0xb7ebbu);
    if (c->x[21] == 0) { goto L_15f11c4; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15f11c4ull; f_19936c8(c);
L_15f11c4:;
    g_addi64(c, 0x283e3u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[22]);
    rt_blr(c, 28, 0x15f11dcu);
    g_ld64_u(c, 0x1be0u);
    if (c->x[0] == 0) { goto L_15f11e8; }
    c->x[30] = 0x15f11e8ull; f_1993698(c);
L_15f11e8:;
    if (c->x[21] == 0) { goto L_15f11f4; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15f11f4ull; f_1993698(c);
L_15f11f4:;
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    g_addsub_rs(c, 0x1629fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_15f110c; }
    goto L_15f13b4;
L_15f1204:;
    c->x[20] = (uint32_t)(0u | 0x10u);
L_15f1208:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d16u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15f121cu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldst_s(c, 0x1a01fa8u);
    g_ldst_s(c, 0x1a81fa0u);
    g_st64_u(c, 0x3be8u);
    g_st64_u(c, 0x3fe0u);
    if (c->x[0] == 0) { goto L_15f1238; }
    c->x[30] = 0x15f1238ull; f_19936c8(c);
L_15f1238:;
    g_addi64(c, 0x703e3u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 22, 0x15f1250u);
    g_ld64_u(c, 0x3fe0u);
    if (c->x[0] == 0) { goto L_15f125c; }
    c->x[30] = 0x15f125cull; f_1993698(c);
L_15f125c:;
    g_ldst_s(c, 0x1a81fa0u);
    if (c->x[0] == 0) { goto L_15f1268; }
    c->x[30] = 0x15f1268ull; f_1993698(c);
L_15f1268:;
    g_ld64_u(c, 0x4e269u);
    g_ld64_u(c, 0x4de68u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { goto L_15f1284; }
    c->x[23] = (uint64_t)(0ull | 0ull);
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_15f12a8;
L_15f1284:;
    g_ld64_u(c, 0x4be69u);
    g_ld64_u(c, 0x22129u);
    g_ld32_u(c, 0x108u);
    g_ld64_u(c, 0x529u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 4));
    g_ldp64_d(c, 0x12297u);
    if (c->x[20] == 0) { goto L_15f12a8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x15f12a8ull; f_19936c8(c);
L_15f12a8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d18u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15f12bcu);
    g_ld32_u(c, 0x97668u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x291fu);
    g_stp64_d(c, 0x197e97u);
    g_csel(c, 0x20fff6u);
    if (c->x[20] == 0) { goto L_15f12dc; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x15f12dcull; f_19936c8(c);
L_15f12dc:;
    g_addi64(c, 0x603e3u);
    c->x[4] = (uint32_t)(0u | 0x1fu);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    rt_blr(c, 24, 0x15f12f4u);
    g_ld64_u(c, 0x37e0u);
    if (c->x[0] == 0) { goto L_15f1300; }
    c->x[30] = 0x15f1300ull; f_1993698(c);
L_15f1300:;
    if (c->x[20] == 0) { goto L_15f130c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x15f130cull; f_1993698(c);
L_15f130c:;
    g_ld64_u(c, 0x4ee69u);
    g_ld64_u(c, 0x4ea68u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { goto L_15f1328; }
    c->x[23] = (uint64_t)(0ull | 0ull);
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_15f134c;
L_15f1328:;
    g_ld64_u(c, 0x4be69u);
    g_ld64_u(c, 0x22129u);
    g_ld32_u(c, 0x108u);
    g_ld64_u(c, 0x529u);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 4));
    g_ldp64_d(c, 0x12297u);
    if (c->x[20] == 0) { goto L_15f134c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x15f134cull; f_19936c8(c);
L_15f134c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d18u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15f1360u);
    g_ld32_u(c, 0x97668u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x291fu);
    g_stp64_d(c, 0x157e97u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x20a116u);
    if (c->x[20] == 0) { goto L_15f1384; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x15f1384ull; f_19936c8(c);
L_15f1384:;
    g_addi64(c, 0x503e3u);
    c->x[4] = (uint32_t)(0u | 0x1fu);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    rt_blr(c, 24, 0x15f139cu);
    g_ld64_u(c, 0x2fe0u);
    if (c->x[0] == 0) { goto L_15f13a8; }
    c->x[30] = 0x15f13a8ull; f_1993698(c);
L_15f13a8:;
    if (c->x[20] == 0) { goto L_15f13b4; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x15f13b4ull; f_1993698(c);
L_15f13b4:;
    g_ldp64_d(c, 0x3d7fddu);
    g_ldp64_d(c, 0x397e74u);
    g_ldp64_d(c, 0x357eb6u);
    g_ldp64_d(c, 0x317ef8u);
    g_ldp64_d(c, 0x2d7f3au);
    g_ldp64_d(c, 0x297f7cu);
    g_addi64(c, 0x1003ffu);
    return;
}
static __attribute__((noinline, unused)) void f_15f13d4_c0(Cpu *c);
static __attribute__((noinline, unused)) void f_15f13d4_c1(Cpu *c);
static __attribute__((noinline, unused)) void f_15f13d4_c2(Cpu *c);
static __attribute__((noinline, unused)) void f_15f13d4_c0(Cpu *c) {
    if ((uint32_t)c->pc != 0x15f13d4u) { switch ((uint32_t)c->pc) { case 0x15f1becu: goto L_15f1bec; case 0x15f1c14u: goto L_15f1c14; case 0x15f1c24u: goto L_15f1c24; default: TAIL_CALL(rt_dispatch(c)); } }
L_15f13d4:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_addi64(c, 0x2307ffu);
    g_ld64_r(c, 20, 0x25eea80u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x280u);
    g_ld32_u(c, 0x159a61u);
    c->x[30] = 0x15f140cull; f_13390e0(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15f1420u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15f1428ull; f_15ef8b4(c);
    g_ld32_u(c, 0x159a69u);
    if ((uint32_t)c->x[0] == 0) { goto L_15f15bc; }
    g_ld32_u(c, 0x98a68u);
    if ((uint32_t)c->x[8] != 0) { goto L_15f1950; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_15f1950; }
    g_ld32_u(c, 0x9766au);
    g_ld32_u(c, 0x96a6bu);
    g_addsub_is(c, 0x295fu);
    g_csel(c, 0x20ffecu);
    g_addsub_rs(c, 0x1317fu);
    if (COND_NE(c)) { goto L_15f1690; }
    c->x[21] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x95fu);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_csel(c, 0x202116u);
L_15f1468:;
    c->x[23] = (uint32_t)(0u | 0u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[21]);
L_15f1470:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x15f1488u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d18u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15f149cu);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x607a3u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_stp64_d(c, 0xe977ffu);
    rt_blr(c, 24, 0x15f14b4u);
    g_ldst_s(c, 0x1a81fa0u);
    if (c->x[0] == 0) { goto L_15f14c0; }
    c->x[30] = 0x15f14c0ull; f_1993698(c);
L_15f14c0:;
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + (uint32_t)c->x[22]);
    g_addsub_rs(c, 0x15affu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_15f1470; }
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addsub_rs(c, 0x15abfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_15f1468; }
    g_lds_u(c, 0x1896e68u);
    c->x[8] = (uint64_t)(c->x[19] + (c->x[8] << 2));
    g_lds_u(c, 0x1899108u);
    g_ld64_u(c, 0x4de69u);
    g_ldst_x(c, 0x5b2128u);
    g_ld64_u(c, 0x4be69u);
    g_ld64_u(c, 0x22129u);
    g_ld64_u(c, 0x529u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 60) & 0xfffffffffffffff0ull);
    g_ldst_x(c, 0x1ba120u);
    g_addi64(c, 0x1483e8u);
    c->x[20] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    c->x[30] = 0x15f1510ull; f_1226de4(c);
    g_ld64_u(c, 0xa7e8u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1109u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d16u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15f1530u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0xa7e8u);
    g_ld64_u(c, 0xabe0u);
    g_ldst_s(c, 0x1900fa8u);
    g_ldst_s(c, 0x1980fa0u);
    if (c->x[0] == 0) { goto L_15f154c; }
    c->x[30] = 0x15f154cull; f_19936c8(c);
L_15f154c:;
    g_addi64(c, 0x707a3u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 22, 0x15f1560u);
    g_ldst_s(c, 0x1981fa0u);
    if (c->x[0] == 0) { goto L_15f156c; }
    c->x[30] = 0x15f156cull; f_1993698(c);
L_15f156c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2515u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15f1580u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0xa7e8u);
    g_ld64_u(c, 0xabe0u);
    g_ldst_s(c, 0x1800fa8u);
    g_ldst_s(c, 0x1880fa0u);
    if (c->x[0] == 0) { goto L_15f159c; }
    c->x[30] = 0x15f159cull; f_19936c8(c);
L_15f159c:;
    g_addi64(c, 0x807a2u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 21, 0x15f15acu);
    g_ldst_s(c, 0x1881fa0u);
    if (c->x[0] == 0) { goto L_15f1be4; }
    c->x[30] = 0x15f15b8ull; f_1993698(c);
    goto L_15f1be4;
L_15f15bc:;
    g_addsub_is(c, 0x493fu);
    if (COND_NE(c)) { goto L_15f15cc; }
    g_ld32_u(c, 0x98a68u);
    goto L_15f1958;
L_15f15cc:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2514u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15f15e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x903e2u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x257fffu);
    rt_blr(c, 20, 0x15f15f4u);
    g_ld64_u(c, 0x4fe0u);
    if (c->x[0] == 0) { goto L_15f1600; }
    c->x[30] = 0x15f1600ull; f_1993698(c);
L_15f1600:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2908u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x15f1614u);
    g_ld32_u(c, 0x97668u);
    c->x[20] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0xb927fu);
    g_addsub_is(c, 0x91fu);
    c->x[8] = (uint32_t)(0x9u);
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_csel(c, 0x2135u);
L_15f1630:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x15f1648u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d16u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15f165cu);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x803e3u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_stp64_d(c, 0x217fffu);
    rt_blr(c, 22, 0x15f1674u);
    g_ld64_u(c, 0x47e0u);
    if (c->x[0] == 0) { goto L_15f1680; }
    c->x[30] = 0x15f1680ull; f_1993698(c);
L_15f1680:;
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    g_addsub_rs(c, 0x1569fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_15f1630; }
    c->pc = 0x15f280cu; TAIL_CALL(f_15f13d4_c2(c));
L_15f1690:;
    g_ld32_u(c, 0x9766au);
    g_ld32_u(c, 0x96a6bu);
    g_addsub_is(c, 0x295fu);
    c->x[12] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x20b18cu);
    g_addsub_rs(c, 0x1317fu);
    if (COND_NE(c)) { goto L_15f1950; }
    c->x[22] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x95fu);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_csel(c, 0x202114u);
L_15f16bc:;
    c->x[23] = (uint32_t)(0u | 0u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[22]);
L_15f16c4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x15f16dcu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d18u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15f16f0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x907a3u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_stp64_d(c, 0xdd77ffu);
    rt_blr(c, 24, 0x15f1708u);
    g_ldst_s(c, 0x1781fa0u);
    if (c->x[0] == 0) { goto L_15f1714; }
    c->x[30] = 0x15f1714ull; f_1993698(c);
L_15f1714:;
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + (uint32_t)c->x[20]);
    g_addsub_rs(c, 0x152ffu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_15f16c4; }
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_addsub_rs(c, 0x152dfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_15f16bc; }
    g_lds_u(c, 0x1896e68u);
    c->x[8] = (uint64_t)(c->x[19] + (c->x[8] << 2));
    g_lds_u(c, 0x1899117u);
    g_ld64_u(c, 0x4ea68u);
    c->x[9] = (uint64_t)(ROR64(c->x[23], 61) & 0xfffffffffffffff8ull);
    c->x[21] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    g_ldst_x(c, 0x1b2508u);
    g_ld64_u(c, 0x4be69u);
    g_ld64_u(c, 0x22129u);
    g_ld64_u(c, 0x529u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 60) & 0xfffffffffffffff0ull);
    g_ldst_x(c, 0x1ba120u);
    g_addi64(c, 0x1483e8u);
    c->x[30] = 0x15f1768ull; f_1226de4(c);
    g_ld64_u(c, 0xa7e8u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1109u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d18u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15f1788u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0xa7e8u);
    g_ld64_u(c, 0xabe0u);
    g_ldst_s(c, 0x1600fa8u);
    g_ldst_s(c, 0x1680fa0u);
    if (c->x[0] == 0) { goto L_15f17a4; }
    c->x[30] = 0x15f17a4ull; f_19936c8(c);
L_15f17a4:;
    g_addi64(c, 0xa07a3u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 24, 0x15f17b8u);
    g_ldst_s(c, 0x1681fa0u);
    if (c->x[0] == 0) { goto L_15f17c4; }
    c->x[30] = 0x15f17c4ull; f_1993698(c);
L_15f17c4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2516u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15f17d8u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0xa7e8u);
    g_ld64_u(c, 0xabe0u);
    g_ldst_s(c, 0x1500fa8u);
    g_ldst_s(c, 0x1580fa0u);
    if (c->x[0] == 0) { goto L_15f17f4; }
    c->x[30] = 0x15f17f4ull; f_19936c8(c);
L_15f17f4:;
    g_addi64(c, 0xb07a2u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 22, 0x15f1804u);
    g_ldst_s(c, 0x1581fa0u);
    if (c->x[0] == 0) { goto L_15f1810; }
    c->x[30] = 0x15f1810ull; f_1993698(c);
L_15f1810:;
    g_ld64_u(c, 0x4ea69u);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(c->x[9] + (c->x[23] << 3));
    g_ld8_u(c, 0x1129u);
    g_ld64_u(c, 0x2908u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x20ffe1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15f1834u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15f183cull; f_19935a8(c);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0xa7e0u);
    c->x[30] = 0x15f1848ull; f_1225e70(c);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0xa7e0u);
    c->x[30] = 0x15f1854ull; f_122686c(c);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x15f1868ull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x15f1870ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea198u);
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0x55abfu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x15be8u);
    g_ld64_u(c, 0x6a8u);
    if (c->x[8] == 0) { goto L_15f189c; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_15f18c4; }
L_15f189c:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x15f18a4ull; f_19936c8(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x15f18acull; f_19936e8(c);
    g_ld64_u(c, 0x6a0u);
    g_stp64_d(c, 0x156d5u);
    if (c->x[0] == 0) { goto L_15f18bc; }
    c->x[30] = 0x15f18bcull; f_19936f8(c);
L_15f18bc:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x15f18c4ull; f_1993698(c);
L_15f18c4:;
    g_ld64_u(c, 0xabe0u);
    g_stp64_d(c, 0x537ed5u);
    if (c->x[0] == 0) { goto L_15f18d4; }
    c->x[30] = 0x15f18d4ull; f_1993698(c);
L_15f18d4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d16u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15f18e8u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0xa7e8u);
    g_ld64_u(c, 0xabe0u);
    g_ldst_s(c, 0x1400fa8u);
    g_ldst_s(c, 0x1480fa0u);
    if (c->x[0] == 0) { goto L_15f1904; }
    c->x[30] = 0x15f1904ull; f_19936c8(c);
L_15f1904:;
    g_addi64(c, 0xc07a3u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 22, 0x15f1918u);
    g_ldst_s(c, 0x1481fa0u);
    if (c->x[0] == 0) { goto L_15f1924; }
    c->x[30] = 0x15f1924ull; f_1993698(c);
L_15f1924:;
    g_ld64_u(c, 0x4ea69u);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(c->x[9] + (c->x[23] << 3));
    g_ld8_u(c, 0x1129u);
    g_ld64_u(c, 0x3108u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x20ffe2u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x15f194cu);
    c->pc = 0x15f2800u; TAIL_CALL(f_15f13d4_c2(c));
L_15f1950:;
    g_addsub_is(c, 0x493fu);
    if (COND_NE(c)) { goto L_15f1a94; }
L_15f1958:;
    c->x[8] = (uint64_t)(c->x[19] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 2));
    g_mov64(c, 0x2b6u);
    g_lds_u(c, 0x1801115u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x15f1970ull; f_15f3230(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15f1980u);
    c->x[8] = (uint32_t)(0x48u);
    c->x[8] = (uint64_t)(c->x[22] + c->x[21] * c->x[8]);
    c->x[9] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[0]);
    g_ld8_u(c, 0xc135u);
    g_ld32_u(c, 0x109u);
    g_st32_u(c, 0xb9269u);
    g_ld64_u(c, 0x1500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd09u);
    g_addi64(c, 0x1483e8u);
    g_addi64(c, 0xd07a1u);
    g_stp64_d(c, 0xcd77ffu);
    rt_blr(c, 9, 0x15f19b4u);
    g_ldst_s(c, 0x1381fa0u);
    if (c->x[0] == 0) { goto L_15f19c0; }
    c->x[30] = 0x15f19c0ull; f_1993698(c);
L_15f19c0:;
    if ((uint32_t)c->x[21] == 0) { goto L_15f1b84; }
    g_ldst_s(c, 0x12403bfu);
    g_ld64_u(c, 0x4d668u);
    g_ldst_s(c, 0x1100fa8u);
    g_ld64_u(c, 0x4da60u);
    g_ldst_s(c, 0x1180fa0u);
    if (c->x[0] == 0) { goto L_15f19e0; }
    c->x[30] = 0x15f19e0ull; f_19936c8(c);
L_15f19e0:;
    g_addi64(c, 0xf07a0u);
    g_addi64(c, 0xd47a1u);
    g_addi64(c, 0xd87a2u);
    g_addi64(c, 0xdc7a3u);
    c->x[30] = 0x15f19f4ull; f_11c2b28(c);
    g_ldst_s(c, 0x1181fa0u);
    if (c->x[0] == 0) { goto L_15f1a00; }
    c->x[30] = 0x15f1a00ull; f_1993698(c);
L_15f1a00:;
    g_ldst_s(c, 0x12c13a8u);
    g_ldst_s(c, 0x12813a9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    g_ldst_s(c, 0x12413a9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[8] == 0) { goto L_15f1b7c; }
    g_ld64_u(c, 0x4d668u);
    g_st64_u(c, 0xbbe8u);
    g_ld64_u(c, 0x294u);
    g_ld64_u(c, 0x4da60u);
    g_st64_u(c, 0xbfe0u);
    if (c->x[0] == 0) { goto L_15f1a38; }
    c->x[30] = 0x15f1a38ull; f_19936c8(c);
L_15f1a38:;
    g_ld64_u(c, 0x4be68u);
    g_ld64_u(c, 0x2d02u);
    g_ld64_r(c, 8, 0x25efd10u);
    g_ld64_u(c, 0x103u);
    g_addi64(c, 0x1007a8u);
    g_addi64(c, 0x1703e1u);
    g_mov64(c, 0x280u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x15f1a60ull; f_1338a88(c);
    g_ldp64_d(c, 0xc17528u);
    g_ld64_u(c, 0xabe0u);
    g_stp64_d(c, 0xc177ffu);
    g_stp64_d(c, 0x537d28u);
    if (c->x[0] == 0) { goto L_15f1a84; }
    c->x[30] = 0x15f1a78ull; f_1993698(c);
    g_ldst_s(c, 0x1081fa0u);
    if (c->x[0] == 0) { goto L_15f1a84; }
    c->x[30] = 0x15f1a84ull; f_1993698(c);
L_15f1a84:;
    g_ld64_u(c, 0xbfe0u);
    if (c->x[0] == 0) { goto L_15f1b84; }
    c->x[30] = 0x15f1a90ull; f_1993698(c);
    goto L_15f1b84;
L_15f1a94:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x15f1a9cull; f_15ef8b4(c);
    g_addsub_is(c, 0x281fu);
    if (COND_LE(c)) { goto L_15f1ab4; }
    g_lds_u(c, 0x1896e68u);
    c->x[8] = (uint64_t)(c->x[19] + (c->x[8] << 2));
    g_ld32_u(c, 0x99108u);
    goto L_15f1ab8;
L_15f1ab4:;
    c->x[8] = (uint32_t)(0u | 0u);
L_15f1ab8:;
    g_ld32_u(c, 0x97669u);
    g_addsub_is(c, 0x93fu);
    c->x[9] = (uint32_t)(0u | 0x2u);
    g_csel(c, 0x202534u);
    g_lds_u(c, 0x1896a69u);
    c->x[10] = (uint32_t)(0xc8u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[9] * c->x[10]);
    c->x[8] = (uint64_t)(c->x[9] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 2));
    g_ld64_u(c, 0x269u);
    g_lds_u(c, 0x1801116u);
    g_ld64_u(c, 0x929u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x15f1aecu);
    g_mov64(c, 0x2c9u);
    c->x[8] = (uint32_t)(0x48u);
    c->x[10] = (uint64_t)(c->x[21] + c->x[9] * c->x[8]);
    c->x[8] = (uint64_t)(c->x[10] + (uint64_t)(int64_t)(int32_t)c->x[0]);
    g_ld8_u(c, 0xc108u);
    g_st32_u(c, 0xfe8u);
    g_ld32_u(c, 0x148u);
    g_st32_u(c, 0xb9268u);
    g_st64_u(c, 0x27eau);
    g_ld32_u(c, 0x148u);
    g_stp64_d(c, 0x177d35u);
    g_st32_u(c, 0x7ff4u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_15f1c04; }
    g_ld64_r(c, 8, 0x25ea198u);
    g_mov64(c, 0x2abu);
    g_mov64(c, 0x12cu);
    c->x[9] = (uint32_t)(0x48u);
    g_addi64(c, 0x1203eau);
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[10] | 0x4ull);
    g_st64_u(c, 0xbeau);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x23e8u);
    c->x[8] = (uint64_t)(c->x[11] + c->x[12] * c->x[9]);
    g_addi64(c, 0x8109u);
    g_st64_u(c, 0x1fe9u);
    g_addi64(c, 0x18109u);
    g_st64_u(c, 0x1be9u);
    g_addi64(c, 0x20109u);
    g_st64_u(c, 0x17e9u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x2811au);
    g_st64_u(c, 0x13e9u);
    goto L_15f1c24;
L_15f1b7c:;
    c->x[21] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x2d127fu);
L_15f1b84:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2516u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15f1b98u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x537c08u);
    g_stp64_d(c, 0x597c08u);
    if (c->x[0] == 0) { goto L_15f1bac; }
    c->x[30] = 0x15f1bacull; f_19936c8(c);
L_15f1bac:;
    g_addi64(c, 0x1603e2u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 22, 0x15f1bbcu);
    g_ld64_u(c, 0xb7e0u);
    if (c->x[0] == 0) { goto L_15f1bc8; }
    c->x[30] = 0x15f1bc8ull; f_1993698(c);
L_15f1bc8:;
    c->x[1] = (uint32_t)(0xffffffffu);
    c->x[0] = (uint32_t)(0u | 0xeu);
    c->x[30] = 0x15f1bd4ull; f_17230b0(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15f1be4; }
    if ((uint32_t)c->x[21] == 0) { goto L_15f1bf8; }
    g_ld8_u(c, 0x2d1268u);
    if ((uint32_t)c->x[8] == 0) { goto L_15f1bf8; }
L_15f1be4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2908u);
L_15f1bec:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->pc = 0x15f27fcu; TAIL_CALL(f_15f13d4_c2(c));
L_15f1bf8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2908u);
    c->pc = 0x15f27f4u; TAIL_CALL(f_15f13d4_c2(c));
L_15f1c04:;
    c->x[8] = (uint32_t)(0x48u);
    c->x[8] = (uint64_t)(c->x[21] + c->x[9] * c->x[8]);
    g_addi64(c, 0x2811au);
    c->pc = 0x15f22f8u; TAIL_CALL(f_15f13d4_c1(c));
L_15f1c14:;
    c->x[22] = (uint32_t)(0xffffffffu);
    g_mov64(c, 0x360u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->pc = 0x15f1eb4u; TAIL_CALL(f_15f13d4_c1(c));
L_15f1c24:;
    g_ld64_u(c, 0x1fe8u);
    g_ld64_u(c, 0x108u);
    c->x[9] = (uint64_t)(ROR64(c->x[21], 62) & 0xfffffffffffffffcull);
    g_ldst_x(c, 0x1b2519u);
    g_ld64_u(c, 0x1be8u);
    g_ld64_u(c, 0x108u);
    g_ldst_x(c, 0x1b2518u);
    g_ld64_u(c, 0x17e8u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_15f1c54; }
    g_ldst_x(c, 0x5bd517u);
    goto L_15f1c58;
L_15f1c54:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_15f1c58:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x15f1c60ull; f_120a3c4(c);
    g_mov64(c, 0x16u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15f1c6cull; f_19935a8(c);
    g_ld64_u(c, 0x13e8u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x2c1u);
    g_ldst_x(c, 0x5b5502u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_mov64(c, 0x1bu);
    g_st32_u(c, 0x73f8u);
    c->x[30] = 0x15f1c8cull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x15f1c94ull; f_19935a8(c);
    g_ld64_u(c, 0x23e8u);
    g_mov64(c, 0x18u);
    g_stp64_d(c, 0x163e8u);
    g_ld64_u(c, 0x768u);
    g_stp64_d(c, 0x5637fu);
    if (c->x[8] == 0) { goto L_15f1cb8; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_15f1ce0; }
L_15f1cb8:;
    g_mov64(c, 0x300u);
    c->x[30] = 0x15f1cc0ull; f_19936c8(c);
    g_mov64(c, 0x300u);
    c->x[30] = 0x15f1cc8ull; f_19936e8(c);
    g_ld64_u(c, 0x760u);
    g_stp64_d(c, 0x16f1bu);
    if (c->x[0] == 0) { goto L_15f1cd8; }
    c->x[30] = 0x15f1cd8ull; f_19936f8(c);
L_15f1cd8:;
    g_mov64(c, 0x300u);
    c->x[30] = 0x15f1ce0ull; f_1993698(c);
L_15f1ce0:;
    g_st32_u(c, 0x6bf9u);
    if (c->x[23] == 0) { c->pc = 0x15f1d64u; TAIL_CALL(f_15f13d4_c1(c)); }
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x15f1cf0ull; f_19935a8(c);
    g_mov64(c, 0x1cu);
    g_stp64_d(c, 0x373ffu);
    g_st64_u(c, 0x39fu);
    g_ld64_r(c, 8, 0x25ebc20u);
    g_ld64_u(c, 0x116u);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0xa7ffu);
    g_stp64_d(c, 0x557fffu);
    c->x[30] = 0x15f1d18ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x1483e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x15f1d28ull; f_19935f8(c);
    g_ldp64_d(c, 0x37128u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { c->pc = 0x15f1d6cu; TAIL_CALL(f_15f13d4_c1(c)); }
    c->pc = 0x15f1d34u; TAIL_CALL(f_15f13d4_c1(c));
}
static __attribute__((noinline, unused)) void f_15f13d4_c1(Cpu *c) {
    if ((uint32_t)c->pc != 0x15f1d34u) { switch ((uint32_t)c->pc) { case 0x15f1d64u: goto L_15f1d64; case 0x15f1d6cu: goto L_15f1d6c; case 0x15f1eb4u: goto L_15f1eb4; case 0x15f22f8u: goto L_15f22f8; case 0x15f234cu: goto L_15f234c; case 0x15f2358u: goto L_15f2358; default: TAIL_CALL(rt_dispatch(c)); } }
L_15f1d34:;
    g_ld64_u(c, 0xafe9u);
    g_st64_u(c, 0x909u);
    g_ld64_u(c, 0xabe9u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0xa7e9u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x788u);
    g_addi64(c, 0x18108u);
    g_st64_u(c, 0xa7ffu);
    g_stp64_d(c, 0x557fffu);
    g_st64_u(c, 0x788u);
    goto L_15f1d78;
L_15f1d64:;
    g_mov64(c, 0x31cu);
    goto L_15f1ea0;
L_15f1d6c:;
    g_addi64(c, 0x1483e1u);
    g_mov64(c, 0x380u);
    c->x[30] = 0x15f1d78ull; f_101539c(c);
L_15f1d78:;
    g_addi64(c, 0x1483e0u);
    c->x[30] = 0x15f1d80ull; f_1993608(c);
    g_st64_u(c, 0xafffu);
    g_ld64_r(c, 8, 0x25f0618u);
    g_ld64_u(c, 0x116u);
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0x537fffu);
    c->x[30] = 0x15f1d9cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x1483e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x15f1dacull; f_19935f8(c);
    g_ldp64_d(c, 0x37128u);
    g_addsub_rs(c, 0x1a51fu);
    g_st64_u(c, 0x2bfbu);
    if (COND_CS(c)) { goto L_15f1dec; }
    g_ld64_u(c, 0xafe9u);
    g_st64_u(c, 0x909u);
    g_ld64_u(c, 0xabe9u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0xa7e9u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x788u);
    g_addi64(c, 0x18108u);
    g_st64_u(c, 0xa7ffu);
    g_stp64_d(c, 0x557fffu);
    g_st64_u(c, 0x788u);
    goto L_15f1df8;
L_15f1dec:;
    g_addi64(c, 0x1483e1u);
    g_mov64(c, 0x380u);
    c->x[30] = 0x15f1df8ull; f_101539c(c);
L_15f1df8:;
    g_addi64(c, 0x1483e0u);
    c->x[30] = 0x15f1e00ull; f_1993608(c);
    c->x[22] = (uint32_t)(0u | 0u);
L_15f1e04:;
    c->x[25] = (uint32_t)(0u | 0u);
L_15f1e08:;
    g_ld64_u(c, 0x340u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[25]);
    rt_blr(c, 8, 0x15f1e20u);
    g_mov64(c, 0x1bu);
    if (c->x[27] == 0) { goto L_15f1e4c; }
    g_mov64(c, 0x360u);
    c->x[30] = 0x15f1e30ull; f_122683c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15f1e4c; }
    g_mov64(c, 0x360u);
    c->x[30] = 0x15f1e3cull; f_122684c(c);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x382u);
    c->x[30] = 0x15f1e48ull; f_10a993c(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15f1e74; }
L_15f1e4c:;
    c->x[25] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    g_addsub_rs(c, 0x1533fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_15f1e08; }
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_addsub_rs(c, 0x152dfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_15f1e04; }
    g_ld32_u(c, 0x6bf9u);
    g_ld64_u(c, 0x2bfbu);
    g_mov64(c, 0x31cu);
    goto L_15f1ea0;
L_15f1e74:;
    g_addi64(c, 0x1483e8u);
    g_mov64(c, 0x360u);
    c->x[30] = 0x15f1e80ull; f_1226de4(c);
    g_ldp64_d(c, 0x537f9bu);
    g_mov64(c, 0x300u);
    g_stp64_d(c, 0x537fffu);
    c->x[30] = 0x15f1e90ull; f_1993698(c);
    g_ld64_u(c, 0xabe0u);
    if (c->x[0] == 0) { goto L_15f1e9c; }
    c->x[30] = 0x15f1e9cull; f_1993698(c);
L_15f1e9c:;
    g_ld32_u(c, 0x6bf9u);
L_15f1ea0:;
    g_ld32_u(c, 0x73f6u);
    g_addsub_is(c, 0x22dfu);
    if (COND_EQ(c)) { goto L_15f1ebc; }
    g_mov64(c, 0x360u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15f1eb4:;
    c->x[30] = 0x15f1eb8ull; f_122731c(c);
    goto L_15f1fe8;
L_15f1ebc:;
    g_ld64_r(c, 8, 0x25eaab8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15f1eccull; f_13ceb30(c);
    g_addsub_rs(c, 0x1033fu);
    if (COND_NE(c)) { goto L_15f1ee8; }
    c->x[8] = (uint32_t)(0xffffffffu);
    c->x[0] = (uint32_t)(0x52c60000u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xdf2eu);
    goto L_15f1fe8;
L_15f1ee8:;
    g_ld64_r(c, 8, 0x25ea7a8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15f1ef8ull; f_13ceb30(c);
    g_addsub_rs(c, 0x1033fu);
    if (COND_NE(c)) { goto L_15f1f14; }
    c->x[8] = (uint32_t)(0xffffffffu);
    c->x[0] = (uint32_t)(0xa4fb0000u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0xd60eu);
    goto L_15f1fe8;
L_15f1f14:;
    g_ld64_r(c, 8, 0x25eaaf0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15f1f24ull; f_120a304(c);
    g_addsub_rs(c, 0x1033fu);
    if (COND_NE(c)) { goto L_15f1f3c; }
    c->x[0] = (uint32_t)(0x86f40000u);
    c->x[22] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x8c5au);
    goto L_15f1fe8;
L_15f1f3c:;
    g_ld64_r(c, 8, 0x25eade8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15f1f4cull; f_13ceb30(c);
    g_addsub_rs(c, 0x1033fu);
    if (COND_NE(c)) { goto L_15f1f68; }
    c->x[8] = (uint32_t)(0xffffffffu);
    c->x[0] = (uint32_t)(0x6bb70000u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x7edeu);
    goto L_15f1fe8;
L_15f1f68:;
    g_ld64_r(c, 8, 0x25eb2b8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15f1f78ull; f_13ceb30(c);
    g_addsub_rs(c, 0x1033fu);
    if (COND_NE(c)) { goto L_15f1f94; }
    c->x[8] = (uint32_t)(0xffffffffu);
    c->x[0] = (uint32_t)(0xf36c0000u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x79edu);
    goto L_15f1fe8;
L_15f1f94:;
    g_ld64_r(c, 8, 0x25eb038u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15f1fa4ull; f_13ceb30(c);
    g_addsub_rs(c, 0x1033fu);
    if (COND_NE(c)) { goto L_15f1fc0; }
    c->x[8] = (uint32_t)(0xffffffffu);
    c->x[0] = (uint32_t)(0xd2630000u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x1070u);
    goto L_15f1fe8;
L_15f1fc0:;
    g_ld64_r(c, 8, 0x25eb218u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15f1fd0ull; f_13ceb30(c);
    g_addsub_rs(c, 0x1033fu);
    if (COND_NE(c)) { c->pc = 0x15f1c14u; TAIL_CALL(f_15f13d4_c0(c)); }
    c->x[8] = (uint32_t)(0xffffffffu);
    c->x[0] = (uint32_t)(0x48000000u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x8e1au);
L_15f1fe8:;
    if (c->x[23] == 0) { goto L_15f20b4; }
    g_st32_u(c, 0x73f6u);
    g_ld64_u(c, 0x4be68u);
    g_st64_u(c, 0x9fe8u);
    g_ld64_u(c, 0x4c260u);
    g_st64_u(c, 0xa3e0u);
    if (c->x[0] == 0) { goto L_15f2008; }
    c->x[30] = 0x15f2008ull; f_19936c8(c);
L_15f2008:;
    g_addi64(c, 0x1383e1u);
    g_mov64(c, 0x360u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x15f2018ull; f_1229318(c);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0xa3e0u);
    if (c->x[0] == 0) { goto L_15f2028; }
    c->x[30] = 0x15f2028ull; f_1993698(c);
L_15f2028:;
    g_ldp64_d(c, 0x16128u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 5) & 0x7ffffffffffffffull);
    g_addsub_is(c, 0x491fu);
    if (COND_LT(c)) { goto L_15f20d8; }
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[30] = 0x15f2044ull; f_19935a8(c);
    g_mov64(c, 0x17u);
    g_stp64_d(c, 0x35fffu);
    g_st64_u(c, 0x2ffu);
    g_ldp64_d(c, 0x16116u);
    g_st64_u(c, 0x2bfbu);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_NE(c)) { goto L_15f2124; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x15f2068ull; f_19936b8(c);
    g_mov64(c, 0x2fbu);
    g_ld64_u(c, 0x316u);
    g_ldst_s(c, 0x8df79u);
    g_mov64(c, 0x369u);
    g_ldst_s(c, 0x8dd28u);
    g_addsub_rs(c, 0x1a33fu);
    g_st64_u(c, 0xfe9u);
    if (COND_EQ(c)) { goto L_15f2130; }
    g_mov64(c, 0x320u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x15f2094ull; f_1993638(c);
    g_ld16_u(c, 0x3ac8u);
    g_st16_u(c, 0x3b28u);
    g_ld32_u(c, 0x1ac8u);
    g_st32_u(c, 0x1b28u);
    g_ld64_u(c, 0x368u);
    g_addi64(c, 0x20108u);
    g_st64_u(c, 0x368u);
    goto L_15f213c;
L_15f20b4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4114u);
    c->x[30] = 0x15f20c0ull; f_144c6ec(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 20, 0x15f20d0u);
    g_ld32_u(c, 0x7ff4u);
    goto L_15f2254;
L_15f20d8:;
    c->x[8] = (uint32_t)(0x14u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[21] * c->x[8]);
    g_addi64(c, 0xb98118u);
    g_addi64(c, 0x1203e8u);
    g_mov64(c, 0x360u);
    c->x[30] = 0x15f20f0ull; f_1228894(c);
    g_ld8_u(c, 0x483e8u);
    g_ld64_u(c, 0x9be9u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_ld64_u(c, 0xbe8u);
    c->x[2] = 0x1cb5468ull;
    c->x[1] = (uint32_t)(0u | 0x80u);
    g_mov64(c, 0x300u);
    g_csel(c, 0x82503u);
    c->x[30] = 0x15f2118ull; f_19938c8(c);
    g_addi64(c, 0x1203e0u);
    c->x[30] = 0x15f2120ull; f_1993608(c);
    goto L_15f2238;
L_15f2124:;
    g_addi64(c, 0x82fbu);
    g_addi64(c, 0x102e8u);
    g_st64_u(c, 0xfe8u);
L_15f2130:;
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x15f213cull; f_122b9ec(c);
L_15f213c:;
    g_ldp64_d(c, 0x16119u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[25]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[8], 5) & 0x7ffffffffffffffull));
    g_addsub_is(c, 0x4d1fu);
    if (COND_CS(c)) { goto L_15f215c; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x15f2158ull; f_19936b8(c);
    g_ld64_u(c, 0x319u);
L_15f215c:;
    g_ld64_u(c, 0xfe8u);
    g_ld64_u(c, 0x376u);
    g_addi64(c, 0x20321u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_EQ(c)) { goto L_15f219c; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x15f217cull; f_1993638(c);
    g_ld16_u(c, 0x7b28u);
    g_st16_u(c, 0x3ac8u);
    g_ld32_u(c, 0x3b28u);
    g_st32_u(c, 0x1ac8u);
    g_ld64_u(c, 0x368u);
    g_addi64(c, 0x20109u);
    g_st64_u(c, 0x369u);
    goto L_15f21a8;
L_15f219c:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x15f21a4ull; f_122b9ec(c);
    g_ld64_u(c, 0x369u);
L_15f21a8:;
    g_ld32_u(c, 0x6bf9u);
    g_ld64_u(c, 0x2e8u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { goto L_15f21c4; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x15f21c0ull; f_19936b8(c);
    g_ld64_u(c, 0x2e8u);
L_15f21c4:;
    c->x[9] = (uint32_t)(0x14u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[21] * c->x[9]);
    g_ld8_u(c, 0x10au);
    if (((c->x[10] >> 0) & 1) != 0) { goto L_15f21dc; }
    g_addi64(c, 0x4116u);
    goto L_15f21e0;
L_15f21dc:;
    g_ld64_u(c, 0x916u);
L_15f21e0:;
    g_addi64(c, 0xb98138u);
    g_ld64_u(c, 0x369u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[9], 5) & 0x7ffffffffffffffull));
    g_addsub_is(c, 0x4d3fu);
    if (COND_CS(c)) { goto L_15f2204; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x15f2200ull; f_19936b8(c);
    g_ld64_u(c, 0x2e8u);
L_15f2204:;
    g_mov64(c, 0x109u);
    g_ld64_u(c, 0x2bfbu);
    g_ldst_s(c, 0x20d12au);
    if (((c->x[10] >> 0) & 1) != 0) { goto L_15f221c; }
    g_addi64(c, 0x4124u);
    goto L_15f2220;
L_15f221c:;
    g_ld64_u(c, 0x1904u);
L_15f2220:;
    c->x[2] = (uint64_t)(0x1cc4000ull);
    c->x[1] = (uint32_t)(0u | 0x80u);
    g_mov64(c, 0x300u);
    g_addi64(c, 0x5d0042u);
    g_mov64(c, 0x2c3u);
    c->x[30] = 0x15f2238ull; f_19938c8(c);
L_15f2238:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4108u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x302u);
    rt_blr(c, 8, 0x15f2250u);
    g_ld32_u(c, 0x73f6u);
L_15f2254:;
    g_addsub_is(c, 0x22dfu);
    c->x[9] = (uint32_t)((uint32_t)c->x[25] | 0x2u);
    g_csel(c, 0x5be8u);
    g_addsub_is(c, 0x2b693fu);
    c->x[9] = (uint32_t)(0u | 0xffu);
    g_csel(c, 0x2121u);
    g_mov64(c, 0x360u);
    c->x[30] = 0x15f2274ull; f_1226874(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3917u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15f2288u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_stp64_d(c, 0x457f9bu);
    if (c->x[28] == 0) { goto L_15f229c; }
    g_mov64(c, 0x380u);
    c->x[30] = 0x15f229cull; f_19936c8(c);
L_15f229c:;
    g_addi64(c, 0x1103e3u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 23, 0x15f22b0u);
    g_ld64_u(c, 0x8fe0u);
    if (c->x[0] == 0) { goto L_15f22bc; }
    c->x[30] = 0x15f22bcull; f_1993698(c);
L_15f22bc:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3d08u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x15f22d4u);
    if (c->x[28] == 0) { goto L_15f22e0; }
    g_mov64(c, 0x380u);
    c->x[30] = 0x15f22e0ull; f_1993698(c);
L_15f22e0:;
    g_ld64_u(c, 0x27e8u);
    g_lds_u(c, 0x1800108u);
    g_addi64(c, 0x12b5u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_LT(c)) { c->pc = 0x15f1c24u; TAIL_CALL(f_15f13d4_c0(c)); }
    g_ld64_u(c, 0x2ff5u);
L_15f22f8:;
    g_st64_u(c, 0x2bfau);
    g_ld64_u(c, 0x340u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd09u);
    g_addi64(c, 0x1483e8u);
    g_addi64(c, 0x1003e1u);
    g_stp64_d(c, 0x417fffu);
    rt_blr(c, 9, 0x15f2318u);
    g_ld64_u(c, 0x87e0u);
    if (c->x[0] == 0) { goto L_15f2324; }
    c->x[30] = 0x15f2324ull; f_1993698(c);
L_15f2324:;
    g_ld64_r(c, 8, 0x25ea198u);
    g_ld64_u(c, 0x33e9u);
    c->x[11] = (uint32_t)(0x48u);
    c->x[9] = (uint64_t)(c->x[21] + c->x[9] * c->x[11]);
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3be8u);
    g_addi64(c, 0x38135u);
L_15f234c:;
    c->x[23] = (uint64_t)(0ull | 0ull);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_st64_u(c, 0x37f6u);
L_15f2358:;
    g_ld64_u(c, 0x2a8u);
    g_ldst_x(c, 0x5b5908u);
    if ((uint32_t)c->x[8] == 0) { goto L_15f237c; }
    c->x[26] = (uint32_t)((uint32_t)c->x[8] & 0xffffffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[26] | 0x2u);
    g_addsub_is(c, 0x2b693fu);
    if (COND_NE(c)) { goto L_15f23f8; }
    c->x[27] = (uint32_t)(0u | 0xffu);
    goto L_15f2424;
L_15f237c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x15f2394u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d14u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15f23a8u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0xd03e3u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_stp64_d(c, 0x357fffu);
    rt_blr(c, 20, 0x15f23c0u);
    g_ld64_u(c, 0x6fe0u);
    if (c->x[0] == 0) { goto L_15f23cc; }
    c->x[30] = 0x15f23ccull; f_1993698(c);
L_15f23cc:;
    g_ld64_u(c, 0x4d660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    g_addi64(c, 0xc03e2u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_stp64_d(c, 0x317fffu);
    rt_blr(c, 8, 0x15f23e8u);
    g_ld64_u(c, 0x67e0u);
    g_ld32_u(c, 0x7ff4u);
    if (c->x[0] != 0) { c->pc = 0x15f2664u; TAIL_CALL(f_15f13d4_c2(c)); }
    c->pc = 0x15f2668u; TAIL_CALL(f_15f13d4_c2(c));
L_15f23f8:;
    g_ld64_u(c, 0xa7e0u);
    c->x[20] = (uint32_t)(ROR32((uint32_t)c->x[8], 24) & 0xffu);
    c->x[30] = 0x15f2404ull; f_1225e70(c);
    g_ld64_r(c, 8, 0x25ed880u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    c->x[8] = (uint32_t)(0x15fu);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[26], (uint32_t)c->x[8]); else c->nzcv = 0x0ull;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x511bu);
L_15f2424:;
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x15f242cull; f_19935a8(c);
    g_mov64(c, 0x19u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[30] = 0x15f2438ull; f_120a3c4(c);
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x320u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[30] = 0x15f244cull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x15f2454ull; f_19935a8(c);
    g_ld64_u(c, 0x3be8u);
    g_mov64(c, 0x1bu);
    g_stp64_d(c, 0x16fe8u);
    g_ld64_u(c, 0x728u);
    g_stp64_d(c, 0x56f3fu);
    if (c->x[8] == 0) { goto L_15f2478; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_15f24a0; }
L_15f2478:;
    g_mov64(c, 0x360u);
    c->x[30] = 0x15f2480ull; f_19936c8(c);
    g_mov64(c, 0x360u);
    c->x[30] = 0x15f2488ull; f_19936e8(c);
    g_ld64_u(c, 0x720u);
    g_stp64_d(c, 0x16779u);
    if (c->x[0] == 0) { goto L_15f2498; }
    c->x[30] = 0x15f2498ull; f_19936f8(c);
L_15f2498:;
    g_mov64(c, 0x360u);
    c->x[30] = 0x15f24a0ull; f_1993698(c);
L_15f24a0:;
    g_ld32_u(c, 0x159a68u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_15f24d8; }
    g_ld64_u(c, 0x50e68u);
    if (c->x[8] == 0) { goto L_15f2530; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x15f24bcull; f_1225e70(c);
    g_mov64(c, 0x1au);
    g_ld64_u(c, 0x50e60u);
    c->x[30] = 0x15f24c8ull; f_1225e70(c);
    g_addsub_rs(c, 0x1835fu);
    if (COND_EQ(c)) { goto L_15f2538; }
    g_mov64(c, 0x37au);
    goto L_15f2554;
L_15f24d8:;
    g_ld64_u(c, 0x2be8u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_ld64_u(c, 0x37e1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    rt_blr(c, 8, 0x15f24f4u);
    g_mov64(c, 0x1au);
    if (c->x[26] == 0) { goto L_15f2530; }
    g_mov64(c, 0x340u);
    c->x[30] = 0x15f2504ull; f_122683c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15f2530; }
    g_addi64(c, 0x1007a8u);
    g_mov64(c, 0x340u);
    c->x[30] = 0x15f2514ull; f_1226de4(c);
    g_ldp64_d(c, 0xc17759u);
    g_mov64(c, 0x360u);
    g_stp64_d(c, 0xc177ffu);
    c->x[30] = 0x15f2524ull; f_1993698(c);
    g_ldst_s(c, 0x1081fa0u);
    if (c->x[0] != 0) { goto L_15f2550; }
    goto L_15f2554;
L_15f2530:;
    g_mov64(c, 0x37au);
    goto L_15f2554;
L_15f2538:;
    g_ld64_u(c, 0x50e79u);
    g_ld64_u(c, 0x5127au);
    if (c->x[26] == 0) { goto L_15f254c; }
    g_mov64(c, 0x340u);
    c->x[30] = 0x15f254cull; f_19936c8(c);
L_15f254c:;
    g_mov64(c, 0x360u);
L_15f2550:;
    c->x[30] = 0x15f2554ull; f_1993698(c);
L_15f2554:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d14u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15f2568u);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_stp64_d(c, 0x3d7f59u);
    if (c->x[26] == 0) { goto L_15f257c; }
    g_mov64(c, 0x340u);
    c->x[30] = 0x15f257cull; f_19936c8(c);
L_15f257c:;
    g_addi64(c, 0xf03e3u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    rt_blr(c, 20, 0x15f2590u);
    g_ld64_u(c, 0x7fe0u);
    if (c->x[0] == 0) { goto L_15f259c; }
    c->x[30] = 0x15f259cull; f_1993698(c);
L_15f259c:;
    g_ld64_u(c, 0x4d67bu);
    g_ld64_u(c, 0x368u);
    g_ld64_u(c, 0x2914u);
    g_stp64_d(c, 0x397f59u);
    if (c->x[26] == 0) { goto L_15f25b8; }
    g_mov64(c, 0x340u);
    c->x[30] = 0x15f25b8ull; f_19936c8(c);
L_15f25b8:;
    g_addi64(c, 0xe03e2u);
    g_mov64(c, 0x360u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    rt_blr(c, 20, 0x15f25c8u);
    g_ld64_u(c, 0x77e0u);
    if (c->x[0] == 0) { goto L_15f25d4; }
    c->x[30] = 0x15f25d4ull; f_1993698(c);
L_15f25d4:;
    c->x[0] = (uint32_t)(0u | 0xeu);
    c->x[1] = (uint32_t)(0xffffffffu);
    c->x[30] = 0x15f25e0ull; f_17230b0(c);
    g_ld32_u(c, 0x7ff4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15f25f4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    c->pc = 0x15f264cu; TAIL_CALL(f_15f13d4_c2(c));
L_15f25f4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15f2604u);
    g_ld64_u(c, 0x33e8u);
    c->x[9] = (uint32_t)(0x48u);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    g_ld64_u(c, 0x2fe9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    c->x[9] = (uint64_t)(c->x[22] & 0xffffffffull);
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(int64_t)(int32_t)c->x[0] << 1));
    g_ld16_u(c, 0x8108u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    if ((uint32_t)c->x[9] == 0) { c->pc = 0x15f264cu; TAIL_CALL(f_15f13d4_c2(c)); }
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->pc = 0x15f2658u; TAIL_CALL(f_15f13d4_c2(c));
}
static __attribute__((noinline, unused)) void f_15f13d4_c2(Cpu *c) {
    if ((uint32_t)c->pc != 0x15f264cu) { switch ((uint32_t)c->pc) { case 0x15f2658u: goto L_15f2658; case 0x15f2664u: goto L_15f2664; case 0x15f2668u: goto L_15f2668; case 0x15f27f4u: goto L_15f27f4; case 0x15f27fcu: goto L_15f27fc; case 0x15f2800u: goto L_15f2800; case 0x15f280cu: goto L_15f280c; default: TAIL_CALL(rt_dispatch(c)); } }
L_15f264c:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[2] = (uint32_t)(0u | 0u);
L_15f2658:;
    rt_blr(c, 8, 0x15f265cu);
    if (c->x[26] == 0) { goto L_15f2668; }
    g_mov64(c, 0x340u);
L_15f2664:;
    c->x[30] = 0x15f2668ull; f_1993698(c);
L_15f2668:;
    g_addi64(c, 0x12f7u);
    g_addi64(c, 0x32d6u);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + (uint32_t)c->x[20]);
    g_addsub_rs(c, 0x1f2ffu);
    if (COND_LT(c)) { c->pc = 0x15f2358u; TAIL_CALL(f_15f13d4_c1(c)); }
    g_ld64_u(c, 0x37f6u);
    g_addi64(c, 0x12d6u);
    g_addsub_rs(c, 0x1f2dfu);
    if (COND_LT(c)) { c->pc = 0x15f234cu; TAIL_CALL(f_15f13d4_c1(c)); }
    g_ld32_u(c, 0xfe9u);
    g_ld32_u(c, 0x159a68u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x207ff5u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_15f2750; }
    g_ld32_u(c, 0x98a68u);
    if ((uint32_t)c->x[8] == 0) { goto L_15f2750; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x15f26b4ull; f_15efd20(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15f2728; }
    g_ld64_r(c, 8, 0x25eaae0u);
    g_ld64_u(c, 0x114u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd16u);
    g_ld64_u(c, 0x4d668u);
    g_st64_u(c, 0x5be8u);
    g_ld64_u(c, 0x4da60u);
    g_st64_u(c, 0x5fe0u);
    if (c->x[0] == 0) { goto L_15f26e4; }
    c->x[30] = 0x15f26e4ull; f_19936c8(c);
L_15f26e4:;
    g_addi64(c, 0x1007a8u);
    g_addi64(c, 0xb03e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 22, 0x15f26f4u);
    g_ldp64_d(c, 0xc17528u);
    g_ld64_u(c, 0xabe0u);
    g_stp64_d(c, 0xc177ffu);
    g_stp64_d(c, 0x537d28u);
    if (c->x[0] == 0) { goto L_15f2718; }
    c->x[30] = 0x15f270cull; f_1993698(c);
    g_ldst_s(c, 0x1081fa0u);
    if (c->x[0] == 0) { goto L_15f2718; }
    c->x[30] = 0x15f2718ull; f_1993698(c);
L_15f2718:;
    g_ld64_u(c, 0x5fe0u);
    if (c->x[0] == 0) { goto L_15f2750; }
    c->x[30] = 0x15f2724ull; f_1993698(c);
    goto L_15f2750;
L_15f2728:;
    g_ld64_u(c, 0x50e75u);
    g_ld64_u(c, 0x51274u);
    if (c->x[20] == 0) { goto L_15f273c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x15f273cull; f_19936c8(c);
L_15f273c:;
    g_ld64_u(c, 0xabe0u);
    g_stp64_d(c, 0x537e95u);
    if (c->x[0] == 0) { goto L_15f274c; }
    c->x[30] = 0x15f274cull; f_1993698(c);
L_15f274c:;
    c->x[21] = (uint32_t)(0u | 0u);
L_15f2750:;
    g_ld64_u(c, 0xa7e0u);
    c->x[30] = 0x15f2758ull; f_1225e70(c);
    g_ld64_r(c, 8, 0x25ed7c8u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_15f2788; }
    g_ld64_u(c, 0xa7e0u);
    c->x[30] = 0x15f2774ull; f_1225e70(c);
    g_ld64_r(c, 8, 0x25eb780u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_15f2794; }
L_15f2788:;
    g_ld64_u(c, 0xa7e0u);
    c->x[1] = (uint32_t)(0u | 0xffu);
    c->x[30] = 0x15f2794ull; f_1226874(c);
L_15f2794:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2516u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15f27a8u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldp64_d(c, 0x537c08u);
    g_stp64_d(c, 0x297c08u);
    if (c->x[0] == 0) { goto L_15f27bc; }
    c->x[30] = 0x15f27bcull; f_19936c8(c);
L_15f27bc:;
    g_addi64(c, 0xa03e2u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 22, 0x15f27ccu);
    g_ld64_u(c, 0x57e0u);
    if (c->x[0] == 0) { goto L_15f27d8; }
    c->x[30] = 0x15f27d8ull; f_1993698(c);
L_15f27d8:;
    c->x[1] = (uint32_t)(0xffffffffu);
    c->x[0] = (uint32_t)(0u | 0xeu);
    c->x[30] = 0x15f27e4ull; f_17230b0(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2908u);
    if (((c->x[0] >> 0) & 1) != 0) { c->pc = 0x15f1becu; TAIL_CALL(f_15f13d4_c0(c)); }
    if (((c->x[21] >> 0) & 1) != 0) { c->pc = 0x15f1becu; TAIL_CALL(f_15f13d4_c0(c)); }
L_15f27f4:;
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
L_15f27fc:;
    rt_blr(c, 8, 0x15f2800u);
L_15f2800:;
    g_ld64_u(c, 0xabe0u);
    if (c->x[0] == 0) { goto L_15f280c; }
    c->x[30] = 0x15f280cull; f_1993698(c);
L_15f280c:;
    g_addi64(c, 0x2303ffu);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
}
void f_15f13d4(Cpu *c) {
    FN_ENTER(0x15f13d4ull);
    c->pc = 0x15f13d4u;
    TAIL_CALL(f_15f13d4_c0(c));
}
void f_15f282c(Cpu *c) {
    FN_ENTER(0x15f282cull);
L_15f282c:;
    g_addi64(c, 0x1e07ffu);
    g_st64_u(c, 0xcbfcu);
    g_stp64_d(c, 0x697ef8u);
    g_stp64_d(c, 0x6d7eb6u);
    g_stp64_d(c, 0x717e74u);
    g_stp64_d(c, 0x757fddu);
    g_addi64(c, 0x1d03fdu);
    g_mov64(c, 0x13u);
    c->x[21] = (uint64_t)(0x25ee000ull);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_ld32_u(c, 0x159a61u);
    g_ld64_u(c, 0x542b5u);
    g_ld64_u(c, 0x2a0u);
    c->x[30] = 0x15f2864ull; f_13390e0(c);
    g_mov64(c, 0x16u);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_15f288c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x15f2874ull; f_15ef8b4(c);
    g_addsub_is(c, 0x481fu);
    if (COND_LT(c)) { goto L_15f28b0; }
    g_lds_u(c, 0x1896e68u);
    c->x[8] = (uint64_t)(c->x[19] + (c->x[8] << 2));
    g_lds_u(c, 0x1899117u);
    goto L_15f28b4;
L_15f288c:;
    g_ld32_u(c, 0x159a68u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ld64_u(c, 0x268u);
    c->x[1] = 0x1c8c1a0ull;
    g_addsub_is(c, 0x293fu);
    if (COND_HI(c)) { goto L_15f28f8; }
    g_ld64_u(c, 0x6102u);
    goto L_15f28fc;
L_15f28b0:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_15f28b4:;
    g_ld32_u(c, 0x159a68u);
    g_ld32_u(c, 0x98a69u);
    if ((uint32_t)c->x[9] != 0) { goto L_15f2968; }
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_15f2968; }
    g_ld32_u(c, 0x9766au);
    g_ld32_u(c, 0x96a69u);
    g_addsub_is(c, 0x295fu);
    g_csel(c, 0x20ffeau);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_15f291c; }
    g_ld64_u(c, 0x4be69u);
    g_ld64_u(c, 0x4de68u);
    g_ld64_u(c, 0x22129u);
    g_ldst_x(c, 0x5b5d08u);
    g_ld64_u(c, 0x529u);
    goto L_15f2950;
L_15f28f8:;
    g_ld64_u(c, 0x5d02u);
L_15f28fc:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x757fddu);
    g_ldp64_d(c, 0x717e74u);
    g_ld64_u(c, 0xcbfcu);
    g_ldp64_d(c, 0x6d7eb6u);
    g_ldp64_d(c, 0x697ef8u);
    g_addi64(c, 0x1e03ffu);
    TAIL_CALL(rt_br(c, 2));
L_15f291c:;
    g_ld32_u(c, 0x9766au);
    g_ld32_u(c, 0x96a69u);
    g_addsub_is(c, 0x295fu);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x20a94au);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_15f2968; }
    g_ld64_u(c, 0x4be6au);
    g_ld64_u(c, 0x4ea68u);
    c->x[9] = (uint64_t)(ROR64(c->x[23], 61) & 0xfffffffffffffff8ull);
    g_ld64_u(c, 0x2214au);
    g_ldst_x(c, 0x1b2508u);
    g_ld64_u(c, 0x549u);
L_15f2950:;
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 4));
    g_ldp64_d(c, 0x12295u);
    if (c->x[20] == 0) { goto L_15f2a84; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x15f2964ull; f_19936c8(c);
    goto L_15f2a84;
L_15f2968:;
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_15f2a38; }
    g_ld64_u(c, 0x4d668u);
    g_ldst_s(c, 0x1b00fa8u);
    g_ld64_u(c, 0x2b4u);
    g_ld64_u(c, 0x4da60u);
    g_ldst_s(c, 0x1b80fa0u);
    if (c->x[0] == 0) { goto L_15f298c; }
    c->x[30] = 0x15f298cull; f_19936c8(c);
L_15f298c:;
    g_ld64_u(c, 0x4be68u);
    g_ld64_u(c, 0x2d02u);
    g_ld64_r(c, 8, 0x25efd10u);
    g_ld64_u(c, 0x103u);
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x507a1u);
    g_mov64(c, 0x280u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x15f29b4ull; f_1338a88(c);
    g_ldp64_d(c, 0x97e95u);
    g_ldst_s(c, 0x1b81fa0u);
    g_stp64_d(c, 0x97fffu);
    if (c->x[0] == 0) { goto L_15f29c8; }
    c->x[30] = 0x15f29c8ull; f_1993698(c);
L_15f29c8:;
    if (c->x[21] != 0) { goto L_15f2a84; }
    g_lds_u(c, 0x1896a68u);
    c->x[9] = (uint32_t)(0xc8u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8] * c->x[9]);
    c->x[9] = (uint32_t)(0x48u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[23] << 2));
    g_lds_u(c, 0x1801108u);
    c->x[8] = (uint64_t)(c->x[22] + c->x[8] * c->x[9]);
    g_ld64_u(c, 0x1500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd09u);
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x607a1u);
    g_stp64_d(c, 0xe977ffu);
    rt_blr(c, 9, 0x15f2a04u);
    g_ldp64_d(c, 0x97ed5u);
    g_stp64_d(c, 0x97fffu);
    if (c->x[20] == 0) { goto L_15f2a24; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x15f2a18ull; f_1993698(c);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_15f2a24; }
    c->x[30] = 0x15f2a24ull; f_1993698(c);
L_15f2a24:;
    g_ldst_s(c, 0x1a81fa0u);
    if (c->x[0] == 0) { goto L_15f2a30; }
    c->x[30] = 0x15f2a30ull; f_1993698(c);
L_15f2a30:;
    g_mov64(c, 0x2d4u);
    goto L_15f2a84;
L_15f2a38:;
    g_lds_u(c, 0x1896a68u);
    c->x[9] = (uint32_t)(0xc8u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8] * c->x[9]);
    c->x[9] = (uint32_t)(0x48u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[23] << 2));
    g_lds_u(c, 0x1801108u);
    c->x[8] = (uint64_t)(c->x[22] + c->x[8] * c->x[9]);
    g_ld64_u(c, 0x1500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd09u);
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x707a1u);
    g_stp64_d(c, 0xe577ffu);
    rt_blr(c, 9, 0x15f2a70u);
    g_ldp64_d(c, 0x97e95u);
    g_ldst_s(c, 0x1981fa0u);
    g_stp64_d(c, 0x97fffu);
    if (c->x[0] == 0) { goto L_15f2a84; }
    c->x[30] = 0x15f2a84ull; f_1993698(c);
L_15f2a84:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15f2a8cull; f_1225e70(c);
    c->x[30] = 0x15f2a90ull; f_120a380(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15f2a98ull; f_122686c(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15f2aa4ull; f_1225e70(c);
    c->x[30] = 0x15f2aa8ull; f_121b300(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15f2ab4ull; f_12272b8(c);
    g_addsub_is(c, 0x22affu);
    c->x[8] = (uint32_t)(0xcc950000u);
    if (COND_EQ(c)) (void)subs32(c, (uint32_t)c->x[22], 0x0u); else c->nzcv = 0x0ull;
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x3094u);
    g_csel(c, 0x116u);
    g_addsub_is(c, 0x22dfu);
    if (COND_EQ(c)) { goto L_15f2bc8; }
    g_addsub_is(c, 0x42dfu);
    if (COND_NE(c)) { goto L_15f2ae8; }
    g_ld32_u(c, 0x159a68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addsub_is(c, 0x291fu);
    if (COND_HI(c)) { goto L_15f2bc8; }
L_15f2ae8:;
    c->x[23] = 0x1c8c1a0ull;
    g_ldst_s(c, 0x1780fbfu);
    g_stp64_d(c, 0xe177ffu);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x15f2b00ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x887a0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x15f2b10ull; f_19935f8(c);
    g_ld32_u(c, 0x159a68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addsub_is(c, 0x291fu);
    if (COND_HI(c)) { goto L_15f2be4; }
    g_addi64(c, 0x987a1u);
    g_mov64(c, 0x2a0u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_stp64_d(c, 0xdb77ffu);
    c->x[30] = 0x15f2b34ull; f_1229318(c);
    g_mov64(c, 0x15u);
    g_ldst_s(c, 0x1701fa0u);
    if (c->x[0] == 0) { goto L_15f2b44; }
    c->x[30] = 0x15f2b44ull; f_1993698(c);
L_15f2b44:;
    g_ldp64_d(c, 0x15528u);
    c->x[10] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[11] = (uint64_t)(ROR64(c->x[10], 5) & 0x7ffffffffffffffull);
    g_addsub_is(c, 0x297fu);
    if (COND_LT(c)) { goto L_15f2ba8; }
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 36) & 1)) & 0xffffffff00000000ull) | (ROR64(c->x[10], 5) & 0xffffffffull));
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 36) & 1)) & 0xffffffe000000000ull) | (c->x[10] & 0x1fffffffffull));
    g_addi64(c, 0x1176u);
    g_addi64(c, 0x8557u);
    c->x[24] = (uint32_t)(0x175u);
    goto L_15f2b78;
L_15f2b70:;
    g_ldp64_d(c, 0x15528u);
    g_addi64(c, 0x206f7u);
L_15f2b78:;
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addi64(c, 0x26cau);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf800000000000000ull) | (ROR64(c->x[9], 5) & 0x7ffffffffffffffull));
    g_addsub_rs(c, 0x1a93fu);
    if (COND_HI(c)) { goto L_15f2b98; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15f2b94ull; f_19936b8(c);
    g_ld64_u(c, 0x2a8u);
L_15f2b98:;
    g_addi64(c, 0x16d6u);
    g_ldst_x(c, 0x195d18u);
    g_addsub_is(c, 0x4edfu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_15f2b70; }
L_15f2ba8:;
    g_addi64(c, 0x203e8u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x15f2bb4ull; f_11fc48c(c);
    g_ldst_s(c, 0x17813a8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_15f2c50; }
    g_ldst_s(c, 0x17c0bbfu);
    g_ldst_s(c, 0x17803bfu);
    goto L_15f2c5c;
L_15f2bc8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5d08u);
    c->x[1] = 0x1c8c1a0ull;
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15f2be0u);
    goto L_15f2e4c;
L_15f2be4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15f2bf4u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x15f2c00ull; f_144c6ec(c);
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0xd777ffu);
    g_ldst_s(c, 0x1500fbfu);
    c->x[30] = 0x15f2c10ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0xb07a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x15f2c20ull; f_19935f8(c);
    g_ld64_r(c, 0, 0x25ec280u);
    c->x[3] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0xb07a2u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x15f2c3cull; f_158ecf4(c);
    g_ldst_s(c, 0x17813a8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_15f2c88; }
    g_ldst_s(c, 0x17c0bbfu);
    g_ldst_s(c, 0x17803bfu);
    goto L_15f2c94;
L_15f2c50:;
    g_ldst_s(c, 0x1881fa8u);
    g_st32_u(c, 0x11fu);
    g_ldst_s(c, 0x1800fbfu);
L_15f2c5c:;
    g_addi64(c, 0x887a0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x15f2c68ull; f_1993798(c);
    g_ldp64_d(c, 0xb7d09u);
    g_addi64(c, 0x203e0u);
    g_stp64_d(c, 0xb7fffu);
    g_stp64_d(c, 0xe17509u);
    g_ld64_u(c, 0x13e8u);
    g_st64_u(c, 0x13ffu);
    g_ldst_s(c, 0x1780fa8u);
    goto L_15f2cc4;
L_15f2c88:;
    g_ldst_s(c, 0x1881fa8u);
    g_st32_u(c, 0x11fu);
    g_ldst_s(c, 0x1800fbfu);
L_15f2c94:;
    g_addi64(c, 0x887a0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x15f2ca0ull; f_1993798(c);
    g_ldp64_d(c, 0xb7d09u);
    g_addi64(c, 0x203e0u);
    g_stp64_d(c, 0xb7fffu);
    g_stp64_d(c, 0xe17509u);
    g_ld64_u(c, 0x13e8u);
    g_st64_u(c, 0x13ffu);
    g_ldst_s(c, 0x1780fa8u);
    c->x[30] = 0x15f2cc0ull; f_1993608(c);
    g_addi64(c, 0xb07a0u);
L_15f2cc4:;
    c->x[30] = 0x15f2cc8ull; f_1993608(c);
    g_ld8_u(c, 0x2e5668u);
    if ((uint32_t)c->x[8] != 0) { goto L_15f2d00; }
    g_ld64_r(c, 8, 0x25f51d0u);
    g_ld64_u(c, 0x115u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x6108u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x15f2cecu);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15f2d00; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x5d08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x15f2d00u);
L_15f2d00:;
    g_ld64_r(c, 0, 0x25ec280u);
    c->x[1] = (uint32_t)(0x175u);
    c->x[30] = 0x15f2d10ull; f_158ecbc(c);
    c->x[2] = (uint64_t)(0x1cc4000ull);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x203e0u);
    g_addi64(c, 0x5f0042u);
    c->x[1] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x15f2d28ull; f_19938c8(c);
    g_addi64(c, 0x203e0u);
    g_stp64_d(c, 0x57fffu);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x15f2d38ull; f_19935e8(c);
    g_ldst_s(c, 0x17813a9u);
    g_ldst_s(c, 0x1801faau);
    g_mov64(c, 0x8u);
    g_addi64(c, 0x83e0u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    c->x[11] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82975u);
    c->x[3] = (uint64_t)(c->x[21] + c->x[8]);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x102u);
    c->x[30] = 0x15f2d64ull; f_1993b38(c);
    g_ldst_s(c, 0x17813a8u);
    g_ldst_s(c, 0x1881fa9u);
    g_addi64(c, 0x887aau);
    c->x[22] = (uint64_t)(c->x[10] | 0x4ull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    g_csel(c, 0x826c1u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x15f2d88ull; f_1993618(c);
    c->x[1] = 0x1cc467cull;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x15f2d98ull; f_1993628(c);
    g_ld64_u(c, 0x808u);
    g_ldst_s(c, 0x1600fa8u);
    g_ld64_u(c, 0x408u);
    g_ldst_s(c, 0x1580fa8u);
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1500fa8u);
    g_stp64_d(c, 0x303ffu);
    g_st64_u(c, 0x1fu);
    g_ldst_s(c, 0x17813a8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_15f2dcc; }
    g_ldst_s(c, 0x17c0bbfu);
    g_ldst_s(c, 0x17803bfu);
    goto L_15f2dd8;
L_15f2dcc:;
    g_ldst_s(c, 0x1881fa8u);
    g_st32_u(c, 0x11fu);
    g_ldst_s(c, 0x1800fbfu);
L_15f2dd8:;
    g_addi64(c, 0x887a0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x15f2de4ull; f_1993798(c);
    g_ldp64_d(c, 0xd77509u);
    g_addi64(c, 0xb07a0u);
    g_stp64_d(c, 0xd777ffu);
    g_stp64_d(c, 0xe17509u);
    g_ldst_s(c, 0x1501fa8u);
    g_ldst_s(c, 0x1500fbfu);
    g_ldst_s(c, 0x1780fa8u);
    c->x[30] = 0x15f2e04ull; f_1993608(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x15f2e0cull; f_1993608(c);
    g_ld32_u(c, 0x159a68u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ld64_u(c, 0x268u);
    g_addsub_is(c, 0x293fu);
    if (COND_HI(c)) { goto L_15f2e28; }
    g_ld64_u(c, 0x6108u);
    goto L_15f2e2c;
L_15f2e28:;
    g_ld64_u(c, 0x5d08u);
L_15f2e2c:;
    g_ldst_s(c, 0x17813a9u);
    g_ldst_s(c, 0x1881faau);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_csel(c, 0x82ac1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15f2e44u);
    g_addi64(c, 0x887a0u);
    c->x[30] = 0x15f2e4cull; f_1993608(c);
L_15f2e4c:;
    if (c->x[20] == 0) { goto L_15f2e58; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x15f2e58ull; f_1993698(c);
L_15f2e58:;
    g_ldp64_d(c, 0x757fddu);
    g_ld64_u(c, 0xcbfcu);
    g_ldp64_d(c, 0x717e74u);
    g_ldp64_d(c, 0x6d7eb6u);
    g_ldp64_d(c, 0x697ef8u);
    g_addi64(c, 0x1e03ffu);
    return;
}
void f_15f2e74(Cpu *c) {
    FN_ENTER(0x15f2e74ull);
L_15f2e74:;
    g_ld32_u(c, 0x98808u);
    g_ld32_u(c, 0x159809u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffeau);
    g_addsub_is(c, 0x293fu);
    g_csel(c, 0x20ffebu);
    g_addsub_is(c, 0x493fu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[11]);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[10], 0x0u); else c->nzcv = 0x0ull;
    if (COND_EQ(c)) { goto L_15f2ebc; }
    g_addsub_is(c, 0x493fu);
    if (COND_EQ(c)) { goto L_15f2ec8; }
    c->x[8] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_15f2ed4; }
    g_ld32_u(c, 0x97408u);
    g_addsub_is(c, 0x291fu);
    goto L_15f2ecc;
L_15f2ebc:;
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_15f2ec8:;
    g_addsub_is(c, 0x91fu);
L_15f2ecc:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_csel(c, 0x20a108u);
L_15f2ed4:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_15f2edc(Cpu *c) {
    FN_ENTER(0x15f2edcull);
L_15f2edc:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x280u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x15f2f10ull; f_1225e70(c);
    c->x[30] = 0x15f2f14ull; f_120a304(c);
    g_ld32_u(c, 0x159a68u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_15f3204; }
    g_addsub_is(c, 0x324adfu);
    if (COND_NE(c)) { goto L_15f2f3c; }
    g_ld32_u(c, 0x98a68u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_15f3208; }
L_15f2f3c:;
    g_ld64_u(c, 0x5aa69u);
    g_ld64_u(c, 0x5a668u);
    g_addsub_rs(c, 0x1a129u);
    if (COND_EQ(c)) { goto L_15f310c; }
    g_addsub_is(c, 0x8d3fu);
    if (COND_EQ(c)) { goto L_15f310c; }
    g_addsub_is(c, 0x31aadfu);
    if (COND_EQ(c)) { goto L_15f2fe8; }
    g_addsub_is(c, 0x302adfu);
    if (COND_NE(c)) { goto L_15f306c; }
    c->x[25] = (uint32_t)(0x4000000u);
    c->x[23] = (uint64_t)(0ull | 0ull);
    c->x[24] = (uint32_t)(0u | 0x1u);
    c->x[25] = (uint32_t)(((uint32_t)c->x[25] & 0xffff0000u) | 0x4001u);
L_15f2f74:;
    g_ldst_x(c, 0x5d5d1bu);
    c->x[26] = (uint64_t)(c->x[19] + (c->x[27] << 4));
    g_ld64_u(c, 0x55740u);
    c->x[30] = 0x15f2f84ull; f_1225e70(c);
    c->x[30] = 0x15f2f88ull; f_120a304(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_rs(c, 0x1577fu);
    if (COND_EQ(c)) { goto L_15f2fc4; }
    g_addi64(c, 0xaa8349u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] == 0) { goto L_15f2fc4; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x173u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x3493fu);
    c->x[9] = (uint32_t)((uint32_t)c->x[24] << ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[25]);
    if (COND_LS(c)) (void)subs32(c, (uint32_t)c->x[9], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_15f3208; }
    g_addsub_is(c, 0x24091fu);
    if (COND_EQ(c)) { goto L_15f3208; }
L_15f2fc4:;
    g_ld64_u(c, 0x5aa69u);
    g_ld64_u(c, 0x5a668u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[9], 2) & 0x3fffffffffffffffull));
    g_addi64(c, 0x12f7u);
    g_addi64(c, 0x1529u);
    g_addsub_rs(c, 0x1a6ffu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15f2f74; }
    goto L_15f310c;
L_15f2fe8:;
    c->x[25] = (uint32_t)(0x4000000u);
    c->x[23] = (uint64_t)(0ull | 0ull);
    c->x[24] = (uint32_t)(0u | 0x1u);
    c->x[25] = (uint32_t)(((uint32_t)c->x[25] & 0xffff0000u) | 0x4001u);
L_15f2ff8:;
    g_ldst_x(c, 0x5d5d1bu);
    c->x[26] = (uint64_t)(c->x[19] + (c->x[27] << 4));
    g_ld64_u(c, 0x55740u);
    c->x[30] = 0x15f3008ull; f_1225e70(c);
    c->x[30] = 0x15f300cull; f_120a304(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_rs(c, 0x1577fu);
    if (COND_EQ(c)) { goto L_15f3048; }
    g_addi64(c, 0xaa8349u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] == 0) { goto L_15f3048; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x173u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x3493fu);
    c->x[9] = (uint32_t)((uint32_t)c->x[24] << ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[25]);
    if (COND_LS(c)) (void)subs32(c, (uint32_t)c->x[9], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_15f3208; }
    g_addsub_is(c, 0x24091fu);
    if (COND_EQ(c)) { goto L_15f3208; }
L_15f3048:;
    g_ld64_u(c, 0x5aa69u);
    g_ld64_u(c, 0x5a668u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[9], 2) & 0x3fffffffffffffffull));
    g_addi64(c, 0x12f7u);
    g_addi64(c, 0x1529u);
    g_addsub_rs(c, 0x1a6ffu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15f2ff8; }
    goto L_15f310c;
L_15f306c:;
    c->x[26] = (uint32_t)(0x4000000u);
    c->x[23] = (uint64_t)(0ull | 0ull);
    c->x[24] = (uint32_t)((uint32_t)c->x[22] - 0x173u);
    c->x[25] = (uint32_t)(0u | 0x1u);
    c->x[26] = (uint32_t)(((uint32_t)c->x[26] & 0xffff0000u) | 0x4001u);
L_15f3080:;
    g_ldst_x(c, 0x5d5d1cu);
    c->x[27] = (uint64_t)(c->x[19] + (c->x[28] << 4));
    g_ld64_u(c, 0x55760u);
    c->x[30] = 0x15f3090ull; f_1225e70(c);
    c->x[30] = 0x15f3094ull; f_120a304(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_rs(c, 0x1579fu);
    if (COND_EQ(c)) { goto L_15f30ec; }
    g_addi64(c, 0xaa8369u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] == 0) { goto L_15f30ec; }
    g_addsub_is(c, 0x34b1fu);
    if (COND_HI(c)) { goto L_15f30c0; }
    c->x[9] = (uint32_t)((uint32_t)c->x[25] << ((uint32_t)c->x[24] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[26]);
    if ((uint32_t)c->x[9] != 0) { goto L_15f30c8; }
L_15f30c0:;
    g_addsub_is(c, 0x240adfu);
    if (COND_NE(c)) { goto L_15f30ec; }
L_15f30c8:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x173u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x3493fu);
    c->x[9] = (uint32_t)((uint32_t)c->x[25] << ((uint32_t)c->x[9] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[26]);
    if (COND_LS(c)) (void)subs32(c, (uint32_t)c->x[9], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_15f3208; }
    g_addsub_is(c, 0x24091fu);
    if (COND_EQ(c)) { goto L_15f3208; }
L_15f30ec:;
    g_ld64_u(c, 0x5aa69u);
    g_ld64_u(c, 0x5a668u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[9], 2) & 0x3fffffffffffffffull));
    g_addi64(c, 0x12f7u);
    g_addi64(c, 0x1529u);
    g_addsub_rs(c, 0x1a6ffu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15f3080; }
L_15f310c:;
    g_ld32_u(c, 0x97668u);
    g_addsub_is(c, 0x91fu);
    c->x[8] = (uint32_t)(0x9u);
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_csel(c, 0x82135u);
    g_addsub_is(c, 0x242adfu);
    if (COND_NE(c)) { goto L_15f3188; }
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint32_t)(0u | 0u);
    g_addi64(c, 0xaa8278u);
L_15f3134:;
    g_ld64_u(c, 0x300u);
    if (c->x[0] == 0) { goto L_15f3174; }
    g_ld64_u(c, 0x5aa68u);
    g_ld64_u(c, 0x5a669u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15f3174; }
    g_ldst_s(c, 0x1fc1908u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_EQ(c)) { goto L_15f3174; }
    c->x[30] = 0x15f315cull; f_1225e70(c);
    c->x[30] = 0x15f3160ull; f_120a304(c);
    g_addsub_is(c, 0x24281fu);
    if (COND_NE(c)) { goto L_15f3174; }
    g_addsub_is(c, 0x2affu);
    if (COND_GT(c)) { goto L_15f3228; }
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
L_15f3174:;
    g_addi64(c, 0x12d6u);
    g_addi64(c, 0x10318u);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_15f3134; }
    goto L_15f31cc;
L_15f3188:;
    c->x[22] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0xaa8277u);
L_15f3190:;
    g_ld64_u(c, 0x2e0u);
    if (c->x[0] == 0) { goto L_15f31bc; }
    g_ld64_u(c, 0x5aa68u);
    g_ld64_u(c, 0x5a669u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15f31bc; }
    g_ldst_s(c, 0x1fc1908u);
    g_addsub_rs(c, 0x1a2dfu);
    if (COND_EQ(c)) { goto L_15f31bc; }
    c->x[30] = 0x15f31b8ull; f_1225e70(c);
    c->x[30] = 0x15f31bcull; f_120a304(c);
L_15f31bc:;
    g_addi64(c, 0x12d6u);
    g_addi64(c, 0x102f7u);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_15f3190; }
L_15f31cc:;
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_15f31e4; }
    c->x[30] = 0x15f31e4ull; f_19936c8(c);
L_15f31e4:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15f31f0ull; f_15f3b44(c);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_15f3200; }
    c->x[30] = 0x15f3200ull; f_1993698(c);
L_15f3200:;
    if ((uint32_t)c->x[19] == 0) { goto L_15f3228; }
L_15f3204:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_15f3208:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
L_15f3228:;
    c->x[0] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_15f3208;
}
void f_15f3230(Cpu *c) {
    FN_ENTER(0x15f3230ull);
L_15f3230:;
    g_addi64(c, 0x1607ffu);
    g_stp64_d(c, 0x417f7cu);
    g_stp64_d(c, 0x457f3au);
    g_stp64_d(c, 0x497ef8u);
    g_stp64_d(c, 0x4d7eb6u);
    g_stp64_d(c, 0x517e74u);
    g_stp64_d(c, 0x557fddu);
    g_addi64(c, 0x1503fdu);
    g_mov64(c, 0x13u);
    c->x[8] = (uint64_t)(0x25ee000ull);
    g_ld32_u(c, 0x97674u);
    g_ld64_u(c, 0x54108u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_ld32_u(c, 0x159a61u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15f3270ull; f_13390e0(c);
    c->x[8] = (uint32_t)(0x48u);
    c->x[8] = (uint64_t)(c->x[0] + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[21] * (int64_t)(int32_t)(uint32_t)c->x[8]));
    g_st64_u(c, 0xfe0u);
    g_ld32_u(c, 0x109u);
    g_st32_u(c, 0xb9269u);
    g_ld64_u(c, 0x1500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd09u);
    g_addi64(c, 0x607a8u);
    g_addi64(c, 0x707a1u);
    g_stp64_d(c, 0xe577ffu);
    rt_blr(c, 9, 0x15f32a0u);
    g_ldst_s(c, 0x1981fa0u);
    if (c->x[0] == 0) { goto L_15f32ac; }
    c->x[30] = 0x15f32acull; f_1993698(c);
L_15f32ac:;
    g_ld64_u(c, 0x4be68u);
    g_ld64_u(c, 0x22109u);
    g_ld64_u(c, 0x5b676u);
    g_ldst_s(c, 0x1800fa9u);
    g_ld64_u(c, 0x22500u);
    g_ldst_s(c, 0x1880fa0u);
    if (c->x[0] == 0) { goto L_15f32cc; }
    c->x[30] = 0x15f32ccull; f_19936c8(c);
L_15f32cc:;
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[21] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[21] & 0xffffffffull));
    g_addi64(c, 0x807a1u);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0xbe8u);
    c->x[30] = 0x15f32e0ull; f_1207734(c);
    g_ldst_s(c, 0x1881fa0u);
    if (c->x[0] == 0) { goto L_15f32ec; }
    c->x[30] = 0x15f32ecull; f_1993698(c);
L_15f32ec:;
    g_ld64_u(c, 0xbe8u);
    c->x[9] = (uint32_t)(0x48u);
    c->x[28] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2d126au);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    g_addsub_is(c, 0xa9fu);
    c->x[9] = (uint32_t)(0u | 0x2u);
    g_csel(c, 0x28253bu);
    g_ld64_u(c, 0xfe9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x38119u);
    g_ld64_r(c, 8, 0x25ea198u);
    g_st64_u(c, 0x13f9u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
L_15f3330:;
    c->x[21] = (uint64_t)(0ull | 0ull);
    goto L_15f3370;
L_15f3338:;
    c->x[24] = (uint32_t)(0u | 0u);
    c->x[25] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint64_t)(0ull | 0ull);
L_15f3344:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    g_addsub_is(c, 0xb1fu);
    g_csel(c, 0x20ffe2u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    rt_blr(c, 8, 0x15f3360u);
    g_st8_u(c, 0x2d1278u);
L_15f3364:;
    g_mov64(c, 0x338u);
    if (c->x[23] != 0) { goto L_15f3728; }
    goto L_15f3658;
L_15f3370:;
    c->x[8] = (uint64_t)(0ull + c->x[21] * c->x[27]);
    c->x[22] = (uint64_t)(c->x[8] + c->x[28]);
    c->x[8] = (uint64_t)(c->x[21] + (c->x[21] << 1));
    c->x[23] = (uint64_t)(c->x[8] + c->x[28]);
    g_ld64_u(c, 0x328u);
    g_ldst_x(c, 0x5b5d08u);
    if ((uint32_t)c->x[8] == 0) { goto L_15f33a8; }
    c->x[0] = (uint32_t)(0u | 0xeu);
    c->x[1] = (uint32_t)(0xffffffffu);
    c->x[30] = 0x15f3398ull; f_17230b0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15f3450; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    goto L_15f34a8;
L_15f33a8:;
    g_ld64_u(c, 0x5aa69u);
    g_ld64_u(c, 0x5a668u);
    g_addsub_rs(c, 0x1a12au);
    if (COND_EQ(c)) { goto L_15f33d8; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[10], 2) & 0x3fffffffffffffffull));
L_15f33c0:;
    g_ldst_x(c, 0x5b250bu);
    g_addsub_rs(c, 0x1597fu);
    if (COND_EQ(c)) { goto L_15f3564; }
    g_addi64(c, 0x1129u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15f33c0; }
L_15f33d8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x15f33f0u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d14u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15f3404u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x483e3u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_stp64_d(c, 0x137fffu);
    rt_blr(c, 20, 0x15f341cu);
    g_ld64_u(c, 0x2be0u);
    if (c->x[0] == 0) { goto L_15f3428; }
    c->x[30] = 0x15f3428ull; f_1993698(c);
L_15f3428:;
    g_ld64_u(c, 0x4d660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    g_addi64(c, 0x383e2u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_stp64_d(c, 0xf7fffu);
    rt_blr(c, 8, 0x15f3444u);
    g_ld64_u(c, 0x23e0u);
    if (c->x[0] != 0) { goto L_15f392c; }
    goto L_15f3930;
L_15f3450:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15f3460u);
    g_ldp64_d(c, 0x57d09u);
    c->x[10] = (uint32_t)(0x48u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9] * c->x[10]);
    c->x[9] = (uint64_t)(c->x[23] & 0xffffffffull);
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[9] & 31));
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(int64_t)(int32_t)c->x[0] << 1));
    g_ld16_u(c, 0x8108u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    if ((uint32_t)c->x[9] == 0) { goto L_15f34a8; }
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    rt_blr(c, 8, 0x15f34a0u);
    g_st8_u(c, 0x2d127fu);
    goto L_15f34b8;
L_15f34a8:;
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x15f34b8u);
L_15f34b8:;
    g_ld64_u(c, 0x328u);
    g_ldst_s(c, 0x1a01fa0u);
    g_ldst_x(c, 0x5b5d1au);
    c->x[30] = 0x15f34c8ull; f_1225e70(c);
    g_ld64_r(c, 8, 0x25ed880u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_15f3654; }
    g_ld64_u(c, 0x5aa68u);
    g_ld64_u(c, 0x5a669u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_15f3654; }
    c->x[8] = (uint32_t)((uint32_t)c->x[26] & 0xffffffu);
    g_addsub_is(c, 0x32491fu);
    if (COND_EQ(c)) { goto L_15f3604; }
    c->x[25] = (uint64_t)(0ull | 0ull);
    g_addsub_is(c, 0x2be91fu);
    if (COND_NE(c)) { goto L_15f3658; }
    g_ld32_u(c, 0x98a68u);
    g_addsub_is(c, 0x291fu);
    if (COND_HI(c)) { goto L_15f3654; }
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207fe8u);
    c->x[9] = (uint64_t)(c->x[19] + ((uint64_t)(uint32_t)c->x[8] << 2));
    g_ld64_u(c, 0x52a6au);
    g_ld64_u(c, 0x52668u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[11] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[11] = (uint64_t)((c->x[11] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[10], 3) & 0x1fffffffffffffffull));
    c->x[10] = (uint64_t)(0ull + c->x[10] * c->x[11]);
    g_lds_u(c, 0x18b3929u);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_15f3338; }
    c->x[10] = (uint32_t)(0u | 0x18u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9] * c->x[10]);
    g_ld8_u(c, 0x4118u);
    g_ldp64_d(c, 0x12337u);
    if (c->x[25] == 0) { __asm__ volatile("" ::: "memory"); goto L_15f3344; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x15f3560ull; f_19936c8(c);
    __asm__ volatile("" ::: "memory"); goto L_15f3344;
L_15f3564:;
    g_ldst_s(c, 0x15c03bfu);
    g_lds_u(c, 0x1896a61u);
    c->x[8] = (uint64_t)(c->x[19] + (c->x[1] << 2));
    g_ld32_u(c, 0xb3902u);
    g_addi64(c, 0x983e8u);
    g_addi64(c, 0xa47a3u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15f3584ull; f_15eba58(c);
    g_ld64_u(c, 0x5aa68u);
    g_ldst_s(c, 0x1fc1908u);
    g_ld64_u(c, 0x4fe0u);
    g_addsub_rs(c, 0x1591fu);
    if (COND_EQ(c)) (void)subs64(c, c->x[0], 0x0ull); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_15f35bc; }
    c->x[8] = (uint64_t)(c->x[19] + (c->x[22] << 4));
    g_ld64_u(c, 0x55519u);
    g_ld64_u(c, 0x55917u);
    if (c->x[23] == 0) { goto L_15f35b4; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x15f35b4ull; f_19936c8(c);
L_15f35b4:;
    c->x[26] = (uint32_t)(0u | 0x1u);
    goto L_15f3868;
L_15f35bc:;
    g_addi64(c, 0x883e8u);
    c->x[30] = 0x15f35c4ull; f_1226de4(c);
    g_ldp64_d(c, 0x237ef9u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1328u);
    g_stp64_d(c, 0x1f7ef9u);
    if (c->x[23] == 0) { goto L_15f37f4; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x15f35e0ull; f_19936c8(c);
    g_addi64(c, 0x783e2u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x15f35f0ull; f_15f2edc(c);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x15f35fcull; f_1993698(c);
    if (((c->x[24] >> 0) & 1) != 0) { goto L_15f3808; }
    goto L_15f3814;
L_15f3604:;
    g_ld64_u(c, 0x54e69u);
    g_ld64_u(c, 0x54a68u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_15f3654; }
    g_ld32_u(c, 0x98a69u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_addsub_is(c, 0x295fu);
    if (COND_HI(c)) { goto L_15f3654; }
    g_addsub_is(c, 0x293fu);
    g_csel(c, 0x207fe9u);
    c->x[9] = (uint64_t)(c->x[19] + ((uint64_t)(uint32_t)c->x[9] << 2));
    g_lds_u(c, 0x18b3929u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 4));
    g_ldp64_d(c, 0x12337u);
    if (c->x[25] == 0) { goto L_15f3648; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x15f3648ull; f_19936c8(c);
L_15f3648:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x12e8u);
    __asm__ volatile("" ::: "memory"); goto L_15f3364;
L_15f3654:;
    c->x[25] = (uint64_t)(0ull | 0ull);
L_15f3658:;
    g_ld64_u(c, 0x5aa68u);
    g_ld64_u(c, 0x5a669u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_15f3704; }
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[24] = (uint32_t)((uint32_t)c->x[26] & 0xffffffu);
    c->x[26] = (uint32_t)(ROR32((uint32_t)c->x[26], 24) & 0xffu);
    c->x[30] = 0x15f3678ull; f_19935a8(c);
    g_mov64(c, 0x17u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[30] = 0x15f3684ull; f_120a3c4(c);
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[30] = 0x15f3698ull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x15f36a0ull; f_19935a8(c);
    g_ld64_u(c, 0x7e8u);
    g_mov64(c, 0x18u);
    g_stp64_d(c, 0x163e8u);
    g_ld64_u(c, 0x6e8u);
    g_stp64_d(c, 0x562ffu);
    if (c->x[8] == 0) { goto L_15f36c4; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_15f36ec; }
L_15f36c4:;
    g_mov64(c, 0x300u);
    c->x[30] = 0x15f36ccull; f_19936c8(c);
    g_mov64(c, 0x300u);
    c->x[30] = 0x15f36d4ull; f_19936e8(c);
    g_ld64_u(c, 0x6e0u);
    g_stp64_d(c, 0x15f17u);
    if (c->x[0] == 0) { goto L_15f36e4; }
    c->x[30] = 0x15f36e4ull; f_19936f8(c);
L_15f36e4:;
    g_mov64(c, 0x300u);
    c->x[30] = 0x15f36ecull; f_1993698(c);
L_15f36ec:;
    if (c->x[25] == 0) { goto L_15f36f8; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x15f36f8ull; f_1993698(c);
L_15f36f8:;
    c->x[8] = (uint64_t)(c->x[19] + (c->x[22] << 4));
    g_addi64(c, 0xaa8119u);
    goto L_15f3734;
L_15f3704:;
    c->x[8] = (uint64_t)(c->x[19] + (c->x[22] << 4));
    g_ld64_u(c, 0x55517u);
    g_ld64_u(c, 0x55918u);
    if (c->x[24] == 0) { goto L_15f371c; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x15f371cull; f_19936c8(c);
L_15f371c:;
    if (c->x[25] == 0) { goto L_15f3728; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x15f3728ull; f_1993698(c);
L_15f3728:;
    c->x[8] = (uint64_t)(c->x[19] + (c->x[22] << 4));
    g_addi64(c, 0xaa8119u);
    if (c->x[24] == 0) { goto L_15f37e8; }
L_15f3734:;
    g_mov64(c, 0x300u);
    c->x[30] = 0x15f373cull; f_19936c8(c);
    c->x[26] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x308u);
L_15f3744:;
    c->x[9] = (uint64_t)(c->x[19] + (c->x[22] << 4));
    g_st64_u(c, 0x337u);
    g_ld64_u(c, 0x55920u);
    g_st64_u(c, 0x55928u);
    if (c->x[0] == 0) { goto L_15f375c; }
    c->x[30] = 0x15f375cull; f_1993698(c);
L_15f375c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d14u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15f3770u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_stp64_d(c, 0xdd7717u);
    if (((c->x[26] >> 0) & 1) != 0) { goto L_15f3784; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x15f3784ull; f_19936c8(c);
L_15f3784:;
    g_addi64(c, 0x907a3u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    rt_blr(c, 20, 0x15f3798u);
    g_ldst_s(c, 0x1781fa0u);
    if (c->x[0] == 0) { goto L_15f37a4; }
    c->x[30] = 0x15f37a4ull; f_1993698(c);
L_15f37a4:;
    g_ld64_u(c, 0x4d679u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x2914u);
    g_stp64_d(c, 0xd97717u);
    if (((c->x[26] >> 0) & 1) != 0) { goto L_15f37c0; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x15f37c0ull; f_19936c8(c);
L_15f37c0:;
    g_addi64(c, 0xa07a2u);
    g_mov64(c, 0x320u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    rt_blr(c, 20, 0x15f37d0u);
    g_ldst_s(c, 0x1681fa0u);
    if (c->x[0] == 0) { goto L_15f37dc; }
    c->x[30] = 0x15f37dcull; f_1993698(c);
L_15f37dc:;
    g_ld64_u(c, 0x13f9u);
    if (((c->x[26] >> 0) & 1) == 0) { goto L_15f3928; }
    goto L_15f3930;
L_15f37e8:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_15f3744;
L_15f37f4:;
    g_addi64(c, 0x783e2u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x15f3804ull; f_15f2edc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15f3814; }
L_15f3808:;
    g_ldst_s(c, 0x15c13b4u);
    c->x[26] = (uint32_t)(0u | 0x1u);
    goto L_15f3820;
L_15f3814:;
    c->x[20] = (uint32_t)(0u | 0u);
    c->x[26] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x15c03bfu);
L_15f3820:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3108u);
    g_addsub_is(c, 0xa9fu);
    g_csel(c, 0x20ffe2u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    rt_blr(c, 8, 0x15f383cu);
    g_st8_u(c, 0x2d1274u);
    c->x[20] = (uint64_t)(c->x[19] + (c->x[22] << 4));
    g_addi64(c, 0xaa8298u);
    if (c->x[23] == 0) { goto L_15f3854; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x15f3854ull; f_19936c8(c);
L_15f3854:;
    g_st64_u(c, 0x319u);
    g_ld64_u(c, 0x55a80u);
    g_st64_u(c, 0x55a97u);
    if (c->x[0] == 0) { goto L_15f3868; }
    c->x[30] = 0x15f3868ull; f_1993698(c);
L_15f3868:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d14u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15f387cu);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_stp64_d(c, 0x1b7ef9u);
    if (c->x[23] == 0) { goto L_15f3890; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x15f3890ull; f_19936c8(c);
L_15f3890:;
    g_addi64(c, 0x683e3u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    rt_blr(c, 20, 0x15f38a4u);
    g_ld64_u(c, 0x3be0u);
    if (c->x[0] == 0) { goto L_15f38b0; }
    c->x[30] = 0x15f38b0ull; f_1993698(c);
L_15f38b0:;
    g_addsub_is(c, 0xeffu);
    g_csel(c, 0x20ffe8u);
    g_addsub_is(c, 0xb5fu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[26]);
    g_csel(c, 0x8fef8u);
    g_csel(c, 0x8ff28u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_15f38dc; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x15f38d4ull; f_1993698(c);
    c->x[24] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
L_15f38dc:;
    g_ld64_u(c, 0x4d677u);
    g_ld64_u(c, 0x2e9u);
    g_ld64_u(c, 0x13f9u);
    g_ld64_u(c, 0x2934u);
    g_stp64_d(c, 0x177f08u);
    if (c->x[24] == 0) { goto L_15f38fc; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x15f38fcull; f_19936c8(c);
L_15f38fc:;
    g_addi64(c, 0x583e2u);
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    rt_blr(c, 20, 0x15f390cu);
    g_ld64_u(c, 0x33e0u);
    if (c->x[0] == 0) { goto L_15f3918; }
    c->x[30] = 0x15f3918ull; f_1993698(c);
L_15f3918:;
    g_ld64_u(c, 0x53e0u);
    if (c->x[0] == 0) { goto L_15f3924; }
    c->x[30] = 0x15f3924ull; f_1993698(c);
L_15f3924:;
    if (c->x[24] == 0) { goto L_15f3930; }
L_15f3928:;
    g_mov64(c, 0x300u);
L_15f392c:;
    c->x[30] = 0x15f3930ull; f_1993698(c);
L_15f3930:;
    g_addi64(c, 0x12b5u);
    g_addsub_rs(c, 0x1eebfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_15f3370; }
    g_addi64(c, 0x139cu);
    g_addsub_rs(c, 0x1ef9fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_15f3330; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x15f3950ull; f_15f0c78(c);
    g_ld32_u(c, 0x159a68u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_15f39c0; }
    g_ld8_u(c, 0x2d1268u);
    if ((uint32_t)c->x[8] == 0) { goto L_15f39e8; }
    g_ldst_s(c, 0x15c03bfu);
    g_ld64_u(c, 0x4d668u);
    g_st64_u(c, 0x17e8u);
    g_ld64_u(c, 0x4da60u);
    g_st64_u(c, 0x1be0u);
    if (c->x[0] == 0) { goto L_15f3980; }
    c->x[30] = 0x15f3980ull; f_19936c8(c);
L_15f3980:;
    g_addi64(c, 0x283e0u);
    g_addi64(c, 0x983e1u);
    g_addi64(c, 0x883e2u);
    g_addi64(c, 0xa47a3u);
    c->x[30] = 0x15f3994ull; f_11c2b28(c);
    g_ld64_u(c, 0x1be0u);
    if (c->x[0] == 0) { goto L_15f39a0; }
    c->x[30] = 0x15f39a0ull; f_1993698(c);
L_15f39a0:;
    g_ld8_u(c, 0x263e8u);
    g_ld8_u(c, 0x223e9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    g_ldst_s(c, 0x15c13a9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[8] != 0) { goto L_15f39c0; }
    g_st8_u(c, 0x2d127fu);
L_15f39c0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3508u);
    g_ld8_u(c, 0x2d1269u);
    if ((uint32_t)c->x[9] == 0) { goto L_15f39f0; }
    g_ld64_u(c, 0x5aa69u);
    g_ld64_u(c, 0x5a66au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_EQ(c)) { goto L_15f39f0; }
    g_ldst_s(c, 0x1fc1921u);
    goto L_15f39f4;
L_15f39e8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x3508u);
L_15f39f0:;
    c->x[1] = (uint32_t)(0xffffffffu);
L_15f39f4:;
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15f39fcu);
    g_ld64_u(c, 0x268u);
    g_ld8_u(c, 0x2d1269u);
    g_addsub_is(c, 0x93fu);
    g_ld64_u(c, 0x2908u);
    g_csel(c, 0x20ffe1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x15f3a18u);
    g_ldst_s(c, 0x1a81fa0u);
    if (c->x[0] == 0) { goto L_15f3a24; }
    c->x[30] = 0x15f3a24ull; f_1993698(c);
L_15f3a24:;
    g_ldp64_d(c, 0x557fddu);
    g_ldp64_d(c, 0x517e74u);
    g_ldp64_d(c, 0x4d7eb6u);
    g_ldp64_d(c, 0x497ef8u);
    g_ldp64_d(c, 0x457f3au);
    g_ldp64_d(c, 0x417f7cu);
    g_addi64(c, 0x1603ffu);
    return;
}
void f_15f3a44(Cpu *c) {
    FN_ENTER(0x15f3a44ull);
L_15f3a44:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x15f3a58ull; f_15eeed0(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15f3a60ull; f_15edf48(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15f3a68ull; f_15f0e74(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15f3a70ull; f_15efe4c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x15f3a78ull; f_15f066c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_15eb30c(c));
}
void f_15f3a88(Cpu *c) {
    FN_ENTER(0x15f3a88ull);
L_15f3a88:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x4be88u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if (c->x[8] == 0) { goto L_15f3aec; }
    g_ld64_u(c, 0x22108u);
    if (c->x[8] == 0) { goto L_15f3aec; }
    g_ld64_r(c, 8, 0x25eea80u);
    g_ld64_u(c, 0x100u);
    g_ld32_u(c, 0x159a81u);
    c->x[30] = 0x15f3ac4ull; f_13390e0(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x15f3ad0ull; f_15ef8b4(c);
    if ((uint32_t)c->x[0] == 0) { goto L_15f3b34; }
    g_addsub_is(c, 0x481fu);
    if (COND_LT(c)) { goto L_15f3af4; }
    g_lds_u(c, 0x1896e88u);
    c->x[8] = (uint64_t)(c->x[20] + (c->x[8] << 2));
    g_lds_u(c, 0x1899108u);
    goto L_15f3af8;
L_15f3aec:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_15f3b34;
L_15f3af4:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_15f3af8:;
    g_lds_u(c, 0x1896a89u);
    c->x[10] = (uint32_t)(0xc8u);
    c->x[9] = (uint64_t)(c->x[20] + c->x[9] * c->x[10]);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 2));
    c->x[9] = (uint32_t)(0x48u);
    g_lds_u(c, 0x1801108u);
    c->x[8] = (uint64_t)(c->x[21] + c->x[8] * c->x[9]);
    g_ld64_u(c, 0x1500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x15f3b24u);
    c->x[30] = 0x15f3b28ull; f_1225e70(c);
    c->x[30] = 0x15f3b2cull; f_120a380(c);
    g_addsub_rs(c, 0x14c1fu);
    g_csel(c, 0x20ffe0u);
L_15f3b34:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_15f3b44(Cpu *c) {
    FN_ENTER(0x15f3b44ull);
L_15f3b44:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x14u);
    if (c->x[8] == 0) { goto L_15f3c30; }
    g_ld64_u(c, 0x5b688u);
    g_ld32_u(c, 0x1109u);
    if ((uint32_t)c->x[9] == 0) { goto L_15f3c30; }
    c->x[9] = (uint32_t)(0u | 0u);
    c->x[21] = (uint32_t)(0u | 0u);
L_15f3b7c:;
    g_ld64_u(c, 0x508u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[24] = (uint64_t)(ROR64(c->x[23], 60) & 0xfffffffffffffff0ull);
    g_ldst_x(c, 0x1be100u);
    if (c->x[0] == 0) { goto L_15f3c18; }
    c->x[30] = 0x15f3b94ull; f_1225e70(c);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x15f3ba0ull; f_1225e70(c);
    g_addsub_rs(c, 0x182dfu);
    if (COND_NE(c)) { goto L_15f3c18; }
    g_ld64_u(c, 0x5b688u);
    g_ld64_u(c, 0x508u);
    g_ldst_x(c, 0x1be100u);
    c->x[30] = 0x15f3bb8ull; f_122686c(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x15f3bc4ull; f_122686c(c);
    g_addsub_rs(c, 0x102dfu);
    if (COND_NE(c)) { goto L_15f3c18; }
    g_ld64_u(c, 0x5b688u);
    g_ld64_u(c, 0x508u);
    g_ldst_x(c, 0x1be100u);
    c->x[30] = 0x15f3bdcull; f_122684c(c);
    if (c->x[0] == 0) { goto L_15f3c04; }
    g_ld64_u(c, 0x260u);
    c->x[30] = 0x15f3be8ull; f_122684c(c);
    if (c->x[0] == 0) { goto L_15f3c04; }
    g_ld64_u(c, 0x5b688u);
    g_ld64_u(c, 0x508u);
    c->x[0] = (uint64_t)(c->x[8] + (c->x[23] << 4));
    g_mov64(c, 0x261u);
    c->x[30] = 0x15f3c00ull; f_1226f20(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_15f3c18; }
L_15f3c04:;
    g_ld64_u(c, 0x5b688u);
    g_ld64_u(c, 0x508u);
    g_ldst_x(c, 0x1be108u);
    g_ld32_u(c, 0x1108u);
    c->x[21] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[21]);
L_15f3c18:;
    g_ld64_u(c, 0x5b688u);
    g_ld32_u(c, 0x110au);
    c->x[9] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15f3b7c; }
    goto L_15f3c34;
L_15f3c30:;
    c->x[21] = (uint32_t)(0u | 0u);
L_15f3c34:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_15f3c4c(Cpu *c) {
    FN_ENTER(0x15f3c4cull);
L_15f3c4c:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0xbf9u);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x14d14u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[23] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[23] = (uint64_t)((c->x[23] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[9] = (uint64_t)(0ull | 0x1ull);
    c->x[22] = (uint64_t)(c->x[9] + c->x[8] * c->x[23]);
    c->x[25] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    g_mov64(c, 0x35u);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffffffffull) | 0xaaa000000000000ull);
    g_addsub_rs(c, 0x1e6dfu);
    if (COND_LS(c)) { goto L_15f3ca8; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x15f3ca4ull; f_1993648(c);
    g_ld64_u(c, 0x274u);
L_15f3ca8:;
    g_ld64_u(c, 0xa68u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[23]);
    c->x[9] = (uint64_t)(0ull | 0x5555555555555555ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffffull) | 0x555000000000000ull);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_15f3d3c; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1d91fu);
    g_csel(c, 0x9a2d8u);
    g_ld64_u(c, 0x676u);
    c->x[8] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[23] = (uint64_t)(0ull + c->x[8] * c->x[23]);
    if (c->x[24] == 0) { goto L_15f3dfc; }
    g_addsub_rs(c, 0x1e71fu);
    if (COND_LS(c)) { goto L_15f3d50; }
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x15f3d00ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x15f3d24ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x15f3d38ull; f_1993678(c);
    c->x[30] = 0x15f3d3cull; f_1993688(c);
L_15f3d3c:;
    g_ld64_u(c, 0x676u);
    c->x[8] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[23] = (uint64_t)(0ull + c->x[8] * c->x[23]);
    g_mov64(c, 0x338u);
L_15f3d50:;
    c->x[8] = (uint32_t)(0u | 0x18u);
    c->x[0] = (uint64_t)(0ull + c->x[24] * c->x[8]);
    c->x[30] = 0x15f3d5cull; f_19935a8(c);
L_15f3d5c:;
    c->x[8] = (uint32_t)(0u | 0x18u);
    c->x[10] = (uint64_t)(c->x[0] + c->x[23] * c->x[8]);
    g_ld64_u(c, 0xaa9u);
    g_st64_u(c, 0x949u);
    g_ld64_u(c, 0x6a9u);
    c->x[11] = (uint64_t)(0ull | 0x5555555555555555ull);
    c->x[2] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[11] = (uint64_t)((c->x[11] & 0xffffffffffffull) | 0xd555000000000000ull);
    c->x[11] = (uint64_t)(smulh64(c->x[2], c->x[11]));
    c->x[22] = (uint64_t)(c->x[0] + c->x[24] * c->x[8]);
    g_addi64(c, 0x18157u);
    g_addsub_is(c, 0x2c5fu);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x2a9u);
    g_st64_u(c, 0x149u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[11] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[11], 2) & 0x3fffffffffffffffull));
    c->x[9] = (uint64_t)(c->x[9] + (c->x[11] >> 63));
    c->x[21] = (uint64_t)(c->x[10] + c->x[9] * c->x[8]);
    if (COND_LT(c)) { goto L_15f3db4; }
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    hle_memcpy(c);
L_15f3db4:;
    g_stp64_d(c, 0x14ef5u);
    g_st64_u(c, 0xa76u);
    if (c->x[20] == 0) { goto L_15f3de0; }
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    TAIL_CALL(f_19935d8(c));
L_15f3de0:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0xbf9u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
L_15f3dfc:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_15f3d5c;
}
void f_15f3e04(Cpu *c) {
    FN_ENTER(0x15f3e04ull);
L_15f3e04:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x14d14u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    g_mov64(c, 0x35u);
    g_addi64(c, 0x1116u);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 61) & 0x7ull);
    if (c->x[8] == 0) { goto L_15f3e48; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x15f3e44ull; f_1993648(c);
    g_ld64_u(c, 0x274u);
L_15f3e48:;
    g_ld64_u(c, 0xa68u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[10] = (uint64_t)(0ull | 0xfffffffffffffffull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_15f3ed0; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    g_addsub_rs(c, 0x1d91fu);
    g_csel(c, 0x9a2d7u);
    g_ld64_u(c, 0x676u);
    c->x[8] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    if (c->x[23] == 0) { goto L_15f3f58; }
    c->x[8] = (uint64_t)(ROR64(c->x[23], 61) & 0x7ull);
    if (c->x[8] == 0) { goto L_15f3ee0; }
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x15f3e94ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x15f3eb8ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x15f3eccull; f_1993678(c);
    c->x[30] = 0x15f3ed0ull; f_1993688(c);
L_15f3ed0:;
    g_ld64_u(c, 0x676u);
    c->x[8] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[23] = (uint64_t)(0ull | 0x1fffffffffffffffull);
L_15f3ee0:;
    c->x[0] = (uint64_t)(ROR64(c->x[23], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x15f3ee8ull; f_19935a8(c);
L_15f3ee8:;
    g_ld64_u(c, 0x2a8u);
    c->x[9] = (uint64_t)(c->x[0] + (c->x[24] << 3));
    c->x[2] = (uint64_t)(c->x[22] - c->x[20]);
    g_mov64(c, 0x136u);
    c->x[23] = (uint64_t)(c->x[0] + (c->x[23] << 3));
    c->x[21] = (uint64_t)(c->x[9] - c->x[2]);
    g_ldst_s(c, 0x84ec8u);
    g_addsub_is(c, 0x2c5fu);
    if (COND_LT(c)) { goto L_15f3f18; }
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    hle_memcpy(c);
L_15f3f18:;
    g_stp64_d(c, 0x14ed5u);
    g_st64_u(c, 0xa77u);
    if (c->x[20] == 0) { goto L_15f3f40; }
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(f_19935d8(c));
L_15f3f40:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
L_15f3f58:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_15f3ee8;
}
void f_15f3f60(Cpu *c) {
    FN_ENTER(0x15f3f60ull);
L_15f3f60:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x14d28u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[23] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[23] = (uint64_t)((c->x[23] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    c->x[10] = (uint64_t)(0ull | 0x1ull);
    c->x[22] = (uint64_t)(c->x[10] + c->x[9] * c->x[23]);
    c->x[21] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    g_mov64(c, 0x34u);
    c->x[21] = (uint64_t)((c->x[21] & 0xffffffffffffull) | 0xaaa000000000000ull);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_LS(c)) { goto L_15f3fb8; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x15f3fb4ull; f_1993648(c);
    g_ld64_u(c, 0x268u);
L_15f3fb8:;
    g_ld64_u(c, 0xa69u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[23]);
    c->x[10] = (uint64_t)(0ull | 0x5555555555555555ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffffull) | 0x555000000000000ull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_15f404c; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1d93fu);
    g_csel(c, 0x9a6d6u);
    g_ld64_u(c, 0x669u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[23] = (uint64_t)(0ull + c->x[8] * c->x[23]);
    if (c->x[22] == 0) { goto L_15f413c; }
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_LS(c)) { goto L_15f4060; }
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x15f4010ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x15f4034ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x15f4048ull; f_1993678(c);
    c->x[30] = 0x15f404cull; f_1993688(c);
L_15f404c:;
    g_ld64_u(c, 0x669u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[23] = (uint64_t)(0ull + c->x[8] * c->x[23]);
    g_mov64(c, 0x2b6u);
L_15f4060:;
    c->x[8] = (uint32_t)(0u | 0x18u);
    c->x[0] = (uint64_t)(0ull + c->x[22] * c->x[8]);
    c->x[30] = 0x15f406cull; f_19935a8(c);
L_15f406c:;
    c->x[8] = (uint32_t)(0u | 0x18u);
    c->x[9] = (uint64_t)(c->x[0] + c->x[23] * c->x[8]);
    g_ld64_u(c, 0x28au);
    g_st64_u(c, 0x12au);
    g_ld64_u(c, 0x68au);
    g_st64_u(c, 0x52au);
    g_ld8_u(c, 0x428au);
    c->x[8] = (uint64_t)(c->x[0] + c->x[22] * c->x[8]);
    g_addi64(c, 0x1812bu);
    g_stp64_d(c, 0x153ffu);
    g_st8_u(c, 0x412au);
    g_ldp64_d(c, 0x14d8au);
    g_addsub_rs(c, 0x1a99fu);
    if (COND_EQ(c)) { goto L_15f40d4; }
L_15f40a4:;
    g_ldst_s(c, 0x1e8dd8du);
    g_ldst_s(c, 0x1e80d2du);
    g_ld64_u(c, 0x58du);
    g_ldst_s(c, 0x1f00d2du);
    g_ld8_u(c, 0x418du);
    g_stp64_d(c, 0x133ffu);
    g_ldst_s(c, 0x1f8012du);
    g_addi64(c, 0x18529u);
    g_addsub_rs(c, 0x1b15fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15f40a4; }
    g_ldp64_d(c, 0x14d54u);
    goto L_15f40d8;
L_15f40d4:;
    g_mov64(c, 0x154u);
L_15f40d8:;
    g_stp64_d(c, 0x14d69u);
    g_addsub_rs(c, 0x1d15fu);
    g_st64_u(c, 0xa68u);
    if (COND_EQ(c)) { goto L_15f4104; }
L_15f40e8:;
    g_ldst_s(c, 0x1f01d40u);
    g_addi64(c, 0x18553u);
    if (c->x[0] == 0) { goto L_15f40f8; }
    c->x[30] = 0x15f40f8ull; f_1993698(c);
L_15f40f8:;
    g_addsub_rs(c, 0x1ce9fu);
    g_mov64(c, 0x26au);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15f40e8; }
L_15f4104:;
    if (c->x[20] == 0) { goto L_15f4124; }
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(f_19935d8(c));
L_15f4124:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
L_15f413c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_15f406c;
}
void f_15f4144(Cpu *c) {
    FN_ENTER(0x15f4144ull);
L_15f4144:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x14d14u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    g_mov64(c, 0x35u);
    g_addi64(c, 0x1116u);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 60) & 0xfull);
    if (c->x[8] == 0) { goto L_15f4188; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x15f4184ull; f_1993648(c);
    g_ld64_u(c, 0x274u);
L_15f4188:;
    g_ld64_u(c, 0xa68u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[10] = (uint64_t)(0ull | 0x7ffffffffffffffull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_15f4210; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1d91fu);
    g_csel(c, 0x9a2d8u);
    g_ld64_u(c, 0x676u);
    c->x[8] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[23] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    if (c->x[24] == 0) { goto L_15f42a0; }
    c->x[8] = (uint64_t)(ROR64(c->x[24], 60) & 0xfull);
    if (c->x[8] == 0) { goto L_15f4220; }
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x15f41d4ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x15f41f8ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x15f420cull; f_1993678(c);
    c->x[30] = 0x15f4210ull; f_1993688(c);
L_15f4210:;
    g_ld64_u(c, 0x676u);
    c->x[8] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[23] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[24] = (uint64_t)(0ull | 0xfffffffffffffffull);
L_15f4220:;
    c->x[0] = (uint64_t)(ROR64(c->x[24], 60) & 0xfffffffffffffff0ull);
    c->x[30] = 0x15f4228ull; f_19935a8(c);
L_15f4228:;
    g_ld64_u(c, 0x6a8u);
    c->x[9] = (uint64_t)(c->x[0] + (c->x[23] << 4));
    g_addi64(c, 0x10137u);
    g_st64_u(c, 0x528u);
    g_ld64_u(c, 0x2a8u);
    c->x[24] = (uint64_t)(c->x[0] + (c->x[24] << 4));
    c->x[2] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[21] = (uint64_t)(c->x[9] - c->x[2]);
    g_addsub_is(c, 0x2c5fu);
    g_st64_u(c, 0x128u);
    if (COND_LT(c)) { goto L_15f4260; }
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    hle_memcpy(c);
L_15f4260:;
    g_stp64_d(c, 0x14ef5u);
    g_st64_u(c, 0xa78u);
    if (c->x[20] == 0) { goto L_15f4288; }
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(f_19935d8(c));
L_15f4288:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
L_15f42a0:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_15f4228;
}
void f_15f42a8(Cpu *c) {
    FN_ENTER(0x15f42a8ull);
L_15f42a8:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x14d14u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    g_mov64(c, 0x35u);
    g_addi64(c, 0x1116u);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 61) & 0x7ull);
    if (c->x[8] == 0) { goto L_15f42ec; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x15f42e8ull; f_1993648(c);
    g_ld64_u(c, 0x274u);
L_15f42ec:;
    g_ld64_u(c, 0xa68u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[10] = (uint64_t)(0ull | 0xfffffffffffffffull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_15f4374; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    g_addsub_rs(c, 0x1d91fu);
    g_csel(c, 0x9a2d7u);
    g_ld64_u(c, 0x676u);
    c->x[8] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    if (c->x[23] == 0) { goto L_15f43fc; }
    c->x[8] = (uint64_t)(ROR64(c->x[23], 61) & 0x7ull);
    if (c->x[8] == 0) { goto L_15f4384; }
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x15f4338ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x15f435cull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x15f4370ull; f_1993678(c);
    c->x[30] = 0x15f4374ull; f_1993688(c);
L_15f4374:;
    g_ld64_u(c, 0x676u);
    c->x[8] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[23] = (uint64_t)(0ull | 0x1fffffffffffffffull);
L_15f4384:;
    c->x[0] = (uint64_t)(ROR64(c->x[23], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x15f438cull; f_19935a8(c);
L_15f438c:;
    g_ld64_u(c, 0x2a8u);
    c->x[9] = (uint64_t)(c->x[0] + (c->x[24] << 3));
    c->x[2] = (uint64_t)(c->x[22] - c->x[20]);
    g_mov64(c, 0x136u);
    c->x[23] = (uint64_t)(c->x[0] + (c->x[23] << 3));
    c->x[21] = (uint64_t)(c->x[9] - c->x[2]);
    g_ldst_s(c, 0x84ec8u);
    g_addsub_is(c, 0x2c5fu);
    if (COND_LT(c)) { goto L_15f43bc; }
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    hle_memcpy(c);
L_15f43bc:;
    g_stp64_d(c, 0x14ed5u);
    g_st64_u(c, 0xa77u);
    if (c->x[20] == 0) { goto L_15f43e4; }
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(f_19935d8(c));
L_15f43e4:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
L_15f43fc:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_15f438c;
}
void f_15f4404(Cpu *c) {
    FN_ENTER(0x15f4404ull);
L_15f4404:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2642dd8ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x15f4420ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x15f4428ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x15f4430ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x15f4438ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x15f4440ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x15f4448ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_15f4458(Cpu *c) {
    FN_ENTER(0x15f4458ull);
L_15f4458:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 20, 0x25f84f8u);
    g_addi64(c, 0x168296u);
L_15f4474:;
    g_mov64(c, 0x2d5u);
    g_ldst_s(c, 0x1e8deb3u);
    if (c->x[19] == 0) { goto L_15f44bc; }
    g_ldst_s(c, 0x1f01ec8u);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_EQ(c)) { goto L_15f44b4; }
L_15f448c:;
    g_addi64(c, 0x10509u);
    g_ldst_s(c, 0x1f00ec9u);
    g_ldst_s(c, 0x1f81d00u);
    if (c->x[0] == 0) { goto L_15f44a4; }
    c->x[30] = 0x15f44a0ull; f_1993698(c);
    g_ldst_s(c, 0x1f01ec9u);
L_15f44a4:;
    g_addsub_rs(c, 0x1cd3fu);
    g_mov64(c, 0x128u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15f448c; }
    g_ld64_u(c, 0x2b3u);
L_15f44b4:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x15f44bcull; f_19935d8(c);
L_15f44bc:;
    g_addsub_rs(c, 0x1d2bfu);
    g_mov64(c, 0x2b6u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_15f4474; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_15f44d8(Cpu *c) {
    FN_ENTER(0x15f44d8ull);
L_15f44d8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2642000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xdd8273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x15f4508ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x15f4518ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x15f4534ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x15f4544ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x15f4560ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x15f4570ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x15f458cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x15f459cull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x15f45b4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x15f45c4ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    c->x[0] = (uint64_t)(0x15f4000ull);
    g_stp64_d(c, 0xb4fffu);
    g_addi64(c, 0x404000u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ld64_r(c, 19, 0x25ea148u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x15f45ecull; f_100019c(c);
    g_ld64_r(c, 0, 0x25f84f8u);
    c->x[2] = (uint32_t)(0x168u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_mov64(c, 0x262u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    c->x[0] = 0x15f4458ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
