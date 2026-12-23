// [chunk] core_1771230.c (core): guest 0x1771230..0x1772764, 4 functions, was main_092.c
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
void f_1775a98(Cpu *c);
void f_19935a8(Cpu *c);
void f_19935d8(Cpu *c);
void f_1771230(Cpu *c) {
    FN_ENTER(0x1771230ull);
L_1771230:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xe68u);
    if (c->x[8] == 0) { goto L_17712ec; }
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_1771260; }
L_1771250:;
    g_ld64_u(c, 0x14u);
    c->x[30] = 0x1771258ull; f_19935d8(c);
    g_mov64(c, 0x280u);
    if (c->x[20] != 0) { __asm__ volatile("" ::: "memory"); goto L_1771250; }
L_1771260:;
    g_ld64_u(c, 0x66au);
    g_st64_u(c, 0xa7fu);
    if (c->x[10] == 0) { goto L_17712e8; }
    g_addi64(c, 0x1549u);
    c->x[8] = (uint64_t)(c->x[10] & 0x3ull);
    g_addsub_is(c, 0x6d3fu);
    if (COND_CS(c)) { goto L_1771284; }
    c->x[9] = (uint64_t)(0ull | 0ull);
    goto L_17712c8;
L_1771284:;
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(c->x[10] - c->x[8]);
L_177128c:;
    g_ld64_u(c, 0x26bu);
    c->x[12] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    g_addi64(c, 0x4129u);
    g_ldst_x(c, 0x19b17fu);
    g_ld64_u(c, 0x26bu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[12]);
    g_st64_u(c, 0x57fu);
    g_ld64_u(c, 0x26bu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[12]);
    g_st64_u(c, 0x97fu);
    g_ld64_u(c, 0x26bu);
    c->x[11] = (uint64_t)(c->x[11] + c->x[12]);
    g_st64_u(c, 0xd7fu);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_177128c; }
L_17712c8:;
    if (c->x[8] == 0) { goto L_17712e8; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 61) & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(0ull - c->x[8]);
L_17712d4:;
    g_ld64_u(c, 0x26au);
    g_ldst_x(c, 0x19a55fu);
    g_addi64(c, 0x8129u);
    g_addi64(c, 0x1108u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_17712d4; }
L_17712e8:;
    g_st64_u(c, 0xe7fu);
L_17712ec:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_17712f8(Cpu *c) {
    FN_ENTER(0x17712f8ull);
L_17712f8:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x117f7cu);
    g_stp64_d(c, 0x157f3au);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_ld64_r(c, 8, 0x25f4118u);
    g_ld64_u(c, 0x108u);
    g_ldp64_d(c, 0x12298u);
    g_mov64(c, 0x39u);
    g_mov64(c, 0x13u);
    g_addsub_rs(c, 0x1d31fu);
    if (COND_EQ(c)) { goto L_1771f90; }
    c->x[8] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x37e8u);
    c->x[8] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x27e8u);
    g_addi64(c, 0xdd328u);
    c->x[23] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x1ff3u);
    g_st64_u(c, 0x3f4u);
    g_st64_u(c, 0x17e8u);
    g_addi64(c, 0x10268u);
    g_stp64_d(c, 0x57f28u);
    goto L_1771520;
L_1771368:;
    c->x[28] = (uint64_t)(c->x[9] & c->x[21]);
L_177136c:;
    g_ld64_u(c, 0x1fe8u);
    g_ld64_u(c, 0x108u);
    g_ldst_x(c, 0x5bf108u);
    if (c->x[8] == 0) { goto L_17713dc; }
    if (c->x[10] == 0) { goto L_17713b4; }
L_1771380:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_17713dc; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1ed3fu);
    if (COND_CC(c)) { goto L_177139c; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[27]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[27]);
L_177139c:;
    g_addsub_rs(c, 0x1f13fu);
    if (COND_NE(c)) { goto L_17713dc; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1771380; }
    goto L_1771514;
L_17713b4:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_17713dc; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1f15fu);
    if (COND_NE(c)) { goto L_17713dc; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1d95fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_17713b4; }
    goto L_1771514;
L_17713dc:;
    c->x[0] = (uint32_t)(0x28u);
    g_st32_u(c, 0xff7u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[11]);
    c->x[30] = 0x17713ecull; f_19935a8(c);
    g_mov64(c, 0x17u);
    g_stp32_d(c, 0xd5e74u);
    g_ld64_u(c, 0x1ff3u);
    g_stp64_d(c, 0x35ed5u);
    g_stp32_d(c, 0x115f3au);
    g_st64_u(c, 0x2ffu);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    if (c->x[27] == 0) { goto L_1771428; }
    fp_fromint_s(c, 2, c->x[27], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_1771498; }
L_1771428:;
    c->x[8] = (uint64_t)(ROR64(c->x[27], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6f7fu);
    if (COND_CC(c)) { goto L_1771444; }
    g_addi64(c, 0x1769u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[27])));
    g_csel(c, 0x20ffe9u);
    goto L_1771448;
L_1771444:;
    c->x[9] = (uint32_t)(0u | 0u);
L_1771448:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1771468ull; f_1775a98(c);
    g_ld64_u(c, 0x67bu);
    g_addi64(c, 0x1768u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[27]);
    if (c->x[9] == 0) { goto L_1771488; }
    g_addsub_rs(c, 0x1eebfu);
    if (COND_CS(c)) { goto L_1771490; }
    g_mov64(c, 0x2bcu);
    goto L_1771498;
L_1771488:;
    c->x[28] = (uint64_t)(c->x[8] & c->x[21]);
    goto L_1771498;
L_1771490:;
    c->x[8] = (uint64_t)(udiv64(c->x[21], c->x[27]));
    c->x[28] = (uint64_t)(c->x[21] - c->x[8] * c->x[27]);
L_1771498:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5bf109u);
    if (c->x[9] == 0) { goto L_17714b4; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x2e8u);
    g_st64_u(c, 0x137u);
    goto L_1771500;
L_17714b4:;
    g_ld64_u(c, 0xbeau);
    g_ld64_u(c, 0x149u);
    g_st64_u(c, 0x2e9u);
    g_st64_u(c, 0x157u);
    g_ldst_x(c, 0x59f10au);
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_1771500; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x1769u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[27]);
    if (c->x[10] == 0) { goto L_17714f4; }
    g_addsub_rs(c, 0x1ed1fu);
    if (COND_CC(c)) { goto L_17714f8; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[27]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[27]);
    goto L_17714f8;
