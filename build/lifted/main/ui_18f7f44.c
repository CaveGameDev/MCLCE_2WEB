// [chunk] ui_18f7f44.c (ui): guest 0x18f7f44..0x1907b70, 500 functions, was main_115.c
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
void f_1881208(Cpu *c);
void f_18816e4(Cpu *c);
void f_188175c(Cpu *c);
void f_18817f0(Cpu *c);
void f_188180c(Cpu *c);
void f_188183c(Cpu *c);
void f_1881994(Cpu *c);
void f_18819e4(Cpu *c);
void f_1884c04(Cpu *c);
void f_1884c30(Cpu *c);
void f_1884d28(Cpu *c);
void f_1884d5c(Cpu *c);
void f_1884e24(Cpu *c);
void f_18850a8(Cpu *c);
void f_1885194(Cpu *c);
void f_188519c(Cpu *c);
void f_1885338(Cpu *c);
void f_1885d2c(Cpu *c);
void f_1885de4(Cpu *c);
void f_1886a3c(Cpu *c);
void f_1886a48(Cpu *c);
void f_1886a4c(Cpu *c);
void f_1886a50(Cpu *c);
void f_1886d74(Cpu *c);
void f_1886d8c(Cpu *c);
void f_1886da0(Cpu *c);
void f_1886db4(Cpu *c);
void f_1886db8(Cpu *c);
void f_1886dc8(Cpu *c);
void f_1886e24(Cpu *c);
void f_1886e98(Cpu *c);
void f_1886ef4(Cpu *c);
void f_18bce24(Cpu *c);
void f_18bdedc(Cpu *c);
void f_18bdf00(Cpu *c);
void f_18bdf5c(Cpu *c);
void f_18be608(Cpu *c);
void f_18c1e20(Cpu *c);
void f_18c1e3c(Cpu *c);
void f_18c1ea8(Cpu *c);
void f_18c3650(Cpu *c);
void f_18c7bd0(Cpu *c);
void f_18c81e0(Cpu *c);
void f_18d82b8(Cpu *c);
void f_18d82c0(Cpu *c);
void f_18d82d8(Cpu *c);
void f_18ddfc8(Cpu *c);
void f_18deb2c(Cpu *c);
void f_18e3074(Cpu *c);
void f_18e30fc(Cpu *c);
void f_18ea180(Cpu *c);
void f_18ea24c(Cpu *c);
void f_18ea2c8(Cpu *c);
void f_18eb9c0(Cpu *c);
void f_18ebac0(Cpu *c);
void f_18ebb40(Cpu *c);
void f_18ebd74(Cpu *c);
void f_18ec8e0(Cpu *c);
void f_18f2434(Cpu *c);
void f_18f2454(Cpu *c);
void f_18f6910(Cpu *c);
void f_18f6970(Cpu *c);
void f_18f69d4(Cpu *c);
void f_18f6a20(Cpu *c);
void f_18f6a3c(Cpu *c);
void f_18f71ec(Cpu *c);
void f_18f7308(Cpu *c);
void f_18f9c88(Cpu *c);
void f_18f9d00(Cpu *c);
void f_18f9d74(Cpu *c);
void f_18f9ebc(Cpu *c);
void f_18fad4c(Cpu *c);
void f_18faf1c(Cpu *c);
void f_18fb060(Cpu *c);
void f_18fb088(Cpu *c);
void f_18fb3c8(Cpu *c);
void f_18fb4b0(Cpu *c);
void f_18fb4c4(Cpu *c);
void f_18fb5ac(Cpu *c);
void f_18fb788(Cpu *c);
void f_18fb78c(Cpu *c);
void f_18fbca8(Cpu *c);
void f_18fbcac(Cpu *c);
void f_18fc208(Cpu *c);
void f_18fc20c(Cpu *c);
void f_18fc710(Cpu *c);
void f_18fc714(Cpu *c);
void f_18fcc40(Cpu *c);
void f_18fcc44(Cpu *c);
void f_18fd174(Cpu *c);
void f_18fd178(Cpu *c);
void f_18fd6ac(Cpu *c);
void f_18fd6b0(Cpu *c);
void f_18fdbd8(Cpu *c);
void f_18fdbdc(Cpu *c);
void f_18fe114(Cpu *c);
void f_18fe1a8(Cpu *c);
void f_18fe208(Cpu *c);
void f_18fe238(Cpu *c);
void f_18fe290(Cpu *c);
void f_18fe434(Cpu *c);
void f_1900a18(Cpu *c);
void f_1900b44(Cpu *c);
void f_1900bd4(Cpu *c);
void f_1900d0c(Cpu *c);
void f_1900d48(Cpu *c);
void f_1900d88(Cpu *c);
void f_1900df8(Cpu *c);
void f_1900e00(Cpu *c);
void f_1900efc(Cpu *c);
void f_1900f04(Cpu *c);
void f_1900f08(Cpu *c);
void f_1900fbc(Cpu *c);
void f_1900ff8(Cpu *c);
void f_1901018(Cpu *c);
void f_1901060(Cpu *c);
void f_1901080(Cpu *c);
void f_190112c(Cpu *c);
void f_1901134(Cpu *c);
void f_190113c(Cpu *c);
void f_19013dc(Cpu *c);
void f_1901510(Cpu *c);
void f_1901524(Cpu *c);
void f_19017ec(Cpu *c);
void f_19019a0(Cpu *c);
void f_1901acc(Cpu *c);
void f_1901db8(Cpu *c);
void f_1901dd0(Cpu *c);
void f_1901de8(Cpu *c);
void f_1901f18(Cpu *c);
void f_1901f78(Cpu *c);
void f_1902008(Cpu *c);
void f_1902228(Cpu *c);
void f_19022a0(Cpu *c);
void f_19022b0(Cpu *c);
void f_1902910(Cpu *c);
void f_1902cc8(Cpu *c);
void f_190303c(Cpu *c);
void f_19030f4(Cpu *c);
void f_1903648(Cpu *c);
void f_190380c(Cpu *c);
void f_19059a8(Cpu *c);
void f_1905b98(Cpu *c);
void f_19066e8(Cpu *c);
void f_19069cc(Cpu *c);
void f_1906a64(Cpu *c);
void f_1906aac(Cpu *c);
void f_1906e78(Cpu *c);
void f_1907058(Cpu *c);
void f_19071a0(Cpu *c);
void f_19071d8(Cpu *c);
void f_190724c(Cpu *c);
void f_19072a0(Cpu *c);
void f_1907338(Cpu *c);
void f_1907774(Cpu *c);
void f_190777c(Cpu *c);
void f_1907788(Cpu *c);
void f_1907824(Cpu *c);
void f_190786c(Cpu *c);
void f_1907990(Cpu *c);
void f_19079a4(Cpu *c);
void f_1907e00(Cpu *c);
void f_1907e14(Cpu *c);
void f_1907e3c(Cpu *c);
void f_1907e44(Cpu *c);
void f_1907e68(Cpu *c);
void f_19086e0(Cpu *c);
void f_1908968(Cpu *c);
void f_1908a60(Cpu *c);
void f_1908e90(Cpu *c);
void f_1909d88(Cpu *c);
void f_190a068(Cpu *c);
void f_190a074(Cpu *c);
void f_190a0e8(Cpu *c);
void f_190a58c(Cpu *c);
void f_190ad78(Cpu *c);
void f_190bc98(Cpu *c);
void f_190bcdc(Cpu *c);
void f_190be00(Cpu *c);
void f_190be5c(Cpu *c);
void f_190bf9c(Cpu *c);
void f_190bfe0(Cpu *c);
void f_190c0b0(Cpu *c);
void f_190c2dc(Cpu *c);
void f_190c4ac(Cpu *c);
void f_190c538(Cpu *c);
void f_190c560(Cpu *c);
void f_190c598(Cpu *c);
void f_190c67c(Cpu *c);
void f_190c6a4(Cpu *c);
void f_190c7ec(Cpu *c);
void f_190c878(Cpu *c);
void f_190c8a0(Cpu *c);
void f_190c8d8(Cpu *c);
void f_190c928(Cpu *c);
void f_190c9ac(Cpu *c);
void f_190c9d4(Cpu *c);
void f_190caec(Cpu *c);
void f_190cb78(Cpu *c);
void f_190cba0(Cpu *c);
void f_190cbd8(Cpu *c);
void f_190cc28(Cpu *c);
void f_190d340(Cpu *c);
void f_190d35c(Cpu *c);
void f_190d364(Cpu *c);
void f_190d380(Cpu *c);
void f_190d40c(Cpu *c);
void f_190d504(Cpu *c);
void f_190d538(Cpu *c);
void f_190d540(Cpu *c);
void f_190d56c(Cpu *c);
void f_190ede0(Cpu *c);
void f_190ee3c(Cpu *c);
void f_190ef28(Cpu *c);
void f_190f578(Cpu *c);
void f_190f828(Cpu *c);
void f_1914390(Cpu *c);
void f_191443c(Cpu *c);
void f_199244c(Cpu *c);
void f_1992480(Cpu *c);
void f_1992488(Cpu *c);
void f_1992560(Cpu *c);
void f_1992608(Cpu *c);
void f_1992908(Cpu *c);
void f_1992d2c(Cpu *c);
void f_1992d48(Cpu *c);
void f_1992d78(Cpu *c);
void f_1992d88(Cpu *c);
void f_1992d90(Cpu *c);
void f_1993394(Cpu *c);
void f_19933ac(Cpu *c);
void f_19933b4(Cpu *c);
void f_19933bc(Cpu *c);
void f_19933c4(Cpu *c);
void f_19933cc(Cpu *c);
void f_19935d8(Cpu *c);
void f_19937b8(Cpu *c);
void f_1993c58(Cpu *c);
void f_1993cd8(Cpu *c);
void f_1993e48(Cpu *c);
void f_1993fb8(Cpu *c);
void f_1994038(Cpu *c);
void f_1994048(Cpu *c);
void f_1994058(Cpu *c);
void f_19940c8(Cpu *c);
void f_19940d8(Cpu *c);
void f_1994148(Cpu *c);
void f_1994298(Cpu *c);
void f_19947e8(Cpu *c);
void f_19947f8(Cpu *c);
void f_1994808(Cpu *c);
void f_1994818(Cpu *c);
void f_1994828(Cpu *c);
void f_1994838(Cpu *c);
void f_1994848(Cpu *c);
void f_1994858(Cpu *c);
void f_1994868(Cpu *c);
void f_1994878(Cpu *c);
void f_1994888(Cpu *c);
void f_1994898(Cpu *c);
void f_19948a8(Cpu *c);
void f_1994918(Cpu *c);
void f_1994a78(Cpu *c);
void f_1994af8(Cpu *c);
void f_1994b18(Cpu *c);
void f_1994b88(Cpu *c);
void f_1994be8(Cpu *c);
void f_1994c68(Cpu *c);
void f_1994d08(Cpu *c);
void f_1994d18(Cpu *c);
void f_1994d28(Cpu *c);
void f_1994d38(Cpu *c);
void f_1994d48(Cpu *c);
void f_1994d58(Cpu *c);
void f_1994d68(Cpu *c);
void f_1994d78(Cpu *c);
void f_1994d88(Cpu *c);
void f_1994da8(Cpu *c);
void f_1994db8(Cpu *c);
void f_1994dc8(Cpu *c);
void f_1994dd8(Cpu *c);
void f_1994de8(Cpu *c);
void f_1994df8(Cpu *c);
void f_1994e08(Cpu *c);
void f_1994e18(Cpu *c);
void f_1994e28(Cpu *c);
void f_1994e38(Cpu *c);
void f_1994e48(Cpu *c);
void f_1994e58(Cpu *c);
void f_1994e68(Cpu *c);
void f_1994e78(Cpu *c);
void f_1994e88(Cpu *c);
void f_1994e98(Cpu *c);
void f_18f7f44(Cpu *c) {
    FN_ENTER(0x18f7f44ull);
L_18f7f44:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ld64_u(c, 0x710bu);
    g_addi64(c, 0xd810au);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_EQ(c)) { goto L_18f8094; }
    g_lds_u(c, 0x180ed08u);
    c->x[13] = (uint64_t)(c->x[11] - c->x[8]);
    c->x[11] = (uint32_t)((uint32_t)c->x[2] - 0x1u);
    c->x[9] = (uint64_t)(0ull - c->x[8]);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[12] = (uint64_t)(0ull | (uint64_t)~c->x[11]);
    if ((uint32_t)c->x[3] == 0) { goto L_18f7fe0; }
    g_addsub_is(c, 0x287fu);
    if (COND_NE(c)) { goto L_18f8030; }
    c->x[0] = (uint64_t)(0ull | 0ull);
L_18f7f84:;
    g_ld64_u(c, 0xdaeu);
    g_addsub_rs(c, 0x185dfu);
    if (COND_CC(c)) { goto L_18f7fc8; }
    g_ld16_u(c, 0x25afu);
    c->x[15] = (uint64_t)(c->x[13] + c->x[15]);
    g_addi64(c, 0x201efu);
    c->x[16] = (uint64_t)(c->x[15] + c->x[11]);
    c->x[15] = (uint64_t)(c->x[1] - c->x[15]);
    c->x[16] = (uint64_t)(c->x[16] & c->x[12]);
    c->x[15] = (uint64_t)(c->x[15] + c->x[16]);
    g_addsub_rs(c, 0x1bddfu);
    if (COND_CC(c)) { goto L_18f7fc8; }
    if (c->x[0] == 0) { goto L_18f7fc4; }
    g_ld64_u(c, 0xc0fu);
    g_addsub_rs(c, 0x1b9ffu);
    if (COND_LS(c)) { goto L_18f7fc8; }
L_18f7fc4:;
    g_mov64(c, 0x1a0u);
L_18f7fc8:;
    c->x[13] = (uint64_t)(c->x[13] + c->x[8]);
    g_ld64_u(c, 0x5adu);
    c->x[13] = (uint64_t)(c->x[13] + c->x[9]);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18f7f84; }
    goto L_18f8094;
L_18f7fe0:;
    g_mov64(c, 0x1a0u);
L_18f7fe4:;
    g_ld64_u(c, 0xc0du);
    g_addsub_rs(c, 0x185bfu);
    if (COND_CC(c)) { goto L_18f8014; }
    g_ld16_u(c, 0x240eu);
    c->x[14] = (uint64_t)(c->x[0] + c->x[14]);
    g_addi64(c, 0x201ceu);
    c->x[15] = (uint64_t)(c->x[14] + c->x[11]);
    c->x[14] = (uint64_t)(c->x[1] - c->x[14]);
    c->x[15] = (uint64_t)(c->x[15] & c->x[12]);
    c->x[14] = (uint64_t)(c->x[14] + c->x[15]);
    g_addsub_rs(c, 0x1b9bfu);
    if (COND_CS(c)) { goto L_18f8094; }
L_18f8014:;
    c->x[13] = (uint64_t)(c->x[0] + c->x[8]);
    g_ld64_u(c, 0x5adu);
    c->x[0] = (uint64_t)(c->x[13] + c->x[9]);
    g_addsub_rs(c, 0x1a81fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18f7fe4; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_18f8030:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_18f8034:;
    g_ld64_u(c, 0xdaeu);
    g_addsub_rs(c, 0x185dfu);
    if (COND_CC(c)) { goto L_18f8080; }
    g_ld16_u(c, 0x25afu);
    c->x[15] = (uint64_t)(c->x[13] + c->x[15]);
    g_addi64(c, 0x201efu);
    c->x[16] = (uint64_t)(c->x[15] + c->x[11]);
    c->x[15] = (uint64_t)(c->x[1] - c->x[15]);
    c->x[16] = (uint64_t)(c->x[16] & c->x[12]);
    c->x[15] = (uint64_t)(c->x[15] + c->x[16]);
    g_addsub_rs(c, 0x1bddfu);
    if (COND_CC(c)) { goto L_18f8080; }
    if (c->x[0] == 0) { goto L_18f807c; }
    g_addsub_is(c, 0x487fu);
    if (COND_NE(c)) { goto L_18f8080; }
    g_ld64_u(c, 0xc0fu);
    g_addsub_rs(c, 0x1b9ffu);
    if (COND_CS(c)) { goto L_18f8080; }
L_18f807c:;
    g_mov64(c, 0x1a0u);
L_18f8080:;
    c->x[13] = (uint64_t)(c->x[13] + c->x[8]);
    g_ld64_u(c, 0x5adu);
    c->x[13] = (uint64_t)(c->x[13] + c->x[9]);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18f8034; }
L_18f8094:;
    return;
}
void f_18f8098(Cpu *c) {
    FN_ENTER(0x18f8098ull);
L_18f8098:;
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x750au);
    g_addsub_is(c, 0x295fu);
    if (COND_LT(c)) { goto L_18f80fc; }
    g_addi64(c, 0xd8109u);
    g_ld64_u(c, 0x12bu);
    if (c->x[11] == 0) { goto L_18f8104; }
    c->x[10] = (uint64_t)(ROR64(c->x[10], 32) & 0xffffffffull);
    c->x[10] = (uint32_t)(0u - (uint32_t)c->x[10]);
    c->x[10] = (uint64_t)(c->x[11] + (uint64_t)(int64_t)(int32_t)c->x[10]);
    if (c->x[10] == 0) { goto L_18f810c; }
    g_addsub_is(c, 0x285fu);
    if (COND_EQ(c)) { goto L_18f8114; }
    if ((uint32_t)c->x[2] != 0) { goto L_18f8158; }
    c->x[0] = (uint64_t)(0ull | 0ull);
L_18f80d4:;
    g_ld64_u(c, 0xd4bu);
    g_addsub_rs(c, 0x1857fu);
    if (COND_CS(c)) { goto L_18f81a4; }
    g_lds_u(c, 0x180ed0bu);
    g_ldst_x(c, 0x1ba96au);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_EQ(c)) { goto L_18f81ac; }
    c->x[10] = (uint64_t)(c->x[10] - c->x[11]);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_18f80d4; }
    goto L_18f81a0;
L_18f80fc:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_18f8104:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_18f810c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_18f8114:;
    g_lds_u(c, 0x180ed08u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(0ull - c->x[8]);
L_18f8120:;
    g_ld64_u(c, 0xd4cu);
    g_addsub_rs(c, 0x1859fu);
    if (COND_CC(c)) { goto L_18f8140; }
    if (c->x[0] == 0) { goto L_18f813c; }
    g_ld64_u(c, 0xc0du);
    g_addsub_rs(c, 0x1b1bfu);
    if (COND_LS(c)) { goto L_18f8140; }
L_18f813c:;
    g_mov64(c, 0x140u);
L_18f8140:;
    g_ldst_x(c, 0x1ba90au);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_EQ(c)) { goto L_18f81a0; }
    c->x[10] = (uint64_t)(c->x[10] + c->x[11]);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_18f8120; }
    goto L_18f81a0;
L_18f8158:;
    g_lds_u(c, 0x180ed08u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(0ull - c->x[8]);
L_18f8164:;
    g_ld64_u(c, 0xd4cu);
    g_addsub_rs(c, 0x1859fu);
    if (COND_CC(c)) { goto L_18f818c; }
    if (c->x[0] == 0) { goto L_18f8188; }
    g_addsub_is(c, 0x485fu);
    if (COND_NE(c)) { goto L_18f818c; }
    g_ld64_u(c, 0xc0du);
    g_addsub_rs(c, 0x1b1bfu);
    if (COND_CS(c)) { goto L_18f818c; }
L_18f8188:;
    g_mov64(c, 0x140u);
L_18f818c:;
    g_ldst_x(c, 0x1ba90au);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_EQ(c)) { goto L_18f81a0; }
    c->x[10] = (uint64_t)(c->x[10] + c->x[11]);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_18f8164; }
L_18f81a0:;
    return;
L_18f81a4:;
    g_mov64(c, 0x140u);
    return;
L_18f81ac:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_18f81b4(Cpu *c) {
    FN_ENTER(0x18f81b4ull);
L_18f81b4:;
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x750au);
    g_addsub_is(c, 0x295fu);
    if (COND_LT(c)) { goto L_18f8240; }
    g_addi64(c, 0xd8109u);
    g_ld64_u(c, 0x12bu);
    if (c->x[11] == 0) { goto L_18f8248; }
    c->x[10] = (uint64_t)(ROR64(c->x[10], 32) & 0xffffffffull);
    c->x[10] = (uint32_t)(0u - (uint32_t)c->x[10]);
    c->x[0] = (uint64_t)(c->x[11] + (uint64_t)(int64_t)(int32_t)c->x[10]);
    if (c->x[0] == 0) { goto L_18f8324; }
    c->x[10] = (uint32_t)(0u | 0x20u);
    g_addsub_is(c, 0x287fu);
    c->x[10] = (uint64_t)(c->x[10] - c->x[1]);
    c->x[11] = (uint32_t)((uint32_t)c->x[2] - 0x1u);
    if (COND_EQ(c)) { goto L_18f8250; }
    if ((uint32_t)c->x[3] != 0) { goto L_18f82b8; }
L_18f81f8:;
    g_ld64_u(c, 0xc0cu);
    g_addsub_rs(c, 0x1859fu);
    if (COND_CC(c)) { goto L_18f8224; }
    g_ld16_u(c, 0x240eu);
    c->x[13] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[0]);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[12]);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[14]);
    c->x[13] = (uint64_t)(c->x[13] & c->x[11]);
    c->x[13] = (uint64_t)(c->x[13] + c->x[1]);
    g_addsub_rs(c, 0x1b59fu);
    if (COND_CS(c)) { goto L_18f8324; }
L_18f8224:;
    g_lds_u(c, 0x180ed0cu);
    g_ldst_x(c, 0x1b818du);
    g_addsub_rs(c, 0x1a5bfu);
    if (COND_EQ(c)) { goto L_18f8328; }
    c->x[0] = (uint64_t)(c->x[13] - c->x[12]);
    if (c->x[0] != 0) { __asm__ volatile("" ::: "memory"); goto L_18f81f8; }
    goto L_18f8324;
L_18f8240:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_18f8248:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_18f8250:;
    g_lds_u(c, 0x180ed08u);
    g_mov64(c, 0xdu);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[12] = (uint64_t)(0ull - c->x[8]);
L_18f8260:;
    g_ld64_u(c, 0xdaeu);
    g_addsub_rs(c, 0x185dfu);
    if (COND_CC(c)) { goto L_18f82a0; }
    g_ld16_u(c, 0x25b0u);
    c->x[15] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[13]);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[14]);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[16]);
    c->x[15] = (uint64_t)(c->x[15] & c->x[11]);
    c->x[15] = (uint64_t)(c->x[15] + c->x[1]);
    g_addsub_rs(c, 0x1bddfu);
    if (COND_CC(c)) { goto L_18f82a0; }
    if (c->x[0] == 0) { goto L_18f829c; }
    g_ld64_u(c, 0xc0fu);
    g_addsub_rs(c, 0x1b9ffu);
    if (COND_LS(c)) { goto L_18f82a0; }
L_18f829c:;
    g_mov64(c, 0x1a0u);
L_18f82a0:;
    g_ldst_x(c, 0x1bb50du);
    g_addsub_rs(c, 0x1a5bfu);
    if (COND_EQ(c)) { goto L_18f8324; }
    c->x[13] = (uint64_t)(c->x[13] + c->x[12]);
    if (c->x[13] != 0) { __asm__ volatile("" ::: "memory"); goto L_18f8260; }
    goto L_18f8324;
L_18f82b8:;
    g_lds_u(c, 0x180ed08u);
    g_mov64(c, 0xdu);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[12] = (uint64_t)(0ull - c->x[8]);
L_18f82c8:;
    g_ld64_u(c, 0xdaeu);
    g_addsub_rs(c, 0x185dfu);
    if (COND_CC(c)) { goto L_18f8310; }
    g_ld16_u(c, 0x25b0u);
    c->x[15] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[13]);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[14]);
    c->x[15] = (uint32_t)((uint32_t)c->x[15] + (uint32_t)c->x[16]);
    c->x[15] = (uint64_t)(c->x[15] & c->x[11]);
    c->x[15] = (uint64_t)(c->x[15] + c->x[1]);
    g_addsub_rs(c, 0x1bddfu);
    if (COND_CC(c)) { goto L_18f8310; }
    if (c->x[0] == 0) { goto L_18f830c; }
    g_addsub_is(c, 0x487fu);
    if (COND_NE(c)) { goto L_18f8310; }
    g_ld64_u(c, 0xc0fu);
    g_addsub_rs(c, 0x1b9ffu);
    if (COND_CS(c)) { goto L_18f8310; }
L_18f830c:;
    g_mov64(c, 0x1a0u);
L_18f8310:;
    g_ldst_x(c, 0x1bb50du);
    g_addsub_rs(c, 0x1a5bfu);
    if (COND_EQ(c)) { goto L_18f8324; }
    c->x[13] = (uint64_t)(c->x[13] + c->x[12]);
    if (c->x[13] != 0) { __asm__ volatile("" ::: "memory"); goto L_18f82c8; }
L_18f8324:;
    return;
L_18f8328:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_18f8330(Cpu *c) {
    FN_ENTER(0x18f8330ull);
L_18f8330:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x14u);
    if (c->x[22] == 0) { goto L_18f84b4; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x18f8360u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18f84b4; }
    g_ld16_u(c, 0x1a288u);
    if (((c->x[8] >> 1) & 1) != 0) { goto L_18f84b4; }
    g_addi64(c, 0x90295u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_18f837c; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_18f8388;
L_18f837c:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18f8384ull; f_1900df8(c);
    g_mov64(c, 0x2b3u);
L_18f8388:;
    g_ldst_s(c, 0x1f81ec8u);
    g_addi64(c, 0x1509u);
    g_addi64(c, 0x206cau);
    (void)(logic64(c, c->x[8] & 0x1ull));
    g_csel(c, 0x82556u);
    if (c->x[22] == 0) { goto L_18f83ec; }
    g_ld16_u(c, 0x22c8u);
    g_ld16_u(c, 0x1a689u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_18f849c; }
    g_lds_u(c, 0x1810688u);
    c->x[0] = (uint64_t)(c->x[8] + c->x[22]);
    c->x[30] = 0x18f83bcull; f_1901de8(c);
    g_ld32_u(c, 0x10288u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x10288u);
    g_ld64_u(c, 0xec8u);
    g_ld16_u(c, 0x26c9u);
    g_st16_u(c, 0x26dfu);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    g_st64_u(c, 0xec8u);
    c->x[30] = 0x18f83e8ull; f_18f7308(c);
    goto L_18f849c;
L_18f83ec:;
    g_ld8_u(c, 0x34288u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_18f83fc; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_18f8408;
L_18f83fc:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18f8404ull; f_1900df8(c);
    g_mov64(c, 0x2a0u);
L_18f8408:;
    g_ld64_u(c, 0x7e8bu);
    g_addi64(c, 0xf028au);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_EQ(c)) { goto L_18f843c; }
    g_lds_u(c, 0x1810688u);
    c->x[9] = (uint64_t)(0ull - c->x[8]);
    c->x[11] = (uint64_t)(c->x[11] - c->x[8]);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
L_18f8428:;
    c->x[11] = (uint64_t)(c->x[11] + c->x[8]);
    g_ld64_u(c, 0x56bu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[9]);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18f8428; }
L_18f843c:;
    if (c->x[0] == 0) { goto L_18f8444; }
    c->x[30] = 0x18f8444ull; f_1900e00(c);
L_18f8444:;
    g_ld8_u(c, 0x34288u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_18f8454; }
    c->x[21] = (uint64_t)(0ull | 0ull);
    goto L_18f845c;
L_18f8454:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18f845cull; f_1900df8(c);
L_18f845c:;
    g_ld64_u(c, 0x728bu);
    g_addi64(c, 0xd828au);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_EQ(c)) { goto L_18f8490; }
    g_lds_u(c, 0x180ee88u);
    c->x[9] = (uint64_t)(0ull - c->x[8]);
    c->x[11] = (uint64_t)(c->x[11] - c->x[8]);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
L_18f847c:;
    c->x[11] = (uint64_t)(c->x[11] + c->x[8]);
    g_ld64_u(c, 0x56bu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[9]);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18f847c; }
L_18f8490:;
    if (c->x[21] == 0) { goto L_18f849c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18f849cull; f_1900e00(c);
L_18f849c:;
    if (c->x[19] == 0) { goto L_18f84b4; }
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_1900e00(c));
L_18f84b4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_18f84c4(Cpu *c) {
    FN_ENTER(0x18f84c4ull);
L_18f84c4:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x35u);
    rt_blr(c, 8, 0x18f84f0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18f8504; }
    g_ld8_u(c, 0x34288u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_18f850c; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_18f8518;
L_18f8504:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_18f8634;
L_18f850c:;
    g_addi64(c, 0x90293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18f8518ull; f_1900df8(c);
L_18f8518:;
    g_ldst_s(c, 0x1f81ea8u);
    g_addi64(c, 0x1509u);
    g_addi64(c, 0x206aau);
    (void)(logic64(c, c->x[8] & 0x1ull));
    g_addi64(c, 0x72c8u);
    g_csel(c, 0x82555u);
    g_ld64_u(c, 0xeabu);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    g_addsub_rs(c, 0x1a169u);
    if (COND_CS(c)) { goto L_18f8548; }
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_18f8628;
L_18f8548:;
    g_ld16_u(c, 0x26aau);
    if (COND_NE(c)) { goto L_18f855c; }
    c->x[8] = (uint64_t)(c->x[21] + c->x[10]);
    g_addi64(c, 0x20114u);
    goto L_18f8628;
L_18f855c:;
    c->x[12] = (uint32_t)(0u | 0x20u);
    c->x[12] = (uint64_t)(c->x[12] - c->x[8]);
    c->x[11] = (uint64_t)(c->x[12] + c->x[11]);
    c->x[22] = (uint64_t)(c->x[11] + c->x[10]);
    g_addi64(c, 0x206cbu);
    g_addsub_is(c, 0x3ed7fu);
    if (COND_HI(c)) { goto L_18f859c; }
    c->x[8] = (uint64_t)(c->x[9] + c->x[10]);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_st16_u(c, 0x26a8u);
    if ((uint32_t)c->x[9] == 0) { goto L_18f8620; }
    g_addi64(c, 0x202a9u);
    c->x[10] = (uint64_t)(c->x[9] + (uint64_t)(uint16_t)c->x[8]);
    g_addi64(c, 0x12abu);
    g_ldst_s(c, 0x1f80d4bu);
    goto L_18f8624;
L_18f859c:;
    c->x[23] = (uint64_t)(c->x[11] + c->x[21]);
    g_stp64_d(c, 0x15fffu);
    g_st16_u(c, 0x26ffu);
    g_ld16_u(c, 0x1a689u);
    g_st16_u(c, 0x22e9u);
    g_st64_u(c, 0xee8u);
    g_lds_u(c, 0x1810689u);
    g_ld32_u(c, 0x8a88u);
    g_addi64(c, 0xf0280u);
    c->x[1] = (uint64_t)(c->x[9] + c->x[23]);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_18f85d4; }
    c->x[30] = 0x18f85d0ull; f_1901dd0(c);
    goto L_18f85d8;
L_18f85d4:;
    c->x[30] = 0x18f85d8ull; f_1901db8(c);
L_18f85d8:;
    g_ld64_u(c, 0x8288u);
    c->x[0] = (uint64_t)(c->x[21] + (uint64_t)((int64_t)c->x[8] >> 32));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x10289u);
    c->x[30] = 0x18f85ecull; f_1901de8(c);
    g_ld32_u(c, 0x10288u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x10288u);
    g_addi64(c, 0x406c8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_st64_u(c, 0xea8u);
    g_st16_u(c, 0x26bfu);
    c->x[30] = 0x18f8610ull; f_18f7308(c);
    g_ld16_u(c, 0x26e8u);
    c->x[9] = (uint64_t)(c->x[22] + c->x[21]);
    c->x[20] = (uint64_t)(c->x[9] + c->x[8]);
    goto L_18f8628;
L_18f8620:;
    g_addi64(c, 0x202a9u);
L_18f8624:;
    c->x[20] = (uint64_t)(c->x[9] + (uint64_t)(uint16_t)c->x[8]);
L_18f8628:;
    if (c->x[19] == 0) { goto L_18f8634; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x18f8634ull; f_1900e00(c);
L_18f8634:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_18f864c(Cpu *c) {
    FN_ENTER(0x18f864cull);
L_18f864c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    rt_blr(c, 8, 0x18f8674u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18f8688; }
    g_ld8_u(c, 0x34288u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_18f8690; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_18f869c;
L_18f8688:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_18f8728;
L_18f8690:;
    g_addi64(c, 0x90293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18f869cull; f_1900df8(c);
L_18f869c:;
    g_ldst_s(c, 0x1f81ec8u);
    g_addi64(c, 0x1509u);
    g_addi64(c, 0x206cau);
    (void)(logic64(c, c->x[8] & 0x1ull));
    g_addi64(c, 0x72a8u);
    g_csel(c, 0x82556u);
    c->x[9] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    g_ld64_u(c, 0xec8u);
    g_addsub_rs(c, 0x1a508u);
    if (COND_CS(c)) { goto L_18f86cc; }
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_18f871c;
L_18f86cc:;
    if (COND_EQ(c)) { goto L_18f86d8; }
    g_addsub_is(c, 0x3ed1fu);
    if (COND_HI(c)) { goto L_18f86e8; }
L_18f86d8:;
    g_ld16_u(c, 0x26c8u);
    c->x[8] = (uint64_t)(c->x[22] + c->x[8]);
    g_addi64(c, 0x20114u);
    goto L_18f871c;
L_18f86e8:;
    g_ld16_u(c, 0x26cau);
    g_addi64(c, 0x202d5u);
    g_st64_u(c, 0xec9u);
    c->x[9] = (uint64_t)(c->x[21] + c->x[9]);
    c->x[1] = (uint64_t)(c->x[9] + c->x[10]);
    g_addi64(c, 0x20508u);
    g_mov64(c, 0x280u);
    g_stp64_d(c, 0x107ffu);
    g_st32_u(c, 0x103fu);
    g_st64_u(c, 0xc28u);
    c->x[30] = 0x18f8714ull; f_18f7308(c);
    g_ld16_u(c, 0x26c8u);
    c->x[20] = (uint64_t)(c->x[8] + c->x[21]);
L_18f871c:;
    if (c->x[19] == 0) { goto L_18f8728; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x18f8728ull; f_1900e00(c);
L_18f8728:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_18f873c(Cpu *c) {
    FN_ENTER(0x18f873cull);
L_18f873c:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x58u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    if (c->x[21] == 0) { goto L_18f87a0; }
    if (c->x[24] == 0) { goto L_18f87cc; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x18f8780u);
    c->x[23] = (uint64_t)(0ull | 0ull);
    if (((c->x[22] >> 31) & 1) != 0) { goto L_18f88f0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_18f88f0; }
    g_ld8_u(c, 0x34288u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_18f87e8; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_18f87f4;
L_18f87a0:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1903u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x301u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    TAIL_CALL(rt_br(c, 3));
L_18f87cc:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x18f87e0u);
    c->x[23] = (uint64_t)(0ull | 0ull);
    goto L_18f88f0;
L_18f87e8:;
    g_addi64(c, 0x90293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18f87f4ull; f_1900df8(c);
L_18f87f4:;
    g_ldst_s(c, 0x1f81ea8u);
    g_addi64(c, 0x1509u);
    g_addi64(c, 0x206aau);
    (void)(logic64(c, c->x[8] & 0x1ull));
    g_addi64(c, 0x7308u);
    g_csel(c, 0x8255au);
    g_ld64_u(c, 0xf59u);
    c->x[24] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    g_addsub_rs(c, 0x1e328u);
    if (COND_CS(c)) { goto L_18f885c; }
    g_addsub_is(c, 0xadfu);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_csel(c, 0x5902u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1908u);
    g_ld16_u(c, 0x2756u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x301u);
    rt_blr(c, 8, 0x18f8840u);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_18f88e4; }
    c->x[8] = (uint64_t)(c->x[26] + c->x[22]);
    g_addi64(c, 0x20101u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x322u);
    goto L_18f88cc;
L_18f885c:;
    if (COND_NE(c)) { goto L_18f8884; }
    g_ld16_u(c, 0x2748u);
    g_addi64(c, 0x20349u);
    if ((uint32_t)c->x[22] == 0) { goto L_18f887c; }
    c->x[25] = (uint64_t)(c->x[9] + c->x[8]);
    c->x[10] = (uint32_t)((uint32_t)c->x[22] - 0x1u);
    c->x[10] = (uint64_t)(c->x[25] & c->x[10]);
    if (c->x[10] != 0) { goto L_18f88a0; }
L_18f887c:;
    c->x[23] = (uint64_t)(c->x[9] + c->x[8]);
    goto L_18f88e4;
L_18f8884:;
    if ((uint32_t)c->x[22] == 0) { goto L_18f890c; }
    g_ld16_u(c, 0x2749u);
    c->x[9] = (uint64_t)(c->x[26] + c->x[9]);
    g_addi64(c, 0x20139u);
    c->x[9] = (uint32_t)((uint32_t)c->x[22] - 0x1u);
    c->x[9] = (uint64_t)(c->x[25] & c->x[9]);
    if (c->x[9] == 0) { goto L_18f890c; }
L_18f88a0:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x301u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    rt_blr(c, 8, 0x18f88b8u);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_18f88e4; }
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x321u);
    g_mov64(c, 0x302u);
L_18f88cc:;
    hle_memcpy(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x18f88e4u);
L_18f88e4:;
    if (c->x[19] == 0) { goto L_18f88f0; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x18f88f0ull; f_1900e00(c);
L_18f88f0:;
    g_mov64(c, 0x2e0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    return;
L_18f890c:;
    g_addsub_is(c, 0x3ed1fu);
    if (COND_HI(c)) { goto L_18f8924; }
    g_ld16_u(c, 0x2748u);
    c->x[8] = (uint64_t)(c->x[26] + c->x[8]);
    g_addi64(c, 0x20117u);
    __asm__ volatile("" ::: "memory"); goto L_18f88e4;
L_18f8924:;
    g_ld16_u(c, 0x2749u);
    g_addi64(c, 0x20355u);
    c->x[10] = (uint64_t)(c->x[21] + c->x[24]);
    c->x[1] = (uint64_t)(c->x[10] + c->x[9]);
    g_addi64(c, 0x20508u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0xf58u);
    g_stp64_d(c, 0x107ffu);
    g_st32_u(c, 0x103fu);
    g_st64_u(c, 0xc28u);
    c->x[30] = 0x18f8950ull; f_18f7308(c);
    g_ld16_u(c, 0x2748u);
    c->x[23] = (uint64_t)(c->x[8] + c->x[21]);
    __asm__ volatile("" ::: "memory"); goto L_18f88e4;
}
void f_18f895c(Cpu *c) {
    FN_ENTER(0x18f895cull);
L_18f895c:;
    g_ld64_u(c, 0x1800u);
    return;
}
void f_18f8964(Cpu *c) {
    FN_ENTER(0x18f8964ull);
L_18f8964:;
    g_ldp64_d(c, 0xd0128u);
    c->x[0] = (uint64_t)(c->x[9] + c->x[8]);
    return;
}
void f_18f8970(Cpu *c) {
    FN_ENTER(0x18f8970ull);
L_18f8970:;
    g_ld64_u(c, 0x1c00u);
    return;
}
void f_18f8978(Cpu *c) {
    FN_ENTER(0x18f8978ull);
L_18f8978:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    g_ld8_u(c, 0x342a8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_18f899c; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_18f89a8;
L_18f899c:;
    g_addi64(c, 0x902b3u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18f89a8ull; f_1900df8(c);
L_18f89a8:;
    g_ld64_u(c, 0x72abu);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0xd82aau);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_EQ(c)) { goto L_18f89ec; }
    g_lds_u(c, 0x180eea8u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull - c->x[8]);
    c->x[11] = (uint64_t)(c->x[11] - c->x[8]);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
L_18f89d0:;
    g_ld64_u(c, 0xd6cu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[8]);
    g_ld64_u(c, 0x56bu);
    c->x[20] = (uint64_t)(c->x[12] + c->x[20]);
    c->x[11] = (uint64_t)(c->x[11] + c->x[9]);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18f89d0; }
L_18f89ec:;
    if (c->x[19] == 0) { goto L_18f89f8; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x18f89f8ull; f_1900e00(c);
L_18f89f8:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18f8a0c(Cpu *c) {
    FN_ENTER(0x18f8a0cull);
L_18f8a0c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[21] >> 31) & 1)) & 0xfffffffeu) | (ROR32((uint32_t)c->x[21], 31) & 0x1u));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[21]);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    if ((uint32_t)c->x[8] == 0) { goto L_18f8a44; }
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_18f8ca0;
L_18f8a44:;
    g_ld8_u(c, 0x34288u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_18f8a54; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_18f8a60;
L_18f8a54:;
    g_addi64(c, 0x90293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18f8a60ull; f_1900df8(c);
L_18f8a60:;
    g_ld32_u(c, 0x8a88u);
    c->x[10] = (uint32_t)(0u + (uint32_t)c->x[8] * (uint32_t)c->x[21]);
    if (((c->x[10] >> 31) & 1) != 0) { goto L_18f8adc; }
    g_ld64_u(c, 0x728cu);
    g_lds_u(c, 0x180ee89u);
    g_addi64(c, 0xd8288u);
    c->x[11] = (uint64_t)(0ull - c->x[9]);
    c->x[13] = (uint64_t)(c->x[12] - c->x[9]);
    c->x[12] = (uint64_t)(c->x[8] - c->x[9]);
    g_addsub_is(c, 0x895fu);
    if (COND_GT(c)) { goto L_18f8b50; }
    g_addsub_rs(c, 0x1b1bfu);
    if (COND_EQ(c)) { goto L_18f8c90; }
    c->x[8] = (uint64_t)(0ull | 0ull);
L_18f8a98:;
    g_ld64_u(c, 0xdaau);
    g_addsub_is(c, 0x10d5fu);
    if (COND_CC(c)) { goto L_18f8ab8; }
    if (c->x[8] == 0) { goto L_18f8ab4; }
    g_ld64_u(c, 0xd0eu);
    g_addsub_rs(c, 0x1a9dfu);
    if (COND_CS(c)) { goto L_18f8ab8; }
L_18f8ab4:;
    g_mov64(c, 0x1a8u);
L_18f8ab8:;
    c->x[10] = (uint64_t)(c->x[13] + c->x[9]);
    g_ld64_u(c, 0x54au);
    c->x[13] = (uint64_t)(c->x[10] + c->x[11]);
    g_addsub_rs(c, 0x1b1bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18f8a98; }
L_18f8acc:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[20] = (uint64_t)(0ull | 0ull);
    if (c->x[8] != 0) { goto L_18f8bdc; }
    goto L_18f8c94;
L_18f8adc:;
    g_ld64_u(c, 0x768bu);
    g_addi64(c, 0xd8289u);
    g_addsub_is(c, 0x815fu);
    c->x[8] = (uint64_t)(ROR64(c->x[11], 32) & 0xffffffffull);
    if (COND_LT(c)) { goto L_18f8be8; }
    g_addsub_is(c, 0x297fu);
    if (COND_LT(c)) { goto L_18f8c90; }
    g_ld64_u(c, 0x12au);
    if (c->x[10] == 0) { goto L_18f8c90; }
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[8]);
    c->x[10] = (uint64_t)(c->x[10] + (uint64_t)(int64_t)(int32_t)c->x[8]);
    if (c->x[10] == 0) { goto L_18f8c90; }
    g_lds_u(c, 0x180ee8bu);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[12] = (uint64_t)(0ull - c->x[11]);
L_18f8b18:;
    g_ld64_u(c, 0xd4du);
    g_addsub_is(c, 0x10dbfu);
    if (COND_CC(c)) { goto L_18f8b38; }
    if (c->x[8] == 0) { goto L_18f8b34; }
    g_ld64_u(c, 0xd0eu);
    g_addsub_rs(c, 0x1b5dfu);
    if (COND_CS(c)) { goto L_18f8b38; }
L_18f8b34:;
    g_mov64(c, 0x148u);
L_18f8b38:;
    g_ldst_x(c, 0x1bad4au);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_18f8acc; }
    c->x[10] = (uint64_t)(c->x[10] + c->x[12]);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_18f8b18; }
    __asm__ volatile("" ::: "memory"); goto L_18f8acc;
L_18f8b50:;
    g_addsub_rs(c, 0x1b1bfu);
    if (COND_EQ(c)) { goto L_18f8c90; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[15] = (uint64_t)(0xffffffffffffffe8ull);
    c->x[14] = (uint64_t)(0ull | (uint64_t)~c->x[10]);
L_18f8b68:;
    g_ld64_u(c, 0xdb0u);
    g_addsub_is(c, 0x10e1fu);
    if (COND_CC(c)) { goto L_18f8bac; }
    g_ld16_u(c, 0x25b1u);
    c->x[17] = (uint64_t)(c->x[13] + c->x[17]);
    c->x[18] = (uint64_t)(c->x[17] + c->x[10]);
    c->x[17] = (uint64_t)(c->x[15] - c->x[17]);
    g_addi64(c, 0x20252u);
    c->x[18] = (uint64_t)(c->x[18] & c->x[14]);
    c->x[17] = (uint64_t)(c->x[17] + c->x[18]);
    g_addsub_rs(c, 0x1c61fu);
    if (COND_CC(c)) { goto L_18f8bac; }
    if (c->x[8] == 0) { goto L_18f8ba8; }
    g_ld64_u(c, 0xd11u);
    g_addsub_rs(c, 0x1c23fu);
    if (COND_CS(c)) { goto L_18f8bac; }
L_18f8ba8:;
    g_mov64(c, 0x1a8u);
L_18f8bac:;
    c->x[13] = (uint64_t)(c->x[13] + c->x[9]);
    g_ld64_u(c, 0x5adu);
    c->x[13] = (uint64_t)(c->x[13] + c->x[11]);
    g_addsub_rs(c, 0x1b1bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18f8b68; }
    if (c->x[8] == 0) { goto L_18f8c90; }
    g_ld16_u(c, 0x2509u);
    c->x[9] = (uint64_t)(c->x[8] + c->x[9]);
    g_addi64(c, 0x20129u);
    c->x[10] = (uint64_t)(c->x[9] + c->x[10]);
    c->x[10] = (uint64_t)(c->x[10] & c->x[14]);
    c->x[9] = (uint64_t)(c->x[10] - c->x[9]);
L_18f8bdc:;
    g_ld64_u(c, 0xd08u);
    c->x[20] = (uint64_t)(c->x[8] - c->x[9]);
    goto L_18f8c94;
L_18f8be8:;
    g_addsub_is(c, 0x297fu);
    if (COND_LT(c)) { goto L_18f8c90; }
    g_ld64_u(c, 0x12bu);
    if (c->x[11] == 0) { goto L_18f8c90; }
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[8]);
    c->x[12] = (uint64_t)(c->x[11] + (uint64_t)(int64_t)(int32_t)c->x[8]);
    if (c->x[12] == 0) { goto L_18f8c90; }
    g_lds_u(c, 0x180ee8du);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[10]);
    c->x[14] = (uint64_t)(0ull - c->x[13]);
L_18f8c14:;
    g_ld64_u(c, 0xd8fu);
    g_addsub_is(c, 0x10dffu);
    if (COND_CC(c)) { goto L_18f8c54; }
    g_ld16_u(c, 0x2591u);
    c->x[16] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[15]);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] + (uint32_t)c->x[17]);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] + 0x18u);
    c->x[16] = (uint64_t)(c->x[16] & c->x[11]);
    g_addi64(c, 0x8210u);
    g_addsub_rs(c, 0x1c1ffu);
    if (COND_CC(c)) { goto L_18f8c54; }
    if (c->x[8] == 0) { goto L_18f8c50; }
    g_ld64_u(c, 0xd10u);
    g_addsub_rs(c, 0x1be1fu);
    if (COND_CS(c)) { goto L_18f8c54; }
L_18f8c50:;
    g_mov64(c, 0x188u);
L_18f8c54:;
    g_ldst_x(c, 0x1bb58cu);
    g_addsub_rs(c, 0x1a59fu);
    if (COND_EQ(c)) { goto L_18f8c68; }
    c->x[12] = (uint64_t)(c->x[12] + c->x[14]);
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_18f8c14; }
L_18f8c68:;
    if (c->x[8] == 0) { goto L_18f8c90; }
    g_mov64(c, 0x109u);
    g_ldst_s(c, 0x18d92bu);
    g_ldst_s(c, 0x1fa152cu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[12]);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[10]);
    c->x[10] = (uint64_t)(c->x[10] ^ 0xffffffffull);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[11]);
    c->x[9] = (uint64_t)(c->x[9] & c->x[10]);
    __asm__ volatile("" ::: "memory"); goto L_18f8bdc;
L_18f8c90:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_18f8c94:;
    if (c->x[19] == 0) { goto L_18f8ca0; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x18f8ca0ull; f_1900e00(c);
L_18f8ca0:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18f8cb4(Cpu *c) {
    FN_ENTER(0x18f8cb4ull);
L_18f8cb4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[1]);
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xfffffffeu) | (ROR32((uint32_t)c->x[8], 31) & 0x1u));
    c->x[0] = (uint32_t)((uint32_t)c->x[8] | 0x1u);
    return;
}
void f_18f8cc4(Cpu *c) {
    FN_ENTER(0x18f8cc4ull);
L_18f8cc4:;
    g_addi64(c, 0x1107ffu);
    g_st64_u(c, 0x5bfcu);
    g_stp64_d(c, 0x317f3au);
    g_stp64_d(c, 0x357ef8u);
    g_stp64_d(c, 0x397eb6u);
    g_stp64_d(c, 0x3d7e74u);
    g_stp64_d(c, 0x417fddu);
    g_addi64(c, 0x1003fdu);
    g_mov64(c, 0x15u);
    g_ld8_u(c, 0x342a8u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_18f8d00; }
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_18f8d0c;
L_18f8d00:;
    g_addi64(c, 0x902b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18f8d0cull; f_1900df8(c);
L_18f8d0c:;
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x18f8d1cull; f_18f9ebc(c);
    g_addi64(c, 0x183eau);
    g_ld64_r(c, 8, 0x25fc9f8u);
    g_addi64(c, 0x1414au);
    g_st64_u(c, 0x13eau);
    g_ld64_r(c, 10, 0x25fdb48u);
    c->x[9] = 0x1ce0aeeull;
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x37d28u);
    g_addi64(c, 0x10148u);
    g_st64_u(c, 0xfe8u);
    c->x[8] = (uint32_t)(0u | 0x80u);
    g_st32_u(c, 0x2be8u);
    c->x[30] = 0x18f8d60ull; f_18fb4b0(c);
    g_ld64_r(c, 8, 0x25fdb50u);
    g_ld64_u(c, 0x13f7u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xfe8u);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x83e0u);
    rt_blr(c, 8, 0x18f8d84u);
    g_ld64_u(c, 0xbf8u);
    g_addsub_rs(c, 0x1e2ffu);
    if (COND_EQ(c)) { goto L_18f8e2c; }
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x83e0u);
    rt_blr(c, 8, 0x18f8da0u);
    g_ld64_r(c, 9, 0x25fdb58u);
    g_ld64_u(c, 0xbeau);
    g_ld8_u(c, 0x13au);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x1149u);
L_18f8db8:;
    c->x[10] = (uint64_t)(c->x[9] + c->x[8]);
    g_ldst_s(c, 0x1ff114bu);
    g_addsub_rs(c, 0x1697fu);
    if (COND_EQ(c)) { goto L_18f8e04; }
    g_ldst_x(c, 0x1a212bu);
    g_addsub_rs(c, 0x1697fu);
    if (COND_EQ(c)) { goto L_18f8df8; }
    g_ld8_u(c, 0x54au);
    g_addsub_rs(c, 0x1695fu);
    if (COND_EQ(c)) { goto L_18f8e00; }
    g_addi64(c, 0x210au);
    g_addi64(c, 0x3108u);
    g_addsub_is(c, 0x101d5fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18f8db8; }
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_18f8e04;
L_18f8df8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_18f8e04;
L_18f8e00:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
L_18f8e04:;
    g_ld32_u(c, 0x2be9u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_addsub_rs(c, 0x1251fu);
    g_csel(c, 0x5a908u);
    c->x[25] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x322u);
    hle_memcpy(c);
    g_ldst_x(c, 0x1866fau);
L_18f8e2c:;
    g_ld64_r(c, 8, 0x25fdb60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xfe8u);
    g_addsub_is(c, 0xadfu);
    if (COND_LE(c)) { goto L_18f8ea4; }
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x18f8e4cull; f_18fb4b0(c);
    g_ld64_r(c, 10, 0x25fdb58u);
    g_ld64_u(c, 0x13e8u);
    g_ld8_u(c, 0x158u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x110au);
L_18f8e64:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1ff116cu);
    g_addsub_rs(c, 0x1619fu);
    if (COND_EQ(c)) { goto L_18f8ec4; }
    g_ldst_x(c, 0x1a254cu);
    g_addsub_rs(c, 0x1619fu);
    if (COND_EQ(c)) { goto L_18f8eb8; }
    g_ld8_u(c, 0x56bu);
    g_addsub_rs(c, 0x1617fu);
    if (COND_EQ(c)) { goto L_18f8ec0; }
    g_addi64(c, 0x212bu);
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18f8e64; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18f8ec4;
L_18f8ea4:;
    g_ld64_r(c, 8, 0x25fdb58u);
    g_ld8_u(c, 0x118u);
    g_addi64(c, 0x183f7u);
    goto L_18f8f58;
L_18f8eb8:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18f8ec4;
L_18f8ec0:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
L_18f8ec4:;
    g_ld32_u(c, 0x2beau);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1595fu);
    g_csel(c, 0x62ecau);
    g_addsub_is(c, 0x294du);
    if (COND_LT(c)) { goto L_18f8f4c; }
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & 0x3u);
    g_addsub_is(c, 0x69bfu);
    if (COND_CS(c)) { goto L_18f8ef8; }
    c->x[13] = (uint64_t)(0ull | 0ull);
    goto L_18f8f2c;
L_18f8ef8:;
    c->x[15] = (uint64_t)(c->x[8] + c->x[12]);
    c->x[13] = (uint64_t)(0ull | 0ull);
    c->x[14] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[11]);
    g_addi64(c, 0x11efu);
    c->x[16] = (uint32_t)(0u | 0x20u);
    c->x[17] = (uint32_t)(0x2020u);
L_18f8f10:;
    c->x[18] = (uint64_t)(c->x[15] + c->x[13]);
    g_addi64(c, 0x41adu);
    g_ldst_s(c, 0x1ff0250u);
    g_st8_u(c, 0x250u);
    g_addsub_rs(c, 0x135dfu);
    g_ldst_s(c, 0x10651u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18f8f10; }
L_18f8f2c:;
    if ((uint32_t)c->x[11] == 0) { goto L_18f8f4c; }
    c->x[12] = (uint64_t)(c->x[13] + c->x[12]);
    c->x[13] = (uint32_t)(0u | 0x20u);
    c->x[12] = (uint64_t)(c->x[8] + c->x[12]);
    c->x[11] = (uint32_t)(0u - (uint32_t)c->x[11]);
L_18f8f40:;
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_ldst_s(c, 0x1418du);
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_18f8f40; }
L_18f8f4c:;
    g_addi64(c, 0x183f7u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[9]);
    g_ldst_x(c, 0x302518u);
L_18f8f58:;
    c->x[1] = 0x1cf5622ull;
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x18f8f68ull; f_18fb5ac(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x18f8f74ull; f_18fe238(c);
    g_ld64_u(c, 0x13e8u);
    g_st8_u(c, 0x118u);
    g_addsub_is(c, 0x2adfu);
    if (COND_LT(c)) { goto L_18f8fe0; }
    g_ld64_u(c, 0xfe8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x18f8f94u);
    g_ld64_u(c, 0x13e8u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x110au);
L_18f8fa0:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1ff116cu);
    g_addsub_rs(c, 0x1619fu);
    if (COND_EQ(c)) { goto L_18f8ff4; }
    g_ldst_x(c, 0x1a254cu);
    g_addsub_rs(c, 0x1619fu);
    if (COND_EQ(c)) { goto L_18f8fe8; }
    g_ld8_u(c, 0x56bu);
    g_addsub_rs(c, 0x1617fu);
    if (COND_EQ(c)) { goto L_18f8ff0; }
    g_addi64(c, 0x212bu);
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18f8fa0; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18f8ff4;
L_18f8fe0:;
    c->x[25] = (uint32_t)(0u | 0x1u);
    goto L_18f9088;
L_18f8fe8:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18f8ff4;
L_18f8ff0:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
L_18f8ff4:;
    g_ld32_u(c, 0x2beau);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1595fu);
    g_csel(c, 0x62ecau);
    g_addsub_is(c, 0x294du);
    if (COND_LT(c)) { goto L_18f907c; }
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & 0x3u);
    g_addsub_is(c, 0x69bfu);
    if (COND_CS(c)) { goto L_18f9028; }
    c->x[13] = (uint64_t)(0ull | 0ull);
    goto L_18f905c;
L_18f9028:;
    c->x[15] = (uint64_t)(c->x[8] + c->x[12]);
    c->x[13] = (uint64_t)(0ull | 0ull);
    c->x[14] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[11]);
    g_addi64(c, 0x11efu);
    c->x[16] = (uint32_t)(0u | 0x20u);
    c->x[17] = (uint32_t)(0x2020u);
L_18f9040:;
    c->x[18] = (uint64_t)(c->x[15] + c->x[13]);
    g_addi64(c, 0x41adu);
    g_ldst_s(c, 0x1ff0250u);
    g_st8_u(c, 0x250u);
    g_addsub_rs(c, 0x135dfu);
    g_ldst_s(c, 0x10651u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18f9040; }
L_18f905c:;
    if ((uint32_t)c->x[11] == 0) { goto L_18f907c; }
    c->x[12] = (uint64_t)(c->x[13] + c->x[12]);
    c->x[13] = (uint32_t)(0u | 0x20u);
    c->x[12] = (uint64_t)(c->x[8] + c->x[12]);
    c->x[11] = (uint32_t)(0u - (uint32_t)c->x[11]);
L_18f9070:;
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_ldst_s(c, 0x1418du);
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_18f9070; }
L_18f907c:;
    c->x[25] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[9]);
    g_ldst_x(c, 0x302518u);
L_18f9088:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x6908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x18f9098u);
    c->x[8] = (uint64_t)(0x1cf5000ull);
    c->x[9] = 0x1cf564aull;
    g_addi64(c, 0x654108u);
    g_addsub_is(c, 0x81fu);
    c->x[1] = (uint64_t)(0x1cf5000ull);
    g_csel(c, 0x82122u);
    g_addi64(c, 0x638021u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x18f90c0ull; f_18fb5ac(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x18f90ccull; f_18fe238(c);
    g_ld64_u(c, 0x13e8u);
    g_st8_u(c, 0x118u);
    if (((c->x[25] >> 0) & 1) == 0) { goto L_18f9104; }
    g_ld32_u(c, 0x102a2u);
    c->x[1] = 0x1cf565dull;
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x18f90ecull; f_18fb5ac(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x18f90f8ull; f_18fe238(c);
    g_ld64_u(c, 0x13e8u);
    g_st8_u(c, 0x118u);
    goto L_18f931c;
L_18f9104:;
    g_ld64_u(c, 0xfe8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x18f9114u);
    g_ld64_u(c, 0x13e8u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x110au);
L_18f9120:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1ff116cu);
    g_addsub_rs(c, 0x1619fu);
    if (COND_EQ(c)) { goto L_18f916c; }
    g_ldst_x(c, 0x1a254cu);
    g_addsub_rs(c, 0x1619fu);
    if (COND_EQ(c)) { goto L_18f9160; }
    g_ld8_u(c, 0x56bu);
    g_addsub_rs(c, 0x1617fu);
    if (COND_EQ(c)) { goto L_18f9168; }
    g_addi64(c, 0x212bu);
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18f9120; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18f916c;
L_18f9160:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18f916c;
L_18f9168:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
L_18f916c:;
    g_ld32_u(c, 0x2beau);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1595fu);
    g_csel(c, 0x62ecau);
    g_addsub_is(c, 0x294du);
    if (COND_LT(c)) { goto L_18f91f4; }
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & 0x3u);
    g_addsub_is(c, 0x69bfu);
    if (COND_CS(c)) { goto L_18f91a0; }
    c->x[13] = (uint64_t)(0ull | 0ull);
    goto L_18f91d4;
L_18f91a0:;
    c->x[15] = (uint64_t)(c->x[8] + c->x[12]);
    c->x[13] = (uint64_t)(0ull | 0ull);
    c->x[14] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[11]);
    g_addi64(c, 0x11efu);
    c->x[16] = (uint32_t)(0u | 0x20u);
    c->x[17] = (uint32_t)(0x2020u);
L_18f91b8:;
    c->x[18] = (uint64_t)(c->x[15] + c->x[13]);
    g_addi64(c, 0x41adu);
    g_ldst_s(c, 0x1ff0250u);
    g_st8_u(c, 0x250u);
    g_addsub_rs(c, 0x135dfu);
    g_ldst_s(c, 0x10651u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18f91b8; }
L_18f91d4:;
    if ((uint32_t)c->x[11] == 0) { goto L_18f91f4; }
    c->x[12] = (uint64_t)(c->x[13] + c->x[12]);
    c->x[13] = (uint32_t)(0u | 0x20u);
    c->x[12] = (uint64_t)(c->x[8] + c->x[12]);
    c->x[11] = (uint32_t)(0u - (uint32_t)c->x[11]);
L_18f91e8:;
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_ldst_s(c, 0x1418du);
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_18f91e8; }
L_18f91f4:;
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[9]);
    g_ldst_x(c, 0x302518u);
    g_ld32_u(c, 0x102a2u);
    c->x[1] = 0x1cf565dull;
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x18f9210ull; f_18fb5ac(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x18f921cull; f_18fe238(c);
    g_ld64_u(c, 0x13e8u);
    g_st8_u(c, 0x118u);
    g_ld64_u(c, 0xfe8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x18f9234u);
    g_ld64_u(c, 0x13e8u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x110au);
L_18f9240:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1ff116cu);
    g_addsub_rs(c, 0x1619fu);
    if (COND_EQ(c)) { goto L_18f928c; }
    g_ldst_x(c, 0x1a254cu);
    g_addsub_rs(c, 0x1619fu);
    if (COND_EQ(c)) { goto L_18f9280; }
    g_ld8_u(c, 0x56bu);
    g_addsub_rs(c, 0x1617fu);
    if (COND_EQ(c)) { goto L_18f9288; }
    g_addi64(c, 0x212bu);
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18f9240; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18f928c;
L_18f9280:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18f928c;
L_18f9288:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
L_18f928c:;
    g_ld32_u(c, 0x2beau);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1595fu);
    g_csel(c, 0x62ecau);
    g_addsub_is(c, 0x294du);
    if (COND_LT(c)) { goto L_18f9314; }
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & 0x3u);
    g_addsub_is(c, 0x69bfu);
    if (COND_CS(c)) { goto L_18f92c0; }
    c->x[13] = (uint64_t)(0ull | 0ull);
    goto L_18f92f4;
L_18f92c0:;
    c->x[15] = (uint64_t)(c->x[8] + c->x[12]);
    c->x[13] = (uint64_t)(0ull | 0ull);
    c->x[14] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[11]);
    g_addi64(c, 0x11efu);
    c->x[16] = (uint32_t)(0u | 0x20u);
    c->x[17] = (uint32_t)(0x2020u);
L_18f92d8:;
    c->x[18] = (uint64_t)(c->x[15] + c->x[13]);
    g_addi64(c, 0x41adu);
    g_ldst_s(c, 0x1ff0250u);
    g_st8_u(c, 0x250u);
    g_addsub_rs(c, 0x135dfu);
    g_ldst_s(c, 0x10651u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18f92d8; }
L_18f92f4:;
    if ((uint32_t)c->x[11] == 0) { goto L_18f9314; }
    c->x[12] = (uint64_t)(c->x[13] + c->x[12]);
    c->x[13] = (uint32_t)(0u | 0x20u);
    c->x[12] = (uint64_t)(c->x[8] + c->x[12]);
    c->x[11] = (uint32_t)(0u - (uint32_t)c->x[11]);
L_18f9308:;
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_ldst_s(c, 0x1418du);
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_18f9308; }
L_18f9314:;
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[9]);
    g_ldst_x(c, 0x302518u);
L_18f931c:;
    g_ld32_u(c, 0xeaa2u);
    c->x[1] = 0x1cf5672ull;
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x18f9330ull; f_18fb5ac(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x18f933cull; f_18fe238(c);
    if (c->x[20] == 0) { goto L_18f9348; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18f9348ull; f_1900e00(c);
L_18f9348:;
    g_ldp64_d(c, 0x417fddu);
    g_ld64_u(c, 0x5bfcu);
    g_ldp64_d(c, 0x3d7e74u);
    g_ldp64_d(c, 0x397eb6u);
    g_ldp64_d(c, 0x357ef8u);
    g_ldp64_d(c, 0x317f3au);
    g_addi64(c, 0x1103ffu);
    return;
}
void f_18f9368(Cpu *c) {
    FN_ENTER(0x18f9368ull);
L_18f9368:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    g_ld16_u(c, 0x1a2a8u);
    g_addi64(c, 0x902b3u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_18f9390; }
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_18f93a0;
L_18f9390:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x18f9398ull; f_1900df8(c);
    g_ld16_u(c, 0x1a2a8u);
    g_mov64(c, 0x274u);
L_18f93a0:;
    if (((c->x[8] >> 0) & 1) != 0) { goto L_18f93ac; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_18f93b8;
L_18f93ac:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x18f93b4ull; f_1900df8(c);
    g_mov64(c, 0x260u);
L_18f93b8:;
    g_ld64_u(c, 0x7eabu);
    g_addi64(c, 0xf02aau);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_EQ(c)) { goto L_18f93ec; }
    g_lds_u(c, 0x18106a8u);
    c->x[9] = (uint64_t)(0ull - c->x[8]);
    c->x[11] = (uint64_t)(c->x[11] - c->x[8]);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
L_18f93d8:;
    c->x[11] = (uint64_t)(c->x[11] + c->x[8]);
    g_ld64_u(c, 0x56bu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[9]);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18f93d8; }
L_18f93ec:;
    if (c->x[0] == 0) { goto L_18f93f4; }
    c->x[30] = 0x18f93f4ull; f_1900e00(c);
L_18f93f4:;
    g_ld8_u(c, 0x342a8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_18f9404; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_18f940c;
L_18f9404:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x18f940cull; f_1900df8(c);
L_18f940c:;
    g_ld64_u(c, 0x72abu);
    g_addi64(c, 0xd82aau);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_EQ(c)) { goto L_18f9440; }
    g_lds_u(c, 0x180eea8u);
    c->x[9] = (uint64_t)(0ull - c->x[8]);
    c->x[11] = (uint64_t)(c->x[11] - c->x[8]);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
L_18f942c:;
    c->x[11] = (uint64_t)(c->x[11] + c->x[8]);
    g_ld64_u(c, 0x56bu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[9]);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18f942c; }
L_18f9440:;
    if (c->x[19] == 0) { goto L_18f944c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x18f944cull; f_1900e00(c);
L_18f944c:;
    if (c->x[20] == 0) { goto L_18f9464; }
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1900e00(c));
L_18f9464:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18f9474(Cpu *c) {
    FN_ENTER(0x18f9474ull);
L_18f9474:;
    g_ld32_u(c, 0x10008u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_18f9484(Cpu *c) {
    FN_ENTER(0x18f9484ull);
L_18f9484:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_18f948c(Cpu *c) {
    FN_ENTER(0x18f948cull);
L_18f948c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_18f9494(Cpu *c) {
    FN_ENTER(0x18f9494ull);
L_18f9494:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_18f949c(Cpu *c) {
    FN_ENTER(0x18f949cull);
L_18f949c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fdb68u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0x33u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_18f94f0; }
    g_ld64_r(c, 0, 0x25fdb68u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x19937a8u, 0x18f94c8u); }
    if ((uint32_t)c->x[0] == 0) { goto L_18f94f0; }
    g_ld64_r(c, 8, 0x25fdb70u);
    g_ld64_r(c, 9, 0x25fdb78u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x128u);
    g_ld64_r(c, 0, 0x25fdb68u);
    c->x[30] = 0x18f94f0ull; f_19937b8(c);
L_18f94f0:;
    g_ld64_r(c, 8, 0x25fdb78u);
    g_addsub_rs(c, 0x1a27fu);
    if (COND_EQ(c)) { goto L_18f9558; }
    g_ld64_r(c, 8, 0x25fdb80u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_18f9544; }
    g_ld64_r(c, 0, 0x25fdb80u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x19937a8u, 0x18f951cu); }
    if ((uint32_t)c->x[0] == 0) { goto L_18f9544; }
    g_ld64_r(c, 8, 0x25fd998u);
    g_ld64_r(c, 9, 0x25fdb88u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x128u);
    g_ld64_r(c, 0, 0x25fdb80u);
    c->x[30] = 0x18f9544ull; f_19937b8(c);
L_18f9544:;
    g_ld64_r(c, 8, 0x25fdb88u);
    g_addsub_rs(c, 0x1a27fu);
    g_csel(c, 0x20ffe0u);
    goto L_18f955c;
L_18f9558:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_18f955c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18f9568(Cpu *c) {
    FN_ENTER(0x18f9568ull);
L_18f9568:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_r(c, 8, 0x25fdb68u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_18f95b4; }
    g_ld64_r(c, 0, 0x25fdb68u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x19937a8u, 0x18f958cu); }
    if ((uint32_t)c->x[0] == 0) { goto L_18f95b4; }
    g_ld64_r(c, 8, 0x25fdb70u);
    g_ld64_r(c, 9, 0x25fdb78u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x128u);
    g_ld64_r(c, 0, 0x25fdb68u);
    c->x[30] = 0x18f95b4ull; f_19937b8(c);
L_18f95b4:;
    g_ld64_r(c, 0, 0x25fdb78u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_18f95c4(Cpu *c) {
    FN_ENTER(0x18f95c4ull);
L_18f95c4:;
    g_st32_u(c, 0xd401u);
    return;
}
void f_18f95cc(Cpu *c) {
    FN_ENTER(0x18f95ccull);
L_18f95cc:;
    g_ld32_u(c, 0xd400u);
    return;
}
void f_18f95d4(Cpu *c) {
    FN_ENTER(0x18f95d4ull);
L_18f95d4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_addsub_rs(c, 0x1cc1fu);
    if (COND_EQ(c)) { goto L_18f9650; }
    g_ld64_r(c, 8, 0x25fdb80u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_18f9630; }
    g_ld64_r(c, 0, 0x25fdb80u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x19937a8u, 0x18f9608u); }
    if ((uint32_t)c->x[0] == 0) { goto L_18f9630; }
    g_ld64_r(c, 8, 0x25fd998u);
    g_ld64_r(c, 9, 0x25fdb88u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x128u);
    g_ld64_r(c, 0, 0x25fdb80u);
    c->x[30] = 0x18f9630ull; f_19937b8(c);
L_18f9630:;
    g_ld64_r(c, 0, 0x25fdb88u);
    g_ld64_u(c, 0x8u);
    g_ldp64_d(c, 0x57fddu);
    g_ld64_u(c, 0x102u);
    g_mov64(c, 0x261u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 2));
L_18f9650:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18f9660(Cpu *c) {
    FN_ENTER(0x18f9660ull);
L_18f9660:;
    TAIL_CALL(f_19935d8(c));
}
void f_18f9664(Cpu *c) {
    FN_ENTER(0x18f9664ull);
L_18f9664:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x36u);
    g_ld64_u(c, 0x2c8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x674u);
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x18f9694u);
    g_ld64_u(c, 0x6d5u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_EQ(c)) { goto L_18f973c; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x18f96b0u);
    g_ld64_r(c, 9, 0x25fdb58u);
    g_ld64_u(c, 0x6cau);
    g_ld8_u(c, 0x137u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x1149u);
L_18f96c8:;
    c->x[10] = (uint64_t)(c->x[9] + c->x[8]);
    g_ldst_s(c, 0x1ff114bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18f9714; }
    g_ldst_x(c, 0x1a212bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18f9708; }
    g_ld8_u(c, 0x54au);
    g_addsub_rs(c, 0x15d5fu);
    if (COND_EQ(c)) { goto L_18f9710; }
    g_addi64(c, 0x210au);
    g_addi64(c, 0x3108u);
    g_addsub_is(c, 0x101d5fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18f96c8; }
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_18f9714;
L_18f9708:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_18f9714;
L_18f9710:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
L_18f9714:;
    g_ld32_u(c, 0x1269u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_addsub_rs(c, 0x1251fu);
    g_csel(c, 0x5a908u);
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2c2u);
    hle_memcpy(c);
    g_ldst_x(c, 0x185a97u);
L_18f973c:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_18f9754(Cpu *c) {
    FN_ENTER(0x18f9754ull);
L_18f9754:;
    TAIL_CALL(f_19935d8(c));
}
void f_18f9758(Cpu *c) {
    FN_ENTER(0x18f9758ull);
L_18f9758:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x36u);
    g_ld64_u(c, 0x2c8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x674u);
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x18f9788u);
    g_ld64_u(c, 0x6d5u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_EQ(c)) { goto L_18f9830; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x18f97a4u);
    g_ld64_r(c, 9, 0x25fdb58u);
    g_ld64_u(c, 0x6cau);
    g_ld8_u(c, 0x137u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x1149u);
L_18f97bc:;
    c->x[10] = (uint64_t)(c->x[9] + c->x[8]);
    g_ldst_s(c, 0x1ff114bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18f9808; }
    g_ldst_x(c, 0x1a212bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18f97fc; }
    g_ld8_u(c, 0x54au);
    g_addsub_rs(c, 0x15d5fu);
    if (COND_EQ(c)) { goto L_18f9804; }
    g_addi64(c, 0x210au);
    g_addi64(c, 0x3108u);
    g_addsub_is(c, 0x101d5fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18f97bc; }
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_18f9808;
L_18f97fc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_18f9808;
L_18f9804:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
L_18f9808:;
    g_ld32_u(c, 0x1269u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_addsub_rs(c, 0x1251fu);
    g_csel(c, 0x5a908u);
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2c2u);
    hle_memcpy(c);
    g_ldst_x(c, 0x185a97u);
L_18f9830:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_18f9848(Cpu *c) {
    FN_ENTER(0x18f9848ull);
L_18f9848:;
    TAIL_CALL(f_19935d8(c));
}
void f_18f984c(Cpu *c) {
    FN_ENTER(0x18f984cull);
L_18f984c:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x58u);
    g_mov64(c, 0x39u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x301u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[6]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x95u);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x18f988cull; f_1901f78(c);
    g_ld64_r(c, 8, 0x25fc9f8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x1268u);
    g_ld64_r(c, 8, 0x25fdb90u);
    g_ld64_u(c, 0x729u);
    g_stp64_d(c, 0xf4f15u);
    g_addi64(c, 0x90275u);
    g_mov64(c, 0x2a0u);
    g_st32_u(c, 0x8a76u);
    g_stp64_d(c, 0x194fffu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0xb4ee9u);
    g_st64_u(c, 0x268u);
    g_addi64(c, 0x48268u);
    g_stp64_d(c, 0x134d08u);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x7026au);
    g_mov64(c, 0x301u);
    g_stp64_d(c, 0x1d4d4au);
    g_stp32_d(c, 0x2d4d1fu);
    g_stp32_d(c, 0x414d1fu);
    c->x[30] = 0x18f98ecull; f_1900d48(c);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st16_u(c, 0x1a268u);
    g_ld64_r(c, 9, 0x25fdb98u);
L_18f98fc:;
    c->x[8] = (uint64_t)(ldx32(c, c->x[9]));
    c->x[10] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    { uint32_t st = stx32(c, c->x[9], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_18f98fc; }
    g_st16_u(c, 0x1a668u);
    g_ld16_u(c, 0x1a268u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xfffeu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x1u);
    (void)(logic32(c, (uint32_t)c->x[20] & 0x1u));
    g_csel(c, 0xa508u);
    g_st16_u(c, 0x1a268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_18f9954; }
    c->x[8] = (uint32_t)(0u | 0x60u);
    g_st32_u(c, 0x5e68u);
    c->x[8] = (uint32_t)(0u | 0x10u);
    g_st32_u(c, 0x8668u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_18f9954:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18f995cull; f_1900df8(c);
    c->x[8] = (uint32_t)(0u | 0x60u);
    g_st32_u(c, 0x5e68u);
    c->x[8] = (uint32_t)(0u | 0x10u);
    g_st32_u(c, 0x8668u);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    TAIL_CALL(f_1900e00(c));
}
void f_18f9988(Cpu *c) {
    FN_ENTER(0x18f9988ull);
L_18f9988:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fdb90u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x904c08u);
    c->x[30] = 0x18f99acull; f_1900d88(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1902008(c));
}
void f_18f99bc(Cpu *c) {
    FN_ENTER(0x18f99bcull);
L_18f99bc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fdb90u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x904c08u);
    c->x[30] = 0x18f99e0ull; f_1900d88(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18f99e8ull; f_1902008(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_18f99f8(Cpu *c) {
    FN_ENTER(0x18f99f8ull);
L_18f99f8:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld16_u(c, 0x1a288u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_18f9a1c; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_18f9a2c;
L_18f9a1c:;
    g_addi64(c, 0x90293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x18f9a28ull; f_1900df8(c);
    g_ld16_u(c, 0x1a288u);
L_18f9a2c:;
    g_ld64_u(c, 0x3e89u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x2u);
    g_addi64(c, 0x70295u);
    g_st16_u(c, 0x1a288u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_EQ(c)) { goto L_18f9aac; }
    g_lds_u(c, 0x1808688u);
    c->x[22] = (uint64_t)(c->x[8] & 0xffffffffull);
    c->x[0] = (uint64_t)(c->x[9] - c->x[8]);
L_18f9a50:;
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[22] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[22] & 0xffffffffull));
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[8]);
    c->x[10] = (uint32_t)(0u - (uint32_t)c->x[9]);
    c->x[8] = (uint64_t)(c->x[21] + (uint64_t)(int64_t)(int32_t)c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[10] & 0xffffffffull));
L_18f9a64:;
    g_ld64_u(c, 0x40bu);
    if (c->x[11] != 0) { goto L_18f9a84; }
    c->x[11] = (uint64_t)(c->x[0] + c->x[9]);
    g_ld64_u(c, 0x56bu);
    c->x[0] = (uint64_t)(c->x[11] + c->x[10]);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18f9a64; }
    goto L_18f9aac;
L_18f9a84:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x18f9a90u);
    g_ld64_u(c, 0x3e89u);
    g_ld32_u(c, 0x8688u);
    c->x[0] = (uint64_t)(c->x[9] - (uint64_t)(int64_t)(int32_t)c->x[8]);
    c->x[10] = (uint64_t)(c->x[22] & 0xffffffff00000000ull);
    c->x[22] = (uint64_t)(c->x[8] | c->x[10]);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18f9a50; }
L_18f9aac:;
    g_ld16_u(c, 0x1a288u);
    c->x[9] = (uint32_t)(0xfffdu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    g_mov64(c, 0x280u);
    g_st16_u(c, 0x1a288u);
    c->x[30] = 0x18f9ac4ull; f_18faf1c(c);
    g_ld64_u(c, 0x2296u);
    if (c->x[22] == 0) { goto L_18f9b24; }
    g_ld64_r(c, 0, 0x25fdba0u);
    c->x[30] = 0x18f9ad8ull; f_1900df8(c);
    g_ld8_u(c, 0x342c8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_18f9ae8; }
    c->x[21] = (uint64_t)(0ull | 0ull);
    goto L_18f9af4;
L_18f9ae8:;
    g_addi64(c, 0x902d5u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18f9af4ull; f_1900df8(c);
L_18f9af4:;
    g_lds_u(c, 0x1805ec8u);
    c->x[0] = (uint64_t)(c->x[8] + c->x[20]);
    c->x[30] = 0x18f9b00ull; f_1901de8(c);
    g_ld32_u(c, 0x5ac8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x5ac8u);
    if (c->x[21] == 0) { goto L_18f9b18; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18f9b18ull; f_1900e00(c);
L_18f9b18:;
    g_ld64_r(c, 0, 0x25fdba0u);
    c->x[30] = 0x18f9b24ull; f_1900e00(c);
L_18f9b24:;
    if (c->x[19] == 0) { goto L_18f9b3c; }
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_1900e00(c));
L_18f9b3c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_18f9b4c(Cpu *c) {
    FN_ENTER(0x18f9b4cull);
L_18f9b4c:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld16_u(c, 0x1a268u);
    g_ld64_u(c, 0x3e69u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x2u);
    g_addi64(c, 0x70276u);
    g_addsub_rs(c, 0x1d93fu);
    g_st16_u(c, 0x1a268u);
    if (COND_EQ(c)) { goto L_18f9c64; }
    g_lds_u(c, 0x1808668u);
    c->x[0] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[23] = (uint64_t)(c->x[8] & 0xffffffffull);
    c->x[9] = (uint64_t)(c->x[21] | c->x[20]);
    if (c->x[9] != 0) { goto L_18f9bfc; }
L_18f9b9c:;
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[23] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[23] & 0xffffffffull));
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[8]);
    c->x[10] = (uint32_t)(0u - (uint32_t)c->x[9]);
    c->x[8] = (uint64_t)(c->x[22] + (uint64_t)(int64_t)(int32_t)c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[10] & 0xffffffffull));
L_18f9bb0:;
    g_ld64_u(c, 0x40bu);
    if (c->x[11] != 0) { goto L_18f9bd0; }
    c->x[11] = (uint64_t)(c->x[9] + c->x[0]);
    g_ld64_u(c, 0x56bu);
    c->x[0] = (uint64_t)(c->x[11] + c->x[10]);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18f9bb0; }
    goto L_18f9c64;
L_18f9bd0:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x18f9bdcu);
    g_ld64_u(c, 0x3e69u);
    g_ld32_u(c, 0x8668u);
    c->x[0] = (uint64_t)(c->x[9] - (uint64_t)(int64_t)(int32_t)c->x[8]);
    c->x[10] = (uint64_t)(c->x[23] & 0xffffffff00000000ull);
    c->x[23] = (uint64_t)(c->x[8] | c->x[10]);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18f9b9c; }
    goto L_18f9c64;
L_18f9bfc:;
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[23] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[23] & 0xffffffffull));
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[8]);
    c->x[10] = (uint32_t)(0u - (uint32_t)c->x[9]);
    c->x[8] = (uint64_t)(c->x[22] + (uint64_t)(int64_t)(int32_t)c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[10] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[10] & 0xffffffffull));
L_18f9c10:;
    g_ld64_u(c, 0x40bu);
    g_addsub_is(c, 0xd7fu);
    if (COND_NE(c)) (void)subs64(c, c->x[0], c->x[21]); else c->nzcv = 0x0ull;
    if (COND_CS(c)) (void)subs64(c, c->x[0], c->x[20]); else c->nzcv = 0x20000000ull;
    if (COND_CC(c)) { goto L_18f9c3c; }
    c->x[11] = (uint64_t)(c->x[9] + c->x[0]);
    g_ld64_u(c, 0x56bu);
    c->x[0] = (uint64_t)(c->x[11] + c->x[10]);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18f9c10; }
    goto L_18f9c64;
L_18f9c3c:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x18f9c48u);
    g_ld64_u(c, 0x3e69u);
    g_ld32_u(c, 0x8668u);
    c->x[0] = (uint64_t)(c->x[9] - (uint64_t)(int64_t)(int32_t)c->x[8]);
    c->x[10] = (uint64_t)(c->x[23] & 0xffffffff00000000ull);
    c->x[23] = (uint64_t)(c->x[8] | c->x[10]);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18f9bfc; }
L_18f9c64:;
    g_ld16_u(c, 0x1a268u);
    c->x[9] = (uint32_t)(0xfffdu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    g_st16_u(c, 0x1a268u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_18f9c88(Cpu *c) {
    FN_ENTER(0x18f9c88ull);
L_18f9c88:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x34268u);
    g_mov64(c, 0x35u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_18f9cb0; }
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_18f9cbc;
L_18f9cb0:;
    g_addi64(c, 0x90274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18f9cbcull; f_1900df8(c);
L_18f9cbc:;
    g_lds_u(c, 0x1808668u);
    g_addi64(c, 0x70260u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[21]);
    c->x[30] = 0x18f9cccull; f_1901dd0(c);
    g_ld32_u(c, 0x8268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x8268u);
    if (c->x[20] == 0) { goto L_18f9cf0; }
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1900e00(c));
L_18f9cf0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18f9d00(Cpu *c) {
    FN_ENTER(0x18f9d00ull);
L_18f9d00:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x34268u);
    g_mov64(c, 0x35u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_18f9d28; }
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_18f9d34;
L_18f9d28:;
    g_addi64(c, 0x90274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18f9d34ull; f_1900df8(c);
L_18f9d34:;
    g_lds_u(c, 0x1808668u);
    c->x[0] = (uint64_t)(c->x[8] + c->x[21]);
    c->x[30] = 0x18f9d40ull; f_1901de8(c);
    g_ld32_u(c, 0x8268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x8268u);
    if (c->x[20] == 0) { goto L_18f9d64; }
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1900e00(c));
L_18f9d64:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18f9d74(Cpu *c) {
    FN_ENTER(0x18f9d74ull);
L_18f9d74:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x33u);
    rt_blr(c, 8, 0x18f9d9cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18f9e1c; }
L_18f9da0:;
    g_ld64_u(c, 0x2a88u);
    g_addi64(c, 0x48296u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_EQ(c)) { goto L_18f9e24; }
    g_lds_u(c, 0x1805e97u);
    c->x[24] = (uint64_t)(0ull - c->x[23]);
    c->x[21] = (uint64_t)(c->x[8] - c->x[23]);
L_18f9dbc:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x18f9dd0u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_18f9df4; }
    c->x[8] = (uint64_t)(c->x[21] + c->x[23]);
    g_ld64_u(c, 0x508u);
    c->x[21] = (uint64_t)(c->x[8] + c->x[24]);
    g_lds_u(c, 0x1805e88u);
    c->x[8] = (uint64_t)(c->x[22] - c->x[8]);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18f9dbc; }
    goto L_18f9e24;
L_18f9df4:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x18f9e08u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x2b4u);
    if (((c->x[8] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_18f9da0; }
    goto L_18f9e28;
L_18f9e1c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_18f9e28;
L_18f9e24:;
    g_mov64(c, 0x280u);
L_18f9e28:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_18f9e3c(Cpu *c) {
    FN_ENTER(0x18f9e3cull);
L_18f9e3c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_r(c, 0, 0x25fdba0u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x18f9e60ull; f_1900df8(c);
    g_ld8_u(c, 0x34268u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_18f9e70; }
    c->x[21] = (uint64_t)(0ull | 0ull);
    goto L_18f9e7c;
L_18f9e70:;
    g_addi64(c, 0x90275u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18f9e7cull; f_1900df8(c);
L_18f9e7c:;
    g_lds_u(c, 0x1805e68u);
    g_addi64(c, 0x48260u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[20]);
    c->x[30] = 0x18f9e8cull; f_1901dd0(c);
    g_ld32_u(c, 0x5a68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x5a68u);
    if (c->x[21] == 0) { goto L_18f9ea4; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18f9ea4ull; f_1900e00(c);
L_18f9ea4:;
    g_ld64_r(c, 0, 0x25fdba0u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1900e00(c));
}
void f_18f9ebc(Cpu *c) {
    FN_ENTER(0x18f9ebcull);
L_18f9ebc:;
    g_addi64(c, 0x1107ffu);
    g_st64_u(c, 0x5bfcu);
    g_stp64_d(c, 0x317f3au);
    g_stp64_d(c, 0x357ef8u);
    g_stp64_d(c, 0x397eb6u);
    g_stp64_d(c, 0x3d7e74u);
    g_stp64_d(c, 0x417fddu);
    g_addi64(c, 0x1003fdu);
    g_mov64(c, 0x15u);
    g_ld8_u(c, 0x342a8u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_18f9ef8; }
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_18f9f04;
L_18f9ef8:;
    g_addi64(c, 0x902b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18f9f04ull; f_1900df8(c);
L_18f9f04:;
    g_addi64(c, 0x183eau);
    g_ld64_r(c, 8, 0x25fc9f8u);
    g_addi64(c, 0x1414au);
    g_st64_u(c, 0x13eau);
    g_ld64_r(c, 10, 0x25fdb48u);
    c->x[9] = 0x1d30ba4ull;
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x37d28u);
    g_addi64(c, 0x10148u);
    g_st64_u(c, 0xfe8u);
    c->x[8] = (uint32_t)(0u | 0x80u);
    g_st32_u(c, 0x2be8u);
    c->x[30] = 0x18f9f48ull; f_18fb4b0(c);
    g_ld64_r(c, 8, 0x25fdb50u);
    g_ld64_u(c, 0x13f7u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xfe8u);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x83e0u);
    rt_blr(c, 8, 0x18f9f6cu);
    g_ld64_u(c, 0xbf8u);
    g_addsub_rs(c, 0x1e2ffu);
    if (COND_EQ(c)) { goto L_18fa014; }
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x83e0u);
    rt_blr(c, 8, 0x18f9f88u);
    g_ld64_r(c, 9, 0x25fdb58u);
    g_ld64_u(c, 0xbeau);
    g_ld8_u(c, 0x13au);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x1149u);
L_18f9fa0:;
    c->x[10] = (uint64_t)(c->x[9] + c->x[8]);
    g_ldst_s(c, 0x1ff114bu);
    g_addsub_rs(c, 0x1697fu);
    if (COND_EQ(c)) { goto L_18f9fec; }
    g_ldst_x(c, 0x1a212bu);
    g_addsub_rs(c, 0x1697fu);
    if (COND_EQ(c)) { goto L_18f9fe0; }
    g_ld8_u(c, 0x54au);
    g_addsub_rs(c, 0x1695fu);
    if (COND_EQ(c)) { goto L_18f9fe8; }
    g_addi64(c, 0x210au);
    g_addi64(c, 0x3108u);
    g_addsub_is(c, 0x101d5fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18f9fa0; }
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_18f9fec;
L_18f9fe0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_18f9fec;
L_18f9fe8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
L_18f9fec:;
    g_ld32_u(c, 0x2be9u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_addsub_rs(c, 0x1251fu);
    g_csel(c, 0x5a908u);
    c->x[25] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x322u);
    hle_memcpy(c);
    g_ldst_x(c, 0x1866fau);
L_18fa014:;
    g_ld64_r(c, 8, 0x25fdb60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xfe8u);
    g_addsub_is(c, 0xadfu);
    if (COND_LE(c)) { goto L_18fa08c; }
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x18fa034ull; f_18fb4b0(c);
    g_ld64_r(c, 10, 0x25fdb58u);
    g_ld64_u(c, 0x13e8u);
    g_ld8_u(c, 0x159u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x110au);
L_18fa04c:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1ff116cu);
    g_addsub_rs(c, 0x1659fu);
    if (COND_EQ(c)) { goto L_18fa0ac; }
    g_ldst_x(c, 0x1a254cu);
    g_addsub_rs(c, 0x1659fu);
    if (COND_EQ(c)) { goto L_18fa0a0; }
    g_ld8_u(c, 0x56bu);
    g_addsub_rs(c, 0x1657fu);
    if (COND_EQ(c)) { goto L_18fa0a8; }
    g_addi64(c, 0x212bu);
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fa04c; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18fa0ac;
L_18fa08c:;
    g_ld64_r(c, 8, 0x25fdb58u);
    g_ld8_u(c, 0x119u);
    g_addi64(c, 0x183f7u);
    goto L_18fa140;
L_18fa0a0:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18fa0ac;
L_18fa0a8:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
L_18fa0ac:;
    g_ld32_u(c, 0x2beau);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1595fu);
    g_csel(c, 0x62ecau);
    g_addsub_is(c, 0x294du);
    if (COND_LT(c)) { goto L_18fa134; }
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & 0x3u);
    g_addsub_is(c, 0x69bfu);
    if (COND_CS(c)) { goto L_18fa0e0; }
    c->x[13] = (uint64_t)(0ull | 0ull);
    goto L_18fa114;
L_18fa0e0:;
    c->x[15] = (uint64_t)(c->x[8] + c->x[12]);
    c->x[13] = (uint64_t)(0ull | 0ull);
    c->x[14] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[11]);
    g_addi64(c, 0x11efu);
    c->x[16] = (uint32_t)(0u | 0x20u);
    c->x[17] = (uint32_t)(0x2020u);
L_18fa0f8:;
    c->x[18] = (uint64_t)(c->x[15] + c->x[13]);
    g_addi64(c, 0x41adu);
    g_ldst_s(c, 0x1ff0250u);
    g_st8_u(c, 0x250u);
    g_addsub_rs(c, 0x135dfu);
    g_ldst_s(c, 0x10651u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18fa0f8; }
L_18fa114:;
    if ((uint32_t)c->x[11] == 0) { goto L_18fa134; }
    c->x[12] = (uint64_t)(c->x[13] + c->x[12]);
    c->x[13] = (uint32_t)(0u | 0x20u);
    c->x[12] = (uint64_t)(c->x[8] + c->x[12]);
    c->x[11] = (uint32_t)(0u - (uint32_t)c->x[11]);
L_18fa128:;
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_ldst_s(c, 0x1418du);
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_18fa128; }
L_18fa134:;
    g_addi64(c, 0x183f7u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[9]);
    g_ldst_x(c, 0x302519u);
L_18fa140:;
    g_mov64(c, 0x2b8u);
    g_ldst_s(c, 0x20df08u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x18fa154u);
    g_ld64_u(c, 0x702u);
    c->x[1] = 0x1cf5711ull;
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x18fa168ull; f_18fb5ac(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x18fa174ull; f_18fe238(c);
    g_ld64_u(c, 0x13e8u);
    g_st8_u(c, 0x119u);
    g_addsub_is(c, 0x2adfu);
    if (COND_LT(c)) { goto L_18fa27c; }
    g_ld64_u(c, 0xfe8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x18fa194u);
    g_ld64_u(c, 0x13e8u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x110au);
L_18fa1a0:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1ff116cu);
    g_addsub_rs(c, 0x1659fu);
    if (COND_EQ(c)) { goto L_18fa1ec; }
    g_ldst_x(c, 0x1a254cu);
    g_addsub_rs(c, 0x1659fu);
    if (COND_EQ(c)) { goto L_18fa1e0; }
    g_ld8_u(c, 0x56bu);
    g_addsub_rs(c, 0x1657fu);
    if (COND_EQ(c)) { goto L_18fa1e8; }
    g_addi64(c, 0x212bu);
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fa1a0; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18fa1ec;
L_18fa1e0:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18fa1ec;
L_18fa1e8:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
L_18fa1ec:;
    g_ld32_u(c, 0x2beau);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1595fu);
    g_csel(c, 0x62ecau);
    g_addsub_is(c, 0x294du);
    if (COND_LT(c)) { goto L_18fa274; }
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & 0x3u);
    g_addsub_is(c, 0x69bfu);
    if (COND_CS(c)) { goto L_18fa220; }
    c->x[13] = (uint64_t)(0ull | 0ull);
    goto L_18fa254;
L_18fa220:;
    c->x[15] = (uint64_t)(c->x[8] + c->x[12]);
    c->x[13] = (uint64_t)(0ull | 0ull);
    c->x[14] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[11]);
    g_addi64(c, 0x11efu);
    c->x[16] = (uint32_t)(0u | 0x20u);
    c->x[17] = (uint32_t)(0x2020u);
L_18fa238:;
    c->x[18] = (uint64_t)(c->x[15] + c->x[13]);
    g_addi64(c, 0x41adu);
    g_ldst_s(c, 0x1ff0250u);
    g_st8_u(c, 0x250u);
    g_addsub_rs(c, 0x135dfu);
    g_ldst_s(c, 0x10651u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18fa238; }
L_18fa254:;
    if ((uint32_t)c->x[11] == 0) { goto L_18fa274; }
    c->x[12] = (uint64_t)(c->x[13] + c->x[12]);
    c->x[13] = (uint32_t)(0u | 0x20u);
    c->x[12] = (uint64_t)(c->x[8] + c->x[12]);
    c->x[11] = (uint32_t)(0u - (uint32_t)c->x[11]);
L_18fa268:;
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_ldst_s(c, 0x1418du);
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_18fa268; }
L_18fa274:;
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[9]);
    g_ldst_x(c, 0x302519u);
L_18fa27c:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x18fa28cu);
    c->x[1] = (uint64_t)(0x1cf5000ull);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x71f021u);
    c->x[30] = 0x18fa2a0ull; f_18fb5ac(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x18fa2acull; f_18fe238(c);
    g_ld64_u(c, 0x13e8u);
    g_st8_u(c, 0x119u);
    g_addsub_is(c, 0x2adfu);
    if (COND_LT(c)) { goto L_18fa318; }
    g_ld64_u(c, 0xfe8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x18fa2ccu);
    g_ld64_u(c, 0x13e8u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x110au);
L_18fa2d8:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1ff116cu);
    g_addsub_rs(c, 0x1659fu);
    if (COND_EQ(c)) { goto L_18fa360; }
    g_ldst_x(c, 0x1a254cu);
    g_addsub_rs(c, 0x1659fu);
    if (COND_EQ(c)) { goto L_18fa354; }
    g_ld8_u(c, 0x56bu);
    g_addsub_rs(c, 0x1657fu);
    if (COND_EQ(c)) { goto L_18fa35c; }
    g_addi64(c, 0x212bu);
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fa2d8; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18fa360;
L_18fa318:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x3508u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x18fa328u);
    c->x[1] = (uint64_t)(0x1cf5000ull);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x73b021u);
    c->x[30] = 0x18fa33cull; f_18fb5ac(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x18fa348ull; f_18fe238(c);
    g_ld64_u(c, 0x13e8u);
    g_st8_u(c, 0x119u);
    goto L_18fa520;
L_18fa354:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18fa360;
L_18fa35c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
L_18fa360:;
    g_ld32_u(c, 0x2beau);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1595fu);
    g_csel(c, 0x62ecau);
    g_addsub_is(c, 0x294du);
    if (COND_LT(c)) { goto L_18fa3e8; }
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & 0x3u);
    g_addsub_is(c, 0x69bfu);
    if (COND_CS(c)) { goto L_18fa394; }
    c->x[13] = (uint64_t)(0ull | 0ull);
    goto L_18fa3c8;
L_18fa394:;
    c->x[15] = (uint64_t)(c->x[8] + c->x[12]);
    c->x[13] = (uint64_t)(0ull | 0ull);
    c->x[14] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[11]);
    g_addi64(c, 0x11efu);
    c->x[16] = (uint32_t)(0u | 0x20u);
    c->x[17] = (uint32_t)(0x2020u);
L_18fa3ac:;
    c->x[18] = (uint64_t)(c->x[15] + c->x[13]);
    g_addi64(c, 0x41adu);
    g_ldst_s(c, 0x1ff0250u);
    g_st8_u(c, 0x250u);
    g_addsub_rs(c, 0x135dfu);
    g_ldst_s(c, 0x10651u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18fa3ac; }
L_18fa3c8:;
    if ((uint32_t)c->x[11] == 0) { goto L_18fa3e8; }
    c->x[12] = (uint64_t)(c->x[13] + c->x[12]);
    c->x[13] = (uint32_t)(0u | 0x20u);
    c->x[12] = (uint64_t)(c->x[8] + c->x[12]);
    c->x[11] = (uint32_t)(0u - (uint32_t)c->x[11]);
L_18fa3dc:;
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_ldst_s(c, 0x1418du);
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_18fa3dc; }
L_18fa3e8:;
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[9]);
    g_ldst_x(c, 0x302519u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x3508u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x18fa400u);
    c->x[1] = (uint64_t)(0x1cf5000ull);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x73b021u);
    c->x[30] = 0x18fa414ull; f_18fb5ac(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x18fa420ull; f_18fe238(c);
    g_ld64_u(c, 0x13e8u);
    g_st8_u(c, 0x119u);
    g_ld64_u(c, 0xfe8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x18fa438u);
    g_ld64_u(c, 0x13e8u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x110au);
L_18fa444:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1ff116cu);
    g_addsub_rs(c, 0x1659fu);
    if (COND_EQ(c)) { goto L_18fa490; }
    g_ldst_x(c, 0x1a254cu);
    g_addsub_rs(c, 0x1659fu);
    if (COND_EQ(c)) { goto L_18fa484; }
    g_ld8_u(c, 0x56bu);
    g_addsub_rs(c, 0x1657fu);
    if (COND_EQ(c)) { goto L_18fa48c; }
    g_addi64(c, 0x212bu);
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fa444; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18fa490;
L_18fa484:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18fa490;
L_18fa48c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
L_18fa490:;
    g_ld32_u(c, 0x2beau);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1595fu);
    g_csel(c, 0x62ecau);
    g_addsub_is(c, 0x294du);
    if (COND_LT(c)) { goto L_18fa518; }
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & 0x3u);
    g_addsub_is(c, 0x69bfu);
    if (COND_CS(c)) { goto L_18fa4c4; }
    c->x[13] = (uint64_t)(0ull | 0ull);
    goto L_18fa4f8;
L_18fa4c4:;
    c->x[15] = (uint64_t)(c->x[8] + c->x[12]);
    c->x[13] = (uint64_t)(0ull | 0ull);
    c->x[14] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[11]);
    g_addi64(c, 0x11efu);
    c->x[16] = (uint32_t)(0u | 0x20u);
    c->x[17] = (uint32_t)(0x2020u);
L_18fa4dc:;
    c->x[18] = (uint64_t)(c->x[15] + c->x[13]);
    g_addi64(c, 0x41adu);
    g_ldst_s(c, 0x1ff0250u);
    g_st8_u(c, 0x250u);
    g_addsub_rs(c, 0x135dfu);
    g_ldst_s(c, 0x10651u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18fa4dc; }
L_18fa4f8:;
    if ((uint32_t)c->x[11] == 0) { goto L_18fa518; }
    c->x[12] = (uint64_t)(c->x[13] + c->x[12]);
    c->x[13] = (uint32_t)(0u | 0x20u);
    c->x[12] = (uint64_t)(c->x[8] + c->x[12]);
    c->x[11] = (uint32_t)(0u - (uint32_t)c->x[11]);
L_18fa50c:;
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_ldst_s(c, 0x1418du);
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_18fa50c; }
L_18fa518:;
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[9]);
    g_ldst_x(c, 0x302519u);
L_18fa520:;
    g_ld64_u(c, 0x22b8u);
    if (c->x[24] == 0) { goto L_18fa540; }
    g_ldst_s(c, 0x20df08u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x18fa538u);
    g_ld64_u(c, 0x702u);
    goto L_18fa548;
L_18fa540:;
    c->x[2] = 0x1cf5763ull;
L_18fa548:;
    c->x[1] = 0x1cf5755ull;
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x18fa558ull; f_18fb5ac(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x18fa564ull; f_18fe238(c);
    g_ld64_u(c, 0x13e8u);
    g_st8_u(c, 0x119u);
    g_addsub_is(c, 0x2adfu);
    if (COND_LT(c)) { goto L_18fa5d0; }
    g_ld64_u(c, 0xfe8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x18fa584u);
    g_ld64_u(c, 0x13e8u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x110au);
L_18fa590:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1ff116cu);
    g_addsub_rs(c, 0x1659fu);
    if (COND_EQ(c)) { goto L_18fa620; }
    g_ldst_x(c, 0x1a254cu);
    g_addsub_rs(c, 0x1659fu);
    if (COND_EQ(c)) { goto L_18fa614; }
    g_ld8_u(c, 0x56bu);
    g_addsub_rs(c, 0x1657fu);
    if (COND_EQ(c)) { goto L_18fa61c; }
    g_addi64(c, 0x212bu);
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fa590; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18fa620;
L_18fa5d0:;
    g_ld32_u(c, 0x8aaau);
    c->x[8] = (uint64_t)(0x1cf5000ull);
    c->x[9] = (uint64_t)(0x1cf5000ull);
    g_addi64(c, 0x77f108u);
    g_addi64(c, 0x777129u);
    c->x[1] = 0x1cf5766ull;
    g_addi64(c, 0x183e0u);
    g_addsub_is(c, 0x295fu);
    g_csel(c, 0x82122u);
    c->x[30] = 0x18fa5fcull; f_18fb5ac(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x18fa608ull; f_18fe238(c);
    g_ld64_u(c, 0x13e8u);
    g_st8_u(c, 0x119u);
    goto L_18fa7e8;
L_18fa614:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18fa620;
L_18fa61c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
L_18fa620:;
    g_ld32_u(c, 0x2beau);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1595fu);
    g_csel(c, 0x62ecau);
    g_addsub_is(c, 0x294du);
    if (COND_LT(c)) { goto L_18fa6a8; }
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & 0x3u);
    g_addsub_is(c, 0x69bfu);
    if (COND_CS(c)) { goto L_18fa654; }
    c->x[13] = (uint64_t)(0ull | 0ull);
    goto L_18fa688;
L_18fa654:;
    c->x[15] = (uint64_t)(c->x[8] + c->x[12]);
    c->x[13] = (uint64_t)(0ull | 0ull);
    c->x[14] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[11]);
    g_addi64(c, 0x11efu);
    c->x[16] = (uint32_t)(0u | 0x20u);
    c->x[17] = (uint32_t)(0x2020u);
L_18fa66c:;
    c->x[18] = (uint64_t)(c->x[15] + c->x[13]);
    g_addi64(c, 0x41adu);
    g_ldst_s(c, 0x1ff0250u);
    g_st8_u(c, 0x250u);
    g_addsub_rs(c, 0x135dfu);
    g_ldst_s(c, 0x10651u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18fa66c; }
L_18fa688:;
    if ((uint32_t)c->x[11] == 0) { goto L_18fa6a8; }
    c->x[12] = (uint64_t)(c->x[13] + c->x[12]);
    c->x[13] = (uint32_t)(0u | 0x20u);
    c->x[12] = (uint64_t)(c->x[8] + c->x[12]);
    c->x[11] = (uint32_t)(0u - (uint32_t)c->x[11]);
L_18fa69c:;
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_ldst_s(c, 0x1418du);
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_18fa69c; }
L_18fa6a8:;
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[9]);
    g_ldst_x(c, 0x302519u);
    g_ld32_u(c, 0x8aaau);
    c->x[8] = (uint64_t)(0x1cf5000ull);
    c->x[9] = (uint64_t)(0x1cf5000ull);
    g_addi64(c, 0x77f108u);
    g_addi64(c, 0x777129u);
    g_addsub_is(c, 0x295fu);
    c->x[1] = 0x1cf5766ull;
    g_csel(c, 0x82122u);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x18fa6dcull; f_18fb5ac(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x18fa6e8ull; f_18fe238(c);
    g_ld64_u(c, 0x13e8u);
    g_st8_u(c, 0x119u);
    g_ld64_u(c, 0xfe8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x18fa700u);
    g_ld64_u(c, 0x13e8u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x110au);
L_18fa70c:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1ff116cu);
    g_addsub_rs(c, 0x1659fu);
    if (COND_EQ(c)) { goto L_18fa758; }
    g_ldst_x(c, 0x1a254cu);
    g_addsub_rs(c, 0x1659fu);
    if (COND_EQ(c)) { goto L_18fa74c; }
    g_ld8_u(c, 0x56bu);
    g_addsub_rs(c, 0x1657fu);
    if (COND_EQ(c)) { goto L_18fa754; }
    g_addi64(c, 0x212bu);
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fa70c; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18fa758;
L_18fa74c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18fa758;
L_18fa754:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
L_18fa758:;
    g_ld32_u(c, 0x2beau);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1595fu);
    g_csel(c, 0x62ecau);
    g_addsub_is(c, 0x294du);
    if (COND_LT(c)) { goto L_18fa7e0; }
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & 0x3u);
    g_addsub_is(c, 0x69bfu);
    if (COND_CS(c)) { goto L_18fa78c; }
    c->x[13] = (uint64_t)(0ull | 0ull);
    goto L_18fa7c0;
L_18fa78c:;
    c->x[15] = (uint64_t)(c->x[8] + c->x[12]);
    c->x[13] = (uint64_t)(0ull | 0ull);
    c->x[14] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[11]);
    g_addi64(c, 0x11efu);
    c->x[16] = (uint32_t)(0u | 0x20u);
    c->x[17] = (uint32_t)(0x2020u);
L_18fa7a4:;
    c->x[18] = (uint64_t)(c->x[15] + c->x[13]);
    g_addi64(c, 0x41adu);
    g_ldst_s(c, 0x1ff0250u);
    g_st8_u(c, 0x250u);
    g_addsub_rs(c, 0x135dfu);
    g_ldst_s(c, 0x10651u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18fa7a4; }
L_18fa7c0:;
    if ((uint32_t)c->x[11] == 0) { goto L_18fa7e0; }
    c->x[12] = (uint64_t)(c->x[13] + c->x[12]);
    c->x[13] = (uint32_t)(0u | 0x20u);
    c->x[12] = (uint64_t)(c->x[8] + c->x[12]);
    c->x[11] = (uint32_t)(0u - (uint32_t)c->x[11]);
L_18fa7d4:;
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_ldst_s(c, 0x1418du);
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_18fa7d4; }
L_18fa7e0:;
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[9]);
    g_ldst_x(c, 0x302519u);
L_18fa7e8:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x3908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x18fa7f8u);
    c->x[1] = (uint64_t)(0x1cf5000ull);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x787021u);
    c->x[30] = 0x18fa80cull; f_18fb5ac(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x18fa818ull; f_18fe238(c);
    g_ld64_u(c, 0x13e8u);
    g_st8_u(c, 0x119u);
    g_addsub_is(c, 0x2adfu);
    if (COND_LT(c)) { goto L_18fa884; }
    g_ld64_u(c, 0xfe8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x18fa838u);
    g_ld64_u(c, 0x13e8u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x110au);
L_18fa844:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1ff116cu);
    g_addsub_rs(c, 0x1659fu);
    if (COND_EQ(c)) { goto L_18fa8cc; }
    g_ldst_x(c, 0x1a254cu);
    g_addsub_rs(c, 0x1659fu);
    if (COND_EQ(c)) { goto L_18fa8c0; }
    g_ld8_u(c, 0x56bu);
    g_addsub_rs(c, 0x1657fu);
    if (COND_EQ(c)) { goto L_18fa8c8; }
    g_addi64(c, 0x212bu);
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fa844; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18fa8cc;
L_18fa884:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x3d08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x18fa894u);
    c->x[1] = (uint64_t)(0x1cf5000ull);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x795021u);
    c->x[30] = 0x18fa8a8ull; f_18fb5ac(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x18fa8b4ull; f_18fe238(c);
    g_ld64_u(c, 0x13e8u);
    g_st8_u(c, 0x119u);
    goto L_18faa8c;
L_18fa8c0:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18fa8cc;
L_18fa8c8:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
L_18fa8cc:;
    g_ld32_u(c, 0x2beau);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1595fu);
    g_csel(c, 0x62ecau);
    g_addsub_is(c, 0x294du);
    if (COND_LT(c)) { goto L_18fa954; }
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & 0x3u);
    g_addsub_is(c, 0x69bfu);
    if (COND_CS(c)) { goto L_18fa900; }
    c->x[13] = (uint64_t)(0ull | 0ull);
    goto L_18fa934;
L_18fa900:;
    c->x[15] = (uint64_t)(c->x[8] + c->x[12]);
    c->x[13] = (uint64_t)(0ull | 0ull);
    c->x[14] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[11]);
    g_addi64(c, 0x11efu);
    c->x[16] = (uint32_t)(0u | 0x20u);
    c->x[17] = (uint32_t)(0x2020u);
L_18fa918:;
    c->x[18] = (uint64_t)(c->x[15] + c->x[13]);
    g_addi64(c, 0x41adu);
    g_ldst_s(c, 0x1ff0250u);
    g_st8_u(c, 0x250u);
    g_addsub_rs(c, 0x135dfu);
    g_ldst_s(c, 0x10651u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18fa918; }
L_18fa934:;
    if ((uint32_t)c->x[11] == 0) { goto L_18fa954; }
    c->x[12] = (uint64_t)(c->x[13] + c->x[12]);
    c->x[13] = (uint32_t)(0u | 0x20u);
    c->x[12] = (uint64_t)(c->x[8] + c->x[12]);
    c->x[11] = (uint32_t)(0u - (uint32_t)c->x[11]);
L_18fa948:;
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_ldst_s(c, 0x1418du);
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_18fa948; }
L_18fa954:;
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[9]);
    g_ldst_x(c, 0x302519u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x3d08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x18fa96cu);
    c->x[1] = (uint64_t)(0x1cf5000ull);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x795021u);
    c->x[30] = 0x18fa980ull; f_18fb5ac(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x18fa98cull; f_18fe238(c);
    g_ld64_u(c, 0x13e8u);
    g_st8_u(c, 0x119u);
    g_ld64_u(c, 0xfe8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x18fa9a4u);
    g_ld64_u(c, 0x13e8u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x110au);
L_18fa9b0:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1ff116cu);
    g_addsub_rs(c, 0x1659fu);
    if (COND_EQ(c)) { goto L_18fa9fc; }
    g_ldst_x(c, 0x1a254cu);
    g_addsub_rs(c, 0x1659fu);
    if (COND_EQ(c)) { goto L_18fa9f0; }
    g_ld8_u(c, 0x56bu);
    g_addsub_rs(c, 0x1657fu);
    if (COND_EQ(c)) { goto L_18fa9f8; }
    g_addi64(c, 0x212bu);
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fa9b0; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18fa9fc;
L_18fa9f0:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18fa9fc;
L_18fa9f8:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
L_18fa9fc:;
    g_ld32_u(c, 0x2beau);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[9]);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1595fu);
    g_csel(c, 0x62ecau);
    g_addsub_is(c, 0x294du);
    if (COND_LT(c)) { goto L_18faa84; }
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & 0x3u);
    g_addsub_is(c, 0x69bfu);
    if (COND_CS(c)) { goto L_18faa30; }
    c->x[13] = (uint64_t)(0ull | 0ull);
    goto L_18faa64;
L_18faa30:;
    c->x[15] = (uint64_t)(c->x[8] + c->x[12]);
    c->x[13] = (uint64_t)(0ull | 0ull);
    c->x[14] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[11]);
    g_addi64(c, 0x11efu);
    c->x[16] = (uint32_t)(0u | 0x20u);
    c->x[17] = (uint32_t)(0x2020u);
L_18faa48:;
    c->x[18] = (uint64_t)(c->x[15] + c->x[13]);
    g_addi64(c, 0x41adu);
    g_ldst_s(c, 0x1ff0250u);
    g_st8_u(c, 0x250u);
    g_addsub_rs(c, 0x135dfu);
    g_ldst_s(c, 0x10651u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18faa48; }
L_18faa64:;
    if ((uint32_t)c->x[11] == 0) { goto L_18faa84; }
    c->x[12] = (uint64_t)(c->x[13] + c->x[12]);
    c->x[13] = (uint32_t)(0u | 0x20u);
    c->x[12] = (uint64_t)(c->x[8] + c->x[12]);
    c->x[11] = (uint32_t)(0u - (uint32_t)c->x[11]);
L_18faa78:;
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_ldst_s(c, 0x1418du);
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_18faa78; }
L_18faa84:;
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[9]);
    g_ldst_x(c, 0x302519u);
L_18faa8c:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x4108u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x18faaa0u);
    c->x[1] = (uint64_t)(0x1cf5000ull);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x7a8021u);
    c->x[30] = 0x18faab4ull; f_18fb5ac(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x18faac0ull; f_18fe238(c);
    if (c->x[20] == 0) { goto L_18faacc; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x18faaccull; f_1900e00(c);
L_18faacc:;
    g_ldp64_d(c, 0x417fddu);
    g_ld64_u(c, 0x5bfcu);
    g_ldp64_d(c, 0x3d7e74u);
    g_ldp64_d(c, 0x397eb6u);
    g_ldp64_d(c, 0x357ef8u);
    g_ldp64_d(c, 0x317f3au);
    g_addi64(c, 0x1103ffu);
    return;
}
void f_18faaec(Cpu *c) {
    FN_ENTER(0x18faaecull);
L_18faaec:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fdb80u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    g_mov64(c, 0x33u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_18fab40; }
    g_ld64_r(c, 0, 0x25fdb80u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x19937a8u, 0x18fab18u); }
    if ((uint32_t)c->x[0] == 0) { goto L_18fab40; }
    g_ld64_r(c, 8, 0x25fd998u);
    g_ld64_r(c, 9, 0x25fdb88u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x128u);
    g_ld64_r(c, 0, 0x25fdb80u);
    c->x[30] = 0x18fab40ull; f_19937b8(c);
L_18fab40:;
    g_ld64_r(c, 8, 0x25fdb88u);
    g_addsub_rs(c, 0x1a27fu);
    g_ldp64_d(c, 0x57fddu);
    g_csel(c, 0x20ffe0u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18fab5c(Cpu *c) {
    FN_ENTER(0x18fab5cull);
L_18fab5c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_r(c, 8, 0x25fdb80u);
    c->x[8] = (uint64_t)(lda8(c, c->x[8]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_18faba8; }
    g_ld64_r(c, 0, 0x25fdb80u);
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x19937a8u, 0x18fab80u); }
    if ((uint32_t)c->x[0] == 0) { goto L_18faba8; }
    g_ld64_r(c, 8, 0x25fd998u);
    g_ld64_r(c, 9, 0x25fdb88u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x128u);
    g_ld64_r(c, 0, 0x25fdb80u);
    c->x[30] = 0x18faba8ull; f_19937b8(c);
L_18faba8:;
    g_ld64_r(c, 0, 0x25fdb88u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_18fabb8(Cpu *c) {
    FN_ENTER(0x18fabb8ull);
L_18fabb8:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_18fabc0(Cpu *c) {
    FN_ENTER(0x18fabc0ull);
L_18fabc0:;
    return;
}
void f_18fabc4(Cpu *c) {
    FN_ENTER(0x18fabc4ull);
L_18fabc4:;
    return;
}
void f_18fabc8(Cpu *c) {
    FN_ENTER(0x18fabc8ull);
L_18fabc8:;
    TAIL_CALL(f_19935d8(c));
}
void f_18fabcc(Cpu *c) {
    FN_ENTER(0x18fabccull);
L_18fabcc:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fdba8u);
    g_st64_u(c, 0x100u);
    g_ld64_r(c, 19, 0x25fdbb0u);
    g_st64_u(c, 0x67fu);
    g_ld64_r(c, 9, 0x25fc9f8u);
    g_addi64(c, 0x10129u);
    g_ldp64_d(c, 0x10028u);
    g_st64_u(c, 0x3e9u);
    c->x[9] = 0x1cf58c9ull;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x100u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x7e9u);
    c->x[30] = 0x18fac24ull; f_18f71ec(c);
    g_ld64_r(c, 8, 0x25fca18u);
    g_ld64_u(c, 0x109u);
    c->x[10] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    g_addsub_rs(c, 0x1293fu);
    if (COND_GE(c)) { goto L_18fac50; }
    g_ld64_u(c, 0x50au);
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[9], 61) & 0x7fffffff8ull));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_ldst_x(c, 0x19ad40u);
    g_st32_u(c, 0x109u);
L_18fac50:;
    g_ld64_r(c, 8, 0x25fdb10u);
    g_st64_u(c, 0x113u);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_18fac6c(Cpu *c) {
    FN_ENTER(0x18fac6cull);
L_18fac6c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 0, 0x25fdba0u);
    c->x[30] = 0x18fac84ull; f_1900df8(c);
    g_ld64_r(c, 8, 0x25fdbb0u);
    g_st64_u(c, 0x51fu);
    g_ld64_r(c, 19, 0x25fdbb8u);
    g_ld32_u(c, 0x268u);
    goto L_18faca8;
L_18faca0:;
    g_st32_u(c, 0x269u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
L_18faca8:;
    if ((uint32_t)c->x[8] == 0) { goto L_18facd4; }
    g_ld64_u(c, 0x669u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ldst_x(c, 0x73a120u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    rt_blr(c, 8, 0x18facc4u);
    g_ld32_u(c, 0x268u);
    g_addsub_is(c, 0x2909u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18faca8; }
    __asm__ volatile("" ::: "memory"); goto L_18faca0;
L_18facd4:;
    g_ld64_r(c, 19, 0x25fca18u);
    g_ld32_u(c, 0x268u);
    goto L_18facec;
L_18face4:;
    g_st32_u(c, 0x269u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
L_18facec:;
    if ((uint32_t)c->x[8] == 0) { goto L_18fad18; }
    g_ld64_u(c, 0x669u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_ldst_x(c, 0x73a120u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    rt_blr(c, 8, 0x18fad08u);
    g_ld32_u(c, 0x268u);
    g_addsub_is(c, 0x2909u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18facec; }
    __asm__ volatile("" ::: "memory"); goto L_18face4;
L_18fad18:;
    c->x[8] = (uint64_t)(0x25fd000ull);
    c->x[9] = (uint64_t)(0x25fd000ull);
    g_ld64_u(c, 0x58908u);
    g_ld64_u(c, 0x5d529u);
    g_st64_u(c, 0x11fu);
    g_ld64_u(c, 0x128u);
    g_stp64_d(c, 0x123ffu);
    g_st64_u(c, 0x13fu);
    g_ld64_r(c, 0, 0x25fdba0u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1900e00(c));
}
void f_18fad4c(Cpu *c) {
    FN_ENTER(0x18fad4cull);
L_18fad4c:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x25fca20u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x33u);
    if (c->x[8] == 0) { goto L_18fae14; }
    g_ld32_u(c, 0x8900u);
    { uint32_t _tp = LD32((uint32_t)c->tpidrro + 0x1f8u); c->x[0] = LD64(_tp + 0x80u + ((uint32_t)c->x[0] << 3)); }
    if (c->x[0] == 0) { goto L_18fae14; }
    g_addi64(c, 0xb0015u);
L_18fad84:;
    c->x[20] = (uint64_t)(ldx64(c, c->x[21]));
    c->x[8] = (uint64_t)(c->x[20] | 0x1ull);
    { uint32_t st = stx64(c, c->x[21], c->x[8]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_18fad84; }
    if (c->x[20] == 0) { goto L_18fadcc; }
    g_ld32_u(c, 0x5a88u);
    if ((uint32_t)c->x[8] != 0) { goto L_18fadcc; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x18fadb4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_18fadcc; }
L_18fadb8:;
    c->x[8] = (uint64_t)(ldx64(c, c->x[21]));
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    { uint32_t st = stx64(c, c->x[21], c->x[8]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_18fadb8; }
    goto L_18faf04;
L_18fadcc:;
    c->x[8] = (uint64_t)(ldx64(c, c->x[21]));
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffffeull);
    { uint32_t st = stx64(c, c->x[21], c->x[8]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_18fadcc; }
    g_ld64_r(c, 0, 0x25fdba0u);
    c->x[30] = 0x18fade8ull; f_1900df8(c);
    g_ld64_u(c, 0x2b4u);
    if (c->x[20] == 0) { goto L_18fae2c; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x18fadfcull; f_18f9d74(c);
    if (c->x[0] == 0) { goto L_18fae2c; }
    g_addsub_rs(c, 0x1d01fu);
    if (COND_EQ(c)) { goto L_18faef8; }
    g_st64_u(c, 0x2a0u);
    g_mov64(c, 0x14u);
    goto L_18faef8;
L_18fae14:;
    g_ld64_r(c, 0, 0x25fdba0u);
    c->x[30] = 0x18fae20ull; f_1900df8(c);
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[22] = (uint32_t)(0u | 0x1u);
    goto L_18fae30;
L_18fae2c:;
    c->x[22] = (uint32_t)(0u | 0u);
L_18fae30:;
    g_ld64_r(c, 9, 0x25fca18u);
    g_lds_u(c, 0x1800128u);
    if ((uint32_t)c->x[8] == 0) { goto L_18fae8c; }
    g_ld64_u(c, 0x537u);
    c->x[24] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    if (((c->x[22] >> 0) & 1) == 0) { goto L_18fae6c; }
L_18fae4c:;
    g_ldst_s(c, 0x85ee0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x18fae58ull; f_18f9d74(c);
    g_mov64(c, 0x14u);
    if (c->x[20] != 0) { goto L_18faef8; }
    g_addi64(c, 0x8718u);
    if (c->x[24] != 0) { __asm__ volatile("" ::: "memory"); goto L_18fae4c; }
    goto L_18fae8c;
L_18fae6c:;
    g_ld64_u(c, 0x2e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x18fae78ull; f_18f9d74(c);
    g_mov64(c, 0x14u);
    if (c->x[20] != 0) { goto L_18faef4; }
    g_addi64(c, 0x82f7u);
    g_addi64(c, 0x8718u);
    if (c->x[24] != 0) { __asm__ volatile("" ::: "memory"); goto L_18fae6c; }
L_18fae8c:;
    g_ld64_r(c, 9, 0x25fdbb8u);
    g_lds_u(c, 0x1800128u);
    if ((uint32_t)c->x[8] == 0) { goto L_18faeec; }
    g_ld64_u(c, 0x537u);
    if (((c->x[22] >> 0) & 1) == 0) { goto L_18faec8; }
    c->x[21] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
L_18faea8:;
    g_ldst_s(c, 0x85ee0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x18faeb4ull; f_18f9d74(c);
    g_mov64(c, 0x14u);
    if (c->x[20] != 0) { goto L_18faef8; }
    g_addi64(c, 0x86b5u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_18faea8; }
    goto L_18faeec;
L_18faec8:;
    c->x[22] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
L_18faecc:;
    g_ld64_u(c, 0x2e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x18faed8ull; f_18f9d74(c);
    g_mov64(c, 0x14u);
    if (c->x[20] != 0) { goto L_18faef4; }
    g_addi64(c, 0x82f7u);
    g_addi64(c, 0x86d6u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_18faecc; }
L_18faeec:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_18faef8;
L_18faef4:;
    g_st64_u(c, 0x2b4u);
L_18faef8:;
    g_ld64_r(c, 0, 0x25fdba0u);
    c->x[30] = 0x18faf04ull; f_1900e00(c);
L_18faf04:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_18faf1c(Cpu *c) {
    FN_ENTER(0x18faf1cull);
L_18faf1c:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x25fca20u);
    g_ld64_u(c, 0x116u);
    g_mov64(c, 0x13u);
    if (c->x[22] == 0) { goto L_18fb04c; }
    g_ld64_u(c, 0x42c8u);
    c->x[21] = (uint32_t)(0x10000u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0x86a0u);
    if (c->x[8] == 0) { goto L_18faf9c; }
    g_ld64_r(c, 9, 0x25fda08u);
    g_ld64_u(c, 0x138u);
    c->x[20] = (uint64_t)(sdiv64(c->x[24], c->x[21]));
    g_addi64(c, 0xb0117u);
    goto L_18faf74;
L_18faf6c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18faf74ull; f_1901510(c);
L_18faf74:;
    c->x[8] = (uint64_t)(ldx64(c, c->x[23]));
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_NE(c)) { goto L_18faf8c; }
    { uint32_t st = stx64(c, c->x[23], 0ull); c->x[8] = (uint32_t)(st); }
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_18faf74; }
    goto L_18fafa8;
L_18faf8c:;
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffeull);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_18faf6c; }
    goto L_18fafa8;
L_18faf9c:;
    g_ld64_r(c, 8, 0x25fda08u);
    g_ld64_u(c, 0x118u);
L_18fafa8:;
    g_addi64(c, 0x402d4u);
    g_mov64(c, 0x280u);
    g_addi64(c, 0x282d7u);
    c->x[30] = 0x18fafb8ull; f_1900df8(c);
    g_ld64_u(c, 0x1ac8u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_EQ(c)) { goto L_18fb034; }
    c->x[21] = (uint64_t)(sdiv64(c->x[24], c->x[21]));
L_18fafc8:;
    c->x[24] = (uint32_t)(0u | 0u);
L_18fafcc:;
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0xb0129u);
L_18fafd4:;
    c->x[10] = (uint64_t)(ldx64(c, c->x[9]));
    g_addsub_rs(c, 0x1cd5fu);
    if (COND_NE(c)) { goto L_18fafec; }
    { uint32_t st = stx64(c, c->x[9], 0ull); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_18fafd4; }
    goto L_18fb000;
L_18fafec:;
    c->x[9] = (uint64_t)(c->x[10] & 0xfffffffeull);
    g_addsub_rs(c, 0x1cd3fu);
    g_csel(c, 0x20ffe9u);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] | (uint32_t)c->x[9]);
    if (COND_EQ(c)) { goto L_18fb00c; }
L_18fb000:;
    g_ld64_u(c, 0x508u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18fafcc; }
L_18fb00c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x18fb014ull; f_1900e00(c);
    if (((c->x[24] >> 0) & 1) == 0) { goto L_18fb04c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18fb020ull; f_1901510(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18fb028ull; f_1900df8(c);
    g_ld64_u(c, 0x1ac8u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18fafc8; }
L_18fb034:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    TAIL_CALL(f_1900e00(c));
L_18fb04c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_18fb060(Cpu *c) {
    FN_ENTER(0x18fb060ull);
L_18fb060:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_r(c, 8, 0x25fca20u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x8900u);
    { uint32_t _tp = LD32((uint32_t)c->tpidrro + 0x1f8u); c->x[0] = LD64(_tp + 0x80u + ((uint32_t)c->x[0] << 3)); }
    g_ld64_u(c, 0x5400u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_18fb088(Cpu *c) {
    FN_ENTER(0x18fb088ull);
L_18fb088:;
    g_st64_u(c, 0x1fu);
    return;
}
void f_18fb090(Cpu *c) {
    FN_ENTER(0x18fb090ull);
L_18fb090:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fdbc0u);
    g_ld64_r(c, 1, 0x25fdbb0u);
    c->x[0] = (uint64_t)(0x25fd000ull);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x107e8u);
    c->x[19] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x5e400u);
    g_ld64_u(c, 0xa673u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x18fb0ccull; f_100019c(c);
    g_ld64_r(c, 1, 0x25fdbd0u);
    c->x[0] = (uint64_t)(0x25fc000ull);
    g_stp64_d(c, 0x107ffu);
    g_ld64_u(c, 0x51c00u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x18fb0e8ull; f_100019c(c);
    g_ld64_r(c, 0, 0x25fca18u);
    g_addi64(c, 0x10002u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_stp64_d(c, 0x103ffu);
    c->x[30] = 0x18fb100ull; f_18f6a3c(c);
    g_ld64_r(c, 0, 0x25fdbb8u);
    g_addi64(c, 0x10002u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_stp64_d(c, 0x103ffu);
    c->x[30] = 0x18fb118ull; f_18f6a3c(c);
    g_ld64_r(c, 20, 0x25fdba0u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x18fb128ull; f_1900d0c(c);
    g_ld64_r(c, 0, 0x25fdbd8u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x18fb13cull; f_100019c(c);
    g_ld64_r(c, 8, 0x25fdb98u);
    g_st32_u(c, 0x11fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_18fb154(Cpu *c) {
    FN_ENTER(0x18fb154ull);
L_18fb154:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 19, 0x25fdbe0u);
    g_st64_u(c, 0x3a7fu);
    g_stp64_d(c, 0x14fffu);
    c->x[21] = (uint64_t)(0x25fd000ull);
    g_stp64_d(c, 0x54fffu);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_stp64_d(c, 0x94fffu);
    c->x[20] = (uint64_t)(0x25fd000ull);
    c->x[0] = (uint64_t)(0x25fc000ull);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0xd4fffu);
    g_stp64_d(c, 0x114fffu);
    g_stp64_d(c, 0x154fffu);
    g_stp64_d(c, 0x194fffu);
    g_ld64_u(c, 0x5f6b5u);
    g_st64_u(c, 0x3e7fu);
    g_st32_u(c, 0x2a8u);
    g_ld64_u(c, 0x5fa94u);
    c->x[8] = (uint64_t)(0ull | 0x100000000ull);
    g_st64_u(c, 0x288u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0xa88u);
    g_ld64_u(c, 0x56000u);
    c->x[30] = 0x18fb1c8ull; f_1994d08(c);
    g_ld32_u(c, 0x2aau);
    if ((uint32_t)c->x[10] == 0) { goto L_18fb218; }
    c->x[8] = (uint64_t)(c->x[10] & 0x1ull);
    g_addsub_is(c, 0x295fu);
    if (COND_NE(c)) { goto L_18fb1e4; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_18fb20c;
L_18fb1e4:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
L_18fb1ec:;
    c->x[11] = (uint64_t)(c->x[20] + (c->x[9] << 2));
    g_ldp32_d(c, 0x12d6cu);
    g_ldst_x(c, 0x593269u);
    c->x[12] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_addi64(c, 0x2129u);
    g_ldst_x(c, 0x592e6cu);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18fb1ec; }
L_18fb20c:;
    if (c->x[8] == 0) { goto L_18fb218; }
    g_ldst_x(c, 0x5b2688u);
    g_ldst_x(c, 0x592269u);
L_18fb218:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_18fb228(Cpu *c) {
    FN_ENTER(0x18fb228ull);
L_18fb228:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 1) & 0x7fffffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x55555555u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x33333333u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 2) & 0x3fffffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x33333333u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[8] >> 4));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xf0f0f0fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[8] >> 8));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[8] >> 16));
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x3fu);
    return;
}
void f_18fb25c(Cpu *c) {
    FN_ENTER(0x18fb25cull);
L_18fb25c:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if ((uint32_t)c->x[8] == 0) { goto L_18fb288; }
    c->x[9] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    c->x[0] = (uint32_t)(0xffffffffu);
L_18fb26c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_addsub_is(c, 0x293fu);
    if (COND_LE(c)) { goto L_18fb290; }
    c->x[10] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[8]);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_18fb26c; }
    return;
L_18fb288:;
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
L_18fb290:;
    c->x[9] = (uint32_t)(0u - (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 1) & 0x7fffffffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x55555555u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x33333333u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 2) & 0x3fffffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x33333333u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[8] >> 4));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xf0f0f0fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[8] >> 8));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[8] >> 16));
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x3fu);
    return;
}
void f_18fb2d0(Cpu *c) {
    FN_ENTER(0x18fb2d0ull);
L_18fb2d0:;
    TAIL_CALL(f_19935d8(c));
}
void f_18fb2d4(Cpu *c) {
    FN_ENTER(0x18fb2d4ull);
L_18fb2d4:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x36u);
    g_ld64_u(c, 0x2c8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x674u);
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x18fb304u);
    g_ld64_u(c, 0x6d5u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_EQ(c)) { goto L_18fb3ac; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x18fb320u);
    g_ld64_r(c, 9, 0x25fdb58u);
    g_ld64_u(c, 0x6cau);
    g_ld8_u(c, 0x137u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x1149u);
L_18fb338:;
    c->x[10] = (uint64_t)(c->x[9] + c->x[8]);
    g_ldst_s(c, 0x1ff114bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18fb384; }
    g_ldst_x(c, 0x1a212bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18fb378; }
    g_ld8_u(c, 0x54au);
    g_addsub_rs(c, 0x15d5fu);
    if (COND_EQ(c)) { goto L_18fb380; }
    g_addi64(c, 0x210au);
    g_addi64(c, 0x3108u);
    g_addsub_is(c, 0x101d5fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fb338; }
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_18fb384;
L_18fb378:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_18fb384;
L_18fb380:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
L_18fb384:;
    g_ld32_u(c, 0x1269u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_addsub_rs(c, 0x1251fu);
    g_csel(c, 0x5a908u);
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2c2u);
    hle_memcpy(c);
    g_ldst_x(c, 0x185a97u);
L_18fb3ac:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_18fb3c4(Cpu *c) {
    FN_ENTER(0x18fb3c4ull);
L_18fb3c4:;
    return;
}
void f_18fb3c8(Cpu *c) {
    FN_ENTER(0x18fb3c8ull);
L_18fb3c8:;
    g_ld64_u(c, 0x428u);
    g_st64_u(c, 0x408u);
    return;
}
void f_18fb3d4(Cpu *c) {
    FN_ENTER(0x18fb3d4ull);
L_18fb3d4:;
    g_ld64_u(c, 0x428u);
    g_st64_u(c, 0x408u);
    return;
}
void f_18fb3e0(Cpu *c) {
    FN_ENTER(0x18fb3e0ull);
L_18fb3e0:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x36u);
    g_ld64_u(c, 0x2c8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x674u);
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x18fb40cu);
    g_ld64_u(c, 0x6d5u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_EQ(c)) { goto L_18fb49c; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x18fb428u);
    g_ld64_u(c, 0x6c9u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x1129u);
L_18fb434:;
    c->x[10] = (uint64_t)(c->x[9] + c->x[8]);
    g_ldst_s(c, 0x1ff114bu);
    if ((uint32_t)c->x[11] == 0) { goto L_18fb474; }
    g_ldst_x(c, 0x1a212bu);
    if ((uint32_t)c->x[11] == 0) { goto L_18fb468; }
    g_ld8_u(c, 0x54au);
    if ((uint32_t)c->x[10] == 0) { goto L_18fb470; }
    g_addi64(c, 0x210au);
    g_addi64(c, 0x3108u);
    g_addsub_is(c, 0x101d5fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fb434; }
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_18fb474;
L_18fb468:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_18fb474;
L_18fb470:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
L_18fb474:;
    g_ld32_u(c, 0x1269u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_addsub_rs(c, 0x1251fu);
    g_csel(c, 0x5a908u);
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2c2u);
    hle_memcpy(c);
    g_ldst_x(c, 0x185a9fu);
L_18fb49c:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_18fb4b0(Cpu *c) {
    FN_ENTER(0x18fb4b0ull);
L_18fb4b0:;
    g_ld64_u(c, 0x408u);
    g_lds_u(c, 0x1801009u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_ldst_s(c, 0x1ff011fu);
    return;
}
void f_18fb4c4(Cpu *c) {
    FN_ENTER(0x18fb4c4ull);
L_18fb4c4:;
    g_addi64(c, 0x1507ffu);
    g_stp64_d(c, 0x4d7e7cu);
    g_stp64_d(c, 0x517fddu);
    g_addi64(c, 0x1403fdu);
    c->x[9] = (uint32_t)(0u | 0xffffff80u);
    g_addi64(c, 0x103aau);
    g_st64_u(c, 0x47e3u);
    g_ldst_s(c, 0x1ac0ba9u);
    c->x[9] = (uint32_t)(0xffffffd0u);
    g_addi64(c, 0x307a3u);
    g_ldst_s(c, 0x1a80ba9u);
    g_addi64(c, 0x3e9u);
    g_addi64(c, 0x80129u);
    v_stp_p(c, 0x357ce6u);
    g_mov64(c, 0x28u);
    g_ldst_s(c, 0x1a00fa9u);
    g_addi64(c, 0x803e9u);
    g_addi64(c, 0x30129u);
    g_st64_u(c, 0x43e2u);
    g_mov64(c, 0x102u);
    g_stp64_d(c, 0xe5752au);
    g_ldp64_d(c, 0xe9752au);
    g_stp64_d(c, 0x297ce6u);
    g_stp64_d(c, 0xe1752au);
    g_ldst_s(c, 0x1881faau);
    g_ldp64_d(c, 0xe5752bu);
    g_stp64_d(c, 0x257ca4u);
    g_stp64_d(c, 0xdd752bu);
    v_stp_p(c, 0x257ca4u);
    v_stp_p(c, 0x157c62u);
    v_stp_p(c, 0x57c20u);
    g_ld64_u(c, 0x409u);
    g_lds_u(c, 0x1801013u);
    g_mov64(c, 0x120u);
    g_mov64(c, 0x261u);
    g_ldst_s(c, 0x1c80faau);
    g_ldst_s(c, 0x1801faau);
    g_ldst_s(c, 0x1c00faau);
    g_ldst_s(c, 0x1781faau);
    g_ldst_s(c, 0x1b80faau);
    g_mov64(c, 0x16au);
    g_ldst_s(c, 0x1b00faau);
    g_ldst_s(c, 0x1c81faau);
    g_ldst_s(c, 0x1e80faau);
    g_ldst_s(c, 0x1c01faau);
    g_ldst_s(c, 0x1e00faau);
    g_ldst_s(c, 0x1b81faau);
    g_ldst_s(c, 0x1d80faau);
    g_ldst_s(c, 0x1b01faau);
    g_ldst_s(c, 0x1d00faau);
    c->x[30] = 0x18fb590ull; f_18fe114(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] - 0x1u);
    g_ldp64_d(c, 0x517fddu);
    g_ldp64_d(c, 0x4d7e7cu);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x58100u);
    g_addi64(c, 0x1503ffu);
    return;
}
void f_18fb5ac(Cpu *c) {
    FN_ENTER(0x18fb5acull);
L_18fb5ac:;
    g_addi64(c, 0x1707ffu);
    g_st64_u(c, 0x9bfcu);
    g_stp64_d(c, 0x517eb6u);
    g_stp64_d(c, 0x557e74u);
    g_stp64_d(c, 0x597fddu);
    g_addi64(c, 0x1603fdu);
    c->x[8] = (uint32_t)(0u | 0xffffff80u);
    g_addi64(c, 0x103a9u);
    g_ldst_s(c, 0x18c0ba8u);
    c->x[8] = (uint32_t)(0xffffffd0u);
    g_stp64_d(c, 0x297ce6u);
    g_ldst_s(c, 0x1880ba8u);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x80108u);
    v_stp_p(c, 0x357ce6u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x33u);
    g_ldst_s(c, 0x1800fa8u);
    g_addi64(c, 0x803e8u);
    g_addi64(c, 0x30108u);
    g_stp64_d(c, 0xdd7509u);
    g_ldp64_d(c, 0xe17509u);
    g_ldp64_d(c, 0xdd754bu);
    g_stp64_d(c, 0x257ca4u);
    g_stp64_d(c, 0x217c62u);
    g_stp64_d(c, 0x317d09u);
    g_stp64_d(c, 0x2d7d4bu);
    v_stp_p(c, 0x257ca4u);
    v_stp_p(c, 0x157c62u);
    v_stp_p(c, 0x57c20u);
    g_ldp64_d(c, 0x152c8u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x18fb630u);
    g_ld64_u(c, 0x688u);
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x1108u);
L_18fb63c:;
    c->x[9] = (uint64_t)(c->x[8] + c->x[21]);
    g_ldst_s(c, 0x1ff112au);
    if ((uint32_t)c->x[10] == 0) { goto L_18fb67c; }
    g_ldst_x(c, 0x1a550au);
    if ((uint32_t)c->x[10] == 0) { goto L_18fb670; }
    g_ld8_u(c, 0x529u);
    if ((uint32_t)c->x[9] == 0) { goto L_18fb678; }
    g_addi64(c, 0x22a9u);
    g_addi64(c, 0x32b5u);
    g_addsub_is(c, 0x101d3fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fb63c; }
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_18fb67c;
L_18fb670:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    goto L_18fb67c;
L_18fb678:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x2u);
L_18fb67c:;
    g_lds_u(c, 0x1801289u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[21] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[21] & 0xffffffffull));
    c->x[0] = (uint64_t)(c->x[22] + c->x[8]);
    c->x[20] = (uint64_t)(c->x[9] - c->x[8]);
    g_ld64_u(c, 0x67e8u);
    g_ldst_s(c, 0x1a80fa8u);
    g_ld64_u(c, 0x63e8u);
    g_ldst_s(c, 0x1a00fa8u);
    g_ld64_u(c, 0x5fe8u);
    g_ldst_s(c, 0x1980fa8u);
    g_ld64_u(c, 0x5be8u);
    g_ldst_s(c, 0x1900fa8u);
    g_ldst_s(c, 0x1a81fa8u);
    g_ldst_s(c, 0x1c80fa8u);
    g_ldst_s(c, 0x1a01fa8u);
    g_ldst_s(c, 0x1c00fa8u);
    g_ldst_s(c, 0x1981fa8u);
    g_ldst_s(c, 0x1b80fa8u);
    g_ldst_s(c, 0x1901fa8u);
    g_addi64(c, 0x507a3u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    g_ldst_s(c, 0x1b00fa8u);
    c->x[30] = 0x18fb6dcull; f_18fe114(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] - 0x1u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x58108u);
    g_ldp64_d(c, 0x597fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[21]);
    g_ldp64_d(c, 0x557e74u);
    g_ld64_u(c, 0x9bfcu);
    g_ldp64_d(c, 0x517eb6u);
    g_addi64(c, 0x1703ffu);
    return;
}
void f_18fb704(Cpu *c) {
    FN_ENTER(0x18fb704ull);
L_18fb704:;
    TAIL_CALL(f_19935d8(c));
}
void f_18fb708(Cpu *c) {
    FN_ENTER(0x18fb708ull);
L_18fb708:;
    return;
}
void f_18fb70c(Cpu *c) {
    FN_ENTER(0x18fb70cull);
L_18fb70c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc9f8u);
    g_ld64_r(c, 1, 0x25fdbf8u);
    c->x[9] = 0x1ce0aeeull;
    c->x[0] = (uint64_t)(0x25fd000ull);
    g_addi64(c, 0x10108u);
    c->x[19] = (uint64_t)(0x25ea000ull);
    g_stp64_d(c, 0x10528u);
    g_ld64_u(c, 0x60000u);
    g_ld64_u(c, 0xa673u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x18fb750ull; f_100019c(c);
    g_ld64_r(c, 8, 0x25fdc08u);
    g_ld64_r(c, 1, 0x25fdc10u);
    c->x[9] = 0x1d30c36ull;
    g_ld64_r(c, 0, 0x25fdc18u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x10528u);
    g_mov64(c, 0x262u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_100019c(c));
}
void f_18fb788(Cpu *c) {
    FN_ENTER(0x18fb788ull);
L_18fb788:;
    TAIL_CALL(f_18fb78c(c));
}
void f_18fb78c(Cpu *c) {
    FN_ENTER(0x18fb78cull);
L_18fb78c:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x1au);
    g_mov64(c, 0x280u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    rt_blr(c, 8, 0x18fb7c8u);
    g_ld64_r(c, 22, 0x25fdb58u);
    g_ld64_u(c, 0x688u);
    g_ld8_u(c, 0x2d7u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)(0u | 0x2u);
L_18fb7e0:;
    c->x[11] = (uint64_t)(c->x[8] + c->x[10]);
    g_ldst_s(c, 0x1fe116cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fb82c; }
    g_ldst_s(c, 0x1ff116bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18fb820; }
    g_ldst_x(c, 0x1a290bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18fb828; }
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d5fu);
    g_addi64(c, 0x314au);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fb7e0; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18fb82c;
L_18fb820:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18fb82c;
L_18fb828:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
L_18fb82c:;
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0xda2c8u);
    g_ld8_u(c, 0x108u);
    g_addsub_is(c, 0x5a91fu);
    if (COND_EQ(c)) { goto L_18fb850; }
    g_addsub_is(c, 0x5691fu);
    if (COND_NE(c)) { goto L_18fb85c; }
    c->x[24] = (uint32_t)(0u | 0x1u);
    goto L_18fb854;
L_18fb850:;
    c->x[24] = (uint32_t)(0xffffffffu);
L_18fb854:;
    c->x[25] = (uint32_t)(0u | 0x1u);
    goto L_18fb864;
L_18fb85c:;
    c->x[25] = (uint64_t)(0ull | 0ull);
    c->x[24] = (uint32_t)(0u | 0x1u);
L_18fb864:;
    g_addsub_is(c, 0xabfu);
    if (COND_LE(c)) { goto L_18fb974; }
    g_addsub_is(c, 0x14abfu);
    if (COND_EQ(c)) { goto L_18fba78; }
    g_st64_u(c, 0x7fau);
L_18fb878:;
    c->x[21] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[21] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[21] & 0xffffffffull));
    c->x[8] = (uint64_t)(0xffffffffffffffffull);
    c->x[27] = (uint64_t)(udiv64(c->x[8], c->x[21]));
    c->x[28] = (uint32_t)(0u | 0u);
    c->x[26] = (uint64_t)(0ull | 0ull);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[25]);
    goto L_18fb8a8;
L_18fb894:;
    c->x[26] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[19] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    c->x[8] = (uint64_t)(c->x[25] & 0xffffffff00000000ull);
    c->x[25] = (uint64_t)(c->x[19] | c->x[8]);
    c->x[28] = (uint32_t)(0u | 0x1u);
L_18fb8a8:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18fb8b8u);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x110au);
L_18fb8c4:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1ff116cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fb910; }
    g_ldst_x(c, 0x1a254cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fb904; }
    g_ld8_u(c, 0x56bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18fb90c; }
    g_addi64(c, 0x212bu);
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fb8c4; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18fb910;
L_18fb904:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18fb910;
L_18fb90c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
L_18fb910:;
    g_addsub_rs(c, 0x14d3fu);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[19]);
    if (COND_GE(c)) (void)subs32(c, (uint32_t)c->x[19], 0x0u); else c->nzcv = 0x80000000ull;
    g_csel(c, 0xda2c8u);
    g_ld8_u(c, 0x100u);
    c->x[30] = 0x18fb928ull; f_1993c58(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x61u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] - 0x57u);
    g_addsub_is(c, 0xc93fu);
    g_csel(c, 0x11fd49u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] - 0x30u);
    g_addsub_is(c, 0x7291fu);
    g_csel(c, 0x42928u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_18fb9d0; }
    g_addsub_rs(c, 0x1551fu);
    if (COND_GE(c)) { goto L_18fb9d0; }
    g_addsub_rs(c, 0x1ef5fu);
    if (COND_HI(c)) { goto L_18fbc34; }
    c->x[9] = (uint64_t)(0ull + c->x[26] * c->x[21]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    c->x[10] = (uint64_t)(0ull | (uint64_t)~c->x[8]);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_18fb894; }
    goto L_18fbc34;
L_18fb974:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18fb984u);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x110au);
L_18fb990:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1ff116cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fb9f4; }
    g_ldst_x(c, 0x1a254cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fb9e8; }
    g_ld8_u(c, 0x56bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18fb9f0; }
    g_addi64(c, 0x212bu);
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fb990; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18fb9f4;
L_18fb9d0:;
    if (((c->x[28] >> 0) & 1) == 0) { goto L_18fbc34; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[24] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[24] & 0xffffffffull));
    c->x[8] = (uint64_t)(0ull + c->x[26] * c->x[8]);
    g_ld64_u(c, 0x7e9u);
    g_st64_u(c, 0x128u);
    goto L_18fbc2c;
L_18fb9e8:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18fb9f4;
L_18fb9f0:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
L_18fb9f4:;
    c->x[8] = (uint64_t)(c->x[8] + c->x[25]);
    g_addsub_rs(c, 0x1653fu);
    g_csel(c, 0xda2c8u);
    g_ld8_u(c, 0x108u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x30u);
    g_addsub_is(c, 0x1293fu);
    if (COND_HI(c)) { goto L_18fbc34; }
    g_addsub_is(c, 0x6091fu);
    if (COND_NE(c)) { goto L_18fba78; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    g_addi64(c, 0x1333u);
    rt_blr(c, 8, 0x18fba2cu);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x110au);
L_18fba38:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1ff116cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fbc64; }
    g_ldst_x(c, 0x1a254cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fbc58; }
    g_ld8_u(c, 0x56bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18fbc60; }
    g_addi64(c, 0x212bu);
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fba38; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18fbc64;
L_18fba78:;
    c->x[21] = (uint64_t)(0ull | 0x9999999999999999ull);
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_st64_u(c, 0x7fau);
    c->x[21] = (uint64_t)((c->x[21] & 0xffffffffffffull) | 0x1999000000000000ull);
    c->x[27] = (uint32_t)(0u | 0u);
    c->x[26] = (uint64_t)(0ull | 0ull);
    c->x[19] = (uint32_t)(0xau);
    if (((c->x[24] >> 31) & 1) == 0) { goto L_18fbab4; }
    goto L_18fbb78;
L_18fba9c:;
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[8] * (uint32_t)c->x[24]);
    c->x[26] = (uint64_t)(c->x[9] + (uint64_t)(int64_t)(int32_t)c->x[8]);
    c->x[28] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    c->x[8] = (uint64_t)(c->x[25] & 0xffffffff00000000ull);
    c->x[25] = (uint64_t)(c->x[28] | c->x[8]);
    c->x[27] = (uint32_t)(0u | 0x1u);
L_18fbab4:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18fbac4u);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x110au);
L_18fbad0:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1ff116cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fbb1c; }
    g_ldst_x(c, 0x1a254cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fbb10; }
    g_ld8_u(c, 0x56bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18fbb18; }
    g_addi64(c, 0x212bu);
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fbad0; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18fbb1c;
L_18fbb10:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18fbb1c;
L_18fbb18:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
L_18fbb1c:;
    g_addsub_rs(c, 0x1713fu);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[28]);
    if (COND_GE(c)) (void)subs32(c, (uint32_t)c->x[28], 0x0u); else c->nzcv = 0x80000000ull;
    g_csel(c, 0xda2c8u);
    g_ld8_u(c, 0x108u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x30u);
    g_addsub_is(c, 0x7491fu);
    g_csel(c, 0x11fd28u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_18fbc1c; }
    g_addsub_rs(c, 0x1d75fu);
    if (COND_HI(c)) { goto L_18fbc34; }
    c->x[9] = (uint64_t)(0ull + c->x[26] * c->x[19]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    c->x[10] = (uint64_t)(0ull | (uint64_t)~c->x[10]);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_18fba9c; }
    goto L_18fbc34;
L_18fbb60:;
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[8] * (uint32_t)c->x[24]);
    c->x[26] = (uint64_t)(c->x[9] + (uint64_t)(int64_t)(int32_t)c->x[8]);
    c->x[28] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    c->x[8] = (uint64_t)(c->x[25] & 0xffffffff00000000ull);
    c->x[25] = (uint64_t)(c->x[28] | c->x[8]);
    c->x[27] = (uint32_t)(0u | 0x1u);
L_18fbb78:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18fbb88u);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x110au);
L_18fbb94:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1ff116cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fbbe0; }
    g_ldst_x(c, 0x1a254cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fbbd4; }
    g_ld8_u(c, 0x56bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18fbbdc; }
    g_addi64(c, 0x212bu);
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fbb94; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18fbbe0;
L_18fbbd4:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18fbbe0;
L_18fbbdc:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
L_18fbbe0:;
    g_addsub_rs(c, 0x1713fu);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[28]);
    if (COND_GE(c)) (void)subs32(c, (uint32_t)c->x[28], 0x0u); else c->nzcv = 0x80000000ull;
    g_csel(c, 0xda2c8u);
    g_ld8_u(c, 0x108u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x30u);
    g_addsub_is(c, 0x7491fu);
    g_csel(c, 0x11fd28u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_18fbc1c; }
    g_addsub_rs(c, 0x1d75fu);
    if (COND_HI(c)) { goto L_18fbc34; }
    c->x[9] = (uint64_t)(0ull + c->x[26] * c->x[19]);
    (void)(subs64(c, c->x[9], (uint64_t)((uint64_t)(int64_t)(int32_t)c->x[8])));
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_18fbb60; }
    goto L_18fbc34;
L_18fbc1c:;
    if (((c->x[27] >> 0) & 1) == 0) { goto L_18fbc34; }
    g_ld64_u(c, 0x7e8u);
    if (c->x[8] == 0) { goto L_18fbc2c; }
    g_st64_u(c, 0x11au);
L_18fbc2c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_18fbc38;
L_18fbc34:;
    c->x[0] = (uint32_t)(0u | 0u);
L_18fbc38:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
L_18fbc58:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18fbc64;
L_18fbc60:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
L_18fbc64:;
    c->x[8] = (uint64_t)(c->x[8] + c->x[19]);
    g_addsub_rs(c, 0x1653fu);
    g_st64_u(c, 0x7fau);
    g_csel(c, 0xea2c8u);
    g_ld8_u(c, 0x108u);
    g_addsub_is(c, 0xc491fu);
    if (COND_EQ(c)) { goto L_18fbc94; }
    g_addsub_is(c, 0xf091fu);
    if (COND_NE(c)) { goto L_18fbca0; }
    c->x[25] = (uint64_t)(c->x[25] | 0x2ull);
    c->x[21] = (uint32_t)(0u | 0x10u);
    __asm__ volatile("" ::: "memory"); goto L_18fb878;
L_18fbc94:;
    c->x[25] = (uint64_t)(c->x[25] | 0x2ull);
    c->x[21] = (uint32_t)(0u | 0x2u);
    __asm__ volatile("" ::: "memory"); goto L_18fb878;
L_18fbca0:;
    c->x[21] = (uint32_t)(0u | 0x8u);
    __asm__ volatile("" ::: "memory"); goto L_18fb878;
}
void f_18fbca8(Cpu *c) {
    FN_ENTER(0x18fbca8ull);
L_18fbca8:;
    TAIL_CALL(f_18fbcac(c));
}
void f_18fbcac(Cpu *c) {
    FN_ENTER(0x18fbcacull);
L_18fbcac:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x1au);
    g_mov64(c, 0x280u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    rt_blr(c, 8, 0x18fbce8u);
    g_ld64_r(c, 22, 0x25fdb58u);
    g_ld64_u(c, 0x688u);
    g_ld8_u(c, 0x2d7u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)(0u | 0x2u);
L_18fbd00:;
    c->x[11] = (uint64_t)(c->x[8] + c->x[10]);
    g_ldst_s(c, 0x1fe116cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fbd4c; }
    g_ldst_s(c, 0x1ff116bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18fbd40; }
    g_ldst_x(c, 0x1a290bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18fbd48; }
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d5fu);
    g_addi64(c, 0x314au);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fbd00; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18fbd4c;
L_18fbd40:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18fbd4c;
L_18fbd48:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
L_18fbd4c:;
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0xda2c8u);
    g_ld8_u(c, 0x108u);
    g_addsub_is(c, 0x5a91fu);
    if (COND_EQ(c)) { goto L_18fbd70; }
    g_addsub_is(c, 0x5691fu);
    if (COND_NE(c)) { goto L_18fbd7c; }
    c->x[24] = (uint32_t)(0u | 0x1u);
    goto L_18fbd74;
L_18fbd70:;
    c->x[24] = (uint32_t)(0xffffffffu);
L_18fbd74:;
    c->x[19] = (uint32_t)(0u | 0x1u);
    goto L_18fbd84;
L_18fbd7c:;
    c->x[19] = (uint64_t)(0ull | 0ull);
    c->x[24] = (uint32_t)(0u | 0x1u);
L_18fbd84:;
    g_addsub_is(c, 0xabfu);
    if (COND_LE(c)) { goto L_18fbe94; }
    g_addsub_is(c, 0x14abfu);
    if (COND_EQ(c)) { goto L_18fbf98; }
    g_st64_u(c, 0x7fau);
L_18fbd98:;
    c->x[21] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[21] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[21] & 0xffffffffull));
    c->x[8] = (uint64_t)(0xffffffffffffffffull);
    c->x[26] = (uint64_t)(udiv64(c->x[8], c->x[21]));
    c->x[27] = (uint32_t)(0u | 0u);
    c->x[25] = (uint64_t)(0ull | 0ull);
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[19]);
    goto L_18fbdc8;
L_18fbdb4:;
    c->x[25] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[28] = (uint32_t)((uint32_t)c->x[19] + 0x1u);
    c->x[8] = (uint64_t)(c->x[19] & 0xffffffff00000000ull);
    c->x[19] = (uint64_t)(c->x[28] | c->x[8]);
    c->x[27] = (uint32_t)(0u | 0x1u);
L_18fbdc8:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18fbdd8u);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x110au);
L_18fbde4:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1ff116cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fbe30; }
    g_ldst_x(c, 0x1a254cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fbe24; }
    g_ld8_u(c, 0x56bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18fbe2c; }
    g_addi64(c, 0x212bu);
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fbde4; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18fbe30;
L_18fbe24:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18fbe30;
L_18fbe2c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
L_18fbe30:;
    g_addsub_rs(c, 0x1713fu);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[28]);
    if (COND_GE(c)) (void)subs32(c, (uint32_t)c->x[28], 0x0u); else c->nzcv = 0x80000000ull;
    g_csel(c, 0xda2c8u);
    g_ld8_u(c, 0x100u);
    c->x[30] = 0x18fbe48ull; f_1993c58(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x61u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] - 0x57u);
    g_addsub_is(c, 0xc93fu);
    g_csel(c, 0x11fd49u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] - 0x30u);
    g_addsub_is(c, 0x7291fu);
    g_csel(c, 0x42928u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_18fbef0; }
    g_addsub_rs(c, 0x1551fu);
    if (COND_GE(c)) { goto L_18fbef0; }
    g_addsub_rs(c, 0x1eb3fu);
    if (COND_HI(c)) { goto L_18fc194; }
    c->x[9] = (uint64_t)(0ull + c->x[25] * c->x[21]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    c->x[10] = (uint64_t)(0ull | (uint64_t)~c->x[8]);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_18fbdb4; }
    goto L_18fc194;
L_18fbe94:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18fbea4u);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x110au);
L_18fbeb0:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1ff116cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fbf14; }
    g_ldst_x(c, 0x1a254cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fbf08; }
    g_ld8_u(c, 0x56bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18fbf10; }
    g_addi64(c, 0x212bu);
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fbeb0; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18fbf14;
L_18fbef0:;
    if (((c->x[27] >> 0) & 1) == 0) { goto L_18fc194; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[24] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[24] & 0xffffffffull));
    c->x[8] = (uint64_t)(0ull + c->x[25] * c->x[8]);
    g_ld64_u(c, 0x7e9u);
    g_st64_u(c, 0x128u);
    goto L_18fc18c;
L_18fbf08:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18fbf14;
L_18fbf10:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
L_18fbf14:;
    c->x[8] = (uint64_t)(c->x[8] + c->x[19]);
    g_addsub_rs(c, 0x14d3fu);
    g_csel(c, 0xda2c8u);
    g_ld8_u(c, 0x108u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x30u);
    g_addsub_is(c, 0x1293fu);
    if (COND_HI(c)) { goto L_18fc194; }
    g_addsub_is(c, 0x6091fu);
    if (COND_NE(c)) { goto L_18fbf98; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    g_addi64(c, 0x1275u);
    rt_blr(c, 8, 0x18fbf4cu);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x110au);
L_18fbf58:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1ff116cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fc1c4; }
    g_ldst_x(c, 0x1a254cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fc1b8; }
    g_ld8_u(c, 0x56bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18fc1c0; }
    g_addi64(c, 0x212bu);
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fbf58; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18fc1c4;
L_18fbf98:;
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[19]);
    if (((c->x[24] >> 31) & 1) != 0) { goto L_18fc090; }
    g_st64_u(c, 0x7fau);
    c->x[28] = (uint32_t)(0u | 0u);
    c->x[27] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint32_t)(0xau);
    c->x[26] = (uint64_t)(0ull | 0x7fffffffffffffffull);
    goto L_18fbfd0;
L_18fbfb8:;
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[8] * (uint32_t)c->x[24]);
    c->x[27] = (uint64_t)(c->x[9] + (uint64_t)(int64_t)(int32_t)c->x[8]);
    c->x[25] = (uint32_t)((uint32_t)c->x[19] + 0x1u);
    c->x[8] = (uint64_t)(c->x[19] & 0xffffffff00000000ull);
    c->x[19] = (uint64_t)(c->x[25] | c->x[8]);
    c->x[28] = (uint32_t)(0u | 0x1u);
L_18fbfd0:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18fbfe0u);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x110au);
L_18fbfec:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1ff116cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fc038; }
    g_ldst_x(c, 0x1a254cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fc02c; }
    g_ld8_u(c, 0x56bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18fc034; }
    g_addi64(c, 0x212bu);
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fbfec; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18fc038;
L_18fc02c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18fc038;
L_18fc034:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
L_18fc038:;
    g_addsub_rs(c, 0x1653fu);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[25]);
    if (COND_GE(c)) (void)subs32(c, (uint32_t)c->x[25], 0x0u); else c->nzcv = 0x80000000ull;
    g_csel(c, 0xda2c8u);
    g_ld8_u(c, 0x108u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x30u);
    g_addsub_is(c, 0x7491fu);
    g_csel(c, 0x11fd28u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_18fc17c; }
    c->x[9] = (uint64_t)(0ull | 0xccccccccccccccccull);
    c->x[10] = (uint64_t)(0ull | 0x9999999999999999ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffffull) | 0xccc000000000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x9998ull);
    c->x[9] = (uint64_t)(c->x[27] + c->x[9]);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffffull) | 0x1999000000000000ull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_HI(c)) { goto L_18fc194; }
    c->x[9] = (uint64_t)(0ull + c->x[27] * c->x[21]);
    c->x[10] = (uint64_t)(c->x[26] - (uint64_t)(int64_t)(int32_t)c->x[8]);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_LE(c)) { __asm__ volatile("" ::: "memory"); goto L_18fbfb8; }
    goto L_18fc194;
L_18fc090:;
    c->x[28] = (uint32_t)(0u | 0u);
    c->x[27] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint32_t)(0xau);
    goto L_18fc0b8;
L_18fc0a0:;
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[8] * (uint32_t)c->x[24]);
    c->x[27] = (uint64_t)(c->x[9] + (uint64_t)(int64_t)(int32_t)c->x[8]);
    c->x[25] = (uint32_t)((uint32_t)c->x[19] + 0x1u);
    c->x[8] = (uint64_t)(c->x[19] & 0xffffffff00000000ull);
    c->x[19] = (uint64_t)(c->x[25] | c->x[8]);
    c->x[28] = (uint32_t)(0u | 0x1u);
L_18fc0b8:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18fc0c8u);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x110au);
L_18fc0d4:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1ff116cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fc120; }
    g_ldst_x(c, 0x1a254cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fc114; }
    g_ld8_u(c, 0x56bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18fc11c; }
    g_addi64(c, 0x212bu);
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fc0d4; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18fc120;
L_18fc114:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18fc120;
L_18fc11c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
L_18fc120:;
    g_addsub_rs(c, 0x1653fu);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[25]);
    if (COND_GE(c)) (void)subs32(c, (uint32_t)c->x[25], 0x0u); else c->nzcv = 0x80000000ull;
    g_csel(c, 0xda2c8u);
    g_ld8_u(c, 0x108u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x30u);
    g_addsub_is(c, 0x7491fu);
    g_csel(c, 0x11fd28u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_18fc180; }
    c->x[9] = (uint64_t)(0ull | 0xccccccccccccccccull);
    c->x[10] = (uint64_t)(0ull | 0x9999999999999999ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffffull) | 0xccc000000000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x9998ull);
    c->x[9] = (uint64_t)(c->x[27] + c->x[9]);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffffull) | 0x1999000000000000ull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_HI(c)) { goto L_18fc194; }
    c->x[9] = (uint64_t)(0ull + c->x[27] * c->x[21]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    c->x[10] = (uint64_t)(c->x[10] ^ 0x8000000000000000ull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_18fc0a0; }
    goto L_18fc194;
L_18fc17c:;
    g_ld64_u(c, 0x7fau);
L_18fc180:;
    if (((c->x[28] >> 0) & 1) == 0) { goto L_18fc194; }
    if (c->x[26] == 0) { goto L_18fc18c; }
    g_st64_u(c, 0x35bu);
L_18fc18c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_18fc198;
L_18fc194:;
    c->x[0] = (uint32_t)(0u | 0u);
L_18fc198:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
L_18fc1b8:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18fc1c4;
L_18fc1c0:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
L_18fc1c4:;
    c->x[8] = (uint64_t)(c->x[8] + c->x[21]);
    g_addsub_rs(c, 0x14d3fu);
    g_st64_u(c, 0x7fau);
    g_csel(c, 0xea2c8u);
    g_ld8_u(c, 0x108u);
    g_addsub_is(c, 0xc491fu);
    if (COND_EQ(c)) { goto L_18fc1f4; }
    g_addsub_is(c, 0xf091fu);
    if (COND_NE(c)) { goto L_18fc200; }
    c->x[19] = (uint64_t)(c->x[19] | 0x2ull);
    c->x[21] = (uint32_t)(0u | 0x10u);
    __asm__ volatile("" ::: "memory"); goto L_18fbd98;
L_18fc1f4:;
    c->x[19] = (uint64_t)(c->x[19] | 0x2ull);
    c->x[21] = (uint32_t)(0u | 0x2u);
    __asm__ volatile("" ::: "memory"); goto L_18fbd98;
L_18fc200:;
    c->x[21] = (uint32_t)(0u | 0x8u);
    __asm__ volatile("" ::: "memory"); goto L_18fbd98;
}
void f_18fc208(Cpu *c) {
    FN_ENTER(0x18fc208ull);
L_18fc208:;
    TAIL_CALL(f_18fc20c(c));
}
void f_18fc20c(Cpu *c) {
    FN_ENTER(0x18fc20cull);
L_18fc20c:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x1bu);
    g_mov64(c, 0x280u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    rt_blr(c, 8, 0x18fc248u);
    g_ld64_r(c, 22, 0x25fdb58u);
    g_ld64_u(c, 0x688u);
    g_ld8_u(c, 0x2d7u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)(0u | 0x2u);
L_18fc260:;
    c->x[11] = (uint64_t)(c->x[8] + c->x[10]);
    g_ldst_s(c, 0x1fe116cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fc2ac; }
    g_ldst_s(c, 0x1ff116bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18fc2a0; }
    g_ldst_x(c, 0x1a290bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18fc2a8; }
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d5fu);
    g_addi64(c, 0x314au);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fc260; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18fc2ac;
L_18fc2a0:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18fc2ac;
L_18fc2a8:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
L_18fc2ac:;
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0xda2c8u);
    g_ld8_u(c, 0x108u);
    g_addsub_is(c, 0x5a91fu);
    if (COND_EQ(c)) { goto L_18fc2d0; }
    g_addsub_is(c, 0x5691fu);
    if (COND_NE(c)) { goto L_18fc2dc; }
    c->x[24] = (uint32_t)(0u | 0x1u);
    goto L_18fc2d4;
L_18fc2d0:;
    c->x[24] = (uint32_t)(0xffffffffu);
L_18fc2d4:;
    c->x[25] = (uint32_t)(0u | 0x1u);
    goto L_18fc2e4;
L_18fc2dc:;
    c->x[25] = (uint64_t)(0ull | 0ull);
    c->x[24] = (uint32_t)(0u | 0x1u);
L_18fc2e4:;
    g_addsub_is(c, 0xabfu);
    if (COND_LE(c)) { goto L_18fc3ec; }
    g_addsub_is(c, 0x14abfu);
    if (COND_EQ(c)) { goto L_18fc4ec; }
    g_st64_u(c, 0x7fbu);
L_18fc2f8:;
    c->x[8] = (uint32_t)(0xffffffffu);
    c->x[27] = (uint32_t)(udiv32((uint32_t)c->x[8], (uint32_t)c->x[21]));
    c->x[28] = (uint32_t)(0u | 0u);
    c->x[26] = (uint32_t)(0u | 0u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[25]);
    goto L_18fc324;
L_18fc310:;
    c->x[26] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    c->x[19] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    c->x[8] = (uint64_t)(c->x[25] & 0xffffffff00000000ull);
    c->x[25] = (uint64_t)(c->x[19] | c->x[8]);
    c->x[28] = (uint32_t)(0u | 0x1u);
L_18fc324:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18fc334u);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x110au);
L_18fc340:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1ff116cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fc38c; }
    g_ldst_x(c, 0x1a254cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fc380; }
    g_ld8_u(c, 0x56bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18fc388; }
    g_addi64(c, 0x212bu);
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fc340; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18fc38c;
L_18fc380:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18fc38c;
L_18fc388:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
L_18fc38c:;
    g_addsub_rs(c, 0x14d3fu);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[19]);
    if (COND_GE(c)) (void)subs32(c, (uint32_t)c->x[19], 0x0u); else c->nzcv = 0x80000000ull;
    g_csel(c, 0xda2c8u);
    g_ld8_u(c, 0x100u);
    c->x[30] = 0x18fc3a4ull; f_1993c58(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x61u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] - 0x57u);
    g_addsub_is(c, 0xc93fu);
    g_csel(c, 0x11fd49u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] - 0x30u);
    g_addsub_is(c, 0x7291fu);
    g_csel(c, 0x42928u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_18fc448; }
    g_addsub_rs(c, 0x1551fu);
    if (COND_GE(c)) { goto L_18fc448; }
    g_addsub_rs(c, 0x16f5fu);
    if (COND_HI(c)) { goto L_18fc69c; }
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[26] * (uint32_t)c->x[21]);
    c->x[10] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1293fu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_18fc310; }
    goto L_18fc69c;
L_18fc3ec:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18fc3fcu);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x110au);
L_18fc408:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1ff116cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fc468; }
    g_ldst_x(c, 0x1a254cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fc45c; }
    g_ld8_u(c, 0x56bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18fc464; }
    g_addi64(c, 0x212bu);
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fc408; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18fc468;
L_18fc448:;
    if (((c->x[28] >> 0) & 1) == 0) { goto L_18fc69c; }
    g_ld64_u(c, 0x7e9u);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[26] * (uint32_t)c->x[24]);
    g_st32_u(c, 0x128u);
    goto L_18fc694;
L_18fc45c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18fc468;
L_18fc464:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
L_18fc468:;
    c->x[8] = (uint64_t)(c->x[8] + c->x[25]);
    g_addsub_rs(c, 0x1653fu);
    g_csel(c, 0xda2c8u);
    g_ld8_u(c, 0x108u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x30u);
    g_addsub_is(c, 0x1293fu);
    if (COND_HI(c)) { goto L_18fc69c; }
    g_addsub_is(c, 0x6091fu);
    if (COND_NE(c)) { goto L_18fc4ec; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    g_addi64(c, 0x1333u);
    rt_blr(c, 8, 0x18fc4a0u);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x110au);
L_18fc4ac:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1ff116cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fc6cc; }
    g_ldst_x(c, 0x1a254cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fc6c0; }
    g_ld8_u(c, 0x56bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18fc6c8; }
    g_addi64(c, 0x212bu);
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fc4ac; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18fc6cc;
L_18fc4ec:;
    c->x[26] = (uint32_t)(0x19990000u);
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_st64_u(c, 0x7fbu);
    c->x[26] = (uint32_t)(((uint32_t)c->x[26] & 0xffff0000u) | 0x9999u);
    c->x[27] = (uint32_t)(0u | 0u);
    c->x[21] = (uint32_t)(0u | 0u);
    c->x[19] = (uint32_t)(0xau);
    if (((c->x[24] >> 31) & 1) == 0) { goto L_18fc524; }
    goto L_18fc5e0;
L_18fc510:;
    c->x[21] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8] * (uint32_t)c->x[24]);
    c->x[28] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    c->x[8] = (uint64_t)(c->x[25] & 0xffffffff00000000ull);
    c->x[25] = (uint64_t)(c->x[28] | c->x[8]);
    c->x[27] = (uint32_t)(0u | 0x1u);
L_18fc524:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18fc534u);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x110au);
L_18fc540:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1ff116cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fc58c; }
    g_ldst_x(c, 0x1a254cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fc580; }
    g_ld8_u(c, 0x56bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18fc588; }
    g_addi64(c, 0x212bu);
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fc540; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18fc58c;
L_18fc580:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18fc58c;
L_18fc588:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
L_18fc58c:;
    g_addsub_rs(c, 0x1713fu);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[28]);
    if (COND_GE(c)) (void)subs32(c, (uint32_t)c->x[28], 0x0u); else c->nzcv = 0x80000000ull;
    g_csel(c, 0xda2c8u);
    g_ld8_u(c, 0x108u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x30u);
    g_addsub_is(c, 0x7491fu);
    g_csel(c, 0x11fd28u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_18fc684; }
    g_addsub_rs(c, 0x16abfu);
    if (COND_HI(c)) { goto L_18fc69c; }
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[21] * (uint32_t)c->x[19]);
    c->x[10] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1293fu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_18fc510; }
    goto L_18fc69c;
L_18fc5cc:;
    c->x[21] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8] * (uint32_t)c->x[24]);
    c->x[28] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    c->x[8] = (uint64_t)(c->x[25] & 0xffffffff00000000ull);
    c->x[25] = (uint64_t)(c->x[28] | c->x[8]);
    c->x[27] = (uint32_t)(0u | 0x1u);
L_18fc5e0:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18fc5f0u);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x110au);
L_18fc5fc:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1ff116cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fc648; }
    g_ldst_x(c, 0x1a254cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fc63c; }
    g_ld8_u(c, 0x56bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18fc644; }
    g_addi64(c, 0x212bu);
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fc5fc; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18fc648;
L_18fc63c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18fc648;
L_18fc644:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
L_18fc648:;
    g_addsub_rs(c, 0x1713fu);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[28]);
    if (COND_GE(c)) (void)subs32(c, (uint32_t)c->x[28], 0x0u); else c->nzcv = 0x80000000ull;
    g_csel(c, 0xda2c8u);
    g_ld8_u(c, 0x108u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x30u);
    g_addsub_is(c, 0x7491fu);
    g_csel(c, 0x11fd28u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_18fc684; }
    g_addsub_rs(c, 0x16abfu);
    if (COND_HI(c)) { goto L_18fc69c; }
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[21] * (uint32_t)c->x[19]);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_18fc5cc; }
    goto L_18fc69c;
L_18fc684:;
    if (((c->x[27] >> 0) & 1) == 0) { goto L_18fc69c; }
    g_ld64_u(c, 0x7e8u);
    if (c->x[8] == 0) { goto L_18fc694; }
    g_st32_u(c, 0x115u);
L_18fc694:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_18fc6a0;
L_18fc69c:;
    c->x[0] = (uint32_t)(0u | 0u);
L_18fc6a0:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
L_18fc6c0:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18fc6cc;
L_18fc6c8:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
L_18fc6cc:;
    c->x[8] = (uint64_t)(c->x[8] + c->x[19]);
    g_addsub_rs(c, 0x1653fu);
    g_st64_u(c, 0x7fbu);
    g_csel(c, 0xea2c8u);
    g_ld8_u(c, 0x108u);
    g_addsub_is(c, 0xc491fu);
    if (COND_EQ(c)) { goto L_18fc6fc; }
    g_addsub_is(c, 0xf091fu);
    if (COND_NE(c)) { goto L_18fc708; }
    c->x[25] = (uint64_t)(c->x[25] | 0x2ull);
    c->x[21] = (uint32_t)(0u | 0x10u);
    __asm__ volatile("" ::: "memory"); goto L_18fc2f8;
L_18fc6fc:;
    c->x[25] = (uint64_t)(c->x[25] | 0x2ull);
    c->x[21] = (uint32_t)(0u | 0x2u);
    __asm__ volatile("" ::: "memory"); goto L_18fc2f8;
L_18fc708:;
    c->x[21] = (uint32_t)(0u | 0x8u);
    __asm__ volatile("" ::: "memory"); goto L_18fc2f8;
}
void f_18fc710(Cpu *c) {
    FN_ENTER(0x18fc710ull);
L_18fc710:;
    TAIL_CALL(f_18fc714(c));
}
void f_18fc714(Cpu *c) {
    FN_ENTER(0x18fc714ull);
L_18fc714:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x1cu);
    g_mov64(c, 0x280u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    rt_blr(c, 8, 0x18fc750u);
    g_ld64_r(c, 22, 0x25fdb58u);
    g_ld64_u(c, 0x688u);
    g_ld8_u(c, 0x2d7u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)(0u | 0x2u);
L_18fc768:;
    c->x[11] = (uint64_t)(c->x[8] + c->x[10]);
    g_ldst_s(c, 0x1fe116cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fc7b4; }
    g_ldst_s(c, 0x1ff116bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18fc7a8; }
    g_ldst_x(c, 0x1a290bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18fc7b0; }
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d5fu);
    g_addi64(c, 0x314au);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fc768; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18fc7b4;
L_18fc7a8:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18fc7b4;
L_18fc7b0:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
L_18fc7b4:;
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0xda2c8u);
    g_ld8_u(c, 0x108u);
    g_addsub_is(c, 0x5a91fu);
    if (COND_EQ(c)) { goto L_18fc7d8; }
    g_addsub_is(c, 0x5691fu);
    if (COND_NE(c)) { goto L_18fc7e4; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_18fc7dc;
L_18fc7d8:;
    c->x[8] = (uint32_t)(0xffffffffu);
L_18fc7dc:;
    c->x[19] = (uint32_t)(0u | 0x1u);
    goto L_18fc7ec;
L_18fc7e4:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[19] = (uint64_t)(0ull | 0ull);
L_18fc7ec:;
    g_st64_u(c, 0x7e8u);
    g_addsub_is(c, 0xabfu);
    if (COND_LE(c)) { goto L_18fc804; }
    g_addsub_is(c, 0x14abfu);
    if (COND_NE(c)) { goto L_18fcb10; }
    goto L_18fc8f0;
L_18fc804:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18fc814u);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x110au);
L_18fc820:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1ff116cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fc86c; }
    g_ldst_x(c, 0x1a254cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fc860; }
    g_ld8_u(c, 0x56bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18fc868; }
    g_addi64(c, 0x212bu);
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fc820; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18fc86c;
L_18fc860:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18fc86c;
L_18fc868:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
L_18fc86c:;
    c->x[8] = (uint64_t)(c->x[8] + c->x[19]);
    g_addsub_rs(c, 0x14d3fu);
    g_csel(c, 0xda2c8u);
    g_ld8_u(c, 0x108u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x30u);
    g_addsub_is(c, 0x1293fu);
    if (COND_HI(c)) { goto L_18fcc1c; }
    g_addsub_is(c, 0x6091fu);
    if (COND_NE(c)) { goto L_18fc8f0; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    g_addi64(c, 0x1275u);
    rt_blr(c, 8, 0x18fc8a4u);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x110au);
L_18fc8b0:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1ff116cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fcad4; }
    g_ldst_x(c, 0x1a254cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fcac8; }
    g_ld8_u(c, 0x56bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18fcad0; }
    g_addi64(c, 0x212bu);
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fc8b0; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18fcad4;
L_18fc8f0:;
    g_ld64_u(c, 0x7e8u);
    c->x[26] = (uint32_t)(0x19990000u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[26] = (uint32_t)(((uint32_t)c->x[26] & 0xffff0000u) | 0x9998u);
    g_st64_u(c, 0x3fcu);
    c->x[28] = (uint32_t)(0u | 0u);
    c->x[27] = (uint32_t)(0u | 0u);
    c->x[21] = (uint32_t)(0xau);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_18fca00; }
    c->x[24] = (uint32_t)(0u | 0x7fffffffu);
    goto L_18fc934;
L_18fc91c:;
    g_ld64_u(c, 0x7eau);
    c->x[27] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8] * (uint32_t)c->x[10]);
    c->x[25] = (uint32_t)((uint32_t)c->x[19] + 0x1u);
    c->x[8] = (uint64_t)(c->x[19] & 0xffffffff00000000ull);
    c->x[19] = (uint64_t)(c->x[25] | c->x[8]);
    c->x[28] = (uint32_t)(0u | 0x1u);
L_18fc934:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18fc944u);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x110au);
L_18fc950:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1ff116cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fc99c; }
    g_ldst_x(c, 0x1a254cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fc990; }
    g_ld8_u(c, 0x56bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18fc998; }
    g_addi64(c, 0x212bu);
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fc950; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18fc99c;
L_18fc990:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18fc99c;
L_18fc998:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
L_18fc99c:;
    g_addsub_rs(c, 0x1653fu);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[25]);
    if (COND_GE(c)) (void)subs32(c, (uint32_t)c->x[25], 0x0u); else c->nzcv = 0x80000000ull;
    g_csel(c, 0xda2c8u);
    g_ld8_u(c, 0x108u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x30u);
    g_addsub_is(c, 0x7491fu);
    g_csel(c, 0x11fd28u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_18fcab4; }
    c->x[9] = (uint32_t)(0xccc0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xccccu);
    c->x[9] = (uint32_t)((uint32_t)c->x[27] + (uint32_t)c->x[9]);
    g_addsub_rs(c, 0x1693fu);
    if (COND_HI(c)) { goto L_18fcc1c; }
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[27] * (uint32_t)c->x[21]);
    c->x[10] = (uint32_t)((uint32_t)c->x[24] - (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1293fu);
    if (COND_LE(c)) { __asm__ volatile("" ::: "memory"); goto L_18fc91c; }
    goto L_18fcc1c;
L_18fc9e8:;
    g_ld64_u(c, 0x7eau);
    c->x[27] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8] * (uint32_t)c->x[10]);
    c->x[25] = (uint32_t)((uint32_t)c->x[19] + 0x1u);
    c->x[8] = (uint64_t)(c->x[19] & 0xffffffff00000000ull);
    c->x[19] = (uint64_t)(c->x[25] | c->x[8]);
    c->x[28] = (uint32_t)(0u | 0x1u);
L_18fca00:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18fca10u);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x110au);
L_18fca1c:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1ff116cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fca68; }
    g_ldst_x(c, 0x1a254cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fca5c; }
    g_ld8_u(c, 0x56bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18fca64; }
    g_addi64(c, 0x212bu);
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fca1c; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18fca68;
L_18fca5c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18fca68;
L_18fca64:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
L_18fca68:;
    g_addsub_rs(c, 0x1653fu);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[25]);
    if (COND_GE(c)) (void)subs32(c, (uint32_t)c->x[25], 0x0u); else c->nzcv = 0x80000000ull;
    g_csel(c, 0xda2c8u);
    g_ld8_u(c, 0x108u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x30u);
    g_addsub_is(c, 0x7491fu);
    g_csel(c, 0x11fd28u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_18fcab4; }
    c->x[9] = (uint32_t)(0xccc0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xccccu);
    c->x[9] = (uint32_t)((uint32_t)c->x[27] + (uint32_t)c->x[9]);
    g_addsub_rs(c, 0x1693fu);
    if (COND_HI(c)) { goto L_18fcc1c; }
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[27] * (uint32_t)c->x[21]);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] ^ 0x80000000u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_18fc9e8; }
    goto L_18fcc1c;
L_18fcab4:;
    if (((c->x[28] >> 0) & 1) == 0) { goto L_18fcc1c; }
    g_ld64_u(c, 0x3e8u);
    if (c->x[8] == 0) { goto L_18fcc14; }
    g_st32_u(c, 0x11bu);
    goto L_18fcc14;
L_18fcac8:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18fcad4;
L_18fcad0:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
L_18fcad4:;
    c->x[8] = (uint64_t)(c->x[8] + c->x[21]);
    g_addsub_rs(c, 0x14d3fu);
    g_csel(c, 0xea2c8u);
    g_ld8_u(c, 0x108u);
    g_addsub_is(c, 0xc491fu);
    if (COND_EQ(c)) { goto L_18fcb00; }
    g_addsub_is(c, 0xf091fu);
    if (COND_NE(c)) { goto L_18fcb0c; }
    c->x[19] = (uint64_t)(c->x[19] | 0x2ull);
    c->x[21] = (uint32_t)(0u | 0x10u);
    goto L_18fcb10;
L_18fcb00:;
    c->x[19] = (uint64_t)(c->x[19] | 0x2ull);
    c->x[21] = (uint32_t)(0u | 0x2u);
    goto L_18fcb10;
L_18fcb0c:;
    c->x[21] = (uint32_t)(0u | 0x8u);
L_18fcb10:;
    c->x[8] = (uint32_t)(0xffffffffu);
    c->x[26] = (uint32_t)(udiv32((uint32_t)c->x[8], (uint32_t)c->x[21]));
    c->x[27] = (uint32_t)(0u | 0u);
    c->x[25] = (uint32_t)(0u | 0u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[19]);
    goto L_18fcb3c;
L_18fcb28:;
    c->x[25] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    c->x[24] = (uint32_t)((uint32_t)c->x[19] + 0x1u);
    c->x[8] = (uint64_t)(c->x[19] & 0xffffffff00000000ull);
    c->x[19] = (uint64_t)(c->x[24] | c->x[8]);
    c->x[27] = (uint32_t)(0u | 0x1u);
L_18fcb3c:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18fcb4cu);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x110au);
L_18fcb58:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1ff116cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fcba4; }
    g_ldst_x(c, 0x1a254cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fcb98; }
    g_ld8_u(c, 0x56bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18fcba0; }
    g_addi64(c, 0x212bu);
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fcb58; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18fcba4;
L_18fcb98:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18fcba4;
L_18fcba0:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
L_18fcba4:;
    g_addsub_rs(c, 0x1613fu);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[24]);
    if (COND_GE(c)) (void)subs32(c, (uint32_t)c->x[24], 0x0u); else c->nzcv = 0x80000000ull;
    g_csel(c, 0xda2c8u);
    g_ld8_u(c, 0x100u);
    c->x[30] = 0x18fcbbcull; f_1993c58(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x61u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] - 0x57u);
    g_addsub_is(c, 0xc93fu);
    g_csel(c, 0x11fd49u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] - 0x30u);
    g_addsub_is(c, 0x7291fu);
    g_csel(c, 0x42928u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_18fcc04; }
    g_addsub_rs(c, 0x1551fu);
    if (COND_GE(c)) { goto L_18fcc04; }
    g_addsub_rs(c, 0x16b3fu);
    if (COND_HI(c)) { goto L_18fcc1c; }
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[25] * (uint32_t)c->x[21]);
    c->x[10] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1293fu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_18fcb28; }
    goto L_18fcc1c;
L_18fcc04:;
    if (((c->x[27] >> 0) & 1) == 0) { goto L_18fcc1c; }
    g_ld64_u(c, 0x7e8u);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[25] * (uint32_t)c->x[8]);
    g_st32_u(c, 0x388u);
L_18fcc14:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_18fcc20;
L_18fcc1c:;
    c->x[0] = (uint32_t)(0u | 0u);
L_18fcc20:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
}
void f_18fcc40(Cpu *c) {
    FN_ENTER(0x18fcc40ull);
L_18fcc40:;
    TAIL_CALL(f_18fcc44(c));
}
void f_18fcc44(Cpu *c) {
    FN_ENTER(0x18fcc44ull);
L_18fcc44:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x1cu);
    g_mov64(c, 0x280u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    rt_blr(c, 8, 0x18fcc80u);
    g_ld64_r(c, 22, 0x25fdb58u);
    g_ld64_u(c, 0x688u);
    g_ld8_u(c, 0x2d7u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)(0u | 0x2u);
L_18fcc98:;
    c->x[11] = (uint64_t)(c->x[8] + c->x[10]);
    g_ldst_s(c, 0x1fe116cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fcce4; }
    g_ldst_s(c, 0x1ff116bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18fccd8; }
    g_ldst_x(c, 0x1a290bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18fcce0; }
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d5fu);
    g_addi64(c, 0x314au);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fcc98; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18fcce4;
L_18fccd8:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18fcce4;
L_18fcce0:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
L_18fcce4:;
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0xda2c8u);
    g_ld8_u(c, 0x108u);
    g_addsub_is(c, 0x5a91fu);
    if (COND_EQ(c)) { goto L_18fcd08; }
    g_addsub_is(c, 0x5691fu);
    if (COND_NE(c)) { goto L_18fcd14; }
    c->x[24] = (uint32_t)(0u | 0x1u);
    goto L_18fcd0c;
L_18fcd08:;
    c->x[24] = (uint32_t)(0xffffffffu);
L_18fcd0c:;
    c->x[25] = (uint32_t)(0u | 0x1u);
    goto L_18fcd1c;
L_18fcd14:;
    c->x[25] = (uint64_t)(0ull | 0ull);
    c->x[24] = (uint32_t)(0u | 0x1u);
L_18fcd1c:;
    g_addsub_is(c, 0xabfu);
    if (COND_LE(c)) { goto L_18fce2c; }
    g_addsub_is(c, 0x14abfu);
    if (COND_EQ(c)) { goto L_18fcf2c; }
    g_st64_u(c, 0x7fcu);
L_18fcd30:;
    c->x[26] = (uint32_t)(0u | 0xffffu);
    c->x[8] = (uint32_t)(sdiv32((uint32_t)c->x[26], (uint32_t)c->x[21]));
    c->x[19] = (uint32_t)(0u | 0u);
    c->x[28] = (uint32_t)(0u | 0u);
    c->x[27] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    goto L_18fcd5c;
L_18fcd48:;
    c->x[28] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    c->x[8] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    c->x[9] = (uint64_t)(c->x[25] & 0xffffffff00000000ull);
    c->x[25] = (uint64_t)(c->x[8] | c->x[9]);
    c->x[19] = (uint32_t)(0u | 0x1u);
L_18fcd5c:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18fcd6cu);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x110au);
L_18fcd78:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1ff116cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fcdc4; }
    g_ldst_x(c, 0x1a254cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fcdb8; }
    g_ld8_u(c, 0x56bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18fcdc0; }
    g_addi64(c, 0x212bu);
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fcd78; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18fcdc4;
L_18fcdb8:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18fcdc4;
L_18fcdc0:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
L_18fcdc4:;
    g_addsub_rs(c, 0x1653fu);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[25]);
    if (COND_GE(c)) (void)subs32(c, (uint32_t)c->x[25], 0x0u); else c->nzcv = 0x80000000ull;
    g_csel(c, 0xda2c8u);
    g_ld8_u(c, 0x100u);
    c->x[30] = 0x18fcddcull; f_1993c58(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x61u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] - 0x57u);
    g_addsub_is(c, 0xc93fu);
    g_csel(c, 0x11fd49u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] - 0x30u);
    g_addsub_is(c, 0x7291fu);
    g_csel(c, 0x42928u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_18fce88; }
    g_addsub_rs(c, 0x1551fu);
    if (COND_GE(c)) { goto L_18fce88; }
    c->x[9] = (uint32_t)((uint32_t)c->x[28] & 0xffffu);
    g_addsub_rs(c, 0x16d3fu);
    if (COND_HI(c)) { goto L_18fd100; }
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[21]);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0xffffu);
    c->x[11] = (uint32_t)((uint32_t)c->x[26] - (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_LE(c)) { __asm__ volatile("" ::: "memory"); goto L_18fcd48; }
    goto L_18fd100;
L_18fce2c:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18fce3cu);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x110au);
L_18fce48:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1ff116cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fcea8; }
    g_ldst_x(c, 0x1a254cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fce9c; }
    g_ld8_u(c, 0x56bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18fcea4; }
    g_addi64(c, 0x212bu);
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fce48; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18fcea8;
L_18fce88:;
    if (((c->x[19] >> 0) & 1) == 0) { goto L_18fd100; }
    g_ld64_u(c, 0x7e9u);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[28] * (uint32_t)c->x[24]);
    g_st16_u(c, 0x128u);
    goto L_18fd0f8;
L_18fce9c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18fcea8;
L_18fcea4:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
L_18fcea8:;
    c->x[8] = (uint64_t)(c->x[8] + c->x[25]);
    g_addsub_rs(c, 0x1653fu);
    g_csel(c, 0xda2c8u);
    g_ld8_u(c, 0x108u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x30u);
    g_addsub_is(c, 0x1293fu);
    if (COND_HI(c)) { goto L_18fd100; }
    g_addsub_is(c, 0x6091fu);
    if (COND_NE(c)) { goto L_18fcf2c; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    g_addi64(c, 0x1333u);
    rt_blr(c, 8, 0x18fcee0u);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x110au);
L_18fceec:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1ff116cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fd130; }
    g_ldst_x(c, 0x1a254cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fd124; }
    g_ld8_u(c, 0x56bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18fd12c; }
    g_addi64(c, 0x212bu);
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fceec; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18fd130;
L_18fcf2c:;
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[25]);
    if (((c->x[24] >> 31) & 1) != 0) { goto L_18fd014; }
    g_st64_u(c, 0x7fcu);
    c->x[26] = (uint32_t)(0u | 0u);
    c->x[21] = (uint32_t)(0u | 0u);
    c->x[28] = (uint32_t)(0xau);
    c->x[19] = (uint32_t)(0u | 0xffffu);
    goto L_18fcf60;
L_18fcf4c:;
    c->x[21] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8] * (uint32_t)c->x[24]);
    c->x[27] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    c->x[8] = (uint64_t)(c->x[25] & 0xffffffff00000000ull);
    c->x[25] = (uint64_t)(c->x[27] | c->x[8]);
    c->x[26] = (uint32_t)(0u | 0x1u);
L_18fcf60:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18fcf70u);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x110au);
L_18fcf7c:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1ff116cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fcfc8; }
    g_ldst_x(c, 0x1a254cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fcfbc; }
    g_ld8_u(c, 0x56bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18fcfc4; }
    g_addi64(c, 0x212bu);
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fcf7c; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18fcfc8;
L_18fcfbc:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18fcfc8;
L_18fcfc4:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
L_18fcfc8:;
    g_addsub_rs(c, 0x16d3fu);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[27]);
    if (COND_GE(c)) (void)subs32(c, (uint32_t)c->x[27], 0x0u); else c->nzcv = 0x80000000ull;
    g_csel(c, 0xda2c8u);
    g_ld8_u(c, 0x108u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x30u);
    g_addsub_is(c, 0x7491fu);
    g_csel(c, 0x11fd28u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_18fd0e8; }
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[21], 1) & 0x7fffu);
    g_addsub_is(c, 0x199893fu);
    if (COND_HI(c)) { goto L_18fd100; }
    c->x[9] = (uint32_t)((uint32_t)c->x[21] & 0xffffu);
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[28]);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0xfffeu);
    c->x[11] = (uint32_t)((uint32_t)c->x[19] - (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_LE(c)) { __asm__ volatile("" ::: "memory"); goto L_18fcf4c; }
    goto L_18fd100;
L_18fd014:;
    c->x[26] = (uint32_t)(0u | 0u);
    c->x[21] = (uint32_t)(0u | 0u);
    c->x[19] = (uint32_t)(0xau);
    goto L_18fd038;
L_18fd024:;
    c->x[21] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8] * (uint32_t)c->x[24]);
    c->x[27] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    c->x[8] = (uint64_t)(c->x[25] & 0xffffffff00000000ull);
    c->x[25] = (uint64_t)(c->x[27] | c->x[8]);
    c->x[26] = (uint32_t)(0u | 0x1u);
L_18fd038:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18fd048u);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x110au);
L_18fd054:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1ff116cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fd0a0; }
    g_ldst_x(c, 0x1a254cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fd094; }
    g_ld8_u(c, 0x56bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18fd09c; }
    g_addi64(c, 0x212bu);
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fd054; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18fd0a0;
L_18fd094:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18fd0a0;
L_18fd09c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
L_18fd0a0:;
    g_addsub_rs(c, 0x16d3fu);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[27]);
    if (COND_GE(c)) (void)subs32(c, (uint32_t)c->x[27], 0x0u); else c->nzcv = 0x80000000ull;
    g_csel(c, 0xda2c8u);
    g_ld8_u(c, 0x108u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x30u);
    g_addsub_is(c, 0x7491fu);
    g_csel(c, 0x11fd28u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_18fd0ec; }
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[21], 1) & 0x7fffu);
    g_addsub_is(c, 0x199893fu);
    if (COND_HI(c)) { goto L_18fd100; }
    c->x[9] = (uint32_t)((uint32_t)c->x[21] & 0xffffu);
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[19]);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0xfffeu);
    g_addsub_rs(c, 0x1215fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_18fd024; }
    goto L_18fd100;
L_18fd0e8:;
    g_ld64_u(c, 0x7fcu);
L_18fd0ec:;
    if (((c->x[26] >> 0) & 1) == 0) { goto L_18fd100; }
    if (c->x[28] == 0) { goto L_18fd0f8; }
    g_st16_u(c, 0x395u);
L_18fd0f8:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_18fd104;
L_18fd100:;
    c->x[0] = (uint32_t)(0u | 0u);
L_18fd104:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
L_18fd124:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18fd130;
L_18fd12c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
L_18fd130:;
    c->x[8] = (uint64_t)(c->x[8] + c->x[19]);
    g_addsub_rs(c, 0x1653fu);
    g_st64_u(c, 0x7fcu);
    g_csel(c, 0xea2c8u);
    g_ld8_u(c, 0x108u);
    g_addsub_is(c, 0xc491fu);
    if (COND_EQ(c)) { goto L_18fd160; }
    g_addsub_is(c, 0xf091fu);
    if (COND_NE(c)) { goto L_18fd16c; }
    c->x[25] = (uint64_t)(c->x[25] | 0x2ull);
    c->x[21] = (uint32_t)(0u | 0x10u);
    __asm__ volatile("" ::: "memory"); goto L_18fcd30;
L_18fd160:;
    c->x[25] = (uint64_t)(c->x[25] | 0x2ull);
    c->x[21] = (uint32_t)(0u | 0x2u);
    __asm__ volatile("" ::: "memory"); goto L_18fcd30;
L_18fd16c:;
    c->x[21] = (uint32_t)(0u | 0x8u);
    __asm__ volatile("" ::: "memory"); goto L_18fcd30;
}
void f_18fd174(Cpu *c) {
    FN_ENTER(0x18fd174ull);
L_18fd174:;
    TAIL_CALL(f_18fd178(c));
}
void f_18fd178(Cpu *c) {
    FN_ENTER(0x18fd178ull);
L_18fd178:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x1au);
    g_mov64(c, 0x280u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    rt_blr(c, 8, 0x18fd1b4u);
    g_ld64_r(c, 22, 0x25fdb58u);
    g_ld64_u(c, 0x688u);
    g_ld8_u(c, 0x2d7u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)(0u | 0x2u);
L_18fd1cc:;
    c->x[11] = (uint64_t)(c->x[8] + c->x[10]);
    g_ldst_s(c, 0x1fe116cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fd218; }
    g_ldst_s(c, 0x1ff116bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18fd20c; }
    g_ldst_x(c, 0x1a290bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18fd214; }
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d5fu);
    g_addi64(c, 0x314au);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fd1cc; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18fd218;
L_18fd20c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18fd218;
L_18fd214:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
L_18fd218:;
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0xda2c8u);
    g_ld8_u(c, 0x108u);
    g_addsub_is(c, 0x5a91fu);
    if (COND_EQ(c)) { goto L_18fd23c; }
    g_addsub_is(c, 0x5691fu);
    if (COND_NE(c)) { goto L_18fd248; }
    c->x[24] = (uint32_t)(0u | 0x1u);
    goto L_18fd240;
L_18fd23c:;
    c->x[24] = (uint32_t)(0xffffffffu);
L_18fd240:;
    c->x[25] = (uint32_t)(0u | 0x1u);
    goto L_18fd250;
L_18fd248:;
    c->x[25] = (uint64_t)(0ull | 0ull);
    c->x[24] = (uint32_t)(0u | 0x1u);
L_18fd250:;
    g_addsub_is(c, 0xabfu);
    if (COND_LE(c)) { goto L_18fd360; }
    g_addsub_is(c, 0x14abfu);
    if (COND_EQ(c)) { goto L_18fd460; }
    g_st64_u(c, 0x7fau);
L_18fd264:;
    c->x[26] = (uint32_t)(0u | 0xffffu);
    c->x[8] = (uint32_t)(sdiv32((uint32_t)c->x[26], (uint32_t)c->x[21]));
    c->x[19] = (uint32_t)(0u | 0u);
    c->x[28] = (uint32_t)(0u | 0u);
    c->x[27] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    goto L_18fd290;
L_18fd27c:;
    c->x[28] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    c->x[8] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    c->x[9] = (uint64_t)(c->x[25] & 0xffffffff00000000ull);
    c->x[25] = (uint64_t)(c->x[8] | c->x[9]);
    c->x[19] = (uint32_t)(0u | 0x1u);
L_18fd290:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18fd2a0u);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x110au);
L_18fd2ac:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1ff116cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fd2f8; }
    g_ldst_x(c, 0x1a254cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fd2ec; }
    g_ld8_u(c, 0x56bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18fd2f4; }
    g_addi64(c, 0x212bu);
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fd2ac; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18fd2f8;
L_18fd2ec:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18fd2f8;
L_18fd2f4:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
L_18fd2f8:;
    g_addsub_rs(c, 0x1653fu);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[25]);
    if (COND_GE(c)) (void)subs32(c, (uint32_t)c->x[25], 0x0u); else c->nzcv = 0x80000000ull;
    g_csel(c, 0xda2c8u);
    g_ld8_u(c, 0x100u);
    c->x[30] = 0x18fd310ull; f_1993c58(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x61u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] - 0x57u);
    g_addsub_is(c, 0xc93fu);
    g_csel(c, 0x11fd49u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] - 0x30u);
    g_addsub_is(c, 0x7291fu);
    g_csel(c, 0x42928u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_18fd3bc; }
    g_addsub_rs(c, 0x1551fu);
    if (COND_GE(c)) { goto L_18fd3bc; }
    c->x[9] = (uint32_t)((uint32_t)c->x[28] & 0xffffu);
    g_addsub_rs(c, 0x16d3fu);
    if (COND_HI(c)) { goto L_18fd638; }
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[21]);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0xffffu);
    c->x[11] = (uint32_t)((uint32_t)c->x[26] - (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_LE(c)) { __asm__ volatile("" ::: "memory"); goto L_18fd27c; }
    goto L_18fd638;
L_18fd360:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18fd370u);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x110au);
L_18fd37c:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1ff116cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fd3dc; }
    g_ldst_x(c, 0x1a254cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fd3d0; }
    g_ld8_u(c, 0x56bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18fd3d8; }
    g_addi64(c, 0x212bu);
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fd37c; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18fd3dc;
L_18fd3bc:;
    if (((c->x[19] >> 0) & 1) == 0) { goto L_18fd638; }
    g_ld64_u(c, 0x7e9u);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[28] * (uint32_t)c->x[24]);
    g_st16_u(c, 0x128u);
    goto L_18fd630;
L_18fd3d0:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18fd3dc;
L_18fd3d8:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
L_18fd3dc:;
    c->x[8] = (uint64_t)(c->x[8] + c->x[25]);
    g_addsub_rs(c, 0x1653fu);
    g_csel(c, 0xda2c8u);
    g_ld8_u(c, 0x108u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x30u);
    g_addsub_is(c, 0x1293fu);
    if (COND_HI(c)) { goto L_18fd638; }
    g_addsub_is(c, 0x6091fu);
    if (COND_NE(c)) { goto L_18fd460; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    g_addi64(c, 0x1333u);
    rt_blr(c, 8, 0x18fd414u);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x110au);
L_18fd420:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1ff116cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fd668; }
    g_ldst_x(c, 0x1a254cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fd65c; }
    g_ld8_u(c, 0x56bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18fd664; }
    g_addi64(c, 0x212bu);
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fd420; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18fd668;
L_18fd460:;
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_st64_u(c, 0x7fau);
    c->x[27] = (uint32_t)(0u | 0u);
    c->x[26] = (uint32_t)(0u | 0u);
    c->x[19] = (uint32_t)(0x1998u);
    if (((c->x[24] >> 31) & 1) != 0) { goto L_18fd564; }
    c->x[21] = (uint32_t)(0u | 0x7fffu);
    goto L_18fd494;
L_18fd480:;
    c->x[26] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8] * (uint32_t)c->x[24]);
    c->x[28] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    c->x[8] = (uint64_t)(c->x[25] & 0xffffffff00000000ull);
    c->x[25] = (uint64_t)(c->x[28] | c->x[8]);
    c->x[27] = (uint32_t)(0u | 0x1u);
L_18fd494:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18fd4a4u);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x110au);
L_18fd4b0:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1ff116cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fd4fc; }
    g_ldst_x(c, 0x1a254cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fd4f0; }
    g_ld8_u(c, 0x56bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18fd4f8; }
    g_addi64(c, 0x212bu);
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fd4b0; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18fd4fc;
L_18fd4f0:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18fd4fc;
L_18fd4f8:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
L_18fd4fc:;
    g_addsub_rs(c, 0x1713fu);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[28]);
    if (COND_GE(c)) (void)subs32(c, (uint32_t)c->x[28], 0x0u); else c->nzcv = 0x80000000ull;
    g_csel(c, 0xda2c8u);
    g_ld8_u(c, 0x108u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x30u);
    g_addsub_is(c, 0x7491fu);
    g_csel(c, 0x11fd28u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_18fd620; }
    c->x[9] = (uint32_t)((uint32_t)c->x[26] + 0xcccu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffffu);
    g_addsub_rs(c, 0x14d3fu);
    if (COND_HI(c)) { goto L_18fd638; }
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[26] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[26] & 0xffffu));
    c->x[10] = (uint32_t)(0xa0000u);
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)((uint32_t)c->x[21] - (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffff0000u) | (ROR32((uint32_t)c->x[9], 16) & 0xffffu));
    g_addsub_rs(c, 0x1293fu);
    if (COND_LE(c)) { __asm__ volatile("" ::: "memory"); goto L_18fd480; }
    goto L_18fd638;
L_18fd550:;
    c->x[26] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8] * (uint32_t)c->x[24]);
    c->x[28] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    c->x[8] = (uint64_t)(c->x[25] & 0xffffffff00000000ull);
    c->x[25] = (uint64_t)(c->x[28] | c->x[8]);
    c->x[27] = (uint32_t)(0u | 0x1u);
L_18fd564:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18fd574u);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x110au);
L_18fd580:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1ff116cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fd5cc; }
    g_ldst_x(c, 0x1a254cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fd5c0; }
    g_ld8_u(c, 0x56bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18fd5c8; }
    g_addi64(c, 0x212bu);
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fd580; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18fd5cc;
L_18fd5c0:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18fd5cc;
L_18fd5c8:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
L_18fd5cc:;
    g_addsub_rs(c, 0x1713fu);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[28]);
    if (COND_GE(c)) (void)subs32(c, (uint32_t)c->x[28], 0x0u); else c->nzcv = 0x80000000ull;
    g_csel(c, 0xda2c8u);
    g_ld8_u(c, 0x108u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x30u);
    g_addsub_is(c, 0x7491fu);
    g_csel(c, 0x11fd28u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_18fd620; }
    c->x[9] = (uint32_t)((uint32_t)c->x[26] + 0xcccu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffffu);
    g_addsub_rs(c, 0x14d3fu);
    if (COND_HI(c)) { goto L_18fd638; }
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[26] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[26] & 0xffffu));
    c->x[10] = (uint32_t)(0xa0000u);
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] - 0x8000u);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffff0000u) | (ROR32((uint32_t)c->x[9], 16) & 0xffffu));
    g_addsub_rs(c, 0x1293fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_18fd550; }
    goto L_18fd638;
L_18fd620:;
    if (((c->x[27] >> 0) & 1) == 0) { goto L_18fd638; }
    g_ld64_u(c, 0x7e8u);
    if (c->x[8] == 0) { goto L_18fd630; }
    g_st16_u(c, 0x11au);
L_18fd630:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_18fd63c;
L_18fd638:;
    c->x[0] = (uint32_t)(0u | 0u);
L_18fd63c:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
L_18fd65c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18fd668;
L_18fd664:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
L_18fd668:;
    c->x[8] = (uint64_t)(c->x[8] + c->x[19]);
    g_addsub_rs(c, 0x1653fu);
    g_st64_u(c, 0x7fau);
    g_csel(c, 0xea2c8u);
    g_ld8_u(c, 0x108u);
    g_addsub_is(c, 0xc491fu);
    if (COND_EQ(c)) { goto L_18fd698; }
    g_addsub_is(c, 0xf091fu);
    if (COND_NE(c)) { goto L_18fd6a4; }
    c->x[25] = (uint64_t)(c->x[25] | 0x2ull);
    c->x[21] = (uint32_t)(0u | 0x10u);
    __asm__ volatile("" ::: "memory"); goto L_18fd264;
L_18fd698:;
    c->x[25] = (uint64_t)(c->x[25] | 0x2ull);
    c->x[21] = (uint32_t)(0u | 0x2u);
    __asm__ volatile("" ::: "memory"); goto L_18fd264;
L_18fd6a4:;
    c->x[21] = (uint32_t)(0u | 0x8u);
    __asm__ volatile("" ::: "memory"); goto L_18fd264;
}
void f_18fd6ac(Cpu *c) {
    FN_ENTER(0x18fd6acull);
L_18fd6ac:;
    TAIL_CALL(f_18fd6b0(c));
}
void f_18fd6b0(Cpu *c) {
    FN_ENTER(0x18fd6b0ull);
L_18fd6b0:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x1cu);
    g_mov64(c, 0x280u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    rt_blr(c, 8, 0x18fd6ecu);
    g_ld64_r(c, 22, 0x25fdb58u);
    g_ld64_u(c, 0x688u);
    g_ld8_u(c, 0x2d7u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)(0u | 0x2u);
L_18fd704:;
    c->x[11] = (uint64_t)(c->x[8] + c->x[10]);
    g_ldst_s(c, 0x1fe116cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fd750; }
    g_ldst_s(c, 0x1ff116bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18fd744; }
    g_ldst_x(c, 0x1a290bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18fd74c; }
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d5fu);
    g_addi64(c, 0x314au);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fd704; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18fd750;
L_18fd744:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18fd750;
L_18fd74c:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
L_18fd750:;
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0xda2c8u);
    g_ld8_u(c, 0x108u);
    g_addsub_is(c, 0x5a91fu);
    if (COND_EQ(c)) { goto L_18fd774; }
    g_addsub_is(c, 0x5691fu);
    if (COND_NE(c)) { goto L_18fd780; }
    c->x[24] = (uint32_t)(0u | 0x1u);
    goto L_18fd778;
L_18fd774:;
    c->x[24] = (uint32_t)(0xffffffffu);
L_18fd778:;
    c->x[25] = (uint32_t)(0u | 0x1u);
    goto L_18fd788;
L_18fd780:;
    c->x[25] = (uint64_t)(0ull | 0ull);
    c->x[24] = (uint32_t)(0u | 0x1u);
L_18fd788:;
    g_addsub_is(c, 0xabfu);
    if (COND_LE(c)) { goto L_18fd898; }
    g_addsub_is(c, 0x14abfu);
    if (COND_EQ(c)) { goto L_18fd998; }
    g_st64_u(c, 0x7fcu);
L_18fd79c:;
    c->x[26] = (uint32_t)(0u | 0xffu);
    c->x[8] = (uint32_t)(sdiv32((uint32_t)c->x[26], (uint32_t)c->x[21]));
    c->x[19] = (uint32_t)(0u | 0u);
    c->x[28] = (uint32_t)(0u | 0u);
    c->x[27] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    goto L_18fd7c8;
L_18fd7b4:;
    c->x[28] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    c->x[8] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    c->x[9] = (uint64_t)(c->x[25] & 0xffffffff00000000ull);
    c->x[25] = (uint64_t)(c->x[8] | c->x[9]);
    c->x[19] = (uint32_t)(0u | 0x1u);
L_18fd7c8:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18fd7d8u);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x110au);
L_18fd7e4:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1ff116cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fd830; }
    g_ldst_x(c, 0x1a254cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fd824; }
    g_ld8_u(c, 0x56bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18fd82c; }
    g_addi64(c, 0x212bu);
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fd7e4; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18fd830;
L_18fd824:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18fd830;
L_18fd82c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
L_18fd830:;
    g_addsub_rs(c, 0x1653fu);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[25]);
    if (COND_GE(c)) (void)subs32(c, (uint32_t)c->x[25], 0x0u); else c->nzcv = 0x80000000ull;
    g_csel(c, 0xda2c8u);
    g_ld8_u(c, 0x100u);
    c->x[30] = 0x18fd848ull; f_1993c58(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x61u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] - 0x57u);
    g_addsub_is(c, 0xc93fu);
    g_csel(c, 0x11fd49u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] - 0x30u);
    g_addsub_is(c, 0x7291fu);
    g_csel(c, 0x42928u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_18fd8f4; }
    g_addsub_rs(c, 0x1551fu);
    if (COND_GE(c)) { goto L_18fd8f4; }
    c->x[9] = (uint32_t)((uint32_t)c->x[28] & 0xffu);
    g_addsub_rs(c, 0x16d3fu);
    if (COND_HI(c)) { goto L_18fdb64; }
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[21]);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0xffu);
    c->x[11] = (uint32_t)((uint32_t)c->x[26] - (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_LE(c)) { __asm__ volatile("" ::: "memory"); goto L_18fd7b4; }
    goto L_18fdb64;
L_18fd898:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18fd8a8u);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x110au);
L_18fd8b4:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1ff116cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fd914; }
    g_ldst_x(c, 0x1a254cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fd908; }
    g_ld8_u(c, 0x56bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18fd910; }
    g_addi64(c, 0x212bu);
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fd8b4; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18fd914;
L_18fd8f4:;
    if (((c->x[19] >> 0) & 1) == 0) { goto L_18fdb64; }
    g_ld64_u(c, 0x7e9u);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[28] * (uint32_t)c->x[24]);
    g_st8_u(c, 0x128u);
    goto L_18fdb5c;
L_18fd908:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18fd914;
L_18fd910:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
L_18fd914:;
    c->x[8] = (uint64_t)(c->x[8] + c->x[25]);
    g_addsub_rs(c, 0x1653fu);
    g_csel(c, 0xda2c8u);
    g_ld8_u(c, 0x108u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x30u);
    g_addsub_is(c, 0x1293fu);
    if (COND_HI(c)) { goto L_18fdb64; }
    g_addsub_is(c, 0x6091fu);
    if (COND_NE(c)) { goto L_18fd998; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    g_addi64(c, 0x1333u);
    rt_blr(c, 8, 0x18fd94cu);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x110au);
L_18fd958:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1ff116cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fdb94; }
    g_ldst_x(c, 0x1a254cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fdb88; }
    g_ld8_u(c, 0x56bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18fdb90; }
    g_addi64(c, 0x212bu);
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fd958; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18fdb94;
L_18fd998:;
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[25]);
    if (((c->x[24] >> 31) & 1) != 0) { goto L_18fda7c; }
    g_st64_u(c, 0x7fcu);
    c->x[26] = (uint32_t)(0u | 0u);
    c->x[21] = (uint32_t)(0u | 0u);
    c->x[28] = (uint32_t)(0xau);
    c->x[19] = (uint32_t)(0u | 0xffu);
    goto L_18fd9cc;
L_18fd9b8:;
    c->x[21] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8] * (uint32_t)c->x[24]);
    c->x[27] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    c->x[8] = (uint64_t)(c->x[25] & 0xffffffff00000000ull);
    c->x[25] = (uint64_t)(c->x[27] | c->x[8]);
    c->x[26] = (uint32_t)(0u | 0x1u);
L_18fd9cc:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18fd9dcu);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x110au);
L_18fd9e8:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1ff116cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fda34; }
    g_ldst_x(c, 0x1a254cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fda28; }
    g_ld8_u(c, 0x56bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18fda30; }
    g_addi64(c, 0x212bu);
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fd9e8; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18fda34;
L_18fda28:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18fda34;
L_18fda30:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
L_18fda34:;
    g_addsub_rs(c, 0x16d3fu);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[27]);
    if (COND_GE(c)) (void)subs32(c, (uint32_t)c->x[27], 0x0u); else c->nzcv = 0x80000000ull;
    g_csel(c, 0xda2c8u);
    g_ld8_u(c, 0x108u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x30u);
    g_addsub_is(c, 0x7491fu);
    g_csel(c, 0x11fd28u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_18fdb4c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[21] & 0xffu);
    g_addsub_is(c, 0x3293fu);
    if (COND_HI(c)) { goto L_18fdb64; }
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[28]);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0xfeu);
    c->x[11] = (uint32_t)((uint32_t)c->x[19] - (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_LE(c)) { __asm__ volatile("" ::: "memory"); goto L_18fd9b8; }
    goto L_18fdb64;
L_18fda7c:;
    c->x[26] = (uint32_t)(0u | 0u);
    c->x[21] = (uint32_t)(0u | 0u);
    c->x[19] = (uint32_t)(0xau);
    goto L_18fdaa0;
L_18fda8c:;
    c->x[21] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8] * (uint32_t)c->x[24]);
    c->x[27] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    c->x[8] = (uint64_t)(c->x[25] & 0xffffffff00000000ull);
    c->x[25] = (uint64_t)(c->x[27] | c->x[8]);
    c->x[26] = (uint32_t)(0u | 0x1u);
L_18fdaa0:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18fdab0u);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x110au);
L_18fdabc:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1ff116cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fdb08; }
    g_ldst_x(c, 0x1a254cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fdafc; }
    g_ld8_u(c, 0x56bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18fdb04; }
    g_addi64(c, 0x212bu);
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fdabc; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18fdb08;
L_18fdafc:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18fdb08;
L_18fdb04:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
L_18fdb08:;
    g_addsub_rs(c, 0x16d3fu);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[27]);
    if (COND_GE(c)) (void)subs32(c, (uint32_t)c->x[27], 0x0u); else c->nzcv = 0x80000000ull;
    g_csel(c, 0xda2c8u);
    g_ld8_u(c, 0x108u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x30u);
    g_addsub_is(c, 0x7491fu);
    g_csel(c, 0x11fd28u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_18fdb50; }
    c->x[9] = (uint32_t)((uint32_t)c->x[21] & 0xffu);
    g_addsub_is(c, 0x3293fu);
    if (COND_HI(c)) { goto L_18fdb64; }
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[19]);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0xfeu);
    g_addsub_rs(c, 0x1215fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_18fda8c; }
    goto L_18fdb64;
L_18fdb4c:;
    g_ld64_u(c, 0x7fcu);
L_18fdb50:;
    if (((c->x[26] >> 0) & 1) == 0) { goto L_18fdb64; }
    if (c->x[28] == 0) { goto L_18fdb5c; }
    g_st8_u(c, 0x395u);
L_18fdb5c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_18fdb68;
L_18fdb64:;
    c->x[0] = (uint32_t)(0u | 0u);
L_18fdb68:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
L_18fdb88:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18fdb94;
L_18fdb90:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
L_18fdb94:;
    c->x[8] = (uint64_t)(c->x[8] + c->x[19]);
    g_addsub_rs(c, 0x1653fu);
    g_st64_u(c, 0x7fcu);
    g_csel(c, 0xea2c8u);
    g_ld8_u(c, 0x108u);
    g_addsub_is(c, 0xc491fu);
    if (COND_EQ(c)) { goto L_18fdbc4; }
    g_addsub_is(c, 0xf091fu);
    if (COND_NE(c)) { goto L_18fdbd0; }
    c->x[25] = (uint64_t)(c->x[25] | 0x2ull);
    c->x[21] = (uint32_t)(0u | 0x10u);
    __asm__ volatile("" ::: "memory"); goto L_18fd79c;
L_18fdbc4:;
    c->x[25] = (uint64_t)(c->x[25] | 0x2ull);
    c->x[21] = (uint32_t)(0u | 0x2u);
    __asm__ volatile("" ::: "memory"); goto L_18fd79c;
L_18fdbd0:;
    c->x[21] = (uint32_t)(0u | 0x8u);
    __asm__ volatile("" ::: "memory"); goto L_18fd79c;
}
void f_18fdbd8(Cpu *c) {
    FN_ENTER(0x18fdbd8ull);
L_18fdbd8:;
    TAIL_CALL(f_18fdbdc(c));
}
void f_18fdbdc(Cpu *c) {
    FN_ENTER(0x18fdbdcull);
L_18fdbdc:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    rt_blr(c, 8, 0x18fdc18u);
    g_ld64_r(c, 22, 0x25fdb58u);
    g_ld64_u(c, 0x688u);
    g_ld8_u(c, 0x2d7u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)(0u | 0x2u);
L_18fdc30:;
    c->x[11] = (uint64_t)(c->x[8] + c->x[10]);
    g_ldst_s(c, 0x1fe116cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fdc7c; }
    g_ldst_s(c, 0x1ff116bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18fdc70; }
    g_ldst_x(c, 0x1a290bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18fdc78; }
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d5fu);
    g_addi64(c, 0x314au);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fdc30; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18fdc7c;
L_18fdc70:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18fdc7c;
L_18fdc78:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
L_18fdc7c:;
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0xda2c8u);
    g_ld8_u(c, 0x108u);
    g_addsub_is(c, 0x5a91fu);
    if (COND_EQ(c)) { goto L_18fdca0; }
    g_addsub_is(c, 0x5691fu);
    if (COND_NE(c)) { goto L_18fdcac; }
    c->x[24] = (uint32_t)(0u | 0x1u);
    goto L_18fdca4;
L_18fdca0:;
    c->x[24] = (uint32_t)(0xffffffffu);
L_18fdca4:;
    c->x[25] = (uint32_t)(0u | 0x1u);
    goto L_18fdcb4;
L_18fdcac:;
    c->x[25] = (uint64_t)(0ull | 0ull);
    c->x[24] = (uint32_t)(0u | 0x1u);
L_18fdcb4:;
    g_addsub_is(c, 0xabfu);
    if (COND_LE(c)) { goto L_18fddc4; }
    g_addsub_is(c, 0x14abfu);
    if (COND_EQ(c)) { goto L_18fdec8; }
    g_st64_u(c, 0x7f3u);
L_18fdcc8:;
    c->x[26] = (uint32_t)(0u | 0xffu);
    c->x[8] = (uint32_t)(sdiv32((uint32_t)c->x[26], (uint32_t)c->x[21]));
    c->x[19] = (uint32_t)(0u | 0u);
    c->x[28] = (uint32_t)(0u | 0u);
    c->x[27] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    goto L_18fdcf4;
L_18fdce0:;
    c->x[28] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    c->x[8] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    c->x[9] = (uint64_t)(c->x[25] & 0xffffffff00000000ull);
    c->x[25] = (uint64_t)(c->x[8] | c->x[9]);
    c->x[19] = (uint32_t)(0u | 0x1u);
L_18fdcf4:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18fdd04u);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x110au);
L_18fdd10:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1ff116cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fdd5c; }
    g_ldst_x(c, 0x1a254cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fdd50; }
    g_ld8_u(c, 0x56bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18fdd58; }
    g_addi64(c, 0x212bu);
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fdd10; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18fdd5c;
L_18fdd50:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18fdd5c;
L_18fdd58:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
L_18fdd5c:;
    g_addsub_rs(c, 0x1653fu);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[25]);
    if (COND_GE(c)) (void)subs32(c, (uint32_t)c->x[25], 0x0u); else c->nzcv = 0x80000000ull;
    g_csel(c, 0xda2c8u);
    g_ld8_u(c, 0x100u);
    c->x[30] = 0x18fdd74ull; f_1993c58(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x61u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] - 0x57u);
    g_addsub_is(c, 0xc93fu);
    g_csel(c, 0x11fd49u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] - 0x30u);
    g_addsub_is(c, 0x7291fu);
    g_csel(c, 0x42928u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_18fde20; }
    g_addsub_rs(c, 0x1551fu);
    if (COND_GE(c)) { goto L_18fde20; }
    c->x[9] = (uint32_t)((uint32_t)c->x[28] & 0xffu);
    g_addsub_rs(c, 0x16d3fu);
    if (COND_HI(c)) { goto L_18fe0a4; }
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[21]);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0xffu);
    c->x[11] = (uint32_t)((uint32_t)c->x[26] - (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_LE(c)) { __asm__ volatile("" ::: "memory"); goto L_18fdce0; }
    goto L_18fe0a4;
L_18fddc4:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18fddd4u);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x110au);
L_18fdde0:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1ff116cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fde40; }
    g_ldst_x(c, 0x1a254cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fde34; }
    g_ld8_u(c, 0x56bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18fde3c; }
    g_addi64(c, 0x212bu);
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fdde0; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18fde40;
L_18fde20:;
    if (((c->x[19] >> 0) & 1) == 0) { goto L_18fe0a4; }
    g_ld64_u(c, 0x7e9u);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[28] * (uint32_t)c->x[24]);
    g_st8_u(c, 0x128u);
    goto L_18fe09c;
L_18fde34:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18fde40;
L_18fde3c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
L_18fde40:;
    c->x[8] = (uint64_t)(c->x[8] + c->x[25]);
    g_addsub_rs(c, 0x1653fu);
    g_csel(c, 0xda2c8u);
    g_ld8_u(c, 0x108u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x30u);
    g_addsub_is(c, 0x1293fu);
    if (COND_HI(c)) { goto L_18fe0a4; }
    g_addsub_is(c, 0x6091fu);
    if (COND_NE(c)) { goto L_18fdec8; }
    g_st64_u(c, 0x7f3u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    g_addi64(c, 0x1333u);
    rt_blr(c, 8, 0x18fde7cu);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x110au);
L_18fde88:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1ff116cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fe0d4; }
    g_ldst_x(c, 0x1a254cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fe0c8; }
    g_ld8_u(c, 0x56bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18fe0d0; }
    g_addi64(c, 0x212bu);
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fde88; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18fe0d4;
L_18fdec8:;
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[21] = (uint32_t)(0xa000000u);
    if (((c->x[24] >> 31) & 1) != 0) { goto L_18fdfb4; }
    g_st64_u(c, 0x7f3u);
    c->x[27] = (uint32_t)(0u | 0u);
    c->x[26] = (uint32_t)(0u | 0u);
    c->x[19] = (uint32_t)(0u | 0x7fu);
    goto L_18fdefc;
L_18fdee8:;
    c->x[26] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8] * (uint32_t)c->x[24]);
    c->x[28] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    c->x[8] = (uint64_t)(c->x[25] & 0xffffffff00000000ull);
    c->x[25] = (uint64_t)(c->x[28] | c->x[8]);
    c->x[27] = (uint32_t)(0u | 0x1u);
L_18fdefc:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18fdf0cu);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x110au);
L_18fdf18:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1ff116cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fdf64; }
    g_ldst_x(c, 0x1a254cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fdf58; }
    g_ld8_u(c, 0x56bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18fdf60; }
    g_addi64(c, 0x212bu);
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fdf18; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18fdf64;
L_18fdf58:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18fdf64;
L_18fdf60:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
L_18fdf64:;
    g_addsub_rs(c, 0x1713fu);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[28]);
    if (COND_GE(c)) (void)subs32(c, (uint32_t)c->x[28], 0x0u); else c->nzcv = 0x80000000ull;
    g_csel(c, 0xda2c8u);
    g_ld8_u(c, 0x108u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x30u);
    g_addsub_is(c, 0x7491fu);
    g_csel(c, 0x11fd28u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_18fe08c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[26] + 0xcu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffu);
    g_addsub_is(c, 0x3093fu);
    if (COND_HI(c)) { goto L_18fe0a4; }
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[26] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[26] & 0xffu));
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[21]);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffffff00u) | (ROR32((uint32_t)c->x[9], 24) & 0xffu));
    c->x[10] = (uint32_t)((uint32_t)c->x[19] - (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1293fu);
    if (COND_LE(c)) { __asm__ volatile("" ::: "memory"); goto L_18fdee8; }
    goto L_18fe0a4;
L_18fdfb4:;
    c->x[27] = (uint32_t)(0u | 0u);
    c->x[26] = (uint32_t)(0u | 0u);
    goto L_18fdfd4;
L_18fdfc0:;
    c->x[26] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8] * (uint32_t)c->x[24]);
    c->x[28] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    c->x[8] = (uint64_t)(c->x[25] & 0xffffffff00000000ull);
    c->x[25] = (uint64_t)(c->x[28] | c->x[8]);
    c->x[27] = (uint32_t)(0u | 0x1u);
L_18fdfd4:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18fdfe4u);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x110au);
L_18fdff0:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1ff116cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fe03c; }
    g_ldst_x(c, 0x1a254cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_18fe030; }
    g_ld8_u(c, 0x56bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18fe038; }
    g_addi64(c, 0x212bu);
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fdff0; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18fe03c;
L_18fe030:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18fe03c;
L_18fe038:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
L_18fe03c:;
    g_addsub_rs(c, 0x1713fu);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[28]);
    if (COND_GE(c)) (void)subs32(c, (uint32_t)c->x[28], 0x0u); else c->nzcv = 0x80000000ull;
    g_csel(c, 0xda2c8u);
    g_ld8_u(c, 0x108u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x30u);
    g_addsub_is(c, 0x7491fu);
    g_csel(c, 0x11fd28u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_18fe090; }
    c->x[9] = (uint32_t)((uint32_t)c->x[26] + 0xcu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffu);
    g_addsub_is(c, 0x3093fu);
    if (COND_HI(c)) { goto L_18fe0a4; }
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[26] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[26] & 0xffu));
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[21]);
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xffffff00u) | (ROR32((uint32_t)c->x[9], 24) & 0xffu));
    c->x[10] = (uint32_t)((uint32_t)c->x[8] - 0x80u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_GE(c)) { __asm__ volatile("" ::: "memory"); goto L_18fdfc0; }
    goto L_18fe0a4;
L_18fe08c:;
    g_ld64_u(c, 0x7f3u);
L_18fe090:;
    if (((c->x[27] >> 0) & 1) == 0) { goto L_18fe0a4; }
    if (c->x[19] == 0) { goto L_18fe09c; }
    g_st8_u(c, 0x27au);
L_18fe09c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_18fe0a8;
L_18fe0a4:;
    c->x[0] = (uint32_t)(0u | 0u);
L_18fe0a8:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
L_18fe0c8:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18fe0d4;
L_18fe0d0:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
L_18fe0d4:;
    c->x[8] = (uint64_t)(c->x[8] + c->x[19]);
    g_addsub_rs(c, 0x1653fu);
    g_csel(c, 0xea2c8u);
    g_ld8_u(c, 0x108u);
    g_addsub_is(c, 0xc491fu);
    if (COND_EQ(c)) { goto L_18fe100; }
    g_addsub_is(c, 0xf091fu);
    if (COND_NE(c)) { goto L_18fe10c; }
    c->x[25] = (uint64_t)(c->x[25] | 0x2ull);
    c->x[21] = (uint32_t)(0u | 0x10u);
    __asm__ volatile("" ::: "memory"); goto L_18fdcc8;
L_18fe100:;
    c->x[25] = (uint64_t)(c->x[25] | 0x2ull);
    c->x[21] = (uint32_t)(0u | 0x2u);
    __asm__ volatile("" ::: "memory"); goto L_18fdcc8;
L_18fe10c:;
    c->x[21] = (uint32_t)(0u | 0x8u);
    __asm__ volatile("" ::: "memory"); goto L_18fdcc8;
}
void f_18fe114(Cpu *c) {
    FN_ENTER(0x18fe114ull);
L_18fe114:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_18fe194; }
    g_ld64_u(c, 0xc68u);
    g_st64_u(c, 0xfe8u);
    g_ld64_u(c, 0x868u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0x468u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x68u);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_st64_u(c, 0x3e8u);
    c->x[30] = 0x18fe160ull; f_1994c68(c);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    if (((c->x[0] >> 31) & 1) != 0) { goto L_18fe170; }
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_CC(c)) { goto L_18fe184; }
L_18fe170:;
    g_ld64_r(c, 9, 0x25fdb58u);
    g_ld8_u(c, 0x129u);
    c->x[10] = (uint64_t)(c->x[20] + c->x[19]);
    g_ldst_s(c, 0x1ff0149u);
L_18fe184:;
    c->x[9] = (uint32_t)((uint32_t)c->x[19] - 0x1u);
    g_addsub_rs(c, 0x1cd1fu);
    g_csel(c, 0x1a500u);
    goto L_18fe198;
L_18fe194:;
    c->x[0] = (uint32_t)(0xffffffffu);
L_18fe198:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18fe1a8(Cpu *c) {
    FN_ENTER(0x18fe1a8ull);
L_18fe1a8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = rt_ticks();
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ ((uint32_t)c->x[0] >> 30));
    c->x[9] = (uint32_t)(0x6c070000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x8965u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[8] * (uint32_t)c->x[9]);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] ^ ((uint32_t)c->x[8] >> 30));
    c->x[11] = (uint32_t)(0u | 0x2u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[10] * (uint32_t)c->x[9]);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] ^ ((uint32_t)c->x[10] >> 30));
    c->x[12] = (uint32_t)(0u | 0x3u);
    c->x[11] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[11] * (uint32_t)c->x[9]);
    c->x[12] = (uint32_t)((uint32_t)c->x[11] ^ ((uint32_t)c->x[11] >> 30));
    c->x[13] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[12] * (uint32_t)c->x[9]);
    g_stp32_d(c, 0x14d48u);
    g_stp32_d(c, 0x54d2bu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_18fe208(Cpu *c) {
    FN_ENTER(0x18fe208ull);
L_18fe208:;
    g_ldp32_d(c, 0x10128u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ ((uint32_t)c->x[8] << 11));
    g_st32_u(c, 0x9u);
    g_ldp32_d(c, 0x50149u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ ((uint32_t)c->x[8] >> 8));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[10]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ ((uint32_t)c->x[10] >> 19));
    g_stp32_d(c, 0x30149u);
    g_st32_u(c, 0xc08u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
}
void f_18fe234(Cpu *c) {
    FN_ENTER(0x18fe234ull);
L_18fe234:;
    return;
}
void f_18fe238(Cpu *c) {
    FN_ENTER(0x18fe238ull);
L_18fe238:;
    g_mov64(c, 0x28u);
    g_ldp64_d(c, 0x30029u);
    g_ld64_u(c, 0x12au);
    g_ld64_u(c, 0x6143u);
    g_mov64(c, 0x120u);
    g_mov64(c, 0x102u);
    TAIL_CALL(rt_br(c, 3));
}
void f_18fe254(Cpu *c) {
    FN_ENTER(0x18fe254ull);
L_18fe254:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2e827b0ull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x18fe270ull; f_18fe290(c);
    c->x[0] = (uint64_t)(0x25fd000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x61000u);
    g_ld64_u(c, 0xa442u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x261u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_100019c(c));
}
void f_18fe290(Cpu *c) {
    FN_ENTER(0x18fe290ull);
L_18fe290:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = (uint64_t)(0x25fd000ull);
    c->x[9] = (uint64_t)(0x25fd000ull);
    g_ld64_u(c, 0x61508u);
    g_ld64_u(c, 0x5a529u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x1c28au);
    g_mov64(c, 0x293u);
    g_st64_u(c, 0xa8au);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x288u);
    c->x[8] = (uint32_t)(0u | 0x80u);
    g_ldst_s(c, 0x8ce69u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x1268u);
    c->x[30] = 0x18fe2e0ull; f_18fb4b0(c);
    g_ld64_r(c, 8, 0x25fdb50u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0xa95u);
    c->x[9] = 0x1cf58d2ull;
    g_addsub_rs(c, 0x1a6bfu);
    if (COND_EQ(c)) { goto L_18fe378; }
    g_ld64_r(c, 10, 0x25fdb58u);
    g_ld8_u(c, 0x156u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    goto L_18fe31c;
L_18fe318:;
    g_addi64(c, 0x2108u);
L_18fe31c:;
    g_ldst_x(c, 0x1a212au);
    g_addsub_rs(c, 0x1595fu);
    if (COND_EQ(c)) { goto L_18fe34c; }
    g_addsub_is(c, 0x101d1fu);
    if (COND_GE(c)) { goto L_18fe348; }
    c->x[10] = (uint64_t)(c->x[9] + c->x[8]);
    g_ld8_u(c, 0x54au);
    g_addsub_rs(c, 0x1595fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18fe318; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_18fe34c;
L_18fe348:;
    c->x[8] = (uint32_t)(0u | 0u);
L_18fe34c:;
    g_ld32_u(c, 0x1a89u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_addsub_rs(c, 0x1251fu);
    g_csel(c, 0x5a908u);
    c->x[20] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    c->x[1] = 0x1cf58d2ull;
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x282u);
    hle_memcpy(c);
    g_ldst_x(c, 0x1852b6u);
L_18fe378:;
    g_ld64_r(c, 8, 0x25fdb60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_18fe398(Cpu *c) {
    FN_ENTER(0x18fe398ull);
L_18fe398:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[21] = 0x2e82c68ull;
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x18fe3c4ull; f_190112c(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldst_s(c, 0x1ec03bfu);
    c->x[30] = 0x18fe3d4ull; f_18fe434(c);
    c->x[19] = 0x2e82850ull;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18fe3ecu);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x4fd29u);
    g_addi64(c, 0x10129u);
    c->x[2] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x147a0u);
    g_addi64(c, 0x3e1u);
    g_stp64_d(c, 0x17d09u);
    c->x[30] = 0x18fe410ull; f_18fd6ac(c);
    g_ldst_s(c, 0x1ec13b3u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18fe41cull; f_1901134(c);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18fe434(Cpu *c) {
    FN_ENTER(0x18fe434ull);
L_18fe434:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x117f7cu);
    g_stp64_d(c, 0x157f3au);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_ld64_r(c, 24, 0x25fdb58u);
    c->x[21] = 0x2e82850ull;
    g_ld64_u(c, 0x6a8u);
    g_ld8_u(c, 0x319u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x3c3e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    g_st8_u(c, 0x119u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x18fe490u);
    if ((uint32_t)c->x[0] == 0) { goto L_18fe948; }
    g_ld64_r(c, 8, 0x25fc9f8u);
    c->x[28] = (uint32_t)(0u | 0u);
    c->x[23] = (uint32_t)(0u | 0u);
    c->x[27] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x8289u);
    c->x[26] = (uint32_t)(0x2au);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7f3u);
    g_stp64_d(c, 0x57d28u);
    goto L_18fe60c;
L_18fe4c0:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18fe4cc;
L_18fe4c8:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
L_18fe4cc:;
    g_ld32_u(c, 0x12aau);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_GE(c)) { goto L_18fe4e8; }
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[9]);
    g_st8_u(c, 0x117u);
    g_st8_u(c, 0x519u);
L_18fe4e8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[27] + 0x1u);
    if (((c->x[27] >> 31) & 1) != 0) { goto L_18fe520; }
    g_ld64_u(c, 0x6a9u);
    g_ld32_u(c, 0x12aau);
    c->x[9] = (uint64_t)(c->x[9] + (uint64_t)(int64_t)(int32_t)c->x[27]);
    g_addsub_rs(c, 0x16d5fu);
    g_csel(c, 0xe612bu);
    g_ld8_u(c, 0x16bu);
    g_addsub_is(c, 0x4697fu);
    if (COND_NE(c)) { goto L_18fe520; }
    g_addsub_rs(c, 0x16d5fu);
    if (COND_LE(c)) { goto L_18fe528; }
    g_st8_u(c, 0x139u);
    goto L_18fe538;
L_18fe520:;
    c->x[23] = (uint32_t)(0u | 0u);
    goto L_18fe540;
L_18fe528:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x18fe538u);
L_18fe538:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[23] = (uint32_t)(0xau);
L_18fe540:;
    g_addsub_is(c, 0x491bu);
    if (COND_LT(c)) { goto L_18fe5c8; }
    g_ld64_u(c, 0x6abu);
    g_ld32_u(c, 0x12aau);
    c->x[9] = (uint64_t)(c->x[11] + (uint64_t)(int64_t)(int32_t)c->x[27]);
    g_addsub_rs(c, 0x16d5fu);
    g_csel(c, 0xe612cu);
    g_ld8_u(c, 0x18cu);
    g_addsub_is(c, 0x5e99fu);
    if (COND_NE(c)) { goto L_18fe5c8; }
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    c->x[11] = (uint64_t)(c->x[11] + c->x[12]);
    g_addi64(c, 0x156bu);
    g_addsub_rs(c, 0x1215fu);
    g_csel(c, 0xd616cu);
    g_ld8_u(c, 0x18cu);
    g_addsub_is(c, 0x5e99fu);
    if (COND_NE(c)) { goto L_18fe5a0; }
    g_addsub_rs(c, 0x16d5fu);
    if (COND_LE(c)) { goto L_18fe5d4; }
    c->x[28] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x139u);
    c->x[23] = (uint32_t)(0xau);
    goto L_18fe92c;
L_18fe5a0:;
    g_addsub_rs(c, 0x1215fu);
    g_csel(c, 0xd616bu);
    g_ld8_u(c, 0x16bu);
    g_addsub_is(c, 0x5497fu);
    if (COND_NE(c)) { goto L_18fe5c8; }
    g_addsub_rs(c, 0x16d5fu);
    if (COND_LE(c)) { goto L_18fe5f0; }
    c->x[28] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x139u);
    goto L_18fe604;
L_18fe5c8:;
    c->x[28] = (uint32_t)(0u | 0u);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[8]);
    goto L_18fe92c;
L_18fe5d4:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x18fe5e4u);
    c->x[28] = (uint32_t)(0u | 0u);
    c->x[23] = (uint32_t)(0xau);
    goto L_18fe92c;
L_18fe5f0:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x18fe600u);
    c->x[28] = (uint32_t)(0u | 0u);
L_18fe604:;
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[26]);
    goto L_18fe92c;
L_18fe60c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[23] & 0xffu);
    if ((uint32_t)c->x[8] == 0) { goto L_18fe660; }
    g_ld8_u(c, 0xf3e8u);
    (void)(subs32(c, (uint32_t)c->x[8], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[23]))));
    if (COND_NE(c)) { goto L_18fe634; }
    c->x[8] = (uint32_t)((uint32_t)c->x[23] & 0xffu);
    g_addsub_is(c, 0x5491fu);
    if (COND_NE(c)) { goto L_18fe644; }
    c->x[23] = (uint32_t)(0x2fu);
    goto L_18fe92c;
L_18fe634:;
    c->x[8] = (uint32_t)((uint32_t)c->x[23] & 0xffu);
    g_addsub_is(c, 0x5e91fu);
    g_csel(c, 0x5f57u);
    goto L_18fe92c;
L_18fe644:;
    g_ld32_u(c, 0x1a88u);
    g_addsub_is(c, 0x291fu);
    g_mov64(c, 0x308u);
    if (COND_LT(c)) { goto L_18fe658; }
    g_ld64_u(c, 0xa88u);
L_18fe658:;
    g_ld8_u(c, 0x108u);
    g_st8_u(c, 0xf3e8u);
L_18fe660:;
    if (((c->x[28] >> 0) & 1) == 0) { goto L_18fe710; }
    g_ld8_u(c, 0xf3f6u);
    g_addsub_is(c, 0x44adfu);
    if (COND_NE(c)) { goto L_18fe728; }
    g_addsub_is(c, 0x4b7fu);
    if (COND_LT(c)) { goto L_18fe948; }
    g_ld64_u(c, 0x6bcu);
    g_ld32_u(c, 0x12a8u);
    c->x[22] = (uint32_t)((uint32_t)c->x[27] - 0x1u);
    c->x[23] = (uint64_t)(c->x[28] + (uint64_t)(int64_t)(int32_t)c->x[22]);
    g_addsub_rs(c, 0x16d1fu);
    g_csel(c, 0xd62e8u);
    g_ld8_u(c, 0x108u);
    g_addsub_is(c, 0xb891fu);
    if (COND_NE(c)) { goto L_18fe948; }
    g_ld64_u(c, 0xbe8u);
    g_st64_u(c, 0x17e8u);
    c->x[8] = 0x1cf58dfull;
    g_st64_u(c, 0x1be8u);
    g_ld64_u(c, 0x2a8u);
    g_st32_u(c, 0x27fbu);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x18fe6c4u);
    g_ld64_u(c, 0x6a8u);
    c->x[27] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x1108u);
L_18fe6d0:;
    c->x[9] = (uint64_t)(c->x[8] + c->x[27]);
    g_ldst_s(c, 0x1ff112au);
    g_addsub_rs(c, 0x1655fu);
    if (COND_EQ(c)) { goto L_18fe8ac; }
    g_ldst_x(c, 0x1a6d0au);
    g_addsub_rs(c, 0x1655fu);
    if (COND_EQ(c)) { goto L_18fe8a0; }
    g_ld8_u(c, 0x529u);
    g_addsub_rs(c, 0x1653fu);
    if (COND_EQ(c)) { goto L_18fe8a8; }
    g_addi64(c, 0x2369u);
    g_addi64(c, 0x337bu);
    g_addsub_is(c, 0x101d3fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fe6d0; }
    c->x[27] = (uint32_t)(0u | 0u);
    goto L_18fe8ac;
L_18fe710:;
    if ((uint32_t)c->x[27] != 0) { goto L_18fe784; }
    g_ld8_u(c, 0xf3e8u);
    g_addsub_is(c, 0x4491fu);
    if (COND_NE(c)) { goto L_18fe784; }
    c->x[27] = (uint32_t)(0u | 0u);
    goto L_18fe924;
L_18fe728:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x18fe738u);
    g_ld64_u(c, 0x6a8u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x110au);
L_18fe744:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1ff116cu);
    g_addsub_rs(c, 0x1659fu);
    if (COND_EQ(c)) { goto L_18fe874; }
    g_ldst_x(c, 0x1a254cu);
    g_addsub_rs(c, 0x1659fu);
    if (COND_EQ(c)) { goto L_18fe868; }
    g_ld8_u(c, 0x56bu);
    g_addsub_rs(c, 0x1657fu);
    if (COND_EQ(c)) { goto L_18fe870; }
    g_addi64(c, 0x212bu);
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fe744; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18fe874;
L_18fe784:;
    g_ld64_u(c, 0x688u);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0xfe0u);
    rt_blr(c, 8, 0x18fe794u);
    g_ld64_u(c, 0xa89u);
    g_ld8_u(c, 0xf3f7u);
    c->x[8] = (uint64_t)(0ull | 0ull);
L_18fe7a0:;
    g_ldst_x(c, 0x1a212au);
    g_addsub_rs(c, 0x1655fu);
    if (COND_EQ(c)) { goto L_18fe7ec; }
    g_addsub_rs(c, 0x15d5fu);
    if (COND_EQ(c)) { goto L_18fe84c; }
    c->x[10] = (uint64_t)(c->x[9] + c->x[8]);
    g_ld8_u(c, 0x54bu);
    g_addsub_rs(c, 0x1657fu);
    if (COND_EQ(c)) { goto L_18fe7ec; }
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_18fe84c; }
    g_ld8_u(c, 0x94au);
    g_addsub_rs(c, 0x1655fu);
    if (COND_EQ(c)) { goto L_18fe7ec; }
    g_addsub_rs(c, 0x15d5fu);
    if (COND_EQ(c)) { goto L_18fe84c; }
    g_addi64(c, 0x3108u);
    g_addsub_is(c, 0x101d1fu);
    if (COND_LE(c)) { __asm__ volatile("" ::: "memory"); goto L_18fe7a0; }
L_18fe7ec:;
    if ((uint32_t)c->x[23] == 0) { goto L_18fe84c; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x18fe800u);
    g_ld64_u(c, 0x6a8u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x110au);
L_18fe80c:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1ff116cu);
    g_addsub_rs(c, 0x1659fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_18fe4cc; }
    g_ldst_x(c, 0x1a254cu);
    g_addsub_rs(c, 0x1659fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_18fe4c0; }
    g_ld8_u(c, 0x56bu);
    g_addsub_rs(c, 0x1657fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_18fe4c8; }
    g_addi64(c, 0x212bu);
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fe80c; }
    c->x[9] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_18fe4cc;
L_18fe84c:;
    g_ld64_u(c, 0x6a8u);
    g_ld8_u(c, 0x108u);
    g_addsub_rs(c, 0x1651fu);
    if (COND_NE(c)) { goto L_18fe948; }
    c->x[23] = (uint32_t)(0u | 0u);
    c->x[28] = (uint32_t)(0u | 0u);
    goto L_18fe92c;
L_18fe868:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18fe874;
L_18fe870:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
L_18fe874:;
    g_ld32_u(c, 0x12aau);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_GE(c)) { goto L_18fe890; }
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[9]);
    g_st8_u(c, 0x116u);
    g_st8_u(c, 0x519u);
L_18fe890:;
    c->x[23] = (uint32_t)(0u | 0u);
    c->x[27] = (uint32_t)((uint32_t)c->x[27] + 0x1u);
    c->x[28] = (uint32_t)(0u | 0x1u);
    goto L_18fe92c;
L_18fe8a0:;
    c->x[27] = (uint32_t)((uint32_t)c->x[27] + 0x1u);
    goto L_18fe8ac;
L_18fe8a8:;
    c->x[27] = (uint32_t)((uint32_t)c->x[27] + 0x2u);
L_18fe8ac:;
    g_mov64(c, 0x2a8u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[26]);
    g_mov64(c, 0x11au);
    g_ld32_u(c, 0x1108u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[22]);
    g_addsub_is(c, 0x2908u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x295u);
    g_mov64(c, 0x314u);
    g_csel(c, 0x62138u);
    g_addsub_is(c, 0x2b1fu);
    if (COND_LT(c)) { goto L_18fe90c; }
    g_ld64_u(c, 0x17e8u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x283e0u);
    rt_blr(c, 8, 0x18fe8ecu);
    g_ld64_u(c, 0x1be1u);
    c->x[2] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[24] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[24] & 0xffffffffull));
    g_mov64(c, 0x2e0u);
    hle_memcpy(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[24] + (uint32_t)c->x[22]);
    g_addsub_rs(c, 0x16d1fu);
    if (COND_LE(c)) { goto L_18fe90c; }
    g_ldst_x(c, 0x302399u);
L_18fe90c:;
    g_mov64(c, 0x298u);
    g_mov64(c, 0x2b4u);
    g_mov64(c, 0x355u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ld64_u(c, 0x7f3u);
    g_ld32_u(c, 0x27fbu);
L_18fe924:;
    c->x[23] = (uint32_t)(0u | 0u);
    c->x[28] = (uint32_t)(0u | 0x1u);
L_18fe92c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_addi64(c, 0x3c3e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18fe944u);
    if ((uint32_t)c->x[0] != 0) { __asm__ volatile("" ::: "memory"); goto L_18fe60c; }
L_18fe948:;
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_ldp64_d(c, 0x157f3au);
    g_ldp64_d(c, 0x117f7cu);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_18fe968(Cpu *c) {
    FN_ENTER(0x18fe968ull);
L_18fe968:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[21] = 0x2e82c68ull;
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x18fe994ull; f_190112c(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldst_s(c, 0x1ec07bfu);
    c->x[30] = 0x18fe9a4ull; f_18fe434(c);
    c->x[19] = 0x2e82850ull;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18fe9bcu);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x4fd29u);
    g_addi64(c, 0x10129u);
    c->x[2] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x147a0u);
    g_addi64(c, 0x3e1u);
    g_stp64_d(c, 0x17d09u);
    c->x[30] = 0x18fe9e0ull; f_18fcc40(c);
    g_ldst_s(c, 0x1ec17b3u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18fe9ecull; f_1901134(c);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18fea04(Cpu *c) {
    FN_ENTER(0x18fea04ull);
L_18fea04:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[21] = 0x2e82c68ull;
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x18fea30ull; f_190112c(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldst_s(c, 0x1ec0bbfu);
    c->x[30] = 0x18fea40ull; f_18fe434(c);
    c->x[19] = 0x2e82850ull;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18fea58u);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x4fd29u);
    g_addi64(c, 0x10129u);
    c->x[2] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x147a0u);
    g_addi64(c, 0x3e1u);
    g_stp64_d(c, 0x17d09u);
    c->x[30] = 0x18fea7cull; f_18fc208(c);
    g_ldst_s(c, 0x1ec1bb3u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18fea88ull; f_1901134(c);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18feaa0(Cpu *c) {
    FN_ENTER(0x18feaa0ull);
L_18feaa0:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[21] = 0x2e82c68ull;
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x18feaccull; f_190112c(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x18feadcull; f_18fe434(c);
    c->x[19] = 0x2e82850ull;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18feaf4u);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x4fd29u);
    g_addi64(c, 0x10129u);
    c->x[2] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x3e1u);
    g_stp64_d(c, 0x17d09u);
    c->x[30] = 0x18feb18ull; f_18fb788(c);
    g_ld64_u(c, 0xff3u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18feb24ull; f_1901134(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18feb3c(Cpu *c) {
    FN_ENTER(0x18feb3cull);
L_18feb3c:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[21] = 0x2e82c68ull;
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x18feb68ull; f_190112c(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldst_s(c, 0x1ec03bfu);
    c->x[30] = 0x18feb78ull; f_18fe434(c);
    c->x[19] = 0x2e82850ull;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18feb90u);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x4fd29u);
    g_addi64(c, 0x10129u);
    c->x[2] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x147a0u);
    g_addi64(c, 0x3e1u);
    g_stp64_d(c, 0x17d09u);
    c->x[30] = 0x18febb4ull; f_18fdbd8(c);
    g_ldst_s(c, 0x1ec13b3u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18febc0ull; f_1901134(c);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18febd8(Cpu *c) {
    FN_ENTER(0x18febd8ull);
L_18febd8:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[21] = 0x2e82c68ull;
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x18fec04ull; f_190112c(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldst_s(c, 0x1ec07bfu);
    c->x[30] = 0x18fec14ull; f_18fe434(c);
    c->x[19] = 0x2e82850ull;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18fec2cu);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x4fd29u);
    g_addi64(c, 0x10129u);
    c->x[2] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x147a0u);
    g_addi64(c, 0x3e1u);
    g_stp64_d(c, 0x17d09u);
    c->x[30] = 0x18fec50ull; f_18fd174(c);
    g_ldst_s(c, 0x1ec17b3u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18fec5cull; f_1901134(c);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18fec74(Cpu *c) {
    FN_ENTER(0x18fec74ull);
L_18fec74:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[21] = 0x2e82c68ull;
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x18feca0ull; f_190112c(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldst_s(c, 0x1ec0bbfu);
    c->x[30] = 0x18fecb0ull; f_18fe434(c);
    c->x[19] = 0x2e82850ull;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18fecc8u);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x4fd29u);
    g_addi64(c, 0x10129u);
    c->x[2] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x147a0u);
    g_addi64(c, 0x3e1u);
    g_stp64_d(c, 0x17d09u);
    c->x[30] = 0x18fececull; f_18fc710(c);
    g_ldst_s(c, 0x1ec1bb3u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18fecf8ull; f_1901134(c);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18fed10(Cpu *c) {
    FN_ENTER(0x18fed10ull);
L_18fed10:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[21] = 0x2e82c68ull;
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x18fed3cull; f_190112c(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_st64_u(c, 0xfffu);
    c->x[30] = 0x18fed4cull; f_18fe434(c);
    c->x[19] = 0x2e82850ull;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18fed64u);
    c->x[9] = (uint64_t)(0x25fc000ull);
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x4fd29u);
    g_addi64(c, 0x10129u);
    c->x[2] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x3e1u);
    g_stp64_d(c, 0x17d09u);
    c->x[30] = 0x18fed88ull; f_18fbca8(c);
    g_ld64_u(c, 0xff3u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x18fed94ull; f_1901134(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xbf5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18fedac(Cpu *c) {
    FN_ENTER(0x18fedacull);
L_18fedac:;
    v_st_s(c, 0xe86fe8u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    c->x[0] = 0x2e82c68ull;
    g_mov64(c, 0x33u);
    c->x[30] = 0x18fedd0ull; f_190112c(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_st32_u(c, 0xfffu);
    c->x[30] = 0x18fede0ull; f_18fe434(c);
    c->x[19] = 0x2e82850ull;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18fedf8u);
    g_ld64_r(c, 10, 0x25fdb58u);
    g_ld64_u(c, 0x669u);
    g_ld8_u(c, 0x14au);
    fp_imm_s(c, 8, 0u);
    c->x[8] = (uint64_t)(0ull | 0ull);
L_18fee10:;
    g_ldst_x(c, 0x1a212bu);
    g_addsub_rs(c, 0x1297fu);
    if (COND_EQ(c)) { goto L_18fee58; }
    c->x[11] = (uint64_t)(c->x[9] + c->x[8]);
    g_ld8_u(c, 0x56cu);
    g_addsub_rs(c, 0x1299fu);
    if (COND_EQ(c)) { goto L_18fee4c; }
    g_ld8_u(c, 0x96bu);
    g_addsub_rs(c, 0x1297fu);
    if (COND_EQ(c)) { goto L_18fee54; }
    g_addi64(c, 0x210bu);
    g_addi64(c, 0x3108u);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fee10; }
    goto L_18fee84;
L_18fee4c:;
    g_addi64(c, 0x1108u);
    goto L_18fee58;
L_18fee54:;
    g_addi64(c, 0x2108u);
L_18fee58:;
    if ((uint32_t)c->x[8] == 0) { goto L_18fee84; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x18fee6cu);
    g_ld64_u(c, 0x660u);
    c->x[1] = 0x1cefea2ull;
    g_addi64(c, 0xc3e2u);
    c->x[30] = 0x18fee80ull; f_1993e48(c);
    v_ld_u(c, 0x6be8u);
L_18fee84:;
    c->x[0] = 0x2e82c68ull;
    c->x[30] = 0x18fee90ull; f_1901134(c);
    g_ldp64_d(c, 0x97fddu);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_ldp64_d(c, 0x57e74u);
    v_ld_s(c, 0x182fe8u);
    return;
}
void f_18feea4(Cpu *c) {
    FN_ENTER(0x18feea4ull);
L_18feea4:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    c->x[0] = 0x2e82c68ull;
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x18feeccull; f_190112c(c);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18feed8ull; f_18fe434(c);
    c->x[22] = 0x2e82850ull;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x674u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x18feef4u);
    g_ld64_u(c, 0x6d5u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_EQ(c)) { goto L_18fef9c; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x18fef10u);
    g_ld64_r(c, 9, 0x25fdb58u);
    g_ld64_u(c, 0x6cau);
    g_ld8_u(c, 0x136u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x1149u);
L_18fef28:;
    c->x[10] = (uint64_t)(c->x[9] + c->x[8]);
    g_ldst_s(c, 0x1ff114bu);
    g_addsub_rs(c, 0x1597fu);
    if (COND_EQ(c)) { goto L_18fef74; }
    g_ldst_x(c, 0x1a212bu);
    g_addsub_rs(c, 0x1597fu);
    if (COND_EQ(c)) { goto L_18fef68; }
    g_ld8_u(c, 0x54au);
    g_addsub_rs(c, 0x1595fu);
    if (COND_EQ(c)) { goto L_18fef70; }
    g_addi64(c, 0x210au);
    g_addi64(c, 0x3108u);
    g_addsub_is(c, 0x101d5fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18fef28; }
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_18fef74;
L_18fef68:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_18fef74;
L_18fef70:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
L_18fef74:;
    g_ld32_u(c, 0x1269u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_addsub_rs(c, 0x1251fu);
    g_csel(c, 0x5a908u);
    c->x[19] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    hle_memcpy(c);
    g_ldst_x(c, 0x184e96u);
L_18fef9c:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint64_t)(0x2e82000ull);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0xc68000u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_1901134(c));
}
void f_18fefb4(Cpu *c) {
    FN_ENTER(0x18fefb4ull);
L_18fefb4:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x16u);
    c->x[0] = 0x2e82c68ull;
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x18fefecull; f_190112c(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18feff8ull; f_18fe434(c);
    g_ld64_r(c, 8, 0x25fc9f8u);
    g_addi64(c, 0x10109u);
    c->x[10] = 0x2e82850ull;
    c->x[11] = 0x1cf58d7ull;
    g_st64_u(c, 0xbe9u);
    c->x[21] = (uint64_t)(0x25fd000ull);
    g_ld64_u(c, 0x549u);
    g_ld64_u(c, 0x5aeb5u);
    g_st64_u(c, 0xfe9u);
    g_ld8_u(c, 0x2b6u);
    g_addsub_rs(c, 0x1ad3fu);
    if (COND_EQ(c)) { goto L_18ff090; }
    g_ld8_u(c, 0x12bu);
    g_addsub_is(c, 0x60adfu);
    g_csel(c, 0x20ffeau);
    g_addsub_rs(c, 0x1597fu);
    if (COND_EQ(c)) { goto L_18ff070; }
    g_addi64(c, 0x1010au);
    g_addsub_is(c, 0x60adfu);
    if (COND_EQ(c)) { goto L_18ff110; }
    g_addsub_is(c, 0x6097fu);
    if (COND_NE(c)) { goto L_18ff110; }
    g_ld8_u(c, 0x52bu);
    g_addsub_is(c, 0xc4adfu);
    g_csel(c, 0x20ffeau);
    g_addsub_rs(c, 0x1597fu);
    if (COND_NE(c)) { goto L_18ff07c; }
L_18ff070:;
    if ((uint32_t)c->x[10] != 0) { goto L_18ff090; }
    g_addi64(c, 0x1010au);
    goto L_18ff110;
L_18ff07c:;
    g_addi64(c, 0x1010au);
    g_addsub_is(c, 0xc4adfu);
    if (COND_EQ(c)) { goto L_18ff110; }
    g_addsub_is(c, 0xc497fu);
    if (COND_NE(c)) { goto L_18ff110; }
L_18ff090:;
    c->x[10] = (uint64_t)(0ull | 0ull);
L_18ff094:;
    g_ldst_x(c, 0x1a292bu);
    g_addsub_rs(c, 0x1597fu);
    if (COND_EQ(c)) { goto L_18ff0dc; }
    c->x[11] = (uint64_t)(c->x[9] + c->x[10]);
    g_ld8_u(c, 0x56cu);
    g_addsub_rs(c, 0x1599fu);
    if (COND_EQ(c)) { goto L_18ff0d0; }
    g_ld8_u(c, 0x96bu);
    g_addsub_rs(c, 0x1597fu);
    if (COND_EQ(c)) { goto L_18ff0d8; }
    g_addi64(c, 0x214bu);
    g_addi64(c, 0x314au);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18ff094; }
    goto L_18ff0e4;
L_18ff0d0:;
    g_addi64(c, 0x114au);
    goto L_18ff0dc;
L_18ff0d8:;
    g_addi64(c, 0x214au);
L_18ff0dc:;
    g_addsub_is(c, 0x295fu);
    if (COND_GT(c)) { goto L_18ff0f4; }
L_18ff0e4:;
    g_ld64_r(c, 9, 0x25fdbf8u);
    g_ld64_u(c, 0x529u);
    goto L_18ff0f8;
L_18ff0f4:;
    g_addi64(c, 0x2129u);
L_18ff0f8:;
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x103e0u);
    g_addi64(c, 0x3e1u);
    g_stp64_d(c, 0x17d28u);
    c->x[30] = 0x18ff10cull; f_18fb3c8(c);
    g_ld64_u(c, 0xbeau);
L_18ff110:;
    g_ld64_u(c, 0xd48u);
    g_addi64(c, 0x103e0u);
    rt_blr(c, 8, 0x18ff11cu);
    g_ld64_u(c, 0xfe9u);
    c->x[8] = (uint64_t)(0ull | 0ull);
L_18ff124:;
    g_ldst_x(c, 0x1a212au);
    g_addsub_rs(c, 0x1595fu);
    if (COND_EQ(c)) { goto L_18ff170; }
    c->x[10] = (uint64_t)(c->x[9] + c->x[8]);
    g_ld8_u(c, 0x54bu);
    g_addsub_rs(c, 0x1597fu);
    if (COND_EQ(c)) { goto L_18ff164; }
    g_ld8_u(c, 0x94au);
    g_addsub_rs(c, 0x1595fu);
    if (COND_EQ(c)) { goto L_18ff16c; }
    g_addi64(c, 0x210au);
    g_addi64(c, 0x3108u);
    g_addsub_is(c, 0x101d5fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18ff124; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    goto L_18ff170;
L_18ff164:;
    g_addi64(c, 0x1108u);
    goto L_18ff170;
L_18ff16c:;
    g_addi64(c, 0x2108u);
L_18ff170:;
    if ((uint32_t)c->x[20] == 0) { goto L_18ff26c; }
    c->x[23] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    if ((uint32_t)c->x[23] == 0) { goto L_18ff26c; }
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[24] = (uint32_t)(0u | 0u);
    c->x[25] = (uint64_t)(0ull | 0ull);
L_18ff188:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    c->x[26] = (uint32_t)(ROR32((uint32_t)c->x[8], 31) & 0xfffffffeu);
    g_ld64_u(c, 0xbe8u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x103e0u);
    rt_blr(c, 8, 0x18ff1a0u);
    g_ld64_u(c, 0xfe8u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x110au);
L_18ff1ac:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1ff116cu);
    g_addsub_rs(c, 0x1599fu);
    if (COND_EQ(c)) { goto L_18ff1f8; }
    g_ldst_x(c, 0x1a254cu);
    g_addsub_rs(c, 0x1599fu);
    if (COND_EQ(c)) { goto L_18ff1ec; }
    g_ld8_u(c, 0x56bu);
    g_addsub_rs(c, 0x1597fu);
    if (COND_EQ(c)) { goto L_18ff1f4; }
    g_addi64(c, 0x212bu);
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18ff1ac; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_18ff1f8;
L_18ff1ec:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_18ff1f8;
L_18ff1f4:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
L_18ff1f8:;
    g_addsub_rs(c, 0x1653fu);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[25]);
    if (COND_GE(c)) (void)subs32(c, (uint32_t)c->x[25], 0x0u); else c->nzcv = 0x80000000ull;
    g_csel(c, 0xda2a8u);
    g_ld8_u(c, 0x108u);
    g_addsub_is(c, 0x6291fu);
    g_csel(c, 0x20ffe8u);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[24] & 0x7u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[26]);
    if ((uint32_t)c->x[9] != 0) { goto L_18ff234; }
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[24], 3) & 0x1fffffffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_ldst_x(c, 0x102a68u);
    c->x[8] = (uint32_t)(0u | 0u);
L_18ff234:;
    g_addsub_rs(c, 0x1531fu);
    if (COND_CS(c)) { goto L_18ff24c; }
    g_addi64(c, 0x132au);
    c->x[25] = (uint64_t)((c->x[25] & 0xffffffff00000000ull) | (((c->x[25] & 0xffffffff00000000ull) | (c->x[10] & 0xffffffffull)) & 0xffffffffull));
    g_addsub_rs(c, 0x15d5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18ff188; }
L_18ff24c:;
    if ((uint32_t)c->x[9] == 0) { goto L_18ff26c; }
    c->x[10] = (uint32_t)(0u | 0xffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[9] & 31));
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[24], 3) & 0x1fffffffu);
    g_ldst_x(c, 0x1a2a6bu);
    c->x[9] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[9]);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    g_ldst_x(c, 0x182a68u);
L_18ff26c:;
    c->x[0] = 0x2e82c68ull;
    c->x[30] = 0x18ff278ull; f_1901134(c);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_addi64(c, 0x703ffu);
    return;
}
void f_18ff294(Cpu *c) {
    FN_ENTER(0x18ff294ull);
L_18ff294:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x16u);
    c->x[0] = 0x2e82c68ull;
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x18ff2c4ull; f_190112c(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x18ff2d0ull; f_18fe434(c);
    c->x[21] = 0x2e82850ull;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x18ff2e8u);
    c->x[9] = (uint64_t)(0x25fd000ull);
    g_ld64_u(c, 0x6a8u);
    g_ld64_u(c, 0x5ad29u);
    g_ld8_u(c, 0x129u);
    c->x[22] = (uint64_t)(0ull | 0ull);
L_18ff2fc:;
    g_ldst_x(c, 0x1a590au);
    g_addsub_rs(c, 0x1255fu);
    if (COND_EQ(c)) { goto L_18ff348; }
    c->x[10] = (uint64_t)(c->x[8] + c->x[22]);
    g_ld8_u(c, 0x54bu);
    g_addsub_rs(c, 0x1257fu);
    if (COND_EQ(c)) { goto L_18ff33c; }
    g_ld8_u(c, 0x94au);
    g_addsub_rs(c, 0x1255fu);
    if (COND_EQ(c)) { goto L_18ff344; }
    g_addi64(c, 0x22cau);
    g_addi64(c, 0x32d6u);
    g_addsub_is(c, 0x101d5fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18ff2fc; }
    c->x[22] = (uint64_t)(0ull | 0ull);
    goto L_18ff348;
L_18ff33c:;
    g_addi64(c, 0x12d6u);
    goto L_18ff348;
L_18ff344:;
    g_addi64(c, 0x22d6u);
L_18ff348:;
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x7ffu);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x18ff360u);
    g_ld64_u(c, 0x6a2u);
    c->x[3] = (uint64_t)(c->x[22] & 0xffffffffull);
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x18ff378ull; f_1901acc(c);
    g_ld32_u(c, 0xbf3u);
    c->x[0] = 0x2e82c68ull;
    c->x[30] = 0x18ff388ull; f_1901134(c);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_18ff3a0(Cpu *c) {
    FN_ENTER(0x18ff3a0ull);
L_18ff3a0:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x14108u);
    g_st64_u(c, 0xbe8u);
    g_ld64_r(c, 8, 0x25fdb48u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7e8u);
    c->x[8] = (uint32_t)(0u | 0x20u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x33u);
    g_st32_u(c, 0x1be8u);
    c->x[30] = 0x18ff3ecull; f_18fb4b0(c);
    g_ld64_r(c, 8, 0x25fdb58u);
    g_ld64_r(c, 9, 0x25fdc30u);
    g_ld64_u(c, 0xbeau);
    c->x[1] = (uint64_t)(0x1cef000ull);
    c->x[2] = (uint32_t)((uint32_t)c->x[21] & 0xffu);
    g_addi64(c, 0xe90021u);
    g_ld8_u(c, 0x116u);
    g_addi64(c, 0x10128u);
    g_addi64(c, 0x83e0u);
    g_st8_u(c, 0x156u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x18ff424ull; f_18fb4c4(c);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x83e0u);
    rt_blr(c, 8, 0x18ff434u);
    g_ld64_u(c, 0xbe8u);
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x1108u);
L_18ff440:;
    c->x[9] = (uint64_t)(c->x[8] + c->x[21]);
    g_ldst_s(c, 0x1ff112au);
    g_addsub_rs(c, 0x1595fu);
    if (COND_EQ(c)) { goto L_18ff48c; }
    g_ldst_x(c, 0x1a550au);
    g_addsub_rs(c, 0x1595fu);
    if (COND_EQ(c)) { goto L_18ff480; }
    g_ld8_u(c, 0x529u);
    g_addsub_rs(c, 0x1593fu);
    if (COND_EQ(c)) { goto L_18ff488; }
    g_addi64(c, 0x22a9u);
    g_addi64(c, 0x32b5u);
    g_addsub_is(c, 0x101d3fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18ff440; }
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_18ff48c;
L_18ff480:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    goto L_18ff48c;
L_18ff488:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x2u);
L_18ff48c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x516u);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x83e0u);
    rt_blr(c, 8, 0x18ff4a4u);
    g_ld64_u(c, 0xbe1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 22, 0x18ff4b4u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x515u);
    g_ldst_s(c, 0x8de88u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18ff4ccu);
    g_ld64_u(c, 0x681u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 21, 0x18ff4dcu);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_18ff4f0(Cpu *c) {
    FN_ENTER(0x18ff4f0ull);
L_18ff4f0:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x14108u);
    g_st64_u(c, 0xbe8u);
    g_ld64_r(c, 8, 0x25fdb48u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7e8u);
    c->x[8] = (uint32_t)(0u | 0x20u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x33u);
    g_st32_u(c, 0x1be8u);
    c->x[30] = 0x18ff53cull; f_18fb4b0(c);
    g_ld64_r(c, 8, 0x25fdb58u);
    g_ld64_r(c, 9, 0x25fdc30u);
    g_ld64_u(c, 0xbeau);
    c->x[1] = (uint64_t)(0x1cef000ull);
    c->x[2] = (uint32_t)((uint32_t)c->x[21] & 0xffffu);
    g_addi64(c, 0xe90021u);
    g_ld8_u(c, 0x116u);
    g_addi64(c, 0x10128u);
    g_addi64(c, 0x83e0u);
    g_st8_u(c, 0x156u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x18ff574ull; f_18fb4c4(c);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x83e0u);
    rt_blr(c, 8, 0x18ff584u);
    g_ld64_u(c, 0xbe8u);
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x1108u);
L_18ff590:;
    c->x[9] = (uint64_t)(c->x[8] + c->x[21]);
    g_ldst_s(c, 0x1ff112au);
    g_addsub_rs(c, 0x1595fu);
    if (COND_EQ(c)) { goto L_18ff5dc; }
    g_ldst_x(c, 0x1a550au);
    g_addsub_rs(c, 0x1595fu);
    if (COND_EQ(c)) { goto L_18ff5d0; }
    g_ld8_u(c, 0x529u);
    g_addsub_rs(c, 0x1593fu);
    if (COND_EQ(c)) { goto L_18ff5d8; }
    g_addi64(c, 0x22a9u);
    g_addi64(c, 0x32b5u);
    g_addsub_is(c, 0x101d3fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18ff590; }
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_18ff5dc;
L_18ff5d0:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    goto L_18ff5dc;
L_18ff5d8:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x2u);
L_18ff5dc:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x516u);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x83e0u);
    rt_blr(c, 8, 0x18ff5f4u);
    g_ld64_u(c, 0xbe1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 22, 0x18ff604u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x515u);
    g_ldst_s(c, 0x8de88u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18ff61cu);
    g_ld64_u(c, 0x681u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 21, 0x18ff62cu);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_18ff640(Cpu *c) {
    FN_ENTER(0x18ff640ull);
L_18ff640:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x14108u);
    g_st64_u(c, 0xbe8u);
    g_ld64_r(c, 8, 0x25fdb48u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7e8u);
    c->x[8] = (uint32_t)(0u | 0x20u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x33u);
    g_st32_u(c, 0x1be8u);
    c->x[30] = 0x18ff68cull; f_18fb4b0(c);
    g_ld64_r(c, 8, 0x25fdb58u);
    c->x[9] = (uint64_t)(0x25fd000ull);
    c->x[1] = 0x1cefe90ull;
    g_addi64(c, 0x83e0u);
    g_ld8_u(c, 0x116u);
    g_ld64_u(c, 0xbe8u);
    g_ld64_u(c, 0x61929u);
    g_st8_u(c, 0x116u);
    g_addi64(c, 0x10128u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x18ff6c4ull; f_18fb4c4(c);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x83e0u);
    rt_blr(c, 8, 0x18ff6d4u);
    g_ld64_u(c, 0xbe8u);
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x1108u);
L_18ff6e0:;
    c->x[9] = (uint64_t)(c->x[8] + c->x[21]);
    g_ldst_s(c, 0x1ff112au);
    g_addsub_rs(c, 0x1595fu);
    if (COND_EQ(c)) { goto L_18ff72c; }
    g_ldst_x(c, 0x1a550au);
    g_addsub_rs(c, 0x1595fu);
    if (COND_EQ(c)) { goto L_18ff720; }
    g_ld8_u(c, 0x529u);
    g_addsub_rs(c, 0x1593fu);
    if (COND_EQ(c)) { goto L_18ff728; }
    g_addi64(c, 0x22a9u);
    g_addi64(c, 0x32b5u);
    g_addsub_is(c, 0x101d3fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18ff6e0; }
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_18ff72c;
L_18ff720:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    goto L_18ff72c;
L_18ff728:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x2u);
L_18ff72c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x516u);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x83e0u);
    rt_blr(c, 8, 0x18ff744u);
    g_ld64_u(c, 0xbe1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 22, 0x18ff754u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x515u);
    g_ldst_s(c, 0x8de88u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18ff76cu);
    g_ld64_u(c, 0x681u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 21, 0x18ff77cu);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_18ff790(Cpu *c) {
    FN_ENTER(0x18ff790ull);
L_18ff790:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x14108u);
    g_st64_u(c, 0xbe8u);
    g_ld64_r(c, 8, 0x25fdb48u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7e8u);
    c->x[8] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x33u);
    g_st32_u(c, 0x1be8u);
    c->x[30] = 0x18ff7dcull; f_18fb4b0(c);
    g_ld64_r(c, 8, 0x25fdb58u);
    c->x[9] = (uint64_t)(0x25fd000ull);
    c->x[1] = 0x1cefeb4ull;
    g_addi64(c, 0x83e0u);
    g_ld8_u(c, 0x116u);
    g_ld64_u(c, 0xbe8u);
    g_ld64_u(c, 0x61929u);
    g_st8_u(c, 0x116u);
    g_addi64(c, 0x10128u);
    g_mov64(c, 0x2a2u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x18ff814ull; f_18fb4c4(c);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x83e0u);
    rt_blr(c, 8, 0x18ff824u);
    g_ld64_u(c, 0xbe8u);
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x1108u);
L_18ff830:;
    c->x[9] = (uint64_t)(c->x[8] + c->x[21]);
    g_ldst_s(c, 0x1ff112au);
    g_addsub_rs(c, 0x1595fu);
    if (COND_EQ(c)) { goto L_18ff87c; }
    g_ldst_x(c, 0x1a550au);
    g_addsub_rs(c, 0x1595fu);
    if (COND_EQ(c)) { goto L_18ff870; }
    g_ld8_u(c, 0x529u);
    g_addsub_rs(c, 0x1593fu);
    if (COND_EQ(c)) { goto L_18ff878; }
    g_addi64(c, 0x22a9u);
    g_addi64(c, 0x32b5u);
    g_addsub_is(c, 0x101d3fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18ff830; }
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_18ff87c;
L_18ff870:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    goto L_18ff87c;
L_18ff878:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x2u);
L_18ff87c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x516u);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x83e0u);
    rt_blr(c, 8, 0x18ff894u);
    g_ld64_u(c, 0xbe1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 22, 0x18ff8a4u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x515u);
    g_ldst_s(c, 0x8de88u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18ff8bcu);
    g_ld64_u(c, 0x681u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 21, 0x18ff8ccu);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_18ff8e0(Cpu *c) {
    FN_ENTER(0x18ff8e0ull);
L_18ff8e0:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x14108u);
    g_st64_u(c, 0xbe8u);
    g_ld64_r(c, 8, 0x25fdb48u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7e8u);
    c->x[8] = (uint32_t)(0u | 0x20u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x33u);
    g_st32_u(c, 0x1be8u);
    c->x[30] = 0x18ff92cull; f_18fb4b0(c);
    g_ld64_r(c, 8, 0x25fdb58u);
    g_ld64_r(c, 9, 0x25fdc30u);
    g_ld64_u(c, 0xbeau);
    c->x[1] = (uint64_t)(0x1ce6000ull);
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[21] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[21] & 0xffu));
    g_addi64(c, 0x571021u);
    g_ld8_u(c, 0x116u);
    g_addi64(c, 0x10128u);
    g_addi64(c, 0x83e0u);
    g_st8_u(c, 0x156u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x18ff964ull; f_18fb4c4(c);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x83e0u);
    rt_blr(c, 8, 0x18ff974u);
    g_ld64_u(c, 0xbe8u);
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x1108u);
L_18ff980:;
    c->x[9] = (uint64_t)(c->x[8] + c->x[21]);
    g_ldst_s(c, 0x1ff112au);
    g_addsub_rs(c, 0x1595fu);
    if (COND_EQ(c)) { goto L_18ff9cc; }
    g_ldst_x(c, 0x1a550au);
    g_addsub_rs(c, 0x1595fu);
    if (COND_EQ(c)) { goto L_18ff9c0; }
    g_ld8_u(c, 0x529u);
    g_addsub_rs(c, 0x1593fu);
    if (COND_EQ(c)) { goto L_18ff9c8; }
    g_addi64(c, 0x22a9u);
    g_addi64(c, 0x32b5u);
    g_addsub_is(c, 0x101d3fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18ff980; }
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_18ff9cc;
L_18ff9c0:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    goto L_18ff9cc;
L_18ff9c8:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x2u);
L_18ff9cc:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x516u);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x83e0u);
    rt_blr(c, 8, 0x18ff9e4u);
    g_ld64_u(c, 0xbe1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 22, 0x18ff9f4u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x515u);
    g_ldst_s(c, 0x8de88u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18ffa0cu);
    g_ld64_u(c, 0x681u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 21, 0x18ffa1cu);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_18ffa30(Cpu *c) {
    FN_ENTER(0x18ffa30ull);
L_18ffa30:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x14108u);
    g_st64_u(c, 0xbe8u);
    g_ld64_r(c, 8, 0x25fdb48u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7e8u);
    c->x[8] = (uint32_t)(0u | 0x20u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x33u);
    g_st32_u(c, 0x1be8u);
    c->x[30] = 0x18ffa7cull; f_18fb4b0(c);
    g_ld64_r(c, 8, 0x25fdb58u);
    g_ld64_r(c, 9, 0x25fdc30u);
    g_ld64_u(c, 0xbeau);
    c->x[1] = (uint64_t)(0x1ce6000ull);
    c->x[2] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[21] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[21] & 0xffffu));
    g_addi64(c, 0x571021u);
    g_ld8_u(c, 0x116u);
    g_addi64(c, 0x10128u);
    g_addi64(c, 0x83e0u);
    g_st8_u(c, 0x156u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x18ffab4ull; f_18fb4c4(c);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x83e0u);
    rt_blr(c, 8, 0x18ffac4u);
    g_ld64_u(c, 0xbe8u);
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x1108u);
L_18ffad0:;
    c->x[9] = (uint64_t)(c->x[8] + c->x[21]);
    g_ldst_s(c, 0x1ff112au);
    g_addsub_rs(c, 0x1595fu);
    if (COND_EQ(c)) { goto L_18ffb1c; }
    g_ldst_x(c, 0x1a550au);
    g_addsub_rs(c, 0x1595fu);
    if (COND_EQ(c)) { goto L_18ffb10; }
    g_ld8_u(c, 0x529u);
    g_addsub_rs(c, 0x1593fu);
    if (COND_EQ(c)) { goto L_18ffb18; }
    g_addi64(c, 0x22a9u);
    g_addi64(c, 0x32b5u);
    g_addsub_is(c, 0x101d3fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18ffad0; }
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_18ffb1c;
L_18ffb10:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    goto L_18ffb1c;
L_18ffb18:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x2u);
L_18ffb1c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x516u);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x83e0u);
    rt_blr(c, 8, 0x18ffb34u);
    g_ld64_u(c, 0xbe1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 22, 0x18ffb44u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x515u);
    g_ldst_s(c, 0x8de88u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18ffb5cu);
    g_ld64_u(c, 0x681u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 21, 0x18ffb6cu);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_18ffb80(Cpu *c) {
    FN_ENTER(0x18ffb80ull);
L_18ffb80:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x14108u);
    g_st64_u(c, 0xbe8u);
    g_ld64_r(c, 8, 0x25fdb48u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7e8u);
    c->x[8] = (uint32_t)(0u | 0x20u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x33u);
    g_st32_u(c, 0x1be8u);
    c->x[30] = 0x18ffbccull; f_18fb4b0(c);
    g_ld64_r(c, 8, 0x25fdb58u);
    c->x[9] = (uint64_t)(0x25fd000ull);
    c->x[1] = 0x1ce6571ull;
    g_addi64(c, 0x83e0u);
    g_ld8_u(c, 0x116u);
    g_ld64_u(c, 0xbe8u);
    g_ld64_u(c, 0x61929u);
    g_st8_u(c, 0x116u);
    g_addi64(c, 0x10128u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x18ffc04ull; f_18fb4c4(c);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x83e0u);
    rt_blr(c, 8, 0x18ffc14u);
    g_ld64_u(c, 0xbe8u);
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x1108u);
L_18ffc20:;
    c->x[9] = (uint64_t)(c->x[8] + c->x[21]);
    g_ldst_s(c, 0x1ff112au);
    g_addsub_rs(c, 0x1595fu);
    if (COND_EQ(c)) { goto L_18ffc6c; }
    g_ldst_x(c, 0x1a550au);
    g_addsub_rs(c, 0x1595fu);
    if (COND_EQ(c)) { goto L_18ffc60; }
    g_ld8_u(c, 0x529u);
    g_addsub_rs(c, 0x1593fu);
    if (COND_EQ(c)) { goto L_18ffc68; }
    g_addi64(c, 0x22a9u);
    g_addi64(c, 0x32b5u);
    g_addsub_is(c, 0x101d3fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18ffc20; }
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_18ffc6c;
L_18ffc60:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    goto L_18ffc6c;
L_18ffc68:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x2u);
L_18ffc6c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x516u);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x83e0u);
    rt_blr(c, 8, 0x18ffc84u);
    g_ld64_u(c, 0xbe1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 22, 0x18ffc94u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x515u);
    g_ldst_s(c, 0x8de88u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18ffcacu);
    g_ld64_u(c, 0x681u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 21, 0x18ffcbcu);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_18ffcd0(Cpu *c) {
    FN_ENTER(0x18ffcd0ull);
L_18ffcd0:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x14108u);
    g_st64_u(c, 0xbe8u);
    g_ld64_r(c, 8, 0x25fdb48u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7e8u);
    c->x[8] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x33u);
    g_st32_u(c, 0x1be8u);
    c->x[30] = 0x18ffd1cull; f_18fb4b0(c);
    g_ld64_r(c, 8, 0x25fdb58u);
    c->x[9] = (uint64_t)(0x25fd000ull);
    c->x[1] = 0x1ce6577ull;
    g_addi64(c, 0x83e0u);
    g_ld8_u(c, 0x116u);
    g_ld64_u(c, 0xbe8u);
    g_ld64_u(c, 0x61929u);
    g_st8_u(c, 0x116u);
    g_addi64(c, 0x10128u);
    g_mov64(c, 0x2a2u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x18ffd54ull; f_18fb4c4(c);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x83e0u);
    rt_blr(c, 8, 0x18ffd64u);
    g_ld64_u(c, 0xbe8u);
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x1108u);
L_18ffd70:;
    c->x[9] = (uint64_t)(c->x[8] + c->x[21]);
    g_ldst_s(c, 0x1ff112au);
    g_addsub_rs(c, 0x1595fu);
    if (COND_EQ(c)) { goto L_18ffdbc; }
    g_ldst_x(c, 0x1a550au);
    g_addsub_rs(c, 0x1595fu);
    if (COND_EQ(c)) { goto L_18ffdb0; }
    g_ld8_u(c, 0x529u);
    g_addsub_rs(c, 0x1593fu);
    if (COND_EQ(c)) { goto L_18ffdb8; }
    g_addi64(c, 0x22a9u);
    g_addi64(c, 0x32b5u);
    g_addsub_is(c, 0x101d3fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18ffd70; }
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_18ffdbc;
L_18ffdb0:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    goto L_18ffdbc;
L_18ffdb8:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x2u);
L_18ffdbc:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x516u);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x83e0u);
    rt_blr(c, 8, 0x18ffdd4u);
    g_ld64_u(c, 0xbe1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 22, 0x18ffde4u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x515u);
    g_ldst_s(c, 0x8de88u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18ffdfcu);
    g_ld64_u(c, 0x681u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 21, 0x18ffe0cu);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_18ffe20(Cpu *c) {
    FN_ENTER(0x18ffe20ull);
L_18ffe20:;
    g_addi64(c, 0x807ffu);
    v_st_u(c, 0x10fe8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x14108u);
    g_st64_u(c, 0xbe8u);
    g_ld64_r(c, 8, 0x25fdb48u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_st64_u(c, 0x7e8u);
    c->x[8] = (uint32_t)(0u | 0x20u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x33u);
    g_st32_u(c, 0x1be8u);
    c->x[30] = 0x18ffe70ull; f_18fb4b0(c);
    g_ld64_r(c, 8, 0x25fdb58u);
    g_ld64_r(c, 9, 0x25fdc30u);
    fp_dp1_p(c, 0x1100u);
    g_ld64_u(c, 0xbeau);
    g_ld8_u(c, 0x116u);
    c->x[1] = (uint64_t)(0x1cf5000ull);
    g_addi64(c, 0x10128u);
    g_addi64(c, 0x8da021u);
    g_addi64(c, 0x83e0u);
    g_st8_u(c, 0x156u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x18ffea8ull; f_18fb4c4(c);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x83e0u);
    rt_blr(c, 8, 0x18ffeb8u);
    g_ld64_u(c, 0xbe8u);
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x1108u);
L_18ffec4:;
    c->x[9] = (uint64_t)(c->x[8] + c->x[21]);
    g_ldst_s(c, 0x1ff112au);
    g_addsub_rs(c, 0x1595fu);
    if (COND_EQ(c)) { goto L_18fff10; }
    g_ldst_x(c, 0x1a550au);
    g_addsub_rs(c, 0x1595fu);
    if (COND_EQ(c)) { goto L_18fff04; }
    g_ld8_u(c, 0x529u);
    g_addsub_rs(c, 0x1593fu);
    if (COND_EQ(c)) { goto L_18fff0c; }
    g_addi64(c, 0x22a9u);
    g_addi64(c, 0x32b5u);
    g_addsub_is(c, 0x101d3fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_18ffec4; }
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_18fff10;
L_18fff04:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    goto L_18fff10;
L_18fff0c:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x2u);
L_18fff10:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x516u);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x83e0u);
    rt_blr(c, 8, 0x18fff28u);
    g_ld64_u(c, 0xbe1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 22, 0x18fff38u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x515u);
    g_ldst_s(c, 0x8de88u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x18fff50u);
    g_ld64_u(c, 0x681u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 21, 0x18fff60u);
    v_ld_u(c, 0x10fe8u);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_18fff78(Cpu *c) {
    FN_ENTER(0x18fff78ull);
L_18fff78:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_stp64_d(c, 0x37c20u);
    c->x[0] = 0x2e82c68ull;
    g_st32_u(c, 0x1fe3u);
    g_mov64(c, 0x57u);
    c->x[30] = 0x18fffb0ull; f_190112c(c);
    c->x[22] = 0x2e82850ull;
    g_ld64_u(c, 0x6d8u);
    c->x[9] = 0x1cf58d7ull;
    g_addsub_rs(c, 0x1a71fu);
    if (COND_EQ(c)) { goto L_1900040; }
    g_ld64_r(c, 10, 0x25fdb58u);
    g_ld8_u(c, 0x153u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    goto L_18fffe4;
L_18fffe0:;
    g_addi64(c, 0x2108u);
L_18fffe4:;
    g_ldst_x(c, 0x1a212au);
    g_addsub_rs(c, 0x14d5fu);
    if (COND_EQ(c)) { goto L_1900014; }
    g_addsub_is(c, 0x101d1fu);
    if (COND_GE(c)) { goto L_1900010; }
    c->x[10] = (uint64_t)(c->x[9] + c->x[8]);
    g_ld8_u(c, 0x54au);
    g_addsub_rs(c, 0x14d5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_18fffe0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_1900014;
L_1900010:;
    c->x[8] = (uint32_t)(0u | 0u);
L_1900014:;
    g_ld32_u(c, 0x12c9u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_addsub_rs(c, 0x1251fu);
    g_csel(c, 0x5a908u);
    c->x[25] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    c->x[1] = 0x1cf58d7ull;
    g_mov64(c, 0x300u);
    g_mov64(c, 0x322u);
    hle_memcpy(c);
    g_ldst_x(c, 0x186713u);
L_1900040:;
    g_ld32_u(c, 0x1fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x7u);
    c->x[24] = (uint32_t)(ROR32((uint32_t)c->x[8], 3) & 0x1fffffffu);
    if ((uint32_t)c->x[24] == 0) { goto L_1900198; }
    g_ld64_r(c, 8, 0x25fdb58u);
    g_ld8_u(c, 0x11au);
    c->x[25] = (uint64_t)(0ull | 0ull);
    c->x[28] = (uint32_t)(0u | 0x1u);
    c->x[19] = (uint32_t)(0u | 0x30u);
    c->x[20] = (uint32_t)(0x31u);
L_190006c:;
    g_ld32_u(c, 0x1fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - ((uint32_t)c->x[25] << 3));
    g_addsub_is(c, 0x1091fu);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_csel(c, 0x42128u);
    c->x[27] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    if (((c->x[27] >> 31) & 1) != 0) { goto L_190018c; }
L_1900088:;
    g_ldst_x(c, 0x1a66e8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[28] << ((uint32_t)c->x[27] & 31));
    c->x[21] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x19000a4u);
    g_ld64_u(c, 0x6c8u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x110au);
    if ((uint32_t)c->x[21] == 0) { goto L_19000f4; }
L_19000b4:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1ff116cu);
    g_addsub_rs(c, 0x1699fu);
    if (COND_EQ(c)) { goto L_1900140; }
    g_ldst_x(c, 0x1a254cu);
    g_addsub_rs(c, 0x1699fu);
    if (COND_EQ(c)) { goto L_1900134; }
    g_ld8_u(c, 0x56bu);
    g_addsub_rs(c, 0x1697fu);
    if (COND_EQ(c)) { goto L_190013c; }
    g_addi64(c, 0x212bu);
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_19000b4; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_1900140;
L_19000f4:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1ff116cu);
    g_addsub_rs(c, 0x1699fu);
    if (COND_EQ(c)) { goto L_1900168; }
    g_ldst_x(c, 0x1a254cu);
    g_addsub_rs(c, 0x1699fu);
    if (COND_EQ(c)) { goto L_190015c; }
    g_ld8_u(c, 0x56bu);
    g_addsub_rs(c, 0x1697fu);
    if (COND_EQ(c)) { goto L_1900164; }
    g_addi64(c, 0x212bu);
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_19000f4; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_1900168;
L_1900134:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_1900140;
L_190013c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
L_1900140:;
    g_ld32_u(c, 0x12cau);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_GE(c)) { goto L_1900184; }
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[9]);
    g_st8_u(c, 0x114u);
    goto L_1900180;
L_190015c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_1900168;
L_1900164:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
L_1900168:;
    g_ld32_u(c, 0x12cau);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_GE(c)) { goto L_1900184; }
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[9]);
    g_st8_u(c, 0x113u);
L_1900180:;
    g_st8_u(c, 0x51au);
L_1900184:;
    c->x[27] = (uint32_t)((uint32_t)c->x[27] - 0x1u);
    if (((c->x[27] >> 31) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_1900088; }
L_190018c:;
    g_addi64(c, 0x1339u);
    g_addsub_rs(c, 0x1633fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_190006c; }
L_1900198:;
    g_ld64_u(c, 0xbf4u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x513u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x19001b4u);
    g_ld32_u(c, 0x1fe8u);
    g_ld64_u(c, 0x6c1u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
    rt_blr(c, 19, 0x19001c8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x7f5u);
    g_ld64_u(c, 0x513u);
    g_ldst_s(c, 0x8dea8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x19001e4u);
    g_ld64_u(c, 0x6a1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x19001f4u);
    g_ldp64_d(c, 0x1d7fddu);
    c->x[0] = (uint64_t)(0x2e82000ull);
    g_ldp64_d(c, 0x197e74u);
    g_addi64(c, 0xc68000u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    TAIL_CALL(f_1901134(c));
}
void f_190021c(Cpu *c) {
    FN_ENTER(0x190021cull);
L_190021c:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x54u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x33u);
    rt_blr(c, 8, 0x1900250u);
    g_ld64_r(c, 22, 0x25fdb58u);
    g_ld64_u(c, 0x689u);
    g_ld8_u(c, 0x2d7u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x1129u);
L_1900268:;
    c->x[10] = (uint64_t)(c->x[9] + c->x[8]);
    g_ldst_s(c, 0x1ff114bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_19002b4; }
    g_ldst_x(c, 0x1a212bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_19002a8; }
    g_ld8_u(c, 0x54au);
    g_addsub_rs(c, 0x15d5fu);
    if (COND_EQ(c)) { goto L_19002b0; }
    g_addi64(c, 0x210au);
    g_addi64(c, 0x3108u);
    g_addsub_is(c, 0x101d5fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1900268; }
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_19002b4;
L_19002a8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_19002b4;
L_19002b0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
L_19002b4:;
    g_addsub_rs(c, 0x1551fu);
    g_csel(c, 0x1d515u);
    c->x[8] = (uint32_t)(0x22u);
    g_st8_u(c, 0x33e8u);
    c->x[8] = (uint32_t)(0x5cu);
    g_st8_u(c, 0x23e8u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0xc3e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x19002e4u);
    if ((uint32_t)c->x[21] == 0) { goto L_190045c; }
    c->x[24] = (uint32_t)(0u | 0u);
L_19002ec:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x19002fcu);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x110au);
L_1900308:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1ff116cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_1900354; }
    g_ldst_x(c, 0x1a254cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_1900348; }
    g_ld8_u(c, 0x56bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_1900350; }
    g_addi64(c, 0x212bu);
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1900308; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_1900354;
L_1900348:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_1900354;
L_1900350:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
L_1900354:;
    g_addsub_rs(c, 0x1613fu);
    c->x[25] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[24] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[24] & 0xffffffffull));
    if (COND_GE(c)) (void)subs32(c, (uint32_t)c->x[24], 0x0u); else c->nzcv = 0x80000000ull;
    c->x[8] = (uint64_t)(c->x[8] + c->x[25]);
    g_csel(c, 0xda2c8u);
    g_ld8_u(c, 0x108u);
    g_addsub_is(c, 0x4491fu);
    if (COND_EQ(c)) { goto L_190040c; }
    if ((uint32_t)c->x[24] == 0) { goto L_1900388; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1900388u);
L_1900388:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1900398u);
    g_ld64_u(c, 0x688u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x110au);
L_19003a4:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1ff116cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_19003f0; }
    g_ldst_x(c, 0x1a254cu);
    g_addsub_rs(c, 0x15d9fu);
    if (COND_EQ(c)) { goto L_19003e4; }
    g_ld8_u(c, 0x56bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_19003ec; }
    g_addi64(c, 0x212bu);
    g_addi64(c, 0x3129u);
    g_addsub_is(c, 0x101d7fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_19003a4; }
    c->x[9] = (uint32_t)(0u | 0u);
    goto L_19003f0;
L_19003e4:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    goto L_19003f0;
L_19003ec:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
L_19003f0:;
    g_addsub_rs(c, 0x1613fu);
    if (COND_GE(c)) (void)subs32(c, (uint32_t)c->x[24], 0x0u); else c->nzcv = 0x80000000ull;
    c->x[8] = (uint64_t)(c->x[8] + c->x[25]);
    g_csel(c, 0xda2c8u);
    g_ld8_u(c, 0x108u);
    g_addsub_is(c, 0x4491fu);
    if (COND_NE(c)) { goto L_1900424; }
L_190040c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1900424u);
L_1900424:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x519u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x190043cu);
    g_ld64_u(c, 0x688u);
    c->x[1] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[24]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 25, 0x1900450u);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    g_addsub_rs(c, 0x1571fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_19002ec; }
L_190045c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0xc3e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1900474u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_190048c(Cpu *c) {
    FN_ENTER(0x190048cull);
L_190048c:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    c->x[0] = 0x2e82c68ull;
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x19004c0ull; f_190112c(c);
    g_ld64_r(c, 8, 0x25fdb58u);
    c->x[21] = 0x2e82850ull;
    g_ld8_u(c, 0x118u);
    g_ld64_u(c, 0x6a8u);
    g_st8_u(c, 0x118u);
    c->x[8] = (uint32_t)(0xaaaa0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xaaabu);
    c->x[8] = (uint64_t)(0ull + (uint64_t)(uint32_t)c->x[23] * (uint64_t)(uint32_t)c->x[8]);
    c->x[25] = (uint64_t)(ROR64(c->x[8], 33) & 0x7fffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[25] + ((uint32_t)c->x[25] << 1));
    g_addsub_rs(c, 0x122fau);
    g_csel(c, 0x206728u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0x0u) | ((((uint32_t)c->x[9] & 0x3u) | (ROR32((uint32_t)c->x[8], 30) & 0xfffffffcu)) & 0xffffffffu));
    g_ld32_u(c, 0x12a8u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CS(c)) { goto L_1900634; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x190051cu);
    g_addsub_is(c, 0xb5fu);
    g_ld64_u(c, 0x6a0u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_csel(c, 0x282108u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_mov64(c, 0x2c1u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_ldst_x(c, 0x18201fu);
    c->x[30] = 0x1900544ull; f_19019a0(c);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1900554u);
    g_ld64_u(c, 0x6a8u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x1108u);
L_1900560:;
    c->x[9] = (uint64_t)(c->x[8] + c->x[22]);
    g_ldst_s(c, 0x1ff112au);
    g_addsub_rs(c, 0x1615fu);
    if (COND_EQ(c)) { goto L_19005ac; }
    g_ldst_x(c, 0x1a590au);
    g_addsub_rs(c, 0x1615fu);
    if (COND_EQ(c)) { goto L_19005a0; }
    g_ld8_u(c, 0x529u);
    g_addsub_rs(c, 0x1613fu);
    if (COND_EQ(c)) { goto L_19005a8; }
    g_addi64(c, 0x22c9u);
    g_addi64(c, 0x32d6u);
    g_addsub_is(c, 0x101d3fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1900560; }
    c->x[22] = (uint32_t)(0u | 0u);
    goto L_19005ac;
L_19005a0:;
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    goto L_19005ac;
L_19005a8:;
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x2u);
L_19005ac:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    c->x[23] = 0x1cf58dfull;
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x19005ccu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x518u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x19005e4u);
    g_ld64_u(c, 0x6a1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[22]);
    rt_blr(c, 24, 0x19005f4u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x190060cu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x515u);
    g_ldst_s(c, 0x8de88u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1900624u);
    g_ld64_u(c, 0x681u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 21, 0x1900634u);
L_1900634:;
    g_ldp64_d(c, 0x117fddu);
    c->x[0] = (uint64_t)(0x2e82000ull);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0xc68000u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    TAIL_CALL(f_1901134(c));
}
void f_1900654(Cpu *c) {
    FN_ENTER(0x1900654ull);
L_1900654:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x54u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x33u);
    rt_blr(c, 8, 0x190067cu);
    g_ld64_r(c, 8, 0x25fdb58u);
    g_ld64_u(c, 0x689u);
    g_ld8_u(c, 0x108u);
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x1129u);
L_1900694:;
    c->x[10] = (uint64_t)(c->x[9] + c->x[21]);
    g_ldst_s(c, 0x1ff114bu);
    g_addsub_rs(c, 0x1217fu);
    if (COND_EQ(c)) { goto L_19006e0; }
    g_ldst_x(c, 0x1a552bu);
    g_addsub_rs(c, 0x1217fu);
    if (COND_EQ(c)) { goto L_19006d4; }
    g_ld8_u(c, 0x54au);
    g_addsub_rs(c, 0x1215fu);
    if (COND_EQ(c)) { goto L_19006dc; }
    g_addi64(c, 0x22aau);
    g_addi64(c, 0x32b5u);
    g_addsub_is(c, 0x101d5fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1900694; }
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_19006e0;
L_19006d4:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    goto L_19006e0;
L_19006dc:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x2u);
L_19006e0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x500u);
    g_st64_u(c, 0x7e0u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x19006fcu);
    g_ld64_u(c, 0x681u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x7e3u);
    g_ldp64_d(c, 0x97fddu);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 3));
}
void f_190071c(Cpu *c) {
    FN_ENTER(0x190071cull);
L_190071c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x28u);
    g_ldst_s(c, 0x1fc03bfu);
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x529u);
    g_addi64(c, 0x47a1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x1900748u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_1900754(Cpu *c) {
    FN_ENTER(0x1900754ull);
L_1900754:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = 0x2e82c68ull;
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x190077cull; f_190112c(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1900788ull; f_18fe434(c);
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1901134(c));
}
void f_190079c(Cpu *c) {
    FN_ENTER(0x190079cull);
L_190079c:;
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0xd02u);
    g_mov64(c, 0x20u);
    TAIL_CALL(rt_br(c, 2));
}
void f_19007ac(Cpu *c) {
    FN_ENTER(0x19007acull);
L_19007ac:;
    return;
}
void f_19007b0(Cpu *c) {
    FN_ENTER(0x19007b0ull);
L_19007b0:;
    TAIL_CALL(f_19935d8(c));
}
void f_19007b4(Cpu *c) {
    FN_ENTER(0x19007b4ull);
L_19007b4:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x36u);
    g_ld64_u(c, 0x2c8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x674u);
    g_mov64(c, 0x2c0u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x19007e4u);
    g_ld64_u(c, 0x6d5u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_EQ(c)) { goto L_190088c; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x1900800u);
    g_ld64_r(c, 9, 0x25fdb58u);
    g_ld64_u(c, 0x6cau);
    g_ld8_u(c, 0x137u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x1149u);
L_1900818:;
    c->x[10] = (uint64_t)(c->x[9] + c->x[8]);
    g_ldst_s(c, 0x1ff114bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_1900864; }
    g_ldst_x(c, 0x1a212bu);
    g_addsub_rs(c, 0x15d7fu);
    if (COND_EQ(c)) { goto L_1900858; }
    g_ld8_u(c, 0x54au);
    g_addsub_rs(c, 0x15d5fu);
    if (COND_EQ(c)) { goto L_1900860; }
    g_addi64(c, 0x210au);
    g_addi64(c, 0x3108u);
    g_addsub_is(c, 0x101d5fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1900818; }
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_1900864;
L_1900858:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_1900864;
L_1900860:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
L_1900864:;
    g_ld32_u(c, 0x1269u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_addsub_rs(c, 0x1251fu);
    g_csel(c, 0x5a908u);
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2c2u);
    hle_memcpy(c);
    g_ldst_x(c, 0x185a97u);
L_190088c:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_19008a4(Cpu *c) {
    FN_ENTER(0x19008a4ull);
L_19008a4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fdb48u);
    c->x[19] = 0x2e82850ull;
    g_addi64(c, 0x14269u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x14d28u);
    c->x[8] = (uint32_t)(0u | 0x400u);
    g_st32_u(c, 0x1268u);
    c->x[30] = 0x19008dcull; f_18fb4b0(c);
    g_ld64_r(c, 8, 0x25fdb58u);
    c->x[10] = (uint64_t)(0x25fd000ull);
    g_ld64_u(c, 0x669u);
    c->x[0] = (uint64_t)(0x25fd000ull);
    c->x[20] = (uint64_t)(0x25ea000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0x61d4au);
    g_st8_u(c, 0x128u);
    g_addi64(c, 0x10148u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x60000u);
    g_ld64_u(c, 0xa694u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x190091cull; f_100019c(c);
    c->x[19] = 0x2e82c68ull;
    g_mov64(c, 0x260u);
    c->x[30] = 0x190092cull; f_1901080(c);
    g_ld64_r(c, 0, 0x25fdc40u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x282u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_100019c(c));
}
void f_1900948(Cpu *c) {
    FN_ENTER(0x1900948ull);
L_1900948:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld32_u(c, 0x13a8u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x62u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0xc5u);
    c->x[6] = (uint32_t)(0u | (uint32_t)c->x[7]);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_mov64(c, 0x14u);
    c->x[30] = 0x190097cull; f_190113c(c);
    g_ld64_r(c, 8, 0x25fdc48u);
    g_st64_u(c, 0x7a93u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_190099c(Cpu *c) {
    FN_ENTER(0x190099cull);
L_190099c:;
    TAIL_CALL(f_19013dc(c));
}
void f_19009a0(Cpu *c) {
    FN_ENTER(0x19009a0ull);
L_19009a0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x19009b4ull; f_19013dc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_19009c4(Cpu *c) {
    FN_ENTER(0x19009c4ull);
L_19009c4:;
    g_mov64(c, 0x9u);
    g_ld64_u(c, 0x7920u);
    g_ld64_u(c, 0xau);
    g_ld64_u(c, 0x143u);
    g_mov64(c, 0x28u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x102u);
    TAIL_CALL(rt_br(c, 3));
}
void f_19009e4(Cpu *c) {
    FN_ENTER(0x19009e4ull);
L_19009e4:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2101u);
    TAIL_CALL(rt_br(c, 1));
}
void f_19009f0(Cpu *c) {
    FN_ENTER(0x19009f0ull);
L_19009f0:;
    g_addi64(c, 0x30000u);
    return;
}
void f_19009f8(Cpu *c) {
    FN_ENTER(0x19009f8ull);
L_19009f8:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2902u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    TAIL_CALL(rt_br(c, 2));
}
void f_1900a08(Cpu *c) {
    FN_ENTER(0x1900a08ull);
L_1900a08:;
    g_ld32_u(c, 0xb800u);
    return;
}
void f_1900a10(Cpu *c) {
    FN_ENTER(0x1900a10ull);
L_1900a10:;
    g_ld32_u(c, 0x8000u);
    return;
}
void f_1900a18(Cpu *c) {
    FN_ENTER(0x1900a18ull);
L_1900a18:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x30274u);
    goto L_1900a44;
L_1900a30:;
    g_ld64_u(c, 0x269u);
    g_ld64_u(c, 0x4129u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x1900a44u);
L_1900a44:;
    g_ld32_u(c, 0xba61u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1900a50ull; f_1901018(c);
    g_ld64_u(c, 0x6269u);
    g_mov64(c, 0x8u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1900a30; }
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1900a6c(Cpu *c) {
    FN_ENTER(0x1900a6cull);
L_1900a6c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1900a74(Cpu *c) {
    FN_ENTER(0x1900a74ull);
L_1900a74:;
    if (c->x[1] == 0) { goto L_1900a94; }
    g_ld32_u(c, 0xcc08u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x3u);
    g_addsub_is(c, 0x491fu);
    if (COND_CC(c)) { goto L_1900a94; }
    g_ld64_u(c, 0x6008u);
    g_addsub_rs(c, 0x1851fu);
    if (COND_NE(c)) { goto L_1900a9c; }
L_1900a94:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_1900a9c:;
    g_addi64(c, 0x30000u);
    TAIL_CALL(f_1900ff8(c));
}
void f_1900aa4(Cpu *c) {
    FN_ENTER(0x1900aa4ull);
L_1900aa4:;
    g_ld32_u(c, 0xcc08u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_1900ab8; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_1900ab8:;
    g_addi64(c, 0x30000u);
    TAIL_CALL(f_1901018(c));
}
void f_1900ac0(Cpu *c) {
    FN_ENTER(0x1900ac0ull);
L_1900ac0:;
    g_ld32_u(c, 0xcc08u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x3u);
    g_addsub_is(c, 0x493fu);
    if (COND_CS(c)) { goto L_1900ad4; }
    return;
L_1900ad4:;
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1900ae4; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0xcc08u);
L_1900ae4:;
    g_ld64_u(c, 0x6009u);
    g_addi64(c, 0x30008u);
    g_mov64(c, 0x100u);
    if (((c->x[1] >> 0) & 1) == 0) { goto L_1900b00; }
    g_mov64(c, 0x121u);
    c->x[2] = (uint32_t)(0u | 0u);
    TAIL_CALL(f_1901060(c));
L_1900b00:;
    g_mov64(c, 0x121u);
    c->x[2] = (uint32_t)(0u | 0u);
    TAIL_CALL(f_1900ff8(c));
}
void f_1900b0c(Cpu *c) {
    FN_ENTER(0x1900b0cull);
L_1900b0c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    rt_blr(c, 8, 0x1900b2cu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2101u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1900b44(Cpu *c) {
    FN_ENTER(0x1900b44ull);
L_1900b44:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fdc50u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x28269u);
    g_addi64(c, 0x40260u);
    g_st32_u(c, 0x3a7fu);
    g_stp64_d(c, 0xb4d29u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1900b78ull; f_1900d0c(c);
    g_st64_u(c, 0x427fu);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x88260u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1994d08(c));
}
void f_1900b90(Cpu *c) {
    FN_ENTER(0x1900b90ull);
L_1900b90:;
    TAIL_CALL(f_19017ec(c));
}
void f_1900b94(Cpu *c) {
    FN_ENTER(0x1900b94ull);
L_1900b94:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x4274u);
    if (c->x[20] == 0) { goto L_1900bc8; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1900bbcu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1900bc4ull; f_18f69d4(c);
    g_st64_u(c, 0x427fu);
L_1900bc8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1900bd4(Cpu *c) {
    FN_ENTER(0x1900bd4ull);
L_1900bd4:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fdc50u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x40293u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    c->x[30] = 0x1900c04ull; f_1900df8(c);
    g_ld64_u(c, 0x1a96u);
    g_addi64(c, 0x28295u);
    goto L_1900c28;
L_1900c10:;
    g_ld64_u(c, 0xac0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x1900c24u);
    g_ld64_u(c, 0x6d6u);
L_1900c28:;
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1900c10; }
L_1900c30:;
    g_ld64_u(c, 0x1a88u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_EQ(c)) { goto L_1900c6c; }
    c->x[22] = (uint32_t)(0u | 0x1u);
L_1900c40:;
    g_ldp64_d(c, 0x32128u);
    g_ld32_u(c, 0xcd29u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x3u);
    g_addsub_is(c, 0x493fu);
    g_csel(c, 0x217fe9u);
    g_addsub_rs(c, 0x1d51fu);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] & (uint32_t)c->x[9]);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1900c40; }
    c->x[30] = 0x1900c64ull; f_1901524(c);
    if (((c->x[22] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_1900c30; }
    goto L_1900c70;
L_1900c6c:;
    c->x[30] = 0x1900c70ull; f_1901524(c);
L_1900c70:;
    g_ld64_u(c, 0x1a96u);
    goto L_1900c8c;
L_1900c78:;
    g_ld64_u(c, 0xac0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2108u);
    rt_blr(c, 8, 0x1900c88u);
    g_ld64_u(c, 0x6d6u);
L_1900c8c:;
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1900c78; }
    g_ld64_r(c, 8, 0x25fca20u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x11fu);
    c->x[30] = 0x1900ca8ull; f_1900e00(c);
    g_ld32_u(c, 0x8a80u);
    c->x[30] = 0x1900cb0ull; f_1994d18(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_1900d88(c));
}
void f_1900cc4(Cpu *c) {
    FN_ENTER(0x1900cc4ull);
L_1900cc4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1900cd8ull; f_1900bd4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1900ce8(Cpu *c) {
    FN_ENTER(0x1900ce8ull);
L_1900ce8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x1900cf4ull; f_1994af8(c);
    g_ld64_r(c, 8, 0x25fda08u);
    g_st64_u(c, 0x100u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_1900d08(Cpu *c) {
    FN_ENTER(0x1900d08ull);
L_1900d08:;
    return;
}
void f_1900d0c(Cpu *c) {
    FN_ENTER(0x1900d0cull);
L_1900d0c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1900d20ull; f_1901f18(c);
    g_ld64_r(c, 8, 0x25fdc58u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x204e68u);
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1994038(c));
}
void f_1900d48(Cpu *c) {
    FN_ENTER(0x1900d48ull);
L_1900d48:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1900d60ull; f_1901f78(c);
    g_ld64_r(c, 8, 0x25fdc58u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x204e68u);
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1994038(c));
}
void f_1900d88(Cpu *c) {
    FN_ENTER(0x1900d88ull);
L_1900d88:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fdc58u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x204c08u);
    c->x[30] = 0x1900dacull; f_19940c8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1902008(c));
}
void f_1900dbc(Cpu *c) {
    FN_ENTER(0x1900dbcull);
L_1900dbc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fdc58u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x204c08u);
    c->x[30] = 0x1900de0ull; f_19940c8(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1900de8ull; f_1902008(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1900df8(Cpu *c) {
    FN_ENTER(0x1900df8ull);
L_1900df8:;
    g_addi64(c, 0x20000u);
    TAIL_CALL(f_1994048(c));
}
void f_1900e00(Cpu *c) {
    FN_ENTER(0x1900e00ull);
L_1900e00:;
    g_addi64(c, 0x20000u);
    TAIL_CALL(f_1994058(c));
}
void f_1900e08(Cpu *c) {
    FN_ENTER(0x1900e08ull);
L_1900e08:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[1]);
    c->x[30] = 0x1900e20ull; f_1901f18(c);
    g_ld64_r(c, 8, 0x25fdc60u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x204e68u);
    g_ldp64_d(c, 0x57fddu);
    c->x[2] = (uint32_t)((uint32_t)c->x[20] & 0x1u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19947e8(c));
}
void f_1900e48(Cpu *c) {
    FN_ENTER(0x1900e48ull);
L_1900e48:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fdc60u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x204c08u);
    c->x[30] = 0x1900e6cull; f_1994d28(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1902008(c));
}
void f_1900e7c(Cpu *c) {
    FN_ENTER(0x1900e7cull);
L_1900e7c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fdc60u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x204c08u);
    c->x[30] = 0x1900ea0ull; f_1994d28(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1900ea8ull; f_1902008(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1900eb8(Cpu *c) {
    FN_ENTER(0x1900eb8ull);
L_1900eb8:;
    g_addi64(c, 0x20000u);
    TAIL_CALL(f_1994828(c));
}
void f_1900ec0(Cpu *c) {
    FN_ENTER(0x1900ec0ull);
L_1900ec0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x20013u);
    g_mov64(c, 0x20u);
    c->x[30] = 0x1900ed8ull; f_1993cd8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1994818(c));
}
void f_1900eec(Cpu *c) {
    FN_ENTER(0x1900eecull);
L_1900eec:;
    g_addi64(c, 0x20000u);
    TAIL_CALL(f_19947f8(c));
}
void f_1900ef4(Cpu *c) {
    FN_ENTER(0x1900ef4ull);
L_1900ef4:;
    g_addi64(c, 0x20000u);
    TAIL_CALL(f_1994808(c));
}
void f_1900efc(Cpu *c) {
    FN_ENTER(0x1900efcull);
L_1900efc:;
    g_st64_u(c, 0x241fu);
    return;
}
void f_1900f04(Cpu *c) {
    FN_ENTER(0x1900f04ull);
L_1900f04:;
    return;
}
void f_1900f08(Cpu *c) {
    FN_ENTER(0x1900f08ull);
L_1900f08:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x13u);
    g_addsub_is(c, 0x2a95u);
    if (COND_LT(c)) { goto L_1900f54; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[0] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    g_mov64(c, 0x41u);
    c->x[30] = 0x1900f38ull; f_18f6910(c);
    g_mov64(c, 0x8u);
    if (c->x[8] == 0) { goto L_1900f9c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[20] & 0x3u);
    g_addsub_is(c, 0x6abfu);
    if (COND_CS(c)) { goto L_1900f64; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_1900f84;
L_1900f54:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_1900f64:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint32_t)((uint32_t)c->x[20] - (uint32_t)c->x[9]);
    g_addi64(c, 0x1010cu);
L_1900f70:;
    g_stp64_d(c, 0xfd33ffu);
    g_addi64(c, 0x414au);
    g_stp64_d(c, 0x8b3ffu);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1900f70; }
L_1900f84:;
    if ((uint32_t)c->x[9] == 0) { goto L_1900f9c; }
    c->x[10] = (uint64_t)(c->x[8] + (c->x[10] << 3));
    c->x[9] = (uint32_t)(0u - (uint32_t)c->x[9]);
L_1900f90:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_ldst_s(c, 0x84d5fu);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1900f90; }
L_1900f9c:;
    g_st64_u(c, 0x2668u);
    c->x[2] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[20] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[20] & 0xffffffffull));
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x101u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1994298(c));
}
void f_1900fbc(Cpu *c) {
    FN_ENTER(0x1900fbcull);
L_1900fbc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1900fd0ull; f_1994d38(c);
    g_ld64_u(c, 0x2674u);
    if (c->x[20] == 0) { goto L_1900fec; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1900fe0ull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1900fe8ull; f_18f69d4(c);
    g_st64_u(c, 0x267fu);
L_1900fec:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1900ff8(Cpu *c) {
    FN_ENTER(0x1900ff8ull);
L_1900ff8:;
    if ((uint32_t)c->x[2] == 0) { goto L_1901000; }
    TAIL_CALL(f_1994d48(c));
L_1901000:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x190100cull; f_1994148(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_1901018(Cpu *c) {
    FN_ENTER(0x1901018ull);
L_1901018:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x8u);
    g_addi64(c, 0x83e0u);
    if ((uint32_t)c->x[1] == 0) { goto L_1901048; }
    g_mov64(c, 0x101u);
    c->x[30] = 0x1901038ull; f_1994d58(c);
    g_ld64_u(c, 0x7e8u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8fd00u);
    goto L_1901054;
L_1901048:;
    g_mov64(c, 0x101u);
    c->x[30] = 0x1901050ull; f_1994d68(c);
    g_ld64_u(c, 0x7e0u);
L_1901054:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_1901060(Cpu *c) {
    FN_ENTER(0x1901060ull);
L_1901060:;
    if ((uint32_t)c->x[2] == 0) { goto L_1901068; }
    TAIL_CALL(f_1994d78(c));
L_1901068:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x1901074ull; f_1994d88(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_1901080(Cpu *c) {
    FN_ENTER(0x1901080ull);
L_1901080:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1901094ull; f_1901f18(c);
    g_ld64_r(c, 8, 0x25fdc68u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x204e68u);
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1994038(c));
}
void f_19010bc(Cpu *c) {
    FN_ENTER(0x19010bcull);
L_19010bc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fdc68u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x204c08u);
    c->x[30] = 0x19010e0ull; f_19940c8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1902008(c));
}
void f_19010f0(Cpu *c) {
    FN_ENTER(0x19010f0ull);
L_19010f0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fdc68u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x204c08u);
    c->x[30] = 0x1901114ull; f_19940c8(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x190111cull; f_1902008(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_190112c(Cpu *c) {
    FN_ENTER(0x190112cull);
L_190112c:;
    g_addi64(c, 0x20000u);
    TAIL_CALL(f_1994048(c));
}
void f_1901134(Cpu *c) {
    FN_ENTER(0x1901134ull);
L_1901134:;
    g_addi64(c, 0x20000u);
    TAIL_CALL(f_1994058(c));
}
void f_190113c(Cpu *c) {
    FN_ENTER(0x190113cull);
L_190113c:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[7]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[6]);
    g_mov64(c, 0xb9u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x190117cull; f_1901f18(c);
    g_ld64_r(c, 8, 0x25fc9f8u);
    g_ld64_r(c, 9, 0x25fdc70u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x1268u);
    g_ld64_u(c, 0x6a8u);
    g_addi64(c, 0x3027cu);
    g_mov64(c, 0x380u);
    g_st64_u(c, 0x1668u);
    g_addi64(c, 0x10128u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x19011b0ull; f_1900efc(c);
    g_mov64(c, 0x274u);
    g_addi64(c, 0xb0260u);
    g_st32_u(c, 0x8276u);
    g_ldst_s(c, 0x88ce9fu);
    g_stp64_d(c, 0x254fffu);
    g_stp64_d(c, 0x294fffu);
    c->x[30] = 0x19011ccull; f_18fb088(c);
    g_mov64(c, 0x380u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_mov64(c, 0x2e2u);
    g_st32_u(c, 0xba7au);
    g_stp64_d(c, 0x314ff9u);
    g_stp64_d(c, 0x354fffu);
    g_st64_u(c, 0x727fu);
    g_st32_u(c, 0xea7bu);
    g_st64_u(c, 0x4e73u);
    c->x[30] = 0x19011f4ull; f_1900f08(c);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | 0x1000u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x1901204ull; f_18f6970(c);
    c->x[8] = (uint64_t)(0ull | 0ull);
    if (c->x[0] == 0) { goto L_1901268; }
    if ((uint32_t)c->x[22] == 0) { goto L_1901264; }
    c->x[8] = (uint32_t)((uint32_t)c->x[22] - 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[22] & 0x3u);
    g_addsub_is(c, 0x691fu);
    if (COND_CS(c)) { goto L_1901228; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    goto L_190124c;
L_1901228:;
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[22] - (uint32_t)c->x[9]);
L_1901230:;
    c->x[11] = (uint64_t)(c->x[0] + c->x[8]);
    g_addi64(c, 0x4108u);
    g_st8_u(c, 0x17fu);
    g_ldst_s(c, 0x1057fu);
    g_addsub_rs(c, 0x1215fu);
    g_st8_u(c, 0xd7fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1901230; }
L_190124c:;
    if ((uint32_t)c->x[9] == 0) { goto L_1901264; }
    c->x[9] = (uint32_t)(0u - (uint32_t)c->x[9]);
L_1901254:;
    g_ldst_x(c, 0x18201fu);
    g_addi64(c, 0x1108u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1901254; }
L_1901264:;
    g_mov64(c, 0x8u);
L_1901268:;
    c->x[0] = (uint32_t)(0u | 0x1c0u);
    g_mov64(c, 0x2e1u);
    g_st64_u(c, 0x6e68u);
    c->x[30] = 0x1901278ull; f_18f6910(c);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_1901290; }
    c->x[2] = (uint32_t)(0u | 0x1c0u);
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
L_1901290:;
    g_st64_u(c, 0x6a77u);
    c->x[1] = (uint64_t)(0x25fd000ull);
    g_ld64_u(c, 0x6e63u);
    g_ld32_u(c, 0xea65u);
    g_ld64_u(c, 0x63c21u);
    c->x[4] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[22] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[22] & 0xffffffffull));
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x19012b4ull; f_1994848(c);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x6a76u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x19012c8u);
    g_ld64_u(c, 0x6a1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x19012d4ull; f_1994858(c);
    g_ld64_r(c, 8, 0x25fca20u);
    g_ld64_u(c, 0x117u);
    if (c->x[23] == 0) { goto L_1901350; }
    g_addi64(c, 0x402f5u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x19012f0ull; f_1900df8(c);
    g_ld64_u(c, 0x5278u);
    g_addi64(c, 0x282f6u);
    if (c->x[24] == 0) { goto L_1901314; }
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x527fu);
    c->x[30] = 0x1901308ull; f_1901de8(c);
    g_ld32_u(c, 0x1308u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x1308u);
L_1901314:;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    g_st64_u(c, 0x5276u);
    c->x[30] = 0x1901324ull; f_1901dd0(c);
    g_ld32_u(c, 0x3ae8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x3ae8u);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    TAIL_CALL(f_1900e00(c));
L_1901350:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
}
void f_190136c(Cpu *c) {
    FN_ENTER(0x190136cull);
L_190136c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fca20u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x8900u);
    g_mov64(c, 0x261u);
    { uint32_t _tp = LD32((uint32_t)c->tpidrro + 0x1f8u); ST64(_tp + 0x80u + ((uint32_t)c->x[0] << 3), c->x[1]); }
    g_ld64_r(c, 8, 0x25fcac0u);
    g_ld32_u(c, 0x114u);
    c->x[0] = (uint64_t)rt_current_core(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    { uint32_t _tp = LD32((uint32_t)c->tpidrro + 0x1f8u); ST64(_tp + 0x80u + ((uint32_t)c->x[0] << 3), c->x[1]); }
    g_ld64_u(c, 0x6a68u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0x654d28u);
    c->x[30] = 0x19013c8ull; f_1900a18(c);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0xce68u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_19013dc(Cpu *c) {
    FN_ENTER(0x19013dcull);
L_19013dc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fdc70u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_r(c, 8, 0x25fca20u);
    g_ld64_u(c, 0x115u);
    if (c->x[21] == 0) { goto L_1901474; }
    g_ld64_u(c, 0x42a8u);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_EQ(c)) { goto L_19014c4; }
    g_addi64(c, 0x402b4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1901428ull; f_1900df8(c);
    g_ld64_u(c, 0x5268u);
    if (c->x[8] == 0) { goto L_1901448; }
    g_addi64(c, 0x88260u);
    g_st64_u(c, 0x527fu);
    c->x[30] = 0x190143cull; f_1901de8(c);
    g_ld32_u(c, 0x3aa8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0x3aa8u);
L_1901448:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1901450ull; f_1900e00(c);
    g_ld32_u(c, 0xce68u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x2u);
    g_addsub_is(c, 0x493fu);
    if (COND_CS(c)) { goto L_190147c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1901470u);
    goto L_1901498;
L_1901474:;
    g_addi64(c, 0x30274u);
    goto L_19014d0;
L_190147c:;
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1901498; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2908u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x1901498u);
L_1901498:;
    g_ld64_u(c, 0x6a60u);
    c->x[30] = 0x19014a0ull; f_1994868(c);
    g_ld64_u(c, 0x6a60u);
    if (c->x[0] == 0) { goto L_19014ac; }
    c->x[30] = 0x19014acull; f_18f69d4(c);
L_19014ac:;
    g_ld64_u(c, 0x6e74u);
    if (c->x[20] == 0) { goto L_19014c4; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x19014bcull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x19014c4ull; f_18f69d4(c);
L_19014c4:;
    g_addi64(c, 0x30274u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x19014d0ull; f_1900fbc(c);
L_19014d0:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x19014d8ull; f_1900f04(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1902008(c));
}
void f_19014ec(Cpu *c) {
    FN_ENTER(0x19014ecull);
L_19014ec:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1901500ull; f_19013dc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1901510(Cpu *c) {
    FN_ENTER(0x1901510ull);
L_1901510:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x190151cull; f_1993cd8(c);
    g_ldp64_d(c, 0x4ffddu);
    TAIL_CALL(f_19940d8(c));
}
void f_1901524(Cpu *c) {
    FN_ENTER(0x1901524ull);
L_1901524:;
    TAIL_CALL(f_1993fb8(c));
}
void f_1901528(Cpu *c) {
    FN_ENTER(0x1901528ull);
L_1901528:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0xce68u);
    if ((uint32_t)c->x[8] == 0) { goto L_1901548; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_1901568;
L_1901548:;
    g_ld64_u(c, 0x6a60u);
    c->x[30] = 0x1901550ull; f_1994878(c);
    g_ld64_u(c, 0x6a68u);
    g_st32_u(c, 0xca68u);
    g_ld32_u(c, 0xce68u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    if ((uint32_t)c->x[8] != 0) { goto L_1901568; }
    g_st32_u(c, 0xce60u);
L_1901568:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1901574(Cpu *c) {
    FN_ENTER(0x1901574ull);
L_1901574:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0xce68u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x4u);
    g_addsub_is(c, 0x891fu);
    if (COND_EQ(c)) { goto L_19015a4; }
    g_ld64_u(c, 0x6a60u);
    c->x[30] = 0x190159cull; f_1994a78(c);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0xce68u);
L_19015a4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_19015b0(Cpu *c) {
    FN_ENTER(0x19015b0ull);
L_19015b0:;
    g_ld64_u(c, 0x7000u);
    return;
}
void f_19015b8(Cpu *c) {
    FN_ENTER(0x19015b8ull);
L_19015b8:;
    g_ld32_u(c, 0xcc08u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_st32_u(c, 0xe801u);
    g_addsub_is(c, 0x291fu);
    if (COND_HI(c)) { goto L_19015d4; }
    g_ld64_u(c, 0x6800u);
    TAIL_CALL(f_1994898(c));
L_19015d4:;
    return;
}
void f_19015d8(Cpu *c) {
    FN_ENTER(0x19015d8ull);
L_19015d8:;
    g_ld32_u(c, 0xe800u);
    return;
}
void f_19015e0(Cpu *c) {
    FN_ENTER(0x19015e0ull);
L_19015e0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld32_u(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x19015f8ull; f_1994da8(c);
    g_ld64_u(c, 0x6a60u);
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0xffffffffu);
    g_mov64(c, 0x282u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1994888(c));
}
void f_1901610(Cpu *c) {
    FN_ENTER(0x1901610ull);
L_1901610:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fdc80u);
    g_addi64(c, 0x10109u);
    g_ld64_r(c, 8, 0x25fdc88u);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x269u);
    g_ld64_u(c, 0x109u);
    g_addsub_rs(c, 0x1cd3fu);
    if (COND_NE(c)) { goto L_1901664; }
    g_st64_u(c, 0x11fu);
    g_ld64_r(c, 20, 0x25fca20u);
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1901660u);
    g_st64_u(c, 0x29fu);
L_1901664:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1902008(c));
}
void f_1901674(Cpu *c) {
    FN_ENTER(0x1901674ull);
L_1901674:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fdc80u);
    g_addi64(c, 0x10109u);
    g_ld64_r(c, 8, 0x25fdc88u);
    g_mov64(c, 0x13u);
    g_st64_u(c, 0x269u);
    g_ld64_u(c, 0x109u);
    g_addsub_rs(c, 0x1cd3fu);
    if (COND_NE(c)) { goto L_19016c8; }
    g_st64_u(c, 0x11fu);
    g_ld64_r(c, 20, 0x25fca20u);
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x19016c4u);
    g_st64_u(c, 0x29fu);
L_19016c8:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x19016d0ull; f_1902008(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935d8(c));
}
void f_19016e0(Cpu *c) {
    FN_ENTER(0x19016e0ull);
L_19016e0:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 22, 0x25fca20u);
    g_ld64_u(c, 0x2d3u);
    g_mov64(c, 0x14u);
    if (c->x[19] != 0) { goto L_1901774; }
    c->x[0] = (uint32_t)(0x90u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1901710ull; f_18f6910(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_1901738; }
    c->x[8] = (uint64_t)(0ull | 0ull);
L_190171c:;
    c->x[9] = (uint64_t)(c->x[19] + c->x[8]);
    g_addi64(c, 0x6108u);
    g_st8_u(c, 0x13fu);
    g_ldst_s(c, 0x1093fu);
    g_addsub_is(c, 0x120d1fu);
    g_st8_u(c, 0x153fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_190171c; }
L_1901738:;
    g_addi64(c, 0x8275u);
    c->x[2] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x190174cull; f_1901f78(c);
    g_ld64_r(c, 8, 0x25fdc80u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x668u);
    g_ld64_r(c, 8, 0x25fdc88u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x115u);
    c->x[30] = 0x1901770ull; f_1900b44(c);
    g_st64_u(c, 0x2d3u);
L_1901774:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1901788(Cpu *c) {
    FN_ENTER(0x1901788ull);
L_1901788:;
    g_ld64_r(c, 8, 0x25fdc88u);
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_19017e8; }
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_st64_u(c, 0x11fu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x19017b4u);
    g_ld64_r(c, 20, 0x25fca20u);
    g_ld64_u(c, 0x293u);
    if (c->x[19] == 0) { goto L_19017dc; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x19017d4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x19017dcull; f_18f69d4(c);
L_19017dc:;
    g_ldp64_d(c, 0x57fddu);
    g_st64_u(c, 0x29fu);
    g_ldp64_d(c, 0x8fe74u);
L_19017e8:;
    return;
}
void f_19017ec(Cpu *c) {
    FN_ENTER(0x19017ecull);
L_19017ec:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1901810ull; f_1994838(c);
    g_mov64(c, 0x16u);
    c->x[0] = (uint32_t)(0u | 0xf0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1901820ull; f_18f6910(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_19018e8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1901830ull; f_1901f18(c);
    g_ld64_r(c, 8, 0x25fc9f8u);
    g_ld64_r(c, 10, 0x25fdc70u);
    c->x[9] = 0x1cf58e1ull;
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x30297u);
    g_mov64(c, 0x2e0u);
    g_stp64_d(c, 0x95128u);
    g_addi64(c, 0x10148u);
    g_st64_u(c, 0x288u);
    c->x[30] = 0x1901864ull; f_1900efc(c);
    g_ld64_u(c, 0x2ec8u);
    g_addi64(c, 0xb0280u);
    g_st64_u(c, 0x569fu);
    g_stp64_d(c, 0x2353ffu);
    g_st32_u(c, 0x8288u);
    g_stp64_d(c, 0x2753ffu);
    c->x[30] = 0x1901880ull; f_18fb088(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)(0u | 0x7fffffffu);
    g_mov64(c, 0x2c0u);
    g_st32_u(c, 0xba88u);
    g_st64_u(c, 0x6289u);
    g_stp32_d(c, 0x655116u);
    g_stp64_d(c, 0x3553f6u);
    g_st64_u(c, 0x729fu);
    c->x[30] = 0x19018a4ull; f_1994db8(c);
    g_st32_u(c, 0xea80u);
    c->x[1] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2a2u);
    g_st64_u(c, 0x4e94u);
    c->x[30] = 0x19018bcull; f_1900f08(c);
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x19018c8ull; f_1994dc8(c);
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0x7288u);
    c->x[9] = (uint64_t)(0x25fd000ull);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0x64929u);
    g_st32_u(c, 0x8288u);
    g_addi64(c, 0x10128u);
    g_st64_u(c, 0x288u);
L_19018e8:;
    g_ld32_u(c, 0x8a60u);
    g_mov64(c, 0x281u);
    g_st64_u(c, 0x4274u);
    { uint32_t _tp = LD32((uint32_t)c->tpidrro + 0x1f8u); ST64(_tp + 0x80u + ((uint32_t)c->x[0] << 3), c->x[1]); }
    g_ld64_r(c, 8, 0x25fcac0u);
    g_ld32_u(c, 0x113u);
    c->x[0] = (uint64_t)rt_current_core(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    { uint32_t _tp = LD32((uint32_t)c->tpidrro + 0x1f8u); ST64(_tp + 0x80u + ((uint32_t)c->x[0] << 3), c->x[1]); }
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1901930(Cpu *c) {
    FN_ENTER(0x1901930ull);
L_1901930:;
    g_ld64_r(c, 8, 0x25fdc90u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0xcc08u);
    TAIL_CALL(f_19013dc(c));
}
void f_190194c(Cpu *c) {
    FN_ENTER(0x190194cull);
L_190194c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fdc90u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0xce68u);
    c->x[30] = 0x1901978ull; f_19013dc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_1901988(Cpu *c) {
    FN_ENTER(0x1901988ull);
L_1901988:;
    return;
}
void f_190198c(Cpu *c) {
    FN_ENTER(0x190198cull);
L_190198c:;
    return;
}
void f_1901990(Cpu *c) {
    FN_ENTER(0x1901990ull);
L_1901990:;
    return;
}
void f_1901994(Cpu *c) {
    FN_ENTER(0x1901994ull);
L_1901994:;
    return;
}
void f_1901998(Cpu *c) {
    FN_ENTER(0x1901998ull);
L_1901998:;
    return;
}
void f_190199c(Cpu *c) {
    FN_ENTER(0x190199cull);
L_190199c:;
    return;
}
void f_19019a0(Cpu *c) {
    FN_ENTER(0x19019a0ull);
L_19019a0:;
    c->x[8] = (uint64_t)(0x1cf5000ull);
    c->x[9] = (uint64_t)(0x1cf5000ull);
    g_addi64(c, 0x933108u);
    g_addi64(c, 0x8f2129u);
    (void)(logic32(c, (uint32_t)c->x[3] & 0x1u));
    g_csel(c, 0x8a128u);
    c->x[9] = (uint64_t)(0ull | 0xaaaaaaaaaaaaaaaaull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0xaaabull);
    c->x[9] = (uint64_t)(umulh64(c->x[2], c->x[9]));
    c->x[9] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    c->x[10] = (uint64_t)(c->x[9] + (c->x[9] << 1));
    c->x[9] = (uint64_t)(c->x[2] - c->x[10]);
    if (c->x[10] == 0) { goto L_1901a48; }
    c->x[11] = (uint64_t)(0ull | 0ull);
L_19019d8:;
    c->x[13] = (uint64_t)(c->x[1] + c->x[11]);
    g_addi64(c, 0x316bu);
    g_ld8_u(c, 0x1acu);
    c->x[12] = (uint64_t)(ROR64(c->x[12], 2) & 0x3fffffffffffffffull);
    g_ldst_x(c, 0x1a310cu);
    g_st8_u(c, 0xcu);
    g_ld8_u(c, 0x5acu);
    g_ld8_u(c, 0x1aeu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[12], 4) & 0xfffffffu);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffffffc0u) | ((((uint32_t)c->x[12] & 0xffffffcfu) | (ROR32((uint32_t)c->x[14], 28) & 0x30u)) & 0x3fu));
    g_addsub_rs(c, 0x1a97fu);
    g_ldst_x(c, 0x12310cu);
    g_st8_u(c, 0x40cu);
    g_ld8_u(c, 0x9acu);
    g_ld8_u(c, 0x5aeu);
    c->x[15] = (uint32_t)(ROR32((uint32_t)c->x[12], 6) & 0x3ffffffu);
    g_addi64(c, 0x400cu);
    c->x[15] = (uint32_t)(((uint32_t)c->x[15] & 0xffffffc0u) | ((((uint32_t)c->x[15] & 0xffffffc3u) | (ROR32((uint32_t)c->x[14], 30) & 0x3cu)) & 0x3fu));
    g_ldst_x(c, 0x123d0eu);
    g_st8_u(c, 0x80eu);
    g_ld8_u(c, 0x9adu);
    c->x[13] = (uint64_t)(c->x[13] & 0x3full);
    g_ldst_x(c, 0x1a350du);
    g_st8_u(c, 0xc0du);
    g_mov64(c, 0x180u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_19019d8; }
    c->x[1] = (uint64_t)(c->x[1] + c->x[11]);
    g_mov64(c, 0x180u);
L_1901a48:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x3u);
    g_addsub_is(c, 0x293fu);
    if (COND_EQ(c)) { goto L_1901a9c; }
    g_addsub_is(c, 0x493fu);
    if (COND_NE(c)) { goto L_1901ac8; }
    g_ld8_u(c, 0x29u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 2) & 0x3fffffffffffffffull);
    g_ldst_x(c, 0x1a2509u);
    g_st8_u(c, 0x9u);
    g_ld8_u(c, 0x42au);
    g_ld8_u(c, 0x29u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 4) & 0xfffffffu);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffffffc0u) | ((((uint32_t)c->x[10] & 0xffffffcfu) | (ROR32((uint32_t)c->x[9], 28) & 0x30u)) & 0x3fu));
    g_ldst_x(c, 0x122909u);
    g_st8_u(c, 0x409u);
    g_ld8_u(c, 0x429u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 62) & 0x3cull);
    g_ldst_x(c, 0x1a2508u);
    g_st8_u(c, 0x808u);
    c->x[8] = (uint32_t)(0x3du);
    goto L_1901ac4;
L_1901a9c:;
    g_ld8_u(c, 0x29u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 2) & 0x3fffffffffffffffull);
    g_ldst_x(c, 0x1a2509u);
    g_st8_u(c, 0x9u);
    g_ld8_u(c, 0x29u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 60) & 0x30ull);
    g_ldst_x(c, 0x1a2508u);
    g_st8_u(c, 0x408u);
    c->x[8] = (uint32_t)(0x3du);
    g_st8_u(c, 0x808u);
L_1901ac4:;
    g_st8_u(c, 0xc08u);
L_1901ac8:;
    return;
}
void f_1901acc(Cpu *c) {
    FN_ENTER(0x1901accull);
L_1901acc:;
    if (c->x[3] == 0) { goto L_1901d74; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
L_1901ad8:;
    g_ld8_u(c, 0x4au);
    g_addsub_is(c, 0x3e95fu);
    if (COND_HI(c)) { goto L_1901b14; }
    g_addi64(c, 0x112bu);
    g_addsub_rs(c, 0x18d7fu);
    if (COND_CS(c)) { goto L_1901d98; }
    g_addi64(c, 0x104au);
    g_ld8_u(c, 0x14cu);
    g_addsub_is(c, 0x3e99fu);
    if (COND_HI(c)) { goto L_1901b1c; }
    g_addi64(c, 0x212bu);
    g_addsub_rs(c, 0x18d7fu);
    if (COND_CS(c)) { goto L_1901da8; }
    g_addi64(c, 0x204au);
    goto L_1901b1c;
L_1901b14:;
    g_mov64(c, 0x12bu);
    g_mov64(c, 0x4au);
L_1901b1c:;
    g_addi64(c, 0x4169u);
    g_addsub_rs(c, 0x18d3fu);
    if (COND_HI(c)) { goto L_1901d88; }
    g_ld8_u(c, 0x14cu);
    c->x[11] = (uint32_t)((uint32_t)c->x[12] - 0x41u);
    g_addsub_is(c, 0x3497fu);
    if (COND_CC(c)) { goto L_1901b9c; }
    c->x[11] = (uint32_t)((uint32_t)c->x[12] - 0x61u);
    g_addsub_is(c, 0x3297fu);
    if (COND_HI(c)) { goto L_1901b4c; }
    c->x[11] = (uint32_t)((uint32_t)c->x[12] - 0x47u);
    goto L_1901b9c;
L_1901b4c:;
    c->x[11] = (uint32_t)((uint32_t)c->x[12] - 0x30u);
    g_addsub_is(c, 0x1297fu);
    if (COND_HI(c)) { goto L_1901b60; }
    c->x[11] = (uint32_t)((uint32_t)c->x[12] + 0x4u);
    goto L_1901b9c;
L_1901b60:;
    g_addsub_is(c, 0x5c99fu);
    if (COND_GT(c)) { goto L_1901b80; }
    c->x[11] = (uint32_t)(0u | 0x3eu);
    g_addsub_is(c, 0x5699fu);
    if (COND_EQ(c)) { goto L_1901b9c; }
    g_addsub_is(c, 0x5a99fu);
    if (COND_EQ(c)) { goto L_1901b9c; }
    goto L_1901b98;
L_1901b80:;
    g_addsub_is(c, 0xbe99fu);
    if (COND_EQ(c)) { goto L_1901b90; }
    g_addsub_is(c, 0x5e99fu);
    if (COND_NE(c)) { goto L_1901b98; }
L_1901b90:;
    c->x[11] = (uint32_t)(0u | 0x3fu);
    goto L_1901b9c;
L_1901b98:;
    c->x[11] = (uint32_t)(0u | 0x40u);
L_1901b9c:;
    g_ld8_u(c, 0x54du);
    c->x[12] = (uint32_t)((uint32_t)c->x[13] - 0x41u);
    g_addsub_is(c, 0x3499fu);
    if (COND_CC(c)) { goto L_1901c10; }
    c->x[12] = (uint32_t)((uint32_t)c->x[13] - 0x61u);
    g_addsub_is(c, 0x3299fu);
    if (COND_HI(c)) { goto L_1901bc0; }
    c->x[12] = (uint32_t)((uint32_t)c->x[13] - 0x47u);
    goto L_1901c10;
L_1901bc0:;
    c->x[12] = (uint32_t)((uint32_t)c->x[13] - 0x30u);
    g_addsub_is(c, 0x1299fu);
    if (COND_HI(c)) { goto L_1901bd4; }
    c->x[12] = (uint32_t)((uint32_t)c->x[13] + 0x4u);
    goto L_1901c10;
L_1901bd4:;
    g_addsub_is(c, 0x5c9bfu);
    if (COND_GT(c)) { goto L_1901bf4; }
    c->x[12] = (uint32_t)(0u | 0x3eu);
    g_addsub_is(c, 0x569bfu);
    if (COND_EQ(c)) { goto L_1901c10; }
    g_addsub_is(c, 0x5a9bfu);
    if (COND_EQ(c)) { goto L_1901c10; }
    goto L_1901c0c;
L_1901bf4:;
    g_addsub_is(c, 0xbe9bfu);
    if (COND_EQ(c)) { goto L_1901c04; }
    g_addsub_is(c, 0x5e9bfu);
    if (COND_NE(c)) { goto L_1901c0c; }
L_1901c04:;
    c->x[12] = (uint32_t)(0u | 0x3fu);
    goto L_1901c10;
L_1901c0c:;
    c->x[12] = (uint32_t)(0u | 0x40u);
L_1901c10:;
    g_ld8_u(c, 0x94eu);
    c->x[13] = (uint32_t)((uint32_t)c->x[14] - 0x41u);
    g_addsub_is(c, 0x349bfu);
    if (COND_CC(c)) { goto L_1901c84; }
    c->x[13] = (uint32_t)((uint32_t)c->x[14] - 0x61u);
    g_addsub_is(c, 0x329bfu);
    if (COND_HI(c)) { goto L_1901c34; }
    c->x[13] = (uint32_t)((uint32_t)c->x[14] - 0x47u);
    goto L_1901c84;
L_1901c34:;
    c->x[13] = (uint32_t)((uint32_t)c->x[14] - 0x30u);
    g_addsub_is(c, 0x129bfu);
    if (COND_HI(c)) { goto L_1901c48; }
    c->x[13] = (uint32_t)((uint32_t)c->x[14] + 0x4u);
    goto L_1901c84;
L_1901c48:;
    g_addsub_is(c, 0x5c9dfu);
    if (COND_GT(c)) { goto L_1901c68; }
    c->x[13] = (uint32_t)(0u | 0x3eu);
    g_addsub_is(c, 0x569dfu);
    if (COND_EQ(c)) { goto L_1901c84; }
    g_addsub_is(c, 0x5a9dfu);
    if (COND_EQ(c)) { goto L_1901c84; }
    goto L_1901c80;
L_1901c68:;
    g_addsub_is(c, 0xbe9dfu);
    if (COND_EQ(c)) { goto L_1901c78; }
    g_addsub_is(c, 0x5e9dfu);
    if (COND_NE(c)) { goto L_1901c80; }
L_1901c78:;
    c->x[13] = (uint32_t)(0u | 0x3fu);
    goto L_1901c84;
L_1901c80:;
    c->x[13] = (uint32_t)(0u | 0x40u);
L_1901c84:;
    g_ld8_u(c, 0xd4fu);
    c->x[14] = (uint32_t)((uint32_t)c->x[15] - 0x41u);
    g_addsub_is(c, 0x349dfu);
    if (COND_CC(c)) { goto L_1901cf8; }
    c->x[14] = (uint32_t)((uint32_t)c->x[15] - 0x61u);
    g_addsub_is(c, 0x329dfu);
    if (COND_HI(c)) { goto L_1901ca8; }
    c->x[14] = (uint32_t)((uint32_t)c->x[15] - 0x47u);
    goto L_1901cf8;
L_1901ca8:;
    c->x[14] = (uint32_t)((uint32_t)c->x[15] - 0x30u);
    g_addsub_is(c, 0x129dfu);
    if (COND_HI(c)) { goto L_1901cbc; }
    c->x[14] = (uint32_t)((uint32_t)c->x[15] + 0x4u);
    goto L_1901cf8;
L_1901cbc:;
    g_addsub_is(c, 0x5c9ffu);
    if (COND_GT(c)) { goto L_1901cdc; }
    c->x[14] = (uint32_t)(0u | 0x3eu);
    g_addsub_is(c, 0x569ffu);
    if (COND_EQ(c)) { goto L_1901cf8; }
    g_addsub_is(c, 0x5a9ffu);
    if (COND_EQ(c)) { goto L_1901cf8; }
    goto L_1901cf4;
L_1901cdc:;
    g_addsub_is(c, 0xbe9ffu);
    if (COND_EQ(c)) { goto L_1901cec; }
    g_addsub_is(c, 0x5e9ffu);
    if (COND_NE(c)) { goto L_1901cf4; }
L_1901cec:;
    c->x[14] = (uint32_t)(0u | 0x3fu);
    goto L_1901cf8;
L_1901cf4:;
    c->x[14] = (uint32_t)(0u | 0x40u);
L_1901cf8:;
    g_addsub_rs(c, 0x1851fu);
    if (COND_CS(c)) { goto L_1901d90; }
    c->x[15] = (uint32_t)((uint32_t)c->x[12] & 0x3fu);
    c->x[12] = (uint32_t)((uint32_t)c->x[13] & 0x7fu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[15], 4) & 0xfffffffu);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] | ((uint32_t)c->x[11] << 2));
    g_addi64(c, 0x110bu);
    g_addsub_is(c, 0x7e99fu);
    g_ldst_x(c, 0x18200du);
    if (COND_HI(c)) { goto L_1901d60; }
    g_addsub_rs(c, 0x1857fu);
    if (COND_CS(c)) { goto L_1901da0; }
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[12], 2) & 0x3fffffffu);
    c->x[15] = (uint32_t)((uint32_t)c->x[13] | ((uint32_t)c->x[15] << 4));
    c->x[14] = (uint32_t)((uint32_t)c->x[14] & 0x7fu);
    g_addi64(c, 0x210du);
    g_addsub_is(c, 0x7e9dfu);
    g_ldst_x(c, 0x182c0fu);
    if (COND_HI(c)) { goto L_1901d5c; }
    g_addsub_rs(c, 0x185bfu);
    if (COND_CS(c)) { goto L_1901db0; }
    c->x[12] = (uint32_t)((uint32_t)c->x[14] | ((uint32_t)c->x[12] << 6));
    g_addi64(c, 0x310bu);
    g_ldst_x(c, 0x18340cu);
    goto L_1901d60;
L_1901d5c:;
    g_mov64(c, 0x1abu);
L_1901d60:;
    g_addsub_rs(c, 0x18d3fu);
    g_addi64(c, 0x4142u);
    g_mov64(c, 0x168u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1901ad8; }
    goto L_1901d78;
L_1901d74:;
    c->x[11] = (uint64_t)(0ull | 0ull);
L_1901d78:;
    if (c->x[4] == 0) { goto L_1901d80; }
    g_st64_u(c, 0x8bu);
L_1901d80:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_1901d88:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_1901d90:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_1901d98:;
    g_mov64(c, 0x10bu);
    __asm__ volatile("" ::: "memory"); goto L_1901d78;
L_1901da0:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_1901da8:;
    g_mov64(c, 0x10bu);
    __asm__ volatile("" ::: "memory"); goto L_1901d78;
L_1901db0:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1901db8(Cpu *c) {
    FN_ENTER(0x1901db8ull);
L_1901db8:;
    g_ld64_u(c, 0x408u);
    g_st64_u(c, 0x401u);
    g_stp64_d(c, 0x10500u);
    if (c->x[8] == 0) { goto L_1901dcc; }
    g_st64_u(c, 0x101u);
L_1901dcc:;
    return;
}
void f_1901dd0(Cpu *c) {
    FN_ENTER(0x1901dd0ull);
L_1901dd0:;
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x1u);
    g_stp64_d(c, 0x10408u);
    if (c->x[8] == 0) { goto L_1901de4; }
    g_st64_u(c, 0x501u);
L_1901de4:;
    return;
}
void f_1901de8(Cpu *c) {
    FN_ENTER(0x1901de8ull);
L_1901de8:;
    g_ld64_u(c, 0x8u);
    if (c->x[8] == 0) { goto L_1901df8; }
    g_ld64_u(c, 0x409u);
    g_st64_u(c, 0x509u);
L_1901df8:;
    g_ld64_u(c, 0x409u);
    if (c->x[9] == 0) { goto L_1901e04; }
    g_st64_u(c, 0x128u);
L_1901e04:;
    g_stp64_d(c, 0x103ffu);
    return;
}
void f_1901e0c(Cpu *c) {
    FN_ENTER(0x1901e0cull);
L_1901e0c:;
    g_ld64_u(c, 0x408u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_1901e2c; }
L_1901e18:;
    g_ld64_u(c, 0x509u);
    g_stp64_d(c, 0x123ffu);
    g_addsub_rs(c, 0x1813fu);
    g_mov64(c, 0x128u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1901e18; }
L_1901e2c:;
    g_st32_u(c, 0x101fu);
    g_stp64_d(c, 0x10000u);
    return;
}
void f_1901e38(Cpu *c) {
    FN_ENTER(0x1901e38ull);
L_1901e38:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    g_ld32_u(c, 0x1288u);
    g_mov64(c, 0x53u);
    g_addsub_is(c, 0x491fu);
    if (COND_LT(c)) { goto L_1901f00; }
    g_ld64_u(c, 0x688u);
    g_ld64_u(c, 0x516u);
    g_addsub_rs(c, 0x1d2dfu);
    if (COND_EQ(c)) { goto L_1901f00; }
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[1]);
    c->x[23] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
L_1901e7c:;
    g_ldp64_d(c, 0x15b19u);
    c->x[21] = (uint64_t)(c->x[22] + c->x[23]);
    g_mov64(c, 0x2a1u);
    c->x[0] = (uint64_t)(c->x[25] + c->x[23]);
    rt_blr(c, 19, 0x1901e90u);
    g_addsub_is(c, 0x281fu);
    if (COND_LT(c)) { goto L_1901ef4; }
L_1901e98:;
    g_ld64_u(c, 0x339u);
    g_addsub_rs(c, 0x1d33fu);
    g_mov64(c, 0x288u);
    if (COND_EQ(c)) { goto L_1901ec0; }
    c->x[0] = (uint64_t)(c->x[25] + c->x[23]);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 19, 0x1901eb4u);
    g_addsub_is(c, 0x81fu);
    g_mov64(c, 0x328u);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_1901e98; }
L_1901ec0:;
    g_ld64_u(c, 0x2c9u);
    if (c->x[9] == 0) { goto L_1901ed0; }
    g_ld64_u(c, 0x6cau);
    g_st64_u(c, 0x52au);
L_1901ed0:;
    g_ld64_u(c, 0x6cau);
    if (c->x[10] == 0) { goto L_1901edc; }
    g_st64_u(c, 0x149u);
L_1901edc:;
    g_st64_u(c, 0x6dfu);
    g_ld64_u(c, 0x509u);
    g_st64_u(c, 0x516u);
    g_stp64_d(c, 0x15928u);
    if (c->x[9] == 0) { goto L_1901ef4; }
    g_st64_u(c, 0x136u);
L_1901ef4:;
    g_addsub_rs(c, 0x1d31fu);
    g_mov64(c, 0x316u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1901e7c; }
L_1901f00:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_1901f18(Cpu *c) {
    FN_ENTER(0x1901f18ull);
L_1901f18:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fdc98u);
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x54fffu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x14fe8u);
    g_ld64_r(c, 8, 0x25fdb10u);
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_1901f6c; }
    g_mov64(c, 0x261u);
    c->x[30] = 0x1901f54ull; f_18fad4c(c);
    g_st64_u(c, 0x660u);
    if (c->x[0] == 0) { goto L_1901f6c; }
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x261u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18f9c88(c));
L_1901f6c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1901f78(Cpu *c) {
    FN_ENTER(0x1901f78ull);
L_1901f78:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fdc98u);
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x54fffu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x14c28u);
    if (c->x[1] == 0) { goto L_1901fb4; }
    g_mov64(c, 0x20u);
L_1901fa4:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x261u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18f9c88(c));
L_1901fb4:;
    g_addsub_is(c, 0x485fu);
    if (COND_CS(c)) { goto L_1901fd8; }
    g_ld64_r(c, 8, 0x25fdb10u);
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_1901ffc; }
    g_mov64(c, 0x261u);
    c->x[30] = 0x1901fd4ull; f_18fad4c(c);
    goto L_1901ff4;
L_1901fd8:;
    g_addsub_is(c, 0x685fu);
    if (COND_NE(c)) { goto L_1901ffc; }
    g_ld64_r(c, 8, 0x25fdb10u);
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_1901ffc; }
    c->x[30] = 0x1901ff4ull; f_18fb060(c);
L_1901ff4:;
    g_st64_u(c, 0x660u);
    if (c->x[0] != 0) { __asm__ volatile("" ::: "memory"); goto L_1901fa4; }
L_1901ffc:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1902008(Cpu *c) {
    FN_ENTER(0x1902008ull);
L_1902008:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fd000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x64d08u);
    g_ld64_u(c, 0x660u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1902040; }
    g_addsub_is(c, 0x2c1fu);
    if (COND_EQ(c)) { goto L_1902048; }
    g_mov64(c, 0x261u);
    c->x[30] = 0x1902040ull; f_18f9d00(c);
L_1902040:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x668u);
L_1902048:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1902054(Cpu *c) {
    FN_ENTER(0x1902054ull);
L_1902054:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fd000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x64d08u);
    g_ld64_u(c, 0x660u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_190208c; }
    g_addsub_is(c, 0x2c1fu);
    if (COND_EQ(c)) { goto L_1902094; }
    g_mov64(c, 0x261u);
    c->x[30] = 0x190208cull; f_18f9d00(c);
L_190208c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x668u);
L_1902094:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_19020a4(Cpu *c) {
    FN_ENTER(0x19020a4ull);
L_19020a4:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[21] = (uint32_t)(0x10000u);
    g_mov64(c, 0x113u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0xc02u);
    c->x[30] = 0x19020c8ull; f_19022b0(c);
    c->x[30] = 0x19020ccull; f_1881208(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_19020e8; }
    c->x[20] = (uint64_t)(0x2e82000ull);
    g_ld8_u(c, 0x330288u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_19020f4; }
    g_st32_u(c, 0x275u);
    goto L_1902138;
L_19020e8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x6u);
    g_st32_u(c, 0x268u);
    goto L_1902138;
L_19020f4:;
    g_ld64_r(c, 8, 0x25fc9f8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    c->x[8] = 0x1cf5974ull;
    c->x[0] = (uint32_t)(0u | 0x3u);
    g_addi64(c, 0x3e2u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x1902120ull; f_18816e4(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x330288u);
    g_addi64(c, 0x3e8u);
    c->x[0] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x1902134ull; f_1885d2c(c);
    g_st32_u(c, 0x27fu);
L_1902138:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_190214c(Cpu *c) {
    FN_ENTER(0x190214cull);
L_190214c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = (uint64_t)(0x2e82000ull);
    g_ld8_u(c, 0x330268u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_19021b0; }
    c->x[20] = 0x2e82cc0ull;
    g_ld8_u(c, 0x688u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1902198; }
    c->x[30] = 0x1902184ull; f_18817f0(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x1902190u);
    c->x[30] = 0x1902194ull; f_188183c(c);
    g_st8_u(c, 0x69fu);
L_1902198:;
    c->x[0] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x19021a0ull; f_188175c(c);
    g_addi64(c, 0x83e8u);
    c->x[0] = (uint32_t)(0u | 0x3u);
    g_st8_u(c, 0x33027fu);
    c->x[30] = 0x19021b0ull; f_1885de4(c);
L_19021b0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_19021c0(Cpu *c) {
    FN_ENTER(0x19021c0ull);
L_19021c0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[9] = (uint64_t)(0x2e82000ull);
    g_ld8_u(c, 0x330129u);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_1902214; }
    c->x[20] = 0x2e82cc0ull;
    g_ld8_u(c, 0x689u);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_1902218; }
    c->x[30] = 0x19021f8ull; f_18817f0(c);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x1902204u);
    c->x[30] = 0x1902208ull; f_188183c(c);
    g_st8_u(c, 0x69fu);
    g_st32_u(c, 0x27fu);
    goto L_190221c;
L_1902214:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x4u);
L_1902218:;
    g_st32_u(c, 0x268u);
L_190221c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1902228(Cpu *c) {
    FN_ENTER(0x1902228ull);
L_1902228:;
    c->x[8] = (uint64_t)(0x2e82000ull);
    g_ld8_u(c, 0x330100u);
    return;
}
void f_1902234(Cpu *c) {
    FN_ENTER(0x1902234ull);
L_1902234:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[9] = (uint64_t)(0x2e82000ull);
    g_ld8_u(c, 0x330129u);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_1902274; }
    c->x[9] = 0x2e82cc0ull;
    g_ld8_u(c, 0x52au);
    g_addsub_is(c, 0x295fu);
    if (COND_NE(c)) { goto L_1902280; }
    g_st32_u(c, 0x268u);
    goto L_1902294;
L_1902274:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x4u);
    g_st32_u(c, 0x268u);
    goto L_1902294;
L_1902280:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | 0x3u);
    g_st8_u(c, 0x528u);
    c->x[30] = 0x1902290ull; f_188180c(c);
    g_st32_u(c, 0x27fu);
L_1902294:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_19022a0(Cpu *c) {
    FN_ENTER(0x19022a0ull);
L_19022a0:;
    c->x[8] = 0x2e82cc0ull;
    g_ld8_u(c, 0x500u);
    return;
}
void f_19022b0(Cpu *c) {
    FN_ENTER(0x19022b0ull);
L_19022b0:;
    c->x[0] = 0x1ede6c8ull;
    TAIL_CALL(f_1994b18(c));
}
void f_19022bc(Cpu *c) {
    FN_ENTER(0x19022bcull);
L_19022bc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x19022d0ull; f_19069cc(c);
    g_ld64_r(c, 8, 0x25fdca0u);
    g_st32_u(c, 0x627fu);
    g_ld64_r(c, 9, 0x25fdca8u);
    g_st8_u(c, 0x2927fu);
    g_st32_u(c, 0x22a7fu);
    g_st16_u(c, 0x45a7fu);
    g_addi64(c, 0x10129u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x64260u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x268u);
    g_stp64_d(c, 0x154fe9u);
    hle_memset(c);
    g_addi64(c, 0xa5260u);
    c->x[2] = (uint32_t)(0u | 0x180u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_st8_u(c, 0x8c27fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1902330(Cpu *c) {
    FN_ENTER(0x1902330ull);
L_1902330:;
    TAIL_CALL(f_1906a64(c));
}
void f_1902334(Cpu *c) {
    FN_ENTER(0x1902334ull);
L_1902334:;
    return;
}
void f_1902338(Cpu *c) {
    FN_ENTER(0x1902338ull);
L_1902338:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x190234cull; f_1906a64(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_190235c(Cpu *c) {
    FN_ENTER(0x190235cull);
L_190235c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1902370ull; f_1906aac(c);
    g_addi64(c, 0x64260u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x2e7fu);
    g_st32_u(c, 0x627fu);
    hle_memset(c);
    g_addi64(c, 0xa5260u);
    c->x[2] = (uint32_t)(0u | 0x180u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x2927fu);
    hle_memset(c);
    g_st32_u(c, 0x22a7fu);
    g_st16_u(c, 0x45a7fu);
    g_st8_u(c, 0x8c27fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_19023b4(Cpu *c) {
    FN_ENTER(0x19023b4ull);
L_19023b4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x15u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    if (c->x[1] == 0) { goto L_19023ec; }
    c->x[9] = (uint32_t)((uint32_t)c->x[20] - 0x10u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffu);
    g_addsub_is(c, 0x6293fu);
    if (COND_CC(c)) { goto L_19023f4; }
L_19023ec:;
    g_st32_u(c, 0x268u);
    goto L_1902408;
L_19023f4:;
    g_addi64(c, 0x642a0u);
    c->x[2] = (uint32_t)((uint32_t)c->x[20] & 0xffu);
    hle_memcpy(c);
    g_st8_u(c, 0x292b4u);
    g_st32_u(c, 0x27fu);
L_1902408:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1902418(Cpu *c) {
    FN_ENTER(0x1902418ull);
L_1902418:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    if (c->x[1] == 0) { goto L_1902448; }
    g_addsub_is(c, 0x2daabfu);
    if (COND_CC(c)) { goto L_1902450; }
L_1902448:;
    g_st32_u(c, 0x268u);
    goto L_190246c;
L_1902450:;
    g_addi64(c, 0xa5280u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    hle_memcpy(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x22a95u);
    g_st8_u(c, 0x8c288u);
    g_st32_u(c, 0x27fu);
L_190246c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_190247c(Cpu *c) {
    FN_ENTER(0x190247cull);
L_190247c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc04u);
    if (c->x[1] == 0) { goto L_19024b4; }
    g_ld32_u(c, 0x22802u);
    if ((uint32_t)c->x[2] == 0) { goto L_19024c0; }
    g_addsub_rs(c, 0x1245fu);
    if (COND_LS(c)) { goto L_19024cc; }
    g_st32_u(c, 0x268u);
    goto L_19024e0;
L_19024b4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x3u);
    g_st32_u(c, 0x268u);
    goto L_19024e0;
L_19024c0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x4u);
    g_st32_u(c, 0x268u);
    goto L_19024e0;
L_19024cc:;
    g_addi64(c, 0xa5008u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    hle_memcpy(c);
    g_st32_u(c, 0x27fu);
L_19024e0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_19024ec(Cpu *c) {
    FN_ENTER(0x19024ecull);
L_19024ec:;
    g_ld32_u(c, 0x22800u);
    return;
}
void f_19024f4(Cpu *c) {
    FN_ENTER(0x19024f4ull);
L_19024f4:;
    g_ld8_u(c, 0x8c000u);
    return;
}
void f_19024fc(Cpu *c) {
    FN_ENTER(0x19024fcull);
L_19024fc:;
    return;
}
void f_1902500(Cpu *c) {
    FN_ENTER(0x1902500ull);
L_1902500:;
    g_st16_u(c, 0x1801u);
    g_st16_u(c, 0xc401u);
    return;
}
void f_190250c(Cpu *c) {
    FN_ENTER(0x190250cull);
L_190250c:;
    g_addi64(c, 0x50000u);
    return;
}
void f_1902514(Cpu *c) {
    FN_ENTER(0x1902514ull);
L_1902514:;
    TAIL_CALL(f_18819e4(c));
}
void f_1902518(Cpu *c) {
    FN_ENTER(0x1902518ull);
L_1902518:;
    g_addi64(c, 0x55000u);
    return;
}
void f_1902520(Cpu *c) {
    FN_ENTER(0x1902520ull);
L_1902520:;
    g_ld32_u(c, 0x1d800u);
    return;
}
void f_1902528(Cpu *c) {
    FN_ENTER(0x1902528ull);
L_1902528:;
    g_ld32_u(c, 0x1d808u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[1]);
    g_st32_u(c, 0x1d808u);
    return;
}
void f_1902538(Cpu *c) {
    FN_ENTER(0x1902538ull);
L_1902538:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x7fu);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1902558ull; f_19948a8(c);
    c->x[19] = 0x2e82cd8ull;
    g_st32_u(c, 0x260u);
    c->x[0] = (uint32_t)(0u | 0xffu);
    c->x[1] = (uint32_t)(0u | 0xffu);
    c->x[2] = (uint32_t)(0u | 0xffu);
    c->x[3] = (uint32_t)(0u | 0xffu);
    c->x[30] = 0x1902578ull; f_19948a8(c);
    g_st32_u(c, 0x660u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1902590ull; f_19948a8(c);
    c->x[8] = (uint64_t)(0x2e82000ull);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0xcc8108u);
    c->x[10] = (uint64_t)(0x2e82000ull);
    c->x[9] = (uint32_t)(0u | 0xffffu);
    g_st16_u(c, 0x91fu);
    g_addi64(c, 0xcd014au);
    g_st32_u(c, 0x11fu);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0xa60u);
    g_st16_u(c, 0x949u);
    g_st32_u(c, 0x148u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_19025c8(Cpu *c) {
    FN_ENTER(0x19025c8ull);
L_19025c8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x19025dcull; f_1907788(c);
    g_ld64_r(c, 8, 0x25fdcb0u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x584e68u);
    g_ldp64_d(c, 0x57fddu);
    c->x[2] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(hle_memset(c));
}
void f_1902604(Cpu *c) {
    FN_ENTER(0x1902604ull);
L_1902604:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1902618ull; f_190786c(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x58260u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(hle_memset(c));
}
void f_1902630(Cpu *c) {
    FN_ENTER(0x1902630ull);
L_1902630:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x15u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    if (c->x[1] == 0) { goto L_1902668; }
    c->x[9] = (uint32_t)((uint32_t)c->x[20] - 0x10u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffu);
    g_addsub_is(c, 0x6293fu);
    if (COND_CC(c)) { goto L_1902670; }
L_1902668:;
    g_st32_u(c, 0x268u);
    goto L_1902684;
L_1902670:;
    g_addi64(c, 0x582a0u);
    c->x[2] = (uint32_t)((uint32_t)c->x[20] & 0xffu);
    hle_memcpy(c);
    g_st8_u(c, 0x5ab4u);
    g_st32_u(c, 0x27fu);
L_1902684:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1902694(Cpu *c) {
    FN_ENTER(0x1902694ull);
L_1902694:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x19026a8ull; f_1907824(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_19026b8(Cpu *c) {
    FN_ENTER(0x19026b8ull);
L_19026b8:;
    g_addi64(c, 0x58000u);
    return;
}
void f_19026c0(Cpu *c) {
    FN_ENTER(0x19026c0ull);
L_19026c0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x7fu);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x19026e0ull; f_19948a8(c);
    c->x[19] = 0x2e82cf8ull;
    g_st32_u(c, 0x260u);
    c->x[0] = (uint32_t)(0u | 0xffu);
    c->x[1] = (uint32_t)(0u | 0xffu);
    c->x[2] = (uint32_t)(0u | 0xffu);
    c->x[3] = (uint32_t)(0u | 0xffu);
    c->x[30] = 0x1902700ull; f_19948a8(c);
    g_st32_u(c, 0x660u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1902718ull; f_19948a8(c);
    c->x[8] = (uint64_t)(0x2e82000ull);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0xce8108u);
    c->x[10] = (uint64_t)(0x2e82000ull);
    c->x[9] = (uint32_t)(0u | 0xffffu);
    g_st16_u(c, 0x91fu);
    g_addi64(c, 0xcf014au);
    g_st32_u(c, 0x11fu);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0xa60u);
    g_st16_u(c, 0x949u);
    g_st32_u(c, 0x148u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1902750(Cpu *c) {
    FN_ENTER(0x1902750ull);
L_1902750:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1902764ull; f_1907990(c);
    g_ld64_r(c, 8, 0x25fdcb8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1902780(Cpu *c) {
    FN_ENTER(0x1902780ull);
L_1902780:;
    TAIL_CALL(f_19079a4(c));
}
void f_1902784(Cpu *c) {
    FN_ENTER(0x1902784ull);
L_1902784:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1902798ull; f_19079a4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_19027a8(Cpu *c) {
    FN_ENTER(0x19027a8ull);
L_19027a8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x600u);
    c->x[30] = 0x19027bcull; f_1881994(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_19027cc; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x19027ccull; f_190f578(c);
L_19027cc:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_19027dc(Cpu *c) {
    FN_ENTER(0x19027dcull);
L_19027dc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x600u);
    c->x[30] = 0x19027f0ull; f_1881994(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_1902800; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1902800ull; f_1902cc8(c);
L_1902800:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1902810(Cpu *c) {
    FN_ENTER(0x1902810ull);
L_1902810:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x113u);
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1902878; }
    g_ld8_u(c, 0xe109u);
    if ((uint32_t)c->x[9] != 0) { goto L_1902870; }
    g_addi64(c, 0x10114u);
    c->x[1] = (uint32_t)(0x82a0u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x190284cull; f_18e3074(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_190285c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x190285cull; f_190303c(c);
L_190285c:;
    c->x[2] = (uint32_t)(0x3000000u);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x3039u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1902870ull; f_18e30fc(c);
L_1902870:;
    g_st32_u(c, 0x27fu);
    goto L_1902884;
L_1902878:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x268u);
L_1902884:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1902894(Cpu *c) {
    FN_ENTER(0x1902894ull);
L_1902894:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0x7250u);
    c->x[30] = 0x19028a8ull; f_1881994(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_19028c4; }
    g_ld64_r(c, 8, 0x25fb1a0u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x19028c4ull; f_190f828(c);
L_19028c4:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_19028d4(Cpu *c) {
    FN_ENTER(0x19028d4ull);
L_19028d4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x18u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x19028ecull; f_1881994(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_1902900; }
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x1902900ull; f_1902910(c);
L_1902900:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1902910(Cpu *c) {
    FN_ENTER(0x1902910ull);
L_1902910:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_st16_u(c, 0x127fu);
    g_ld64_r(c, 8, 0x25fdcc0u);
    g_st16_u(c, 0x1661u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[20] = (uint32_t)((uint32_t)c->x[1] & 0xffffu);
    c->x[30] = 0x1902944ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x1902950ull; f_18f6910(c);
    if (c->x[0] == 0) { goto L_19029a8; }
    if ((uint32_t)c->x[20] == 0) { goto L_19029a8; }
    c->x[9] = (uint32_t)((uint32_t)c->x[20] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0x3u);
    g_addsub_is(c, 0x693fu);
    if (COND_CS(c)) { goto L_1902970; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_1902990;
L_1902970:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[20] - (uint32_t)c->x[8]);
    g_addi64(c, 0x1000bu);
L_190297c:;
    g_stp64_d(c, 0xfd2fffu);
    g_addi64(c, 0x4129u);
    g_stp64_d(c, 0x8afffu);
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_190297c; }
L_1902990:;
    if ((uint32_t)c->x[8] == 0) { goto L_19029a8; }
    c->x[9] = (uint64_t)(c->x[0] + (c->x[9] << 3));
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[8]);
L_190299c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ldst_s(c, 0x84d3fu);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_190299c; }
L_19029a8:;
    g_ld16_u(c, 0x1668u);
    g_st64_u(c, 0xa60u);
    if ((uint32_t)c->x[8] == 0) { goto L_19029f4; }
    c->x[22] = (uint32_t)(0u | 0u);
    c->x[20] = (uint32_t)(0xbe0u);
L_19029bc:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x19029c4ull; f_1881994(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_19029d4; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x19029d4ull; f_19059a8(c);
L_19029d4:;
    g_ld64_u(c, 0xa69u);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] & 0xffffu);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_ldst_x(c, 0x51a135u);
    g_ld16_u(c, 0x1669u);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] & 0xffffu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_19029bc; }
L_19029f4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1902a04(Cpu *c) {
    FN_ENTER(0x1902a04ull);
L_1902a04:;
    c->x[0] = (uint32_t)(0u | 0x18u);
    return;
}
void f_1902a0c(Cpu *c) {
    FN_ENTER(0x1902a0cull);
L_1902a0c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1902a14(Cpu *c) {
    FN_ENTER(0x1902a14ull);
L_1902a14:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_1902a1c(Cpu *c) {
    FN_ENTER(0x1902a1cull);
L_1902a1c:;
    c->x[0] = (uint32_t)(0u | 0x1cu);
    return;
}
void f_1902a24(Cpu *c) {
    FN_ENTER(0x1902a24ull);
L_1902a24:;
    c->x[0] = (uint32_t)(0x5dcu);
    return;
}
void f_1902a2c(Cpu *c) {
    FN_ENTER(0x1902a2cull);
L_1902a2c:;
    c->x[0] = (uint32_t)(0x5dcu);
    return;
}
void f_1902a34(Cpu *c) {
    FN_ENTER(0x1902a34ull);
L_1902a34:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1902a3c(Cpu *c) {
    FN_ENTER(0x1902a3cull);
L_1902a3c:;
    return;
}
void f_1902a40(Cpu *c) {
    FN_ENTER(0x1902a40ull);
L_1902a40:;
    c->x[0] = (uint32_t)(0u | 0x8u);
    return;
}
void f_1902a48(Cpu *c) {
    FN_ENTER(0x1902a48ull);
L_1902a48:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1902a50(Cpu *c) {
    FN_ENTER(0x1902a50ull);
L_1902a50:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1902a58(Cpu *c) {
    FN_ENTER(0x1902a58ull);
L_1902a58:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1902a60(Cpu *c) {
    FN_ENTER(0x1902a60ull);
L_1902a60:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_1902a68(Cpu *c) {
    FN_ENTER(0x1902a68ull);
L_1902a68:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_1902a70(Cpu *c) {
    FN_ENTER(0x1902a70ull);
L_1902a70:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fdcc0u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld16_u(c, 0x1668u);
    if ((uint32_t)c->x[8] == 0) { goto L_1902acc; }
    c->x[20] = (uint32_t)(0u | 0u);
L_1902a9c:;
    g_ld64_u(c, 0xa6au);
    c->x[9] = (uint32_t)((uint32_t)c->x[20] & 0xffffu);
    g_ldst_x(c, 0x53a540u);
    if (c->x[0] == 0) { goto L_1902abc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1902ab8u);
    g_ld16_u(c, 0x1668u);
L_1902abc:;
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[20] & 0xffffu);
    (void)(subs32(c, (uint32_t)c->x[9], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[8]))));
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1902a9c; }
L_1902acc:;
    g_ld64_u(c, 0xa73u);
    if (c->x[19] == 0) { goto L_1902aec; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1902adcull; f_18f6a20(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_18f69d4(c));
L_1902aec:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1902af8(Cpu *c) {
    FN_ENTER(0x1902af8ull);
L_1902af8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fdcc0u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld16_u(c, 0x1668u);
    if ((uint32_t)c->x[8] == 0) { goto L_1902b54; }
    c->x[20] = (uint32_t)(0u | 0u);
L_1902b24:;
    g_ld64_u(c, 0xa6au);
    c->x[9] = (uint32_t)((uint32_t)c->x[20] & 0xffffu);
    g_ldst_x(c, 0x53a540u);
    if (c->x[0] == 0) { goto L_1902b44; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1902b40u);
    g_ld16_u(c, 0x1668u);
L_1902b44:;
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[20] & 0xffffu);
    (void)(subs32(c, (uint32_t)c->x[9], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[8]))));
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1902b24; }
L_1902b54:;
    g_ld64_u(c, 0xa74u);
    if (c->x[20] == 0) { goto L_1902b6c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1902b64ull; f_18f6a20(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1902b6cull; f_18f69d4(c);
L_1902b6c:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_18819e4(c));
}
void f_1902b7c(Cpu *c) {
    FN_ENTER(0x1902b7cull);
L_1902b7c:;
    g_ld64_u(c, 0x800u);
    return;
}
void f_1902b84(Cpu *c) {
    FN_ENTER(0x1902b84ull);
L_1902b84:;
    g_ld64_u(c, 0x800u);
    return;
}
void f_1902b8c(Cpu *c) {
    FN_ENTER(0x1902b8cull);
L_1902b8c:;
    g_ld16_u(c, 0x1008u);
    g_ld64_u(c, 0x809u);
    c->x[0] = (uint64_t)(c->x[9] + (c->x[8] << 3));
    return;
}
void f_1902b9c(Cpu *c) {
    FN_ENTER(0x1902b9cull);
L_1902b9c:;
    g_ld16_u(c, 0x1008u);
    g_ld64_u(c, 0x809u);
    c->x[0] = (uint64_t)(c->x[9] + (c->x[8] << 3));
    return;
}
void f_1902bac(Cpu *c) {
    FN_ENTER(0x1902bacull);
L_1902bac:;
    g_ld16_u(c, 0x1000u);
    return;
}
void f_1902bb4(Cpu *c) {
    FN_ENTER(0x1902bb4ull);
L_1902bb4:;
    g_ld16_u(c, 0x1400u);
    return;
}
void f_1902bbc(Cpu *c) {
    FN_ENTER(0x1902bbcull);
L_1902bbc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa68u);
    g_st16_u(c, 0x127fu);
    if (c->x[8] == 0) { goto L_1902c2c; }
    g_ld16_u(c, 0x1669u);
    if ((uint32_t)c->x[9] == 0) { goto L_1902c2c; }
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x1902bf0u);
    g_ld16_u(c, 0x1668u);
    g_addsub_is(c, 0x491fu);
    if (COND_CC(c)) { goto L_1902c2c; }
    c->x[20] = (uint32_t)(0u | 0x1u);
L_1902c00:;
    g_ld64_u(c, 0xa68u);
    c->x[9] = (uint32_t)((uint32_t)c->x[20] & 0xffffu);
    g_ldst_x(c, 0x53a500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x1902c18u);
    g_ld16_u(c, 0x1669u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0xffffu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1902c00; }
L_1902c2c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1902c38(Cpu *c) {
    FN_ENTER(0x1902c38ull);
L_1902c38:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x7fu);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1902c58ull; f_19948a8(c);
    c->x[19] = 0x2e82d18ull;
    g_st32_u(c, 0x260u);
    c->x[0] = (uint32_t)(0u | 0xffu);
    c->x[1] = (uint32_t)(0u | 0xffu);
    c->x[2] = (uint32_t)(0u | 0xffu);
    c->x[3] = (uint32_t)(0u | 0xffu);
    c->x[30] = 0x1902c78ull; f_19948a8(c);
    g_st32_u(c, 0x660u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1902c90ull; f_19948a8(c);
    c->x[8] = (uint64_t)(0x2e82000ull);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0xd08108u);
    c->x[10] = (uint64_t)(0x2e82000ull);
    c->x[9] = (uint32_t)(0u | 0xffffu);
    g_st16_u(c, 0x91fu);
    g_addi64(c, 0xd1014au);
    g_st32_u(c, 0x11fu);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0xa60u);
    g_st16_u(c, 0x949u);
    g_st32_u(c, 0x148u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1902cc8(Cpu *c) {
    FN_ENTER(0x1902cc8ull);
L_1902cc8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1902cdcull; f_1907e00(c);
    g_addi64(c, 0x10260u);
    c->x[30] = 0x1902ce4ull; f_1992d2c(c);
    g_ld64_r(c, 8, 0x25fdcc8u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x58108u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0xa68u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1902d08(Cpu *c) {
    FN_ENTER(0x1902d08ull);
L_1902d08:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10260u);
    c->x[30] = 0x1902d20ull; f_1992d48(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1907e14(c));
}
void f_1902d30(Cpu *c) {
    FN_ENTER(0x1902d30ull);
L_1902d30:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x10413u);
    c->x[30] = 0x1902d44ull; f_1992d48(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1907e14(c));
}
void f_1902d54(Cpu *c) {
    FN_ENTER(0x1902d54ull);
L_1902d54:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10260u);
    c->x[30] = 0x1902d6cull; f_1992d48(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1902d74ull; f_1907e14(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_1902d84(Cpu *c) {
    FN_ENTER(0x1902d84ull);
L_1902d84:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x10413u);
    c->x[30] = 0x1902d98ull; f_1992d48(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1902da0ull; f_1907e14(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_1902db0(Cpu *c) {
    FN_ENTER(0x1902db0ull);
L_1902db0:;
    g_addi64(c, 0xf07ffu);
    g_st64_u(c, 0x5bf7u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    g_ld8_u(c, 0x6288u);
    g_mov64(c, 0x37u);
    if ((uint32_t)c->x[8] == 0) { goto L_1902e08; }
    c->x[8] = (uint64_t)(0x25fc000ull);
    g_ld32_u(c, 0x5daf5u);
    g_ld64_u(c, 0x52108u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x108u);
    g_addsub_rs(c, 0x122bfu);
    if (COND_LS(c)) { goto L_1902e10; }
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    g_st32_u(c, 0x268u);
    goto L_1902f70;
L_1902e08:;
    g_st32_u(c, 0x27fu);
    goto L_1902f70;
L_1902e10:;
    g_ld64_u(c, 0x680u);
    c->x[30] = 0x1902e18ull; f_190bc98(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1902e8c; }
    g_addi64(c, 0x287a0u);
    g_addi64(c, 0x182f6u);
    c->x[30] = 0x1902e28ull; f_1886d74(c);
    g_ld32_u(c, 0x5dee8u);
    g_addsub_is(c, 0x1fe91fu);
    if (COND_NE(c)) { goto L_1902e94; }
    g_ld64_u(c, 0x689u);
    g_ld32_u(c, 0x4129u);
    g_st64_u(c, 0xfffu);
    g_stp32_d(c, 0x137fffu);
    g_ld64_r(c, 11, 0x25fcae8u);
    g_ldst_s(c, 0x1d80ba9u);
    c->x[9] = (uint32_t)(0u | 0x80u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)(0x3039u);
    g_ldst_s(c, 0x1dc07aau);
    g_addi64(c, 0x1016bu);
    g_st32_u(c, 0x23e9u);
    g_addi64(c, 0x103e9u);
    g_st64_u(c, 0xbebu);
L_1902e70:;
    c->x[10] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x3108u);
    g_st16_u(c, 0x395fu);
    g_st8_u(c, 0x795fu);
    g_addsub_is(c, 0x102d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1902e70; }
    goto L_1902ee4;
L_1902e8c:;
    g_st32_u(c, 0x27fu);
    goto L_1902f70;
L_1902e94:;
    g_addi64(c, 0x5f02e1u);
    g_addi64(c, 0x287a0u);
    c->x[30] = 0x1902ea0ull; f_1886da0(c);
    g_st64_u(c, 0xfffu);
    g_st32_u(c, 0x27ffu);
    g_ld64_r(c, 9, 0x25fcae8u);
    g_st32_u(c, 0x2bffu);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0xbe9u);
    c->x[9] = (uint32_t)(0u | 0x80u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x23e9u);
    g_addi64(c, 0x103e9u);
L_1902ecc:;
    c->x[10] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x3108u);
    g_st16_u(c, 0x395fu);
    g_st8_u(c, 0x795fu);
    g_addsub_is(c, 0x102d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1902ecc; }
L_1902ee4:;
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x1c108u);
    g_addi64(c, 0x287a0u);
    g_addi64(c, 0x103e1u);
    g_ldst_s(c, 0x240fffu);
    g_st64_u(c, 0xfe8u);
    c->x[30] = 0x1902f00ull; f_1886dc8(c);
    g_st32_u(c, 0x13ffu);
    g_ld64_u(c, 0x1280u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x287a3u);
    g_addi64(c, 0x103e4u);
    g_mov64(c, 0x2c1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x1902f20ull; f_1992908(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1902f64; }
    g_ld8_u(c, 0x6289u);
    if ((uint32_t)c->x[9] == 0) { goto L_1902f64; }
    c->x[9] = (uint32_t)(0xc406u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_1902f64; }
    c->x[10] = (uint32_t)(0x10000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xc08u);
    g_addsub_rs(c, 0x1291fu);
    if (COND_EQ(c)) { goto L_1902f5c; }
    c->x[10] = (uint32_t)(0x10000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xc07u);
    g_addsub_rs(c, 0x1291fu);
    if (COND_NE(c)) { goto L_1902f88; }
L_1902f5c:;
    g_st32_u(c, 0x269u);
    goto L_1902f68;
L_1902f64:;
    g_st32_u(c, 0x27fu);
L_1902f68:;
    g_addi64(c, 0x287a0u);
    c->x[30] = 0x1902f70ull; f_1886db4(c);
L_1902f70:;
    g_ldp64_d(c, 0x397fddu);
    g_ld64_u(c, 0x5bf7u);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_addi64(c, 0xf03ffu);
    return;
L_1902f88:;
    g_st32_u(c, 0x268u);
    __asm__ volatile("" ::: "memory"); goto L_1902f68;
}
void f_1902f90(Cpu *c) {
    FN_ENTER(0x1902f90ull);
L_1902f90:;
    return;
}
void f_1902f94(Cpu *c) {
    FN_ENTER(0x1902f94ull);
L_1902f94:;
    g_st32_u(c, 0x11fu);
    return;
}
void f_1902f9c(Cpu *c) {
    FN_ENTER(0x1902f9cull);
L_1902f9c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_1902fa4(Cpu *c) {
    FN_ENTER(0x1902fa4ull);
L_1902fa4:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_1902fac(Cpu *c) {
    FN_ENTER(0x1902facull);
L_1902fac:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x7fu);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1902fccull; f_19948a8(c);
    c->x[19] = 0x2e82d38ull;
    g_st32_u(c, 0x260u);
    c->x[0] = (uint32_t)(0u | 0xffu);
    c->x[1] = (uint32_t)(0u | 0xffu);
    c->x[2] = (uint32_t)(0u | 0xffu);
    c->x[3] = (uint32_t)(0u | 0xffu);
    c->x[30] = 0x1902fecull; f_19948a8(c);
    g_st32_u(c, 0x660u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1903004ull; f_19948a8(c);
    c->x[8] = (uint64_t)(0x2e82000ull);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0xd28108u);
    c->x[10] = (uint64_t)(0x2e82000ull);
    c->x[9] = (uint32_t)(0u | 0xffffu);
    g_st16_u(c, 0x91fu);
    g_addi64(c, 0xd3014au);
    g_st32_u(c, 0x11fu);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0xa60u);
    g_st16_u(c, 0x949u);
    g_st32_u(c, 0x148u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_190303c(Cpu *c) {
    FN_ENTER(0x190303cull);
L_190303c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1903050ull; f_19086e0(c);
    g_st64_u(c, 0xae27fu);
    g_ld64_r(c, 8, 0x25fdcd0u);
    g_st64_u(c, 0xade7fu);
    g_st64_u(c, 0xada7fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[8] = (uint32_t)(0x15d0u);
    c->x[20] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_st64_u(c, 0xad67fu);
    g_st64_u(c, 0xad27fu);
    g_st64_u(c, 0xace7fu);
    g_st64_u(c, 0xae67fu);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[30] = 0x1903090ull; f_1886a3c(c);
    c->x[8] = (uint32_t)(0x81f0u);
    g_ldst_x(c, 0x19227fu);
    c->x[8] = (uint32_t)(0x81f8u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x19030a8ull; f_1886a3c(c);
    c->x[8] = (uint32_t)(0x8218u);
    g_ldst_x(c, 0x18227fu);
    g_ld64_r(c, 8, 0x25fb1a0u);
    g_ld64_u(c, 0x100u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x19030c4ull; f_19071a0(c);
    g_ld64_r(c, 20, 0x25fd748u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x500u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x19030dcull; f_1907774(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x900u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1907e3c(c));
}
void f_19030f4(Cpu *c) {
    FN_ENTER(0x19030f4ull);
L_19030f4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fdcd0u);
    g_mov64(c, 0x13u);
    c->x[20] = (uint64_t)(0x25fd000ull);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x3a694u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_1903140; }
    g_ld64_u(c, 0x900u);
    if (c->x[0] == 0) { goto L_1903134; }
    c->x[30] = 0x1903130ull; f_1907e44(c);
    g_ld64_u(c, 0x288u);
L_1903134:;
    g_ld64_u(c, 0x500u);
    if (c->x[0] == 0) { goto L_1903140; }
    c->x[30] = 0x1903140ull; f_190777c(c);
L_1903140:;
    g_ld64_r(c, 20, 0x25fb1a0u);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x1903150ull; f_1906e78(c);
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x1903158ull; f_19071d8(c);
    c->x[8] = (uint32_t)(0x81f8u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[30] = 0x1903164ull; f_1886a48(c);
    c->x[8] = (uint32_t)(0x15d0u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[30] = 0x1903170ull; f_1886a48(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1908968(c));
}
void f_1903180(Cpu *c) {
    FN_ENTER(0x1903180ull);
L_1903180:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1903194ull; f_19030f4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_19031a4(Cpu *c) {
    FN_ENTER(0x19031a4ull);
L_19031a4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x113u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x19031c4ull; f_1908a60(c);
    g_ld64_u(c, 0xe288u);
    if (c->x[8] != 0) { goto L_190321c; }
    c->x[30] = 0x19031d0ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0x4a0u);
    c->x[30] = 0x19031dcull; f_18f6910(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_1903218; }
    g_ld64_r(c, 8, 0x25fdcd8u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0xc4c08u);
    c->x[30] = 0x19031fcull; f_1886d74(c);
    g_ld64_r(c, 8, 0x25fdce0u);
    g_addi64(c, 0x10109u);
    g_st64_u(c, 0x2a9u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1903218u);
L_1903218:;
    g_st64_u(c, 0xe295u);
L_190321c:;
    g_ld64_u(c, 0xde88u);
    if (c->x[8] != 0) { goto L_1903274; }
    c->x[30] = 0x1903228ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0x4a0u);
    c->x[30] = 0x1903234ull; f_18f6910(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_1903270; }
    g_ld64_r(c, 8, 0x25fdcd8u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0xc4c08u);
    c->x[30] = 0x1903254ull; f_1886d74(c);
    g_ld64_r(c, 8, 0x25fdce0u);
    g_addi64(c, 0x10109u);
    g_st64_u(c, 0x2a9u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1903270u);
L_1903270:;
    g_st64_u(c, 0xde95u);
L_1903274:;
    g_ld64_u(c, 0xe688u);
    if (c->x[8] != 0) { goto L_19032cc; }
    c->x[30] = 0x1903280ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0x4a0u);
    c->x[30] = 0x190328cull; f_18f6910(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_19032c8; }
    g_ld64_r(c, 8, 0x25fdcd8u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0xc4c08u);
    c->x[30] = 0x19032acull; f_1886d74(c);
    g_ld64_r(c, 8, 0x25fdce0u);
    g_addi64(c, 0x10109u);
    g_st64_u(c, 0x2a9u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x19032c8u);
L_19032c8:;
    g_st64_u(c, 0xe695u);
L_19032cc:;
    g_ld64_u(c, 0x10e88u);
    if (c->x[8] != 0) { goto L_190331c; }
    c->x[30] = 0x19032d8ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0x14u);
    c->x[30] = 0x19032e4ull; f_18f6910(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_1903318; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x92a0u);
    c->x[2] = (uint32_t)(0u | 0x3u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x2bfu);
    g_st8_u(c, 0x22a8u);
    hle_memset(c);
    g_addi64(c, 0xc2a0u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
L_1903318:;
    g_st64_u(c, 0x10e95u);
L_190331c:;
    g_ld64_u(c, 0xae688u);
    if (c->x[8] != 0) { goto L_1903340; }
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x190332cull; f_1881994(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_190333c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x190333cull; f_199244c(c);
L_190333c:;
    g_st64_u(c, 0xae695u);
L_1903340:;
    g_ld64_u(c, 0x1688u);
    g_ld8_u(c, 0x4108u);
    c->x[9] = (uint32_t)(0x8218u);
    g_ldst_x(c, 0x182688u);
    c->x[30] = 0x1903354ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0x488u);
    c->x[30] = 0x1903360ull; f_18f6910(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_1903388; }
    g_ld64_r(c, 8, 0x25fdce8u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x2a0u);
    c->x[2] = (uint32_t)(0x480u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x84c08u);
    hle_memset(c);
L_1903388:;
    g_st64_u(c, 0x17295u);
    c->x[30] = 0x1903390ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0u | 0x1e0u);
    c->x[30] = 0x190339cull; f_18f6910(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_19033e4; }
    g_ld64_r(c, 8, 0x25fdca8u);
    g_st32_u(c, 0x12bfu);
    g_st8_u(c, 0x152bfu);
    g_st32_u(c, 0x1dabfu);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x142a0u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_stp64_d(c, 0x157e8u);
    g_st16_u(c, 0x3babfu);
    hle_memset(c);
    g_addi64(c, 0x552a0u);
    c->x[2] = (uint32_t)(0u | 0x180u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
L_19033e4:;
    g_st64_u(c, 0x18695u);
    c->x[30] = 0x19033ecull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x19033f8ull; f_18f6910(c);
    if (c->x[0] == 0) { goto L_1903404; }
    g_st64_u(c, 0x1fu);
    g_stp32_d(c, 0x503ffu);
L_1903404:;
    g_st64_u(c, 0x18a80u);
    c->x[30] = 0x190340cull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0x50u);
    c->x[30] = 0x1903418ull; f_18f6910(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_190343c; }
    g_addi64(c, 0xc2a0u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x2bfu);
    g_st32_u(c, 0xabfu);
    g_st8_u(c, 0x132bfu);
    hle_memset(c);
L_190343c:;
    g_st64_u(c, 0x18e95u);
    g_st32_u(c, 0x27fu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1903454(Cpu *c) {
    FN_ENTER(0x1903454ull);
L_1903454:;
    g_ld64_u(c, 0x1408u);
    if (c->x[8] == 0) { goto L_1903464; }
    g_ld32_u(c, 0xd00u);
    return;
L_1903464:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_190346c(Cpu *c) {
    FN_ENTER(0x190346cull);
L_190346c:;
    c->x[8] = (uint32_t)(0u | 0x40u);
    g_st8_u(c, 0xcd008u);
    return;
}
void f_1903478(Cpu *c) {
    FN_ENTER(0x1903478ull);
L_1903478:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x17274u);
    if (c->x[20] == 0) { goto L_19034ac; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x19034a0u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x19034a8ull; f_18f69d4(c);
    g_st64_u(c, 0x1727fu);
L_19034ac:;
    g_ld64_u(c, 0x18674u);
    if (c->x[20] == 0) { goto L_19034d0; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x19034c4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x19034ccull; f_18f69d4(c);
    g_st64_u(c, 0x1867fu);
L_19034d0:;
    g_ld64_u(c, 0x18a60u);
    if (c->x[0] == 0) { goto L_19034e0; }
    c->x[30] = 0x19034dcull; f_18f69d4(c);
    g_st64_u(c, 0x18a7fu);
L_19034e0:;
    g_ld64_u(c, 0x18e60u);
    if (c->x[0] == 0) { goto L_19034f0; }
    c->x[30] = 0x19034ecull; f_18f69d4(c);
    g_st64_u(c, 0x18e7fu);
L_19034f0:;
    g_ld64_u(c, 0x10e60u);
    if (c->x[0] == 0) { goto L_1903500; }
    c->x[30] = 0x19034fcull; f_18f69d4(c);
    g_st64_u(c, 0x10e7fu);
L_1903500:;
    g_ld64_u(c, 0xe674u);
    if (c->x[20] == 0) { goto L_1903524; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1903518u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1903520ull; f_18f69d4(c);
    g_st64_u(c, 0xe67fu);
L_1903524:;
    g_ld64_u(c, 0xde74u);
    if (c->x[20] == 0) { goto L_1903548; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x190353cu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1903544ull; f_18f69d4(c);
    g_st64_u(c, 0xde7fu);
L_1903548:;
    g_ld64_u(c, 0xe274u);
    if (c->x[20] == 0) { goto L_190356c; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1903560u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1903568ull; f_18f69d4(c);
    g_st64_u(c, 0xe27fu);
L_190356c:;
    g_ld64_u(c, 0xae674u);
    if (c->x[20] == 0) { goto L_1903588; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x190357cull; f_1992480(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1903584ull; f_18819e4(c);
    g_st64_u(c, 0xae67fu);
L_1903588:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1908e90(c));
}
void f_1903598(Cpu *c) {
    FN_ENTER(0x1903598ull);
L_1903598:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x19035b4ull; f_1903648(c);
    c->x[30] = 0x19035b8ull; f_1994918(c);
    g_addsub_is(c, 0xc81fu);
    if (COND_EQ(c)) { goto L_19035d0; }
    if ((uint32_t)c->x[0] != 0) { goto L_1903608; }
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    goto L_1903634;
L_19035d0:;
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x19035dcull; f_1994dd8(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0x19691fu);
    if (COND_NE(c)) { goto L_1903630; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    g_addsub_is(c, 0x791fu);
    if (COND_EQ(c)) { goto L_190361c; }
    c->x[9] = (uint32_t)(0x2e00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_1903624; }
    c->x[8] = (uint32_t)(0xc420u);
    goto L_1903634;
L_1903608:;
    c->x[8] = (uint32_t)(0x1598u);
    c->x[0] = (uint64_t)(c->x[20] + c->x[8]);
    c->x[30] = 0x1903614ull; f_1994de8(c);
    g_st32_u(c, 0x27fu);
    goto L_1903638;
L_190361c:;
    c->x[8] = (uint32_t)(0xc421u);
    goto L_1903634;
L_1903624:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 9) & 0x1fffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x11u);
    g_addsub_is(c, 0x891fu);
L_1903630:;
    c->x[8] = (uint32_t)(0xc406u);
L_1903634:;
    g_st32_u(c, 0x268u);
L_1903638:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1903648(Cpu *c) {
    FN_ENTER(0x1903648ull);
L_1903648:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x190366cull; f_19948a8(c);
    c->x[8] = (uint32_t)(0x821cu);
    g_ldst_x(c, 0x192260u);
    c->x[8] = (uint32_t)(0x8224u);
    g_ldst_x(c, 0x18a27fu);
    c->x[8] = (uint32_t)(0x8220u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_ldst_x(c, 0x19227fu);
    c->x[30] = 0x1903698ull; f_19948a8(c);
    c->x[8] = (uint32_t)(0x8228u);
    g_ldst_x(c, 0x192260u);
    c->x[8] = (uint32_t)(0x8230u);
    g_ldst_x(c, 0x18a27fu);
    c->x[8] = (uint32_t)(0x822cu);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_ldst_x(c, 0x19227fu);
    c->x[30] = 0x19036c4ull; f_19948a8(c);
    c->x[8] = (uint32_t)(0x8234u);
    g_ldst_x(c, 0x192260u);
    c->x[8] = (uint32_t)(0x823cu);
    g_ldst_x(c, 0x18a27fu);
    c->x[8] = (uint32_t)(0x8238u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_ldst_x(c, 0x19227fu);
    c->x[30] = 0x19036f0ull; f_19948a8(c);
    c->x[8] = (uint32_t)(0x8240u);
    g_ldst_x(c, 0x192260u);
    c->x[8] = (uint32_t)(0x8248u);
    g_ldst_x(c, 0x18a27fu);
    c->x[8] = (uint32_t)(0x8244u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_ldst_x(c, 0x19227fu);
    c->x[30] = 0x190371cull; f_19948a8(c);
    c->x[8] = (uint32_t)(0x824cu);
    g_ldst_x(c, 0x192260u);
    c->x[8] = (uint32_t)(0x8254u);
    g_ldst_x(c, 0x18a27fu);
    c->x[8] = (uint32_t)(0x8250u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_ldst_x(c, 0x19227fu);
    c->x[30] = 0x1903748ull; f_19948a8(c);
    c->x[8] = (uint32_t)(0x8258u);
    g_ldst_x(c, 0x192260u);
    c->x[8] = (uint32_t)(0x8260u);
    g_ldst_x(c, 0x18a27fu);
    c->x[8] = (uint32_t)(0x825cu);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_ldst_x(c, 0x19227fu);
    c->x[30] = 0x1903774ull; f_19948a8(c);
    c->x[8] = (uint32_t)(0x8264u);
    g_ldst_x(c, 0x192260u);
    c->x[8] = (uint32_t)(0x826cu);
    g_ldst_x(c, 0x18a27fu);
    c->x[8] = (uint32_t)(0x8268u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    g_ldst_x(c, 0x19227fu);
    c->x[30] = 0x19037a0ull; f_19948a8(c);
    c->x[8] = (uint32_t)(0x8270u);
    g_ldst_x(c, 0x192260u);
    c->x[8] = (uint32_t)(0x8278u);
    g_ldst_x(c, 0x18a27fu);
    c->x[8] = (uint32_t)(0x8274u);
    g_ldst_x(c, 0x19227fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_19037c4(Cpu *c) {
    FN_ENTER(0x19037c4ull);
L_19037c4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x38260u);
    c->x[30] = 0x19037dcull; f_1884c30(c);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x19037e8ull; f_190380c(c);
    c->x[8] = (uint32_t)(0x15c0u);
    g_ldst_x(c, 0x1a2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_1903800; }
    c->x[8] = (uint32_t)(0x1598u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[30] = 0x1903800ull; f_1994be8(c);
L_1903800:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_190380c(Cpu *c) {
    FN_ENTER(0x190380cull);
L_190380c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 21, 0x25fb228u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x2a0u);
    g_mov64(c, 0x113u);
    if (c->x[0] == 0) { goto L_1903858; }
    c->x[30] = 0x1903838ull; f_18f2434(c);
    if (c->x[0] == 0) { goto L_1903844; }
    g_addi64(c, 0x10000u);
    c->x[30] = 0x1903844ull; f_1992d88(c);
L_1903844:;
    g_ld64_u(c, 0x2a0u);
    c->x[30] = 0x190384cull; f_18f2454(c);
    if (c->x[0] == 0) { goto L_1903858; }
    g_addi64(c, 0x10000u);
    c->x[30] = 0x1903858ull; f_1992d88(c);
L_1903858:;
    c->x[8] = (uint32_t)(0x15d0u);
    c->x[21] = (uint64_t)(c->x[20] + c->x[8]);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1903868ull; f_1886a4c(c);
    g_ld64_u(c, 0xae680u);
    if (c->x[0] == 0) { goto L_190388c; }
    g_ld32_u(c, 0x408u);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_190388c; }
    g_mov64(c, 0x268u);
    c->x[30] = 0x1903884ull; f_1992560(c);
    g_ld32_u(c, 0x268u);
    if ((uint32_t)c->x[8] != 0) { goto L_1903890; }
L_190388c:;
    g_st32_u(c, 0x27fu);
L_1903890:;
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1886a50(c));
}
void f_19038a4(Cpu *c) {
    FN_ENTER(0x19038a4ull);
L_19038a4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x19038b8ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0x2d8u);
    c->x[30] = 0x19038c4ull; f_18f6910(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_19038d8; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x19038d8ull; f_190d56c(c);
L_19038d8:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_19038e8(Cpu *c) {
    FN_ENTER(0x19038e8ull);
L_19038e8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    if (c->x[19] == 0) { goto L_190391c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x190390cu);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18f69d4(c));
L_190391c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1903928(Cpu *c) {
    FN_ENTER(0x1903928ull);
L_1903928:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x190393cull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0x68u);
    c->x[30] = 0x1903948ull; f_18f6910(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_190395c; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x190395cull; f_190ede0(c);
L_190395c:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_190396c(Cpu *c) {
    FN_ENTER(0x190396cull);
L_190396c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    if (c->x[19] == 0) { goto L_19039a0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1903990u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18f69d4(c));
L_19039a0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_19039ac(Cpu *c) {
    FN_ENTER(0x19039acull);
L_19039ac:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[30] = 0x19039c4ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0x6cc0u);
    c->x[30] = 0x19039d0ull; f_18f6910(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_1903a18; }
    g_ld64_r(c, 8, 0x25fdce8u);
    g_addi64(c, 0x8274u);
    c->x[22] = (uint32_t)(0u | 0x18u);
    c->x[21] = (uint32_t)(0x480u);
    g_addi64(c, 0x10117u);
L_19039f0:;
    g_addsub_is(c, 0x10e9fu);
    if (COND_EQ(c)) { goto L_1903a0c; }
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2a2u);
    g_ldst_s(c, 0x1f80e97u);
    hle_memset(c);
L_1903a0c:;
    g_addi64(c, 0x16d6u);
    g_addi64(c, 0x488294u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_19039f0; }
L_1903a18:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_1903a30(Cpu *c) {
    FN_ENTER(0x1903a30ull);
L_1903a30:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    if (c->x[19] == 0) { goto L_1903aac; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1903a50ull; f_18f6a20(c);
    g_addsub_is(c, 0x910c1fu);
    if (COND_CC(c)) { goto L_1903a98; }
    c->x[8] = (uint64_t)(0x70fe000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0x3c0700000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff0000ffffull) | 0xfe30000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xc071ull);
    c->x[8] = (uint64_t)(umulh64(c->x[0], c->x[8]));
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x274u);
    c->x[22] = (uint64_t)(ROR64(c->x[8], 9) & 0x7fffffffffffffull);
L_1903a78:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1903a88u);
    g_addi64(c, 0x12b5u);
    g_addi64(c, 0x488294u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1903a78; }
L_1903a98:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_18f69d4(c));
L_1903aac:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1903abc(Cpu *c) {
    FN_ENTER(0x1903abcull);
L_1903abc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1903ad0ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0xa8u);
    c->x[30] = 0x1903adcull; f_18f6910(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_1903af0; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1903af0ull; f_190ef28(c);
L_1903af0:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1903b00(Cpu *c) {
    FN_ENTER(0x1903b00ull);
L_1903b00:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    if (c->x[19] == 0) { goto L_1903b34; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1903b24u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18f69d4(c));
L_1903b34:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1903b40(Cpu *c) {
    FN_ENTER(0x1903b40ull);
L_1903b40:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1903b54ull; f_18817f0(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0x68u);
    c->x[30] = 0x1903b60ull; f_18f6910(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_1903b74; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1903b74ull; f_190ee3c(c);
L_1903b74:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1903b84(Cpu *c) {
    FN_ENTER(0x1903b84ull);
L_1903b84:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    if (c->x[19] == 0) { goto L_1903bb8; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1903ba8u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18f69d4(c));
L_1903bb8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1903bc4(Cpu *c) {
    FN_ENTER(0x1903bc4ull);
L_1903bc4:;
    c->x[8] = (uint32_t)(0x1598u);
    c->x[0] = (uint64_t)(c->x[0] + c->x[8]);
    TAIL_CALL(f_1994df8(c));
}
void f_1903bd0(Cpu *c) {
    FN_ENTER(0x1903bd0ull);
L_1903bd0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1903be8ull; f_190a0e8(c);
    g_ld64_u(c, 0xe268u);
    c->x[9] = (uint32_t)((uint32_t)c->x[20] & 0xffu);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 6));
    c->x[10] = (uint32_t)(0x821cu);
    c->x[11] = (uint64_t)(c->x[19] + c->x[10]);
    g_ld32_u(c, 0x166u);
    g_ld32_u(c, 0x8109u);
    g_addsub_rs(c, 0x124dfu);
    if (COND_EQ(c)) { goto L_1903d1c; }
    c->x[10] = (uint32_t)(0x8228u);
    c->x[10] = (uint64_t)(c->x[19] + c->x[10]);
    g_ld32_u(c, 0x147u);
    g_addsub_rs(c, 0x124ffu);
    if (COND_EQ(c)) { goto L_1903d1c; }
    c->x[12] = (uint32_t)(0x8234u);
    c->x[4] = (uint64_t)(c->x[19] + c->x[12]);
    g_ld32_u(c, 0x85u);
    g_addsub_rs(c, 0x124bfu);
    if (COND_EQ(c)) { goto L_1903d1c; }
    c->x[12] = (uint32_t)(0x8240u);
    c->x[2] = (uint64_t)(c->x[19] + c->x[12]);
    g_ld32_u(c, 0x43u);
    g_addsub_rs(c, 0x1247fu);
    if (COND_EQ(c)) { goto L_1903d1c; }
    c->x[12] = (uint32_t)(0x824cu);
    c->x[18] = (uint64_t)(c->x[19] + c->x[12]);
    g_ld32_u(c, 0x241u);
    g_addsub_rs(c, 0x1243fu);
    if (COND_EQ(c)) { goto L_1903d1c; }
    c->x[12] = (uint32_t)(0x8258u);
    c->x[16] = (uint64_t)(c->x[19] + c->x[12]);
    g_ld32_u(c, 0x211u);
    g_addsub_rs(c, 0x1263fu);
    if (COND_EQ(c)) { goto L_1903d1c; }
    c->x[12] = (uint32_t)(0x8264u);
    c->x[14] = (uint64_t)(c->x[19] + c->x[12]);
    g_ld32_u(c, 0x1cfu);
    g_addsub_rs(c, 0x125ffu);
    if (COND_EQ(c)) { goto L_1903d1c; }
    c->x[12] = (uint32_t)(0x8270u);
    c->x[12] = (uint64_t)(c->x[19] + c->x[12]);
    g_ld32_u(c, 0x18du);
    g_addsub_rs(c, 0x125bfu);
    if (COND_EQ(c)) { goto L_1903d1c; }
    if ((uint32_t)c->x[6] == 0) { goto L_1903cf0; }
    c->x[6] = (uint32_t)(0u | 0x1u);
    if ((uint32_t)c->x[7] == 0) { goto L_1903cf8; }
    c->x[6] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x8au);
    if ((uint32_t)c->x[5] == 0) { goto L_1903cf8; }
    c->x[6] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x4au);
    if ((uint32_t)c->x[3] == 0) { goto L_1903cf8; }
    c->x[6] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x24au);
    if ((uint32_t)c->x[1] == 0) { goto L_1903cf8; }
    c->x[6] = (uint32_t)(0x5u);
    g_mov64(c, 0x20au);
    if ((uint32_t)c->x[17] == 0) { goto L_1903cf8; }
    c->x[6] = (uint32_t)(0u | 0x6u);
    g_mov64(c, 0x1cau);
    if ((uint32_t)c->x[15] == 0) { goto L_1903cf8; }
    c->x[6] = (uint32_t)(0u | 0x7u);
    g_mov64(c, 0x18au);
    if ((uint32_t)c->x[13] != 0) { goto L_1903d1c; }
    goto L_1903cf8;
L_1903cf0:;
    c->x[6] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x16au);
L_1903cf8:;
    g_st32_u(c, 0x149u);
    c->x[9] = (uint32_t)(0u | 0xcu);
    c->x[9] = (uint64_t)(c->x[19] + c->x[6] * c->x[9]);
    g_ld16_u(c, 0x1110au);
    c->x[11] = (uint32_t)(0x8224u);
    g_ldst_x(c, 0x18ad2au);
    g_ld32_u(c, 0x8508u);
    c->x[10] = (uint32_t)(0x8220u);
    g_ldst_x(c, 0x192928u);
L_1903d1c:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1903d2c(Cpu *c) {
    FN_ENTER(0x1903d2cull);
L_1903d2c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1903d48ull; f_190a58c(c);
    g_ld64_u(c, 0xe688u);
    c->x[9] = (uint32_t)((uint32_t)c->x[21] & 0xffu);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[9] << 6));
    c->x[9] = (uint32_t)(0x821cu);
    c->x[21] = (uint64_t)(c->x[20] + c->x[9]);
    g_ld32_u(c, 0x8108u);
    g_ld32_u(c, 0x2a9u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_1903d78; }
    c->x[22] = (uint64_t)(0ull | 0ull);
    goto L_1903e20;
L_1903d78:;
    c->x[9] = (uint32_t)(0x8228u);
    c->x[21] = (uint64_t)(c->x[20] + c->x[9]);
    g_ld32_u(c, 0x2a9u);
    c->x[22] = (uint32_t)(0u | 0x1u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_EQ(c)) { goto L_1903e20; }
    c->x[9] = (uint32_t)(0x8234u);
    c->x[21] = (uint64_t)(c->x[20] + c->x[9]);
    g_ld32_u(c, 0x2a9u);
    c->x[22] = (uint32_t)(0u | 0x2u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_EQ(c)) { goto L_1903e20; }
    c->x[9] = (uint32_t)(0x8240u);
    c->x[21] = (uint64_t)(c->x[20] + c->x[9]);
    g_ld32_u(c, 0x2a9u);
    c->x[22] = (uint32_t)(0u | 0x3u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_EQ(c)) { goto L_1903e20; }
    c->x[9] = (uint32_t)(0x824cu);
    c->x[21] = (uint64_t)(c->x[20] + c->x[9]);
    g_ld32_u(c, 0x2a9u);
    c->x[22] = (uint32_t)(0u | 0x4u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_EQ(c)) { goto L_1903e20; }
    c->x[9] = (uint32_t)(0x8258u);
    c->x[21] = (uint64_t)(c->x[20] + c->x[9]);
    g_ld32_u(c, 0x2a9u);
    c->x[22] = (uint32_t)(0x5u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_EQ(c)) { goto L_1903e20; }
    c->x[9] = (uint32_t)(0x8264u);
    c->x[21] = (uint64_t)(c->x[20] + c->x[9]);
    g_ld32_u(c, 0x2a9u);
    c->x[22] = (uint32_t)(0u | 0x6u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_EQ(c)) { goto L_1903e20; }
    c->x[9] = (uint32_t)(0x8270u);
    c->x[21] = (uint64_t)(c->x[20] + c->x[9]);
    g_ld32_u(c, 0x2a9u);
    c->x[22] = (uint32_t)(0u | 0x7u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_1903e50; }
L_1903e20:;
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1903e34ull; f_19948a8(c);
    c->x[8] = (uint32_t)(0u | 0xcu);
    c->x[8] = (uint64_t)(c->x[20] + c->x[22] * c->x[8]);
    c->x[9] = (uint32_t)(0x8224u);
    g_st32_u(c, 0x2a0u);
    g_ldst_x(c, 0x18a51fu);
    c->x[9] = (uint32_t)(0x8220u);
    g_ldst_x(c, 0x19251fu);
L_1903e50:;
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1903e64(Cpu *c) {
    FN_ENTER(0x1903e64ull);
L_1903e64:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x53u);
    g_ld16_u(c, 0x1268u);
    g_mov64(c, 0x34u);
    g_addi64(c, 0xc280u);
    g_addi64(c, 0xc261u);
    g_st16_u(c, 0x1288u);
    c->x[30] = 0x1903e8cull; f_1886da0(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x18280u);
    g_addi64(c, 0x18261u);
    c->x[2] = (uint32_t)(0x484u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(hle_memcpy(c));
}
void f_1903ea4(Cpu *c) {
    FN_ENTER(0x1903ea4ull);
L_1903ea4:;
    g_ldst_s(c, 0x1e0cffcu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x4807ffu);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1903ebcull; f_1994e08(c);
    g_ld8_u(c, 0x18be9u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe8u);
    g_addsub_is(c, 0x293fu);
    g_csel(c, 0x207fe9u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    g_addi64(c, 0x4803ffu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ffcu);
    return;
}
void f_1903ee4(Cpu *c) {
    FN_ENTER(0x1903ee4ull);
L_1903ee4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    g_addsub_is(c, 0xe91fu);
    if (COND_HI(c)) { goto L_1903f00; }
    c->x[9] = 0x1d29190ull;
    g_ldst_x(c, 0x732120u);
    return;
L_1903f00:;
    c->x[0] = (uint32_t)(0x5u);
    return;
}
void f_1903f08(Cpu *c) {
    FN_ENTER(0x1903f08ull);
L_1903f08:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    g_addsub_is(c, 0xe91fu);
    if (COND_HI(c)) { goto L_1903f28; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    c->x[9] = (uint32_t)(0x21u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[8] & 31));
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    return;
L_1903f28:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1903f30(Cpu *c) {
    FN_ENTER(0x1903f30ull);
L_1903f30:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0xffffu);
    g_addsub_is(c, 0x1091fu);
    g_csel(c, 0x217fe8u);
    (void)(logic32(c, (uint32_t)c->x[1] & 0xffffu));
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 31) & 0xfffffffeu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x2120u);
    return;
}
void f_1903f50(Cpu *c) {
    FN_ENTER(0x1903f50ull);
L_1903f50:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x113u);
    c->x[30] = 0x1903f64ull; f_1994e18(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1903fc8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0x19691fu);
    if (COND_NE(c)) { goto L_1903fa8; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 9) & 0x1fffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x11u);
    g_addsub_is(c, 0x893fu);
    if (COND_LS(c)) { goto L_190401c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x16u);
    g_addsub_is(c, 0x891fu);
    if (COND_HI(c)) { goto L_1903fa8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3fffffu);
    c->x[9] = (uint32_t)(0x2ecbu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_1904008; }
    c->x[8] = (uint32_t)(0xc420u);
    goto L_1904020;
L_1903fa8:;
    c->x[8] = (uint32_t)(0x3f0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xe1ffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)(0x40cbu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_1903fd0; }
    c->x[8] = (uint32_t)(0x6c1bu);
    goto L_1904020;
L_1903fc8:;
    g_st32_u(c, 0x27fu);
    goto L_1904024;
L_1903fd0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3fffffu);
    c->x[9] = (uint32_t)(0xe2cbu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_1903fe8; }
    c->x[8] = (uint32_t)(0x641eu);
    goto L_1904020;
L_1903fe8:;
    c->x[9] = (uint32_t)(0xe4cbu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_1903ffc; }
    c->x[8] = (uint32_t)(0x641fu);
    goto L_1904020;
L_1903ffc:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    goto L_1904020;
L_1904008:;
    c->x[9] = (uint32_t)(0x30cbu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_190401c; }
    c->x[8] = (uint32_t)(0xc421u);
    goto L_1904020;
L_190401c:;
    c->x[8] = (uint32_t)(0x6c19u);
L_1904020:;
    g_st32_u(c, 0x268u);
L_1904024:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1904030(Cpu *c) {
    FN_ENTER(0x1904030ull);
L_1904030:;
    g_ld32_u(c, 0x29u);
    if ((uint32_t)c->x[9] == 0) { goto L_19040a0; }
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0x1ffu);
    g_addsub_is(c, 0x19695fu);
    if (COND_NE(c)) { goto L_190407c; }
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 9) & 0x1fffu);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] - 0x11u);
    g_addsub_is(c, 0x897fu);
    if (COND_LS(c)) { goto L_1904104; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x16u);
    g_addsub_is(c, 0x895fu);
    if (COND_HI(c)) { goto L_190407c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x3fffffu);
    c->x[10] = (uint32_t)(0x2ecbu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_19040ec; }
    c->x[9] = (uint32_t)(0xc420u);
    g_st32_u(c, 0x109u);
    return;
L_190407c:;
    c->x[10] = (uint32_t)(0x3f0000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xe1ffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[10]);
    c->x[11] = (uint32_t)(0x40cbu);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_19040a8; }
    c->x[9] = (uint32_t)(0x6c1bu);
    g_st32_u(c, 0x109u);
    return;
L_19040a0:;
    g_st32_u(c, 0x11fu);
    return;
L_19040a8:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x3fffffu);
    c->x[10] = (uint32_t)(0xe2cbu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_19040c4; }
    c->x[9] = (uint32_t)(0x641eu);
    g_st32_u(c, 0x109u);
    return;
L_19040c4:;
    c->x[10] = (uint32_t)(0xe4cbu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_19040dc; }
    c->x[9] = (uint32_t)(0x641fu);
    g_st32_u(c, 0x109u);
    return;
L_19040dc:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x109u);
    return;
L_19040ec:;
    c->x[10] = (uint32_t)(0x30cbu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_1904104; }
    c->x[9] = (uint32_t)(0xc421u);
    g_st32_u(c, 0x109u);
    return;
L_1904104:;
    c->x[9] = (uint32_t)(0x6c19u);
    g_st32_u(c, 0x109u);
    return;
}
void f_1904110(Cpu *c) {
    FN_ENTER(0x1904110ull);
L_1904110:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x113u);
    c->x[30] = 0x1904124ull; f_1994e28(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1904188; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0x19691fu);
    if (COND_NE(c)) { goto L_1904168; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 9) & 0x1fffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x11u);
    g_addsub_is(c, 0x893fu);
    if (COND_LS(c)) { goto L_19041dc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x16u);
    g_addsub_is(c, 0x891fu);
    if (COND_HI(c)) { goto L_1904168; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3fffffu);
    c->x[9] = (uint32_t)(0x2ecbu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_19041c8; }
    c->x[8] = (uint32_t)(0xc420u);
    goto L_19041e0;
L_1904168:;
    c->x[8] = (uint32_t)(0x3f0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xe1ffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)(0x40cbu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_1904190; }
    c->x[8] = (uint32_t)(0x6c1bu);
    goto L_19041e0;
L_1904188:;
    g_st32_u(c, 0x27fu);
    goto L_19041e4;
L_1904190:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3fffffu);
    c->x[9] = (uint32_t)(0xe2cbu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_19041a8; }
    c->x[8] = (uint32_t)(0x641eu);
    goto L_19041e0;
L_19041a8:;
    c->x[9] = (uint32_t)(0xe4cbu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_19041bc; }
    c->x[8] = (uint32_t)(0x641fu);
    goto L_19041e0;
L_19041bc:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    goto L_19041e0;
L_19041c8:;
    c->x[9] = (uint32_t)(0x30cbu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_19041dc; }
    c->x[8] = (uint32_t)(0xc421u);
    goto L_19041e0;
L_19041dc:;
    c->x[8] = (uint32_t)(0x6c19u);
L_19041e0:;
    g_st32_u(c, 0x268u);
L_19041e4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_19041f0(Cpu *c) {
    FN_ENTER(0x19041f0ull);
L_19041f0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x113u);
    c->x[30] = 0x1904204ull; f_1994e38(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1904268; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0x19691fu);
    if (COND_NE(c)) { goto L_1904248; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 9) & 0x1fffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x11u);
    g_addsub_is(c, 0x893fu);
    if (COND_LS(c)) { goto L_19042bc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x16u);
    g_addsub_is(c, 0x891fu);
    if (COND_HI(c)) { goto L_1904248; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3fffffu);
    c->x[9] = (uint32_t)(0x2ecbu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_19042a8; }
    c->x[8] = (uint32_t)(0xc420u);
    goto L_19042c0;
L_1904248:;
    c->x[8] = (uint32_t)(0x3f0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xe1ffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)(0x40cbu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_1904270; }
    c->x[8] = (uint32_t)(0x6c1bu);
    goto L_19042c0;
L_1904268:;
    g_st32_u(c, 0x27fu);
    goto L_19042c4;
L_1904270:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3fffffu);
    c->x[9] = (uint32_t)(0xe2cbu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_1904288; }
    c->x[8] = (uint32_t)(0x641eu);
    goto L_19042c0;
L_1904288:;
    c->x[9] = (uint32_t)(0xe4cbu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_190429c; }
    c->x[8] = (uint32_t)(0x641fu);
    goto L_19042c0;
L_190429c:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    goto L_19042c0;
L_19042a8:;
    c->x[9] = (uint32_t)(0x30cbu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_19042bc; }
    c->x[8] = (uint32_t)(0xc421u);
    goto L_19042c0;
L_19042bc:;
    c->x[8] = (uint32_t)(0x6c19u);
L_19042c0:;
    g_st32_u(c, 0x268u);
L_19042c4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_19042d0(Cpu *c) {
    FN_ENTER(0x19042d0ull);
L_19042d0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x113u);
    c->x[30] = 0x19042e4ull; f_1994918(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] | 0x1u);
    g_addsub_is(c, 0xa91fu);
    if (COND_NE(c)) { goto L_190433c; }
    c->x[30] = 0x19042f4ull; f_1994e48(c);
    if ((uint32_t)c->x[0] == 0) { goto L_190433c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0x19691fu);
    if (COND_NE(c)) { goto L_190434c; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 9) & 0x1fffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x11u);
    g_addsub_is(c, 0x893fu);
    if (COND_LS(c)) { goto L_19043cc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x16u);
    g_addsub_is(c, 0x891fu);
    if (COND_HI(c)) { goto L_190434c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3fffffu);
    c->x[9] = (uint32_t)(0x2ecbu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_19043b4; }
    c->x[8] = (uint32_t)(0xc420u);
    g_st32_u(c, 0x268u);
    goto L_1904340;
L_190433c:;
    g_st32_u(c, 0x27fu);
L_1904340:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_190434c:;
    c->x[8] = (uint32_t)(0x3f0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xe1ffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)(0x40cbu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_1904370; }
    c->x[8] = (uint32_t)(0x6c1bu);
    g_st32_u(c, 0x268u);
    __asm__ volatile("" ::: "memory"); goto L_1904340;
L_1904370:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3fffffu);
    c->x[9] = (uint32_t)(0xe2cbu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_190438c; }
    c->x[8] = (uint32_t)(0x641eu);
    g_st32_u(c, 0x268u);
    __asm__ volatile("" ::: "memory"); goto L_1904340;
L_190438c:;
    c->x[9] = (uint32_t)(0xe4cbu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_19043a4; }
    c->x[8] = (uint32_t)(0x641fu);
    g_st32_u(c, 0x268u);
    __asm__ volatile("" ::: "memory"); goto L_1904340;
L_19043a4:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x268u);
    __asm__ volatile("" ::: "memory"); goto L_1904340;
L_19043b4:;
    c->x[9] = (uint32_t)(0x30cbu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_19043cc; }
    c->x[8] = (uint32_t)(0xc421u);
    g_st32_u(c, 0x268u);
    __asm__ volatile("" ::: "memory"); goto L_1904340;
L_19043cc:;
    c->x[8] = (uint32_t)(0x6c19u);
    g_st32_u(c, 0x268u);
    __asm__ volatile("" ::: "memory"); goto L_1904340;
}
void f_19043d8(Cpu *c) {
    FN_ENTER(0x19043d8ull);
L_19043d8:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x114u);
    c->x[8] = (uint32_t)(0x15d0u);
    c->x[19] = (uint64_t)(c->x[21] + c->x[8]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1904408ull; f_1886a4c(c);
    g_ld64_u(c, 0xae6a0u);
    if (c->x[0] == 0) { goto L_1904448; }
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x1904418ull; f_1992488(c);
    g_ld32_u(c, 0x1be8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1904428; }
    g_st32_u(c, 0x288u);
    goto L_19044e4;
L_1904428:;
    g_ld64_u(c, 0xae6a0u);
    c->x[1] = (uint32_t)(0x3039u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x1904438ull; f_1992608(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1904448; }
    g_st32_u(c, 0x288u);
    goto L_19044e4;
L_1904448:;
    g_ld64_r(c, 23, 0x25fb228u);
    g_ld64_u(c, 0x2e0u);
    c->x[30] = 0x1904458ull; f_18f2434(c);
    g_ld64_u(c, 0xae6a1u);
    g_addi64(c, 0x10016u);
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x190446cull; f_1992d90(c);
    g_ld32_u(c, 0x1be8u);
    if ((uint32_t)c->x[8] == 0) { goto L_190447c; }
    g_st32_u(c, 0x288u);
    goto L_19044e4;
L_190447c:;
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1904488ull; f_1992d78(c);
    g_ld32_u(c, 0x1be8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1904498; }
    g_st32_u(c, 0x288u);
    goto L_19044e4;
L_1904498:;
    g_ld64_u(c, 0x2e0u);
    c->x[30] = 0x19044a0ull; f_18f2454(c);
    g_ld64_u(c, 0xae6a1u);
    g_addi64(c, 0x10016u);
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x19044b4ull; f_1992d90(c);
    g_ld32_u(c, 0x1be8u);
    if ((uint32_t)c->x[8] == 0) { goto L_19044c4; }
    g_st32_u(c, 0x288u);
    goto L_19044e4;
L_19044c4:;
    g_addi64(c, 0x183e8u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x19044d0ull; f_1992d78(c);
    g_ld32_u(c, 0x1be8u);
    if ((uint32_t)c->x[8] == 0) { goto L_19044e0; }
    g_st32_u(c, 0x288u);
    goto L_19044e4;
L_19044e0:;
    g_st32_u(c, 0x29fu);
L_19044e4:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x19044ecull; f_1886a50(c);
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1904504(Cpu *c) {
    FN_ENTER(0x1904504ull);
L_1904504:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_190450c(Cpu *c) {
    FN_ENTER(0x190450cull);
L_190450c:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[27] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x113u);
    c->x[27] = (uint32_t)(((uint32_t)c->x[27] & 0xffff0000u) | 0xc07u);
    c->x[30] = 0x1904548ull; f_190ad78(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1904558; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1904554ull; f_1909d88(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1904560; }
L_1904558:;
    g_ld32_u(c, 0x2d2c8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1904584; }
L_1904560:;
    c->x[8] = (uint32_t)((uint32_t)c->x[27] + 0x1u);
    g_st32_u(c, 0x268u);
L_1904568:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    return;
L_1904584:;
    if (c->x[21] == 0) { goto L_1904628; }
    if (c->x[20] == 0) { goto L_1904658; }
    g_addi64(c, 0x1d02d8u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x1904598ull; f_1886a4c(c);
    g_ld64_u(c, 0xe2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x19045a8u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x5108u);
    c->x[25] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x19045bcu);
    g_addsub_rs(c, 0x1033fu);
    if (COND_HI(c)) { goto L_1904630; }
    g_ld64_u(c, 0xe2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d08u);
    g_ld64_u(c, 0xfadau);
    rt_blr(c, 8, 0x19045d8u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x322u);
    hle_memcpy(c);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x4908u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x19045f8u);
    g_addsub_rs(c, 0x1033fu);
    if (COND_LS(c)) { goto L_1904630; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x4908u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x1904610u);
    c->x[8] = (uint32_t)((uint32_t)c->x[25] - (uint32_t)c->x[0]);
    c->x[25] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_addsub_rs(c, 0x15f3fu);
    if (COND_LS(c)) { goto L_1904660; }
    g_st32_u(c, 0x27bu);
    goto L_1904638;
L_1904628:;
    g_st32_u(c, 0x27bu);
    __asm__ volatile("" ::: "memory"); goto L_1904568;
L_1904630:;
    g_st32_u(c, 0x29fu);
L_1904634:;
    g_st32_u(c, 0x27fu);
L_1904638:;
    g_mov64(c, 0x300u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    TAIL_CALL(f_1886a50(c));
L_1904658:;
    g_st32_u(c, 0x27bu);
    __asm__ volatile("" ::: "memory"); goto L_1904568;
L_1904660:;
    g_ld64_u(c, 0xfac2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x1904674ull; f_190bf9c(c);
    g_st32_u(c, 0x299u);
    __asm__ volatile("" ::: "memory"); goto L_1904634;
}
void f_190467c(Cpu *c) {
    FN_ENTER(0x190467cull);
L_190467c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[22] = (uint32_t)(0x10000u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x113u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0xc07u);
    c->x[30] = 0x19046a4ull; f_190ad78(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_19046b4; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x19046b0ull; f_1909d88(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_19046bc; }
L_19046b4:;
    g_ld32_u(c, 0x2d2a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_19046d4; }
L_19046bc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_st32_u(c, 0x268u);
L_19046c4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
L_19046d4:;
    if (c->x[20] == 0) { goto L_1904748; }
    g_ld64_u(c, 0xe2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x19046e8u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x5108u);
    c->x[22] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x19046fcu);
    g_addsub_rs(c, 0x102dfu);
    if (COND_HI(c)) { goto L_190473c; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x4908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1904714u);
    g_addsub_rs(c, 0x102dfu);
    if (COND_LS(c)) { goto L_190473c; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x4908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x190472cu);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] - (uint32_t)c->x[0]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_st32_u(c, 0x288u);
    goto L_1904740;
L_190473c:;
    g_st32_u(c, 0x29fu);
L_1904740:;
    g_st32_u(c, 0x27fu);
    __asm__ volatile("" ::: "memory"); goto L_19046c4;
L_1904748:;
    g_st32_u(c, 0x276u);
    __asm__ volatile("" ::: "memory"); goto L_19046c4;
}
void f_1904750(Cpu *c) {
    FN_ENTER(0x1904750ull);
L_1904750:;
    g_ld32_u(c, 0x33808u);
    g_addsub_rs(c, 0x1051fu);
    if (COND_LS(c)) { goto L_190476c; }
    g_ld64_u(c, 0x11008u);
    c->x[9] = (uint32_t)(0x488u);
    c->x[0] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[1] * (uint64_t)(uint32_t)c->x[9]);
    return;
L_190476c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_1904774(Cpu *c) {
    FN_ENTER(0x1904774ull);
L_1904774:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x113u);
    g_ld8_u(c, 0xcd6c8u);
    c->x[23] = (uint32_t)(0x10000u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xc07u);
    if ((uint32_t)c->x[8] == 0) { goto L_19047c8; }
    g_ld32_u(c, 0x2d2c8u);
    if ((uint32_t)c->x[8] != 0) { goto L_19047c8; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x19047b8ull; f_190ad78(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_19047c8; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x19047c4ull; f_1909d88(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_19047e4; }
L_19047c8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    g_st32_u(c, 0x268u);
L_19047d0:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_19047e4:;
    if (c->x[21] == 0) { goto L_1904818; }
    g_ld32_u(c, 0x33ac8u);
    g_addsub_rs(c, 0x1511fu);
    if (COND_LS(c)) { goto L_1904818; }
    g_ld64_u(c, 0x112c8u);
    c->x[9] = (uint32_t)(0x488u);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[20] * (uint64_t)(uint32_t)c->x[9]);
    g_addi64(c, 0x82a0u);
    g_addi64(c, 0x8101u);
    c->x[2] = (uint32_t)(0x480u);
    hle_memcpy(c);
    g_st32_u(c, 0x27fu);
    __asm__ volatile("" ::: "memory"); goto L_19047d0;
L_1904818:;
    g_st32_u(c, 0x277u);
    __asm__ volatile("" ::: "memory"); goto L_19047d0;
}
void f_1904820(Cpu *c) {
    FN_ENTER(0x1904820ull);
L_1904820:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[24] = (uint32_t)(0x10000u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x113u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xc07u);
    if (c->x[21] == 0) { goto L_1904890; }
    if (c->x[20] == 0) { goto L_1904890; }
    g_ld8_u(c, 0xcd6c8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1904884; }
    g_ld32_u(c, 0x2d2c8u);
    if ((uint32_t)c->x[8] != 0) { goto L_1904884; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1904874ull; f_190ad78(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1904884; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1904880ull; f_1909d88(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_19048ac; }
L_1904884:;
    c->x[8] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    g_st32_u(c, 0x268u);
    goto L_1904894;
L_1904890:;
    g_st32_u(c, 0x278u);
L_1904894:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    return;
L_19048ac:;
    c->x[24] = (uint32_t)(0u | 0u);
    if ((uint32_t)c->x[23] == 0) { goto L_19048fc; }
    g_ld32_u(c, 0x33ac8u);
    if ((uint32_t)c->x[8] == 0) { goto L_19048fc; }
    c->x[24] = (uint64_t)(0ull | 0ull);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[26] = (uint32_t)(0u | 0x8u);
    c->x[23] = (uint32_t)(0x480u);
L_19048cc:;
    g_ld64_u(c, 0x112c8u);
    c->x[0] = (uint64_t)(c->x[21] + c->x[26]);
    c->x[1] = (uint64_t)(c->x[8] + c->x[26]);
    g_mov64(c, 0x2e2u);
    hle_memcpy(c);
    g_ld32_u(c, 0x33ac8u);
    g_addi64(c, 0x1318u);
    g_addsub_rs(c, 0x1e71fu);
    if (COND_CS(c)) { goto L_19048fc; }
    g_addi64(c, 0x48835au);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_19048cc; }
L_19048fc:;
    g_st32_u(c, 0x298u);
    g_st32_u(c, 0x27fu);
    __asm__ volatile("" ::: "memory"); goto L_1904894;
}
void f_1904908(Cpu *c) {
    FN_ENTER(0x1904908ull);
L_1904908:;
    g_addi64(c, 0xb07ffu);
    g_st64_u(c, 0x3bf7u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x113u);
    if (c->x[20] == 0) { goto L_1904958; }
    g_ld64_u(c, 0xe016u);
    g_addi64(c, 0x8055u);
    g_addi64(c, 0x287a0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1904940ull; f_1886d8c(c);
    g_ldst_s(c, 0x1d81ba8u);
    g_ld32_u(c, 0x82c9u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_1904968; }
    c->x[23] = (uint64_t)(0ull | 0ull);
    goto L_19049d8;
L_1904958:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    g_st32_u(c, 0x268u);
    goto L_1904a60;
L_1904968:;
    g_ld32_u(c, 0xc2c9u);
    c->x[23] = (uint32_t)(0u | 0x1u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_19049d8; }
    g_ld32_u(c, 0x102c9u);
    c->x[23] = (uint32_t)(0u | 0x2u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_19049d8; }
    g_ld32_u(c, 0x142c9u);
    c->x[23] = (uint32_t)(0u | 0x3u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_19049d8; }
    g_ld32_u(c, 0x182c9u);
    c->x[23] = (uint32_t)(0u | 0x4u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_19049d8; }
    g_ld32_u(c, 0x1c2c9u);
    c->x[23] = (uint32_t)(0x5u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_19049d8; }
    g_ld32_u(c, 0x202c9u);
    c->x[23] = (uint32_t)(0u | 0x6u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_19049d8; }
    g_ld32_u(c, 0x242c9u);
    g_addsub_rs(c, 0x1251fu);
    c->x[8] = (uint32_t)(0u | 0x7u);
    g_csel(c, 0x187d17u);
L_19049d8:;
    g_addi64(c, 0x287a0u);
    c->x[30] = 0x19049e0ull; f_1886db4(c);
    c->x[8] = (uint64_t)(c->x[22] + (c->x[23] << 6));
    g_addi64(c, 0x303f6u);
    g_addi64(c, 0x80101u);
    g_addi64(c, 0x303e0u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    hle_memcpy(c);
    g_ld8_u(c, 0xebe8u);
    g_addsub_is(c, 0x1091fu);
    g_csel(c, 0x217fe9u);
    g_addsub_is(c, 0x91fu);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 31) & 0xfffffffeu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x2501u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1904a1cull; f_19933bc(c);
    g_ldst_s(c, 0x10de88u);
    g_ld64_u(c, 0x917u);
    g_addi64(c, 0xc2c1u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1904a30ull; f_18850a8(c);
    g_addi64(c, 0x283e8u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 23, 0x1904a40u);
    g_ld64_r(c, 8, 0x25fb218u);
    g_ld64_u(c, 0x100u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1904a54ull; f_18ec8e0(c);
    g_ld64_u(c, 0x1008u);
    g_st64_u(c, 0x5288u);
    g_st32_u(c, 0x27fu);
L_1904a60:;
    g_ldp64_d(c, 0x297fddu);
    g_ld64_u(c, 0x3bf7u);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_1904a78(Cpu *c) {
    FN_ENTER(0x1904a78ull);
L_1904a78:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x13fbu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x113u);
    g_ld8_u(c, 0xcd6c8u);
    c->x[25] = (uint32_t)(0x10000u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    c->x[25] = (uint32_t)(((uint32_t)c->x[25] & 0xffff0000u) | 0xc07u);
    if ((uint32_t)c->x[8] == 0) { goto L_1904adc; }
    g_ld32_u(c, 0x2d2c8u);
    if ((uint32_t)c->x[8] != 0) { goto L_1904adc; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1904accull; f_190ad78(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1904adc; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1904ad8ull; f_1909d88(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1904b04; }
L_1904adc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    g_st32_u(c, 0x268u);
L_1904ae4:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ld64_u(c, 0x13fbu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_addi64(c, 0x803ffu);
    return;
L_1904b04:;
    if (c->x[21] == 0) { goto L_1904b6c; }
    c->x[8] = (uint32_t)(0x81f8u);
    c->x[20] = (uint64_t)(c->x[22] + c->x[8]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1904b18ull; f_1886a4c(c);
    c->x[8] = (uint32_t)(0x81f0u);
    g_ldst_x(c, 0x1b22c8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1904b7c; }
    g_addsub_rs(c, 0x1611fu);
    if (COND_LS(c)) { goto L_1904b74; }
    c->x[8] = (uint32_t)(0x480u);
    c->x[8] = (uint64_t)(c->x[22] + (uint64_t)(uint32_t)c->x[24] * (uint64_t)(uint32_t)c->x[8]);
    c->x[9] = (uint32_t)(0x163bu);
    g_ldst_x(c, 0x1a2508u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_1904b74; }
    c->x[8] = (uint32_t)(0x480u);
    c->x[8] = (uint64_t)(c->x[22] + c->x[26] * c->x[8]);
    c->x[9] = (uint32_t)(0x1656u);
    g_ldst_x(c, 0x1e2508u);
    c->x[27] = (uint32_t)((uint32_t)c->x[23] & 0xffu);
    g_addsub_rs(c, 0x1237fu);
    if (COND_GE(c)) { goto L_1904b90; }
    g_st32_u(c, 0x279u);
    goto L_1904b84;
L_1904b6c:;
    g_st32_u(c, 0x279u);
    __asm__ volatile("" ::: "memory"); goto L_1904ae4;
L_1904b74:;
    g_st32_u(c, 0x279u);
    goto L_1904b84;
L_1904b7c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    g_st32_u(c, 0x268u);
L_1904b84:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1904b8cull; f_1886a50(c);
    __asm__ volatile("" ::: "memory"); goto L_1904ae4;
L_1904b90:;
    if ((uint32_t)c->x[27] == 0) { goto L_1904c3c; }
    g_mov64(c, 0x2b8u);
L_1904b98:;
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1904ba4ull; f_19933bc(c);
    g_st64_u(c, 0x5b1fu);
    g_addi64(c, 0xb8318u);
    c->x[27] = (uint32_t)((uint32_t)c->x[27] - 0x1u);
    if ((uint32_t)c->x[27] != 0) { __asm__ volatile("" ::: "memory"); goto L_1904b98; }
    c->x[23] = (uint32_t)((uint32_t)c->x[23] & 0xffu);
    if ((uint32_t)c->x[23] == 0) { goto L_1904c3c; }
    c->x[8] = (uint32_t)(0x480u);
    c->x[8] = (uint64_t)(c->x[22] + c->x[26] * c->x[8]);
    c->x[9] = (uint32_t)(0x1664u);
    g_addi64(c, 0xb02b5u);
    c->x[24] = (uint32_t)(0u | 0x1u);
    c->x[22] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[25] = (uint32_t)(0u | 0x1u);
L_1904bd8:;
    g_ldst_s(c, 0x1fe12c8u);
    g_addsub_is(c, 0x1091fu);
    g_csel(c, 0x217fe9u);
    g_addsub_is(c, 0x91fu);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 31) & 0xfffffffeu);
    g_addi64(c, 0xb06a0u);
    g_csel(c, 0x2701u);
    c->x[30] = 0x1904bf8ull; f_19933bc(c);
    g_st64_u(c, 0x2bfu);
    g_ldst_s(c, 0x160dea8u);
    g_ld64_u(c, 0x91au);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1904c10ull; f_18850a8(c);
    g_addi64(c, 0x283e8u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 26, 0x1904c20u);
    g_addsub_is(c, 0xef3fu);
    if (COND_HI(c)) { goto L_1904c3c; }
    g_addi64(c, 0x1582b5u);
    g_addi64(c, 0x402d6u);
    g_addsub_rs(c, 0x1df3fu);
    g_addi64(c, 0x1339u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1904bd8; }
L_1904c3c:;
    g_st32_u(c, 0x27fu);
    __asm__ volatile("" ::: "memory"); goto L_1904b84;
}
void f_1904c44(Cpu *c) {
    FN_ENTER(0x1904c44ull);
L_1904c44:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1904c58ull; f_190ad78(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1904c68; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1904c64ull; f_1909d88(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1904c7c; }
L_1904c68:;
    g_ld64_u(c, 0xe260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x1904c78u);
    goto L_1904c80;
L_1904c7c:;
    c->x[0] = (uint32_t)(0u | 0u);
L_1904c80:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1904c8c(Cpu *c) {
    FN_ENTER(0x1904c8cull);
L_1904c8c:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x113u);
    g_ld8_u(c, 0xcd6c8u);
    c->x[24] = (uint32_t)(0x10000u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xc07u);
    if ((uint32_t)c->x[8] == 0) { goto L_1904ce0; }
    g_ld32_u(c, 0x2d2c8u);
    if ((uint32_t)c->x[8] != 0) { goto L_1904ce0; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1904cd0ull; f_190ad78(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1904ce0; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1904cdcull; f_1909d88(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1904cfc; }
L_1904ce0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    g_st32_u(c, 0x268u);
L_1904ce8:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
L_1904cfc:;
    if (c->x[20] == 0) { goto L_1904d40; }
    c->x[8] = (uint32_t)(0x81f8u);
    c->x[23] = (uint64_t)(c->x[22] + c->x[8]);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1904d10ull; f_1886a4c(c);
    c->x[8] = (uint32_t)(0x81f0u);
    g_ldst_x(c, 0x1b22c8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1904d48; }
    g_addsub_rs(c, 0x1551fu);
    if (COND_LS(c)) { goto L_1904d54; }
    c->x[8] = (uint32_t)(0x480u);
    c->x[8] = (uint64_t)(c->x[22] + (uint64_t)(uint32_t)c->x[21] * (uint64_t)(uint32_t)c->x[8]);
    c->x[9] = (uint32_t)(0x163au);
    g_ldst_x(c, 0x1a2508u);
    g_st8_u(c, 0x288u);
    g_st32_u(c, 0x27fu);
    goto L_1904d58;
L_1904d40:;
    g_st32_u(c, 0x278u);
    __asm__ volatile("" ::: "memory"); goto L_1904ce8;
L_1904d48:;
    c->x[8] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    g_st32_u(c, 0x268u);
    goto L_1904d58;
L_1904d54:;
    g_st32_u(c, 0x278u);
L_1904d58:;
    g_ldp64_d(c, 0xd7fddu);
    g_mov64(c, 0x2e0u);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    TAIL_CALL(f_1886a50(c));
}
void f_1904d70(Cpu *c) {
    FN_ENTER(0x1904d70ull);
L_1904d70:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x360013u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x114u);
    c->x[30] = 0x1904d8cull; f_1886a4c(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1904d94ull; f_1994e58(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1904e00; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0x19691fu);
    if (COND_NE(c)) { goto L_1904e08; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3fe000u);
    g_addsub_is(c, 0x991fu);
    if (COND_EQ(c)) { goto L_1904e20; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    g_addsub_is(c, 0x791fu);
    if (COND_EQ(c)) { goto L_1904e6c; }
    c->x[9] = (uint32_t)(0x2e00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_1904df8; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 9) & 0x1fffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x11u);
    g_addsub_is(c, 0x893fu);
    if (COND_LS(c)) { goto L_1904e74; }
    if (COND_LS(c)) { goto L_1904e74; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x16u);
    g_addsub_is(c, 0x891fu);
    if (COND_HI(c)) { goto L_1904e08; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3fffffu);
    c->x[9] = (uint32_t)(0x2ecbu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_1904e60; }
L_1904df8:;
    c->x[8] = (uint32_t)(0xc420u);
    goto L_1904e78;
L_1904e00:;
    g_st32_u(c, 0x29fu);
    goto L_1904e7c;
L_1904e08:;
    c->x[8] = (uint32_t)(0x3f0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xe1ffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)(0x40cbu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_1904e28; }
L_1904e20:;
    c->x[8] = (uint32_t)(0x6c1bu);
    goto L_1904e78;
L_1904e28:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3fffffu);
    c->x[9] = (uint32_t)(0xe2cbu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_1904e40; }
    c->x[8] = (uint32_t)(0x641eu);
    goto L_1904e78;
L_1904e40:;
    c->x[9] = (uint32_t)(0xe4cbu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_1904e54; }
    c->x[8] = (uint32_t)(0x641fu);
    goto L_1904e78;
L_1904e54:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    goto L_1904e78;
L_1904e60:;
    c->x[9] = (uint32_t)(0x30cbu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_1904e74; }
L_1904e6c:;
    c->x[8] = (uint32_t)(0xc421u);
    goto L_1904e78;
L_1904e74:;
    c->x[8] = (uint32_t)(0x6c19u);
L_1904e78:;
    g_st32_u(c, 0x288u);
L_1904e7c:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1886a50(c));
}
void f_1904e8c(Cpu *c) {
    FN_ENTER(0x1904e8cull);
L_1904e8c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x360013u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x114u);
    c->x[30] = 0x1904ea8ull; f_1886a4c(c);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1904eb0ull; f_1994e58(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1904f1c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0x19691fu);
    if (COND_NE(c)) { goto L_1904f24; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3fe000u);
    g_addsub_is(c, 0x991fu);
    if (COND_EQ(c)) { goto L_1904f3c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    g_addsub_is(c, 0x791fu);
    if (COND_EQ(c)) { goto L_1904f88; }
    c->x[9] = (uint32_t)(0x2e00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_1904f14; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 9) & 0x1fffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x11u);
    g_addsub_is(c, 0x893fu);
    if (COND_LS(c)) { goto L_1904f90; }
    if (COND_LS(c)) { goto L_1904f90; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x16u);
    g_addsub_is(c, 0x891fu);
    if (COND_HI(c)) { goto L_1904f24; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3fffffu);
    c->x[9] = (uint32_t)(0x2ecbu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_1904f7c; }
L_1904f14:;
    c->x[8] = (uint32_t)(0xc420u);
    goto L_1904f94;
L_1904f1c:;
    g_st32_u(c, 0x29fu);
    goto L_1904f98;
L_1904f24:;
    c->x[8] = (uint32_t)(0x3f0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xe1ffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)(0x40cbu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_1904f44; }
L_1904f3c:;
    c->x[8] = (uint32_t)(0x6c1bu);
    goto L_1904f94;
L_1904f44:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3fffffu);
    c->x[9] = (uint32_t)(0xe2cbu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_1904f5c; }
    c->x[8] = (uint32_t)(0x641eu);
    goto L_1904f94;
L_1904f5c:;
    c->x[9] = (uint32_t)(0xe4cbu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_1904f70; }
    c->x[8] = (uint32_t)(0x641fu);
    goto L_1904f94;
L_1904f70:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    goto L_1904f94;
L_1904f7c:;
    c->x[9] = (uint32_t)(0x30cbu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_1904f90; }
L_1904f88:;
    c->x[8] = (uint32_t)(0xc421u);
    goto L_1904f94;
L_1904f90:;
    c->x[8] = (uint32_t)(0x6c19u);
L_1904f94:;
    g_st32_u(c, 0x288u);
L_1904f98:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1886a50(c));
}
void f_1904fa8(Cpu *c) {
    FN_ENTER(0x1904fa8ull);
L_1904fa8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x1904fc8ull; f_190ad78(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190502c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1904fd4ull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190503c; }
    g_ld32_u(c, 0x2b5u);
    g_addi64(c, 0x340294u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1904fe8ull; f_1886a4c(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1904ff0ull; f_1994e68(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1905050; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0x19691fu);
    if (COND_NE(c)) { goto L_1905080; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3fe000u);
    g_addsub_is(c, 0x991fu);
    if (COND_EQ(c)) { goto L_1905080; }
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    g_addsub_is(c, 0x793fu);
    if (COND_EQ(c)) { goto L_1905058; }
    c->x[10] = (uint32_t)(0x2e00u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_1905060; }
    c->x[8] = (uint32_t)(0xc420u);
    goto L_1905084;
L_190502c:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x268u);
    goto L_1905040;
L_190503c:;
    g_st32_u(c, 0x27fu);
L_1905040:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_1905050:;
    g_st32_u(c, 0x27fu);
    goto L_1905088;
L_1905058:;
    c->x[8] = (uint32_t)(0xc421u);
    goto L_1905084;
L_1905060:;
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[0], 9) & 0x1fffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x11u);
    g_addsub_is(c, 0x893fu);
    if (COND_LS(c)) { goto L_1905080; }
    g_addsub_is(c, 0xd91fu);
    if (COND_NE(c)) { goto L_1905080; }
    g_st32_u(c, 0x27fu);
    goto L_1905088;
L_1905080:;
    c->x[8] = (uint32_t)(0x6c19u);
L_1905084:;
    g_st32_u(c, 0x268u);
L_1905088:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1886a50(c));
}
void f_190509c(Cpu *c) {
    FN_ENTER(0x190509cull);
L_190509c:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x19050c0ull; f_190ad78(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1905148; }
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x8116u);
    g_ld64_r(c, 8, 0x25fdcf0u);
    c->x[21] = (uint32_t)(0u | 0u);
    c->x[23] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x10118u);
L_19050e0:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x19050e8ull; f_19066e8(c);
    g_ld64_u(c, 0xe280u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x83e2u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    rt_blr(c, 8, 0x1905100u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1905128; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x7d09u);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 9, 0x190511cu);
    g_ld32_u(c, 0x3e8u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0xdd17u);
L_1905128:;
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x7f8u);
    c->x[30] = 0x1905134ull; f_1886db4(c);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addsub_is(c, 0x10abfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_19050e0; }
    g_st32_u(c, 0x277u);
    goto L_1905154;
L_1905148:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x268u);
L_1905154:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_190516c(Cpu *c) {
    FN_ENTER(0x190516cull);
L_190516c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = rt_ticks();
    c->x[30] = 0x190517cull; f_1993cd8(c);
    c->x[10] = (uint32_t)(0xe3530000u);
    c->x[8] = (uint64_t)(c->x[0] & 0xffffffffull);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 63) & 1)) & 0xffffffff00000000ull) | (ROR64(c->x[0], 32) & 0xffffffffull));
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
    c->x[9] = (uint64_t)(ROR64(c->x[0], 63) & 0x1ull);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 7) & 0x1ffffffffffffffull);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_19051c8(Cpu *c) {
    FN_ENTER(0x19051c8ull);
L_19051c8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x114u);
    c->x[30] = 0x19051e8ull; f_18fe1a8(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x19051f0ull; f_18fe208(c);
    g_st32_u(c, 0x23260u);
    g_st32_u(c, 0x29fu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1905208(Cpu *c) {
    FN_ENTER(0x1905208ull);
L_1905208:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_ld16_u(c, 0x4e462u);
    g_addsub_rs(c, 0x1205fu);
    if (COND_LS(c)) { goto L_1905220; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_1905220:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x8073u);
    g_addi64(c, 0x26c268u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    hle_memcpy(c);
    g_ld16_u(c, 0x4d660u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1905250(Cpu *c) {
    FN_ENTER(0x1905250ull);
L_1905250:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x1905270ull; f_1994e78(c);
    if ((uint32_t)c->x[0] == 0) { goto L_19052dc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0x19691fu);
    if (COND_NE(c)) { goto L_19052e4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3fe000u);
    g_addsub_is(c, 0x991fu);
    if (COND_EQ(c)) { goto L_1905350; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    g_addsub_is(c, 0x791fu);
    if (COND_EQ(c)) { goto L_1905348; }
    c->x[9] = (uint32_t)(0x2e00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_19052d4; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 9) & 0x1fffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x11u);
    g_addsub_is(c, 0x893fu);
    if (COND_LS(c)) { goto L_1905350; }
    if (COND_LS(c)) { goto L_1905350; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x16u);
    g_addsub_is(c, 0x891fu);
    if (COND_HI(c)) { goto L_19052e4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3fffffu);
    c->x[9] = (uint32_t)(0x2ecbu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_190533c; }
L_19052d4:;
    c->x[8] = (uint32_t)(0xc420u);
    goto L_1905354;
L_19052dc:;
    g_st32_u(c, 0x27fu);
    goto L_1905358;
L_19052e4:;
    c->x[8] = (uint32_t)(0x3f0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xe1ffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)(0x40cbu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_1905304; }
    c->x[8] = (uint32_t)(0x6c1bu);
    goto L_1905354;
L_1905304:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3fffffu);
    c->x[9] = (uint32_t)(0xe2cbu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_190531c; }
    c->x[8] = (uint32_t)(0x641eu);
    goto L_1905354;
L_190531c:;
    c->x[9] = (uint32_t)(0xe4cbu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_1905330; }
    c->x[8] = (uint32_t)(0x641fu);
    goto L_1905354;
L_1905330:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc08u);
    goto L_1905354;
L_190533c:;
    c->x[9] = (uint32_t)(0x30cbu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_1905350; }
L_1905348:;
    c->x[8] = (uint32_t)(0xc421u);
    goto L_1905354;
L_1905350:;
    c->x[8] = (uint32_t)(0x6c19u);
L_1905354:;
    g_st32_u(c, 0x268u);
L_1905358:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1905364(Cpu *c) {
    FN_ENTER(0x1905364ull);
L_1905364:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_addi64(c, 0x83f5u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x92a0u);
    g_st64_u(c, 0x7ffu);
    c->x[2] = (uint32_t)(0u | 0x3u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x43e8u);
    hle_memset(c);
    g_addi64(c, 0xc2a0u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ld32_u(c, 0x23288u);
    g_addi64(c, 0x238294u);
    g_mov64(c, 0x280u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x19053c4ull; f_1885194(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x19053d0ull; f_188519c(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x19053dcull; f_19933cc(c);
    g_st32_u(c, 0xfe0u);
    c->x[2] = (uint32_t)(0x14u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    hle_memcpy(c);
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1905404(Cpu *c) {
    FN_ENTER(0x1905404ull);
L_1905404:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x297u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x176a0u);
    g_ld16_u(c, 0x4e6e2u);
    g_addi64(c, 0x2742e1u);
    g_mov64(c, 0x113u);
    hle_memcpy(c);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x4908u);
    g_ld16_u(c, 0x4e6f6u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x190544cu);
    g_addsub_rs(c, 0x102dfu);
    if (COND_CS(c)) { goto L_190545c; }
    c->x[8] = (uint32_t)(0x2c09u);
    goto L_19054a8;
L_190545c:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x4908u);
    g_addi64(c, 0x82f6u);
    g_ld16_u(c, 0x4e6f7u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1905474u);
    c->x[8] = (uint32_t)((uint32_t)c->x[23] - (uint32_t)c->x[0]);
    g_st32_u(c, 0x2f2a8u);
    g_ld64_u(c, 0x172a8u);
    g_addi64(c, 0x8100u);
    c->x[2] = (uint32_t)(0x480u);
    g_mov64(c, 0x2c1u);
    hle_memcpy(c);
    g_ld8_u(c, 0x13282u);
    g_ld64_u(c, 0x17ea0u);
    g_addi64(c, 0xc281u);
    g_st8_u(c, 0xc02a2u);
    hle_memmove(c);
    c->x[8] = (uint32_t)(0u | 0u);
L_19054a8:;
    g_st32_u(c, 0x268u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_19054c0(Cpu *c) {
    FN_ENTER(0x19054c0ull);
L_19054c0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x17268u);
    g_ld64_u(c, 0x18674u);
    g_ld16_u(c, 0xa109u);
    g_st16_u(c, 0x3ba89u);
    g_ld64_u(c, 0x509u);
    g_st64_u(c, 0x689u);
    g_ld16_u(c, 0x2509u);
    g_st16_u(c, 0x2289u);
    g_lds_u(c, 0x1b908u);
    g_st16_u(c, 0x2688u);
    g_ld64_u(c, 0x17e61u);
    g_ld8_u(c, 0xc0262u);
    g_addi64(c, 0x14280u);
    hle_memcpy(c);
    g_ld8_u(c, 0xc0268u);
    g_st8_u(c, 0x15288u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4908u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0x55295u);
    rt_blr(c, 8, 0x1905528u);
    g_ld64_u(c, 0x17668u);
    g_ld32_u(c, 0x2f262u);
    c->x[1] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    hle_memcpy(c);
    g_ld32_u(c, 0x2f268u);
    g_st32_u(c, 0x1da88u);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1905558(Cpu *c) {
    FN_ENTER(0x1905558ull);
L_1905558:;
    g_ld64_u(c, 0x17009u);
    g_ld64_u(c, 0x18808u);
    g_mov64(c, 0x100u);
    g_ld64_u(c, 0x52au);
    g_st64_u(c, 0x10au);
    g_ld16_u(c, 0x252au);
    g_st16_u(c, 0x110au);
    g_ld16_u(c, 0xa129u);
    g_st16_u(c, 0x1509u);
    return;
}
void f_1905580(Cpu *c) {
    FN_ENTER(0x1905580ull);
L_1905580:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x18e74u);
    g_st64_u(c, 0x281u);
    g_ld64_u(c, 0x17e61u);
    g_ld8_u(c, 0xc0262u);
    g_addi64(c, 0xc280u);
    hle_memcpy(c);
    g_ld8_u(c, 0xc0268u);
    g_st8_u(c, 0x13288u);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_19055c0(Cpu *c) {
    FN_ENTER(0x19055c0ull);
L_19055c0:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_19055c8(Cpu *c) {
    FN_ENTER(0x19055c8ull);
L_19055c8:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x187a0u);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x19055f0ull; f_1994dd8(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0x19691fu);
    if (COND_NE(c)) { goto L_1905660; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3fe000u);
    g_addsub_is(c, 0x991fu);
    if (COND_NE(c)) { goto L_1905614; }
    c->x[8] = (uint32_t)(0x6c1bu);
    g_st32_u(c, 0x268u);
    goto L_19056b0;
L_1905614:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    g_addsub_is(c, 0x791fu);
    if (COND_EQ(c)) { goto L_1905638; }
    c->x[9] = (uint32_t)(0x2e00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_1905644; }
    c->x[8] = (uint32_t)(0xc420u);
    g_st32_u(c, 0x268u);
    goto L_19056b0;
L_1905638:;
    c->x[8] = (uint32_t)(0xc421u);
    g_st32_u(c, 0x268u);
    goto L_19056b0;
L_1905644:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 9) & 0x1fffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x11u);
    g_addsub_is(c, 0x891fu);
    if (COND_HI(c)) { goto L_1905660; }
    c->x[8] = (uint32_t)(0x6c19u);
    g_st32_u(c, 0x268u);
    goto L_19056b0;
L_1905660:;
    g_ldst_s(c, 0x1e81ba0u);
    g_ld32_u(c, 0x1be1u);
    c->x[30] = 0x190566cull; f_1994e88(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x1905678ull; f_1886d74(c);
    c->x[8] = (uint32_t)(0x3039u);
    g_addi64(c, 0x38294u);
    g_st16_u(c, 0x2be8u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x280u);
    g_st32_u(c, 0x13f5u);
    c->x[30] = 0x1905698ull; f_1884d5c(c);
    c->x[1] = (uint32_t)(0u | 0x80u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x19056a4ull; f_1884e24(c);
    g_addi64(c, 0x103e0u);
    g_st32_u(c, 0x27fu);
    c->x[30] = 0x19056b0ull; f_1886db4(c);
L_19056b0:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_19056c4(Cpu *c) {
    FN_ENTER(0x19056c4ull);
L_19056c4:;
    g_addi64(c, 0x38000u);
    TAIL_CALL(f_1884c30(c));
}
void f_19056cc(Cpu *c) {
    FN_ENTER(0x19056ccull);
L_19056cc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x827cu);
    c->x[0] = (uint64_t)(c->x[0] + c->x[8]);
    c->x[30] = 0x19056e8ull; f_1994e98(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1ffu);
    g_addsub_is(c, 0x19691fu);
    if (COND_NE(c)) { goto L_1905758; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3fe000u);
    g_addsub_is(c, 0x991fu);
    if (COND_NE(c)) { goto L_190570c; }
    c->x[8] = (uint32_t)(0x6c1bu);
    g_st32_u(c, 0x268u);
    goto L_190575c;
L_190570c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3ffe00u);
    g_addsub_is(c, 0x791fu);
    if (COND_EQ(c)) { goto L_1905730; }
    c->x[9] = (uint32_t)(0x2e00u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_190573c; }
    c->x[8] = (uint32_t)(0xc420u);
    g_st32_u(c, 0x268u);
    goto L_190575c;
L_1905730:;
    c->x[8] = (uint32_t)(0xc421u);
    g_st32_u(c, 0x268u);
    goto L_190575c;
L_190573c:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 9) & 0x1fffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x11u);
    g_addsub_is(c, 0x891fu);
    if (COND_HI(c)) { goto L_1905758; }
    c->x[8] = (uint32_t)(0x6c19u);
    g_st32_u(c, 0x268u);
    goto L_190575c;
L_1905758:;
    g_st32_u(c, 0x27fu);
L_190575c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1905768(Cpu *c) {
    FN_ENTER(0x1905768ull);
L_1905768:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x190577cull; f_190c2dc(c);
    c->x[8] = (uint32_t)(0x821cu);
    g_ldst_x(c, 0x1b2260u);
    c->x[30] = 0x1905788ull; f_1994b88(c);
    c->x[8] = (uint32_t)(0x8228u);
    g_ldst_x(c, 0x1b2260u);
    c->x[30] = 0x1905794ull; f_1994b88(c);
    c->x[8] = (uint32_t)(0x8234u);
    g_ldst_x(c, 0x1b2260u);
    c->x[30] = 0x19057a0ull; f_1994b88(c);
    c->x[8] = (uint32_t)(0x8240u);
    g_ldst_x(c, 0x1b2260u);
    c->x[30] = 0x19057acull; f_1994b88(c);
    c->x[8] = (uint32_t)(0x824cu);
    g_ldst_x(c, 0x1b2260u);
    c->x[30] = 0x19057b8ull; f_1994b88(c);
    c->x[8] = (uint32_t)(0x8258u);
    g_ldst_x(c, 0x1b2260u);
    c->x[30] = 0x19057c4ull; f_1994b88(c);
    c->x[8] = (uint32_t)(0x8264u);
    g_ldst_x(c, 0x1b2260u);
    c->x[30] = 0x19057d0ull; f_1994b88(c);
    c->x[8] = (uint32_t)(0x8270u);
    g_ldst_x(c, 0x1b2260u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1994b88(c));
}
void f_19057e4(Cpu *c) {
    FN_ENTER(0x19057e4ull);
L_19057e4:;
    c->x[0] = (uint32_t)(0u | 0x300u);
    return;
}
void f_19057ec(Cpu *c) {
    FN_ENTER(0x19057ecull);
L_19057ec:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_19057f4(Cpu *c) {
    FN_ENTER(0x19057f4ull);
L_19057f4:;
    c->x[0] = (uint32_t)(0x5c0u);
    return;
}
void f_19057fc(Cpu *c) {
    FN_ENTER(0x19057fcull);
L_19057fc:;
    c->x[0] = (uint32_t)(0x5b4u);
    return;
}
void f_1905804(Cpu *c) {
    FN_ENTER(0x1905804ull);
L_1905804:;
    c->x[0] = (uint32_t)(0x14u);
    return;
}
void f_190580c(Cpu *c) {
    FN_ENTER(0x190580cull);
L_190580c:;
    c->x[0] = (uint32_t)(0x16cu);
    return;
}
void f_1905814(Cpu *c) {
    FN_ENTER(0x1905814ull);
L_1905814:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4908u);
    rt_blr(c, 8, 0x1905830u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4d08u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1905844u);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1905854(Cpu *c) {
    FN_ENTER(0x1905854ull);
L_1905854:;
    return;
}
void f_1905858(Cpu *c) {
    FN_ENTER(0x1905858ull);
L_1905858:;
    g_ld8_u(c, 0x14c08u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_190586c; }
    g_lds_u(c, 0x1bc00u);
    return;
L_190586c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1905874(Cpu *c) {
    FN_ENTER(0x1905874ull);
L_1905874:;
    g_ld8_u(c, 0x14c08u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_1905888; }
    g_lds_u(c, 0x1b800u);
    return;
L_1905888:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1905890(Cpu *c) {
    FN_ENTER(0x1905890ull);
L_1905890:;
    g_ld8_u(c, 0x14c08u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_19058ac; }
    g_ld8_u(c, 0x1a808u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe0u);
    return;
L_19058ac:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_19058b4(Cpu *c) {
    FN_ENTER(0x19058b4ull);
L_19058b4:;
    g_ld16_u(c, 0xa000u);
    return;
}
void f_19058bc(Cpu *c) {
    FN_ENTER(0x19058bcull);
L_19058bc:;
    if (c->x[1] == 0) { goto L_19058e0; }
    g_ld8_u(c, 0x14c08u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_19058e0; }
    g_addi64(c, 0x74008u);
    c->x[2] = (uint32_t)(0u | 0x6u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    TAIL_CALL(hle_memcpy(c));
L_19058e0:;
    return;
}
void f_19058e4(Cpu *c) {
    FN_ENTER(0x19058e4ull);
L_19058e4:;
    g_ld8_u(c, 0x14c08u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_19058f8; }
    g_ld16_u(c, 0x2400u);
    return;
L_19058f8:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1905900(Cpu *c) {
    FN_ENTER(0x1905900ull);
L_1905900:;
    TAIL_CALL(f_18819e4(c));
}
void f_1905904(Cpu *c) {
    FN_ENTER(0x1905904ull);
L_1905904:;
    g_addi64(c, 0x8000u);
    g_addi64(c, 0x8021u);
    c->x[2] = (uint32_t)(0x480u);
    TAIL_CALL(hle_memcpy(c));
}
void f_1905914(Cpu *c) {
    FN_ENTER(0x1905914ull);
L_1905914:;
    return;
}
void f_1905918(Cpu *c) {
    FN_ENTER(0x1905918ull);
L_1905918:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x7fu);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1905938ull; f_19948a8(c);
    c->x[19] = 0x2e82d58ull;
    g_st32_u(c, 0x260u);
    c->x[0] = (uint32_t)(0u | 0xffu);
    c->x[1] = (uint32_t)(0u | 0xffu);
    c->x[2] = (uint32_t)(0u | 0xffu);
    c->x[3] = (uint32_t)(0u | 0xffu);
    c->x[30] = 0x1905958ull; f_19948a8(c);
    g_st32_u(c, 0x660u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1905970ull; f_19948a8(c);
    c->x[8] = (uint64_t)(0x2e82000ull);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0xd48108u);
    c->x[10] = (uint64_t)(0x2e82000ull);
    c->x[9] = (uint32_t)(0u | 0xffffu);
    g_st16_u(c, 0x91fu);
    g_addi64(c, 0xd5014au);
    g_st32_u(c, 0x11fu);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0xa60u);
    g_st16_u(c, 0x949u);
    g_st32_u(c, 0x148u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_19059a8(Cpu *c) {
    FN_ENTER(0x19059a8ull);
L_19059a8:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x19059c8ull; f_190d340(c);
    g_ld64_r(c, 8, 0x25fdcf8u);
    g_ld64_r(c, 9, 0x25fdce8u);
    g_addi64(c, 0x18260u);
    c->x[2] = (uint32_t)(0x480u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_addi64(c, 0x10128u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0xa68u);
    hle_memset(c);
    c->x[8] = (uint64_t)(0x25fd000ull);
    c->x[9] = (uint64_t)(0x25fc000ull);
    c->x[25] = (uint32_t)(0u | 0x80u);
    g_ld64_u(c, 0x68108u);
    g_ld64_u(c, 0x57529u);
    g_addi64(c, 0x498274u);
    g_addi64(c, 0xa58275u);
    g_addi64(c, 0x4c6276u);
    c->x[26] = (uint32_t)(0x81u);
    g_addi64(c, 0x10117u);
    g_addi64(c, 0x10138u);
L_1905a24:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x1905a2cull; f_1993394(c);
    g_mov64(c, 0x2c8u);
    g_mov64(c, 0x349u);
    g_st64_u(c, 0x297u);
    g_stp64_d(c, 0x553f8u);
    g_stp32_d(c, 0x1153f9u);
    g_st32_u(c, 0x2a9fu);
L_1905a44:;
    g_ldst_s(c, 0x1fe051fu);
    g_addi64(c, 0x3529u);
    g_ldst_s(c, 0x3411fu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1905a44; }
    g_addi64(c, 0x2c288u);
    g_st64_u(c, 0xe88u);
    g_ld64_u(c, 0x288u);
    g_ldst_s(c, 0x240e9fu);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1905a70u);
    g_addi64(c, 0xb8294u);
    g_addi64(c, 0xb82d6u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1905a24; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2901u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    TAIL_CALL(rt_br(c, 1));
}
void f_1905aa4(Cpu *c) {
    FN_ENTER(0x1905aa4ull);
L_1905aa4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fdcf8u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x9a0260u);
    g_addi64(c, 0x498274u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1905ad0ull; f_19933ac(c);
    g_addi64(c, 0x8e8260u);
    c->x[30] = 0x1905ad8ull; f_19933ac(c);
    g_addi64(c, 0x830260u);
    c->x[30] = 0x1905ae0ull; f_19933ac(c);
    g_addi64(c, 0x778260u);
    c->x[30] = 0x1905ae8ull; f_19933ac(c);
    g_addi64(c, 0x6c0260u);
    c->x[30] = 0x1905af0ull; f_19933ac(c);
    g_addi64(c, 0x608260u);
    c->x[30] = 0x1905af8ull; f_19933ac(c);
    g_addi64(c, 0x550260u);
    c->x[30] = 0x1905b00ull; f_19933ac(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1905b08ull; f_19933ac(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_190d35c(c));
}
void f_1905b18(Cpu *c) {
    FN_ENTER(0x1905b18ull);
L_1905b18:;
    TAIL_CALL(f_19933ac(c));
}
void f_1905b1c(Cpu *c) {
    FN_ENTER(0x1905b1cull);
L_1905b1c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fdcf8u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x9a0260u);
    g_addi64(c, 0x498274u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1905b48ull; f_19933ac(c);
    g_addi64(c, 0x8e8260u);
    c->x[30] = 0x1905b50ull; f_19933ac(c);
    g_addi64(c, 0x830260u);
    c->x[30] = 0x1905b58ull; f_19933ac(c);
    g_addi64(c, 0x778260u);
    c->x[30] = 0x1905b60ull; f_19933ac(c);
    g_addi64(c, 0x6c0260u);
    c->x[30] = 0x1905b68ull; f_19933ac(c);
    g_addi64(c, 0x608260u);
    c->x[30] = 0x1905b70ull; f_19933ac(c);
    g_addi64(c, 0x550260u);
    c->x[30] = 0x1905b78ull; f_19933ac(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1905b80ull; f_19933ac(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1905b88ull; f_190d35c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_18819e4(c));
}
void f_1905b98(Cpu *c) {
    FN_ENTER(0x1905b98ull);
L_1905b98:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1905bb4ull; f_190d364(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1905bc4u);
    g_addi64(c, 0x18268u);
    g_addi64(c, 0x8001u);
    c->x[2] = (uint32_t)(0x480u);
    g_mov64(c, 0x100u);
    hle_memcpy(c);
    g_ld32_u(c, 0x4a288u);
    g_st32_u(c, 0x4a268u);
    g_ld64_u(c, 0x25668u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x4a8260u);
    g_addi64(c, 0x4a8281u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x1905bf8u);
    g_ld64_u(c, 0x2a688u);
    g_st64_u(c, 0x2a668u);
    g_ld32_u(c, 0x55a88u);
    g_st32_u(c, 0x55a68u);
    g_ld64_u(c, 0x2b268u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x560260u);
    g_addi64(c, 0x560281u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x1905c20u);
    g_ld64_u(c, 0x30288u);
    g_st64_u(c, 0x30268u);
    g_ld32_u(c, 0x61288u);
    g_st32_u(c, 0x61268u);
    g_ld64_u(c, 0x30e68u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x618260u);
    g_addi64(c, 0x618281u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x1905c48u);
    g_ld64_u(c, 0x35e88u);
    g_st64_u(c, 0x35e68u);
    g_ld32_u(c, 0x6ca88u);
    g_st32_u(c, 0x6ca68u);
    g_ld64_u(c, 0x36a68u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x6d0260u);
    g_addi64(c, 0x6d0281u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x1905c70u);
    g_ld64_u(c, 0x3ba88u);
    g_st64_u(c, 0x3ba68u);
    g_ld32_u(c, 0x78288u);
    g_st32_u(c, 0x78268u);
    g_ld64_u(c, 0x3c668u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x788260u);
    g_addi64(c, 0x788281u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x1905c98u);
    g_ld64_u(c, 0x41688u);
    g_st64_u(c, 0x41668u);
    g_ld32_u(c, 0x83a88u);
    g_st32_u(c, 0x83a68u);
    g_ld64_u(c, 0x42268u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x840260u);
    g_addi64(c, 0x840281u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x1905cc0u);
    g_ld64_u(c, 0x47288u);
    g_st64_u(c, 0x47268u);
    g_ld32_u(c, 0x8f288u);
    g_st32_u(c, 0x8f268u);
    g_ld64_u(c, 0x47e68u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x8f8260u);
    g_addi64(c, 0x8f8281u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x1905ce8u);
    g_ld64_u(c, 0x4ce88u);
    g_st64_u(c, 0x4ce68u);
    g_ld32_u(c, 0x9aa88u);
    g_st32_u(c, 0x9aa68u);
    g_ld64_u(c, 0x4da68u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x9b0260u);
    g_addi64(c, 0x9b0281u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x1905d10u);
    g_ld64_u(c, 0x52a88u);
    g_addi64(c, 0xa58260u);
    g_addi64(c, 0xa58281u);
    c->x[2] = (uint32_t)(0u | 0x6u);
    g_st64_u(c, 0x52a68u);
    hle_memcpy(c);
    g_ld64_u(c, 0x53288u);
    g_st32_u(c, 0xa6268u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_st32_u(c, 0xa6668u);
    g_ld32_u(c, 0xa6a88u);
    g_st16_u(c, 0x14d268u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    g_addi64(c, 0xa6c260u);
    g_addi64(c, 0xa6c281u);
    c->x[2] = (uint32_t)(0x16cu);
    g_st16_u(c, 0x14d668u);
    hle_memcpy(c);
    g_ld64_u(c, 0x5ee88u);
    g_st32_u(c, 0xbda68u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_st8_u(c, 0x2f7268u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1905d78(Cpu *c) {
    FN_ENTER(0x1905d78ull);
L_1905d78:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1905d8cull; f_1905b98(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1905d9c(Cpu *c) {
    FN_ENTER(0x1905d9cull);
L_1905d9c:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1905dc4ull; f_190d340(c);
    g_ld64_r(c, 8, 0x25fdcf8u);
    g_ld64_r(c, 9, 0x25fdce8u);
    g_addi64(c, 0x18280u);
    c->x[2] = (uint32_t)(0x480u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    g_addi64(c, 0x10128u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0xa88u);
    hle_memset(c);
    c->x[8] = (uint64_t)(0x25fd000ull);
    c->x[9] = (uint64_t)(0x25fc000ull);
    c->x[26] = (uint32_t)(0u | 0x80u);
    g_ld64_u(c, 0x68108u);
    g_ld64_u(c, 0x57529u);
    g_addi64(c, 0x498295u);
    g_addi64(c, 0xa58296u);
    g_addi64(c, 0x4c6297u);
    c->x[27] = (uint32_t)(0x81u);
    g_addi64(c, 0x10118u);
    g_addi64(c, 0x10139u);
L_1905e20:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1905e28ull; f_1993394(c);
    g_mov64(c, 0x2e8u);
    g_mov64(c, 0x369u);
    g_st64_u(c, 0x2b8u);
    g_stp64_d(c, 0x557f9u);
    g_stp32_d(c, 0x1157fau);
    g_st32_u(c, 0x2abfu);
L_1905e40:;
    g_ldst_s(c, 0x1fe051fu);
    g_addi64(c, 0x3529u);
    g_ldst_s(c, 0x3411fu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1905e40; }
    g_addi64(c, 0x2c2a8u);
    g_st64_u(c, 0xea8u);
    g_ld64_u(c, 0x2a8u);
    g_ldst_s(c, 0x240ebfu);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1905e6cu);
    g_addi64(c, 0xb82b5u);
    g_addi64(c, 0xb82f7u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1905e20; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    TAIL_CALL(f_1905b98(c));
}
void f_1905ea0(Cpu *c) {
    FN_ENTER(0x1905ea0ull);
L_1905ea0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1905eb4ull; f_190d380(c);
    g_addi64(c, 0x498260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1905ec0ull; f_19933bc(c);
    g_addi64(c, 0x550260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1905eccull; f_19933bc(c);
    g_addi64(c, 0x608260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1905ed8ull; f_19933bc(c);
    g_addi64(c, 0x6c0260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1905ee4ull; f_19933bc(c);
    g_addi64(c, 0x778260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1905ef0ull; f_19933bc(c);
    g_addi64(c, 0x830260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1905efcull; f_19933bc(c);
    g_addi64(c, 0x8e8260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1905f08ull; f_19933bc(c);
    g_addi64(c, 0x9a0260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1905f14ull; f_19933bc(c);
    g_addi64(c, 0xa58260u);
    c->x[2] = (uint32_t)(0u | 0x6u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_addi64(c, 0xa6c260u);
    c->x[2] = (uint32_t)(0x16cu);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x5327fu);
    g_st32_u(c, 0xa6a7fu);
    hle_memset(c);
    g_st32_u(c, 0xbda7fu);
    g_st8_u(c, 0x2f727fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1905f50(Cpu *c) {
    FN_ENTER(0x1905f50ull);
L_1905f50:;
    g_ld32_u(c, 0xa6000u);
    return;
}
void f_1905f58(Cpu *c) {
    FN_ENTER(0x1905f58ull);
L_1905f58:;
    g_ld32_u(c, 0xa6400u);
    return;
}
void f_1905f60(Cpu *c) {
    FN_ENTER(0x1905f60ull);
L_1905f60:;
    g_ld16_u(c, 0x14d000u);
    return;
}
void f_1905f68(Cpu *c) {
    FN_ENTER(0x1905f68ull);
L_1905f68:;
    g_ld16_u(c, 0x14d400u);
    return;
}
void f_1905f70(Cpu *c) {
    FN_ENTER(0x1905f70ull);
L_1905f70:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x113u);
    if (c->x[1] == 0) { goto L_1905fa0; }
    g_addi64(c, 0xa6c008u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    hle_memcpy(c);
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_1905fa8;
L_1905fa0:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
L_1905fa8:;
    g_ldp64_d(c, 0x57fddu);
    g_st32_u(c, 0x268u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1905fb8(Cpu *c) {
    FN_ENTER(0x1905fb8ull);
L_1905fb8:;
    g_ld32_u(c, 0xbd800u);
    return;
}
void f_1905fc0(Cpu *c) {
    FN_ENTER(0x1905fc0ull);
L_1905fc0:;
    g_ld8_u(c, 0x2f7000u);
    return;
}
void f_1905fc8(Cpu *c) {
    FN_ENTER(0x1905fc8ull);
L_1905fc8:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x113u);
    if (c->x[21] == 0) { goto L_190604c; }
    if ((uint32_t)c->x[20] == 0) { goto L_1906044; }
    c->x[24] = (uint64_t)(0ull | 0ull);
L_1905ffc:;
    c->x[25] = (uint64_t)(c->x[22] + c->x[24]);
    g_ld64_u(c, 0x2a728u);
    c->x[23] = (uint64_t)(c->x[21] + c->x[24]);
    g_addi64(c, 0x498320u);
    g_st64_u(c, 0x5ae8u);
    c->x[30] = 0x1906014ull; f_19933c4(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1906020ull; f_19933bc(c);
    g_ldst_s(c, 0x10dee8u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x4a8321u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 9, 0x1906038u);
    g_addi64(c, 0xb8318u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] - 0x1u);
    if ((uint32_t)c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_1905ffc; }
L_1906044:;
    g_st32_u(c, 0x27fu);
    goto L_1906058;
L_190604c:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    g_st32_u(c, 0x268u);
L_1906058:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_1906070(Cpu *c) {
    FN_ENTER(0x1906070ull);
L_1906070:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    if (c->x[1] == 0) { goto L_1906094; }
    g_addsub_is(c, 0xa85fu);
    if (COND_HI(c)) { goto L_190609c; }
L_1906094:;
    g_st32_u(c, 0x268u);
    goto L_19060b4;
L_190609c:;
    g_addi64(c, 0xa58008u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    hle_memcpy(c);
    g_st32_u(c, 0x27fu);
L_19060b4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_19060c0(Cpu *c) {
    FN_ENTER(0x19060c0ull);
L_19060c0:;
    g_addi64(c, 0x10000u);
    return;
}
void f_19060c8(Cpu *c) {
    FN_ENTER(0x19060c8ull);
L_19060c8:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x18260u);
    g_addi64(c, 0x8041u);
    c->x[2] = (uint32_t)(0x480u);
    hle_memcpy(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2268u);
    g_ld8_u(c, 0x18e68u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_1906128; }
    g_addi64(c, 0xa58260u);
    g_addi64(c, 0x84261u);
    c->x[2] = (uint32_t)(0u | 0x6u);
    hle_memcpy(c);
    g_ld8_u(c, 0x18e68u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_1906128; }
    g_ld16_u(c, 0x4668u);
    goto L_190612c;
L_1906128:;
    c->x[8] = (uint32_t)(0u | 0u);
L_190612c:;
    g_ld64_r(c, 21, 0x25fb1a0u);
    g_st32_u(c, 0xa6268u);
    g_ld64_u(c, 0x2a0u);
    g_addi64(c, 0x10274u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1906148ull; f_19072a0(c);
    g_ld8_u(c, 0x18e68u);
    g_st32_u(c, 0xa6660u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_1906168; }
    g_lds_u(c, 0x1fe68u);
    g_st16_u(c, 0x14d268u);
    g_lds_u(c, 0x1fa68u);
    goto L_1906170;
L_1906168:;
    c->x[8] = (uint32_t)(0u | 0u);
    g_st16_u(c, 0x14d27fu);
L_1906170:;
    g_st16_u(c, 0x14d668u);
    g_ld64_u(c, 0x2a0u);
    g_addi64(c, 0xa6c275u);
    g_addi64(c, 0xbd8276u);
    c->x[3] = (uint32_t)(0x16cu);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2c2u);
    g_mov64(c, 0x284u);
    c->x[30] = 0x1906198ull; f_1907058(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] == 0) { goto L_19061b4; }
    c->x[2] = (uint32_t)(0x16cu);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x2dfu);
    hle_memset(c);
L_19061b4:;
    g_ld8_u(c, 0x18e68u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_19061d0; }
    g_ld8_u(c, 0x1ea68u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe8u);
    goto L_19061d4;
L_19061d0:;
    c->x[8] = (uint32_t)(0u | 0u);
L_19061d4:;
    g_st8_u(c, 0x2f7268u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_19061ec(Cpu *c) {
    FN_ENTER(0x19061ecull);
L_19061ec:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fb1a0u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addi64(c, 0x498001u);
    g_ld64_u(c, 0x100u);
    g_addi64(c, 0x83e8u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[30] = 0x190621cull; f_190724c(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_1906228(Cpu *c) {
    FN_ENTER(0x1906228ull);
L_1906228:;
    return;
}
void f_190622c(Cpu *c) {
    FN_ENTER(0x190622cull);
L_190622c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1906240ull; f_19933b4(c);
    c->x[8] = (uint64_t)(0ull | 0ull);
L_1906244:;
    c->x[9] = (uint64_t)(c->x[19] + c->x[8]);
    g_addi64(c, 0x3108u);
    g_st16_u(c, 0x593fu);
    g_st8_u(c, 0xb93fu);
    g_addsub_is(c, 0x102d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1906244; }
    g_addi64(c, 0x2c268u);
    g_st64_u(c, 0xe68u);
    g_stp32_d(c, 0x134fffu);
    g_st64_u(c, 0x5a7fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1906278(Cpu *c) {
    FN_ENTER(0x1906278ull);
L_1906278:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x190628cull; f_19933ac(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_190629c(Cpu *c) {
    FN_ENTER(0x190629cull);
L_190629c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x7fu);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x19062bcull; f_19948a8(c);
    c->x[19] = 0x2e82d78ull;
    g_st32_u(c, 0x260u);
    c->x[0] = (uint32_t)(0u | 0xffu);
    c->x[1] = (uint32_t)(0u | 0xffu);
    c->x[2] = (uint32_t)(0u | 0xffu);
    c->x[3] = (uint32_t)(0u | 0xffu);
    c->x[30] = 0x19062dcull; f_19948a8(c);
    g_st32_u(c, 0x660u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x19062f4ull; f_19948a8(c);
    c->x[8] = (uint64_t)(0x2e82000ull);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0xd68108u);
    c->x[10] = (uint64_t)(0x2e82000ull);
    c->x[9] = (uint32_t)(0u | 0xffffu);
    g_st16_u(c, 0x91fu);
    g_addi64(c, 0xd7014au);
    g_st32_u(c, 0x11fu);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0xa60u);
    g_st16_u(c, 0x949u);
    g_st32_u(c, 0x148u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_190632c(Cpu *c) {
    FN_ENTER(0x190632cull);
L_190632c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1906340ull; f_18d82d8(c);
    c->x[8] = (uint32_t)(0u | 0xffffu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x2e68u);
    g_st16_u(c, 0x2a68u);
    g_st8_u(c, 0x6269u);
    g_st8_u(c, 0x667fu);
    g_st64_u(c, 0x127fu);
    g_stp32_d(c, 0x154fffu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_190636c(Cpu *c) {
    FN_ENTER(0x190636cull);
L_190636c:;
    if (c->x[1] == 0) { goto L_19063c4; }
    g_ld32_u(c, 0x2c09u);
    g_ld64_u(c, 0x100au);
    g_ld8_u(c, 0x14c28u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_190638c; }
    g_ld64_u(c, 0x42bu);
    goto L_1906390;
L_190638c:;
    c->x[11] = (uint64_t)(0ull | 0ull);
L_1906390:;
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_NE(c)) { goto L_19063c4; }
    g_addsub_is(c, 0x293fu);
    if (COND_EQ(c)) { goto L_19063c0; }
    g_ld16_u(c, 0x5009u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_19063b4; }
    g_ld16_u(c, 0x2428u);
    goto L_19063b8;
L_19063b4:;
    c->x[8] = (uint32_t)(0u | 0u);
L_19063b8:;
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_19063c4; }
L_19063c0:;
    TAIL_CALL(f_190d40c(c));
L_19063c4:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_19063cc(Cpu *c) {
    FN_ENTER(0x19063ccull);
L_19063cc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x19063e4ull; f_18d82c0(c);
    g_ld32_u(c, 0x1668u);
    g_st16_u(c, 0x2a88u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    g_st16_u(c, 0x2e88u);
    g_ld16_u(c, 0x3268u);
    g_st8_u(c, 0x6288u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_st8_u(c, 0x6688u);
    g_ld64_u(c, 0x1668u);
    g_st64_u(c, 0x1688u);
    g_ld64_u(c, 0x1268u);
    g_st64_u(c, 0x1288u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1906424(Cpu *c) {
    FN_ENTER(0x1906424ull);
L_1906424:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1906438ull; f_18d82b8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_1906448(Cpu *c) {
    FN_ENTER(0x1906448ull);
L_1906448:;
    return;
}
void f_190644c(Cpu *c) {
    FN_ENTER(0x190644cull);
L_190644c:;
    g_addi64(c, 0x20000u);
    return;
}
void f_1906454(Cpu *c) {
    FN_ENTER(0x1906454ull);
L_1906454:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x7fu);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1906474ull; f_19948a8(c);
    c->x[19] = 0x2e82d98ull;
    g_st32_u(c, 0x260u);
    c->x[0] = (uint32_t)(0u | 0xffu);
    c->x[1] = (uint32_t)(0u | 0xffu);
    c->x[2] = (uint32_t)(0u | 0xffu);
    c->x[3] = (uint32_t)(0u | 0xffu);
    c->x[30] = 0x1906494ull; f_19948a8(c);
    g_st32_u(c, 0x660u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x19064acull; f_19948a8(c);
    c->x[8] = (uint64_t)(0x2e82000ull);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0xd88108u);
    c->x[10] = (uint64_t)(0x2e82000ull);
    c->x[9] = (uint32_t)(0u | 0xffffu);
    g_st16_u(c, 0x91fu);
    g_addi64(c, 0xd9014au);
    g_st32_u(c, 0x11fu);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0xa60u);
    g_st16_u(c, 0x949u);
    g_st32_u(c, 0x148u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_19064e4(Cpu *c) {
    FN_ENTER(0x19064e4ull);
L_19064e4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x19064f8ull; f_190d504(c);
    g_ld64_r(c, 8, 0x25fdd08u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x104e68u);
    g_ldp64_d(c, 0x57fddu);
    c->x[2] = (uint32_t)(0x16cu);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(hle_memset(c));
}
void f_1906520(Cpu *c) {
    FN_ENTER(0x1906520ull);
L_1906520:;
    TAIL_CALL(f_190d538(c));
}
void f_1906524(Cpu *c) {
    FN_ENTER(0x1906524ull);
L_1906524:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1906538ull; f_190d538(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_1906548(Cpu *c) {
    FN_ENTER(0x1906548ull);
L_1906548:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x190655cull; f_190d540(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x10260u);
    c->x[2] = (uint32_t)(0x16cu);
    c->x[1] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(hle_memset(c));
}
void f_1906574(Cpu *c) {
    FN_ENTER(0x1906574ull);
L_1906574:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    if (c->x[1] == 0) { goto L_19065a4; }
    g_addsub_is(c, 0x2daabfu);
    if (COND_CC(c)) { goto L_19065ac; }
L_19065a4:;
    g_st32_u(c, 0x268u);
    goto L_19065c8;
L_19065ac:;
    g_addi64(c, 0x10280u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    hle_memcpy(c);
    g_ld32_u(c, 0xa88u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x2u);
    g_stp32_d(c, 0x552a8u);
    g_st32_u(c, 0x27fu);
L_19065c8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_19065d8(Cpu *c) {
    FN_ENTER(0x19065d8ull);
L_19065d8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc04u);
    if (c->x[1] == 0) { goto L_1906610; }
    g_ld32_u(c, 0xc02u);
    if ((uint32_t)c->x[2] == 0) { goto L_190661c; }
    g_addsub_rs(c, 0x1245fu);
    if (COND_LS(c)) { goto L_1906628; }
    g_st32_u(c, 0x268u);
    goto L_190663c;
L_1906610:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x3u);
    g_st32_u(c, 0x268u);
    goto L_190663c;
L_190661c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x4u);
    g_st32_u(c, 0x268u);
    goto L_190663c;
L_1906628:;
    g_addi64(c, 0x10008u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    hle_memcpy(c);
    g_st32_u(c, 0x27fu);
L_190663c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1906648(Cpu *c) {
    FN_ENTER(0x1906648ull);
L_1906648:;
    g_addi64(c, 0x10000u);
    return;
}
void f_1906650(Cpu *c) {
    FN_ENTER(0x1906650ull);
L_1906650:;
    c->x[0] = (uint32_t)(0x16cu);
    return;
}
void f_1906658(Cpu *c) {
    FN_ENTER(0x1906658ull);
L_1906658:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x7fu);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1906678ull; f_19948a8(c);
    c->x[19] = 0x2e82db8ull;
    g_st32_u(c, 0x260u);
    c->x[0] = (uint32_t)(0u | 0xffu);
    c->x[1] = (uint32_t)(0u | 0xffu);
    c->x[2] = (uint32_t)(0u | 0xffu);
    c->x[3] = (uint32_t)(0u | 0xffu);
    c->x[30] = 0x1906698ull; f_19948a8(c);
    g_st32_u(c, 0x660u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x19066b0ull; f_19948a8(c);
    c->x[8] = (uint64_t)(0x2e82000ull);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0xda8108u);
    c->x[10] = (uint64_t)(0x2e82000ull);
    c->x[9] = (uint32_t)(0u | 0xffffu);
    g_st16_u(c, 0x91fu);
    g_addi64(c, 0xdb014au);
    g_st32_u(c, 0x11fu);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0xa60u);
    g_st16_u(c, 0x949u);
    g_st32_u(c, 0x148u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_19066e8(Cpu *c) {
    FN_ENTER(0x19066e8ull);
L_19066e8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fdcf0u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1906710ull; f_1886d74(c);
    g_st16_u(c, 0x227fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1906720(Cpu *c) {
    FN_ENTER(0x1906720ull);
L_1906720:;
    c->x[0] = (uint32_t)(0u | 0x8u);
    return;
}
void f_1906728(Cpu *c) {
    FN_ENTER(0x1906728ull);
L_1906728:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x113u);
    c->x[8] = (uint32_t)(0x10000u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x16u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
    if (c->x[21] == 0) { goto L_19067a4; }
    if (c->x[20] == 0) { goto L_19067a4; }
    g_addsub_is(c, 0xe87fu);
    if (COND_LS(c)) { goto L_19067a4; }
    g_addi64(c, 0x82c0u);
    c->x[3] = (uint32_t)((uint32_t)c->x[3] - 0x2u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0xc3e2u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x190677cull; f_1886e24(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_19067a4; }
    g_ld32_u(c, 0xfe9u);
    g_ld16_u(c, 0x22cau);
    c->x[9] = (uint64_t)(c->x[21] + c->x[9]);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[10], 8) & 0xffffffu);
    g_st8_u(c, 0x12bu);
    g_st8_u(c, 0x52au);
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_st32_u(c, 0x289u);
L_19067a4:;
    g_st32_u(c, 0x268u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_19067bc(Cpu *c) {
    FN_ENTER(0x19067bcull);
L_19067bc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x113u);
    if (c->x[21] == 0) { goto L_1906808; }
    g_addi64(c, 0x8280u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x19067ecull; f_1886e98(c);
    g_ld32_u(c, 0xbe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_1906810; }
    g_ld8_u(c, 0x1aa9u);
    g_ld8_u(c, 0x1eaau);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0x0u) | ((((uint32_t)c->x[10] & 0xffu) | (ROR32((uint32_t)c->x[9], 24) & 0xffffff00u)) & 0xffffffffu));
    g_st16_u(c, 0x228au);
    goto L_1906810;
L_1906808:;
    c->x[8] = (uint32_t)(0x10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xc07u);
L_1906810:;
    g_st32_u(c, 0x268u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1906824(Cpu *c) {
    FN_ENTER(0x1906824ull);
L_1906824:;
    g_ld16_u(c, 0x2008u);
    if ((uint32_t)c->x[8] == 0) { goto L_1906834; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_1906834:;
    g_addi64(c, 0x8000u);
    TAIL_CALL(f_1886ef4(c));
}
void f_190683c(Cpu *c) {
    FN_ENTER(0x190683cull);
L_190683c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x8280u);
    g_addi64(c, 0x8275u);
    c->x[30] = 0x1906860ull; f_1886db8(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x190686cull; f_1886db8(c);
    g_addsub_rs(c, 0x182dfu);
    if (COND_NE(c)) { goto L_190688c; }
    g_ld16_u(c, 0x2288u);
    g_ld16_u(c, 0x2269u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_190688c; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_1906890;
L_190688c:;
    c->x[0] = (uint32_t)(0u | 0u);
L_1906890:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_19068a0(Cpu *c) {
    FN_ENTER(0x19068a0ull);
L_19068a0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_addsub_rs(c, 0x1d27fu);
    if (COND_EQ(c)) { goto L_19068d0; }
    g_addi64(c, 0x8260u);
    g_addi64(c, 0x8281u);
    c->x[30] = 0x19068c8ull; f_1886da0(c);
    g_ld16_u(c, 0x2288u);
    g_st16_u(c, 0x2268u);
L_19068d0:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_19068e0(Cpu *c) {
    FN_ENTER(0x19068e0ull);
L_19068e0:;
    g_st16_u(c, 0x2001u);
    g_st32_u(c, 0x11fu);
    return;
}
void f_19068ec(Cpu *c) {
    FN_ENTER(0x19068ecull);
L_19068ec:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x8000u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x1906904ull; f_1886da0(c);
    g_ldp64_d(c, 0x57fddu);
    g_st32_u(c, 0x27fu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1906914(Cpu *c) {
    FN_ENTER(0x1906914ull);
L_1906914:;
    return;
}
void f_1906918(Cpu *c) {
    FN_ENTER(0x1906918ull);
L_1906918:;
    g_ld64_r(c, 8, 0x25fdcf0u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x84c08u);
    TAIL_CALL(f_1886db4(c));
}
void f_190692c(Cpu *c) {
    FN_ENTER(0x190692cull);
L_190692c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fdcf0u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x84c08u);
    c->x[30] = 0x1906950ull; f_1886db4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_1906960(Cpu *c) {
    FN_ENTER(0x1906960ull);
L_1906960:;
    g_st16_u(c, 0x101fu);
    g_st32_u(c, 0xc1fu);
    g_st16_u(c, 0x201fu);
    return;
}
void f_1906970(Cpu *c) {
    FN_ENTER(0x1906970ull);
L_1906970:;
    return;
}
void f_1906974(Cpu *c) {
    FN_ENTER(0x1906974ull);
L_1906974:;
    g_ld64_r(c, 8, 0x25fdcd8u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0xc4c08u);
    TAIL_CALL(f_1886db4(c));
}
void f_1906988(Cpu *c) {
    FN_ENTER(0x1906988ull);
L_1906988:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fdcd8u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0xc4c08u);
    c->x[30] = 0x19069acull; f_1886db4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_19069bc(Cpu *c) {
    FN_ENTER(0x19069bcull);
L_19069bc:;
    g_ld16_u(c, 0x1000u);
    return;
}
void f_19069c4(Cpu *c) {
    FN_ENTER(0x19069c4ull);
L_19069c4:;
    g_addi64(c, 0xc000u);
    return;
}
void f_19069cc(Cpu *c) {
    FN_ENTER(0x19069ccull);
L_19069cc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x19069e0ull; f_18bdedc(c);
    c->x[8] = (uint32_t)(0u | 0x20u);
    g_st32_u(c, 0x2268u);
    g_ld64_r(c, 8, 0x25fdd10u);
    g_ld64_r(c, 9, 0x25fcaf0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_addi64(c, 0x10128u);
    g_st64_u(c, 0xa68u);
    g_ldst_s(c, 0x2cc27fu);
    g_st8_u(c, 0x67fu);
    g_st16_u(c, 0x67fu);
    g_st16_u(c, 0xa7fu);
    g_st16_u(c, 0xe7fu);
    g_st16_u(c, 0x127fu);
    g_st16_u(c, 0x167fu);
    g_st16_u(c, 0x1a7fu);
    g_st16_u(c, 0x1e7fu);
    g_st16_u(c, 0x227fu);
    g_st16_u(c, 0x267fu);
    g_st16_u(c, 0x2a7fu);
    g_st16_u(c, 0x2e7fu);
    g_st16_u(c, 0x327fu);
    g_st16_u(c, 0x367fu);
    g_st16_u(c, 0x3a7fu);
    g_st16_u(c, 0x3e7fu);
    g_st8_u(c, 0x827fu);
    g_ldst_s(c, 0x1ec0e73u);
    g_ldst_s(c, 0x1f80e7fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1906a64(Cpu *c) {
    FN_ENTER(0x1906a64ull);
L_1906a64:;
    g_ld64_r(c, 8, 0x25fdd10u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    TAIL_CALL(f_18bdf00(c));
}
void f_1906a78(Cpu *c) {
    FN_ENTER(0x1906a78ull);
L_1906a78:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fdd10u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1906a9cull; f_18bdf00(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_1906aac(Cpu *c) {
    FN_ENTER(0x1906aacull);
L_1906aac:;
    g_mov64(c, 0x8u);
    g_ldst_s(c, 0x2cc11fu);
    g_st8_u(c, 0xb41fu);
    g_st16_u(c, 0x5c1fu);
    g_st16_u(c, 0x601fu);
    g_st16_u(c, 0x641fu);
    g_st16_u(c, 0x681fu);
    g_st16_u(c, 0x6c1fu);
    g_st16_u(c, 0x701fu);
    g_st16_u(c, 0x741fu);
    g_st16_u(c, 0x781fu);
    g_st16_u(c, 0x7c1fu);
    g_st16_u(c, 0x801fu);
    g_st16_u(c, 0x841fu);
    g_st16_u(c, 0x881fu);
    g_st16_u(c, 0x8c1fu);
    g_st16_u(c, 0x901fu);
    g_st16_u(c, 0x941fu);
    g_st8_u(c, 0x1301fu);
    g_st64_u(c, 0xc08u);
    g_ldst_s(c, 0x240c1fu);
    TAIL_CALL(f_18bdf5c(c));
}
void f_1906b04(Cpu *c) {
    FN_ENTER(0x1906b04ull);
L_1906b04:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    c->x[22] = (uint32_t)(0x10000u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x113u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0xc07u);
    c->x[30] = 0x1906b34ull; f_1885194(c);
    if (c->x[0] == 0) { goto L_1906b54; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1906b40ull; f_1885338(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1906b54; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1906b4cull; f_1885338(c);
    g_addsub_is(c, 0x1281fu);
    if (COND_CC(c)) { goto L_1906b5c; }
L_1906b54:;
    g_st32_u(c, 0x276u);
    goto L_1906b7c;
L_1906b5c:;
    g_ldst_s(c, 0x10dea8u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    rt_blr(c, 9, 0x1906b74u);
    g_ld32_u(c, 0xbe8u);
    g_st32_u(c, 0x268u);
L_1906b7c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1906b90(Cpu *c) {
    FN_ENTER(0x1906b90ull);
L_1906b90:;
    g_addi64(c, 0x10000u);
    return;
}
void f_1906b98(Cpu *c) {
    FN_ENTER(0x1906b98ull);
L_1906b98:;
    return;
}
void f_1906b9c(Cpu *c) {
    FN_ENTER(0x1906b9cull);
L_1906b9c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[21] = (uint32_t)(0x10000u);
    g_mov64(c, 0x113u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0xc08u);
    c->x[30] = 0x1906bbcull; f_1902228(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1906be0; }
    c->x[30] = 0x1906bc4ull; f_19022a0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1906bec; }
    g_ld64_r(c, 20, 0x25fb1a0u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_1906bf4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x7u);
    goto L_1906be4;
L_1906be0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x4u);
L_1906be4:;
    g_st32_u(c, 0x268u);
    goto L_1906c24;
L_1906bec:;
    g_st32_u(c, 0x275u);
    goto L_1906c24;
L_1906bf4:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1906bfcull; f_1881994(c);
    if (c->x[0] == 0) { goto L_1906c1c; }
    g_ld64_r(c, 8, 0x25fdd18u);
    g_st8_u(c, 0x201fu);
    g_st32_u(c, 0xc1fu);
    g_stp64_d(c, 0x503ffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
L_1906c1c:;
    g_st64_u(c, 0x280u);
    g_st32_u(c, 0x27fu);
L_1906c24:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1906c34(Cpu *c) {
    FN_ENTER(0x1906c34ull);
L_1906c34:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 21, 0x25fb1a0u);
    g_ld64_u(c, 0x2b3u);
    if (c->x[19] == 0) { goto L_1906cb4; }
    g_ld64_u(c, 0xa74u);
    g_st8_u(c, 0x227fu);
    if (c->x[20] == 0) { goto L_1906c94; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1906c70u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1906c78ull; f_18f69d4(c);
    g_st64_u(c, 0xa7fu);
    c->x[8] = (uint64_t)(0x25fd000ull);
    g_ld64_u(c, 0x2b3u);
    g_ld64_u(c, 0x69108u);
    g_st8_u(c, 0x11fu);
    if (c->x[19] != 0) { goto L_1906ca0; }
    goto L_1906cb0;
L_1906c94:;
    g_ld64_r(c, 8, 0x25fdd20u);
    g_st8_u(c, 0x11fu);
L_1906ca0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1906cb0u);
L_1906cb0:;
    g_st64_u(c, 0x2bfu);
L_1906cb4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1906cc4(Cpu *c) {
    FN_ENTER(0x1906cc4ull);
L_1906cc4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa74u);
    g_st8_u(c, 0x227fu);
    if (c->x[20] == 0) { goto L_1906cfc; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1906cf0u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1906cf8ull; f_18f69d4(c);
    g_st64_u(c, 0xa7fu);
L_1906cfc:;
    g_ld64_r(c, 8, 0x25fdd20u);
    g_st8_u(c, 0x11fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1906d14(Cpu *c) {
    FN_ENTER(0x1906d14ull);
L_1906d14:;
    g_ld64_r(c, 8, 0x25fdd18u);
    g_st64_u(c, 0xc1fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    return;
}
void f_1906d2c(Cpu *c) {
    FN_ENTER(0x1906d2cull);
L_1906d2c:;
    g_ld64_r(c, 8, 0x25fdd18u);
    g_st64_u(c, 0xc1fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    TAIL_CALL(f_18819e4(c));
}
void f_1906d44(Cpu *c) {
    FN_ENTER(0x1906d44ull);
L_1906d44:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_ld64_r(c, 22, 0x25fdd20u);
    g_mov64(c, 0x113u);
    g_ld8_u(c, 0x2c8u);
    c->x[24] = (uint32_t)(0x10000u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0xc07u);
    if ((uint32_t)c->x[8] == 0) { goto L_1906d8c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[24] - 0x5u);
    g_st32_u(c, 0x268u);
    goto L_1906e60;
L_1906d8c:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1906d9cu);
    g_st32_u(c, 0xe80u);
    if ((uint32_t)c->x[0] == 0) { goto L_1906e3c; }
    g_addsub_is(c, 0x281fu);
    if (COND_NE(c)) { goto L_1906dbc; }
    g_mov64(c, 0x2b7u);
    g_ldst_s(c, 0xcdae8u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 15) & 0x1ffffu);
    if ((uint32_t)c->x[9] == 0) { goto L_1906dc4; }
L_1906dbc:;
    g_st32_u(c, 0x278u);
    goto L_1906e60;
L_1906dc4:;
    g_ld64_u(c, 0xa89u);
    if (c->x[9] != 0) { goto L_1906e30; }
    g_ld8_u(c, 0x12e8u);
    g_ld8_u(c, 0x22b5u);
    g_st8_u(c, 0x13e8u);
    g_ld32_u(c, 0x2e8u);
    g_st32_u(c, 0x3e8u);
    c->x[30] = 0x1906de4ull; f_18817f0(c);
    g_ld8_u(c, 0x13e8u);
    g_st8_u(c, 0x33e8u);
    g_ld32_u(c, 0x3e8u);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    g_st32_u(c, 0xbe8u);
    c->x[30] = 0x1906e00ull; f_18f6910(c);
    if (c->x[0] == 0) { goto L_1906e28; }
    g_st8_u(c, 0x2015u);
    g_ld64_r(c, 8, 0x25fb200u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld8_u(c, 0x33e8u);
    g_st8_u(c, 0x4008u);
    g_ld32_u(c, 0xbe8u);
    g_st32_u(c, 0xc08u);
L_1906e28:;
    g_st64_u(c, 0xa80u);
    g_ld32_u(c, 0x2e8u);
L_1906e30:;
    g_ld64_r(c, 9, 0x25fc9e8u);
    g_st8_u(c, 0x4e128u);
L_1906e3c:;
    g_ld64_r(c, 9, 0x25fc9e8u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2c8u);
    g_ld8_u(c, 0x4e528u);
    c->x[10] = (uint32_t)(0xfdu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[10]);
    g_st8_u(c, 0x4e528u);
    g_st32_u(c, 0x27fu);
L_1906e60:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1906e78(Cpu *c) {
    FN_ENTER(0x1906e78ull);
L_1906e78:;
    g_st8_u(c, 0x201fu);
    return;
}
void f_1906e80(Cpu *c) {
    FN_ENTER(0x1906e80ull);
L_1906e80:;
    g_ld64_u(c, 0xc0au);
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc08u);
    if (c->x[10] == 0) { goto L_1906ea0; }
    g_ld8_u(c, 0x200au);
    if ((uint32_t)c->x[10] == 0) { goto L_1906ea8; }
    g_st32_u(c, 0x109u);
    return;
L_1906ea0:;
    g_st32_u(c, 0x109u);
    return;
L_1906ea8:;
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2009u);
    g_st32_u(c, 0x11fu);
    return;
}
void f_1906eb8(Cpu *c) {
    FN_ENTER(0x1906eb8ull);
L_1906eb8:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_1906ec4; }
    TAIL_CALL(f_190c4ac(c));
L_1906ec4:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x109u);
    return;
}
void f_1906ed4(Cpu *c) {
    FN_ENTER(0x1906ed4ull);
L_1906ed4:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_1906ee0; }
    TAIL_CALL(f_190c538(c));
L_1906ee0:;
    return;
}
void f_1906ee4(Cpu *c) {
    FN_ENTER(0x1906ee4ull);
L_1906ee4:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_1906ef0; }
    TAIL_CALL(f_190c560(c));
L_1906ef0:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x109u);
    return;
}
void f_1906f00(Cpu *c) {
    FN_ENTER(0x1906f00ull);
L_1906f00:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_1906f0c; }
    TAIL_CALL(f_190c598(c));
L_1906f0c:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x109u);
    return;
}
void f_1906f1c(Cpu *c) {
    FN_ENTER(0x1906f1cull);
L_1906f1c:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_1906f28; }
    TAIL_CALL(f_190c67c(c));
L_1906f28:;
    return;
}
void f_1906f2c(Cpu *c) {
    FN_ENTER(0x1906f2cull);
L_1906f2c:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_1906f38; }
    TAIL_CALL(f_190c6a4(c));
L_1906f38:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x109u);
    return;
}
void f_1906f48(Cpu *c) {
    FN_ENTER(0x1906f48ull);
L_1906f48:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_1906f54; }
    TAIL_CALL(f_190c7ec(c));
L_1906f54:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x109u);
    return;
}
void f_1906f64(Cpu *c) {
    FN_ENTER(0x1906f64ull);
L_1906f64:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_1906f70; }
    TAIL_CALL(f_190c878(c));
L_1906f70:;
    return;
}
void f_1906f74(Cpu *c) {
    FN_ENTER(0x1906f74ull);
L_1906f74:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_1906f80; }
    TAIL_CALL(f_190c8a0(c));
L_1906f80:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x109u);
    return;
}
void f_1906f90(Cpu *c) {
    FN_ENTER(0x1906f90ull);
L_1906f90:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_1906f9c; }
    TAIL_CALL(f_190c8d8(c));
L_1906f9c:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x109u);
    return;
}
void f_1906fac(Cpu *c) {
    FN_ENTER(0x1906facull);
L_1906fac:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_1906fb8; }
    TAIL_CALL(f_190c928(c));
L_1906fb8:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x109u);
    return;
}
void f_1906fc8(Cpu *c) {
    FN_ENTER(0x1906fc8ull);
L_1906fc8:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_1906fd4; }
    TAIL_CALL(f_190c9ac(c));
L_1906fd4:;
    return;
}
void f_1906fd8(Cpu *c) {
    FN_ENTER(0x1906fd8ull);
L_1906fd8:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_1906fe4; }
    TAIL_CALL(f_190c9d4(c));
L_1906fe4:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x109u);
    return;
}
void f_1906ff4(Cpu *c) {
    FN_ENTER(0x1906ff4ull);
L_1906ff4:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_1907000; }
    TAIL_CALL(f_190caec(c));
L_1907000:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x109u);
    return;
}
void f_1907010(Cpu *c) {
    FN_ENTER(0x1907010ull);
L_1907010:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_190701c; }
    TAIL_CALL(f_190cb78(c));
L_190701c:;
    return;
}
void f_1907020(Cpu *c) {
    FN_ENTER(0x1907020ull);
L_1907020:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_190702c; }
    TAIL_CALL(f_190cba0(c));
L_190702c:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x109u);
    return;
}
void f_190703c(Cpu *c) {
    FN_ENTER(0x190703cull);
L_190703c:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_1907048; }
    TAIL_CALL(f_190cbd8(c));
L_1907048:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x109u);
    return;
}
void f_1907058(Cpu *c) {
    FN_ENTER(0x1907058ull);
L_1907058:;
    g_ld64_r(c, 10, 0x25fdd20u);
    g_ld8_u(c, 0x14au);
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc08u);
    if ((uint32_t)c->x[10] == 0) { goto L_190707c; }
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_1907088; }
    TAIL_CALL(f_190be5c(c));
L_190707c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x4u);
    g_st32_u(c, 0x109u);
    return;
L_1907088:;
    g_st32_u(c, 0x109u);
    return;
}
void f_1907090(Cpu *c) {
    FN_ENTER(0x1907090ull);
L_1907090:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_19070a4; }
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x3d24u);
    TAIL_CALL(rt_br(c, 4));
L_19070a4:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x109u);
    return;
}
void f_19070b4(Cpu *c) {
    FN_ENTER(0x19070b4ull);
L_19070b4:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_19070c0; }
    TAIL_CALL(f_190c0b0(c));
L_19070c0:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x109u);
    return;
}
void f_19070d0(Cpu *c) {
    FN_ENTER(0x19070d0ull);
L_19070d0:;
    g_ld64_r(c, 8, 0x25fdd20u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_19070ec; }
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_19070ec; }
    TAIL_CALL(f_190ad78(c));
L_19070ec:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_19070f4(Cpu *c) {
    FN_ENTER(0x19070f4ull);
L_19070f4:;
    g_ld64_r(c, 8, 0x25fdd20u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_1907110; }
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_1907110; }
    TAIL_CALL(f_1909d88(c));
L_1907110:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1907118(Cpu *c) {
    FN_ENTER(0x1907118ull);
L_1907118:;
    g_ld64_r(c, 8, 0x25fdd20u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_1907140; }
    g_ld64_u(c, 0xc08u);
    if (c->x[8] == 0) { goto L_1907148; }
    g_ld32_u(c, 0x2d108u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207fe0u);
    return;
L_1907140:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_1907148:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1907150(Cpu *c) {
    FN_ENTER(0x1907150ull);
L_1907150:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_1907164; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6d01u);
    TAIL_CALL(rt_br(c, 1));
L_1907164:;
    return;
}
void f_1907168(Cpu *c) {
    FN_ENTER(0x1907168ull);
L_1907168:;
    g_ld64_r(c, 10, 0x25fdd20u);
    g_ld8_u(c, 0x14au);
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc08u);
    if ((uint32_t)c->x[10] == 0) { goto L_190718c; }
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_1907198; }
    TAIL_CALL(f_190cc28(c));
L_190718c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x4u);
    g_st32_u(c, 0x109u);
    return;
L_1907198:;
    g_st32_u(c, 0x109u);
    return;
}
void f_19071a0(Cpu *c) {
    FN_ENTER(0x19071a0ull);
L_19071a0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_st64_u(c, 0xc01u);
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x809u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x121u);
    g_ld64_u(c, 0xa50au);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 10, 0x19071ccu);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_19071d8(Cpu *c) {
    FN_ENTER(0x19071d8ull);
L_19071d8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xe60u);
    if (c->x[0] == 0) { goto L_19071fc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xa908u);
    rt_blr(c, 8, 0x19071fcu);
L_19071fc:;
    g_st64_u(c, 0xe7fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_190720c(Cpu *c) {
    FN_ENTER(0x190720cull);
L_190720c:;
    g_ld64_r(c, 10, 0x25fdd20u);
    g_ld8_u(c, 0x14au);
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc08u);
    if ((uint32_t)c->x[10] == 0) { goto L_1907238; }
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_1907244; }
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x5d23u);
    TAIL_CALL(rt_br(c, 3));
L_1907238:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x4u);
    g_st32_u(c, 0x109u);
    return;
L_1907244:;
    g_st32_u(c, 0x109u);
    return;
}
void f_190724c(Cpu *c) {
    FN_ENTER(0x190724cull);
L_190724c:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_1907260; }
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x6924u);
    TAIL_CALL(rt_br(c, 4));
L_1907260:;
    c->x[9] = (uint32_t)(0x10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc08u);
    g_st32_u(c, 0x109u);
    return;
}
void f_1907270(Cpu *c) {
    FN_ENTER(0x1907270ull);
L_1907270:;
    g_ld64_r(c, 8, 0x25fdd20u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_1907290; }
    g_ld64_u(c, 0xc08u);
    if (c->x[8] == 0) { goto L_1907298; }
    g_ld32_u(c, 0x23100u);
    return;
L_1907290:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_1907298:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_19072a0(Cpu *c) {
    FN_ENTER(0x19072a0ull);
L_19072a0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0xea8u);
    g_addi64(c, 0x1f8113u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x19072c8ull; f_1886a4c(c);
    g_ld64_u(c, 0xea0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x19072d4ull; f_190bfe0(c);
    if (c->x[0] == 0) { goto L_19072e0; }
    g_ld32_u(c, 0x14u);
    goto L_19072e4;
L_19072e0:;
    c->x[20] = (uint32_t)(0u | 0u);
L_19072e4:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x19072ecull; f_1886a50(c);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1907300(Cpu *c) {
    FN_ENTER(0x1907300ull);
L_1907300:;
    c->x[8] = (uint64_t)(0x25fd000ull);
    g_ld64_u(c, 0xc00u);
    g_ld64_u(c, 0x69108u);
    g_addsub_is(c, 0xc1fu);
    g_ld8_u(c, 0x108u);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[8], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_1907324; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_1907324:;
    TAIL_CALL(f_190be00(c));
}
void f_1907328(Cpu *c) {
    FN_ENTER(0x1907328ull);
L_1907328:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_1907334; }
    TAIL_CALL(f_190bcdc(c));
L_1907334:;
    return;
}
void f_1907338(Cpu *c) {
    FN_ENTER(0x1907338ull);
L_1907338:;
    g_addi64(c, 0x907ffu);
    g_st64_u(c, 0x2bf7u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x36u);
    c->x[23] = (uint32_t)(0x10000u);
    g_mov64(c, 0x113u);
    g_mov64(c, 0x2c0u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x54u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0xc07u);
    c->x[30] = 0x1907370ull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_19073fc; }
    if (c->x[20] == 0) { goto L_19073fc; }
    g_addi64(c, 0x403e0u);
    g_addi64(c, 0x403f7u);
    c->x[30] = 0x1907384ull; f_1884c04(c);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x403e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1907394ull; f_1884d5c(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x190739cull; f_18eb9c0(c);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x403e1u);
    c->x[30] = 0x19073a8ull; f_18ebd74(c);
    g_st32_u(c, 0x2bf5u);
    g_ld32_u(c, 0x2c8u);
    g_st32_u(c, 0x2fe8u);
    g_ld16_u(c, 0xac9u);
    c->x[10] = (uint32_t)((uint32_t)c->x[21] & 0xffffu);
    c->x[10] = (uint64_t)((c->x[10] & 0x0ull) | (((c->x[10] & 0xffffffffull) | (ROR64(c->x[8], 32) & 0xffffffff00000000ull)) & 0xffffffffffffffffull));
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff00000000ull) | (((c->x[10] & 0xffffffff0000ffffull) | (ROR64(c->x[9], 48) & 0xffff0000ull)) & 0xffffffffull));
    g_addi64(c, 0x8280u);
    g_addi64(c, 0x83e1u);
    g_st64_u(c, 0x13eau);
    c->x[30] = 0x19073d4ull; f_18ebac0(c);
    g_addi64(c, 0x83e0u);
    g_st32_u(c, 0x27fu);
    c->x[30] = 0x19073e0ull; f_18ebb40(c);
    g_ld64_r(c, 8, 0x25fca60u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x82e0u);
    g_st64_u(c, 0x23e8u);
    c->x[30] = 0x19073f8ull; f_1886db4(c);
    goto L_1907400;
L_19073fc:;
    g_st32_u(c, 0x277u);
L_1907400:;
    g_ldp64_d(c, 0x217fddu);
    g_ld64_u(c, 0x2bf7u);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_addi64(c, 0x903ffu);
    return;
}
void f_1907418(Cpu *c) {
    FN_ENTER(0x1907418ull);
L_1907418:;
    g_ld64_r(c, 9, 0x25fcb80u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x120u);
    if (c->x[0] == 0) { goto L_1907440; }
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_1907444; }
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_1907440; }
    TAIL_CALL(f_18c81e0(c));
L_1907440:;
    return;
L_1907444:;
    c->x[1] = (uint32_t)(0u | 0x1u);
    TAIL_CALL(f_18c7bd0(c));
}
void f_190744c(Cpu *c) {
    FN_ENTER(0x190744cull);
L_190744c:;
    g_addi64(c, 0xd07ffu);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x14u);
    c->x[22] = (uint32_t)(0x10000u);
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x113u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0xc08u);
    c->x[30] = 0x190747cull; f_18ea180(c);
    g_ld64_u(c, 0xe88u);
    g_addi64(c, 0x188101u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x190748cull; f_1886d8c(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1907494ull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1907570; }
    g_ld64_r(c, 8, 0x25fb1b0u);
    g_ld64_u(c, 0x108u);
    g_ld32_u(c, 0x4915u);
    g_ld64_r(c, 8, 0x25fdd20u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_19074d0; }
    g_ld64_u(c, 0xe80u);
    if (c->x[0] == 0) { goto L_19074d0; }
    c->x[30] = 0x19074c4ull; f_190ad78(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_19074d0; }
    g_ld64_u(c, 0xe88u);
    g_st32_u(c, 0x158115u);
L_19074d0:;
    g_addi64(c, 0x387a8u);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x103e2u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_addi64(c, 0x103f7u);
    c->x[30] = 0x19074e8ull; f_1907338(c);
    g_ld64_r(c, 8, 0x25fb228u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1907570; }
    g_ld64_u(c, 0xfe8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x82e0u);
    c->x[1] = (uint32_t)(0u | 0x80u);
    rt_blr(c, 8, 0x190750cu);
    g_ld64_r(c, 21, 0x25fcb88u);
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0x8100u);
    g_addi64(c, 0x103e1u);
    c->x[30] = 0x1907524ull; f_18ea2c8(c);
    g_ld64_u(c, 0xe88u);
    if (c->x[8] == 0) { goto L_190759c; }
    g_addi64(c, 0x190101u);
    g_addi64(c, 0x387a0u);
    c->x[30] = 0x1907538ull; f_1886d8c(c);
    g_addi64(c, 0x387a0u);
    c->x[30] = 0x1907540ull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_19075a8; }
    g_ld64_u(c, 0xe88u);
    g_ld32_u(c, 0x158103u);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x387a1u);
    g_addi64(c, 0x103e2u);
    g_addi64(c, 0x103f7u);
    c->x[30] = 0x1907560ull; f_1907338(c);
    g_ld32_u(c, 0x3f8u);
    g_addi64(c, 0x387a0u);
    c->x[30] = 0x190756cull; f_1886db4(c);
    if ((uint32_t)c->x[24] == 0) { goto L_19075bc; }
L_1907570:;
    g_st32_u(c, 0x276u);
L_1907574:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x190757cull; f_1886db4(c);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x1907584ull; f_18ea24c(c);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_addi64(c, 0xd03ffu);
    return;
L_190759c:;
    g_st32_u(c, 0x3f6u);
    g_st32_u(c, 0x276u);
    __asm__ volatile("" ::: "memory"); goto L_1907574;
L_19075a8:;
    g_addi64(c, 0x387a0u);
    g_st32_u(c, 0x3f6u);
    c->x[30] = 0x19075b4ull; f_1886db4(c);
    g_st32_u(c, 0x276u);
    __asm__ volatile("" ::: "memory"); goto L_1907574;
L_19075bc:;
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0x80100u);
    g_addi64(c, 0x103e1u);
    c->x[30] = 0x19075ccull; f_18ea2c8(c);
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0x102e1u);
    g_addi64(c, 0xf8100u);
    c->x[30] = 0x19075dcull; f_1884d28(c);
    g_ld64_r(c, 8, 0x25fcb80u);
    g_ld64_u(c, 0x100u);
    if (c->x[0] == 0) { goto L_19075f4; }
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x19075f4ull; f_18c7bd0(c);
L_19075f4:;
    c->x[1] = (uint64_t)(0x25fd000ull);
    g_ld64_u(c, 0xe80u);
    g_ld64_u(c, 0x69421u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1907608ull; f_190a068(c);
    g_st32_u(c, 0x27fu);
    __asm__ volatile("" ::: "memory"); goto L_1907574;
}
void f_1907610(Cpu *c) {
    FN_ENTER(0x1907610ull);
L_1907610:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x114u);
    g_ld64_u(c, 0xea8u);
    c->x[22] = (uint32_t)(0x10000u);
    g_mov64(c, 0x33u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0xc08u);
    if (c->x[8] == 0) { goto L_1907674; }
    g_addi64(c, 0x190101u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x190764cull; f_1886d8c(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1907654ull; f_1886ef4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_190767c; }
    g_ld64_u(c, 0xea8u);
    g_ld32_u(c, 0x158103u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x288u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x1907670ull; f_1907338(c);
    goto L_1907680;
L_1907674:;
    g_st32_u(c, 0x296u);
    goto L_1907688;
L_190767c:;
    g_st32_u(c, 0x296u);
L_1907680:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1907688ull; f_1886db4(c);
L_1907688:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_190769c(Cpu *c) {
    FN_ENTER(0x190769cull);
L_190769c:;
    g_ld64_u(c, 0xc00u);
    TAIL_CALL(f_190a074(c));
}
void f_19076a4(Cpu *c) {
    FN_ENTER(0x19076a4ull);
L_19076a4:;
    return;
}
void f_19076a8(Cpu *c) {
    FN_ENTER(0x19076a8ull);
L_19076a8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x7fu);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x19076c8ull; f_19948a8(c);
    c->x[19] = 0x2e82de8ull;
    g_st32_u(c, 0x260u);
    c->x[0] = (uint32_t)(0u | 0xffu);
    c->x[1] = (uint32_t)(0u | 0xffu);
    c->x[2] = (uint32_t)(0u | 0xffu);
    c->x[3] = (uint32_t)(0u | 0xffu);
    c->x[30] = 0x19076e8ull; f_19948a8(c);
    g_st32_u(c, 0x660u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1907700ull; f_19948a8(c);
    c->x[8] = (uint64_t)(0x2e82000ull);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0xdc8108u);
    c->x[10] = (uint64_t)(0x2e82000ull);
    c->x[9] = (uint32_t)(0u | 0xffffu);
    g_st16_u(c, 0x91fu);
    g_addi64(c, 0xdd014au);
    g_st32_u(c, 0x11fu);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0xa60u);
    g_st16_u(c, 0x949u);
    g_st32_u(c, 0x148u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1907738(Cpu *c) {
    FN_ENTER(0x1907738ull);
L_1907738:;
    g_ld64_r(c, 8, 0x25fdd30u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x103e8u);
    return;
}
void f_190774c(Cpu *c) {
    FN_ENTER(0x190774cull);
L_190774c:;
    g_ld64_r(c, 8, 0x25fdd30u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x103e8u);
    return;
}
void f_1907760(Cpu *c) {
    FN_ENTER(0x1907760ull);
L_1907760:;
    g_ld64_r(c, 8, 0x25fdd30u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x103e8u);
    TAIL_CALL(f_19935d8(c));
}
void f_1907774(Cpu *c) {
    FN_ENTER(0x1907774ull);
L_1907774:;
    g_st64_u(c, 0x401u);
    return;
}
void f_190777c(Cpu *c) {
    FN_ENTER(0x190777cull);
L_190777c:;
    g_st64_u(c, 0x41fu);
    return;
}
void f_1907784(Cpu *c) {
    FN_ENTER(0x1907784ull);
L_1907784:;
    return;
}
void f_1907788(Cpu *c) {
    FN_ENTER(0x1907788ull);
L_1907788:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x190779cull; f_18c1e20(c);
    c->x[8] = (uint32_t)(0u | 0x20u);
    g_st32_u(c, 0x2a68u);
    g_ld64_r(c, 8, 0x25fdd38u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_r(c, 8, 0x25fcaf0u);
    g_st8_u(c, 0x5a7fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xe68u);
    g_ldst_s(c, 0x34c27fu);
    g_st8_u(c, 0x67fu);
    g_st16_u(c, 0x67fu);
    g_st16_u(c, 0xa7fu);
    g_st16_u(c, 0xe7fu);
    g_st16_u(c, 0x127fu);
    g_st16_u(c, 0x167fu);
    g_st16_u(c, 0x1a7fu);
    g_st16_u(c, 0x1e7fu);
    g_st16_u(c, 0x227fu);
    g_st16_u(c, 0x267fu);
    g_st16_u(c, 0x2a7fu);
    g_st16_u(c, 0x2e7fu);
    g_st16_u(c, 0x327fu);
    g_st16_u(c, 0x367fu);
    g_st16_u(c, 0x3a7fu);
    g_st16_u(c, 0x3e7fu);
    g_st8_u(c, 0x827fu);
    g_ldst_s(c, 0x1ec0e73u);
    g_ldst_s(c, 0x1f80e7fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1907824(Cpu *c) {
    FN_ENTER(0x1907824ull);
L_1907824:;
    g_ld64_r(c, 8, 0x25fdd38u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    TAIL_CALL(f_18c1e3c(c));
}
void f_1907838(Cpu *c) {
    FN_ENTER(0x1907838ull);
L_1907838:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fdd38u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x190785cull; f_18c1e3c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18819e4(c));
}
void f_190786c(Cpu *c) {
    FN_ENTER(0x190786cull);
L_190786c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x268u);
    g_ldst_s(c, 0x34c11fu);
    g_st8_u(c, 0xd67fu);
    g_st16_u(c, 0x6e7fu);
    g_st16_u(c, 0x727fu);
    g_st16_u(c, 0x767fu);
    g_st16_u(c, 0x7a7fu);
    g_st16_u(c, 0x7e7fu);
    g_st16_u(c, 0x827fu);
    g_st16_u(c, 0x867fu);
    g_st16_u(c, 0x8a7fu);
    g_st16_u(c, 0x8e7fu);
    g_st16_u(c, 0x927fu);
    g_st16_u(c, 0x967fu);
    g_st16_u(c, 0x9a7fu);
    g_st16_u(c, 0x9e7fu);
    g_st16_u(c, 0xa27fu);
    g_st16_u(c, 0xa67fu);
    g_st8_u(c, 0x1527fu);
    g_st64_u(c, 0x1268u);
    g_ldst_s(c, 0x2c0e7fu);
    c->x[30] = 0x19078d4ull; f_18c1ea8(c);
    g_st8_u(c, 0x5a7fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_19078e4(Cpu *c) {
    FN_ENTER(0x19078e4ull);
L_19078e4:;
    g_ld64_u(c, 0x400u);
    if (c->x[0] == 0) { goto L_19078f8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd01u);
    TAIL_CALL(rt_br(c, 1));
L_19078f8:;
    return;
}
void f_19078fc(Cpu *c) {
    FN_ENTER(0x19078fcull);
L_19078fc:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    c->x[22] = (uint32_t)(0x10000u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x113u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0xc07u);
    c->x[30] = 0x190792cull; f_1885194(c);
    if (c->x[0] == 0) { goto L_190794c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1907938ull; f_1885338(c);
    if ((uint32_t)c->x[0] == 0) { goto L_190794c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1907944ull; f_1885338(c);
    g_addsub_is(c, 0x1281fu);
    if (COND_CC(c)) { goto L_1907954; }
L_190794c:;
    g_st32_u(c, 0x276u);
    goto L_1907974;
L_1907954:;
    g_ldst_s(c, 0x18dea8u);
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x83e8u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    rt_blr(c, 9, 0x190796cu);
    g_ld32_u(c, 0xbe8u);
    g_st32_u(c, 0x268u);
L_1907974:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1907988(Cpu *c) {
    FN_ENTER(0x1907988ull);
L_1907988:;
    g_addi64(c, 0x18000u);
    return;
}
void f_1907990(Cpu *c) {
    FN_ENTER(0x1907990ull);
L_1907990:;
    g_ld64_r(c, 8, 0x25fdd40u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    return;
}
void f_19079a4(Cpu *c) {
    FN_ENTER(0x19079a4ull);
L_19079a4:;
    return;
}
void f_19079a8(Cpu *c) {
    FN_ENTER(0x19079a8ull);
L_19079a8:;
    TAIL_CALL(f_18819e4(c));
}
void f_19079ac(Cpu *c) {
    FN_ENTER(0x19079acull);
L_19079ac:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x80u);
    c->x[30] = 0x19079c0ull; f_1881994(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_19079d0; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x19079d0ull; f_18ddfc8(c);
L_19079d0:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_19079e0(Cpu *c) {
    FN_ENTER(0x19079e0ull);
L_19079e0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x80u);
    c->x[30] = 0x19079f4ull; f_1881994(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_1907a04; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1907a04ull; f_18deb2c(c);
L_1907a04:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1907a14(Cpu *c) {
    FN_ENTER(0x1907a14ull);
L_1907a14:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x1907a28ull; f_1881994(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_1907a38; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1907a38ull; f_18bce24(c);
L_1907a38:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1907a48(Cpu *c) {
    FN_ENTER(0x1907a48ull);
L_1907a48:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0xd0u);
    c->x[30] = 0x1907a5cull; f_1881994(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_1907a6c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1907a6cull; f_18be608(c);
L_1907a6c:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1907a7c(Cpu *c) {
    FN_ENTER(0x1907a7cull);
L_1907a7c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x80u);
    c->x[30] = 0x1907a90ull; f_1881994(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_1907aa0; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1907aa0ull; f_18c3650(c);
L_1907aa0:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1907ab0(Cpu *c) {
    FN_ENTER(0x1907ab0ull);
L_1907ab0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0x120u);
    c->x[30] = 0x1907ac4ull; f_1881994(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_1907ae0; }
    g_ld64_r(c, 8, 0x25fb1a0u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1907ae0ull; f_1907e68(c);
L_1907ae0:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1907af0(Cpu *c) {
    FN_ENTER(0x1907af0ull);
L_1907af0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0xa0u);
    c->x[30] = 0x1907b04ull; f_1881994(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_1907b20; }
    g_ld64_r(c, 8, 0x25fb1a0u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1907b20ull; f_191443c(c);
L_1907b20:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1907b30(Cpu *c) {
    FN_ENTER(0x1907b30ull);
L_1907b30:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0x198u);
    c->x[30] = 0x1907b44ull; f_1881994(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_1907b60; }
    g_ld64_r(c, 8, 0x25fb1a0u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1907b60ull; f_1914390(c);
L_1907b60:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1907b70(Cpu *c) {
    FN_ENTER(0x1907b70ull);
L_1907b70:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
