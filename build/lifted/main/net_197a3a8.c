// [chunk] net_197a3a8.c (net): guest 0x197a3a8..0x199175c, 500 functions, was main_123.c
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
void f_1030558(Cpu *c);
void f_119c028(Cpu *c);
void f_170f834(Cpu *c);
void f_170f84c(Cpu *c);
void f_182ba38(Cpu *c);
void f_183c6d4(Cpu *c);
void f_183c718(Cpu *c);
void f_183d37c(Cpu *c);
void f_183d3e4(Cpu *c);
void f_183d468(Cpu *c);
void f_183d4d8(Cpu *c);
void f_183d574(Cpu *c);
void f_183d588(Cpu *c);
void f_183dd8c(Cpu *c);
void f_183dde0(Cpu *c);
void f_183de28(Cpu *c);
void f_183e528(Cpu *c);
void f_183e548(Cpu *c);
void f_183e58c(Cpu *c);
void f_183e5dc(Cpu *c);
void f_183e694(Cpu *c);
void f_183f128(Cpu *c);
void f_183f6b4(Cpu *c);
void f_183faec(Cpu *c);
void f_183fde0(Cpu *c);
void f_183fdec(Cpu *c);
void f_183ffc8(Cpu *c);
void f_1840018(Cpu *c);
void f_18400f0(Cpu *c);
void f_184011c(Cpu *c);
void f_184028c(Cpu *c);
void f_1840a68(Cpu *c);
void f_1840b7c(Cpu *c);
void f_1840c40(Cpu *c);
void f_1840cc0(Cpu *c);
void f_1840cf0(Cpu *c);
void f_1840d58(Cpu *c);
void f_1840d80(Cpu *c);
void f_1841114(Cpu *c);
void f_1841128(Cpu *c);
void f_1841184(Cpu *c);
void f_18415f8(Cpu *c);
void f_18416c0(Cpu *c);
void f_18417d0(Cpu *c);
void f_18418cc(Cpu *c);
void f_184195c(Cpu *c);
void f_18419dc(Cpu *c);
void f_184206c(Cpu *c);
void f_184207c(Cpu *c);
void f_18420fc(Cpu *c);
void f_184213c(Cpu *c);
void f_184225c(Cpu *c);
void f_18424b4(Cpu *c);
void f_1842ab4(Cpu *c);
void f_1843394(Cpu *c);
void f_1843528(Cpu *c);
void f_1845984(Cpu *c);
void f_1845b08(Cpu *c);
void f_1845d68(Cpu *c);
void f_18470cc(Cpu *c);
void f_1847438(Cpu *c);
void f_1847f08(Cpu *c);
void f_1849dc8(Cpu *c);
void f_184b52c(Cpu *c);
void f_184b538(Cpu *c);
void f_184b71c(Cpu *c);
void f_184b854(Cpu *c);
void f_184b8e0(Cpu *c);
void f_184bc64(Cpu *c);
void f_184bdb8(Cpu *c);
void f_184bdc8(Cpu *c);
void f_184bf1c(Cpu *c);
void f_184bfb4(Cpu *c);
void f_184c038(Cpu *c);
void f_184c1ac(Cpu *c);
void f_184c1d4(Cpu *c);
void f_184c1fc(Cpu *c);
void f_184c280(Cpu *c);
void f_184c468(Cpu *c);
void f_184c4f8(Cpu *c);
void f_184c57c(Cpu *c);
void f_184de90(Cpu *c);
void f_1851448(Cpu *c);
void f_1851bb4(Cpu *c);
void f_1851c44(Cpu *c);
void f_1851d10(Cpu *c);
void f_1851d24(Cpu *c);
void f_1856454(Cpu *c);
void f_185682c(Cpu *c);
void f_1856a98(Cpu *c);
void f_1858644(Cpu *c);
void f_18586c0(Cpu *c);
void f_185878c(Cpu *c);
void f_1858980(Cpu *c);
void f_1859200(Cpu *c);
void f_185921c(Cpu *c);
void f_1859220(Cpu *c);
void f_1859288(Cpu *c);
void f_1859454(Cpu *c);
void f_1859468(Cpu *c);
void f_1859470(Cpu *c);
void f_18594c8(Cpu *c);
void f_18594f0(Cpu *c);
void f_1859538(Cpu *c);
void f_18595b8(Cpu *c);
void f_18595cc(Cpu *c);
void f_1859630(Cpu *c);
void f_185a9f4(Cpu *c);
void f_185c3f8(Cpu *c);
void f_185c708(Cpu *c);
void f_185e114(Cpu *c);
void f_18603a8(Cpu *c);
void f_18603ac(Cpu *c);
void f_1862b10(Cpu *c);
void f_1862ca4(Cpu *c);
void f_1862d30(Cpu *c);
void f_1862d68(Cpu *c);
void f_186c0c0(Cpu *c);
void f_186f618(Cpu *c);
void f_1870268(Cpu *c);
void f_18702e4(Cpu *c);
void f_1870468(Cpu *c);
void f_1870a8c(Cpu *c);
void f_1870ad8(Cpu *c);
void f_1870c80(Cpu *c);
void f_19437f8(Cpu *c);
void f_1943f2c(Cpu *c);
void f_1943f58(Cpu *c);
void f_1943f60(Cpu *c);
void f_1943fd8(Cpu *c);
void f_1943ff4(Cpu *c);
void f_1944024(Cpu *c);
void f_19441e0(Cpu *c);
void f_1944274(Cpu *c);
void f_194429c(Cpu *c);
void f_19442a4(Cpu *c);
void f_1944368(Cpu *c);
void f_1944614(Cpu *c);
void f_1944ed0(Cpu *c);
void f_1945124(Cpu *c);
void f_19453a4(Cpu *c);
void f_1948b4c(Cpu *c);
void f_1949034(Cpu *c);
void f_194ee5c(Cpu *c);
void f_194f2c0(Cpu *c);
void f_194f318(Cpu *c);
void f_194f518(Cpu *c);
void f_194f530(Cpu *c);
void f_1950534(Cpu *c);
void f_1952344(Cpu *c);
void f_1956450(Cpu *c);
void f_1956630(Cpu *c);
void f_195ece0(Cpu *c);
void f_1960a10(Cpu *c);
void f_1960c30(Cpu *c);
void f_1960cd0(Cpu *c);
void f_1960e08(Cpu *c);
void f_1960f00(Cpu *c);
void f_1962c7c(Cpu *c);
void f_1963eac(Cpu *c);
void f_1964378(Cpu *c);
void f_1966020(Cpu *c);
void f_196790c(Cpu *c);
void f_196a468(Cpu *c);
void f_196a90c(Cpu *c);
void f_196cd9c(Cpu *c);
void f_196cf84(Cpu *c);
void f_196d0f0(Cpu *c);
void f_196f45c(Cpu *c);
void f_1970644(Cpu *c);
void f_1975fb0(Cpu *c);
void f_1977150(Cpu *c);
void f_197a3a8(Cpu *c);
void f_197a558(Cpu *c);
void f_197a6ec(Cpu *c);
void f_197ae28(Cpu *c);
void f_197b264(Cpu *c);
void f_197c490(Cpu *c);
void f_197c808(Cpu *c);
void f_197c9d0(Cpu *c);
void f_197cd24(Cpu *c);
void f_197d304(Cpu *c);
void f_197dbd0(Cpu *c);
void f_197ddd4(Cpu *c);
void f_197e280(Cpu *c);
void f_197f0d8(Cpu *c);
void f_197f2dc(Cpu *c);
void f_197fe68(Cpu *c);
void f_197ff98(Cpu *c);
void f_19802f0(Cpu *c);
void f_1980524(Cpu *c);
void f_1980850(Cpu *c);
void f_19809f0(Cpu *c);
void f_1980be0(Cpu *c);
void f_1980de4(Cpu *c);
void f_19813e4(Cpu *c);
void f_1981770(Cpu *c);
void f_1981a50(Cpu *c);
void f_1981b84(Cpu *c);
void f_1981e9c(Cpu *c);
void f_1983d54(Cpu *c);
void f_1983e2c(Cpu *c);
void f_198429c(Cpu *c);
void f_19842f0(Cpu *c);
void f_1984600(Cpu *c);
void f_1984660(Cpu *c);
void f_1984ca8(Cpu *c);
void f_1984db8(Cpu *c);
void f_1984e04(Cpu *c);
void f_1984e50(Cpu *c);
void f_1984e9c(Cpu *c);
void f_1984ff8(Cpu *c);
void f_1985114(Cpu *c);
void f_1985250(Cpu *c);
void f_1985500(Cpu *c);
void f_198554c(Cpu *c);
void f_1985598(Cpu *c);
void f_19855e4(Cpu *c);
void f_1985638(Cpu *c);
void f_198568c(Cpu *c);
void f_19856ec(Cpu *c);
void f_1985a2c(Cpu *c);
void f_1985e04(Cpu *c);
void f_198888c(Cpu *c);
void f_1988a18(Cpu *c);
void f_198943c(Cpu *c);
void f_1989ba8(Cpu *c);
void f_1989e68(Cpu *c);
void f_1989eb4(Cpu *c);
void f_1989fd4(Cpu *c);
void f_198a1c0(Cpu *c);
void f_198a2f0(Cpu *c);
void f_198a3b4(Cpu *c);
void f_198a634(Cpu *c);
void f_198ac58(Cpu *c);
void f_198ad04(Cpu *c);
void f_198ae84(Cpu *c);
void f_198b03c(Cpu *c);
void f_198b564(Cpu *c);
void f_198b8cc(Cpu *c);
void f_198b9b8(Cpu *c);
void f_198bb64(Cpu *c);
void f_198bc94(Cpu *c);
void f_198bde0(Cpu *c);
void f_198c54c(Cpu *c);
void f_198c73c(Cpu *c);
void f_198ca2c(Cpu *c);
void f_198cb18(Cpu *c);
void f_198cc40(Cpu *c);
void f_198cdcc(Cpu *c);
void f_198ce98(Cpu *c);
void f_198cfa8(Cpu *c);
void f_198cfb8(Cpu *c);
void f_198d144(Cpu *c);
void f_198d170(Cpu *c);
void f_198d2f0(Cpu *c);
void f_198dcc0(Cpu *c);
void f_198dd2c(Cpu *c);
void f_198e0a8(Cpu *c);
void f_198e134(Cpu *c);
void f_198e13c(Cpu *c);
void f_198e144(Cpu *c);
void f_198e19c(Cpu *c);
void f_198e1a4(Cpu *c);
void f_198e1b0(Cpu *c);
void f_198e220(Cpu *c);
void f_198e238(Cpu *c);
void f_198e250(Cpu *c);
void f_198e26c(Cpu *c);
void f_198e278(Cpu *c);
void f_198e284(Cpu *c);
void f_198e29c(Cpu *c);
void f_198e338(Cpu *c);
void f_198e33c(Cpu *c);
void f_198e774(Cpu *c);
void f_198ec2c(Cpu *c);
void f_198ec60(Cpu *c);
void f_198ec80(Cpu *c);
void f_198ecc8(Cpu *c);
void f_198ed24(Cpu *c);
void f_198ed84(Cpu *c);
void f_198eda4(Cpu *c);
void f_198edb0(Cpu *c);
void f_198edbc(Cpu *c);
void f_198edcc(Cpu *c);
void f_198eed4(Cpu *c);
void f_198f944(Cpu *c);
void f_198fb24(Cpu *c);
void f_198fcf8(Cpu *c);
void f_198fed0(Cpu *c);
void f_19908b0(Cpu *c);
void f_19909a0(Cpu *c);
void f_1990ad0(Cpu *c);
void f_1990c2c(Cpu *c);
void f_1990d08(Cpu *c);
void f_19911d0(Cpu *c);
void f_19935b8(Cpu *c);
void f_1993648(Cpu *c);
void f_19937b8(Cpu *c);
void f_1993d08(Cpu *c);
void f_1993d18(Cpu *c);
void f_1993d88(Cpu *c);
void f_1994048(Cpu *c);
void f_1994058(Cpu *c);
void f_1994ad8(Cpu *c);
void f_19950b8(Cpu *c);
void f_1995268(Cpu *c);
void f_1995278(Cpu *c);
void f_1995288(Cpu *c);
void f_1995298(Cpu *c);
void f_19952a8(Cpu *c);
void f_19952b8(Cpu *c);
void f_19952c8(Cpu *c);
void f_19952d8(Cpu *c);
void f_19952e8(Cpu *c);
void f_197a3a8(Cpu *c) {
    FN_ENTER(0x197a3a8ull);
L_197a3a8:;
    g_addi64(c, 0x607ffu);
    g_st64_u(c, 0x13f7u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7a69u);
    g_ld64_u(c, 0x28u);
    if (c->x[9] == 0) { goto L_197a438; }
    c->x[9] = (uint64_t)(c->x[8] - c->x[9]);
    g_addsub_is(c, 0x192d3fu);
    if (COND_LT(c)) { goto L_197a540; }
    g_ld64_u(c, 0xe74u);
    g_st64_u(c, 0x7a68u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3115u);
    c->x[8] = (uint64_t)(0x25fb000ull);
    g_ld32_u(c, 0xa76u);
    g_ld64_u(c, 0xe908u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_197a440; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x197a410ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_197a440; }
    g_ld64_r(c, 10, 0x25fc348u);
    c->x[9] = (uint32_t)(0x2a8u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[22] * c->x[9]);
    c->x[10] = (uint32_t)(0x148u);
    g_ld64_u(c, 0x929u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8] * c->x[10]);
    goto L_197a454;
L_197a438:;
    g_st64_u(c, 0x7a68u);
    goto L_197a540;
L_197a440:;
    g_ld64_r(c, 8, 0x25fc348u);
    c->x[9] = (uint32_t)(0x2a8u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[22] * c->x[9]);
    g_addi64(c, 0x18108u);
L_197a454:;
    g_ld32_u(c, 0x14101u);
    g_ld16_u(c, 0x4662u);
    if ((uint32_t)c->x[2] != 0) { goto L_197a468; }
    g_ld64_u(c, 0xe68u);
    g_ld16_u(c, 0x25102u);
L_197a468:;
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x197a470u);
    c->x[23] = (uint32_t)((uint32_t)c->x[0] - 0x1u);
    g_addsub_is(c, 0x6affu);
    if (COND_HI(c)) { goto L_197a540; }
    g_mov64(c, 0x274u);
    g_ldst_s(c, 0xc05e88u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x197a490u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    g_addi64(c, 0x83f5u);
    c->x[30] = 0x197a4a0ull; f_1985114(c);
    g_ld64_u(c, 0x7f6u);
    g_addi64(c, 0x82b5u);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_EQ(c)) { goto L_197a524; }
    c->x[8] = 0x1d02f28ull;
    g_ldst_x(c, 0x735d14u);
L_197a4bc:;
    g_ld64_u(c, 0x5ac0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8908u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x197a4d4u);
    g_ld64_u(c, 0x6c8u);
    if (c->x[8] == 0) { goto L_197a4ec; }
L_197a4dc:;
    g_mov64(c, 0x116u);
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_197a4dc; }
    goto L_197a51c;
L_197a4ec:;
    g_mov64(c, 0x2c8u);
    g_ldst_s(c, 0x10dd09u);
    g_ld64_u(c, 0x12au);
    g_addsub_rs(c, 0x1d95fu);
    g_mov64(c, 0x136u);
    if (COND_EQ(c)) { goto L_197a51c; }
L_197a504:;
    g_ld64_u(c, 0x109u);
    g_mov64(c, 0x128u);
    g_ldst_s(c, 0x10dd16u);
    g_ld64_u(c, 0x2cau);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_197a504; }
L_197a51c:;
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_197a4bc; }
L_197a524:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x197a534u);
    g_ld64_u(c, 0xbe1u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x197a540ull; f_1984e9c(c);
L_197a540:;
    g_ldp64_d(c, 0x157fddu);
    g_ld64_u(c, 0x13f7u);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_197a558(Cpu *c) {
    FN_ENTER(0x197a558ull);
L_197a558:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x7e89u);
    g_ld64_u(c, 0x268u);
    if (c->x[9] == 0) { goto L_197a6c4; }
    c->x[9] = (uint64_t)(c->x[8] - c->x[9]);
    g_addsub_is(c, 0x34d3fu);
    if (COND_LT(c)) { goto L_197a6c8; }
    g_addi64(c, 0x28280u);
    g_mov64(c, 0x261u);
    g_st64_u(c, 0x7e88u);
    c->x[30] = 0x197a59cull; f_197a6ec(c);
    g_ld64_u(c, 0xea95u);
    g_addi64(c, 0x1d8296u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_NE(c)) { goto L_197a5e0; }
    goto L_197a6c8;
L_197a5b0:;
    g_mov64(c, 0x2a8u);
    g_ldst_s(c, 0x10dd17u);
    g_ld64_u(c, 0x2e9u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_EQ(c)) { goto L_197a6b4; }
L_197a5c4:;
    g_ld64_u(c, 0x109u);
    g_mov64(c, 0x128u);
    g_ldst_s(c, 0x10dd17u);
    g_ld64_u(c, 0x2eau);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_197a5c4; }
    goto L_197a6b4;
L_197a5e0:;
    g_ld64_u(c, 0x12a0u);
    c->x[30] = 0x197a5e8ull; f_1970644(c);
    g_ld64_u(c, 0x6a8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_197a608; }
    g_mov64(c, 0x109u);
    if (c->x[8] == 0) { goto L_197a61c; }
L_197a5f8:;
    g_mov64(c, 0x137u);
    g_ld64_u(c, 0x2e9u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_197a5f8; }
    goto L_197a648;
L_197a608:;
    if (c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_197a5b0; }
L_197a60c:;
    g_mov64(c, 0x117u);
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_197a60c; }
    goto L_197a6b4;
L_197a61c:;
    g_mov64(c, 0x2a9u);
    g_ldst_s(c, 0x10dd37u);
    g_ld64_u(c, 0x2eau);
    g_addsub_rs(c, 0x1d55fu);
    if (COND_EQ(c)) { goto L_197a65c; }
L_197a630:;
    g_ld64_u(c, 0x12au);
    g_mov64(c, 0x149u);
    g_ldst_s(c, 0x10dd37u);
    g_ld64_u(c, 0x2ebu);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_197a630; }
L_197a648:;
    if (c->x[8] == 0) { goto L_197a65c; }
L_197a64c:;
    g_mov64(c, 0x109u);
    g_ld64_u(c, 0x128u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_197a64c; }
    goto L_197a688;
L_197a65c:;
    g_mov64(c, 0x2a8u);
    g_ldst_s(c, 0x10dd09u);
    g_ld64_u(c, 0x12au);
    g_addsub_rs(c, 0x1d55fu);
    if (COND_EQ(c)) { goto L_197a688; }
L_197a670:;
    g_ld64_u(c, 0x10au);
    g_mov64(c, 0x148u);
    g_ldst_s(c, 0x10dd09u);
    g_ld64_u(c, 0x12bu);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_197a670; }
L_197a688:;
    g_ld64_u(c, 0xea88u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_NE(c)) { goto L_197a698; }
    g_st64_u(c, 0xea89u);
L_197a698:;
    g_ldp64_d(c, 0x775100u);
    g_addi64(c, 0x1508u);
    g_mov64(c, 0x2a1u);
    g_st64_u(c, 0xf288u);
    c->x[30] = 0x197a6acull; f_119c028(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x197a6b4ull; f_183e58c(c);
L_197a6b4:;
    g_addsub_rs(c, 0x1daffu);
    g_mov64(c, 0x2f5u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_197a5e0; }
    goto L_197a6c8;
L_197a6c4:;
    g_st64_u(c, 0x7e88u);
L_197a6c8:;
    g_ld64_u(c, 0xfa80u);
    g_ld64_u(c, 0x8u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x1d02u);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(rt_br(c, 2));
}
void f_197a6ec(Cpu *c) {
    FN_ENTER(0x197a6ecull);
L_197a6ec:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x13f9u);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[22] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeed6u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x282d4u);
    if ((uint32_t)c->x[8] == 0) { goto L_197a760; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x197a73cull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_197a760; }
    g_ld64_u(c, 0x4acau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_197a778; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20114u);
L_197a760:;
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_197a790; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_197a790; }
    g_ld64_u(c, 0x914u);
    goto L_197a794;
L_197a778:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x197a790ull; f_183dde0(c);
L_197a790:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_197a794:;
    g_ldst_s(c, 0x78de88u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x197a7a4u);
    g_stp64_d(c, 0x37fffu);
    g_addi64(c, 0x282b7u);
    g_st64_u(c, 0xfffu);
    g_ld64_u(c, 0x12b6u);
    g_addsub_rs(c, 0x1dedfu);
    if (COND_EQ(c)) { goto L_197aaac; }
    g_addi64(c, 0x102b8u);
L_197a7c0:;
    g_ld64_u(c, 0x16c8u);
    g_ld64_u(c, 0xf10au);
    g_ld64_u(c, 0x94bu);
    g_ld64_u(c, 0x269u);
    g_addsub_rs(c, 0x1a57fu);
    if (COND_CC(c)) { goto L_197a800; }
    g_ld64_u(c, 0xd4bu);
    g_addsub_is(c, 0xd7fu);
    if (COND_NE(c)) (void)subs64(c, c->x[11], c->x[9]); else c->nzcv = 0x20000000ull;
    if (COND_CC(c)) { goto L_197a800; }
    g_ld64_u(c, 0x154au);
    g_ld8_u(c, 0x1414bu);
    if ((uint32_t)c->x[11] == 0) { goto L_197a9b0; }
    g_ld64_u(c, 0x2d4au);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_CS(c)) { goto L_197a9b0; }
L_197a800:;
    g_st64_u(c, 0x17e8u);
    g_ld64_u(c, 0x6c8u);
    g_mov64(c, 0x109u);
    if (c->x[8] == 0) { goto L_197a820; }
L_197a810:;
    g_mov64(c, 0x139u);
    g_ld64_u(c, 0x329u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_197a810; }
    goto L_197a84c;
L_197a820:;
    g_mov64(c, 0x2c9u);
    g_ldst_s(c, 0x10dd39u);
    g_ld64_u(c, 0x32au);
    g_addsub_rs(c, 0x1d95fu);
    if (COND_EQ(c)) { goto L_197a860; }
L_197a834:;
    g_ld64_u(c, 0x12au);
    g_mov64(c, 0x149u);
    g_ldst_s(c, 0x10dd39u);
    g_ld64_u(c, 0x32bu);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_197a834; }
L_197a84c:;
    if (c->x[8] == 0) { goto L_197a860; }
L_197a850:;
    g_mov64(c, 0x109u);
    g_ld64_u(c, 0x128u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_197a850; }
    goto L_197a88c;
L_197a860:;
    g_mov64(c, 0x2c8u);
    g_ldst_s(c, 0x10dd09u);
    g_ld64_u(c, 0x12au);
    g_addsub_rs(c, 0x1d95fu);
    if (COND_EQ(c)) { goto L_197a88c; }
L_197a874:;
    g_ld64_u(c, 0x10au);
    g_mov64(c, 0x148u);
    g_ldst_s(c, 0x10dd09u);
    g_ld64_u(c, 0x12bu);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_197a874; }
L_197a88c:;
    g_ld64_u(c, 0x12a8u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_NE(c)) { goto L_197a89c; }
    g_st64_u(c, 0x12a9u);
L_197a89c:;
    g_ldp64_d(c, 0xb5500u);
    g_addi64(c, 0x1508u);
    g_mov64(c, 0x2c1u);
    g_st64_u(c, 0x1aa8u);
    c->x[30] = 0x197a8b0ull; f_119c028(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x197a8b8ull; f_183e58c(c);
    g_ld64_u(c, 0xaa0u);
    if (c->x[0] == 0) { goto L_197a974; }
    g_ld64_u(c, 0x17e8u);
    g_mov64(c, 0x316u);
    g_mov64(c, 0x9u);
L_197a8cc:;
    g_ld64_u(c, 0x112au);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CS(c)) { goto L_197a8e4; }
    g_ld64_u(c, 0x529u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_197a8cc; }
    goto L_197a8f0;
L_197a8e4:;
    g_mov64(c, 0x136u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_197a8cc; }
L_197a8f0:;
    g_addsub_rs(c, 0x1e2dfu);
    if (COND_EQ(c)) { goto L_197a974; }
    g_ld64_u(c, 0x12c9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CC(c)) { goto L_197a974; }
    g_ld64_u(c, 0x6c9u);
    if (c->x[9] == 0) { goto L_197a91c; }
L_197a90c:;
    g_mov64(c, 0x128u);
    g_ld64_u(c, 0x109u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_197a90c; }
    goto L_197a948;
L_197a91c:;
    g_mov64(c, 0x2c9u);
    g_ldst_s(c, 0x10dd28u);
    g_ld64_u(c, 0x10au);
    g_addsub_rs(c, 0x1d95fu);
    if (COND_EQ(c)) { goto L_197a948; }
L_197a930:;
    g_ld64_u(c, 0x12au);
    g_mov64(c, 0x149u);
    g_ldst_s(c, 0x10dd28u);
    g_ld64_u(c, 0x10bu);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_197a930; }
L_197a948:;
    g_ld64_u(c, 0x6a9u);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_NE(c)) { goto L_197a958; }
    g_st64_u(c, 0x6a8u);
L_197a958:;
    g_ld64_u(c, 0xea8u);
    g_addi64(c, 0x1508u);
    g_mov64(c, 0x2c1u);
    g_st64_u(c, 0xea8u);
    c->x[30] = 0x197a96cull; f_119c028(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x197a974ull; f_183e58c(c);
L_197a974:;
    g_ldp64_d(c, 0x57d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_197a998; }
    g_ld64_u(c, 0x17e9u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0xbe8u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0xbe8u);
    goto L_197a9a4;
L_197a998:;
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x197a9a4ull; f_198943c(c);
L_197a9a4:;
    g_addsub_rs(c, 0x1df3fu);
    g_mov64(c, 0x336u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_197a7c0; }
L_197a9b0:;
    g_ldp64_d(c, 0x37ee8u);
    g_addsub_rs(c, 0x1dd1fu);
    g_mov64(c, 0x2e0u);
    if (COND_EQ(c)) { goto L_197aa84; }
    g_addi64(c, 0x382b5u);
    c->x[24] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x117u);
L_197a9cc:;
    g_ld64_u(c, 0x2f6u);
    g_ld64_u(c, 0xf6c0u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x197a9e0ull; f_1975fb0(c);
    g_addi64(c, 0x82c8u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_197aa08; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_197aa0c; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_197aa10;
L_197aa08:;
    c->excl_addr = ~0ull;
L_197aa0c:;
    c->x[11] = (uint32_t)(0u | 0u);
L_197aa10:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_197aa44; }
L_197aa14:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_197aa34; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_197aa38; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_197aa3c;
L_197aa34:;
    c->excl_addr = ~0ull;
L_197aa38:;
    c->x[12] = (uint32_t)(0u | 0u);
L_197aa3c:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_197aa14; }
L_197aa44:;
    if ((uint32_t)c->x[9] != 0) { goto L_197aa64; }
    g_ld8_u(c, 0x32c8u);
    if ((uint32_t)c->x[8] != 0) { goto L_197aa64; }
    g_ld64_u(c, 0x2c8u);
    g_st8_u(c, 0x32d8u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x197aa64u);
L_197aa64:;
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x197aa70ull; f_183e694(c);
    g_ld64_u(c, 0xbe8u);
    g_addi64(c, 0x82f7u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_197a9cc; }
    g_ld64_u(c, 0x7e0u);
L_197aa84:;
    if (c->x[0] == 0) { goto L_197aaac; }
    g_addsub_rs(c, 0x182ffu);
    if (COND_EQ(c)) { goto L_197aaa8; }
    g_addi64(c, 0x86e8u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[0]);
    c->x[8] = (uint64_t)(0ull | (uint64_t)~c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[23] + c->x[8]);
    g_st64_u(c, 0xbe8u);
L_197aaa8:;
    c->x[30] = 0x197aaacull; f_183e58c(c);
L_197aaac:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x197aabcu);
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x13f9u);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_197aad8(Cpu *c) {
    FN_ENTER(0x197aad8ull);
L_197aad8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fbdd0u);
    g_mov64(c, 0x13u);
    g_addsub_is(c, 0xc3fu);
    g_csel(c, 0x80508u);
    g_addi64(c, 0x83e1u);
    g_ld64_u(c, 0x108u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x197ab08ull; f_197a3a8(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x197ab14ull; f_197a558(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x197ab24ull; f_1977150(c);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_197ab30(Cpu *c) {
    FN_ENTER(0x197ab30ull);
L_197ab30:;
    g_ld64_r(c, 8, 0x25fbe10u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_197ab44; }
    return;
L_197ab44:;
    g_addi64(c, 0x210000u);
    TAIL_CALL(f_1994048(c));
}
void f_197ab4c(Cpu *c) {
    FN_ENTER(0x197ab4cull);
L_197ab4c:;
    g_ld64_r(c, 8, 0x25fbe10u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_197ab60; }
    return;
L_197ab60:;
    g_addi64(c, 0x210000u);
    TAIL_CALL(f_1994058(c));
}
void f_197ab68(Cpu *c) {
    FN_ENTER(0x197ab68ull);
L_197ab68:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[22] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeed6u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x282d4u);
    if ((uint32_t)c->x[8] == 0) { goto L_197abd0; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x197abacull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_197abd0; }
    g_ld64_u(c, 0x4acau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_197abe8; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20114u);
L_197abd0:;
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_197ac00; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_197ac00; }
    g_ld64_u(c, 0x914u);
    goto L_197ac04;
L_197abe8:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x197ac00ull; f_183dde0(c);
L_197ac00:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_197ac04:;
    g_ldst_s(c, 0x78de88u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x197ac14u);
    g_ld64_u(c, 0x12a9u);
    g_addi64(c, 0x282a8u);
    goto L_197ac88;
L_197ac20:;
    g_ld64_u(c, 0x152au);
    g_ld64_u(c, 0xf14au);
    g_ld64_u(c, 0xd4cu);
    if (c->x[12] == 0) { goto L_197ac40; }
    g_ld64_u(c, 0x26bu);
    g_addsub_rs(c, 0x1ad9fu);
    if (COND_LS(c)) { goto L_197ac40; }
    g_st64_u(c, 0xd4bu);
L_197ac40:;
    g_ld64_u(c, 0x52au);
    if (c->x[10] == 0) { goto L_197ac58; }
L_197ac48:;
    g_mov64(c, 0x149u);
    g_ld64_u(c, 0x12au);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_197ac48; }
    goto L_197ac88;
L_197ac58:;
    g_mov64(c, 0x12au);
    g_ldst_s(c, 0x10dd4bu);
    g_ld64_u(c, 0x16cu);
    g_addsub_rs(c, 0x1a59fu);
    g_mov64(c, 0x169u);
    if (COND_EQ(c)) { goto L_197ac88; }
L_197ac70:;
    g_ld64_u(c, 0x14bu);
    g_mov64(c, 0x16au);
    g_ldst_s(c, 0x10dd49u);
    g_ld64_u(c, 0x12cu);
    g_addsub_rs(c, 0x1ad9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_197ac70; }
L_197ac88:;
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_197ac20; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd01u);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 1));
}
void f_197acac(Cpu *c) {
    FN_ENTER(0x197acacull);
L_197acac:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[22] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeed6u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x282d5u);
    if ((uint32_t)c->x[8] == 0) { goto L_197ad18; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x197acf4ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_197ad18; }
    g_ld64_u(c, 0x4acau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_197ad30; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20115u);
L_197ad18:;
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_197ad48; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_197ad48; }
    g_ld64_u(c, 0x915u);
    goto L_197ad4c;
L_197ad30:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x197ad48ull; f_183dde0(c);
L_197ad48:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_197ad4c:;
    g_ldst_s(c, 0x78dea8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x197ad5cu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x197ad6cu);
    g_ld64_u(c, 0x6278u);
    g_addi64(c, 0xc8277u);
    goto L_197adf0;
L_197ad78:;
    g_ld64_u(c, 0x5b16u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x4908u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x197ad8cu);
    g_addsub_is(c, 0x201fu);
    if (COND_EQ(c)) { goto L_197ada8; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x4108u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 8, 0x197ada8u);
L_197ada8:;
    g_ld64_u(c, 0x708u);
    if (c->x[8] == 0) { goto L_197adc0; }
L_197adb0:;
    g_mov64(c, 0x118u);
    g_ld64_u(c, 0x308u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_197adb0; }
    goto L_197adf0;
L_197adc0:;
    g_mov64(c, 0x308u);
    g_ldst_s(c, 0x10dd09u);
    g_ld64_u(c, 0x12au);
    g_addsub_rs(c, 0x1e15fu);
    g_mov64(c, 0x138u);
    if (COND_EQ(c)) { goto L_197adf0; }
L_197add8:;
    g_ld64_u(c, 0x109u);
    g_mov64(c, 0x128u);
    g_ldst_s(c, 0x10dd18u);
    g_ld64_u(c, 0x30au);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_197add8; }
L_197adf0:;
    g_addsub_rs(c, 0x1df1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_197ad78; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x197ae08u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd01u);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    TAIL_CALL(rt_br(c, 1));
}
void f_197ae28(Cpu *c) {
    FN_ENTER(0x197ae28ull);
L_197ae28:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fe7b8u);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x10u);
    g_stp64_d(c, 0x54fffu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x14fe8u);
    c->x[30] = 0x197ae58ull; f_183e548(c);
    g_addi64(c, 0x10008u);
    g_stp64_d(c, 0x34c00u);
    g_st64_u(c, 0xe68u);
    g_st64_u(c, 0x1fu);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x8109u);
    g_st64_u(c, 0xa69u);
    g_st64_u(c, 0x51fu);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x8108u);
    c->x[0] = (uint32_t)(0u | 0x8u);
    g_st64_u(c, 0xa68u);
    c->x[30] = 0x197ae8cull; f_183c6d4(c);
    c->x[8] = (uint64_t)(0ull | 0ull);
    if (c->x[0] == 0) { goto L_197aea8; }
    g_ld64_r(c, 8, 0x25fe7c0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_mov64(c, 0x8u);
L_197aea8:;
    g_ld64_u(c, 0x669u);
    c->x[0] = (uint32_t)(0xa20u);
    g_st64_u(c, 0x128u);
    c->x[30] = 0x197aeb8ull; f_183c6d4(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_197aefc; }
    g_ld64_r(c, 8, 0x25fe7c8u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x295u);
    g_ldst_s(c, 0x84ea8u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x197aedcull; f_1840cf0(c);
    g_addi64(c, 0x9d8280u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x197aeecull; f_183d37c(c);
    c->x[30] = 0x197aef0ull; f_18400f0(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x197aefcull; f_183ffc8(c);
L_197aefc:;
    g_ld64_u(c, 0x668u);
    c->x[0] = (uint32_t)(0u | 0x40u);
    g_st64_u(c, 0x514u);
    c->x[30] = 0x197af0cull; f_183c6d4(c);
    if (c->x[0] == 0) { goto L_197af34; }
    c->x[8] = (uint64_t)(0x25fe000ull);
    c->x[9] = (uint64_t)(0x25fe000ull);
    g_ld64_u(c, 0x3e908u);
    g_ld64_u(c, 0x3ed29u);
    g_st64_u(c, 0x81fu);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x10129u);
    g_stp64_d(c, 0x10128u);
    g_stp64_d(c, 0xd03ffu);
L_197af34:;
    g_st64_u(c, 0x1260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_197af48(Cpu *c) {
    FN_ENTER(0x197af48ull);
L_197af48:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fe000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3dd08u);
    g_ldp64_d(c, 0x34d20u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_addsub_rs(c, 0x1813fu);
    if (COND_EQ(c)) { goto L_197afac; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[20] = (uint32_t)(0u | 0x1u);
L_197af7c:;
    g_ldst_x(c, 0x5ba008u);
    if (c->x[8] == 0) { goto L_197af98; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x529u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x197af94u);
    g_ldp64_d(c, 0x34d20u);
L_197af98:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[10] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_197af7c; }
L_197afac:;
    g_ld64_u(c, 0x1268u);
    if (c->x[8] == 0) { goto L_197afc8; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x529u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x197afc4u);
    g_ld64_u(c, 0x660u);
L_197afc8:;
    if (c->x[0] == 0) { goto L_197affc; }
    g_ld64_u(c, 0xa68u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_197aff0; }
    g_addi64(c, 0x8509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0xa68u);
L_197aff0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_183e58c(c));
L_197affc:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_197b008(Cpu *c) {
    FN_ENTER(0x197b008ull);
L_197b008:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fe000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3dd08u);
    g_ldp64_d(c, 0x34d20u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_addsub_rs(c, 0x1813fu);
    if (COND_EQ(c)) { goto L_197b06c; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[20] = (uint32_t)(0u | 0x1u);
L_197b03c:;
    g_ldst_x(c, 0x5ba008u);
    if (c->x[8] == 0) { goto L_197b058; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x529u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x197b054u);
    g_ldp64_d(c, 0x34d20u);
L_197b058:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[10] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_197b03c; }
L_197b06c:;
    g_ld64_u(c, 0x1268u);
    if (c->x[8] == 0) { goto L_197b088; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x529u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x197b084u);
    g_ld64_u(c, 0x660u);
L_197b088:;
    if (c->x[0] == 0) { goto L_197b0b4; }
    g_ld64_u(c, 0xa68u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_197b0b0; }
    g_addi64(c, 0x8509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0xa68u);
L_197b0b0:;
    c->x[30] = 0x197b0b4ull; f_183e58c(c);
L_197b0b4:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_183c718(c));
}
void f_197b0c4(Cpu *c) {
    FN_ENTER(0x197b0c4ull);
L_197b0c4:;
    g_ld8_u(c, 0x10028u);
    g_ld64_u(c, 0x409u);
    g_ldst_x(c, 0x5ba120u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    TAIL_CALL(rt_br(c, 8));
}
void f_197b0dc(Cpu *c) {
    FN_ENTER(0x197b0dcull);
L_197b0dc:;
    g_ld8_u(c, 0x10028u);
    g_ld64_u(c, 0x409u);
    g_ldst_x(c, 0x5ba120u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    TAIL_CALL(rt_br(c, 8));
}
void f_197b0f4(Cpu *c) {
    FN_ENTER(0x197b0f4ull);
L_197b0f4:;
    g_ld8_u(c, 0x10028u);
    g_ld64_u(c, 0x409u);
    c->x[3] = (uint32_t)((uint32_t)c->x[3] & 0x1u);
    g_ldst_x(c, 0x5ba120u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1104u);
    TAIL_CALL(rt_br(c, 4));
}
void f_197b110(Cpu *c) {
    FN_ENTER(0x197b110ull);
L_197b110:;
    g_ld8_u(c, 0x10028u);
    g_ld64_u(c, 0x409u);
    g_ldst_x(c, 0x5ba120u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1507u);
    TAIL_CALL(rt_br(c, 7));
}
void f_197b128(Cpu *c) {
    FN_ENTER(0x197b128ull);
L_197b128:;
    if (c->x[3] == 0) { goto L_197b130; }
    g_st64_u(c, 0x7fu);
L_197b130:;
    g_ld64_u(c, 0x828u);
    g_ld64_u(c, 0xd09u);
    g_addsub_is(c, 0x14d3fu);
    if (COND_CC(c)) { goto L_197b18c; }
    g_ld64_u(c, 0x909u);
    g_ld64_u(c, 0x1508u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_ld8_u(c, 0x109u);
    g_addsub_is(c, 0x1d493fu);
    if (COND_EQ(c)) { goto L_197b180; }
    g_addsub_is(c, 0x1ea93fu);
    if (COND_NE(c)) { goto L_197b174; }
    g_ld8_u(c, 0x509u);
    g_addsub_is(c, 0x1a093fu);
    if (COND_NE(c)) { goto L_197b174; }
    g_ld64_u(c, 0x1000u);
    goto L_197b1a0;
L_197b174:;
    g_ld8_u(c, 0x509u);
    g_addsub_is(c, 0x1a093fu);
    if (COND_NE(c)) { goto L_197b194; }
L_197b180:;
    g_ld8_u(c, 0x908u);
    g_addsub_is(c, 0x2d1fu);
    if (COND_EQ(c)) { goto L_197b198; }
L_197b18c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_197b194:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_197b198:;
    g_ld64_u(c, 0x409u);
    g_ldst_x(c, 0x5ba120u);
L_197b1a0:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1904u);
    TAIL_CALL(rt_br(c, 4));
}
void f_197b1ac(Cpu *c) {
    FN_ENTER(0x197b1acull);
L_197b1ac:;
    if (c->x[3] == 0) { goto L_197b1b4; }
    g_st64_u(c, 0x7fu);
L_197b1b4:;
    g_ld64_u(c, 0x828u);
    g_ld64_u(c, 0xd09u);
    g_addsub_is(c, 0x14d3fu);
    if (COND_CC(c)) { goto L_197b210; }
    g_ld64_u(c, 0x909u);
    g_ld64_u(c, 0x1508u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_ld8_u(c, 0x109u);
    g_addsub_is(c, 0x1d493fu);
    if (COND_EQ(c)) { goto L_197b204; }
    g_addsub_is(c, 0x1ea93fu);
    if (COND_NE(c)) { goto L_197b1f8; }
    g_ld8_u(c, 0x509u);
    g_addsub_is(c, 0x1a093fu);
    if (COND_NE(c)) { goto L_197b1f8; }
    g_ld64_u(c, 0x1000u);
    goto L_197b224;
L_197b1f8:;
    g_ld8_u(c, 0x509u);
    g_addsub_is(c, 0x1a093fu);
    if (COND_NE(c)) { goto L_197b218; }
L_197b204:;
    g_ld8_u(c, 0x908u);
    g_addsub_is(c, 0x2d1fu);
    if (COND_EQ(c)) { goto L_197b21c; }
L_197b210:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_197b218:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_197b21c:;
    g_ld64_u(c, 0x409u);
    g_ldst_x(c, 0x5ba120u);
L_197b224:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d04u);
    TAIL_CALL(rt_br(c, 4));
}
void f_197b230(Cpu *c) {
    FN_ENTER(0x197b230ull);
L_197b230:;
    g_ld8_u(c, 0x10828u);
    g_addsub_is(c, 0x1691fu);
    if (COND_NE(c)) { goto L_197b244; }
    g_ld64_u(c, 0x1000u);
    goto L_197b250;
L_197b244:;
    g_ld8_u(c, 0x10028u);
    g_ld64_u(c, 0x409u);
    g_ldst_x(c, 0x5ba120u);
L_197b250:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2103u);
    TAIL_CALL(rt_br(c, 3));
}
void f_197b25c(Cpu *c) {
    FN_ENTER(0x197b25cull);
L_197b25c:;
    return;
}
void f_197b260(Cpu *c) {
    FN_ENTER(0x197b260ull);
L_197b260:;
    TAIL_CALL(f_183c718(c));
}
void f_197b264(Cpu *c) {
    FN_ENTER(0x197b264ull);
L_197b264:;
    g_addi64(c, 0xb07ffu);
    g_st64_u(c, 0x33f9u);
    g_stp64_d(c, 0x1d7ef8u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0xd3u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0xb7u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x78u);
    g_st64_u(c, 0xa68u);
    g_mov64(c, 0x36u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[2] - 0x1u);
    g_addsub_is(c, 0xa91fu);
    if (COND_HI(c)) { goto L_197b7e4; }
    c->x[9] = 0x1d3aac4ull;
    c->x[20] = (uint32_t)(0x12340000u);
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0x5678u);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x197b2c8u: goto L_197b2c8; case 0x197b32cu: goto L_197b32c; case 0x197b378u: goto L_197b378; case 0x197b47cu: goto L_197b47c; case 0x197b7e4u: goto L_197b7e4; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_197b2c8:;
    if (c->x[23] == 0) { goto L_197b7a0; }
    g_addi64(c, 0x1382d4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x197b2d8ull; f_19442a4(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x197b2e4ull; f_1943f58(c);
    g_st16_u(c, 0x83e0u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x503e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_st32_u(c, 0x53f5u);
    g_addi64(c, 0x83f4u);
    hle_memcpy(c);
    g_addi64(c, 0x4280u);
    g_addi64(c, 0x403e1u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    hle_memcpy(c);
    g_ld64_u(c, 0x6e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x6u);
    rt_blr(c, 8, 0x197b328u);
    goto L_197b7e4;
L_197b32c:;
    g_ld64_r(c, 8, 0x25fb1d0u);
    g_ld8_u(c, 0x108u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[21]);
    if ((uint32_t)c->x[8] == 0) { goto L_197b528; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x197b350ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_197b528; }
    g_ld64_r(c, 10, 0x25fc348u);
    c->x[9] = (uint32_t)(0x2a8u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[21] * c->x[9]);
    c->x[10] = (uint32_t)(0x148u);
    g_ld64_u(c, 0x929u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8] * c->x[10]);
    goto L_197b540;
L_197b378:;
    g_ld16_u(c, 0xe2c8u);
    g_ldst_s(c, 0x1cc07a8u);
    g_ld8_u(c, 0x282c8u);
    g_mov64(c, 0x300u);
    g_ldst_s(c, 0x1c803a8u);
    c->x[30] = 0x197b390ull; f_1847438(c);
    g_ld64_r(c, 8, 0x25fbee0u);
    g_ld64_r(c, 10, 0x25fbfa0u);
    g_addi64(c, 0x83e9u);
    c->x[11] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    g_addi64(c, 0x8128u);
    g_addi64(c, 0x3001u);
    g_addi64(c, 0x83e0u);
    stl32(c, c->x[8], c->x[11]);
    g_addi64(c, 0x10148u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x53ffu);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x197b3d4ull; f_184b538(c);
    g_mov64(c, 0x300u);
    c->x[30] = 0x197b3dcull; f_1851448(c);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x197b3e8ull; f_1847438(c);
    c->x[24] = (uint64_t)(0xffffffffffffffffull);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x303u);
    c->x[30] = 0x197b400ull; f_18470cc(c);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x347a1u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x303u);
    c->x[30] = 0x197b414ull; f_18470cc(c);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x387a1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x303u);
    c->x[30] = 0x197b428ull; f_18470cc(c);
    c->x[8] = (uint64_t)(0x25fb000ull);
    g_ldp64_d(c, 0x77ef8u);
    g_ld64_u(c, 0x1bf9u);
    g_ld64_u(c, 0xe908u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_197b598; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x197b454ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_197b598; }
    g_ld64_r(c, 10, 0x25fc348u);
    c->x[9] = (uint32_t)(0x2a8u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[21] * c->x[9]);
    c->x[10] = (uint32_t)(0x148u);
    g_ld64_u(c, 0x929u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8] * c->x[10]);
    goto L_197b5b0;
L_197b47c:;
    g_ld16_u(c, 0xe2c8u);
    g_st16_u(c, 0x83e8u);
    g_ld8_u(c, 0x286c8u);
    g_ldst_s(c, 0x1cc03a8u);
    g_ld16_u(c, 0x86c8u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 28) & 0xfffffff0u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xfffffff0u) | ((((uint32_t)c->x[9] & 0xfffff0u) | (ROR32((uint32_t)c->x[8], 8) & 0xff00000fu)) & 0xfu));
    g_ldst_s(c, 0x1c803a9u);
    g_ld16_u(c, 0x8ac8u);
    g_st32_u(c, 0x53ffu);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 28) & 0xfffffff0u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xfffffff0u) | ((((uint32_t)c->x[9] & 0xfffff0u) | (ROR32((uint32_t)c->x[8], 8) & 0xff00000fu)) & 0xfu));
    g_st8_u(c, 0x13e9u);
    g_ld64_u(c, 0x9ac8u);
    if (c->x[8] == 0) { goto L_197b4c0; }
    g_ld64_u(c, 0xd08u);
    g_st32_u(c, 0x53e8u);
L_197b4c0:;
    g_ld64_r(c, 8, 0x25fe7e0u);
    g_addi64(c, 0x83f8u);
    g_addi64(c, 0x10316u);
    c->x[23] = (uint32_t)(0xe0000000u);
    c->x[9] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x403e1u);
    g_addi64(c, 0x10108u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2c0u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0x19u);
    g_stp64_d(c, 0x37d28u);
    hle_memcpy(c);
    g_ld64_u(c, 0xbe8u);
    g_addi64(c, 0x1109u);
    g_addsub_rs(c, 0x1a13fu);
    g_csel(c, 0x2ca109u);
    g_addsub_is(c, 0x16d3fu);
    if (COND_CC(c)) { goto L_197b608; }
    c->x[0] = 0x1cfaf6full;
    c->x[1] = (uint32_t)(0x4eu);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x197b524ull; f_183dde0(c);
    goto L_197b620;
L_197b528:;
    c->x[8] = (uint32_t)(0x2a8u);
    c->x[9] = (uint64_t)(0x25fc000ull);
    c->x[8] = (uint64_t)(0ull + c->x[21] * c->x[8]);
    g_ld64_u(c, 0x1a529u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x18108u);
L_197b540:;
    g_ld64_u(c, 0x8108u);
    if (c->x[8] == 0) { goto L_197b7a8; }
    g_ld64_u(c, 0x9ac9u);
    if (c->x[9] == 0) { goto L_197b7e0; }
    g_ld64_u(c, 0xd2au);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    if (c->x[10] == 0) { goto L_197b7e4; }
    g_st64_u(c, 0x2bffu);
    g_st64_u(c, 0x23ffu);
    g_ld64_u(c, 0x92bu);
    g_ld64_u(c, 0x1529u);
    g_st64_u(c, 0x27eau);
    c->x[9] = (uint64_t)(c->x[11] + c->x[9]);
    g_st64_u(c, 0x2fe9u);
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x1929u);
    g_addi64(c, 0x503e1u);
    g_addi64(c, 0x403e2u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x197b594u);
    goto L_197b7e4;
L_197b598:;
    c->x[8] = (uint32_t)(0x2a8u);
    c->x[9] = (uint64_t)(0x25fc000ull);
    c->x[8] = (uint64_t)(0ull + c->x[21] * c->x[8]);
    g_ld64_u(c, 0x1a529u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x18108u);
L_197b5b0:;
    g_ld64_u(c, 0x8100u);
    if (c->x[0] == 0) { goto L_197b7b0; }
    g_ld64_u(c, 0x9ac8u);
    c->x[1] = (uint64_t)(c->x[24] + c->x[25]);
    if (c->x[8] == 0) { goto L_197b7c0; }
    g_ld64_u(c, 0xd09u);
    c->x[10] = (uint64_t)(c->x[9] | c->x[23]);
    if (c->x[10] == 0) { goto L_197b7d8; }
    g_st64_u(c, 0x2be1u);
    g_st64_u(c, 0x23f7u);
    g_ld64_u(c, 0x90au);
    g_ld64_u(c, 0x1508u);
    g_st64_u(c, 0x27e9u);
    c->x[8] = (uint64_t)(c->x[10] + c->x[8]);
    g_st64_u(c, 0x2fe8u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x503e1u);
    g_addi64(c, 0x403e2u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    rt_blr(c, 8, 0x197b604u);
    goto L_197b7d4;
L_197b608:;
    c->x[8] = (uint64_t)(c->x[24] + c->x[8]);
    g_addi64(c, 0x10100u);
    g_addi64(c, 0x347a1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0xbe9u);
    hle_memcpy(c);
L_197b620:;
    g_ld64_u(c, 0xbe8u);
    g_addi64(c, 0x1109u);
    g_addsub_rs(c, 0x1a13fu);
    g_csel(c, 0x2ca109u);
    g_addsub_is(c, 0x16d3fu);
    if (COND_CC(c)) { goto L_197b654; }
    c->x[0] = 0x1cfaf6full;
    c->x[1] = (uint32_t)(0x4eu);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x197b650ull; f_183dde0(c);
    goto L_197b670;
L_197b654:;
    g_st64_u(c, 0xbe9u);
    g_addi64(c, 0x83e9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x10100u);
    g_addi64(c, 0x387a1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    hle_memcpy(c);
L_197b670:;
    g_ld64_u(c, 0xbe8u);
    g_addi64(c, 0x1109u);
    g_addsub_rs(c, 0x1a13fu);
    g_csel(c, 0x2ca109u);
    g_addsub_is(c, 0x16d3fu);
    if (COND_CC(c)) { goto L_197b6a4; }
    c->x[0] = 0x1cfaf6full;
    c->x[1] = (uint32_t)(0x4eu);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x197b6a0ull; f_183dde0(c);
    goto L_197b6c0;
L_197b6a4:;
    g_st64_u(c, 0xbe9u);
    g_addi64(c, 0x83e9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x10100u);
    g_addi64(c, 0x43e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    hle_memcpy(c);
L_197b6c0:;
    g_ld64_u(c, 0xbe8u);
    g_addi64(c, 0x4109u);
    g_addsub_rs(c, 0x1a13fu);
    g_csel(c, 0xc2129u);
    g_addsub_is(c, 0x16d3fu);
    if (COND_CC(c)) { goto L_197b6f4; }
    c->x[0] = 0x1cfaf6full;
    c->x[1] = (uint32_t)(0x4eu);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x197b6f0ull; f_183dde0(c);
    goto L_197b710;
L_197b6f4:;
    g_st64_u(c, 0xbe9u);
    g_addi64(c, 0x83e9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x10100u);
    g_addi64(c, 0x503e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    hle_memcpy(c);
L_197b710:;
    c->x[8] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0xbf7u);
    g_ld64_u(c, 0xe908u);
    g_ld8_u(c, 0x108u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[21]);
    if ((uint32_t)c->x[8] == 0) { goto L_197b760; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x197b738ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_197b760; }
    g_ld64_r(c, 10, 0x25fc348u);
    c->x[9] = (uint32_t)(0x2a8u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[21] * c->x[9]);
    c->x[10] = (uint32_t)(0x148u);
    g_ld64_u(c, 0x929u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8] * c->x[10]);
    goto L_197b778;
L_197b760:;
    c->x[8] = (uint32_t)(0x2a8u);
    c->x[9] = (uint64_t)(0x25fc000ull);
    c->x[8] = (uint64_t)(0ull + c->x[21] * c->x[8]);
    g_ld64_u(c, 0x1a529u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x18108u);
L_197b778:;
    g_ld64_u(c, 0x8100u);
    if (c->x[0] == 0) { goto L_197b7b8; }
    if (c->x[23] == 0) { goto L_197b7e0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2e2u);
    rt_blr(c, 8, 0x197b798u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    goto L_197b7e0;
L_197b7a0:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_197b7e4;
L_197b7a8:;
    c->x[0] = (uint32_t)(0x9999u);
    goto L_197b7e4;
L_197b7b0:;
    c->x[20] = (uint32_t)(0x9999u);
    goto L_197b7d8;
L_197b7b8:;
    c->x[20] = (uint32_t)(0x9999u);
    goto L_197b7e0;
L_197b7c0:;
    if (c->x[23] == 0) { goto L_197b7d8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x2e2u);
    rt_blr(c, 8, 0x197b7d4u);
L_197b7d4:;
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_197b7d8:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x197b7e0ull; f_184b854(c);
L_197b7e0:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
L_197b7e4:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 8) & 0xffffffu);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[0], 16) & 0xffffu);
    g_st8_u(c, 0x668u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 24) & 0xffu);
    g_st8_u(c, 0x260u);
    g_st8_u(c, 0xa69u);
    g_st8_u(c, 0xe68u);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ld64_u(c, 0x33f9u);
    g_ldp64_d(c, 0x217eb6u);
    g_ldp64_d(c, 0x1d7ef8u);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_197b81c(Cpu *c) {
    FN_ENTER(0x197b81cull);
L_197b81c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_mov64(c, 0xe6u);
    c->x[30] = 0x197b82cull; f_197b264(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_197b838(Cpu *c) {
    FN_ENTER(0x197b838ull);
L_197b838:;
    g_mov64(c, 0xe6u);
    TAIL_CALL(f_197b264(c));
}
void f_197b840(Cpu *c) {
    FN_ENTER(0x197b840ull);
L_197b840:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fb1d0u);
    g_ld8_u(c, 0x108u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x34u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[21]);
    if ((uint32_t)c->x[8] == 0) { goto L_197b8a8; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x197b880ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_197b8a8; }
    g_ld64_r(c, 10, 0x25fc348u);
    c->x[9] = (uint32_t)(0x2a8u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[22] * c->x[9]);
    c->x[10] = (uint32_t)(0x148u);
    g_ld64_u(c, 0x929u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8] * c->x[10]);
    goto L_197b8c0;
L_197b8a8:;
    c->x[8] = (uint32_t)(0x2a8u);
    c->x[9] = (uint64_t)(0x25fc000ull);
    c->x[8] = (uint64_t)(0ull + c->x[22] * c->x[8]);
    g_ld64_u(c, 0x1a529u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x18108u);
L_197b8c0:;
    g_ld64_u(c, 0x8108u);
    if (c->x[8] == 0) { goto L_197b8d0; }
    g_ld8_u(c, 0x31288u);
    if ((uint32_t)c->x[8] == 0) { goto L_197b8e4; }
L_197b8d0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_197b8d4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
L_197b8e4:;
    g_ld16_u(c, 0xc289u);
    c->x[10] = (uint32_t)((uint32_t)c->x[21] | 0x8u);
    g_addsub_is(c, 0x1495fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0xfu);
    if (COND_NE(c)) { goto L_197b918; }
    if (((c->x[19] >> 0) & 1) == 0) { goto L_197b934; }
    c->x[0] = (uint32_t)(0u | 0x3u);
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_197b8d4; }
    g_addsub_is(c, 0x691fu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x2000u);
    __asm__ volatile("" ::: "memory"); goto L_197b8d4;
L_197b918:;
    c->x[9] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0xa91fu);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x20a94au);
    g_addsub_is(c, 0x491fu);
    g_csel(c, 0x2920u);
    __asm__ volatile("" ::: "memory"); goto L_197b8d4;
L_197b934:;
    g_addsub_is(c, 0x691fu);
    g_csel(c, 0x20ffe8u);
    (void)(logic32(c, (uint32_t)((uint32_t)c->x[8] & ((uint32_t)c->x[9] >> 4))));
    c->x[9] = (uint32_t)(0x9u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0xa120u);
    __asm__ volatile("" ::: "memory"); goto L_197b8d4;
}
void f_197b950(Cpu *c) {
    FN_ENTER(0x197b950ull);
L_197b950:;
    g_mov64(c, 0x88u);
    g_addsub_is(c, 0x1285fu);
    if (COND_NE(c)) { goto L_197b964; }
    c->x[0] = (uint32_t)(0u | 0x3u);
    return;
L_197b964:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld8_u(c, 0x10824u);
    g_mov64(c, 0x105u);
    c->x[30] = 0x197b978ull; f_197b264(c);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_197b984(Cpu *c) {
    FN_ENTER(0x197b984ull);
L_197b984:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x35u);
    g_ld64_u(c, 0xaaau);
    g_ld64_u(c, 0xd48u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x53u);
    if (c->x[8] == 0) { goto L_197ba2c; }
    g_ld64_u(c, 0xea9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_197bb80; }
    g_ld64_u(c, 0x94bu);
    g_ld64_u(c, 0x154au);
    c->x[10] = (uint64_t)(c->x[11] + c->x[10]);
    g_addi64(c, 0x112bu);
    g_ldst_x(c, 0x1a254cu);
    g_st64_u(c, 0xeabu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[12], 4) & 0xfffffffu);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] & 0xfu);
    g_st8_u(c, 0x10a6du);
    g_st8_u(c, 0x10e6cu);
    g_addsub_rs(c, 0x1ad1fu);
    if (COND_EQ(c)) { goto L_197bb80; }
    g_ldst_x(c, 0x1a2d4cu);
    g_addi64(c, 0x212bu);
    g_st64_u(c, 0xeabu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[12], 4) & 0xfffffffu);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] & 0xfu);
    g_st8_u(c, 0x1166cu);
    c->x[12] = (uint64_t)(c->x[8] - c->x[11]);
    g_st8_u(c, 0x1126du);
    g_addsub_is(c, 0x2d9fu);
    if (COND_HI(c)) { goto L_197ba34; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x22a8u);
    g_st16_u(c, 0xc27fu);
    goto L_197bb8c;
L_197ba2c:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_197bb8c;
L_197ba34:;
    c->x[11] = (uint64_t)(c->x[10] + c->x[11]);
    g_ld8_u(c, 0x16cu);
    g_ld8_u(c, 0x56bu);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0x0u) | ((((uint32_t)c->x[12] & 0xffu) | (ROR32((uint32_t)c->x[11], 24) & 0xffffff00u)) & 0xffffffffu));
    g_addi64(c, 0x4129u);
    g_addsub_rs(c, 0x1a51fu);
    g_st16_u(c, 0xc26cu);
    g_st64_u(c, 0xea9u);
    if (COND_NE(c)) { goto L_197ba6c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x22a8u);
    g_st8_u(c, 0x2867fu);
    goto L_197bb8c;
L_197ba6c:;
    g_ldst_x(c, 0x1a2548u);
    g_st8_u(c, 0x28668u);
    g_ld64_u(c, 0xea8u);
    g_addi64(c, 0x1108u);
    g_addi64(c, 0x48261u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0xea8u);
    c->x[30] = 0x197ba90ull; f_184c280(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_197bb38; }
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st64_u(c, 0x2e68u);
    g_ldp64_d(c, 0x55509u);
    g_ld64_u(c, 0xd2au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    g_addsub_is(c, 0x2d5fu);
    if (COND_LS(c)) { goto L_197bb80; }
    g_ld64_u(c, 0x92au);
    g_ld64_u(c, 0x1529u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    g_addi64(c, 0x210bu);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_ld8_u(c, 0x109u);
    g_ld8_u(c, 0x508u);
    g_st64_u(c, 0xeabu);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0x0u) | ((((uint32_t)c->x[9] & 0xffu) | (ROR32((uint32_t)c->x[8], 24) & 0xffffff00u)) & 0xffffffffu));
    g_ld16_u(c, 0xc268u);
    g_st16_u(c, 0xe269u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xeu);
    g_addsub_is(c, 0x293fu);
    if (COND_HI(c)) { goto L_197bb08; }
    g_addi64(c, 0x88261u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x197baf8ull; f_184c280(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_197bb38; }
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st64_u(c, 0x4e68u);
    g_ld16_u(c, 0xc268u);
L_197bb08:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xfu);
    g_addsub_is(c, 0x493fu);
    if (COND_NE(c)) { goto L_197bb60; }
    g_ldp64_d(c, 0x55549u);
    g_ld64_u(c, 0xd2bu);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_NE(c)) { goto L_197bb40; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x22a8u);
    g_st8_u(c, 0x2827fu);
    goto L_197bb8c;
L_197bb38:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_197bb8c;
L_197bb40:;
    g_ld64_u(c, 0x92bu);
    g_ld64_u(c, 0x1529u);
    c->x[9] = (uint64_t)(c->x[11] + c->x[9]);
    g_ldst_x(c, 0x1a2929u);
    g_st8_u(c, 0x28269u);
    g_ld64_u(c, 0xea9u);
    g_addi64(c, 0x1129u);
    g_st64_u(c, 0xea9u);
L_197bb60:;
    g_ld64_u(c, 0xab6u);
    g_ld64_u(c, 0xed7u);
    g_mov64(c, 0x2f8u);
    if (((c->x[8] >> 7) & 1) == 0) { goto L_197bbe0; }
    g_ld64_u(c, 0xea8u);
    c->x[9] = (uint64_t)(c->x[23] - c->x[8]);
    g_addsub_is(c, 0x2d3fu);
    if (COND_HI(c)) { goto L_197bba4; }
L_197bb80:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x22a8u);
L_197bb8c:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    return;
L_197bba4:;
    g_ld64_u(c, 0xac9u);
    g_ld64_u(c, 0x16cau);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    c->x[9] = (uint64_t)(c->x[9] + c->x[8]);
    g_ld8_u(c, 0x12au);
    g_ld8_u(c, 0x529u);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | (((c->x[10] & 0xffffffffffff00ffull) | (ROR64(c->x[9], 56) & 0xff00ull)) & 0xffffull));
    g_addi64(c, 0x2109u);
    g_st64_u(c, 0xea9u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[10]);
    g_addi64(c, 0x3118u);
    g_addsub_rs(c, 0x1df1fu);
    if (COND_LS(c)) { goto L_197bbe0; }
    c->x[0] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_197bb8c;
L_197bbe0:;
    g_st64_u(c, 0xed8u);
    g_ld8_u(c, 0x10a79u);
    g_addsub_is(c, 0x16f3fu);
    if (COND_LS(c)) { goto L_197bbf8; }
    c->x[0] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_197bb8c;
L_197bbf8:;
    g_ld64_r(c, 26, 0x25fb1d0u);
    g_ld8_u(c, 0x348u);
    if ((uint32_t)c->x[8] == 0) { goto L_197bc40; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x197bc18ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_197bc40; }
    g_ld64_r(c, 10, 0x25fc348u);
    c->x[9] = (uint32_t)(0x2a8u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[25] * c->x[9]);
    c->x[10] = (uint32_t)(0x148u);
    g_ld64_u(c, 0x929u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8] * c->x[10]);
    goto L_197bc54;
L_197bc40:;
    g_ld64_r(c, 8, 0x25fc348u);
    c->x[9] = (uint32_t)(0x2a8u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[25] * c->x[9]);
    g_addi64(c, 0x18108u);
L_197bc54:;
    g_ld8_u(c, 0x9101u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x197bc60ull; f_184bdc8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_197bd08; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x197bc6cull; f_184bdb8(c);
    g_ld64_u(c, 0x9a68u);
    g_ld8_u(c, 0xc109u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x4u);
    g_st64_u(c, 0xd1fu);
    g_st64_u(c, 0x151fu);
    g_ldst_s(c, 0x31051fu);
    g_st8_u(c, 0xc109u);
    g_ld64_u(c, 0xecau);
    g_ld64_u(c, 0xea9u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_addsub_rs(c, 0x1a542u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_197bb8c; }
    g_ld64_u(c, 0xacau);
    g_ld64_u(c, 0x16cbu);
    c->x[10] = (uint64_t)(c->x[10] + c->x[11]);
    c->x[1] = (uint64_t)(c->x[10] + c->x[9]);
    c->x[3] = (uint64_t)(0xffffffffffffffffull);
    g_mov64(c, 0x100u);
    c->x[30] = 0x197bcb8ull; f_18470cc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_197bd08; }
    g_ld64_u(c, 0x9a68u);
    g_ld64_u(c, 0xd08u);
    if (c->x[8] == 0) { goto L_197bd4c; }
    g_ld8_u(c, 0x348u);
    if ((uint32_t)c->x[8] == 0) { goto L_197bd20; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x197bce0ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_197bd20; }
    g_ld64_r(c, 10, 0x25fc348u);
    c->x[9] = (uint32_t)(0x2a8u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[25] * c->x[9]);
    c->x[10] = (uint32_t)(0x148u);
    g_ld64_u(c, 0x929u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8] * c->x[10]);
    goto L_197bd34;
L_197bd08:;
    c->x[0] = (uint32_t)(0u | 0u);
L_197bd0c:;
    g_st8_u(c, 0x1027fu);
    g_st64_u(c, 0xed7u);
    if (c->x[20] == 0) { __asm__ volatile("" ::: "memory"); goto L_197bb8c; }
    g_st64_u(c, 0x298u);
    __asm__ volatile("" ::: "memory"); goto L_197bb8c;
L_197bd20:;
    g_ld64_r(c, 8, 0x25fc348u);
    c->x[9] = (uint32_t)(0x2a8u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[25] * c->x[9]);
    g_addi64(c, 0x18108u);
L_197bd34:;
    g_ld64_u(c, 0x1900u);
    if (c->x[0] == 0) { goto L_197bd4c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_ld64_u(c, 0x9a61u);
    rt_blr(c, 8, 0x197bd4cu);
L_197bd4c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_197bd0c;
}
void f_197bd54(Cpu *c) {
    FN_ENTER(0x197bd54ull);
L_197bd54:;
    g_ldp64_d(c, 0x50549u);
    g_ld64_u(c, 0xd28u);
    g_addsub_rs(c, 0x1a91fu);
    if (COND_LS(c)) { goto L_197bdd0; }
    g_ld64_u(c, 0x92bu);
    g_ld64_u(c, 0x1529u);
    c->x[11] = (uint64_t)(c->x[11] + c->x[9]);
    g_ldst_x(c, 0x1a2969u);
    g_addi64(c, 0x114cu);
    g_st64_u(c, 0xc2cu);
    g_addsub_rs(c, 0x1b11fu);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[9], 4) & 0xfffffffu);
    g_st8_u(c, 0x1084du);
    c->x[13] = (uint32_t)((uint32_t)c->x[9] & 0xfu);
    g_st8_u(c, 0x10c4du);
    if (COND_EQ(c)) { goto L_197beb4; }
    g_ldst_x(c, 0x1a316du);
    g_addi64(c, 0x214cu);
    g_st64_u(c, 0xc2cu);
    c->x[14] = (uint32_t)(ROR32((uint32_t)c->x[13], 4) & 0xfffffffu);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] & 0xfu);
    g_st8_u(c, 0x1144du);
    c->x[13] = (uint64_t)(c->x[8] - c->x[12]);
    g_st8_u(c, 0x1104eu);
    g_addsub_is(c, 0x2dbfu);
    if (COND_HI(c)) { goto L_197bdd8; }
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2028u);
    g_st16_u(c, 0xc05fu);
    return;
L_197bdd0:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_197bdd8:;
    c->x[12] = (uint64_t)(c->x[11] + c->x[12]);
    g_ld8_u(c, 0x18eu);
    g_ld8_u(c, 0x58cu);
    c->x[13] = (uint32_t)(0u | (uint32_t)c->x[14]);
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0xffff0000u) | ((((uint32_t)c->x[13] & 0xffff00ffu) | (ROR32((uint32_t)c->x[12], 24) & 0xff00u)) & 0xffffu));
    g_addi64(c, 0x414fu);
    g_addi64(c, 0x514cu);
    g_addsub_rs(c, 0x1b11fu);
    g_st16_u(c, 0xc04du);
    g_st64_u(c, 0xc2fu);
    if (COND_CS(c)) { goto L_197be0c; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_197be0c:;
    g_st64_u(c, 0xc2cu);
    g_addi64(c, 0x914cu);
    g_addsub_rs(c, 0x1b10fu);
    if (COND_CS(c)) { goto L_197be24; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_197be24:;
    g_st64_u(c, 0xc2cu);
    g_addsub_is(c, 0x2dffu);
    if (COND_LS(c)) { goto L_197beb4; }
    c->x[12] = (uint64_t)(c->x[11] + c->x[12]);
    g_ld8_u(c, 0x18fu);
    g_ld8_u(c, 0x58cu);
    c->x[15] = (uint32_t)(((uint32_t)c->x[15] & 0x0u) | ((((uint32_t)c->x[15] & 0xffu) | (ROR32((uint32_t)c->x[12], 24) & 0xffffff00u)) & 0xffffffffu));
    g_addi64(c, 0xb14cu);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] & 0xeu);
    g_addsub_is(c, 0x29dfu);
    g_st64_u(c, 0xc2cu);
    g_st16_u(c, 0xe04fu);
    if (COND_HI(c)) { goto L_197be70; }
    g_addi64(c, 0xf14cu);
    g_addsub_rs(c, 0x1b11fu);
    if (COND_CS(c)) { goto L_197be6c; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_197be6c:;
    g_st64_u(c, 0xc2cu);
L_197be70:;
    c->x[14] = (uint32_t)((uint32_t)c->x[13] & 0xfu);
    g_addsub_is(c, 0x49dfu);
    if (COND_NE(c)) { goto L_197be94; }
    g_addi64(c, 0x118cu);
    g_addsub_rs(c, 0x1b11fu);
    if (COND_CS(c)) { goto L_197be90; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_197be90:;
    g_st64_u(c, 0xc2cu);
L_197be94:;
    c->x[14] = (uint64_t)(c->x[8] - c->x[12]);
    if (((c->x[13] >> 7) & 1) != 0) { goto L_197beac; }
    c->x[10] = (uint32_t)(0u | 0xffffu);
    c->x[11] = (uint64_t)(c->x[14] + c->x[10]);
    g_mov64(c, 0x10au);
    goto L_197beec;
L_197beac:;
    g_addsub_is(c, 0x2ddfu);
    if (COND_HI(c)) { goto L_197bec4; }
L_197beb4:;
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2028u);
    return;
L_197bec4:;
    c->x[13] = (uint64_t)(c->x[11] + c->x[12]);
    g_addi64(c, 0x218cu);
    g_ld8_u(c, 0x1abu);
    g_ld8_u(c, 0x5adu);
    g_st64_u(c, 0xc2cu);
    c->x[11] = (uint64_t)((c->x[11] & 0xffffffffffff0000ull) | (((c->x[11] & 0xffffffffffff00ffull) | (ROR64(c->x[13], 56) & 0xff00ull)) & 0xffffull));
    c->x[13] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint64_t)(c->x[13] - c->x[10]);
    c->x[10] = (uint64_t)(c->x[10] + c->x[12]);
    c->x[10] = (uint64_t)(c->x[10] + c->x[11]);
L_197beec:;
    g_addsub_is(c, 0x17e93fu);
    if (COND_LS(c)) { goto L_197befc; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_197befc:;
    c->x[9] = (uint64_t)(c->x[12] + (uint64_t)(uint16_t)c->x[11]);
    g_addi64(c, 0x1129u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_197bf14; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_197bf14:;
    g_st64_u(c, 0xc29u);
    if (c->x[3] == 0) { goto L_197bf20; }
    g_st64_u(c, 0x6au);
L_197bf20:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_197bf28(Cpu *c) {
    FN_ENTER(0x197bf28ull);
L_197bf28:;
    g_addi64(c, 0x907ffu);
    g_st64_u(c, 0x23f9u);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x275u);
    g_mov64(c, 0x54u);
    g_ldst_s(c, 0x60d6a8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xfu);
    g_addsub_is(c, 0xe93fu);
    if (COND_NE(c)) { goto L_197bf80; }
    g_ld64_u(c, 0x9a61u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x197bf6cull; f_184c468(c);
L_197bf6c:;
    g_ld64_u(c, 0xa88u);
    g_ld64_u(c, 0xd08u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x10668u);
    goto L_197c1c4;
L_197bf80:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x4u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfu);
    g_addsub_is(c, 0xe91fu);
    if (COND_EQ(c)) { goto L_197c008; }
    c->x[8] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x10a76u);
    g_ld64_u(c, 0xe908u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_197bfdc; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x197bfb4ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_197bfdc; }
    g_ld64_r(c, 10, 0x25fc348u);
    c->x[9] = (uint32_t)(0x2a8u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[22] * c->x[9]);
    c->x[10] = (uint32_t)(0x148u);
    g_ld64_u(c, 0x929u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8] * c->x[10]);
    goto L_197bff0;
L_197bfdc:;
    g_ld64_r(c, 8, 0x25fc348u);
    c->x[9] = (uint32_t)(0x2a8u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[22] * c->x[9]);
    g_addi64(c, 0x18108u);
L_197bff0:;
    g_ld8_u(c, 0x10108u);
    if ((uint32_t)c->x[8] == 0) { goto L_197c008; }
    g_ld16_u(c, 0x2a8u);
L_197bffc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x80u);
    g_st16_u(c, 0x2a8u);
    goto L_197c080;
L_197c008:;
    g_ld64_r(c, 8, 0x25fe700u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_197c080; }
    g_ld16_u(c, 0x2a8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xfu);
    g_addsub_is(c, 0x493fu);
    if (COND_NE(c)) { goto L_197c080; }
    g_ld8_u(c, 0x10a69u);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_197c080; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x30u);
    if ((uint32_t)c->x[9] != 0) { goto L_197c04c; }
    g_ld64_r(c, 10, 0x25fe708u);
    g_ld8_u(c, 0x14au);
    if ((uint32_t)c->x[10] == 0) { goto L_197c080; }
L_197c04c:;
    g_ld64_r(c, 10, 0x25fe710u);
    g_ld8_u(c, 0x14au);
    g_addsub_is(c, 0x95fu);
    g_csel(c, 0x207feau);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x10u));
    g_csel(c, 0x20ffebu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffffu);
    if ((uint32_t)c->x[9] == 0) { goto L_197c078; }
    c->x[9] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[10]);
    if ((uint32_t)c->x[9] == 0) { goto L_197c080; }
L_197c078:;
    g_ld8_u(c, 0x80669u);
    if ((uint32_t)c->x[9] == 0) { __asm__ volatile("" ::: "memory"); goto L_197bffc; }
L_197c080:;
    g_ld16_u(c, 0x8668u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 28) & 0xfffffff0u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xfffffff0u) | ((((uint32_t)c->x[9] & 0xfffff0u) | (ROR32((uint32_t)c->x[8], 8) & 0xff00000fu)) & 0xfu));
    g_ldst_s(c, 0x1c803a9u);
    g_ld64_u(c, 0xa80u);
    c->x[22] = (uint64_t)(0xffffffffffffffffull);
    g_addi64(c, 0x387a1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c3u);
    c->x[30] = 0x197c0a8ull; f_18470cc(c);
    g_ld16_u(c, 0x8a68u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 28) & 0xfffffff0u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xfffffff0u) | ((((uint32_t)c->x[9] & 0xfffff0u) | (ROR32((uint32_t)c->x[8], 8) & 0xff00000fu)) & 0xfu));
    g_ldst_s(c, 0x1c803a9u);
    g_ld64_u(c, 0xa80u);
    g_addi64(c, 0x387a1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c3u);
    c->x[30] = 0x197c0ccull; f_18470cc(c);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x197c0dcull; f_184c1fc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_197c1c0; }
    g_addi64(c, 0xa1261u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x197c0f0ull; f_184c1fc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_197c1c0; }
    g_ld64_u(c, 0x2e62u);
    if (c->x[2] == 0) { goto L_197c110; }
    g_addi64(c, 0x48261u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x197c108ull; f_184c1fc(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_197c174; }
    goto L_197c1c0;
L_197c110:;
    g_ldst_s(c, 0x1c803bfu);
    g_ld64_u(c, 0xa80u);
    c->x[22] = (uint64_t)(0xffffffffffffffffull);
    g_addi64(c, 0x387a1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c3u);
    c->x[30] = 0x197c12cull; f_18470cc(c);
    g_ldst_s(c, 0x1c803bfu);
    g_ld64_u(c, 0xa80u);
    g_addi64(c, 0x387a1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c3u);
    c->x[30] = 0x197c144ull; f_18470cc(c);
    g_ldst_s(c, 0x1c803bfu);
    g_ld64_u(c, 0xa80u);
    g_addi64(c, 0x387a1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c3u);
    c->x[30] = 0x197c15cull; f_18470cc(c);
    g_ldst_s(c, 0x1c803bfu);
    g_ld64_u(c, 0xa80u);
    g_addi64(c, 0x387a1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c3u);
    c->x[30] = 0x197c174ull; f_18470cc(c);
L_197c174:;
    g_ld16_u(c, 0xe268u);
    g_ldst_s(c, 0x1c803a8u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_ldst_s(c, 0x1c903a8u);
    g_ld64_u(c, 0xa80u);
    c->x[3] = (uint64_t)(0xffffffffffffffffull);
    g_addi64(c, 0x387a1u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x197c198ull; f_18470cc(c);
    g_ld16_u(c, 0xc268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xeu);
    g_addsub_is(c, 0x291fu);
    if (COND_HI(c)) { goto L_197c244; }
    g_ld64_u(c, 0x4e62u);
    if (c->x[2] == 0) { goto L_197c1e0; }
    g_addi64(c, 0x88261u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x197c1bcull; f_184c1fc(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_197c244; }
L_197c1c0:;
    c->x[0] = (uint32_t)(0u | 0u);
L_197c1c4:;
    g_ldp64_d(c, 0x217fddu);
    g_ld64_u(c, 0x23f9u);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_addi64(c, 0x903ffu);
    return;
L_197c1e0:;
    g_ldst_s(c, 0x1c803bfu);
    g_ld64_u(c, 0xa80u);
    c->x[22] = (uint64_t)(0xffffffffffffffffull);
    g_addi64(c, 0x387a1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c3u);
    c->x[30] = 0x197c1fcull; f_18470cc(c);
    g_ldst_s(c, 0x1c803bfu);
    g_ld64_u(c, 0xa80u);
    g_addi64(c, 0x387a1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c3u);
    c->x[30] = 0x197c214ull; f_18470cc(c);
    g_ldst_s(c, 0x1c803bfu);
    g_ld64_u(c, 0xa80u);
    g_addi64(c, 0x387a1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c3u);
    c->x[30] = 0x197c22cull; f_18470cc(c);
    g_ldst_s(c, 0x1c803bfu);
    g_ld64_u(c, 0xa80u);
    g_addi64(c, 0x387a1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c3u);
    c->x[30] = 0x197c244ull; f_18470cc(c);
L_197c244:;
    g_ld16_u(c, 0x2a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfu);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_197c270; }
    g_ld8_u(c, 0x28268u);
    g_ldst_s(c, 0x1c803a8u);
    g_ld64_u(c, 0xa80u);
    c->x[3] = (uint64_t)(0xffffffffffffffffull);
    g_addi64(c, 0x387a1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x197c270ull; f_18470cc(c);
L_197c270:;
    g_ld64_u(c, 0xa96u);
    g_ld8_u(c, 0x10a79u);
    g_ld64_u(c, 0x9a77u);
    if (c->x[23] == 0) { goto L_197c2c8; }
    g_ld64_r(c, 8, 0x25fb1d0u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_197c2ec; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x197c2a0ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_197c2ec; }
    g_ld64_r(c, 10, 0x25fc348u);
    c->x[9] = (uint32_t)(0x2a8u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[25] * c->x[9]);
    c->x[10] = (uint32_t)(0x148u);
    g_ld64_u(c, 0x929u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8] * c->x[10]);
    goto L_197c300;
L_197c2c8:;
    g_ld8_u(c, 0x2a8u);
    if (((c->x[8] >> 7) & 1) == 0) { goto L_197c3a8; }
    c->x[3] = (uint64_t)(0xffffffffffffffffull);
    g_addi64(c, 0x387a1u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x2c0u);
    g_ldst_s(c, 0x1c807bfu);
    c->x[30] = 0x197c2e8ull; f_18470cc(c);
    goto L_197c3a8;
L_197c2ec:;
    g_ld64_r(c, 8, 0x25fc348u);
    c->x[9] = (uint32_t)(0x2a8u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[25] * c->x[9]);
    g_addi64(c, 0x18108u);
L_197c300:;
    g_ld64_u(c, 0x1918u);
    g_ld64_r(c, 8, 0x25fbee0u);
    c->x[9] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0xee1u);
    g_addi64(c, 0x83eau);
    g_ld64_u(c, 0x7d129u);
    g_addi64(c, 0x814au);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x7e8u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    stl32(c, c->x[10], c->x[8]);
    g_addi64(c, 0x10128u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x53ffu);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x197c348ull; f_184b538(c);
    if (c->x[24] == 0) { goto L_197c368; }
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x908u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2e1u);
    rt_blr(c, 8, 0x197c364u);
    g_addi64(c, 0x83f7u);
L_197c368:;
    g_ld8_u(c, 0x2a8u);
    if (((c->x[8] >> 7) & 1) == 0) { goto L_197c394; }
    g_ld64_u(c, 0xee8u);
    g_ldst_s(c, 0x1c803a8u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 8) & 0xffffffull);
    g_ldst_s(c, 0x1c903a8u);
    g_ld64_u(c, 0xa80u);
    c->x[3] = (uint64_t)(0xffffffffffffffffull);
    g_addi64(c, 0x387a1u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x197c394ull; f_18470cc(c);
L_197c394:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x197c3a0ull; f_184c468(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x197c3a8ull; f_184b854(c);
L_197c3a8:;
    g_ld64_r(c, 8, 0x25fb1d0u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_197c3f0; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x197c3c8ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_197c3f0; }
    g_ld64_r(c, 10, 0x25fc348u);
    c->x[9] = (uint32_t)(0x2a8u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[25] * c->x[9]);
    c->x[10] = (uint32_t)(0x148u);
    g_ld64_u(c, 0x929u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8] * c->x[10]);
    goto L_197c404;
L_197c3f0:;
    g_ld64_r(c, 8, 0x25fc348u);
    c->x[9] = (uint32_t)(0x2a8u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[25] * c->x[9]);
    g_addi64(c, 0x18108u);
L_197c404:;
    g_ld8_u(c, 0x9101u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x197c410ull; f_184bc64(c);
    __asm__ volatile("" ::: "memory"); goto L_197bf6c;
}
void f_197c414(Cpu *c) {
    FN_ENTER(0x197c414ull);
L_197c414:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fe7c8u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x9d8260u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x84e68u);
    c->x[30] = 0x197c43cull; f_183e528(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1840d58(c));
}
void f_197c44c(Cpu *c) {
    FN_ENTER(0x197c44cull);
L_197c44c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fe7c8u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_addi64(c, 0x9d8260u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x84e88u);
    c->x[30] = 0x197c478ull; f_183e528(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x197c480ull; f_1840d58(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_183c718(c));
}
void f_197c490(Cpu *c) {
    FN_ENTER(0x197c490ull);
L_197c490:;
    g_addi64(c, 0xf07ffu);
    g_stp64_d(c, 0x297f3au);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_mov64(c, 0xd3u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[8] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0xb7u);
    g_mov64(c, 0x78u);
    g_st64_u(c, 0xa68u);
    g_mov64(c, 0x34u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_addsub_is(c, 0xeabfu);
    if (COND_HI(c)) { goto L_197c7ec; }
    c->x[9] = 0x1d3aadcull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x197c4e8u: goto L_197c4e8; case 0x197c618u: goto L_197c618; case 0x197c640u: goto L_197c640; case 0x197c668u: goto L_197c668; case 0x197c7ecu: goto L_197c7ec; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_197c4e8:;
    g_ld64_r(c, 26, 0x25fb1d0u);
    g_ld8_u(c, 0x348u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[4]);
    if ((uint32_t)c->x[8] == 0) { goto L_197c534; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x197c50cull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_197c534; }
    g_ld64_r(c, 10, 0x25fc348u);
    c->x[9] = (uint32_t)(0x2a8u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[25] * c->x[9]);
    c->x[10] = (uint32_t)(0x148u);
    g_ld64_u(c, 0x929u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8] * c->x[10]);
    goto L_197c54c;
L_197c534:;
    c->x[8] = (uint32_t)(0x2a8u);
    c->x[9] = (uint64_t)(0x25fc000ull);
    c->x[8] = (uint64_t)(0ull + c->x[25] * c->x[8]);
    g_ld64_u(c, 0x1a529u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x18108u);
L_197c54c:;
    g_ld64_u(c, 0x8116u);
    if (c->x[22] == 0) { goto L_197c604; }
    g_addi64(c, 0xa8288u);
    g_stp64_d(c, 0x1d7fe8u);
    c->x[8] = (uint32_t)(0u | 0x8u);
    g_addsub_is(c, 0xaabfu);
    g_stp64_d(c, 0x137fe8u);
    if (COND_NE(c)) { goto L_197c588; }
    if (c->x[24] == 0) { goto L_197c588; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x197c578ull; f_1851448(c);
    g_st64_u(c, 0x3fe0u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x197c584ull; f_1847438(c);
    g_st64_u(c, 0x2be0u);
L_197c588:;
    g_ld64_r(c, 8, 0x25fe7e8u);
    g_ld64_r(c, 9, 0x25fe7f0u);
    g_st8_u(c, 0x103ffu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x37fe8u);
    g_addi64(c, 0x10128u);
    g_stp64_d(c, 0x77fe8u);
    g_ld16_u(c, 0xc288u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x1fu);
    g_addsub_is(c, 0x2091fu);
    if (COND_NE(c)) { goto L_197c5c4; }
    g_ld8_u(c, 0x32688u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_197c6e4; }
L_197c5c4:;
    g_ld8_u(c, 0x348u);
    if ((uint32_t)c->x[8] == 0) { goto L_197c690; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x197c5dcull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_197c690; }
    g_ld64_r(c, 10, 0x25fc348u);
    c->x[9] = (uint32_t)(0x2a8u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[25] * c->x[9]);
    c->x[10] = (uint32_t)(0x148u);
    g_ld64_u(c, 0x929u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8] * c->x[10]);
    goto L_197c6a8;
L_197c604:;
    c->x[1] = (uint32_t)(0xefu);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x260u);
    hle_memset(c);
    goto L_197c7ec;
L_197c618:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    c->x[1] = (uint32_t)(0xabu);
    g_ldp64_d(c, 0x317eb6u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_addi64(c, 0xf03ffu);
    TAIL_CALL(hle_memset(c));
L_197c640:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x262u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_addi64(c, 0xf03ffu);
    TAIL_CALL(f_197c808(c));
L_197c668:;
    g_addi64(c, 0x8001u);
    g_addi64(c, 0x9d8002u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_addi64(c, 0xf03ffu);
    TAIL_CALL(f_197c9d0(c));
L_197c690:;
    c->x[8] = (uint32_t)(0x2a8u);
    c->x[9] = (uint64_t)(0x25fc000ull);
    c->x[8] = (uint64_t)(0ull + c->x[25] * c->x[8]);
    g_ld64_u(c, 0x1a529u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x18108u);
L_197c6a8:;
    g_ld32_u(c, 0x2908u);
    g_ldst_s(c, 0x1b803a8u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 24) & 0xffu);
    g_ldst_s(c, 0x1bb03a8u);
    g_addi64(c, 0x83e8u);
    c->x[9] = (uint32_t)(0u | 0x4u);
    g_addi64(c, 0x487a1u);
    g_ldst_s(c, 0x1b903aau);
    g_ldst_s(c, 0x1ba03abu);
    g_st64_u(c, 0x13e9u);
    g_addi64(c, 0x20100u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    hle_memcpy(c);
L_197c6e4:;
    if (c->x[23] == 0) { goto L_197c75c; }
    g_ld16_u(c, 0xc288u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x600u);
    if ((uint32_t)c->x[9] != 0) { goto L_197c75c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfu);
    if ((uint32_t)c->x[8] == 0) { goto L_197c75c; }
    g_addsub_is(c, 0xa91fu);
    if (COND_EQ(c)) { goto L_197c75c; }
    g_ld64_u(c, 0xae2u);
    if (c->x[2] == 0) { goto L_197c75c; }
    g_ld64_u(c, 0x13e8u);
    c->x[9] = (uint64_t)(c->x[8] + c->x[2]);
    g_addsub_rs(c, 0x1a13fu);
    g_csel(c, 0xc2129u);
    g_addsub_is(c, 0x2ad3fu);
    if (COND_CC(c)) { goto L_197c744; }
    c->x[0] = (uint64_t)(0x1cfa000ull);
    c->x[2] = (uint32_t)(0xe0000000u);
    g_addi64(c, 0xf6f000u);
    c->x[1] = (uint32_t)(0x4eu);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x19u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x197c740ull; f_183dde0(c);
    goto L_197c75c;
L_197c744:;
    g_st64_u(c, 0x13e9u);
    g_addi64(c, 0x83e9u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x20100u);
    g_mov64(c, 0x2e1u);
    hle_memcpy(c);
L_197c75c:;
    g_ld64_u(c, 0x13e9u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x20108u);
    g_addsub_is(c, 0xcabfu);
    g_csel(c, 0x823e8u);
    g_st64_u(c, 0x43e8u);
    g_csel(c, 0x827e9u);
    g_st64_u(c, 0x2fe9u);
    g_ld64_u(c, 0x7688u);
    g_addi64(c, 0xf0289u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x827e9u);
    g_st64_u(c, 0x47e9u);
    g_st64_u(c, 0x33e8u);
    g_ld64_u(c, 0x9a88u);
    if (c->x[8] == 0) { goto L_197c7bc; }
    g_ld64_u(c, 0xd09u);
    if (c->x[9] == 0) { goto L_197c7bc; }
    g_ld64_u(c, 0x90au);
    g_ld64_u(c, 0x1508u);
    g_st64_u(c, 0x37e9u);
    c->x[8] = (uint64_t)(c->x[10] + c->x[8]);
    g_st64_u(c, 0x4be8u);
    goto L_197c7c4;
L_197c7bc:;
    g_st64_u(c, 0x4bffu);
    g_st64_u(c, 0x37ffu);
L_197c7c4:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0xd08u);
    c->x[3] = (uint32_t)(0x5u);
    g_addi64(c, 0x703e1u);
    g_addi64(c, 0x483e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x264u);
    rt_blr(c, 8, 0x197c7e4u);
    c->x[8] = (uint32_t)(0u | 0x10u);
    g_st64_u(c, 0xa68u);
L_197c7ec:;
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_ldp64_d(c, 0x297f3au);
    g_addi64(c, 0xf03ffu);
    return;
}
void f_197c808(Cpu *c) {
    FN_ENTER(0x197c808ull);
L_197c808:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_ld64_r(c, 8, 0x25fb1d0u);
    g_ld8_u(c, 0x108u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x15u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    if ((uint32_t)c->x[8] == 0) { goto L_197c870; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x197c848ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_197c870; }
    g_ld64_r(c, 10, 0x25fc348u);
    c->x[9] = (uint32_t)(0x2a8u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[20] * c->x[9]);
    c->x[10] = (uint32_t)(0x148u);
    g_ld64_u(c, 0x929u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8] * c->x[10]);
    goto L_197c888;
L_197c870:;
    c->x[8] = (uint32_t)(0x2a8u);
    c->x[9] = (uint64_t)(0x25fc000ull);
    c->x[8] = (uint64_t)(0ull + c->x[20] * c->x[8]);
    g_ld64_u(c, 0x1a529u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x18108u);
L_197c888:;
    g_ld64_u(c, 0x8114u);
    if (c->x[20] == 0) { goto L_197c944; }
    g_ld64_r(c, 8, 0x25fe7f8u);
    g_ld64_r(c, 9, 0x25fe800u);
    g_st8_u(c, 0xc3ffu);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x1382b5u);
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0x37fe8u);
    g_addi64(c, 0x10128u);
    g_st64_u(c, 0xfe8u);
    c->x[30] = 0x197c8c0ull; f_19442a4(c);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 8) & 0xffffffu);
    g_addi64(c, 0x83f6u);
    g_ldst_s(c, 0x1d803a0u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[0], 16) & 0xffffu);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[0], 24) & 0xffu);
    g_ldst_s(c, 0x1d903a8u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_addi64(c, 0x202c0u);
    g_addi64(c, 0x287a1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_ldst_s(c, 0x1da03a9u);
    g_ldst_s(c, 0x1db03aau);
    g_st64_u(c, 0x13e8u);
    hle_memcpy(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x197c900ull; f_1943f58(c);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 8) & 0xffffffu);
    g_ldst_s(c, 0x1d903a8u);
    g_ld64_u(c, 0x13e8u);
    g_addi64(c, 0x2109u);
    g_addsub_rs(c, 0x1a13fu);
    g_csel(c, 0xc2129u);
    g_ldst_s(c, 0x1d803a0u);
    g_addsub_is(c, 0xed3fu);
    if (COND_CC(c)) { goto L_197c964; }
    c->x[0] = (uint64_t)(0x1cfa000ull);
    c->x[2] = (uint32_t)(0xe0000000u);
    g_addi64(c, 0xf6f000u);
    c->x[1] = (uint32_t)(0x4eu);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x19u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x197c940ull; f_183dde0(c);
    goto L_197c97c;
L_197c944:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    c->x[1] = (uint32_t)(0xefu);
    g_ldp64_d(c, 0x117eb6u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_addi64(c, 0x703ffu);
    TAIL_CALL(hle_memset(c));
L_197c964:;
    c->x[8] = (uint64_t)(c->x[22] + c->x[8]);
    g_addi64(c, 0x20100u);
    g_addi64(c, 0x287a1u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_st64_u(c, 0x13e9u);
    hle_memcpy(c);
L_197c97c:;
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x20108u);
    g_ldst_s(c, 0x1d80fa8u);
    g_ld64_u(c, 0x13e8u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x287a1u);
    g_addi64(c, 0x3e2u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x264u);
    rt_blr(c, 8, 0x197c9b0u);
    c->x[8] = (uint32_t)(0u | 0x10u);
    g_st64_u(c, 0xa68u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_197c9cc(Cpu *c) {
    FN_ENTER(0x197c9ccull);
L_197c9cc:;
    return;
}
void f_197c9d0(Cpu *c) {
    FN_ENTER(0x197c9d0ull);
L_197c9d0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x53u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x35u);
    rt_blr(c, 8, 0x197c9fcu);
    c->x[1] = (uint32_t)(0u | 0xffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x197ca08ull; f_184011c(c);
    g_st8_u(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0xffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x197ca18ull; f_184011c(c);
    g_st8_u(c, 0x680u);
    c->x[1] = (uint32_t)(0u | 0xffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x197ca28ull; f_184011c(c);
    g_st8_u(c, 0xa80u);
    c->x[1] = (uint32_t)(0u | 0xffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x197ca38ull; f_184011c(c);
    g_st8_u(c, 0xe80u);
    c->x[1] = (uint32_t)(0u | 0xffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x197ca48ull; f_184011c(c);
    g_st8_u(c, 0x1280u);
    c->x[1] = (uint32_t)(0u | 0xffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x197ca58ull; f_184011c(c);
    g_st8_u(c, 0x1680u);
    c->x[1] = (uint32_t)(0u | 0xffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x197ca68ull; f_184011c(c);
    g_st8_u(c, 0x1a80u);
    c->x[1] = (uint32_t)(0u | 0xffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x197ca78ull; f_184011c(c);
    g_st8_u(c, 0x1e80u);
    c->x[1] = (uint32_t)(0u | 0xffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x197ca88ull; f_184011c(c);
    g_st8_u(c, 0x2280u);
    c->x[1] = (uint32_t)(0u | 0xffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x197ca98ull; f_184011c(c);
    g_st8_u(c, 0x2680u);
    c->x[1] = (uint32_t)(0u | 0xffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x197caa8ull; f_184011c(c);
    g_st8_u(c, 0x2a80u);
    c->x[1] = (uint32_t)(0u | 0xffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x197cab8ull; f_184011c(c);
    g_st8_u(c, 0x2e80u);
    c->x[1] = (uint32_t)(0u | 0xffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x197cac8ull; f_184011c(c);
    g_st8_u(c, 0x3280u);
    c->x[1] = (uint32_t)(0u | 0xffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x197cad8ull; f_184011c(c);
    g_st8_u(c, 0x3680u);
    c->x[1] = (uint32_t)(0u | 0xffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x197cae8ull; f_184011c(c);
    g_st8_u(c, 0x3a80u);
    c->x[1] = (uint32_t)(0u | 0xffu);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x197caf8ull; f_184011c(c);
    c->x[8] = (uint32_t)(0u | 0x10u);
    g_st8_u(c, 0x3e80u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0xa88u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd01u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
}
void f_197cb20(Cpu *c) {
    FN_ENTER(0x197cb20ull);
L_197cb20:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x37u);
    g_ld16_u(c, 0xc2e8u);
    g_ld8_u(c, 0x316e9u);
    g_mov64(c, 0xf3u);
    g_mov64(c, 0xd4u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x76u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x19u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x80u);
    g_st16_u(c, 0xc2e8u);
    if ((uint32_t)c->x[9] != 0) { goto L_197cbb8; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_ld16_u(c, 0x86e9u);
    g_st16_u(c, 0x156e8u);
    g_st8_u(c, 0x316eau);
    g_ld8_u(c, 0x286eau);
    g_ld16_u(c, 0x8ae8u);
    g_mov64(c, 0x2e1u);
    g_st8_u(c, 0x2b2eau);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 28) & 0xfffffff0u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xfffffff0u) | ((((uint32_t)c->x[10] & 0xfffff0u) | (ROR32((uint32_t)c->x[9], 8) & 0xff00000fu)) & 0xfu));
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 28) & 0xfffffff0u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xfffffff0u) | ((((uint32_t)c->x[9] & 0xfffff0u) | (ROR32((uint32_t)c->x[8], 8) & 0xff00000fu)) & 0xfu));
    g_ld8_u(c, 0x302e8u);
    g_st8_u(c, 0x2a2eau);
    g_st8_u(c, 0x2a6e9u);
    g_st8_u(c, 0x2b6e8u);
    g_ld16_u(c, 0xe2e8u);
    g_st16_u(c, 0x15ee8u);
    c->x[30] = 0x197cbb4ull; f_197d304(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_197cbe0; }
L_197cbb8:;
    g_mov64(c, 0x320u);
    g_mov64(c, 0x2e1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_mov64(c, 0x2c3u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x285u);
    g_mov64(c, 0x266u);
    c->x[30] = 0x197cbd8ull; f_197c490(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_197cbe4;
L_197cbe0:;
    c->x[0] = (uint32_t)(0u | 0u);
L_197cbe4:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_197cbfc(Cpu *c) {
    FN_ENTER(0x197cbfcull);
L_197cbfc:;
    g_mov64(c, 0xc5u);
    g_mov64(c, 0xe6u);
    TAIL_CALL(f_197c490(c));
}
void f_197cc08(Cpu *c) {
    FN_ENTER(0x197cc08ull);
L_197cc08:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fb1d0u);
    g_ld8_u(c, 0x108u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x35u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[20]);
    if ((uint32_t)c->x[8] == 0) { goto L_197cc70; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x197cc48ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_197cc70; }
    g_ld64_r(c, 10, 0x25fc348u);
    c->x[9] = (uint32_t)(0x2a8u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[22] * c->x[9]);
    c->x[10] = (uint32_t)(0x148u);
    g_ld64_u(c, 0x929u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8] * c->x[10]);
    goto L_197cc88;
L_197cc70:;
    c->x[8] = (uint32_t)(0x2a8u);
    c->x[9] = (uint64_t)(0x25fc000ull);
    c->x[8] = (uint64_t)(0ull + c->x[22] * c->x[8]);
    g_ld64_u(c, 0x1a529u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x18108u);
L_197cc88:;
    g_ld64_u(c, 0x8108u);
    if (c->x[8] == 0) { goto L_197cce4; }
    g_ld16_u(c, 0xc2a8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xfu);
    c->x[0] = (uint32_t)(0u | 0x4u);
    if ((uint32_t)c->x[9] == 0) { goto L_197cce8; }
    c->x[10] = (uint32_t)((uint32_t)c->x[20] | 0x8u);
    g_addsub_is(c, 0x293fu);
    g_csel(c, 0x20ffebu);
    g_addsub_is(c, 0x1495fu);
    g_csel(c, 0x207feau);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[11]);
    g_addsub_is(c, 0x95fu);
    g_csel(c, 0x208000u);
    if (((c->x[10] >> 0) & 1) != 0) { goto L_197cce8; }
    if (((c->x[19] >> 0) & 1) != 0) { goto L_197cce8; }
    g_addsub_is(c, 0x693fu);
    g_csel(c, 0x20ffe9u);
    (void)(logic32(c, (uint32_t)((uint32_t)c->x[9] & ((uint32_t)c->x[8] >> 4))));
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0x9u);
    g_csel(c, 0xa120u);
    goto L_197cce8;
L_197cce4:;
    c->x[0] = (uint32_t)(0u | 0u);
L_197cce8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_197ccf8(Cpu *c) {
    FN_ENTER(0x197ccf8ull);
L_197ccf8:;
    g_addsub_is(c, 0x1285fu);
    if (COND_NE(c)) { goto L_197cd08; }
    c->x[0] = (uint32_t)(0u | 0x3u);
    return;
L_197cd08:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld8_u(c, 0x10824u);
    c->x[30] = 0x197cd18ull; f_197c490(c);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_197cd24(Cpu *c) {
    FN_ENTER(0x197cd24ull);
L_197cd24:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x36u);
    g_addsub_is(c, 0x66abfu);
    if (COND_HI(c)) { goto L_197cf34; }
    g_ldp64_d(c, 0x55b0au);
    g_ld64_u(c, 0xd49u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[25] = (uint64_t)(c->x[24] + c->x[20]);
    g_addsub_rs(c, 0x1e53fu);
    if (COND_CC(c)) { goto L_197cf34; }
    g_addsub_rs(c, 0x1e71fu);
    if (COND_CS(c)) { goto L_197cf00; }
    g_addsub_rs(c, 0x1e13fu);
    if (COND_EQ(c)) { goto L_197cef0; }
    c->x[27] = (uint64_t)(0x1d3a000ull);
    g_addi64(c, 0x88277u);
    c->x[26] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x308u);
    g_addi64(c, 0xafc37bu);
L_197cd90:;
    g_ld64_u(c, 0x94bu);
    g_ld64_u(c, 0x154au);
    c->x[10] = (uint64_t)(c->x[11] + c->x[10]);
    g_addi64(c, 0x110bu);
    g_ldst_x(c, 0x1a214du);
    g_st64_u(c, 0xecbu);
    g_addsub_rs(c, 0x1ad3fu);
    if (COND_EQ(c)) { goto L_197cef0; }
    g_ldst_x(c, 0x1a2d4cu);
    g_addi64(c, 0x210bu);
    g_st64_u(c, 0xecbu);
    c->x[14] = (uint64_t)(c->x[12] + c->x[11]);
    g_addsub_rs(c, 0x1e5dfu);
    if (COND_HI(c)) { goto L_197cf34; }
    g_addsub_is(c, 0x89bfu);
    if (COND_HI(c)) { goto L_197ce20; }
    g_ldst_x(c, 0x5d376du);
    c->x[13] = (uint64_t)(c->x[13] + c->x[27]);
    { uint64_t jt_ = c->x[13]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x197cddcu: goto L_197cddc; case 0x197ce38u: goto L_197ce38; case 0x197ce60u: goto L_197ce60; case 0x197ce84u: goto L_197ce84; case 0x197ceb8u: goto L_197ceb8; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_197cddc:;
    g_addsub_is(c, 0x899fu);
    if (COND_NE(c)) { goto L_197cf34; }
    c->x[9] = (uint64_t)(c->x[9] - c->x[11]);
    g_addsub_is(c, 0x6d3fu);
    if (COND_LS(c)) { goto L_197cef0; }
    c->x[9] = (uint64_t)(c->x[10] + c->x[11]);
    g_ld8_u(c, 0x12au);
    g_ld8_u(c, 0x52bu);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | ((((uint32_t)c->x[10] & 0xffff00ffu) | (ROR32((uint32_t)c->x[11], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x92bu);
    g_ld8_u(c, 0xd29u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xff000000u) | ((((uint32_t)c->x[10] & 0xff00ffffu) | (ROR32((uint32_t)c->x[11], 16) & 0xff0000u)) & 0xffffffu));
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0x0u) | ((((uint32_t)c->x[10] & 0xffffffu) | (ROR32((uint32_t)c->x[9], 8) & 0xff000000u)) & 0xffffffffu));
    g_addi64(c, 0x6108u);
    g_st64_u(c, 0xec8u);
    g_st32_u(c, 0xca6au);
    goto L_197ced8;
L_197ce20:;
    g_addsub_is(c, 0x1fe9bfu);
    g_addsub_rs(c, 0x1b93fu);
    if (COND_CC(c)) { goto L_197cf34; }
    g_st64_u(c, 0xeceu);
    g_mov64(c, 0x1c8u);
    goto L_197ced8;
L_197ce38:;
    g_addsub_is(c, 0x2099fu);
    if (COND_NE(c)) { goto L_197cf34; }
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x197ce50ull; f_184c280(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_197cf34; }
    g_st64_u(c, 0x4e7au);
    g_ld64_u(c, 0xec8u);
    goto L_197ced8;
L_197ce60:;
    g_addsub_is(c, 0x299fu);
    if (COND_NE(c)) { goto L_197cf34; }
    g_addsub_rs(c, 0x1ad3fu);
    if (COND_EQ(c)) { goto L_197cef0; }
    g_ldst_x(c, 0x1a2d49u);
    g_addi64(c, 0x3108u);
    g_st64_u(c, 0xec8u);
    g_st8_u(c, 0x28269u);
    goto L_197ced8;
L_197ce84:;
    g_addsub_is(c, 0x499fu);
    if (COND_NE(c)) { goto L_197cf34; }
    c->x[9] = (uint64_t)(c->x[9] - c->x[11]);
    g_addsub_is(c, 0x2d3fu);
    if (COND_LS(c)) { goto L_197cef0; }
    c->x[9] = (uint64_t)(c->x[10] + c->x[11]);
    g_ld8_u(c, 0x12au);
    g_ld8_u(c, 0x529u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0x0u) | ((((uint32_t)c->x[10] & 0xffu) | (ROR32((uint32_t)c->x[9], 24) & 0xffffff00u)) & 0xffffffffu));
    g_addi64(c, 0x4108u);
    g_st64_u(c, 0xec8u);
    g_st16_u(c, 0x1026au);
    goto L_197ced8;
L_197ceb8:;
    g_addsub_is(c, 0x299fu);
    if (COND_NE(c)) { goto L_197cf34; }
    g_addsub_rs(c, 0x1ad3fu);
    if (COND_EQ(c)) { goto L_197cef0; }
    g_ldst_x(c, 0x1a2d49u);
    g_addi64(c, 0x3108u);
    g_st64_u(c, 0xec8u);
    g_st8_u(c, 0x28e69u);
L_197ced8:;
    g_ld64_u(c, 0xacau);
    g_addsub_rs(c, 0x1e51fu);
    if (COND_CS(c)) { goto L_197cf00; }
    g_ld64_u(c, 0xd49u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_197cd90; }
L_197cef0:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x22c8u);
    goto L_197cf38;
L_197cf00:;
    g_st64_u(c, 0x767fu);
    g_st64_u(c, 0x6e7fu);
    g_st8_u(c, 0x4a27fu);
    if ((uint32_t)c->x[21] == 0) { goto L_197cf54; }
    g_addsub_is(c, 0x68abfu);
    if (COND_LS(c)) { goto L_197cf5c; }
    c->x[0] = (uint64_t)(0x1cfa000ull);
    c->x[2] = (uint32_t)(0xe0000000u);
    g_addi64(c, 0xf6f000u);
    c->x[1] = (uint32_t)(0x4eu);
    c->x[2] = (uint32_t)(((uint32_t)c->x[2] & 0xffff0000u) | 0x19u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x197cf34ull; f_183dde0(c);
L_197cf34:;
    c->x[0] = (uint32_t)(0u | 0u);
L_197cf38:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    return;
L_197cf54:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_197cf38;
L_197cf5c:;
    g_ld64_u(c, 0x948u);
    g_ld64_u(c, 0x1549u);
    g_st64_u(c, 0x7674u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[1] = (uint64_t)(c->x[8] + c->x[24]);
    g_addi64(c, 0xf0260u);
    g_mov64(c, 0x282u);
    hle_memcpy(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_197cf38;
}
void f_197cf84(Cpu *c) {
    FN_ENTER(0x197cf84ull);
L_197cf84:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0xa88u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x55u);
    if (c->x[8] == 0) { goto L_197cfc0; }
    g_ld64_u(c, 0xe89u);
    g_addi64(c, 0x212au);
    g_addsub_rs(c, 0x1a91fu);
    if (COND_CS(c)) { goto L_197cfd8; }
L_197cfc0:;
    c->x[0] = (uint32_t)(0u | 0u);
L_197cfc4:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
L_197cfd8:;
    g_st64_u(c, 0xe8au);
    g_ld8_u(c, 0x316aau);
    if ((uint32_t)c->x[10] == 0) { goto L_197d000; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0xe129u);
    g_st8_u(c, 0x316aau);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_197d06c; }
    c->x[0] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_197cfc4;
L_197d000:;
    g_addi64(c, 0xa42a1u);
    c->x[2] = (uint32_t)(0u | 0xcu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x197d010ull; f_184c280(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_197d0bc; }
    g_ld16_u(c, 0x152a8u);
    g_ld16_u(c, 0x156aau);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x102a9u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 4) & 0xfu);
    g_st16_u(c, 0xc2aau);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xfu);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xfffff000u) | ((((uint32_t)c->x[9] & 0xfffff0ffu) | (ROR32((uint32_t)c->x[10], 24) & 0xf00u)) & 0xfffu));
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[8], 12) & 0xfffffu);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xfu);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xfffff000u) | ((((uint32_t)c->x[10] & 0xfffff0ffu) | (ROR32((uint32_t)c->x[8], 24) & 0xf00u)) & 0xfffu));
    g_ld16_u(c, 0x15aa8u);
    g_st8_u(c, 0x286a8u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_ld8_u(c, 0x296b7u);
    g_ld16_u(c, 0x14eb6u);
    g_st16_u(c, 0x86a9u);
    g_st16_u(c, 0x8aaau);
    g_st8_u(c, 0x302a8u);
    g_ld16_u(c, 0x15ea8u);
    g_st16_u(c, 0xe2a8u);
    goto L_197d078;
L_197d06c:;
    g_st64_u(c, 0xe89u);
    g_ld8_u(c, 0x296b7u);
    g_ld16_u(c, 0x14eb6u);
L_197d078:;
    g_addi64(c, 0x482a1u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x197d088ull; f_184c280(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_197d0bc; }
    c->x[8] = (uint32_t)(0u | 0x10u);
    g_st64_u(c, 0x2ea8u);
    g_ld64_u(c, 0xa98u);
    if ((uint32_t)c->x[23] == 0) { goto L_197d0b0; }
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2a2u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x197d0acull; f_197cd24(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_197d0f8; }
L_197d0b0:;
    g_ld8_u(c, 0x10ab7u);
    g_addsub_is(c, 0x16effu);
    if (COND_LS(c)) { goto L_197d0c4; }
L_197d0bc:;
    c->x[0] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_197cfc4;
L_197d0c4:;
    g_ld64_u(c, 0x9aa0u);
    g_ld8_u(c, 0xc008u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x4u);
    g_st64_u(c, 0xc1fu);
    g_st64_u(c, 0x141fu);
    g_ldst_s(c, 0x31041fu);
    g_st8_u(c, 0xc008u);
    if ((uint32_t)c->x[22] == 0) { goto L_197d1c0; }
    g_ld64_u(c, 0xe88u);
    g_ld64_u(c, 0xf09u);
    c->x[10] = (uint64_t)(c->x[8] + c->x[22]);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_197d100; }
L_197d0f8:;
    c->x[0] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_197cfc4;
L_197d100:;
    g_ld64_u(c, 0xb09u);
    g_ld64_u(c, 0x170au);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    c->x[1] = (uint64_t)(c->x[9] + c->x[8]);
    c->x[3] = (uint64_t)(0xffffffffffffffffull);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x197d11cull; f_18470cc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_197d18c; }
    g_ldp64_d(c, 0x55109u);
    g_ld64_u(c, 0xd29u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[22]);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CC(c)) { goto L_197d138; }
    g_st64_u(c, 0xe88u);
L_197d138:;
    g_ld64_u(c, 0x9aa8u);
    g_ld64_u(c, 0xd08u);
    if (c->x[8] == 0) { goto L_197d1c0; }
    g_ld64_r(c, 8, 0x25fb1d0u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_197d194; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x197d164ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_197d194; }
    g_ld64_r(c, 10, 0x25fc348u);
    c->x[9] = (uint32_t)(0x2a8u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[23] * c->x[9]);
    c->x[10] = (uint32_t)(0x148u);
    g_ld64_u(c, 0x929u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8] * c->x[10]);
    goto L_197d1a8;
L_197d18c:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_197d1c4;
L_197d194:;
    g_ld64_r(c, 8, 0x25fc348u);
    c->x[9] = (uint32_t)(0x2a8u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[23] * c->x[9]);
    g_addi64(c, 0x18108u);
L_197d1a8:;
    g_ld64_u(c, 0x1900u);
    if (c->x[0] == 0) { goto L_197d1c0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_ld64_u(c, 0x9aa1u);
    rt_blr(c, 8, 0x197d1c0u);
L_197d1c0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_197d1c4:;
    if (c->x[19] == 0) { __asm__ volatile("" ::: "memory"); goto L_197cfc4; }
    g_ld64_u(c, 0xe88u);
    g_st64_u(c, 0x268u);
    __asm__ volatile("" ::: "memory"); goto L_197cfc4;
}
void f_197d1d4(Cpu *c) {
    FN_ENTER(0x197d1d4ull);
L_197d1d4:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_ldp64_d(c, 0x552c8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x55u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_LS(c)) { goto L_197d2d8; }
    g_addi64(c, 0x22c9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CC(c)) { goto L_197d2d8; }
    g_st64_u(c, 0xe89u);
    g_ld8_u(c, 0x316a9u);
    if ((uint32_t)c->x[9] == 0) { goto L_197d23c; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0xe2cbu);
    g_st8_u(c, 0x316a9u);
    g_addsub_rs(c, 0x1ad1fu);
    if (COND_CC(c)) { goto L_197d2d8; }
    g_st64_u(c, 0xe8bu);
    g_ld8_u(c, 0x296aau);
    g_ld16_u(c, 0x14ea9u);
    goto L_197d2ac;
L_197d23c:;
    g_addi64(c, 0xa42a1u);
    c->x[2] = (uint32_t)(0u | 0xcu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x197d24cull; f_184c280(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_197d2d8; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x102a8u);
    g_ld16_u(c, 0x152a8u);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[8], 4) & 0xfu);
    c->x[12] = (uint32_t)((uint32_t)c->x[8] & 0xfu);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xfffff000u) | ((((uint32_t)c->x[11] & 0xfffff0ffu) | (ROR32((uint32_t)c->x[12], 24) & 0xf00u)) & 0xfffu));
    g_st16_u(c, 0x86abu);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[8], 12) & 0xfffffu);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xfu);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xfffff000u) | ((((uint32_t)c->x[11] & 0xfffff0ffu) | (ROR32((uint32_t)c->x[8], 24) & 0xf00u)) & 0xfffu));
    g_ld16_u(c, 0x156a8u);
    g_st16_u(c, 0x8aabu);
    g_st16_u(c, 0xc2a8u);
    g_ld16_u(c, 0x15aa8u);
    g_st8_u(c, 0x286a8u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_st8_u(c, 0x302a8u);
    g_ld16_u(c, 0x15ea8u);
    g_st16_u(c, 0xe2a8u);
    g_ldp64_d(c, 0x55168u);
    g_ld8_u(c, 0x296aau);
    g_ld16_u(c, 0x14ea9u);
    g_ld64_u(c, 0xd08u);
L_197d2ac:;
    g_addi64(c, 0x1016bu);
    g_addsub_rs(c, 0x1ad1fu);
    if (COND_CC(c)) { goto L_197d2d8; }
    c->x[10] = (uint64_t)(c->x[11] + c->x[10]);
    g_st64_u(c, 0xe8bu);
    g_addsub_rs(c, 0x1a91fu);
    if (COND_CC(c)) { goto L_197d2d8; }
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    g_st64_u(c, 0xe8au);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_197d2ec; }
L_197d2d8:;
    c->x[0] = (uint32_t)(0u | 0u);
L_197d2dc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
L_197d2ec:;
    g_st64_u(c, 0xe89u);
    if (c->x[19] == 0) { goto L_197d2fc; }
    c->x[8] = (uint64_t)(c->x[9] - c->x[22]);
    g_st64_u(c, 0x268u);
L_197d2fc:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_197d2dc;
}
void f_197d304(Cpu *c) {
    FN_ENTER(0x197d304ull);
L_197d304:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_ld16_u(c, 0xc288u);
    c->x[19] = (uint32_t)(0xe0000000u);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xffff0000u) | 0x19u);
    g_st64_u(c, 0x769fu);
    g_st64_u(c, 0x6e9fu);
    g_st8_u(c, 0x4a29fu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xeu);
    g_addsub_is(c, 0x293fu);
    if (COND_HI(c)) { goto L_197d640; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0xf0280u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x23ffu);
    g_st64_u(c, 0x7688u);
    hle_memcpy(c);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st8_u(c, 0x23e8u);
    g_ld64_u(c, 0x7688u);
    g_addi64(c, 0x1109u);
    g_addsub_rs(c, 0x1a13fu);
    g_csel(c, 0x2ca109u);
    g_addsub_is(c, 0x6ad3fu);
    if (COND_CS(c)) { goto L_197d6dc; }
    c->x[8] = (uint64_t)(c->x[20] + c->x[8]);
    g_addi64(c, 0xf0100u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x7689u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    hle_memcpy(c);
    g_ld32_u(c, 0xca88u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_st8_u(c, 0x23e8u);
    g_st8_u(c, 0x27e9u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 24) & 0xffu);
    g_st8_u(c, 0x2be9u);
    g_st8_u(c, 0x2fe8u);
    g_ld64_u(c, 0x7688u);
    g_addi64(c, 0x4109u);
    g_addsub_rs(c, 0x1a13fu);
    g_csel(c, 0xc2129u);
    g_addsub_is(c, 0x6ad3fu);
    if (COND_CS(c)) { goto L_197d6dc; }
    c->x[8] = (uint64_t)(c->x[20] + c->x[8]);
    g_addi64(c, 0xf0100u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_st64_u(c, 0x7689u);
    hle_memcpy(c);
    g_st8_u(c, 0x23f5u);
    g_ld64_u(c, 0x7688u);
    g_addi64(c, 0x1109u);
    g_addsub_rs(c, 0x1a13fu);
    g_csel(c, 0x2ca109u);
    g_addsub_is(c, 0x6ad3fu);
    if (COND_CS(c)) { goto L_197d6dc; }
    c->x[8] = (uint64_t)(c->x[20] + c->x[8]);
    g_addi64(c, 0xf0100u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x7689u);
    hle_memcpy(c);
    c->x[8] = (uint32_t)(0u | 0x10u);
    g_st8_u(c, 0x23e8u);
    g_ld64_u(c, 0x7688u);
    g_addi64(c, 0x1109u);
    g_addsub_rs(c, 0x1a13fu);
    g_csel(c, 0x2ca109u);
    g_addsub_is(c, 0x6ad3fu);
    if (COND_CS(c)) { goto L_197d6dc; }
    c->x[8] = (uint64_t)(c->x[20] + c->x[8]);
    g_addi64(c, 0xf0100u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x7689u);
    hle_memcpy(c);
    g_ld64_u(c, 0x4e82u);
    if (c->x[2] == 0) { goto L_197d488; }
    g_ld64_u(c, 0x7688u);
    c->x[9] = (uint64_t)(c->x[8] + c->x[2]);
    g_addsub_rs(c, 0x1a13fu);
    g_csel(c, 0xc2129u);
    g_addsub_is(c, 0x68d3fu);
    if (COND_HI(c)) { goto L_197d6dc; }
    c->x[8] = (uint64_t)(c->x[20] + c->x[8]);
    g_addi64(c, 0x88281u);
    g_st64_u(c, 0x7689u);
    g_addi64(c, 0xf0100u);
    hle_memcpy(c);
    goto L_197d4cc;
L_197d488:;
    c->x[21] = (uint32_t)(0u | 0u);
L_197d48c:;
    g_st8_u(c, 0x23ffu);
    g_ld64_u(c, 0x7688u);
    g_addi64(c, 0x1109u);
    g_addsub_rs(c, 0x1a13fu);
    g_csel(c, 0x2ca109u);
    g_addsub_is(c, 0x68d3fu);
    if (COND_HI(c)) { goto L_197d6dc; }
    c->x[8] = (uint64_t)(c->x[20] + c->x[8]);
    g_addi64(c, 0xf0100u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x7689u);
    hle_memcpy(c);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addsub_is(c, 0x20abfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_197d48c; }
L_197d4cc:;
    g_ld16_u(c, 0xc288u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfu);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_197d594; }
    g_ld16_u(c, 0x10288u);
    if ((uint32_t)c->x[8] == 0) { goto L_197d594; }
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st8_u(c, 0x23e8u);
    g_ld64_u(c, 0x7688u);
    g_addi64(c, 0x1109u);
    g_addsub_rs(c, 0x1a13fu);
    g_csel(c, 0x2ca109u);
    g_addsub_is(c, 0x6ad3fu);
    if (COND_CS(c)) { goto L_197d6dc; }
    c->x[8] = (uint64_t)(c->x[20] + c->x[8]);
    g_addi64(c, 0xf0100u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x7689u);
    hle_memcpy(c);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st8_u(c, 0x23e8u);
    g_ld64_u(c, 0x7688u);
    g_addi64(c, 0x1109u);
    g_addsub_rs(c, 0x1a13fu);
    g_csel(c, 0x2ca109u);
    g_addsub_is(c, 0x6ad3fu);
    if (COND_CS(c)) { goto L_197d6dc; }
    c->x[8] = (uint64_t)(c->x[20] + c->x[8]);
    g_addi64(c, 0xf0100u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x7689u);
    hle_memcpy(c);
    g_ld16_u(c, 0x10288u);
    g_st8_u(c, 0x23e8u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_st8_u(c, 0x27e8u);
    g_ld64_u(c, 0x7688u);
    g_addi64(c, 0x2109u);
    g_addsub_rs(c, 0x1a13fu);
    g_csel(c, 0xc2129u);
    g_addsub_is(c, 0x68d3fu);
    if (COND_HI(c)) { goto L_197d6dc; }
    c->x[8] = (uint64_t)(c->x[20] + c->x[8]);
    g_addi64(c, 0xf0100u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_st64_u(c, 0x7689u);
    hle_memcpy(c);
L_197d594:;
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st8_u(c, 0x23e8u);
    g_ld64_u(c, 0x7688u);
    g_addi64(c, 0x1109u);
    g_addsub_rs(c, 0x1a13fu);
    g_csel(c, 0x2ca109u);
    g_addsub_is(c, 0x6ad3fu);
    if (COND_CS(c)) { goto L_197d6dc; }
    c->x[8] = (uint64_t)(c->x[20] + c->x[8]);
    g_addi64(c, 0xf0100u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x7689u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    hle_memcpy(c);
    g_st8_u(c, 0x23f5u);
    g_ld64_u(c, 0x7688u);
    g_addi64(c, 0x1109u);
    g_addsub_rs(c, 0x1a13fu);
    g_csel(c, 0x2ca109u);
    g_addsub_is(c, 0x6ad3fu);
    if (COND_CS(c)) { goto L_197d6dc; }
    c->x[8] = (uint64_t)(c->x[20] + c->x[8]);
    g_addi64(c, 0xf0100u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x7689u);
    hle_memcpy(c);
    g_ld8_u(c, 0x28e88u);
    g_st8_u(c, 0x23e8u);
    g_ld64_u(c, 0x7688u);
    g_addi64(c, 0x1109u);
    g_addsub_rs(c, 0x1a13fu);
    g_csel(c, 0x2ca109u);
    g_addsub_is(c, 0x68d3fu);
    if (COND_HI(c)) { goto L_197d6dc; }
    c->x[8] = (uint64_t)(c->x[20] + c->x[8]);
    g_addi64(c, 0xf0100u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x7689u);
    hle_memcpy(c);
    g_ld16_u(c, 0xc288u);
L_197d640:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfu);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_197d6fc; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st8_u(c, 0x23e8u);
    g_ld64_u(c, 0x7688u);
    g_addi64(c, 0x1109u);
    g_addsub_rs(c, 0x1a13fu);
    g_csel(c, 0x2ca109u);
    g_addsub_is(c, 0x6ad3fu);
    if (COND_CS(c)) { goto L_197d6dc; }
    c->x[8] = (uint64_t)(c->x[20] + c->x[8]);
    g_addi64(c, 0xf0100u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x7689u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    hle_memcpy(c);
    g_st8_u(c, 0x23f5u);
    g_ld64_u(c, 0x7688u);
    g_addi64(c, 0x1109u);
    g_addsub_rs(c, 0x1a13fu);
    g_csel(c, 0x2ca109u);
    g_addsub_is(c, 0x6ad3fu);
    if (COND_CS(c)) { goto L_197d6dc; }
    c->x[8] = (uint64_t)(c->x[20] + c->x[8]);
    g_addi64(c, 0xf0100u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x7689u);
    hle_memcpy(c);
    g_ld8_u(c, 0x28288u);
    g_st8_u(c, 0x23e8u);
    g_ld64_u(c, 0x7688u);
    g_addi64(c, 0x1109u);
    g_addsub_rs(c, 0x1a13fu);
    g_csel(c, 0x2ca109u);
    g_addsub_is(c, 0x68d3fu);
    if (COND_LS(c)) { goto L_197d714; }
L_197d6dc:;
    c->x[0] = 0x1cfaf6full;
    c->x[1] = (uint32_t)(0x4eu);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x197d6f4ull; f_183dde0(c);
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_197d700;
L_197d6fc:;
    c->x[19] = (uint32_t)(0u | 0x1u);
L_197d700:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
L_197d714:;
    c->x[8] = (uint64_t)(c->x[20] + c->x[8]);
    g_addi64(c, 0xf0100u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x7689u);
    c->x[19] = (uint32_t)(0u | 0x1u);
    hle_memcpy(c);
    __asm__ volatile("" ::: "memory"); goto L_197d700;
}
void f_197d734(Cpu *c) {
    FN_ENTER(0x197d734ull);
L_197d734:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x33u);
    g_ld16_u(c, 0xc268u);
    g_ld8_u(c, 0x10a76u);
    g_mov64(c, 0x54u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xfu);
    g_addsub_is(c, 0xe93fu);
    if (COND_NE(c)) { goto L_197d788; }
    g_ld64_u(c, 0x9a61u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x197d774ull; f_184c468(c);
    g_ld64_u(c, 0xa88u);
    g_ld64_u(c, 0xd08u);
    g_st64_u(c, 0x10668u);
L_197d780:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_197db38;
L_197d788:;
    g_ld8_u(c, 0x31669u);
    if ((uint32_t)c->x[9] != 0) { goto L_197d7e0; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_ld16_u(c, 0x8669u);
    g_st16_u(c, 0x15668u);
    g_st8_u(c, 0x3166au);
    g_ld8_u(c, 0x2866au);
    g_ld16_u(c, 0x8a68u);
    g_mov64(c, 0x261u);
    g_st8_u(c, 0x2b26au);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 28) & 0xfffffff0u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xfffffff0u) | ((((uint32_t)c->x[10] & 0xfffff0u) | (ROR32((uint32_t)c->x[9], 8) & 0xff00000fu)) & 0xfu));
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 28) & 0xfffffff0u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xfffffff0u) | ((((uint32_t)c->x[9] & 0xfffff0u) | (ROR32((uint32_t)c->x[8], 8) & 0xff00000fu)) & 0xfu));
    g_ld8_u(c, 0x30268u);
    g_st8_u(c, 0x2a26au);
    g_st8_u(c, 0x2a669u);
    g_st8_u(c, 0x2b668u);
    g_ld16_u(c, 0xe268u);
    g_st16_u(c, 0x15e68u);
    c->x[30] = 0x197d7dcull; f_197d304(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_197db34; }
L_197d7e0:;
    g_ld64_u(c, 0x9a75u);
    if (c->x[21] == 0) { goto L_197d8c0; }
    g_ld64_r(c, 8, 0x25fb1d0u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_197d830; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x197d808ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_197d830; }
    g_ld64_r(c, 10, 0x25fc348u);
    c->x[9] = (uint32_t)(0x2a8u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[22] * c->x[9]);
    c->x[10] = (uint32_t)(0x148u);
    g_ld64_u(c, 0x929u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8] * c->x[10]);
    goto L_197d844;
L_197d830:;
    g_ld64_r(c, 8, 0x25fc348u);
    c->x[9] = (uint32_t)(0x2a8u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[22] * c->x[9]);
    g_addi64(c, 0x18108u);
L_197d844:;
    g_ld64_u(c, 0x1916u);
    if (c->x[22] == 0) { goto L_197d8cc; }
    c->x[0] = (uint32_t)(0u | 0x38u);
    c->x[30] = 0x197d854ull; f_183c6d4(c);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_197d89c; }
    g_ld64_r(c, 8, 0x25fbee0u);
    g_ld64_r(c, 9, 0x25fbfa0u);
    g_ld64_u(c, 0xea1u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x2e8u);
    g_addi64(c, 0x82e8u);
    stl32(c, c->x[8], c->x[10]);
    g_addi64(c, 0x10128u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x32ffu);
    g_st64_u(c, 0x2e8u);
    c->x[30] = 0x197d89cull; f_184b538(c);
L_197d89c:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2e2u);
    rt_blr(c, 8, 0x197d8b4u);
    c->x[24] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2f5u);
    goto L_197d8d0;
L_197d8c0:;
    c->x[23] = (uint32_t)(0u | 0u);
    c->x[24] = (uint32_t)(0u | 0u);
    goto L_197d8d4;
L_197d8cc:;
    c->x[24] = (uint32_t)(0u | 0u);
L_197d8d0:;
    g_ld16_u(c, 0x32b7u);
L_197d8d4:;
    c->x[8] = (uint32_t)(0xeau);
    g_st8_u(c, 0x23e8u);
    g_ld64_u(c, 0xa80u);
    c->x[22] = (uint64_t)(0xffffffffffffffffull);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c3u);
    c->x[25] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x197d8f8ull; f_18470cc(c);
    c->x[8] = (uint32_t)(0xd0u);
    g_st8_u(c, 0x23e8u);
    g_ld64_u(c, 0xa80u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c3u);
    c->x[30] = 0x197d914ull; f_18470cc(c);
    g_mov64(c, 0x261u);
    c->x[2] = (uint32_t)(0u | 0xcu);
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0xa4c039u);
    g_ldst_s(c, 0x441c28u);
    g_st8_u(c, 0x428u);
    g_st16_u(c, 0x437u);
    c->x[30] = 0x197d934ull; f_184c1fc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_197db34; }
    g_ld64_u(c, 0x2e62u);
    if (c->x[2] == 0) { goto L_197d954; }
    g_addi64(c, 0x48261u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x197d94cull; f_184c1fc(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_197dad8; }
    goto L_197db34;
L_197d954:;
    g_st8_u(c, 0x23ffu);
    g_ld64_u(c, 0xa80u);
    c->x[22] = (uint64_t)(0xffffffffffffffffull);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c3u);
    c->x[30] = 0x197d970ull; f_18470cc(c);
    g_st8_u(c, 0x23ffu);
    g_ld64_u(c, 0xa80u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c3u);
    c->x[30] = 0x197d988ull; f_18470cc(c);
    g_st8_u(c, 0x23ffu);
    g_ld64_u(c, 0xa80u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c3u);
    c->x[30] = 0x197d9a0ull; f_18470cc(c);
    g_st8_u(c, 0x23ffu);
    g_ld64_u(c, 0xa80u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c3u);
    c->x[30] = 0x197d9b8ull; f_18470cc(c);
    g_st8_u(c, 0x23ffu);
    g_ld64_u(c, 0xa80u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c3u);
    c->x[30] = 0x197d9d0ull; f_18470cc(c);
    g_st8_u(c, 0x23ffu);
    g_ld64_u(c, 0xa80u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c3u);
    c->x[30] = 0x197d9e8ull; f_18470cc(c);
    g_st8_u(c, 0x23ffu);
    g_ld64_u(c, 0xa80u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c3u);
    c->x[30] = 0x197da00ull; f_18470cc(c);
    g_st8_u(c, 0x23ffu);
    g_ld64_u(c, 0xa80u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c3u);
    c->x[30] = 0x197da18ull; f_18470cc(c);
    g_st8_u(c, 0x23ffu);
    g_ld64_u(c, 0xa80u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c3u);
    c->x[30] = 0x197da30ull; f_18470cc(c);
    g_st8_u(c, 0x23ffu);
    g_ld64_u(c, 0xa80u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c3u);
    c->x[30] = 0x197da48ull; f_18470cc(c);
    g_st8_u(c, 0x23ffu);
    g_ld64_u(c, 0xa80u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c3u);
    c->x[30] = 0x197da60ull; f_18470cc(c);
    g_st8_u(c, 0x23ffu);
    g_ld64_u(c, 0xa80u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c3u);
    c->x[30] = 0x197da78ull; f_18470cc(c);
    g_st8_u(c, 0x23ffu);
    g_ld64_u(c, 0xa80u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c3u);
    c->x[30] = 0x197da90ull; f_18470cc(c);
    g_st8_u(c, 0x23ffu);
    g_ld64_u(c, 0xa80u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c3u);
    c->x[30] = 0x197daa8ull; f_18470cc(c);
    g_st8_u(c, 0x23ffu);
    g_ld64_u(c, 0xa80u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c3u);
    c->x[30] = 0x197dac0ull; f_18470cc(c);
    g_st8_u(c, 0x23ffu);
    g_ld64_u(c, 0xa80u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c3u);
    c->x[30] = 0x197dad8ull; f_18470cc(c);
L_197dad8:;
    g_ld64_u(c, 0x7662u);
    if (c->x[2] == 0) { goto L_197daf0; }
    g_addi64(c, 0xf0261u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x197daecull; f_184c1fc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_197db34; }
L_197daf0:;
    g_ld64_u(c, 0x9a68u);
    if (c->x[8] == 0) { goto L_197db04; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x197db04ull; f_184c468(c);
L_197db04:;
    g_ld64_u(c, 0xa88u);
    g_ld64_u(c, 0xd08u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x10668u);
    if (c->x[21] == 0) { goto L_197db38; }
    c->x[8] = (uint32_t)((uint32_t)c->x[24] ^ 0x1u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_197db38; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x197db30u);
    __asm__ volatile("" ::: "memory"); goto L_197d780;
L_197db34:;
    c->x[0] = (uint32_t)(0u | 0u);
L_197db38:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_197db50(Cpu *c) {
    FN_ENTER(0x197db50ull);
L_197db50:;
    return;
}
void f_197db54(Cpu *c) {
    FN_ENTER(0x197db54ull);
L_197db54:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fe808u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x9d8260u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x84e68u);
    c->x[30] = 0x197db7cull; f_183e528(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1840d58(c));
}
void f_197db8c(Cpu *c) {
    FN_ENTER(0x197db8cull);
L_197db8c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fe808u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_addi64(c, 0x9d8260u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x84e88u);
    c->x[30] = 0x197dbb8ull; f_183e528(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x197dbc0ull; f_1840d58(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_183c718(c));
}
void f_197dbd0(Cpu *c) {
    FN_ENTER(0x197dbd0ull);
L_197dbd0:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0xb3u);
    g_mov64(c, 0x94u);
    g_st64_u(c, 0xa7fu);
    g_addsub_is(c, 0x285fu);
    if (COND_EQ(c)) { goto L_197dc58; }
    g_addsub_is(c, 0xe85fu);
    if (COND_EQ(c)) { goto L_197dc7c; }
    g_addsub_is(c, 0x1085fu);
    if (COND_NE(c)) { goto L_197ddbc; }
    g_ld64_r(c, 24, 0x25fb1d0u);
    g_ld8_u(c, 0x308u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[3]);
    if ((uint32_t)c->x[8] == 0) { goto L_197dca0; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x197dc30ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_197dca0; }
    g_ld64_r(c, 10, 0x25fc348u);
    c->x[9] = (uint32_t)(0x2a8u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[22] * c->x[9]);
    c->x[10] = (uint32_t)(0x148u);
    g_ld64_u(c, 0x929u);
    c->x[23] = (uint64_t)(c->x[9] + c->x[8] * c->x[10]);
    goto L_197dcb8;
L_197dc58:;
    g_mov64(c, 0x262u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_mov64(c, 0x20u);
    g_ldp64_d(c, 0xd7eb6u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    TAIL_CALL(f_197c808(c));
L_197dc7c:;
    g_addi64(c, 0x8001u);
    g_addi64(c, 0x9d8002u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    TAIL_CALL(f_197c9d0(c));
L_197dca0:;
    c->x[8] = (uint32_t)(0x2a8u);
    c->x[9] = (uint64_t)(0x25fc000ull);
    c->x[8] = (uint64_t)(0ull + c->x[22] * c->x[8]);
    g_ld64_u(c, 0x1a529u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x18117u);
L_197dcb8:;
    g_ld64_u(c, 0xa88u);
    g_addi64(c, 0x82f5u);
    if (c->x[8] == 0) { goto L_197dd04; }
    g_ld8_u(c, 0x308u);
    if ((uint32_t)c->x[8] == 0) { goto L_197dd20; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x197dcdcull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_197dd20; }
    g_ld64_r(c, 10, 0x25fc348u);
    c->x[9] = (uint32_t)(0x2a8u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[22] * c->x[9]);
    c->x[10] = (uint32_t)(0x148u);
    g_ld64_u(c, 0x929u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8] * c->x[10]);
    goto L_197dd38;
L_197dd04:;
    g_ld64_u(c, 0xef4u);
    if (c->x[20] == 0) { goto L_197dda4; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    hle_memcpy(c);
    goto L_197ddb8;
L_197dd20:;
    c->x[8] = (uint32_t)(0x2a8u);
    c->x[9] = (uint64_t)(0x25fc000ull);
    c->x[8] = (uint64_t)(0ull + c->x[22] * c->x[8]);
    g_ld64_u(c, 0x1a529u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x18108u);
L_197dd38:;
    g_ld64_u(c, 0x8100u);
    if (c->x[0] == 0) { goto L_197dd80; }
    g_st64_u(c, 0xbf5u);
    g_ld64_u(c, 0xee8u);
    g_st64_u(c, 0xff4u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0xa88u);
    g_st64_u(c, 0x7e8u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    g_addi64(c, 0x103e1u);
    g_addi64(c, 0x3e2u);
    c->x[3] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x264u);
    rt_blr(c, 8, 0x197dd74u);
    c->x[8] = (uint32_t)(0u | 0x10u);
    g_st64_u(c, 0xa68u);
    goto L_197ddbc;
L_197dd80:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    c->x[1] = (uint32_t)(0xefu);
    g_ldp64_d(c, 0xd7eb6u);
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    TAIL_CALL(hle_memset(c));
L_197dda4:;
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[20] = (uint32_t)(0u | 0x10u);
    hle_memset(c);
L_197ddb8:;
    g_st64_u(c, 0xa74u);
L_197ddbc:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_197ddd4(Cpu *c) {
    FN_ENTER(0x197ddd4ull);
L_197ddd4:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x33u);
    g_addsub_is(c, 0x5087fu);
    if (COND_LS(c)) { goto L_197de00; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_197df68;
L_197de00:;
    g_ldp64_d(c, 0x54d0au);
    g_ld64_u(c, 0xd49u);
    c->x[23] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[3]);
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_CS(c)) { goto L_197de1c; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_197df68;
L_197de1c:;
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CS(c)) { goto L_197df64; }
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_197df54; }
    g_addi64(c, 0x88295u);
    g_addi64(c, 0x48296u);
    c->x[24] = (uint32_t)(0u | 0x10u);
L_197de38:;
    g_ld64_u(c, 0x94bu);
    g_ld64_u(c, 0x154au);
    c->x[10] = (uint64_t)(c->x[11] + c->x[10]);
    g_addi64(c, 0x110bu);
    g_ldst_x(c, 0x1a214cu);
    g_st64_u(c, 0xe6bu);
    g_addsub_rs(c, 0x1ad3fu);
    if (COND_EQ(c)) { goto L_197df54; }
    g_ldst_x(c, 0x1a2d4du);
    g_addi64(c, 0x210eu);
    g_st64_u(c, 0xe6eu);
    c->x[11] = (uint64_t)(c->x[13] + c->x[14]);
    g_addsub_rs(c, 0x1dd7fu);
    if (COND_HI(c)) { goto L_197df7c; }
    g_addsub_is(c, 0xfe99fu);
    if (COND_GT(c)) { goto L_197dea8; }
    if ((uint32_t)c->x[12] == 0) { goto L_197dec4; }
    g_addsub_is(c, 0x299fu);
    if (COND_NE(c)) { goto L_197df2c; }
    g_addsub_is(c, 0x209bfu);
    if (COND_NE(c)) { goto L_197df84; }
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x197de9cull; f_184c280(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_197df84; }
    g_st64_u(c, 0x4e98u);
    goto L_197df38;
L_197dea8:;
    g_addsub_is(c, 0x10099fu);
    if (COND_EQ(c)) { goto L_197df08; }
    g_addsub_is(c, 0x1fe99fu);
    if (COND_NE(c)) { goto L_197df2c; }
    g_addsub_rs(c, 0x1ad3fu);
    if (COND_CS(c)) { goto L_197df34; }
    goto L_197df84;
L_197dec4:;
    g_addsub_is(c, 0x89bfu);
    if (COND_NE(c)) { goto L_197df7c; }
    c->x[9] = (uint64_t)(c->x[9] - c->x[14]);
    g_addsub_is(c, 0x6d3fu);
    if (COND_LS(c)) { goto L_197df54; }
    c->x[9] = (uint64_t)(c->x[10] + c->x[14]);
    g_ld8_u(c, 0x12au);
    g_ld8_u(c, 0x52bu);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | ((((uint32_t)c->x[10] & 0xffff00ffu) | (ROR32((uint32_t)c->x[11], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x92bu);
    g_ld8_u(c, 0xd29u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xff000000u) | ((((uint32_t)c->x[10] & 0xff00ffffu) | (ROR32((uint32_t)c->x[11], 16) & 0xff0000u)) & 0xffffffu));
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0x0u) | ((((uint32_t)c->x[10] & 0xffffffu) | (ROR32((uint32_t)c->x[9], 8) & 0xff000000u)) & 0xffffffffu));
    g_addi64(c, 0x6108u);
    g_st64_u(c, 0xe68u);
    g_st32_u(c, 0xca8au);
    goto L_197df38;
L_197df08:;
    g_addsub_is(c, 0x209bfu);
    if (COND_NE(c)) { goto L_197df7c; }
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x197df20ull; f_184c280(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_197df7c; }
    g_st64_u(c, 0x2e98u);
    goto L_197df38;
L_197df2c:;
    g_addsub_rs(c, 0x1ad3fu);
    if (COND_CC(c)) { goto L_197df7c; }
L_197df34:;
    g_st64_u(c, 0xe6bu);
L_197df38:;
    g_ld64_u(c, 0xe68u);
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CS(c)) { goto L_197df64; }
    g_ld64_u(c, 0xa6au);
    g_ld64_u(c, 0xd49u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_197de38; }
L_197df54:;
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2268u);
    goto L_197df68;
L_197df64:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_197df68:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
L_197df7c:;
    c->x[0] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_197df68;
L_197df84:;
    c->x[0] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_197df68;
}
void f_197df8c(Cpu *c) {
    FN_ENTER(0x197df8cull);
L_197df8c:;
    g_addsub_is(c, 0x1285fu);
    if (COND_NE(c)) { goto L_197df9c; }
    c->x[0] = (uint32_t)(0u | 0x3u);
    return;
L_197df9c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld8_u(c, 0x10823u);
    g_mov64(c, 0xa4u);
    g_mov64(c, 0xc5u);
    c->x[30] = 0x197dfb4ull; f_197dbd0(c);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_197dfc0(Cpu *c) {
    FN_ENTER(0x197dfc0ull);
L_197dfc0:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0xa97u);
    g_ld64_u(c, 0xee8u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x55u);
    if (c->x[8] == 0) { goto L_197e004; }
    g_ld8_u(c, 0x316a9u);
    if ((uint32_t)c->x[9] == 0) { goto L_197e00c; }
    g_ld64_u(c, 0xe89u);
    g_addi64(c, 0xc129u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_197e08c; }
L_197e004:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_197e0f8;
L_197e00c:;
    g_addi64(c, 0xa42b6u);
    c->x[2] = (uint32_t)(0u | 0xcu);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x197e020ull; f_184c280(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_197e0b8; }
    g_ld16_u(c, 0x2c8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0x10093fu);
    if (COND_NE(c)) { goto L_197e0f4; }
    c->x[3] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x316a8u);
    c->x[8] = (uint32_t)(0u | 0x80u);
    g_st8_u(c, 0x102a8u);
    g_ld16_u(c, 0x152a8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xff00u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xfffffff0u) | ((((uint32_t)c->x[9] & 0xffffff0u) | (ROR32((uint32_t)c->x[8], 4) & 0xf000000fu)) & 0xfu));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfu);
    g_st16_u(c, 0x86a9u);
    g_ld16_u(c, 0x156a9u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0x0u) | ((((uint32_t)c->x[8] & 0xffu) | (ROR32((uint32_t)c->x[9], 24) & 0xffffff00u)) & 0xffffffffu));
    g_st16_u(c, 0x8aa8u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[9], 8) & 0xffffffu);
    g_st8_u(c, 0x282a8u);
    g_ld16_u(c, 0x15aa8u);
    g_st16_u(c, 0xc2a8u);
    g_ld16_u(c, 0x15ea8u);
    g_st16_u(c, 0xe2a8u);
    g_ld16_u(c, 0x14eb6u);
    g_ld64_u(c, 0xa97u);
    goto L_197e098;
L_197e08c:;
    g_st64_u(c, 0xe89u);
    g_ld8_u(c, 0x296a3u);
    g_ld16_u(c, 0x14eb6u);
L_197e098:;
    if ((uint32_t)c->x[3] == 0) { goto L_197e0ac; }
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x197e0a8ull; f_197ddd4(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_197e0f4; }
L_197e0ac:;
    g_ld8_u(c, 0x10aa8u);
    g_addsub_is(c, 0x1691fu);
    if (COND_LS(c)) { goto L_197e0c0; }
L_197e0b8:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_197e0f8;
L_197e0c0:;
    g_ld64_u(c, 0x9aa0u);
    g_ld8_u(c, 0xc008u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x4u);
    g_st64_u(c, 0xc1fu);
    g_st64_u(c, 0x141fu);
    g_ldst_s(c, 0x31041fu);
    g_st8_u(c, 0xc008u);
    if ((uint32_t)c->x[22] == 0) { goto L_197e144; }
    g_ld64_u(c, 0xe88u);
    g_ld64_u(c, 0xee9u);
    c->x[10] = (uint64_t)(c->x[8] + c->x[22]);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_197e10c; }
L_197e0f4:;
    c->x[0] = (uint32_t)(0u | 0u);
L_197e0f8:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_197e10c:;
    g_ld64_u(c, 0xae9u);
    g_ld64_u(c, 0x16eau);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    c->x[1] = (uint64_t)(c->x[9] + c->x[8]);
    c->x[3] = (uint64_t)(0xffffffffffffffffull);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x197e128ull; f_18470cc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_197e14c; }
    g_ldp64_d(c, 0x55109u);
    g_ld64_u(c, 0xd29u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[22]);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CC(c)) { goto L_197e144; }
    g_st64_u(c, 0xe88u);
L_197e144:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_197e150;
L_197e14c:;
    c->x[0] = (uint32_t)(0u | 0u);
L_197e150:;
    if (c->x[19] == 0) { __asm__ volatile("" ::: "memory"); goto L_197e0f8; }
    g_ld64_u(c, 0xe88u);
    g_st64_u(c, 0x268u);
    __asm__ volatile("" ::: "memory"); goto L_197e0f8;
}
void f_197e160(Cpu *c) {
    FN_ENTER(0x197e160ull);
L_197e160:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_ldp64_d(c, 0x552e8u);
    g_ld64_u(c, 0xd09u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x55u);
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_LS(c)) { goto L_197e250; }
    g_ld8_u(c, 0x316a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_197e1b4; }
    g_addi64(c, 0xc2ebu);
    g_addsub_rs(c, 0x1ad3fu);
    if (COND_CC(c)) { goto L_197e250; }
    g_st64_u(c, 0xe8bu);
    g_ld8_u(c, 0x296a8u);
    g_ld16_u(c, 0x14eaau);
    goto L_197e234;
L_197e1b4:;
    g_addi64(c, 0xa42b6u);
    c->x[2] = (uint32_t)(0u | 0xcu);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x197e1c8ull; f_184c280(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_197e250; }
    g_ld16_u(c, 0x2c8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0x10093fu);
    if (COND_NE(c)) { goto L_197e250; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x316a9u);
    c->x[9] = (uint32_t)(0u | 0x80u);
    g_st8_u(c, 0x102a9u);
    g_ld16_u(c, 0x152a9u);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] & 0xff00u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xfffffff0u) | ((((uint32_t)c->x[11] & 0xffffff0u) | (ROR32((uint32_t)c->x[9], 4) & 0xf000000fu)) & 0xfu));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xfu);
    g_st16_u(c, 0x86abu);
    g_ld16_u(c, 0x156abu);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0x0u) | ((((uint32_t)c->x[9] & 0xffu) | (ROR32((uint32_t)c->x[11], 24) & 0xffffff00u)) & 0xffffffffu));
    g_st16_u(c, 0x8aa9u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[11], 8) & 0xffffffu);
    g_st8_u(c, 0x282a9u);
    g_ld16_u(c, 0x15aa9u);
    g_st16_u(c, 0xc2a9u);
    g_ld16_u(c, 0x15ea9u);
    g_st16_u(c, 0xe2a9u);
    g_ldp64_d(c, 0x55169u);
    g_ld16_u(c, 0x14eaau);
    g_ld64_u(c, 0xd29u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
L_197e234:;
    c->x[8] = (uint64_t)(c->x[11] + c->x[8]);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CC(c)) { goto L_197e250; }
    g_st64_u(c, 0xe88u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[10]);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_197e268; }
L_197e250:;
    c->x[0] = (uint32_t)(0u | 0u);
L_197e254:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_197e268:;
    g_st64_u(c, 0xe88u);
    if (c->x[19] == 0) { goto L_197e278; }
    c->x[8] = (uint64_t)(c->x[8] - c->x[23]);
    g_st64_u(c, 0x268u);
L_197e278:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_197e254;
}
void f_197e280(Cpu *c) {
    FN_ENTER(0x197e280ull);
L_197e280:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_ld16_u(c, 0xc288u);
    c->x[19] = (uint32_t)(0xe0000000u);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xffff0000u) | 0x19u);
    g_st64_u(c, 0x769fu);
    g_st64_u(c, 0x6e9fu);
    g_st8_u(c, 0x4a29fu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xeu);
    g_addsub_is(c, 0x293fu);
    if (COND_HI(c)) { goto L_197e360; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0xf0280u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x23ffu);
    g_st64_u(c, 0x7688u);
    hle_memcpy(c);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st8_u(c, 0x23e8u);
    g_ld64_u(c, 0x7688u);
    g_addi64(c, 0x1109u);
    g_addsub_rs(c, 0x1a13fu);
    g_csel(c, 0x2ca109u);
    g_addsub_is(c, 0x6ad3fu);
    if (COND_CS(c)) { goto L_197e4c0; }
    c->x[8] = (uint64_t)(c->x[20] + c->x[8]);
    g_addi64(c, 0xf0100u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x7689u);
    hle_memcpy(c);
    g_ld32_u(c, 0xca88u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_st8_u(c, 0x23e8u);
    g_st8_u(c, 0x27e9u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 24) & 0xffu);
    g_st8_u(c, 0x2be9u);
    g_st8_u(c, 0x2fe8u);
    g_ld64_u(c, 0x7688u);
    g_addi64(c, 0x4109u);
    g_addsub_rs(c, 0x1a13fu);
    g_csel(c, 0xc2129u);
    g_addsub_is(c, 0x68d3fu);
    if (COND_HI(c)) { goto L_197e4c0; }
    c->x[8] = (uint64_t)(c->x[20] + c->x[8]);
    g_addi64(c, 0xf0100u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_st64_u(c, 0x7689u);
    hle_memcpy(c);
    g_ld16_u(c, 0xc288u);
L_197e360:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x1fu);
    g_addsub_is(c, 0x2091fu);
    if (COND_NE(c)) { goto L_197e41c; }
    g_ld64_u(c, 0x4e88u);
    g_addsub_is(c, 0x20d1fu);
    if (COND_NE(c)) { goto L_197e41c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x23e8u);
    g_ld64_u(c, 0x7688u);
    g_addi64(c, 0x1109u);
    g_addsub_rs(c, 0x1a13fu);
    g_csel(c, 0x2ca109u);
    g_addsub_is(c, 0x6ad3fu);
    if (COND_CS(c)) { goto L_197e4c0; }
    c->x[8] = (uint64_t)(c->x[20] + c->x[8]);
    g_addi64(c, 0xf0100u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x7689u);
    hle_memcpy(c);
    c->x[8] = (uint32_t)(0u | 0x10u);
    g_st8_u(c, 0x23e8u);
    g_ld64_u(c, 0x7688u);
    g_addi64(c, 0x1109u);
    g_addsub_rs(c, 0x1a13fu);
    g_csel(c, 0x2ca109u);
    g_addsub_is(c, 0x6ad3fu);
    if (COND_CS(c)) { goto L_197e4c0; }
    c->x[8] = (uint64_t)(c->x[20] + c->x[8]);
    g_addi64(c, 0xf0100u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x7689u);
    hle_memcpy(c);
    g_ld64_u(c, 0x4e82u);
    if (c->x[2] == 0) { goto L_197e41c; }
    g_ld64_u(c, 0x7688u);
    c->x[9] = (uint64_t)(c->x[8] + c->x[2]);
    g_addsub_rs(c, 0x1a13fu);
    g_csel(c, 0xc2129u);
    g_addsub_is(c, 0x68d3fu);
    if (COND_HI(c)) { goto L_197e4c0; }
    c->x[8] = (uint64_t)(c->x[20] + c->x[8]);
    g_addi64(c, 0x88281u);
    g_st64_u(c, 0x7689u);
    g_addi64(c, 0xf0100u);
    hle_memcpy(c);
L_197e41c:;
    g_ld16_u(c, 0xc288u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x1fu);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_197e4f4; }
    c->x[8] = (uint32_t)(0u | 0x80u);
    g_st8_u(c, 0x23e8u);
    g_ld64_u(c, 0x7688u);
    g_addi64(c, 0x1109u);
    g_addsub_rs(c, 0x1a13fu);
    g_csel(c, 0x2ca109u);
    g_addsub_is(c, 0x6ad3fu);
    if (COND_CS(c)) { goto L_197e4c0; }
    c->x[8] = (uint64_t)(c->x[20] + c->x[8]);
    g_addi64(c, 0xf0100u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x7689u);
    hle_memcpy(c);
    c->x[8] = (uint32_t)(0u | 0x10u);
    g_st8_u(c, 0x23e8u);
    g_ld64_u(c, 0x7688u);
    g_addi64(c, 0x1109u);
    g_addsub_rs(c, 0x1a13fu);
    g_csel(c, 0x2ca109u);
    g_addsub_is(c, 0x6ad3fu);
    if (COND_CS(c)) { goto L_197e4c0; }
    c->x[8] = (uint64_t)(c->x[20] + c->x[8]);
    g_addi64(c, 0xf0100u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x7689u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    hle_memcpy(c);
    g_ld64_u(c, 0x2e82u);
    if (c->x[2] == 0) { goto L_197e4f8; }
    g_ld64_u(c, 0x7688u);
    c->x[9] = (uint64_t)(c->x[8] + c->x[2]);
    g_addsub_rs(c, 0x1a13fu);
    g_csel(c, 0xc2129u);
    g_addsub_is(c, 0x68d3fu);
    if (COND_LS(c)) { goto L_197e4e0; }
L_197e4c0:;
    c->x[0] = 0x1cfaf6full;
    c->x[1] = (uint32_t)(0x4eu);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x197e4d8ull; f_183dde0(c);
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_197e4f8;
L_197e4e0:;
    c->x[8] = (uint64_t)(c->x[20] + c->x[8]);
    g_addi64(c, 0x48281u);
    g_st64_u(c, 0x7689u);
    g_addi64(c, 0xf0100u);
    hle_memcpy(c);
L_197e4f4:;
    c->x[21] = (uint32_t)(0u | 0x1u);
L_197e4f8:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_197e50c(Cpu *c) {
    FN_ENTER(0x197e50cull);
L_197e50c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x9a75u);
    g_mov64(c, 0x54u);
    if (c->x[21] == 0) { goto L_197e534; }
    g_ld16_u(c, 0x32a8u);
    goto L_197e538;
L_197e534:;
    c->x[8] = (uint32_t)(0u | 0u);
L_197e538:;
    c->x[9] = (uint32_t)(0u | 0x80u);
    g_mov64(c, 0x276u);
    g_mov64(c, 0x261u);
    g_ldst_s(c, 0xa4c2c9u);
    g_st16_u(c, 0x14e68u);
    g_ld16_u(c, 0x8a68u);
    g_ld16_u(c, 0x8669u);
    g_ld8_u(c, 0x2826au);
    g_st8_u(c, 0x2ae6au);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0x0u) | ((((uint32_t)c->x[8] & 0xfu) | (ROR32((uint32_t)c->x[9], 28) & 0xfffffff0u)) & 0xffffffffu));
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 8) & 0xffffffu);
    g_st8_u(c, 0x2a669u);
    g_ld16_u(c, 0xc269u);
    g_st8_u(c, 0x2a268u);
    g_ld16_u(c, 0xe268u);
    g_st8_u(c, 0x2967fu);
    g_st8_u(c, 0x2aa6au);
    g_st16_u(c, 0x15a69u);
    g_st16_u(c, 0x15e68u);
    c->x[30] = 0x197e58cull; f_197e280(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_197e5f8; }
    g_ld64_u(c, 0x7668u);
    c->x[2] = (uint32_t)(0u | 0xcu);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    g_st8_u(c, 0x29668u);
    c->x[30] = 0x197e5b0ull; f_184c1fc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_197e5f4; }
    g_ld64_u(c, 0x7662u);
    if (c->x[2] == 0) { goto L_197e5cc; }
    g_addi64(c, 0xf0261u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x197e5c8ull; f_184c1fc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_197e5f4; }
L_197e5cc:;
    g_ld64_u(c, 0x9a68u);
    if (c->x[8] == 0) { goto L_197e5e0; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x197e5e0ull; f_184c468(c);
L_197e5e0:;
    g_ld64_u(c, 0xa88u);
    g_ld64_u(c, 0xd08u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x10668u);
    goto L_197e5f8;
L_197e5f4:;
    c->x[0] = (uint32_t)(0u | 0u);
L_197e5f8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_197e608(Cpu *c) {
    FN_ENTER(0x197e608ull);
L_197e608:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0xc4u);
    g_mov64(c, 0xe5u);
    c->x[30] = 0x197e620ull; f_197dbd0(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_197e62c(Cpu *c) {
    FN_ENTER(0x197e62cull);
L_197e62c:;
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0xc4u);
    g_mov64(c, 0xe5u);
    TAIL_CALL(f_197dbd0(c));
}
void f_197e63c(Cpu *c) {
    FN_ENTER(0x197e63cull);
L_197e63c:;
    g_ld16_u(c, 0xc028u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x1fu);
    g_addsub_is(c, 0x291fu);
    c->x[8] = (uint32_t)(0u | 0x8u);
    g_csel(c, 0xa3e0u);
    return;
}
void f_197e654(Cpu *c) {
    FN_ENTER(0x197e654ull);
L_197e654:;
    return;
}
void f_197e658(Cpu *c) {
    FN_ENTER(0x197e658ull);
L_197e658:;
    return;
}
void f_197e65c(Cpu *c) {
    FN_ENTER(0x197e65cull);
L_197e65c:;
    TAIL_CALL(f_183c718(c));
}
void f_197e660(Cpu *c) {
    FN_ENTER(0x197e660ull);
L_197e660:;
    g_ld32_u(c, 0x808u);
    g_addsub_is(c, 0x1491fu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[8] & 31));
    c->x[9] = (uint32_t)(0x656u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    if (COND_LS(c)) (void)subs32(c, (uint32_t)c->x[8], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { goto L_197e688; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_197e688:;
    g_ld64_r(c, 8, 0x25fe810u);
    g_ld8_u(c, 0x100u);
    return;
}
void f_197e698(Cpu *c) {
    FN_ENTER(0x197e698ull);
L_197e698:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x53u);
    g_ld8_u(c, 0x10268u);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[8] == 0) { goto L_197e7a8; }
    g_ld8_u(c, 0x102a8u);
    g_ld32_u(c, 0xcab6u);
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_197e6e4; }
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] & 0xffu);
    g_addsub_is(c, 0x891fu);
    if (COND_CC(c)) { goto L_197e864; }
L_197e6e4:;
    g_ld64_r(c, 23, 0x25fb1d0u);
    c->x[25] = (uint64_t)(0x25fe000ull);
    g_ld8_u(c, 0x2e8u);
    g_ld64_u(c, 0x31739u);
    g_addi64(c, 0x18338u);
    if ((uint32_t)c->x[8] == 0) { goto L_197e720; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x197e710ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_197e720; }
    g_ld64_u(c, 0xb29u);
    c->x[24] = (uint64_t)(c->x[9] + c->x[8]);
L_197e720:;
    c->x[9] = (uint64_t)(0x25fe000ull);
    g_ld8_u(c, 0x308u);
    g_ld64_u(c, 0x40d29u);
    g_ld32_u(c, 0xcaaau);
    (void)(subs32(c, (uint32_t)c->x[8], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[22]))));
    g_ld32_u(c, 0x129u);
    g_csel(c, 0x1d908u);
    g_mov64(c, 0x280u);
    c->x[22] = (uint32_t)((uint32_t)c->x[10] & ((uint32_t)c->x[9] << 8));
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffffff00u) | ((((uint32_t)c->x[22] & 0xffffff00u) | ((uint32_t)c->x[8] & 0xffu)) & 0xffu));
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2108u);
    rt_blr(c, 8, 0x197e754u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] | 0x8u);
    g_addsub_is(c, 0x1491fu);
    if (COND_NE(c)) { goto L_197e7d0; }
    g_ld8_u(c, 0x2e8u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if ((uint32_t)c->x[8] == 0) { goto L_197e7b0; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x197e77cull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_197e7b0; }
    g_ld64_r(c, 9, 0x25fc348u);
    c->x[10] = (uint32_t)(0x2a8u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[24] * c->x[10]);
    c->x[10] = (uint32_t)(0x148u);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    g_ld64_u(c, 0x929u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    goto L_197e7c4;
L_197e7a8:;
    g_st32_u(c, 0xca7fu);
    goto L_197e7d8;
L_197e7b0:;
    g_ld64_r(c, 8, 0x25fc348u);
    c->x[9] = (uint32_t)(0x2a8u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[24] * c->x[9]);
    g_addi64(c, 0x18108u);
L_197e7c4:;
    g_ld32_u(c, 0xfd08u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_197e7d4; }
L_197e7d0:;
    c->x[22] = (uint32_t)((uint32_t)c->x[22] & 0xfffffeffu);
L_197e7d4:;
    g_st32_u(c, 0xca76u);
L_197e7d8:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2108u);
    g_ld8_u(c, 0x28eb5u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x197e7ecu);
    g_ld64_r(c, 8, 0x25fb1d0u);
    g_ld8_u(c, 0x108u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if ((uint32_t)c->x[8] == 0) { goto L_197e83c; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x197e810ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_197e83c; }
    g_ld64_r(c, 9, 0x25fc348u);
    c->x[10] = (uint32_t)(0x2a8u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[20] * c->x[10]);
    c->x[10] = (uint32_t)(0x148u);
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    g_ld64_u(c, 0x929u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    goto L_197e850;
L_197e83c:;
    g_ld64_r(c, 8, 0x25fc348u);
    c->x[9] = (uint32_t)(0x2a8u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[20] * c->x[9]);
    g_addi64(c, 0x18108u);
L_197e850:;
    g_ld8_u(c, 0x3e108u);
    g_addsub_rs(c, 0x1551fu);
    g_csel(c, 0x1d508u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x28e68u);
L_197e864:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_197e87c(Cpu *c) {
    FN_ENTER(0x197e87cull);
L_197e87c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x800u);
    g_ld64_u(c, 0xau);
    g_mov64(c, 0x88u);
    g_ld8_u(c, 0x10824u);
    g_mov64(c, 0x49u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x125u);
    c->x[6] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x107u);
    g_ld64_u(c, 0xd4au);
    rt_blr(c, 10, 0x197e8b4u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_197e8c0(Cpu *c) {
    FN_ENTER(0x197e8c0ull);
L_197e8c0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x800u);
    g_ld64_u(c, 0xau);
    g_mov64(c, 0x88u);
    g_ld8_u(c, 0x10824u);
    g_mov64(c, 0x49u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x125u);
    c->x[6] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x107u);
    g_ld64_u(c, 0xd4au);
    rt_blr(c, 10, 0x197e8f8u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_197e904(Cpu *c) {
    FN_ENTER(0x197e904ull);
L_197e904:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0x13f3u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_st64_u(c, 0xfffu);
    g_ld64_u(c, 0x800u);
    g_ld64_u(c, 0x9u);
    g_ld32_u(c, 0x13a2u);
    g_mov64(c, 0xa3u);
    g_mov64(c, 0xe5u);
    g_ld64_u(c, 0x1529u);
    g_mov64(c, 0xc8u);
    g_mov64(c, 0x93u);
    g_addi64(c, 0x83e6u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x104u);
    rt_blr(c, 9, 0x197e948u);
    g_addsub_is(c, 0x681fu);
    if (COND_NE(c)) { goto L_197e958; }
    c->x[0] = (uint32_t)(0u | 0x3u);
    goto L_197e994;
L_197e958:;
    g_ld64_u(c, 0xfe2u);
    g_ld64_u(c, 0x2e68u);
    g_addsub_rs(c, 0x1a05fu);
    if (COND_NE(c)) { goto L_197e978; }
    g_addi64(c, 0x48261u);
    g_addi64(c, 0x83e0u);
    hle_memcmp(c);
    if ((uint32_t)c->x[0] == 0) { goto L_197e988; }
L_197e978:;
    g_ld16_u(c, 0xc268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfu);
    g_addsub_is(c, 0xa91fu);
    if (COND_NE(c)) { goto L_197e990; }
L_197e988:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_197e994;
L_197e990:;
    c->x[0] = (uint32_t)(0u | 0x2u);
L_197e994:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_197e9a4(Cpu *c) {
    FN_ENTER(0x197e9a4ull);
L_197e9a4:;
    g_ld32_u(c, 0x800u);
    return;
}
void f_197e9ac(Cpu *c) {
    FN_ENTER(0x197e9acull);
L_197e9ac:;
    g_ld64_r(c, 8, 0x25fe760u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x104c08u);
    TAIL_CALL(f_195ece0(c));
}
void f_197e9c0(Cpu *c) {
    FN_ENTER(0x197e9c0ull);
L_197e9c0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fe760u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x104c08u);
    c->x[30] = 0x197e9e4ull; f_195ece0(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_197e9f4(Cpu *c) {
    FN_ENTER(0x197e9f4ull);
L_197e9f4:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x35u);
    g_st32_u(c, 0x2bfu);
    g_ld64_r(c, 22, 0x25fb1d0u);
    c->x[24] = (uint64_t)(0x25fe000ull);
    g_mov64(c, 0x14u);
    g_ld8_u(c, 0x2c8u);
    g_ld64_u(c, 0x31718u);
    g_mov64(c, 0x53u);
    g_addi64(c, 0x18317u);
    if ((uint32_t)c->x[8] == 0) { goto L_197ea54; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x197ea44ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_197ea54; }
    g_ld64_u(c, 0xb09u);
    c->x[23] = (uint64_t)(c->x[9] + c->x[8]);
L_197ea54:;
    g_ld8_u(c, 0x2e8u);
    g_st32_u(c, 0x2a8u);
    g_ld64_r(c, 9, 0x25fe818u);
    g_ld32_u(c, 0x129u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0x0u) | ((((uint32_t)c->x[8] & 0xffu) | (ROR32((uint32_t)c->x[9], 24) & 0xffffff00u)) & 0xffffffffu));
    g_st32_u(c, 0x2a8u);
    g_ld32_u(c, 0xa97u);
    c->x[9] = (uint32_t)((uint32_t)c->x[23] | 0x8u);
    g_addsub_is(c, 0x1493fu);
    if (COND_NE(c)) { goto L_197eae4; }
    g_ld8_u(c, 0x2c8u);
    if ((uint32_t)c->x[8] == 0) { goto L_197eac0; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x197ea98ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_197eac0; }
    g_ld64_r(c, 10, 0x25fc348u);
    c->x[9] = (uint32_t)(0x2a8u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[23] * c->x[9]);
    c->x[10] = (uint32_t)(0x148u);
    g_ld64_u(c, 0x929u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8] * c->x[10]);
    goto L_197ead4;
L_197eac0:;
    g_ld64_r(c, 8, 0x25fc348u);
    c->x[9] = (uint32_t)(0x2a8u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[23] * c->x[9]);
    g_addi64(c, 0x18108u);
L_197ead4:;
    g_ld32_u(c, 0xfd08u);
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_197eaec; }
    g_ld32_u(c, 0x2a8u);
L_197eae4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffeffu);
    g_st32_u(c, 0x2a8u);
L_197eaec:;
    g_ld32_u(c, 0xa94u);
    g_ld8_u(c, 0x2c8u);
    if ((uint32_t)c->x[8] == 0) { goto L_197eb30; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x197eb08ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_197eb30; }
    g_ld64_r(c, 10, 0x25fc348u);
    c->x[9] = (uint32_t)(0x2a8u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[20] * c->x[9]);
    c->x[10] = (uint32_t)(0x148u);
    g_ld64_u(c, 0x929u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8] * c->x[10]);
    goto L_197eb44;
L_197eb30:;
    g_ld64_r(c, 8, 0x25fc348u);
    c->x[9] = (uint32_t)(0x2a8u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[20] * c->x[9]);
    g_addi64(c, 0x18108u);
L_197eb44:;
    g_ld8_u(c, 0x3e108u);
    g_st16_u(c, 0x268u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_197eb60(Cpu *c) {
    FN_ENTER(0x197eb60ull);
L_197eb60:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[2], 8) & 0xffffffu);
    c->x[8] = (uint64_t)(c->x[8] | 0x1000000ull);
    (void)(logic32(c, (uint32_t)c->x[1] & 0xffu));
    g_csel(c, 0x823e0u);
    return;
}
void f_197eb74(Cpu *c) {
    FN_ENTER(0x197eb74ull);
L_197eb74:;
    return;
}
void f_197eb78(Cpu *c) {
    FN_ENTER(0x197eb78ull);
L_197eb78:;
    TAIL_CALL(f_183c718(c));
}
void f_197eb7c(Cpu *c) {
    FN_ENTER(0x197eb7cull);
L_197eb7c:;
    g_ld32_u(c, 0x808u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x8u);
    c->x[9] = (uint32_t)(0u | 0x80u);
    g_addsub_is(c, 0x1491fu);
    g_csel(c, 0x7d20u);
    return;
}
void f_197eb94(Cpu *c) {
    FN_ENTER(0x197eb94ull);
L_197eb94:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_ld8_u(c, 0x10288u);
    g_mov64(c, 0x53u);
    g_addsub_is(c, 0x10091fu);
    if (COND_NE(c)) { goto L_197ec2c; }
    c->x[8] = (uint64_t)(0x25fb000ull);
    g_ld32_u(c, 0xca95u);
    g_ld64_u(c, 0xe908u);
    c->x[23] = (uint64_t)(0x25fe000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0x31af7u);
    g_addi64(c, 0x182f6u);
    if ((uint32_t)c->x[8] == 0) { goto L_197ebfc; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x197ebecull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_197ebfc; }
    g_ld64_u(c, 0xae9u);
    c->x[22] = (uint64_t)(c->x[9] + c->x[8]);
L_197ebfc:;
    c->x[9] = (uint64_t)(0x25fe000ull);
    g_ld8_u(c, 0x2c8u);
    g_ld64_u(c, 0x41129u);
    g_ld32_u(c, 0xca8au);
    (void)(subs32(c, (uint32_t)c->x[8], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[21]))));
    g_ld32_u(c, 0x129u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & ((uint32_t)c->x[9] << 8));
    g_csel(c, 0x1d508u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffffff00u) | ((((uint32_t)c->x[9] & 0xffffff00u) | ((uint32_t)c->x[8] & 0xffu)) & 0xffu));
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0xca69u);
    goto L_197ec30;
L_197ec2c:;
    c->x[0] = (uint32_t)(0u | 0u);
L_197ec30:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_197ec44(Cpu *c) {
    FN_ENTER(0x197ec44ull);
L_197ec44:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x800u);
    g_ld64_u(c, 0xau);
    g_mov64(c, 0x88u);
    g_ld8_u(c, 0x10824u);
    g_mov64(c, 0x49u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x125u);
    c->x[6] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x107u);
    g_ld64_u(c, 0xd4au);
    rt_blr(c, 10, 0x197ec7cu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_197ec88(Cpu *c) {
    FN_ENTER(0x197ec88ull);
L_197ec88:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x800u);
    g_ld64_u(c, 0xau);
    g_mov64(c, 0x88u);
    g_ld8_u(c, 0x10824u);
    g_mov64(c, 0x49u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x125u);
    c->x[6] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x107u);
    g_ld64_u(c, 0xd4au);
    rt_blr(c, 10, 0x197ecc0u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_197eccc(Cpu *c) {
    FN_ENTER(0x197ecccull);
L_197eccc:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0x13f3u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x93u);
    g_ld16_u(c, 0xc26au);
    g_mov64(c, 0xc8u);
    g_mov64(c, 0x9u);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & 0xfu);
    g_addsub_is(c, 0x297fu);
    if (COND_NE(c)) { goto L_197ed78; }
    g_ld32_u(c, 0x13abu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x1097fu);
    if (COND_NE(c)) { goto L_197ed7c; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0x10u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffffu);
    if ((uint32_t)c->x[10] != 0) { goto L_197ed7c; }
    g_st64_u(c, 0xfffu);
    g_ld64_u(c, 0x920u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x1529u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_addi64(c, 0x83e6u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0xa3u);
    g_mov64(c, 0x104u);
    g_mov64(c, 0xe5u);
    rt_blr(c, 9, 0x197ed40u);
    g_addsub_is(c, 0x681fu);
    if (COND_NE(c)) { goto L_197ed50; }
    c->x[0] = (uint32_t)(0u | 0x3u);
    goto L_197ed7c;
L_197ed50:;
    g_ld64_u(c, 0xfe2u);
    g_ld64_u(c, 0x2e68u);
    g_addsub_rs(c, 0x1a05fu);
    if (COND_NE(c)) { goto L_197ed70; }
    g_addi64(c, 0x48261u);
    g_addi64(c, 0x83e0u);
    hle_memcmp(c);
    if ((uint32_t)c->x[0] == 0) { goto L_197ed78; }
L_197ed70:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    goto L_197ed7c;
L_197ed78:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_197ed7c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_197ed8c(Cpu *c) {
    FN_ENTER(0x197ed8cull);
L_197ed8c:;
    return;
}
void f_197ed90(Cpu *c) {
    FN_ENTER(0x197ed90ull);
L_197ed90:;
    TAIL_CALL(f_183c718(c));
}
void f_197ed94(Cpu *c) {
    FN_ENTER(0x197ed94ull);
L_197ed94:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_st32_u(c, 0x29fu);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[22] = (uint64_t)(0x25fe000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0x31ad6u);
    g_mov64(c, 0x53u);
    g_addi64(c, 0x182d5u);
    if ((uint32_t)c->x[8] == 0) { goto L_197edec; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x197eddcull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_197edec; }
    g_ld64_u(c, 0xac9u);
    c->x[21] = (uint64_t)(c->x[9] + c->x[8]);
L_197edec:;
    g_ld8_u(c, 0x2a8u);
    g_st32_u(c, 0x288u);
    g_ld64_r(c, 9, 0x25fe820u);
    g_ld32_u(c, 0x129u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0x0u) | ((((uint32_t)c->x[8] & 0xffu) | (ROR32((uint32_t)c->x[9], 24) & 0xffffff00u)) & 0xffffffffu));
    g_st32_u(c, 0x288u);
    g_st16_u(c, 0x27fu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_197ee1c(Cpu *c) {
    FN_ENTER(0x197ee1cull);
L_197ee1c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[2] & 0xffu);
    g_addsub_is(c, 0x893fu);
    c->x[9] = (uint32_t)(0u | 0x3000000u);
    c->x[10] = (uint32_t)(0u | 0x7000000u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[2], 8) & 0xffffffu);
    g_csel(c, 0xc2549u);
    c->x[0] = (uint64_t)(c->x[9] | c->x[8]);
    return;
}
void f_197ee3c(Cpu *c) {
    FN_ENTER(0x197ee3cull);
L_197ee3c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fe560u);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x28u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x197ee68ull; f_183c6d4(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_197ee78; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x197ee78ull; f_197ae28(c);
L_197ee78:;
    c->x[0] = (uint32_t)(0xa20u);
    g_st64_u(c, 0x674u);
    c->x[30] = 0x197ee84ull; f_183c6d4(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_197eec8; }
    g_ld64_r(c, 8, 0x25fe808u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x295u);
    g_ldst_s(c, 0x84ea8u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x197eea8ull; f_1840cf0(c);
    g_addi64(c, 0x9d8280u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x197eeb8ull; f_183d37c(c);
    c->x[30] = 0x197eebcull; f_18400f0(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x197eec8ull; f_183ffc8(c);
L_197eec8:;
    g_st64_u(c, 0xa74u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_197eedc(Cpu *c) {
    FN_ENTER(0x197eedcull);
L_197eedc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fe000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2b108u);
    g_ld64_u(c, 0x660u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_197ef10; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x197ef10u);
L_197ef10:;
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_197ef2c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
L_197ef2c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_197ef38(Cpu *c) {
    FN_ENTER(0x197ef38ull);
L_197ef38:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fe000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2b108u);
    g_ld64_u(c, 0x660u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_197ef6c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x197ef6cu);
L_197ef6c:;
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_197ef80; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x197ef80u);
L_197ef80:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_197ef90(Cpu *c) {
    FN_ENTER(0x197ef90ull);
L_197ef90:;
    return;
}
void f_197ef94(Cpu *c) {
    FN_ENTER(0x197ef94ull);
L_197ef94:;
    TAIL_CALL(f_183c718(c));
}
void f_197ef98(Cpu *c) {
    FN_ENTER(0x197ef98ull);
L_197ef98:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fe640u);
    g_mov64(c, 0x13u);
    c->x[0] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x261u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0xe000u);
    c->x[30] = 0x197efc8ull; f_1851c44(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x197efd8u);
    g_ld64_u(c, 0x1e61u);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x197efe4ull; f_1989e68(c);
    g_ld64_u(c, 0x1261u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x197eff0ull; f_1989e68(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1851d24(c));
}
void f_197f000(Cpu *c) {
    FN_ENTER(0x197f000ull);
L_197f000:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[21] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeeb5u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x282b4u);
    if ((uint32_t)c->x[8] == 0) { goto L_197f064; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x197f040ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_197f064; }
    g_ld64_u(c, 0x4aaau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_197f07c; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20114u);
L_197f064:;
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_197f094; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_197f094; }
    g_ld64_u(c, 0x914u);
    goto L_197f098;
L_197f07c:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x197f094ull; f_183dde0(c);
L_197f094:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_197f098:;
    g_ldst_s(c, 0x78de88u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x197f0a8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x197f0b0ull; f_196f45c(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x197f0c0u);
    g_addi64(c, 0x8260u);
    g_ld64_u(c, 0xa61u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1985500(c));
}
void f_197f0d8(Cpu *c) {
    FN_ENTER(0x197f0d8ull);
L_197f0d8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fe6d0u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld8_u(c, 0x2668u);
    if ((uint32_t)c->x[8] == 0) { goto L_197f128; }
    g_ld64_u(c, 0xe68u);
    g_ld64_u(c, 0x6109u);
    if (c->x[9] == 0) { goto L_197f128; }
    g_ld32_u(c, 0x901u);
    g_addi64(c, 0xf0120u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x197f11cull; f_1963eac(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[0]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    g_st8_u(c, 0x2668u);
L_197f128:;
    g_ld64_u(c, 0xa74u);
    if (c->x[20] == 0) { goto L_197f150; }
    g_ld64_u(c, 0x1681u);
    g_addi64(c, 0x20280u);
    c->x[30] = 0x197f13cull; f_19855e4(c);
    g_ld64_u(c, 0xa81u);
    g_addi64(c, 0x8280u);
    c->x[30] = 0x197f148ull; f_1985638(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x197f150ull; f_183c718(c);
L_197f150:;
    g_ld64_u(c, 0xe60u);
    if (c->x[0] == 0) { goto L_197f16c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 1));
L_197f16c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_197f178(Cpu *c) {
    FN_ENTER(0x197f178ull);
L_197f178:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x197f18cull; f_197f0d8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_197f19c(Cpu *c) {
    FN_ENTER(0x197f19cull);
L_197f19c:;
    g_addi64(c, 0xe07ffu);
    g_st64_u(c, 0x4bf9u);
    g_stp64_d(c, 0x297ef8u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x197f1ccull; f_1943f60(c);
    g_ld64_u(c, 0xeb7u);
    g_mov64(c, 0x2f6u);
    g_ldst_s(c, 0xa0ded9u);
    if (c->x[25] == 0) { goto L_197f2b0; }
    g_mov64(c, 0x2d8u);
L_197f1e0:;
    g_addi64(c, 0x20320u);
    c->x[30] = 0x197f1e8ull; f_1943f2c(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x197f1f4ull; f_1943f2c(c);
    g_addsub_rs(c, 0x182bfu);
    if (COND_GE(c)) { goto L_197f208; }
    g_ld64_u(c, 0x739u);
    if (c->x[25] != 0) { __asm__ volatile("" ::: "memory"); goto L_197f1e0; }
    goto L_197f214;
L_197f208:;
    g_mov64(c, 0x338u);
    g_ld64_u(c, 0x339u);
    if (c->x[25] != 0) { __asm__ volatile("" ::: "memory"); goto L_197f1e0; }
L_197f214:;
    g_addsub_rs(c, 0x1db1fu);
    if (COND_EQ(c)) { goto L_197f2b0; }
    g_mov64(c, 0x280u);
    g_addi64(c, 0x20315u);
    c->x[30] = 0x197f228ull; f_1943f2c(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x197f234ull; f_1943f2c(c);
    g_addsub_rs(c, 0x182dfu);
    if (COND_LT(c)) { goto L_197f2b0; }
    g_ld32_u(c, 0xb2e8u);
    g_addi64(c, 0xa8301u);
    g_addi64(c, 0x83e0u);
    g_st32_u(c, 0x13308u);
    c->x[30] = 0x197f250ull; f_1943ff4(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x197f258ull; f_19442a4(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x197f264ull; f_19442a4(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_NE(c)) { goto L_197f288; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x197f274ull; f_1943f58(c);
    c->x[20] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x197f280ull; f_1943f58(c);
    (void)(subs32(c, (uint32_t)c->x[20], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[0]))));
    if (COND_EQ(c)) { goto L_197f2b0; }
L_197f288:;
    if (c->x[19] == 0) { goto L_197f2a8; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x197f294ull; f_1943f2c(c);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x197f2a0ull; f_1943f2c(c);
    g_addsub_rs(c, 0x1827fu);
    if (COND_NE(c)) { goto L_197f2b0; }
L_197f2a8:;
    c->x[19] = (uint32_t)(0u | 0x1u);
    goto L_197f2b4;
L_197f2b0:;
    c->x[19] = (uint32_t)(0u | 0u);
L_197f2b4:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x197f2bcull; f_194429c(c);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x357fddu);
    g_ldp64_d(c, 0x317e74u);
    g_ld64_u(c, 0x4bf9u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_ldp64_d(c, 0x297ef8u);
    g_addi64(c, 0xe03ffu);
    return;
}
void f_197f2dc(Cpu *c) {
    FN_ENTER(0x197f2dcull);
L_197f2dc:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x55u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_197f308; }
    g_ld8_u(c, 0xc288u);
    if (((c->x[8] >> 2) & 1) != 0) { goto L_197f360; }
L_197f308:;
    c->x[0] = (uint32_t)(0u | 0x38u);
    c->x[30] = 0x197f310ull; f_183c6d4(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_197f3d0; }
    g_ld64_r(c, 8, 0x25fbee0u);
    g_ld64_r(c, 9, 0x25fbfa0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x2c8u);
    g_addi64(c, 0x82c8u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    stl32(c, c->x[8], c->x[10]);
    g_addi64(c, 0x10128u);
    g_st8_u(c, 0x32dfu);
    g_st64_u(c, 0x2c8u);
    c->x[30] = 0x197f34cull; f_184b52c(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x197f35cull; f_184b538(c);
    goto L_197f3d0;
L_197f360:;
    c->x[0] = (uint32_t)(0u | 0x38u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x197f36cull; f_1841184(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_197f554; }
    g_ld64_r(c, 8, 0x25fbee0u);
    g_ld64_r(c, 9, 0x25fbfa0u);
    g_ld64_u(c, 0xe8au);
    g_addi64(c, 0x82cbu);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x2c8u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x6141u);
    stl32(c, c->x[11], c->x[8]);
    g_addi64(c, 0x10128u);
    g_mov64(c, 0x2c0u);
    g_st8_u(c, 0x32dfu);
    g_st64_u(c, 0x2c8u);
    c->x[30] = 0x197f3b8ull; f_184b538(c);
    g_ld64_r(c, 8, 0x25fe570u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x2c8u);
    g_ld64_u(c, 0xac8u);
    if (c->x[8] == 0) { goto L_197f55c; }
L_197f3d0:;
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x197f3dcull; f_184bfb4(c);
    g_addi64(c, 0x82c8u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_197f404; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_197f408; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_197f40c;
L_197f404:;
    c->excl_addr = ~0ull;
L_197f408:;
    c->x[11] = (uint32_t)(0u | 0u);
L_197f40c:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_197f440; }
L_197f410:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_197f430; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_197f434; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_197f438;
L_197f430:;
    c->excl_addr = ~0ull;
L_197f434:;
    c->x[12] = (uint32_t)(0u | 0u);
L_197f438:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_197f410; }
L_197f440:;
    if ((uint32_t)c->x[9] != 0) { goto L_197f464; }
    g_ld8_u(c, 0x32c8u);
    if ((uint32_t)c->x[8] != 0) { goto L_197f464; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x32c8u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x197f464u);
L_197f464:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x197f46cull; f_19442a4(c);
    g_st32_u(c, 0xfe0u);
    g_addi64(c, 0x103e0u);
    g_addi64(c, 0xc3e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x197f480ull; f_184c1fc(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x197f488ull; f_1943f58(c);
    g_st16_u(c, 0x1be0u);
    g_addi64(c, 0x103e0u);
    g_addi64(c, 0xc3e1u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    c->x[30] = 0x197f49cull; f_184c1fc(c);
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x197f4a8ull; f_184c468(c);
    if (c->x[20] == 0) { goto L_197f4b4; }
    g_ld8_u(c, 0xc288u);
    if (((c->x[8] >> 2) & 1) != 0) { goto L_197f4fc; }
L_197f4b4:;
    c->x[0] = (uint32_t)(0x228u);
    c->x[30] = 0x197f4bcull; f_183c6d4(c);
    g_ld64_u(c, 0x13e4u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x197f4d8ull; f_1980de4(c);
L_197f4d8:;
    g_st8_u(c, 0x1029fu);
L_197f4dc:;
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x197f4e4ull; f_184c038(c);
L_197f4e4:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_addi64(c, 0x603ffu);
    return;
L_197f4fc:;
    c->x[0] = (uint32_t)(0x228u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x197f508ull; f_1841184(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { __asm__ volatile("" ::: "memory"); goto L_197f4dc; }
    g_ld64_u(c, 0x13e4u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[30] = 0x197f52cull; f_1952344(c);
    g_ld8_u(c, 0x18288u);
    if (((c->x[8] >> 6) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_197f4d8; }
    g_ld64_u(c, 0xf288u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_197f4d8; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x197f54cu);
    c->x[20] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_197f4dc;
L_197f554:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_197f4e4;
L_197f55c:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x197f564ull; f_184b854(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x197f56cull; f_183c718(c);
    c->x[20] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_197f4e4;
}
void f_197f574(Cpu *c) {
    FN_ENTER(0x197f574ull);
L_197f574:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[1] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x197f590ull; f_1950534(c);
    g_ld64_r(c, 8, 0x25fe828u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_mov64(c, 0x268u);
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x18cd1fu);
    g_st64_u(c, 0x127fu);
    g_st64_u(c, 0xa68u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x30cd3fu);
    g_addi64(c, 0x18120u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x1f80d29u);
    g_stp64_d(c, 0x327ffu);
    c->x[30] = 0x197f5d0ull; f_183d37c(c);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[21] = (uint64_t)(0x25fc000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0x1a6b5u);
    g_addi64(c, 0x2c02b4u);
    if ((uint32_t)c->x[8] == 0) { goto L_197f610; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x197f5fcull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_197f610; }
    g_ld64_u(c, 0x15ea9u);
    c->x[10] = (uint32_t)(0x148u);
    c->x[20] = (uint64_t)(c->x[9] + c->x[8] * c->x[10]);
L_197f610:;
    g_ld32_u(c, 0xba88u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[8] << 1));
    g_ldst_s(c, 0xa0ce7fu);
    g_st64_u(c, 0x67fu);
    g_ldst_s(c, 0x1f80e73u);
    g_st32_u(c, 0x1268u);
    g_addi64(c, 0x18268u);
    c->x[30] = 0x197f630ull; f_183dd8c(c);
    g_stp64_d(c, 0x94fffu);
    g_ldst_s(c, 0x1a00e7fu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_197f648(Cpu *c) {
    FN_ENTER(0x197f648ull);
L_197f648:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_addi64(c, 0x3007ffu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x62a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3d08u);
    g_mov64(c, 0x73u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    rt_blr(c, 8, 0x197f684u);
    g_ld64_u(c, 0x9a77u);
    g_mov64(c, 0x16u);
    if (c->x[23] == 0) { goto L_197f974; }
    g_ld64_u(c, 0xee8u);
    g_addsub_is(c, 0x1ad1fu);
    if (COND_CC(c)) { goto L_197f974; }
    g_addi64(c, 0xe87a0u);
    c->x[30] = 0x197f6a4ull; f_1943f60(c);
    g_ld64_r(c, 8, 0x25fbee0u);
    g_ld64_r(c, 9, 0x25fbfa0u);
    g_addi64(c, 0x2303eau);
    g_addi64(c, 0x814au);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x11be8u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    stl32(c, c->x[10], c->x[8]);
    g_addi64(c, 0x10128u);
    g_st8_u(c, 0x8f3ffu);
    g_st64_u(c, 0x11be8u);
    c->x[30] = 0x197f6dcull; f_184b52c(c);
    g_mov64(c, 0x1u);
    g_addi64(c, 0x2303e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x197f6ecull; f_184b538(c);
    g_addi64(c, 0xe87a1u);
    g_addi64(c, 0x2303e2u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x197f6fcull; f_197fe68(c);
    g_ld16_u(c, 0xc268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfu);
    g_addsub_is(c, 0xc91fu);
    if (COND_EQ(c)) { goto L_197f78c; }
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_197f964; }
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0xe87a1u);
    c->x[30] = 0x197f720ull; f_1943fd8(c);
    g_addi64(c, 0x902a0u);
    g_addi64(c, 0x138262u);
    g_addi64(c, 0x83e1u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x197f734ull; f_1966020(c);
    g_ld64_u(c, 0x62b6u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x3917u);
    c->x[8] = (uint64_t)(0x25fb000ull);
    g_ld32_u(c, 0xab8u);
    g_ld64_u(c, 0xe908u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_197f99c; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x197f764ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_197f99c; }
    g_ld64_r(c, 10, 0x25fc348u);
    c->x[9] = (uint32_t)(0x2a8u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[24] * c->x[9]);
    c->x[10] = (uint32_t)(0x148u);
    g_ld64_u(c, 0x929u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8] * c->x[10]);
    goto L_197f9b0;
L_197f78c:;
    g_addi64(c, 0x1a83e0u);
    c->x[30] = 0x197f794ull; f_1943f60(c);
    g_addi64(c, 0x1203e0u);
    c->x[30] = 0x197f79cull; f_1943f60(c);
    g_addi64(c, 0xe87a0u);
    c->x[30] = 0x197f7a4ull; f_19442a4(c);
    c->x[25] = 0x2e9ba80ull;
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x10320u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_197f7fc; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x19937a8u, 0x197f7c0u); }
    if ((uint32_t)c->x[0] == 0) { goto L_197f7fc; }
    g_addi64(c, 0xc8338u);
    c->x[1] = 0x1cfaf13ull;
    g_mov64(c, 0x300u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x197f7dcull; f_1944024(c);
    c->x[0] = (uint64_t)(0x25fc000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x58400u);
    g_ld64_u(c, 0xa442u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x197f7f4ull; f_100019c(c);
    g_addi64(c, 0x10320u);
    c->x[30] = 0x197f7fcull; f_19937b8(c);
L_197f7fc:;
    g_addi64(c, 0xc8320u);
    c->x[30] = 0x197f804ull; f_19442a4(c);
    g_addsub_rs(c, 0x102ffu);
    if (COND_NE(c)) { goto L_197f9d8; }
    g_ld64_u(c, 0xad7u);
    g_addi64(c, 0xe87a0u);
    c->x[30] = 0x197f818ull; f_1943f58(c);
    g_ldst_s(c, 0x10dee9u);
    if (c->x[9] == 0) { goto L_197f868; }
    g_mov64(c, 0x2e8u);
L_197f824:;
    g_ld16_u(c, 0x412au);
    (void)(subs32(c, (uint32_t)c->x[10], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[0]))));
    if (COND_CS(c)) { goto L_197f83c; }
    g_ld64_u(c, 0x529u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_197f824; }
    goto L_197f848;
L_197f83c:;
    g_mov64(c, 0x128u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_197f824; }
L_197f848:;
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_EQ(c)) { goto L_197f868; }
    g_ld16_u(c, 0x4109u);
    (void)(subs32(c, (uint32_t)c->x[9], (uint32_t)((uint32_t)((uint64_t)(uint16_t)c->x[0]))));
    if (COND_HI(c)) { goto L_197f868; }
    g_addi64(c, 0x28101u);
    g_addi64(c, 0x1a83e0u);
    c->x[30] = 0x197f868ull; f_1943ff4(c);
L_197f868:;
    g_ld64_u(c, 0xadau);
    g_ldst_s(c, 0x28df5bu);
    if (c->x[27] == 0) { goto L_197f8dc; }
    g_addi64(c, 0x138276u);
    g_mov64(c, 0x358u);
L_197f87c:;
    g_addi64(c, 0x20360u);
    c->x[30] = 0x197f884ull; f_1943f2c(c);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x197f890ull; f_1943f2c(c);
    g_addsub_rs(c, 0x182ffu);
    if (COND_GE(c)) { goto L_197f8a4; }
    g_ld64_u(c, 0x77bu);
    if (c->x[27] != 0) { __asm__ volatile("" ::: "memory"); goto L_197f87c; }
    goto L_197f8b0;
L_197f8a4:;
    g_mov64(c, 0x378u);
    g_ld64_u(c, 0x37bu);
    if (c->x[27] != 0) { __asm__ volatile("" ::: "memory"); goto L_197f87c; }
L_197f8b0:;
    g_addsub_rs(c, 0x1eb1fu);
    if (COND_EQ(c)) { goto L_197f8dc; }
    g_mov64(c, 0x2c0u);
    g_addi64(c, 0x20317u);
    c->x[30] = 0x197f8c4ull; f_1943f2c(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x197f8d0ull; f_1943f2c(c);
    g_addsub_rs(c, 0x182dfu);
    if (COND_LT(c)) { goto L_197f8dc; }
    g_ld16_u(c, 0x15316u);
L_197f8dc:;
    g_addi64(c, 0x10320u);
    c->x[8] = (uint64_t)(lda8(c, c->x[0]));
    if (((c->x[8] >> 0) & 1) != 0) { goto L_197f928; }
    if (__builtin_expect(LD8((uint32_t)c->x[0]) != 0u, 1)) { cold_isync(); c->x[0] = 0ull; } else { rt_call(c, 0x19937a8u, 0x197f8ecu); }
    if ((uint32_t)c->x[0] == 0) { goto L_197f928; }
    g_addi64(c, 0xc8337u);
    c->x[1] = 0x1cfaf13ull;
    g_mov64(c, 0x2e0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x197f908ull; f_1944024(c);
    c->x[0] = (uint64_t)(0x25fc000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x58400u);
    g_ld64_u(c, 0xa442u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x197f920ull; f_100019c(c);
    g_addi64(c, 0x10320u);
    c->x[30] = 0x197f928ull; f_19937b8(c);
L_197f928:;
    g_addi64(c, 0xc8320u);
    c->x[30] = 0x197f930ull; f_19442a4(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x1203e0u);
    c->x[30] = 0x197f93cull; f_1944274(c);
    g_addi64(c, 0x1203e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x197f948ull; f_19441e0(c);
    g_addi64(c, 0x1a83e0u);
    c->x[1] = (uint64_t)(0ull | 0x200000000000ull);
    c->x[30] = 0x197f954ull; f_1944368(c);
    g_addi64(c, 0x1203e0u);
    c->x[1] = (uint64_t)(0ull | 0x200000000000ull);
    c->x[30] = 0x197f960ull; f_1944368(c);
    goto L_197f9f0;
L_197f964:;
    g_addi64(c, 0x2303e0u);
    c->x[30] = 0x197f96cull; f_184b854(c);
    g_addi64(c, 0xe87a0u);
    c->x[30] = 0x197f974ull; f_194429c(c);
L_197f974:;
    c->x[20] = (uint32_t)(0u | 0u);
L_197f978:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_addi64(c, 0x3003ffu);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
L_197f99c:;
    g_ld64_r(c, 8, 0x25fc348u);
    c->x[9] = (uint32_t)(0x2a8u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[24] * c->x[9]);
    g_addi64(c, 0x18108u);
L_197f9b0:;
    g_ld32_u(c, 0x14101u);
    g_addi64(c, 0x2303e3u);
    g_addi64(c, 0x83e4u);
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    rt_blr(c, 23, 0x197f9c8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_197fa7c; }
    c->x[20] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x83e0u);
    goto L_197fdb4;
L_197f9d8:;
    g_addi64(c, 0x1a83e0u);
    g_addi64(c, 0xe87a1u);
    c->x[30] = 0x197f9e4ull; f_1943ff4(c);
    g_addi64(c, 0x138261u);
    g_addi64(c, 0x1203e0u);
    c->x[30] = 0x197f9f0ull; f_1943ff4(c);
L_197f9f0:;
    g_ld64_r(c, 8, 0x25fe830u);
    g_ld32_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_197fa94; }
    g_mov64(c, 0x2b8u);
    g_ldst_s(c, 0x30df17u);
    if (c->x[23] == 0) { goto L_197fb14; }
    g_mov64(c, 0x319u);
L_197fa10:;
    g_addi64(c, 0x202e0u);
    c->x[30] = 0x197fa18ull; f_1943f2c(c);
    g_mov64(c, 0x16u);
    g_addi64(c, 0xe87a0u);
    c->x[30] = 0x197fa24ull; f_1943f2c(c);
    g_addsub_rs(c, 0x182dfu);
    if (COND_GE(c)) { goto L_197fa38; }
    g_ld64_u(c, 0x6f7u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_197fa10; }
    goto L_197fa44;
L_197fa38:;
    g_mov64(c, 0x2f9u);
    g_ld64_u(c, 0x2f7u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_197fa10; }
L_197fa44:;
    g_addsub_rs(c, 0x1e33fu);
    if (COND_EQ(c)) { goto L_197fa9c; }
    g_addi64(c, 0xe87a0u);
    g_addi64(c, 0x20336u);
    c->x[30] = 0x197fa58ull; f_1943f2c(c);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x197fa64ull; f_1943f2c(c);
    g_addsub_rs(c, 0x182ffu);
    if (COND_LT(c)) { goto L_197fa9c; }
    g_addsub_rs(c, 0x1e33fu);
    if (COND_EQ(c)) { goto L_197fa9c; }
    c->x[23] = (uint32_t)(0u | 0x1u);
    goto L_197fc14;
L_197fa7c:;
    g_addi64(c, 0x982a0u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x197fa88ull; f_198a634(c);
    c->x[20] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x83e0u);
    goto L_197fdb4;
L_197fa94:;
    c->x[23] = (uint32_t)(0u | 0x1u);
    goto L_197fc14;
L_197fa9c:;
    g_ld64_u(c, 0x317u);
    if (c->x[23] == 0) { goto L_197fb14; }
    g_mov64(c, 0x319u);
L_197faa8:;
    g_addi64(c, 0x202e0u);
    c->x[30] = 0x197fab0ull; f_1943f2c(c);
    g_mov64(c, 0x16u);
    g_addi64(c, 0x1203e0u);
    c->x[30] = 0x197fabcull; f_1943f2c(c);
    g_addsub_rs(c, 0x182dfu);
    if (COND_GE(c)) { goto L_197fad0; }
    g_ld64_u(c, 0x6f7u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_197faa8; }
    goto L_197fadc;
L_197fad0:;
    g_mov64(c, 0x2f9u);
    g_ld64_u(c, 0x2f7u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_197faa8; }
L_197fadc:;
    g_addsub_rs(c, 0x1e33fu);
    if (COND_EQ(c)) { goto L_197fb14; }
    g_addi64(c, 0x1203e0u);
    g_addi64(c, 0x20336u);
    c->x[30] = 0x197faf0ull; f_1943f2c(c);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x197fafcull; f_1943f2c(c);
    g_addsub_rs(c, 0x182ffu);
    if (COND_LT(c)) { goto L_197fb14; }
    g_addsub_rs(c, 0x1e33fu);
    if (COND_EQ(c)) { goto L_197fb14; }
    c->x[23] = (uint32_t)(0u | 0x1u);
    goto L_197fc14;
L_197fb14:;
    g_mov64(c, 0x2b6u);
    g_ldst_s(c, 0x48dec8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x197fb28u);
    g_addi64(c, 0x1183e8u);
    c->x[30] = 0x197fb30ull; f_183dd8c(c);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0xe87a1u);
    g_addi64(c, 0x83f7u);
    c->x[30] = 0x197fb40ull; f_1943fd8(c);
    g_addi64(c, 0x882f9u);
    g_addi64(c, 0x1203e1u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x197fb50ull; f_1943fd8(c);
    g_addi64(c, 0x386d7u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x197fb60ull; f_198a1c0(c);
    g_mov64(c, 0x18u);
    g_mov64(c, 0x320u);
    c->x[30] = 0x197fb6cull; f_194429c(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x197fb74ull; f_194429c(c);
    g_addi64(c, 0x306c8u);
    g_addsub_rs(c, 0x1a31fu);
    if (COND_EQ(c)) { goto L_197fb8c; }
    g_ld64_u(c, 0x8fe8u);
    g_st64_u(c, 0x9b08u);
    goto L_197fc00;
L_197fb8c:;
    g_ld64_r(c, 8, 0x25fe838u);
    g_ld32_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_197fba8; }
    g_ld64_u(c, 0x12a9u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_197fe60; }
L_197fba8:;
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0xe87a1u);
    g_addi64(c, 0x83f9u);
    c->x[30] = 0x197fbb8ull; f_1943fd8(c);
    g_addi64(c, 0x88338u);
    g_addi64(c, 0x1203e1u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x197fbc8ull; f_1943fd8(c);
    c->x[2] = 0x1d3b57aull;
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x587a3u);
    g_addi64(c, 0x607a4u);
    g_ldst_s(c, 0x1a80fb9u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x197fbe8ull; f_198a2f0(c);
    g_ld64_u(c, 0x8fe8u);
    g_st64_u(c, 0x9808u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x197fbf8ull; f_194429c(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x197fc00ull; f_194429c(c);
L_197fc00:;
    c->x[23] = (uint32_t)(0u | 0x1u);
L_197fc04:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x197fc14u);
L_197fc14:;
    g_ld64_u(c, 0x66a8u);
    if (c->x[8] == 0) { goto L_197fc38; }
    g_addi64(c, 0x1203e0u);
    g_addi64(c, 0x1a83e1u);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x197fc2cu);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_197fc3c; }
    c->x[20] = (uint32_t)(0u | 0u);
    goto L_197fda8;
L_197fc38:;
    if ((uint32_t)c->x[23] == 0) { goto L_197fcc8; }
L_197fc3c:;
    g_addi64(c, 0x2303e0u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x1203e2u);
    c->x[30] = 0x197fc4cull; f_197f2dc(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_197fda4; }
    g_ld8_u(c, 0x182c8u);
    if (((c->x[8] >> 6) & 1) == 0) { goto L_197fc64; }
    g_ld64_u(c, 0xf2c8u);
    if (c->x[8] == 0) { goto L_197fd94; }
L_197fc64:;
    g_addi64(c, 0x1382c0u);
    g_addi64(c, 0x1a83e1u);
    c->x[30] = 0x197fc70ull; f_1943ff4(c);
    g_ld64_u(c, 0x62b7u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x3518u);
    c->x[8] = (uint64_t)(0x25fb000ull);
    g_ld32_u(c, 0xab9u);
    g_ld64_u(c, 0xe908u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_197fcd0; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x197fca0ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_197fcd0; }
    g_ld64_r(c, 10, 0x25fc348u);
    c->x[9] = (uint32_t)(0x2a8u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[25] * c->x[9]);
    c->x[10] = (uint32_t)(0x148u);
    g_ld64_u(c, 0x929u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8] * c->x[10]);
    goto L_197fce4;
L_197fcc8:;
    c->x[20] = (uint32_t)(0u | 0u);
    goto L_197fda8;
L_197fcd0:;
    g_ld64_r(c, 8, 0x25fc348u);
    c->x[9] = (uint32_t)(0x2a8u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[25] * c->x[9]);
    g_addi64(c, 0x18108u);
L_197fce4:;
    g_ld32_u(c, 0x14101u);
    g_ld32_u(c, 0xaa3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x2c6u);
    c->x[7] = (uint32_t)(0u | 0u);
    rt_blr(c, 24, 0x197fd08u);
    g_addi64(c, 0x82c8u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_197fd30; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_197fd34; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_197fd38;
L_197fd30:;
    c->excl_addr = ~0ull;
L_197fd34:;
    c->x[11] = (uint32_t)(0u | 0u);
L_197fd38:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_197fd6c; }
L_197fd3c:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_197fd5c; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_197fd60; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_197fd64;
L_197fd5c:;
    c->excl_addr = ~0ull;
L_197fd60:;
    c->x[12] = (uint32_t)(0u | 0u);
L_197fd64:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_197fd3c; }
L_197fd6c:;
    if ((uint32_t)c->x[9] != 0) { goto L_197fda4; }
    g_ld8_u(c, 0x32c8u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    if ((uint32_t)c->x[8] != 0) { goto L_197fda8; }
    g_ld64_u(c, 0x2c8u);
    g_st8_u(c, 0x32d4u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x197fd90u);
    goto L_197fda8;
L_197fd94:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x197fda4u);
L_197fda4:;
    c->x[20] = (uint32_t)(0u | 0x1u);
L_197fda8:;
    g_addi64(c, 0x1203e0u);
    c->x[30] = 0x197fdb0ull; f_194429c(c);
    g_addi64(c, 0x1a83e0u);
L_197fdb4:;
    c->x[30] = 0x197fdb8ull; f_194429c(c);
    g_addi64(c, 0x2303e0u);
    c->x[30] = 0x197fdc0ull; f_184b854(c);
    g_addi64(c, 0xe87a0u);
    c->x[30] = 0x197fdc8ull; f_194429c(c);
    if ((uint32_t)c->x[20] == 0) { __asm__ volatile("" ::: "memory"); goto L_197f978; }
    g_addi64(c, 0x8268u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_197fdf4; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_197fdf8; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_197fdfc;
L_197fdf4:;
    c->excl_addr = ~0ull;
L_197fdf8:;
    c->x[11] = (uint32_t)(0u | 0u);
L_197fdfc:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_197fe30; }
L_197fe00:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_197fe20; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_197fe24; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_197fe28;
L_197fe20:;
    c->excl_addr = ~0ull;
L_197fe24:;
    c->x[12] = (uint32_t)(0u | 0u);
L_197fe28:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_197fe00; }
L_197fe30:;
    if ((uint32_t)c->x[9] == 0) { goto L_197fe3c; }
    c->x[20] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_197f978;
L_197fe3c:;
    g_ld8_u(c, 0x3268u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_197f978; }
    g_ld64_u(c, 0x268u);
    g_st8_u(c, 0x3274u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x197fe5cu);
    __asm__ volatile("" ::: "memory"); goto L_197f978;
L_197fe60:;
    c->x[23] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_197fc04;
}
void f_197fe68(Cpu *c) {
    FN_ENTER(0x197fe68ull);
L_197fe68:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x8u);
    g_mov64(c, 0x34u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x101u);
    g_mov64(c, 0x53u);
    c->x[30] = 0x197fe94ull; f_184bfb4(c);
    g_ldp64_d(c, 0x57d09u);
    g_ld64_u(c, 0xd2au);
    c->x[11] = (uint64_t)(c->x[10] - c->x[8]);
    g_addsub_is(c, 0x6d7fu);
    if (COND_HI(c)) { goto L_197feb8; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x23ebu);
    goto L_197feec;
L_197feb8:;
    g_ld64_u(c, 0x92bu);
    g_ld64_u(c, 0x152cu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[12]);
    c->x[11] = (uint64_t)(c->x[11] + c->x[8]);
    g_addi64(c, 0x4108u);
    g_ld8_u(c, 0x161u);
    g_ld8_u(c, 0x56cu);
    c->x[1] = (uint32_t)(((uint32_t)c->x[1] & 0xffff0000u) | ((((uint32_t)c->x[1] & 0xffff00ffu) | (ROR32((uint32_t)c->x[12], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x96cu);
    g_ld8_u(c, 0xd6bu);
    g_st64_u(c, 0xfe8u);
    c->x[1] = (uint32_t)(((uint32_t)c->x[1] & 0xff000000u) | ((((uint32_t)c->x[1] & 0xff00ffffu) | (ROR32((uint32_t)c->x[12], 16) & 0xff0000u)) & 0xffffffu));
    c->x[1] = (uint32_t)(((uint32_t)c->x[1] & 0x0u) | ((((uint32_t)c->x[1] & 0xffffffu) | (ROR32((uint32_t)c->x[11], 8) & 0xff000000u)) & 0xffffffffu));
L_197feec:;
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    g_addsub_is(c, 0x2d5fu);
    if (COND_HI(c)) { goto L_197ff08; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[21] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x23e8u);
    goto L_197ff2c;
L_197ff08:;
    g_ld64_u(c, 0x92au);
    g_ld64_u(c, 0x1529u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x2108u);
    g_ld8_u(c, 0x135u);
    g_ld8_u(c, 0x529u);
    g_st64_u(c, 0xfe8u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | ((((uint32_t)c->x[21] & 0xffff00ffu) | (ROR32((uint32_t)c->x[9], 24) & 0xff00u)) & 0xffffu));
L_197ff2c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x197ff34ull; f_1944274(c);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x197ff40ull; f_19441e0(c);
    g_ld8_u(c, 0xc268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x4u);
    g_st64_u(c, 0xe7fu);
    g_st64_u(c, 0x167fu);
    g_ldst_s(c, 0x31067fu);
    c->x[3] = (uint64_t)(0xffffffffffffffffull);
    g_mov64(c, 0x260u);
    g_st8_u(c, 0xc268u);
    g_ldp64_d(c, 0x57d09u);
    g_ld64_u(c, 0x152au);
    g_ldp64_d(c, 0x5252bu);
    c->x[10] = (uint64_t)(c->x[11] + c->x[10]);
    c->x[1] = (uint64_t)(c->x[10] + c->x[8]);
    c->x[2] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[30] = 0x197ff7cull; f_18470cc(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x197ff84ull; f_184c038(c);
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_197ff98(Cpu *c) {
    FN_ENTER(0x197ff98ull);
L_197ff98:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x293u);
    g_ldst_s(c, 0x48de68u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x197ffc8u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x197ffd0ull; f_183dd8c(c);
    g_ldst_s(c, 0x1c81e75u);
    g_addi64(c, 0x30677u);
    g_addsub_rs(c, 0x1debfu);
    if (COND_EQ(c)) { goto L_198011c; }
    g_ld64_r(c, 24, 0x25fe840u);
    goto L_198001c;
L_197ffec:;
    g_mov64(c, 0x2a8u);
    g_ldst_s(c, 0x10dd19u);
    g_ld64_u(c, 0x329u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_EQ(c)) { goto L_1980110; }
L_1980000:;
    g_ld64_u(c, 0x109u);
    g_mov64(c, 0x128u);
    g_ldst_s(c, 0x10dd19u);
    g_ld64_u(c, 0x32au);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1980000; }
    goto L_1980110;
L_198001c:;
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0x9aa9u);
    c->x[9] = (uint64_t)(c->x[8] - c->x[9]);
    g_ld32_u(c, 0x30au);
    g_ld64_u(c, 0x6a8u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_LE(c)) { goto L_1980050; }
    g_mov64(c, 0x109u);
    if (c->x[8] == 0) { goto L_1980064; }
L_1980040:;
    g_mov64(c, 0x139u);
    g_ld64_u(c, 0x329u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1980040; }
    goto L_1980090;
L_1980050:;
    if (c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_197ffec; }
L_1980054:;
    g_mov64(c, 0x119u);
    g_ld64_u(c, 0x328u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1980054; }
    goto L_1980110;
L_1980064:;
    g_mov64(c, 0x2a9u);
    g_ldst_s(c, 0x10dd39u);
    g_ld64_u(c, 0x32au);
    g_addsub_rs(c, 0x1d55fu);
    if (COND_EQ(c)) { goto L_19800a4; }
L_1980078:;
    g_ld64_u(c, 0x12au);
    g_mov64(c, 0x149u);
    g_ldst_s(c, 0x10dd39u);
    g_ld64_u(c, 0x32bu);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1980078; }
L_1980090:;
    if (c->x[8] == 0) { goto L_19800a4; }
L_1980094:;
    g_mov64(c, 0x109u);
    g_ld64_u(c, 0x128u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1980094; }
    goto L_19800d0;
L_19800a4:;
    g_mov64(c, 0x2a8u);
    g_ldst_s(c, 0x10dd09u);
    g_ld64_u(c, 0x12au);
    g_addsub_rs(c, 0x1d55fu);
    if (COND_EQ(c)) { goto L_19800d0; }
L_19800b8:;
    g_ld64_u(c, 0x10au);
    g_mov64(c, 0x148u);
    g_ldst_s(c, 0x10dd09u);
    g_ld64_u(c, 0x12bu);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_19800b8; }
L_19800d0:;
    g_ld64_u(c, 0xa88u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_NE(c)) { goto L_19800e0; }
    g_st64_u(c, 0xa89u);
L_19800e0:;
    g_ldp64_d(c, 0x75100u);
    g_addi64(c, 0x1508u);
    g_mov64(c, 0x2a1u);
    g_st64_u(c, 0x1288u);
    c->x[30] = 0x19800f4ull; f_119c028(c);
    g_addi64(c, 0xa82a0u);
    g_addi64(c, 0x202b6u);
    c->x[30] = 0x1980100ull; f_194429c(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1980108ull; f_194429c(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1980110ull; f_183e58c(c);
L_1980110:;
    g_addsub_rs(c, 0x1df3fu);
    g_mov64(c, 0x335u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_198001c; }
L_198011c:;
    g_ld64_u(c, 0x1695u);
    g_addi64(c, 0x30296u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_EQ(c)) { goto L_198025c; }
    g_ld64_r(c, 23, 0x25fe840u);
    goto L_1980168;
L_1980138:;
    g_mov64(c, 0x2a8u);
    g_ldst_s(c, 0x10dd18u);
    g_ld64_u(c, 0x309u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_EQ(c)) { goto L_1980250; }
L_198014c:;
    g_ld64_u(c, 0x109u);
    g_mov64(c, 0x128u);
    g_ldst_s(c, 0x10dd18u);
    g_ld64_u(c, 0x30au);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_198014c; }
    goto L_1980250;
L_1980168:;
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0x56a9u);
    c->x[9] = (uint64_t)(c->x[8] - c->x[9]);
    g_ld32_u(c, 0x2eau);
    g_ld64_u(c, 0x6a8u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_LE(c)) { goto L_198019c; }
    g_mov64(c, 0x109u);
    if (c->x[8] == 0) { goto L_19801b0; }
L_198018c:;
    g_mov64(c, 0x138u);
    g_ld64_u(c, 0x309u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_198018c; }
    goto L_19801dc;
L_198019c:;
    if (c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_1980138; }
L_19801a0:;
    g_mov64(c, 0x118u);
    g_ld64_u(c, 0x308u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_19801a0; }
    goto L_1980250;
L_19801b0:;
    g_mov64(c, 0x2a9u);
    g_ldst_s(c, 0x10dd38u);
    g_ld64_u(c, 0x30au);
    g_addsub_rs(c, 0x1d55fu);
    if (COND_EQ(c)) { goto L_19801f0; }
L_19801c4:;
    g_ld64_u(c, 0x12au);
    g_mov64(c, 0x149u);
    g_ldst_s(c, 0x10dd38u);
    g_ld64_u(c, 0x30bu);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_19801c4; }
L_19801dc:;
    if (c->x[8] == 0) { goto L_19801f0; }
L_19801e0:;
    g_mov64(c, 0x109u);
    g_ld64_u(c, 0x128u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_19801e0; }
    goto L_198021c;
L_19801f0:;
    g_mov64(c, 0x2a8u);
    g_ldst_s(c, 0x10dd09u);
    g_ld64_u(c, 0x12au);
    g_addsub_rs(c, 0x1d55fu);
    if (COND_EQ(c)) { goto L_198021c; }
L_1980204:;
    g_ld64_u(c, 0x10au);
    g_mov64(c, 0x148u);
    g_ldst_s(c, 0x10dd09u);
    g_ld64_u(c, 0x12bu);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1980204; }
L_198021c:;
    g_ld64_u(c, 0x1688u);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_NE(c)) { goto L_198022c; }
    g_st64_u(c, 0x1689u);
L_198022c:;
    g_ldp64_d(c, 0xd5100u);
    g_addi64(c, 0x1508u);
    g_mov64(c, 0x2a1u);
    g_st64_u(c, 0x1e88u);
    c->x[30] = 0x1980240ull; f_119c028(c);
    g_addi64(c, 0x202a0u);
    c->x[30] = 0x1980248ull; f_194429c(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1980250ull; f_183e58c(c);
L_1980250:;
    g_addsub_rs(c, 0x1db1fu);
    g_mov64(c, 0x315u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1980168; }
L_198025c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x198026cu);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_1980284(Cpu *c) {
    FN_ENTER(0x1980284ull);
L_1980284:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 20, 0x25fe830u);
    g_ld32_u(c, 0x288u);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[8] == 0) { goto L_19802e0; }
    if (c->x[1] == 0) { goto L_19802b4; }
    g_ld64_u(c, 0x29u);
    goto L_19802c4;
L_19802b4:;
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x19802bcull; f_183dd8c(c);
    g_ld64_u(c, 0x7e9u);
    g_ld32_u(c, 0x288u);
L_19802c4:;
    g_ld64_u(c, 0x226au);
    c->x[10] = (uint64_t)(c->x[9] - c->x[10]);
    (void)(subs64(c, c->x[10], (uint64_t)((uint64_t)(uint32_t)c->x[8])));
    if (COND_LE(c)) { goto L_19802e0; }
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x2269u);
    c->x[30] = 0x19802e0ull; f_197ff98(c);
L_19802e0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_19802f0(Cpu *c) {
    FN_ENTER(0x19802f0ull);
L_19802f0:;
    g_addi64(c, 0xd07ffu);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x8113u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    c->x[30] = 0x1980320ull; f_1943f60(c);
    g_st64_u(c, 0x7f6u);
    g_addi64(c, 0x82c8u);
    c->x[10] = (uint64_t)(lda32(c, c->x[8]));
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_198034c; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1980350; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_1980354;
L_198034c:;
    c->excl_addr = ~0ull;
L_1980350:;
    c->x[10] = (uint32_t)(0u | 0u);
L_1980354:;
    if (((c->x[10] >> 0) & 1) != 0) { goto L_1980388; }
L_1980358:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_1980378; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_198037c; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1980380;
L_1980378:;
    c->excl_addr = ~0ull;
L_198037c:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1980380:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_1980358; }
L_1980388:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1980394ull; f_1943ff4(c);
    g_addi64(c, 0x3e8u);
    c->x[30] = 0x198039cull; f_183dd8c(c);
    g_ld64_u(c, 0x1a88u);
    g_ld64_u(c, 0x3e9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_19803b4; }
    g_mov64(c, 0x128u);
    g_st64_u(c, 0x1a89u);
L_19803b4:;
    g_addi64(c, 0x8280u);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x287a2u);
    g_ldst_s(c, 0x1d80fa8u);
    c->x[30] = 0x19803c8ull; f_1985a2c(c);
    g_ld64_u(c, 0x1688u);
    g_ld32_u(c, 0x1908u);
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { goto L_19803fc; }
    g_ld64_u(c, 0x7e0u);
    g_ld64_u(c, 0xc09u);
    c->x[10] = (uint32_t)(0x1f40u);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    c->x[8] = (uint64_t)(udiv64(c->x[9], c->x[8]));
    g_ld64_u(c, 0x1a89u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_st64_u(c, 0x1a88u);
    goto L_1980400;
L_19803fc:;
    g_ld64_u(c, 0x7e0u);
L_1980400:;
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_1980428; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_198042c; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1980430;
L_1980428:;
    c->excl_addr = ~0ull;
L_198042c:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1980430:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_1980464; }
L_1980434:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_1980454; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_1980458; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_198045c;
L_1980454:;
    c->excl_addr = ~0ull;
L_1980458:;
    c->x[12] = (uint32_t)(0u | 0u);
L_198045c:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_1980434; }
L_1980464:;
    if ((uint32_t)c->x[9] != 0) { goto L_1980484; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_1980484; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1980484u);
L_1980484:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x198048cull; f_194429c(c);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_19804a0(Cpu *c) {
    FN_ENTER(0x19804a0ull);
L_19804a0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1668u);
    g_ld64_u(c, 0x49u);
    g_mov64(c, 0x34u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_19804d0; }
    g_mov64(c, 0x128u);
    g_st64_u(c, 0x1669u);
L_19804d0:;
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_st64_u(c, 0x7e8u);
    c->x[30] = 0x19804e4ull; f_1985a2c(c);
    g_ld64_u(c, 0x1268u);
    g_ld32_u(c, 0x1908u);
    g_addsub_is(c, 0x211fu);
    if (COND_EQ(c)) { goto L_1980514; }
    g_ld64_u(c, 0x289u);
    g_ld64_u(c, 0xd29u);
    c->x[10] = (uint32_t)(0x1f40u);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    c->x[8] = (uint64_t)(udiv64(c->x[9], c->x[8]));
    g_ld64_u(c, 0x1669u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_st64_u(c, 0x1668u);
L_1980514:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1980524(Cpu *c) {
    FN_ENTER(0x1980524ull);
L_1980524:;
    g_addi64(c, 0x1a07ffu);
    g_st64_u(c, 0xa3fcu);
    g_stp64_d(c, 0x557f3au);
    g_stp64_d(c, 0x597ef8u);
    g_stp64_d(c, 0x5d7eb6u);
    g_stp64_d(c, 0x617e74u);
    g_stp64_d(c, 0x657fddu);
    g_addi64(c, 0x1903fdu);
    g_mov64(c, 0x16u);
    g_addi64(c, 0xb83e0u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x1980558ull; f_1943f60(c);
    g_ldst_s(c, 0x8dec8u);
    g_ld64_u(c, 0xd15u);
    g_addi64(c, 0x487a8u);
    c->x[30] = 0x1980568ull; f_183dd8c(c);
    g_addi64(c, 0x487a1u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 21, 0x1980574u);
    g_addi64(c, 0x302d5u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1980724; }
    g_addi64(c, 0x283e8u);
    g_addi64(c, 0x8117u);
    c->x[24] = (uint32_t)(0u | 0x1u);
L_1980588:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1119u);
    g_addi64(c, 0x203e8u);
    c->x[30] = 0x1980598ull; f_183dd8c(c);
    g_addi64(c, 0x283e8u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 25, 0x19805a8u);
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x19805b0ull; f_183dd8c(c);
    g_addi64(c, 0x283e1u);
    g_addi64(c, 0x183e2u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x19805c0ull; f_1980850(c);
    g_ld64_u(c, 0x17e0u);
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_19805ec; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_19805f0; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_19805f4;
L_19805ec:;
    c->excl_addr = ~0ull;
L_19805f0:;
    c->x[11] = (uint32_t)(0u | 0u);
L_19805f4:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_1980628; }
L_19805f8:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_1980618; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_198061c; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_1980620;
L_1980618:;
    c->excl_addr = ~0ull;
L_198061c:;
    c->x[12] = (uint32_t)(0u | 0u);
L_1980620:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_19805f8; }
L_1980628:;
    if ((uint32_t)c->x[9] != 0) { goto L_1980644; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_1980644; }
    g_ld64_u(c, 0x8u);
    g_st8_u(c, 0x3018u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1980644u);
L_1980644:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x198064cull; f_194429c(c);
    g_ld64_u(c, 0x2c8u);
    g_ldp64_d(c, 0x92359u);
    g_addi64(c, 0x103e8u);
    c->x[30] = 0x198065cull; f_183dd8c(c);
    g_addi64(c, 0x283e8u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 25, 0x198066cu);
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 26, 0x1980678u);
    g_ld64_u(c, 0x17e0u);
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_19806a4; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_19806a8; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_19806ac;
L_19806a4:;
    c->excl_addr = ~0ull;
L_19806a8:;
    c->x[11] = (uint32_t)(0u | 0u);
L_19806ac:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_19806e0; }
L_19806b0:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_19806d0; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_19806d4; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_19806d8;
L_19806d0:;
    c->excl_addr = ~0ull;
L_19806d4:;
    c->x[12] = (uint32_t)(0u | 0u);
L_19806d8:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_19806b0; }
L_19806e0:;
    if ((uint32_t)c->x[9] != 0) { goto L_19806fc; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_19806fc; }
    g_ld64_u(c, 0x8u);
    g_st8_u(c, 0x3018u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x19806fcu);
L_19806fc:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1980704ull; f_194429c(c);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0xd19u);
    g_addi64(c, 0x487a8u);
    c->x[30] = 0x1980714ull; f_183dd8c(c);
    g_addi64(c, 0x487a1u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 25, 0x1980720u);
    if (((c->x[0] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_1980588; }
L_1980724:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xd16u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x1980734ull; f_183dd8c(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 22, 0x1980740u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_19807b0; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1116u);
    g_addi64(c, 0x3e8u);
    c->x[30] = 0x1980754ull; f_183dd8c(c);
    g_addi64(c, 0x283e8u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 22, 0x1980764u);
    if (c->x[20] == 0) { goto L_1980770; }
    g_ld64_u(c, 0x17e8u);
    g_st64_u(c, 0x288u);
L_1980770:;
    if (c->x[19] == 0) { goto L_1980784; }
    g_addi64(c, 0x283e8u);
    g_addi64(c, 0x8101u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1980784ull; f_1943ff4(c);
L_1980784:;
    g_ld64_u(c, 0x17e0u);
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_19807b8; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_19807bc; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_19807c0;
L_19807b0:;
    c->x[19] = (uint32_t)(0u | 0u);
    goto L_1980824;
L_19807b8:;
    c->excl_addr = ~0ull;
L_19807bc:;
    c->x[11] = (uint32_t)(0u | 0u);
L_19807c0:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_19807f4; }
L_19807c4:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_19807e4; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_19807e8; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_19807ec;
L_19807e4:;
    c->excl_addr = ~0ull;
L_19807e8:;
    c->x[12] = (uint32_t)(0u | 0u);
L_19807ec:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_19807c4; }
L_19807f4:;
    if ((uint32_t)c->x[9] != 0) { goto L_1980814; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_1980814; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1980814u);
L_1980814:;
    g_addi64(c, 0x283e8u);
    g_addi64(c, 0x8100u);
    c->x[30] = 0x1980820ull; f_194429c(c);
    c->x[19] = (uint32_t)(0u | 0x1u);
L_1980824:;
    g_addi64(c, 0xb83e0u);
    c->x[30] = 0x198082cull; f_194429c(c);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x657fddu);
    g_ldp64_d(c, 0x617e74u);
    g_ld64_u(c, 0xa3fcu);
    g_ldp64_d(c, 0x5d7eb6u);
    g_ldp64_d(c, 0x597ef8u);
    g_ldp64_d(c, 0x557f3au);
    g_addi64(c, 0x1a03ffu);
    return;
}
void f_1980850(Cpu *c) {
    FN_ENTER(0x1980850ull);
L_1980850:;
    g_addi64(c, 0x407ffu);
    v_st_u(c, 0x4fe8u);
    g_st64_u(c, 0xff5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x1288u);
    v_ld_u(c, 0x12908u);
    fp_imm_s(c, 0, 0x3f800000u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x1980884ull; f_184028c(c);
    fp_cmp_p(c, 0x100u);
    if (COND_LT(c)) { goto L_19808f0; }
    g_ld64_u(c, 0x1289u);
    g_ldp32_d(c, 0xf2408u);
    g_ld64_u(c, 0x2a9u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    c->x[11] = (uint64_t)(0ull - c->x[8]);
    c->x[10] = (uint64_t)(c->x[9] + c->x[8]);
    c->x[9] = (uint64_t)(c->x[9] - c->x[11]);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x80000000u));
    if ((uint32_t)c->x[0] == 0) { goto L_19808d8; }
    g_csel(c, 0x82555u);
    c->x[30] = 0x19808b8ull; f_1840018(c);
    c->x[9] = (uint32_t)(0u - (uint32_t)c->x[0]);
    c->x[8] = (uint64_t)(c->x[21] + (uint64_t)(int64_t)(int32_t)c->x[0]);
    c->x[9] = (uint64_t)(c->x[21] - (uint64_t)(int64_t)(int32_t)c->x[9]);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x80000000u));
    g_csel(c, 0x82508u);
    g_st64_u(c, 0x7e8u);
    g_addi64(c, 0x83e2u);
    goto L_19808e4;
L_19808d8:;
    g_csel(c, 0x82548u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x3e2u);
L_19808e4:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x19808f0ull; f_1985a2c(c);
L_19808f0:;
    v_ld_u(c, 0x4fe8u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xff5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1980908(Cpu *c) {
    FN_ENTER(0x1980908ull);
L_1980908:;
    return;
}
void f_198090c(Cpu *c) {
    FN_ENTER(0x198090cull);
L_198090c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fe000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1b108u);
    g_ld64_u(c, 0x9a60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_19809b8; }
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_198095c; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1980960; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1980964;
L_198095c:;
    c->excl_addr = ~0ull;
L_1980960:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1980964:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_1980998; }
L_1980968:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_1980988; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_198098c; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_1980990;
L_1980988:;
    c->excl_addr = ~0ull;
L_198098c:;
    c->x[12] = (uint32_t)(0u | 0u);
L_1980990:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_1980968; }
L_1980998:;
    if ((uint32_t)c->x[9] != 0) { goto L_19809b8; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_19809b8; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x19809b8u);
L_19809b8:;
    g_ld64_r(c, 0, 0x25fe378u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x19809c8ull; f_183e694(c);
    g_addi64(c, 0x138260u);
    c->x[30] = 0x19809d0ull; f_194429c(c);
    g_ld64_r(c, 8, 0x25fbee0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_19809f0(Cpu *c) {
    FN_ENTER(0x19809f0ull);
L_19809f0:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x25fbee0u);
    g_mov64(c, 0x13u);
    c->x[23] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint64_t)(0x25fe000ull);
    g_addi64(c, 0x138260u);
    g_addi64(c, 0x10116u);
    g_addi64(c, 0x8268u);
    g_st64_u(c, 0x276u);
    stl32(c, c->x[8], c->x[23]);
    g_st8_u(c, 0x327fu);
    g_ld64_r(c, 8, 0x25fe360u);
    g_stp64_d(c, 0x54fffu);
    g_stp64_d(c, 0x94fffu);
    g_st8_u(c, 0x1027fu);
    g_stp64_d(c, 0xd4fffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_st16_u(c, 0x867fu);
    g_st16_u(c, 0x8a7fu);
    g_st64_u(c, 0x2e7fu);
    c->x[8] = (uint64_t)(0x25fe000ull);
    g_st16_u(c, 0xc27fu);
    g_ld64_u(c, 0x1a908u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3668u);
    g_st16_u(c, 0xe27fu);
    g_st64_u(c, 0x3e68u);
    g_st16_u(c, 0x1027fu);
    g_st64_u(c, 0x4e7fu);
    c->x[8] = (uint64_t)(0x25fe000ull);
    g_st16_u(c, 0x1427fu);
    g_st16_u(c, 0x1467fu);
    g_st8_u(c, 0x3027fu);
    g_st16_u(c, 0x1867fu);
    g_st16_u(c, 0x18a7fu);
    g_ld64_u(c, 0x1b508u);
    g_addi64(c, 0x10108u);
    g_st32_u(c, 0xca7fu);
    g_ld64_u(c, 0x1b929u);
    g_addi64(c, 0x10129u);
    g_st8_u(c, 0x4a27fu);
    g_st64_u(c, 0x9a7fu);
    g_stp64_d(c, 0x394fe9u);
    g_stp64_d(c, 0x354fe8u);
    c->x[30] = 0x1980ac0ull; f_1943f60(c);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_stp64_d(c, 0x714fffu);
    g_st64_u(c, 0xea7fu);
    c->x[0] = (uint64_t)(0x25fe000ull);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1da68u);
    g_ld64_u(c, 0x1bc00u);
    c->x[30] = 0x1980ae0ull; f_183e5dc(c);
    g_ld64_r(c, 8, 0x25fe848u);
    g_addi64(c, 0x10108u);
    c->x[0] = (uint32_t)(0u | 0x38u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1980af8ull; f_183c6d4(c);
    g_mov64(c, 0x14u);
    c->x[21] = (uint64_t)(0ull | 0ull);
    if (c->x[20] == 0) { goto L_1980b3c; }
    g_addi64(c, 0x8288u);
    g_st64_u(c, 0x296u);
    stl32(c, c->x[8], c->x[23]);
    g_ld64_r(c, 8, 0x25fbfa0u);
    g_st8_u(c, 0x329fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    c->x[30] = 0x1980b28ull; f_184b52c(c);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x280u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1980b38ull; f_184b538(c);
    g_mov64(c, 0x295u);
L_1980b3c:;
    g_ld64_u(c, 0x9a60u);
    if (c->x[0] == 0) { goto L_1980bc8; }
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_1980b6c; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1980b70; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1980b74;
L_1980b6c:;
    c->excl_addr = ~0ull;
L_1980b70:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1980b74:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_1980ba8; }
L_1980b78:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_1980b98; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_1980b9c; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_1980ba0;
L_1980b98:;
    c->excl_addr = ~0ull;
L_1980b9c:;
    c->x[12] = (uint32_t)(0u | 0u);
L_1980ba0:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_1980b78; }
L_1980ba8:;
    if ((uint32_t)c->x[9] != 0) { goto L_1980bc8; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_1980bc8; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1980bc8u);
L_1980bc8:;
    g_st64_u(c, 0x9a75u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_1980be0(Cpu *c) {
    FN_ENTER(0x1980be0ull);
L_1980be0:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x25fbee0u);
    g_mov64(c, 0x13u);
    c->x[23] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint64_t)(0x25fe000ull);
    g_addi64(c, 0x138260u);
    g_addi64(c, 0x10118u);
    g_addi64(c, 0x8268u);
    g_st64_u(c, 0x278u);
    stl32(c, c->x[8], c->x[23]);
    g_st8_u(c, 0x327fu);
    g_ld64_r(c, 8, 0x25fe360u);
    g_stp64_d(c, 0x54fffu);
    g_stp64_d(c, 0x94fffu);
    g_st8_u(c, 0x1027fu);
    g_stp64_d(c, 0xd4fffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_st16_u(c, 0x867fu);
    g_st16_u(c, 0x8a7fu);
    g_st64_u(c, 0x2e7fu);
    c->x[8] = (uint64_t)(0x25fe000ull);
    g_mov64(c, 0x34u);
    g_st16_u(c, 0xc27fu);
    g_ld64_u(c, 0x1a908u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3668u);
    g_st16_u(c, 0xe27fu);
    g_st64_u(c, 0x3e68u);
    g_st16_u(c, 0x1027fu);
    g_st64_u(c, 0x4e7fu);
    c->x[8] = (uint64_t)(0x25fe000ull);
    g_st16_u(c, 0x1427fu);
    g_st16_u(c, 0x1467fu);
    g_st8_u(c, 0x3027fu);
    g_st16_u(c, 0x1867fu);
    g_st16_u(c, 0x18a7fu);
    g_ld64_u(c, 0x1b508u);
    g_addi64(c, 0x10108u);
    g_st32_u(c, 0xca7fu);
    g_ld64_u(c, 0x1b929u);
    g_addi64(c, 0x10129u);
    g_st8_u(c, 0x4a27fu);
    g_st64_u(c, 0x9a7fu);
    g_stp64_d(c, 0x394fe9u);
    g_stp64_d(c, 0x354fe8u);
    c->x[30] = 0x1980cb4ull; f_1943f60(c);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_stp64_d(c, 0x714fffu);
    g_st64_u(c, 0xea7fu);
    c->x[0] = (uint64_t)(0x25fe000ull);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1da68u);
    g_ld64_u(c, 0x1bc00u);
    c->x[30] = 0x1980cd4ull; f_183e5dc(c);
    g_ld64_r(c, 8, 0x25fe850u);
    g_addi64(c, 0x10108u);
    c->x[0] = (uint32_t)(0u | 0x38u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1980cf0ull; f_1841184(c);
    g_mov64(c, 0x15u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    if (c->x[21] == 0) { goto L_1980d40; }
    g_addi64(c, 0x82a8u);
    g_st64_u(c, 0x2b8u);
    stl32(c, c->x[8], c->x[23]);
    g_ld64_r(c, 8, 0x25fbfa0u);
    g_st8_u(c, 0x32bfu);
    g_addi64(c, 0x10108u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_st64_u(c, 0x2a8u);
    c->x[30] = 0x1980d2cull; f_184b538(c);
    g_ld64_r(c, 8, 0x25fe570u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x2b6u);
    g_st64_u(c, 0x2a8u);
L_1980d40:;
    g_ld64_u(c, 0x9a60u);
    if (c->x[0] == 0) { goto L_1980dcc; }
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_1980d70; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1980d74; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1980d78;
L_1980d70:;
    c->excl_addr = ~0ull;
L_1980d74:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1980d78:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_1980dac; }
L_1980d7c:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_1980d9c; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_1980da0; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_1980da4;
L_1980d9c:;
    c->excl_addr = ~0ull;
L_1980da0:;
    c->x[12] = (uint32_t)(0u | 0u);
L_1980da4:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_1980d7c; }
L_1980dac:;
    if ((uint32_t)c->x[9] != 0) { goto L_1980dcc; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_1980dcc; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1980dccu);
L_1980dcc:;
    g_st64_u(c, 0x9a76u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_1980de4(Cpu *c) {
    FN_ENTER(0x1980de4ull);
L_1980de4:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_r(c, 8, 0x25fbee0u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8269u);
    g_addi64(c, 0x138260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    stl32(c, c->x[9], c->x[8]);
    g_st8_u(c, 0x327fu);
    g_ld64_r(c, 8, 0x25fe360u);
    g_stp64_d(c, 0x54fffu);
    g_st8_u(c, 0x1027fu);
    g_stp64_d(c, 0x94fffu);
    g_st16_u(c, 0x867fu);
    g_stp64_d(c, 0xd4fffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_st16_u(c, 0x8a7fu);
    g_st64_u(c, 0x2e7fu);
    g_st16_u(c, 0xc27fu);
    g_ld64_r(c, 8, 0x25fe350u);
    g_st16_u(c, 0xe27fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3668u);
    g_st64_u(c, 0x3e68u);
    g_st16_u(c, 0x1027fu);
    g_st64_u(c, 0x4e7fu);
    g_st16_u(c, 0x1427fu);
    c->x[8] = (uint64_t)(0x25fe000ull);
    c->x[9] = (uint64_t)(0x25fe000ull);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[5]);
    g_mov64(c, 0x94u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x37u);
    g_st16_u(c, 0x1467fu);
    g_st8_u(c, 0x3027fu);
    g_st16_u(c, 0x1867fu);
    g_st16_u(c, 0x18a7fu);
    g_ld64_u(c, 0x1b508u);
    g_addi64(c, 0x10108u);
    g_st32_u(c, 0xca7fu);
    g_ld64_u(c, 0x1b929u);
    g_addi64(c, 0x10129u);
    g_st8_u(c, 0x4a27fu);
    g_st64_u(c, 0x9a7fu);
    g_stp64_d(c, 0x394fe9u);
    g_stp64_d(c, 0x354fe8u);
    c->x[30] = 0x1980ed0ull; f_1943f60(c);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_stp64_d(c, 0x714fffu);
    g_st64_u(c, 0xea7fu);
    c->x[0] = (uint64_t)(0x25fe000ull);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1da68u);
    g_ld64_u(c, 0x1bc00u);
    c->x[30] = 0x1980ef0ull; f_183e5dc(c);
    g_ld64_r(c, 8, 0x25fe788u);
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_st64_u(c, 0x10e7fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_st64_u(c, 0xfe7fu);
    if (((c->x[25] >> 6) & 1) == 0) { goto L_1980fbc; }
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1980f18ull; f_183c6d4(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_1980fbc; }
    g_ld64_r(c, 8, 0x25fe388u);
    g_st32_u(c, 0xabfu);
    g_stp64_d(c, 0x557ffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x2a8u);
    g_st64_u(c, 0x12bfu);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[27] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xef7bu);
    g_addi64(c, 0x2837au);
    if ((uint32_t)c->x[8] == 0) { goto L_1980f8c; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1980f68ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1980f8c; }
    g_ld64_u(c, 0x4b6au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1980f9c; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x2011au);
L_1980f8c:;
    g_ld64_u(c, 0x348u);
    if (c->x[8] == 0) { goto L_1980fb8; }
    g_ld64_u(c, 0x908u);
    goto L_1980fb8;
L_1980f9c:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1980fb4ull; f_183dde0(c);
    c->x[8] = (uint64_t)(0ull | 0ull);
L_1980fb8:;
    g_st64_u(c, 0x16a8u);
L_1980fbc:;
    g_ld16_u(c, 0xc268u);
    c->x[9] = (uint32_t)((uint32_t)c->x[25] & 0xfff0u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xfffffff0u) | ((((uint32_t)c->x[9] & 0xfffffff0u) | ((uint32_t)c->x[24] & 0xfu)) & 0xfu));
    c->x[8] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    g_st32_u(c, 0x1f27fu);
    g_st64_u(c, 0x10e7fu);
    g_st64_u(c, 0xfe7fu);
    g_st64_u(c, 0xf677u);
    g_st32_u(c, 0x22276u);
    g_st16_u(c, 0xc268u);
    if (c->x[20] == 0) { goto L_19810dc; }
    g_addi64(c, 0x8288u);
    c->x[10] = (uint64_t)(lda32(c, c->x[8]));
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_1981010; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1981014; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_1981018;
L_1981010:;
    c->excl_addr = ~0ull;
L_1981014:;
    c->x[10] = (uint32_t)(0u | 0u);
L_1981018:;
    if (((c->x[10] >> 0) & 1) != 0) { goto L_198104c; }
L_198101c:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_198103c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1981040; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1981044;
L_198103c:;
    c->excl_addr = ~0ull;
L_1981040:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1981044:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_198101c; }
L_198104c:;
    g_ld64_u(c, 0x9a60u);
    if (c->x[0] == 0) { goto L_19810d8; }
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_198107c; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1981080; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1981084;
L_198107c:;
    c->excl_addr = ~0ull;
L_1981080:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1981084:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_19810b8; }
L_1981088:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_19810a8; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_19810ac; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_19810b0;
L_19810a8:;
    c->excl_addr = ~0ull;
L_19810ac:;
    c->x[12] = (uint32_t)(0u | 0u);
L_19810b0:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_1981088; }
L_19810b8:;
    if ((uint32_t)c->x[9] != 0) { goto L_19810d8; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_19810d8; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x19810d8u);
L_19810d8:;
    g_st64_u(c, 0x9a74u);
L_19810dc:;
    g_st64_u(c, 0xf275u);
    g_st16_u(c, 0x4027fu);
    g_st64_u(c, 0x1067fu);
    g_st32_u(c, 0x2127fu);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    return;
}
void f_1981108(Cpu *c) {
    FN_ENTER(0x1981108ull);
L_1981108:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fe000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3c508u);
    g_ld64_u(c, 0xf260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1981140; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x198113cu);
    g_st64_u(c, 0xf27fu);
L_1981140:;
    g_ld64_r(c, 8, 0x25fe360u);
    g_ld64_u(c, 0x9a60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_19811dc; }
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_1981180; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1981184; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1981188;
L_1981180:;
    c->excl_addr = ~0ull;
L_1981184:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1981188:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_19811bc; }
L_198118c:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_19811ac; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_19811b0; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_19811b4;
L_19811ac:;
    c->excl_addr = ~0ull;
L_19811b0:;
    c->x[12] = (uint32_t)(0u | 0u);
L_19811b4:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_198118c; }
L_19811bc:;
    if ((uint32_t)c->x[9] != 0) { goto L_19811dc; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_19811dc; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x19811dcu);
L_19811dc:;
    g_ld64_r(c, 0, 0x25fe378u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x19811ecull; f_183e694(c);
    g_addi64(c, 0x138260u);
    c->x[30] = 0x19811f4ull; f_194429c(c);
    g_ld64_r(c, 8, 0x25fbee0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_1981214(Cpu *c) {
    FN_ENTER(0x1981214ull);
L_1981214:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld16_u(c, 0xc268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfu);
    g_addsub_is(c, 0xe91fu);
    if (COND_NE(c)) { goto L_1981244; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_19813d0;
L_1981244:;
    g_ld8_u(c, 0x80268u);
    if ((uint32_t)c->x[8] == 0) { goto L_1981254; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_19813d0;
L_1981254:;
    c->x[20] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x10a76u);
    g_ld64_u(c, 0xea94u);
    g_ld8_u(c, 0x288u);
    if ((uint32_t)c->x[8] == 0) { goto L_19812a0; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1981278ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_19812a0; }
    g_ld64_r(c, 10, 0x25fc348u);
    c->x[9] = (uint32_t)(0x2a8u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[22] * c->x[9]);
    c->x[10] = (uint32_t)(0x148u);
    g_ld64_u(c, 0x929u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8] * c->x[10]);
    goto L_19812b4;
L_19812a0:;
    g_ld64_r(c, 8, 0x25fc348u);
    c->x[9] = (uint32_t)(0x2a8u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[22] * c->x[9]);
    g_addi64(c, 0x18108u);
L_19812b4:;
    g_ld8_u(c, 0x10108u);
    if ((uint32_t)c->x[8] == 0) { goto L_1981300; }
    g_ld64_u(c, 0xe675u);
    g_ld8_u(c, 0x288u);
    if ((uint32_t)c->x[8] == 0) { goto L_1981308; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x19812d8ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1981308; }
    g_ld64_r(c, 10, 0x25fc348u);
    c->x[9] = (uint32_t)(0x2a8u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[22] * c->x[9]);
    c->x[10] = (uint32_t)(0x148u);
    g_ld64_u(c, 0x929u);
    c->x[22] = (uint64_t)(c->x[9] + c->x[8] * c->x[10]);
    goto L_198131c;
L_1981300:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_19813d0;
L_1981308:;
    g_ld64_r(c, 8, 0x25fc348u);
    c->x[9] = (uint32_t)(0x2a8u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[22] * c->x[9]);
    g_addi64(c, 0x18116u);
L_198131c:;
    c->x[23] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x288u);
    g_ld64_u(c, 0xeef7u);
    g_addi64(c, 0x382d3u);
    g_addi64(c, 0x282f4u);
    if ((uint32_t)c->x[8] == 0) { goto L_1981368; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1981344ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1981368; }
    g_ld64_u(c, 0x4aeau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1981380; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20114u);
L_1981368:;
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_1981398; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_1981398; }
    g_ld64_u(c, 0x914u);
    goto L_198139c;
L_1981380:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1981398ull; f_183dde0(c);
L_1981398:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_198139c:;
    g_ldst_s(c, 0x78de88u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x19813acu);
    g_mov64(c, 0x260u);
    c->x[30] = 0x19813b4ull; f_1962c7c(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_ld64_u(c, 0x26d3u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x19813c8u);
    g_addsub_rs(c, 0x1cebfu);
    g_csel(c, 0x247fe0u);
L_19813d0:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_19813e4(Cpu *c) {
    FN_ENTER(0x19813e4ull);
L_19813e4:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fe6b8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1269u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0xa68u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_198145c; }
    g_st64_u(c, 0x7e8u);
    g_addi64(c, 0x87a8u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x198142cull; f_196a90c(c);
    goto L_198144c;
L_1981430:;
    g_ld64_u(c, 0x269u);
    g_ld64_u(c, 0x1529u);
    g_st64_u(c, 0x7e8u);
    g_addi64(c, 0x87a8u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x198144cu);
L_198144c:;
    g_ldst_s(c, 0x1f81fa8u);
    g_ld64_u(c, 0x1269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1981430; }
L_198145c:;
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1981464ull; f_1845d68(c);
    g_ld64_r(c, 8, 0x25fe6c0u);
    g_ld64_u(c, 0xa6au);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x668u);
    g_ld64_u(c, 0x1268u);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_EQ(c)) { goto L_19814d8; }
    g_ld64_u(c, 0x1669u);
L_1981488:;
    g_ldp64_d(c, 0x5298bu);
    if (c->x[12] == 0) { goto L_1981494; }
    g_st64_u(c, 0x98bu);
L_1981494:;
    g_st64_u(c, 0xd5fu);
    if (c->x[11] == 0) { goto L_19814a0; }
    g_st64_u(c, 0xd6cu);
L_19814a0:;
    g_st64_u(c, 0x95fu);
    g_ld64_u(c, 0xa6du);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_NE(c)) { goto L_19814b4; }
    g_st64_u(c, 0xa6bu);
L_19814b4:;
    g_ld64_u(c, 0xe6du);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_NE(c)) { goto L_19814c4; }
    g_st64_u(c, 0xe6cu);
L_19814c4:;
    g_addsub_rs(c, 0x1a17fu);
    g_addi64(c, 0x1529u);
    g_mov64(c, 0x16au);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1981488; }
    g_st64_u(c, 0x1669u);
L_19814d8:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_19814e8(Cpu *c) {
    FN_ENTER(0x19814e8ull);
L_19814e8:;
    g_ld64_r(c, 8, 0x25fe6c0u);
    g_ld64_u(c, 0x40au);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0xc08u);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_EQ(c)) { goto L_198155c; }
    g_ld64_u(c, 0x1009u);
L_198150c:;
    g_ldp64_d(c, 0x5298bu);
    if (c->x[12] == 0) { goto L_1981518; }
    g_st64_u(c, 0x98bu);
L_1981518:;
    g_st64_u(c, 0xd5fu);
    if (c->x[11] == 0) { goto L_1981524; }
    g_st64_u(c, 0xd6cu);
L_1981524:;
    g_st64_u(c, 0x95fu);
    g_ld64_u(c, 0x40du);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_NE(c)) { goto L_1981538; }
    g_st64_u(c, 0x40bu);
L_1981538:;
    g_ld64_u(c, 0x80du);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_NE(c)) { goto L_1981548; }
    g_st64_u(c, 0x80cu);
L_1981548:;
    g_addsub_rs(c, 0x1a17fu);
    g_addi64(c, 0x1529u);
    g_mov64(c, 0x16au);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_198150c; }
    g_st64_u(c, 0x1009u);
L_198155c:;
    return;
}
void f_1981560(Cpu *c) {
    FN_ENTER(0x1981560ull);
L_1981560:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fe6b8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1269u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0xa68u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_19815d8; }
    g_st64_u(c, 0x7e8u);
    g_addi64(c, 0x87a8u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x19815a8ull; f_196a90c(c);
    goto L_19815c8;
L_19815ac:;
    g_ld64_u(c, 0x269u);
    g_ld64_u(c, 0x1529u);
    g_st64_u(c, 0x7e8u);
    g_addi64(c, 0x87a8u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x19815c8u);
L_19815c8:;
    g_ldst_s(c, 0x1f81fa8u);
    g_ld64_u(c, 0x1269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_19815ac; }
L_19815d8:;
    g_addi64(c, 0x30260u);
    c->x[30] = 0x19815e0ull; f_1845d68(c);
    g_ld64_r(c, 8, 0x25fe6c0u);
    g_ld64_u(c, 0xa6au);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x668u);
    g_ld64_u(c, 0x1268u);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_EQ(c)) { goto L_1981654; }
    g_ld64_u(c, 0x1669u);
L_1981604:;
    g_ldp64_d(c, 0x5298bu);
    if (c->x[12] == 0) { goto L_1981610; }
    g_st64_u(c, 0x98bu);
L_1981610:;
    g_st64_u(c, 0xd5fu);
    if (c->x[11] == 0) { goto L_198161c; }
    g_st64_u(c, 0xd6cu);
L_198161c:;
    g_st64_u(c, 0x95fu);
    g_ld64_u(c, 0xa6du);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_NE(c)) { goto L_1981630; }
    g_st64_u(c, 0xa6bu);
L_1981630:;
    g_ld64_u(c, 0xe6du);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_NE(c)) { goto L_1981640; }
    g_st64_u(c, 0xe6cu);
L_1981640:;
    g_addsub_rs(c, 0x1a17fu);
    g_addi64(c, 0x1529u);
    g_mov64(c, 0x16au);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1981604; }
    g_st64_u(c, 0x1669u);
L_1981654:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x198165cull; f_183c718(c);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_198166c(Cpu *c) {
    FN_ENTER(0x198166cull);
L_198166c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0xe68u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x15u);
    if (c->x[8] != 0) { goto L_1981760; }
    g_ld64_u(c, 0xa68u);
    if (c->x[8] != 0) { goto L_1981760; }
    g_ld64_u(c, 0xaa8u);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_EQ(c)) { goto L_1981760; }
    g_addi64(c, 0x8268u);
    c->x[10] = (uint64_t)(lda32(c, c->x[8]));
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_19816cc; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_19816d0; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_19816d4;
L_19816cc:;
    c->excl_addr = ~0ull;
L_19816d0:;
    c->x[10] = (uint32_t)(0u | 0u);
L_19816d4:;
    if (((c->x[10] >> 0) & 1) != 0) { goto L_1981708; }
L_19816d8:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_19816f8; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_19816fc; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1981700;
L_19816f8:;
    c->excl_addr = ~0ull;
L_19816fc:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1981700:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_19816d8; }
L_1981708:;
    g_addi64(c, 0x302a0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1981714ull; f_183e5dc(c);
    g_ld64_u(c, 0xaa8u);
    g_ld64_u(c, 0x12a9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1981738; }
    g_ld64_u(c, 0xea8u);
    g_st64_u(c, 0x913u);
    g_ld64_u(c, 0xea8u);
    g_st64_u(c, 0xe68u);
    goto L_198173c;
L_1981738:;
    g_st64_u(c, 0xab3u);
L_198173c:;
    g_ld64_u(c, 0x16a8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xeb3u);
    g_st64_u(c, 0x16a8u);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_1981760; }
    g_ld64_r(c, 8, 0x25fbdd0u);
    g_ld64_u(c, 0x108u);
    g_st64_u(c, 0xe668u);
L_1981760:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1981770(Cpu *c) {
    FN_ENTER(0x1981770ull);
L_1981770:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0xe68u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x15u);
    if (c->x[8] != 0) { goto L_198188c; }
    g_ld64_u(c, 0xa68u);
    if (c->x[8] != 0) { goto L_198188c; }
    g_ld64_u(c, 0xaa8u);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_EQ(c)) { goto L_198188c; }
    g_addi64(c, 0x8268u);
    c->x[10] = (uint64_t)(lda32(c, c->x[8]));
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_19817d0; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_19817d4; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_19817d8;
L_19817d0:;
    c->excl_addr = ~0ull;
L_19817d4:;
    c->x[10] = (uint32_t)(0u | 0u);
L_19817d8:;
    if (((c->x[10] >> 0) & 1) != 0) { goto L_198180c; }
L_19817dc:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_19817fc; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1981800; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1981804;
L_19817fc:;
    c->excl_addr = ~0ull;
L_1981800:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1981804:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_19817dc; }
L_198180c:;
    g_addi64(c, 0x302a0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1981818ull; f_183e5dc(c);
    g_ld64_u(c, 0xaa8u);
    g_ld64_u(c, 0x12a9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_198183c; }
    g_st64_u(c, 0xa68u);
    g_ld64_u(c, 0xaa8u);
    g_st64_u(c, 0xd13u);
    g_st64_u(c, 0xab3u);
    goto L_1981840;
L_198183c:;
    g_stp64_d(c, 0x55673u);
L_1981840:;
    g_ld64_u(c, 0x16a8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x16a8u);
    if (((c->x[20] >> 0) & 1) == 0) { goto L_198188c; }
    g_ld64_r(c, 8, 0x25fbdc8u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_1981870; }
    g_addi64(c, 0x83e8u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x198186cull; f_1843394(c);
    goto L_1981878;
L_1981870:;
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x1981878ull; f_1843528(c);
L_1981878:;
    g_ld64_r(c, 8, 0x25fbdd0u);
    g_ld64_u(c, 0x7e9u);
    g_st64_u(c, 0x109u);
    g_st64_u(c, 0xe669u);
L_198188c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_198189c(Cpu *c) {
    FN_ENTER(0x198189cull);
L_198189c:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x55u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x13u);
    c->x[30] = 0x19818c8ull; f_1944614(c);
    g_ld64_r(c, 8, 0x25fe858u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0xd268u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0xa02b6u);
    c->x[30] = 0x19818ecull; f_183dd8c(c);
    g_st64_u(c, 0x8276u);
    g_ld64_r(c, 9, 0x25fe860u);
    g_addi64(c, 0xe8268u);
    g_addi64(c, 0x11826au);
    g_addi64(c, 0xc82b5u);
    g_stp64_d(c, 0x3d4fe8u);
    g_addi64(c, 0x10137u);
    c->x[9] = (uint64_t)(0x25fe000ull);
    g_stp64_d(c, 0x394d17u);
    g_ld64_u(c, 0x7e8u);
    g_stp64_d(c, 0x474d4au);
    g_ld64_u(c, 0x43529u);
    g_stp64_d(c, 0x4b4edfu);
    g_st64_u(c, 0x9e76u);
    g_addi64(c, 0x10138u);
    g_stp64_d(c, 0x434f08u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x1981938ull; f_183dd8c(c);
    g_addi64(c, 0x150268u);
    g_stp64_d(c, 0x594ebfu);
    g_stp64_d(c, 0x534d17u);
    g_addi64(c, 0x180269u);
    c->x[1] = (uint64_t)(0x1cfa000ull);
    g_addi64(c, 0x1e0260u);
    g_addi64(c, 0xf2d021u);
    g_st64_u(c, 0xae68u);
    g_ld64_u(c, 0x7e8u);
    c->x[3] = (uint32_t)(0xea60u);
    g_stp64_d(c, 0x614d29u);
    c->x[9] = (uint64_t)(0x25fe000ull);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0x654ebfu);
    g_stp64_d(c, 0x5d4f08u);
    g_ld64_r(c, 8, 0x25fe6b8u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xd275u);
    g_ld64_u(c, 0x36129u);
    g_stp64_d(c, 0x714fffu);
    g_addi64(c, 0x10129u);
    g_stp64_d(c, 0x6d4d28u);
    g_stp64_d(c, 0x754fffu);
    c->x[30] = 0x198199cull; f_1845b08(c);
    g_st8_u(c, 0x8e27fu);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[22] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xeed6u);
    g_addi64(c, 0x182d5u);
    if ((uint32_t)c->x[8] == 0) { goto L_19819f0; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x19819ccull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_19819f0; }
    g_ld64_u(c, 0x4acau);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1981a00; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x10115u);
L_19819f0:;
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_1981a1c; }
    g_ld64_u(c, 0x908u);
    goto L_1981a1c;
L_1981a00:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1981a18ull; f_183dde0(c);
    c->x[8] = (uint64_t)(0ull | 0ull);
L_1981a1c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[20] - 0x1u);
    g_addi64(c, 0x1b010au);
    g_addi64(c, 0x1a8108u);
    g_addsub_is(c, 0x493fu);
    g_csel(c, 0x9a148u);
    g_ld64_u(c, 0x108u);
    g_st64_u(c, 0xd668u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1981a50(Cpu *c) {
    FN_ENTER(0x1981a50ull);
L_1981a50:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fe858u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1981a78ull; f_1945124(c);
    g_ld64_r(c, 8, 0x25fe6b8u);
    g_ld64_u(c, 0xea69u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xda68u);
    g_ld64_u(c, 0xe268u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1981ae0; }
    g_addi64(c, 0x1b0274u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1981ab0ull; f_196a90c(c);
    goto L_1981ad0;
L_1981ab4:;
    g_ld64_u(c, 0xda69u);
    g_ld64_u(c, 0x1529u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 9, 0x1981ad0u);
L_1981ad0:;
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0xea69u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1981ab4; }
L_1981ae0:;
    g_addi64(c, 0x1e0260u);
    c->x[30] = 0x1981ae8ull; f_1845d68(c);
    g_ld64_r(c, 8, 0x25fe6c0u);
    g_ld64_u(c, 0xe26au);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xde68u);
    g_ld64_u(c, 0xea68u);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_EQ(c)) { goto L_1981b5c; }
    g_ld64_u(c, 0xee69u);
L_1981b0c:;
    g_ldp64_d(c, 0x5298bu);
    if (c->x[12] == 0) { goto L_1981b18; }
    g_st64_u(c, 0x98bu);
L_1981b18:;
    g_st64_u(c, 0xd5fu);
    if (c->x[11] == 0) { goto L_1981b24; }
    g_st64_u(c, 0xd6cu);
L_1981b24:;
    g_st64_u(c, 0x95fu);
    g_ld64_u(c, 0xe26du);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_NE(c)) { goto L_1981b38; }
    g_st64_u(c, 0xe26bu);
L_1981b38:;
    g_ld64_u(c, 0xe66du);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_NE(c)) { goto L_1981b48; }
    g_st64_u(c, 0xe66cu);
L_1981b48:;
    g_addsub_rs(c, 0x1a17fu);
    g_addi64(c, 0x1529u);
    g_mov64(c, 0x16au);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1981b0c; }
    g_st64_u(c, 0xee69u);
L_1981b5c:;
    g_addi64(c, 0x140260u);
    c->x[30] = 0x1981b64ull; f_1981b84(c);
    g_addi64(c, 0xd8260u);
    c->x[30] = 0x1981b6cull; f_1981b84(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1981b74ull; f_1944ed0(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1981b84(Cpu *c) {
    FN_ENTER(0x1981b84ull);
L_1981b84:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fe870u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10115u);
    g_ld64_u(c, 0x2a68u);
    g_st64_u(c, 0x1e75u);
    if (c->x[8] == 0) { goto L_1981c6c; }
    c->x[22] = (uint32_t)(0u | 0x1u);
L_1981bb4:;
    g_ld64_u(c, 0x2674u);
    g_ldp64_d(c, 0x15149u);
    g_st64_u(c, 0x52au);
    g_ld64_u(c, 0x68au);
    g_addi64(c, 0x1508u);
    g_st64_u(c, 0x149u);
    g_st64_u(c, 0x2a68u);
    g_ld64_u(c, 0xa80u);
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_1981bfc; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1981c00; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1981c04;
L_1981bfc:;
    c->excl_addr = ~0ull;
L_1981c00:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1981c04:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_1981c38; }
L_1981c08:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_1981c28; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_1981c2c; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_1981c30;
L_1981c28:;
    c->excl_addr = ~0ull;
L_1981c2c:;
    c->x[12] = (uint32_t)(0u | 0u);
L_1981c30:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_1981c08; }
L_1981c38:;
    if ((uint32_t)c->x[9] != 0) { goto L_1981c54; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_1981c54; }
    g_ld64_u(c, 0x8u);
    g_st8_u(c, 0x3016u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1981c54u);
L_1981c54:;
    g_addi64(c, 0x18280u);
    c->x[30] = 0x1981c5cull; f_194429c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1981c64ull; f_183e58c(c);
    g_ld64_u(c, 0x2a68u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1981bb4; }
L_1981c6c:;
    g_ld64_u(c, 0x1268u);
    g_st64_u(c, 0x675u);
    if (c->x[8] == 0) { goto L_1981d34; }
    c->x[21] = (uint32_t)(0u | 0x1u);
L_1981c7c:;
    g_ld64_u(c, 0xe74u);
    g_ldp64_d(c, 0x15149u);
    g_st64_u(c, 0x52au);
    g_ld64_u(c, 0x68au);
    g_addi64(c, 0x1508u);
    g_st64_u(c, 0x149u);
    g_st64_u(c, 0x1268u);
    g_ld64_u(c, 0xa80u);
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_1981cc4; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1981cc8; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1981ccc;
L_1981cc4:;
    c->excl_addr = ~0ull;
L_1981cc8:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1981ccc:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_1981d00; }
L_1981cd0:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_1981cf0; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_1981cf4; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_1981cf8;
L_1981cf0:;
    c->excl_addr = ~0ull;
L_1981cf4:;
    c->x[12] = (uint32_t)(0u | 0u);
L_1981cf8:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_1981cd0; }
L_1981d00:;
    if ((uint32_t)c->x[9] != 0) { goto L_1981d1c; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_1981d1c; }
    g_ld64_u(c, 0x8u);
    g_st8_u(c, 0x3015u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1981d1cu);
L_1981d1c:;
    g_addi64(c, 0x18280u);
    c->x[30] = 0x1981d24ull; f_194429c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1981d2cull; f_183e58c(c);
    g_ld64_u(c, 0x1268u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1981c7c; }
L_1981d34:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1981d44(Cpu *c) {
    FN_ENTER(0x1981d44ull);
L_1981d44:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1981d58ull; f_1981a50(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_1981d68(Cpu *c) {
    FN_ENTER(0x1981d68ull);
L_1981d68:;
    c->x[2] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
    TAIL_CALL(f_19453a4(c));
}
void f_1981d70(Cpu *c) {
    FN_ENTER(0x1981d70ull);
L_1981d70:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x9c08u);
    g_ld8_u(c, 0x2108u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    if ((uint32_t)c->x[8] == 0) { goto L_1981dec; }
    g_addi64(c, 0xd8016u);
    c->x[0] = (uint32_t)(0u | 0x38u);
    c->x[30] = 0x1981da0ull; f_183c6d4(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_1981db4; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1981db4ull; f_184b71c(c);
L_1981db4:;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x1981dc4ull; f_19802f0(c);
    g_addi64(c, 0x8268u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_1981e0c; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1981e10; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1981e14;
L_1981dec:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d03u);
    g_mov64(c, 0x282u);
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2a1u);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 3));
L_1981e0c:;
    c->excl_addr = ~0ull;
L_1981e10:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1981e14:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_1981e48; }
L_1981e18:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_1981e38; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_1981e3c; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_1981e40;
L_1981e38:;
    c->excl_addr = ~0ull;
L_1981e3c:;
    c->x[12] = (uint32_t)(0u | 0u);
L_1981e40:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_1981e18; }
L_1981e48:;
    if ((uint32_t)c->x[9] != 0) { goto L_1981e6c; }
    g_ld8_u(c, 0x3268u);
    if ((uint32_t)c->x[8] != 0) { goto L_1981e6c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3268u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1981e6cu);
L_1981e6c:;
    g_ld64_r(c, 8, 0x25fe678u);
    g_ld32_u(c, 0x100u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1981e88(Cpu *c) {
    FN_ENTER(0x1981e88ull);
L_1981e88:;
    g_ld64_u(c, 0xc28u);
    if (c->x[8] == 0) { goto L_1981e94; }
    TAIL_CALL(f_1948b4c(c));
L_1981e94:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1981e9c(Cpu *c) {
    FN_ENTER(0x1981e9cull);
L_1981e9c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x8268u);
    c->x[10] = (uint64_t)(lda32(c, c->x[8]));
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    g_mov64(c, 0x14u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_1981edc; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1981ee0; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_1981ee4;
L_1981edc:;
    c->excl_addr = ~0ull;
L_1981ee0:;
    c->x[10] = (uint32_t)(0u | 0u);
L_1981ee4:;
    if (((c->x[10] >> 0) & 1) != 0) { goto L_1981f18; }
L_1981ee8:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_1981f08; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1981f0c; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1981f10;
L_1981f08:;
    c->excl_addr = ~0ull;
L_1981f0c:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1981f10:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_1981ee8; }
L_1981f18:;
    g_ld64_u(c, 0x1e69u);
    if (c->x[9] == 0) { goto L_1981f2c; }
    g_ld64_u(c, 0x1a6au);
    g_st64_u(c, 0x192au);
    goto L_1981f48;
L_1981f2c:;
    g_ld64_u(c, 0x1a6au);
    if (c->x[10] != 0) { goto L_1981f48; }
    g_ld64_u(c, 0x68bu);
    g_addsub_rs(c, 0x1cd7fu);
    if (COND_EQ(c)) { goto L_1981f48; }
    g_addi64(c, 0x8295u);
    goto L_198200c;
L_1981f48:;
    g_st64_u(c, 0x1e7fu);
    if (c->x[10] == 0) { goto L_1981f54; }
    g_st64_u(c, 0x1d49u);
L_1981f54:;
    g_st64_u(c, 0x1a7fu);
    g_mov64(c, 0x295u);
    g_ldst_s(c, 0x8deabu);
    g_addsub_rs(c, 0x1cd7fu);
    if (COND_NE(c)) { goto L_1981f6c; }
    g_st64_u(c, 0x2aau);
L_1981f6c:;
    g_ld64_u(c, 0xa8au);
    g_addsub_rs(c, 0x1cd5fu);
    if (COND_NE(c)) { goto L_1981f7c; }
    g_st64_u(c, 0xa89u);
L_1981f7c:;
    g_ld64_u(c, 0x1289u);
    g_addi64(c, 0x1529u);
    g_st64_u(c, 0x1289u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_1981fac; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1981fb0; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1981fb4;
L_1981fac:;
    c->excl_addr = ~0ull;
L_1981fb0:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1981fb4:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_1981fe8; }
L_1981fb8:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_1981fd8; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_1981fdc; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_1981fe0;
L_1981fd8:;
    c->excl_addr = ~0ull;
L_1981fdc:;
    c->x[12] = (uint32_t)(0u | 0u);
L_1981fe0:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_1981fb8; }
L_1981fe8:;
    if ((uint32_t)c->x[9] != 0) { goto L_198200c; }
    g_ld8_u(c, 0x3268u);
    if ((uint32_t)c->x[8] != 0) { goto L_198200c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3268u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x198200cu);
L_198200c:;
    g_ld64_u(c, 0x688u);
    g_ld64_u(c, 0xe89u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1982030; }
    g_st64_u(c, 0x1a68u);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x1d13u);
    g_st64_u(c, 0x2b3u);
    goto L_1982038;
L_1982030:;
    g_st64_u(c, 0x2b3u);
    g_st64_u(c, 0xa93u);
L_1982038:;
    g_ld64_u(c, 0x1288u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x1288u);
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x198204cull; f_183dd8c(c);
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0xea68u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1982064(Cpu *c) {
    FN_ENTER(0x1982064ull);
L_1982064:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0xd7f7cu);
    g_stp64_d(c, 0x117f3au);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x12e8u);
    g_mov64(c, 0x94u);
    g_mov64(c, 0x58u);
    g_mov64(c, 0x3bu);
    if (c->x[8] == 0) { goto L_198254c; }
    g_st32_u(c, 0x1fe5u);
    g_ld64_u(c, 0xa88u);
    g_ld64_u(c, 0x6f9u);
    g_ld64_u(c, 0xd0au);
    g_ld64_u(c, 0xee8u);
    g_addsub_rs(c, 0x1a33fu);
    g_st64_u(c, 0x13eau);
    if (COND_EQ(c)) { goto L_1982554; }
    g_addi64(c, 0x138369u);
    g_stp64_d(c, 0x37d23u);
    c->x[22] = (uint64_t)(0x25fe000ull);
    c->x[26] = (uint64_t)(0x25fe000ull);
    c->x[13] = (uint64_t)(0x25fe000ull);
    g_ld64_u(c, 0x43ed6u);
    g_ld64_u(c, 0x4435au);
    g_ld64_u(c, 0x381adu);
    c->x[19] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x33cu);
    g_st64_u(c, 0x17eau);
    goto L_1982538;
L_19820f0:;
    g_ld16_u(c, 0x3e729u);
    g_ld64_u(c, 0x34au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_1982178; }
    g_ld8_u(c, 0x80729u);
    if ((uint32_t)c->x[9] == 0) { goto L_198222c; }
    g_ldp64_d(c, 0xd651cu);
    if (c->x[8] == 0) { goto L_1982114; }
    g_st64_u(c, 0x191cu);
L_1982114:;
    g_st64_u(c, 0x1f3fu);
    if (c->x[28] == 0) { goto L_1982120; }
    g_st64_u(c, 0x1f88u);
L_1982120:;
    g_st64_u(c, 0x1b3fu);
    g_ld64_u(c, 0x6e9u);
    g_addsub_rs(c, 0x1e53fu);
    if (COND_NE(c)) { goto L_1982134; }
    g_st64_u(c, 0x6fcu);
L_1982134:;
    g_ld64_u(c, 0xae9u);
    g_addsub_rs(c, 0x1e53fu);
    if (COND_NE(c)) { goto L_1982144; }
    g_st64_u(c, 0xae8u);
L_1982144:;
    g_ld64_u(c, 0x12e8u);
    g_addi64(c, 0x1508u);
    g_st64_u(c, 0x12e8u);
    g_addi64(c, 0x8328u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_198236c; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1982370; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1982374;
L_1982178:;
    g_ldp64_d(c, 0xd651cu);
    if (c->x[8] == 0) { goto L_1982184; }
    g_st64_u(c, 0x191cu);
L_1982184:;
    g_st64_u(c, 0x1f3fu);
    if (c->x[28] == 0) { goto L_1982190; }
    g_st64_u(c, 0x1f88u);
L_1982190:;
    g_st64_u(c, 0x1b3fu);
    g_ld64_u(c, 0x6e9u);
    g_addsub_rs(c, 0x1e53fu);
    if (COND_NE(c)) { goto L_19821a4; }
    g_st64_u(c, 0x6fcu);
L_19821a4:;
    g_ld64_u(c, 0xae9u);
    g_addsub_rs(c, 0x1e53fu);
    if (COND_NE(c)) { goto L_19821b4; }
    g_st64_u(c, 0xae8u);
L_19821b4:;
    g_ld64_u(c, 0x12e8u);
    g_addi64(c, 0x1508u);
    g_st64_u(c, 0x12e8u);
    g_addi64(c, 0x8328u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_19821e8; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_19821ec; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_19821f0;
L_19821e8:;
    c->excl_addr = ~0ull;
L_19821ec:;
    c->x[11] = (uint32_t)(0u | 0u);
L_19821f0:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_1982224; }
L_19821f4:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_1982214; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_1982218; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_198221c;
L_1982214:;
    c->excl_addr = ~0ull;
L_1982218:;
    c->x[12] = (uint32_t)(0u | 0u);
L_198221c:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_19821f4; }
L_1982224:;
    if ((uint32_t)c->x[9] != 0) { goto L_19823d4; }
    goto L_19823ac;
L_198222c:;
    g_ld64_u(c, 0xeb29u);
    g_ld64_u(c, 0x30au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CC(c)) { goto L_1982910; }
    g_ld8_u(c, 0x1a8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1982364; }
    g_ld16_u(c, 0xc368u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xfu);
    g_addsub_is(c, 0x493fu);
    if (COND_NE(c)) { goto L_1982364; }
    g_ld8_u(c, 0x10b69u);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_1982364; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x30u);
    if ((uint32_t)c->x[9] != 0) { goto L_1982278; }
    g_ld64_r(c, 10, 0x25fe708u);
    g_ld8_u(c, 0x14au);
    if ((uint32_t)c->x[10] == 0) { goto L_1982364; }
L_1982278:;
    g_ld64_r(c, 10, 0x25fe710u);
    g_ld8_u(c, 0x14au);
    g_addsub_is(c, 0x95fu);
    g_csel(c, 0x207feau);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x10u));
    g_csel(c, 0x20ffebu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffffu);
    if ((uint32_t)c->x[9] == 0) { goto L_19822a4; }
    c->x[9] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[10]);
    if ((uint32_t)c->x[9] == 0) { goto L_1982364; }
L_19822a4:;
    g_ld8_u(c, 0x80769u);
    if ((uint32_t)c->x[9] != 0) { goto L_1982364; }
    g_ld8_u(c, 0x28b29u);
    g_ld8_u(c, 0x28b6au);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_1982364; }
    g_ld16_u(c, 0x18729u);
    g_ld16_u(c, 0x1876au);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_1982364; }
    g_ld64_r(c, 9, 0x25fe340u);
    g_ld64_u(c, 0x129u);
    g_ld32_u(c, 0x929u);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_19822f0; }
    g_ld16_u(c, 0xc329u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[9]);
    if (((c->x[8] >> 9) & 1) != 0) { goto L_1982318; }
L_19822f0:;
    g_addi64(c, 0x138320u);
    c->x[30] = 0x19822f8ull; f_1943f2c(c);
    g_st64_u(c, 0x3e0u);
    g_ld64_u(c, 0xbe0u);
    c->x[30] = 0x1982304ull; f_1943f2c(c);
    g_ld64_r(c, 13, 0x25fe700u);
    g_ld64_u(c, 0x3e8u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_NE(c)) { goto L_1982364; }
L_1982318:;
    g_ld64_u(c, 0x10728u);
    g_ld64_u(c, 0x17e9u);
    c->x[14] = (uint64_t)(c->x[8] + c->x[9]);
    g_ld64_u(c, 0x7e8u);
    g_addsub_rs(c, 0x1a1dfu);
    if (COND_HI(c)) { goto L_1982918; }
    if (c->x[21] == 0) { goto L_198233c; }
    g_st64_u(c, 0x1335u);
    g_st64_u(c, 0x16b9u);
L_198233c:;
    g_ld16_u(c, 0x3e728u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st16_u(c, 0x3e728u);
    g_ld64_u(c, 0x349u);
    g_addi64(c, 0x1273u);
    c->x[8] = (uint64_t)(c->x[8] & 0xffffull);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_19823e8; }
    g_ld64_u(c, 0x1b9cu);
    goto L_1982500;
L_1982364:;
    g_ld64_u(c, 0x1b9cu);
    goto L_19823d4;
L_198236c:;
    c->excl_addr = ~0ull;
L_1982370:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1982374:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_19823a8; }
L_1982378:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_1982398; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_198239c; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_19823a0;
L_1982398:;
    c->excl_addr = ~0ull;
L_198239c:;
    c->x[12] = (uint32_t)(0u | 0u);
L_19823a0:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_1982378; }
L_19823a8:;
    if ((uint32_t)c->x[9] != 0) { goto L_19823d4; }
L_19823ac:;
    g_ld8_u(c, 0x3328u);
    if ((uint32_t)c->x[8] != 0) { goto L_19823d4; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3328u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x19823ccu);
    g_ld64_r(c, 13, 0x25fe700u);
L_19823d4:;
    g_ld64_u(c, 0xee8u);
    g_addsub_rs(c, 0x1a39fu);
    g_mov64(c, 0x399u);
    if (COND_NE(c)) { goto L_1982538; }
    goto L_1982564;
L_19823e8:;
    g_addi64(c, 0x8328u);
    c->x[10] = (uint64_t)(lda32(c, c->x[8]));
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_1982410; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1982414; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_1982418;
L_1982410:;
    c->excl_addr = ~0ull;
L_1982414:;
    c->x[10] = (uint32_t)(0u | 0u);
L_1982418:;
    if (((c->x[10] >> 0) & 1) != 0) { goto L_198244c; }
L_198241c:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_198243c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1982440; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1982444;
L_198243c:;
    c->excl_addr = ~0ull;
L_1982440:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1982444:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_198241c; }
L_198244c:;
    g_ldp64_d(c, 0xd653cu);
    if (c->x[9] == 0) { goto L_1982458; }
    g_st64_u(c, 0x193cu);
L_1982458:;
    g_st64_u(c, 0x1f3fu);
    if (c->x[28] == 0) { goto L_1982464; }
    g_st64_u(c, 0x1f89u);
L_1982464:;
    g_st64_u(c, 0x1b3fu);
    g_ld64_u(c, 0x6eau);
    g_addsub_rs(c, 0x1e55fu);
    if (COND_NE(c)) { goto L_1982478; }
    g_st64_u(c, 0x6fcu);
L_1982478:;
    g_ld64_u(c, 0xaeau);
    g_addsub_rs(c, 0x1e55fu);
    if (COND_NE(c)) { goto L_1982488; }
    g_st64_u(c, 0xae9u);
L_1982488:;
    g_ld64_u(c, 0x12e9u);
    g_addi64(c, 0x1529u);
    g_st64_u(c, 0x12e9u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_19824b8; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_19824bc; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_19824c0;
L_19824b8:;
    c->excl_addr = ~0ull;
L_19824bc:;
    c->x[11] = (uint32_t)(0u | 0u);
L_19824c0:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_19824f4; }
L_19824c4:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_19824e4; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_19824e8; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_19824ec;
L_19824e4:;
    c->excl_addr = ~0ull;
L_19824e8:;
    c->x[12] = (uint32_t)(0u | 0u);
L_19824ec:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_19824c4; }
L_19824f4:;
    if ((uint32_t)c->x[9] != 0) { goto L_1982500; }
    g_ld8_u(c, 0x3328u);
    if ((uint32_t)c->x[8] == 0) { goto L_198250c; }
L_1982500:;
    g_mov64(c, 0x335u);
    g_st64_u(c, 0x17eeu);
    __asm__ volatile("" ::: "memory"); goto L_19823d4;
L_198250c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3328u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x320u);
    g_st64_u(c, 0x17eeu);
    rt_blr(c, 8, 0x1982528u);
    g_ld64_r(c, 13, 0x25fe700u);
    g_mov64(c, 0x335u);
    __asm__ volatile("" ::: "memory"); goto L_19823d4;
L_1982538:;
    g_ld64_u(c, 0x2c9u);
    g_addsub_rs(c, 0x1a67fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_19820f0; }
    g_mov64(c, 0x11cu);
    goto L_1982564;
L_198254c:;
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_19828ec;
L_1982554:;
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[19] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x33cu);
    g_st64_u(c, 0x17eau);
L_1982564:;
    g_addsub_rs(c, 0x1f33fu);
    if (COND_EQ(c)) { goto L_1982668; }
    c->x[22] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x33au);
L_1982574:;
    g_ld64_u(c, 0xeb48u);
    g_ld64_u(c, 0x309u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_19825f4; }
    g_ldp64_d(c, 0xd651au);
    if (c->x[8] == 0) { goto L_1982590; }
    g_st64_u(c, 0x191au);
L_1982590:;
    g_st64_u(c, 0x1f3fu);
    if (c->x[26] == 0) { goto L_198259c; }
    g_st64_u(c, 0x1f48u);
L_198259c:;
    g_st64_u(c, 0x1b3fu);
    g_ld64_u(c, 0x6e9u);
    g_addsub_rs(c, 0x1e53fu);
    if (COND_NE(c)) { goto L_19825b0; }
    g_st64_u(c, 0x6fau);
L_19825b0:;
    g_ld64_u(c, 0xae9u);
    g_addsub_rs(c, 0x1e53fu);
    if (COND_NE(c)) { goto L_19825c0; }
    g_st64_u(c, 0xae8u);
L_19825c0:;
    g_ld64_u(c, 0x12e8u);
    g_addi64(c, 0x1508u);
    g_st64_u(c, 0x12e8u);
    g_addi64(c, 0x8328u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_19825fc; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1982600; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1982604;
L_19825f4:;
    g_ld64_u(c, 0x1b5au);
    goto L_1982658;
L_19825fc:;
    c->excl_addr = ~0ull;
L_1982600:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1982604:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_1982638; }
L_1982608:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_1982628; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_198262c; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_1982630;
L_1982628:;
    c->excl_addr = ~0ull;
L_198262c:;
    c->x[12] = (uint32_t)(0u | 0u);
L_1982630:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_1982608; }
L_1982638:;
    if ((uint32_t)c->x[9] != 0) { goto L_1982658; }
    g_ld8_u(c, 0x3328u);
    if ((uint32_t)c->x[8] != 0) { goto L_1982658; }
    g_ld64_u(c, 0x328u);
    g_st8_u(c, 0x3336u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x320u);
    rt_blr(c, 8, 0x1982658u);
L_1982658:;
    g_ld64_u(c, 0xee8u);
    g_addsub_rs(c, 0x1a35fu);
    g_mov64(c, 0x359u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1982574; }
L_1982668:;
    g_ldp64_d(c, 0x97d28u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_NE(c)) { goto L_198267c; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_19828c0;
L_198267c:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1982684ull; f_183c6d4(c);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_1982694; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1982694ull; f_184bf1c(c);
L_1982694:;
    g_ld64_r(c, 22, 0x25fb1d0u);
    c->x[25] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x2c8u);
    g_ld64_u(c, 0xef39u);
    g_addi64(c, 0x18338u);
    if ((uint32_t)c->x[8] == 0) { goto L_19826e4; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x19826c0ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_19826e4; }
    g_ld64_u(c, 0x4b2au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_19826f4; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x10118u);
L_19826e4:;
    g_ld64_u(c, 0x308u);
    if (c->x[8] == 0) { goto L_198270c; }
    g_ld64_u(c, 0x918u);
    goto L_1982710;
L_19826f4:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x198270cull; f_183dde0(c);
L_198270c:;
    c->x[24] = (uint64_t)(0ull | 0ull);
L_1982710:;
    g_ld32_u(c, 0x1fe8u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ld8_u(c, 0x2c8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1982758; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1982730ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1982758; }
    g_ld64_r(c, 10, 0x25fc348u);
    c->x[9] = (uint32_t)(0x2a8u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[25] * c->x[9]);
    c->x[10] = (uint32_t)(0x148u);
    g_ld64_u(c, 0x929u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8] * c->x[10]);
    goto L_1982770;
L_1982758:;
    c->x[8] = (uint32_t)(0x2a8u);
    c->x[9] = (uint64_t)(0x25fc000ull);
    c->x[8] = (uint64_t)(0ull + c->x[25] * c->x[8]);
    g_ld64_u(c, 0x1a529u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x18108u);
L_1982770:;
    g_ld32_u(c, 0x14108u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addi64(c, 0x1b0309u);
    g_addi64(c, 0x1a830au);
    g_addsub_is(c, 0x491fu);
    g_csel(c, 0x9a928u);
    if (c->x[21] == 0) { goto L_19828a4; }
    c->x[26] = (uint64_t)(0x25fe000ull);
    g_ld64_u(c, 0x116u);
    g_ld64_u(c, 0x4435au);
    c->x[25] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2b8u);
L_19827a0:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x19827a8ull; f_184c1ac(c);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x2108u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2e2u);
    rt_blr(c, 8, 0x19827c0u);
    g_ld32_u(c, 0x212a8u);
    if ((uint32_t)c->x[8] != 0) { goto L_19827cc; }
    g_st32_u(c, 0x212b9u);
L_19827cc:;
    g_ld16_u(c, 0x3e6a8u);
    g_ld64_u(c, 0x349u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_19827e4; }
    g_ld64_u(c, 0x12bbu);
    goto L_198288c;
L_19827e4:;
    g_ldp64_d(c, 0x9551bu);
    if (c->x[8] == 0) { goto L_19827f0; }
    g_st64_u(c, 0x111bu);
L_19827f0:;
    g_st64_u(c, 0x16bfu);
    if (c->x[27] == 0) { goto L_19827fc; }
    g_st64_u(c, 0x1768u);
L_19827fc:;
    g_st64_u(c, 0x12bfu);
    g_addi64(c, 0x82a8u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1d71fu);
    g_csel(c, 0x86378u);
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_1982830; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1982834; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1982838;
L_1982830:;
    c->excl_addr = ~0ull;
L_1982834:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1982838:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_198286c; }
L_198283c:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_198285c; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_1982860; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_1982864;
L_198285c:;
    c->excl_addr = ~0ull;
L_1982860:;
    c->x[12] = (uint32_t)(0u | 0u);
L_1982864:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_198283c; }
L_198286c:;
    if ((uint32_t)c->x[9] != 0) { goto L_198288c; }
    g_ld8_u(c, 0x32a8u);
    if ((uint32_t)c->x[8] != 0) { goto L_198288c; }
    g_ld64_u(c, 0x2a8u);
    g_st8_u(c, 0x32b9u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x198288cu);
L_198288c:;
    g_ld64_u(c, 0xae1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1982898ull; f_184c468(c);
    g_mov64(c, 0x375u);
    if (c->x[27] != 0) { __asm__ volatile("" ::: "memory"); goto L_19827a0; }
    goto L_19828ac;
L_19828a4:;
    if (c->x[23] == 0) { goto L_19828ec; }
    c->x[24] = (uint64_t)(0ull | 0ull);
L_19828ac:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x19828bcu);
    g_mov64(c, 0x315u);
L_19828c0:;
    if (c->x[21] != 0) { goto L_19828d4; }
    goto L_19828ec;
L_19828c8:;
    g_st64_u(c, 0x1509u);
    g_st64_u(c, 0x12bfu);
    g_mov64(c, 0x115u);
L_19828d4:;
    g_ldp64_d(c, 0x95528u);
    if (c->x[9] == 0) { goto L_19828e0; }
    g_st64_u(c, 0x1128u);
L_19828e0:;
    g_st64_u(c, 0x16bfu);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_19828c8; }
    g_st64_u(c, 0x12bfu);
L_19828ec:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_ldp64_d(c, 0x117f3au);
    g_ldp64_d(c, 0xd7f7cu);
    g_addi64(c, 0x903ffu);
    return;
L_1982910:;
    g_mov64(c, 0x11cu);
    __asm__ volatile("" ::: "memory"); goto L_1982564;
L_1982918:;
    g_ld64_u(c, 0xefcu);
    __asm__ volatile("" ::: "memory"); goto L_1982564;
}
void f_1982920(Cpu *c) {
    FN_ENTER(0x1982920ull);
L_1982920:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0xa75u);
    g_ld64_u(c, 0x1268u);
    g_mov64(c, 0x14u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_EQ(c)) { goto L_1982c54; }
    c->x[22] = (uint64_t)(0x25fe000ull);
    c->x[23] = (uint64_t)(0x25fe000ull);
    c->x[24] = (uint64_t)(0x25fe000ull);
    c->x[25] = (uint64_t)(0x25fe000ull);
    c->x[28] = (uint64_t)(0x25fe000ull);
    g_ld64_u(c, 0x382d6u);
    g_ld64_u(c, 0x386f7u);
    g_ld64_u(c, 0x38b18u);
    g_ld64_u(c, 0x44739u);
    g_ld64_u(c, 0x44b9cu);
    goto L_1982bb8;
L_1982984:;
    g_addi64(c, 0x82bbu);
    c->x[9] = (uint64_t)(lda32(c, c->x[27]));
    c->x[8] = (uint64_t)(ldx32(c, c->x[27]));
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_19829ac; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[27], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_19829b0; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    goto L_19829b4;
L_19829ac:;
    c->excl_addr = ~0ull;
L_19829b0:;
    c->x[9] = (uint32_t)(0u | 0u);
L_19829b4:;
    if (((c->x[9] >> 0) & 1) != 0) { goto L_19829e8; }
L_19829b8:;
    c->x[9] = (uint64_t)(ldx32(c, c->x[27]));
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_19829d8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    { uint32_t st = stx32(c, c->x[27], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_19829dc; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_19829e0;
L_19829d8:;
    c->excl_addr = ~0ull;
L_19829dc:;
    c->x[10] = (uint32_t)(0u | 0u);
L_19829e0:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
    if ((uint32_t)c->x[10] == 0) { __asm__ volatile("" ::: "memory"); goto L_19829b8; }
L_19829e8:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1509u);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x7f5u);
    rt_blr(c, 9, 0x1982a04u);
    g_ld64_u(c, 0xffau);
    g_ld32_u(c, 0x212a8u);
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_1982a18; }
    g_st32_u(c, 0x212bfu);
L_1982a18:;
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x1982a20ull; f_183dd8c(c);
    g_lds_u(c, 0x1800388u);
    g_ld64_u(c, 0xfe9u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_1982a34; }
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    goto L_1982a3c;
L_1982a34:;
    c->x[8] = (uint64_t)(0ull - c->x[8]);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
L_1982a3c:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_st64_u(c, 0x10ea8u);
    c->x[30] = 0x1982a4cull; f_1981e9c(c);
    c->x[9] = (uint64_t)(0x25fe000ull);
    g_ld64_u(c, 0x1288u);
    g_ld64_u(c, 0x39929u);
    g_ld64_u(c, 0x129u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_LS(c)) { goto L_1982b30; }
    g_ld64_u(c, 0xa80u);
    g_ldp64_d(c, 0xd012au);
    if (c->x[9] == 0) { goto L_1982a74; }
    g_st64_u(c, 0x192au);
L_1982a74:;
    g_st64_u(c, 0x1c1fu);
    if (c->x[10] == 0) { goto L_1982a80; }
    g_st64_u(c, 0x1d49u);
L_1982a80:;
    g_st64_u(c, 0x181fu);
    g_ld64_u(c, 0x68bu);
    g_addsub_rs(c, 0x1817fu);
    if (COND_NE(c)) { goto L_1982a94; }
    g_st64_u(c, 0x68au);
L_1982a94:;
    g_ld64_u(c, 0xa8au);
    g_addsub_rs(c, 0x1815fu);
    if (COND_NE(c)) { goto L_1982aa4; }
    g_st64_u(c, 0xa89u);
L_1982aa4:;
    g_addi64(c, 0x1508u);
    g_st64_u(c, 0x1288u);
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_1982ad4; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1982ad8; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1982adc;
L_1982ad4:;
    c->excl_addr = ~0ull;
L_1982ad8:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1982adc:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_1982b10; }
L_1982ae0:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_1982b00; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_1982b04; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_1982b08;
L_1982b00:;
    c->excl_addr = ~0ull;
L_1982b04:;
    c->x[12] = (uint32_t)(0u | 0u);
L_1982b08:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_1982ae0; }
L_1982b10:;
    if ((uint32_t)c->x[9] != 0) { goto L_1982b30; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_1982b30; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1982b30u);
L_1982b30:;
    c->x[10] = (uint64_t)(lda32(c, c->x[27]));
    c->x[9] = (uint64_t)(ldx32(c, c->x[27]));
    c->x[8] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_1982b54; }
    { uint32_t st = stx32(c, c->x[27], c->x[8]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_1982b58; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_1982b5c;
L_1982b54:;
    c->excl_addr = ~0ull;
L_1982b58:;
    c->x[10] = (uint32_t)(0u | 0u);
L_1982b5c:;
    if (((c->x[10] >> 0) & 1) != 0) { goto L_1982b90; }
L_1982b60:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[27]));
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_1982b80; }
    { uint32_t st = stx32(c, c->x[27], c->x[8]); c->x[9] = (uint32_t)(st); }
    if ((uint32_t)c->x[9] != 0) { goto L_1982b84; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1982b88;
L_1982b80:;
    c->excl_addr = ~0ull;
L_1982b84:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1982b88:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_1982b60; }
L_1982b90:;
    if ((uint32_t)c->x[8] != 0) { goto L_1982c44; }
    g_ld8_u(c, 0x32a8u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    if ((uint32_t)c->x[8] != 0) { goto L_1982c44; }
    g_ld64_u(c, 0x2a8u);
    g_st8_u(c, 0x32a9u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1982bb4u);
    goto L_1982c44;
L_1982bb8:;
    g_ld8_u(c, 0x2c8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1982c24; }
    g_ld16_u(c, 0xc2a8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xfu);
    g_addsub_is(c, 0x493fu);
    if (COND_NE(c)) { goto L_1982c24; }
    g_ld8_u(c, 0x10aa9u);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_1982c24; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x30u);
    if ((uint32_t)c->x[9] != 0) { goto L_1982bec; }
    g_ld8_u(c, 0x2eau);
    if ((uint32_t)c->x[10] == 0) { goto L_1982c24; }
L_1982bec:;
    g_ld8_u(c, 0x30au);
    g_addsub_is(c, 0x95fu);
    g_csel(c, 0x207feau);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x10u));
    g_csel(c, 0x20ffebu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffffu);
    if ((uint32_t)c->x[9] == 0) { goto L_1982c10; }
    c->x[9] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[10]);
    if ((uint32_t)c->x[9] == 0) { goto L_1982c24; }
L_1982c10:;
    if (((c->x[8] >> 11) & 1) != 0) { goto L_1982c1c; }
    g_ld8_u(c, 0x328u);
    if ((uint32_t)c->x[8] == 0) { goto L_1982c24; }
L_1982c1c:;
    g_ld8_u(c, 0x806a8u);
    if ((uint32_t)c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_1982984; }
L_1982c24:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1509u);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0xbf5u);
    rt_blr(c, 9, 0x1982c40u);
    g_ld64_u(c, 0xffau);
L_1982c44:;
    g_ld64_u(c, 0x1268u);
    g_addsub_rs(c, 0x1a35fu);
    g_mov64(c, 0x355u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1982bb8; }
L_1982c54:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
}
void f_1982c74(Cpu *c) {
    FN_ENTER(0x1982c74ull);
L_1982c74:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_1982c7c(Cpu *c) {
    FN_ENTER(0x1982c7cull);
L_1982c7c:;
    g_ld64_r(c, 8, 0x25fe898u);
    g_ld32_u(c, 0x100u);
    return;
}
void f_1982c8c(Cpu *c) {
    FN_ENTER(0x1982c8cull);
L_1982c8c:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x53f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xd268u);
    g_ld8_u(c, 0x2108u);
    g_mov64(c, 0x34u);
    if ((uint32_t)c->x[8] == 0) { goto L_1982d2c; }
    g_addi64(c, 0x140260u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x1982cc0ull; f_1980524(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1982d50; }
    g_ld64_u(c, 0x7e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1982cd0ull; f_1847f08(c);
    g_ld64_u(c, 0xbe68u);
    g_addi64(c, 0x178274u);
    g_ldp64_d(c, 0x922b3u);
    g_addi64(c, 0x187a8u);
    c->x[30] = 0x1982ce4ull; f_183dd8c(c);
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x187a1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 19, 0x1982cf4u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 21, 0x1982d00u);
    g_ld64_u(c, 0xbe0u);
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_1982d5c; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1982d60; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1982d64;
L_1982d2c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2103u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ld64_u(c, 0x53f5u);
    g_addi64(c, 0xd03ffu);
    TAIL_CALL(rt_br(c, 3));
L_1982d50:;
    g_ld64_r(c, 8, 0x25fe898u);
    goto L_1982dcc;
L_1982d5c:;
    c->excl_addr = ~0ull;
L_1982d60:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1982d64:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_1982d98; }
L_1982d68:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_1982d88; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_1982d8c; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_1982d90;
L_1982d88:;
    c->excl_addr = ~0ull;
L_1982d8c:;
    c->x[12] = (uint32_t)(0u | 0u);
L_1982d90:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_1982d68; }
L_1982d98:;
    if ((uint32_t)c->x[9] != 0) { goto L_1982db8; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_1982db8; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1982db8u);
L_1982db8:;
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x8100u);
    c->x[30] = 0x1982dc4ull; f_194429c(c);
    g_ld64_r(c, 8, 0x25fe678u);
L_1982dcc:;
    g_ld32_u(c, 0x100u);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ld64_u(c, 0x53f5u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_1982de4(Cpu *c) {
    FN_ENTER(0x1982de4ull);
L_1982de4:;
    TAIL_CALL(f_1949034(c));
}
void f_1982de8(Cpu *c) {
    FN_ENTER(0x1982de8ull);
L_1982de8:;
    g_addi64(c, 0x907ffu);
    g_st64_u(c, 0x1bfbu);
    g_stp64_d(c, 0x117f3au);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_mov64(c, 0x15u);
    g_ld8_u(c, 0x8e2a8u);
    g_mov64(c, 0x98u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x36u);
    if ((uint32_t)c->x[8] == 0) { goto L_1982e74; }
    c->x[0] = (uint32_t)(0u | 0x1e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1982e30ull; f_1841184(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_1982e64; }
    g_ld64_u(c, 0xe81u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1982e44ull; f_1980be0(c);
    g_ld64_u(c, 0x9a68u);
    if (c->x[8] == 0) { goto L_1982e54; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] != 0) { goto L_1982e8c; }
L_1982e54:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1982e64u);
L_1982e64:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[19] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0x308u);
    goto L_19831c0;
L_1982e74:;
    c->x[0] = (uint32_t)(0u | 0x1e0u);
    c->x[30] = 0x1982e7cull; f_183c6d4(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_1982e8c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1982e8cull; f_19809f0(c);
L_1982e8c:;
    g_addi64(c, 0x138260u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x1982e98ull; f_1943ff4(c);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1982ea4ull; f_184bfb4(c);
    g_ld64_r(c, 8, 0x25fe700u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_1983070; }
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[24] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xef18u);
    g_addi64(c, 0x18317u);
    if ((uint32_t)c->x[8] == 0) { goto L_1982f04; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1982ee0ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_1982f04; }
    g_ld64_u(c, 0x4b0au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_1982f14; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x10117u);
L_1982f04:;
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_1982f30; }
    g_ld64_u(c, 0x908u);
    goto L_1982f30;
L_1982f14:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1982f2cull; f_183dde0(c);
    c->x[8] = (uint64_t)(0ull | 0ull);
L_1982f30:;
    g_ld32_u(c, 0x96a9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_addi64(c, 0x1b010au);
    g_addi64(c, 0x1a8108u);
    g_addi64(c, 0x83e1u);
    g_addsub_is(c, 0x493fu);
    g_csel(c, 0x9a148u);
    g_ld64_u(c, 0x117u);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x1d08u);
    g_addi64(c, 0x283e3u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x1982f68u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_198306c; }
    c->x[25] = (uint64_t)(0x25fe000ull);
    c->x[26] = (uint64_t)(0x25fe000ull);
    c->x[27] = (uint64_t)(0x25fe000ull);
    g_ld64_u(c, 0x38739u);
    g_ld64_u(c, 0x38b5au);
    g_ld64_u(c, 0x4477bu);
    c->x[24] = (uint64_t)(0ull | 0ull);
L_1982f88:;
    g_ld16_u(c, 0xc268u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xfu);
    g_addsub_is(c, 0x493fu);
    if (COND_NE(c)) { goto L_1983038; }
    g_ld8_u(c, 0x10a69u);
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_1983038; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x30u);
    if ((uint32_t)c->x[9] != 0) { goto L_1982fb4; }
    g_ld8_u(c, 0x32au);
    if ((uint32_t)c->x[10] == 0) { goto L_1983038; }
L_1982fb4:;
    g_ld8_u(c, 0x34au);
    g_addsub_is(c, 0x95fu);
    g_csel(c, 0x207feau);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x10u));
    g_csel(c, 0x20ffebu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffffu);
    if ((uint32_t)c->x[9] == 0) { goto L_1982fd8; }
    c->x[9] = (uint32_t)((uint32_t)c->x[11] & (uint32_t)c->x[10]);
    if ((uint32_t)c->x[9] == 0) { goto L_1983038; }
L_1982fd8:;
    if (((c->x[8] >> 11) & 1) != 0) { goto L_1982fe4; }
    g_ld8_u(c, 0x368u);
    if ((uint32_t)c->x[8] == 0) { goto L_1983038; }
L_1982fe4:;
    g_ld16_u(c, 0x8a68u);
    g_addi64(c, 0x383e1u);
    g_mov64(c, 0x2c0u);
    g_st16_u(c, 0x73e8u);
    c->x[30] = 0x1982ff8ull; f_1964378(c);
    if (c->x[0] == 0) { goto L_1983038; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x198300cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1983038; }
    g_ld64_u(c, 0x17e8u);
    c->x[24] = (uint64_t)(c->x[8] + c->x[24]);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x1d08u);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x283e3u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x1983034u);
    if (((c->x[0] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_1982f88; }
L_1983038:;
    if (c->x[24] == 0) { goto L_198306c; }
    g_ld64_u(c, 0xe88u);
    c->x[22] = (uint64_t)(c->x[8] - c->x[24]);
    if (c->x[22] == 0) { goto L_1983114; }
    g_ld64_u(c, 0xa88u);
    g_ld64_u(c, 0x1689u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[1] = (uint64_t)(c->x[8] + c->x[24]);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c2u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1983068ull; f_18470cc(c);
    g_st64_u(c, 0xe96u);
L_198306c:;
    g_st64_u(c, 0x13ffu);
L_1983070:;
    g_ld64_u(c, 0xd6a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_addi64(c, 0x83e1u);
    g_addi64(c, 0x283e3u);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x198308cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_19830a8; }
    g_ld64_u(c, 0x1688u);
    g_ld64_u(c, 0x17e9u);
    c->x[1] = (uint64_t)(c->x[9] + c->x[8]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x19830a4ull; f_184b8e0(c);
    goto L_19831b8;
L_19830a8:;
    g_addi64(c, 0x8268u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_19830d0; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_19830d4; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_19830d8;
L_19830d0:;
    c->excl_addr = ~0ull;
L_19830d4:;
    c->x[11] = (uint32_t)(0u | 0u);
L_19830d8:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_198310c; }
L_19830dc:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_19830fc; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_1983100; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_1983104;
L_19830fc:;
    c->excl_addr = ~0ull;
L_1983100:;
    c->x[12] = (uint32_t)(0u | 0u);
L_1983104:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_19830dc; }
L_198310c:;
    if ((uint32_t)c->x[9] != 0) { goto L_19831b4; }
    goto L_1983194;
L_1983114:;
    g_ld8_u(c, 0xc288u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x4u);
    g_st64_u(c, 0xe9fu);
    g_st64_u(c, 0x169fu);
    g_ldst_s(c, 0x31069fu);
    g_st8_u(c, 0xc288u);
    g_addi64(c, 0x8268u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_1983154; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1983158; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_198315c;
L_1983154:;
    c->excl_addr = ~0ull;
L_1983158:;
    c->x[11] = (uint32_t)(0u | 0u);
L_198315c:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_1983190; }
L_1983160:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_1983180; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_1983184; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_1983188;
L_1983180:;
    c->excl_addr = ~0ull;
L_1983184:;
    c->x[12] = (uint32_t)(0u | 0u);
L_1983188:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_1983160; }
L_1983190:;
    if ((uint32_t)c->x[9] != 0) { goto L_19831b4; }
L_1983194:;
    g_ld8_u(c, 0x3268u);
    if ((uint32_t)c->x[8] != 0) { goto L_19831b4; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3268u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x19831b4u);
L_19831b4:;
    c->x[19] = (uint64_t)(0ull | 0ull);
L_19831b8:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x19831c0ull; f_184c038(c);
L_19831c0:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ld64_u(c, 0x1bfbu);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_ldp64_d(c, 0x117f3au);
    g_addi64(c, 0x903ffu);
    return;
}
void f_19831e4(Cpu *c) {
    FN_ENTER(0x19831e4ull);
L_19831e4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fe6f8u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x3d0260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x198320cull; f_196cd9c(c);
    g_addi64(c, 0x2e8260u);
    c->x[30] = 0x1983214ull; f_196cd9c(c);
    g_addi64(c, 0x2b0260u);
    c->x[30] = 0x198321cull; f_184b854(c);
    g_addi64(c, 0x278260u);
    c->x[30] = 0x1983224ull; f_184b854(c);
    g_addi64(c, 0x240260u);
    c->x[30] = 0x198322cull; f_184b854(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1981a50(c));
}
void f_198323c(Cpu *c) {
    FN_ENTER(0x198323cull);
L_198323c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fe6f8u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x3d0260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1983264ull; f_196cd9c(c);
    g_addi64(c, 0x2e8260u);
    c->x[30] = 0x198326cull; f_196cd9c(c);
    g_addi64(c, 0x2b0260u);
    c->x[30] = 0x1983274ull; f_184b854(c);
    g_addi64(c, 0x278260u);
    c->x[30] = 0x198327cull; f_184b854(c);
    g_addi64(c, 0x240260u);
    c->x[30] = 0x1983284ull; f_184b854(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x198328cull; f_1981a50(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_198329c(Cpu *c) {
    FN_ENTER(0x198329cull);
L_198329c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0xc28u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x13u);
    if (c->x[8] == 0) { goto L_1983304; }
    g_addi64(c, 0x278275u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x19832c8ull; f_1847f08(c);
    g_addi64(c, 0x3d0260u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x19832d8ull; f_196d0f0(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x25e60u);
    if (c->x[0] == 0) { goto L_19832e8; }
    c->x[30] = 0x19832e8ull; f_1841114(c);
L_19832e8:;
    c->x[8] = (uint64_t)(0x25fe000ull);
    c->x[9] = (uint64_t)(0x25fe000ull);
    g_ld64_u(c, 0x33d08u);
    g_ld64_u(c, 0x44d29u);
    (void)(logic32(c, (uint32_t)c->x[20] & 0x1u));
    g_csel(c, 0x8a508u);
    goto L_198330c;
L_1983304:;
    g_ld64_r(c, 8, 0x25fe898u);
L_198330c:;
    g_ld32_u(c, 0x100u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1983320(Cpu *c) {
    FN_ENTER(0x1983320ull);
L_1983320:;
    g_ld64_u(c, 0xd008u);
    g_ld8_u(c, 0x2108u);
    if ((uint32_t)c->x[8] == 0) { goto L_1983334; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_1983334:;
    g_ld8_u(c, 0xba008u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_1983344(Cpu *c) {
    FN_ENTER(0x1983344ull);
L_1983344:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_addi64(c, 0x2e8000u);
    c->x[30] = 0x1983354ull; f_196cf84(c);
    c->x[8] = (uint64_t)(0x25fe000ull);
    c->x[9] = (uint64_t)(0x25fe000ull);
    g_ld64_u(c, 0x33d08u);
    g_ld64_u(c, 0x44d29u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_csel(c, 0x8a508u);
    g_ld32_u(c, 0x100u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_1983378(Cpu *c) {
    FN_ENTER(0x1983378ull);
L_1983378:;
    return;
}
void f_198337c(Cpu *c) {
    FN_ENTER(0x198337cull);
L_198337c:;
    TAIL_CALL(f_183c718(c));
}
void f_1983380(Cpu *c) {
    FN_ENTER(0x1983380ull);
L_1983380:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1983394ull; f_196790c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_19833a4(Cpu *c) {
    FN_ENTER(0x19833a4ull);
L_19833a4:;
    return;
}
void f_19833a8(Cpu *c) {
    FN_ENTER(0x19833a8ull);
L_19833a8:;
    TAIL_CALL(f_183c718(c));
}
void f_19833ac(Cpu *c) {
    FN_ENTER(0x19833acull);
L_19833ac:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_19833b4(Cpu *c) {
    FN_ENTER(0x19833b4ull);
L_19833b4:;
    return;
}
void f_19833b8(Cpu *c) {
    FN_ENTER(0x19833b8ull);
L_19833b8:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_19833c0(Cpu *c) {
    FN_ENTER(0x19833c0ull);
L_19833c0:;
    c->x[0] = (uint32_t)(0u | 0x3u);
    return;
}
void f_19833c8(Cpu *c) {
    FN_ENTER(0x19833c8ull);
L_19833c8:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_19833d0(Cpu *c) {
    FN_ENTER(0x19833d0ull);
L_19833d0:;
    g_ld64_r(c, 9, 0x25fe6a8u);
    g_ld64_u(c, 0x1401u);
    g_addi64(c, 0x20008u);
    g_addi64(c, 0x10129u);
    g_st64_u(c, 0x9u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_1985e04(c));
}
void f_19833f0(Cpu *c) {
    FN_ENTER(0x19833f0ull);
L_19833f0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fe000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x35508u);
    g_ld64_u(c, 0x1661u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x20260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x198341cull; f_1985e04(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_198342c(Cpu *c) {
    FN_ENTER(0x198342cull);
L_198342c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2008u);
    return;
}
void f_1983438(Cpu *c) {
    FN_ENTER(0x1983438ull);
L_1983438:;
    return;
}
void f_198343c(Cpu *c) {
    FN_ENTER(0x198343cull);
L_198343c:;
    return;
}
void f_1983440(Cpu *c) {
    FN_ENTER(0x1983440ull);
L_1983440:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[9] = (uint32_t)(0u | 0x10001u);
    g_addi64(c, 0x47a1u);
    g_mov64(c, 0x100u);
    g_ldst_s(c, 0x1fc0ba9u);
    c->x[30] = 0x1983460ull; f_1840d80(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_198346c(Cpu *c) {
    FN_ENTER(0x198346cull);
L_198346c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[9] = (uint32_t)(0x80010000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x2u);
    g_addi64(c, 0x47a1u);
    g_mov64(c, 0x100u);
    g_ldst_s(c, 0x1fc0ba9u);
    c->x[30] = 0x1983490ull; f_1840d80(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_198349c(Cpu *c) {
    FN_ENTER(0x198349cull);
L_198349c:;
    return;
}
void f_19834a0(Cpu *c) {
    FN_ENTER(0x19834a0ull);
L_19834a0:;
    return;
}
void f_19834a4(Cpu *c) {
    FN_ENTER(0x19834a4ull);
L_19834a4:;
    return;
}
void f_19834a8(Cpu *c) {
    FN_ENTER(0x19834a8ull);
L_19834a8:;
    g_addi64(c, 0x418000u);
    return;
}
void f_19834b0(Cpu *c) {
    FN_ENTER(0x19834b0ull);
L_19834b0:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xa4008u);
    return;
}
void f_19834bc(Cpu *c) {
    FN_ENTER(0x19834bcull);
L_19834bc:;
    g_ld8_u(c, 0x60000u);
    return;
}
void f_19834c4(Cpu *c) {
    FN_ENTER(0x19834c4ull);
L_19834c4:;
    g_ld32_u(c, 0x11408u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_19834d4(Cpu *c) {
    FN_ENTER(0x19834d4ull);
L_19834d4:;
    g_ld32_u(c, 0x11408u);
    g_addsub_is(c, 0x291fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_19834e4(Cpu *c) {
    FN_ENTER(0x19834e4ull);
L_19834e4:;
    g_ld32_u(c, 0x11408u);
    g_addsub_is(c, 0x691fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_19834f4(Cpu *c) {
    FN_ENTER(0x19834f4ull);
L_19834f4:;
    g_ld32_u(c, 0x11408u);
    g_addsub_is(c, 0x891fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_1983504(Cpu *c) {
    FN_ENTER(0x1983504ull);
L_1983504:;
    g_ld32_u(c, 0x11408u);
    g_addsub_is(c, 0x491fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_1983514(Cpu *c) {
    FN_ENTER(0x1983514ull);
L_1983514:;
    g_ld8_u(c, 0x46000u);
    return;
}
void f_198351c(Cpu *c) {
    FN_ENTER(0x198351cull);
L_198351c:;
    g_ld8_u(c, 0x46008u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_198352c(Cpu *c) {
    FN_ENTER(0x198352cull);
L_198352c:;
    g_st32_u(c, 0x10c01u);
    return;
}
void f_1983534(Cpu *c) {
    FN_ENTER(0x1983534ull);
L_1983534:;
    g_ld32_u(c, 0x11000u);
    return;
}
void f_198353c(Cpu *c) {
    FN_ENTER(0x198353cull);
L_198353c:;
    g_ld32_u(c, 0x10c00u);
    return;
}
void f_1983544(Cpu *c) {
    FN_ENTER(0x1983544ull);
L_1983544:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x46008u);
    return;
}
void f_1983550(Cpu *c) {
    FN_ENTER(0x1983550ull);
L_1983550:;
    g_st8_u(c, 0x4601fu);
    return;
}
void f_1983558(Cpu *c) {
    FN_ENTER(0x1983558ull);
L_1983558:;
    g_ld32_u(c, 0x11400u);
    return;
}
void f_1983560(Cpu *c) {
    FN_ENTER(0x1983560ull);
L_1983560:;
    g_ld32_u(c, 0x11c00u);
    return;
}
void f_1983568(Cpu *c) {
    FN_ENTER(0x1983568ull);
L_1983568:;
    g_ld32_u(c, 0x13000u);
    return;
}
void f_1983570(Cpu *c) {
    FN_ENTER(0x1983570ull);
L_1983570:;
    g_ld32_u(c, 0x12808u);
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[8], 3) & 0x1fffffffu);
    return;
}
void f_198357c(Cpu *c) {
    FN_ENTER(0x198357cull);
L_198357c:;
    g_ld64_u(c, 0xf800u);
    return;
}
void f_1983584(Cpu *c) {
    FN_ENTER(0x1983584ull);
L_1983584:;
    g_ld64_u(c, 0x17000u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1102u);
    TAIL_CALL(rt_br(c, 2));
}
void f_1983594(Cpu *c) {
    FN_ENTER(0x1983594ull);
L_1983594:;
    g_ld64_u(c, 0x17000u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d01u);
    TAIL_CALL(rt_br(c, 1));
}
void f_19835a4(Cpu *c) {
    FN_ENTER(0x19835a4ull);
L_19835a4:;
    g_ld32_u(c, 0x800u);
    return;
}
void f_19835ac(Cpu *c) {
    FN_ENTER(0x19835acull);
L_19835ac:;
    g_addi64(c, 0x10000u);
    return;
}
void f_19835b4(Cpu *c) {
    FN_ENTER(0x19835b4ull);
L_19835b4:;
    g_addi64(c, 0x10000u);
    return;
}
void f_19835bc(Cpu *c) {
    FN_ENTER(0x19835bcull);
L_19835bc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fe000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x41508u);
    g_ld64_u(c, 0x5261u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x98260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x19835e8ull; f_1985e04(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x19835f0ull; f_183e528(c);
    g_ld64_u(c, 0x1a61u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x19835fcull; f_19856ec(c);
    g_ld64_u(c, 0xe61u);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x10260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_198568c(c));
}
void f_1983610(Cpu *c) {
    FN_ENTER(0x1983610ull);
L_1983610:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fe000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x41508u);
    g_ld64_u(c, 0x5261u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x98260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x198363cull; f_1985e04(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1983644ull; f_183e528(c);
    g_ld64_u(c, 0x1a61u);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x1983650ull; f_19856ec(c);
    g_ld64_u(c, 0xe61u);
    g_addi64(c, 0x10260u);
    c->x[30] = 0x198365cull; f_198568c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_198366c(Cpu *c) {
    FN_ENTER(0x198366cull);
L_198366c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_1983674(Cpu *c) {
    FN_ENTER(0x1983674ull);
L_1983674:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fe000ull);
    c->x[9] = (uint64_t)(0x25fe000ull);
    g_ld64_u(c, 0x22108u);
    g_ld64_u(c, 0x19d29u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x10129u);
    g_stp64_d(c, 0x14d28u);
    g_ld64_u(c, 0x3668u);
    if (c->x[8] == 0) { goto L_19836b8; }
    g_addi64(c, 0x4500u);
    c->x[30] = 0x19836b0ull; f_183e58c(c);
    g_st64_u(c, 0x367fu);
    g_st8_u(c, 0x1c67fu);
L_19836b8:;
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_19836cc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x19836ccu);
L_19836cc:;
    g_ld64_u(c, 0x2e61u);
    g_addi64(c, 0x50260u);
    c->x[30] = 0x19836d8ull; f_1984600(c);
    g_ld64_u(c, 0x2261u);
    g_addi64(c, 0x38260u);
    c->x[30] = 0x19836e4ull; f_1984600(c);
    g_ld64_u(c, 0x1661u);
    g_addi64(c, 0x20260u);
    c->x[30] = 0x19836f0ull; f_198429c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_1983700(Cpu *c) {
    FN_ENTER(0x1983700ull);
L_1983700:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fe000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1b108u);
    g_ld64_u(c, 0x9a60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_19837ac; }
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_1983750; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1983754; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1983758;
L_1983750:;
    c->excl_addr = ~0ull;
L_1983754:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1983758:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_198378c; }
L_198375c:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_198377c; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_1983780; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_1983784;
L_198377c:;
    c->excl_addr = ~0ull;
L_1983780:;
    c->x[12] = (uint32_t)(0u | 0u);
L_1983784:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_198375c; }
L_198378c:;
    if ((uint32_t)c->x[9] != 0) { goto L_19837ac; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_19837ac; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x19837acu);
L_19837ac:;
    g_ld64_r(c, 0, 0x25fe378u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x19837bcull; f_183e694(c);
    g_addi64(c, 0x138260u);
    c->x[30] = 0x19837c4ull; f_194429c(c);
    g_ld64_r(c, 8, 0x25fbee0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_19837e4(Cpu *c) {
    FN_ENTER(0x19837e4ull);
L_19837e4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fe000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1b108u);
    g_ld64_u(c, 0x9a60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1983890; }
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_1983834; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1983838; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_198383c;
L_1983834:;
    c->excl_addr = ~0ull;
L_1983838:;
    c->x[11] = (uint32_t)(0u | 0u);
L_198383c:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_1983870; }
L_1983840:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_1983860; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_1983864; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_1983868;
L_1983860:;
    c->excl_addr = ~0ull;
L_1983864:;
    c->x[12] = (uint32_t)(0u | 0u);
L_1983868:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_1983840; }
L_1983870:;
    if ((uint32_t)c->x[9] != 0) { goto L_1983890; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_1983890; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1983890u);
L_1983890:;
    g_ld64_r(c, 0, 0x25fe378u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x19838a0ull; f_183e694(c);
    g_addi64(c, 0x138260u);
    c->x[30] = 0x19838a8ull; f_194429c(c);
    g_ld64_r(c, 8, 0x25fbee0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_19838c4(Cpu *c) {
    FN_ENTER(0x19838c4ull);
L_19838c4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fe000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1b108u);
    g_ld64_u(c, 0x9a60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1983970; }
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_1983914; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1983918; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_198391c;
L_1983914:;
    c->excl_addr = ~0ull;
L_1983918:;
    c->x[11] = (uint32_t)(0u | 0u);
L_198391c:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_1983950; }
L_1983920:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_1983940; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_1983944; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_1983948;
L_1983940:;
    c->excl_addr = ~0ull;
L_1983944:;
    c->x[12] = (uint32_t)(0u | 0u);
L_1983948:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_1983920; }
L_1983950:;
    if ((uint32_t)c->x[9] != 0) { goto L_1983970; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_1983970; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1983970u);
L_1983970:;
    g_ld64_r(c, 0, 0x25fe378u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1983980ull; f_183e694(c);
    g_addi64(c, 0x138260u);
    c->x[30] = 0x1983988ull; f_194429c(c);
    g_ld64_r(c, 8, 0x25fbee0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_19839a8(Cpu *c) {
    FN_ENTER(0x19839a8ull);
L_19839a8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x19839bcull; f_184de90(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_19839cc(Cpu *c) {
    FN_ENTER(0x19839ccull);
L_19839cc:;
    c->x[0] = 0x1cfaf42ull;
    return;
}
void f_19839d8(Cpu *c) {
    FN_ENTER(0x19839d8ull);
L_19839d8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = 0x1cfaf42ull;
    g_mov64(c, 0x33u);
    hle_strcmp(c);
    if ((uint32_t)c->x[0] == 0) { goto L_1983a14; }
    c->x[0] = 0x1cf067aull;
    g_mov64(c, 0x261u);
    hle_strcmp(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe0u);
    goto L_1983a18;
L_1983a14:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_1983a18:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1983a24(Cpu *c) {
    FN_ENTER(0x1983a24ull);
L_1983a24:;
    return;
}
void f_1983a28(Cpu *c) {
    FN_ENTER(0x1983a28ull);
L_1983a28:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x33u);
    g_st64_u(c, 0xa9fu);
    g_stp64_d(c, 0x15294u);
    g_ld64_u(c, 0x67au);
    g_addsub_rs(c, 0x1cf5fu);
    if (COND_EQ(c)) { goto L_1983b20; }
    g_ld64_r(c, 8, 0x25fe338u);
    g_addi64(c, 0x1011bu);
    c->x[28] = (uint32_t)(0u | 0x1u);
    c->x[21] = (uint32_t)(0x88u);
L_1983a74:;
    c->x[0] = (uint32_t)(0u | 0x80u);
    g_addi64(c, 0x10357u);
    c->x[30] = 0x1983a80ull; f_183e548(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2d8u);
    g_mov64(c, 0x2c8u);
    g_ldst_s(c, 0x10cf1bu);
    g_ldst_s(c, 0x30cd1fu);
    g_st64_u(c, 0x16c8u);
    g_mov64(c, 0x2c8u);
    g_st64_u(c, 0x1edfu);
    g_ldst_s(c, 0x48cd1fu);
    g_st64_u(c, 0x22c8u);
    g_mov64(c, 0x2c8u);
    g_st64_u(c, 0x2adfu);
    g_ldst_s(c, 0x60cd1fu);
    g_st64_u(c, 0x2ec8u);
    g_stp64_d(c, 0x1b5bffu);
    g_st16_u(c, 0xf2dcu);
    g_st8_u(c, 0x1eadfu);
    c->x[30] = 0x1983accull; f_183c6d4(c);
    g_mov64(c, 0x19u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    if (c->x[25] == 0) { goto L_1983ae4; }
    g_mov64(c, 0x320u);
    c->x[30] = 0x1983ae0ull; f_1943f60(c);
    g_mov64(c, 0x328u);
L_1983ae4:;
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2e1u);
    g_st64_u(c, 0xec8u);
    c->x[30] = 0x1983af4ull; f_1960cd0(c);
    g_st64_u(c, 0x6d4u);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x2c8u);
    g_st64_u(c, 0x516u);
    g_ld64_u(c, 0xa88u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x296u);
    g_st64_u(c, 0xa88u);
    g_ld64_u(c, 0x75au);
    g_addsub_rs(c, 0x1cf5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1983a74; }
L_1983b20:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
}
void f_1983b3c(Cpu *c) {
    FN_ENTER(0x1983b3cull);
L_1983b3c:;
    TAIL_CALL(f_183c718(c));
}
void f_1983b40(Cpu *c) {
    FN_ENTER(0x1983b40ull);
L_1983b40:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fe000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3c508u);
    g_ld64_u(c, 0xf260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1983b78; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1983b74u);
    g_st64_u(c, 0xf27fu);
L_1983b78:;
    g_ld64_r(c, 8, 0x25fe360u);
    g_ld64_u(c, 0x9a60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1983c14; }
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_1983bb8; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1983bbc; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1983bc0;
L_1983bb8:;
    c->excl_addr = ~0ull;
L_1983bbc:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1983bc0:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_1983bf4; }
L_1983bc4:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_1983be4; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_1983be8; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_1983bec;
L_1983be4:;
    c->excl_addr = ~0ull;
L_1983be8:;
    c->x[12] = (uint32_t)(0u | 0u);
L_1983bec:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_1983bc4; }
L_1983bf4:;
    if ((uint32_t)c->x[9] != 0) { goto L_1983c14; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_1983c14; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1983c14u);
L_1983c14:;
    g_ld64_r(c, 0, 0x25fe378u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1983c24ull; f_183e694(c);
    g_addi64(c, 0x138260u);
    c->x[30] = 0x1983c2cull; f_194429c(c);
    g_ld64_r(c, 8, 0x25fbee0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1983c48(Cpu *c) {
    FN_ENTER(0x1983c48ull);
L_1983c48:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fe000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3c508u);
    g_ld64_u(c, 0xf260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1983c80; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1983c7cu);
    g_st64_u(c, 0xf27fu);
L_1983c80:;
    g_ld64_r(c, 8, 0x25fe360u);
    g_ld64_u(c, 0x9a60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1983d1c; }
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_1983cc0; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1983cc4; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1983cc8;
L_1983cc0:;
    c->excl_addr = ~0ull;
L_1983cc4:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1983cc8:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_1983cfc; }
L_1983ccc:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_1983cec; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_1983cf0; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_1983cf4;
L_1983cec:;
    c->excl_addr = ~0ull;
L_1983cf0:;
    c->x[12] = (uint32_t)(0u | 0u);
L_1983cf4:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_1983ccc; }
L_1983cfc:;
    if ((uint32_t)c->x[9] != 0) { goto L_1983d1c; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_1983d1c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1983d1cu);
L_1983d1c:;
    g_ld64_r(c, 0, 0x25fe378u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1983d2cull; f_183e694(c);
    g_addi64(c, 0x138260u);
    c->x[30] = 0x1983d34ull; f_194429c(c);
    g_ld64_r(c, 8, 0x25fbee0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_1983d54(Cpu *c) {
    FN_ENTER(0x1983d54ull);
L_1983d54:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_1983df4; }
    g_ld64_u(c, 0x261u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1983d78ull; f_1983d54(c);
    g_ld64_u(c, 0x661u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1983d84ull; f_1983d54(c);
    g_ld64_r(c, 8, 0x25fe338u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x1a68u);
    g_ld64_u(c, 0x4a68u);
    if (c->x[8] == 0) { goto L_1983dac; }
    g_addi64(c, 0x4500u);
    c->x[30] = 0x1983da4ull; f_183e58c(c);
    g_st64_u(c, 0x4a7fu);
    g_st8_u(c, 0x2667fu);
L_1983dac:;
    g_ld64_u(c, 0x1e60u);
    if (c->x[0] == 0) { goto L_1983dc0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1983dc0u);
L_1983dc0:;
    g_ld64_u(c, 0x4261u);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1983dccull; f_1984600(c);
    g_ld64_u(c, 0x3661u);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1983dd8ull; f_1984600(c);
    g_ld64_u(c, 0x2a61u);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1983de4ull; f_198429c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_183e58c(c));
L_1983df4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1983e00(Cpu *c) {
    FN_ENTER(0x1983e00ull);
L_1983e00:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1983e14ull; f_184b854(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_1983e24(Cpu *c) {
    FN_ENTER(0x1983e24ull);
L_1983e24:;
    TAIL_CALL(f_183c718(c));
}
void f_1983e28(Cpu *c) {
    FN_ENTER(0x1983e28ull);
L_1983e28:;
    TAIL_CALL(f_183c718(c));
}
void f_1983e2c(Cpu *c) {
    FN_ENTER(0x1983e2cull);
L_1983e2c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_1983e7c; }
    g_ld64_u(c, 0x261u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1983e50ull; f_1983e2c(c);
    g_ld64_u(c, 0x661u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1983e5cull; f_1983e2c(c);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x20dc08u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1983e6cu);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_183e58c(c));
L_1983e7c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1983e88(Cpu *c) {
    FN_ENTER(0x1983e88ull);
L_1983e88:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x57u);
    g_addsub_rs(c, 0x1d6ffu);
    if (COND_EQ(c)) { goto L_198403c; }
    g_stp64_d(c, 0x17c20u);
    c->x[0] = (uint32_t)(0u | 0x80u);
    c->x[30] = 0x1983ec4ull; f_183e548(c);
    g_ld64_r(c, 20, 0x25fe338u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2d8u);
    g_st64_u(c, 0x2dfu);
    c->x[0] = (uint32_t)(0x88u);
    g_addi64(c, 0x102f9u);
    g_addi64(c, 0x10288u);
    g_ldst_s(c, 0x10cf08u);
    g_mov64(c, 0x2c8u);
    g_ldst_s(c, 0x30cd1fu);
    g_st64_u(c, 0x1edfu);
    g_st64_u(c, 0x16c8u);
    g_mov64(c, 0x2c8u);
    g_ldst_s(c, 0x48cd1fu);
    g_st64_u(c, 0x22c8u);
    g_mov64(c, 0x2c8u);
    g_st64_u(c, 0x2adfu);
    g_ldst_s(c, 0x60cd1fu);
    g_st64_u(c, 0x2ec8u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0xf2c8u);
    g_stp64_d(c, 0x1b5bffu);
    g_st8_u(c, 0x1eadfu);
    c->x[30] = 0x1983f28ull; f_183c6d4(c);
    g_mov64(c, 0x1au);
    c->x[8] = (uint64_t)(0ull | 0ull);
    if (c->x[26] == 0) { goto L_1983f40; }
    g_mov64(c, 0x340u);
    c->x[30] = 0x1983f3cull; f_1943f60(c);
    g_mov64(c, 0x348u);
L_1983f40:;
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    g_st64_u(c, 0xec8u);
    c->x[30] = 0x1983f50ull; f_1960cd0(c);
    g_ld64_u(c, 0x6fcu);
    g_addsub_rs(c, 0x1d79fu);
    g_mov64(c, 0x2d8u);
    c->x[19] = (uint32_t)(0u | 0x1u);
    if (COND_EQ(c)) { goto L_1984010; }
    g_addi64(c, 0x10294u);
    c->x[19] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2d7u);
L_1983f70:;
    c->x[0] = (uint32_t)(0u | 0x80u);
    c->x[30] = 0x1983f78ull; f_183e548(c);
    g_mov64(c, 0x18u);
    c->x[0] = (uint32_t)(0x88u);
    g_mov64(c, 0x319u);
    g_mov64(c, 0x308u);
    g_addi64(c, 0x1039au);
    g_ldst_s(c, 0x10cf34u);
    g_ldst_s(c, 0x30cd1fu);
    g_st64_u(c, 0x1708u);
    g_mov64(c, 0x308u);
    g_st64_u(c, 0x1f1fu);
    g_ldst_s(c, 0x48cd1fu);
    g_st64_u(c, 0x2308u);
    g_mov64(c, 0x308u);
    g_st64_u(c, 0x2b1fu);
    g_ldst_s(c, 0x60cd1fu);
    g_st64_u(c, 0x2f08u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0xf308u);
    g_stp64_d(c, 0x1b63ffu);
    g_st8_u(c, 0x1eb1fu);
    c->x[30] = 0x1983fccull; f_183c6d4(c);
    g_mov64(c, 0x1bu);
    c->x[8] = (uint64_t)(0ull | 0ull);
    if (c->x[27] == 0) { goto L_1983fe4; }
    g_mov64(c, 0x360u);
    c->x[30] = 0x1983fe0ull; f_1943f60(c);
    g_mov64(c, 0x368u);
L_1983fe4:;
    g_mov64(c, 0x320u);
    g_mov64(c, 0x341u);
    g_st64_u(c, 0xf08u);
    c->x[30] = 0x1983ff4ull; f_1960cd0(c);
    g_st64_u(c, 0x6f8u);
    g_st64_u(c, 0x317u);
    g_ld64_u(c, 0x79cu);
    g_addsub_rs(c, 0x1d79fu);
    g_addi64(c, 0x1273u);
    g_mov64(c, 0x317u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1983f70; }
L_1984010:;
    g_ld64_u(c, 0x7e9u);
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x516u);
    g_st64_u(c, 0x2c8u);
    g_st64_u(c, 0x138u);
    g_st64_u(c, 0x709u);
    g_ld64_u(c, 0x3e9u);
    g_ld64_u(c, 0x928u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[19]);
    g_mov64(c, 0x2c1u);
    g_st64_u(c, 0x928u);
L_198403c:;
    g_ldp64_d(c, 0x197fddu);
    g_mov64(c, 0x20u);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
}
void f_1984060(Cpu *c) {
    FN_ENTER(0x1984060ull);
L_1984060:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa68u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    if (c->x[8] == 0) { goto L_1984250; }
    g_ldp64_d(c, 0x14d28u);
    g_addi64(c, 0x8278u);
    g_st64_u(c, 0x278u);
    g_st64_u(c, 0x93fu);
    g_stp64_d(c, 0x34fffu);
    g_ld64_u(c, 0x509u);
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0x82519u);
    if (c->x[25] == 0) { goto L_1984250; }
L_19840b0:;
    g_mov64(c, 0x336u);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_EQ(c)) { goto L_1984274; }
    g_addi64(c, 0x202d7u);
    g_addi64(c, 0x202a1u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x19840ccull; f_183fdec(c);
    g_ld64_u(c, 0x1aa8u);
    g_ld64_u(c, 0xad9u);
    g_st64_u(c, 0x1ac8u);
    if (c->x[25] == 0) { goto L_1984124; }
    g_ld64_u(c, 0x328u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_EQ(c)) { goto L_1984108; }
    g_st64_u(c, 0x73fu);
    if (c->x[8] == 0) { goto L_1984124; }
L_19840f0:;
    g_mov64(c, 0x119u);
    g_ld64_u(c, 0x328u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_19840f0; }
    g_ld64_u(c, 0x728u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_19840f0; }
    goto L_1984124;
L_1984108:;
    g_st64_u(c, 0x33fu);
    goto L_198411c;
L_1984110:;
    g_mov64(c, 0x119u);
    g_ld64_u(c, 0x328u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1984110; }
L_198411c:;
    g_ld64_u(c, 0x728u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1984110; }
L_1984124:;
    g_ld64_u(c, 0x31au);
    g_mov64(c, 0x309u);
    g_mov64(c, 0x308u);
    if (c->x[26] != 0) { goto L_198413c; }
    goto L_1984174;
L_1984138:;
    g_mov64(c, 0x13au);
L_198413c:;
    g_addi64(c, 0x20341u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1984148ull; f_18419dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1984158; }
    g_ld64_u(c, 0x349u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1984138; }
    goto L_198416c;
L_1984158:;
    g_mov64(c, 0x348u);
    g_ldst_s(c, 0x8dd09u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1984138; }
    g_mov64(c, 0x349u);
    goto L_1984174;
L_198416c:;
    g_mov64(c, 0x349u);
    g_mov64(c, 0x348u);
L_1984174:;
    g_stp64_d(c, 0x15bffu);
    g_st64_u(c, 0xac9u);
    g_st64_u(c, 0x116u);
    g_ld64_u(c, 0x269u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] == 0) { goto L_1984194; }
    g_st64_u(c, 0x269u);
    g_ld64_u(c, 0x116u);
L_1984194:;
    g_ld64_u(c, 0x660u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x19841a0ull; f_1030558(c);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xa68u);
    g_ld64_u(c, 0x6a8u);
    if (c->x[8] == 0) { goto L_19841c4; }
L_19841b4:;
    g_mov64(c, 0x115u);
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_19841b4; }
    goto L_19841f4;
L_19841c4:;
    g_mov64(c, 0x2a8u);
    g_ldst_s(c, 0x10dd09u);
    g_ld64_u(c, 0x12au);
    g_addsub_rs(c, 0x1d55fu);
    g_mov64(c, 0x135u);
    if (COND_EQ(c)) { goto L_19841f4; }
L_19841dc:;
    g_ld64_u(c, 0x109u);
    g_mov64(c, 0x128u);
    g_ldst_s(c, 0x10dd15u);
    g_ld64_u(c, 0x2aau);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_19841dc; }
L_19841f4:;
    if (c->x[25] != 0) { __asm__ volatile("" ::: "memory"); goto L_19840b0; }
    goto L_1984250;
L_19841fc:;
    g_addi64(c, 0x202a1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1984208ull; f_19842f0(c);
    g_ld64_u(c, 0x6a8u);
    if (c->x[8] == 0) { goto L_1984220; }
L_1984210:;
    g_mov64(c, 0x115u);
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1984210; }
    goto L_1984250;
L_1984220:;
    g_mov64(c, 0x2a8u);
    g_ldst_s(c, 0x10dd09u);
    g_ld64_u(c, 0x12au);
    g_addsub_rs(c, 0x1d55fu);
    g_mov64(c, 0x135u);
    if (COND_EQ(c)) { goto L_1984250; }
L_1984238:;
    g_ld64_u(c, 0x109u);
    g_mov64(c, 0x128u);
    g_ldst_s(c, 0x10dd15u);
    g_ld64_u(c, 0x2aau);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1984238; }
L_1984250:;
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_19841fc; }
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    return;
L_1984270:;
    g_mov64(c, 0x116u);
L_1984274:;
    g_ld64_u(c, 0xac8u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1984270; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    TAIL_CALL(f_198429c(c));
}
void f_198429c(Cpu *c) {
    FN_ENTER(0x198429cull);
L_198429c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_19842e4; }
    g_ld64_u(c, 0x261u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x19842c0ull; f_198429c(c);
    g_ld64_u(c, 0x661u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x19842ccull; f_198429c(c);
    g_addi64(c, 0x20260u);
    c->x[30] = 0x19842d4ull; f_18418cc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_183e58c(c));
L_19842e4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_19842f0(Cpu *c) {
    FN_ENTER(0x19842f0ull);
L_19842f0:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x38u);
    g_mov64(c, 0x36u);
    c->x[30] = 0x1984310ull; f_183e548(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x20295u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1984324ull; f_18417d0(c);
    g_ld64_u(c, 0xac8u);
    g_st64_u(c, 0x1a88u);
    g_mov64(c, 0x268u);
    g_ldst_s(c, 0x8dd16u);
    if (c->x[22] != 0) { goto L_1984344; }
    g_mov64(c, 0x116u);
    goto L_1984374;
L_1984340:;
    g_mov64(c, 0x136u);
L_1984344:;
    g_addi64(c, 0x202c1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1984350ull; f_18419dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1984360; }
    g_ld64_u(c, 0x2c9u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1984340; }
    goto L_1984370;
L_1984360:;
    g_mov64(c, 0x2c8u);
    g_ldst_s(c, 0x8dd09u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1984340; }
    goto L_1984374;
L_1984370:;
    g_mov64(c, 0x2c8u);
L_1984374:;
    g_stp64_d(c, 0x153ffu);
    g_mov64(c, 0x281u);
    g_st64_u(c, 0xa96u);
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x269u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] == 0) { goto L_1984398; }
    g_st64_u(c, 0x269u);
    g_ld64_u(c, 0x101u);
L_1984398:;
    g_ld64_u(c, 0x660u);
    c->x[30] = 0x19843a0ull; f_1030558(c);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xa68u);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_19843c0(Cpu *c) {
    FN_ENTER(0x19843c0ull);
L_19843c0:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa68u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    if (c->x[8] == 0) { goto L_19845b4; }
    g_ldp64_d(c, 0x14d28u);
    g_addi64(c, 0x8278u);
    g_st64_u(c, 0x278u);
    g_st64_u(c, 0x93fu);
    g_stp64_d(c, 0x34fffu);
    g_ld64_u(c, 0x509u);
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0x82519u);
    if (c->x[25] == 0) { goto L_19845b4; }
L_1984410:;
    g_mov64(c, 0x336u);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_EQ(c)) { goto L_19845d8; }
    g_addi64(c, 0x202d7u);
    g_addi64(c, 0x202a1u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x198442cull; f_183fdec(c);
    g_addi64(c, 0x302c0u);
    g_addi64(c, 0x302a1u);
    c->x[30] = 0x1984438ull; f_183fdec(c);
    g_ld64_u(c, 0xad9u);
    if (c->x[25] == 0) { goto L_1984488; }
    g_ld64_u(c, 0x328u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_EQ(c)) { goto L_198446c; }
    g_st64_u(c, 0x73fu);
    if (c->x[8] == 0) { goto L_1984488; }
L_1984454:;
    g_mov64(c, 0x119u);
    g_ld64_u(c, 0x328u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1984454; }
    g_ld64_u(c, 0x728u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1984454; }
    goto L_1984488;
L_198446c:;
    g_st64_u(c, 0x33fu);
    goto L_1984480;
L_1984474:;
    g_mov64(c, 0x119u);
    g_ld64_u(c, 0x328u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1984474; }
L_1984480:;
    g_ld64_u(c, 0x728u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1984474; }
L_1984488:;
    g_ld64_u(c, 0x31au);
    g_mov64(c, 0x309u);
    g_mov64(c, 0x308u);
    if (c->x[26] != 0) { goto L_19844a0; }
    goto L_19844d8;
L_198449c:;
    g_mov64(c, 0x13au);
L_19844a0:;
    g_addi64(c, 0x20341u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x19844acull; f_18419dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_19844bc; }
    g_ld64_u(c, 0x349u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_198449c; }
    goto L_19844d0;
L_19844bc:;
    g_mov64(c, 0x348u);
    g_ldst_s(c, 0x8dd09u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_198449c; }
    g_mov64(c, 0x349u);
    goto L_19844d8;
L_19844d0:;
    g_mov64(c, 0x349u);
    g_mov64(c, 0x348u);
L_19844d8:;
    g_stp64_d(c, 0x15bffu);
    g_st64_u(c, 0xac9u);
    g_st64_u(c, 0x116u);
    g_ld64_u(c, 0x269u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] == 0) { goto L_19844f8; }
    g_st64_u(c, 0x269u);
    g_ld64_u(c, 0x116u);
L_19844f8:;
    g_ld64_u(c, 0x660u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1984504ull; f_1030558(c);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xa68u);
    g_ld64_u(c, 0x6a8u);
    if (c->x[8] == 0) { goto L_1984528; }
L_1984518:;
    g_mov64(c, 0x115u);
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1984518; }
    goto L_1984558;
L_1984528:;
    g_mov64(c, 0x2a8u);
    g_ldst_s(c, 0x10dd09u);
    g_ld64_u(c, 0x12au);
    g_addsub_rs(c, 0x1d55fu);
    g_mov64(c, 0x135u);
    if (COND_EQ(c)) { goto L_1984558; }
L_1984540:;
    g_ld64_u(c, 0x109u);
    g_mov64(c, 0x128u);
    g_ldst_s(c, 0x10dd15u);
    g_ld64_u(c, 0x2aau);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1984540; }
L_1984558:;
    if (c->x[25] != 0) { __asm__ volatile("" ::: "memory"); goto L_1984410; }
    goto L_19845b4;
L_1984560:;
    g_addi64(c, 0x202a1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x198456cull; f_1984660(c);
    g_ld64_u(c, 0x6a8u);
    if (c->x[8] == 0) { goto L_1984584; }
L_1984574:;
    g_mov64(c, 0x115u);
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1984574; }
    goto L_19845b4;
L_1984584:;
    g_mov64(c, 0x2a8u);
    g_ldst_s(c, 0x10dd09u);
    g_ld64_u(c, 0x12au);
    g_addsub_rs(c, 0x1d55fu);
    g_mov64(c, 0x135u);
    if (COND_EQ(c)) { goto L_19845b4; }
L_198459c:;
    g_ld64_u(c, 0x109u);
    g_mov64(c, 0x128u);
    g_ldst_s(c, 0x10dd15u);
    g_ld64_u(c, 0x2aau);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_198459c; }
L_19845b4:;
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1984560; }
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    return;
L_19845d4:;
    g_mov64(c, 0x116u);
L_19845d8:;
    g_ld64_u(c, 0xac8u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_19845d4; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    TAIL_CALL(f_1984600(c));
}
void f_1984600(Cpu *c) {
    FN_ENTER(0x1984600ull);
L_1984600:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_1984654; }
    g_ld64_u(c, 0x261u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1984624ull; f_1984600(c);
    g_ld64_u(c, 0x661u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1984630ull; f_1984600(c);
    g_addi64(c, 0x30260u);
    g_addi64(c, 0x20274u);
    c->x[30] = 0x198463cull; f_18418cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1984644ull; f_18418cc(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_183e58c(c));
L_1984654:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1984660(Cpu *c) {
    FN_ENTER(0x1984660ull);
L_1984660:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x36u);
    c->x[30] = 0x1984680ull; f_183e548(c);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x20295u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1984694ull; f_18417d0(c);
    g_addi64(c, 0x30280u);
    g_addi64(c, 0x102c1u);
    c->x[30] = 0x19846a0ull; f_18417d0(c);
    g_mov64(c, 0x268u);
    g_ldst_s(c, 0x8dd16u);
    if (c->x[22] != 0) { goto L_19846b8; }
    g_mov64(c, 0x116u);
    goto L_19846e8;
L_19846b4:;
    g_mov64(c, 0x136u);
L_19846b8:;
    g_addi64(c, 0x202c1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x19846c4ull; f_18419dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_19846d4; }
    g_ld64_u(c, 0x2c9u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_19846b4; }
    goto L_19846e4;
L_19846d4:;
    g_mov64(c, 0x2c8u);
    g_ldst_s(c, 0x8dd09u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_19846b4; }
    goto L_19846e8;
L_19846e4:;
    g_mov64(c, 0x2c8u);
L_19846e8:;
    g_stp64_d(c, 0x153ffu);
    g_mov64(c, 0x281u);
    g_st64_u(c, 0xa96u);
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x269u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] == 0) { goto L_198470c; }
    g_st64_u(c, 0x269u);
    g_ld64_u(c, 0x101u);
L_198470c:;
    g_ld64_u(c, 0x660u);
    c->x[30] = 0x1984714ull; f_1030558(c);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xa68u);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1984734(Cpu *c) {
    FN_ENTER(0x1984734ull);
L_1984734:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fe6d8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x4674u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x198476cu);
    g_ld64_u(c, 0xa68u);
    goto L_1984794;
L_1984774:;
    g_ld64_u(c, 0x269u);
    g_ld64_u(c, 0x1529u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x1984790u);
    g_ld64_u(c, 0x7e8u);
L_1984794:;
    g_ld64_u(c, 0x1269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1984774; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x19847b0u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x19847b8ull; f_19813e4(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_19847c8(Cpu *c) {
    FN_ENTER(0x19847c8ull);
L_19847c8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fe6d8u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x4674u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1984800u);
    g_ld64_u(c, 0xa68u);
    goto L_1984828;
L_1984808:;
    g_ld64_u(c, 0x269u);
    g_ld64_u(c, 0x1529u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x1984824u);
    g_ld64_u(c, 0x7e8u);
L_1984828:;
    g_ld64_u(c, 0x1269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1984808; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1984844u);
    g_ld64_r(c, 8, 0x25fe6b8u);
    g_ld64_u(c, 0x1269u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0xa68u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_19848a8; }
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1984878ull; f_196a90c(c);
    goto L_1984898;
L_198487c:;
    g_ld64_u(c, 0x269u);
    g_ld64_u(c, 0x1529u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x1984898u);
L_1984898:;
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0x1269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_198487c; }
L_19848a8:;
    g_addi64(c, 0x30260u);
    c->x[30] = 0x19848b0ull; f_1845d68(c);
    g_ld64_r(c, 8, 0x25fe6c0u);
    g_ld64_u(c, 0xa6au);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x668u);
    g_ld64_u(c, 0x1268u);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_EQ(c)) { goto L_1984924; }
    g_ld64_u(c, 0x1669u);
L_19848d4:;
    g_ldp64_d(c, 0x5298bu);
    if (c->x[12] == 0) { goto L_19848e0; }
    g_st64_u(c, 0x98bu);
L_19848e0:;
    g_st64_u(c, 0xd5fu);
    if (c->x[11] == 0) { goto L_19848ec; }
    g_st64_u(c, 0xd6cu);
L_19848ec:;
    g_st64_u(c, 0x95fu);
    g_ld64_u(c, 0xa6du);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_NE(c)) { goto L_1984900; }
    g_st64_u(c, 0xa6bu);
L_1984900:;
    g_ld64_u(c, 0xe6du);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_NE(c)) { goto L_1984910; }
    g_st64_u(c, 0xe6cu);
L_1984910:;
    g_addsub_rs(c, 0x1a17fu);
    g_addi64(c, 0x1529u);
    g_mov64(c, 0x16au);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_19848d4; }
    g_st64_u(c, 0x1669u);
L_1984924:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x198492cull; f_183c718(c);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_198493c(Cpu *c) {
    FN_ENTER(0x198493cull);
L_198493c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x4693u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1984964u);
    g_ld64_u(c, 0xa88u);
    goto L_198498c;
L_198496c:;
    g_ld64_u(c, 0x289u);
    g_ld64_u(c, 0x1529u);
    g_st64_u(c, 0x3e8u);
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 9, 0x1984988u);
    g_ld64_u(c, 0x7e8u);
L_198498c:;
    g_ld64_u(c, 0x1289u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_198496c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x19849a8u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_19849b8(Cpu *c) {
    FN_ENTER(0x19849b8ull);
L_19849b8:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x46d3u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x19849e8u);
    g_ld64_u(c, 0xe88u);
    if (c->x[8] != 0) { goto L_1984ac0; }
    g_ld64_u(c, 0xa88u);
    if (c->x[8] != 0) { goto L_1984ac0; }
    g_ld64_u(c, 0xac8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_1984ac0; }
    g_addi64(c, 0x8288u);
    c->x[10] = (uint64_t)(lda32(c, c->x[8]));
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_1984a2c; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1984a30; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_1984a34;
L_1984a2c:;
    c->excl_addr = ~0ull;
L_1984a30:;
    c->x[10] = (uint32_t)(0u | 0u);
L_1984a34:;
    if (((c->x[10] >> 0) & 1) != 0) { goto L_1984a68; }
L_1984a38:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_1984a58; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1984a5c; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1984a60;
L_1984a58:;
    c->excl_addr = ~0ull;
L_1984a5c:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1984a60:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_1984a38; }
L_1984a68:;
    g_addi64(c, 0x302c0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x1984a74ull; f_183e5dc(c);
    g_ld64_u(c, 0xac8u);
    g_ld64_u(c, 0x12c9u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1984a98; }
    g_ld64_u(c, 0xec8u);
    g_st64_u(c, 0x914u);
    g_ld64_u(c, 0xec8u);
    g_st64_u(c, 0xe88u);
    goto L_1984a9c;
L_1984a98:;
    g_st64_u(c, 0xad4u);
L_1984a9c:;
    g_ld64_u(c, 0x16c8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xed4u);
    g_st64_u(c, 0x16c8u);
    if (((c->x[21] >> 0) & 1) == 0) { goto L_1984ac0; }
    g_ld64_r(c, 8, 0x25fbdd0u);
    g_ld64_u(c, 0x108u);
    g_st64_u(c, 0xe688u);
L_1984ac0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd01u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1984adc(Cpu *c) {
    FN_ENTER(0x1984adcull);
L_1984adc:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x46b6u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2c0u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x1984b0cu);
    c->x[2] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1984b1cull; f_1981770(c);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0xd01u);
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1984b38(Cpu *c) {
    FN_ENTER(0x1984b38ull);
L_1984b38:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x46d3u);
    g_mov64(c, 0x114u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x35u);
    rt_blr(c, 8, 0x1984b6cu);
    g_ld64_u(c, 0x2b5u);
    g_ldp64_d(c, 0x55517u);
    if (c->x[8] == 0) { goto L_1984b7c; }
    g_st64_u(c, 0x917u);
L_1984b7c:;
    g_st64_u(c, 0xebfu);
    if (c->x[23] == 0) { goto L_1984b88; }
    g_st64_u(c, 0xee8u);
L_1984b88:;
    g_st64_u(c, 0xabfu);
    g_ld64_u(c, 0xac9u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_NE(c)) { goto L_1984b9c; }
    g_st64_u(c, 0xad7u);
L_1984b9c:;
    g_ld64_u(c, 0xec9u);
    g_addsub_rs(c, 0x1d53fu);
    if (COND_NE(c)) { goto L_1984bac; }
    g_st64_u(c, 0xec8u);
L_1984bac:;
    g_ld64_u(c, 0x16c8u);
    g_addi64(c, 0x1508u);
    g_addi64(c, 0x302c0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x16c8u);
    g_st64_u(c, 0xe6bfu);
    c->x[30] = 0x1984bc8ull; f_183e694(c);
    g_addi64(c, 0x82a8u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_1984bf0; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1984bf4; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1984bf8;
L_1984bf0:;
    c->excl_addr = ~0ull;
L_1984bf4:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1984bf8:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_1984c2c; }
L_1984bfc:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_1984c1c; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_1984c20; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_1984c24;
L_1984c1c:;
    c->excl_addr = ~0ull;
L_1984c20:;
    c->x[12] = (uint32_t)(0u | 0u);
L_1984c24:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_1984bfc; }
L_1984c2c:;
    if ((uint32_t)c->x[9] != 0) { goto L_1984c50; }
    g_ld8_u(c, 0x32a8u);
    if ((uint32_t)c->x[8] != 0) { goto L_1984c50; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x32a8u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x1984c50u);
L_1984c50:;
    g_st64_u(c, 0x297u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd01u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(rt_br(c, 1));
}
void f_1984c74(Cpu *c) {
    FN_ENTER(0x1984c74ull);
L_1984c74:;
    g_ld64_u(c, 0x4400u);
    return;
}
void f_1984c7c(Cpu *c) {
    FN_ENTER(0x1984c7cull);
L_1984c7c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1984c90ull; f_185682c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_1984ca0(Cpu *c) {
    FN_ENTER(0x1984ca0ull);
L_1984ca0:;
    g_ld64_u(c, 0x3000u);
    TAIL_CALL(f_196a468(c));
}
void f_1984ca8(Cpu *c) {
    FN_ENTER(0x1984ca8ull);
L_1984ca8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_1984ce8; }
    g_ld64_u(c, 0x261u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1984cccull; f_1984ca8(c);
    g_ld64_u(c, 0x661u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1984cd8ull; f_1984ca8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_183e58c(c));
L_1984ce8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1984cf4(Cpu *c) {
    FN_ENTER(0x1984cf4ull);
L_1984cf4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fe000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3a508u);
    g_ld64_u(c, 0xa60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1984da0; }
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_1984d44; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1984d48; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1984d4c;
L_1984d44:;
    c->excl_addr = ~0ull;
L_1984d48:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1984d4c:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_1984d80; }
L_1984d50:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_1984d70; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_1984d74; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_1984d78;
L_1984d70:;
    c->excl_addr = ~0ull;
L_1984d74:;
    c->x[12] = (uint32_t)(0u | 0u);
L_1984d78:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_1984d50; }
L_1984d80:;
    if ((uint32_t)c->x[9] != 0) { goto L_1984da0; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_1984da0; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1984da0u);
L_1984da0:;
    g_stp64_d(c, 0x34fffu);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0xe7fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_1984db8(Cpu *c) {
    FN_ENTER(0x1984db8ull);
L_1984db8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_1984df8; }
    g_ld64_u(c, 0x261u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1984ddcull; f_1984db8(c);
    g_ld64_u(c, 0x661u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1984de8ull; f_1984db8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_183e58c(c));
L_1984df8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1984e04(Cpu *c) {
    FN_ENTER(0x1984e04ull);
L_1984e04:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_1984e44; }
    g_ld64_u(c, 0x261u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1984e28ull; f_1984e04(c);
    g_ld64_u(c, 0x661u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1984e34ull; f_1984e04(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_183e58c(c));
L_1984e44:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1984e50(Cpu *c) {
    FN_ENTER(0x1984e50ull);
L_1984e50:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_1984e90; }
    g_ld64_u(c, 0x261u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1984e74ull; f_1984e50(c);
    g_ld64_u(c, 0x661u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1984e80ull; f_1984e50(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_183e58c(c));
L_1984e90:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1984e9c(Cpu *c) {
    FN_ENTER(0x1984e9cull);
L_1984e9c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_1984ee4; }
    g_ld64_u(c, 0x261u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1984ec0ull; f_1984e9c(c);
    g_ld64_u(c, 0x661u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1984eccull; f_1984e9c(c);
    g_addi64(c, 0x20260u);
    c->x[30] = 0x1984ed4ull; f_194429c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_183e58c(c));
L_1984ee4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1984ef0(Cpu *c) {
    FN_ENTER(0x1984ef0ull);
L_1984ef0:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x8de68u);
    g_mov64(c, 0x34u);
    if (c->x[8] == 0) { goto L_1984fdc; }
    g_mov64(c, 0x278u);
L_1984f18:;
    g_mov64(c, 0x115u);
L_1984f1c:;
    g_addi64(c, 0x202b6u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1984f28ull; f_1943f2c(c);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1984f34ull; f_1943f2c(c);
    g_addsub_rs(c, 0x182ffu);
    if (COND_LT(c)) { goto L_1984f68; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1984f44ull; f_1943f2c(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1984f50ull; f_1943f2c(c);
    g_addsub_rs(c, 0x182dfu);
    if (COND_NE(c)) { goto L_1984f74; }
    g_ld8_u(c, 0x2a2a8u);
    g_ld8_u(c, 0x22289u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_1984f74; }
L_1984f68:;
    g_ld64_u(c, 0x6b5u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_1984f1c; }
    goto L_1984f84;
L_1984f74:;
    g_ld64_u(c, 0x2a8u);
    g_mov64(c, 0x2b8u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1984f18; }
    goto L_1984f88;
L_1984f84:;
    g_mov64(c, 0x315u);
L_1984f88:;
    g_addsub_rs(c, 0x1cebfu);
    if (COND_EQ(c)) { goto L_1984fdc; }
    g_mov64(c, 0x280u);
    g_addi64(c, 0x202b6u);
    c->x[30] = 0x1984f9cull; f_1943f2c(c);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1984fa8ull; f_1943f2c(c);
    g_addsub_rs(c, 0x182ffu);
    if (COND_LT(c)) { goto L_1984fdc; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1984fb8ull; f_1943f2c(c);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1984fc4ull; f_1943f2c(c);
    g_addsub_rs(c, 0x182ffu);
    if (COND_NE(c)) { goto L_1984fe0; }
    g_ld8_u(c, 0x22288u);
    g_ld8_u(c, 0x2a2a9u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_1984fe0; }
L_1984fdc:;
    g_mov64(c, 0x275u);
L_1984fe0:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_1984ff8(Cpu *c) {
    FN_ENTER(0x1984ff8ull);
L_1984ff8:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_ldst_s(c, 0x8de98u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x33u);
    if (c->x[24] == 0) { goto L_19850e4; }
    g_addi64(c, 0x8014u);
    goto L_1985030;
L_1985028:;
    g_mov64(c, 0x314u);
    g_mov64(c, 0x118u);
L_1985030:;
    g_mov64(c, 0x2a0u);
    g_addi64(c, 0x20316u);
    c->x[30] = 0x198503cull; f_1943f2c(c);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1985048ull; f_1943f2c(c);
    g_addsub_rs(c, 0x182ffu);
    if (COND_LT(c)) { goto L_198507c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1985058ull; f_1943f2c(c);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1985064ull; f_1943f2c(c);
    g_addsub_rs(c, 0x182ffu);
    if (COND_NE(c)) { goto L_1985088; }
    g_ld8_u(c, 0x222a8u);
    g_ld8_u(c, 0x2a309u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_1985088; }
L_198507c:;
    g_ld64_u(c, 0x308u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1985028; }
    goto L_19850f4;
L_1985088:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1985090ull; f_1943f2c(c);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x198509cull; f_1943f2c(c);
    g_addsub_rs(c, 0x182ffu);
    if (COND_LT(c)) { goto L_19850d0; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x19850acull; f_1943f2c(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x19850b8ull; f_1943f2c(c);
    g_addsub_rs(c, 0x182dfu);
    if (COND_NE(c)) { goto L_19850ec; }
    g_ld8_u(c, 0x2a308u);
    g_ld8_u(c, 0x222a9u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_19850ec; }
L_19850d0:;
    g_mov64(c, 0x314u);
    g_ldst_s(c, 0x8de88u);
    if (c->x[8] == 0) { goto L_19850ec; }
    g_mov64(c, 0x118u);
    __asm__ volatile("" ::: "memory"); goto L_1985030;
L_19850e4:;
    g_st64_u(c, 0x274u);
    goto L_19850fc;
L_19850ec:;
    g_st64_u(c, 0x278u);
    goto L_19850fc;
L_19850f4:;
    g_st64_u(c, 0x278u);
    g_mov64(c, 0x314u);
L_19850fc:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_1985114(Cpu *c) {
    FN_ENTER(0x1985114ull);
L_1985114:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x295u);
    g_mov64(c, 0x33u);
    g_ldst_s(c, 0x8cebfu);
    g_st64_u(c, 0xa9fu);
    g_st64_u(c, 0x295u);
    g_ldst_s(c, 0x85e7au);
    g_addsub_rs(c, 0x1cf5fu);
    if (COND_EQ(c)) { goto L_1985234; }
    c->x[22] = (uint32_t)(0xb8u);
L_1985158:;
    g_addi64(c, 0x20359u);
    g_addi64(c, 0x83e2u);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x324u);
    c->x[30] = 0x1985174ull; f_1985250(c);
    g_mov64(c, 0x17u);
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] != 0) { goto L_19851e4; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1985188ull; f_183e548(c);
    g_mov64(c, 0x18u);
    g_addi64(c, 0x20300u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x1985198ull; f_1943fd8(c);
    g_ld8_u(c, 0x2a348u);
    g_st8_u(c, 0x2a308u);
    g_ld64_u(c, 0x5b48u);
    g_st64_u(c, 0x5b08u);
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0xb08u);
    g_stp64_d(c, 0x163ffu);
    g_st64_u(c, 0x2f8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_19851cc; }
    g_st64_u(c, 0x288u);
    g_ld64_u(c, 0x2f8u);
L_19851cc:;
    g_ld64_u(c, 0x680u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x19851d8ull; f_1030558(c);
    g_ld64_u(c, 0xa88u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xa88u);
L_19851e4:;
    g_ld64_u(c, 0x748u);
    if (c->x[8] == 0) { goto L_19851fc; }
L_19851ec:;
    g_mov64(c, 0x11au);
    g_ld64_u(c, 0x348u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_19851ec; }
    goto L_198522c;
L_19851fc:;
    g_mov64(c, 0x348u);
    g_ldst_s(c, 0x10dd09u);
    g_ld64_u(c, 0x12au);
    g_addsub_rs(c, 0x1e95fu);
    g_mov64(c, 0x13au);
    if (COND_EQ(c)) { goto L_198522c; }
L_1985214:;
    g_ld64_u(c, 0x109u);
    g_mov64(c, 0x128u);
    g_ldst_s(c, 0x10dd1au);
    g_ld64_u(c, 0x34au);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1985214; }
L_198522c:;
    g_addsub_rs(c, 0x1cf5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1985158; }
L_1985234:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
}
void f_1985250(Cpu *c) {
    FN_ENTER(0x1985250ull);
L_1985250:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x95u);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_addi64(c, 0x82dau);
    g_addsub_rs(c, 0x1ea9fu);
    if (COND_EQ(c)) { goto L_19852d8; }
    g_mov64(c, 0x2a0u);
    g_addi64(c, 0x20298u);
    c->x[30] = 0x1985298ull; f_1943f2c(c);
    g_mov64(c, 0x19u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x19852a4ull; f_1943f2c(c);
    g_addsub_rs(c, 0x1833fu);
    if (COND_LT(c)) { goto L_19852d8; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x19852b4ull; f_1943f2c(c);
    g_mov64(c, 0x19u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x19852c0ull; f_1943f2c(c);
    g_addsub_rs(c, 0x1833fu);
    if (COND_NE(c)) { goto L_1985300; }
    g_ld8_u(c, 0x222a8u);
    g_ld8_u(c, 0x2a289u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_1985300; }
L_19852d8:;
    g_ld64_u(c, 0x2c8u);
    g_addsub_rs(c, 0x1a29fu);
    g_mov64(c, 0x299u);
    if (COND_EQ(c)) { goto L_19853c8; }
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_1985364; }
L_19852f0:;
    g_mov64(c, 0x119u);
    g_ld64_u(c, 0x728u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_19852f0; }
    goto L_198537c;
L_1985300:;
    g_mov64(c, 0x300u);
    c->x[30] = 0x1985308ull; f_1943f2c(c);
    g_mov64(c, 0x19u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1985314ull; f_1943f2c(c);
    g_addsub_rs(c, 0x1833fu);
    if (COND_LT(c)) { goto L_1985348; }
    g_mov64(c, 0x300u);
    c->x[30] = 0x1985324ull; f_1943f2c(c);
    g_mov64(c, 0x18u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1985330ull; f_1943f2c(c);
    g_addsub_rs(c, 0x1831fu);
    if (COND_NE(c)) { goto L_19853e8; }
    g_ld8_u(c, 0x2a288u);
    g_ld8_u(c, 0x222a9u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_19853e8; }
L_1985348:;
    g_mov64(c, 0x297u);
    g_ldst_s(c, 0x8dee8u);
    if (c->x[8] == 0) { goto L_19853f4; }
L_1985354:;
    g_mov64(c, 0x11bu);
    g_ld64_u(c, 0x368u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1985354; }
    goto L_1985420;
L_1985364:;
    g_mov64(c, 0x288u);
L_1985368:;
    g_ld64_u(c, 0x919u);
    g_ld64_u(c, 0x329u);
    g_addsub_rs(c, 0x1a13fu);
    g_mov64(c, 0x328u);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_1985368; }
L_198537c:;
    g_addi64(c, 0x20337u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x1985388ull; f_1943f2c(c);
    g_mov64(c, 0x18u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1985394ull; f_1943f2c(c);
    g_addsub_rs(c, 0x1831fu);
    if (COND_LT(c)) { goto L_19853c8; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x19853a4ull; f_1943f2c(c);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x19853b0ull; f_1943f2c(c);
    g_addsub_rs(c, 0x182ffu);
    if (COND_NE(c)) { goto L_1985488; }
    g_ld8_u(c, 0x2a328u);
    g_ld8_u(c, 0x222a9u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_1985488; }
L_19853c8:;
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_19853dc; }
    g_st64_u(c, 0x279u);
    g_addi64(c, 0x8337u);
    goto L_19854b4;
L_19853dc:;
    g_st64_u(c, 0x274u);
    g_mov64(c, 0x297u);
    goto L_19854b4;
L_19853e8:;
    g_st64_u(c, 0x274u);
    g_st64_u(c, 0x2f4u);
    goto L_19854b4;
L_19853f4:;
    g_mov64(c, 0x288u);
    g_ldst_s(c, 0x10dd1bu);
    g_ld64_u(c, 0x369u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_EQ(c)) { goto L_1985420; }
L_1985408:;
    g_ld64_u(c, 0x109u);
    g_mov64(c, 0x128u);
    g_ldst_s(c, 0x10dd1bu);
    g_ld64_u(c, 0x36au);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1985408; }
L_1985420:;
    g_addsub_rs(c, 0x1eb7fu);
    if (COND_EQ(c)) { goto L_1985474; }
    g_mov64(c, 0x2a0u);
    g_addi64(c, 0x20378u);
    c->x[30] = 0x1985434ull; f_1943f2c(c);
    g_mov64(c, 0x19u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x1985440ull; f_1943f2c(c);
    g_addsub_rs(c, 0x1833fu);
    if (COND_LT(c)) { goto L_1985474; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1985450ull; f_1943f2c(c);
    g_mov64(c, 0x19u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x198545cull; f_1943f2c(c);
    g_addsub_rs(c, 0x1833fu);
    if (COND_NE(c)) { goto L_1985488; }
    g_ld8_u(c, 0x222a8u);
    g_ld8_u(c, 0x2a369u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_1985488; }
L_1985474:;
    g_ld64_u(c, 0x688u);
    if (c->x[8] == 0) { goto L_19854b0; }
    g_st64_u(c, 0x27bu);
    g_mov64(c, 0x377u);
    goto L_19854b4;
L_1985488:;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x2a2u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    TAIL_CALL(f_1984ff8(c));
L_19854b0:;
    g_st64_u(c, 0x274u);
L_19854b4:;
    g_mov64(c, 0x2e0u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    return;
}
void f_19854d4(Cpu *c) {
    FN_ENTER(0x19854d4ull);
L_19854d4:;
    TAIL_CALL(f_183c718(c));
}
void f_19854d8(Cpu *c) {
    FN_ENTER(0x19854d8ull);
L_19854d8:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_19854e0(Cpu *c) {
    FN_ENTER(0x19854e0ull);
L_19854e0:;
    return;
}
void f_19854e4(Cpu *c) {
    FN_ENTER(0x19854e4ull);
L_19854e4:;
    return;
}
void f_19854e8(Cpu *c) {
    FN_ENTER(0x19854e8ull);
L_19854e8:;
    return;
}
void f_19854ec(Cpu *c) {
    FN_ENTER(0x19854ecull);
L_19854ec:;
    return;
}
void f_19854f0(Cpu *c) {
    FN_ENTER(0x19854f0ull);
L_19854f0:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_19854f8(Cpu *c) {
    FN_ENTER(0x19854f8ull);
L_19854f8:;
    return;
}
void f_19854fc(Cpu *c) {
    FN_ENTER(0x19854fcull);
L_19854fc:;
    return;
}
void f_1985500(Cpu *c) {
    FN_ENTER(0x1985500ull);
L_1985500:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_1985540; }
    g_ld64_u(c, 0x261u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1985524ull; f_1985500(c);
    g_ld64_u(c, 0x661u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1985530ull; f_1985500(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_183e58c(c));
L_1985540:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_198554c(Cpu *c) {
    FN_ENTER(0x198554cull);
L_198554c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_198558c; }
    g_ld64_u(c, 0x261u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1985570ull; f_198554c(c);
    g_ld64_u(c, 0x661u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x198557cull; f_198554c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_183e58c(c));
L_198558c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1985598(Cpu *c) {
    FN_ENTER(0x1985598ull);
L_1985598:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_19855d8; }
    g_ld64_u(c, 0x261u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x19855bcull; f_1985598(c);
    g_ld64_u(c, 0x661u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x19855c8ull; f_1985598(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_183e58c(c));
L_19855d8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_19855e4(Cpu *c) {
    FN_ENTER(0x19855e4ull);
L_19855e4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_198562c; }
    g_ld64_u(c, 0x261u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1985608ull; f_19855e4(c);
    g_ld64_u(c, 0x661u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1985614ull; f_19855e4(c);
    g_addi64(c, 0x20260u);
    c->x[30] = 0x198561cull; f_194429c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_183e58c(c));
L_198562c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1985638(Cpu *c) {
    FN_ENTER(0x1985638ull);
L_1985638:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_1985680; }
    g_ld64_u(c, 0x261u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x198565cull; f_1985638(c);
    g_ld64_u(c, 0x661u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1985668ull; f_1985638(c);
    g_addi64(c, 0x28260u);
    c->x[30] = 0x1985670ull; f_194429c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_183e58c(c));
L_1985680:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_198568c(Cpu *c) {
    FN_ENTER(0x198568cull);
L_198568c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_19856e0; }
    g_ld64_u(c, 0x261u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x19856b0ull; f_198568c(c);
    g_ld64_u(c, 0x661u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x19856bcull; f_198568c(c);
    g_addi64(c, 0xa8260u);
    g_addi64(c, 0x20274u);
    c->x[30] = 0x19856c8ull; f_194429c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x19856d0ull; f_194429c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_183e58c(c));
L_19856e0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_19856ec(Cpu *c) {
    FN_ENTER(0x19856ecull);
L_19856ec:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_1985734; }
    g_ld64_u(c, 0x261u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1985710ull; f_19856ec(c);
    g_ld64_u(c, 0x661u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x198571cull; f_19856ec(c);
    g_addi64(c, 0x20260u);
    c->x[30] = 0x1985724ull; f_194429c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_183e58c(c));
L_1985734:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1985740(Cpu *c) {
    FN_ENTER(0x1985740ull);
L_1985740:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fe870u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0xe68u);
    if (c->x[8] == 0) { goto L_1985828; }
    c->x[21] = (uint32_t)(0u | 0x1u);
L_1985770:;
    g_ld64_u(c, 0xa74u);
    g_ldp64_d(c, 0x15149u);
    g_st64_u(c, 0x52au);
    g_ld64_u(c, 0x68au);
    g_addi64(c, 0x1508u);
    g_st64_u(c, 0x149u);
    g_st64_u(c, 0xe68u);
    g_ld64_u(c, 0xa80u);
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_19857b8; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_19857bc; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_19857c0;
L_19857b8:;
    c->excl_addr = ~0ull;
L_19857bc:;
    c->x[11] = (uint32_t)(0u | 0u);
L_19857c0:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_19857f4; }
L_19857c4:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_19857e4; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_19857e8; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_19857ec;
L_19857e4:;
    c->excl_addr = ~0ull;
L_19857e8:;
    c->x[12] = (uint32_t)(0u | 0u);
L_19857ec:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_19857c4; }
L_19857f4:;
    if ((uint32_t)c->x[9] != 0) { goto L_1985810; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_1985810; }
    g_ld64_u(c, 0x8u);
    g_st8_u(c, 0x3015u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1985810u);
L_1985810:;
    g_addi64(c, 0x18280u);
    c->x[30] = 0x1985818ull; f_194429c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1985820ull; f_183e58c(c);
    g_ld64_u(c, 0xe68u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1985770; }
L_1985828:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1985838(Cpu *c) {
    FN_ENTER(0x1985838ull);
L_1985838:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fe870u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0xe68u);
    if (c->x[8] == 0) { goto L_1985920; }
    c->x[21] = (uint32_t)(0u | 0x1u);
L_1985868:;
    g_ld64_u(c, 0xa74u);
    g_ldp64_d(c, 0x15149u);
    g_st64_u(c, 0x52au);
    g_ld64_u(c, 0x68au);
    g_addi64(c, 0x1508u);
    g_st64_u(c, 0x149u);
    g_st64_u(c, 0xe68u);
    g_ld64_u(c, 0xa80u);
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_19858b0; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_19858b4; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_19858b8;
L_19858b0:;
    c->excl_addr = ~0ull;
L_19858b4:;
    c->x[11] = (uint32_t)(0u | 0u);
L_19858b8:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_19858ec; }
L_19858bc:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_19858dc; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_19858e0; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_19858e4;
L_19858dc:;
    c->excl_addr = ~0ull;
L_19858e0:;
    c->x[12] = (uint32_t)(0u | 0u);
L_19858e4:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_19858bc; }
L_19858ec:;
    if ((uint32_t)c->x[9] != 0) { goto L_1985908; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_1985908; }
    g_ld64_u(c, 0x8u);
    g_st8_u(c, 0x3015u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1985908u);
L_1985908:;
    g_addi64(c, 0x18280u);
    c->x[30] = 0x1985910ull; f_194429c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1985918ull; f_183e58c(c);
    g_ld64_u(c, 0xe68u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1985868; }
L_1985920:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1985930(Cpu *c) {
    FN_ENTER(0x1985930ull);
L_1985930:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fe870u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0xe68u);
    if (c->x[8] == 0) { goto L_1985a18; }
    c->x[21] = (uint32_t)(0u | 0x1u);
L_1985960:;
    g_ld64_u(c, 0xa74u);
    g_ldp64_d(c, 0x15149u);
    g_st64_u(c, 0x52au);
    g_ld64_u(c, 0x68au);
    g_addi64(c, 0x1508u);
    g_st64_u(c, 0x149u);
    g_st64_u(c, 0xe68u);
    g_ld64_u(c, 0xa80u);
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_19859a8; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_19859ac; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_19859b0;
L_19859a8:;
    c->excl_addr = ~0ull;
L_19859ac:;
    c->x[11] = (uint32_t)(0u | 0u);
L_19859b0:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_19859e4; }
L_19859b4:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_19859d4; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_19859d8; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_19859dc;
L_19859d4:;
    c->excl_addr = ~0ull;
L_19859d8:;
    c->x[12] = (uint32_t)(0u | 0u);
L_19859dc:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_19859b4; }
L_19859e4:;
    if ((uint32_t)c->x[9] != 0) { goto L_1985a00; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_1985a00; }
    g_ld64_u(c, 0x8u);
    g_st8_u(c, 0x3015u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1985a00u);
L_1985a00:;
    g_addi64(c, 0x18280u);
    c->x[30] = 0x1985a08ull; f_194429c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1985a10ull; f_183e58c(c);
    g_ld64_u(c, 0xe68u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1985960; }
L_1985a18:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_183c718(c));
}
void f_1985a2c(Cpu *c) {
    FN_ENTER(0x1985a2cull);
L_1985a2c:;
    g_addi64(c, 0xe07ffu);
    g_st64_u(c, 0x53f7u);
    g_stp64_d(c, 0x2d7eb6u);
    g_stp64_d(c, 0x317e74u);
    g_stp64_d(c, 0x357fddu);
    g_addi64(c, 0xd03fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0xa88u);
    g_ld64_u(c, 0x56u);
    g_mov64(c, 0x35u);
    g_addi64(c, 0x8297u);
    goto L_1985a60;
L_1985a5c:;
    g_ld64_u(c, 0x2f7u);
L_1985a60:;
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_EQ(c)) { goto L_1985a78; }
    g_ld64_u(c, 0x2e9u);
    g_ld64_u(c, 0x5129u);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_1985a5c; }
L_1985a78:;
    g_addi64(c, 0x83e8u);
    g_addi64(c, 0x8113u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1985a88ull; f_1943f60(c);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x7e8u);
    g_addi64(c, 0x8108u);
    c->x[10] = (uint64_t)(lda32(c, c->x[8]));
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_1985ab8; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1985abc; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_1985ac0;
L_1985ab8:;
    c->excl_addr = ~0ull;
L_1985abc:;
    c->x[10] = (uint32_t)(0u | 0u);
L_1985ac0:;
    if (((c->x[10] >> 0) & 1) != 0) { goto L_1985af4; }
L_1985ac4:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_1985ae4; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1985ae8; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1985aec;
L_1985ae4:;
    c->excl_addr = ~0ull;
L_1985ae8:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1985aec:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_1985ac4; }
L_1985af4:;
    g_addi64(c, 0x82a1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1985b00ull; f_1943ff4(c);
    c->x[0] = (uint32_t)(0xa8u);
    g_st64_u(c, 0x4ff6u);
    c->x[30] = 0x1985b0cull; f_183e548(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x182b6u);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x2bfu);
    c->x[30] = 0x1985b20ull; f_1943f60(c);
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0xaa8u);
    g_addi64(c, 0x8108u);
    c->x[10] = (uint64_t)(lda32(c, c->x[8]));
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_1985b50; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1985b54; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_1985b58;
L_1985b50:;
    c->excl_addr = ~0ull;
L_1985b54:;
    c->x[10] = (uint32_t)(0u | 0u);
L_1985b58:;
    if (((c->x[10] >> 0) & 1) != 0) { goto L_1985b8c; }
L_1985b5c:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_1985b7c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1985b80; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1985b84;
L_1985b7c:;
    c->excl_addr = ~0ull;
L_1985b80:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1985b84:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_1985b5c; }
L_1985b8c:;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1985b98ull; f_1943ff4(c);
    g_ld64_u(c, 0x4fe8u);
    g_st64_u(c, 0x52a8u);
    g_ld64_u(c, 0x2e8u);
    g_st64_u(c, 0x515u);
    g_st64_u(c, 0x2a8u);
    g_st64_u(c, 0x2f5u);
    g_st64_u(c, 0x6b7u);
    g_ld64_u(c, 0xe88u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe88u);
    g_ld64_u(c, 0x7e0u);
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_1985bec; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1985bf0; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1985bf4;
L_1985bec:;
    c->excl_addr = ~0ull;
L_1985bf0:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1985bf4:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_1985c28; }
L_1985bf8:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_1985c18; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_1985c1c; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_1985c20;
L_1985c18:;
    c->excl_addr = ~0ull;
L_1985c1c:;
    c->x[12] = (uint32_t)(0u | 0u);
L_1985c20:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_1985bf8; }
L_1985c28:;
    if ((uint32_t)c->x[9] != 0) { goto L_1985c48; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_1985c48; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1985c48u);
L_1985c48:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1985c50ull; f_194429c(c);
    g_ldp64_d(c, 0x357fddu);
    g_ld64_u(c, 0x53f7u);
    g_ldp64_d(c, 0x317e74u);
    g_ldp64_d(c, 0x2d7eb6u);
    g_addi64(c, 0xe03ffu);
    return;
}
void f_1985c68(Cpu *c) {
    FN_ENTER(0x1985c68ull);
L_1985c68:;
    g_ld64_u(c, 0xc08u);
    if (c->x[8] == 0) { goto L_1985c88; }
    g_ld64_u(c, 0x808u);
    g_ld64_u(c, 0x29u);
    g_ld64_u(c, 0x5108u);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x247fe0u);
    return;
L_1985c88:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_1985c90(Cpu *c) {
    FN_ENTER(0x1985c90ull);
L_1985c90:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x114u);
    g_ld64_u(c, 0x815u);
    g_addi64(c, 0x8293u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1985cb4ull; f_1943f60(c);
    g_ld64_u(c, 0xaa8u);
    g_st64_u(c, 0x288u);
    g_addi64(c, 0x8108u);
    c->x[10] = (uint64_t)(lda32(c, c->x[8]));
    c->x[9] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_1985ce4; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1985ce8; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    goto L_1985cec;
L_1985ce4:;
    c->excl_addr = ~0ull;
L_1985ce8:;
    c->x[10] = (uint32_t)(0u | 0u);
L_1985cec:;
    if (((c->x[10] >> 0) & 1) != 0) { goto L_1985d20; }
L_1985cf0:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    g_addsub_rs(c, 0x1255fu);
    if (COND_NE(c)) { goto L_1985d10; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1985d14; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1985d18;
L_1985d10:;
    c->excl_addr = ~0ull;
L_1985d14:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1985d18:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_1985cf0; }
L_1985d20:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x182a1u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1943ff4(c));
}
void f_1985d38(Cpu *c) {
    FN_ENTER(0x1985d38ull);
L_1985d38:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x813u);
    g_ldp64_d(c, 0x14d28u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x669u);
    g_st64_u(c, 0x128u);
    g_ld64_u(c, 0xc08u);
    g_addi64(c, 0x1508u);
    g_st64_u(c, 0xc08u);
    g_ld64_u(c, 0xa60u);
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_1985d90; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_1985d94; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_1985d98;
L_1985d90:;
    c->excl_addr = ~0ull;
L_1985d94:;
    c->x[11] = (uint32_t)(0u | 0u);
L_1985d98:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_1985dcc; }
L_1985d9c:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_1985dbc; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_1985dc0; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_1985dc4;
L_1985dbc:;
    c->excl_addr = ~0ull;
L_1985dc0:;
    c->x[12] = (uint32_t)(0u | 0u);
L_1985dc4:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_1985d9c; }
L_1985dcc:;
    if ((uint32_t)c->x[9] != 0) { goto L_1985dec; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_1985dec; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x3008u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1985decu);
L_1985dec:;
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1985df4ull; f_194429c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183e58c(c));
}
void f_1985e04(Cpu *c) {
    FN_ENTER(0x1985e04ull);
L_1985e04:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_1985e58; }
    g_ld64_u(c, 0x261u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1985e28ull; f_1985e04(c);
    g_ld64_u(c, 0x661u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1985e34ull; f_1985e04(c);
    g_addi64(c, 0xa8260u);
    g_addi64(c, 0x20274u);
    c->x[30] = 0x1985e40ull; f_194429c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1985e48ull; f_194429c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_183e58c(c));
L_1985e58:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1985e64(Cpu *c) {
    FN_ENTER(0x1985e64ull);
L_1985e64:;
    return;
}
void f_1985e68(Cpu *c) {
    FN_ENTER(0x1985e68ull);
L_1985e68:;
    TAIL_CALL(f_183c718(c));
}
void f_1985e6c(Cpu *c) {
    FN_ENTER(0x1985e6cull);
L_1985e6c:;
    g_ldp64_d(c, 0x70109u);
    g_ld64_u(c, 0x801u);
    c->x[0] = (uint64_t)(c->x[8] + (uint64_t)((int64_t)c->x[9] >> 1));
    if (((c->x[9] >> 0) & 1) == 0) { goto L_1985e84; }
    g_ld64_u(c, 0x8u);
    g_ldst_x(c, 0x1b8501u);
L_1985e84:;
    TAIL_CALL(rt_br(c, 1));
}
void f_1985e88(Cpu *c) {
    FN_ENTER(0x1985e88ull);
L_1985e88:;
    TAIL_CALL(f_183c718(c));
}
void f_1985e8c(Cpu *c) {
    FN_ENTER(0x1985e8cull);
L_1985e8c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x14d00u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[0]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    g_mov64(c, 0x34u);
    g_addi64(c, 0x1115u);
    c->x[8] = (uint64_t)(ROR64(c->x[21], 62) & 0x3ull);
    if (c->x[8] == 0) { goto L_1985ec8; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1985ec4ull; f_1993648(c);
    g_ld64_u(c, 0x260u);
L_1985ec8:;
    g_ld64_u(c, 0xa68u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[0]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    c->x[10] = (uint64_t)(0ull | 0x1fffffffffffffffull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_1985f04; }
    g_ld64_u(c, 0x66bu);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0x8000000000000000ull) | (ROR64(c->x[8], 1) & 0x7fffffffffffffffull));
    g_addsub_rs(c, 0x1d51fu);
    g_csel(c, 0x9a2b6u);
    c->x[8] = (uint64_t)(c->x[11] - c->x[0]);
    c->x[21] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    if (c->x[22] != 0) { goto L_1985f14; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    goto L_1985f24;
L_1985f04:;
    g_ld64_u(c, 0x668u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[0]);
    c->x[21] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    c->x[22] = (uint64_t)(0ull | 0x3fffffffffffffffull);
L_1985f14:;
    c->x[0] = (uint64_t)(ROR64(c->x[22], 62) & 0xfffffffffffffffcull);
    c->x[30] = 0x1985f1cull; f_183e548(c);
    g_mov64(c, 0x8u);
    g_ldp64_d(c, 0x14d60u);
L_1985f24:;
    g_ld32_u(c, 0x28cu);
    c->x[10] = (uint64_t)(c->x[8] + (c->x[21] << 2));
    c->x[8] = (uint64_t)(c->x[8] + (c->x[22] << 2));
    g_mov64(c, 0x149u);
    g_addsub_rs(c, 0x1817fu);
    g_ldst_s(c, 0x4492cu);
    if (COND_EQ(c)) { goto L_1985fd0; }
    g_addi64(c, 0x456cu);
    c->x[12] = (uint64_t)(c->x[12] - c->x[0]);
    c->x[14] = (uint64_t)(ROR64(c->x[12], 2) & 0x3fffffffffffffffull);
    c->x[13] = (uint32_t)((uint32_t)c->x[14] + 0x1u);
    c->x[13] = (uint64_t)(c->x[13] & 0x3ull);
    g_addsub_is(c, 0x18d9fu);
    if (COND_CS(c)) { goto L_1985f64; }
    g_mov64(c, 0x14fu);
    goto L_1985fa0;
L_1985f64:;
    g_addi64(c, 0x15afu);
    c->x[14] = (uint64_t)(c->x[15] - c->x[14]);
    g_mov64(c, 0x150u);
L_1985f70:;
    g_ldst_s(c, 0x1fc196fu);
    g_ldst_s(c, 0x1fc0a0fu);
    g_ldst_s(c, 0x1f8196fu);
    g_ldst_s(c, 0x1f80a0fu);
    g_ldst_s(c, 0x1f4196fu);
    g_ldst_s(c, 0x1f40a0fu);
    g_ldst_s(c, 0x1f0d971u);
    g_addi64(c, 0x1060fu);
    g_ldst_s(c, 0x1f00a11u);
    g_addi64(c, 0x41ceu);
    g_mov64(c, 0x1f0u);
    if (c->x[14] != 0) { __asm__ volatile("" ::: "memory"); goto L_1985f70; }
L_1985fa0:;
    if (c->x[13] == 0) { goto L_1985fc0; }
    g_addi64(c, 0x45eeu);
    g_addi64(c, 0x456bu);
    c->x[13] = (uint64_t)(0ull - c->x[13]);
L_1985fb0:;
    g_ldst_s(c, 0x1fc596fu);
    g_addi64(c, 0x11adu);
    g_ldst_s(c, 0x1fc49cfu);
    if (c->x[13] != 0) { __asm__ volatile("" ::: "memory"); goto L_1985fb0; }
L_1985fc0:;
    g_ld64_u(c, 0x260u);
    c->x[11] = (uint64_t)(0ull | (uint64_t)~c->x[12]);
    c->x[11] = (uint64_t)(c->x[11] & 0xfffffffffffffffcull);
    c->x[10] = (uint64_t)(c->x[10] + c->x[11]);
L_1985fd0:;
    g_stp64_d(c, 0x14d2au);
    g_st64_u(c, 0xa68u);
    if (c->x[0] == 0) { goto L_1985fec; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_183e58c(c));
L_1985fec:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1985ffc(Cpu *c) {
    FN_ENTER(0x1985ffcull);
L_1985ffc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fe448u);
    g_mov64(c, 0x13u);
    c->x[0] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x261u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0xe000u);
    c->x[30] = 0x198602cull; f_1851c44(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x198603cu);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1986044ull; f_1851d24(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_1986054(Cpu *c) {
    FN_ENTER(0x1986054ull);
L_1986054:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 20, 0x25fc3a0u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x280u);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_1986088; }
    c->x[0] = (uint32_t)(0xffffffffu);
    c->x[30] = 0x1986084ull; f_19935b8(c);
    g_ld64_u(c, 0x280u);
L_1986088:;
    c->x[30] = 0x198608cull; f_183e548(c);
    g_st64_u(c, 0xa60u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_19860b8; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)(0u | 0x1u);
L_19860a0:;
    g_ld8_u(c, 0x666bu);
    g_ldst_x(c, 0x18240bu);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_19860a0; }
L_19860b8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_19860c4(Cpu *c) {
    FN_ENTER(0x19860c4ull);
L_19860c4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_1986104; }
    g_ld64_r(c, 9, 0x25fc3a0u);
    g_ld64_u(c, 0x129u);
    c->x[8] = (uint32_t)(0u | 0u);
L_19860ec:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_19860ec; }
    c->x[30] = 0x1986100ull; f_183e58c(c);
    g_st64_u(c, 0xa7fu);
L_1986104:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1986110(Cpu *c) {
    FN_ENTER(0x1986110ull);
L_1986110:;
    g_ld8_u(c, 0x6408u);
    g_ld64_u(c, 0x809u);
    g_ldst_x(c, 0x100528u);
    return;
}
void f_1986120(Cpu *c) {
    FN_ENTER(0x1986120ull);
L_1986120:;
    g_ld64_u(c, 0x400u);
    return;
}
void f_1986128(Cpu *c) {
    FN_ENTER(0x1986128ull);
L_1986128:;
    g_st64_u(c, 0x401u);
    return;
}
void f_1986130(Cpu *c) {
    FN_ENTER(0x1986130ull);
L_1986130:;
    g_ld8_u(c, 0x640au);
    g_st8_u(c, 0x600au);
    g_ld64_r(c, 8, 0x25fc3a0u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_198617c; }
    g_ld64_u(c, 0x809u);
    if (c->x[9] == 0) { goto L_198617c; }
    g_st8_u(c, 0x12au);
    g_addsub_is(c, 0x4d1fu);
    if (COND_CC(c)) { goto L_198617c; }
    c->x[10] = (uint32_t)(0u | 0x2u);
    c->x[11] = (uint32_t)(0u | 0x1u);
L_1986164:;
    g_ld8_u(c, 0x640cu);
    g_ldst_x(c, 0x182d2cu);
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1a17fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1986164; }
L_198617c:;
    return;
}
void f_1986180(Cpu *c) {
    FN_ENTER(0x1986180ull);
L_1986180:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1986194ull; f_1845984(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_19861a4(Cpu *c) {
    FN_ENTER(0x19861a4ull);
L_19861a4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x2001u);
    g_ld64_u(c, 0x2814u);
    g_st64_u(c, 0x7e1u);
    g_ld64_u(c, 0x2415u);
    g_ld32_u(c, 0x5813u);
    c->x[30] = 0x19861ccull; f_183fde0(c);
    c->x[0] = (uint64_t)(c->x[20] + (uint64_t)((int64_t)c->x[21] >> 1));
    if (((c->x[21] >> 0) & 1) != 0) { goto L_19861dc; }
    g_ld64_u(c, 0x7e2u);
    goto L_19861ec;
L_19861dc:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7e1u);
    g_ldst_x(c, 0x1b8501u);
    g_mov64(c, 0x22u);
L_19861ec:;
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 2));
}
void f_1986200(Cpu *c) {
    FN_ENTER(0x1986200ull);
L_1986200:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x668u);
    if (c->x[8] == 0) { goto L_1986228; }
L_1986218:;
    g_mov64(c, 0x114u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1986218; }
    goto L_1986254;
L_1986228:;
    g_mov64(c, 0x268u);
    g_ldst_s(c, 0x10dd14u);
    g_ld64_u(c, 0x289u);
    g_addsub_rs(c, 0x1cd3fu);
    if (COND_EQ(c)) { goto L_1986254; }
L_198623c:;
    g_ld64_u(c, 0x109u);
    g_mov64(c, 0x128u);
    g_ldst_s(c, 0x10dd14u);
    g_ld64_u(c, 0x28au);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_198623c; }
L_1986254:;
    g_ld64_u(c, 0x8u);
    g_addsub_rs(c, 0x1cd1fu);
    if (COND_NE(c)) { goto L_1986264; }
    g_st64_u(c, 0x14u);
L_1986264:;
    g_ldp64_d(c, 0x30128u);
    g_addi64(c, 0x1529u);
    g_st64_u(c, 0x809u);
    g_mov64(c, 0x100u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x198627cull; f_119c028(c);
    g_ld64_r(c, 8, 0x25fe338u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x1a68u);
    g_ld64_u(c, 0x4a68u);
    if (c->x[8] == 0) { goto L_19862a4; }
    g_addi64(c, 0x4500u);
    c->x[30] = 0x198629cull; f_183e58c(c);
    g_st64_u(c, 0x4a7fu);
    g_st8_u(c, 0x2667fu);
L_19862a4:;
    g_ld64_u(c, 0x1e60u);
    if (c->x[0] == 0) { goto L_19862b8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x19862b8u);
L_19862b8:;
    g_ld64_u(c, 0x4261u);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x19862c4ull; f_1984600(c);
    g_ld64_u(c, 0x3661u);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x19862d0ull; f_1984600(c);
    g_ld64_u(c, 0x2a61u);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x19862dcull; f_198429c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x19862e4ull; f_183e58c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_19862f4(Cpu *c) {
    FN_ENTER(0x19862f4ull);
L_19862f4:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x277u);
    g_mov64(c, 0x75u);
    g_ldst_s(c, 0x8def8u);
    if (c->x[24] == 0) { goto L_1986364; }
    g_ld32_u(c, 0x28u);
    g_addi64(c, 0x8277u);
    goto L_1986330;
L_1986328:;
    g_mov64(c, 0x317u);
    g_mov64(c, 0x138u);
L_1986330:;
    g_ld32_u(c, 0x2309u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_1986348; }
    g_ld64_u(c, 0x309u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1986328; }
    goto L_198636c;
L_1986348:;
    g_addsub_rs(c, 0x1213fu);
    if (COND_CS(c)) { goto L_1986370; }
    g_mov64(c, 0x317u);
    g_ldst_s(c, 0x8dee9u);
    if (c->x[9] == 0) { goto L_1986370; }
    g_mov64(c, 0x138u);
    __asm__ volatile("" ::: "memory"); goto L_1986330;
L_1986364:;
    g_mov64(c, 0x2f8u);
    goto L_1986370;
L_198636c:;
    g_mov64(c, 0x317u);
L_1986370:;
    g_ld64_u(c, 0x2f4u);
    if (c->x[20] == 0) { goto L_1986380; }
    c->x[1] = (uint64_t)(0ull | 0ull);
    goto L_1986468;
L_1986380:;
    c->x[0] = (uint32_t)(0xa0u);
    c->x[30] = 0x1986388ull; f_183e548(c);
    g_ld64_u(c, 0x2a8u);
    g_mov64(c, 0x14u);
    c->x[9] = (uint64_t)(0x25fe000ull);
    g_mov64(c, 0x295u);
    c->x[0] = (uint32_t)(0x88u);
    g_ld32_u(c, 0x108u);
    g_st64_u(c, 0x169fu);
    g_ld64_u(c, 0x19d29u);
    g_st32_u(c, 0x2288u);
    g_addi64(c, 0x10128u);
    g_ldst_s(c, 0x30cea8u);
    g_mov64(c, 0x288u);
    g_ldst_s(c, 0x50cd1fu);
    g_st64_u(c, 0x2e9fu);
    g_st64_u(c, 0x2688u);
    g_mov64(c, 0x288u);
    g_ldst_s(c, 0x68cd1fu);
    g_st64_u(c, 0x3288u);
    g_mov64(c, 0x288u);
    g_st64_u(c, 0x3a9fu);
    g_ldst_s(c, 0x80cd1fu);
    g_st64_u(c, 0x3e88u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st16_u(c, 0x13288u);
    g_stp64_d(c, 0x2353ffu);
    g_st8_u(c, 0x26a88u);
    c->x[30] = 0x19863f4ull; f_183c6d4(c);
    g_mov64(c, 0x16u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    if (c->x[22] == 0) { goto L_198640c; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1986408ull; f_1943f60(c);
    g_mov64(c, 0x2c8u);
L_198640c:;
    g_st64_u(c, 0x1e88u);
    g_ld8_u(c, 0x26288u);
    if ((uint32_t)c->x[8] != 0) { goto L_1986420; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1986420ull; f_1960f00(c);
L_1986420:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x4288u);
    g_st8_u(c, 0x2669fu);
    g_stp64_d(c, 0x153ffu);
    g_mov64(c, 0x281u);
    g_st64_u(c, 0xa98u);
    g_st64_u(c, 0x2f4u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1986450; }
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x2e1u);
L_1986450:;
    g_ld64_u(c, 0x660u);
    c->x[30] = 0x1986458ull; f_1030558(c);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x1108u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0xa68u);
L_1986468:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_1986480(Cpu *c) {
    FN_ENTER(0x1986480ull);
L_1986480:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fe518u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x3268u);
    if (c->x[8] == 0) { goto L_19864fc; }
    g_ldp64_d(c, 0x154e88u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0x28au);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x50275u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0x327fu);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_EQ(c)) { goto L_19864fc; }
L_19864d4:;
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x696u);
    g_ldst_s(c, 0x10dc08u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x19864e8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x19864f0ull; f_183e58c(c);
    g_addsub_rs(c, 0x1d6dfu);
    g_mov64(c, 0x2d4u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_19864d4; }
L_19864fc:;
    g_addi64(c, 0x8260u);
    c->x[30] = 0x1986504ull; f_183e528(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_183c718(c));
}
void f_1986518(Cpu *c) {
    FN_ENTER(0x1986518ull);
L_1986518:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x14d28u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_mov64(c, 0x34u);
    g_addi64(c, 0x1135u);
    c->x[9] = (uint64_t)(ROR64(c->x[21], 61) & 0x7ull);
    if (c->x[9] == 0) { goto L_1986554; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1986550ull; f_1993648(c);
    g_ld64_u(c, 0x268u);
L_1986554:;
    g_ld64_u(c, 0xa69u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    c->x[11] = (uint64_t)(0ull | 0xfffffffffffffffull);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_CS(c)) { goto L_1986590; }
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[9], 2) & 0x3fffffffffffffffull));
    g_addsub_rs(c, 0x1d53fu);
    g_csel(c, 0x9a6b5u);
    g_ld64_u(c, 0x669u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    if (c->x[21] != 0) { goto L_19865a0; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_19865a8;
L_1986590:;
    g_ld64_u(c, 0x669u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[21] = (uint64_t)(0ull | 0x1fffffffffffffffull);
L_19865a0:;
    c->x[0] = (uint64_t)(ROR64(c->x[21], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x19865a8ull; f_183e548(c);
L_19865a8:;
    g_ld64_u(c, 0x28bu);
    c->x[10] = (uint64_t)(c->x[0] + (c->x[22] << 3));
    g_mov64(c, 0x149u);
    g_ldst_s(c, 0x84d2bu);
    c->x[8] = (uint64_t)(c->x[0] + (c->x[21] << 3));
    g_ldp64_d(c, 0x14d60u);
    g_addsub_rs(c, 0x1817fu);
    if (COND_EQ(c)) { goto L_1986644; }
    g_addi64(c, 0x856cu);
    c->x[14] = (uint64_t)(c->x[12] - c->x[0]);
    c->x[13] = (uint64_t)(ROR64(c->x[14], 3) & 0x1fffffffffffffffull);
    c->x[12] = (uint32_t)((uint32_t)c->x[13] + 0x1u);
    c->x[12] = (uint64_t)(c->x[12] & 0x3ull);
    g_addsub_is(c, 0x30ddfu);
    if (COND_CC(c)) { goto L_1986620; }
    g_addi64(c, 0x158eu);
    c->x[13] = (uint64_t)(c->x[14] - c->x[13]);
    g_mov64(c, 0x14eu);
L_19865f0:;
    g_ldst_s(c, 0x1f81d6fu);
    g_ldst_s(c, 0x1f80d4fu);
    g_ldst_s(c, 0x1f01d6au);
    g_ldst_s(c, 0x1f00dcau);
    g_ldst_s(c, 0x1e81d6au);
    g_ldst_s(c, 0x1e80dcau);
    g_ldst_s(c, 0x1e0dd6fu);
    g_addi64(c, 0x205cau);
    g_ldst_s(c, 0x1e00dcfu);
    g_addi64(c, 0x41adu);
    g_mov64(c, 0x14eu);
    if (c->x[13] != 0) { __asm__ volatile("" ::: "memory"); goto L_19865f0; }
L_1986620:;
    if (c->x[12] == 0) { goto L_1986640; }
    g_addi64(c, 0x856bu);
    c->x[12] = (uint64_t)(0ull - c->x[12]);
L_198662c:;
    g_ldst_s(c, 0x1f85d6du);
    g_ldst_s(c, 0x1f80d4du);
    g_addi64(c, 0x854au);
    g_addi64(c, 0x118cu);
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_198662c; }
L_1986640:;
    g_ld64_u(c, 0x260u);
L_1986644:;
    g_stp64_d(c, 0x14d2au);
    g_st64_u(c, 0xa68u);
    if (c->x[0] == 0) { goto L_1986660; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_183e58c(c));
L_1986660:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1986670(Cpu *c) {
    FN_ENTER(0x1986670ull);
L_1986670:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fe578u);
    g_mov64(c, 0x13u);
    c->x[0] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x261u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0xe000u);
    c->x[30] = 0x19866a0ull; f_1851c44(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x19866b0u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x19866b8ull; f_1851d24(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_19866c8(Cpu *c) {
    FN_ENTER(0x19866c8ull);
L_19866c8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 20, 0x25fc3a0u);
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x13u);
    c->x[9] = (uint32_t)(0xffffffffu);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_19866fc; }
    c->x[0] = (uint64_t)(0ull | 0x7fffffff8ull);
    c->x[30] = 0x19866f8ull; f_19935b8(c);
    g_ld64_u(c, 0x288u);
L_19866fc:;
    c->x[0] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x1986704ull; f_183e548(c);
    g_st64_u(c, 0xa60u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_1986744; }
    g_ld64_u(c, 0x1269u);
    g_st64_u(c, 0x9u);
    g_addsub_is(c, 0x2d1fu);
    if (COND_EQ(c)) { goto L_1986744; }
    c->x[9] = (uint32_t)(0u | 0x2u);
    c->x[10] = (uint32_t)(0u | 0x1u);
L_1986728:;
    g_ld64_u(c, 0xa6bu);
    g_ld64_u(c, 0x126cu);
    g_ldst_x(c, 0x59a96cu);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1986728; }
L_1986744:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1986750(Cpu *c) {
    FN_ENTER(0x1986750ull);
L_1986750:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_1986790; }
    g_ld64_r(c, 9, 0x25fc3a0u);
    g_ld64_u(c, 0x129u);
    c->x[8] = (uint32_t)(0u | 0u);
L_1986778:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1986778; }
    c->x[30] = 0x198678cull; f_183e58c(c);
    g_st64_u(c, 0xa7fu);
L_1986790:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_198679c(Cpu *c) {
    FN_ENTER(0x198679cull);
L_198679c:;
    g_ld64_u(c, 0x1008u);
    g_ld64_u(c, 0x809u);
    g_ldst_x(c, 0x518528u);
    return;
}
void f_19867ac(Cpu *c) {
    FN_ENTER(0x19867acull);
L_19867ac:;
    g_ld64_u(c, 0x400u);
    return;
}
void f_19867b4(Cpu *c) {
    FN_ENTER(0x19867b4ull);
L_19867b4:;
    g_st64_u(c, 0x401u);
    return;
}
void f_19867bc(Cpu *c) {
    FN_ENTER(0x19867bcull);
L_19867bc:;
    g_ld64_u(c, 0x1009u);
    g_st64_u(c, 0xc09u);
    g_ld64_r(c, 8, 0x25fc3a0u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_198680c; }
    g_ld64_u(c, 0x80au);
    if (c->x[10] == 0) { goto L_198680c; }
    g_st64_u(c, 0x149u);
    g_addsub_is(c, 0x4d1fu);
    if (COND_CC(c)) { goto L_198680c; }
    c->x[9] = (uint32_t)(0u | 0x2u);
    c->x[10] = (uint32_t)(0u | 0x1u);
L_19867f0:;
    g_ld64_u(c, 0x100bu);
    g_ld64_u(c, 0x80cu);
    g_ldst_x(c, 0x59a98bu);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_19867f0; }
L_198680c:;
    return;
}
void f_1986810(Cpu *c) {
    FN_ENTER(0x1986810ull);
L_1986810:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fe580u);
    g_mov64(c, 0x13u);
    c->x[0] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x261u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0xe000u);
    c->x[30] = 0x1986840ull; f_1851c44(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1986850u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1986858ull; f_1851d24(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_1986868(Cpu *c) {
    FN_ENTER(0x1986868ull);
L_1986868:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 20, 0x25fc3a0u);
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x13u);
    c->x[9] = (uint32_t)(0xffffffffu);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_198689c; }
    c->x[0] = (uint64_t)(0ull | 0x1fffffffeull);
    c->x[30] = 0x1986898ull; f_19935b8(c);
    g_ld64_u(c, 0x288u);
L_198689c:;
    c->x[0] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    c->x[30] = 0x19868a4ull; f_183e548(c);
    g_st64_u(c, 0xa60u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_19868d0; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint32_t)(0u | 0x1u);
L_19868b8:;
    g_ld16_u(c, 0x366bu);
    g_ldst_x(c, 0x58a40bu);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_19868b8; }
L_19868d0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_19868dc(Cpu *c) {
    FN_ENTER(0x19868dcull);
L_19868dc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_198691c; }
    g_ld64_r(c, 9, 0x25fc3a0u);
    g_ld64_u(c, 0x129u);
    c->x[8] = (uint32_t)(0u | 0u);
L_1986904:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1986904; }
    c->x[30] = 0x1986918ull; f_183e58c(c);
    g_st64_u(c, 0xa7fu);
L_198691c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1986928(Cpu *c) {
    FN_ENTER(0x1986928ull);
L_1986928:;
    g_ld16_u(c, 0x3408u);
    g_ld64_u(c, 0x809u);
    g_ldst_x(c, 0x508528u);
    return;
}
void f_1986938(Cpu *c) {
    FN_ENTER(0x1986938ull);
L_1986938:;
    g_ld64_u(c, 0x400u);
    return;
}
void f_1986940(Cpu *c) {
    FN_ENTER(0x1986940ull);
L_1986940:;
    g_st64_u(c, 0x401u);
    return;
}
void f_1986948(Cpu *c) {
    FN_ENTER(0x1986948ull);
L_1986948:;
    g_ld16_u(c, 0x340au);
    g_st16_u(c, 0x300au);
    g_ld64_r(c, 8, 0x25fc3a0u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1986994; }
    g_ld64_u(c, 0x809u);
    if (c->x[9] == 0) { goto L_1986994; }
    g_st16_u(c, 0x12au);
    g_addsub_is(c, 0x4d1fu);
    if (COND_CC(c)) { goto L_1986994; }
    c->x[10] = (uint32_t)(0u | 0x2u);
    c->x[11] = (uint32_t)(0u | 0x1u);
L_198697c:;
    g_ld16_u(c, 0x340cu);
    g_ldst_x(c, 0x58ad2cu);
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1a17fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_198697c; }
L_1986994:;
    return;
}
void f_1986998(Cpu *c) {
    FN_ENTER(0x1986998ull);
L_1986998:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x34d48u);
    c->x[9] = (uint64_t)(c->x[10] - c->x[8]);
    g_mov64(c, 0x34u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1d13fu);
    if (COND_CS(c)) { goto L_1986a20; }
    g_ld64_u(c, 0x269u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[21] = (uint64_t)(c->x[20] + (uint64_t)((int64_t)c->x[8] >> 3));
    c->x[8] = (uint64_t)(ROR64(c->x[21], 61) & 0x7ull);
    if (c->x[8] == 0) { goto L_19869e8; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x19869e0ull; f_1993648(c);
    g_ld64_u(c, 0xa6au);
    g_ld64_u(c, 0x269u);
L_19869e8:;
    c->x[8] = (uint64_t)(c->x[10] - c->x[9]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[11] = (uint64_t)(0ull | 0xfffffffffffffffull);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_CS(c)) { goto L_1986a70; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    g_addsub_rs(c, 0x1d51fu);
    g_csel(c, 0x9a2b5u);
    g_ld64_u(c, 0x668u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    if (c->x[21] != 0) { goto L_1986a80; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_1986a88;
L_1986a20:;
    c->x[9] = (uint64_t)(c->x[20] & 0x1ull);
    g_addsub_is(c, 0x2e9fu);
    if (COND_EQ(c)) { goto L_1986a58; }
    c->x[10] = (uint64_t)(c->x[9] - c->x[20]);
L_1986a30:;
    g_st64_u(c, 0x11fu);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x810bu);
    g_st64_u(c, 0x66bu);
    g_st64_u(c, 0x51fu);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x8108u);
    g_addi64(c, 0x214au);
    g_st64_u(c, 0x668u);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_1986a30; }
L_1986a58:;
    if (c->x[9] == 0) { goto L_1986b7c; }
    g_st64_u(c, 0x11fu);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x668u);
    goto L_1986b7c;
L_1986a70:;
    g_ld64_u(c, 0x668u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[21] = (uint64_t)(0ull | 0x1fffffffffffffffull);
L_1986a80:;
    c->x[0] = (uint64_t)(ROR64(c->x[21], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x1986a88ull; f_183e548(c);
L_1986a88:;
    c->x[8] = (uint64_t)(c->x[0] + (c->x[22] << 3));
    g_addi64(c, 0x1689u);
    c->x[10] = (uint64_t)(c->x[20] & 0x3ull);
    g_addsub_is(c, 0x6d3fu);
    if (COND_CS(c)) { goto L_1986aa4; }
    g_mov64(c, 0x109u);
    goto L_1986ac0;
L_1986aa4:;
    c->x[11] = (uint64_t)(c->x[10] - c->x[20]);
    g_mov64(c, 0x109u);
L_1986aac:;
    g_stp64_d(c, 0x127ffu);
    g_addi64(c, 0x416bu);
    g_stp64_d(c, 0x527ffu);
    g_addi64(c, 0x20129u);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_1986aac; }
L_1986ac0:;
    if (c->x[10] == 0) { goto L_1986ad4; }
    c->x[10] = (uint64_t)(0ull - c->x[10]);
L_1986ac8:;
    g_ldst_s(c, 0x84d3fu);
    g_addi64(c, 0x114au);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_1986ac8; }
L_1986ad4:;
    c->x[10] = (uint64_t)(c->x[0] + (c->x[21] << 3));
    g_ldp64_d(c, 0x14d60u);
    g_addsub_rs(c, 0x1817fu);
    if (COND_EQ(c)) { goto L_1986b60; }
    g_addi64(c, 0x856cu);
    c->x[14] = (uint64_t)(c->x[12] - c->x[0]);
    c->x[13] = (uint64_t)(ROR64(c->x[14], 3) & 0x1fffffffffffffffull);
    c->x[12] = (uint32_t)((uint32_t)c->x[13] + 0x1u);
    c->x[12] = (uint64_t)(c->x[12] & 0x3ull);
    g_addsub_is(c, 0x30ddfu);
    if (COND_CC(c)) { goto L_1986b3c; }
    g_addi64(c, 0x158eu);
    c->x[13] = (uint64_t)(c->x[14] - c->x[13]);
    g_mov64(c, 0x10eu);
L_1986b0c:;
    g_ldst_s(c, 0x1f81d6fu);
    g_ldst_s(c, 0x1f80d0fu);
    g_ldst_s(c, 0x1f01d68u);
    g_ldst_s(c, 0x1f00dc8u);
    g_ldst_s(c, 0x1e81d68u);
    g_ldst_s(c, 0x1e80dc8u);
    g_ldst_s(c, 0x1e0dd6fu);
    g_addi64(c, 0x205c8u);
    g_ldst_s(c, 0x1e00dcfu);
    g_addi64(c, 0x41adu);
    g_mov64(c, 0x10eu);
    if (c->x[13] != 0) { __asm__ volatile("" ::: "memory"); goto L_1986b0c; }
L_1986b3c:;
    if (c->x[12] == 0) { goto L_1986b5c; }
    g_addi64(c, 0x856bu);
    c->x[12] = (uint64_t)(0ull - c->x[12]);
L_1986b48:;
    g_ldst_s(c, 0x1f85d6du);
    g_ldst_s(c, 0x1f80d0du);
    g_addi64(c, 0x8508u);
    g_addi64(c, 0x118cu);
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_1986b48; }
L_1986b5c:;
    g_ld64_u(c, 0x260u);
L_1986b60:;
    g_stp64_d(c, 0x14d28u);
    g_st64_u(c, 0xa6au);
    if (c->x[0] == 0) { goto L_1986b7c; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_183e58c(c));
L_1986b7c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1986b8c(Cpu *c) {
    FN_ENTER(0x1986b8cull);
L_1986b8c:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x296u);
    g_mov64(c, 0x35u);
    g_ldst_s(c, 0x8ded7u);
    if (c->x[23] == 0) { goto L_1986c20; }
    g_mov64(c, 0x2d3u);
L_1986bb8:;
    g_addi64(c, 0x202e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1986bc4ull; f_18419dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1986bd4; }
    g_ld64_u(c, 0x6f7u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_1986bb8; }
    goto L_1986be0;
L_1986bd4:;
    g_mov64(c, 0x2f3u);
    g_ld64_u(c, 0x2f7u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_1986bb8; }
L_1986be0:;
    g_addsub_rs(c, 0x1da7fu);
    if (COND_EQ(c)) { goto L_1986c20; }
    g_addi64(c, 0x20261u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1986bf4ull; f_18419dc(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint64_t)(0ull | 0ull);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_1986c94; }
    g_addsub_rs(c, 0x1da7fu);
    if (COND_EQ(c)) { goto L_1986c94; }
    g_ld64_u(c, 0x669u);
    if (c->x[9] == 0) { goto L_1986c28; }
L_1986c10:;
    g_mov64(c, 0x128u);
    g_ld64_u(c, 0x109u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1986c10; }
    goto L_1986c54;
L_1986c20:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_1986c94;
L_1986c28:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd28u);
    g_ld64_u(c, 0x10au);
    g_addsub_rs(c, 0x1cd5fu);
    if (COND_EQ(c)) { goto L_1986c54; }
L_1986c3c:;
    g_ld64_u(c, 0x12au);
    g_mov64(c, 0x149u);
    g_ldst_s(c, 0x10dd28u);
    g_ld64_u(c, 0x10bu);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1986c3c; }
L_1986c54:;
    g_ld64_u(c, 0x289u);
    g_addsub_rs(c, 0x1cd3fu);
    if (COND_NE(c)) { goto L_1986c64; }
    g_st64_u(c, 0x288u);
L_1986c64:;
    g_ldp64_d(c, 0x35100u);
    g_addi64(c, 0x1508u);
    g_mov64(c, 0x261u);
    g_st64_u(c, 0xa88u);
    c->x[30] = 0x1986c78ull; f_119c028(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1986c80ull; f_18418cc(c);
    g_addi64(c, 0x20260u);
    c->x[30] = 0x1986c88ull; f_18418cc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1986c90ull; f_183e58c(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
L_1986c94:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_1986ca8(Cpu *c) {
    FN_ENTER(0x1986ca8ull);
L_1986ca8:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x277u);
    g_mov64(c, 0x74u);
    g_ldst_s(c, 0x8def8u);
    g_mov64(c, 0x35u);
    if (c->x[24] == 0) { goto L_1986d28; }
    g_addi64(c, 0x8277u);
    goto L_1986ce4;
L_1986cdc:;
    g_mov64(c, 0x317u);
    g_mov64(c, 0x118u);
L_1986ce4:;
    g_addi64(c, 0x20316u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1986cf4ull; f_18419dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1986d04; }
    g_ld64_u(c, 0x308u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1986cdc; }
    goto L_1986d30;
L_1986d04:;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1986d10ull; f_18419dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1986d34; }
    g_mov64(c, 0x317u);
    g_ldst_s(c, 0x8dee8u);
    if (c->x[8] == 0) { goto L_1986d34; }
    g_mov64(c, 0x118u);
    __asm__ volatile("" ::: "memory"); goto L_1986ce4;
L_1986d28:;
    g_mov64(c, 0x2f8u);
    goto L_1986d34;
L_1986d30:;
    g_mov64(c, 0x317u);
L_1986d34:;
    g_ld64_u(c, 0x2f5u);
    if (c->x[21] == 0) { goto L_1986d44; }
    c->x[1] = (uint64_t)(0ull | 0ull);
    goto L_1986dc0;
L_1986d44:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x1986d4cull; f_183e548(c);
    g_ld64_r(c, 8, 0x25fbd88u);
    g_ld64_u(c, 0x294u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x15u);
    g_ldst_s(c, 0x20cc08u);
    g_st64_u(c, 0x16bfu);
    g_addsub_rs(c, 0x1d01fu);
    if (COND_EQ(c)) { goto L_1986d7c; }
    g_ld64_u(c, 0x681u);
    c->x[30] = 0x1986d78ull; f_18420fc(c);
    g_st64_u(c, 0x69fu);
L_1986d7c:;
    g_addi64(c, 0x302a0u);
    c->x[30] = 0x1986d84ull; f_18415f8(c);
    g_stp64_d(c, 0x157ffu);
    g_mov64(c, 0x2a1u);
    g_st64_u(c, 0xab8u);
    g_st64_u(c, 0x2f5u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1986da8; }
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x2e1u);
L_1986da8:;
    g_ld64_u(c, 0x660u);
    c->x[30] = 0x1986db0ull; f_1030558(c);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x1108u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0xa68u);
L_1986dc0:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_1986dd8(Cpu *c) {
    FN_ENTER(0x1986dd8ull);
L_1986dd8:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x277u);
    g_mov64(c, 0x74u);
    g_ldst_s(c, 0x8def8u);
    g_mov64(c, 0x35u);
    if (c->x[24] == 0) { goto L_1986e58; }
    g_addi64(c, 0x8277u);
    goto L_1986e14;
L_1986e0c:;
    g_mov64(c, 0x317u);
    g_mov64(c, 0x118u);
L_1986e14:;
    g_addi64(c, 0x20316u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1986e24ull; f_18419dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1986e34; }
    g_ld64_u(c, 0x308u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1986e0c; }
    goto L_1986e60;
L_1986e34:;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1986e40ull; f_18419dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1986e64; }
    g_mov64(c, 0x317u);
    g_ldst_s(c, 0x8dee8u);
    if (c->x[8] == 0) { goto L_1986e64; }
    g_mov64(c, 0x118u);
    __asm__ volatile("" ::: "memory"); goto L_1986e14;
L_1986e58:;
    g_mov64(c, 0x2f8u);
    goto L_1986e64;
L_1986e60:;
    g_mov64(c, 0x317u);
L_1986e64:;
    g_ld64_u(c, 0x2f5u);
    if (c->x[21] == 0) { goto L_1986e74; }
    c->x[1] = (uint64_t)(0ull | 0ull);
    goto L_1986ed0;
L_1986e74:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x1986e7cull; f_183e548(c);
    g_ld64_u(c, 0x281u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x202a0u);
    c->x[30] = 0x1986e8cull; f_18417d0(c);
    g_addi64(c, 0x302a0u);
    c->x[30] = 0x1986e94ull; f_18415f8(c);
    g_stp64_d(c, 0x157ffu);
    g_mov64(c, 0x2a1u);
    g_st64_u(c, 0xab8u);
    g_st64_u(c, 0x2f5u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1986eb8; }
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x2e1u);
L_1986eb8:;
    g_ld64_u(c, 0x660u);
    c->x[30] = 0x1986ec0ull; f_1030558(c);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x1108u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0xa68u);
L_1986ed0:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_1986ee8(Cpu *c) {
    FN_ENTER(0x1986ee8ull);
L_1986ee8:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x277u);
    g_mov64(c, 0x74u);
    g_ldst_s(c, 0x8def8u);
    g_mov64(c, 0x35u);
    if (c->x[24] == 0) { goto L_1986f68; }
    g_addi64(c, 0x8277u);
    goto L_1986f24;
L_1986f1c:;
    g_mov64(c, 0x317u);
    g_mov64(c, 0x118u);
L_1986f24:;
    g_addi64(c, 0x20316u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1986f34ull; f_18419dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1986f44; }
    g_ld64_u(c, 0x308u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1986f1c; }
    goto L_1986f70;
L_1986f44:;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1986f50ull; f_18419dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1986f74; }
    g_mov64(c, 0x317u);
    g_ldst_s(c, 0x8dee8u);
    if (c->x[8] == 0) { goto L_1986f74; }
    g_mov64(c, 0x118u);
    __asm__ volatile("" ::: "memory"); goto L_1986f24;
L_1986f68:;
    g_mov64(c, 0x2f8u);
    goto L_1986f74;
L_1986f70:;
    g_mov64(c, 0x317u);
L_1986f74:;
    g_ld64_u(c, 0x2f5u);
    if (c->x[21] == 0) { goto L_1986f84; }
    c->x[1] = (uint64_t)(0ull | 0ull);
    goto L_1986ffc;
L_1986f84:;
    c->x[0] = (uint32_t)(0u | 0x38u);
    c->x[30] = 0x1986f8cull; f_183e548(c);
    g_ld64_r(c, 8, 0x25fbd88u);
    g_ld64_u(c, 0x294u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x15u);
    g_ldst_s(c, 0x20cc08u);
    g_st64_u(c, 0x16bfu);
    g_addsub_rs(c, 0x1d01fu);
    if (COND_EQ(c)) { goto L_1986fbc; }
    g_ld64_u(c, 0x681u);
    c->x[30] = 0x1986fb8ull; f_18420fc(c);
    g_st64_u(c, 0x69fu);
L_1986fbc:;
    g_st64_u(c, 0x1abfu);
    g_stp64_d(c, 0x157ffu);
    g_mov64(c, 0x2a1u);
    g_st64_u(c, 0xab8u);
    g_st64_u(c, 0x2f5u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1986fe4; }
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x2e1u);
L_1986fe4:;
    g_ld64_u(c, 0x660u);
    c->x[30] = 0x1986fecull; f_1030558(c);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x1108u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0xa68u);
L_1986ffc:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_1987014(Cpu *c) {
    FN_ENTER(0x1987014ull);
L_1987014:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fe5b8u);
    g_mov64(c, 0x13u);
    c->x[0] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x261u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0xe000u);
    c->x[30] = 0x1987048ull; f_1851c44(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1987058u);
    c->x[8] = (uint64_t)(0x25fe000ull);
    c->x[9] = (uint64_t)(0x25fe000ull);
    g_ld64_u(c, 0x2e108u);
    g_ld64_u(c, 0x2e529u);
    g_addi64(c, 0x10114u);
    g_addi64(c, 0x10135u);
    g_addi64(c, 0x1c0260u);
    g_st64_u(c, 0xb274u);
    g_st64_u(c, 0xce75u);
    c->x[30] = 0x1987080ull; f_183e528(c);
    g_addi64(c, 0x78260u);
    g_st64_u(c, 0xe74u);
    g_st64_u(c, 0x2a75u);
    c->x[30] = 0x1987090ull; f_183e528(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1987098ull; f_1851d24(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_183c718(c));
}
void f_19870ac(Cpu *c) {
    FN_ENTER(0x19870acull);
L_19870ac:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_ld64_r(c, 8, 0x25fc3a0u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x13u);
    c->x[21] = (uint32_t)(0xffffffffu);
    g_addsub_rs(c, 0x1d51fu);
    if (COND_NE(c)) { goto L_198720c; }
    c->x[20] = (uint64_t)(0x14700000000ull);
    c->x[20] = (uint64_t)((c->x[20] & 0xffffffff0000ffffull) | 0xffff0000ull);
    c->x[20] = (uint64_t)((c->x[20] & 0xffffffffffff0000ull) | 0xfec0ull);
    g_mov64(c, 0x280u);
    c->x[30] = 0x19870fcull; f_1841128(c);
    if (c->x[0] == 0) { goto L_198720c; }
    c->x[8] = (uint64_t)(0x25fe000ull);
    c->x[9] = (uint64_t)(0x25fe000ull);
    c->x[10] = (uint64_t)(0x25fe000ull);
    g_ld64_u(c, 0x2e108u);
    g_ld64_u(c, 0x2e529u);
    g_ld64_u(c, 0x1ad4au);
    g_mov64(c, 0x16u);
    c->x[20] = (uint64_t)(c->x[0] + c->x[20]);
    c->x[23] = (uint32_t)(0u | 0x1u);
    c->x[24] = (uint64_t)(0xffffffffffffffffull);
    g_addi64(c, 0x1011bu);
    g_addi64(c, 0x1013cu);
    g_addi64(c, 0x10159u);
    c->x[26] = (uint32_t)(0u | 0x2u);
    g_ldst_s(c, 0x84ed5u);
L_198713c:;
    g_addi64(c, 0x602c0u);
    c->x[1] = (uint32_t)(0u | 0x20000000u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x2dbu);
    g_st64_u(c, 0xedfu);
    g_st64_u(c, 0x1edcu);
    g_st64_u(c, 0x26dfu);
    c->x[30] = 0x198715cull; f_183d37c(c);
    c->x[8] = (uint32_t)(0x14u);
    g_st64_u(c, 0x56c8u);
    c->x[8] = (uint32_t)(0x2710u);
    g_stp64_d(c, 0x135b1fu);
    g_st32_u(c, 0xbac8u);
    c->x[8] = (uint32_t)(0x3e8u);
    g_st32_u(c, 0xb2c8u);
    c->x[8] = (uint32_t)(0x3fa00000u);
    g_st32_u(c, 0xd2c8u);
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    g_st32_u(c, 0xd6c8u);
    c->x[8] = (uint32_t)(0x7d0u);
    g_st32_u(c, 0xf2c8u);
    c->x[8] = (uint32_t)(0x32u);
    g_st32_u(c, 0xdac8u);
    c->x[8] = (uint32_t)(0x2eeu);
    g_st32_u(c, 0xdec8u);
    c->x[8] = (uint32_t)(0xfau);
    g_st32_u(c, 0xe2c8u);
    c->x[8] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x62c8u);
    c->x[8] = (uint32_t)(0u | 0x80u);
    g_st8_u(c, 0x102dfu);
    g_st32_u(c, 0x46dfu);
    g_st64_u(c, 0x2ed8u);
    g_st32_u(c, 0x22d5u);
    g_st8_u(c, 0x92dfu);
    g_st32_u(c, 0x2adfu);
    g_st64_u(c, 0x1adfu);
    g_st64_u(c, 0x76dau);
    g_st8_u(c, 0x3d6d7u);
    g_st8_u(c, 0x3dadfu);
    g_st8_u(c, 0x3ded7u);
    g_st8_u(c, 0x2d2d7u);
    g_st8_u(c, 0x3e2dfu);
    g_st32_u(c, 0xfedau);
    g_st64_u(c, 0x66c8u);
    g_st64_u(c, 0x82dfu);
    g_st8_u(c, 0x422dfu);
    g_st32_u(c, 0x142d5u);
    g_stp64_d(c, 0x455bf9u);
    g_addi64(c, 0x1482d6u);
    g_addsub_rs(c, 0x1d2dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_198713c; }
L_198720c:;
    g_ld64_r(c, 8, 0x25fc3a0u);
    g_mov64(c, 0x114u);
    g_ld64_u(c, 0x288u);
    c->x[9] = (uint32_t)(0x148u);
    c->x[0] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    c->x[30] = 0x1987228ull; f_183e548(c);
    g_st64_u(c, 0xa60u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_198734c; }
    g_addi64(c, 0x16826au);
    g_st64_u(c, 0xfeau);
    g_addi64(c, 0x1c026au);
    g_st64_u(c, 0xbeau);
    g_addi64(c, 0x20826au);
    g_st64_u(c, 0x7eau);
    g_addi64(c, 0x27826au);
    g_st64_u(c, 0x3eau);
    g_ld64_r(c, 10, 0x25fe5c0u);
    g_ld64_r(c, 11, 0x25fe5c8u);
    g_addi64(c, 0x18027cu);
    g_addi64(c, 0x1a027bu);
    c->x[24] = (uint32_t)(0u | 0x1u);
    c->x[25] = (uint32_t)(0x148u);
    g_addi64(c, 0x10154u);
    g_ld64_r(c, 10, 0x25fe358u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x10175u);
    g_addi64(c, 0x10156u);
    goto L_1987298;
L_1987290:;
    g_ld64_u(c, 0xa60u);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
L_1987298:;
    c->x[10] = (uint64_t)(c->x[0] + c->x[9] * c->x[25]);
    if (c->x[10] == 0) { goto L_1987340; }
    g_st64_u(c, 0x154u);
    c->x[23] = (uint64_t)(c->x[0] + c->x[9] * c->x[25]);
    g_ld64_u(c, 0xbe7au);
    g_ld64_u(c, 0xfe1u);
    g_addi64(c, 0x82e0u);
    g_mov64(c, 0x342u);
    hle_memcpy(c);
    g_st64_u(c, 0xefau);
    g_ld64_u(c, 0xb88u);
    g_st64_u(c, 0x1ae8u);
    g_ld64_u(c, 0x788u);
    g_st64_u(c, 0x16e8u);
    g_ld64_u(c, 0x388u);
    g_st64_u(c, 0x12e8u);
    g_st64_u(c, 0x1ef5u);
    g_ld64_u(c, 0xf68u);
    g_st64_u(c, 0x2ee8u);
    g_ld64_u(c, 0xb68u);
    g_st64_u(c, 0x2ae8u);
    g_ld64_u(c, 0x768u);
    g_st64_u(c, 0x26e8u);
    g_ld64_u(c, 0x368u);
    g_st64_u(c, 0x22e8u);
    g_ld64_u(c, 0xbe1u);
    g_addi64(c, 0x602e0u);
    c->x[30] = 0x1987308ull; f_183d3e4(c);
    g_ld64_u(c, 0x7e1u);
    g_addi64(c, 0xa82e0u);
    c->x[2] = (uint32_t)(0x61u);
    hle_memcpy(c);
    g_st64_u(c, 0x8af6u);
    g_ld64_u(c, 0x3e1u);
    g_addi64(c, 0x1182e0u);
    c->x[2] = (uint32_t)(0x28u);
    hle_memcpy(c);
    g_ld32_u(c, 0x2a268u);
    g_st32_u(c, 0x142e8u);
    g_ld64_r(c, 8, 0x25fc3a0u);
    g_ld64_u(c, 0x108u);
L_1987340:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1987290; }
L_198734c:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
}
void f_198736c(Cpu *c) {
    FN_ENTER(0x198736cull);
L_198736c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_19873f4; }
    g_ld64_r(c, 20, 0x25fc3a0u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_19873ec; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x19873a4u);
    g_ld64_u(c, 0x288u);
    g_addsub_is(c, 0x4d1fu);
    if (COND_CC(c)) { goto L_19873e8; }
    c->x[21] = (uint32_t)(0u | 0x2u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[22] = (uint32_t)(0x148u);
L_19873bc:;
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[22]);
    g_ld64_u(c, 0xa69u);
    c->x[0] = (uint64_t)(c->x[9] + c->x[8]);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x19873d4u);
    g_ld64_u(c, 0x289u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_19873bc; }
L_19873e8:;
    g_ld64_u(c, 0xa60u);
L_19873ec:;
    c->x[30] = 0x19873f0ull; f_183e58c(c);
    g_st64_u(c, 0xa7fu);
L_19873f4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1987404(Cpu *c) {
    FN_ENTER(0x1987404ull);
L_1987404:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa69u);
    g_ld64_u(c, 0xbe74u);
    c->x[10] = (uint32_t)(0x148u);
    c->x[21] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[1] * (uint64_t)(uint32_t)c->x[10]);
    g_addi64(c, 0x168268u);
    g_mov64(c, 0x101u);
    g_addi64(c, 0x82a0u);
    g_mov64(c, 0x282u);
    hle_memcpy(c);
    g_st64_u(c, 0xeb4u);
    g_ld64_u(c, 0xca68u);
    g_st64_u(c, 0x1aa8u);
    g_ld64_u(c, 0xc668u);
    g_st64_u(c, 0x16a8u);
    g_ld64_u(c, 0xc268u);
    g_st64_u(c, 0x12a8u);
    g_ld64_u(c, 0xd268u);
    g_st64_u(c, 0x22a8u);
    g_ld64_u(c, 0xd668u);
    g_st64_u(c, 0x26a8u);
    g_ld64_u(c, 0xde68u);
    g_st64_u(c, 0x2ea8u);
    g_ld64_u(c, 0xda68u);
    g_addi64(c, 0x602a0u);
    g_addi64(c, 0x1c0261u);
    g_st64_u(c, 0x2aa8u);
    c->x[30] = 0x1987484ull; f_183d468(c);
    g_addi64(c, 0xa82a0u);
    g_addi64(c, 0x208261u);
    c->x[2] = (uint32_t)(0x61u);
    hle_memcpy(c);
    g_addi64(c, 0x1182a0u);
    g_addi64(c, 0x278261u);
    c->x[2] = (uint32_t)(0x28u);
    hle_memcpy(c);
    g_ld32_u(c, 0x2a268u);
    g_st32_u(c, 0x142a8u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_19874bc(Cpu *c) {
    FN_ENTER(0x19874bcull);
L_19874bc:;
    g_ld64_u(c, 0x400u);
    return;
}
void f_19874c4(Cpu *c) {
    FN_ENTER(0x19874c4ull);
L_19874c4:;
    g_st64_u(c, 0x401u);
    return;
}
void f_19874cc(Cpu *c) {
    FN_ENTER(0x19874ccull);
L_19874cc:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xbe75u);
    g_addi64(c, 0x168274u);
    g_addi64(c, 0x20260u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2a2u);
    hle_memcpy(c);
    g_ldp64_d(c, 0x634d0au);
    g_ld64_u(c, 0xc269u);
    g_stp64_d(c, 0x114d0au);
    g_addi64(c, 0x78260u);
    g_stp64_d(c, 0xd4d35u);
    g_addi64(c, 0x1c0275u);
    g_ldp64_d(c, 0x694d28u);
    g_mov64(c, 0x2a1u);
    g_stp64_d(c, 0x174d28u);
    g_ldp64_d(c, 0x6d4d28u);
    g_stp64_d(c, 0x1b4d28u);
    c->x[30] = 0x1987534ull; f_183d468(c);
    g_addi64(c, 0x208276u);
    g_addi64(c, 0xc0260u);
    c->x[2] = (uint32_t)(0x61u);
    g_mov64(c, 0x2c1u);
    hle_memcpy(c);
    g_addi64(c, 0x278277u);
    g_addi64(c, 0x130260u);
    c->x[2] = (uint32_t)(0x28u);
    g_mov64(c, 0x2e1u);
    hle_memcpy(c);
    g_ld32_u(c, 0x2a268u);
    g_st32_u(c, 0x15a68u);
    g_ld64_r(c, 8, 0x25fc3a0u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_198763c; }
    g_ld64_u(c, 0xa69u);
    if (c->x[9] == 0) { goto L_198763c; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x18027cu);
    g_addi64(c, 0x1b027bu);
    c->x[24] = (uint32_t)(0u | 0x1u);
    goto L_1987598;
L_1987590:;
    g_ld64_u(c, 0xa69u);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
L_1987598:;
    c->x[10] = (uint32_t)(0x148u);
    c->x[25] = (uint64_t)(c->x[9] + c->x[8] * c->x[10]);
    g_ld64_u(c, 0xbe7au);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x342u);
    g_addi64(c, 0x8320u);
    hle_memcpy(c);
    g_st64_u(c, 0xf3au);
    g_ld64_u(c, 0xb88u);
    g_st64_u(c, 0x1b28u);
    g_ld64_u(c, 0x788u);
    g_st64_u(c, 0x1728u);
    g_ld64_u(c, 0x388u);
    g_st64_u(c, 0x1328u);
    g_ld64_u(c, 0xd268u);
    g_st64_u(c, 0x2328u);
    g_ld64_u(c, 0xd668u);
    g_st64_u(c, 0x2728u);
    g_ld64_u(c, 0x768u);
    g_st64_u(c, 0x2f28u);
    g_ld64_u(c, 0x368u);
    g_addi64(c, 0x60320u);
    g_mov64(c, 0x2a1u);
    g_st64_u(c, 0x2b28u);
    c->x[30] = 0x19875fcull; f_183d468(c);
    g_addi64(c, 0xa8320u);
    g_mov64(c, 0x2c1u);
    c->x[2] = (uint32_t)(0x61u);
    hle_memcpy(c);
    g_addi64(c, 0x118320u);
    g_mov64(c, 0x2e1u);
    c->x[2] = (uint32_t)(0x28u);
    hle_memcpy(c);
    g_ld32_u(c, 0x2a268u);
    g_st32_u(c, 0x14328u);
    g_ld64_r(c, 9, 0x25fc3a0u);
    g_ld64_u(c, 0x129u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1987590; }
L_198763c:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
}
void f_1987658(Cpu *c) {
    FN_ENTER(0x1987658ull);
L_1987658:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x14u);
    g_ldp64_d(c, 0x15118u);
    g_mov64(c, 0x33u);
    c->x[9] = (uint64_t)(c->x[19] - c->x[24]);
    c->x[25] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    g_ld64_u(c, 0xa89u);
    g_mov64(c, 0x55u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_198780c; }
    g_addsub_rs(c, 0x1a27fu);
    if (COND_EQ(c)) { goto L_19878bc; }
    g_addi64(c, 0x10269u);
    c->x[11] = (uint64_t)(c->x[8] - c->x[9]);
    g_addi64(c, 0x10509u);
    g_addsub_rs(c, 0x1a13fu);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[11] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[11], 4) & 0xfffffffffffffffull));
    g_mov64(c, 0x10cu);
    if (COND_CS(c)) { goto L_1987764; }
    c->x[13] = (uint64_t)(0ull - c->x[10]);
    c->x[12] = (uint64_t)(c->x[8] - (c->x[10] << 4));
    c->x[14] = (uint64_t)(0ull | (uint64_t)~c->x[19]);
    c->x[13] = (uint64_t)(c->x[13] - c->x[25]);
    c->x[13] = (uint64_t)(c->x[8] + (c->x[13] << 4));
    c->x[12] = (uint64_t)(c->x[12] + c->x[14]);
    c->x[14] = (uint64_t)(0ull | (uint64_t)~c->x[24]);
    c->x[13] = (uint64_t)(c->x[13] + c->x[14]);
    c->x[16] = (uint64_t)(ROR64(c->x[13], 4) & 0xfffffffffffffffull);
    c->x[13] = (uint32_t)((uint32_t)c->x[16] + 0x1u);
    c->x[14] = (uint64_t)(c->x[13] & 0x1ull);
    g_mov64(c, 0x10du);
    g_mov64(c, 0x12fu);
    if (c->x[16] == 0) { goto L_198773c; }
    g_addi64(c, 0x15cdu);
    c->x[16] = (uint64_t)(c->x[13] - c->x[16]);
    g_mov64(c, 0x10du);
    g_mov64(c, 0x12fu);
L_1987704:;
    g_st16_u(c, 0x1bfu);
    g_ld16_u(c, 0x1f1u);
    g_st16_u(c, 0x1b1u);
    g_ld64_u(c, 0x5f1u);
    g_st16_u(c, 0x21bfu);
    g_st64_u(c, 0x5b1u);
    g_ld16_u(c, 0x21f1u);
    g_st16_u(c, 0x21b1u);
    g_ld64_u(c, 0xdf1u);
    g_st64_u(c, 0xdb1u);
    g_addi64(c, 0x201efu);
    g_addi64(c, 0x201adu);
    g_addi64(c, 0x2210u);
    if (c->x[16] != 0) { __asm__ volatile("" ::: "memory"); goto L_1987704; }
L_198773c:;
    c->x[12] = (uint64_t)(ROR64(c->x[12], 4) & 0xfffffffffffffffull);
    if (c->x[14] == 0) { goto L_1987758; }
    g_st16_u(c, 0x1bfu);
    g_ld16_u(c, 0x1eeu);
    g_st16_u(c, 0x1aeu);
    g_ld64_u(c, 0x5eeu);
    g_st64_u(c, 0x5aeu);
L_1987758:;
    c->x[12] = (uint64_t)(c->x[8] + (c->x[12] << 4));
    g_addi64(c, 0x1018cu);
    g_st64_u(c, 0x68cu);
L_1987764:;
    if (c->x[10] == 0) { goto L_19877e0; }
    g_addi64(c, 0x1056bu);
    c->x[13] = (uint64_t)(ROR64(c->x[11], 4) & 0xfffffffffffffffull);
    c->x[11] = (uint32_t)((uint32_t)c->x[13] + 0x1u);
    c->x[11] = (uint64_t)(c->x[11] & 0x1ull);
    if (c->x[13] == 0) { goto L_19877cc; }
    c->x[10] = (uint64_t)(c->x[25] + c->x[10]);
    c->x[10] = (uint64_t)(c->x[24] + (c->x[10] << 4));
    g_addi64(c, 0x156eu);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[13] = (uint64_t)(c->x[14] - c->x[13]);
L_1987790:;
    c->x[14] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1f015cfu);
    c->x[16] = (uint64_t)(c->x[8] + c->x[9]);
    g_addi64(c, 0x20529u);
    g_ldst_s(c, 0x1f0060fu);
    g_ldst_s(c, 0x1f81dcfu);
    g_ldst_s(c, 0x1f80e0fu);
    g_ldst_s(c, 0x1e015cfu);
    g_ldst_s(c, 0x1e0060fu);
    g_ldst_s(c, 0x1e81dceu);
    g_addi64(c, 0x21adu);
    g_ldst_s(c, 0x1e80e0eu);
    if (c->x[13] != 0) { __asm__ volatile("" ::: "memory"); goto L_1987790; }
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
L_19877cc:;
    if (c->x[11] == 0) { goto L_19877e0; }
    g_ldst_s(c, 0x1f0152au);
    g_ldst_s(c, 0x1f0050au);
    g_ldst_s(c, 0x1f81d29u);
    g_ldst_s(c, 0x1f80d09u);
L_19877e0:;
    g_addi64(c, 0x102a8u);
    g_addsub_rs(c, 0x1d59fu);
    g_csel(c, 0xc5508u);
    g_addsub_rs(c, 0x1d67fu);
    g_csel(c, 0xc22a8u);
    g_ld16_u(c, 0x109u);
    g_st16_u(c, 0x269u);
    g_ld64_u(c, 0x508u);
    c->x[9] = (uint64_t)(c->x[24] + (c->x[25] << 4));
    g_st64_u(c, 0x528u);
    goto L_1987a64;
L_198780c:;
    c->x[8] = (uint64_t)(c->x[8] - c->x[24]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    g_addi64(c, 0x1116u);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 60) & 0xfull);
    if (c->x[8] == 0) { goto L_1987834; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1987828ull; f_1993648(c);
    g_ld64_u(c, 0xa89u);
    g_ld64_u(c, 0x288u);
    goto L_1987838;
L_1987834:;
    g_mov64(c, 0x308u);
L_1987838:;
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    c->x[11] = (uint64_t)(0ull | 0x7ffffffffffffffull);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_CS(c)) { goto L_198786c; }
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1d93fu);
    c->x[8] = (uint64_t)(c->x[19] - c->x[8]);
    c->x[27] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    g_csel(c, 0x9a6d7u);
    if (c->x[23] != 0) { goto L_1987878; }
    c->x[22] = (uint64_t)(0ull | 0ull);
    goto L_1987884;
L_198786c:;
    c->x[8] = (uint64_t)(c->x[19] - c->x[8]);
    c->x[27] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[23] = (uint64_t)(0ull | 0xfffffffffffffffull);
L_1987878:;
    c->x[0] = (uint64_t)(ROR64(c->x[23], 60) & 0xfffffffffffffff0ull);
    c->x[30] = 0x1987880ull; f_183e548(c);
    g_mov64(c, 0x16u);
L_1987884:;
    c->x[26] = (uint64_t)(c->x[22] + (c->x[27] << 4));
    g_addsub_rs(c, 0x1df7fu);
    c->x[23] = (uint64_t)(c->x[22] + (c->x[23] << 4));
    if (COND_NE(c)) { goto L_1987918; }
    g_addsub_is(c, 0x2f7fu);
    if (COND_LT(c)) { goto L_19878e0; }
    g_addi64(c, 0x1368u);
    g_addi64(c, 0x2369u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x2ded28u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[26] = (uint64_t)(c->x[26] - c->x[8]);
    goto L_1987918;
L_19878bc:;
    g_st16_u(c, 0x27fu);
    g_ld16_u(c, 0x2a8u);
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x104528u);
    g_ld64_u(c, 0x6aau);
    c->x[8] = (uint64_t)(c->x[24] + (c->x[25] << 4));
    g_st64_u(c, 0x50au);
    g_st64_u(c, 0x689u);
    goto L_1987a64;
L_19878e0:;
    g_addsub_is(c, 0xf7fu);
    c->x[8] = (uint64_t)(ROR64(c->x[27], 63) & 0xfffffffffffffffeull);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x82128u);
    c->x[23] = (uint64_t)(ROR64(c->x[8], 60) & 0xfffffffffffffff0ull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_mov64(c, 0x2e0u);
    c->x[26] = (uint64_t)(c->x[9] & 0xfffffffffffffff0ull);
    c->x[30] = 0x1987904ull; f_183e548(c);
    c->x[26] = (uint64_t)(c->x[0] + c->x[26]);
    c->x[23] = (uint64_t)(c->x[0] + c->x[23]);
    if (c->x[22] == 0) { goto L_1987918; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1987918ull; f_183e58c(c);
L_1987918:;
    g_st16_u(c, 0x35fu);
    g_ld16_u(c, 0x2a8u);
    g_st16_u(c, 0x348u);
    g_ld64_u(c, 0x6a8u);
    g_st64_u(c, 0x748u);
    g_ld64_u(c, 0x28au);
    g_addsub_rs(c, 0x1cd5fu);
    g_addi64(c, 0x10348u);
    g_mov64(c, 0x349u);
    if (COND_EQ(c)) { goto L_19879c4; }
    c->x[9] = (uint64_t)(c->x[24] + (c->x[25] << 4));
    g_addi64(c, 0x10529u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[10]);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 4) & 0xfffffffffffffffull);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[10] = (uint64_t)(c->x[10] & 0x1ull);
    if (c->x[9] == 0) { goto L_19879a0; }
    g_addi64(c, 0x154bu);
    c->x[12] = (uint64_t)(c->x[11] - c->x[9]);
    g_mov64(c, 0x349u);
    g_mov64(c, 0x26bu);
L_198796c:;
    g_ldst_s(c, 0x1f0053fu);
    g_ldst_s(c, 0x1f0156du);
    g_ldst_s(c, 0x1f0052du);
    g_ldst_s(c, 0x1f81d6du);
    g_ldst_s(c, 0x1f80d2du);
    g_addi64(c, 0x218cu);
    g_ldst_s(c, 0x1e0c53fu);
    g_ldst_s(c, 0x1e0d56du);
    g_st16_u(c, 0x12du);
    g_ld64_u(c, 0x56du);
    g_st64_u(c, 0x52du);
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_198796c; }
    goto L_19879a8;
L_19879a0:;
    g_mov64(c, 0x349u);
    g_mov64(c, 0x26bu);
L_19879a8:;
    if (c->x[10] == 0) { goto L_19879c4; }
    g_ldst_s(c, 0x1f0053fu);
    g_ldst_s(c, 0x1f0156au);
    g_ldst_s(c, 0x1f0052au);
    g_ldst_s(c, 0x1f81d6au);
    g_ldst_s(c, 0x1f80d2au);
    g_addi64(c, 0x10529u);
L_19879c4:;
    g_ld64_u(c, 0x68au);
    g_addsub_rs(c, 0x1cd5fu);
    if (COND_EQ(c)) { goto L_1987a48; }
    c->x[11] = (uint64_t)(0ull | (uint64_t)~c->x[25]);
    c->x[10] = (uint64_t)(c->x[10] + (c->x[11] << 4));
    c->x[10] = (uint64_t)(c->x[10] - c->x[24]);
    c->x[11] = (uint64_t)(ROR64(c->x[10], 4) & 0xfffffffffffffffull);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    c->x[10] = (uint64_t)(c->x[10] & 0x1ull);
    if (c->x[11] == 0) { goto L_1987a2c; }
    g_addi64(c, 0x154cu);
    c->x[11] = (uint64_t)(c->x[12] - c->x[11]);
L_19879f4:;
    g_st16_u(c, 0x11fu);
    g_ld16_u(c, 0x26cu);
    g_st16_u(c, 0x10cu);
    g_ld64_u(c, 0x66cu);
    g_st16_u(c, 0x211fu);
    g_st64_u(c, 0x50cu);
    g_ld16_u(c, 0x226cu);
    g_st16_u(c, 0x210cu);
    g_ld64_u(c, 0xe6cu);
    g_st64_u(c, 0xd0cu);
    g_addi64(c, 0x20273u);
    g_addi64(c, 0x20108u);
    g_addi64(c, 0x216bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_19879f4; }
L_1987a2c:;
    if (c->x[10] == 0) { goto L_1987a48; }
    g_st16_u(c, 0x11fu);
    g_ld16_u(c, 0x26au);
    g_st16_u(c, 0x10au);
    g_ld64_u(c, 0x66au);
    g_st64_u(c, 0x50au);
    g_addi64(c, 0x10108u);
L_1987a48:;
    g_ld64_u(c, 0x280u);
    g_mov64(c, 0x353u);
    g_st64_u(c, 0xa97u);
    g_stp64_d(c, 0x15109u);
    if (c->x[0] == 0) { goto L_1987a64; }
    c->x[30] = 0x1987a60ull; f_183e58c(c);
    g_mov64(c, 0x353u);
L_1987a64:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    return;
}
void f_1987a84(Cpu *c) {
    FN_ENTER(0x1987a84ull);
L_1987a84:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1987a98ull; f_1845984(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_1987aa8(Cpu *c) {
    FN_ENTER(0x1987aa8ull);
L_1987aa8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x2001u);
    g_ld64_u(c, 0x2814u);
    g_st64_u(c, 0x7e1u);
    g_ld64_u(c, 0x2415u);
    g_ld32_u(c, 0x5813u);
    c->x[30] = 0x1987ad0ull; f_183fde0(c);
    c->x[0] = (uint64_t)(c->x[20] + (uint64_t)((int64_t)c->x[21] >> 1));
    if (((c->x[21] >> 0) & 1) != 0) { goto L_1987ae0; }
    g_ld64_u(c, 0x7e2u);
    goto L_1987af0;
L_1987ae0:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7e1u);
    g_ldst_x(c, 0x1b8501u);
    g_mov64(c, 0x22u);
L_1987af0:;
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 2));
}
void f_1987b04(Cpu *c) {
    FN_ENTER(0x1987b04ull);
L_1987b04:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x14d28u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    g_mov64(c, 0x34u);
    g_addi64(c, 0x1135u);
    c->x[9] = (uint64_t)(ROR64(c->x[21], 60) & 0xfull);
    if (c->x[9] == 0) { goto L_1987b40; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1987b3cull; f_1993648(c);
    g_ld64_u(c, 0x268u);
L_1987b40:;
    g_ld64_u(c, 0xa69u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    c->x[11] = (uint64_t)(0ull | 0x7ffffffffffffffull);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_CS(c)) { goto L_1987b7c; }
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1d53fu);
    g_csel(c, 0x9a6b5u);
    g_ld64_u(c, 0x669u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    if (c->x[21] != 0) { goto L_1987b8c; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_1987b94;
L_1987b7c:;
    g_ld64_u(c, 0x669u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[21] = (uint64_t)(0ull | 0xfffffffffffffffull);
L_1987b8c:;
    c->x[0] = (uint64_t)(ROR64(c->x[21], 60) & 0xfffffffffffffff0ull);
    c->x[30] = 0x1987b94ull; f_183e548(c);
L_1987b94:;
    g_ld64_u(c, 0x68au);
    c->x[9] = (uint64_t)(c->x[0] + (c->x[22] << 4));
    g_st64_u(c, 0x52au);
    g_ld64_u(c, 0x28au);
    g_st64_u(c, 0x12au);
    c->x[8] = (uint64_t)(c->x[0] + (c->x[21] << 4));
    g_ldp64_d(c, 0x14d80u);
    g_addi64(c, 0x1012au);
    g_addsub_rs(c, 0x1819fu);
    if (COND_EQ(c)) { goto L_1987ca0; }
    g_addi64(c, 0x1058bu);
    c->x[14] = (uint64_t)(c->x[11] - c->x[0]);
    c->x[13] = (uint64_t)(ROR64(c->x[14], 4) & 0xfffffffffffffffull);
    c->x[11] = (uint32_t)((uint32_t)c->x[13] + 0x1u);
    c->x[11] = (uint64_t)(c->x[11] & 0x7ull);
    g_addsub_is(c, 0xe0ddfu);
    if (COND_CC(c)) { goto L_1987c74; }
    g_addi64(c, 0x156eu);
    g_addi64(c, 0x8058cu);
    c->x[13] = (uint64_t)(c->x[14] - c->x[13]);
L_1987be4:;
    g_ld64_u(c, 0x3d8eu);
    g_ldst_s(c, 0x1f80d2eu);
    g_ld64_u(c, 0x398eu);
    g_ldst_s(c, 0x1f00d2eu);
    g_ld64_u(c, 0x358eu);
    g_ldst_s(c, 0x1e80d2eu);
    g_ld64_u(c, 0x318eu);
    g_ldst_s(c, 0x1e00d2eu);
    g_ld64_u(c, 0x2d8eu);
    g_ldst_s(c, 0x1d80d2eu);
    g_ld64_u(c, 0x298eu);
    g_ldst_s(c, 0x1d00d2eu);
    g_ld64_u(c, 0x258eu);
    g_ldst_s(c, 0x1c80d2eu);
    g_ld64_u(c, 0x218eu);
    g_ldst_s(c, 0x1c00d2eu);
    g_ld64_u(c, 0x1d8eu);
    g_ldst_s(c, 0x1b80d2eu);
    g_ld64_u(c, 0x198eu);
    g_ldst_s(c, 0x1b00d2eu);
    g_ld64_u(c, 0x158eu);
    g_ldst_s(c, 0x1a80d2eu);
    g_ld64_u(c, 0x118eu);
    g_ldst_s(c, 0x1a00d2eu);
    g_ld64_u(c, 0xd8eu);
    g_ldst_s(c, 0x1980d2eu);
    g_ld64_u(c, 0x98eu);
    g_ldst_s(c, 0x1900d2eu);
    g_ld64_u(c, 0x58eu);
    g_ldst_s(c, 0x1880d2eu);
    g_ldst_s(c, 0x1805d8eu);
    g_ldst_s(c, 0x1800d2eu);
    g_addi64(c, 0x80529u);
    g_addi64(c, 0x81adu);
    if (c->x[13] != 0) { __asm__ volatile("" ::: "memory"); goto L_1987be4; }
    g_addi64(c, 0x8018cu);
L_1987c74:;
    if (c->x[11] == 0) { goto L_1987c9c; }
    g_addi64(c, 0x1058cu);
    c->x[11] = (uint64_t)(0ull - c->x[11]);
L_1987c80:;
    g_ld64_u(c, 0x58du);
    g_ldst_s(c, 0x1f80d2du);
    g_addi64(c, 0x116bu);
    g_ldst_s(c, 0x1f05d8du);
    g_ldst_s(c, 0x1f00d2du);
    g_addi64(c, 0x10529u);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_1987c80; }
L_1987c9c:;
    g_ld64_u(c, 0x260u);
L_1987ca0:;
    g_stp64_d(c, 0x14d49u);
    g_st64_u(c, 0xa68u);
    if (c->x[0] == 0) { goto L_1987cbc; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_183e58c(c));
L_1987cbc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1987ccc(Cpu *c) {
    FN_ENTER(0x1987cccull);
L_1987ccc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1987ce0ull; f_1845984(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_1987cf0(Cpu *c) {
    FN_ENTER(0x1987cf0ull);
L_1987cf0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x2001u);
    g_ld64_u(c, 0x2814u);
    g_st64_u(c, 0x7e1u);
    g_ld64_u(c, 0x2415u);
    g_ld32_u(c, 0x5813u);
    c->x[30] = 0x1987d18ull; f_183fde0(c);
    c->x[0] = (uint64_t)(c->x[20] + (uint64_t)((int64_t)c->x[21] >> 1));
    if (((c->x[21] >> 0) & 1) != 0) { goto L_1987d28; }
    g_ld64_u(c, 0x7e2u);
    goto L_1987d38;
L_1987d28:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7e1u);
    g_ldst_x(c, 0x1b8501u);
    g_mov64(c, 0x22u);
L_1987d38:;
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 2));
}
void f_1987d4c(Cpu *c) {
    FN_ENTER(0x1987d4cull);
L_1987d4c:;
    TAIL_CALL(f_183c718(c));
}
void f_1987d50(Cpu *c) {
    FN_ENTER(0x1987d50ull);
L_1987d50:;
    g_ld64_r(c, 8, 0x25fe6c8u);
    g_ld64_u(c, 0x40au);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0xc08u);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_EQ(c)) { goto L_1987dc4; }
    g_ld64_u(c, 0x1009u);
L_1987d74:;
    g_ldp64_d(c, 0xd298bu);
    if (c->x[12] == 0) { goto L_1987d80; }
    g_st64_u(c, 0x198bu);
L_1987d80:;
    g_st64_u(c, 0x1d5fu);
    if (c->x[11] == 0) { goto L_1987d8c; }
    g_st64_u(c, 0x1d6cu);
L_1987d8c:;
    g_st64_u(c, 0x195fu);
    g_ld64_u(c, 0x40du);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_NE(c)) { goto L_1987da0; }
    g_st64_u(c, 0x40bu);
L_1987da0:;
    g_ld64_u(c, 0x80du);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_NE(c)) { goto L_1987db0; }
    g_st64_u(c, 0x80cu);
L_1987db0:;
    g_addsub_rs(c, 0x1a17fu);
    g_addi64(c, 0x1529u);
    g_mov64(c, 0x16au);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1987d74; }
    g_st64_u(c, 0x1009u);
L_1987dc4:;
    TAIL_CALL(f_183c718(c));
}
void f_1987dc8(Cpu *c) {
    FN_ENTER(0x1987dc8ull);
L_1987dc8:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x14u);
    g_ldp64_d(c, 0x15118u);
    g_mov64(c, 0x33u);
    c->x[9] = (uint64_t)(c->x[19] - c->x[24]);
    c->x[25] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    g_ld64_u(c, 0xa89u);
    g_mov64(c, 0x55u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_1988050; }
    g_addsub_rs(c, 0x1a27fu);
    if (COND_EQ(c)) { goto L_1988100; }
    g_addi64(c, 0x10269u);
    c->x[11] = (uint64_t)(c->x[8] - c->x[9]);
    g_addi64(c, 0x10509u);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[11] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[11], 4) & 0xfffffffffffffffull));
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_1987f10; }
    c->x[12] = (uint64_t)(0ull - c->x[10]);
    c->x[12] = (uint64_t)(c->x[12] - c->x[25]);
    c->x[12] = (uint64_t)(c->x[8] + (c->x[12] << 4));
    c->x[13] = (uint64_t)(0ull | (uint64_t)~c->x[24]);
    c->x[12] = (uint64_t)(c->x[12] + c->x[13]);
    c->x[15] = (uint64_t)(ROR64(c->x[12], 4) & 0xfffffffffffffffull);
    c->x[13] = (uint32_t)((uint32_t)c->x[15] + 0x1u);
    g_addsub_is(c, 0x60d9fu);
    g_mov64(c, 0x10eu);
    g_mov64(c, 0x12cu);
    c->x[13] = (uint64_t)(c->x[13] & 0x3ull);
    if (COND_CC(c)) { goto L_1987ee4; }
    g_addi64(c, 0x15acu);
    c->x[15] = (uint64_t)(c->x[12] - c->x[15]);
    g_mov64(c, 0x10eu);
    g_mov64(c, 0x12cu);
L_1987e68:;
    g_ld64_u(c, 0x590u);
    g_st64_u(c, 0x5d0u);
    g_ld64_u(c, 0x190u);
    g_st64_u(c, 0x1d0u);
    g_ld64_u(c, 0x68eu);
    g_addi64(c, 0x101d0u);
    g_st64_u(c, 0x690u);
    g_ld64_u(c, 0xd90u);
    g_st64_u(c, 0xdd0u);
    g_ld64_u(c, 0x990u);
    g_st64_u(c, 0x9d0u);
    g_ld64_u(c, 0x68eu);
    g_addi64(c, 0x101d0u);
    g_st64_u(c, 0x690u);
    g_ld64_u(c, 0x1590u);
    g_st64_u(c, 0xdd0u);
    g_ld64_u(c, 0x1190u);
    g_st64_u(c, 0x9d0u);
    g_ld64_u(c, 0x68eu);
    g_addi64(c, 0x101d0u);
    g_st64_u(c, 0x690u);
    g_ld64_u(c, 0x1d90u);
    g_st64_u(c, 0xdd0u);
    g_ld64_u(c, 0x1990u);
    g_st64_u(c, 0x9d0u);
    g_ld64_u(c, 0x68eu);
    g_addi64(c, 0x4018cu);
    g_addi64(c, 0x101ceu);
    g_addi64(c, 0x41efu);
    g_st64_u(c, 0x68eu);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_1987e68; }
L_1987ee4:;
    if (c->x[13] == 0) { goto L_1987f10; }
    c->x[13] = (uint64_t)(0ull - c->x[13]);
L_1987eec:;
    g_ld64_u(c, 0x58fu);
    g_st64_u(c, 0x5cfu);
    g_addi64(c, 0x11adu);
    g_ldst_s(c, 0x105d8fu);
    g_st64_u(c, 0x1cfu);
    g_ld64_u(c, 0x68eu);
    g_addi64(c, 0x101ceu);
    g_st64_u(c, 0x68eu);
    if (c->x[13] != 0) { __asm__ volatile("" ::: "memory"); goto L_1987eec; }
L_1987f10:;
    if (c->x[10] == 0) { goto L_1988018; }
    g_addi64(c, 0x1056cu);
    c->x[16] = (uint64_t)(ROR64(c->x[12], 4) & 0xfffffffffffffffull);
    c->x[11] = (uint32_t)((uint32_t)c->x[16] + 0x1u);
    c->x[11] = (uint64_t)(c->x[11] & 0x3ull);
    g_addsub_is(c, 0x60d9fu);
    if (COND_CC(c)) { goto L_1987fe0; }
    c->x[10] = (uint64_t)(ROR64(c->x[10], 60) & 0xfffffffffffffff0ull);
    c->x[10] = (uint64_t)(c->x[10] + (c->x[25] << 4));
    c->x[10] = (uint64_t)(c->x[24] + c->x[10]);
    g_addi64(c, 0x1571u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x4054cu);
    g_addi64(c, 0x3054du);
    g_addi64(c, 0x2054eu);
    g_addi64(c, 0x1054fu);
    c->x[16] = (uint64_t)(c->x[17] - c->x[16]);
L_1987f54:;
    c->x[18] = (uint64_t)(c->x[15] + c->x[9]);
    g_ld16_u(c, 0xa40u);
    c->x[17] = (uint64_t)(c->x[8] + c->x[9]);
    g_ldst_s(c, 0x1f40620u);
    g_ld32_u(c, 0x252u);
    g_ldst_s(c, 0x1f00a32u);
    c->x[18] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_s(c, 0x1f81e40u);
    g_ldst_s(c, 0x1f80e20u);
    c->x[0] = (uint64_t)(c->x[14] + c->x[9]);
    g_ld16_u(c, 0x801u);
    g_ldst_s(c, 0x1e40621u);
    g_ld32_u(c, 0x0u);
    g_ldst_s(c, 0x1e00a20u);
    g_ldst_s(c, 0x1e81e40u);
    c->x[1] = (uint64_t)(c->x[13] + c->x[9]);
    g_ldst_s(c, 0x1e80e20u);
    g_ld16_u(c, 0x820u);
    g_ldst_s(c, 0x1d40620u);
    g_ld32_u(c, 0x20u);
    g_ldst_s(c, 0x1d00a20u);
    g_ldst_s(c, 0x1d81e40u);
    g_ldst_s(c, 0x1d80e20u);
    c->x[0] = (uint64_t)(c->x[12] + c->x[9]);
    g_addi64(c, 0x40529u);
    g_ld16_u(c, 0x801u);
    g_ldst_s(c, 0x1c40621u);
    g_ld32_u(c, 0x0u);
    g_ldst_s(c, 0x1c00a20u);
    g_ldst_s(c, 0x1c81e52u);
    g_addi64(c, 0x4210u);
    g_ldst_s(c, 0x1c80e32u);
    if (c->x[16] != 0) { __asm__ volatile("" ::: "memory"); goto L_1987f54; }
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
L_1987fe0:;
    if (c->x[11] == 0) { goto L_1988018; }
    g_addi64(c, 0x10508u);
    g_addi64(c, 0x10529u);
    c->x[10] = (uint64_t)(0ull - c->x[11]);
L_1987ff0:;
    g_ld16_u(c, 0x92bu);
    g_st16_u(c, 0x90bu);
    g_ld32_u(c, 0x12bu);
    g_st32_u(c, 0x10bu);
    g_ld64_u(c, 0x52bu);
    g_st64_u(c, 0x50bu);
    g_addi64(c, 0x10508u);
    g_addi64(c, 0x10529u);
    g_addi64(c, 0x114au);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_1987ff0; }
L_1988018:;
    g_addsub_rs(c, 0x1d67fu);
    if (COND_HI(c)) { goto L_1988030; }
    g_ld64_u(c, 0x688u);
    g_addi64(c, 0x102a9u);
    g_addsub_rs(c, 0x1d51fu);
    g_csel(c, 0xc5535u);
L_1988030:;
    g_ld16_u(c, 0xaa8u);
    g_st16_u(c, 0xa68u);
    g_ld32_u(c, 0x2a8u);
    g_st32_u(c, 0x268u);
    g_ld64_u(c, 0x6a8u);
    c->x[9] = (uint64_t)(c->x[24] + (c->x[25] << 4));
    g_st64_u(c, 0x528u);
    goto L_1988370;
L_1988050:;
    c->x[8] = (uint64_t)(c->x[8] - c->x[24]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    g_addi64(c, 0x1116u);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 60) & 0xfull);
    if (c->x[8] == 0) { goto L_1988078; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x198806cull; f_1993648(c);
    g_ld64_u(c, 0xa89u);
    g_ld64_u(c, 0x288u);
    goto L_198807c;
L_1988078:;
    g_mov64(c, 0x308u);
L_198807c:;
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[9], 4) & 0xfffffffffffffffull));
    c->x[11] = (uint64_t)(0ull | 0x7ffffffffffffffull);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_CS(c)) { goto L_19880b0; }
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1d93fu);
    c->x[8] = (uint64_t)(c->x[19] - c->x[8]);
    c->x[27] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    g_csel(c, 0x9a6d7u);
    if (c->x[23] != 0) { goto L_19880bc; }
    c->x[22] = (uint64_t)(0ull | 0ull);
    goto L_19880c8;
L_19880b0:;
    c->x[8] = (uint64_t)(c->x[19] - c->x[8]);
    c->x[27] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[23] = (uint64_t)(0ull | 0xfffffffffffffffull);
L_19880bc:;
    c->x[0] = (uint64_t)(ROR64(c->x[23], 60) & 0xfffffffffffffff0ull);
    c->x[30] = 0x19880c4ull; f_183e548(c);
    g_mov64(c, 0x16u);
L_19880c8:;
    c->x[26] = (uint64_t)(c->x[22] + (c->x[27] << 4));
    g_addsub_rs(c, 0x1df7fu);
    c->x[23] = (uint64_t)(c->x[22] + (c->x[23] << 4));
    if (COND_NE(c)) { goto L_1988158; }
    g_addsub_is(c, 0x2f7fu);
    if (COND_LT(c)) { goto L_1988120; }
    g_addi64(c, 0x1368u);
    g_addi64(c, 0x2369u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x2ded28u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] & 0xfffffffffffffff0ull);
    c->x[26] = (uint64_t)(c->x[26] - c->x[8]);
    goto L_1988158;
L_1988100:;
    g_ld64_u(c, 0x6a8u);
    g_st64_u(c, 0x668u);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x688u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x688u);
    goto L_1988370;
L_1988120:;
    g_addsub_is(c, 0xf7fu);
    c->x[8] = (uint64_t)(ROR64(c->x[27], 63) & 0xfffffffffffffffeull);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x82128u);
    c->x[23] = (uint64_t)(ROR64(c->x[8], 60) & 0xfffffffffffffff0ull);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 62) & 0xfffffffffffffffcull);
    g_mov64(c, 0x2e0u);
    c->x[26] = (uint64_t)(c->x[9] & 0xfffffffffffffff0ull);
    c->x[30] = 0x1988144ull; f_183e548(c);
    c->x[26] = (uint64_t)(c->x[0] + c->x[26]);
    c->x[23] = (uint64_t)(c->x[0] + c->x[23]);
    if (c->x[22] == 0) { goto L_1988158; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1988158ull; f_183e58c(c);
L_1988158:;
    g_ld64_u(c, 0x6a8u);
    g_st64_u(c, 0x748u);
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x348u);
    g_ld64_u(c, 0x28au);
    g_addsub_rs(c, 0x1cd5fu);
    g_addi64(c, 0x10348u);
    g_mov64(c, 0x349u);
    if (COND_EQ(c)) { goto L_1988270; }
    c->x[9] = (uint64_t)(c->x[24] + (c->x[25] << 4));
    g_addi64(c, 0x1052bu);
    c->x[11] = (uint64_t)(c->x[11] - c->x[10]);
    c->x[12] = (uint64_t)(ROR64(c->x[11], 4) & 0xfffffffffffffffull);
    c->x[10] = (uint32_t)((uint32_t)c->x[12] + 0x1u);
    c->x[10] = (uint64_t)(c->x[10] & 0x7ull);
    g_addsub_is(c, 0xe0d7fu);
    if (COND_CS(c)) { goto L_19881a8; }
    g_mov64(c, 0x349u);
    g_mov64(c, 0x26bu);
    goto L_1988248;
L_19881a8:;
    g_addi64(c, 0x8052bu);
    g_addi64(c, 0x1549u);
    c->x[12] = (uint64_t)(c->x[9] - c->x[12]);
    g_mov64(c, 0x349u);
L_19881b8:;
    g_ld64_u(c, 0x3d6du);
    g_ldst_s(c, 0x1f80d2du);
    g_ld64_u(c, 0x396du);
    g_ldst_s(c, 0x1f00d2du);
    g_ld64_u(c, 0x356du);
    g_ldst_s(c, 0x1e80d2du);
    g_ld64_u(c, 0x316du);
    g_ldst_s(c, 0x1e00d2du);
    g_ld64_u(c, 0x2d6du);
    g_ldst_s(c, 0x1d80d2du);
    g_ld64_u(c, 0x296du);
    g_ldst_s(c, 0x1d00d2du);
    g_ld64_u(c, 0x256du);
    g_ldst_s(c, 0x1c80d2du);
    g_ld64_u(c, 0x216du);
    g_ldst_s(c, 0x1c00d2du);
    g_ld64_u(c, 0x1d6du);
    g_ldst_s(c, 0x1b80d2du);
    g_ld64_u(c, 0x196du);
    g_ldst_s(c, 0x1b00d2du);
    g_ld64_u(c, 0x156du);
    g_ldst_s(c, 0x1a80d2du);
    g_ld64_u(c, 0x116du);
    g_ldst_s(c, 0x1a00d2du);
    g_ld64_u(c, 0xd6du);
    g_ldst_s(c, 0x1980d2du);
    g_ld64_u(c, 0x96du);
    g_ldst_s(c, 0x1900d2du);
    g_ld64_u(c, 0x56du);
    g_ldst_s(c, 0x1880d2du);
    g_ldst_s(c, 0x1805d6du);
    g_ldst_s(c, 0x1800d2du);
    g_addi64(c, 0x80529u);
    g_addi64(c, 0x818cu);
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_19881b8; }
    g_addi64(c, 0x8016bu);
L_1988248:;
    if (c->x[10] == 0) { goto L_1988270; }
    g_addi64(c, 0x1056bu);
    c->x[10] = (uint64_t)(0ull - c->x[10]);
L_1988254:;
    g_ld64_u(c, 0x56cu);
    g_ldst_s(c, 0x1f80d2cu);
    g_addi64(c, 0x114au);
    g_ldst_s(c, 0x1f05d6cu);
    g_ldst_s(c, 0x1f00d2cu);
    g_addi64(c, 0x10529u);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_1988254; }
L_1988270:;
    g_ld64_u(c, 0x68au);
    g_addsub_rs(c, 0x1cd5fu);
    if (COND_EQ(c)) { goto L_1988354; }
    c->x[11] = (uint64_t)(0ull | (uint64_t)~c->x[25]);
    c->x[10] = (uint64_t)(c->x[10] + (c->x[11] << 4));
    c->x[12] = (uint64_t)(c->x[10] - c->x[24]);
    c->x[11] = (uint64_t)(ROR64(c->x[12], 4) & 0xfffffffffffffffull);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    c->x[10] = (uint64_t)(c->x[10] & 0x7ull);
    g_addsub_is(c, 0xe0d9fu);
    if (COND_CC(c)) { goto L_1988334; }
    g_addi64(c, 0x154cu);
    c->x[11] = (uint64_t)(c->x[12] - c->x[11]);
L_19882a4:;
    g_ld64_u(c, 0x66cu);
    g_st64_u(c, 0x50cu);
    g_ld64_u(c, 0x26cu);
    g_st64_u(c, 0x10cu);
    g_ld64_u(c, 0xe6cu);
    g_st64_u(c, 0xd0cu);
    g_ld64_u(c, 0xa6cu);
    g_st64_u(c, 0x90cu);
    g_ld64_u(c, 0x166cu);
    g_st64_u(c, 0x150cu);
    g_ld64_u(c, 0x126cu);
    g_st64_u(c, 0x110cu);
    g_ld64_u(c, 0x1e6cu);
    g_st64_u(c, 0x1d0cu);
    g_ld64_u(c, 0x1a6cu);
    g_st64_u(c, 0x190cu);
    g_ld64_u(c, 0x266cu);
    g_st64_u(c, 0x250cu);
    g_ld64_u(c, 0x226cu);
    g_st64_u(c, 0x210cu);
    g_ld64_u(c, 0x2e6cu);
    g_st64_u(c, 0x2d0cu);
    g_ld64_u(c, 0x2a6cu);
    g_st64_u(c, 0x290cu);
    g_ld64_u(c, 0x366cu);
    g_st64_u(c, 0x350cu);
    g_ld64_u(c, 0x326cu);
    g_st64_u(c, 0x310cu);
    g_ld64_u(c, 0x3e6cu);
    g_st64_u(c, 0x3d0cu);
    g_ld64_u(c, 0x3a6cu);
    g_st64_u(c, 0x390cu);
    g_addi64(c, 0x80273u);
    g_addi64(c, 0x80108u);
    g_addi64(c, 0x816bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_19882a4; }
L_1988334:;
    if (c->x[10] == 0) { goto L_1988354; }
    c->x[10] = (uint64_t)(0ull - c->x[10]);
L_198833c:;
    g_ld64_u(c, 0x66bu);
    g_st64_u(c, 0x50bu);
    g_addi64(c, 0x114au);
    g_ldst_s(c, 0x105e6bu);
    g_ldst_s(c, 0x104d0bu);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_198833c; }
L_1988354:;
    g_ld64_u(c, 0x280u);
    g_mov64(c, 0x353u);
    g_st64_u(c, 0xa97u);
    g_stp64_d(c, 0x15109u);
    if (c->x[0] == 0) { goto L_1988370; }
    c->x[30] = 0x198836cull; f_183e58c(c);
    g_mov64(c, 0x353u);
L_1988370:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    return;
}
void f_1988390(Cpu *c) {
    FN_ENTER(0x1988390ull);
L_1988390:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x8u);
    g_mov64(c, 0x10au);
    g_ldst_s(c, 0x8dd40u);
    if (c->x[0] == 0) { goto L_1988424; }
    g_ld16_u(c, 0x102bu);
    g_mov64(c, 0x153u);
    g_mov64(c, 0x9u);
L_19883b8:;
    g_ld16_u(c, 0x512cu);
    c->x[12] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[12]);
    c->x[12] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[12] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[12] & 0xffffu));
    g_addsub_is(c, 0x99fu);
    if (COND_LE(c)) { goto L_19883d8; }
    g_ld64_u(c, 0x529u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_19883b8; }
    goto L_19883e4;
L_19883d8:;
    g_mov64(c, 0x133u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_19883b8; }
L_19883e4:;
    g_addsub_rs(c, 0x1aa7fu);
    if (COND_EQ(c)) { goto L_1988424; }
    g_ld16_u(c, 0x526cu);
    c->x[11] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[11]);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[11] >> 15) & 1)) & 0xffff0000u) | ((uint32_t)c->x[11] & 0xffffu));
    g_addsub_is(c, 0x97fu);
    if (COND_GT(c)) { goto L_1988488; }
    g_addsub_rs(c, 0x1aa7fu);
    if (COND_EQ(c)) { goto L_1988488; }
    g_ld64_u(c, 0x66au);
    if (c->x[10] == 0) { goto L_198842c; }
L_1988414:;
    g_mov64(c, 0x149u);
    g_ld64_u(c, 0x12au);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_1988414; }
    goto L_1988458;
L_1988424:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_1988488;
L_198842c:;
    g_mov64(c, 0x26au);
    g_ldst_s(c, 0x10dd49u);
    g_ld64_u(c, 0x12bu);
    g_addsub_rs(c, 0x1cd7fu);
    if (COND_EQ(c)) { goto L_1988458; }
L_1988440:;
    g_ld64_u(c, 0x14bu);
    g_mov64(c, 0x16au);
    g_ldst_s(c, 0x10dd49u);
    g_ld64_u(c, 0x12cu);
    g_addsub_rs(c, 0x1ad9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1988440; }
L_1988458:;
    g_ld64_u(c, 0x10au);
    g_addsub_rs(c, 0x1cd5fu);
    if (COND_NE(c)) { goto L_1988468; }
    g_st64_u(c, 0x109u);
L_1988468:;
    g_ld64_u(c, 0x909u);
    g_addi64(c, 0x1529u);
    g_mov64(c, 0x261u);
    g_st64_u(c, 0x909u);
    c->x[30] = 0x198847cull; f_119c028(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1988484ull; f_183e58c(c);
    c->x[9] = (uint32_t)(0u | 0x1u);
L_1988488:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x120u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1988498(Cpu *c) {
    FN_ENTER(0x1988498ull);
L_1988498:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fe618u);
    g_mov64(c, 0x13u);
    c->x[0] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x261u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0xe000u);
    c->x[30] = 0x19884c8ull; f_1851c44(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x19884d8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x19884e0ull; f_1851d24(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_19884f0(Cpu *c) {
    FN_ENTER(0x19884f0ull);
L_19884f0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 20, 0x25fc3a0u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x280u);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_1988524; }
    c->x[0] = (uint32_t)(0xffffffffu);
    c->x[30] = 0x1988520ull; f_19935b8(c);
    g_ld64_u(c, 0x280u);
L_1988524:;
    c->x[30] = 0x1988528ull; f_183e548(c);
    g_st64_u(c, 0xa60u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_1988570; }
    g_ld8_u(c, 0x6668u);
    g_st8_u(c, 0x8u);
    g_ld64_u(c, 0x288u);
    g_addsub_is(c, 0x4d1fu);
    if (COND_CC(c)) { goto L_1988570; }
    c->x[8] = (uint32_t)(0u | 0x2u);
    c->x[9] = (uint32_t)(0u | 0x1u);
L_1988550:;
    g_ld64_u(c, 0xa6au);
    g_ld8_u(c, 0x666bu);
    g_ldst_x(c, 0x18254bu);
    g_ld64_u(c, 0x28au);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1988550; }
L_1988570:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_198857c(Cpu *c) {
    FN_ENTER(0x198857cull);
L_198857c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_19885bc; }
    g_ld64_r(c, 9, 0x25fc3a0u);
    g_ld64_u(c, 0x129u);
    c->x[8] = (uint32_t)(0u | 0u);
L_19885a4:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_19885a4; }
    c->x[30] = 0x19885b8ull; f_183e58c(c);
    g_st64_u(c, 0xa7fu);
L_19885bc:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_19885c8(Cpu *c) {
    FN_ENTER(0x19885c8ull);
L_19885c8:;
    g_ld8_u(c, 0x6408u);
    g_ld64_u(c, 0x809u);
    g_ldst_x(c, 0x100528u);
    return;
}
void f_19885d8(Cpu *c) {
    FN_ENTER(0x19885d8ull);
L_19885d8:;
    g_ld64_u(c, 0x400u);
    return;
}
void f_19885e0(Cpu *c) {
    FN_ENTER(0x19885e0ull);
L_19885e0:;
    g_st64_u(c, 0x401u);
    return;
}
void f_19885e8(Cpu *c) {
    FN_ENTER(0x19885e8ull);
L_19885e8:;
    g_ld8_u(c, 0x6409u);
    g_st8_u(c, 0x6009u);
    g_ld64_r(c, 8, 0x25fc3a0u);
    g_ld64_u(c, 0x10au);
    if (c->x[10] == 0) { goto L_1988640; }
    g_ld64_u(c, 0x80au);
    if (c->x[10] == 0) { goto L_1988640; }
    g_st8_u(c, 0x149u);
    g_ld64_u(c, 0x109u);
    g_addsub_is(c, 0x4d3fu);
    if (COND_CC(c)) { goto L_1988640; }
    c->x[9] = (uint32_t)(0u | 0x2u);
    c->x[10] = (uint32_t)(0u | 0x1u);
L_1988620:;
    g_ld8_u(c, 0x640bu);
    g_ld64_u(c, 0x80cu);
    g_ldst_x(c, 0x18298bu);
    g_ld64_u(c, 0x10bu);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1988620; }
L_1988640:;
    return;
}
void f_1988644(Cpu *c) {
    FN_ENTER(0x1988644ull);
L_1988644:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x14d00u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[0]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    g_mov64(c, 0x34u);
    g_addi64(c, 0x1115u);
    c->x[8] = (uint64_t)(ROR64(c->x[21], 61) & 0x7ull);
    if (c->x[8] == 0) { goto L_1988680; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x198867cull; f_1993648(c);
    g_ld64_u(c, 0x260u);
L_1988680:;
    g_ld64_u(c, 0xa68u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[0]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[10] = (uint64_t)(0ull | 0xfffffffffffffffull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_19886bc; }
    g_ld64_u(c, 0x66bu);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    g_addsub_rs(c, 0x1d51fu);
    g_csel(c, 0x9a2b6u);
    c->x[8] = (uint64_t)(c->x[11] - c->x[0]);
    c->x[21] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    if (c->x[22] != 0) { goto L_19886cc; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    goto L_19886dc;
L_19886bc:;
    g_ld64_u(c, 0x668u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[0]);
    c->x[21] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[22] = (uint64_t)(0ull | 0x1fffffffffffffffull);
L_19886cc:;
    c->x[0] = (uint64_t)(ROR64(c->x[22], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x19886d4ull; f_183e548(c);
    g_mov64(c, 0x8u);
    g_ldp64_d(c, 0x14d60u);
L_19886dc:;
    g_ld64_u(c, 0x28cu);
    c->x[10] = (uint64_t)(c->x[8] + (c->x[21] << 3));
    c->x[8] = (uint64_t)(c->x[8] + (c->x[22] << 3));
    g_mov64(c, 0x149u);
    g_addsub_rs(c, 0x1817fu);
    g_ldst_s(c, 0x84d2cu);
    if (COND_EQ(c)) { goto L_1988788; }
    g_addi64(c, 0x856cu);
    c->x[12] = (uint64_t)(c->x[12] - c->x[0]);
    c->x[14] = (uint64_t)(ROR64(c->x[12], 3) & 0x1fffffffffffffffull);
    c->x[13] = (uint32_t)((uint32_t)c->x[14] + 0x1u);
    c->x[13] = (uint64_t)(c->x[13] & 0x3ull);
    g_addsub_is(c, 0x30d9fu);
    if (COND_CS(c)) { goto L_198871c; }
    g_mov64(c, 0x14fu);
    goto L_1988758;
L_198871c:;
    g_addi64(c, 0x15afu);
    c->x[14] = (uint64_t)(c->x[15] - c->x[14]);
    g_mov64(c, 0x150u);
L_1988728:;
    g_ldst_s(c, 0x1f81d6fu);
    g_ldst_s(c, 0x1f80e0fu);
    g_ldst_s(c, 0x1f01d6fu);
    g_ldst_s(c, 0x1f00e0fu);
    g_ldst_s(c, 0x1e81d6fu);
    g_ldst_s(c, 0x1e80e0fu);
    g_ldst_s(c, 0x1e0dd71u);
    g_addi64(c, 0x2060fu);
    g_ldst_s(c, 0x1e00e11u);
    g_addi64(c, 0x41ceu);
    g_mov64(c, 0x1f0u);
    if (c->x[14] != 0) { __asm__ volatile("" ::: "memory"); goto L_1988728; }
L_1988758:;
    if (c->x[13] == 0) { goto L_1988778; }
    g_addi64(c, 0x85eeu);
    g_addi64(c, 0x856bu);
    c->x[13] = (uint64_t)(0ull - c->x[13]);
L_1988768:;
    g_ldst_s(c, 0x1f85d6fu);
    g_addi64(c, 0x11adu);
    g_ldst_s(c, 0x1f84dcfu);
    if (c->x[13] != 0) { __asm__ volatile("" ::: "memory"); goto L_1988768; }
L_1988778:;
    g_ld64_u(c, 0x260u);
    c->x[11] = (uint64_t)(0ull | (uint64_t)~c->x[12]);
    c->x[11] = (uint64_t)(c->x[11] & 0xfffffffffffffff8ull);
    c->x[10] = (uint64_t)(c->x[10] + c->x[11]);
L_1988788:;
    g_stp64_d(c, 0x14d2au);
    g_st64_u(c, 0xa68u);
    if (c->x[0] == 0) { goto L_19887a4; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_183e58c(c));
L_19887a4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_19887b4(Cpu *c) {
    FN_ENTER(0x19887b4ull);
L_19887b4:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa68u);
    g_mov64(c, 0x34u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 58) & 0xffffffffffffffc0ull);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_CS(c)) { goto L_198887c; }
    g_stp64_d(c, 0xb7fffu);
    g_st64_u(c, 0x1fffu);
    if (((c->x[20] >> 63) & 1) == 0) { goto L_19887f0; }
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x19887f0ull; f_1993648(c);
L_19887f0:;
    g_addi64(c, 0x1688u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 6) & 0x3ffffffffffffffull);
    g_addi64(c, 0x1114u);
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x1988804ull; f_183e548(c);
    g_stp64_d(c, 0xb7fe0u);
    g_addi64(c, 0x283e0u);
    g_st64_u(c, 0x1ff4u);
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x183e1u);
    g_st32_u(c, 0x23ffu);
    g_addi64(c, 0x83e2u);
    g_st64_u(c, 0xfe8u);
    g_ld64_u(c, 0x669u);
    c->x[10] = (uint64_t)(ROR64(c->x[9], 3) & 0x1fffffffffffffffull);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x3fu);
    c->x[10] = (uint64_t)(c->x[10] & 0x1ffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[10]);
    g_st64_u(c, 0x7e8u);
    g_st32_u(c, 0x13e9u);
    c->x[30] = 0x1988844ull; f_198888c(c);
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x17e8u);
    g_st64_u(c, 0x268u);
    g_st64_u(c, 0x17e0u);
    g_ld64_u(c, 0x668u);
    g_ld64_u(c, 0x1be9u);
    g_st64_u(c, 0x669u);
    g_st64_u(c, 0x1be8u);
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x1fe9u);
    g_st64_u(c, 0xa69u);
    g_st64_u(c, 0x1fe8u);
    if (c->x[0] == 0) { goto L_198887c; }
    c->x[30] = 0x198887cull; f_183e58c(c);
L_198887c:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_198888c(Cpu *c) {
    FN_ENTER(0x198888cull);
L_198888c:;
    g_addi64(c, 0x907ffu);
    g_st64_u(c, 0x23f9u);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    g_ld64_u(c, 0x34u);
    g_ld64_u(c, 0x49u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[20]);
    g_ldp64_d(c, 0x1018au);
    g_ld32_u(c, 0x836u);
    c->x[13] = (uint64_t)(c->x[12] - c->x[22]);
    c->x[11] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    g_ld32_u(c, 0x848u);
    c->x[13] = (uint64_t)(c->x[13] + c->x[8]);
    c->x[13] = (uint64_t)(c->x[13] + c->x[11]);
    g_st64_u(c, 0x40du);
    c->x[13] = (uint64_t)(ROR64(c->x[12], 3) & 0x1fffffffffffffffull);
    c->x[13] = (uint64_t)(c->x[13] & 0x1ffffffffffffff8ull);
    c->x[19] = (uint64_t)(c->x[10] + c->x[13]);
    c->x[10] = (uint32_t)((uint32_t)c->x[12] & 0x3fu);
    g_addsub_rs(c, 0x12adfu);
    if (COND_NE(c)) { goto L_19889d0; }
    c->x[8] = (uint64_t)(c->x[8] - c->x[22]);
    c->x[23] = (uint64_t)(c->x[8] + c->x[11]);
    g_addsub_is(c, 0x2effu);
    if (COND_LT(c)) { goto L_19889c4; }
    if ((uint32_t)c->x[22] == 0) { goto L_1988960; }
    c->x[8] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[22]);
    c->x[9] = (uint64_t)(0xffffffffffffffffull);
    g_ldst_s(c, 0x85e8au);
    c->x[12] = (uint64_t)(c->x[9] << (c->x[22] & 63));
    g_addsub_rs(c, 0x1a2ffu);
    g_csel(c, 0xda2ebu);
    c->x[8] = (uint64_t)(c->x[8] - c->x[11]);
    c->x[8] = (uint64_t)(c->x[9] >> (c->x[8] & 63));
    g_ld64_u(c, 0x269u);
    c->x[8] = (uint64_t)(c->x[8] & c->x[12]);
    c->x[23] = (uint64_t)(c->x[23] - c->x[11]);
    c->x[11] = (uint64_t)(c->x[11] + c->x[22]);
    g_addi64(c, 0x3f16cu);
    g_addsub_is(c, 0xd7fu);
    c->x[10] = (uint64_t)(c->x[10] & c->x[8]);
    c->x[8] = (uint64_t)(c->x[9] & (uint64_t)~c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] | c->x[10]);
    g_st64_u(c, 0x268u);
    g_csel(c, 0xdad88u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xfc00000000000000ull) | (ROR64(c->x[8], 6) & 0x3ffffffffffffffull));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffffffc0u);
    c->x[19] = (uint64_t)(c->x[19] + (c->x[9] << 3));
    c->x[22] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[8]);
L_1988960:;
    g_addi64(c, 0x3f2e8u);
    g_addsub_is(c, 0xeffu);
    g_csel(c, 0xddd19u);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[25] >> 63) & 1)) & 0xfc00000000000000ull) | (ROR64(c->x[25], 6) & 0x3ffffffffffffffull));
    c->x[21] = (uint64_t)(ROR64(c->x[24], 61) & 0xfffffffffffffff8ull);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2a2u);
    hle_memmove(c);
    c->x[8] = (uint64_t)(c->x[25] & 0xffffffffffffffc0ull);
    c->x[8] = (uint64_t)(c->x[23] - c->x[8]);
    c->x[19] = (uint64_t)(c->x[19] + c->x[21]);
    g_addsub_is(c, 0x2d1fu);
    if (COND_LT(c)) { goto L_19889c4; }
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[10] = (uint64_t)(0xffffffffffffffffull);
    c->x[9] = (uint64_t)(c->x[10] >> (c->x[9] & 63));
    g_ldst_x(c, 0x5be28au);
    g_ld64_u(c, 0x26bu);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    c->x[9] = (uint64_t)(c->x[11] & (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] | c->x[10]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_st64_u(c, 0x269u);
L_19889c4:;
    g_st64_u(c, 0x3f3u);
    g_st32_u(c, 0xbf6u);
    goto L_19889fc;
L_19889d0:;
    g_st32_u(c, 0x2be8u);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x303e0u);
    g_addi64(c, 0x203e1u);
    g_addi64(c, 0x103e2u);
    g_st64_u(c, 0x1bf4u);
    g_st32_u(c, 0x3bf6u);
    g_st64_u(c, 0x13e9u);
    g_st64_u(c, 0xbf3u);
    g_st32_u(c, 0x1beau);
    c->x[30] = 0x19889fcull; f_1988a18(c);
L_19889fc:;
    g_ldp64_d(c, 0x217fddu);
    g_ld64_u(c, 0x23f9u);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_addi64(c, 0x903ffu);
    return;
}
void f_1988a18(Cpu *c) {
    FN_ENTER(0x1988a18ull);
L_1988a18:;
    g_ld64_u(c, 0x29u);
    g_ld64_u(c, 0xbu);
    c->x[9] = (uint64_t)(c->x[9] - c->x[11]);
    g_ld32_u(c, 0x82au);
    g_ld32_u(c, 0x80cu);
    c->x[9] = (uint64_t)(c->x[10] + (c->x[9] << 3));
    c->x[9] = (uint64_t)(c->x[9] - c->x[12]);
    g_addsub_is(c, 0xd3fu);
    if (COND_LE(c)) { goto L_1988b28; }
    if ((uint32_t)c->x[12] == 0) { goto L_1988b30; }
    c->x[14] = (uint32_t)(0u | 0x40u);
    c->x[15] = (uint32_t)((uint32_t)c->x[14] - (uint32_t)c->x[12]);
    g_mov64(c, 0x4au);
    g_addsub_rs(c, 0x1bd3fu);
    g_ld64_u(c, 0x16bu);
    c->x[13] = (uint64_t)(0xffffffffffffffffull);
    g_ldst_s(c, 0x8d951u);
    g_ld64_u(c, 0x52u);
    g_csel(c, 0xdbd24u);
    c->x[1] = (uint32_t)((uint32_t)c->x[14] - (uint32_t)c->x[17]);
    c->x[14] = (uint64_t)(c->x[15] - c->x[4]);
    c->x[16] = (uint64_t)(c->x[13] << (c->x[12] & 63));
    g_addsub_rs(c, 0x1903fu);
    c->x[9] = (uint64_t)(c->x[9] - c->x[4]);
    c->x[14] = (uint64_t)(c->x[13] >> (c->x[14] & 63));
    c->x[14] = (uint64_t)(c->x[14] & c->x[16]);
    g_ld64_u(c, 0x250u);
    c->x[11] = (uint64_t)(c->x[14] & c->x[11]);
    g_csel(c, 0x9902eu);
    c->x[15] = (uint64_t)(c->x[1] - c->x[14]);
    c->x[3] = (uint64_t)(c->x[13] << (c->x[17] & 63));
    c->x[15] = (uint64_t)(c->x[13] >> (c->x[15] & 63));
    c->x[15] = (uint64_t)(c->x[15] & c->x[3]);
    c->x[15] = (uint64_t)(c->x[16] & (uint64_t)~c->x[15]);
    c->x[16] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[17]);
    g_addsub_rs(c, 0x1322cu);
    c->x[16] = (uint64_t)(c->x[11] >> (c->x[16] & 63));
    c->x[12] = (uint64_t)(c->x[11] << (c->x[12] & 63));
    g_csel(c, 0xc418cu);
    c->x[16] = (uint64_t)(c->x[4] - c->x[14]);
    c->x[12] = (uint64_t)(c->x[15] | c->x[12]);
    g_st64_u(c, 0x24fu);
    g_st64_u(c, 0x24cu);
    c->x[12] = (uint64_t)(c->x[17] + c->x[14]);
    c->x[15] = (uint64_t)(ROR64(c->x[12], 3) & 0x1fffffffffffffffull);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] & 0x3fu);
    c->x[15] = (uint64_t)(c->x[15] & 0x1ffffffffffffff8ull);
    c->x[15] = (uint64_t)(c->x[18] + c->x[15]);
    g_st64_u(c, 0x4fu);
    g_st32_u(c, 0x14cu);
    g_addsub_is(c, 0x2e1fu);
    if (COND_LT(c)) { goto L_1988b18; }
    c->x[12] = (uint32_t)(0u | 0x40u);
    c->x[12] = (uint64_t)(c->x[12] - c->x[16]);
    c->x[12] = (uint64_t)(c->x[13] >> (c->x[12] & 63));
    g_ld64_u(c, 0x1edu);
    c->x[12] = (uint64_t)(c->x[13] & (uint64_t)~c->x[12]);
    g_ld32_u(c, 0x80du);
    c->x[13] = (uint64_t)(c->x[13] + c->x[14]);
    c->x[11] = (uint64_t)(c->x[11] >> (c->x[13] & 63));
    c->x[11] = (uint64_t)(c->x[11] | c->x[12]);
    c->x[12] = (uint32_t)(0u | (uint32_t)c->x[16]);
    g_st64_u(c, 0x1ebu);
    g_st32_u(c, 0x150u);
L_1988b18:;
    g_ld64_u(c, 0xbu);
    g_addi64(c, 0x816bu);
    g_st64_u(c, 0xbu);
    goto L_1988b38;
L_1988b28:;
    g_ld32_u(c, 0x84cu);
    goto L_1988c4c;
L_1988b30:;
    g_mov64(c, 0x4au);
    g_ldst_s(c, 0x8d94cu);
L_1988b38:;
    c->x[13] = (uint32_t)(0u | 0x40u);
    c->x[14] = (uint32_t)(0u | (uint32_t)c->x[12]);
    g_addsub_is(c, 0x80d3fu);
    c->x[16] = (uint32_t)((uint32_t)c->x[13] - (uint32_t)c->x[12]);
    c->x[13] = (uint64_t)(0xffffffffffffffffull);
    c->x[15] = (uint64_t)(c->x[13] << (c->x[14] & 63));
    if (COND_LT(c)) { goto L_1988bb0; }
    c->x[17] = (uint64_t)(0ull | (uint64_t)~c->x[15]);
    c->x[18] = (uint32_t)(0u | (uint32_t)c->x[16]);
    g_mov64(c, 0x121u);
L_1988b60:;
    g_ld64_u(c, 0x43u);
    g_ld64_u(c, 0x16bu);
    c->x[5] = (uint64_t)(c->x[11] << (c->x[14] & 63));
    g_ld64_u(c, 0x64u);
    c->x[4] = (uint64_t)(c->x[4] & c->x[17]);
    c->x[4] = (uint64_t)(c->x[4] | c->x[5]);
    g_ldst_s(c, 0x84c64u);
    g_st64_u(c, 0x43u);
    g_ld64_u(c, 0x64u);
    c->x[4] = (uint64_t)(c->x[4] & c->x[15]);
    c->x[11] = (uint64_t)(c->x[11] >> (c->x[18] & 63));
    c->x[11] = (uint64_t)(c->x[4] | c->x[11]);
    g_st64_u(c, 0x6bu);
    g_ld64_u(c, 0xbu);
    g_addi64(c, 0x40421u);
    g_addsub_is(c, 0x7ec3fu);
    g_addi64(c, 0x816bu);
    g_st64_u(c, 0xbu);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_1988b60; }
    c->x[9] = (uint64_t)(c->x[9] & 0x3full);
L_1988bb0:;
    g_addsub_is(c, 0x2d3fu);
    if (COND_LT(c)) { goto L_1988c4c; }
    g_ld64_u(c, 0x16bu);
    c->x[12] = (uint32_t)(0u | 0x40u);
    c->x[17] = (uint32_t)(0u | (uint32_t)c->x[16]);
    g_ld64_u(c, 0x52u);
    c->x[12] = (uint64_t)(c->x[12] - c->x[9]);
    g_addsub_rs(c, 0x1a63fu);
    c->x[12] = (uint64_t)(c->x[13] >> (c->x[12] & 63));
    g_csel(c, 0xda630u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[16]);
    c->x[11] = (uint64_t)(c->x[11] & c->x[12]);
    c->x[12] = (uint64_t)(c->x[17] - c->x[16]);
    c->x[12] = (uint64_t)(c->x[13] >> (c->x[12] & 63));
    c->x[12] = (uint64_t)(c->x[15] & c->x[12]);
    g_ld64_u(c, 0x24fu);
    c->x[12] = (uint64_t)(c->x[15] & (uint64_t)~c->x[12]);
    c->x[15] = (uint64_t)(c->x[14] + c->x[16]);
    c->x[14] = (uint64_t)(c->x[11] << (c->x[14] & 63));
    c->x[17] = (uint64_t)(c->x[12] | c->x[14]);
    c->x[14] = (uint64_t)(ROR64(c->x[15], 3) & 0x1fffffffffffffffull);
    c->x[14] = (uint64_t)(c->x[14] & 0x1ffffffffffffff8ull);
    c->x[12] = (uint32_t)((uint32_t)c->x[15] & 0x3fu);
    c->x[14] = (uint64_t)(c->x[18] + c->x[14]);
    g_st64_u(c, 0x251u);
    g_st64_u(c, 0x4eu);
    g_st32_u(c, 0x84cu);
    g_addsub_is(c, 0x2d3fu);
    if (COND_LT(c)) { goto L_1988c4c; }
    c->x[12] = (uint32_t)(0u | 0x40u);
    c->x[12] = (uint64_t)(c->x[12] - c->x[9]);
    c->x[12] = (uint64_t)(c->x[13] >> (c->x[12] & 63));
    g_ld64_u(c, 0x1cdu);
    c->x[12] = (uint64_t)(c->x[13] & (uint64_t)~c->x[12]);
    c->x[11] = (uint64_t)(c->x[11] >> (c->x[16] & 63));
    c->x[11] = (uint64_t)(c->x[12] | c->x[11]);
    c->x[12] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_st64_u(c, 0x1cbu);
    g_st32_u(c, 0x149u);
L_1988c4c:;
    g_ld64_u(c, 0x49u);
    g_st64_u(c, 0x109u);
    g_st32_u(c, 0x90cu);
    return;
}
void f_1988c5c(Cpu *c) {
    FN_ENTER(0x1988c5cull);
L_1988c5c:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x114u);
    c->x[10] = (uint64_t)(c->x[3] & 0xffffffffull);
    c->x[8] = (uint64_t)(c->x[1] & 0xffffffffull);
    c->x[9] = (uint64_t)(c->x[2] - c->x[21]);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[23] = (uint64_t)(c->x[10] + (c->x[9] << 3));
    g_mov64(c, 0x93u);
    g_addsub_is(c, 0xeffu);
    if (COND_LE(c)) { goto L_1988d14; }
    if ((uint32_t)c->x[1] == 0) { goto L_1988d1c; }
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[1]);
    g_addsub_rs(c, 0x1a6ffu);
    g_csel(c, 0xda6eau);
    c->x[11] = (uint64_t)(0xffffffffffffffffull);
    c->x[8] = (uint64_t)(c->x[11] << (c->x[8] & 63));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10]);
    c->x[9] = (uint64_t)(c->x[11] >> (c->x[9] & 63));
    c->x[8] = (uint64_t)(c->x[9] & c->x[8]);
    g_ldst_s(c, 0x85eabu);
    c->x[9] = (uint64_t)(c->x[11] & c->x[8]);
    g_ld64_u(c, 0x26bu);
    g_ld64_u(c, 0x16cu);
    c->x[8] = (uint64_t)(c->x[12] & (uint64_t)~c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] | c->x[9]);
    g_st64_u(c, 0x168u);
    g_ld32_u(c, 0xa68u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[10]);
    g_addi64(c, 0x3f109u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0xda129u);
    c->x[23] = (uint64_t)(c->x[23] - c->x[10]);
    c->x[10] = (uint64_t)(c->x[9] & 0xffffffc0ull);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xfc00000000000000ull) | (ROR64(c->x[9], 6) & 0x3ffffffffffffffull));
    c->x[0] = (uint64_t)(c->x[11] + (c->x[9] << 3));
    c->x[8] = (uint64_t)(c->x[8] - c->x[10]);
    g_st32_u(c, 0xa68u);
    g_st64_u(c, 0x260u);
    goto L_1988d20;
L_1988d14:;
    g_ld64_u(c, 0x268u);
    goto L_1988d88;
L_1988d1c:;
    g_ld64_u(c, 0x260u);
L_1988d20:;
    g_addi64(c, 0x3f2e8u);
    g_addsub_is(c, 0xeffu);
    g_csel(c, 0xddd19u);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[25] >> 63) & 1)) & 0xfc00000000000000ull) | (ROR64(c->x[25], 6) & 0x3ffffffffffffffull));
    c->x[22] = (uint64_t)(ROR64(c->x[24], 61) & 0xfffffffffffffff8ull);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2c2u);
    hle_memmove(c);
    c->x[8] = (uint64_t)(c->x[25] & 0xffffffffffffffc0ull);
    c->x[9] = (uint64_t)(c->x[23] - c->x[8]);
    g_ld64_u(c, 0x268u);
    g_addsub_is(c, 0x2d3fu);
    c->x[8] = (uint64_t)(c->x[8] + c->x[22]);
    g_st64_u(c, 0x268u);
    if (COND_LT(c)) { goto L_1988d88; }
    c->x[10] = (uint32_t)(0u | 0x40u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    c->x[11] = (uint64_t)(0xffffffffffffffffull);
    c->x[10] = (uint64_t)(c->x[11] >> (c->x[10] & 63));
    g_ldst_x(c, 0x5be2abu);
    g_ld64_u(c, 0x10cu);
    c->x[11] = (uint64_t)(c->x[11] & c->x[10]);
    c->x[10] = (uint64_t)(c->x[12] & (uint64_t)~c->x[10]);
    c->x[10] = (uint64_t)(c->x[10] | c->x[11]);
    g_st64_u(c, 0x10au);
    g_st32_u(c, 0xa69u);
L_1988d88:;
    g_st64_u(c, 0x288u);
    g_ld32_u(c, 0xa68u);
    g_st32_u(c, 0xa88u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_1988dac(Cpu *c) {
    FN_ENTER(0x1988dacull);
L_1988dac:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x34d48u);
    c->x[9] = (uint64_t)(c->x[10] - c->x[8]);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1d53fu);
    if (COND_CS(c)) { goto L_1988e3c; }
    g_ld64_u(c, 0x269u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[22] = (uint64_t)(c->x[21] + (uint64_t)((int64_t)c->x[8] >> 3));
    c->x[8] = (uint64_t)(ROR64(c->x[22], 61) & 0x7ull);
    if (c->x[8] == 0) { goto L_1988e04; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1988dfcull; f_1993648(c);
    g_ld64_u(c, 0xa6au);
    g_ld64_u(c, 0x269u);
L_1988e04:;
    c->x[8] = (uint64_t)(c->x[10] - c->x[9]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[11] = (uint64_t)(0ull | 0xfffffffffffffffull);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_CS(c)) { goto L_1988e98; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    g_addsub_rs(c, 0x1d91fu);
    g_csel(c, 0x9a2d6u);
    g_ld64_u(c, 0x668u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[23] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    if (c->x[22] != 0) { goto L_1988ea8; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_1988eb0;
L_1988e3c:;
    c->x[9] = (uint64_t)(c->x[21] & 0x1ull);
    g_addsub_is(c, 0x2ebfu);
    if (COND_EQ(c)) { goto L_1988e7c; }
    c->x[10] = (uint64_t)(c->x[9] - c->x[21]);
L_1988e4c:;
    g_ld64_u(c, 0x28bu);
    g_st64_u(c, 0x10bu);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x810bu);
    g_st64_u(c, 0x66bu);
    g_ld64_u(c, 0x28bu);
    g_st64_u(c, 0x50bu);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x8108u);
    g_addi64(c, 0x214au);
    g_st64_u(c, 0x668u);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_1988e4c; }
L_1988e7c:;
    if (c->x[9] == 0) { goto L_1988fc4; }
    g_ld64_u(c, 0x289u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x668u);
    goto L_1988fc4;
L_1988e98:;
    g_ld64_u(c, 0x668u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[23] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[22] = (uint64_t)(0ull | 0x1fffffffffffffffull);
L_1988ea8:;
    c->x[0] = (uint64_t)(ROR64(c->x[22], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x1988eb0ull; f_183e548(c);
L_1988eb0:;
    c->x[8] = (uint64_t)(c->x[0] + (c->x[23] << 3));
    g_addi64(c, 0x16a9u);
    c->x[10] = (uint64_t)(c->x[21] & 0x3ull);
    g_addsub_is(c, 0x6d3fu);
    if (COND_CS(c)) { goto L_1988ecc; }
    g_mov64(c, 0x109u);
    goto L_1988f00;
L_1988ecc:;
    c->x[11] = (uint64_t)(c->x[10] - c->x[21]);
    g_mov64(c, 0x109u);
L_1988ed4:;
    g_ld64_u(c, 0x28cu);
    g_st64_u(c, 0x12cu);
    g_ld64_u(c, 0x28cu);
    g_st64_u(c, 0x52cu);
    g_ld64_u(c, 0x28cu);
    g_st64_u(c, 0x92cu);
    g_ld64_u(c, 0x28cu);
    g_st64_u(c, 0xd2cu);
    g_addi64(c, 0x20129u);
    g_addi64(c, 0x416bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_1988ed4; }
L_1988f00:;
    if (c->x[10] == 0) { goto L_1988f18; }
    c->x[10] = (uint64_t)(0ull - c->x[10]);
L_1988f08:;
    g_ld64_u(c, 0x28bu);
    g_addi64(c, 0x114au);
    g_ldst_s(c, 0x84d2bu);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_1988f08; }
L_1988f18:;
    c->x[10] = (uint64_t)(c->x[0] + (c->x[22] << 3));
    g_ldp64_d(c, 0x14d60u);
    g_addsub_rs(c, 0x1817fu);
    if (COND_EQ(c)) { goto L_1988fa4; }
    g_addi64(c, 0x856cu);
    c->x[14] = (uint64_t)(c->x[12] - c->x[0]);
    c->x[13] = (uint64_t)(ROR64(c->x[14], 3) & 0x1fffffffffffffffull);
    c->x[12] = (uint32_t)((uint32_t)c->x[13] + 0x1u);
    c->x[12] = (uint64_t)(c->x[12] & 0x3ull);
    g_addsub_is(c, 0x30ddfu);
    if (COND_CC(c)) { goto L_1988f80; }
    g_addi64(c, 0x158eu);
    c->x[13] = (uint64_t)(c->x[14] - c->x[13]);
    g_mov64(c, 0x10eu);
L_1988f50:;
    g_ldst_s(c, 0x1f81d6fu);
    g_ldst_s(c, 0x1f80d0fu);
    g_ldst_s(c, 0x1f01d68u);
    g_ldst_s(c, 0x1f00dc8u);
    g_ldst_s(c, 0x1e81d68u);
    g_ldst_s(c, 0x1e80dc8u);
    g_ldst_s(c, 0x1e0dd6fu);
    g_addi64(c, 0x205c8u);
    g_ldst_s(c, 0x1e00dcfu);
    g_addi64(c, 0x41adu);
    g_mov64(c, 0x10eu);
    if (c->x[13] != 0) { __asm__ volatile("" ::: "memory"); goto L_1988f50; }
L_1988f80:;
    if (c->x[12] == 0) { goto L_1988fa0; }
    g_addi64(c, 0x856bu);
    c->x[12] = (uint64_t)(0ull - c->x[12]);
L_1988f8c:;
    g_ldst_s(c, 0x1f85d6du);
    g_ldst_s(c, 0x1f80d0du);
    g_addi64(c, 0x8508u);
    g_addi64(c, 0x118cu);
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_1988f8c; }
L_1988fa0:;
    g_ld64_u(c, 0x260u);
L_1988fa4:;
    g_stp64_d(c, 0x14d28u);
    g_st64_u(c, 0xa6au);
    if (c->x[0] == 0) { goto L_1988fc4; }
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(f_183e58c(c));
L_1988fc4:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_1988fd8(Cpu *c) {
    FN_ENTER(0x1988fd8ull);
L_1988fd8:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x34d48u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x36u);
    c->x[9] = (uint64_t)(c->x[10] - c->x[8]);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_CS(c)) { goto L_1989058; }
    g_ld64_u(c, 0x269u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[21] = (uint64_t)(c->x[8] + c->x[22]);
    if (((c->x[21] >> 63) & 1) == 0) { goto L_1989028; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1989020ull; f_1993648(c);
    g_ld64_u(c, 0xa6au);
    g_ld64_u(c, 0x269u);
L_1989028:;
    c->x[8] = (uint64_t)(c->x[10] - c->x[9]);
    c->x[10] = (uint64_t)(0ull | 0x3fffffffffffffffull);
    g_addsub_rs(c, 0x1a91fu);
    if (COND_CS(c)) { goto L_19890b4; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1d51fu);
    g_csel(c, 0x9a2b5u);
    g_ld64_u(c, 0x668u);
    c->x[23] = (uint64_t)(c->x[8] - c->x[9]);
    if (c->x[21] != 0) { goto L_19890c0; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_19890c8;
L_1989058:;
    c->x[9] = (uint64_t)(c->x[22] & 0x1ull);
    g_addsub_is(c, 0x2edfu);
    if (COND_EQ(c)) { goto L_1989098; }
    c->x[10] = (uint64_t)(c->x[9] - c->x[22]);
L_1989068:;
    g_ld8_u(c, 0x28bu);
    g_st8_u(c, 0x10bu);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x110bu);
    g_st64_u(c, 0x66bu);
    g_ld8_u(c, 0x28bu);
    g_st8_u(c, 0x50bu);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x1108u);
    g_addi64(c, 0x214au);
    g_st64_u(c, 0x668u);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_1989068; }
L_1989098:;
    if (c->x[9] == 0) { goto L_1989178; }
    g_ld8_u(c, 0x289u);
    g_st8_u(c, 0x109u);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x668u);
    goto L_1989178;
L_19890b4:;
    g_ld64_u(c, 0x668u);
    c->x[23] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[21] = (uint64_t)(0ull | 0x7fffffffffffffffull);
L_19890c0:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x19890c8ull; f_183e548(c);
L_19890c8:;
    c->x[8] = (uint64_t)(c->x[0] + c->x[23]);
    g_addi64(c, 0x16c9u);
    c->x[10] = (uint64_t)(c->x[22] & 0x3ull);
    g_addsub_is(c, 0x6d3fu);
    if (COND_CS(c)) { goto L_19890e4; }
    g_mov64(c, 0x109u);
    goto L_1989118;
L_19890e4:;
    c->x[11] = (uint64_t)(c->x[10] - c->x[22]);
    g_mov64(c, 0x109u);
L_19890ec:;
    g_ld8_u(c, 0x28cu);
    g_st8_u(c, 0x12cu);
    g_ld8_u(c, 0x28cu);
    g_st8_u(c, 0x52cu);
    g_ld8_u(c, 0x28cu);
    g_st8_u(c, 0x92cu);
    g_ld8_u(c, 0x28cu);
    g_st8_u(c, 0xd2cu);
    g_addi64(c, 0x4129u);
    g_addi64(c, 0x416bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_19890ec; }
L_1989118:;
    if (c->x[10] == 0) { goto L_1989130; }
    c->x[10] = (uint64_t)(0ull - c->x[10]);
L_1989120:;
    g_ld8_u(c, 0x28bu);
    g_addi64(c, 0x114au);
    g_ldst_s(c, 0x1412bu);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_1989120; }
L_1989130:;
    c->x[10] = (uint64_t)(c->x[0] + c->x[21]);
    g_ldp64_d(c, 0x14d60u);
    g_addsub_rs(c, 0x1817fu);
    if (COND_EQ(c)) { goto L_1989158; }
L_1989140:;
    g_ldst_s(c, 0x1ffd16cu);
    g_ldst_s(c, 0x1ff010cu);
    g_addi64(c, 0x1508u);
    g_addsub_rs(c, 0x1ac1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1989140; }
    g_ld64_u(c, 0x260u);
L_1989158:;
    g_stp64_d(c, 0x14d28u);
    g_st64_u(c, 0xa6au);
    if (c->x[0] == 0) { goto L_1989178; }
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(f_183e58c(c));
L_1989178:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_198918c(Cpu *c) {
    FN_ENTER(0x198918cull);
L_198918c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x14d28u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_mov64(c, 0x34u);
    g_addi64(c, 0x1135u);
    c->x[9] = (uint64_t)(ROR64(c->x[21], 61) & 0x7ull);
    if (c->x[9] == 0) { goto L_19891c8; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x19891c4ull; f_1993648(c);
    g_ld64_u(c, 0x268u);
L_19891c8:;
    g_ld64_u(c, 0xa69u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    c->x[11] = (uint64_t)(0ull | 0xfffffffffffffffull);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_CS(c)) { goto L_1989204; }
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[9], 2) & 0x3fffffffffffffffull));
    g_addsub_rs(c, 0x1d53fu);
    g_csel(c, 0x9a6b5u);
    g_ld64_u(c, 0x669u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    if (c->x[21] != 0) { goto L_1989214; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_198921c;
L_1989204:;
    g_ld64_u(c, 0x669u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[21] = (uint64_t)(0ull | 0x1fffffffffffffffull);
L_1989214:;
    c->x[0] = (uint64_t)(ROR64(c->x[21], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x198921cull; f_183e548(c);
L_198921c:;
    g_ld64_u(c, 0x28bu);
    c->x[10] = (uint64_t)(c->x[0] + (c->x[22] << 3));
    g_mov64(c, 0x149u);
    g_ldst_s(c, 0x84d2bu);
    c->x[8] = (uint64_t)(c->x[0] + (c->x[21] << 3));
    g_ldp64_d(c, 0x14d60u);
    g_addsub_rs(c, 0x1817fu);
    if (COND_EQ(c)) { goto L_19892b8; }
    g_addi64(c, 0x856cu);
    c->x[14] = (uint64_t)(c->x[12] - c->x[0]);
    c->x[13] = (uint64_t)(ROR64(c->x[14], 3) & 0x1fffffffffffffffull);
    c->x[12] = (uint32_t)((uint32_t)c->x[13] + 0x1u);
    c->x[12] = (uint64_t)(c->x[12] & 0x3ull);
    g_addsub_is(c, 0x30ddfu);
    if (COND_CC(c)) { goto L_1989294; }
    g_addi64(c, 0x158eu);
    c->x[13] = (uint64_t)(c->x[14] - c->x[13]);
    g_mov64(c, 0x14eu);
L_1989264:;
    g_ldst_s(c, 0x1f81d6fu);
    g_ldst_s(c, 0x1f80d4fu);
    g_ldst_s(c, 0x1f01d6au);
    g_ldst_s(c, 0x1f00dcau);
    g_ldst_s(c, 0x1e81d6au);
    g_ldst_s(c, 0x1e80dcau);
    g_ldst_s(c, 0x1e0dd6fu);
    g_addi64(c, 0x205cau);
    g_ldst_s(c, 0x1e00dcfu);
    g_addi64(c, 0x41adu);
    g_mov64(c, 0x14eu);
    if (c->x[13] != 0) { __asm__ volatile("" ::: "memory"); goto L_1989264; }
L_1989294:;
    if (c->x[12] == 0) { goto L_19892b4; }
    g_addi64(c, 0x856bu);
    c->x[12] = (uint64_t)(0ull - c->x[12]);
L_19892a0:;
    g_ldst_s(c, 0x1f85d6du);
    g_ldst_s(c, 0x1f80d4du);
    g_addi64(c, 0x854au);
    g_addi64(c, 0x118cu);
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_19892a0; }
L_19892b4:;
    g_ld64_u(c, 0x260u);
L_19892b8:;
    g_stp64_d(c, 0x14d2au);
    g_st64_u(c, 0xa68u);
    if (c->x[0] == 0) { goto L_19892d4; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_183e58c(c));
L_19892d4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_19892e4(Cpu *c) {
    FN_ENTER(0x19892e4ull);
L_19892e4:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x14d28u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_mov64(c, 0x34u);
    g_addi64(c, 0x1135u);
    c->x[9] = (uint64_t)(ROR64(c->x[21], 61) & 0x7ull);
    if (c->x[9] == 0) { goto L_1989320; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x198931cull; f_1993648(c);
    g_ld64_u(c, 0x268u);
L_1989320:;
    g_ld64_u(c, 0xa69u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    c->x[11] = (uint64_t)(0ull | 0xfffffffffffffffull);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_CS(c)) { goto L_198935c; }
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[9], 2) & 0x3fffffffffffffffull));
    g_addsub_rs(c, 0x1d53fu);
    g_csel(c, 0x9a6b5u);
    g_ld64_u(c, 0x669u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    if (c->x[21] != 0) { goto L_198936c; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_1989374;
L_198935c:;
    g_ld64_u(c, 0x669u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[21] = (uint64_t)(0ull | 0x1fffffffffffffffull);
L_198936c:;
    c->x[0] = (uint64_t)(ROR64(c->x[21], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x1989374ull; f_183e548(c);
L_1989374:;
    g_ld64_u(c, 0x28bu);
    c->x[10] = (uint64_t)(c->x[0] + (c->x[22] << 3));
    g_mov64(c, 0x149u);
    g_ldst_s(c, 0x84d2bu);
    c->x[8] = (uint64_t)(c->x[0] + (c->x[21] << 3));
    g_ldp64_d(c, 0x14d60u);
    g_addsub_rs(c, 0x1817fu);
    if (COND_EQ(c)) { goto L_1989410; }
    g_addi64(c, 0x856cu);
    c->x[14] = (uint64_t)(c->x[12] - c->x[0]);
    c->x[13] = (uint64_t)(ROR64(c->x[14], 3) & 0x1fffffffffffffffull);
    c->x[12] = (uint32_t)((uint32_t)c->x[13] + 0x1u);
    c->x[12] = (uint64_t)(c->x[12] & 0x3ull);
    g_addsub_is(c, 0x30ddfu);
    if (COND_CC(c)) { goto L_19893ec; }
    g_addi64(c, 0x158eu);
    c->x[13] = (uint64_t)(c->x[14] - c->x[13]);
    g_mov64(c, 0x14eu);
L_19893bc:;
    g_ldst_s(c, 0x1f81d6fu);
    g_ldst_s(c, 0x1f80d4fu);
    g_ldst_s(c, 0x1f01d6au);
    g_ldst_s(c, 0x1f00dcau);
    g_ldst_s(c, 0x1e81d6au);
    g_ldst_s(c, 0x1e80dcau);
    g_ldst_s(c, 0x1e0dd6fu);
    g_addi64(c, 0x205cau);
    g_ldst_s(c, 0x1e00dcfu);
    g_addi64(c, 0x41adu);
    g_mov64(c, 0x14eu);
    if (c->x[13] != 0) { __asm__ volatile("" ::: "memory"); goto L_19893bc; }
L_19893ec:;
    if (c->x[12] == 0) { goto L_198940c; }
    g_addi64(c, 0x856bu);
    c->x[12] = (uint64_t)(0ull - c->x[12]);
L_19893f8:;
    g_ldst_s(c, 0x1f85d6du);
    g_ldst_s(c, 0x1f80d4du);
    g_addi64(c, 0x854au);
    g_addi64(c, 0x118cu);
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_19893f8; }
L_198940c:;
    g_ld64_u(c, 0x260u);
L_1989410:;
    g_stp64_d(c, 0x14d2au);
    g_st64_u(c, 0xa68u);
    if (c->x[0] == 0) { goto L_198942c; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_183e58c(c));
L_198942c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_198943c(Cpu *c) {
    FN_ENTER(0x198943cull);
L_198943c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x14d28u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_mov64(c, 0x34u);
    g_addi64(c, 0x1135u);
    c->x[9] = (uint64_t)(ROR64(c->x[21], 61) & 0x7ull);
    if (c->x[9] == 0) { goto L_1989478; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1989474ull; f_1993648(c);
    g_ld64_u(c, 0x268u);
L_1989478:;
    g_ld64_u(c, 0xa69u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    c->x[11] = (uint64_t)(0ull | 0xfffffffffffffffull);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_CS(c)) { goto L_19894b4; }
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[9], 2) & 0x3fffffffffffffffull));
    g_addsub_rs(c, 0x1d53fu);
    g_csel(c, 0x9a6b5u);
    g_ld64_u(c, 0x669u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    if (c->x[21] != 0) { goto L_19894c4; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_19894cc;
L_19894b4:;
    g_ld64_u(c, 0x669u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[21] = (uint64_t)(0ull | 0x1fffffffffffffffull);
L_19894c4:;
    c->x[0] = (uint64_t)(ROR64(c->x[21], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x19894ccull; f_183e548(c);
L_19894cc:;
    g_ld64_u(c, 0x28bu);
    c->x[10] = (uint64_t)(c->x[0] + (c->x[22] << 3));
    g_mov64(c, 0x149u);
    g_ldst_s(c, 0x84d2bu);
    c->x[8] = (uint64_t)(c->x[0] + (c->x[21] << 3));
    g_ldp64_d(c, 0x14d60u);
    g_addsub_rs(c, 0x1817fu);
    if (COND_EQ(c)) { goto L_1989568; }
    g_addi64(c, 0x856cu);
    c->x[14] = (uint64_t)(c->x[12] - c->x[0]);
    c->x[13] = (uint64_t)(ROR64(c->x[14], 3) & 0x1fffffffffffffffull);
    c->x[12] = (uint32_t)((uint32_t)c->x[13] + 0x1u);
    c->x[12] = (uint64_t)(c->x[12] & 0x3ull);
    g_addsub_is(c, 0x30ddfu);
    if (COND_CC(c)) { goto L_1989544; }
    g_addi64(c, 0x158eu);
    c->x[13] = (uint64_t)(c->x[14] - c->x[13]);
    g_mov64(c, 0x14eu);
L_1989514:;
    g_ldst_s(c, 0x1f81d6fu);
    g_ldst_s(c, 0x1f80d4fu);
    g_ldst_s(c, 0x1f01d6au);
    g_ldst_s(c, 0x1f00dcau);
    g_ldst_s(c, 0x1e81d6au);
    g_ldst_s(c, 0x1e80dcau);
    g_ldst_s(c, 0x1e0dd6fu);
    g_addi64(c, 0x205cau);
    g_ldst_s(c, 0x1e00dcfu);
    g_addi64(c, 0x41adu);
    g_mov64(c, 0x14eu);
    if (c->x[13] != 0) { __asm__ volatile("" ::: "memory"); goto L_1989514; }
L_1989544:;
    if (c->x[12] == 0) { goto L_1989564; }
    g_addi64(c, 0x856bu);
    c->x[12] = (uint64_t)(0ull - c->x[12]);
L_1989550:;
    g_ldst_s(c, 0x1f85d6du);
    g_ldst_s(c, 0x1f80d4du);
    g_addi64(c, 0x854au);
    g_addi64(c, 0x118cu);
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_1989550; }
L_1989564:;
    g_ld64_u(c, 0x260u);
L_1989568:;
    g_stp64_d(c, 0x14d2au);
    g_st64_u(c, 0xa68u);
    if (c->x[0] == 0) { goto L_1989584; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_183e58c(c));
L_1989584:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1989594(Cpu *c) {
    FN_ENTER(0x1989594ull);
L_1989594:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x14d20u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0x8000000000000000ull) | (ROR64(c->x[8], 1) & 0x7fffffffffffffffull));
    g_mov64(c, 0x34u);
    g_addsub_is(c, 0x651fu);
    g_addi64(c, 0x1155u);
    if (COND_GT(c)) { goto L_19895d0; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x19895ccull; f_1993648(c);
    g_ldp64_d(c, 0x14d20u);
L_19895d0:;
    g_ld64_u(c, 0xa68u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[0]);
    g_addsub_rs(c, 0x1d51fu);
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0x8000000000000000ull) | (ROR64(c->x[8], 1) & 0x7fffffffffffffffull));
    c->x[11] = (uint64_t)(0ull | 0x3fffffffffffffffull);
    g_csel(c, 0x9a2a8u);
    g_addsub_rs(c, 0x1ad5fu);
    c->x[10] = (uint64_t)(0ull | 0x7fffffffffffffffull);
    g_csel(c, 0x9a915u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0x8000000000000000ull) | (ROR64(c->x[8], 1) & 0x7fffffffffffffffull));
    if (c->x[21] == 0) { goto L_1989614; }
    c->x[0] = (uint64_t)(ROR64(c->x[21], 63) & 0xfffffffffffffffeull);
    c->x[30] = 0x1989608ull; f_183e548(c);
    g_mov64(c, 0x8u);
    g_ldp64_d(c, 0x14d20u);
    goto L_1989618;
L_1989614:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_1989618:;
    g_ld16_u(c, 0x28cu);
    c->x[11] = (uint64_t)(c->x[8] + (c->x[22] << 1));
    c->x[8] = (uint64_t)(c->x[8] + (c->x[21] << 1));
    g_mov64(c, 0x16au);
    g_addsub_rs(c, 0x1813fu);
    g_ldst_s(c, 0x2454cu);
    if (COND_EQ(c)) { goto L_19896c0; }
    g_addi64(c, 0x252cu);
    c->x[12] = (uint64_t)(c->x[12] - c->x[0]);
    c->x[14] = (uint64_t)(ROR64(c->x[12], 1) & 0x7fffffffffffffffull);
    c->x[13] = (uint32_t)((uint32_t)c->x[14] + 0x1u);
    c->x[13] = (uint64_t)(c->x[13] & 0x3ull);
    g_addsub_is(c, 0xcd9fu);
    if (COND_CS(c)) { goto L_1989658; }
    g_mov64(c, 0x16fu);
    goto L_1989694;
L_1989658:;
    g_addi64(c, 0x15afu);
    c->x[14] = (uint64_t)(c->x[15] - c->x[14]);
    g_mov64(c, 0x170u);
L_1989664:;
    g_ldst_s(c, 0x1fe152fu);
    g_ldst_s(c, 0x1fe060fu);
    g_ldst_s(c, 0x1fc152fu);
    g_ldst_s(c, 0x1fc060fu);
    g_ldst_s(c, 0x1fa152fu);
    g_ldst_s(c, 0x1fa060fu);
    g_ldst_s(c, 0x1f8d531u);
    g_addi64(c, 0x860fu);
    g_ldst_s(c, 0x1f80611u);
    g_addi64(c, 0x41ceu);
    g_mov64(c, 0x1f0u);
    if (c->x[14] != 0) { __asm__ volatile("" ::: "memory"); goto L_1989664; }
L_1989694:;
    if (c->x[13] == 0) { goto L_19896b4; }
    g_addi64(c, 0x25eeu);
    g_addi64(c, 0x2529u);
    c->x[13] = (uint64_t)(0ull - c->x[13]);
L_19896a4:;
    g_ldst_s(c, 0x1fe552fu);
    g_addi64(c, 0x11adu);
    g_ldst_s(c, 0x1fe45cfu);
    if (c->x[13] != 0) { __asm__ volatile("" ::: "memory"); goto L_19896a4; }
L_19896b4:;
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[12]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffffeull);
    c->x[11] = (uint64_t)(c->x[11] + c->x[9]);
L_19896c0:;
    g_stp64_d(c, 0x14d4bu);
    g_st64_u(c, 0xa68u);
    if (c->x[0] == 0) { goto L_19896dc; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_183e58c(c));
L_19896dc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_19896ec(Cpu *c) {
    FN_ENTER(0x19896ecull);
L_19896ec:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x14d15u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[21]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    g_mov64(c, 0x36u);
    g_addi64(c, 0x1114u);
    c->x[8] = (uint64_t)(ROR64(c->x[20], 60) & 0xfull);
    if (c->x[8] == 0) { goto L_198972c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1989728ull; f_1993648(c);
    g_ld64_u(c, 0x275u);
L_198972c:;
    g_ld64_u(c, 0xa68u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[21]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[10] = (uint64_t)(0ull | 0x7ffffffffffffffull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_1989768; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1d11fu);
    g_csel(c, 0x9a298u);
    g_ld64_u(c, 0x674u);
    c->x[8] = (uint64_t)(c->x[20] - c->x[21]);
    c->x[23] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    if (c->x[24] != 0) { goto L_1989778; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_1989784;
L_1989768:;
    g_ld64_u(c, 0x668u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[21]);
    c->x[23] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xf000000000000000ull) | (ROR64(c->x[8], 4) & 0xfffffffffffffffull));
    c->x[24] = (uint64_t)(0ull | 0xfffffffffffffffull);
L_1989778:;
    c->x[0] = (uint64_t)(ROR64(c->x[24], 60) & 0xfffffffffffffff0ull);
    c->x[30] = 0x1989780ull; f_183e548(c);
    g_ldp64_d(c, 0x14e95u);
L_1989784:;
    g_ld64_r(c, 12, 0x25fe350u);
    c->x[9] = (uint64_t)(c->x[0] + (c->x[23] << 4));
    c->x[8] = (uint64_t)(c->x[0] + (c->x[24] << 4));
    g_addsub_rs(c, 0x1d69fu);
    g_addi64(c, 0x1018au);
    g_st64_u(c, 0x12au);
    g_ld16_u(c, 0x12cau);
    g_st16_u(c, 0x112au);
    g_addi64(c, 0x1012au);
    if (COND_EQ(c)) { goto L_1989868; }
    g_addi64(c, 0x1068bu);
    c->x[11] = (uint64_t)(c->x[11] - c->x[21]);
    c->x[17] = (uint64_t)(ROR64(c->x[11], 4) & 0xfffffffffffffffull);
    c->x[13] = (uint32_t)((uint32_t)c->x[17] + 0x1u);
    g_addsub_is(c, 0x60d7fu);
    g_mov64(c, 0x12fu);
    g_mov64(c, 0x290u);
    c->x[13] = (uint64_t)(c->x[13] & 0x3ull);
    if (COND_CC(c)) { goto L_1989830; }
    g_addi64(c, 0x15afu);
    c->x[14] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x10190u);
    c->x[15] = (uint64_t)(c->x[15] - c->x[17]);
L_19897e4:;
    c->x[17] = (uint64_t)(c->x[9] + c->x[14]);
    g_ldst_s(c, 0x1f00e30u);
    c->x[18] = (uint64_t)(c->x[20] + c->x[14]);
    g_addi64(c, 0x405ceu);
    g_ldst_s(c, 0x1f81640u);
    g_ldst_s(c, 0x1f80620u);
    g_ldst_s(c, 0x1e00e30u);
    g_ldst_s(c, 0x1e81640u);
    g_ldst_s(c, 0x1e80620u);
    g_ldst_s(c, 0x1d00e30u);
    g_ldst_s(c, 0x1d81640u);
    g_ldst_s(c, 0x1d80620u);
    g_ldst_s(c, 0x1c00e30u);
    g_ldst_s(c, 0x1c81652u);
    g_addi64(c, 0x41efu);
    g_ldst_s(c, 0x1c80632u);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_19897e4; }
    c->x[15] = (uint64_t)(c->x[9] + c->x[14]);
    c->x[16] = (uint64_t)(c->x[20] + c->x[14]);
L_1989830:;
    if (c->x[13] == 0) { goto L_1989858; }
    g_addi64(c, 0x85eeu);
    g_addi64(c, 0x860fu);
    c->x[13] = (uint64_t)(0ull - c->x[13]);
    g_addi64(c, 0x1018cu);
L_1989844:;
    g_ldst_s(c, 0x1f80dccu);
    g_ldst_s(c, 0x1f055f0u);
    g_ldst_s(c, 0x1f045d0u);
    g_addi64(c, 0x11adu);
    if (c->x[13] != 0) { __asm__ volatile("" ::: "memory"); goto L_1989844; }
L_1989858:;
    g_ld64_u(c, 0x275u);
    c->x[11] = (uint64_t)(0ull | (uint64_t)~c->x[11]);
    c->x[11] = (uint64_t)(c->x[11] & 0xfffffffffffffff0ull);
    c->x[9] = (uint64_t)(c->x[9] + c->x[11]);
L_1989868:;
    g_stp64_d(c, 0x14d49u);
    g_addsub_rs(c, 0x1d69fu);
    g_st64_u(c, 0xa68u);
    if (COND_EQ(c)) { goto L_1989890; }
L_1989878:;
    g_ldst_s(c, 0x1f0de88u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1989888u);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1989878; }
L_1989890:;
    if (c->x[21] == 0) { goto L_19898ac; }
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    TAIL_CALL(f_183e58c(c));
L_19898ac:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_19898c0(Cpu *c) {
    FN_ENTER(0x19898c0ull);
L_19898c0:;
    TAIL_CALL(f_183c718(c));
}
void f_19898c4(Cpu *c) {
    FN_ENTER(0x19898c4ull);
L_19898c4:;
    TAIL_CALL(f_183c718(c));
}
void f_19898c8(Cpu *c) {
    FN_ENTER(0x19898c8ull);
L_19898c8:;
    TAIL_CALL(f_183c718(c));
}
void f_19898cc(Cpu *c) {
    FN_ENTER(0x19898ccull);
L_19898cc:;
    TAIL_CALL(f_183c718(c));
}
void f_19898d0(Cpu *c) {
    FN_ENTER(0x19898d0ull);
L_19898d0:;
    TAIL_CALL(f_183c718(c));
}
void f_19898d4(Cpu *c) {
    FN_ENTER(0x19898d4ull);
L_19898d4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fe640u);
    g_mov64(c, 0x13u);
    c->x[0] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x261u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0xe000u);
    c->x[30] = 0x1989904ull; f_1851c44(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1989914u);
    g_ld64_u(c, 0x1e61u);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1989920ull; f_1989e68(c);
    g_ld64_u(c, 0x1261u);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x198992cull; f_1989e68(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1989934ull; f_1851d24(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_1989944(Cpu *c) {
    FN_ENTER(0x1989944ull);
L_1989944:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 21, 0x25fc3a0u);
    g_ld64_u(c, 0x2a8u);
    g_mov64(c, 0x13u);
    c->x[9] = (uint32_t)(0xffffffffu);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_19899d4; }
    c->x[20] = (uint64_t)(0x1700000000ull);
    c->x[20] = (uint64_t)((c->x[20] & 0xffffffff0000ffffull) | 0xffff0000ull);
    c->x[20] = (uint64_t)((c->x[20] & 0xffffffffffff0000ull) | 0xffe8ull);
    g_addi64(c, 0x8280u);
    c->x[30] = 0x1989988ull; f_1841128(c);
    if (c->x[0] == 0) { goto L_19899d4; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint32_t)(0xffffffffu);
    g_st64_u(c, 0x9u);
L_1989998:;
    c->x[9] = (uint64_t)(c->x[0] + c->x[8]);
    g_addi64(c, 0x48108u);
    g_mov64(c, 0x12au);
    g_ldst_s(c, 0x10cd5fu);
    g_mov64(c, 0x12bu);
    g_st64_u(c, 0xd3fu);
    g_st64_u(c, 0x52au);
    g_ldst_s(c, 0x28cd7fu);
    g_st64_u(c, 0x193fu);
    g_st64_u(c, 0x112bu);
    g_ldst_s(c, 0x40cd3fu);
    g_st64_u(c, 0x53fu);
    g_addsub_rs(c, 0x1a29fu);
    g_ldst_s(c, 0x1f80d29u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1989998; }
L_19899d4:;
    g_ld64_u(c, 0x2a8u);
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[0] = (uint64_t)(0ull + c->x[8] * c->x[9]);
    c->x[30] = 0x19899e4ull; f_183e548(c);
    g_st64_u(c, 0xa60u);
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_1989a2c; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x30274u);
    c->x[22] = (uint32_t)(0u | 0x1u);
    c->x[23] = (uint32_t)(0u | 0x18u);
    goto L_1989a0c;
L_1989a04:;
    g_ld64_u(c, 0xa60u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
L_1989a0c:;
    c->x[0] = (uint64_t)(c->x[0] + c->x[9] * c->x[23]);
    if (c->x[0] == 0) { goto L_1989a20; }
    g_mov64(c, 0x281u);
    c->x[30] = 0x1989a1cull; f_1989eb4(c);
    g_ld64_u(c, 0x2a8u);
L_1989a20:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1989a04; }
L_1989a2c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_1989a40(Cpu *c) {
    FN_ENTER(0x1989a40ull);
L_1989a40:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_1989ac0; }
    g_ld64_r(c, 20, 0x25fc3a0u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_1989ab8; }
    g_ld64_u(c, 0x401u);
    c->x[30] = 0x1989a74ull; f_1989e68(c);
    g_ld64_u(c, 0x288u);
    g_addsub_is(c, 0x4d1fu);
    if (COND_CC(c)) { goto L_1989ab4; }
    c->x[21] = (uint32_t)(0u | 0x2u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[22] = (uint32_t)(0u | 0x18u);
L_1989a8c:;
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[22]);
    g_ld64_u(c, 0xa69u);
    c->x[0] = (uint64_t)(c->x[9] + c->x[8]);
    g_ld64_u(c, 0x401u);
    c->x[30] = 0x1989aa0ull; f_1989e68(c);
    g_ld64_u(c, 0x289u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1989a8c; }
L_1989ab4:;
    g_ld64_u(c, 0xa60u);
L_1989ab8:;
    c->x[30] = 0x1989abcull; f_183e58c(c);
    g_st64_u(c, 0xa7fu);
L_1989ac0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_1989ad0(Cpu *c) {
    FN_ENTER(0x1989ad0ull);
L_1989ad0:;
    g_ld64_u(c, 0x808u);
    c->x[9] = (uint32_t)(0u | 0x18u);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[1] * (uint64_t)(uint32_t)c->x[9]);
    g_addi64(c, 0x30009u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_1989af8; }
    g_ld64_u(c, 0x1801u);
    g_addi64(c, 0x38002u);
    g_mov64(c, 0x100u);
    TAIL_CALL(f_1989ba8(c));
L_1989af8:;
    return;
}
void f_1989afc(Cpu *c) {
    FN_ENTER(0x1989afcull);
L_1989afc:;
    g_ld64_u(c, 0x400u);
    return;
}
void f_1989b04(Cpu *c) {
    FN_ENTER(0x1989b04ull);
L_1989b04:;
    g_st64_u(c, 0x401u);
    return;
}
void f_1989b0c(Cpu *c) {
    FN_ENTER(0x1989b0cull);
L_1989b0c:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x275u);
    g_ldst_s(c, 0x30dea1u);
    g_addi64(c, 0x82b4u);
    g_addi64(c, 0x186a0u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x1989b3cull; f_1989ba8(c);
    g_ld64_r(c, 22, 0x25fc3a0u);
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] == 0) { goto L_1989b94; }
    g_ld64_u(c, 0xa6au);
    if (c->x[10] == 0) { goto L_1989b94; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint32_t)(0u | 0x1u);
    c->x[24] = (uint32_t)(0u | 0x18u);
    goto L_1989b6c;
L_1989b64:;
    g_ld64_u(c, 0xa6au);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
L_1989b6c:;
    c->x[0] = (uint64_t)(c->x[10] + c->x[9] * c->x[24]);
    g_addsub_rs(c, 0x1d41fu);
    if (COND_EQ(c)) { goto L_1989b88; }
    g_ld64_u(c, 0x2a1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x1989b84ull; f_1989ba8(c);
    g_ld64_u(c, 0x2c8u);
L_1989b88:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1989b64; }
L_1989b94:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_1989ba8(Cpu *c) {
    FN_ENTER(0x1989ba8ull);
L_1989ba8:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa68u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    if (c->x[8] == 0) { goto L_1989d2c; }
    g_ldp64_d(c, 0x14d28u);
    g_addi64(c, 0x8276u);
    g_st64_u(c, 0x276u);
    g_st64_u(c, 0x93fu);
    g_stp64_d(c, 0x34fffu);
    g_ld64_u(c, 0x509u);
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0x82517u);
    if (c->x[23] == 0) { goto L_1989d2c; }
L_1989bf4:;
    g_mov64(c, 0x2e1u);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_EQ(c)) { goto L_1989e48; }
    g_ld32_u(c, 0x22a8u);
    g_st32_u(c, 0x2028u);
    g_ld64_u(c, 0x16a9u);
    g_ld64_u(c, 0x837u);
    g_st64_u(c, 0x1429u);
    if (c->x[23] == 0) { goto L_1989c60; }
    g_ld64_u(c, 0x2e9u);
    g_addsub_rs(c, 0x1853fu);
    if (COND_EQ(c)) { goto L_1989c44; }
    g_st64_u(c, 0x6ffu);
    if (c->x[9] == 0) { goto L_1989c60; }
L_1989c2c:;
    g_mov64(c, 0x137u);
    g_ld64_u(c, 0x2e9u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1989c2c; }
    g_ld64_u(c, 0x6e9u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1989c2c; }
    goto L_1989c60;
L_1989c44:;
    g_st64_u(c, 0x2ffu);
    goto L_1989c58;
L_1989c4c:;
    g_mov64(c, 0x137u);
    g_ld64_u(c, 0x2e9u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1989c4c; }
L_1989c58:;
    g_ld64_u(c, 0x6e9u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_1989c4c; }
L_1989c60:;
    g_ld64_u(c, 0x2c9u);
    g_mov64(c, 0x2cbu);
    g_mov64(c, 0x2cau);
    if (c->x[9] != 0) { goto L_1989c78; }
    goto L_1989cac;
L_1989c74:;
    g_mov64(c, 0x169u);
L_1989c78:;
    g_ld32_u(c, 0x212au);
    g_addsub_rs(c, 0x1291fu);
    if (COND_CS(c)) { goto L_1989c90; }
    g_ld64_u(c, 0x12bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_1989c74; }
    goto L_1989ca4;
L_1989c90:;
    g_mov64(c, 0x12au);
    g_ldst_s(c, 0x8dd4bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_1989c74; }
    g_mov64(c, 0x12bu);
    goto L_1989cac;
L_1989ca4:;
    g_mov64(c, 0x12bu);
    g_mov64(c, 0x12au);
L_1989cac:;
    g_stp64_d(c, 0x107ffu);
    g_st64_u(c, 0x82bu);
    g_st64_u(c, 0x141u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1989ccc; }
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x141u);
L_1989ccc:;
    g_ld64_u(c, 0x660u);
    c->x[30] = 0x1989cd4ull; f_1030558(c);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xa68u);
    g_ld64_u(c, 0x6a8u);
    if (c->x[8] == 0) { goto L_1989cf8; }
L_1989ce8:;
    g_mov64(c, 0x115u);
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1989ce8; }
    goto L_1989d28;
L_1989cf8:;
    g_mov64(c, 0x2a8u);
    g_ldst_s(c, 0x10dd09u);
    g_ld64_u(c, 0x12au);
    g_addsub_rs(c, 0x1d55fu);
    g_mov64(c, 0x135u);
    if (COND_EQ(c)) { goto L_1989d28; }
L_1989d10:;
    g_ld64_u(c, 0x109u);
    g_mov64(c, 0x128u);
    g_ldst_s(c, 0x10dd15u);
    g_ld64_u(c, 0x2aau);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1989d10; }
L_1989d28:;
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_1989bf4; }
L_1989d2c:;
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_EQ(c)) { goto L_1989e30; }
    g_addi64(c, 0x8276u);
L_1989d38:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1989d40ull; f_183e548(c);
    g_ld64_u(c, 0x16a9u);
    g_mov64(c, 0x8u);
    g_st64_u(c, 0x1509u);
    g_ld64_u(c, 0x12a9u);
    g_st64_u(c, 0x1109u);
    g_ld64_u(c, 0x2c9u);
    g_mov64(c, 0x2cbu);
    g_mov64(c, 0x2cau);
    if (c->x[9] == 0) { goto L_1989da8; }
    g_addi64(c, 0x2010au);
    g_ld32_u(c, 0x14bu);
    goto L_1989d74;
L_1989d70:;
    g_mov64(c, 0x189u);
L_1989d74:;
    g_ld32_u(c, 0x212au);
    g_addsub_rs(c, 0x1297fu);
    if (COND_CS(c)) { goto L_1989d8c; }
    g_ld64_u(c, 0x12cu);
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_1989d70; }
    goto L_1989da0;
L_1989d8c:;
    g_mov64(c, 0x12au);
    g_ldst_s(c, 0x8dd4cu);
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_1989d70; }
    g_mov64(c, 0x12bu);
    goto L_1989da8;
L_1989da0:;
    g_mov64(c, 0x12bu);
    g_mov64(c, 0x12au);
L_1989da8:;
    g_stp64_d(c, 0x123ffu);
    g_st64_u(c, 0x90bu);
    g_st64_u(c, 0x148u);
    g_ld64_u(c, 0x269u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] == 0) { goto L_1989dc8; }
    g_st64_u(c, 0x269u);
    g_ld64_u(c, 0x148u);
L_1989dc8:;
    g_ld64_u(c, 0x660u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x1989dd4ull; f_1030558(c);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xa68u);
    g_ld64_u(c, 0x6a8u);
    if (c->x[8] == 0) { goto L_1989df8; }
L_1989de8:;
    g_mov64(c, 0x115u);
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1989de8; }
    goto L_1989e28;
L_1989df8:;
    g_mov64(c, 0x2a8u);
    g_ldst_s(c, 0x10dd09u);
    g_ld64_u(c, 0x12au);
    g_addsub_rs(c, 0x1d55fu);
    g_mov64(c, 0x135u);
    if (COND_EQ(c)) { goto L_1989e28; }
L_1989e10:;
    g_ld64_u(c, 0x109u);
    g_mov64(c, 0x128u);
    g_ldst_s(c, 0x10dd15u);
    g_ld64_u(c, 0x2aau);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1989e10; }
L_1989e28:;
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1989d38; }
L_1989e30:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_1989e44:;
    g_mov64(c, 0x101u);
L_1989e48:;
    g_ld64_u(c, 0x828u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1989e44; }
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(f_1989e68(c));
}
void f_1989e68(Cpu *c) {
    FN_ENTER(0x1989e68ull);
L_1989e68:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_1989ea8; }
    g_ld64_u(c, 0x261u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1989e8cull; f_1989e68(c);
    g_ld64_u(c, 0x661u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1989e98ull; f_1989e68(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_183e58c(c));
L_1989ea8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1989eb4(Cpu *c) {
    FN_ENTER(0x1989eb4ull);
L_1989eb4:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x295u);
    g_mov64(c, 0x33u);
    g_ldst_s(c, 0x8cebfu);
    g_st64_u(c, 0xa9fu);
    g_st64_u(c, 0x295u);
    g_ldst_s(c, 0x85e78u);
    goto L_1989fb4;
L_1989eec:;
    g_addi64(c, 0x20317u);
    g_addi64(c, 0x83e2u);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2e4u);
    c->x[30] = 0x1989f08ull; f_1989fd4(c);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    if (c->x[8] != 0) { goto L_1989f6c; }
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x1989f1cull; f_183e548(c);
    g_ld64_u(c, 0x6e9u);
    g_mov64(c, 0x8u);
    g_st64_u(c, 0x1509u);
    g_ld64_u(c, 0x2e9u);
    g_st64_u(c, 0x1109u);
    g_ld64_u(c, 0x7e9u);
    g_stp64_d(c, 0x123ffu);
    g_st64_u(c, 0x909u);
    g_st64_u(c, 0x2c8u);
    g_ld64_u(c, 0x289u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] == 0) { goto L_1989f54; }
    g_st64_u(c, 0x289u);
    g_ld64_u(c, 0x2c8u);
L_1989f54:;
    g_ld64_u(c, 0x680u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x1989f60ull; f_1030558(c);
    g_ld64_u(c, 0xa88u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xa88u);
L_1989f6c:;
    g_ld64_u(c, 0x708u);
    if (c->x[8] == 0) { goto L_1989f84; }
L_1989f74:;
    g_mov64(c, 0x118u);
    g_ld64_u(c, 0x308u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1989f74; }
    goto L_1989fb4;
L_1989f84:;
    g_mov64(c, 0x308u);
    g_ldst_s(c, 0x10dd09u);
    g_ld64_u(c, 0x12au);
    g_addsub_rs(c, 0x1e15fu);
    g_mov64(c, 0x138u);
    if (COND_EQ(c)) { goto L_1989fb4; }
L_1989f9c:;
    g_ld64_u(c, 0x109u);
    g_mov64(c, 0x128u);
    g_ldst_s(c, 0x10dd18u);
    g_ld64_u(c, 0x30au);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1989f9c; }
L_1989fb4:;
    g_addsub_rs(c, 0x1cf1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1989eec; }
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1989fd4(Cpu *c) {
    FN_ENTER(0x1989fd4ull);
L_1989fd4:;
    g_addi64(c, 0x8008u);
    g_addsub_rs(c, 0x1a03fu);
    if (COND_EQ(c)) { goto L_1989ff0; }
    g_ld32_u(c, 0x89u);
    g_ld32_u(c, 0x202au);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CS(c)) { goto L_198a01c; }
L_1989ff0:;
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x2au);
    g_addsub_rs(c, 0x1a43fu);
    g_mov64(c, 0x2bu);
    if (COND_EQ(c)) { goto L_198a068; }
    if (c->x[10] == 0) { goto L_198a040; }
    g_mov64(c, 0x149u);
L_198a00c:;
    g_mov64(c, 0x12bu);
    g_ld64_u(c, 0x569u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_198a00c; }
    goto L_198a058;
L_198a01c:;
    g_addsub_rs(c, 0x1255fu);
    if (COND_CS(c)) { goto L_198a0d8; }
    g_mov64(c, 0x23u);
    g_ldst_s(c, 0x8dc6bu);
    if (c->x[11] == 0) { goto L_198a0f4; }
L_198a030:;
    g_mov64(c, 0x16au);
    g_ld64_u(c, 0x14bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_198a030; }
    goto L_198a120;
L_198a040:;
    g_mov64(c, 0x29u);
L_198a044:;
    g_ld64_u(c, 0x92bu);
    g_ld64_u(c, 0x16cu);
    g_addsub_rs(c, 0x1a59fu);
    g_mov64(c, 0x169u);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_198a044; }
L_198a058:;
    g_ld32_u(c, 0x216cu);
    g_ld32_u(c, 0x89u);
    g_addsub_rs(c, 0x1259fu);
    if (COND_CS(c)) { goto L_198a07c; }
L_198a068:;
    if (c->x[10] == 0) { goto L_198a0c8; }
    g_addi64(c, 0x8163u);
    g_mov64(c, 0x60u);
    g_st64_u(c, 0x4bu);
    return;
L_198a07c:;
    g_ld64_u(c, 0x10au);
    if (c->x[10] == 0) { goto L_198a1a4; }
    g_addi64(c, 0x8003u);
    goto L_198a094;
L_198a08c:;
    g_mov64(c, 0x143u);
    g_mov64(c, 0x10au);
L_198a094:;
    g_ld32_u(c, 0x2148u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CS(c)) { goto L_198a0ac; }
    g_ld64_u(c, 0x148u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_198a08c; }
    goto L_198a194;
L_198a0ac:;
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_198a0e8; }
    g_mov64(c, 0x143u);
    g_ldst_s(c, 0x8dc68u);
    if (c->x[8] == 0) { goto L_198a0e8; }
    g_mov64(c, 0x10au);
    __asm__ volatile("" ::: "memory"); goto L_198a094;
L_198a0c8:;
    g_mov64(c, 0x23u);
    g_mov64(c, 0x60u);
    g_st64_u(c, 0x41u);
    return;
L_198a0d8:;
    g_mov64(c, 0x60u);
    g_st64_u(c, 0x41u);
    g_st64_u(c, 0x61u);
    return;
L_198a0e8:;
    g_mov64(c, 0x60u);
    g_st64_u(c, 0x4au);
    return;
L_198a0f4:;
    g_mov64(c, 0x2bu);
    g_ldst_s(c, 0x10dd6au);
    g_ld64_u(c, 0x14cu);
    g_addsub_rs(c, 0x1859fu);
    if (COND_EQ(c)) { goto L_198a120; }
L_198a108:;
    g_ld64_u(c, 0x16cu);
    g_mov64(c, 0x18bu);
    g_ldst_s(c, 0x10dd6au);
    g_ld64_u(c, 0x14du);
    g_addsub_rs(c, 0x1b1bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_198a108; }
L_198a120:;
    g_addsub_rs(c, 0x1a15fu);
    if (COND_EQ(c)) { goto L_198a134; }
    g_ld32_u(c, 0x214bu);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_CS(c)) { goto L_198a148; }
L_198a134:;
    g_ld64_u(c, 0x428u);
    if (c->x[8] != 0) { goto L_198a194; }
    g_mov64(c, 0x60u);
    g_st64_u(c, 0x41u);
    return;
L_198a148:;
    g_ld64_u(c, 0x10au);
    if (c->x[10] == 0) { goto L_198a1a4; }
    g_addi64(c, 0x8003u);
    goto L_198a160;
L_198a158:;
    g_mov64(c, 0x143u);
    g_mov64(c, 0x10au);
L_198a160:;
    g_ld32_u(c, 0x2148u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CS(c)) { goto L_198a178; }
    g_ld64_u(c, 0x148u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_198a158; }
    goto L_198a194;
L_198a178:;
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_198a1b4; }
    g_mov64(c, 0x143u);
    g_ldst_s(c, 0x8dc68u);
    if (c->x[8] == 0) { goto L_198a1b4; }
    g_mov64(c, 0x10au);
    __asm__ volatile("" ::: "memory"); goto L_198a160;
L_198a194:;
    g_mov64(c, 0x143u);
    g_mov64(c, 0x60u);
    g_st64_u(c, 0x4au);
    return;
L_198a1a4:;
    g_mov64(c, 0x103u);
    g_mov64(c, 0x60u);
    g_st64_u(c, 0x48u);
    return;
L_198a1b4:;
    g_mov64(c, 0x60u);
    g_st64_u(c, 0x4au);
    return;
}
void f_198a1c0(Cpu *c) {
    FN_ENTER(0x198a1c0ull);
L_198a1c0:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x8de68u);
    g_mov64(c, 0x35u);
    if (c->x[8] == 0) { goto L_198a2d0; }
    g_addi64(c, 0x882b6u);
    g_mov64(c, 0x279u);
L_198a1f0:;
    g_mov64(c, 0x114u);
L_198a1f4:;
    g_addi64(c, 0x20297u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x198a200ull; f_1943f2c(c);
    g_mov64(c, 0x18u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x198a20cull; f_1943f2c(c);
    g_addsub_rs(c, 0x1831fu);
    if (COND_LT(c)) { goto L_198a24c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x198a21cull; f_1943f2c(c);
    g_mov64(c, 0x18u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x198a228ull; f_1943f2c(c);
    g_addsub_rs(c, 0x1831fu);
    if (COND_LT(c)) { goto L_198a258; }
    g_addi64(c, 0xa8280u);
    c->x[30] = 0x198a238ull; f_1943f2c(c);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x198a244ull; f_1943f2c(c);
    g_addsub_rs(c, 0x182ffu);
    if (COND_GE(c)) { goto L_198a258; }
L_198a24c:;
    g_ld64_u(c, 0x694u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_198a1f4; }
    goto L_198a268;
L_198a258:;
    g_ld64_u(c, 0x288u);
    g_mov64(c, 0x299u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_198a1f0; }
    goto L_198a26c;
L_198a268:;
    g_mov64(c, 0x334u);
L_198a26c:;
    g_addsub_rs(c, 0x1ce9fu);
    if (COND_EQ(c)) { goto L_198a2d0; }
    g_mov64(c, 0x2a0u);
    g_addi64(c, 0x20296u);
    c->x[30] = 0x198a280ull; f_1943f2c(c);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x198a28cull; f_1943f2c(c);
    g_addsub_rs(c, 0x182ffu);
    if (COND_LT(c)) { goto L_198a2d0; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x198a29cull; f_1943f2c(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x198a2a8ull; f_1943f2c(c);
    g_addsub_rs(c, 0x182dfu);
    if (COND_LT(c)) { goto L_198a2d4; }
    g_addi64(c, 0x882a0u);
    g_addi64(c, 0xa8295u);
    c->x[30] = 0x198a2bcull; f_1943f2c(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x198a2c8ull; f_1943f2c(c);
    g_addsub_rs(c, 0x182dfu);
    if (COND_GE(c)) { goto L_198a2d4; }
L_198a2d0:;
    g_mov64(c, 0x274u);
L_198a2d4:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_198a2f0(Cpu *c) {
    FN_ENTER(0x198a2f0ull);
L_198a2f0:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x28u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x102u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x198a31cull; f_198a3b4(c);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2b4u);
    if (c->x[20] == 0) { goto L_198a330; }
    c->x[1] = (uint64_t)(0ull | 0ull);
    goto L_198a39c;
L_198a330:;
    c->x[0] = (uint32_t)(0x138u);
    c->x[30] = 0x198a338ull; f_183e548(c);
    g_ld64_u(c, 0x2d6u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x20280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x198a34cull; f_1943fd8(c);
    g_addi64(c, 0xa8280u);
    g_addi64(c, 0x882c1u);
    c->x[30] = 0x198a358ull; f_1943fd8(c);
    g_st64_u(c, 0x9a9fu);
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0xa88u);
    g_stp64_d(c, 0x153ffu);
    g_st64_u(c, 0x2b4u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x281u);
    if (c->x[8] == 0) { goto L_198a384; }
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x2a1u);
L_198a384:;
    g_ld64_u(c, 0x660u);
    c->x[30] = 0x198a38cull; f_1030558(c);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x1108u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0xa68u);
L_198a39c:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_198a3b4(Cpu *c) {
    FN_ENTER(0x198a3b4ull);
L_198a3b4:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    g_ldst_s(c, 0x8de9au);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x33u);
    if (c->x[26] == 0) { goto L_198a4c4; }
    g_addi64(c, 0x8014u);
    g_addi64(c, 0x882b6u);
    goto L_198a3f4;
L_198a3ec:;
    g_mov64(c, 0x354u);
    g_mov64(c, 0x11au);
L_198a3f4:;
    g_mov64(c, 0x2a0u);
    g_addi64(c, 0x20357u);
    c->x[30] = 0x198a400ull; f_1943f2c(c);
    g_mov64(c, 0x18u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x198a40cull; f_1943f2c(c);
    g_addsub_rs(c, 0x1831fu);
    if (COND_LT(c)) { goto L_198a450; }
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x198a41cull; f_1943f2c(c);
    g_mov64(c, 0x18u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x198a428ull; f_1943f2c(c);
    g_addsub_rs(c, 0x1831fu);
    if (COND_LT(c)) { goto L_198a45c; }
    g_mov64(c, 0x2c0u);
    g_addi64(c, 0xa8358u);
    c->x[30] = 0x198a43cull; f_1943f2c(c);
    g_mov64(c, 0x19u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x198a448ull; f_1943f2c(c);
    g_addsub_rs(c, 0x1833fu);
    if (COND_GE(c)) { goto L_198a45c; }
L_198a450:;
    g_ld64_u(c, 0x348u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_198a3ec; }
    goto L_198a4d4;
L_198a45c:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x198a464ull; f_1943f2c(c);
    g_mov64(c, 0x18u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x198a470ull; f_1943f2c(c);
    g_addsub_rs(c, 0x1831fu);
    if (COND_LT(c)) { goto L_198a4b0; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x198a480ull; f_1943f2c(c);
    g_mov64(c, 0x18u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x198a48cull; f_1943f2c(c);
    g_addsub_rs(c, 0x1831fu);
    if (COND_LT(c)) { goto L_198a4cc; }
    g_addi64(c, 0xa8340u);
    c->x[30] = 0x198a49cull; f_1943f2c(c);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x198a4a8ull; f_1943f2c(c);
    g_addsub_rs(c, 0x182ffu);
    if (COND_GE(c)) { goto L_198a4cc; }
L_198a4b0:;
    g_mov64(c, 0x354u);
    g_ldst_s(c, 0x8de88u);
    if (c->x[8] == 0) { goto L_198a4cc; }
    g_mov64(c, 0x11au);
    __asm__ volatile("" ::: "memory"); goto L_198a3f4;
L_198a4c4:;
    g_st64_u(c, 0x274u);
    goto L_198a4dc;
L_198a4cc:;
    g_st64_u(c, 0x27au);
    goto L_198a4dc;
L_198a4d4:;
    g_st64_u(c, 0x27au);
    g_mov64(c, 0x354u);
L_198a4dc:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    return;
}
void f_198a4f8(Cpu *c) {
    FN_ENTER(0x198a4f8ull);
L_198a4f8:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x278u);
    g_mov64(c, 0x54u);
    g_ldst_s(c, 0x8df19u);
    g_mov64(c, 0x35u);
    if (c->x[25] == 0) { goto L_198a594; }
    g_addi64(c, 0x8278u);
    goto L_198a538;
L_198a530:;
    g_mov64(c, 0x338u);
    g_mov64(c, 0x119u);
L_198a538:;
    g_mov64(c, 0x2a0u);
    g_addi64(c, 0x20336u);
    c->x[30] = 0x198a544ull; f_1943f2c(c);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x198a550ull; f_1943f2c(c);
    g_addsub_rs(c, 0x182ffu);
    if (COND_GE(c)) { goto L_198a564; }
    g_ld64_u(c, 0x328u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_198a530; }
    goto L_198a59c;
L_198a564:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x198a56cull; f_1943f2c(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x198a578ull; f_1943f2c(c);
    g_addsub_rs(c, 0x182dfu);
    if (COND_GE(c)) { goto L_198a5a0; }
    g_mov64(c, 0x338u);
    g_ldst_s(c, 0x8df08u);
    if (c->x[8] == 0) { goto L_198a5a0; }
    g_mov64(c, 0x119u);
    __asm__ volatile("" ::: "memory"); goto L_198a538;
L_198a594:;
    g_mov64(c, 0x319u);
    goto L_198a5a0;
L_198a59c:;
    g_mov64(c, 0x338u);
L_198a5a0:;
    g_ld64_u(c, 0x315u);
    if (c->x[21] == 0) { goto L_198a5b0; }
    c->x[1] = (uint64_t)(0ull | 0ull);
    goto L_198a618;
L_198a5b0:;
    c->x[0] = (uint32_t)(0x138u);
    c->x[30] = 0x198a5b8ull; f_183e548(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x202a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x198a5c8ull; f_1943fd8(c);
    g_addi64(c, 0xa82a0u);
    g_addi64(c, 0x88281u);
    c->x[30] = 0x198a5d4ull; f_1943fd8(c);
    g_ld32_u(c, 0x11288u);
    g_st32_u(c, 0x132a8u);
    g_st64_u(c, 0xab9u);
    g_stp64_d(c, 0x157ffu);
    g_st64_u(c, 0x315u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x2a1u);
    if (c->x[8] == 0) { goto L_198a600; }
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x301u);
L_198a600:;
    g_ld64_u(c, 0x660u);
    c->x[30] = 0x198a608ull; f_1030558(c);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x1108u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0xa68u);
L_198a618:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_198a634(Cpu *c) {
    FN_ENTER(0x198a634ull);
L_198a634:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x297u);
    g_mov64(c, 0x35u);
    g_ldst_s(c, 0x8def8u);
    if (c->x[24] == 0) { goto L_198a6e4; }
    g_mov64(c, 0x2f3u);
L_198a660:;
    g_addi64(c, 0x20300u);
    c->x[30] = 0x198a668ull; f_1943f2c(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x198a674ull; f_1943f2c(c);
    g_addsub_rs(c, 0x182dfu);
    if (COND_GE(c)) { goto L_198a688; }
    g_ld64_u(c, 0x718u);
    if (c->x[24] != 0) { __asm__ volatile("" ::: "memory"); goto L_198a660; }
    goto L_198a694;
L_198a688:;
    g_mov64(c, 0x313u);
    g_ld64_u(c, 0x318u);
    if (c->x[24] != 0) { __asm__ volatile("" ::: "memory"); goto L_198a660; }
L_198a694:;
    g_addsub_rs(c, 0x1de7fu);
    if (COND_EQ(c)) { goto L_198a6e4; }
    g_mov64(c, 0x2a0u);
    g_addi64(c, 0x20276u);
    c->x[30] = 0x198a6a8ull; f_1943f2c(c);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x198a6b4ull; f_1943f2c(c);
    g_mov64(c, 0x8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_LT(c)) { goto L_198a758; }
    g_addsub_rs(c, 0x1de7fu);
    if (COND_EQ(c)) { goto L_198a758; }
    g_ld64_u(c, 0x669u);
    if (c->x[9] == 0) { goto L_198a6ec; }
L_198a6d4:;
    g_mov64(c, 0x128u);
    g_ld64_u(c, 0x109u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_198a6d4; }
    goto L_198a718;
L_198a6e4:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    goto L_198a758;
L_198a6ec:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd28u);
    g_ld64_u(c, 0x10au);
    g_addsub_rs(c, 0x1cd5fu);
    if (COND_EQ(c)) { goto L_198a718; }
L_198a700:;
    g_ld64_u(c, 0x12au);
    g_mov64(c, 0x149u);
    g_ldst_s(c, 0x10dd28u);
    g_ld64_u(c, 0x10bu);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_198a700; }
L_198a718:;
    g_ld64_u(c, 0x289u);
    g_addsub_rs(c, 0x1cd3fu);
    if (COND_NE(c)) { goto L_198a728; }
    g_st64_u(c, 0x288u);
L_198a728:;
    g_ldp64_d(c, 0x35100u);
    g_addi64(c, 0x1508u);
    g_mov64(c, 0x261u);
    g_st64_u(c, 0xa88u);
    c->x[30] = 0x198a73cull; f_119c028(c);
    g_addi64(c, 0xa8260u);
    c->x[30] = 0x198a744ull; f_194429c(c);
    g_addi64(c, 0x20260u);
    c->x[30] = 0x198a74cull; f_194429c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x198a754ull; f_183e58c(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
L_198a758:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_198a76c(Cpu *c) {
    FN_ENTER(0x198a76cull);
L_198a76c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fe870u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0xe68u);
    if (c->x[8] == 0) { goto L_198a854; }
    c->x[21] = (uint32_t)(0u | 0x1u);
L_198a79c:;
    g_ld64_u(c, 0xa74u);
    g_ldp64_d(c, 0x15149u);
    g_st64_u(c, 0x52au);
    g_ld64_u(c, 0x68au);
    g_addi64(c, 0x1508u);
    g_st64_u(c, 0x149u);
    g_st64_u(c, 0xe68u);
    g_ld64_u(c, 0xa80u);
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_198a7e4; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_198a7e8; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_198a7ec;
L_198a7e4:;
    c->excl_addr = ~0ull;
L_198a7e8:;
    c->x[11] = (uint32_t)(0u | 0u);
L_198a7ec:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_198a820; }
L_198a7f0:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_198a810; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_198a814; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_198a818;
L_198a810:;
    c->excl_addr = ~0ull;
L_198a814:;
    c->x[12] = (uint32_t)(0u | 0u);
L_198a818:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_198a7f0; }
L_198a820:;
    if ((uint32_t)c->x[9] != 0) { goto L_198a83c; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_198a83c; }
    g_ld64_u(c, 0x8u);
    g_st8_u(c, 0x3015u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x198a83cu);
L_198a83c:;
    g_addi64(c, 0x18280u);
    c->x[30] = 0x198a844ull; f_194429c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x198a84cull; f_183e58c(c);
    g_ld64_u(c, 0xe68u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_198a79c; }
L_198a854:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_183c718(c));
}
void f_198a868(Cpu *c) {
    FN_ENTER(0x198a868ull);
L_198a868:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fe870u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0xe68u);
    if (c->x[8] == 0) { goto L_198a950; }
    c->x[21] = (uint32_t)(0u | 0x1u);
L_198a898:;
    g_ld64_u(c, 0xa74u);
    g_ldp64_d(c, 0x15149u);
    g_st64_u(c, 0x52au);
    g_ld64_u(c, 0x68au);
    g_addi64(c, 0x1508u);
    g_st64_u(c, 0x149u);
    g_st64_u(c, 0xe68u);
    g_ld64_u(c, 0xa80u);
    g_addi64(c, 0x8008u);
    c->x[11] = (uint64_t)(lda32(c, c->x[8]));
    c->x[10] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_198a8e0; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { goto L_198a8e4; }
    c->x[11] = (uint32_t)(0u | 0x1u);
    goto L_198a8e8;
L_198a8e0:;
    c->excl_addr = ~0ull;
L_198a8e4:;
    c->x[11] = (uint32_t)(0u | 0u);
L_198a8e8:;
    if (((c->x[11] >> 0) & 1) != 0) { goto L_198a91c; }
L_198a8ec:;
    c->x[11] = (uint64_t)(ldx32(c, c->x[8]));
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_198a90c; }
    { uint32_t st = stx32(c, c->x[8], c->x[9]); c->x[10] = (uint32_t)(st); }
    if ((uint32_t)c->x[10] != 0) { goto L_198a910; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    goto L_198a914;
L_198a90c:;
    c->excl_addr = ~0ull;
L_198a910:;
    c->x[12] = (uint32_t)(0u | 0u);
L_198a914:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_198a8ec; }
L_198a91c:;
    if ((uint32_t)c->x[9] != 0) { goto L_198a938; }
    g_ld8_u(c, 0x3008u);
    if ((uint32_t)c->x[8] != 0) { goto L_198a938; }
    g_ld64_u(c, 0x8u);
    g_st8_u(c, 0x3015u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x198a938u);
L_198a938:;
    g_addi64(c, 0x18280u);
    c->x[30] = 0x198a940ull; f_194429c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x198a948ull; f_183e58c(c);
    g_ld64_u(c, 0xe68u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_198a898; }
L_198a950:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_183c718(c));
}
void f_198a964(Cpu *c) {
    FN_ENTER(0x198a964ull);
L_198a964:;
    TAIL_CALL(f_183c718(c));
}
void f_198a968(Cpu *c) {
    FN_ENTER(0x198a968ull);
L_198a968:;
    TAIL_CALL(f_183c718(c));
}
void f_198a96c(Cpu *c) {
    FN_ENTER(0x198a96cull);
L_198a96c:;
    g_ld64_r(c, 8, 0x25fe6c0u);
    g_ld64_u(c, 0x40au);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0xc08u);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_EQ(c)) { goto L_198a9e0; }
    g_ld64_u(c, 0x1009u);
L_198a990:;
    g_ldp64_d(c, 0x5298bu);
    if (c->x[12] == 0) { goto L_198a99c; }
    g_st64_u(c, 0x98bu);
L_198a99c:;
    g_st64_u(c, 0xd5fu);
    if (c->x[11] == 0) { goto L_198a9a8; }
    g_st64_u(c, 0xd6cu);
L_198a9a8:;
    g_st64_u(c, 0x95fu);
    g_ld64_u(c, 0x40du);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_NE(c)) { goto L_198a9bc; }
    g_st64_u(c, 0x40bu);
L_198a9bc:;
    g_ld64_u(c, 0x80du);
    g_addsub_rs(c, 0x1a9bfu);
    if (COND_NE(c)) { goto L_198a9cc; }
    g_st64_u(c, 0x80cu);
L_198a9cc:;
    g_addsub_rs(c, 0x1a17fu);
    g_addi64(c, 0x1529u);
    g_mov64(c, 0x16au);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_198a990; }
    g_st64_u(c, 0x1009u);
L_198a9e0:;
    TAIL_CALL(f_183c718(c));
}
void f_198a9e4(Cpu *c) {
    FN_ENTER(0x198a9e4ull);
L_198a9e4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8274u);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0x268u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x198aa08ull; f_18415f8(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x198aa10ull; f_18415f8(c);
    g_addi64(c, 0xb8260u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_stp64_d(c, 0xb4fffu);
    g_st32_u(c, 0x5a7fu);
    g_stp64_d(c, 0xf4fffu);
    g_st64_u(c, 0x527fu);
    g_st16_u(c, 0x1527fu);
    g_st64_u(c, 0x5a7fu);
    g_stp64_d(c, 0x134fffu);
    g_stp64_d(c, 0x194fffu);
    g_stp64_d(c, 0x1d4fffu);
    g_stp64_d(c, 0x214fffu);
    g_stp64_d(c, 0x254fffu);
    c->x[30] = 0x198aa4cull; f_183d37c(c);
    g_ld64_r(c, 8, 0x25fbf08u);
    g_addi64(c, 0x10108u);
    c->x[1] = (uint32_t)(0u | 0x400u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x5e68u);
    c->x[30] = 0x198aa68ull; f_184207c(c);
    c->x[30] = 0x198aa6cull; f_198e26c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_198aa84; }
    c->x[0] = (uint64_t)(0x25fe000ull);
    c->x[1] = (uint64_t)(0x25fe000ull);
    g_ld64_u(c, 0x45000u);
    g_ld64_u(c, 0x45421u);
    c->x[30] = 0x198aa84ull; f_198e250(c);
L_198aa84:;
    g_ld64_u(c, 0x3a69u);
    g_ld64_u(c, 0x3268u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_is(c, 0xaa6d3fu);
    if (COND_HI(c)) { goto L_198aaec; }
    g_ld64_u(c, 0x3669u);
    c->x[0] = (uint32_t)(0x554u);
    c->x[20] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[30] = 0x198aaa8ull; f_183e548(c);
    g_mov64(c, 0x8u);
    g_ldp64_d(c, 0x194d60u);
    c->x[9] = (uint64_t)(c->x[8] + c->x[20]);
    g_addi64(c, 0x554108u);
    g_mov64(c, 0x12au);
    g_addsub_rs(c, 0x1817fu);
    if (COND_EQ(c)) { goto L_198aadc; }
L_198aac4:;
    g_ldst_s(c, 0x1ffd16cu);
    g_ldst_s(c, 0x1ff014cu);
    g_addi64(c, 0x154au);
    g_addsub_rs(c, 0x1ac1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_198aac4; }
    g_ld64_u(c, 0x3260u);
L_198aadc:;
    g_stp64_d(c, 0x194d2au);
    g_st64_u(c, 0x3a68u);
    if (c->x[0] == 0) { goto L_198aaec; }
    c->x[30] = 0x198aaecull; f_183e58c(c);
L_198aaec:;
    g_ld64_u(c, 0x4669u);
    g_ld64_u(c, 0x3e68u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_is(c, 0x154ed3fu);
    if (COND_HI(c)) { goto L_198ab54; }
    g_ld64_u(c, 0x4269u);
    c->x[0] = (uint32_t)(0xaa8u);
    c->x[20] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[30] = 0x198ab10ull; f_183e548(c);
    g_mov64(c, 0x8u);
    g_ldp64_d(c, 0x1f4d60u);
    c->x[9] = (uint64_t)(c->x[8] + c->x[20]);
    g_addi64(c, 0xaa8108u);
    g_mov64(c, 0x12au);
    g_addsub_rs(c, 0x1817fu);
    if (COND_EQ(c)) { goto L_198ab44; }
L_198ab2c:;
    g_ldst_s(c, 0x1ffd16cu);
    g_ldst_s(c, 0x1ff014cu);
    g_addi64(c, 0x154au);
    g_addsub_rs(c, 0x1ac1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_198ab2c; }
    g_ld64_u(c, 0x3e60u);
L_198ab44:;
    g_stp64_d(c, 0x1f4d2au);
    g_st64_u(c, 0x4668u);
    if (c->x[0] == 0) { goto L_198ab54; }
    c->x[30] = 0x198ab54ull; f_183e58c(c);
L_198ab54:;
    g_ld64_u(c, 0x5269u);
    g_ld64_u(c, 0x4a68u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_is(c, 0x154ed3fu);
    if (COND_HI(c)) { goto L_198abc4; }
    g_ld64_u(c, 0x4e69u);
    c->x[0] = (uint32_t)(0xaa8u);
    c->x[20] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[30] = 0x198ab78ull; f_183e548(c);
    g_mov64(c, 0x8u);
    g_ldp64_d(c, 0x254d60u);
    c->x[9] = (uint64_t)(c->x[8] + c->x[20]);
    g_addi64(c, 0xaa8108u);
    g_mov64(c, 0x12au);
    g_addsub_rs(c, 0x1817fu);
    if (COND_EQ(c)) { goto L_198abac; }
L_198ab94:;
    g_ldst_s(c, 0x1ffd16cu);
    g_ldst_s(c, 0x1ff014cu);
    g_addi64(c, 0x154au);
    g_addsub_rs(c, 0x1ac1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_198ab94; }
    g_ld64_u(c, 0x4a60u);
L_198abac:;
    g_stp64_d(c, 0x254d2au);
    g_st64_u(c, 0x5268u);
    if (c->x[0] == 0) { goto L_198abc4; }
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_183e58c(c));
L_198abc4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_198abd0(Cpu *c) {
    FN_ENTER(0x198abd0ull);
L_198abd0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x198abe4ull; f_198ac58(c);
    g_addi64(c, 0xb8260u);
    c->x[30] = 0x198abecull; f_183e528(c);
    g_ld64_u(c, 0x4a60u);
    if (c->x[0] == 0) { goto L_198ac08; }
    g_ld64_u(c, 0x4e68u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_198ac04; }
    g_st64_u(c, 0x4e60u);
L_198ac04:;
    c->x[30] = 0x198ac08ull; f_183e58c(c);
L_198ac08:;
    g_ld64_u(c, 0x3e60u);
    if (c->x[0] == 0) { goto L_198ac24; }
    g_ld64_u(c, 0x4268u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_198ac20; }
    g_st64_u(c, 0x4260u);
L_198ac20:;
    c->x[30] = 0x198ac24ull; f_183e58c(c);
L_198ac24:;
    g_ld64_u(c, 0x3260u);
    if (c->x[0] == 0) { goto L_198ac40; }
    g_ld64_u(c, 0x3668u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_198ac3c; }
    g_st64_u(c, 0x3660u);
L_198ac3c:;
    c->x[30] = 0x198ac40ull; f_183e58c(c);
L_198ac40:;
    g_addi64(c, 0x18260u);
    c->x[30] = 0x198ac48ull; f_18418cc(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x8260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18418cc(c));
}
void f_198ac58(Cpu *c) {
    FN_ENTER(0x198ac58ull);
L_198ac58:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x5a60u);
    if (c->x[0] == 0) { goto L_198ac90; }
    c->x[1] = (uint32_t)(0xffffffffu);
    c->x[30] = 0x198ac78ull; f_183faec(c);
    g_ld64_u(c, 0x5a60u);
    if (c->x[0] == 0) { goto L_198ac8c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x198ac8cu);
L_198ac8c:;
    g_st64_u(c, 0x5a7fu);
L_198ac90:;
    g_ld64_u(c, 0x1a74u);
    if (c->x[20] == 0) { goto L_198acac; }
    g_addi64(c, 0x8280u);
    c->x[30] = 0x198aca0ull; f_18418cc(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x198aca8ull; f_183c718(c);
    g_st64_u(c, 0x1a7fu);
L_198acac:;
    g_ld64_u(c, 0x1e60u);
    if (c->x[0] == 0) { goto L_198acbc; }
    c->x[30] = 0x198acb8ull; f_198d170(c);
    g_st64_u(c, 0x1e7fu);
L_198acbc:;
    g_ld64_u(c, 0x1674u);
    if (c->x[20] == 0) { goto L_198acd8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x198acccull; f_198cb18(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x198acd4ull; f_183c718(c);
    g_st64_u(c, 0x167fu);
L_198acd8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_198ace4(Cpu *c) {
    FN_ENTER(0x198ace4ull);
L_198ace4:;
    g_mov64(c, 0x48u);
    g_mov64(c, 0x29u);
    g_mov64(c, 0xau);
    g_mov64(c, 0x80u);
    g_mov64(c, 0x141u);
    g_mov64(c, 0x122u);
    g_mov64(c, 0x103u);
    TAIL_CALL(f_198ad04(c));
}
void f_198ad04(Cpu *c) {
    FN_ENTER(0x198ad04ull);
L_198ad04:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0xb8de68u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x198ad38u);
    g_st64_u(c, 0x7ffu);
    g_ldst_s(c, 0x1701e68u);
    g_ld64_u(c, 0x2109u);
    if (c->x[9] == 0) { goto L_198ad7c; }
    g_addsub_rs(c, 0x1d53fu);
    g_addi64(c, 0x10117u);
    g_csel(c, 0x9d535u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c1u);
    g_st64_u(c, 0x7f5u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x198ad68ull; f_1840c40(c);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x198ad74ull; f_1840cc0(c);
L_198ad74:;
    if (c->x[21] != 0) { goto L_198adbc; }
    goto L_198ada4;
L_198ad7c:;
    g_ld64_u(c, 0x100u);
    g_addi64(c, 0x83e3u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x198ad90ull; f_1995268(c);
    g_addsub_is(c, 0xa281fu);
    if (COND_EQ(c)) { goto L_198adac; }
    if ((uint32_t)c->x[0] != 0) { goto L_198ada4; }
    g_ld64_u(c, 0x7f5u);
    __asm__ volatile("" ::: "memory"); goto L_198ad74;
L_198ada4:;
    c->x[1] = (uint32_t)(0xfffffe70u);
    goto L_198adb0;
L_198adac:;
    c->x[1] = (uint32_t)(0xfffffe6fu);
L_198adb0:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x198adb8ull; f_198e134(c);
    c->x[21] = (uint64_t)(0xffffffffffffffffull);
L_198adbc:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x198adccu);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_198ade4(Cpu *c) {
    FN_ENTER(0x198ade4ull);
L_198ade4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x293u);
    g_mov64(c, 0x35u);
    g_ldst_s(c, 0xb8de68u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x198ae10u);
    g_ld8_u(c, 0x6a8u);
    if (((c->x[8] >> 3) & 1) != 0) { goto L_198ae58; }
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x90dc08u);
    g_ld64_u(c, 0x409u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_198ae68; }
    g_ld64_u(c, 0x5289u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_ld64_u(c, 0xaa8u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CC(c)) { goto L_198ae68; }
    g_ld64_u(c, 0x6a1u);
    c->x[2] = (uint64_t)(c->x[1] + c->x[8]);
    c->x[30] = 0x198ae4cull; f_198ae84(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2a688u);
    goto L_198ae68;
L_198ae58:;
    g_addsub_is(c, 0x1491fu);
    if (COND_NE(c)) { goto L_198ae68; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2a288u);
L_198ae68:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd01u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 1));
}
void f_198ae84(Cpu *c) {
    FN_ENTER(0x198ae84ull);
L_198ae84:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x276u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    c->x[24] = (uint64_t)(c->x[20] - c->x[21]);
    c->x[9] = (uint64_t)(c->x[8] - c->x[22]);
    g_addsub_rs(c, 0x1a71fu);
    if (COND_LS(c)) { goto L_198aef8; }
    if (c->x[22] == 0) { goto L_198aeec; }
    g_ld64_u(c, 0x668u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_EQ(c)) { goto L_198aed8; }
    g_st64_u(c, 0x676u);
L_198aed8:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x198aee0ull; f_183e58c(c);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
L_198aeec:;
    if (((c->x[24] >> 63) & 1) != 0) { goto L_198af70; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_198af80;
L_198aef8:;
    g_ld64_u(c, 0x668u);
    c->x[27] = (uint64_t)(c->x[8] - c->x[22]);
    c->x[25] = (uint64_t)(c->x[21] + c->x[27]);
    g_addsub_rs(c, 0x1ef1fu);
    g_csel(c, 0xc533au);
    c->x[23] = (uint64_t)(c->x[26] - c->x[21]);
    if (c->x[23] == 0) { goto L_198af24; }
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2e2u);
    hle_memmove(c);
L_198af24:;
    g_addsub_rs(c, 0x1ef1fu);
    if (COND_LS(c)) { goto L_198af58; }
    g_addsub_rs(c, 0x1d35fu);
    if (COND_EQ(c)) { goto L_198aff8; }
    g_ld64_u(c, 0x668u);
L_198af38:;
    g_ldst_s(c, 0x15329u);
    g_st8_u(c, 0x109u);
    g_ld64_u(c, 0x668u);
    g_addsub_rs(c, 0x1e69fu);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x668u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_198af38; }
    goto L_198aff8;
L_198af58:;
    g_ld64_u(c, 0x669u);
    c->x[8] = (uint64_t)(c->x[22] + c->x[23]);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_198aff8; }
    g_st64_u(c, 0x668u);
    goto L_198aff8;
L_198af70:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x198af78ull; f_1993648(c);
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x269u);
L_198af80:;
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    c->x[9] = (uint64_t)(0ull | 0x3ffffffffffffffeull);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_HI(c)) { goto L_198afbc; }
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0xf1fu);
    g_csel(c, 0x25ffe8u);
    g_addsub_rs(c, 0x1e13fu);
    g_csel(c, 0x96136u);
    if (COND_CS(c)) { goto L_198afc0; }
    if (((c->x[8] >> 0) & 1) != 0) { goto L_198afc0; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x198afb4ull; f_1993648(c);
    g_mov64(c, 0x316u);
    goto L_198afc0;
L_198afbc:;
    c->x[22] = (uint64_t)(0ull | 0x7fffffffffffffffull);
L_198afc0:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x198afc8ull; f_183e548(c);
    c->x[8] = (uint64_t)(c->x[0] + c->x[22]);
    g_stp64_d(c, 0x14c00u);
    g_st64_u(c, 0xa68u);
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_EQ(c)) { goto L_198aff8; }
L_198afdc:;
    g_ldst_s(c, 0x152a8u);
    g_st8_u(c, 0x8u);
    g_ld64_u(c, 0x668u);
    g_addsub_rs(c, 0x1d69fu);
    g_addi64(c, 0x1100u);
    g_st64_u(c, 0x660u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_198afdc; }
L_198aff8:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    return;
}
void f_198b014(Cpu *c) {
    FN_ENTER(0x198b014ull);
L_198b014:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x49u);
    g_mov64(c, 0x2au);
    g_mov64(c, 0xbu);
    g_mov64(c, 0x80u);
    g_mov64(c, 0x161u);
    g_mov64(c, 0x142u);
    g_mov64(c, 0x123u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(f_198b03c(c));
}
void f_198b03c(Cpu *c) {
    FN_ENTER(0x198b03cull);
L_198b03c:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x2b3u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_ldst_s(c, 0xb8de68u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x58u);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x198b07cu);
    g_mov64(c, 0x2b7u);
    g_ldst_s(c, 0x78dee8u);
    g_ldp64_d(c, 0x35d21u);
    c->x[10] = (uint64_t)(c->x[1] + c->x[22]);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_HI(c)) { goto L_198b12c; }
    if (((c->x[25] >> 0) & 1) != 0) { goto L_198b0f4; }
    g_st64_u(c, 0x7ffu);
    g_addsub_rs(c, 0x1851fu);
    if (COND_EQ(c)) { goto L_198b108; }
    c->x[3] = (uint64_t)(c->x[24] + c->x[22]);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x302u);
    c->x[25] = (uint64_t)(c->x[1] - c->x[8]);
    c->x[30] = 0x198b0c0ull; f_186c0c0(c);
    g_ld64_u(c, 0x16a8u);
    g_ldp64_d(c, 0x1f5521u);
    g_ld64_u(c, 0x100u);
    c->x[2] = (uint64_t)(c->x[9] - c->x[1]);
    g_addi64(c, 0x83e3u);
    c->x[30] = 0x198b0d8ull; f_1995278(c);
    if ((uint32_t)c->x[0] == 0) { goto L_198b168; }
    g_ldp64_d(c, 0x1f5528u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[25]);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_198b124; }
    g_st64_u(c, 0x42a8u);
    goto L_198b124;
L_198b0f4:;
    c->x[3] = (uint64_t)(c->x[24] + c->x[22]);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x302u);
    c->x[30] = 0x198b104ull; f_186c0c0(c);
    goto L_198b13c;
L_198b108:;
    g_ld64_u(c, 0x16a8u);
    g_ld64_u(c, 0x100u);
    g_addi64(c, 0x83e3u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x198b120ull; f_1995278(c);
    if ((uint32_t)c->x[0] == 0) { goto L_198b1b8; }
L_198b124:;
    g_addsub_is(c, 0xa281fu);
    if (COND_EQ(c)) { goto L_198b208; }
L_198b12c:;
    c->x[1] = (uint32_t)(0xfffffe70u);
L_198b130:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x198b138ull; f_198e134(c);
    c->x[22] = (uint64_t)(0xffffffffffffffffull);
L_198b13c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x198b14cu);
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_198b168:;
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0x2f6u);
    g_addsub_rs(c, 0x1e51fu);
    if (COND_LS(c)) { goto L_198b1c0; }
    if (c->x[8] == 0) { goto L_198b1ac; }
    c->x[1] = (uint64_t)(c->x[22] + c->x[8]);
    g_ld64_u(c, 0x42a8u);
    c->x[20] = (uint64_t)(c->x[8] - c->x[1]);
    if (c->x[20] == 0) { goto L_198b19c; }
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x282u);
    hle_memmove(c);
    g_ld64_u(c, 0x42a8u);
L_198b19c:;
    c->x[9] = (uint64_t)(c->x[22] + c->x[20]);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_198b1ac; }
    g_st64_u(c, 0x42a9u);
L_198b1ac:;
    g_ld64_u(c, 0x7e8u);
    c->x[22] = (uint64_t)(c->x[8] - c->x[25]);
    __asm__ volatile("" ::: "memory"); goto L_198b13c;
L_198b1b8:;
    g_ld64_u(c, 0x7f6u);
    __asm__ volatile("" ::: "memory"); goto L_198b13c;
L_198b1c0:;
    g_ld64_u(c, 0x42a9u);
    c->x[10] = (uint64_t)(c->x[22] + c->x[25]);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_EQ(c)) { goto L_198b1d8; }
    g_mov64(c, 0x149u);
    g_st64_u(c, 0x42aau);
L_198b1d8:;
    if (c->x[8] == 0) { goto L_198b208; }
    c->x[1] = (uint64_t)(c->x[22] + c->x[8]);
    c->x[23] = (uint64_t)(c->x[9] - c->x[1]);
    if (c->x[23] == 0) { goto L_198b1f8; }
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e2u);
    hle_memmove(c);
    g_ld64_u(c, 0x42a9u);
L_198b1f8:;
    c->x[8] = (uint64_t)(c->x[22] + c->x[23]);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_198b208; }
    g_st64_u(c, 0x42a8u);
L_198b208:;
    c->x[1] = (uint32_t)(0xfffffe6fu);
    __asm__ volatile("" ::: "memory"); goto L_198b130;
}
void f_198b210(Cpu *c) {
    FN_ENTER(0x198b210ull);
L_198b210:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    if (c->x[19] == 0) { goto L_198b23c; }
L_198b228:;
    c->x[0] = (uint32_t)(0u | 0xffu);
    c->x[30] = 0x198b230ull; f_1840018(c);
    g_addi64(c, 0x1673u);
    g_ldst_s(c, 0x14280u);
    if (c->x[19] != 0) { __asm__ volatile("" ::: "memory"); goto L_198b228; }
L_198b23c:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_198b24c(Cpu *c) {
    FN_ENTER(0x198b24cull);
L_198b24c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_ldst_s(c, 0xb8de68u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x198b26cu);
    g_ldp64_d(c, 0xf74d28u);
    g_addsub_rs(c, 0x1a51fu);
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x260u);
    g_csel(c, 0x20fff4u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x198b288u);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_198b298(Cpu *c) {
    FN_ENTER(0x198b298ull);
L_198b298:;
    g_addi64(c, 0xf07ffu);
    g_stp64_d(c, 0x2d7ef8u);
    g_stp64_d(c, 0x317eb6u);
    g_stp64_d(c, 0x357e74u);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x293u);
    g_mov64(c, 0x97u);
    g_ldst_s(c, 0xb8de68u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x38u);
    rt_blr(c, 8, 0x198b2d8u);
    g_ld32_u(c, 0x288u);
    g_addsub_is(c, 0x691fu);
    if (COND_NE(c)) { goto L_198b324; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x198b2ecull; f_198ac58(c);
    c->x[1] = 0x1cfb032ull;
    g_mov64(c, 0x300u);
    c->x[30] = 0x198b2fcull; f_184225c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_198b32c; }
    c->x[1] = 0x1cfb038ull;
    g_mov64(c, 0x300u);
    c->x[30] = 0x198b310ull; f_184225c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_198b32c; }
    g_ld64_u(c, 0x701u);
    g_addi64(c, 0x8280u);
    c->x[30] = 0x198b320ull; f_184213c(c);
    goto L_198b3cc;
L_198b324:;
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_198b538;
L_198b32c:;
    g_addi64(c, 0x203e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x198b338ull; f_194ee5c(c);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x198b340ull; f_194f518(c);
    g_ld64_u(c, 0x400u);
    c->x[1] = 0x1cf0e33ull;
    c->x[30] = 0x198b350ull; f_184195c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_198b360; }
    c->x[1] = 0x1cf0e28ull;
    goto L_198b384;
L_198b360:;
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x198b368ull; f_194f518(c);
    g_ld64_u(c, 0x400u);
    c->x[1] = 0x1cf0e36ull;
    c->x[30] = 0x198b378ull; f_184195c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_198b3a0; }
    c->x[1] = 0x1cf0e2dull;
L_198b384:;
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x198b38cull; f_18416c0(c);
    g_addi64(c, 0x203e0u);
    g_addi64(c, 0x103e1u);
    c->x[30] = 0x198b398ull; f_194f530(c);
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x198b3a0ull; f_18418cc(c);
L_198b3a0:;
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x203e0u);
    g_addi64(c, 0x8298u);
    c->x[30] = 0x198b3b0ull; f_194f318(c);
    g_ld64_u(c, 0x7e1u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x198b3bcull; f_184213c(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x198b3c4ull; f_18418cc(c);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x198b3ccull; f_194f2c0(c);
L_198b3cc:;
    g_addi64(c, 0x18280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x198b3d8ull; f_183fdec(c);
    c->x[0] = (uint32_t)(0xc8u);
    c->x[30] = 0x198b3e0ull; f_183c6d4(c);
    g_mov64(c, 0x18u);
    if (c->x[24] == 0) { goto L_198b434; }
    c->x[1] = (uint32_t)(0u | 0x1000u);
    g_mov64(c, 0x300u);
    c->x[30] = 0x198b3f4ull; f_198ca2c(c);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2e1u);
    g_st64_u(c, 0x1698u);
    c->x[30] = 0x198b404ull; f_198b564(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_198b440; }
    g_addi64(c, 0x38280u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x282u);
    g_stp64_d(c, 0x157fffu);
    g_stp64_d(c, 0x117fffu);
    g_stp64_d(c, 0xd7fffu);
    g_stp64_d(c, 0x97fffu);
    c->x[30] = 0x198b428ull; f_198d144(c);
    if ((uint32_t)c->x[0] == 0) { goto L_198b448; }
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_198b538;
L_198b434:;
    c->x[21] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x169fu);
    goto L_198b538;
L_198b440:;
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_198b538;
L_198b448:;
    c->x[0] = (uint32_t)(0x420u);
    c->x[30] = 0x198b450ull; f_183c6d4(c);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_198b478; }
    g_addi64(c, 0x82e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x198b464ull; f_18417d0(c);
    g_addi64(c, 0x1c2e0u);
    c->x[2] = (uint32_t)(0u | 0x400u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x1affu);
    hle_memset(c);
L_198b478:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(0u | 0x60u);
    g_st64_u(c, 0x1a97u);
    g_st32_u(c, 0x5a95u);
    g_st32_u(c, 0x288u);
    c->x[30] = 0x198b490ull; f_183c6d4(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_198b4ec; }
    c->x[1] = 0x1cfb03full;
    g_addi64(c, 0x103e0u);
    c->x[30] = 0x198b4a8ull; f_18416c0(c);
    g_ld64_r(c, 8, 0x25fe1b0u);
    g_ld32_u(c, 0x102u);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x198b4c0ull; f_183f128(c);
    g_ld64_r(c, 8, 0x25fe8b0u);
    g_mov64(c, 0x296u);
    g_stp64_d(c, 0x1157ffu);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x103e0u);
    g_st64_u(c, 0x2abfu);
    g_st64_u(c, 0x2a8u);
    g_ldst_s(c, 0xb0ced5u);
    c->x[30] = 0x198b4e8ull; f_18418cc(c);
    goto L_198b4f4;
L_198b4ec:;
    g_mov64(c, 0x296u);
    g_ldst_s(c, 0xb0cedfu);
L_198b4f4:;
    g_ld64_r(c, 8, 0x25fe1c0u);
    g_ld32_u(c, 0x108u);
    c->x[9] = (uint32_t)(0u | 0x80000000u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_198b514; }
    g_ld64_u(c, 0x2c0u);
    goto L_198b51c;
L_198b514:;
    g_ld64_u(c, 0x2c0u);
    g_st32_u(c, 0x3c08u);
L_198b51c:;
    g_ld64_r(c, 8, 0x25fe8b8u);
    c->x[1] = (uint32_t)(0u | 0x8000u);
    g_stp64_d(c, 0x1103e8u);
    g_stp64_d(c, 0x1503f4u);
    c->x[30] = 0x198b534ull; f_183f6b4(c);
    c->x[21] = (uint32_t)(0u | 0x1u);
L_198b538:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x198b548u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ldp64_d(c, 0x397fddu);
    g_ldp64_d(c, 0x357e74u);
    g_ldp64_d(c, 0x317eb6u);
    g_ldp64_d(c, 0x2d7ef8u);
    g_addi64(c, 0xf03ffu);
    return;
}
void f_198b564(Cpu *c) {
    FN_ENTER(0x198b564ull);
L_198b564:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x198b58cull; f_1995288(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_198b774; }
    if (c->x[21] == 0) { goto L_198b704; }
    g_mov64(c, 0x2b6u);
    g_ldst_s(c, 0x485ac8u);
    g_mov64(c, 0x27bu);
    g_addi64(c, 0x82bau);
    g_mov64(c, 0x341u);
    g_ldst_s(c, 0x50cb68u);
    g_addi64(c, 0x8360u);
    c->x[30] = 0x198b5b8ull; f_183fdec(c);
    g_addi64(c, 0x182b9u);
    g_addi64(c, 0x18360u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x198b5c8ull; f_183fdec(c);
    g_addi64(c, 0x282b8u);
    g_addi64(c, 0x28360u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x198b5d8ull; f_183fdec(c);
    g_addi64(c, 0x382b7u);
    g_addi64(c, 0x38360u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x198b5e8ull; f_183fdec(c);
    g_addi64(c, 0x48360u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x198b5f4ull; f_183fdec(c);
    g_addsub_rs(c, 0x1d77fu);
    if (COND_EQ(c)) { goto L_198b608; }
    g_ldp64_d(c, 0x175441u);
    g_addi64(c, 0xa8260u);
    c->x[30] = 0x198b608ull; f_1856a98(c);
L_198b608:;
    g_ld32_u(c, 0x72a8u);
    g_st32_u(c, 0xc268u);
    g_ld8_u(c, 0x2a2u);
    c->x[1] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x198b620ull; f_1995298(c);
    g_ld8_u(c, 0x6a8u);
    c->x[2] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    c->x[1] = (uint32_t)(0x51u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x198b634ull; f_1995298(c);
    g_ld8_u(c, 0xaa2u);
    c->x[1] = (uint32_t)(0x29u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x198b644ull; f_1995298(c);
    g_ld8_u(c, 0xea2u);
    c->x[1] = (uint32_t)(0xacu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x198b654ull; f_1995298(c);
    g_mov64(c, 0x340u);
    c->x[30] = 0x198b65cull; f_184206c(c);
    if (c->x[0] == 0) { goto L_198b670; }
    g_ld64_u(c, 0xaa2u);
    c->x[1] = (uint32_t)(0x2729u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x198b670ull; f_1995298(c);
L_198b670:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x198b678ull; f_184206c(c);
    if (c->x[0] == 0) { goto L_198b68c; }
    g_ld64_u(c, 0x12a2u);
    c->x[1] = (uint32_t)(0x2767u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x198b68cull; f_1995298(c);
L_198b68c:;
    g_mov64(c, 0x300u);
    c->x[30] = 0x198b694ull; f_184206c(c);
    if (c->x[0] == 0) { goto L_198b6a8; }
    g_ld64_u(c, 0x1aa2u);
    c->x[1] = (uint32_t)(0x272au);
    g_mov64(c, 0x280u);
    c->x[30] = 0x198b6a8ull; f_1995298(c);
L_198b6a8:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x198b6b0ull; f_184206c(c);
    if (c->x[0] == 0) { goto L_198b6c4; }
    g_ld64_u(c, 0x22a2u);
    c->x[1] = (uint32_t)(0x2751u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x198b6c4ull; f_1995298(c);
L_198b6c4:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x198b6ccull; f_184206c(c);
    if (c->x[0] == 0) { goto L_198b6e0; }
    g_ld64_u(c, 0x2aa2u);
    c->x[1] = (uint32_t)(0x2771u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x198b6e0ull; f_1995298(c);
L_198b6e0:;
    g_ld64_r(c, 2, 0x25fe8c0u);
    c->x[1] = (uint32_t)(0x4e8cu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x198b6f4ull; f_1995298(c);
    c->x[1] = (uint32_t)(0x277du);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x198b704ull; f_1995298(c);
L_198b704:;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x198b718ull; f_1995298(c);
    c->x[1] = (uint32_t)(0x8du);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x198b728ull; f_1995298(c);
    c->x[1] = (uint32_t)(0x3du);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x198b738ull; f_1995298(c);
    c->x[1] = (uint32_t)(0x63u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x198b748ull; f_1995298(c);
    c->x[1] = (uint32_t)(0x27a5u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x198b758ull; f_1995298(c);
    g_ld64_r(c, 2, 0x25fe8c8u);
    c->x[1] = (uint32_t)(0x4eb4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x198b76cull; f_1995298(c);
    g_st64_u(c, 0x274u);
    goto L_198b778;
L_198b774:;
    c->x[21] = (uint32_t)(0u | 0u);
L_198b778:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    return;
}
void f_198b798(Cpu *c) {
    FN_ENTER(0x198b798ull);
L_198b798:;
    g_ldst_s(c, 0x1a0cffcu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_addi64(c, 0x1fffu);
    g_mov64(c, 0x13u);
    c->x[24] = (uint64_t)(0x1ce0000ull);
    c->x[26] = (uint32_t)(0u | 0u);
    c->x[20] = (uint32_t)(0x2712u);
    g_addi64(c, 0x8275u);
    c->x[22] = (uint32_t)(0x9bu);
    c->x[23] = (uint32_t)(0x3a98u);
    g_addi64(c, 0xaee318u);
L_198b7d8:;
    g_ld64_u(c, 0x1679u);
    g_ld64_u(c, 0x320u);
    g_ld64_u(c, 0xa62u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x198b7ecull; f_1995298(c);
    g_ld64_u(c, 0x320u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[30] = 0x198b7fcull; f_1995298(c);
    g_ld64_u(c, 0x320u);
    c->x[30] = 0x198b804ull; f_19952a8(c);
    if ((uint32_t)c->x[0] != 0) { goto L_198b888; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x198b810ull; f_198b8cc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_198b888; }
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x1000u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x1000u);
    g_addi64(c, 0x487a3u);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x1b80fbfu);
    c->x[30] = 0x198b83cull; f_198b9b8(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_198b89c; }
    g_ld64_u(c, 0x1a68u);
    g_addi64(c, 0x1c119u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x301u);
    hle_strcmp(c);
    if ((uint32_t)c->x[0] == 0) { goto L_198b888; }
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x198b864ull; f_184213c(c);
    g_ld64_u(c, 0x1a68u);
    g_addi64(c, 0x1c100u);
    c->x[2] = (uint32_t)(0u | 0x400u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x191fu);
    hle_memset(c);
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    g_addsub_is(c, 0xab5fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_198b7d8; }
L_198b888:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2a668u);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0x268u);
    goto L_198b8ac;
L_198b89c:;
    g_ldst_s(c, 0x1b81fa2u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x198b8acull; f_198bb64(c);
L_198b8ac:;
    g_addi64(c, 0x1bffu);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffcu);
    return;
}
void f_198b8cc(Cpu *c) {
    FN_ENTER(0x198b8ccull);
L_198b8cc:;
    g_stp64_d(c, 0xf1fefcu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_addi64(c, 0x4107ffu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0x400u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x1c80fbfu);
    g_addi64(c, 0x83f5u);
    hle_memset(c);
    g_ld64_u(c, 0x1a60u);
    g_addi64(c, 0x8263u);
    g_addi64(c, 0x18264u);
    g_addi64(c, 0x83e1u);
    c->x[2] = (uint32_t)(0u | 0x400u);
    c->x[30] = 0x198b918ull; f_198bc94(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_198b9a0; }
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x400u);
    c->x[30] = 0x198b930ull; f_19952b8(c);
    g_mov64(c, 0x14u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint32_t)(0u | 0xfffffff0u);
    goto L_198b948;
L_198b940:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x198b948ull; f_183de28(c);
L_198b948:;
    g_ld64_u(c, 0x1668u);
    g_ld64_u(c, 0x100u);
    c->x[1] = (uint64_t)(c->x[21] + c->x[22]);
    c->x[2] = (uint64_t)(c->x[20] - c->x[22]);
    g_addi64(c, 0x387a3u);
    c->x[30] = 0x198b960ull; f_1995278(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0xa291fu);
    if (COND_EQ(c)) { goto L_198b984; }
    c->x[0] = (uint32_t)(0u | 0u);
    if ((uint32_t)c->x[8] != 0) { goto L_198b9a0; }
    g_ldst_s(c, 0x1c81fa8u);
    c->x[22] = (uint64_t)(c->x[8] + c->x[22]);
    g_addsub_rs(c, 0x1d2dfu);
    if (COND_EQ(c)) { goto L_198b99c; }
L_198b984:;
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x10u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[23], 3) & 0x1fffffffu);
    g_addsub_is(c, 0x4e091fu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_198b940; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_198b9a0;
L_198b99c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_198b9a0:;
    g_addi64(c, 0x4103ffu);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fefcu);
    return;
}
void f_198b9b8(Cpu *c) {
    FN_ENTER(0x198b9b8ull);
L_198b9b8:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_addi64(c, 0x1fffu);
    g_addi64(c, 0x307ffu);
    c->x[20] = (uint64_t)(0x1cfb000ull);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x16u);
    c->x[24] = (uint32_t)(0u | 0u);
    c->x[25] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x587bau);
    g_addi64(c, 0x243fbu);
    g_stp64_d(c, 0x57c62u);
    c->x[28] = (uint32_t)(0u | 0x1000u);
    c->x[19] = (uint32_t)(0xdu);
    g_st64_u(c, 0x35fu);
    g_addi64(c, 0x15e294u);
    goto L_198ba1c;
L_198ba10:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x198ba18ull; f_183de28(c);
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x10u);
L_198ba1c:;
    g_ld64_u(c, 0x16c8u);
    g_ld64_u(c, 0x2109u);
    c->x[1] = (uint64_t)(c->x[27] + c->x[25]);
    c->x[2] = (uint64_t)(c->x[28] - c->x[25]);
    if (c->x[9] == 0) { goto L_198ba58; }
    g_addi64(c, 0x10117u);
    g_addsub_rs(c, 0x1893fu);
    g_csel(c, 0x98922u);
    g_mov64(c, 0x2e0u);
    g_st64_u(c, 0x342u);
    c->x[30] = 0x198ba48ull; f_1840c40(c);
    g_ld64_u(c, 0x341u);
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x198ba54ull; f_1840cc0(c);
    goto L_198ba78;
L_198ba58:;
    g_ld64_u(c, 0x100u);
    g_addi64(c, 0x587a3u);
    c->x[30] = 0x198ba64ull; f_1995268(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0xa291fu);
    if (COND_EQ(c)) { goto L_198bb00; }
    c->x[0] = (uint32_t)(0u | 0u);
    if ((uint32_t)c->x[8] != 0) { goto L_198bb10; }
L_198ba78:;
    g_ld64_u(c, 0x348u);
    if (c->x[8] == 0) { goto L_198bb0c; }
    c->x[25] = (uint64_t)(c->x[8] + c->x[25]);
    g_ldst_x(c, 0x18677fu);
    g_ld8_u(c, 0x93eau);
    if ((uint32_t)c->x[10] == 0) { goto L_198bb00; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x243e9u);
L_198ba98:;
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    if ((uint32_t)c->x[11] == 0) { goto L_198bae0; }
    c->x[12] = (uint32_t)(0u | 0x1u);
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[13] = (uint32_t)(0u | 0x4u);
L_198baac:;
    c->x[14] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    (void)(subs32(c, (uint32_t)c->x[14], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[11]))));
    if (COND_NE(c)) { goto L_198bad4; }
    g_addsub_is(c, 0x4dbfu);
    if (COND_CC(c)) { goto L_198bad4; }
    g_ldst_x(c, 0x1a328bu);
    g_addi64(c, 0x15adu);
    g_ldst_x(c, 0x1a312au);
    g_addi64(c, 0x118cu);
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_198baac; }
L_198bad4:;
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    (void)(subs32(c, (uint32_t)c->x[10], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[11]))));
    if (COND_EQ(c)) { goto L_198baf8; }
L_198bae0:;
    g_ldst_s(c, 0x1d12au);
    g_addi64(c, 0x1108u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_198bb00; }
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_198ba98; }
    goto L_198bb00;
L_198baf8:;
    c->x[8] = (uint64_t)(c->x[9] - c->x[27]);
    if (((c->x[8] >> 63) & 1) == 0) { goto L_198bb38; }
L_198bb00:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[24], 3) & 0x1fffffffu);
    g_addsub_is(c, 0x4e091fu);
    if (COND_LS(c)) { __asm__ volatile("" ::: "memory"); goto L_198ba10; }
L_198bb0c:;
    c->x[0] = (uint32_t)(0u | 0u);
L_198bb10:;
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_addi64(c, 0x1bffu);
    g_addi64(c, 0x303ffu);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
L_198bb38:;
    g_ld64_u(c, 0x1ad6u);
    g_addi64(c, 0x243e0u);
    c->x[1] = (uint32_t)(0u | 0x1000u);
    c->x[30] = 0x198bb48ull; f_19952b8(c);
    g_ldp64_d(c, 0x57ca4u);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x243e1u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a3u);
    c->x[30] = 0x198bb60ull; f_198bde0(c);
    __asm__ volatile("" ::: "memory"); goto L_198bb10;
}
void f_198bb64(Cpu *c) {
    FN_ENTER(0x198bb64ull);
L_198bb64:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x293u);
    g_mov64(c, 0x55u);
    g_ldst_s(c, 0xb8de68u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x36u);
    rt_blr(c, 8, 0x198bb98u);
    c->x[1] = 0x25e8698ull;
    g_addi64(c, 0x103e0u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    hle_memcpy(c);
    g_ldst_s(c, 0x1801e60u);
    g_addi64(c, 0x103e1u);
    c->x[30] = 0x198bbb8ull; f_198cfa8(c);
    g_ld64_r(c, 8, 0x25fbdc8u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_198bbd8; }
    g_addi64(c, 0x83e8u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x198bbd4ull; f_1843394(c);
    goto L_198bbe0;
L_198bbd8:;
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x198bbe0ull; f_1843528(c);
L_198bbe0:;
    c->x[9] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0x6e929u);
    g_st64_u(c, 0x128u);
    g_lds_u(c, 0x1805a89u);
    c->x[10] = (uint64_t)(c->x[9] + (c->x[9] << 2));
    if (((c->x[9] >> 31) & 1) != 0) { goto L_198bc08; }
    c->x[10] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[10]);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    goto L_198bc18;
L_198bc08:;
    c->x[10] = (uint64_t)(0ull - c->x[10]);
    c->x[10] = (uint64_t)(c->x[8] - c->x[10]);
    c->x[9] = (uint64_t)(0ull - c->x[9]);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
L_198bc18:;
    g_st64_u(c, 0x2a8au);
    g_st64_u(c, 0x2288u);
    if (c->x[21] == 0) { goto L_198bc38; }
    g_ld64_u(c, 0x1688u);
    g_addi64(c, 0x10100u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x198bc38ull; f_1840b7c(c);
L_198bc38:;
    g_ldp64_d(c, 0x195101u);
    g_st32_u(c, 0x29fu);
    g_addsub_rs(c, 0x1a03fu);
    if (COND_EQ(c)) { goto L_198bc70; }
    c->x[2] = (uint64_t)(c->x[8] - c->x[1]);
    g_addi64(c, 0x3e3u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x198bc5cull; f_198c73c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_198bc70; }
    g_ldp64_d(c, 0x195128u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_198bc70; }
    g_st64_u(c, 0x3688u);
L_198bc70:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x198bc80u);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_198bc94(Cpu *c) {
    FN_ENTER(0x198bc94ull);
L_198bc94:;
    g_ldst_s(c, 0x1b0cffcu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_addi64(c, 0x9607ffu);
    g_mov64(c, 0x95u);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x16u);
    g_addsub_is(c, 0x800e7fu);
    if (COND_CS(c)) { goto L_198bcd4; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_198bdc4;
L_198bcd4:;
    g_addi64(c, 0x5603e0u);
    c->x[2] = (uint32_t)(0u | 0x400u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_addi64(c, 0x1603e0u);
    c->x[2] = (uint32_t)(0u | 0x400u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_addi64(c, 0x603e0u);
    c->x[2] = (uint32_t)(0u | 0x100u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x603f8u);
    hle_memset(c);
    g_stp64_d(c, 0x37fffu);
    g_addi64(c, 0x83e0u);
    g_stp64_d(c, 0x77fffu);
    g_st64_u(c, 0x2fffu);
    g_stp64_d(c, 0xb7fffu);
    g_stp64_d(c, 0xf7fffu);
    g_stp64_d(c, 0x137fffu);
    g_ld64_u(c, 0x6e1u);
    c->x[30] = 0x198bd2cull; f_1856454(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_198bdc4; }
    g_ld64_u(c, 0x2fe3u);
    c->x[23] = 0x1ce657cull;
    g_addi64(c, 0x1603e0u);
    c->x[1] = (uint32_t)(0u | 0x400u);
    g_mov64(c, 0x2e2u);
    c->x[30] = 0x198bd54ull; f_1993d88(c);
    g_ld64_u(c, 0x2fe8u);
    g_ld64_u(c, 0x1fe3u);
    g_addi64(c, 0x603e0u);
    g_addi64(c, 0x1108u);
    c->x[1] = (uint64_t)(c->x[8] - c->x[3]);
    g_mov64(c, 0x2e2u);
    g_st8_u(c, 0x157fffu);
    c->x[30] = 0x198bd74ull; f_1993d88(c);
    g_ld64_u(c, 0x2fe8u);
    g_ld64_u(c, 0x1fe9u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
    g_ldst_x(c, 0x18231fu);
    g_ld64_u(c, 0xac5u);
    g_ld64_u(c, 0x6a6u);
    c->x[2] = 0x1cfb0c9ull;
    g_addi64(c, 0x5603e0u);
    c->x[1] = (uint32_t)(0u | 0x400u);
    g_addi64(c, 0x1603e3u);
    g_addi64(c, 0x603e4u);
    c->x[30] = 0x198bda8ull; f_1993d88(c);
    g_addi64(c, 0x5603e0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x198bdb8ull; f_1842ab4(c);
    c->x[8] = (uint64_t)(c->x[20] + c->x[19]);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x1ff011fu);
L_198bdc4:;
    g_addi64(c, 0x9603ffu);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ffcu);
    return;
}
void f_198bde0(Cpu *c) {
    FN_ENTER(0x198bde0ull);
L_198bde0:;
    g_addi64(c, 0x1407ffu);
    g_stp64_d(c, 0x397f7cu);
    g_stp64_d(c, 0x3d7f3au);
    g_stp64_d(c, 0x417ef8u);
    g_stp64_d(c, 0x457eb6u);
    g_stp64_d(c, 0x497e74u);
    g_stp64_d(c, 0x4d7fddu);
    g_addi64(c, 0x1303fdu);
    g_mov64(c, 0x17u);
    g_addi64(c, 0x1c2f9u);
    g_mov64(c, 0x58u);
    g_mov64(c, 0x33u);
    c->x[2] = (uint32_t)(0u | 0x400u);
    g_st32_u(c, 0x1affu);
    g_mov64(c, 0x320u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0xb5u);
    g_mov64(c, 0x96u);
    g_mov64(c, 0x74u);
    hle_memset(c);
    c->x[0] = (uint32_t)(0u | 0u);
    if (c->x[19] == 0) { goto L_198c328; }
    g_ld8_u(c, 0x26bu);
    if ((uint32_t)c->x[11] == 0) { goto L_198c324; }
    c->x[12] = (uint64_t)(0x1cfb000ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint32_t)(0xdu);
    g_mov64(c, 0x26au);
    g_addi64(c, 0x15e18cu);
    c->x[0] = (uint32_t)(0u | 0u);
L_198be58:;
    c->x[13] = (uint32_t)((uint32_t)c->x[11] & 0xffu);
    if ((uint32_t)c->x[13] == 0) { goto L_198bea0; }
    c->x[14] = (uint32_t)(0u | 0x1u);
    c->x[13] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[15] = (uint32_t)(0u | 0x4u);
L_198be6c:;
    c->x[16] = (uint32_t)((uint32_t)c->x[11] & 0xffu);
    (void)(subs32(c, (uint32_t)c->x[16], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[13]))));
    if (COND_NE(c)) { goto L_198be94; }
    g_addsub_is(c, 0x4dffu);
    if (COND_CC(c)) { goto L_198be94; }
    g_ldst_x(c, 0x1a398du);
    g_addi64(c, 0x15efu);
    g_ldst_x(c, 0x1a394bu);
    g_addi64(c, 0x11ceu);
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_198be6c; }
L_198be94:;
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0xffu);
    (void)(subs32(c, (uint32_t)c->x[11], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[13]))));
    if (COND_EQ(c)) { goto L_198beb8; }
L_198bea0:;
    g_ldst_s(c, 0x1d14bu);
    g_addi64(c, 0x1108u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_198c328; }
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_198be58; }
    goto L_198c328;
L_198beb8:;
    c->x[0] = (uint32_t)(0u | 0u);
    if (c->x[10] == 0) { goto L_198c328; }
    c->x[26] = (uint64_t)(c->x[10] - c->x[19]);
    if (((c->x[26] >> 63) & 1) != 0) { goto L_198c328; }
    c->x[1] = 0x1cfaf9eull;
    c->x[2] = (uint32_t)(0x5u);
    g_mov64(c, 0x260u);
    hle_strncmp(c);
    if ((uint32_t)c->x[0] != 0) { goto L_198c324; }
    c->x[1] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x198beecull; f_19950b8(c);
    if (c->x[0] == 0) { goto L_198bf04; }
    g_addi64(c, 0x1000u);
    c->x[30] = 0x198bef8ull; f_1993d08(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_st32_u(c, 0x1ae8u);
    goto L_198bf08;
L_198bf04:;
    g_ld32_u(c, 0x1ae8u);
L_198bf08:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x12du);
    g_addsub_is(c, 0xe93fu);
    if (COND_HI(c)) { goto L_198bfb8; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[9] & 31));
    c->x[10] = (uint32_t)(0xc3u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[10]);
    if ((uint32_t)c->x[9] == 0) { goto L_198bfb8; }
    c->x[1] = 0x1cfb163ull;
    g_mov64(c, 0x260u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x198bf3cull; f_198cc40(c);
    if (((c->x[0] >> 63) & 1) != 0) { goto L_198c324; }
    g_addi64(c, 0x9014u);
    g_mov64(c, 0x260u);
    hle_strlen(c);
    g_addsub_rs(c, 0x1029fu);
    if (COND_GE(c)) { goto L_198bf74; }
    c->x[20] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[20] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[20] & 0xffffffffull));
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
L_198bf5c:;
    g_ldst_x(c, 0x1a5269u);
    g_addsub_is(c, 0x4093fu);
    if (COND_NE(c)) { goto L_198bf74; }
    g_addi64(c, 0x1294u);
    g_addsub_rs(c, 0x1a29fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_198bf5c; }
L_198bf74:;
    c->x[19] = (uint64_t)(c->x[19] + (uint64_t)(int64_t)(int32_t)c->x[20]);
    c->x[1] = 0x1cfb16dull;
    g_mov64(c, 0x260u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x198bf8cull; f_198cc40(c);
    g_mov64(c, 0x14u);
    g_addsub_is(c, 0x7fee9fu);
    if (COND_HI(c)) { goto L_198c324; }
    g_mov64(c, 0x320u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x198bfa8ull; f_1993d18(c);
    c->x[8] = (uint64_t)(c->x[23] + c->x[20]);
    c->x[0] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x711fu);
    goto L_198c328;
L_198bfb8:;
    c->x[0] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0xca91fu);
    if (COND_NE(c)) { goto L_198c328; }
    c->x[1] = 0x1cfb16full;
    g_mov64(c, 0x260u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x198bfd8ull; f_198cc40(c);
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0u | 0u);
    if (((c->x[8] >> 63) & 1) != 0) { goto L_198c328; }
    g_addi64(c, 0x3359u);
    g_addsub_rs(c, 0x1e51fu);
    if (COND_GT(c)) { goto L_198c328; }
    c->x[1] = 0x1cfb182ull;
    g_mov64(c, 0x260u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x198c004ull; f_198cc40(c);
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0u | 0u);
    if (((c->x[8] >> 63) & 1) != 0) { goto L_198c328; }
    g_addsub_rs(c, 0x1e51fu);
    if (COND_GT(c)) { goto L_198c328; }
    c->x[1] = 0x1cfb196ull;
    g_mov64(c, 0x260u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x198c02cull; f_198cc40(c);
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0u | 0u);
    if (((c->x[8] >> 63) & 1) != 0) { goto L_198c328; }
    g_addsub_rs(c, 0x1e51fu);
    if (COND_GT(c)) { goto L_198c328; }
    g_mov64(c, 0x260u);
    g_addi64(c, 0x1511bu);
    hle_strlen(c);
    g_addsub_rs(c, 0x1037fu);
    if (COND_GE(c)) { goto L_198c074; }
    c->x[27] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[27] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[27] & 0xffffffffull));
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
L_198c05c:;
    g_ldst_x(c, 0x1a6e69u);
    g_addsub_is(c, 0x4093fu);
    if (COND_NE(c)) { goto L_198c074; }
    g_addi64(c, 0x137bu);
    g_addsub_rs(c, 0x1a37fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_198c05c; }
L_198c074:;
    g_ld8_u(c, 0x268u);
    if ((uint32_t)c->x[8] == 0) { goto L_198c324; }
    c->x[1] = (uint64_t)(c->x[19] + (uint64_t)(int64_t)(int32_t)c->x[27]);
    g_ld8_u(c, 0x2bu);
    if ((uint32_t)c->x[11] == 0) { goto L_198c324; }
    c->x[12] = (uint64_t)(0x1cfa000ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x1718u);
    c->x[9] = (uint32_t)(0xdu);
    g_mov64(c, 0x2au);
    g_addi64(c, 0xfa718cu);
    c->x[0] = (uint32_t)(0u | 0u);
L_198c0a4:;
    c->x[13] = (uint32_t)((uint32_t)c->x[11] & 0xffu);
    if ((uint32_t)c->x[13] == 0) { goto L_198c0ec; }
    c->x[14] = (uint32_t)(0u | 0x1u);
    c->x[13] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[15] = (uint32_t)(0u | 0x2u);
L_198c0b8:;
    c->x[16] = (uint32_t)((uint32_t)c->x[11] & 0xffu);
    (void)(subs32(c, (uint32_t)c->x[16], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[13]))));
    if (COND_NE(c)) { goto L_198c0e0; }
    g_addsub_is(c, 0x4dffu);
    if (COND_CC(c)) { goto L_198c0e0; }
    g_ldst_x(c, 0x1a398du);
    g_addi64(c, 0x15efu);
    g_ldst_x(c, 0x1a394bu);
    g_addi64(c, 0x11ceu);
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_198c0b8; }
L_198c0e0:;
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0xffu);
    (void)(subs32(c, (uint32_t)c->x[11], (uint32_t)((uint32_t)((uint64_t)(uint8_t)c->x[13]))));
    if (COND_EQ(c)) { goto L_198c104; }
L_198c0ec:;
    g_ldst_s(c, 0x1d14bu);
    g_addi64(c, 0x1108u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_198c328; }
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_198c0a4; }
    goto L_198c328;
L_198c104:;
    c->x[0] = (uint32_t)(0u | 0u);
    if (c->x[10] == 0) { goto L_198c328; }
    c->x[8] = (uint64_t)(c->x[10] - c->x[19]);
    if (((c->x[8] >> 63) & 1) != 0) { goto L_198c328; }
    g_addi64(c, 0x1508u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_198c144; }
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
L_198c120:;
    g_ldst_x(c, 0x1a2668u);
    g_addsub_is(c, 0x4091fu);
    if (COND_NE(c)) { goto L_198c140; }
    g_addi64(c, 0x1528u);
    g_addsub_is(c, 0xd3fu);
    g_mov64(c, 0x109u);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_198c120; }
    goto L_198c144;
L_198c140:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
L_198c144:;
    c->x[0] = (uint32_t)(0u | 0u);
    g_addsub_rs(c, 0x16d08u);
    if (COND_LE(c)) { goto L_198c328; }
    g_addsub_is(c, 0x3691fu);
    if (COND_NE(c)) { goto L_198c328; }
    g_addi64(c, 0x283e0u);
    c->x[2] = (uint32_t)(0u | 0x1cu);
    g_ldst_s(c, 0x3d0fffu);
    g_stp64_d(c, 0xd7fffu);
    g_st64_u(c, 0x17ffu);
    c->x[30] = 0x198c170ull; f_1993d18(c);
    g_ldst_s(c, 0x1d0fffu);
    g_stp64_d(c, 0x57fffu);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x907acu);
    c->x[10] = (uint32_t)(0u | 0x40u);
    g_st64_u(c, 0x7ffu);
    g_ld64_u(c, 0xaebu);
    g_addi64(c, 0x907a9u);
    goto L_198c1a4;
L_198c194:;
    g_st8_u(c, 0x5cdu);
    g_addi64(c, 0x254au);
    g_addi64(c, 0x2129u);
    g_addi64(c, 0x2108u);
L_198c1a4:;
    c->x[13] = (uint64_t)(c->x[11] + c->x[8]);
    g_ld8_u(c, 0x1afu);
    if ((uint32_t)c->x[15] == 0) { goto L_198c1ec; }
    c->x[14] = (uint64_t)(c->x[12] + c->x[8]);
    g_st8_u(c, 0x1cfu);
    g_addsub_is(c, 0x7cd1fu);
    if (COND_EQ(c)) { goto L_198c1d8; }
    g_ld8_u(c, 0x5adu);
    if ((uint32_t)c->x[13] != 0) { __asm__ volatile("" ::: "memory"); goto L_198c194; }
    g_addi64(c, 0x154au);
    g_addi64(c, 0x1129u);
    c->x[8] = (uint64_t)(c->x[8] | 0x1ull);
    goto L_198c1ec;
L_198c1d8:;
    g_addi64(c, 0x907a9u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x1108u);
    g_addi64(c, 0x1129u);
    c->x[10] = (uint32_t)(0u | 0x1u);
L_198c1ec:;
    g_addi64(c, 0x154cu);
    c->x[11] = (uint64_t)(c->x[10] & 0x3ull);
    g_addsub_is(c, 0x6d9fu);
    if (COND_CC(c)) { goto L_198c20c; }
    c->x[10] = (uint64_t)(c->x[11] - c->x[10]);
L_198c200:;
    g_addi64(c, 0x414au);
    g_ldst_s(c, 0x4493fu);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_198c200; }
L_198c20c:;
    if (c->x[11] == 0) { goto L_198c220; }
    c->x[10] = (uint64_t)(0ull - c->x[11]);
L_198c214:;
    g_addi64(c, 0x114au);
    g_ldst_s(c, 0x1413fu);
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_198c214; }
L_198c220:;
    g_addi64(c, 0x907a9u);
    c->x[10] = (uint32_t)(0u | 0x40u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[8]);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x4d5fu);
    if (COND_CC(c)) { goto L_198c264; }
    c->x[11] = 0x1cfb1acull;
L_198c244:;
    g_ld8_u(c, 0x16cu);
    if ((uint32_t)c->x[12] == 0) { goto L_198c26c; }
    g_addi64(c, 0x154au);
    g_addi64(c, 0x116bu);
    g_addsub_is(c, 0x2d5fu);
    g_ldst_s(c, 0x1412cu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_198c244; }
    goto L_198c270;
L_198c264:;
    if (c->x[10] != 0) { goto L_198c270; }
    goto L_198c2a4;
L_198c26c:;
    g_mov64(c, 0x148u);
L_198c270:;
    g_addi64(c, 0x150bu);
    c->x[10] = (uint64_t)(c->x[8] & 0x3ull);
    g_addsub_is(c, 0x6d7fu);
    if (COND_CC(c)) { goto L_198c290; }
    c->x[8] = (uint64_t)(c->x[10] - c->x[8]);
L_198c284:;
    g_addi64(c, 0x4108u);
    g_ldst_s(c, 0x4493fu);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_198c284; }
L_198c290:;
    if (c->x[10] == 0) { goto L_198c2a4; }
    c->x[8] = (uint64_t)(0ull - c->x[10]);
L_198c298:;
    g_addi64(c, 0x1108u);
    g_ldst_s(c, 0x1413fu);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_198c298; }
L_198c2a4:;
    g_addi64(c, 0x907a0u);
    g_addi64(c, 0x603e1u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x198c2b4ull; f_1842ab4(c);
    g_addi64(c, 0x603e0u);
    c->x[1] = (uint32_t)(0u | 0x40u);
    g_st32_u(c, 0x5bffu);
    g_stp64_d(c, 0x137fffu);
    c->x[30] = 0x198c2c8ull; f_19952b8(c);
    c->x[23] = (uint32_t)(0x14u);
    g_mov64(c, 0x3u);
    g_addi64(c, 0x483e0u);
    g_addi64(c, 0x603e2u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x198c2e0ull; f_1849dc8(c);
    c->x[3] = (uint32_t)(0x1du);
    g_addi64(c, 0x483e0u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x198c2f4ull; f_18424b4(c);
    g_addi64(c, 0x283e0u);
    g_addi64(c, 0x83e1u);
    hle_strcmp(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0u);
    if ((uint32_t)c->x[8] != 0) { goto L_198c328; }
    g_addsub_rs(c, 0x1e702u);
    if (COND_LE(c)) { goto L_198c360; }
    g_addi64(c, 0x12c8u);
    g_st64_u(c, 0x2a2u);
    g_addsub_rs(c, 0x1891fu);
    if (COND_CS(c)) { goto L_198c348; }
L_198c324:;
    c->x[0] = (uint32_t)(0u | 0u);
L_198c328:;
    g_ldp64_d(c, 0x4d7fddu);
    g_ldp64_d(c, 0x497e74u);
    g_ldp64_d(c, 0x457eb6u);
    g_ldp64_d(c, 0x417ef8u);
    g_ldp64_d(c, 0x3d7f3au);
    g_ldp64_d(c, 0x397f7cu);
    g_addi64(c, 0x1403ffu);
    return;
L_198c348:;
    c->x[8] = (uint64_t)(c->x[19] + c->x[26]);
    g_addi64(c, 0x4101u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x198c358ull; f_1993d18(c);
    g_ld64_u(c, 0x2a8u);
    g_ldst_x(c, 0x18229fu);
L_198c360:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_198c328;
}
void f_198c368(Cpu *c) {
    FN_ENTER(0x198c368ull);
L_198c368:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x293u);
    g_mov64(c, 0x75u);
    g_ldst_s(c, 0xb8de68u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x36u);
    rt_blr(c, 8, 0x198c3a4u);
    g_ld32_u(c, 0x288u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_198c404; }
    if ((uint32_t)c->x[8] != 0) { goto L_198c3dc; }
    g_ld64_u(c, 0x1e80u);
    c->x[30] = 0x198c3bcull; f_198e13c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_198c3dc; }
    g_ld64_u(c, 0x1e80u);
    c->x[30] = 0x198c3c8ull; f_198d2f0(c);
    if ((uint32_t)c->x[0] == 0) { goto L_198c448; }
    c->x[2] = 0x1cfb05eull;
    c->x[1] = (uint32_t)(0x3e9u);
    goto L_198c460;
L_198c3dc:;
    g_st8_u(c, 0x2a69fu);
    c->x[9] = (uint64_t)(0x25fe000ull);
    g_ld64_u(c, 0x1a88u);
    g_ld64_u(c, 0x46929u);
    g_ld32_u(c, 0x1908u);
    g_ld32_u(c, 0x129u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_198c40c; }
    c->x[24] = (uint32_t)(0x5u);
    goto L_198c46c;
L_198c404:;
    c->x[24] = (uint32_t)(0u | 0x2u);
    goto L_198c46c;
L_198c40c:;
    g_ld64_r(c, 9, 0x25fe8d8u);
    g_ld32_u(c, 0x129u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_198c428; }
    c->x[24] = (uint32_t)(0u | 0x6u);
    goto L_198c46c;
L_198c428:;
    g_ld64_r(c, 9, 0x25fe8e0u);
    g_ld32_u(c, 0x129u);
    g_addsub_rs(c, 0x1251fu);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0x7u);
    g_csel(c, 0x2138u);
    goto L_198c46c;
L_198c448:;
    g_ld64_u(c, 0x1e80u);
    c->x[30] = 0x198c450ull; f_198e1a4(c);
    if ((uint32_t)c->x[0] == 0) { goto L_198c498; }
    c->x[2] = 0x1cfb078ull;
    c->x[1] = (uint32_t)(0x3e8u);
L_198c460:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x198c468ull; f_198c54c(c);
    c->x[24] = (uint32_t)(0u | 0x4u);
L_198c46c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x198c47cu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
L_198c498:;
    g_ld8_u(c, 0x2a288u);
    if ((uint32_t)c->x[8] == 0) { goto L_198c4fc; }
    g_ld64_r(c, 8, 0x25fbdc8u);
    g_ld8_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_198c4c0; }
    g_addi64(c, 0x83e8u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x198c4bcull; f_1843394(c);
    goto L_198c4c8;
L_198c4c0:;
    g_addi64(c, 0x83e8u);
    c->x[30] = 0x198c4c8ull; f_1843528(c);
L_198c4c8:;
    c->x[9] = (uint64_t)(0x25fb000ull);
    g_ld64_u(c, 0x7e8u);
    g_ld64_u(c, 0x6e929u);
    g_st64_u(c, 0x128u);
    g_lds_u(c, 0x1805a8au);
    c->x[9] = (uint64_t)(c->x[10] + (c->x[10] << 2));
    if (((c->x[10] >> 31) & 1) != 0) { goto L_198c4ec; }
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[9]);
    goto L_198c4f4;
L_198c4ec:;
    c->x[9] = (uint64_t)(0ull - c->x[9]);
    c->x[8] = (uint64_t)(c->x[8] - c->x[9]);
L_198c4f4:;
    g_st64_u(c, 0x2a88u);
    g_st8_u(c, 0x2a29fu);
L_198c4fc:;
    g_ldp64_d(c, 0x255101u);
    g_addsub_rs(c, 0x1a03fu);
    if (COND_EQ(c)) { goto L_198c540; }
    c->x[24] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint64_t)(c->x[8] - c->x[1]);
    g_st8_u(c, 0x2a698u);
    g_addsub_rs(c, 0x1dc5fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_198c46c; }
    g_mov64(c, 0x2c0u);
    hle_memcpy(c);
    g_ldp64_d(c, 0x255128u);
    g_addsub_rs(c, 0x1a129u);
    c->x[24] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x2a9u);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_198c46c; }
    g_st64_u(c, 0x4e88u);
    __asm__ volatile("" ::: "memory"); goto L_198c46c;
L_198c540:;
    g_st8_u(c, 0x2a69fu);
    c->x[24] = (uint32_t)(0u | 0x2u);
    __asm__ volatile("" ::: "memory"); goto L_198c46c;
}
void f_198c54c(Cpu *c) {
    FN_ENTER(0x198c54cull);
L_198c54c:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x268u);
    g_mov64(c, 0x54u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addsub_is(c, 0x691fu);
    if (COND_EQ(c)) { goto L_198c630; }
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x80u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x80u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x198c598ull; f_1842ab4(c);
    g_ld64_u(c, 0x1e76u);
    g_mov64(c, 0x280u);
    hle_strlen(c);
    g_mov64(c, 0x3u);
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x282u);
    c->x[30] = 0x198c5b8ull; f_198cdcc(c);
    g_mov64(c, 0x274u);
    g_ldst_s(c, 0xb8de88u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x198c5ccu);
    g_ld32_u(c, 0x268u);
    if ((uint32_t)c->x[8] != 0) { goto L_198c610; }
    g_ld64_u(c, 0x1e60u);
    c->x[30] = 0x198c5dcull; f_198e144(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x1e60u);
    if ((uint32_t)c->x[8] == 0) { goto L_198c60c; }
    c->x[30] = 0x198c5ecull; f_198dd2c(c);
    g_ld64_u(c, 0x1e60u);
    c->x[30] = 0x198c5f4ull; f_198e1b0(c);
    if ((uint32_t)c->x[0] == 0) { goto L_198c610; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2a668u);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0x268u);
    goto L_198c610;
L_198c60c:;
    c->x[30] = 0x198c610ull; f_198e19c(c);
L_198c610:;
    g_ld64_u(c, 0x5e68u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x198c620u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2a668u);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0x268u);
L_198c630:;
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_198c644(Cpu *c) {
    FN_ENTER(0x198c644ull);
L_198c644:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x293u);
    g_mov64(c, 0x75u);
    g_ldst_s(c, 0xb8de68u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x37u);
    rt_blr(c, 8, 0x198c67cu);
    g_ld32_u(c, 0x288u);
    if ((uint32_t)c->x[8] == 0) { goto L_198c6a4; }
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_198c6d8; }
    g_ldst_s(c, 0x60de88u);
    g_ld64_u(c, 0x689u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_198c704; }
    c->x[20] = (uint32_t)(0u | 0x1u);
    goto L_198c6dc;
L_198c6a4:;
    g_ldp64_d(c, 0x195101u);
    g_addsub_rs(c, 0x1a03fu);
    if (COND_EQ(c)) { goto L_198c720; }
    c->x[2] = (uint64_t)(c->x[8] - c->x[1]);
    g_addi64(c, 0x83e3u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x7ffu);
    c->x[30] = 0x198c6c4ull; f_198c73c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_198c6d8; }
    g_ldp64_d(c, 0x195128u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_198c6d8; }
    g_st64_u(c, 0x3688u);
L_198c6d8:;
    c->x[20] = (uint32_t)(0u | 0x1u);
L_198c6dc:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x198c6ecu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_198c704:;
    c->x[2] = (uint64_t)(c->x[23] + c->x[22]);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x198c714ull; f_198ae84(c);
    c->x[20] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x2b6u);
    __asm__ volatile("" ::: "memory"); goto L_198c6dc;
L_198c720:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2c2u);
    g_mov64(c, 0x2a3u);
    c->x[30] = 0x198c734ull; f_198c73c(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    __asm__ volatile("" ::: "memory"); goto L_198c6dc;
}
void f_198c73c(Cpu *c) {
    FN_ENTER(0x198c73cull);
L_198c73c:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x277u);
    g_st64_u(c, 0x29fu);
    g_ldst_s(c, 0xb8dee8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    rt_blr(c, 8, 0x198c77cu);
    g_ld32_u(c, 0x268u);
    if ((uint32_t)c->x[8] != 0) { goto L_198c7b8; }
    g_ld64_u(c, 0x1e60u);
    c->x[30] = 0x198c78cull; f_198e144(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x1e60u);
    if ((uint32_t)c->x[8] == 0) { goto L_198c800; }
    c->x[30] = 0x198c79cull; f_198dd2c(c);
    g_ld64_u(c, 0x1e60u);
    c->x[30] = 0x198c7a4ull; f_198e1b0(c);
    if ((uint32_t)c->x[0] == 0) { goto L_198c840; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2a668u);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0x268u);
L_198c7b8:;
    c->x[24] = (uint32_t)(0u | 0x4u);
L_198c7bc:;
    g_ld64_u(c, 0x5e68u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x198c7ccu);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st8_u(c, 0x23e8u);
    g_addi64(c, 0x83e1u);
    g_stp64_d(c, 0x57eb6u);
    g_ld64_u(c, 0x1e60u);
    c->x[30] = 0x198c7e4ull; f_198ce98(c);
    if ((uint32_t)c->x[24] != 0) { goto L_198c824; }
    g_ld64_u(c, 0x1e60u);
    c->x[30] = 0x198c7f0ull; f_198dd2c(c);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_198c814; }
    c->x[24] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x295u);
    goto L_198c824;
L_198c800:;
    c->x[30] = 0x198c804ull; f_198e19c(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe8u);
    c->x[24] = (uint32_t)(ROR32((uint32_t)c->x[8], 30) & 0xfffffffcu);
    __asm__ volatile("" ::: "memory"); goto L_198c7bc;
L_198c814:;
    c->x[24] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st8_u(c, 0x2a678u);
    g_st32_u(c, 0x268u);
L_198c824:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
L_198c840:;
    c->x[24] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_198c7bc;
}
void f_198c848(Cpu *c) {
    FN_ENTER(0x198c848ull);
L_198c848:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x293u);
    g_ldst_s(c, 0xb8de68u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x198c86cu);
    g_ld32_u(c, 0x288u);
    if ((uint32_t)c->x[8] != 0) { goto L_198c8a8; }
    g_ld64_u(c, 0x1e80u);
    c->x[30] = 0x198c87cull; f_198e144(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x1e80u);
    if ((uint32_t)c->x[8] == 0) { goto L_198c8cc; }
    c->x[30] = 0x198c88cull; f_198dd2c(c);
    g_ld64_u(c, 0x1e80u);
    c->x[30] = 0x198c894ull; f_198e1b0(c);
    if ((uint32_t)c->x[0] == 0) { goto L_198c8e0; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2a688u);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0x288u);
L_198c8a8:;
    c->x[20] = (uint32_t)(0u | 0x4u);
L_198c8ac:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x198c8bcu);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_198c8cc:;
    c->x[30] = 0x198c8d0ull; f_198e19c(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe8u);
    c->x[20] = (uint32_t)(ROR32((uint32_t)c->x[8], 30) & 0xfffffffcu);
    __asm__ volatile("" ::: "memory"); goto L_198c8ac;
L_198c8e0:;
    c->x[20] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_198c8ac;
}
void f_198c8e8(Cpu *c) {
    FN_ENTER(0x198c8e8ull);
L_198c8e8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0xb8de68u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x198c908u);
    g_ldst_s(c, 0x1701e68u);
    if (c->x[8] == 0) { goto L_198c918; }
    g_ld32_u(c, 0x914u);
    goto L_198c91c;
L_198c918:;
    c->x[20] = (uint32_t)(0xffffffffu);
L_198c91c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x198c92cu);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_198c93c(Cpu *c) {
    FN_ENTER(0x198c93cull);
L_198c93c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    g_ldst_s(c, 0xb8de88u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x198c960u);
    c->x[2] = 0x1cfb0b7ull;
    c->x[1] = (uint32_t)(0x3e8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x198c974ull; f_198c54c(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xd01u);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 1));
}
void f_198c98c(Cpu *c) {
    FN_ENTER(0x198c98cull);
L_198c98c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x293u);
    g_ldst_s(c, 0xb8de68u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x198c9b0u);
    g_ld32_u(c, 0x288u);
    g_addsub_is(c, 0x691fu);
    if (COND_NE(c)) { goto L_198c9c4; }
    c->x[20] = (uint32_t)(0u | 0x4u);
    goto L_198ca0c;
L_198c9c4:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x288u);
    g_ld64_u(c, 0x5e88u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x198c9dcu);
    g_ld64_u(c, 0x1688u);
    if (c->x[8] == 0) { goto L_198c9ec; }
    g_ld32_u(c, 0x914u);
    goto L_198c9f0;
L_198c9ec:;
    c->x[20] = (uint32_t)(0xffffffffu);
L_198c9f0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x198ca00u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x198ca08ull; f_19437f8(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_198ca0c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x198ca1cu);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_198ca2c(Cpu *c) {
    FN_ENTER(0x198ca2cull);
L_198ca2c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_mov64(c, 0x34u);
    g_st64_u(c, 0x27fu);
    g_st32_u(c, 0xa68u);
    g_ldst_s(c, 0x18cc1fu);
    g_stp64_d(c, 0x303ffu);
    if (c->x[20] == 0) { goto L_198cac0; }
    if (((c->x[20] >> 63) & 1) == 0) { goto L_198ca60; }
    c->x[30] = 0x198ca60ull; f_1993648(c);
L_198ca60:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x198ca68ull; f_183e548(c);
    c->x[8] = (uint64_t)(c->x[0] + c->x[20]);
    g_st64_u(c, 0x1668u);
    c->x[8] = (uint64_t)(c->x[20] & 0x1ull);
    g_stp64_d(c, 0x74c00u);
    g_addsub_is(c, 0x2e9fu);
    if (COND_EQ(c)) { goto L_198caac; }
    c->x[9] = (uint64_t)(c->x[8] - c->x[20]);
L_198ca84:;
    g_st8_u(c, 0x1fu);
    g_ld64_u(c, 0x126au);
    g_addi64(c, 0x114bu);
    g_st64_u(c, 0x126bu);
    g_st8_u(c, 0x55fu);
    g_ld64_u(c, 0x126au);
    g_addi64(c, 0x1140u);
    g_addi64(c, 0x2129u);
    g_st64_u(c, 0x1260u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_198ca84; }
L_198caac:;
    if (c->x[8] == 0) { goto L_198cac0; }
    g_st8_u(c, 0x1fu);
    g_ld64_u(c, 0x1268u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x1268u);
L_198cac0:;
    g_stp64_d(c, 0x114e9fu);
    c->x[20] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x58260u);
    g_stp64_d(c, 0xd4fffu);
    g_st8_u(c, 0x14274u);
    g_ldst_s(c, 0x510674u);
    g_st8_u(c, 0x14e7fu);
    c->x[30] = 0x198cae0ull; f_18415f8(c);
    g_addi64(c, 0x68260u);
    c->x[30] = 0x198cae8ull; f_18415f8(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x198caf0ull; f_18415f8(c);
    g_addi64(c, 0x88260u);
    c->x[30] = 0x198caf8ull; f_18415f8(c);
    g_addi64(c, 0x98260u);
    c->x[30] = 0x198cb00ull; f_18415f8(c);
    g_stp64_d(c, 0x2b4fffu);
    g_st64_u(c, 0x5e7fu);
    g_st32_u(c, 0xc274u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_198cb18(Cpu *c) {
    FN_ENTER(0x198cb18ull);
L_198cb18:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_198cb40; }
    c->x[30] = 0x198cb34ull; f_19952c8(c);
    c->x[8] = (uint32_t)(0xffffffffu);
    g_st64_u(c, 0x27fu);
    g_st32_u(c, 0xa68u);
L_198cb40:;
    g_ld64_u(c, 0x5660u);
    if (c->x[0] == 0) { goto L_198cb5c; }
    g_ld64_u(c, 0x5a68u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_198cb58; }
    g_st64_u(c, 0x5a60u);
L_198cb58:;
    c->x[30] = 0x198cb5cull; f_183e58c(c);
L_198cb5c:;
    g_addi64(c, 0x98260u);
    c->x[30] = 0x198cb64ull; f_18418cc(c);
    g_addi64(c, 0x88260u);
    c->x[30] = 0x198cb6cull; f_18418cc(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x198cb74ull; f_18418cc(c);
    g_addi64(c, 0x68260u);
    c->x[30] = 0x198cb7cull; f_18418cc(c);
    g_addi64(c, 0x58260u);
    c->x[30] = 0x198cb84ull; f_18418cc(c);
    g_ld64_u(c, 0xe60u);
    if (c->x[0] == 0) { goto L_198cba8; }
    g_ld64_u(c, 0x1268u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_198cb9c; }
    g_st64_u(c, 0x1260u);
L_198cb9c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183e58c(c));
L_198cba8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_198cbb4(Cpu *c) {
    FN_ENTER(0x198cbb4ull);
L_198cbb4:;
    g_st32_u(c, 0x801u);
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_198cbc0(Cpu *c) {
    FN_ENTER(0x198cbc0ull);
L_198cbc0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x54u);
    c->x[30] = 0x198cbe4ull; f_19952d8(c);
    if ((uint32_t)c->x[0] == 0) { goto L_198cbf0; }
    c->x[0] = (uint32_t)(0u | 0x2u);
    goto L_198cc30;
L_198cbf0:;
    g_ldp64_d(c, 0x2b5102u);
    g_addsub_rs(c, 0x1891fu);
    if (COND_NE(c)) { goto L_198cc04; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_198cc30;
L_198cc04:;
    c->x[3] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[2]);
    g_ld32_u(c, 0xc288u);
    g_addsub_is(c, 0x91fu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x202104u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x198cc24ull; f_19952e8(c);
    g_addsub_is(c, 0x81fu);
    c->x[8] = (uint32_t)(0x3au);
    g_csel(c, 0xfd00u);
L_198cc30:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_198cc40(Cpu *c) {
    FN_ENTER(0x198cc40ull);
L_198cc40:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[0] = (uint64_t)(0xffffffffffffffffull);
    if (c->x[19] == 0) { goto L_198cd38; }
    if (c->x[20] == 0) { goto L_198cd38; }
    g_ld8_u(c, 0x268u);
    if ((uint32_t)c->x[8] == 0) { goto L_198cd18; }
    g_ld8_u(c, 0x288u);
    if ((uint32_t)c->x[8] == 0) { goto L_198cd18; }
    c->x[22] = (uint64_t)(0ull | 0ull);
L_198cc80:;
    c->x[8] = (uint64_t)(c->x[20] + c->x[22]);
    g_addi64(c, 0x12d6u);
    g_ld8_u(c, 0x508u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_198cc80; }
    c->x[23] = (uint64_t)(c->x[19] + c->x[2]);
    g_ld8_u(c, 0x2e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_198cd28; }
    if (c->x[22] == 0) { goto L_198cd20; }
    c->x[24] = (uint64_t)(0ull | 0ull);
L_198cca4:;
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    c->x[30] = 0x198ccacull; f_1994ad8(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld8_u(c, 0x280u);
    c->x[30] = 0x198ccb8ull; f_1994ad8(c);
    if ((uint32_t)c->x[21] == 0) { goto L_198ccf4; }
    c->x[25] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2dau);
L_198ccc4:;
    g_addsub_rs(c, 0x102bfu);
    if (COND_NE(c)) { goto L_198ccf4; }
    g_addsub_is(c, 0x4f5fu);
    if (COND_CC(c)) { goto L_198ccf4; }
    g_ldst_x(c, 0x1a66e0u);
    c->x[30] = 0x198ccdcull; f_1994ad8(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldst_x(c, 0x1a6680u);
    c->x[30] = 0x198cce8ull; f_1994ad8(c);
    g_addi64(c, 0x175au);
    g_addi64(c, 0x1339u);
    if ((uint32_t)c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_198ccc4; }
L_198ccf4:;
    g_addsub_rs(c, 0x102bfu);
    if (COND_EQ(c)) { goto L_198cd20; }
    g_ldst_s(c, 0x1d2e8u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x1318u);
    g_addsub_is(c, 0x271fu);
    if (COND_EQ(c)) { goto L_198cd2c; }
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_198cca4; }
    goto L_198cd2c;
L_198cd18:;
    c->x[0] = (uint64_t)(0xffffffffffffffffull);
    goto L_198cd38;
L_198cd20:;
    g_mov64(c, 0x2e9u);
    goto L_198cd2c;
L_198cd28:;
    c->x[9] = (uint64_t)(0ull | 0ull);
L_198cd2c:;
    c->x[8] = (uint64_t)(c->x[9] - c->x[19]);
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0x18fd00u);
L_198cd38:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    return;
}
void f_198cd50(Cpu *c) {
    FN_ENTER(0x198cd50ull);
L_198cd50:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x198cd64ull; f_1845984(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_198cd74(Cpu *c) {
    FN_ENTER(0x198cd74ull);
L_198cd74:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0x2001u);
    g_st64_u(c, 0x7e1u);
    g_ld64_u(c, 0x2c13u);
    g_ldp64_d(c, 0x1302b4u);
    c->x[30] = 0x198cd98ull; f_183fde0(c);
    c->x[0] = (uint64_t)(c->x[21] + (uint64_t)((int64_t)c->x[20] >> 1));
    if (((c->x[20] >> 0) & 1) != 0) { goto L_198cda8; }
    g_ld64_u(c, 0x7e2u);
    goto L_198cdb8;
L_198cda8:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7e1u);
    g_ldst_x(c, 0x1b8501u);
    g_mov64(c, 0x22u);
L_198cdb8:;
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(rt_br(c, 2));
}
void f_198cdcc(Cpu *c) {
    FN_ENTER(0x198cdccull);
L_198cdcc:;
    g_addi64(c, 0xd07ffu);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x8668u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x55u);
    if ((uint32_t)c->x[8] == 0) { goto L_198ce0c; }
    g_ld8_u(c, 0x4668u);
    if (((c->x[8] >> 1) & 1) != 0) { goto L_198ce0c; }
    g_addsub_is(c, 0xf6e9fu);
    if (COND_LS(c)) { goto L_198ce24; }
    c->x[0] = (uint32_t)(0xfffffed4u);
    goto L_198ce10;
L_198ce0c:;
    c->x[0] = (uint32_t)(0xfffffed2u);
L_198ce10:;
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_addi64(c, 0xd03ffu);
    return;
L_198ce24:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0xffffu);
    if ((uint32_t)c->x[8] == 0) { goto L_198ce64; }
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x198ce34ull; f_198e278(c);
    g_st16_u(c, 0xbe0u);
    g_addi64(c, 0x203e0u);
    g_addi64(c, 0x43e1u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x203f6u);
    hle_memcpy(c);
    c->x[0] = (uint64_t)(c->x[22] | 0x2ull);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    hle_memcpy(c);
    g_addi64(c, 0x2288u);
    goto L_198ce68;
L_198ce64:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_198ce68:;
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_st8_u(c, 0x23e9u);
    g_addi64(c, 0x203e9u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x57d09u);
    c->x[30] = 0x198ce84ull; f_198ce98(c);
    if ((uint32_t)c->x[0] != 0) { __asm__ volatile("" ::: "memory"); goto L_198ce10; }
    g_ld8_u(c, 0x4668u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x2u);
    g_st8_u(c, 0x4668u);
    __asm__ volatile("" ::: "memory"); goto L_198ce10;
}
void f_198ce98(Cpu *c) {
    FN_ENTER(0x198ce98ull);
L_198ce98:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x8668u);
    g_mov64(c, 0x34u);
    if ((uint32_t)c->x[8] == 0) { goto L_198cee0; }
    g_ld8_u(c, 0x4668u);
    if (((c->x[8] >> 1) & 1) != 0) { goto L_198cee0; }
    g_ld8_u(c, 0x298u);
    g_ld64_u(c, 0xa96u);
    if (((c->x[24] >> 3) & 1) == 0) { goto L_198cef8; }
    g_addsub_is(c, 0xfaedfu);
    if (COND_LS(c)) { goto L_198cef8; }
    c->x[0] = (uint32_t)(0xfffffed4u);
    goto L_198cee4;
L_198cee0:;
    c->x[0] = (uint32_t)(0xfffffed2u);
L_198cee4:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
L_198cef8:;
    g_ld64_u(c, 0x697u);
    c->x[0] = (uint32_t)(0x28u);
    c->x[30] = 0x198cf04ull; f_198e220(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_198cf60; }
    c->x[2] = (uint32_t)(0x28u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2a8u);
    g_st8_u(c, 0x6b8u);
    g_st32_u(c, 0x6bfu);
    if (c->x[22] == 0) { goto L_198cf50; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x198cf38ull; f_198e220(c);
    g_st64_u(c, 0x6a0u);
    if (c->x[0] == 0) { goto L_198cf98; }
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x2c2u);
    hle_memcpy(c);
    g_st64_u(c, 0xab6u);
L_198cf50:;
    g_ld8_u(c, 0x288u);
    if (((c->x[8] >> 3) & 1) != 0) { goto L_198cf68; }
    g_ld64_u(c, 0x4260u);
    goto L_198cf6c;
L_198cf60:;
    c->x[0] = (uint32_t)(0xfffffe0cu);
    __asm__ volatile("" ::: "memory"); goto L_198cee4;
L_198cf68:;
    g_ld64_u(c, 0x4660u);
L_198cf6c:;
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x198cf74ull; f_198ecc8(c);
    if ((uint32_t)c->x[0] != 0) { __asm__ volatile("" ::: "memory"); goto L_198cee4; }
    g_ldp64_d(c, 0x254d28u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x4a68u);
    g_ld64_u(c, 0xa88u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_st64_u(c, 0x4e68u);
    __asm__ volatile("" ::: "memory"); goto L_198cee4;
L_198cf98:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x198cfa0ull; f_198e238(c);
    c->x[0] = (uint32_t)(0xfffffe0cu);
    __asm__ volatile("" ::: "memory"); goto L_198cee4;
}
void f_198cfa8(Cpu *c) {
    FN_ENTER(0x198cfa8ull);
L_198cfa8:;
    c->x[8] = (uint32_t)(0x10c0u);
    c->x[0] = (uint64_t)(c->x[0] + c->x[8]);
    c->x[2] = (uint32_t)(0u | 0x40u);
    TAIL_CALL(hle_memcpy(c));
}
void f_198cfb8(Cpu *c) {
    FN_ENTER(0x198cfb8ull);
L_198cfb8:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[8] = 0x25e8718ull;
    g_ld64_u(c, 0x909u);
    g_st64_u(c, 0xfe9u);
    g_ldp64_d(c, 0x12109u);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x1118u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    g_stp64_d(c, 0x37d09u);
    c->x[30] = 0x198cff8ull; f_198e220(c);
    g_st64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_198d128; }
    c->x[2] = (uint32_t)(0x1118u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint32_t)(0x10c0u);
    c->x[0] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[2] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x2a1u);
    hle_memcpy(c);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x88914u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x88108u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x88514u);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint32_t)(0x1100u);
    g_addi64(c, 0x18100u);
    c->x[2] = (uint64_t)(c->x[8] + c->x[9]);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x198d054ull; f_198e29c(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x260u);
    if ((uint32_t)c->x[20] == 0) { goto L_198d068; }
    c->x[30] = 0x198d064ull; f_198d170(c);
    goto L_198d12c;
L_198d068:;
    c->x[8] = (uint32_t)(0x101u);
    g_st16_u(c, 0x4008u);
    c->x[30] = 0x198d074ull; f_198ec60(c);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x4100u);
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x4008u);
    if (c->x[8] == 0) { goto L_198d124; }
    c->x[30] = 0x198d08cull; f_198ec60(c);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x4500u);
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x4408u);
    if (c->x[8] == 0) { goto L_198d124; }
    g_addi64(c, 0x28008u);
    g_stp64_d(c, 0x2503ffu);
    g_mov64(c, 0x100u);
    c->x[30] = 0x198d0b0ull; f_198dcc0(c);
    c->x[30] = 0x198d0b4ull; f_198ec60(c);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x1900u);
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x1808u);
    if (c->x[8] == 0) { goto L_198d124; }
    g_addi64(c, 0x40000u);
    c->x[30] = 0x198d0d0ull; f_198dcc0(c);
    c->x[30] = 0x198d0d4ull; f_198ec60(c);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x2500u);
    g_ld64_u(c, 0x260u);
    g_ld64_u(c, 0x2408u);
    if (c->x[8] == 0) { goto L_198d124; }
    g_addi64(c, 0x28008u);
    g_st64_u(c, 0x2c08u);
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0xa010au);
    g_st64_u(c, 0x8510au);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x8550au);
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint32_t)(0x3eeu);
    g_st16_u(c, 0x2909u);
    g_st16_u(c, 0x2509u);
    c->x[9] = (uint32_t)(0u | 0x7fffffffu);
    c->x[20] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x509u);
    goto L_198d12c;
L_198d124:;
    c->x[30] = 0x198d128ull; f_198d170(c);
L_198d128:;
    c->x[20] = (uint32_t)(0xfffffe0cu);
L_198d12c:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_198d144(Cpu *c) {
    FN_ENTER(0x198d144ull);
L_198d144:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x198d158ull; f_198cfb8(c);
    if ((uint32_t)c->x[0] != 0) { goto L_198d164; }
    g_ld64_u(c, 0x268u);
    g_st8_u(c, 0x411fu);
L_198d164:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_198d170(Cpu *c) {
    FN_ENTER(0x198d170ull);
L_198d170:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_198d264; }
    g_ld64_u(c, 0x1a60u);
    if (c->x[0] != 0) { goto L_198d19c; }
    goto L_198d1c8;
L_198d190:;
    g_ld64_u(c, 0x1a60u);
    c->x[30] = 0x198d198ull; f_198ed84(c);
    g_ld64_u(c, 0x1a60u);
L_198d19c:;
    c->x[30] = 0x198d1a0ull; f_198edbc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_198d1c8; }
    g_ld64_u(c, 0x1a60u);
    c->x[30] = 0x198d1acull; f_198eda4(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { __asm__ volatile("" ::: "memory"); goto L_198d190; }
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x198d1bcull; f_198e238(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x198d1c4ull; f_198e238(c);
    __asm__ volatile("" ::: "memory"); goto L_198d190;
L_198d1c8:;
    g_ld64_u(c, 0x1a60u);
    c->x[30] = 0x198d1d0ull; f_198ec80(c);
    g_ld64_u(c, 0x2660u);
    if (c->x[0] != 0) { goto L_198d1e8; }
    goto L_198d214;
L_198d1dc:;
    g_ld64_u(c, 0x2660u);
    c->x[30] = 0x198d1e4ull; f_198ed84(c);
    g_ld64_u(c, 0x2660u);
L_198d1e8:;
    c->x[30] = 0x198d1ecull; f_198edbc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_198d214; }
    g_ld64_u(c, 0x2660u);
    c->x[30] = 0x198d1f8ull; f_198eda4(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { __asm__ volatile("" ::: "memory"); goto L_198d1dc; }
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x198d208ull; f_198e238(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x198d210ull; f_198e238(c);
    __asm__ volatile("" ::: "memory"); goto L_198d1dc;
L_198d214:;
    g_ld64_u(c, 0x2660u);
    c->x[30] = 0x198d21cull; f_198ec80(c);
    g_ld64_u(c, 0x4260u);
    if (c->x[0] != 0) { goto L_198d234; }
    goto L_198d274;
L_198d228:;
    g_ld64_u(c, 0x4260u);
    c->x[30] = 0x198d230ull; f_198ed84(c);
    g_ld64_u(c, 0x4260u);
L_198d234:;
    c->x[30] = 0x198d238ull; f_198edbc(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x4260u);
    if ((uint32_t)c->x[8] != 0) { goto L_198d270; }
    c->x[30] = 0x198d248ull; f_198eda4(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { __asm__ volatile("" ::: "memory"); goto L_198d228; }
    g_ld64_u(c, 0x680u);
    c->x[30] = 0x198d258ull; f_198e238(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x198d260ull; f_198e238(c);
    __asm__ volatile("" ::: "memory"); goto L_198d228;
L_198d264:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_198d270:;
    c->x[30] = 0x198d274ull; f_198ec80(c);
L_198d274:;
    g_ld64_u(c, 0x4660u);
    if (c->x[0] != 0) { goto L_198d28c; }
    goto L_198d2c0;
L_198d280:;
    g_ld64_u(c, 0x4660u);
    c->x[30] = 0x198d288ull; f_198ed84(c);
    g_ld64_u(c, 0x4660u);
L_198d28c:;
    c->x[30] = 0x198d290ull; f_198edbc(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x4660u);
    if ((uint32_t)c->x[8] != 0) { goto L_198d2bc; }
    c->x[30] = 0x198d2a0ull; f_198eda4(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { __asm__ volatile("" ::: "memory"); goto L_198d280; }
    g_ld64_u(c, 0x680u);
    c->x[30] = 0x198d2b0ull; f_198e238(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x198d2b8ull; f_198e238(c);
    __asm__ volatile("" ::: "memory"); goto L_198d280;
L_198d2bc:;
    c->x[30] = 0x198d2c0ull; f_198ec80(c);
L_198d2c0:;
    g_ld64_u(c, 0xe60u);
    c->x[30] = 0x198d2c8ull; f_198e338(c);
    g_ld64_u(c, 0x3e74u);
    if (c->x[20] == 0) { goto L_198d2e0; }
    g_ld64_u(c, 0x680u);
    c->x[30] = 0x198d2d8ull; f_198e238(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x198d2e0ull; f_198e238(c);
L_198d2e0:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_198e238(c));
}
void f_198d2f0(Cpu *c) {
    FN_ENTER(0x198d2f0ull);
L_198d2f0:;
    g_addi64(c, 0x1707ffu);
    g_stp64_d(c, 0x457f7cu);
    g_stp64_d(c, 0x497f3au);
    g_stp64_d(c, 0x4d7ef8u);
    g_stp64_d(c, 0x517eb6u);
    g_stp64_d(c, 0x557e74u);
    g_stp64_d(c, 0x597fddu);
    g_addi64(c, 0x1603fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x8268u);
    if ((uint32_t)c->x[8] == 0) { goto L_198dc60; }
    g_addi64(c, 0x903e9u);
    g_addi64(c, 0x4027bu);
    g_addi64(c, 0x28268u);
    g_addi64(c, 0x903f5u);
    c->x[20] = (uint64_t)(c->x[9] | 0x2ull);
    g_st64_u(c, 0xfe8u);
    c->x[22] = (uint32_t)(0x28u);
    c->x[28] = (uint32_t)(0x3eau);
    c->x[26] = (uint32_t)(0u | 0x8u);
    c->x[23] = (uint32_t)(0u | 0x1u);
    c->x[24] = (uint32_t)(0u | 0x3u);
    goto L_198dbc4;
L_198d34c:;
    g_ld8_u(c, 0x127e8u);
    if ((uint32_t)c->x[8] != 0) { goto L_198d370; }
    g_ld16_u(c, 0x2268u);
    g_ld8_u(c, 0x163e9u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[10] == 0) { goto L_198d36c; }
    if ((uint32_t)c->x[9] != 0) { goto L_198d388; }
    goto L_198d370;
L_198d36c:;
    if ((uint32_t)c->x[9] == 0) { goto L_198d388; }
L_198d370:;
    g_ld8_u(c, 0x8668u);
    g_st8_u(c, 0x827fu);
    if ((uint32_t)c->x[8] == 0) { goto L_198d898; }
    g_ld8_u(c, 0x4668u);
    if (((c->x[8] >> 1) & 1) == 0) { goto L_198d838; }
    goto L_198d898;
L_198d388:;
    g_ld64_u(c, 0x2e69u);
    g_ld8_u(c, 0x92au);
    g_addsub_is(c, 0x1fe95fu);
    if (COND_EQ(c)) { goto L_198d3e4; }
    g_ld64_u(c, 0x326au);
    c->x[24] = (uint32_t)(0u | 0x1u);
    if (c->x[10] != 0) { goto L_198d520; }
    g_ld64_u(c, 0x366au);
    if (c->x[10] != 0) { goto L_198d520; }
    g_ld8_u(c, 0x12beau);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] - 0x8u);
    g_addsub_is(c, 0x697fu);
    if (COND_CS(c)) { goto L_198d7f4; }
    g_st64_u(c, 0x2e7bu);
    g_ld32_u(c, 0x4be9u);
    g_st8_u(c, 0x10269u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 8) & 0xffffffu);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[9], 16) & 0xffffu);
    g_mov64(c, 0x369u);
    g_st8_u(c, 0x10a6bu);
    g_st8_u(c, 0x1066au);
    g_st64_u(c, 0x2a7fu);
    goto L_198d800;
L_198d3e4:;
    g_ld8_u(c, 0x12beau);
    g_addsub_is(c, 0x1495fu);
    if (COND_HI(c)) { goto L_198d7e4; }
    c->x[10] = (uint32_t)((uint32_t)c->x[23] << ((uint32_t)c->x[10] & 31));
    c->x[11] = (uint32_t)(0x706u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[11]);
    if ((uint32_t)c->x[10] == 0) { goto L_198d7e4; }
    g_ld32_u(c, 0x4beau);
    g_st8_u(c, 0x12au);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[10], 8) & 0xffffffu);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 16) & 0xffffu);
    g_st8_u(c, 0x52bu);
    g_st8_u(c, 0x92au);
    g_st64_u(c, 0x93fu);
L_198d41c:;
    g_ld64_u(c, 0x92au);
    g_ld64_u(c, 0x2be9u);
    c->x[10] = (uint64_t)(c->x[9] + c->x[10]);
    g_ld64_u(c, 0x66bu);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_LS(c)) { goto L_198d458; }
    g_ld8_u(c, 0x8669u);
    g_st8_u(c, 0x827fu);
    if ((uint32_t)c->x[9] == 0) { goto L_198d898; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x2u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[8] != 0) { goto L_198d898; }
    c->x[0] = (uint32_t)(0x3f1u);
    goto L_198d83c;
L_198d458:;
    g_ld64_u(c, 0x86e68u);
    c->x[24] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x3269u);
    if (c->x[8] == 0) { goto L_198d494; }
    g_ld32_u(c, 0x4beau);
    g_st8_u(c, 0x243eau);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[10], 8) & 0xffffffu);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 16) & 0xffffu);
    g_st8_u(c, 0x247ebu);
    g_st8_u(c, 0x24beau);
    g_st64_u(c, 0x4fe9u);
    g_ld64_u(c, 0x88a62u);
    g_addi64(c, 0x903e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x198d494u);
L_198d494:;
    g_ld8_u(c, 0x268u);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_198d4a4; }
    g_ld8_u(c, 0x12be8u);
    if (((c->x[8] >> 3) & 1) == 0) { goto L_198d520; }
L_198d4a4:;
    g_ld64_u(c, 0x2bfau);
    if (c->x[26] == 0) { goto L_198d520; }
    g_ld64_u(c, 0x2e77u);
    c->x[0] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x2dcu);
    g_mov64(c, 0x296u);
    g_mov64(c, 0x374u);
    c->x[30] = 0x198d4c4ull; f_198e220(c);
    g_mov64(c, 0x1bu);
    c->x[0] = (uint32_t)(0xfffffe0cu);
    if (c->x[27] == 0) { goto L_198dcb4; }
    c->x[2] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x360u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_mov64(c, 0x340u);
    c->x[30] = 0x198d4e8ull; f_198e220(c);
    g_st64_u(c, 0x360u);
    if (c->x[0] == 0) { goto L_198dca8; }
    g_st64_u(c, 0x77au);
    g_ld64_u(c, 0x6e0u);
    g_mov64(c, 0x361u);
    c->x[30] = 0x198d500ull; f_198ecc8(c);
    if ((uint32_t)c->x[0] != 0) { goto L_198dcb4; }
    g_ld64_u(c, 0xae8u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[26]);
    g_mov64(c, 0x29bu);
    g_mov64(c, 0x2d4u);
    g_mov64(c, 0x396u);
    c->x[28] = (uint32_t)(0x3eau);
    g_st64_u(c, 0xae8u);
L_198d520:;
    g_ld64_u(c, 0x2e68u);
    g_ld8_u(c, 0x909u);
    g_addsub_is(c, 0x1093fu);
    if (COND_EQ(c)) { goto L_198d538; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_198d650; }
L_198d538:;
    g_addsub_is(c, 0x1093fu);
    g_csel(c, 0x20ffe9u);
    c->x[23] = (uint64_t)(ROR64(c->x[9], 63) & 0xfffffffffffffffeull);
    g_ld64_u(c, 0x37e9u);
    g_addsub_rs(c, 0x1a6ffu);
    if (COND_CS(c)) { goto L_198d650; }
    c->x[12] = (uint64_t)(0x1d3b000ull);
    c->x[26] = (uint32_t)(0u | 0x8u);
    c->x[11] = (uint32_t)(0u | 0x4u);
    g_addi64(c, 0xc6218cu);
    goto L_198d568;
L_198d564:;
    g_ld64_u(c, 0x2e68u);
L_198d568:;
    g_ld64_u(c, 0x33e9u);
    g_ldst_x(c, 0x1a5d29u);
    g_ldst_x(c, 0x1a2589u);
    g_ld32_u(c, 0x50au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | 0x100u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[9]);
    g_ldst_x(c, 0x122589u);
    g_st32_u(c, 0x509u);
    g_addsub_is(c, 0x1893fu);
    if (COND_NE(c)) { goto L_198d604; }
    g_ld8_u(c, 0x8668u);
    g_st8_u(c, 0x827fu);
    if ((uint32_t)c->x[8] == 0) { goto L_198d624; }
    g_ld8_u(c, 0x4668u);
    if (((c->x[8] >> 1) & 1) != 0) { goto L_198d624; }
    c->x[0] = (uint32_t)(0x3efu);
    c->x[30] = 0x198d5acull; f_198e278(c);
    g_st16_u(c, 0xf3e0u);
    g_addi64(c, 0x903e0u);
    g_addi64(c, 0x783e1u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    hle_memcpy(c);
    g_mov64(c, 0x280u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[2] = (uint64_t)(0ull | 0ull);
    hle_memcpy(c);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x260u);
    g_st8_u(c, 0xa3fau);
    g_stp64_d(c, 0xd7d15u);
    c->x[30] = 0x198d5e8ull; f_198ce98(c);
    if ((uint32_t)c->x[0] == 0) { goto L_198d60c; }
    g_addsub_is(c, 0x25c01fu);
    c->x[12] = (uint64_t)(0x1d3b000ull);
    c->x[11] = (uint32_t)(0u | 0x4u);
    g_addi64(c, 0xc6218cu);
    if (COND_EQ(c)) { goto L_198d624; }
    goto L_198d628;
L_198d604:;
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_198d634;
L_198d60c:;
    g_ld8_u(c, 0x4668u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x2u);
    c->x[12] = (uint64_t)(0x1d3b000ull);
    c->x[11] = (uint32_t)(0u | 0x4u);
    g_addi64(c, 0xc6218cu);
    g_st8_u(c, 0x4668u);
L_198d624:;
    c->x[0] = (uint32_t)(0u | 0u);
L_198d628:;
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x6168u);
    g_csel(c, 0x339u);
L_198d634:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x7u);
    if ((uint32_t)c->x[9] != 0) { goto L_198d77c; }
    g_ld64_u(c, 0x37e8u);
    g_addi64(c, 0x12f7u);
    g_addsub_rs(c, 0x1a2ffu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_198d564; }
    goto L_198d654;
L_198d650:;
    c->x[26] = (uint32_t)(0u | 0x8u);
L_198d654:;
    c->x[23] = (uint32_t)(0u | 0x1u);
    c->x[24] = (uint32_t)(0u | 0x3u);
L_198d65c:;
    g_ld64_u(c, 0x2e68u);
    g_ld32_u(c, 0x508u);
    g_addsub_is(c, 0x1891fu);
    if (COND_EQ(c)) { goto L_198dc60; }
    g_ld64_u(c, 0x87268u);
    if (c->x[8] == 0) { goto L_198d694; }
    g_ld64_u(c, 0x33e9u);
    g_st64_u(c, 0x4be9u);
    g_ld64_u(c, 0x37e9u);
    g_st64_u(c, 0x4fe9u);
    g_ld64_u(c, 0x88a62u);
    g_addi64(c, 0x903e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x198d694u);
L_198d694:;
    g_ld64_u(c, 0x37e8u);
    if (c->x[8] == 0) { goto L_198d6e0; }
    g_ld8_u(c, 0x269u);
    if (((c->x[9] >> 0) & 1) == 0) { goto L_198d6ac; }
    g_ld8_u(c, 0x12be9u);
    if (((c->x[9] >> 3) & 1) == 0) { goto L_198d6d0; }
L_198d6ac:;
    g_ld64_u(c, 0x2e68u);
    g_ld64_u(c, 0x500u);
    c->x[30] = 0x198d6b8ull; f_198edb0(c);
    g_ld64_u(c, 0x3668u);
    g_ld64_u(c, 0x9u);
    c->x[0] = (uint64_t)(c->x[9] + c->x[8]);
    g_ldp64_d(c, 0x197c41u);
    hle_memcpy(c);
    g_ld64_u(c, 0x37e8u);
L_198d6d0:;
    g_ld64_u(c, 0x3669u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_st64_u(c, 0x3668u);
    goto L_198d6e4;
L_198d6e0:;
    g_ld64_u(c, 0x3668u);
L_198d6e4:;
    g_ld64_u(c, 0x3269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_198d8ac; }
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[9] == 0) { goto L_198d71c; }
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffu);
    g_addsub_is(c, 0x1093fu);
    if (COND_EQ(c)) { goto L_198d714; }
    g_addsub_is(c, 0x293fu);
    if (COND_NE(c)) { goto L_198d71c; }
L_198d714:;
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    if (c->x[9] != 0) { goto L_198d7c8; }
L_198d71c:;
    g_ld64_u(c, 0x87669u);
    if (c->x[9] == 0) { goto L_198d738; }
    g_ld64_u(c, 0x88a61u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x198d730u);
    g_ld64_u(c, 0x2e60u);
    g_ld8_u(c, 0x8u);
L_198d738:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[8] == 0) { goto L_198dbbc; }
    g_ld64_u(c, 0x87a68u);
    if (c->x[8] != 0) { goto L_198d758; }
    g_ld8_u(c, 0x808u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfeu);
    g_addsub_is(c, 0x1091fu);
    if (COND_NE(c)) { goto L_198dba4; }
L_198d758:;
    g_st16_u(c, 0x4bffu);
    g_ld8_u(c, 0x268u);
    g_st64_u(c, 0xbfbu);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_198d794; }
    g_ld8_u(c, 0x12be8u);
    if (((c->x[8] >> 3) & 1) != 0) { goto L_198d794; }
    c->x[26] = (uint64_t)(0ull | 0ull);
    c->x[27] = (uint64_t)(0ull | 0ull);
    goto L_198d938;
L_198d77c:;
    g_addsub_is(c, 0x893fu);
    c->x[23] = (uint32_t)(0u | 0x1u);
    c->x[24] = (uint32_t)(0u | 0x3u);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_198d65c; }
    if ((uint32_t)c->x[8] != 0) { goto L_198d8a8; }
    __asm__ volatile("" ::: "memory"); goto L_198d65c;
L_198d794:;
    g_ld64_u(c, 0x808u);
    if (c->x[8] == 0) { goto L_198d7ec; }
    g_ld64_u(c, 0x41bu);
    g_mov64(c, 0x100u);
    c->x[30] = 0x198d7a8ull; f_198e220(c);
    g_mov64(c, 0x1au);
    if (c->x[26] == 0) { goto L_198d910; }
    g_mov64(c, 0x360u);
    c->x[30] = 0x198d7b8ull; f_198edbc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_198d8b8; }
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x81bu);
    goto L_198d938;
L_198d7c8:;
    g_ld8_u(c, 0x8668u);
    g_st8_u(c, 0x827fu);
    if ((uint32_t)c->x[8] == 0) { goto L_198d898; }
    g_ld8_u(c, 0x4668u);
    if (((c->x[8] >> 1) & 1) != 0) { goto L_198d898; }
    c->x[0] = (uint32_t)(0x3efu);
    goto L_198d83c;
L_198d7e4:;
    g_ld8_u(c, 0x8669u);
    goto L_198d820;
L_198d7ec:;
    c->x[26] = (uint64_t)(0ull | 0ull);
    goto L_198d910;
L_198d7f4:;
    if ((uint32_t)c->x[10] != 0) { goto L_198d810; }
    g_ld8_u(c, 0x123eau);
    g_st8_u(c, 0x12au);
L_198d800:;
    c->x[26] = (uint32_t)(0u | 0x8u);
    c->x[23] = (uint32_t)(0u | 0x1u);
    c->x[24] = (uint32_t)(0u | 0x3u);
    __asm__ volatile("" ::: "memory"); goto L_198d41c;
L_198d810:;
    g_ld8_u(c, 0x8669u);
    c->x[26] = (uint32_t)(0u | 0x8u);
    c->x[23] = (uint32_t)(0u | 0x1u);
    c->x[24] = (uint32_t)(0u | 0x3u);
L_198d820:;
    g_st8_u(c, 0x827fu);
    if ((uint32_t)c->x[9] == 0) { goto L_198d898; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x2u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[8] != 0) { goto L_198d898; }
L_198d838:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[28]);
L_198d83c:;
    c->x[30] = 0x198d840ull; f_198e278(c);
    g_st16_u(c, 0xf3e0u);
    g_addi64(c, 0x903e0u);
    g_addi64(c, 0x783e1u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    hle_memcpy(c);
    g_mov64(c, 0x280u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[2] = (uint64_t)(0ull | 0ull);
    hle_memcpy(c);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st8_u(c, 0xa3fau);
    g_addi64(c, 0x283e1u);
    g_stp64_d(c, 0xd7d15u);
L_198d874:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x198d87cull; f_198ce98(c);
    if ((uint32_t)c->x[0] == 0) { goto L_198d88c; }
    g_addsub_is(c, 0x25c01fu);
    if (COND_EQ(c)) { goto L_198d898; }
    goto L_198d89c;
L_198d88c:;
    g_ld8_u(c, 0x4668u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x2u);
    g_st8_u(c, 0x4668u);
L_198d898:;
    c->x[0] = (uint32_t)(0u | 0u);
L_198d89c:;
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x5f08u);
    g_csel(c, 0x339u);
L_198d8a8:;
    if ((uint32_t)c->x[8] != 0) { goto L_198dc58; }
L_198d8ac:;
    g_ld8_u(c, 0x8268u);
    if ((uint32_t)c->x[8] != 0) { goto L_198dbc4; }
    goto L_198dc60;
L_198d8b8:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_198d8bc:;
    g_mov64(c, 0x360u);
    c->x[30] = 0x198d8c4ull; f_198eda4(c);
    g_mov64(c, 0x1cu);
    c->x[0] = (uint64_t)(c->x[26] + c->x[23]);
    g_ldp64_d(c, 0x17041u);
    hle_memcpy(c);
    g_ld64_u(c, 0x788u);
    c->x[23] = (uint64_t)(c->x[8] + c->x[23]);
    if (c->x[28] == 0) { goto L_198d8f0; }
    g_ld64_u(c, 0x380u);
    c->x[30] = 0x198d8e8ull; f_198e238(c);
    g_mov64(c, 0x380u);
    c->x[30] = 0x198d8f0ull; f_198e238(c);
L_198d8f0:;
    g_mov64(c, 0x360u);
    c->x[30] = 0x198d8f8ull; f_198ed84(c);
    g_mov64(c, 0x360u);
    c->x[30] = 0x198d900ull; f_198edbc(c);
    if ((uint32_t)c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_198d8bc; }
    g_addi64(c, 0x903f5u);
    c->x[28] = (uint32_t)(0x3eau);
    c->x[23] = (uint32_t)(0u | 0x1u);
L_198d910:;
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0x81bu);
    if (c->x[26] != 0) { goto L_198d938; }
    if (c->x[27] == 0) { goto L_198d938; }
    g_st8_u(c, 0x827fu);
    g_ld64_u(c, 0xbfbu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[25] = (uint32_t)(0xfffffe0cu);
    c->x[26] = (uint32_t)(0u | 0x8u);
    __asm__ volatile("" ::: "memory"); goto L_198d8a8;
L_198d938:;
    g_ld8_u(c, 0x808u);
    g_addsub_is(c, 0x1291fu);
    if (COND_EQ(c)) { goto L_198da18; }
    g_addsub_is(c, 0x1091fu);
    if (COND_NE(c)) { goto L_198db4c; }
    g_ld64_u(c, 0x808u);
    g_addsub_is(c, 0x2d1fu);
    if (COND_LS(c)) { goto L_198da50; }
    g_addi64(c, 0x243e0u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x341u);
    hle_memcpy(c);
    g_ld16_u(c, 0x4be0u);
    c->x[30] = 0x198d970ull; f_198e278(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x3e8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] - 0x3ecu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffffu);
    g_addsub_is(c, 0x1891fu);
    g_csel(c, 0x217fe8u);
    g_addsub_is(c, 0x493fu);
    c->x[10] = (uint32_t)((uint32_t)c->x[0] - 0xbb8u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffffu);
    g_st16_u(c, 0x4be0u);
    g_csel(c, 0x24ffe9u);
    g_addsub_is(c, 0xfa095fu);
    if (COND_CC(c)) { goto L_198da60; }
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_198da60; }
    g_mov64(c, 0x340u);
    c->x[30] = 0x198d9b4ull; f_198e238(c);
    g_st8_u(c, 0x827fu);
    g_ld64_u(c, 0xbfbu);
    g_ld8_u(c, 0x8668u);
    g_addi64(c, 0x903f5u);
    c->x[26] = (uint32_t)(0u | 0x8u);
    c->x[23] = (uint32_t)(0u | 0x1u);
    if ((uint32_t)c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_198d898; }
    g_ld8_u(c, 0x4668u);
    if (((c->x[8] >> 1) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_198d898; }
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[30] = 0x198d9e0ull; f_198e278(c);
    g_st16_u(c, 0xebe0u);
    g_addi64(c, 0x903e0u);
    g_addi64(c, 0x743e1u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    hle_memcpy(c);
    g_mov64(c, 0x280u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[2] = (uint64_t)(0ull | 0ull);
    hle_memcpy(c);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st8_u(c, 0x1e3fau);
    g_addi64(c, 0x783e1u);
    g_stp64_d(c, 0x217d15u);
    __asm__ volatile("" ::: "memory"); goto L_198d874;
L_198da18:;
    c->x[8] = (uint32_t)(0xau);
    g_st8_u(c, 0x243e8u);
    g_st64_u(c, 0x4ffau);
    g_ld64_u(c, 0x808u);
    g_addi64(c, 0x903e1u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x53e8u);
    c->x[30] = 0x198da38ull; f_198ce98(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if ((uint32_t)c->x[23] == 0) { goto L_198db4c; }
    g_addsub_is(c, 0x25c2ffu);
    if (COND_EQ(c)) { goto L_198db4c; }
    g_st8_u(c, 0x827fu);
    goto L_198db1c;
L_198da50:;
    g_ld16_u(c, 0x4be0u);
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_198da70;
L_198da60:;
    g_ld64_u(c, 0x2e68u);
    g_ld64_u(c, 0x908u);
    g_addi64(c, 0x2355u);
    g_addi64(c, 0x250au);
L_198da70:;
    g_ld8_u(c, 0x4668u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0xffffu));
    c->x[9] = (uint32_t)(0x3edu);
    g_csel(c, 0x129u);
    g_st16_u(c, 0x2669u);
    g_ld8_u(c, 0x8669u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x1u);
    g_st8_u(c, 0x4668u);
    g_st8_u(c, 0x827fu);
    if ((uint32_t)c->x[9] == 0) { goto L_198db4c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x2u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    if ((uint32_t)c->x[8] != 0) { goto L_198db4c; }
    c->x[23] = (uint32_t)(0xfffffed4u);
    g_addsub_is(c, 0xf6d5fu);
    if (COND_HI(c)) { goto L_198db1c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    if ((uint32_t)c->x[8] == 0) { goto L_198daec; }
    g_mov64(c, 0x157u);
    c->x[30] = 0x198dac0ull; f_198e278(c);
    g_st16_u(c, 0xebe0u);
    g_addi64(c, 0x903e0u);
    g_addi64(c, 0x743e1u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    hle_memcpy(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2e2u);
    hle_memcpy(c);
    g_addi64(c, 0x22e8u);
    goto L_198daf0;
L_198daec:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_198daf0:;
    c->x[9] = (uint32_t)(0u | 0x8u);
    g_st8_u(c, 0x1e3e9u);
    g_addi64(c, 0x903e9u);
    g_addi64(c, 0x783e1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0x217d09u);
    c->x[30] = 0x198db0cull; f_198ce98(c);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if ((uint32_t)c->x[23] == 0) { goto L_198db40; }
    g_addsub_is(c, 0x25c2ffu);
    if (COND_EQ(c)) { goto L_198db4c; }
L_198db1c:;
    g_mov64(c, 0x340u);
    c->x[30] = 0x198db24ull; f_198e238(c);
    g_ld64_u(c, 0xbfbu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_addi64(c, 0x903f5u);
    c->x[26] = (uint32_t)(0u | 0x8u);
    c->x[23] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_198d8a8;
L_198db40:;
    g_ld8_u(c, 0x4668u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x2u);
    g_st8_u(c, 0x4668u);
L_198db4c:;
    g_ld64_u(c, 0x87a68u);
    if (c->x[8] == 0) { goto L_198db88; }
    g_ld64_u(c, 0x2e69u);
    g_ld8_u(c, 0x52au);
    g_st8_u(c, 0xa3eau);
    g_ld8_u(c, 0x929u);
    g_st8_u(c, 0xa7e9u);
    g_ld16_u(c, 0x4be9u);
    g_stp64_d(c, 0xd7f7au);
    g_st16_u(c, 0x83e9u);
    g_st32_u(c, 0x727fu);
    g_ld64_u(c, 0x88a62u);
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x198db88u);
L_198db88:;
    g_mov64(c, 0x340u);
    c->x[30] = 0x198db90ull; f_198e238(c);
    g_ld64_u(c, 0x2e60u);
    g_ld64_u(c, 0xbfbu);
    g_addi64(c, 0x903f5u);
    c->x[26] = (uint32_t)(0u | 0x8u);
    c->x[23] = (uint32_t)(0u | 0x1u);
L_198dba4:;
    c->x[30] = 0x198dba8ull; f_198dcc0(c);
    g_ld64_u(c, 0x2e68u);
    g_addsub_rs(c, 0x1ed1fu);
    if (COND_NE(c)) { goto L_198dbbc; }
    g_ld64_u(c, 0xfe8u);
    g_st64_u(c, 0x2e68u);
L_198dbbc:;
    g_stp64_d(c, 0x194fffu);
    __asm__ volatile("" ::: "memory"); goto L_198d8ac;
L_198dbc4:;
    g_ld64_u(c, 0x87e68u);
    if (c->x[8] == 0) { goto L_198dbdc; }
    g_ld64_u(c, 0x88a61u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x198dbd8u);
    if ((uint32_t)c->x[0] == 0) { goto L_198dc60; }
L_198dbdc:;
    g_addi64(c, 0x483e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2c2u);
    hle_memset(c);
    g_ld64_u(c, 0xe60u);
    g_addi64(c, 0x483e1u);
    c->x[30] = 0x198dbf8ull; f_198e774(c);
    if (((c->x[0] >> 63) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_198d34c; }
    g_addsub_is(c, 0xc841fu);
    if (COND_NE(c)) { goto L_198dc18; }
    g_ld32_u(c, 0x7268u);
    c->x[25] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x32211fu);
    if (COND_EQ(c)) { goto L_198dc64; }
    if ((uint32_t)c->x[8] == 0) { goto L_198dc64; }
L_198dc18:;
    g_ld8_u(c, 0x8668u);
    g_st8_u(c, 0x827fu);
    if ((uint32_t)c->x[8] == 0) { goto L_198dc94; }
    g_ld8_u(c, 0x4668u);
    if (((c->x[8] >> 1) & 1) != 0) { goto L_198dc94; }
    c->x[8] = (uint32_t)(0u | 0x8u);
    g_st8_u(c, 0xa3e8u);
    g_addi64(c, 0x903e8u);
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x260u);
    g_stp64_d(c, 0xd7fe8u);
    c->x[30] = 0x198dc48ull; f_198ce98(c);
    if ((uint32_t)c->x[0] == 0) { goto L_198dc88; }
    g_addsub_is(c, 0x25c01fu);
    if (COND_EQ(c)) { goto L_198dc94; }
    goto L_198dc98;
L_198dc58:;
    g_addsub_is(c, 0x691fu);
    if (COND_NE(c)) { goto L_198dc64; }
L_198dc60:;
    c->x[25] = (uint32_t)(0u | 0u);
L_198dc64:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_ldp64_d(c, 0x597fddu);
    g_ldp64_d(c, 0x557e74u);
    g_ldp64_d(c, 0x517eb6u);
    g_ldp64_d(c, 0x4d7ef8u);
    g_ldp64_d(c, 0x497f3au);
    g_ldp64_d(c, 0x457f7cu);
    g_addi64(c, 0x1703ffu);
    return;
L_198dc88:;
    g_ld8_u(c, 0x4668u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x2u);
    g_st8_u(c, 0x4668u);
L_198dc94:;
    c->x[0] = (uint32_t)(0u | 0u);
L_198dc98:;
    g_addsub_is(c, 0x81fu);
    c->x[8] = (uint32_t)(0xfffffe70u);
    g_csel(c, 0x119u);
    __asm__ volatile("" ::: "memory"); goto L_198dc64;
L_198dca8:;
    g_mov64(c, 0x360u);
    c->x[30] = 0x198dcb0ull; f_198e238(c);
    c->x[0] = (uint32_t)(0xfffffe0cu);
L_198dcb4:;
    g_st8_u(c, 0x827fu);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[0]);
    __asm__ volatile("" ::: "memory"); goto L_198dc64;
}
void f_198dcc0(Cpu *c) {
    FN_ENTER(0x198dcc0ull);
L_198dcc0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x660u);
    c->x[8] = (uint32_t)(0u | 0xffu);
    g_st8_u(c, 0xa68u);
    g_st32_u(c, 0x67fu);
    if (c->x[0] != 0) { goto L_198dcf4; }
    goto L_198dd20;
L_198dce8:;
    g_ld64_u(c, 0x660u);
    c->x[30] = 0x198dcf0ull; f_198ed84(c);
    g_ld64_u(c, 0x660u);
L_198dcf4:;
    c->x[30] = 0x198dcf8ull; f_198edbc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_198dd20; }
    g_ld64_u(c, 0x660u);
    c->x[30] = 0x198dd04ull; f_198eda4(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { __asm__ volatile("" ::: "memory"); goto L_198dce8; }
    g_ld64_u(c, 0x280u);
    c->x[30] = 0x198dd14ull; f_198e238(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x198dd1cull; f_198e238(c);
    __asm__ volatile("" ::: "memory"); goto L_198dce8;
L_198dd20:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_198dd2c(Cpu *c) {
    FN_ENTER(0x198dd2cull);
L_198dd2c:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x8668u);
    if ((uint32_t)c->x[8] == 0) { goto L_198e044; }
    g_addi64(c, 0xa0274u);
    c->x[23] = (uint32_t)(0u | 0x1u);
    c->x[21] = (uint32_t)(0x28u);
    c->x[24] = (uint32_t)(0x3edu);
L_198dd60:;
    g_ld64_u(c, 0x4260u);
    c->x[30] = 0x198dd68ull; f_198edbc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_198dd84; }
    g_ld64_u(c, 0x4660u);
    c->x[30] = 0x198dd74ull; f_198edbc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_198dd84; }
    g_ld64_u(c, 0x3e60u);
    if (c->x[0] != 0) { goto L_198dd8c; }
    goto L_198e048;
L_198dd84:;
    g_ld64_u(c, 0x3e60u);
    if (c->x[0] == 0) { goto L_198ddb4; }
L_198dd8c:;
    g_ld8_u(c, 0x408u);
    if (((c->x[8] >> 3) & 1) != 0) { goto L_198de24; }
    g_ld64_u(c, 0xe68u);
    g_ld32_u(c, 0x107908u);
    if ((uint32_t)c->x[8] != 0) { goto L_198de24; }
    g_ld64_u(c, 0x4660u);
    c->x[30] = 0x198dda8ull; f_198edbc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_198ddf8; }
    g_ld64_u(c, 0x3e60u);
    goto L_198de24;
L_198ddb4:;
    g_ld64_u(c, 0x4660u);
    c->x[30] = 0x198ddbcull; f_198edbc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_198dddc; }
    g_ld64_u(c, 0x4260u);
    c->x[30] = 0x198ddc8ull; f_198eda4(c);
    g_st64_u(c, 0x3e60u);
    g_ld64_u(c, 0x4260u);
    c->x[30] = 0x198ddd4ull; f_198ed84(c);
    g_ld64_u(c, 0x3e60u);
    goto L_198ddec;
L_198dddc:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x198dde4ull; f_198e0a8(c);
    g_st64_u(c, 0x3e60u);
    if (c->x[0] == 0) { goto L_198e048; }
L_198ddec:;
    g_ld32_u(c, 0x408u);
    if ((uint32_t)c->x[8] != 0) { goto L_198de24; }
    goto L_198de14;
L_198ddf8:;
    g_ldp64_d(c, 0x1f4c01u);
    c->x[30] = 0x198de00ull; f_198ed24(c);
    if ((uint32_t)c->x[0] != 0) { goto L_198e0a0; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x198de0cull; f_198e0a8(c);
    g_st64_u(c, 0x3e60u);
    if (c->x[0] == 0) { goto L_198e048; }
L_198de14:;
    g_ld64_u(c, 0x808u);
    g_st8_u(c, 0x17u);
    g_st64_u(c, 0x85a68u);
    g_st64_u(c, 0x85e7fu);
L_198de24:;
    g_ld32_u(c, 0x408u);
    if ((uint32_t)c->x[8] == 0) { goto L_198df34; }
    g_ld8_u(c, 0x8u);
    if ((uint32_t)c->x[8] != 0) { goto L_198de94; }
    g_ld64_u(c, 0x85268u);
    g_ld64_u(c, 0x85669u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_198de94; }
    g_st32_u(c, 0x7ffu);
    g_ld64_u(c, 0x1008u);
    g_ld64_u(c, 0x88a65u);
    g_addi64(c, 0x18003u);
    c->x[2] = (uint32_t)(0u | 0x1000u);
    g_addi64(c, 0x43e4u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x198de68u);
    if (c->x[0] == 0) { goto L_198e048; }
    if (((c->x[0] >> 63) & 1) != 0) { goto L_198e09c; }
    c->x[8] = (uint64_t)(c->x[19] + c->x[0]);
    g_addi64(c, 0xa0108u);
    g_st64_u(c, 0x85268u);
    g_ld32_u(c, 0x7e8u);
    if ((uint32_t)c->x[8] == 0) { goto L_198de8c; }
    g_ld64_u(c, 0x3e68u);
    g_st8_u(c, 0x117u);
L_198de8c:;
    g_st64_u(c, 0x85a60u);
    g_st64_u(c, 0x85e7fu);
L_198de94:;
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2a2u);
    hle_memset(c);
    g_ld64_u(c, 0x3e68u);
    g_ld16_u(c, 0x108u);
    g_st8_u(c, 0x23e8u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_st8_u(c, 0x2be8u);
    g_ld8_u(c, 0x4268u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe8u);
    g_st8_u(c, 0x63e8u);
    g_ld64_u(c, 0x85668u);
    g_st64_u(c, 0x13e8u);
    g_ld64_u(c, 0x85269u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    g_st64_u(c, 0x17e8u);
    g_ld64_u(c, 0x85a68u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0xe60u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x198def0ull; f_198e33c(c);
    if (((c->x[0] >> 63) & 1) != 0) { goto L_198e060; }
    g_ld64_u(c, 0x85668u);
    g_ld64_u(c, 0x85269u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[0]);
    g_st64_u(c, 0x85668u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_198e044; }
    g_ld64_u(c, 0x3e76u);
    g_st64_u(c, 0x85274u);
    g_st64_u(c, 0x85674u);
    g_ld8_u(c, 0x2c8u);
    if ((uint32_t)c->x[8] == 0) { goto L_198e038; }
    g_ld64_u(c, 0x4a68u);
    g_addi64(c, 0x1508u);
    g_st64_u(c, 0x4a68u);
    if (c->x[22] != 0) { goto L_198e020; }
    goto L_198e030;
L_198df34:;
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2a2u);
    hle_memset(c);
    g_st8_u(c, 0x23f7u);
    g_ld64_u(c, 0x3e68u);
    g_ld8_u(c, 0x509u);
    g_st8_u(c, 0x2be9u);
    g_ld8_u(c, 0x4269u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] ^ 0x1u);
    g_st8_u(c, 0x63e9u);
    g_ld64_u(c, 0x508u);
    g_ld64_u(c, 0x85e69u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x13e8u);
    g_ld64_u(c, 0x85a68u);
    c->x[9] = (uint64_t)(c->x[8] - c->x[9]);
    g_st64_u(c, 0x17e9u);
    g_st64_u(c, 0xbe8u);
    g_ld64_u(c, 0xe60u);
    g_addi64(c, 0x83e1u);
    c->x[30] = 0x198df8cull; f_198e33c(c);
    if (((c->x[0] >> 63) & 1) != 0) { goto L_198e080; }
    g_ld64_u(c, 0x85e68u);
    g_ld64_u(c, 0x85a69u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[0]);
    g_st64_u(c, 0x85e68u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_198e044; }
    g_ldp64_d(c, 0x254d28u);
    g_ld64_u(c, 0x3e76u);
    g_addi64(c, 0x1508u);
    g_st64_u(c, 0x4a68u);
    g_ld64_u(c, 0xac8u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_st64_u(c, 0x4e69u);
    g_ld8_u(c, 0x6c9u);
    g_addsub_is(c, 0x1093fu);
    if (COND_NE(c)) { goto L_198e01c; }
    g_st16_u(c, 0xbffu);
    g_st8_u(c, 0x867fu);
    g_ld8_u(c, 0x4669u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x4d1fu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | 0x4u);
    g_st8_u(c, 0x4669u);
    if (COND_CC(c)) { goto L_198e010; }
    g_ld64_u(c, 0x6c1u);
    g_addi64(c, 0x43e0u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    hle_memcpy(c);
    g_ld16_u(c, 0xbe0u);
    c->x[30] = 0x198e008ull; f_198e278(c);
    g_st16_u(c, 0xbe0u);
    g_ld64_u(c, 0x3e76u);
L_198e010:;
    (void)(logic32(c, (uint32_t)c->x[0] & 0xffffu));
    g_csel(c, 0x308u);
    g_st16_u(c, 0x2a68u);
L_198e01c:;
    if (c->x[22] == 0) { goto L_198e030; }
L_198e020:;
    g_ld64_u(c, 0x6c0u);
    c->x[30] = 0x198e028ull; f_198e238(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x198e030ull; f_198e238(c);
L_198e030:;
    g_st64_u(c, 0x3e7fu);
    goto L_198e03c;
L_198e038:;
    g_st8_u(c, 0x6dfu);
L_198e03c:;
    g_ld8_u(c, 0x8668u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_198dd60; }
L_198e044:;
    c->x[0] = (uint32_t)(0u | 0u);
L_198e048:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_addi64(c, 0x703ffu);
    return;
L_198e060:;
    g_addsub_is(c, 0xca41fu);
    if (COND_NE(c)) { goto L_198e09c; }
    g_ld32_u(c, 0x7268u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x32211fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_198e048; }
    if ((uint32_t)c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_198e048; }
    goto L_198e09c;
L_198e080:;
    g_addsub_is(c, 0xca41fu);
    if (COND_NE(c)) { goto L_198e09c; }
    g_ld32_u(c, 0x7268u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x32211fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_198e048; }
    if ((uint32_t)c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_198e048; }
L_198e09c:;
    c->x[0] = (uint32_t)(0xfffffe70u);
L_198e0a0:;
    g_st8_u(c, 0x867fu);
    __asm__ volatile("" ::: "memory"); goto L_198e048;
}
void f_198e0a8(Cpu *c) {
    FN_ENTER(0x198e0a8ull);
L_198e0a8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x4660u);
    g_ld8_u(c, 0x4668u);
    if (((c->x[8] >> 1) & 1) != 0) { goto L_198e0d8; }
    c->x[30] = 0x198e0c8ull; f_198eda4(c);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x4660u);
    c->x[30] = 0x198e0d4ull; f_198ed84(c);
    goto L_198e124;
L_198e0d8:;
    c->x[30] = 0x198e0dcull; f_198edbc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_198e120; }
L_198e0e0:;
    g_ld64_u(c, 0x4660u);
    c->x[30] = 0x198e0e8ull; f_198eda4(c);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x4660u);
    c->x[30] = 0x198e0f4ull; f_198ed84(c);
    g_ld8_u(c, 0x688u);
    g_addsub_is(c, 0x1091fu);
    if (COND_EQ(c)) { goto L_198e124; }
    if (c->x[20] == 0) { goto L_198e114; }
    g_ld64_u(c, 0x680u);
    c->x[30] = 0x198e10cull; f_198e238(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x198e114ull; f_198e238(c);
L_198e114:;
    g_ld64_u(c, 0x4660u);
    c->x[30] = 0x198e11cull; f_198edbc(c);
    if ((uint32_t)c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_198e0e0; }
L_198e120:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_198e124:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_198e134(Cpu *c) {
    FN_ENTER(0x198e134ull);
L_198e134:;
    g_st32_u(c, 0x7001u);
    return;
}
void f_198e13c(Cpu *c) {
    FN_ENTER(0x198e13cull);
L_198e13c:;
    g_ld8_u(c, 0x8000u);
    return;
}
void f_198e144(Cpu *c) {
    FN_ENTER(0x198e144ull);
L_198e144:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x8668u);
    if ((uint32_t)c->x[8] == 0) { goto L_198e184; }
    g_ld64_u(c, 0x4260u);
    c->x[30] = 0x198e164ull; f_198edbc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_198e18c; }
    g_ld64_u(c, 0x4660u);
    c->x[30] = 0x198e170ull; f_198edbc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_198e18c; }
    g_ld64_u(c, 0x3e68u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x207fe0u);
    goto L_198e190;
L_198e184:;
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_198e190;
L_198e18c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_198e190:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_198e19c(Cpu *c) {
    FN_ENTER(0x198e19cull);
L_198e19c:;
    g_ld8_u(c, 0x8400u);
    return;
}
void f_198e1a4(Cpu *c) {
    FN_ENTER(0x198e1a4ull);
L_198e1a4:;
    g_ld8_u(c, 0x4408u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    return;
}
void f_198e1b0(Cpu *c) {
    FN_ENTER(0x198e1b0ull);
L_198e1b0:;
    g_ld8_u(c, 0x4408u);
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[8], 2) & 0x1u);
    return;
}
void f_198e1bc(Cpu *c) {
    FN_ENTER(0x198e1bcull);
L_198e1bc:;
    g_mov64(c, 0xau);
    g_ldp64_d(c, 0x10c80u);
    g_ld64_u(c, 0x86405u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x29u);
    g_mov64(c, 0x141u);
    g_mov64(c, 0x122u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(rt_br(c, 5));
}
void f_198e1e0(Cpu *c) {
    FN_ENTER(0x198e1e0ull);
L_198e1e0:;
    g_mov64(c, 0xau);
    g_ldp64_d(c, 0x10c80u);
    g_ld64_u(c, 0x86005u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x29u);
    g_mov64(c, 0x141u);
    g_mov64(c, 0x122u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(rt_br(c, 5));
}
void f_198e204(Cpu *c) {
    FN_ENTER(0x198e204ull);
L_198e204:;
    g_mov64(c, 0x9u);
    g_ldp64_d(c, 0x10860u);
    g_ld64_u(c, 0x86804u);
    g_mov64(c, 0x28u);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x102u);
    TAIL_CALL(rt_br(c, 4));
}
void f_198e220(Cpu *c) {
    FN_ENTER(0x198e220ull);
L_198e220:;
    c->x[8] = 0x2e9bbd0ull;
    g_ld64_u(c, 0x501u);
    if (c->x[1] == 0) { goto L_198e234; }
    TAIL_CALL(rt_br(c, 1));
L_198e234:;
    TAIL_CALL(f_170f834(c));
}
void f_198e238(Cpu *c) {
    FN_ENTER(0x198e238ull);
L_198e238:;
    c->x[8] = 0x2e9bbd0ull;
    g_ld64_u(c, 0x901u);
    if (c->x[1] == 0) { goto L_198e24c; }
    TAIL_CALL(rt_br(c, 1));
L_198e24c:;
    TAIL_CALL(f_170f84c(c));
}
void f_198e250(Cpu *c) {
    FN_ENTER(0x198e250ull);
L_198e250:;
    g_addsub_is(c, 0xc1fu);
    c->x[8] = 0x2e9bbd0ull;
    g_csel(c, 0x207fe9u);
    g_stp64_d(c, 0x32020u);
    g_st32_u(c, 0x109u);
    return;
}
void f_198e26c(Cpu *c) {
    FN_ENTER(0x198e26cull);
L_198e26c:;
    c->x[8] = (uint64_t)(0x2e9b000ull);
    g_ld32_u(c, 0xbd100u);
    return;
}
void f_198e278(Cpu *c) {
    FN_ENTER(0x198e278ull);
L_198e278:;
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[0]));
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[8], 16) & 0xffffu);
    return;
}
void f_198e284(Cpu *c) {
    FN_ENTER(0x198e284ull);
L_198e284:;
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[0]));
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[0], 16) & 0xffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffff0000u);
    c->x[9] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[9]));
    c->x[0] = (uint32_t)((uint32_t)c->x[8] | ROR32((uint32_t)c->x[9], 16));
    return;
}
void f_198e29c(Cpu *c) {
    FN_ENTER(0x198e29cull);
L_198e29c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0x10a0u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x198e2c0ull; f_198e220(c);
    g_st64_u(c, 0x280u);
    if (c->x[0] == 0) { goto L_198e324; }
    c->x[2] = (uint32_t)(0x10a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ld64_u(c, 0x288u);
    c->x[9] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0x103109u);
    c->x[9] = (uint32_t)(0u | 0x2u);
    g_st64_u(c, 0x81d09u);
    g_st32_u(c, 0x10791fu);
    g_st64_u(c, 0x84d15u);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x80508u);
    g_ld64_u(c, 0x289u);
    g_st64_u(c, 0x80128u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xa69u);
    g_st64_u(c, 0x84909u);
    g_ld64_u(c, 0x669u);
    g_st64_u(c, 0x84509u);
    g_ld64_u(c, 0x269u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x84109u);
    goto L_198e328;
L_198e324:;
    c->x[0] = (uint32_t)(0xffffffffu);
L_198e328:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_198e338(Cpu *c) {
    FN_ENTER(0x198e338ull);
L_198e338:;
    TAIL_CALL(f_198e238(c));
}
void f_198e33c(Cpu *c) {
    FN_ENTER(0x198e33cull);
L_198e33c:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_addi64(c, 0x1fffu);
    g_addi64(c, 0x107ffu);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x1288u);
    g_ld64_u(c, 0x689u);
    g_mov64(c, 0x13u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_HI(c)) { goto L_198e728; }
    g_ld32_u(c, 0x107a68u);
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_198e52c; }
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_198e4bc; }
    if ((uint32_t)c->x[8] != 0) { goto L_198e728; }
    c->x[8] = (uint32_t)(0x1040u);
    c->x[21] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[2] = (uint32_t)(0u | 0xeu);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_ld8_u(c, 0x288u);
    g_ld8_u(c, 0x2a9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] | ((uint32_t)c->x[8] << 7));
    g_st8_u(c, 0x2a8u);
    g_ld8_u(c, 0x689u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 28) & 0x70u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    g_st8_u(c, 0x2a8u);
    g_ld8_u(c, 0xa89u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xfu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    g_st8_u(c, 0x2a8u);
    c->x[8] = (uint32_t)(0x1041u);
    c->x[22] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld8_u(c, 0x4288u);
    g_ld8_u(c, 0x2c9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] | ((uint32_t)c->x[8] << 7));
    g_st8_u(c, 0x2c8u);
    g_ld64_u(c, 0x680u);
    g_ld8_u(c, 0xa89u);
    g_addsub_is(c, 0xfac1fu);
    if (((c->x[9] >> 3) & 1) != 0) { goto L_198e43c; }
    if (COND_LS(c)) { goto L_198e440; }
    c->x[8] = (uint64_t)(ROR64(c->x[0], 16) & 0xffffffffffffull);
    if (c->x[8] != 0) { goto L_198e6f4; }
    c->x[30] = 0x198e410ull; f_198e278(c);
    g_st16_u(c, 0x23e0u);
    g_ld8_u(c, 0x2c8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x7eu);
    g_st8_u(c, 0x2c8u);
    c->x[8] = (uint32_t)(0x1042u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_addi64(c, 0x103e1u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    hle_memcpy(c);
    c->x[8] = (uint32_t)(0x1044u);
    goto L_198e44c;
L_198e43c:;
    if (COND_HI(c)) { goto L_198e728; }
L_198e440:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[0]);
    g_st8_u(c, 0x2c8u);
    c->x[8] = (uint32_t)(0x1042u);
L_198e44c:;
    c->x[22] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld8_u(c, 0x4288u);
    if ((uint32_t)c->x[8] == 0) { goto L_198e4a0; }
    g_ld64_u(c, 0x84a68u);
    g_ld64_u(c, 0x84e62u);
    c->x[9] = (uint32_t)(0x1071u);
    c->x[23] = (uint64_t)(c->x[19] + c->x[9]);
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x198e474u);
    if ((uint32_t)c->x[0] == 0) { goto L_198e480; }
    c->x[20] = (uint64_t)(0xfffffffffffffed3ull);
    goto L_198e72c;
L_198e480:;
    c->x[8] = (uint32_t)(0x1070u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2e1u);
    g_ldst_x(c, 0x182269u);
    hle_memcpy(c);
    g_addi64(c, 0x42d6u);
L_198e4a0:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x107a68u);
    g_st64_u(c, 0x82a75u);
    g_st64_u(c, 0x82e76u);
    g_ld64_u(c, 0x688u);
    g_st64_u(c, 0x83268u);
    g_st64_u(c, 0x8367fu);
L_198e4bc:;
    g_ld64_u(c, 0x82e68u);
    g_ld64_u(c, 0x82a60u);
    c->x[21] = (uint64_t)(c->x[8] - c->x[0]);
    g_ld64_u(c, 0x1288u);
    g_addsub_is(c, 0xd1fu);
    g_ld64_u(c, 0x84268u);
    g_ld64_u(c, 0x84e63u);
    g_csel(c, 0x207fe2u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x198e4e4u);
    g_addsub_is(c, 0x2c1fu);
    if (COND_LT(c)) { goto L_198e4fc; }
    g_addsub_rs(c, 0x1d41fu);
    if (COND_LE(c)) { goto L_198e504; }
    c->x[20] = (uint64_t)(0xfffffffffffffed3ull);
    goto L_198e72c;
L_198e4fc:;
    c->x[20] = (uint64_t)(0xffffffffffffff9bull);
    goto L_198e72c;
L_198e504:;
    g_ld64_u(c, 0x82a68u);
    g_ld64_u(c, 0x82e69u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[0]);
    g_st64_u(c, 0x82a68u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_198e524; }
    c->x[20] = (uint64_t)(0xffffffffffffff9bull);
    goto L_198e72c;
L_198e524:;
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x107a68u);
L_198e52c:;
    g_ld64_u(c, 0x1281u);
    if (c->x[1] == 0) { goto L_198e698; }
    c->x[8] = (uint32_t)(0x1070u);
    g_ldst_x(c, 0x1a2268u);
    if ((uint32_t)c->x[8] == 0) { goto L_198e6c0; }
    g_ld64_u(c, 0xe98u);
    c->x[8] = (uint32_t)(0x1068u);
    c->x[23] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[28] = (uint64_t)(c->x[24] + c->x[1]);
    c->x[21] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x103fau);
    c->x[25] = (uint32_t)(0x1071u);
    c->x[27] = (uint64_t)(0ull | (uint64_t)~c->x[28]);
L_198e560:;
    g_addsub_rs(c, 0x1f31fu);
    if (COND_CS(c)) { goto L_198e6a4; }
    c->x[8] = (uint64_t)(c->x[28] - c->x[24]);
    g_addsub_is(c, 0x3d1fu);
    c->x[9] = (uint32_t)(0u | 0x1000u);
    g_csel(c, 0xc2136u);
    if (c->x[22] == 0) { goto L_198e618; }
    c->x[9] = (uint64_t)(c->x[24] + c->x[27]);
    c->x[11] = (uint64_t)(0ull | 0xffffffffffffefffull);
    g_ld64_u(c, 0x2e8u);
    g_addsub_rs(c, 0x1ad3fu);
    g_csel(c, 0xc2d29u);
    c->x[11] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    g_addsub_is(c, 0x453fu);
    c->x[10] = (uint64_t)(c->x[11] & 0x1ull);
    if (COND_NE(c)) { goto L_198e5a8; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_198e5f8;
L_198e5a8:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(c->x[11] - c->x[10]);
L_198e5b0:;
    c->x[14] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[12] = (uint64_t)(c->x[24] + c->x[9]);
    c->x[16] = (uint64_t)(c->x[19] + c->x[25]);
    c->x[15] = (uint64_t)(c->x[14] & 0x3ull);
    g_ld8_u(c, 0x18du);
    g_ldst_x(c, 0x1a3e0fu);
    c->x[13] = (uint32_t)((uint32_t)c->x[15] ^ (uint32_t)c->x[13]);
    c->x[15] = (uint64_t)(c->x[26] + c->x[9]);
    g_addi64(c, 0x2129u);
    g_st8_u(c, 0x1edu);
    c->x[13] = (uint32_t)((uint32_t)c->x[14] + 0x1u);
    c->x[13] = (uint64_t)(c->x[13] & 0x3ull);
    g_ld8_u(c, 0x58cu);
    g_ldst_x(c, 0x1a360du);
    c->x[12] = (uint32_t)((uint32_t)c->x[13] ^ (uint32_t)c->x[12]);
    g_st8_u(c, 0x5ecu);
    g_addsub_rs(c, 0x1a57fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_198e5b0; }
L_198e5f8:;
    if (c->x[10] == 0) { goto L_198e618; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    c->x[8] = (uint64_t)(c->x[8] & 0x3ull);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ldst_x(c, 0x1a270au);
    g_ldst_x(c, 0x1a6508u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] ^ (uint32_t)c->x[10]);
    g_ldst_x(c, 0x182748u);
L_198e618:;
    g_ld64_u(c, 0x84268u);
    g_ld64_u(c, 0x84e63u);
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x2c1u);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x198e630u);
    g_addsub_is(c, 0x2c1fu);
    if (COND_LT(c)) { goto L_198e64c; }
    g_addsub_rs(c, 0x1d81fu);
    if (COND_LS(c)) { goto L_198e668; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[20] = (uint64_t)(0xfffffffffffffed3ull);
    goto L_198e680;
L_198e64c:;
    g_addsub_is(c, 0xebfu);
    c->x[8] = (uint32_t)(0u | 0x3u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x2128u);
    c->x[9] = (uint64_t)(0xffffffffffffff9bull);
    g_csel(c, 0x85134u);
    goto L_198e680;
L_198e668:;
    g_ld64_u(c, 0x2e9u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[0]);
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[24] = (uint64_t)(c->x[24] + c->x[0]);
    c->x[21] = (uint64_t)(c->x[0] + c->x[21]);
    g_st64_u(c, 0x2e9u);
L_198e680:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x3u);
    if ((uint32_t)c->x[9] == 0) { __asm__ volatile("" ::: "memory"); goto L_198e560; }
    g_addsub_is(c, 0x693fu);
    if (COND_EQ(c)) { goto L_198e6a4; }
    if ((uint32_t)c->x[8] != 0) { goto L_198e72c; }
    goto L_198e6a4;
L_198e698:;
    c->x[8] = (uint32_t)(0x1068u);
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint64_t)(c->x[19] + c->x[8]);
L_198e6a4:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x83269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_198e6b8; }
    g_st32_u(c, 0x107a7fu);
L_198e6b8:;
    g_mov64(c, 0x2b4u);
    goto L_198e72c;
L_198e6c0:;
    g_ld64_u(c, 0x84268u);
    g_ld64_u(c, 0xe80u);
    c->x[2] = (uint32_t)(0u | 0u);
    g_ld64_u(c, 0x84e63u);
    rt_blr(c, 8, 0x198e6d4u);
    g_mov64(c, 0x15u);
    g_addsub_is(c, 0x2ebfu);
    if (COND_LT(c)) { goto L_198e754; }
    g_ld64_u(c, 0x1288u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_LS(c)) { goto L_198e75c; }
    c->x[20] = (uint64_t)(0xfffffffffffffed3ull);
    goto L_198e72c;
L_198e6f4:;
    if (((c->x[0] >> 63) & 1) != 0) { goto L_198e728; }
    c->x[30] = 0x198e6fcull; f_198ec2c(c);
    g_st64_u(c, 0xbe0u);
    g_ld8_u(c, 0x2c8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x7fu);
    g_st8_u(c, 0x2c8u);
    c->x[8] = (uint32_t)(0x1042u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    g_addi64(c, 0x103e1u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    hle_memcpy(c);
    c->x[8] = (uint32_t)(0x104au);
    __asm__ volatile("" ::: "memory"); goto L_198e44c;
L_198e728:;
    c->x[20] = (uint64_t)(0xfffffffffffffed4ull);
L_198e72c:;
    g_mov64(c, 0x280u);
    g_addi64(c, 0x1bffu);
    g_addi64(c, 0x103ffu);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
L_198e754:;
    c->x[20] = (uint64_t)(0xffffffffffffff9bull);
    __asm__ volatile("" ::: "memory"); goto L_198e72c;
L_198e75c:;
    c->x[8] = (uint32_t)(0x1068u);
    c->x[23] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld64_u(c, 0x83668u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[21]);
    g_st64_u(c, 0x83668u);
    __asm__ volatile("" ::: "memory"); goto L_198e6a4;
}
void f_198e774(Cpu *c) {
    FN_ENTER(0x198e774ull);
L_198e774:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint64_t)(0xfffffffffffffed4ull);
    g_ld32_u(c, 0x103268u);
    g_mov64(c, 0x34u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x3u);
    g_addsub_is(c, 0x891fu);
    if (COND_HI(c)) { goto L_198ec18; }
    c->x[9] = 0x1d3bdd0ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x198e7b8u: goto L_198e7b8; case 0x198e8d4u: goto L_198e8d4; case 0x198e9f4u: goto L_198e9f4; case 0x198eab4u: goto L_198eab4; case 0x198ec18u: goto L_198ec18; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_198e7b8:;
    g_ld64_u(c, 0x80660u);
    g_ld64_u(c, 0x80261u);
    c->x[21] = (uint64_t)(c->x[0] - c->x[1]);
    g_ld64_u(c, 0x81e68u);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_CS(c)) { goto L_198e824; }
    g_addsub_rs(c, 0x1cc3fu);
    if (COND_EQ(c)) { goto L_198e7f0; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a2u);
    hle_memmove(c);
    c->x[0] = (uint64_t)(c->x[19] + c->x[21]);
    g_st64_u(c, 0x80660u);
    g_st64_u(c, 0x80273u);
L_198e7f0:;
    g_ld64_u(c, 0x84668u);
    g_ld64_u(c, 0x84e63u);
    g_addi64(c, 0x1a69u);
    c->x[1] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x198e808u);
    g_addsub_is(c, 0x2c1fu);
    if (COND_LT(c)) { goto L_198e8bc; }
    g_ld64_u(c, 0x80668u);
    c->x[0] = (uint64_t)(c->x[8] + c->x[0]);
    g_ld64_u(c, 0x80261u);
    g_ld64_u(c, 0x81e68u);
    g_st64_u(c, 0x80660u);
L_198e824:;
    c->x[9] = (uint64_t)(c->x[0] - c->x[1]);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_198e838; }
    c->x[0] = (uint64_t)(0xffffffffffffff9cull);
    goto L_198ec18;
L_198e838:;
    g_mov64(c, 0x2bu);
    g_ldst_s(c, 0x2516cu);
    c->x[10] = (uint32_t)((uint32_t)c->x[12] & 0xfu);
    c->x[13] = (uint32_t)(0x1011u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[12], 7) & 0x1ffffffu);
    g_ldst_x(c, 0x18366au);
    c->x[10] = (uint32_t)(0x1010u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[12], 4) & 0x7u);
    g_ldst_x(c, 0x182a69u);
    c->x[10] = (uint32_t)(0x1012u);
    g_ldst_x(c, 0x182a68u);
    g_addi64(c, 0x1028u);
    g_st64_u(c, 0x80268u);
    g_ld8_u(c, 0x428u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 7) & 0x1ffffffu);
    c->x[10] = (uint32_t)(0x1028u);
    g_ldst_x(c, 0x182a68u);
    g_ld8_u(c, 0x42au);
    g_st64_u(c, 0x8026bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0x7fu);
    if (((c->x[12] >> 3) & 1) == 0) { goto L_198e89c; }
    c->x[0] = (uint64_t)(0xffffffffffffff38ull);
    if ((uint32_t)c->x[9] == 0) { goto L_198ec18; }
    g_addsub_is(c, 0xfa95fu);
    if (COND_HI(c)) { goto L_198ec18; }
L_198e89c:;
    g_addsub_is(c, 0xfe95fu);
    if (COND_EQ(c)) { goto L_198e8c4; }
    g_addsub_is(c, 0xfc95fu);
    if (COND_NE(c)) { goto L_198e9d8; }
    c->x[8] = (uint32_t)(0x5u);
    g_st32_u(c, 0x103268u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    goto L_198e8d0;
L_198e8bc:;
    c->x[0] = (uint64_t)(0xffffffffffffff9cull);
    goto L_198ec18;
L_198e8c4:;
    c->x[8] = (uint32_t)(0x5u);
    g_st32_u(c, 0x103268u);
    c->x[8] = (uint32_t)(0u | 0x8u);
L_198e8d0:;
    g_st64_u(c, 0x81e68u);
L_198e8d4:;
    g_ld64_u(c, 0x80660u);
    g_ld64_u(c, 0x80261u);
    c->x[21] = (uint64_t)(c->x[0] - c->x[1]);
    g_ld64_u(c, 0x81e62u);
    g_addsub_rs(c, 0x18abfu);
    if (COND_CS(c)) { goto L_198e954; }
    g_addsub_rs(c, 0x1cc3fu);
    if (COND_EQ(c)) { goto L_198e90c; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a2u);
    hle_memmove(c);
    c->x[0] = (uint64_t)(c->x[19] + c->x[21]);
    g_st64_u(c, 0x80660u);
    g_st64_u(c, 0x80273u);
L_198e90c:;
    g_ld64_u(c, 0x84668u);
    g_ld64_u(c, 0x84e63u);
    g_addi64(c, 0x1a69u);
    c->x[1] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x198e924u);
    g_addsub_is(c, 0x2c1fu);
    if (COND_LT(c)) { goto L_198e9d0; }
    g_ld64_u(c, 0x80668u);
    g_ld64_u(c, 0x80261u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[0]);
    g_ld64_u(c, 0x81e62u);
    g_st64_u(c, 0x80668u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[1]);
    g_addsub_rs(c, 0x1891fu);
    if (COND_CS(c)) { goto L_198e954; }
    c->x[0] = (uint64_t)(0xffffffffffffff9cull);
    goto L_198ec18;
L_198e954:;
    c->x[8] = (uint32_t)(0x1018u);
    c->x[9] = (uint32_t)(0u | 0x8u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[2]);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[0] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0x80e7fu);
    g_st64_u(c, 0x8127fu);
    hle_memcpy(c);
    g_ld64_u(c, 0x80e60u);
    c->x[30] = 0x198e97cull; f_198ec2c(c);
    g_ld64_u(c, 0x81e69u);
    g_ld64_u(c, 0x8026au);
    g_mov64(c, 0x8u);
    g_st64_u(c, 0x80e68u);
    c->x[10] = (uint64_t)(c->x[10] + c->x[9]);
    g_st64_u(c, 0x8026au);
    g_addsub_is(c, 0x10d3fu);
    if (COND_NE(c)) { goto L_198e9b0; }
    c->x[0] = (uint64_t)(0xffffffffffffff38ull);
    g_addsub_is(c, 0x21d1fu);
    if (COND_CC(c)) { goto L_198ec18; }
    if (((c->x[8] >> 63) & 1) == 0) { goto L_198e9c0; }
    goto L_198ec18;
L_198e9b0:;
    g_addsub_is(c, 0xfcd1fu);
    if (COND_CS(c)) { goto L_198e9c0; }
    c->x[0] = (uint64_t)(0xffffffffffffff38ull);
    goto L_198ec18;
L_198e9c0:;
    c->x[8] = (uint32_t)(0x1028u);
    g_ldst_x(c, 0x1a2268u);
    if ((uint32_t)c->x[8] != 0) { goto L_198e9e4; }
    goto L_198eaac;
L_198e9d0:;
    c->x[0] = (uint64_t)(0xffffffffffffff9cull);
    goto L_198ec18;
L_198e9d8:;
    g_st64_u(c, 0x80e6au);
    g_st64_u(c, 0x8127fu);
    if ((uint32_t)c->x[8] == 0) { goto L_198eaac; }
L_198e9e4:;
    c->x[8] = (uint32_t)(0u | 0x6u);
    g_st32_u(c, 0x103268u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st64_u(c, 0x81e68u);
L_198e9f4:;
    g_ld64_u(c, 0x80660u);
    g_ld64_u(c, 0x80261u);
    c->x[23] = (uint32_t)(0x1008u);
    g_ld64_u(c, 0x81e68u);
    g_addi64(c, 0x1a76u);
    c->x[21] = (uint64_t)(c->x[0] - c->x[1]);
    g_addsub_rs(c, 0x1a2bfu);
    if (COND_CS(c)) { goto L_198ea78; }
    g_addsub_rs(c, 0x1cc3fu);
    if (COND_EQ(c)) { goto L_198ea34; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a2u);
    hle_memmove(c);
    c->x[0] = (uint64_t)(c->x[19] + c->x[21]);
    g_st64_u(c, 0x80660u);
    g_st64_u(c, 0x80273u);
L_198ea34:;
    g_ld64_u(c, 0x84668u);
    g_ld64_u(c, 0x84e63u);
    c->x[1] = (uint64_t)(c->x[22] - c->x[0]);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x198ea48u);
    g_addsub_is(c, 0x2c1fu);
    if (COND_LT(c)) { goto L_198eaa4; }
    g_ld64_u(c, 0x80668u);
    g_ld64_u(c, 0x80261u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[0]);
    g_ld64_u(c, 0x81e69u);
    g_st64_u(c, 0x80668u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[1]);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CS(c)) { goto L_198ea78; }
    c->x[0] = (uint64_t)(0xffffffffffffff9cull);
    goto L_198ec18;
L_198ea78:;
    c->x[8] = (uint32_t)(0x1029u);
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[23] = (uint64_t)(c->x[19] + c->x[23]);
    hle_memcpy(c);
    g_ld64_u(c, 0x80268u);
    g_addi64(c, 0x4101u);
    c->x[8] = (uint32_t)(0u | 0x7u);
    g_st64_u(c, 0x80261u);
    g_st32_u(c, 0x103268u);
    goto L_198eac4;
L_198eaa4:;
    c->x[0] = (uint64_t)(0xffffffffffffff9cull);
    goto L_198ec18;
L_198eaac:;
    c->x[8] = (uint32_t)(0u | 0x7u);
    g_st32_u(c, 0x103268u);
L_198eab4:;
    g_ld64_u(c, 0x80261u);
    c->x[8] = (uint32_t)(0x1008u);
    g_addi64(c, 0x1a76u);
    c->x[23] = (uint64_t)(c->x[19] + c->x[8]);
L_198eac4:;
    g_ld64_u(c, 0x80e68u);
    g_ld64_u(c, 0x81269u);
    c->x[24] = (uint64_t)(c->x[8] - c->x[9]);
    g_ld64_u(c, 0x80660u);
    if (c->x[24] == 0) { goto L_198eb34; }
    g_addsub_rs(c, 0x1841fu);
    if (COND_NE(c)) { goto L_198eb34; }
    g_addsub_rs(c, 0x1cc3fu);
    if (COND_EQ(c)) { goto L_198eb04; }
    c->x[21] = (uint64_t)(c->x[1] - c->x[1]);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a2u);
    hle_memmove(c);
    c->x[0] = (uint64_t)(c->x[19] + c->x[21]);
    g_st64_u(c, 0x80660u);
    g_st64_u(c, 0x80273u);
L_198eb04:;
    g_ld64_u(c, 0x84668u);
    g_ld64_u(c, 0x84e63u);
    g_addi64(c, 0x1a69u);
    c->x[1] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[2] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x198eb1cu);
    g_addsub_is(c, 0x2c1fu);
    if (COND_LT(c)) { goto L_198ebc4; }
    g_ld64_u(c, 0x2e8u);
    c->x[0] = (uint64_t)(c->x[8] + c->x[0]);
    g_st64_u(c, 0x2e0u);
    g_ld64_u(c, 0x2c1u);
L_198eb34:;
    c->x[8] = (uint64_t)(c->x[0] - c->x[1]);
    c->x[9] = (uint64_t)(c->x[1] + c->x[24]);
    g_addsub_rs(c, 0x1e11fu);
    g_csel(c, 0x9a408u);
    c->x[9] = (uint32_t)(0x1028u);
    c->x[11] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld8_u(c, 0x16au);
    if ((uint32_t)c->x[10] == 0) { goto L_198ebac; }
    g_ld64_u(c, 0x81269u);
    g_addsub_rs(c, 0x1a03fu);
    if (COND_EQ(c)) { goto L_198ebcc; }
    c->x[10] = (uint32_t)(0x1029u);
    g_mov64(c, 0x2cu);
L_198eb68:;
    c->x[9] = (uint64_t)(c->x[9] & 0x3ull);
    c->x[9] = (uint64_t)(c->x[19] + c->x[9]);
    g_ld8_u(c, 0x18du);
    g_ldst_x(c, 0x1a2929u);
    c->x[9] = (uint32_t)((uint32_t)c->x[13] ^ (uint32_t)c->x[9]);
    g_st8_u(c, 0x189u);
    g_ld64_u(c, 0x80269u);
    g_ld64_u(c, 0x8126du);
    g_addi64(c, 0x112cu);
    g_addi64(c, 0x11a9u);
    g_st64_u(c, 0x8026cu);
    g_st64_u(c, 0x81269u);
    g_addsub_rs(c, 0x1a19fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_198eb68; }
    g_ld8_u(c, 0x16au);
    g_mov64(c, 0x188u);
    goto L_198ebd0;
L_198ebac:;
    g_ld64_u(c, 0x8126bu);
    c->x[9] = (uint64_t)(c->x[8] - c->x[1]);
    c->x[9] = (uint64_t)(c->x[9] + c->x[11]);
    g_st64_u(c, 0x80268u);
    g_st64_u(c, 0x81269u);
    goto L_198ebd0;
L_198ebc4:;
    c->x[0] = (uint64_t)(0xffffffffffffff9cull);
    goto L_198ec18;
L_198ebcc:;
    g_mov64(c, 0x28u);
L_198ebd0:;
    c->x[11] = (uint32_t)(0x1011u);
    g_ld32_u(c, 0x10126cu);
    c->x[0] = (uint64_t)(c->x[8] - c->x[1]);
    g_ldst_x(c, 0x1a2e68u);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[12], 16) & 0xffffu);
    g_st8_u(c, 0x28cu);
    g_st8_u(c, 0x68bu);
    g_st8_u(c, 0xa88u);
    g_ld64_u(c, 0x80e68u);
    g_st8_u(c, 0x428au);
    g_st64_u(c, 0x688u);
    g_stp64_d(c, 0x75001u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_198ec18; }
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st32_u(c, 0x103268u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st64_u(c, 0x81e68u);
L_198ec18:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_198ec2c(Cpu *c) {
    FN_ENTER(0x198ec2cull);
L_198ec2c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x198ec40ull; f_198e284(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint64_t)(ROR64(c->x[19], 32) & 0xffffffffull);
    c->x[30] = 0x198ec4cull; f_198e284(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint64_t)((c->x[0] & 0x0ull) | (((c->x[0] & 0xffffffffull) | (ROR64(c->x[20], 32) & 0xffffffff00000000ull)) & 0xffffffffffffffffull));
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_198ec60(Cpu *c) {
    FN_ENTER(0x198ec60ull);
L_198ec60:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x198ec70ull; f_198e220(c);
    if (c->x[0] == 0) { goto L_198ec78; }
    g_stp64_d(c, 0x103ffu);
L_198ec78:;
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_198ec80(Cpu *c) {
    FN_ENTER(0x198ec80ull);
L_198ec80:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_198ecbc; }
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_198ecac; }
L_198ec9c:;
    g_ld64_u(c, 0x414u);
    c->x[30] = 0x198eca4ull; f_198e238(c);
    g_mov64(c, 0x280u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_198ec9c; }
L_198ecac:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_198e238(c));
L_198ecbc:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_198ecc8(Cpu *c) {
    FN_ENTER(0x198ecc8ull);
L_198ecc8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x198ece4ull; f_198e220(c);
    g_mov64(c, 0x8u);
    if (c->x[8] == 0) { goto L_198ed04; }
    g_stp64_d(c, 0x123f4u);
    g_ld64_u(c, 0x669u);
    if (c->x[9] == 0) { goto L_198ed0c; }
    c->x[0] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x528u);
    goto L_198ed14;
L_198ed04:;
    c->x[0] = (uint32_t)(0xfffffe0cu);
    goto L_198ed18;
L_198ed0c:;
    c->x[0] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x268u);
L_198ed14:;
    g_st64_u(c, 0x668u);
L_198ed18:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_198ed24(Cpu *c) {
    FN_ENTER(0x198ed24ull);
L_198ed24:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x198ed40ull; f_198e220(c);
    g_mov64(c, 0x8u);
    if (c->x[8] == 0) { goto L_198ed68; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x269u);
    g_st64_u(c, 0x509u);
    g_ld64_u(c, 0x669u);
    g_st64_u(c, 0x268u);
    if (c->x[9] == 0) { goto L_198ed70; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_198ed78;
L_198ed68:;
    c->x[0] = (uint32_t)(0xfffffe0cu);
    goto L_198ed78;
L_198ed70:;
    c->x[0] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x668u);
L_198ed78:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_198ed84(Cpu *c) {
    FN_ENTER(0x198ed84ull);
L_198ed84:;
    g_mov64(c, 0x8u);
    g_ldp64_d(c, 0x12120u);
    g_ld64_u(c, 0x40au);
    g_st64_u(c, 0x10au);
    g_addsub_rs(c, 0x1a41fu);
    if (COND_NE(c)) { goto L_198eda0; }
    g_st64_u(c, 0x51fu);
L_198eda0:;
    TAIL_CALL(f_198e238(c));
}
void f_198eda4(Cpu *c) {
    FN_ENTER(0x198eda4ull);
L_198eda4:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_198edb0(Cpu *c) {
    FN_ENTER(0x198edb0ull);
L_198edb0:;
    g_ld64_u(c, 0x408u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_198edbc(Cpu *c) {
    FN_ENTER(0x198edbcull);
L_198edbc:;
    g_ld64_u(c, 0x8u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_198edcc(Cpu *c) {
    FN_ENTER(0x198edccull);
L_198edcc:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x198edecull; f_1859220(c);
    g_ld8_u(c, 0x1a676u);
    if ((uint32_t)c->x[22] == 0) { goto L_198edfc; }
    c->x[21] = (uint64_t)(0ull | 0ull);
    goto L_198ee40;
L_198edfc:;
    g_ld8_u(c, 0x2688u);
    g_st8_u(c, 0x33e8u);
    g_st8_u(c, 0x23ffu);
    g_addsub_is(c, 0x91fu);
    g_addi64(c, 0xc3e8u);
    g_addi64(c, 0x83e9u);
    g_csel(c, 0x8a121u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x198ee24ull; f_184c1fc(c);
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0xd15u);
    g_addi64(c, 0x43e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x7ffu);
    c->x[30] = 0x198ee40ull; f_184c1fc(c);
L_198ee40:;
    g_addi64(c, 0x10281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x198ee4cull; f_18702e4(c);
    g_addi64(c, 0x20281u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x198ee5cull; f_184c1fc(c);
    g_addi64(c, 0x24281u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x198ee6cull; f_184c1fc(c);
    g_addi64(c, 0x28281u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x198ee7cull; f_184c1fc(c);
    if ((uint32_t)c->x[22] != 0) { goto L_198eec0; }
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0xd14u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x198ee94ull; f_184c1d4(c);
    c->x[8] = (uint32_t)(0u | 0xfffffffcu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[21]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[20]);
    g_addi64(c, 0x3e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x3e8u);
    c->x[30] = 0x198eeb4ull; f_184c1fc(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x198eec0ull; f_184c1d4(c);
L_198eec0:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_198eed4(Cpu *c) {
    FN_ENTER(0x198eed4ull);
L_198eed4:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x198eef4ull; f_1859288(c);
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] != 0) { goto L_198f0ec; }
    g_st8_u(c, 0x269fu);
    g_ld8_u(c, 0x1a676u);
    if ((uint32_t)c->x[22] == 0) { goto L_198ef4c; }
    g_mov64(c, 0x275u);
    g_ldst_s(c, 0x18deb8u);
    c->x[23] = (uint64_t)(0ull | 0ull);
L_198ef14:;
    g_addi64(c, 0x10281u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x198ef20ull; f_1870468(c);
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] != 0) { goto L_198f0ec; }
    g_ldp64_d(c, 0x54d48u);
    g_ld64_u(c, 0xd09u);
    c->x[11] = (uint64_t)(c->x[9] - c->x[10]);
    g_addsub_is(c, 0x6d7fu);
    if (COND_HI(c)) { goto L_198efe8; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2268u);
    g_st32_u(c, 0x229fu);
    goto L_198f0ec;
L_198ef4c:;
    g_mov64(c, 0x275u);
    g_ldst_s(c, 0x18dea8u);
    g_ldst_s(c, 0x1f81ea9u);
    g_ld64_u(c, 0xd2au);
    g_addsub_rs(c, 0x1a15fu);
    if (COND_NE(c)) { goto L_198ef74; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2268u);
    g_st8_u(c, 0x269fu);
    goto L_198ef94;
L_198ef74:;
    g_ld64_u(c, 0x92au);
    g_ld64_u(c, 0x1529u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    g_ldst_x(c, 0x1a2128u);
    g_st8_u(c, 0x2688u);
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x2a8u);
L_198ef94:;
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] != 0) { goto L_198f0ec; }
    g_ldp64_d(c, 0x54d09u);
    g_ld64_u(c, 0xd2au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    g_addsub_is(c, 0x6d5fu);
    if (COND_LS(c)) { goto L_198f0e4; }
    g_ld64_u(c, 0x92au);
    g_ld64_u(c, 0x1529u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] + c->x[8]);
    g_ld8_u(c, 0x137u);
    g_ld8_u(c, 0x52au);
    c->x[23] = (uint64_t)((c->x[23] & 0xffffffffffff0000ull) | (((c->x[23] & 0xffffffffffff00ffull) | (ROR64(c->x[10], 56) & 0xff00ull)) & 0xffffull));
    g_ld8_u(c, 0x92au);
    g_ld8_u(c, 0xd29u);
    c->x[23] = (uint64_t)((c->x[23] & 0xffffffffff000000ull) | (((c->x[23] & 0xffffffffff00ffffull) | (ROR64(c->x[10], 48) & 0xff0000ull)) & 0xffffffull));
    g_addi64(c, 0x4118u);
    g_st64_u(c, 0x2b8u);
    c->x[23] = (uint64_t)((c->x[23] & 0xffffffff00000000ull) | (((c->x[23] & 0xffffffff00ffffffull) | (ROR64(c->x[9], 40) & 0xff000000ull)) & 0xffffffffull));
    __asm__ volatile("" ::: "memory"); goto L_198ef14;
L_198efe8:;
    g_ld64_u(c, 0x90bu);
    g_ld64_u(c, 0x150cu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[12]);
    c->x[11] = (uint64_t)(c->x[11] + c->x[10]);
    g_addi64(c, 0x414au);
    g_ld8_u(c, 0x16cu);
    g_ld8_u(c, 0x56du);
    g_ld8_u(c, 0x96eu);
    g_ld8_u(c, 0xd6bu);
    g_addsub_rs(c, 0x1a93fu);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffff0000u) | ((((uint32_t)c->x[12] & 0xffff00ffu) | (ROR32((uint32_t)c->x[13], 24) & 0xff00u)) & 0xffffu));
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xff000000u) | ((((uint32_t)c->x[12] & 0xff00ffffu) | (ROR32((uint32_t)c->x[14], 16) & 0xff0000u)) & 0xffffffu));
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0x0u) | ((((uint32_t)c->x[12] & 0xffffffu) | (ROR32((uint32_t)c->x[11], 8) & 0xff000000u)) & 0xffffffffu));
    g_st32_u(c, 0x228cu);
    g_st64_u(c, 0x2aau);
    if (COND_NE(c)) { goto L_198f038; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2268u);
    g_st8_u(c, 0x929fu);
    goto L_198f058;
L_198f038:;
    g_ld64_u(c, 0x909u);
    g_ld64_u(c, 0x1508u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_ldst_x(c, 0x1a2908u);
    g_st8_u(c, 0x9288u);
    g_ld64_u(c, 0x2a8u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0x2a8u);
L_198f058:;
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] != 0) { goto L_198f0ec; }
    g_ldp64_d(c, 0x54d2bu);
    g_ld64_u(c, 0xd68u);
    c->x[10] = (uint64_t)(c->x[8] - c->x[9]);
    g_addsub_is(c, 0x6d5fu);
    if (COND_HI(c)) { goto L_198f084; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x226au);
    g_st32_u(c, 0x2a9fu);
    goto L_198f0c0;
L_198f084:;
    g_ld64_u(c, 0x96cu);
    g_ld64_u(c, 0x156bu);
    c->x[11] = (uint64_t)(c->x[12] + c->x[11]);
    c->x[11] = (uint64_t)(c->x[11] + c->x[9]);
    g_addi64(c, 0x4129u);
    g_ld8_u(c, 0x16cu);
    g_ld8_u(c, 0x56du);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffff0000u) | ((((uint32_t)c->x[12] & 0xffff00ffu) | (ROR32((uint32_t)c->x[13], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x96du);
    g_ld8_u(c, 0xd6bu);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xff000000u) | ((((uint32_t)c->x[12] & 0xff00ffffu) | (ROR32((uint32_t)c->x[13], 16) & 0xff0000u)) & 0xffffffu));
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0x0u) | ((((uint32_t)c->x[12] & 0xffffffu) | (ROR32((uint32_t)c->x[11], 8) & 0xff000000u)) & 0xffffffffu));
    c->x[10] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x2a8cu);
    g_st64_u(c, 0x2a9u);
L_198f0c0:;
    c->x[10] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[22]);
    if ((uint32_t)c->x[10] != 0) { goto L_198f0ec; }
    c->x[10] = (uint64_t)(c->x[24] + c->x[23]);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_HI(c)) { goto L_198f0e4; }
    g_addsub_rs(c, 0x1a91fu);
    if (COND_CC(c)) { goto L_198f0e4; }
    g_st64_u(c, 0x2aau);
    goto L_198f0ec;
L_198f0e4:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2268u);
L_198f0ec:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_198f100(Cpu *c) {
    FN_ENTER(0x198f100ull);
L_198f100:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x198f11cull; f_183c6d4(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_198f184; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x198f12cull; f_1859200(c);
    g_ld64_r(c, 8, 0x25fc710u);
    g_addi64(c, 0x10295u);
    g_mov64(c, 0x2a0u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    g_st8_u(c, 0x269fu);
    c->x[30] = 0x198f14cull; f_18415f8(c);
    g_ld64_r(c, 8, 0x25fc718u);
    c->x[1] = 0x1ce0aeeull;
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x288u);
    c->x[30] = 0x198f16cull; f_1840a68(c);
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0xfa2u);
    g_st32_u(c, 0x2288u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st32_u(c, 0x2a89u);
    g_st8_u(c, 0x9288u);
L_198f184:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x198f190ull; f_185921c(c);
    g_ld8_u(c, 0x2668u);
    g_addi64(c, 0x10280u);
    g_addi64(c, 0x10261u);
    g_st8_u(c, 0x2688u);
    c->x[30] = 0x198f1a4ull; f_183fdec(c);
    g_ld64_u(c, 0x1268u);
    g_st32_u(c, 0x2288u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_st8_u(c, 0x9288u);
    g_ld32_u(c, 0x2a68u);
    g_st32_u(c, 0x2a88u);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_198f1d0(Cpu *c) {
    FN_ENTER(0x198f1d0ull);
L_198f1d0:;
    c->x[1] = 0x1cfb1d1ull;
    g_mov64(c, 0x100u);
    TAIL_CALL(f_18416c0(c));
}
void f_198f1e0(Cpu *c) {
    FN_ENTER(0x198f1e0ull);
L_198f1e0:;
    g_ld64_u(c, 0x420u);
    c->x[8] = 0x1cfb1d1ull;
    g_mov64(c, 0x101u);
    TAIL_CALL(f_184195c(c));
}
void f_198f1f4(Cpu *c) {
    FN_ENTER(0x198f1f4ull);
L_198f1f4:;
    g_mov64(c, 0x8u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    TAIL_CALL(f_198edcc(c));
}
void f_198f204(Cpu *c) {
    FN_ENTER(0x198f204ull);
L_198f204:;
    g_mov64(c, 0x8u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    TAIL_CALL(f_198eed4(c));
}
void f_198f214(Cpu *c) {
    FN_ENTER(0x198f214ull);
L_198f214:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x660u);
    c->x[1] = 0x1cfb1d1ull;
    c->x[30] = 0x198f238ull; f_184195c(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_198f24c; }
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x8fe74u);
    return;
L_198f24c:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_1859454(c));
}
void f_198f260(Cpu *c) {
    FN_ENTER(0x198f260ull);
L_198f260:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fe8e8u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    c->x[0] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x261u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x384e88u);
    g_ld64_u(c, 0xe000u);
    c->x[30] = 0x198f298ull; f_1851c44(c);
    g_mov64(c, 0x275u);
    g_ldst_s(c, 0x185ea8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x198f2acu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x198f2b4ull; f_1870c80(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x198f2bcull; f_1870c80(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1851d24(c));
}
void f_198f2d0(Cpu *c) {
    FN_ENTER(0x198f2d0ull);
L_198f2d0:;
    return;
}
void f_198f2d4(Cpu *c) {
    FN_ENTER(0x198f2d4ull);
L_198f2d4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25fc710u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x104c08u);
    c->x[30] = 0x198f2f8ull; f_18418cc(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x198f300ull; f_18603a8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_198f310(Cpu *c) {
    FN_ENTER(0x198f310ull);
L_198f310:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x198f324ull; f_1870c80(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_198f334(Cpu *c) {
    FN_ENTER(0x198f334ull);
L_198f334:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fe8e8u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    c->x[0] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x261u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x384e88u);
    g_ld64_u(c, 0xe000u);
    c->x[30] = 0x198f36cull; f_1851c44(c);
    g_mov64(c, 0x275u);
    g_ldst_s(c, 0x185ea8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x198f380u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x198f388ull; f_1870c80(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x198f390ull; f_1870c80(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x198f398ull; f_1851d24(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_183c718(c));
}
void f_198f3ac(Cpu *c) {
    FN_ENTER(0x198f3acull);
L_198f3ac:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 21, 0x25fc3a0u);
    g_ld64_u(c, 0x2a8u);
    g_mov64(c, 0x13u);
    c->x[9] = (uint32_t)(0xffffffffu);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_198f424; }
    c->x[0] = (uint64_t)(0x1f00000000ull);
    c->x[0] = (uint64_t)((c->x[0] & 0xffffffff0000ffffull) | 0xffff0000ull);
    c->x[0] = (uint64_t)((c->x[0] & 0xffffffffffff0000ull) | 0xffe8ull);
    c->x[30] = 0x198f3ecull; f_1841128(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_198f424; }
    c->x[8] = (uint32_t)(0xffffffffu);
    c->x[22] = (uint64_t)(0ull | 0x1fffffffe0ull);
    g_ldst_s(c, 0x84e88u);
    g_ld64_r(c, 8, 0x25fe8f0u);
    g_addi64(c, 0x10117u);
L_198f40c:;
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x198f418ull; f_1870268(c);
    g_addi64(c, 0x206d6u);
    g_ldst_s(c, 0x204e97u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_198f40c; }
L_198f424:;
    g_ld64_u(c, 0x2a8u);
    c->x[0] = (uint64_t)(ROR64(c->x[8], 59) & 0xffffffffffffffe0ull);
    c->x[30] = 0x198f430ull; f_183e548(c);
    g_st64_u(c, 0xa60u);
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_198f49c; }
    c->x[11] = (uint64_t)(0x25fc000ull);
    c->x[12] = (uint64_t)(0x25fe000ull);
    g_ld64_u(c, 0x1d96bu);
    g_ld64_u(c, 0x4798cu);
    c->x[13] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x40269u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x1016bu);
    g_addi64(c, 0x1018cu);
    goto L_198f46c;
L_198f464:;
    g_ld64_u(c, 0xa60u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
L_198f46c:;
    c->x[13] = (uint64_t)(c->x[0] + (c->x[13] << 5));
    if (c->x[13] == 0) { goto L_198f490; }
    g_st64_u(c, 0x1abu);
    g_ld8_u(c, 0x412eu);
    g_st8_u(c, 0x61aeu);
    g_ld64_u(c, 0x52eu);
    g_st64_u(c, 0x9aeu);
    g_ld64_u(c, 0x12eu);
    g_stp64_d(c, 0x135ccu);
L_198f490:;
    c->x[13] = (uint32_t)(0u | (uint32_t)c->x[10]);
    g_addsub_rs(c, 0x1a1bfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_198f464; }
L_198f49c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_198f4b0(Cpu *c) {
    FN_ENTER(0x198f4b0ull);
L_198f4b0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_198f530; }
    g_ld64_r(c, 20, 0x25fc3a0u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_198f528; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x198f4e8u);
    g_ld64_u(c, 0x288u);
    g_addsub_is(c, 0x4d1fu);
    if (COND_CC(c)) { goto L_198f524; }
    c->x[21] = (uint32_t)(0u | 0x2u);
    c->x[8] = (uint32_t)(0u | 0x1u);
L_198f4fc:;
    g_ld64_u(c, 0xa69u);
    c->x[0] = (uint64_t)(c->x[9] + (c->x[8] << 5));
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x198f510u);
    g_ld64_u(c, 0x289u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_198f4fc; }
L_198f524:;
    g_ld64_u(c, 0xa60u);
L_198f528:;
    c->x[30] = 0x198f52cull; f_183e58c(c);
    g_st64_u(c, 0xa7fu);
L_198f530:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_198f540(Cpu *c) {
    FN_ENTER(0x198f540ull);
L_198f540:;
    g_ld64_u(c, 0x809u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 5));
    g_ld8_u(c, 0x14009u);
    g_st8_u(c, 0x6109u);
    g_ld64_u(c, 0x2409u);
    g_st64_u(c, 0x909u);
    g_ld64_u(c, 0x2009u);
    g_st64_u(c, 0x509u);
    return;
}
void f_198f568(Cpu *c) {
    FN_ENTER(0x198f568ull);
L_198f568:;
    g_ld64_u(c, 0x400u);
    return;
}
void f_198f570(Cpu *c) {
    FN_ENTER(0x198f570ull);
L_198f570:;
    g_st64_u(c, 0x401u);
    return;
}
void f_198f578(Cpu *c) {
    FN_ENTER(0x198f578ull);
L_198f578:;
    g_mov64(c, 0x8u);
    g_ldst_s(c, 0x40dd09u);
    g_ld8_u(c, 0x410au);
    g_ldst_s(c, 0x1f0010au);
    g_ld64_u(c, 0x50au);
    g_stp64_d(c, 0xf92149u);
    g_ld64_r(c, 9, 0x25fc3a0u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] == 0) { goto L_198f600; }
    g_ld64_u(c, 0x80au);
    if (c->x[10] == 0) { goto L_198f600; }
    g_ld8_u(c, 0x410bu);
    g_st8_u(c, 0x614bu);
    g_ld64_u(c, 0x50bu);
    g_st64_u(c, 0x94bu);
    g_ld64_u(c, 0x10bu);
    g_st64_u(c, 0x54bu);
    g_addsub_is(c, 0x4d3fu);
    if (COND_CC(c)) { goto L_198f600; }
    c->x[10] = (uint32_t)(0u | 0x2u);
    c->x[11] = (uint32_t)(0u | 0x1u);
L_198f5d0:;
    g_ld64_u(c, 0x80cu);
    g_ld8_u(c, 0x410du);
    c->x[11] = (uint64_t)(c->x[12] + (c->x[11] << 5));
    g_st8_u(c, 0x616du);
    g_ld64_u(c, 0x50cu);
    g_st64_u(c, 0x96cu);
    g_ld64_u(c, 0x10cu);
    g_st64_u(c, 0x56cu);
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1a57fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_198f5d0; }
L_198f600:;
    return;
}
void f_198f604(Cpu *c) {
    FN_ENTER(0x198f604ull);
L_198f604:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x25fe8f8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x198f620ull; f_1851d10(c);
    g_ld64_r(c, 8, 0x25fe8e8u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x18260u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x198f63cull; f_1870268(c);
    g_ld64_r(c, 8, 0x25fe8f0u);
    g_addi64(c, 0x10114u);
    g_addi64(c, 0x38260u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0xe74u);
    c->x[30] = 0x198f658ull; f_1870268(c);
    g_ld8_u(c, 0x14268u);
    g_st8_u(c, 0xc268u);
    g_st64_u(c, 0x1e74u);
    g_ldp64_d(c, 0x114d28u);
    g_st64_u(c, 0xa7fu);
    g_stp64_d(c, 0x94d28u);
    g_ld64_r(c, 0, 0x25fc1c0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x198f680ull; f_1851bb4(c);
    g_ld64_r(c, 8, 0x25fc3a0u);
    g_ld64_u(c, 0x108u);
    g_addsub_is(c, 0x4d1fu);
    if (COND_CC(c)) { goto L_198f6a4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x198f6a4u);
L_198f6a4:;
    c->x[0] = (uint64_t)(0x25fe000ull);
    c->x[1] = (uint64_t)(0x25fe000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x48000u);
    g_ld64_u(c, 0x47c21u);
    g_ld64_u(c, 0xa442u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_100019c(c));
}
void f_198f6c8(Cpu *c) {
    FN_ENTER(0x198f6c8ull);
L_198f6c8:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x198f6e0ull; f_1862ca4(c);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | 0x100u);
    c->x[30] = 0x198f6ecull; f_183c6d4(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_198f76c; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x198f700ull; f_185e114(c);
    g_ld64_r(c, 8, 0x25fe908u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x802a0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x2a8u);
    c->x[30] = 0x198f71cull; f_1858644(c);
    g_ld64_r(c, 8, 0x25fe910u);
    g_addi64(c, 0x10108u);
    c->x[0] = (uint32_t)(0u | 0x78u);
    g_stp64_d(c, 0x1f551fu);
    c->x[30] = 0x198f734ull; f_183c6d4(c);
    g_mov64(c, 0x16u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    if (c->x[22] == 0) { goto L_198f760; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x198f74cull; f_1858644(c);
    g_ld64_r(c, 8, 0x25fe918u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x2c8u);
L_198f760:;
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_st64_u(c, 0x3ea0u);
    c->x[30] = 0x198f76cull; f_1859468(c);
L_198f76c:;
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x198f77cull; f_1862d30(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x198f784ull; f_1862ca4(c);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | 0x78u);
    c->x[30] = 0x198f790ull; f_183c6d4(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_198f7b4; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x198f7a4ull; f_1858644(c);
    g_ld64_r(c, 8, 0x25fe918u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x2a8u);
L_198f7b4:;
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x198f7c4ull; f_1862d30(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x198f7d4u);
    c->x[1] = (uint32_t)(0u | 0x8u);
    g_st64_u(c, 0x1660u);
    c->x[30] = 0x198f7e0ull; f_185a9f4(c);
    g_ld64_u(c, 0x1668u);
    g_st64_u(c, 0x3913u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_198f7f8(Cpu *c) {
    FN_ENTER(0x198f7f8ull);
L_198f7f8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[1] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x198f808ull; f_186f618(c);
    if (c->x[0] == 0) { goto L_198f81c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2d01u);
    g_ldp64_d(c, 0x4ffddu);
    TAIL_CALL(rt_br(c, 1));
L_198f81c:;
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_198f824(Cpu *c) {
    FN_ENTER(0x198f824ull);
L_198f824:;
    g_ld64_u(c, 0x3808u);
    if (c->x[8] == 0) { goto L_198f83c; }
    g_ld64_u(c, 0x1100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2102u);
    TAIL_CALL(rt_br(c, 2));
L_198f83c:;
    return;
}
void f_198f840(Cpu *c) {
    FN_ENTER(0x198f840ull);
L_198f840:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x198f858ull; f_1862b10(c);
    g_ld64_r(c, 8, 0x25fe920u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x94fffu);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_198f878(Cpu *c) {
    FN_ENTER(0x198f878ull);
L_198f878:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fe000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x49108u);
    g_ld64_u(c, 0x1260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_198f8b0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x198f8acu);
    g_st64_u(c, 0x127fu);
L_198f8b0:;
    g_ld64_u(c, 0x1660u);
    if (c->x[0] == 0) { goto L_198f8c4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x198f8c4u);
L_198f8c4:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1862d68(c));
}
void f_198f8d4(Cpu *c) {
    FN_ENTER(0x198f8d4ull);
L_198f8d4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fe000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x49108u);
    g_ld64_u(c, 0x1260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_198f90c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x198f908u);
    g_st64_u(c, 0x127fu);
L_198f90c:;
    g_ld64_u(c, 0x1660u);
    if (c->x[0] == 0) { goto L_198f920; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x198f920u);
L_198f920:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x198f928ull; f_1862d68(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_198f938(Cpu *c) {
    FN_ENTER(0x198f938ull);
L_198f938:;
    g_ld64_u(c, 0x1408u);
    g_ld64_u(c, 0x3d00u);
    TAIL_CALL(f_198f944(c));
}
void f_198f944(Cpu *c) {
    FN_ENTER(0x198f944ull);
L_198f944:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x198f974ull; f_1956450(c);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[24] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xef18u);
    g_addi64(c, 0x28317u);
    if ((uint32_t)c->x[8] == 0) { goto L_198f9c4; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x198f9a0ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_198f9c4; }
    g_ld64_u(c, 0x4b0au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_198f9dc; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20117u);
L_198f9c4:;
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_198f9f4; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_198f9f4; }
    g_ld64_u(c, 0x917u);
    goto L_198f9f8;
L_198f9dc:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x198f9f4ull; f_183dde0(c);
L_198f9f4:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_198f9f8:;
    g_ldst_s(c, 0x78dee8u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x198fa08u);
    g_ld16_u(c, 0x6281u);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x198fa18ull; f_1859538(c);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x198fa24ull; f_1859470(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_198faac; }
    g_addi64(c, 0x83e0u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x198fa34ull; f_18594c8(c);
    g_ld64_u(c, 0xac8u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x347a1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_ldst_s(c, 0x1cc0ba8u);
    c->x[30] = 0x198fa4cull; f_184c1fc(c);
    g_ld64_u(c, 0x6d8u);
    goto L_198fa64;
L_198fa54:;
    g_addi64(c, 0x10301u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x198fa60ull; f_1870a8c(c);
    g_ld64_u(c, 0x718u);
L_198fa64:;
    g_addsub_rs(c, 0x1db1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_198fa54; }
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x198fa78ull; f_1870a8c(c);
    c->x[8] = (uint64_t)(0x25fe000ull);
    c->x[9] = (uint64_t)(0x25fe000ull);
    g_ld64_u(c, 0x49508u);
    g_ld64_u(c, 0x49929u);
    g_st64_u(c, 0x909u);
    g_ld8_u(c, 0x16288u);
    if ((uint32_t)c->x[8] == 0) { goto L_198fab4; }
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x198faa0ull; f_18595b8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_198fab4; }
    c->x[22] = (uint32_t)(0u | 0x1u);
    goto L_198facc;
L_198faac:;
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_198fac8;
L_198fab4:;
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x198fac4ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_198fac8:;
    c->x[22] = (uint32_t)(0u | 0u);
L_198facc:;
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x198fadcu);
    if ((uint32_t)c->x[22] == 0) { goto L_198faf4; }
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x198faf0ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_198faf4:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x198fafcull; f_1956630(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_198fb18(Cpu *c) {
    FN_ENTER(0x198fb18ull);
L_198fb18:;
    g_ld64_u(c, 0x1408u);
    g_ld64_u(c, 0x3d00u);
    TAIL_CALL(f_198fb24(c));
}
void f_198fb24(Cpu *c) {
    FN_ENTER(0x198fb24ull);
L_198fb24:;
    g_addi64(c, 0xc07ffu);
    g_st64_u(c, 0x3bf9u);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x95u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x198fb5cull; f_1956450(c);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[25] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xef39u);
    g_addi64(c, 0x28338u);
    if ((uint32_t)c->x[8] == 0) { goto L_198fbac; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x198fb88ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_198fbac; }
    g_ld64_u(c, 0x4b2au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_198fbc4; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20118u);
L_198fbac:;
    g_ld64_u(c, 0x308u);
    if (c->x[8] == 0) { goto L_198fbdc; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_198fbdc; }
    g_ld64_u(c, 0x918u);
    goto L_198fbe0;
L_198fbc4:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x198fbdcull; f_183dde0(c);
L_198fbdc:;
    c->x[24] = (uint64_t)(0ull | 0ull);
L_198fbe0:;
    g_ldst_s(c, 0x78df08u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x198fbf0u);
    g_ld16_u(c, 0x6281u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x198fc00ull; f_1859538(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x198fc0cull; f_1859470(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_198fc7c; }
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x198fc1cull; f_18594c8(c);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x198fc2cull; f_184c1fc(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x198fc38ull; f_184c4f8(c);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x198fc48ull; f_184c1fc(c);
    c->x[8] = (uint64_t)(0x25fe000ull);
    c->x[9] = (uint64_t)(0x25fe000ull);
    g_ld64_u(c, 0x49508u);
    g_ld64_u(c, 0x49d29u);
    g_st64_u(c, 0xd09u);
    g_ld8_u(c, 0x16288u);
    if ((uint32_t)c->x[8] == 0) { goto L_198fc84; }
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x198fc70ull; f_18595b8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_198fc84; }
    c->x[22] = (uint32_t)(0u | 0x1u);
    goto L_198fc9c;
L_198fc7c:;
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_198fc98;
L_198fc84:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x198fc94ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_198fc98:;
    c->x[22] = (uint32_t)(0u | 0u);
L_198fc9c:;
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x198fcacu);
    if ((uint32_t)c->x[22] == 0) { goto L_198fcc4; }
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x198fcc0ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_198fcc4:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x198fcccull; f_1956630(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_198fcec(Cpu *c) {
    FN_ENTER(0x198fcecull);
L_198fcec:;
    g_ld64_u(c, 0x1408u);
    g_ld64_u(c, 0x3d00u);
    TAIL_CALL(f_198fcf8(c));
}
void f_198fcf8(Cpu *c) {
    FN_ENTER(0x198fcf8ull);
L_198fcf8:;
    g_addi64(c, 0xc07ffu);
    g_st64_u(c, 0x3bf9u);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x95u);
    g_mov64(c, 0x76u);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x198fd30ull; f_1956450(c);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[25] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xef39u);
    g_addi64(c, 0x28338u);
    if ((uint32_t)c->x[8] == 0) { goto L_198fd80; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x198fd5cull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_198fd80; }
    g_ld64_u(c, 0x4b2au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_198fd98; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x20118u);
L_198fd80:;
    g_ld64_u(c, 0x308u);
    if (c->x[8] == 0) { goto L_198fdb0; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_198fdb0; }
    g_ld64_u(c, 0x918u);
    goto L_198fdb4;
L_198fd98:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x198fdb0ull; f_183dde0(c);
L_198fdb0:;
    c->x[24] = (uint64_t)(0ull | 0ull);
L_198fdb4:;
    g_ldst_s(c, 0x78df08u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x198fdc4u);
    g_ld16_u(c, 0x6281u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x198fdd4ull; f_1859538(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x198fde0ull; f_1859470(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_198fe54; }
    c->x[1] = (uint32_t)(0x5u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x198fdf0ull; f_18594c8(c);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x198fe00ull; f_184c1fc(c);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x198fe10ull; f_184c1fc(c);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x198fe20ull; f_184c1fc(c);
    c->x[8] = (uint64_t)(0x25fe000ull);
    c->x[9] = (uint64_t)(0x25fe000ull);
    g_ld64_u(c, 0x49508u);
    g_ld64_u(c, 0x4a129u);
    g_st64_u(c, 0x1109u);
    g_ld8_u(c, 0x16288u);
    if ((uint32_t)c->x[8] == 0) { goto L_198fe5c; }
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x198fe48ull; f_18595b8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_198fe5c; }
    c->x[22] = (uint32_t)(0u | 0x1u);
    goto L_198fe74;
L_198fe54:;
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_198fe70;
L_198fe5c:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x198fe6cull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_198fe70:;
    c->x[22] = (uint32_t)(0u | 0u);
L_198fe74:;
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x300u);
    rt_blr(c, 8, 0x198fe84u);
    if ((uint32_t)c->x[22] == 0) { goto L_198fe9c; }
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x198fe98ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_198fe9c:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x198fea4ull; f_1956630(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ld64_u(c, 0x3bf9u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_198fec4(Cpu *c) {
    FN_ENTER(0x198fec4ull);
L_198fec4:;
    g_ld64_u(c, 0x1408u);
    g_ld64_u(c, 0x3d00u);
    TAIL_CALL(f_198fed0(c));
}
void f_198fed0(Cpu *c) {
    FN_ENTER(0x198fed0ull);
L_198fed0:;
    g_addi64(c, 0xd07ffu);
    g_stp64_d(c, 0x1d7f7cu);
    g_stp64_d(c, 0x217f3au);
    g_stp64_d(c, 0x257ef8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0xf5u);
    g_mov64(c, 0xd6u);
    g_mov64(c, 0xb7u);
    g_mov64(c, 0x98u);
    g_mov64(c, 0x79u);
    g_mov64(c, 0x5au);
    g_mov64(c, 0x33u);
    c->x[30] = 0x198ff18ull; f_1956450(c);
    g_ld64_r(c, 8, 0x25fb1d0u);
    c->x[28] = (uint64_t)(0x25fb000ull);
    g_ld8_u(c, 0x108u);
    g_ld64_u(c, 0xef9cu);
    g_addi64(c, 0x2839bu);
    if ((uint32_t)c->x[8] == 0) { goto L_198ff68; }
    g_ld64_r(c, 8, 0x25fb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x198ff44ull; f_182ba38(c);
    g_ld32_u(c, 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_198ff68; }
    g_ld64_u(c, 0x4b8au);
    g_ldp64_d(c, 0x12949u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[9]);
    g_addsub_rs(c, 0x1da91fu);
    if (COND_CS(c)) { goto L_198ff80; }
    g_ldst_x(c, 0x5ba128u);
    g_addi64(c, 0x2011bu);
L_198ff68:;
    g_ld64_u(c, 0x368u);
    if (c->x[8] == 0) { goto L_198ff98; }
    g_ld64_u(c, 0x908u);
    if (c->x[8] == 0) { goto L_198ff98; }
    g_ld64_u(c, 0x91bu);
    goto L_198ff9c;
L_198ff80:;
    c->x[0] = 0x1cf060full;
    c->x[1] = (uint32_t)(0x47u);
    c->x[2] = (uint32_t)(0u | 0xe0000003u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x198ff98ull; f_183dde0(c);
L_198ff98:;
    c->x[27] = (uint64_t)(0ull | 0ull);
L_198ff9c:;
    g_ldst_s(c, 0x78df68u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x360u);
    rt_blr(c, 8, 0x198ffacu);
    g_ld16_u(c, 0x6281u);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x198ffbcull; f_1859538(c);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x198ffc8ull; f_1859470(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1990058; }
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0x6u);
    c->x[30] = 0x198ffd8ull; f_18594c8(c);
    if (c->x[19] == 0) { goto L_1990024; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x198ffe8ull; f_18594f0(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x198fff4ull; f_18594f0(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x1990000ull; f_18594f0(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x199000cull; f_18594f0(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x1990018ull; f_18594f0(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1990024ull; f_18594f0(c);
L_1990024:;
    c->x[8] = (uint64_t)(0x25fe000ull);
    c->x[9] = (uint64_t)(0x25fe000ull);
    g_ld64_u(c, 0x49508u);
    g_ld64_u(c, 0x4a529u);
    g_st64_u(c, 0x1509u);
    g_ld8_u(c, 0x16288u);
    if ((uint32_t)c->x[8] == 0) { goto L_1990060; }
    c->x[1] = (uint32_t)(0u | 0x10u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x199004cull; f_18595b8(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1990060; }
    c->x[22] = (uint32_t)(0u | 0x1u);
    goto L_1990078;
L_1990058:;
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_1990074;
L_1990060:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x1990070ull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_1990074:;
    c->x[22] = (uint32_t)(0u | 0u);
L_1990078:;
    g_ld64_u(c, 0x368u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x360u);
    rt_blr(c, 8, 0x1990088u);
    if ((uint32_t)c->x[22] == 0) { goto L_19900a0; }
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x199009cull; f_1858980(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_19900a0:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x19900a8ull; f_1956630(c);
    c->x[0] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_ldp64_d(c, 0x257ef8u);
    g_ldp64_d(c, 0x217f3au);
    g_ldp64_d(c, 0x1d7f7cu);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_19900cc(Cpu *c) {
    FN_ENTER(0x19900ccull);
L_19900cc:;
    g_addi64(c, 0xa07ffu);
    g_st64_u(c, 0x3bf5u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x19900ecull; f_186f618(c);
    g_ld64_u(c, 0x1668u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x3d00u);
    if (c->x[0] == 0) { goto L_1990104; }
    g_mov64(c, 0x281u);
    c->x[30] = 0x1990104ull; f_185c3f8(c);
L_1990104:;
    g_ld64_u(c, 0x1275u);
    if (c->x[21] == 0) { goto L_1990164; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x3503u);
    if (c->x[20] == 0) { goto L_199013c; }
    g_ld64_u(c, 0xa68u);
    g_ld32_u(c, 0x1901u);
    g_addi64(c, 0x10282u);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ld64_u(c, 0x3bf5u);
    g_addi64(c, 0xa03ffu);
    TAIL_CALL(rt_br(c, 3));
L_199013c:;
    g_addi64(c, 0x3e0u);
    g_ldst_s(c, 0x1e80fa3u);
    c->x[30] = 0x1990148ull; f_1960a10(c);
    g_ldst_s(c, 0x1e81fa3u);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x2a0u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 3, 0x199015cu);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1990164ull; f_1960e08(c);
L_1990164:;
    g_ldp64_d(c, 0x257fddu);
    g_ld64_u(c, 0x3bf5u);
    g_ldp64_d(c, 0x217e74u);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_1990178(Cpu *c) {
    FN_ENTER(0x1990178ull);
L_1990178:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x1660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7908u);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x199019cu);
    g_ld64_u(c, 0xa68u);
    if (c->x[8] == 0) { goto L_19901c0; }
    g_ld64_u(c, 0x2508u);
    if (c->x[8] == 0) { goto L_19901c0; }
    g_ld64_u(c, 0x1500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    c->x[1] = (uint32_t)(0u | 0x3u);
    rt_blr(c, 8, 0x19901c0u);
L_19901c0:;
    if (c->x[20] == 0) { goto L_19901ec; }
    g_ld64_u(c, 0x2688u);
    if (c->x[8] == 0) { goto L_19901ec; }
    g_ld64_u(c, 0x1500u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1662u);
    g_ldp64_d(c, 0x57fddu);
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_ld64_u(c, 0x2503u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(rt_br(c, 3));
L_19901ec:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_19901f8(Cpu *c) {
    FN_ENTER(0x19901f8ull);
L_19901f8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x100u);
    c->x[30] = 0x199020cull; f_183c6d4(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_199029c; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1990220ull; f_185e114(c);
    g_ld64_r(c, 8, 0x25fe908u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x80260u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x199023cull; f_1858644(c);
    g_ld64_r(c, 8, 0x25fe910u);
    g_addi64(c, 0x10108u);
    c->x[0] = (uint32_t)(0u | 0x78u);
    g_stp64_d(c, 0x1f4d1fu);
    c->x[30] = 0x1990254ull; f_183c6d4(c);
    g_mov64(c, 0x14u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    if (c->x[20] == 0) { goto L_1990280; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x199026cull; f_1858644(c);
    g_ld64_r(c, 8, 0x25fe918u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x288u);
L_1990280:;
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_st64_u(c, 0x3e60u);
    c->x[30] = 0x199028cull; f_1859468(c);
    g_ld64_r(c, 8, 0x25fe950u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
L_199029c:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_19902ac(Cpu *c) {
    FN_ENTER(0x19902acull);
L_19902ac:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fe958u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    c->x[0] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x261u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x384e88u);
    g_ld64_u(c, 0xe000u);
    c->x[30] = 0x19902e4ull; f_1851c44(c);
    g_mov64(c, 0x275u);
    g_ldst_s(c, 0x185ea8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x19902f8u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1990300ull; f_1870c80(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1990308ull; f_1870c80(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_1851d24(c));
}
void f_199031c(Cpu *c) {
    FN_ENTER(0x199031cull);
L_199031c:;
    return;
}
void f_1990320(Cpu *c) {
    FN_ENTER(0x1990320ull);
L_1990320:;
    return;
}
void f_1990324(Cpu *c) {
    FN_ENTER(0x1990324ull);
L_1990324:;
    return;
}
void f_1990328(Cpu *c) {
    FN_ENTER(0x1990328ull);
L_1990328:;
    return;
}
void f_199032c(Cpu *c) {
    FN_ENTER(0x199032cull);
L_199032c:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1990354ull; f_185c708(c);
    if (c->x[0] == 0) { goto L_19903a0; }
    g_ldp64_d(c, 0x54d09u);
    g_ld64_u(c, 0xd2au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    g_addsub_is(c, 0x8d5fu);
    if (COND_CC(c)) { goto L_199065c; }
    g_ld64_u(c, 0x92au);
    g_ld64_u(c, 0x1529u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] + c->x[8]);
    g_ld8_u(c, 0x12au);
    g_ld8_u(c, 0x52bu);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | ((((uint32_t)c->x[10] & 0xffff00ffu) | (ROR32((uint32_t)c->x[11], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x92bu);
    g_ld8_u(c, 0xd29u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xff000000u) | ((((uint32_t)c->x[10] & 0xff00ffffu) | (ROR32((uint32_t)c->x[11], 16) & 0xff0000u)) & 0xffffffu));
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0x0u) | ((((uint32_t)c->x[10] & 0xffffffu) | (ROR32((uint32_t)c->x[9], 8) & 0xff000000u)) & 0xffffffffu));
    g_st32_u(c, 0xau);
    goto L_19903b4;
L_19903a0:;
    g_ldp64_d(c, 0x54d09u);
    g_ld64_u(c, 0xd29u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_is(c, 0x8d3fu);
    if (COND_CC(c)) { goto L_1990680; }
L_19903b4:;
    g_addi64(c, 0x4108u);
    g_st64_u(c, 0xe68u);
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] != 0) { goto L_1990688; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x19903d0ull; f_185c708(c);
    if (c->x[0] == 0) { goto L_19903fc; }
    g_ldp64_d(c, 0x54d09u);
    g_ld64_u(c, 0xd2au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    g_addsub_is(c, 0xed5fu);
    if (COND_HI(c)) { goto L_1990428; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2268u);
    g_st64_u(c, 0x3e9u);
    goto L_19904e0;
L_19903fc:;
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1990404ull; f_183d4d8(c);
    g_ldp64_d(c, 0x54d09u);
    g_ld64_u(c, 0xd2au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    g_addsub_is(c, 0xed5fu);
    if (COND_HI(c)) { goto L_1990484; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0x2268u);
    goto L_19904d8;
L_1990428:;
    g_ld64_u(c, 0x92au);
    g_ld64_u(c, 0x1529u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x8108u);
    g_ld8_u(c, 0x12au);
    g_ld8_u(c, 0x52bu);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | (((c->x[10] & 0xffffffffffff00ffull) | (ROR64(c->x[11], 56) & 0xff00ull)) & 0xffffull));
    g_ld8_u(c, 0x92bu);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffff000000ull) | (((c->x[10] & 0xffffffffff00ffffull) | (ROR64(c->x[11], 48) & 0xff0000ull)) & 0xffffffull));
    g_ld8_u(c, 0xd2bu);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff00000000ull) | (((c->x[10] & 0xffffffff00ffffffull) | (ROR64(c->x[11], 40) & 0xff000000ull)) & 0xffffffffull));
    g_ld8_u(c, 0x112bu);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffff0000000000ull) | (((c->x[10] & 0xffffff00ffffffffull) | (ROR64(c->x[11], 32) & 0xff00000000ull)) & 0xffffffffffull));
    g_ld8_u(c, 0x152bu);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff000000000000ull) | (((c->x[10] & 0xffff00ffffffffffull) | (ROR64(c->x[11], 24) & 0xff0000000000ull)) & 0xffffffffffffull));
    g_ld8_u(c, 0x192bu);
    g_ld8_u(c, 0x1d29u);
    g_st64_u(c, 0xe68u);
    c->x[10] = (uint64_t)(c->x[10] | (c->x[11] << 48));
    c->x[9] = (uint64_t)(c->x[10] | (c->x[9] << 56));
    g_st64_u(c, 0x3e9u);
    goto L_19904e0;
L_1990484:;
    g_ld64_u(c, 0x92au);
    g_ld64_u(c, 0x1529u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x8108u);
    g_ld8_u(c, 0x12au);
    g_ld8_u(c, 0x52bu);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | (((c->x[10] & 0xffffffffffff00ffull) | (ROR64(c->x[11], 56) & 0xff00ull)) & 0xffffull));
    g_ld8_u(c, 0x92bu);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffff000000ull) | (((c->x[10] & 0xffffffffff00ffffull) | (ROR64(c->x[11], 48) & 0xff0000ull)) & 0xffffffull));
    g_ld8_u(c, 0xd2bu);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff00000000ull) | (((c->x[10] & 0xffffffff00ffffffull) | (ROR64(c->x[11], 40) & 0xff000000ull)) & 0xffffffffull));
    g_ld8_u(c, 0x112bu);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffff0000000000ull) | (((c->x[10] & 0xffffff00ffffffffull) | (ROR64(c->x[11], 32) & 0xff00000000ull)) & 0xffffffffffull));
    g_ld8_u(c, 0x152bu);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff000000000000ull) | (((c->x[10] & 0xffff00ffffffffffull) | (ROR64(c->x[11], 24) & 0xff0000000000ull)) & 0xffffffffffffull));
    g_ld8_u(c, 0x192bu);
    g_ld8_u(c, 0x1d29u);
    g_st64_u(c, 0xe68u);
    c->x[10] = (uint64_t)(c->x[10] | (c->x[11] << 48));
    c->x[9] = (uint64_t)(c->x[10] | (c->x[9] << 56));
L_19904d8:;
    g_st64_u(c, 0x3e9u);
    g_addi64(c, 0x183e0u);
L_19904e0:;
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x19904e8ull; f_183d574(c);
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] != 0) { goto L_1990688; }
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x19904fcull; f_185c708(c);
    g_mov64(c, 0x8u);
    if (c->x[8] == 0) { goto L_199051c; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x1990510ull; f_1870468(c);
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] != 0) { goto L_1990688; }
    goto L_1990540;
L_199051c:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1990524ull; f_18415f8(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1990530ull; f_1870468(c);
    g_ld8_u(c, 0x2275u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x199053cull; f_18418cc(c);
    if ((uint32_t)c->x[21] != 0) { goto L_1990688; }
L_1990540:;
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x199054cull; f_185c708(c);
    if (c->x[0] == 0) { goto L_1990574; }
    g_ldp64_d(c, 0x54d09u);
    g_ld64_u(c, 0xd2au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    g_addsub_is(c, 0x4d5fu);
    if (COND_CS(c)) { goto L_199058c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2268u);
    g_st16_u(c, 0x1fu);
    goto L_1990688;
L_1990574:;
    g_ldp64_d(c, 0x54d09u);
    g_ld64_u(c, 0xd29u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_is(c, 0x4d3fu);
    if (COND_CS(c)) { goto L_19905ac; }
    goto L_1990680;
L_199058c:;
    g_ld64_u(c, 0x92au);
    g_ld64_u(c, 0x1529u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] + c->x[8]);
    g_ld8_u(c, 0x12au);
    g_ld8_u(c, 0x529u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0x0u) | ((((uint32_t)c->x[10] & 0xffu) | (ROR32((uint32_t)c->x[9], 24) & 0xffffff00u)) & 0xffffffffu));
    g_st16_u(c, 0xau);
L_19905ac:;
    g_addi64(c, 0x2108u);
    g_st64_u(c, 0xe68u);
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] != 0) { goto L_1990688; }
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x19905c8ull; f_185c708(c);
    if (c->x[0] == 0) { goto L_1990614; }
    g_ldp64_d(c, 0x54d09u);
    g_ld64_u(c, 0xd2au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    g_addsub_is(c, 0x8d5fu);
    if (COND_CC(c)) { goto L_199065c; }
    g_ld64_u(c, 0x92au);
    g_ld64_u(c, 0x1529u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] + c->x[8]);
    g_ld8_u(c, 0x12au);
    g_ld8_u(c, 0x52bu);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | ((((uint32_t)c->x[10] & 0xffff00ffu) | (ROR32((uint32_t)c->x[11], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x92bu);
    g_ld8_u(c, 0xd29u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xff000000u) | ((((uint32_t)c->x[10] & 0xff00ffffu) | (ROR32((uint32_t)c->x[11], 16) & 0xff0000u)) & 0xffffffu));
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0x0u) | ((((uint32_t)c->x[10] & 0xffffffu) | (ROR32((uint32_t)c->x[9], 8) & 0xff000000u)) & 0xffffffffu));
    g_st32_u(c, 0xau);
    goto L_1990628;
L_1990614:;
    g_ldp64_d(c, 0x54d09u);
    g_ld64_u(c, 0xd29u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_is(c, 0x8d3fu);
    if (COND_CC(c)) { goto L_1990680; }
L_1990628:;
    g_addi64(c, 0x4108u);
    g_st64_u(c, 0xe68u);
    g_ld8_u(c, 0x2268u);
    if ((uint32_t)c->x[8] != 0) { goto L_1990688; }
    c->x[1] = (uint32_t)(0x5u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1990644ull; f_185c708(c);
    if (c->x[0] == 0) { goto L_199066c; }
    g_ldp64_d(c, 0x54d09u);
    g_ld64_u(c, 0xd2au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    g_addsub_is(c, 0x8d5fu);
    if (COND_CS(c)) { goto L_199069c; }
L_199065c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2268u);
    g_st32_u(c, 0x1fu);
    goto L_1990688;
L_199066c:;
    g_ldp64_d(c, 0x54d09u);
    g_ld64_u(c, 0xd29u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    g_addsub_is(c, 0x8d3fu);
    if (COND_CS(c)) { goto L_19906cc; }
L_1990680:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2268u);
L_1990688:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
L_199069c:;
    g_ld64_u(c, 0x92au);
    g_ld64_u(c, 0x1529u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] + c->x[8]);
    g_ld8_u(c, 0x12au);
    g_ld8_u(c, 0x52bu);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | ((((uint32_t)c->x[10] & 0xffff00ffu) | (ROR32((uint32_t)c->x[11], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x92bu);
    g_ld8_u(c, 0xd29u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xff000000u) | ((((uint32_t)c->x[10] & 0xff00ffffu) | (ROR32((uint32_t)c->x[11], 16) & 0xff0000u)) & 0xffffffu));
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0x0u) | ((((uint32_t)c->x[10] & 0xffffffu) | (ROR32((uint32_t)c->x[9], 8) & 0xff000000u)) & 0xffffffffu));
    g_st32_u(c, 0xau);
L_19906cc:;
    g_addi64(c, 0x4108u);
    g_st64_u(c, 0xe68u);
    __asm__ volatile("" ::: "memory"); goto L_1990688;
}
void f_19906d8(Cpu *c) {
    FN_ENTER(0x19906d8ull);
L_19906d8:;
    g_addi64(c, 0xc07ffu);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x55u);
    c->x[30] = 0x1990704ull; f_18595cc(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addsub_is(c, 0xc91fu);
    if (COND_HI(c)) { goto L_19907c4; }
    c->x[9] = 0x1d3beb0ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x1990728u: goto L_1990728; case 0x19907ecu: goto L_19907ec; case 0x1990834u: goto L_1990834; case 0x1990848u: goto L_1990848; case 0x199085cu: goto L_199085c; case 0x1990870u: goto L_1990870; case 0x1990884u: goto L_1990884; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_1990728:;
    g_addi64(c, 0x203e8u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x2c0u);
    g_stp64_d(c, 0x97d08u);
    g_st64_u(c, 0x1bffu);
    c->x[30] = 0x1990740ull; f_19911d0(c);
    g_ld8_u(c, 0x22c8u);
    if ((uint32_t)c->x[8] != 0) { goto L_1990768; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x5d08u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x199075cu);
    c->x[1] = (uint32_t)(0x8001u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1990768ull; f_18594c8(c);
L_1990768:;
    g_ld64_u(c, 0x1be8u);
    if (c->x[8] == 0) { goto L_1990894; }
    g_ldp64_d(c, 0x97e88u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0x28au);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x203f5u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0x1bffu);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_EQ(c)) { goto L_1990894; }
L_1990798:;
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x696u);
    g_ldst_s(c, 0x10dc08u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x19907acu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x19907b4ull; f_183e58c(c);
    g_addsub_rs(c, 0x1d6dfu);
    g_mov64(c, 0x2d4u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1990798; }
    goto L_1990894;
L_19907c4:;
    c->x[8] = (uint32_t)(0x80010000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x2u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x203e1u);
    g_st32_u(c, 0x23e8u);
    c->x[30] = 0x19907dcull; f_1840d80(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x19907e8ull; f_1859630(c);
    goto L_199089c;
L_19907ec:;
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x19907f4ull; f_1960a10(c);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1990800ull; f_1870ad8(c);
    g_ld8_u(c, 0x22c8u);
    if ((uint32_t)c->x[8] != 0) { goto L_1990828; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x6108u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x199081cu);
    c->x[1] = (uint32_t)(0x8002u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1990828ull; f_18594c8(c);
L_1990828:;
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x1990830ull; f_1960e08(c);
    goto L_1990894;
L_1990834:;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x1990844ull; f_19908b0(c);
    goto L_1990894;
L_1990848:;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x1990858ull; f_19909a0(c);
    goto L_1990894;
L_199085c:;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x199086cull; f_1990ad0(c);
    goto L_1990894;
L_1990870:;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x1990880ull; f_1990c2c(c);
    goto L_1990894;
L_1990884:;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x1990894ull; f_1990d08(c);
L_1990894:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x268u);
L_199089c:;
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_19908b0(Cpu *c) {
    FN_ENTER(0x19908b0ull);
L_19908b0:;
    g_addi64(c, 0xc07ffu);
    g_st64_u(c, 0x4bf5u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x387a8u);
    g_addi64(c, 0x387a1u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x15u);
    g_ldst_s(c, 0x1d80fbfu);
    g_stp64_d(c, 0xf37508u);
    c->x[30] = 0x19908e4ull; f_19911d0(c);
    g_ld8_u(c, 0x22a8u);
    if ((uint32_t)c->x[8] != 0) { goto L_1990934; }
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x19908f4ull; f_1960a10(c);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1990900ull; f_1870ad8(c);
    g_ld8_u(c, 0x22a8u);
    if ((uint32_t)c->x[8] != 0) { goto L_199092c; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x6508u);
    g_addi64(c, 0x387a1u);
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1990920u);
    c->x[1] = (uint32_t)(0x8003u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x199092cull; f_18594c8(c);
L_199092c:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1990934ull; f_1960e08(c);
L_1990934:;
    g_ldst_s(c, 0x1d81fa8u);
    if (c->x[8] == 0) { goto L_199098c; }
    g_ldp64_d(c, 0xf37668u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0x26au);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x387b4u);
    g_st64_u(c, 0x10au);
    g_ldst_s(c, 0x1d80fbfu);
    g_addsub_rs(c, 0x1d27fu);
    if (COND_EQ(c)) { goto L_199098c; }
L_1990964:;
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x675u);
    g_ldst_s(c, 0x10dc08u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1990978u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1990980ull; f_183e58c(c);
    g_addsub_rs(c, 0x1d2bfu);
    g_mov64(c, 0x2b3u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1990964; }
L_199098c:;
    g_ldp64_d(c, 0x2d7fddu);
    g_ld64_u(c, 0x4bf5u);
    g_ldp64_d(c, 0x297e74u);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_19909a0(Cpu *c) {
    FN_ENTER(0x19909a0ull);
L_19909a0:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_ldp64_d(c, 0x55509u);
    g_ld64_u(c, 0xd2au);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x33u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    g_addsub_is(c, 0x6d5fu);
    if (COND_HI(c)) { goto L_19909e4; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x22a8u);
    g_ldst_s(c, 0x1ec0bbfu);
    goto L_1990abc;
L_19909e4:;
    g_ld64_u(c, 0x92au);
    g_ld64_u(c, 0x1529u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x4108u);
    g_ld8_u(c, 0x12au);
    g_ld8_u(c, 0x52bu);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | ((((uint32_t)c->x[10] & 0xffff00ffu) | (ROR32((uint32_t)c->x[11], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x92bu);
    g_ld8_u(c, 0xd29u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xff000000u) | ((((uint32_t)c->x[10] & 0xff00ffffu) | (ROR32((uint32_t)c->x[11], 16) & 0xff0000u)) & 0xffffffu));
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0x0u) | ((((uint32_t)c->x[10] & 0xffffffu) | (ROR32((uint32_t)c->x[9], 8) & 0xff000000u)) & 0xffffffffu));
    g_ldst_s(c, 0x1ec0baau);
    g_st64_u(c, 0xea8u);
    g_ld8_u(c, 0x22a8u);
    if ((uint32_t)c->x[8] != 0) { goto L_1990abc; }
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1990a30ull; f_184c57c(c);
    g_ld8_u(c, 0x22a8u);
    if ((uint32_t)c->x[8] != 0) { goto L_1990abc; }
    g_ldp64_d(c, 0x55509u);
    g_ld64_u(c, 0xd2au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    g_addsub_is(c, 0x6d5fu);
    if (COND_HI(c)) { goto L_1990a5c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x22a8u);
    g_st32_u(c, 0xfffu);
    goto L_1990abc;
L_1990a5c:;
    g_ld64_u(c, 0x92au);
    g_ld64_u(c, 0x1529u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x4108u);
    g_ld8_u(c, 0x12au);
    g_ld8_u(c, 0x52bu);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | ((((uint32_t)c->x[10] & 0xffff00ffu) | (ROR32((uint32_t)c->x[11], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x92bu);
    g_ld8_u(c, 0xd29u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xff000000u) | ((((uint32_t)c->x[10] & 0xff00ffffu) | (ROR32((uint32_t)c->x[11], 16) & 0xff0000u)) & 0xffffffu));
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0x0u) | ((((uint32_t)c->x[10] & 0xffffffu) | (ROR32((uint32_t)c->x[9], 8) & 0xff000000u)) & 0xffffffffu));
    g_st32_u(c, 0xfeau);
    g_st64_u(c, 0xea8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x6908u);
    g_addi64(c, 0x147a1u);
    g_addi64(c, 0x183e2u);
    g_addi64(c, 0xc3e3u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1990ab0u);
    c->x[1] = (uint32_t)(0x8004u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1990abcull; f_18594c8(c);
L_1990abc:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1990ad0(Cpu *c) {
    FN_ENTER(0x1990ad0ull);
L_1990ad0:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ldp64_d(c, 0x5012au);
    g_ld64_u(c, 0xd4bu);
    g_mov64(c, 0x48u);
    g_mov64(c, 0x33u);
    c->x[12] = (uint64_t)(c->x[11] - c->x[9]);
    g_addsub_is(c, 0x6d9fu);
    if (COND_HI(c)) { goto L_1990b0c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2008u);
    g_ldst_s(c, 0x1fc0bbfu);
    goto L_1990c1c;
L_1990b0c:;
    g_ld64_u(c, 0x94cu);
    g_ld64_u(c, 0x154du);
    c->x[12] = (uint64_t)(c->x[12] + c->x[13]);
    c->x[12] = (uint64_t)(c->x[12] + c->x[9]);
    g_ld8_u(c, 0x18du);
    g_ld8_u(c, 0x58eu);
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0xffff0000u) | ((((uint32_t)c->x[13] & 0xffff00ffu) | (ROR32((uint32_t)c->x[14], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x98eu);
    g_ld8_u(c, 0xd8cu);
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0xff000000u) | ((((uint32_t)c->x[13] & 0xff00ffffu) | (ROR32((uint32_t)c->x[14], 16) & 0xff0000u)) & 0xffffffu));
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0x0u) | ((((uint32_t)c->x[13] & 0xffffffu) | (ROR32((uint32_t)c->x[12], 8) & 0xff000000u)) & 0xffffffffu));
    g_addi64(c, 0x412cu);
    g_ldst_s(c, 0x1fc0badu);
    g_st64_u(c, 0xc0cu);
    g_ld8_u(c, 0x200du);
    if ((uint32_t)c->x[13] != 0) { goto L_1990c1c; }
    c->x[13] = (uint64_t)(c->x[11] - c->x[12]);
    g_addsub_is(c, 0x6dbfu);
    if (COND_HI(c)) { goto L_1990b68; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2008u);
    g_ldst_s(c, 0x1f80bbfu);
    goto L_1990c1c;
L_1990b68:;
    g_ld64_u(c, 0x94du);
    g_ld64_u(c, 0x154eu);
    c->x[13] = (uint64_t)(c->x[13] + c->x[14]);
    c->x[13] = (uint64_t)(c->x[13] + c->x[12]);
    g_ld8_u(c, 0x1aeu);
    g_ld8_u(c, 0x5acu);
    c->x[14] = (uint32_t)(((uint32_t)c->x[14] & 0xffff0000u) | ((((uint32_t)c->x[14] & 0xffff00ffu) | (ROR32((uint32_t)c->x[12], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x9acu);
    g_ld8_u(c, 0xdadu);
    c->x[14] = (uint32_t)(((uint32_t)c->x[14] & 0xff000000u) | ((((uint32_t)c->x[14] & 0xff00ffffu) | (ROR32((uint32_t)c->x[12], 16) & 0xff0000u)) & 0xffffffu));
    g_addi64(c, 0x812cu);
    c->x[11] = (uint64_t)(c->x[11] - c->x[12]);
    c->x[14] = (uint32_t)(((uint32_t)c->x[14] & 0x0u) | ((((uint32_t)c->x[14] & 0xffffffu) | (ROR32((uint32_t)c->x[13], 8) & 0xff000000u)) & 0xffffffffu));
    g_ldst_s(c, 0x1f80baeu);
    g_st64_u(c, 0xc0cu);
    g_addsub_is(c, 0x6d7fu);
    if (COND_HI(c)) { goto L_1990bbc; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2008u);
    g_st32_u(c, 0xfffu);
    goto L_1990c1c;
L_1990bbc:;
    g_ld64_u(c, 0x94bu);
    g_ld64_u(c, 0x154au);
    c->x[10] = (uint64_t)(c->x[11] + c->x[10]);
    c->x[10] = (uint64_t)(c->x[10] + c->x[12]);
    g_ld8_u(c, 0x14bu);
    g_ld8_u(c, 0x54cu);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | ((((uint32_t)c->x[11] & 0xffff00ffu) | (ROR32((uint32_t)c->x[12], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x94cu);
    g_ld8_u(c, 0xd4au);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xff000000u) | ((((uint32_t)c->x[11] & 0xff00ffffu) | (ROR32((uint32_t)c->x[12], 16) & 0xff0000u)) & 0xffffffu));
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0x0u) | ((((uint32_t)c->x[11] & 0xffffffu) | (ROR32((uint32_t)c->x[10], 8) & 0xff000000u)) & 0xffffffffu));
    g_addi64(c, 0xc129u);
    g_addi64(c, 0x47a1u);
    g_addi64(c, 0x87a2u);
    g_st32_u(c, 0xfebu);
    g_st64_u(c, 0xc09u);
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x6d29u);
    g_addi64(c, 0xc3e3u);
    g_mov64(c, 0x100u);
    rt_blr(c, 9, 0x1990c10u);
    c->x[1] = (uint32_t)(0x8005u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1990c1cull; f_18594c8(c);
L_1990c1c:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1990c2c(Cpu *c) {
    FN_ENTER(0x1990c2cull);
L_1990c2c:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_addi64(c, 0x283e0u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x1990c4cull; f_183d4d8(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1990c54ull; f_18415f8(c);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x7108u);
    g_addi64(c, 0x1c7a1u);
    g_addi64(c, 0x283e2u);
    g_addi64(c, 0x183e3u);
    g_addi64(c, 0x143e4u);
    g_addi64(c, 0x103e5u);
    g_addi64(c, 0xc3e6u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1990c7cu);
    c->x[1] = (uint32_t)(0x8006u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1990c88ull; f_18594c8(c);
    g_addi64(c, 0x1c7a1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1990c98ull; f_184c1fc(c);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x1990ca0ull; f_183d588(c);
    g_ldst_s(c, 0x1e80fa0u);
    g_addi64(c, 0x187a1u);
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1990cb4ull; f_184c1fc(c);
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1990cc0ull; f_18702e4(c);
    g_addi64(c, 0x143e1u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1990cd0ull; f_184c1fc(c);
    g_addi64(c, 0x103e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1990ce0ull; f_184c1fc(c);
    g_addi64(c, 0xc3e1u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1990cf0ull; f_184c1fc(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x1990cf8ull; f_18418cc(c);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_1990d08(Cpu *c) {
    FN_ENTER(0x1990d08ull);
L_1990d08:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_ldp64_d(c, 0x55509u);
    g_ld64_u(c, 0xd2au);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x33u);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    g_addsub_is(c, 0x6d5fu);
    if (COND_HI(c)) { goto L_1990d4c; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x22a8u);
    g_ldst_s(c, 0x1ec0bbfu);
    goto L_1990e7c;
L_1990d4c:;
    g_ld64_u(c, 0x92au);
    g_ld64_u(c, 0x1529u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x4108u);
    g_ld8_u(c, 0x12au);
    g_ld8_u(c, 0x52bu);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | ((((uint32_t)c->x[10] & 0xffff00ffu) | (ROR32((uint32_t)c->x[11], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x92bu);
    g_ld8_u(c, 0xd29u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xff000000u) | ((((uint32_t)c->x[10] & 0xff00ffffu) | (ROR32((uint32_t)c->x[11], 16) & 0xff0000u)) & 0xffffffu));
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0x0u) | ((((uint32_t)c->x[10] & 0xffffffu) | (ROR32((uint32_t)c->x[9], 8) & 0xff000000u)) & 0xffffffffu));
    g_ldst_s(c, 0x1ec0baau);
    g_st64_u(c, 0xea8u);
    g_ld8_u(c, 0x22a8u);
    if ((uint32_t)c->x[8] != 0) { goto L_1990e7c; }
    g_addi64(c, 0x183e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1990d98ull; f_184c57c(c);
    g_ld8_u(c, 0x22a8u);
    if ((uint32_t)c->x[8] != 0) { goto L_1990e7c; }
    g_ldp64_d(c, 0x55509u);
    g_ld64_u(c, 0xd2au);
    c->x[11] = (uint64_t)(c->x[10] - c->x[8]);
    g_addsub_is(c, 0x6d7fu);
    if (COND_HI(c)) { goto L_1990dc4; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x22a8u);
    g_st32_u(c, 0xfffu);
    goto L_1990e7c;
L_1990dc4:;
    g_ld64_u(c, 0x92bu);
    g_ld64_u(c, 0x152cu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[12]);
    c->x[12] = (uint64_t)(c->x[11] + c->x[8]);
    g_ld8_u(c, 0x18du);
    g_ld8_u(c, 0x58bu);
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0xffff0000u) | ((((uint32_t)c->x[13] & 0xffff00ffu) | (ROR32((uint32_t)c->x[11], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x98bu);
    g_ld8_u(c, 0xd8cu);
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0xff000000u) | ((((uint32_t)c->x[13] & 0xff00ffffu) | (ROR32((uint32_t)c->x[11], 16) & 0xff0000u)) & 0xffffffu));
    g_addi64(c, 0x410bu);
    c->x[10] = (uint64_t)(c->x[10] - c->x[11]);
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0x0u) | ((((uint32_t)c->x[13] & 0xffffffu) | (ROR32((uint32_t)c->x[12], 8) & 0xff000000u)) & 0xffffffffu));
    g_st32_u(c, 0xfedu);
    g_st64_u(c, 0xeabu);
    g_addsub_is(c, 0x6d5fu);
    if (COND_HI(c)) { goto L_1990e18; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x22a8u);
    g_st32_u(c, 0xbffu);
    goto L_1990e7c;
L_1990e18:;
    g_ld64_u(c, 0x92au);
    g_ld64_u(c, 0x1529u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] + c->x[11]);
    g_ld8_u(c, 0x12au);
    g_ld8_u(c, 0x52bu);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | ((((uint32_t)c->x[10] & 0xffff00ffu) | (ROR32((uint32_t)c->x[11], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x92bu);
    g_ld8_u(c, 0xd29u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xff000000u) | ((((uint32_t)c->x[10] & 0xff00ffffu) | (ROR32((uint32_t)c->x[11], 16) & 0xff0000u)) & 0xffffffu));
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0x0u) | ((((uint32_t)c->x[10] & 0xffffffu) | (ROR32((uint32_t)c->x[9], 8) & 0xff000000u)) & 0xffffffffu));
    g_addi64(c, 0x8108u);
    g_addi64(c, 0x147a1u);
    g_addi64(c, 0x183e2u);
    g_addi64(c, 0xc3e3u);
    g_addi64(c, 0x83e4u);
    g_st32_u(c, 0xbeau);
    g_st64_u(c, 0xea8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x7508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1990e70u);
    c->x[1] = (uint32_t)(0x8007u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1990e7cull; f_18594c8(c);
L_1990e7c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1990e90(Cpu *c) {
    FN_ENTER(0x1990e90ull);
L_1990e90:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x53u);
    c->x[30] = 0x1990eb0ull; f_18595cc(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x7fffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addsub_is(c, 0xe91fu);
    if (COND_CC(c)) { goto L_1990ee4; }
    c->x[8] = (uint32_t)(0x80010000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x2u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x43e1u);
    g_st32_u(c, 0x7e8u);
    c->x[30] = 0x1990ed8ull; f_1840d80(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1990ee0ull; f_185878c(c);
    goto L_1990f0c;
L_1990ee4:;
    g_ld64_r(c, 9, 0x25fe928u);
    g_ldst_x(c, 0x73a122u);
    if (c->x[2] == 0) { goto L_1990f0c; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    TAIL_CALL(rt_br(c, 2));
L_1990f0c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1990f1c(Cpu *c) {
    FN_ENTER(0x1990f1cull);
L_1990f1c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fe000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x48508u);
    g_ld64_u(c, 0x3e60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1990f54; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1990f50u);
    g_st64_u(c, 0x3e7fu);
L_1990f54:;
    g_addi64(c, 0x80260u);
    c->x[30] = 0x1990f5cull; f_18603ac(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1990f64ull; f_18586c0(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_1990f74(Cpu *c) {
    FN_ENTER(0x1990f74ull);
L_1990f74:;
    g_ld64_u(c, 0x3c00u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x5902u);
    TAIL_CALL(rt_br(c, 2));
}
void f_1990f84(Cpu *c) {
    FN_ENTER(0x1990f84ull);
L_1990f84:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x53u);
    c->x[30] = 0x1990fa4ull; f_18595cc(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x7fffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addsub_is(c, 0x691fu);
    if (COND_CC(c)) { goto L_1990fd8; }
    c->x[8] = (uint32_t)(0x80010000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x2u);
    g_addi64(c, 0x83e0u);
    g_addi64(c, 0x43e1u);
    g_st32_u(c, 0x7e8u);
    c->x[30] = 0x1990fccull; f_1840d80(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x1990fd4ull; f_185878c(c);
    goto L_1991000;
L_1990fd8:;
    g_ld64_r(c, 9, 0x25fe960u);
    g_ldst_x(c, 0x73a122u);
    if (c->x[2] == 0) { goto L_1991000; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    TAIL_CALL(rt_br(c, 2));
L_1991000:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1991010(Cpu *c) {
    FN_ENTER(0x1991010ull);
L_1991010:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fe000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x48508u);
    g_ld64_u(c, 0x3e60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1991048; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1991044u);
    g_st64_u(c, 0x3e7fu);
L_1991048:;
    g_addi64(c, 0x80260u);
    c->x[30] = 0x1991050ull; f_18603ac(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_18586c0(c));
}
void f_1991060(Cpu *c) {
    FN_ENTER(0x1991060ull);
L_1991060:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25fe000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x48508u);
    g_ld64_u(c, 0x3e60u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_1991098; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1991094u);
    g_st64_u(c, 0x3e7fu);
L_1991098:;
    g_addi64(c, 0x80260u);
    c->x[30] = 0x19910a0ull; f_18603ac(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x19910a8ull; f_18586c0(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_19910b8(Cpu *c) {
    FN_ENTER(0x19910b8ull);
L_19910b8:;
    return;
}
void f_19910bc(Cpu *c) {
    FN_ENTER(0x19910bcull);
L_19910bc:;
    return;
}
void f_19910c0(Cpu *c) {
    FN_ENTER(0x19910c0ull);
L_19910c0:;
    return;
}
void f_19910c4(Cpu *c) {
    FN_ENTER(0x19910c4ull);
L_19910c4:;
    return;
}
void f_19910c8(Cpu *c) {
    FN_ENTER(0x19910c8ull);
L_19910c8:;
    return;
}
void f_19910cc(Cpu *c) {
    FN_ENTER(0x19910ccull);
L_19910cc:;
    return;
}
void f_19910d0(Cpu *c) {
    FN_ENTER(0x19910d0ull);
L_19910d0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x19910e4ull; f_1870c80(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_19910f4(Cpu *c) {
    FN_ENTER(0x19910f4ull);
L_19910f4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1991108ull; f_18603ac(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_1991118(Cpu *c) {
    FN_ENTER(0x1991118ull);
L_1991118:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x78u);
    c->x[30] = 0x199112cull; f_183c6d4(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_1991150; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1991140ull; f_1858644(c);
    g_ld64_r(c, 8, 0x25fe918u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
L_1991150:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1991160(Cpu *c) {
    FN_ENTER(0x1991160ull);
L_1991160:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1991174ull; f_18603ac(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_183c718(c));
}
void f_1991184(Cpu *c) {
    FN_ENTER(0x1991184ull);
L_1991184:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x78u);
    c->x[30] = 0x1991198ull; f_183c6d4(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_19911bc; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x19911acull; f_1858644(c);
    g_ld64_r(c, 8, 0x25fe910u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
L_19911bc:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_19911cc(Cpu *c) {
    FN_ENTER(0x19911ccull);
L_19911cc:;
    return;
}
void f_19911d0(Cpu *c) {
    FN_ENTER(0x19911d0ull);
L_19911d0:;
    g_addi64(c, 0xb07ffu);
    g_st64_u(c, 0x3bf7u);
    g_stp64_d(c, 0x217eb6u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0xa68u);
    g_mov64(c, 0x14u);
    if (c->x[8] == 0) { goto L_1991244; }
    g_ldp64_d(c, 0x14ea8u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0x2aau);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0xa7fu);
    g_addsub_rs(c, 0x1cebfu);
    if (COND_EQ(c)) { goto L_1991244; }
L_199121c:;
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x6b6u);
    g_ldst_s(c, 0x10dc08u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1991230u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1991238ull; f_183e58c(c);
    g_addsub_rs(c, 0x1cedfu);
    g_mov64(c, 0x2d5u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_199121c; }
L_1991244:;
    g_ldp64_d(c, 0x55109u);
    g_ld64_u(c, 0xd2au);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
    g_addsub_is(c, 0x8d5fu);
    if (COND_CS(c)) { goto L_1991264; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x2288u);
    goto L_1991370;
L_1991264:;
    g_ld64_u(c, 0x92au);
    g_ld64_u(c, 0x1529u);
    c->x[9] = (uint64_t)(c->x[10] + c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x4108u);
    g_ld8_u(c, 0x136u);
    g_ld8_u(c, 0x52au);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | ((((uint32_t)c->x[22] & 0xffff00ffu) | (ROR32((uint32_t)c->x[10], 24) & 0xff00u)) & 0xffffu));
    g_ld8_u(c, 0x92au);
    g_ld8_u(c, 0xd29u);
    g_st64_u(c, 0xe88u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xff000000u) | ((((uint32_t)c->x[22] & 0xff00ffffu) | (ROR32((uint32_t)c->x[10], 16) & 0xff0000u)) & 0xffffffu));
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0x0u) | ((((uint32_t)c->x[22] & 0xffffffu) | (ROR32((uint32_t)c->x[9], 8) & 0xff000000u)) & 0xffffffffu));
    if ((uint32_t)c->x[22] == 0) { goto L_1991370; }
    c->x[23] = (uint32_t)(0u | 0u);
L_19912a0:;
    g_ld8_u(c, 0x2288u);
    if ((uint32_t)c->x[8] != 0) { goto L_1991370; }
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x19912b0ull; f_1960a10(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x19912bcull; f_1870ad8(c);
    g_ld8_u(c, 0x2288u);
    if ((uint32_t)c->x[8] != 0) { goto L_1991314; }
    c->x[0] = (uint32_t)(0u | 0x80u);
    c->x[30] = 0x19912ccull; f_183e548(c);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x102a0u);
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x19912dcull; f_1960c30(c);
    g_st64_u(c, 0x6b3u);
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x2a8u);
    g_st64_u(c, 0x515u);
    g_ld64_u(c, 0xa68u);
    g_addi64(c, 0x1108u);
    g_addi64(c, 0x3e0u);
    g_st64_u(c, 0x275u);
    g_st64_u(c, 0xa68u);
    c->x[30] = 0x1991304ull; f_1960e08(c);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    g_addsub_rs(c, 0x15affu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_19912a0; }
    goto L_1991370;
L_1991314:;
    g_ld64_u(c, 0xa68u);
    if (c->x[8] == 0) { goto L_1991368; }
    g_ldp64_d(c, 0x14e88u);
    g_ld64_u(c, 0x509u);
    g_ld64_u(c, 0x28au);
    g_st64_u(c, 0x549u);
    g_ld64_u(c, 0x508u);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0xa7fu);
    g_addsub_rs(c, 0x1ce9fu);
    if (COND_EQ(c)) { goto L_1991368; }
L_1991340:;
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x695u);
    g_ldst_s(c, 0x10dc08u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1991354u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x199135cull; f_183e58c(c);
    g_addsub_rs(c, 0x1cebfu);
    g_mov64(c, 0x2b4u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1991340; }
L_1991368:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1991370ull; f_1960e08(c);
L_1991370:;
    g_ldp64_d(c, 0x297fddu);
    g_ld64_u(c, 0x3bf7u);
    g_ldp64_d(c, 0x257e74u);
    g_ldp64_d(c, 0x217eb6u);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_1991388(Cpu *c) {
    FN_ENTER(0x1991388ull);
L_1991388:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25fe958u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x274u);
    c->x[0] = (uint64_t)(0x25fc000ull);
    g_mov64(c, 0x261u);
    g_addi64(c, 0x10108u);
    g_ldst_s(c, 0x384e88u);
    g_ld64_u(c, 0xe000u);
    c->x[30] = 0x19913c0ull; f_1851c44(c);
    g_mov64(c, 0x275u);
    g_ldst_s(c, 0x185ea8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x19913d4u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x19913dcull; f_1870c80(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x19913e4ull; f_1870c80(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x19913ecull; f_1851d24(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_183c718(c));
}
void f_1991400(Cpu *c) {
    FN_ENTER(0x1991400ull);
L_1991400:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 21, 0x25fc3a0u);
    g_ld64_u(c, 0x2a8u);
    g_mov64(c, 0x13u);
    c->x[9] = (uint32_t)(0xffffffffu);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_NE(c)) { goto L_1991478; }
    c->x[0] = (uint64_t)(0x1f00000000ull);
    c->x[0] = (uint64_t)((c->x[0] & 0xffffffff0000ffffull) | 0xffff0000ull);
    c->x[0] = (uint64_t)((c->x[0] & 0xffffffffffff0000ull) | 0xffe8ull);
    c->x[30] = 0x1991440ull; f_1841128(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_1991478; }
    c->x[8] = (uint32_t)(0xffffffffu);
    c->x[22] = (uint64_t)(0ull | 0x1fffffffe0ull);
    g_ldst_s(c, 0x84e88u);
    g_ld64_r(c, 8, 0x25fe968u);
    g_addi64(c, 0x10117u);
L_1991460:;
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x199146cull; f_1870268(c);
    g_addi64(c, 0x206d6u);
    g_ldst_s(c, 0x204e97u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_1991460; }
L_1991478:;
    g_ld64_u(c, 0x2a8u);
    c->x[0] = (uint64_t)(ROR64(c->x[8], 59) & 0xffffffffffffffe0ull);
    c->x[30] = 0x1991484ull; f_183e548(c);
    g_st64_u(c, 0xa60u);
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_19914f0; }
    c->x[11] = (uint64_t)(0x25fc000ull);
    c->x[12] = (uint64_t)(0x25fe000ull);
    g_ld64_u(c, 0x1d96bu);
    g_ld64_u(c, 0x4b58cu);
    c->x[13] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x40269u);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x1016bu);
    g_addi64(c, 0x1018cu);
    goto L_19914c0;
L_19914b8:;
    g_ld64_u(c, 0xa60u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
L_19914c0:;
    c->x[13] = (uint64_t)(c->x[0] + (c->x[13] << 5));
    if (c->x[13] == 0) { goto L_19914e4; }
    g_st64_u(c, 0x1abu);
    g_ld8_u(c, 0x412eu);
    g_st8_u(c, 0x61aeu);
    g_ld64_u(c, 0x52eu);
    g_st64_u(c, 0x9aeu);
    g_ld64_u(c, 0x12eu);
    g_stp64_d(c, 0x135ccu);
L_19914e4:;
    c->x[13] = (uint32_t)(0u | (uint32_t)c->x[10]);
    g_addsub_rs(c, 0x1a1bfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_19914b8; }
L_19914f0:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_1991504(Cpu *c) {
    FN_ENTER(0x1991504ull);
L_1991504:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_1991584; }
    g_ld64_r(c, 20, 0x25fc3a0u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_199157c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x199153cu);
    g_ld64_u(c, 0x288u);
    g_addsub_is(c, 0x4d1fu);
    if (COND_CC(c)) { goto L_1991578; }
    c->x[21] = (uint32_t)(0u | 0x2u);
    c->x[8] = (uint32_t)(0u | 0x1u);
L_1991550:;
    g_ld64_u(c, 0xa69u);
    c->x[0] = (uint64_t)(c->x[9] + (c->x[8] << 5));
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x1991564u);
    g_ld64_u(c, 0x289u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1991550; }
L_1991578:;
    g_ld64_u(c, 0xa60u);
L_199157c:;
    c->x[30] = 0x1991580ull; f_183e58c(c);
    g_st64_u(c, 0xa7fu);
L_1991584:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1991594(Cpu *c) {
    FN_ENTER(0x1991594ull);
L_1991594:;
    g_ld64_u(c, 0x809u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[8] = (uint64_t)(c->x[9] + (c->x[8] << 5));
    g_ld8_u(c, 0x14009u);
    g_st8_u(c, 0x6109u);
    g_ld64_u(c, 0x2409u);
    g_st64_u(c, 0x909u);
    g_ld64_u(c, 0x2009u);
    g_st64_u(c, 0x509u);
    return;
}
void f_19915bc(Cpu *c) {
    FN_ENTER(0x19915bcull);
L_19915bc:;
    g_ld64_u(c, 0x400u);
    return;
}
void f_19915c4(Cpu *c) {
    FN_ENTER(0x19915c4ull);
L_19915c4:;
    g_st64_u(c, 0x401u);
    return;
}
void f_19915cc(Cpu *c) {
    FN_ENTER(0x19915ccull);
L_19915cc:;
    g_mov64(c, 0x8u);
    g_ldst_s(c, 0x40dd09u);
    g_ld8_u(c, 0x410au);
    g_ldst_s(c, 0x1f0010au);
    g_ld64_u(c, 0x50au);
    g_stp64_d(c, 0xf92149u);
    g_ld64_r(c, 9, 0x25fc3a0u);
    g_ld64_u(c, 0x129u);
    if (c->x[9] == 0) { goto L_1991654; }
    g_ld64_u(c, 0x80au);
    if (c->x[10] == 0) { goto L_1991654; }
    g_ld8_u(c, 0x410bu);
    g_st8_u(c, 0x614bu);
    g_ld64_u(c, 0x50bu);
    g_st64_u(c, 0x94bu);
    g_ld64_u(c, 0x10bu);
    g_st64_u(c, 0x54bu);
    g_addsub_is(c, 0x4d3fu);
    if (COND_CC(c)) { goto L_1991654; }
    c->x[10] = (uint32_t)(0u | 0x2u);
    c->x[11] = (uint32_t)(0u | 0x1u);
L_1991624:;
    g_ld64_u(c, 0x80cu);
    g_ld8_u(c, 0x410du);
    c->x[11] = (uint64_t)(c->x[12] + (c->x[11] << 5));
    g_st8_u(c, 0x616du);
    g_ld64_u(c, 0x50cu);
    g_st64_u(c, 0x96cu);
    g_ld64_u(c, 0x10cu);
    g_st64_u(c, 0x56cu);
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x1a57fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1991624; }
L_1991654:;
    return;
}
void f_1991658(Cpu *c) {
    FN_ENTER(0x1991658ull);
L_1991658:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 19, 0x25fe970u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1991674ull; f_1851d10(c);
    g_ld64_r(c, 8, 0x25fe958u);
    g_addi64(c, 0x10108u);
    g_addi64(c, 0x18260u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x1991690ull; f_1870268(c);
    g_ld64_r(c, 8, 0x25fe968u);
    g_addi64(c, 0x10114u);
    g_addi64(c, 0x38260u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0xe74u);
    c->x[30] = 0x19916acull; f_1870268(c);
    g_ld8_u(c, 0x14268u);
    g_st8_u(c, 0xc268u);
    g_st64_u(c, 0x1e74u);
    g_ldp64_d(c, 0x114d28u);
    g_st64_u(c, 0xa7fu);
    g_stp64_d(c, 0x94d28u);
    g_ld64_r(c, 0, 0x25fc1c0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x19916d4ull; f_1851bb4(c);
    g_ld64_r(c, 8, 0x25fc3a0u);
    g_ld64_u(c, 0x108u);
    g_addsub_is(c, 0x4d1fu);
    if (COND_CC(c)) { goto L_19916f8; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x19916f8u);
L_19916f8:;
    c->x[0] = (uint64_t)(0x25fe000ull);
    c->x[1] = (uint64_t)(0x25fe000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x4bc00u);
    g_ld64_u(c, 0x4b821u);
    g_ld64_u(c, 0xa442u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_100019c(c));
}
void f_199171c(Cpu *c) {
    FN_ENTER(0x199171cull);
L_199171c:;
    g_stp64_d(c, 0x303ffu);
    g_st64_u(c, 0x1fu);
    g_st8_u(c, 0x601fu);
    return;
}
void f_199172c(Cpu *c) {
    FN_ENTER(0x199172cull);
L_199172c:;
    g_stp64_d(c, 0x303ffu);
    g_st64_u(c, 0x1fu);
    g_st8_u(c, 0x601fu);
    return;
}
void f_199173c(Cpu *c) {
    FN_ENTER(0x199173cull);
L_199173c:;
    return;
}
void f_1991740(Cpu *c) {
    FN_ENTER(0x1991740ull);
L_1991740:;
    g_stp64_d(c, 0x30041u);
    return;
}
void f_1991748(Cpu *c) {
    FN_ENTER(0x1991748ull);
L_1991748:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x8u);
    g_st8_u(c, 0x601fu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_199175c(Cpu *c) {
    FN_ENTER(0x199175cull);
L_199175c:;
    g_ld32_u(c, 0x29u);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_stp32_d(c, 0x10128u);
    g_ld64_u(c, 0x408u);
    if (c->x[8] == 0) { goto L_1991794; }
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_st32_u(c, 0xbe9u);
    g_ld64_u(c, 0x801u);
    g_addi64(c, 0x83e0u);
    rt_blr(c, 8, 0x199178cu);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
L_1991794:;
    return;
}