L_17714f4:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_17714f8:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a137u);
L_1771500:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
    g_ld32_u(c, 0xff7u);
    g_ld64_u(c, 0xff9u);
L_1771514:;
    g_ld64_u(c, 0x17e8u);
    g_addi64(c, 0x8108u);
    goto L_1771f48;
L_1771520:;
    g_ld64_u(c, 0x316u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x1771534u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1771f84; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x1771548u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_17715bc; }
    g_ldst_s(c, 0xcc1f28u);
    if (c->x[8] == 0) { goto L_1771c7c; }
    c->x[12] = (uint64_t)(0x9ddf000000000000ull);
    c->x[11] = (uint64_t)(ROR64(c->x[22], 61) & 0xfffffff8ull);
    g_addi64(c, 0x816bu);
    c->x[12] = (uint64_t)((c->x[12] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    c->x[10] = (uint64_t)(ROR64(c->x[22], 32) & 0xffffffffull);
    g_ld64_u(c, 0x67bu);
    c->x[12] = (uint64_t)((c->x[12] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[11] = (uint64_t)(c->x[11] ^ c->x[10]);
    c->x[12] = (uint64_t)((c->x[12] & 0xffffffffffff0000ull) | 0x2d69ull);
    c->x[11] = (uint64_t)(0ull + c->x[11] * c->x[12]);
    c->x[10] = (uint64_t)(c->x[11] ^ c->x[10]);
    c->x[10] = (uint64_t)(c->x[10] ^ (c->x[11] >> 47));
    c->x[10] = (uint64_t)(0ull + c->x[10] * c->x[12]);
    c->x[10] = (uint64_t)(c->x[10] ^ (c->x[10] >> 47));
    c->x[21] = (uint64_t)(0ull + c->x[10] * c->x[12]);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[23]);
    if (c->x[27] == 0) { goto L_17718ec; }
    g_addi64(c, 0x176bu);
    c->x[12] = (uint64_t)(c->x[11] & c->x[27]);
    if (c->x[12] == 0) { goto L_177187c; }
    g_addsub_rs(c, 0x1eebfu);
    g_mov64(c, 0x2bcu);
    if (COND_CC(c)) { goto L_1771880; }
    c->x[10] = (uint64_t)(udiv64(c->x[21], c->x[27]));
    c->x[28] = (uint64_t)(c->x[21] - c->x[10] * c->x[27]);
    goto L_1771880;
L_17715bc:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x17715ccu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1771644; }
    g_ldst_s(c, 0xd41f28u);
    if (c->x[8] == 0) { goto L_1771eac; }
    c->x[12] = (uint64_t)(0x9ddf000000000000ull);
    c->x[11] = (uint64_t)(ROR64(c->x[22], 61) & 0xfffffff8ull);
    g_addi64(c, 0x816bu);
    c->x[12] = (uint64_t)((c->x[12] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    c->x[10] = (uint64_t)(ROR64(c->x[22], 32) & 0xffffffffull);
    g_ld32_u(c, 0x37e9u);
    c->x[12] = (uint64_t)((c->x[12] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[11] = (uint64_t)(c->x[11] ^ c->x[10]);
    g_ld64_u(c, 0x67bu);
    c->x[12] = (uint64_t)((c->x[12] & 0xffffffffffff0000ull) | 0x2d69ull);
    c->x[11] = (uint64_t)(0ull + c->x[11] * c->x[12]);
    c->x[10] = (uint64_t)(c->x[11] ^ c->x[10]);
    c->x[10] = (uint64_t)(c->x[10] ^ (c->x[11] >> 47));
    c->x[10] = (uint64_t)(0ull + c->x[10] * c->x[12]);
    c->x[10] = (uint64_t)(c->x[10] ^ (c->x[10] >> 47));
    c->x[28] = (uint64_t)(0ull + c->x[10] * c->x[12]);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[9]);
    if (c->x[27] == 0) { goto L_1771a80; }
    g_addi64(c, 0x176bu);
    c->x[12] = (uint64_t)(c->x[11] & c->x[27]);
    if (c->x[12] == 0) { goto L_1771a10; }
    g_addsub_rs(c, 0x1ef9fu);
    g_mov64(c, 0x395u);
    if (COND_CC(c)) { goto L_1771a14; }
    c->x[10] = (uint64_t)(udiv64(c->x[28], c->x[27]));
    c->x[21] = (uint64_t)(c->x[28] - c->x[10] * c->x[27]);
    goto L_1771a14;
L_1771644:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x1771654u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_17716c4; }
    g_lds_u(c, 0x37328u);
    if ((uint32_t)c->x[8] == 0) { goto L_1771f78; }
    c->x[11] = (uint64_t)(0x9ddf000000000000ull);
    c->x[10] = (uint64_t)(ROR64(c->x[22], 61) & 0xfffffff8ull);
    g_addi64(c, 0x814au);
    c->x[11] = (uint64_t)((c->x[11] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    c->x[9] = (uint64_t)(ROR64(c->x[22], 32) & 0xffffffffull);
    g_ld64_u(c, 0x67bu);
    c->x[11] = (uint64_t)((c->x[11] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[10] = (uint64_t)(c->x[10] ^ c->x[9]);
    c->x[11] = (uint64_t)((c->x[11] & 0xffffffffffff0000ull) | 0x2d69ull);
    c->x[10] = (uint64_t)(0ull + c->x[10] * c->x[11]);
    c->x[9] = (uint64_t)(c->x[10] ^ c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] ^ (c->x[10] >> 47));
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[11]);
    c->x[9] = (uint64_t)(c->x[9] ^ (c->x[9] >> 47));
    c->x[21] = (uint64_t)(0ull + c->x[9] * c->x[11]);
    if (c->x[27] == 0) { goto L_1771d60; }
    g_addi64(c, 0x176au);
    c->x[11] = (uint64_t)(c->x[10] & c->x[27]);
    if (c->x[11] == 0) { goto L_1771cf0; }
    g_addsub_rs(c, 0x1eebfu);
    g_mov64(c, 0x2bcu);
    if (COND_CC(c)) { goto L_1771cf4; }
    c->x[9] = (uint64_t)(udiv64(c->x[21], c->x[27]));
    c->x[28] = (uint64_t)(c->x[21] - c->x[9] * c->x[27]);
    goto L_1771cf4;
L_17716c4:;
    g_ld64_r(c, 9, 0x25fa4c8u);
    g_ld64_u(c, 0x128u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_EQ(c)) { goto L_17717e8; }
    g_ld64_u(c, 0x528u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_EQ(c)) { goto L_17717e8; }
    g_ld64_u(c, 0x928u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_EQ(c)) { goto L_17717e8; }
    g_ld64_u(c, 0xd28u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_EQ(c)) { goto L_17717e8; }
    g_ld64_u(c, 0x1128u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_EQ(c)) { goto L_17717e8; }
    g_ld64_u(c, 0x1528u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_EQ(c)) { goto L_17717e8; }
    g_ld64_u(c, 0x1928u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_EQ(c)) { goto L_17717e8; }
    g_ld64_u(c, 0x1d28u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1d91fu);
    if (COND_EQ(c)) { goto L_17717e8; }
    g_ld64_u(c, 0x17e9u);
    g_ld16_u(c, 0x134u);
    g_ld16_u(c, 0x533u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] | (uint32_t)c->x[19]);
    if ((uint32_t)c->x[8] != 0) { goto L_1771778; }
    g_ld16_u(c, 0x928u);
    if ((uint32_t)c->x[8] != 0) { goto L_1771774; }
    g_ld16_u(c, 0xd28u);
    if ((uint32_t)c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_1771514; }
    g_ld64_u(c, 0x17e9u);
L_1771774:;
    c->x[19] = (uint32_t)(0u | 0u);
L_1771778:;
    c->x[10] = (uint64_t)(0x9ddf000000000000ull);
    g_ld16_u(c, 0x93au);
    g_ld16_u(c, 0xd2bu);
    c->x[9] = (uint64_t)(ROR64(c->x[22], 61) & 0xfffffff8ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x2d69ull);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[21] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    g_ld64_u(c, 0x1fe8u);
    g_ld64_u(c, 0x51bu);
    if (c->x[27] == 0) { __asm__ volatile("" ::: "memory"); goto L_17713dc; }
    g_addi64(c, 0x1769u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[27]);
    if (c->x[10] == 0) { __asm__ volatile("" ::: "memory"); goto L_1771368; }
    g_addsub_rs(c, 0x1eebfu);
    g_mov64(c, 0x2bcu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_177136c; }
    c->x[8] = (uint64_t)(udiv64(c->x[21], c->x[27]));
    c->x[28] = (uint64_t)(c->x[21] - c->x[8] * c->x[27]);
    __asm__ volatile("" ::: "memory"); goto L_177136c;
L_17717e8:;
    g_ld64_u(c, 0x17e9u);
    g_ldp32_d(c, 0x1275cu);
    c->x[8] = (uint32_t)((uint32_t)c->x[28] | (uint32_t)c->x[26]);
    if ((uint32_t)c->x[8] != 0) { goto L_1771810; }
    g_ld32_u(c, 0x928u);
    if ((uint32_t)c->x[8] != 0) { goto L_177180c; }
    g_ld32_u(c, 0xd28u);
    if ((uint32_t)c->x[8] == 0) { goto L_1771f3c; }
    g_ld64_u(c, 0x17e9u);
L_177180c:;
    c->x[26] = (uint32_t)(0u | 0u);
L_1771810:;
    c->x[10] = (uint64_t)(0x9ddf000000000000ull);
    g_ldp32_d(c, 0x52699u);
    c->x[9] = (uint64_t)(ROR64(c->x[22], 61) & 0xfffffff8ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x2d69ull);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[19] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    g_ld64_u(c, 0x1fe8u);
    g_ld64_u(c, 0x51bu);
    if (c->x[27] == 0) { goto L_1771ba8; }
    g_addi64(c, 0x1769u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[27]);
    if (c->x[10] == 0) { goto L_1771b34; }
    g_addsub_rs(c, 0x1ee7fu);
    g_mov64(c, 0x275u);
    if (COND_CC(c)) { goto L_1771b38; }
    c->x[8] = (uint64_t)(udiv64(c->x[19], c->x[27]));
    c->x[21] = (uint64_t)(c->x[19] - c->x[8] * c->x[27]);
    goto L_1771b38;
L_177187c:;
    c->x[28] = (uint64_t)(c->x[11] & c->x[21]);
L_1771880:;
    g_ld64_u(c, 0x26au);
    g_ldst_x(c, 0x5bf14au);
    if (c->x[10] == 0) { goto L_17718ec; }
    if (c->x[12] == 0) { goto L_17718c4; }
L_1771890:;
    g_ld64_u(c, 0x14au);
    if (c->x[10] == 0) { goto L_17718ec; }
    g_ld64_u(c, 0x54bu);
    g_addsub_rs(c, 0x1ed7fu);
    if (COND_CC(c)) { goto L_17718ac; }
    c->x[12] = (uint64_t)(udiv64(c->x[11], c->x[27]));
    c->x[11] = (uint64_t)(c->x[11] - c->x[12] * c->x[27]);
L_17718ac:;
    g_addsub_rs(c, 0x1f17fu);
    if (COND_NE(c)) { goto L_17718ec; }
    g_ld64_u(c, 0x94bu);
    g_addsub_rs(c, 0x1d97fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1771890; }
    goto L_1771c7c;
L_17718c4:;
    g_ld64_u(c, 0x14au);
    if (c->x[10] == 0) { goto L_17718ec; }
    g_ld64_u(c, 0x54cu);
    c->x[12] = (uint64_t)(c->x[12] & c->x[11]);
    g_addsub_rs(c, 0x1f19fu);
    if (COND_NE(c)) { goto L_17718ec; }
    g_ld64_u(c, 0x94cu);
    g_addsub_rs(c, 0x1d99fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_17718c4; }
    goto L_1771c7c;
L_17718ec:;
    c->x[8] = (uint64_t)(c->x[8] >> (c->x[9] & 63));
    c->x[0] = (uint32_t)(0x28u);
    g_mov64(c, 0x33au);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[19] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    c->x[30] = 0x1771904ull; f_19935a8(c);
    g_mov64(c, 0x17u);
    g_st32_u(c, 0x1af3u);
    g_ld64_u(c, 0x1ff3u);
    g_st64_u(c, 0xaf6u);
    g_st32_u(c, 0x1effu);
    g_st64_u(c, 0x12ffu);
    g_stp64_d(c, 0x15ebfu);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    if (c->x[27] == 0) { goto L_1771944; }
    fp_fromint_s(c, 2, c->x[27], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_17719b4; }
L_1771944:;
    c->x[8] = (uint64_t)(ROR64(c->x[27], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6f7fu);
    if (COND_CC(c)) { goto L_1771960; }
    g_addi64(c, 0x1769u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[27])));
    g_csel(c, 0x20ffe9u);
    goto L_1771964;
L_1771960:;
    c->x[9] = (uint32_t)(0u | 0u);
L_1771964:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1771984ull; f_1775a98(c);
    g_ld64_u(c, 0x67bu);
    g_addi64(c, 0x1768u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[27]);
    if (c->x[9] == 0) { goto L_17719a4; }
    g_addsub_rs(c, 0x1eebfu);
    if (COND_CS(c)) { goto L_17719ac; }
    g_mov64(c, 0x2bcu);
    goto L_17719b4;
L_17719a4:;
    c->x[28] = (uint64_t)(c->x[8] & c->x[21]);
    goto L_17719b4;
L_17719ac:;
    c->x[8] = (uint64_t)(udiv64(c->x[21], c->x[27]));
    c->x[28] = (uint64_t)(c->x[21] - c->x[8] * c->x[27]);
L_17719b4:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5bf109u);
    if (c->x[9] == 0) { goto L_17719d0; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x2e8u);
    g_st64_u(c, 0x137u);
    goto L_1771c68;
L_17719d0:;
    g_ld64_u(c, 0xbeau);
    g_ld64_u(c, 0x149u);
    g_st64_u(c, 0x2e9u);
    g_st64_u(c, 0x157u);
    g_ldst_x(c, 0x59f10au);
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_1771c68; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x1769u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[27]);
    if (c->x[10] == 0) { goto L_1771c5c; }
    g_addsub_rs(c, 0x1ed1fu);
    if (COND_CC(c)) { goto L_1771c60; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[27]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[27]);
    goto L_1771c60;
L_1771a10:;
    c->x[21] = (uint64_t)(c->x[11] & c->x[28]);
L_1771a14:;
    g_ld64_u(c, 0x26au);
    g_ldst_x(c, 0x5bd54au);
    if (c->x[10] == 0) { goto L_1771a80; }
    if (c->x[12] == 0) { goto L_1771a58; }
L_1771a24:;
    g_ld64_u(c, 0x14au);
    if (c->x[10] == 0) { goto L_1771a80; }
    g_ld64_u(c, 0x54bu);
    g_addsub_rs(c, 0x1ed7fu);
    if (COND_CC(c)) { goto L_1771a40; }
    c->x[12] = (uint64_t)(udiv64(c->x[11], c->x[27]));
    c->x[11] = (uint64_t)(c->x[11] - c->x[12] * c->x[27]);
L_1771a40:;
    g_addsub_rs(c, 0x1d57fu);
    if (COND_NE(c)) { goto L_1771a80; }
    g_ld64_u(c, 0x94bu);
    g_addsub_rs(c, 0x1d97fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1771a24; }
    goto L_1771eac;
L_1771a58:;
    g_ld64_u(c, 0x14au);
    if (c->x[10] == 0) { goto L_1771a80; }
    g_ld64_u(c, 0x54cu);
    c->x[12] = (uint64_t)(c->x[12] & c->x[11]);
    g_addsub_rs(c, 0x1d59fu);
    if (COND_NE(c)) { goto L_1771a80; }
    g_ld64_u(c, 0x94cu);
    g_addsub_rs(c, 0x1d99fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1771a58; }
    goto L_1771eac;
L_1771a80:;
    c->x[8] = (uint64_t)(c->x[8] >> (c->x[9] & 63));
    c->x[0] = (uint32_t)(0x28u);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[19] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    c->x[30] = 0x1771a94ull; f_19935a8(c);
    g_mov64(c, 0x17u);
    g_st32_u(c, 0x1af3u);
    g_ld64_u(c, 0x1ff3u);
    g_st64_u(c, 0xaf6u);
    g_st32_u(c, 0x1effu);
    g_st64_u(c, 0x12ffu);
    g_stp64_d(c, 0x15f9fu);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    if (c->x[27] == 0) { goto L_1771ad4; }
    fp_fromint_s(c, 2, c->x[27], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_1771c8c; }
L_1771ad4:;
    c->x[8] = (uint64_t)(ROR64(c->x[27], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6f7fu);
    if (COND_CC(c)) { goto L_1771af0; }
    g_addi64(c, 0x1769u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[27])));
    g_csel(c, 0x20ffe9u);
    goto L_1771af4;
L_1771af0:;
    c->x[9] = (uint32_t)(0u | 0u);
L_1771af4:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1771b14ull; f_1775a98(c);
    g_ld64_u(c, 0x67bu);
    g_addi64(c, 0x1768u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[27]);
    if (c->x[9] == 0) { goto L_1771c0c; }
    g_addsub_rs(c, 0x1ef9fu);
    if (COND_CS(c)) { goto L_1771c84; }
    g_mov64(c, 0x395u);
    goto L_1771c8c;
L_1771b34:;
    c->x[21] = (uint64_t)(c->x[9] & c->x[19]);
L_1771b38:;
    g_ld64_u(c, 0x1fe8u);
    g_ld64_u(c, 0x108u);
    g_ldst_x(c, 0x5bd508u);
    if (c->x[8] == 0) { goto L_1771ba8; }
    if (c->x[10] == 0) { goto L_1771b80; }
L_1771b4c:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1771ba8; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1ed3fu);
    if (COND_CC(c)) { goto L_1771b68; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[27]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[27]);
L_1771b68:;
    g_addsub_rs(c, 0x1d53fu);
    if (COND_NE(c)) { goto L_1771ba8; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1771b4c; }
    goto L_1771f3c;
L_1771b80:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1771ba8; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1d55fu);
    if (COND_NE(c)) { goto L_1771ba8; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1d95fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1771b80; }
    goto L_1771f3c;
L_1771ba8:;
    c->x[0] = (uint32_t)(0x28u);
    g_st32_u(c, 0xff7u);
    c->x[30] = 0x1771bb4ull; f_19935a8(c);
    g_ld64_u(c, 0x1fe9u);
    g_mov64(c, 0x17u);
    g_stp32_d(c, 0xd5f5cu);
    g_stp64_d(c, 0x35ed3u);
    g_stp32_d(c, 0x115e99u);
    g_st64_u(c, 0x2ffu);
    g_ld64_u(c, 0xd28u);
    g_addi64(c, 0x1108u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x10921u);
    if (c->x[27] == 0) { goto L_1771bf0; }
    fp_fromint_s(c, 2, c->x[27], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_1771e24; }
L_1771bf0:;
    c->x[8] = (uint64_t)(ROR64(c->x[27], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6f7fu);
    if (COND_CC(c)) { goto L_1771c14; }
    g_addi64(c, 0x1769u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[27])));
    g_csel(c, 0x20ffe9u);
    goto L_1771c18;
L_1771c0c:;
    c->x[21] = (uint64_t)(c->x[8] & c->x[28]);
    goto L_1771c8c;
L_1771c14:;
    c->x[9] = (uint32_t)(0u | 0u);
L_1771c18:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    g_ld64_u(c, 0x1ff4u);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1771c3cull; f_1775a98(c);
    g_ld64_u(c, 0x69bu);
    g_addi64(c, 0x1768u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[27]);
    if (c->x[9] == 0) { goto L_1771ce8; }
    g_addsub_rs(c, 0x1ee7fu);
    if (COND_CS(c)) { goto L_1771e1c; }
    g_mov64(c, 0x275u);
    goto L_1771e24;
L_1771c5c:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_1771c60:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a137u);
L_1771c68:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_mov64(c, 0x359u);
    g_st64_u(c, 0xe68u);
L_1771c7c:;
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    goto L_1771f84;
L_1771c84:;
    c->x[8] = (uint64_t)(udiv64(c->x[28], c->x[27]));
    c->x[21] = (uint64_t)(c->x[28] - c->x[8] * c->x[27]);
L_1771c8c:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5bd509u);
    if (c->x[9] == 0) { goto L_1771ca8; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x2e8u);
    g_st64_u(c, 0x137u);
    goto L_1771e98;
L_1771ca8:;
    g_ld64_u(c, 0xbeau);
    g_ld64_u(c, 0x149u);
    g_st64_u(c, 0x2e9u);
    g_st64_u(c, 0x157u);
    g_ldst_x(c, 0x59d50au);
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_1771e98; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x1769u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[27]);
    if (c->x[10] == 0) { goto L_1771e8c; }
    g_addsub_rs(c, 0x1ed1fu);
    if (COND_CC(c)) { goto L_1771e90; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[27]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[27]);
    goto L_1771e90;
L_1771ce8:;
    c->x[21] = (uint64_t)(c->x[8] & c->x[19]);
    goto L_1771e24;
L_1771cf0:;
    c->x[28] = (uint64_t)(c->x[10] & c->x[21]);
L_1771cf4:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x5bf129u);
    if (c->x[9] == 0) { goto L_1771d60; }
    if (c->x[11] == 0) { goto L_1771d38; }
L_1771d04:;
    g_ld64_u(c, 0x129u);
    if (c->x[9] == 0) { goto L_1771d60; }
    g_ld64_u(c, 0x52au);
    g_addsub_rs(c, 0x1ed5fu);
    if (COND_CC(c)) { goto L_1771d20; }
    c->x[11] = (uint64_t)(udiv64(c->x[10], c->x[27]));
    c->x[10] = (uint64_t)(c->x[10] - c->x[11] * c->x[27]);
L_1771d20:;
    g_addsub_rs(c, 0x1f15fu);
    if (COND_NE(c)) { goto L_1771d60; }
    g_ld64_u(c, 0x92au);
    g_addsub_rs(c, 0x1d95fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1771d04; }
    goto L_1771f78;
L_1771d38:;
    g_ld64_u(c, 0x129u);
    if (c->x[9] == 0) { goto L_1771d60; }
    g_ld64_u(c, 0x52bu);
    c->x[11] = (uint64_t)(c->x[11] & c->x[10]);
    g_addsub_rs(c, 0x1f17fu);
    if (COND_NE(c)) { goto L_1771d60; }
    g_ld64_u(c, 0x92bu);
    g_addsub_rs(c, 0x1d97fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1771d38; }
    goto L_1771f78;
L_1771d60:;
    g_ld32_u(c, 0x27e9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[0] = (uint32_t)(0x28u);
    g_mov64(c, 0x33au);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[19] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    c->x[30] = 0x1771d7cull; f_19935a8(c);
    g_mov64(c, 0x17u);
    g_st32_u(c, 0x1af3u);
    g_ld64_u(c, 0x1ff3u);
    g_st64_u(c, 0xaf6u);
    g_st32_u(c, 0x1effu);
    g_st64_u(c, 0x12ffu);
    g_stp64_d(c, 0x15ebfu);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    if (c->x[27] == 0) { goto L_1771dbc; }
    fp_fromint_s(c, 2, c->x[27], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_1771ec4; }
L_1771dbc:;
    c->x[8] = (uint64_t)(ROR64(c->x[27], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6f7fu);
    if (COND_CC(c)) { goto L_1771dd8; }
    g_addi64(c, 0x1769u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[27])));
    g_csel(c, 0x20ffe9u);
    goto L_1771ddc;
L_1771dd8:;
    c->x[9] = (uint32_t)(0u | 0u);
L_1771ddc:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1771dfcull; f_1775a98(c);
    g_ld64_u(c, 0x67bu);
    g_addi64(c, 0x1768u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[27]);
    if (c->x[9] == 0) { goto L_1771e84; }
    g_addsub_rs(c, 0x1eebfu);
    if (COND_CS(c)) { goto L_1771ebc; }
    g_mov64(c, 0x2bcu);
    goto L_1771ec4;
L_1771e1c:;
    c->x[8] = (uint64_t)(udiv64(c->x[19], c->x[27]));
    c->x[21] = (uint64_t)(c->x[19] - c->x[8] * c->x[27]);
L_1771e24:;
    g_ld64_u(c, 0x1febu);
    g_ld64_u(c, 0x168u);
    g_ldst_x(c, 0x5bd509u);
    if (c->x[9] == 0) { goto L_1771e44; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x2e8u);
    g_st64_u(c, 0x137u);
    goto L_1771f2c;
L_1771e44:;
    g_ld64_u(c, 0xbeau);
    g_ld64_u(c, 0x149u);
    g_st64_u(c, 0x2e9u);
    g_st64_u(c, 0x157u);
    g_ldst_x(c, 0x59d50au);
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_1771f2c; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x1769u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[27]);
    if (c->x[10] == 0) { goto L_1771f20; }
    g_addsub_rs(c, 0x1ed1fu);
    if (COND_CC(c)) { goto L_1771f24; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[27]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[27]);
    goto L_1771f24;
L_1771e84:;
    c->x[28] = (uint64_t)(c->x[8] & c->x[21]);
    goto L_1771ec4;
L_1771e8c:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_1771e90:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a137u);
L_1771e98:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_ld64_u(c, 0xff9u);
L_1771eac:;
    g_ld32_u(c, 0x37e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x37e8u);
    goto L_1771f84;
L_1771ebc:;
    c->x[8] = (uint64_t)(udiv64(c->x[21], c->x[27]));
    c->x[28] = (uint64_t)(c->x[21] - c->x[8] * c->x[27]);
L_1771ec4:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5bf109u);
    if (c->x[9] == 0) { goto L_1771ee0; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x2e8u);
    g_st64_u(c, 0x137u);
    goto L_1771f64;
L_1771ee0:;
    g_ld64_u(c, 0xbeau);
    g_ld64_u(c, 0x149u);
    g_st64_u(c, 0x2e9u);
    g_st64_u(c, 0x157u);
    g_ldst_x(c, 0x59f10au);
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_1771f64; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x1769u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[27]);
    if (c->x[10] == 0) { goto L_1771f58; }
    g_addsub_rs(c, 0x1ed1fu);
    if (COND_CC(c)) { goto L_1771f5c; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[27]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[27]);
    goto L_1771f5c;
L_1771f20:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_1771f24:;
    g_ld64_u(c, 0x169u);
    g_ldst_x(c, 0x59a137u);
L_1771f2c:;
    g_ld64_u(c, 0xd68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xd68u);
    g_ld32_u(c, 0xff7u);
L_1771f3c:;
    g_ld64_u(c, 0x17e8u);
    g_ld64_u(c, 0xff9u);
    g_addi64(c, 0x10108u);
L_1771f48:;
    g_st64_u(c, 0x17e8u);
    g_ld64_u(c, 0x3f4u);
    g_ld64_u(c, 0x1ff3u);
    goto L_1771f84;
L_1771f58:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_1771f5c:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a137u);
L_1771f64:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_mov64(c, 0x359u);
    g_st64_u(c, 0xe68u);
L_1771f78:;
    g_ld32_u(c, 0x27e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x27e8u);
L_1771f84:;
    g_addi64(c, 0x8318u);
    g_addsub_rs(c, 0x1d31fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1771520; }
L_1771f90:;
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_ldp64_d(c, 0x157f3au);
    g_ldp64_d(c, 0x117f7cu);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_1771fb0(Cpu *c) {
    FN_ENTER(0x1771fb0ull);
L_1771fb0:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_ld64_r(c, 8, 0x25f4118u);
    g_ld64_u(c, 0x108u);
    g_ldp64_d(c, 0x12356u);
    g_mov64(c, 0x13u);
    g_addsub_rs(c, 0x1eadfu);
    if (COND_EQ(c)) { goto L_1772744; }
    g_addi64(c, 0xcc05bu);
    g_addi64(c, 0x10268u);
    g_stp64_d(c, 0x17f48u);
    goto L_17721a8;
L_1771ffc:;
    c->x[16] = (uint64_t)(c->x[23] & c->x[9]);
L_1772000:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5bc108u);
    if (c->x[8] == 0) { goto L_177206c; }
    if (c->x[10] == 0) { goto L_1772044; }
L_1772010:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_177206c; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_CC(c)) { goto L_177202c; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[20]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[20]);
L_177202c:;
    g_addsub_rs(c, 0x1c13fu);
    if (COND_NE(c)) { goto L_177206c; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1f13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1772010; }
    goto L_1772198;
L_1772044:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_177206c; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1c15fu);
    if (COND_NE(c)) { goto L_177206c; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1f15fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1772044; }
    goto L_1772198;
L_177206c:;
    c->x[0] = (uint32_t)(0x28u);
    g_mov64(c, 0x215u);
    c->x[30] = 0x1772078ull; f_19935a8(c);
    g_mov64(c, 0x2abu);
    g_mov64(c, 0x15u);
    g_stp32_d(c, 0xd5738u);
    g_stp64_d(c, 0x35797u);
    g_stp32_d(c, 0x11575bu);
    g_st64_u(c, 0x2bfu);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    if (c->x[20] == 0) { goto L_17720b4; }
    fp_fromint_s(c, 2, c->x[20], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_1772124; }
L_17720b4:;
    c->x[8] = (uint64_t)(ROR64(c->x[20], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6e9fu);
    if (COND_CC(c)) { goto L_17720d0; }
    g_addi64(c, 0x1689u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[20])));
    g_csel(c, 0x20ffe9u);
    goto L_17720d4;
L_17720d0:;
    c->x[9] = (uint32_t)(0u | 0u);
L_17720d4:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x17720f4ull; f_1775a98(c);
    g_ld64_u(c, 0x674u);
    g_addi64(c, 0x1688u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[20]);
    if (c->x[9] == 0) { goto L_1772114; }
    g_addsub_rs(c, 0x1d2ffu);
    if (COND_CS(c)) { goto L_177211c; }
    g_mov64(c, 0x2ebu);
    goto L_1772124;
L_1772114:;
    c->x[11] = (uint64_t)(c->x[8] & c->x[23]);
    goto L_1772124;
L_177211c:;
    c->x[8] = (uint64_t)(udiv64(c->x[23], c->x[20]));
    c->x[11] = (uint64_t)(c->x[23] - c->x[8] * c->x[20]);
L_1772124:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5bad09u);
    if (c->x[9] == 0) { goto L_1772140; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x2a8u);
    g_st64_u(c, 0x135u);
    goto L_177218c;
L_1772140:;
    g_ld64_u(c, 0x3eau);
    g_ld64_u(c, 0x149u);
    g_st64_u(c, 0x2a9u);
    g_st64_u(c, 0x155u);
    g_ldst_x(c, 0x59ad0au);
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_177218c; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x1689u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[20]);
    if (c->x[10] == 0) { goto L_1772180; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_CC(c)) { goto L_1772184; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[20]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[20]);
    goto L_1772184;
L_1772180:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_1772184:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a135u);
L_177218c:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_1772198:;
    g_ld64_u(c, 0xffbu);
    g_ld64_u(c, 0x7fau);
    g_addi64(c, 0x837bu);
    goto L_1772738;
L_17721a8:;
    g_ld64_u(c, 0x2c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x17721b8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_177222c; }
    g_ld16_u(c, 0x377u);
    if ((uint32_t)c->x[23] == 0) { goto L_1772734; }
    g_ld64_u(c, 0x2d8u);
    c->x[10] = (uint64_t)(0x9ddf000000000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x2d69ull);
    c->x[9] = (uint64_t)(ROR64(c->x[24], 61) & 0xfffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[24], 32) & 0xffffffffull);
    g_ld64_u(c, 0x674u);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[28] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    if (c->x[20] == 0) { goto L_177257c; }
    g_addi64(c, 0x1689u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[20]);
    if (c->x[10] == 0) { goto L_177250c; }
    g_addsub_rs(c, 0x1d39fu);
    g_mov64(c, 0x399u);
    if (COND_CC(c)) { goto L_1772510; }
    c->x[8] = (uint64_t)(udiv64(c->x[28], c->x[20]));
    c->x[25] = (uint64_t)(c->x[28] - c->x[8] * c->x[20]);
    goto L_1772510;
L_177222c:;
    c->x[9] = (uint64_t)(0x25fa000ull);
    g_ld64_u(c, 0x2dcu);
    g_ld64_u(c, 0x26529u);
    g_ld64_u(c, 0x128u);
    g_ld64_u(c, 0x108u);
    g_st64_u(c, 0xffbu);
    g_addsub_rs(c, 0x1f11fu);
    if (COND_EQ(c)) { goto L_1772354; }
    g_ld64_u(c, 0x528u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1f11fu);
    if (COND_EQ(c)) { goto L_1772354; }
    g_ld64_u(c, 0x928u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1f11fu);
    if (COND_EQ(c)) { goto L_1772354; }
    g_ld64_u(c, 0xd28u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1f11fu);
    if (COND_EQ(c)) { goto L_1772354; }
    g_ld64_u(c, 0x1128u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1f11fu);
    if (COND_EQ(c)) { goto L_1772354; }
    g_ld64_u(c, 0x1528u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1f11fu);
    if (COND_EQ(c)) { goto L_1772354; }
    g_ld64_u(c, 0x1928u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1f11fu);
    if (COND_EQ(c)) { goto L_1772354; }
    g_ld64_u(c, 0x1d28u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1f11fu);
    if (COND_EQ(c)) { goto L_1772354; }
    g_mov64(c, 0x369u);
    g_ld16_u(c, 0x138u);
    g_ld16_u(c, 0x539u);
    c->x[8] = (uint32_t)((uint32_t)c->x[24] | (uint32_t)c->x[25]);
    if ((uint32_t)c->x[8] != 0) { goto L_17722e8; }
    g_ld16_u(c, 0x928u);
    if ((uint32_t)c->x[8] != 0) { goto L_17722e4; }
    g_ld16_u(c, 0xd28u);
    if ((uint32_t)c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_1772198; }
    g_ld64_u(c, 0xfe9u);
L_17722e4:;
    c->x[25] = (uint32_t)(0u | 0u);
L_17722e8:;
    c->x[10] = (uint64_t)(0x9ddf000000000000ull);
    g_ld16_u(c, 0x93bu);
    g_ld16_u(c, 0xd3au);
    c->x[9] = (uint64_t)(ROR64(c->x[28], 61) & 0xfffffff8ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    c->x[8] = (uint64_t)(ROR64(c->x[28], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x2d69ull);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[23] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    g_ld64_u(c, 0x674u);
    if (c->x[20] == 0) { __asm__ volatile("" ::: "memory"); goto L_177206c; }
    g_addi64(c, 0x1689u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[20]);
    if (c->x[10] == 0) { __asm__ volatile("" ::: "memory"); goto L_1771ffc; }
    g_addsub_rs(c, 0x1d2ffu);
    g_mov64(c, 0x2f0u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1772000; }
    c->x[8] = (uint64_t)(udiv64(c->x[23], c->x[20]));
    c->x[16] = (uint64_t)(c->x[23] - c->x[8] * c->x[20]);
    __asm__ volatile("" ::: "memory"); goto L_1772000;
L_1772354:;
    g_ldp32_d(c, 0x16f4du);
    c->x[8] = (uint32_t)((uint32_t)c->x[13] | (uint32_t)c->x[26]);
    if ((uint32_t)c->x[8] != 0) { goto L_1772378; }
    g_ld32_u(c, 0xb68u);
    if ((uint32_t)c->x[8] != 0) { goto L_1772374; }
    g_ld32_u(c, 0xf68u);
    if ((uint32_t)c->x[8] == 0) { goto L_177270c; }
    g_ld64_u(c, 0xffbu);
L_1772374:;
    c->x[26] = (uint32_t)(0u | 0u);
L_1772378:;
    c->x[10] = (uint64_t)(0x9ddf000000000000ull);
    c->x[9] = (uint64_t)(ROR64(c->x[28], 61) & 0xfffffff8ull);
    g_ld64_u(c, 0x674u);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    c->x[8] = (uint64_t)(ROR64(c->x[28], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x2d69ull);
    g_ldp32_d(c, 0x56f0cu);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[10]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[23] = (uint64_t)(0ull + c->x[8] * c->x[10]);
    if (c->x[20] == 0) { goto L_1772450; }
    g_addi64(c, 0x1689u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[20]);
    if (c->x[10] == 0) { goto L_17723e0; }
    g_addsub_rs(c, 0x1d2ffu);
    g_mov64(c, 0x2fbu);
    if (COND_CC(c)) { goto L_17723e4; }
    c->x[8] = (uint64_t)(udiv64(c->x[23], c->x[20]));
    c->x[27] = (uint64_t)(c->x[23] - c->x[8] * c->x[20]);
    goto L_17723e4;
L_17723e0:;
    c->x[27] = (uint64_t)(c->x[23] & c->x[9]);
L_17723e4:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5bed08u);
    if (c->x[8] == 0) { goto L_1772450; }
    if (c->x[10] == 0) { goto L_1772428; }
L_17723f4:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1772450; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_CC(c)) { goto L_1772410; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[20]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[20]);
L_1772410:;
    g_addsub_rs(c, 0x1ed3fu);
    if (COND_NE(c)) { goto L_1772450; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1f13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_17723f4; }
    goto L_177270c;
L_1772428:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1772450; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1ed5fu);
    if (COND_NE(c)) { goto L_1772450; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1f15fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1772428; }
    goto L_177270c;
L_1772450:;
    c->x[0] = (uint32_t)(0x28u);
    g_st64_u(c, 0xbf6u);
    g_mov64(c, 0x279u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[12]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[13]);
    c->x[30] = 0x1772468ull; f_19935a8(c);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x35797u);
    g_stp32_d(c, 0xd5756u);
    g_stp32_d(c, 0x115713u);
    g_mov64(c, 0x333u);
    g_st64_u(c, 0x2bfu);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    if (c->x[20] == 0) { goto L_17724a4; }
    fp_fromint_s(c, 2, c->x[20], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_1772624; }
L_17724a4:;
    c->x[8] = (uint64_t)(ROR64(c->x[20], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6e9fu);
    if (COND_CC(c)) { goto L_17724c0; }
    g_addi64(c, 0x1689u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[20])));
    g_csel(c, 0x20ffe9u);
    goto L_17724c4;
L_17724c0:;
    c->x[9] = (uint32_t)(0u | 0u);
L_17724c4:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x17724e4ull; f_1775a98(c);
    g_ld64_u(c, 0x674u);
    g_addi64(c, 0x1688u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[20]);
    if (c->x[9] == 0) { goto L_1772504; }
    g_addsub_rs(c, 0x1d2ffu);
    if (COND_CS(c)) { goto L_177261c; }
    g_mov64(c, 0x2fbu);
    goto L_1772624;
L_1772504:;
    c->x[27] = (uint64_t)(c->x[8] & c->x[23]);
    goto L_1772624;
L_177250c:;
    c->x[25] = (uint64_t)(c->x[28] & c->x[9]);
L_1772510:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be508u);
    if (c->x[8] == 0) { goto L_177257c; }
    if (c->x[10] == 0) { goto L_1772554; }
L_1772520:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_177257c; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1d13fu);
    if (COND_CC(c)) { goto L_177253c; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[20]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[20]);
L_177253c:;
    g_addsub_rs(c, 0x1e53fu);
    if (COND_NE(c)) { goto L_177257c; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1e13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1772520; }
    goto L_1772734;
L_1772554:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_177257c; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1e55fu);
    if (COND_NE(c)) { goto L_177257c; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1e15fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1772554; }
    goto L_1772734;
L_177257c:;
    c->x[0] = (uint32_t)(0x28u);
    c->x[30] = 0x1772584ull; f_19935a8(c);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x3571cu);
    g_stp32_d(c, 0xd57f7u);
    g_st64_u(c, 0x12bfu);
    g_st64_u(c, 0x2bfu);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10a61u);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    if (c->x[20] == 0) { goto L_17725bc; }
    fp_fromint_s(c, 2, c->x[20], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_1772698; }
L_17725bc:;
    c->x[8] = (uint64_t)(ROR64(c->x[20], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6e9fu);
    if (COND_CC(c)) { goto L_17725d8; }
    g_addi64(c, 0x1689u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[20])));
    g_csel(c, 0x20ffe9u);
    goto L_17725dc;
L_17725d8:;
    c->x[9] = (uint32_t)(0u | 0u);
L_17725dc:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x17725fcull; f_1775a98(c);
    g_ld64_u(c, 0x674u);
    g_addi64(c, 0x1688u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[20]);
    if (c->x[9] == 0) { goto L_1772688; }
    g_addsub_rs(c, 0x1d39fu);
    if (COND_CS(c)) { goto L_1772690; }
    g_mov64(c, 0x399u);
    goto L_1772698;
L_177261c:;
    c->x[8] = (uint64_t)(udiv64(c->x[23], c->x[20]));
    c->x[27] = (uint64_t)(c->x[23] - c->x[8] * c->x[20]);
L_1772624:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5bed09u);
    if (c->x[9] == 0) { goto L_1772644; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x2a8u);
    g_st64_u(c, 0x135u);
    g_ld64_u(c, 0xbf6u);
    goto L_1772700;
L_1772644:;
    g_ld64_u(c, 0x3eau);
    g_ld64_u(c, 0x149u);
    g_st64_u(c, 0x2a9u);
    g_st64_u(c, 0x155u);
    g_ldst_x(c, 0x59ed0au);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xbf6u);
    if (c->x[8] == 0) { goto L_1772700; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x1689u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[20]);
    if (c->x[10] == 0) { goto L_17726f4; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_CC(c)) { goto L_17726f8; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[20]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[20]);
    goto L_17726f8;
L_1772688:;
    c->x[25] = (uint64_t)(c->x[8] & c->x[28]);
    goto L_1772698;
L_1772690:;
    c->x[8] = (uint64_t)(udiv64(c->x[28], c->x[20]));
    c->x[25] = (uint64_t)(c->x[28] - c->x[8] * c->x[20]);
L_1772698:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be509u);
    if (c->x[9] == 0) { goto L_17726b4; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x2a8u);
    g_st64_u(c, 0x135u);
    goto L_1772728;
L_17726b4:;
    g_ld64_u(c, 0x3eau);
    g_ld64_u(c, 0x149u);
    g_st64_u(c, 0x2a9u);
    g_st64_u(c, 0x155u);
    g_ldst_x(c, 0x59e50au);
    g_ld64_u(c, 0x2a8u);
    if (c->x[8] == 0) { goto L_1772728; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x1689u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[20]);
    if (c->x[10] == 0) { goto L_177271c; }
    g_addsub_rs(c, 0x1d11fu);
    if (COND_CC(c)) { goto L_1772720; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[20]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[20]);
    goto L_1772720;
L_17726f4:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_17726f8:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a135u);
L_1772700:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_177270c:;
    g_ld64_u(c, 0xffbu);
    g_ld64_u(c, 0x7fau);
    g_addi64(c, 0x1037bu);
    goto L_1772738;
L_177271c:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_1772720:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a135u);
L_1772728:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_1772734:;
    g_addi64(c, 0x237bu);
L_1772738:;
    g_addi64(c, 0x82d6u);
    g_addsub_rs(c, 0x1eadfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_17721a8; }
L_1772744:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
}
void f_1772764(Cpu *c) {
    FN_ENTER(0x1772764ull);
L_1772764:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_r(c, 8, 0x25ee978u);
    g_ld64_u(c, 0x114u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xa508u);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x1772794u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_17727ec; }
    g_ld64_r(c, 21, 0x25f8008u);
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    rt_blr(c, 8, 0x17727b0u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_17727e8; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0xa508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x17727c4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_17727d8; }
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x508u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x17727d8u);
L_17727d8:;
    g_ld64_u(c, 0x2a0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x17727e8u);
L_17727e8:;
    g_st32_u(c, 0x327fu);
L_17727ec:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
