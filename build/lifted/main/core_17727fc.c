// [chunk] core_17727fc.c (core): guest 0x17727fc..0x17727fc, 1 functions, was main_093.c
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
void f_120a304(Cpu *c);
void f_13ceb30(Cpu *c);
void f_1775f64(Cpu *c);
void f_19935a8(Cpu *c);
static __attribute__((noinline, unused)) void f_17727fc_c0(Cpu *c);
static __attribute__((noinline, unused)) void f_17727fc_c1(Cpu *c);
static __attribute__((noinline, unused)) void f_17727fc_c2(Cpu *c);
static __attribute__((noinline, unused)) void f_17727fc_c3(Cpu *c);
static __attribute__((noinline, unused)) void f_17727fc_c4(Cpu *c);
static __attribute__((noinline, unused)) void f_17727fc_c5(Cpu *c);
static __attribute__((noinline, unused)) void f_17727fc_c0(Cpu *c) {
L_17727fc:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_r(c, 8, 0x25ee730u);
    g_ld64_u(c, 0x119u);
    c->x[21] = (uint64_t)(0x9ddf000000000000ull);
    c->x[21] = (uint64_t)((c->x[21] & 0xffff0000ffffffffull) | 0xea0800000000ull);
    c->x[21] = (uint64_t)((c->x[21] & 0xffffffff0000ffffull) | 0xeb380000ull);
    c->x[21] = (uint64_t)((c->x[21] & 0xffffffffffff0000ull) | 0x2d69ull);
    c->x[9] = (uint64_t)(ROR64(c->x[25], 61) & 0xfffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[25], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[21]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[21]);
    g_ld64_r(c, 19, 0x25fa4b8u);
    g_ld64_u(c, 0x676u);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[23] = (uint64_t)(0ull + c->x[8] * c->x[21]);
    if (c->x[22] == 0) { goto L_1772900; }
    g_addi64(c, 0x16c9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[22]);
    if (c->x[10] == 0) { goto L_1772890; }
    g_addsub_rs(c, 0x1daffu);
    g_mov64(c, 0x2f8u);
    if (COND_CC(c)) { goto L_1772894; }
    c->x[8] = (uint64_t)(udiv64(c->x[23], c->x[22]));
    c->x[24] = (uint64_t)(c->x[23] - c->x[8] * c->x[22]);
    goto L_1772894;
L_1772890:;
    c->x[24] = (uint64_t)(c->x[23] & c->x[9]);
L_1772894:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be108u);
    if (c->x[8] == 0) { goto L_1772900; }
    if (c->x[10] == 0) { goto L_17728d8; }
L_17728a4:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1772900; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_CC(c)) { goto L_17728c0; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[22]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[22]);
L_17728c0:;
    g_addsub_rs(c, 0x1e13fu);
    if (COND_NE(c)) { goto L_1772900; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1e53fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_17728a4; }
    goto L_1772a28;
L_17728d8:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1772900; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1e15fu);
    if (COND_NE(c)) { goto L_1772900; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1e55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_17728d8; }
    goto L_1772a28;
L_1772900:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1772908ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1a88u);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10a61u);
    g_stp64_d(c, 0x35337u);
    g_st64_u(c, 0x29fu);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    if (c->x[22] == 0) { goto L_1772940; }
    fp_fromint_s(c, 2, c->x[22], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_17729b0; }
L_1772940:;
    c->x[8] = (uint64_t)(ROR64(c->x[22], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6edfu);
    if (COND_CC(c)) { goto L_177295c; }
    g_addi64(c, 0x16c9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[22])));
    g_csel(c, 0x20ffe9u);
    goto L_1772960;
L_177295c:;
    c->x[9] = (uint32_t)(0u | 0u);
L_1772960:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1772980ull; f_1775f64(c);
    g_ld64_u(c, 0x676u);
    g_addi64(c, 0x16c8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[22]);
    if (c->x[9] == 0) { goto L_17729a0; }
    g_addsub_rs(c, 0x1daffu);
    if (COND_CS(c)) { goto L_17729a8; }
    g_mov64(c, 0x2f8u);
    goto L_17729b0;
L_17729a0:;
    c->x[24] = (uint64_t)(c->x[8] & c->x[23]);
    goto L_17729b0;
L_17729a8:;
    c->x[8] = (uint64_t)(udiv64(c->x[23], c->x[22]));
    c->x[24] = (uint64_t)(c->x[23] - c->x[8] * c->x[22]);
L_17729b0:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be109u);
    if (c->x[9] == 0) { goto L_17729cc; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_1772a18;
L_17729cc:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e109u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_1772a18; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16c9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[22]);
    if (c->x[10] == 0) { goto L_1772a0c; }
    g_addsub_rs(c, 0x1d91fu);
    if (COND_CC(c)) { goto L_1772a10; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[22]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[22]);
    goto L_1772a10;
L_1772a0c:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_1772a10:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_1772a18:;
    g_ld64_u(c, 0xe68u);
    g_ld64_u(c, 0x676u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_1772a28:;
    g_ld64_r(c, 8, 0x25ee738u);
    g_ld64_u(c, 0x119u);
    c->x[9] = (uint64_t)(ROR64(c->x[25], 61) & 0xfffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[25], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[21]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[21]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[23] = (uint64_t)(0ull + c->x[8] * c->x[21]);
    if (c->x[22] == 0) { goto L_1772af4; }
    g_addi64(c, 0x16c9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[22]);
    if (c->x[10] == 0) { goto L_1772a84; }
    g_addsub_rs(c, 0x1daffu);
    g_mov64(c, 0x2f8u);
    if (COND_CC(c)) { goto L_1772a88; }
    c->x[8] = (uint64_t)(udiv64(c->x[23], c->x[22]));
    c->x[24] = (uint64_t)(c->x[23] - c->x[8] * c->x[22]);
    goto L_1772a88;
L_1772a84:;
    c->x[24] = (uint64_t)(c->x[23] & c->x[9]);
L_1772a88:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be108u);
    if (c->x[8] == 0) { goto L_1772af4; }
    if (c->x[10] == 0) { goto L_1772acc; }
L_1772a98:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1772af4; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_CC(c)) { goto L_1772ab4; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[22]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[22]);
L_1772ab4:;
    g_addsub_rs(c, 0x1e13fu);
    if (COND_NE(c)) { goto L_1772af4; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1e53fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1772a98; }
    goto L_1772c1c;
L_1772acc:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1772af4; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1e15fu);
    if (COND_NE(c)) { goto L_1772af4; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1e55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1772acc; }
    goto L_1772c1c;
L_1772af4:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1772afcull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1a88u);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10a61u);
    g_stp64_d(c, 0x35337u);
    g_st64_u(c, 0x29fu);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    if (c->x[22] == 0) { goto L_1772b34; }
    fp_fromint_s(c, 2, c->x[22], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_1772ba4; }
L_1772b34:;
    c->x[8] = (uint64_t)(ROR64(c->x[22], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6edfu);
    if (COND_CC(c)) { goto L_1772b50; }
    g_addi64(c, 0x16c9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[22])));
    g_csel(c, 0x20ffe9u);
    goto L_1772b54;
L_1772b50:;
    c->x[9] = (uint32_t)(0u | 0u);
L_1772b54:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1772b74ull; f_1775f64(c);
    g_ld64_u(c, 0x676u);
    g_addi64(c, 0x16c8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[22]);
    if (c->x[9] == 0) { goto L_1772b94; }
    g_addsub_rs(c, 0x1daffu);
    if (COND_CS(c)) { goto L_1772b9c; }
    g_mov64(c, 0x2f8u);
    goto L_1772ba4;
L_1772b94:;
    c->x[24] = (uint64_t)(c->x[8] & c->x[23]);
    goto L_1772ba4;
L_1772b9c:;
    c->x[8] = (uint64_t)(udiv64(c->x[23], c->x[22]));
    c->x[24] = (uint64_t)(c->x[23] - c->x[8] * c->x[22]);
L_1772ba4:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be109u);
    if (c->x[9] == 0) { goto L_1772bc0; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_1772c0c;
L_1772bc0:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e109u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_1772c0c; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16c9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[22]);
    if (c->x[10] == 0) { goto L_1772c00; }
    g_addsub_rs(c, 0x1d91fu);
    if (COND_CC(c)) { goto L_1772c04; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[22]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[22]);
    goto L_1772c04;
L_1772c00:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_1772c04:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_1772c0c:;
    g_ld64_u(c, 0xe68u);
    g_ld64_u(c, 0x676u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_1772c1c:;
    g_ld64_r(c, 8, 0x25ee740u);
    g_ld64_u(c, 0x119u);
    c->x[9] = (uint64_t)(ROR64(c->x[25], 61) & 0xfffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[25], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[21]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[21]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[23] = (uint64_t)(0ull + c->x[8] * c->x[21]);
    if (c->x[22] == 0) { goto L_1772ce8; }
    g_addi64(c, 0x16c9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[22]);
    if (c->x[10] == 0) { goto L_1772c78; }
    g_addsub_rs(c, 0x1daffu);
    g_mov64(c, 0x2f8u);
    if (COND_CC(c)) { goto L_1772c7c; }
    c->x[8] = (uint64_t)(udiv64(c->x[23], c->x[22]));
    c->x[24] = (uint64_t)(c->x[23] - c->x[8] * c->x[22]);
    goto L_1772c7c;
L_1772c78:;
    c->x[24] = (uint64_t)(c->x[23] & c->x[9]);
L_1772c7c:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be108u);
    if (c->x[8] == 0) { goto L_1772ce8; }
    if (c->x[10] == 0) { goto L_1772cc0; }
L_1772c8c:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1772ce8; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_CC(c)) { goto L_1772ca8; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[22]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[22]);
L_1772ca8:;
    g_addsub_rs(c, 0x1e13fu);
    if (COND_NE(c)) { goto L_1772ce8; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1e53fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1772c8c; }
    goto L_1772e10;
L_1772cc0:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1772ce8; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1e15fu);
    if (COND_NE(c)) { goto L_1772ce8; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1e55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1772cc0; }
    goto L_1772e10;
L_1772ce8:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1772cf0ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1a88u);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10a61u);
    g_stp64_d(c, 0x35337u);
    g_st64_u(c, 0x29fu);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    if (c->x[22] == 0) { goto L_1772d28; }
    fp_fromint_s(c, 2, c->x[22], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_1772d98; }
L_1772d28:;
    c->x[8] = (uint64_t)(ROR64(c->x[22], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6edfu);
    if (COND_CC(c)) { goto L_1772d44; }
    g_addi64(c, 0x16c9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[22])));
    g_csel(c, 0x20ffe9u);
    goto L_1772d48;
L_1772d44:;
    c->x[9] = (uint32_t)(0u | 0u);
L_1772d48:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1772d68ull; f_1775f64(c);
    g_ld64_u(c, 0x676u);
    g_addi64(c, 0x16c8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[22]);
    if (c->x[9] == 0) { goto L_1772d88; }
    g_addsub_rs(c, 0x1daffu);
    if (COND_CS(c)) { goto L_1772d90; }
    g_mov64(c, 0x2f8u);
    goto L_1772d98;
L_1772d88:;
    c->x[24] = (uint64_t)(c->x[8] & c->x[23]);
    goto L_1772d98;
L_1772d90:;
    c->x[8] = (uint64_t)(udiv64(c->x[23], c->x[22]));
    c->x[24] = (uint64_t)(c->x[23] - c->x[8] * c->x[22]);
L_1772d98:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be109u);
    if (c->x[9] == 0) { goto L_1772db4; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_1772e00;
L_1772db4:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e109u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_1772e00; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16c9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[22]);
    if (c->x[10] == 0) { goto L_1772df4; }
    g_addsub_rs(c, 0x1d91fu);
    if (COND_CC(c)) { goto L_1772df8; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[22]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[22]);
    goto L_1772df8;
L_1772df4:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_1772df8:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_1772e00:;
    g_ld64_u(c, 0xe68u);
    g_ld64_u(c, 0x676u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_1772e10:;
    g_ld64_r(c, 8, 0x25ee748u);
    g_ld64_u(c, 0x119u);
    c->x[9] = (uint64_t)(ROR64(c->x[25], 61) & 0xfffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[25], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[21]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[21]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[23] = (uint64_t)(0ull + c->x[8] * c->x[21]);
    if (c->x[22] == 0) { goto L_1772edc; }
    g_addi64(c, 0x16c9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[22]);
    if (c->x[10] == 0) { goto L_1772e6c; }
    g_addsub_rs(c, 0x1daffu);
    g_mov64(c, 0x2f8u);
    if (COND_CC(c)) { goto L_1772e70; }
    c->x[8] = (uint64_t)(udiv64(c->x[23], c->x[22]));
    c->x[24] = (uint64_t)(c->x[23] - c->x[8] * c->x[22]);
    goto L_1772e70;
L_1772e6c:;
    c->x[24] = (uint64_t)(c->x[23] & c->x[9]);
L_1772e70:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be108u);
    if (c->x[8] == 0) { goto L_1772edc; }
    if (c->x[10] == 0) { goto L_1772eb4; }
L_1772e80:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1772edc; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_CC(c)) { goto L_1772e9c; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[22]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[22]);
L_1772e9c:;
    g_addsub_rs(c, 0x1e13fu);
    if (COND_NE(c)) { goto L_1772edc; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1e53fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1772e80; }
    goto L_1773004;
L_1772eb4:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1772edc; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1e15fu);
    if (COND_NE(c)) { goto L_1772edc; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1e55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1772eb4; }
    goto L_1773004;
L_1772edc:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1772ee4ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1a88u);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10a61u);
    g_stp64_d(c, 0x35337u);
    g_st64_u(c, 0x29fu);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    if (c->x[22] == 0) { goto L_1772f1c; }
    fp_fromint_s(c, 2, c->x[22], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_1772f8c; }
L_1772f1c:;
    c->x[8] = (uint64_t)(ROR64(c->x[22], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6edfu);
    if (COND_CC(c)) { goto L_1772f38; }
    g_addi64(c, 0x16c9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[22])));
    g_csel(c, 0x20ffe9u);
    goto L_1772f3c;
L_1772f38:;
    c->x[9] = (uint32_t)(0u | 0u);
L_1772f3c:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1772f5cull; f_1775f64(c);
    g_ld64_u(c, 0x676u);
    g_addi64(c, 0x16c8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[22]);
    if (c->x[9] == 0) { goto L_1772f7c; }
    g_addsub_rs(c, 0x1daffu);
    if (COND_CS(c)) { goto L_1772f84; }
    g_mov64(c, 0x2f8u);
    goto L_1772f8c;
L_1772f7c:;
    c->x[24] = (uint64_t)(c->x[8] & c->x[23]);
    goto L_1772f8c;
L_1772f84:;
    c->x[8] = (uint64_t)(udiv64(c->x[23], c->x[22]));
    c->x[24] = (uint64_t)(c->x[23] - c->x[8] * c->x[22]);
L_1772f8c:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be109u);
    if (c->x[9] == 0) { goto L_1772fa8; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_1772ff4;
L_1772fa8:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e109u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_1772ff4; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16c9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[22]);
    if (c->x[10] == 0) { goto L_1772fe8; }
    g_addsub_rs(c, 0x1d91fu);
    if (COND_CC(c)) { goto L_1772fec; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[22]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[22]);
    goto L_1772fec;
L_1772fe8:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_1772fec:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_1772ff4:;
    g_ld64_u(c, 0xe68u);
    g_ld64_u(c, 0x676u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_1773004:;
    g_ld64_r(c, 8, 0x25ee750u);
    g_ld64_u(c, 0x119u);
    c->x[9] = (uint64_t)(ROR64(c->x[25], 61) & 0xfffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[25], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[21]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[21]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[23] = (uint64_t)(0ull + c->x[8] * c->x[21]);
    if (c->x[22] == 0) { goto L_17730d0; }
    g_addi64(c, 0x16c9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[22]);
    if (c->x[10] == 0) { goto L_1773060; }
    g_addsub_rs(c, 0x1daffu);
    g_mov64(c, 0x2f8u);
    if (COND_CC(c)) { goto L_1773064; }
    c->x[8] = (uint64_t)(udiv64(c->x[23], c->x[22]));
    c->x[24] = (uint64_t)(c->x[23] - c->x[8] * c->x[22]);
    goto L_1773064;
L_1773060:;
    c->x[24] = (uint64_t)(c->x[23] & c->x[9]);
L_1773064:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be108u);
    if (c->x[8] == 0) { goto L_17730d0; }
    if (c->x[10] == 0) { goto L_17730a8; }
L_1773074:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_17730d0; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_CC(c)) { goto L_1773090; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[22]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[22]);
L_1773090:;
    g_addsub_rs(c, 0x1e13fu);
    if (COND_NE(c)) { goto L_17730d0; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1e53fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1773074; }
    c->pc = 0x17731f8u; TAIL_CALL(f_17727fc_c1(c));
L_17730a8:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_17730d0; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1e15fu);
    if (COND_NE(c)) { goto L_17730d0; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1e55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_17730a8; }
    c->pc = 0x17731f8u; TAIL_CALL(f_17727fc_c1(c));
L_17730d0:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x17730d8ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1a88u);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10a61u);
    g_stp64_d(c, 0x35337u);
    g_st64_u(c, 0x29fu);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    if (c->x[22] == 0) { goto L_1773110; }
    fp_fromint_s(c, 2, c->x[22], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { c->pc = 0x1773180u; TAIL_CALL(f_17727fc_c1(c)); }
L_1773110:;
    c->x[8] = (uint64_t)(ROR64(c->x[22], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6edfu);
    if (COND_CC(c)) { c->pc = 0x177312cu; TAIL_CALL(f_17727fc_c1(c)); }
    g_addi64(c, 0x16c9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[22])));
    g_csel(c, 0x20ffe9u);
    c->pc = 0x1773130u; TAIL_CALL(f_17727fc_c1(c));
}
static __attribute__((noinline, unused)) void f_17727fc_c1(Cpu *c) {
    if ((uint32_t)c->pc != 0x177312cu) { switch ((uint32_t)c->pc) { case 0x1773130u: goto L_1773130; case 0x1773180u: goto L_1773180; case 0x17731f8u: goto L_17731f8; default: TAIL_CALL(rt_dispatch(c)); } }
L_177312c:;
    c->x[9] = (uint32_t)(0u | 0u);
L_1773130:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1773150ull; f_1775f64(c);
    g_ld64_u(c, 0x676u);
    g_addi64(c, 0x16c8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[22]);
    if (c->x[9] == 0) { goto L_1773170; }
    g_addsub_rs(c, 0x1daffu);
    if (COND_CS(c)) { goto L_1773178; }
    g_mov64(c, 0x2f8u);
    goto L_1773180;
L_1773170:;
    c->x[24] = (uint64_t)(c->x[8] & c->x[23]);
    goto L_1773180;
L_1773178:;
    c->x[8] = (uint64_t)(udiv64(c->x[23], c->x[22]));
    c->x[24] = (uint64_t)(c->x[23] - c->x[8] * c->x[22]);
L_1773180:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be109u);
    if (c->x[9] == 0) { goto L_177319c; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_17731e8;
L_177319c:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e109u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_17731e8; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16c9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[22]);
    if (c->x[10] == 0) { goto L_17731dc; }
    g_addsub_rs(c, 0x1d91fu);
    if (COND_CC(c)) { goto L_17731e0; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[22]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[22]);
    goto L_17731e0;
L_17731dc:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_17731e0:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_17731e8:;
    g_ld64_u(c, 0xe68u);
    g_ld64_u(c, 0x676u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_17731f8:;
    g_ld64_r(c, 8, 0x25ee758u);
    g_ld64_u(c, 0x119u);
    c->x[9] = (uint64_t)(ROR64(c->x[25], 61) & 0xfffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[25], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[21]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[21]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[23] = (uint64_t)(0ull + c->x[8] * c->x[21]);
    if (c->x[22] == 0) { goto L_17732c4; }
    g_addi64(c, 0x16c9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[22]);
    if (c->x[10] == 0) { goto L_1773254; }
    g_addsub_rs(c, 0x1daffu);
    g_mov64(c, 0x2f8u);
    if (COND_CC(c)) { goto L_1773258; }
    c->x[8] = (uint64_t)(udiv64(c->x[23], c->x[22]));
    c->x[24] = (uint64_t)(c->x[23] - c->x[8] * c->x[22]);
    goto L_1773258;
L_1773254:;
    c->x[24] = (uint64_t)(c->x[23] & c->x[9]);
L_1773258:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be108u);
    if (c->x[8] == 0) { goto L_17732c4; }
    if (c->x[10] == 0) { goto L_177329c; }
L_1773268:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_17732c4; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_CC(c)) { goto L_1773284; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[22]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[22]);
L_1773284:;
    g_addsub_rs(c, 0x1e13fu);
    if (COND_NE(c)) { goto L_17732c4; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1e53fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1773268; }
    goto L_17733ec;
L_177329c:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_17732c4; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1e15fu);
    if (COND_NE(c)) { goto L_17732c4; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1e55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_177329c; }
    goto L_17733ec;
L_17732c4:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x17732ccull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1a88u);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10a61u);
    g_stp64_d(c, 0x35337u);
    g_st64_u(c, 0x29fu);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    if (c->x[22] == 0) { goto L_1773304; }
    fp_fromint_s(c, 2, c->x[22], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_1773374; }
L_1773304:;
    c->x[8] = (uint64_t)(ROR64(c->x[22], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6edfu);
    if (COND_CC(c)) { goto L_1773320; }
    g_addi64(c, 0x16c9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[22])));
    g_csel(c, 0x20ffe9u);
    goto L_1773324;
L_1773320:;
    c->x[9] = (uint32_t)(0u | 0u);
L_1773324:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1773344ull; f_1775f64(c);
    g_ld64_u(c, 0x676u);
    g_addi64(c, 0x16c8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[22]);
    if (c->x[9] == 0) { goto L_1773364; }
    g_addsub_rs(c, 0x1daffu);
    if (COND_CS(c)) { goto L_177336c; }
    g_mov64(c, 0x2f8u);
    goto L_1773374;
L_1773364:;
    c->x[24] = (uint64_t)(c->x[8] & c->x[23]);
    goto L_1773374;
L_177336c:;
    c->x[8] = (uint64_t)(udiv64(c->x[23], c->x[22]));
    c->x[24] = (uint64_t)(c->x[23] - c->x[8] * c->x[22]);
L_1773374:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be109u);
    if (c->x[9] == 0) { goto L_1773390; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_17733dc;
L_1773390:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e109u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_17733dc; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16c9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[22]);
    if (c->x[10] == 0) { goto L_17733d0; }
    g_addsub_rs(c, 0x1d91fu);
    if (COND_CC(c)) { goto L_17733d4; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[22]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[22]);
    goto L_17733d4;
L_17733d0:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_17733d4:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_17733dc:;
    g_ld64_u(c, 0xe68u);
    g_ld64_u(c, 0x676u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_17733ec:;
    g_ld64_r(c, 8, 0x25ee770u);
    g_ld64_u(c, 0x119u);
    c->x[9] = (uint64_t)(ROR64(c->x[25], 61) & 0xfffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[25], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[21]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[21]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[23] = (uint64_t)(0ull + c->x[8] * c->x[21]);
    if (c->x[22] == 0) { goto L_17734b8; }
    g_addi64(c, 0x16c9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[22]);
    if (c->x[10] == 0) { goto L_1773448; }
    g_addsub_rs(c, 0x1daffu);
    g_mov64(c, 0x2f8u);
    if (COND_CC(c)) { goto L_177344c; }
    c->x[8] = (uint64_t)(udiv64(c->x[23], c->x[22]));
    c->x[24] = (uint64_t)(c->x[23] - c->x[8] * c->x[22]);
    goto L_177344c;
L_1773448:;
    c->x[24] = (uint64_t)(c->x[23] & c->x[9]);
L_177344c:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be108u);
    if (c->x[8] == 0) { goto L_17734b8; }
    if (c->x[10] == 0) { goto L_1773490; }
L_177345c:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_17734b8; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_CC(c)) { goto L_1773478; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[22]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[22]);
L_1773478:;
    g_addsub_rs(c, 0x1e13fu);
    if (COND_NE(c)) { goto L_17734b8; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1e53fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_177345c; }
    goto L_17735e0;
L_1773490:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_17734b8; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1e15fu);
    if (COND_NE(c)) { goto L_17734b8; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1e55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1773490; }
    goto L_17735e0;
L_17734b8:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x17734c0ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1a88u);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10a61u);
    g_stp64_d(c, 0x35337u);
    g_st64_u(c, 0x29fu);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    if (c->x[22] == 0) { goto L_17734f8; }
    fp_fromint_s(c, 2, c->x[22], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_1773568; }
L_17734f8:;
    c->x[8] = (uint64_t)(ROR64(c->x[22], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6edfu);
    if (COND_CC(c)) { goto L_1773514; }
    g_addi64(c, 0x16c9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[22])));
    g_csel(c, 0x20ffe9u);
    goto L_1773518;
L_1773514:;
    c->x[9] = (uint32_t)(0u | 0u);
L_1773518:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1773538ull; f_1775f64(c);
    g_ld64_u(c, 0x676u);
    g_addi64(c, 0x16c8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[22]);
    if (c->x[9] == 0) { goto L_1773558; }
    g_addsub_rs(c, 0x1daffu);
    if (COND_CS(c)) { goto L_1773560; }
    g_mov64(c, 0x2f8u);
    goto L_1773568;
L_1773558:;
    c->x[24] = (uint64_t)(c->x[8] & c->x[23]);
    goto L_1773568;
L_1773560:;
    c->x[8] = (uint64_t)(udiv64(c->x[23], c->x[22]));
    c->x[24] = (uint64_t)(c->x[23] - c->x[8] * c->x[22]);
L_1773568:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be109u);
    if (c->x[9] == 0) { goto L_1773584; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_17735d0;
L_1773584:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e109u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_17735d0; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16c9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[22]);
    if (c->x[10] == 0) { goto L_17735c4; }
    g_addsub_rs(c, 0x1d91fu);
    if (COND_CC(c)) { goto L_17735c8; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[22]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[22]);
    goto L_17735c8;
L_17735c4:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_17735c8:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_17735d0:;
    g_ld64_u(c, 0xe68u);
    g_ld64_u(c, 0x676u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_17735e0:;
    g_ld64_r(c, 8, 0x25ee760u);
    g_ld64_u(c, 0x119u);
    c->x[9] = (uint64_t)(ROR64(c->x[25], 61) & 0xfffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[25], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[21]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[21]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[23] = (uint64_t)(0ull + c->x[8] * c->x[21]);
    if (c->x[22] == 0) { goto L_17736ac; }
    g_addi64(c, 0x16c9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[22]);
    if (c->x[10] == 0) { goto L_177363c; }
    g_addsub_rs(c, 0x1daffu);
    g_mov64(c, 0x2f8u);
    if (COND_CC(c)) { goto L_1773640; }
    c->x[8] = (uint64_t)(udiv64(c->x[23], c->x[22]));
    c->x[24] = (uint64_t)(c->x[23] - c->x[8] * c->x[22]);
    goto L_1773640;
L_177363c:;
    c->x[24] = (uint64_t)(c->x[23] & c->x[9]);
L_1773640:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be108u);
    if (c->x[8] == 0) { goto L_17736ac; }
    if (c->x[10] == 0) { goto L_1773684; }
L_1773650:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_17736ac; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_CC(c)) { goto L_177366c; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[22]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[22]);
L_177366c:;
    g_addsub_rs(c, 0x1e13fu);
    if (COND_NE(c)) { goto L_17736ac; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1e53fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1773650; }
    goto L_17737c8;
L_1773684:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_17736ac; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1e15fu);
    if (COND_NE(c)) { goto L_17736ac; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1e55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1773684; }
    goto L_17737c8;
L_17736ac:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x17736b4ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x1a88u);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10a61u);
    g_stp64_d(c, 0x35337u);
    g_st64_u(c, 0x29fu);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    if (c->x[22] == 0) { goto L_17736ec; }
    fp_fromint_s(c, 2, c->x[22], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_1773754; }
L_17736ec:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    g_addi64(c, 0x16c9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[22])));
    g_csel(c, 0x20ffe9u);
    g_addsub_is(c, 0x6edfu);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 63) & 0xfffffffffffffffeull);
    g_csel(c, 0x1a7e9u);
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1773724ull; f_1775f64(c);
    g_ld64_u(c, 0x676u);
    g_addi64(c, 0x16c8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[22]);
    if (c->x[9] == 0) { goto L_1773744; }
    g_addsub_rs(c, 0x1daffu);
    if (COND_CS(c)) { goto L_177374c; }
    g_mov64(c, 0x2f8u);
    goto L_1773754;
L_1773744:;
    c->x[24] = (uint64_t)(c->x[8] & c->x[23]);
    goto L_1773754;
L_177374c:;
    c->x[8] = (uint64_t)(udiv64(c->x[23], c->x[22]));
    c->x[24] = (uint64_t)(c->x[23] - c->x[8] * c->x[22]);
L_1773754:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be109u);
    if (c->x[9] == 0) { goto L_1773770; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_17737bc;
L_1773770:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e109u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_17737bc; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16c9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[22]);
    if (c->x[10] == 0) { goto L_17737b0; }
    g_addsub_rs(c, 0x1d91fu);
    if (COND_CC(c)) { goto L_17737b4; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[22]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[22]);
    goto L_17737b4;
L_17737b0:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_17737b4:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_17737bc:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_17737c8:;
    g_ld64_r(c, 8, 0x25ea208u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x17737d8ull; f_13ceb30(c);
    g_ld64_r(c, 22, 0x25ee798u);
    g_ld64_u(c, 0x2c8u);
    g_ldst_x(c, 0x53811au);
    c->x[9] = (uint64_t)(ROR64(c->x[26], 61) & 0xfffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[26], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[21]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[21]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[24] = (uint64_t)(0ull + c->x[8] * c->x[21]);
    g_ld64_u(c, 0x677u);
    if (c->x[23] == 0) { goto L_17738ac; }
    g_addi64(c, 0x16e9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[23]);
    if (c->x[10] == 0) { goto L_177383c; }
    g_addsub_rs(c, 0x1df1fu);
    g_mov64(c, 0x319u);
    if (COND_CC(c)) { goto L_1773840; }
    c->x[8] = (uint64_t)(udiv64(c->x[24], c->x[23]));
    c->x[25] = (uint64_t)(c->x[24] - c->x[8] * c->x[23]);
    goto L_1773840;
L_177383c:;
    c->x[25] = (uint64_t)(c->x[24] & c->x[9]);
L_1773840:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be508u);
    if (c->x[8] == 0) { goto L_17738ac; }
    if (c->x[10] == 0) { goto L_1773884; }
L_1773850:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_17738ac; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_CC(c)) { goto L_177386c; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[23]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[23]);
L_177386c:;
    g_addsub_rs(c, 0x1e53fu);
    if (COND_NE(c)) { goto L_17738ac; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1e93fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1773850; }
    goto L_17739c8;
L_1773884:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_17738ac; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1e55fu);
    if (COND_NE(c)) { goto L_17738ac; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1e95fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1773884; }
    goto L_17739c8;
L_17738ac:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x17738b4ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x10u);
    g_st32_u(c, 0x1a88u);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10a61u);
    g_stp64_d(c, 0x35358u);
    g_st64_u(c, 0x29fu);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    if (c->x[23] == 0) { goto L_17738ec; }
    fp_fromint_s(c, 2, c->x[23], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_1773954; }
L_17738ec:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    g_addi64(c, 0x16e9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[23])));
    g_csel(c, 0x20ffe9u);
    g_addsub_is(c, 0x6effu);
    c->x[8] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_csel(c, 0x1a7e9u);
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1773924ull; f_1775f64(c);
    g_ld64_u(c, 0x677u);
    g_addi64(c, 0x16e8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[23]);
    if (c->x[9] == 0) { goto L_1773944; }
    g_addsub_rs(c, 0x1df1fu);
    if (COND_CS(c)) { goto L_177394c; }
    g_mov64(c, 0x319u);
    goto L_1773954;
L_1773944:;
    c->x[25] = (uint64_t)(c->x[8] & c->x[24]);
    goto L_1773954;
L_177394c:;
    c->x[8] = (uint64_t)(udiv64(c->x[24], c->x[23]));
    c->x[25] = (uint64_t)(c->x[24] - c->x[8] * c->x[23]);
L_1773954:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be509u);
    if (c->x[9] == 0) { goto L_1773970; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_17739bc;
L_1773970:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e509u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_17739bc; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16e9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[23]);
    if (c->x[10] == 0) { goto L_17739b0; }
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_17739b4; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
    goto L_17739b4;
L_17739b0:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_17739b4:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_17739bc:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_17739c8:;
    g_ld64_r(c, 8, 0x25ead60u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x17739d8ull; f_13ceb30(c);
    g_ld64_u(c, 0x2c8u);
    g_ldst_x(c, 0x53811au);
    c->x[9] = (uint64_t)(ROR64(c->x[26], 61) & 0xfffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[26], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[21]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[21]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[24] = (uint64_t)(0ull + c->x[8] * c->x[21]);
    g_ld64_u(c, 0x677u);
    if (c->x[23] == 0) { c->pc = 0x1773aa4u; TAIL_CALL(f_17727fc_c2(c)); }
    g_addi64(c, 0x16e9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[23]);
    if (c->x[10] == 0) { c->pc = 0x1773a34u; TAIL_CALL(f_17727fc_c2(c)); }
    g_addsub_rs(c, 0x1df1fu);
    g_mov64(c, 0x319u);
    if (COND_CC(c)) { c->pc = 0x1773a38u; TAIL_CALL(f_17727fc_c2(c)); }
    c->x[8] = (uint64_t)(udiv64(c->x[24], c->x[23]));
    c->x[25] = (uint64_t)(c->x[24] - c->x[8] * c->x[23]);
    c->pc = 0x1773a38u; TAIL_CALL(f_17727fc_c2(c));
}
static __attribute__((noinline, unused)) void f_17727fc_c2(Cpu *c) {
    if ((uint32_t)c->pc != 0x1773a34u) { switch ((uint32_t)c->pc) { case 0x1773a38u: goto L_1773a38; case 0x1773aa4u: goto L_1773aa4; default: TAIL_CALL(rt_dispatch(c)); } }
L_1773a34:;
    c->x[25] = (uint64_t)(c->x[24] & c->x[9]);
L_1773a38:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be508u);
    if (c->x[8] == 0) { goto L_1773aa4; }
    if (c->x[10] == 0) { goto L_1773a7c; }
L_1773a48:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1773aa4; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_CC(c)) { goto L_1773a64; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[23]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[23]);
L_1773a64:;
    g_addsub_rs(c, 0x1e53fu);
    if (COND_NE(c)) { goto L_1773aa4; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1e93fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1773a48; }
    goto L_1773bc0;
L_1773a7c:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1773aa4; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1e55fu);
    if (COND_NE(c)) { goto L_1773aa4; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1e95fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1773a7c; }
    goto L_1773bc0;
L_1773aa4:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1773aacull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x10u);
    g_st32_u(c, 0x1a88u);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10a61u);
    g_stp64_d(c, 0x35358u);
    g_st64_u(c, 0x29fu);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    if (c->x[23] == 0) { goto L_1773ae4; }
    fp_fromint_s(c, 2, c->x[23], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_1773b4c; }
L_1773ae4:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    g_addi64(c, 0x16e9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[23])));
    g_csel(c, 0x20ffe9u);
    g_addsub_is(c, 0x6effu);
    c->x[8] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_csel(c, 0x1a7e9u);
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1773b1cull; f_1775f64(c);
    g_ld64_u(c, 0x677u);
    g_addi64(c, 0x16e8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[23]);
    if (c->x[9] == 0) { goto L_1773b3c; }
    g_addsub_rs(c, 0x1df1fu);
    if (COND_CS(c)) { goto L_1773b44; }
    g_mov64(c, 0x319u);
    goto L_1773b4c;
L_1773b3c:;
    c->x[25] = (uint64_t)(c->x[8] & c->x[24]);
    goto L_1773b4c;
L_1773b44:;
    c->x[8] = (uint64_t)(udiv64(c->x[24], c->x[23]));
    c->x[25] = (uint64_t)(c->x[24] - c->x[8] * c->x[23]);
L_1773b4c:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be509u);
    if (c->x[9] == 0) { goto L_1773b68; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_1773bb4;
L_1773b68:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e509u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_1773bb4; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16e9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[23]);
    if (c->x[10] == 0) { goto L_1773ba8; }
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_1773bac; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
    goto L_1773bac;
L_1773ba8:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_1773bac:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_1773bb4:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_1773bc0:;
    g_ld64_r(c, 8, 0x25ead90u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1773bd0ull; f_13ceb30(c);
    g_ld64_u(c, 0x2c8u);
    g_ldst_x(c, 0x53811au);
    c->x[9] = (uint64_t)(ROR64(c->x[26], 61) & 0xfffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[26], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[21]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[21]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[24] = (uint64_t)(0ull + c->x[8] * c->x[21]);
    g_ld64_u(c, 0x677u);
    if (c->x[23] == 0) { goto L_1773c9c; }
    g_addi64(c, 0x16e9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[23]);
    if (c->x[10] == 0) { goto L_1773c2c; }
    g_addsub_rs(c, 0x1df1fu);
    g_mov64(c, 0x319u);
    if (COND_CC(c)) { goto L_1773c30; }
    c->x[8] = (uint64_t)(udiv64(c->x[24], c->x[23]));
    c->x[25] = (uint64_t)(c->x[24] - c->x[8] * c->x[23]);
    goto L_1773c30;
L_1773c2c:;
    c->x[25] = (uint64_t)(c->x[24] & c->x[9]);
L_1773c30:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be508u);
    if (c->x[8] == 0) { goto L_1773c9c; }
    if (c->x[10] == 0) { goto L_1773c74; }
L_1773c40:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1773c9c; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_CC(c)) { goto L_1773c5c; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[23]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[23]);
L_1773c5c:;
    g_addsub_rs(c, 0x1e53fu);
    if (COND_NE(c)) { goto L_1773c9c; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1e93fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1773c40; }
    goto L_1773db8;
L_1773c74:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1773c9c; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1e55fu);
    if (COND_NE(c)) { goto L_1773c9c; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1e95fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1773c74; }
    goto L_1773db8;
L_1773c9c:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1773ca4ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x10u);
    g_st32_u(c, 0x1a88u);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10a61u);
    g_stp64_d(c, 0x35358u);
    g_st64_u(c, 0x29fu);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    if (c->x[23] == 0) { goto L_1773cdc; }
    fp_fromint_s(c, 2, c->x[23], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_1773d44; }
L_1773cdc:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    g_addi64(c, 0x16e9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[23])));
    g_csel(c, 0x20ffe9u);
    g_addsub_is(c, 0x6effu);
    c->x[8] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_csel(c, 0x1a7e9u);
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1773d14ull; f_1775f64(c);
    g_ld64_u(c, 0x677u);
    g_addi64(c, 0x16e8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[23]);
    if (c->x[9] == 0) { goto L_1773d34; }
    g_addsub_rs(c, 0x1df1fu);
    if (COND_CS(c)) { goto L_1773d3c; }
    g_mov64(c, 0x319u);
    goto L_1773d44;
L_1773d34:;
    c->x[25] = (uint64_t)(c->x[8] & c->x[24]);
    goto L_1773d44;
L_1773d3c:;
    c->x[8] = (uint64_t)(udiv64(c->x[24], c->x[23]));
    c->x[25] = (uint64_t)(c->x[24] - c->x[8] * c->x[23]);
L_1773d44:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be509u);
    if (c->x[9] == 0) { goto L_1773d60; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_1773dac;
L_1773d60:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e509u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_1773dac; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16e9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[23]);
    if (c->x[10] == 0) { goto L_1773da0; }
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_1773da4; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
    goto L_1773da4;
L_1773da0:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_1773da4:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_1773dac:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_1773db8:;
    g_ld64_r(c, 8, 0x25eac78u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1773dc8ull; f_13ceb30(c);
    g_ld64_u(c, 0x2c8u);
    g_ldst_x(c, 0x53811au);
    c->x[9] = (uint64_t)(ROR64(c->x[26], 61) & 0xfffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[26], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[21]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[21]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[24] = (uint64_t)(0ull + c->x[8] * c->x[21]);
    g_ld64_u(c, 0x677u);
    if (c->x[23] == 0) { goto L_1773e94; }
    g_addi64(c, 0x16e9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[23]);
    if (c->x[10] == 0) { goto L_1773e24; }
    g_addsub_rs(c, 0x1df1fu);
    g_mov64(c, 0x319u);
    if (COND_CC(c)) { goto L_1773e28; }
    c->x[8] = (uint64_t)(udiv64(c->x[24], c->x[23]));
    c->x[25] = (uint64_t)(c->x[24] - c->x[8] * c->x[23]);
    goto L_1773e28;
L_1773e24:;
    c->x[25] = (uint64_t)(c->x[24] & c->x[9]);
L_1773e28:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be508u);
    if (c->x[8] == 0) { goto L_1773e94; }
    if (c->x[10] == 0) { goto L_1773e6c; }
L_1773e38:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1773e94; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_CC(c)) { goto L_1773e54; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[23]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[23]);
L_1773e54:;
    g_addsub_rs(c, 0x1e53fu);
    if (COND_NE(c)) { goto L_1773e94; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1e93fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1773e38; }
    goto L_1773fb0;
L_1773e6c:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1773e94; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1e55fu);
    if (COND_NE(c)) { goto L_1773e94; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1e95fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1773e6c; }
    goto L_1773fb0;
L_1773e94:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1773e9cull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x10u);
    g_st32_u(c, 0x1a88u);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10a61u);
    g_stp64_d(c, 0x35358u);
    g_st64_u(c, 0x29fu);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    if (c->x[23] == 0) { goto L_1773ed4; }
    fp_fromint_s(c, 2, c->x[23], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_1773f3c; }
L_1773ed4:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    g_addi64(c, 0x16e9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[23])));
    g_csel(c, 0x20ffe9u);
    g_addsub_is(c, 0x6effu);
    c->x[8] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_csel(c, 0x1a7e9u);
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1773f0cull; f_1775f64(c);
    g_ld64_u(c, 0x677u);
    g_addi64(c, 0x16e8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[23]);
    if (c->x[9] == 0) { goto L_1773f2c; }
    g_addsub_rs(c, 0x1df1fu);
    if (COND_CS(c)) { goto L_1773f34; }
    g_mov64(c, 0x319u);
    goto L_1773f3c;
L_1773f2c:;
    c->x[25] = (uint64_t)(c->x[8] & c->x[24]);
    goto L_1773f3c;
L_1773f34:;
    c->x[8] = (uint64_t)(udiv64(c->x[24], c->x[23]));
    c->x[25] = (uint64_t)(c->x[24] - c->x[8] * c->x[23]);
L_1773f3c:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be509u);
    if (c->x[9] == 0) { goto L_1773f58; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_1773fa4;
L_1773f58:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e509u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_1773fa4; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16e9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[23]);
    if (c->x[10] == 0) { goto L_1773f98; }
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_1773f9c; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
    goto L_1773f9c;
L_1773f98:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_1773f9c:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_1773fa4:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_1773fb0:;
    g_ld64_r(c, 8, 0x25ead98u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1773fc0ull; f_13ceb30(c);
    g_ld64_u(c, 0x2c8u);
    g_ldst_x(c, 0x53811au);
    c->x[9] = (uint64_t)(ROR64(c->x[26], 61) & 0xfffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[26], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[21]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[21]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[24] = (uint64_t)(0ull + c->x[8] * c->x[21]);
    g_ld64_u(c, 0x677u);
    if (c->x[23] == 0) { goto L_177408c; }
    g_addi64(c, 0x16e9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[23]);
    if (c->x[10] == 0) { goto L_177401c; }
    g_addsub_rs(c, 0x1df1fu);
    g_mov64(c, 0x319u);
    if (COND_CC(c)) { goto L_1774020; }
    c->x[8] = (uint64_t)(udiv64(c->x[24], c->x[23]));
    c->x[25] = (uint64_t)(c->x[24] - c->x[8] * c->x[23]);
    goto L_1774020;
L_177401c:;
    c->x[25] = (uint64_t)(c->x[24] & c->x[9]);
L_1774020:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be508u);
    if (c->x[8] == 0) { goto L_177408c; }
    if (c->x[10] == 0) { goto L_1774064; }
L_1774030:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_177408c; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_CC(c)) { goto L_177404c; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[23]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[23]);
L_177404c:;
    g_addsub_rs(c, 0x1e53fu);
    if (COND_NE(c)) { goto L_177408c; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1e93fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1774030; }
    goto L_17741a8;
L_1774064:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_177408c; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1e55fu);
    if (COND_NE(c)) { goto L_177408c; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1e95fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1774064; }
    goto L_17741a8;
L_177408c:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1774094ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x10u);
    g_st32_u(c, 0x1a88u);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10a61u);
    g_stp64_d(c, 0x35358u);
    g_st64_u(c, 0x29fu);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    if (c->x[23] == 0) { goto L_17740cc; }
    fp_fromint_s(c, 2, c->x[23], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_1774134; }
L_17740cc:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    g_addi64(c, 0x16e9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[23])));
    g_csel(c, 0x20ffe9u);
    g_addsub_is(c, 0x6effu);
    c->x[8] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_csel(c, 0x1a7e9u);
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1774104ull; f_1775f64(c);
    g_ld64_u(c, 0x677u);
    g_addi64(c, 0x16e8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[23]);
    if (c->x[9] == 0) { goto L_1774124; }
    g_addsub_rs(c, 0x1df1fu);
    if (COND_CS(c)) { goto L_177412c; }
    g_mov64(c, 0x319u);
    goto L_1774134;
L_1774124:;
    c->x[25] = (uint64_t)(c->x[8] & c->x[24]);
    goto L_1774134;
L_177412c:;
    c->x[8] = (uint64_t)(udiv64(c->x[24], c->x[23]));
    c->x[25] = (uint64_t)(c->x[24] - c->x[8] * c->x[23]);
L_1774134:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be509u);
    if (c->x[9] == 0) { goto L_1774150; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_177419c;
L_1774150:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e509u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_177419c; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16e9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[23]);
    if (c->x[10] == 0) { goto L_1774190; }
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_1774194; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
    goto L_1774194;
L_1774190:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_1774194:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_177419c:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_17741a8:;
    g_ld64_r(c, 8, 0x25eafa0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x17741b8ull; f_13ceb30(c);
    g_ld64_u(c, 0x2c8u);
    g_ldst_x(c, 0x53811au);
    c->x[9] = (uint64_t)(ROR64(c->x[26], 61) & 0xfffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[26], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[21]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[21]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[24] = (uint64_t)(0ull + c->x[8] * c->x[21]);
    g_ld64_u(c, 0x677u);
    if (c->x[23] == 0) { goto L_1774284; }
    g_addi64(c, 0x16e9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[23]);
    if (c->x[10] == 0) { goto L_1774214; }
    g_addsub_rs(c, 0x1df1fu);
    g_mov64(c, 0x319u);
    if (COND_CC(c)) { goto L_1774218; }
    c->x[8] = (uint64_t)(udiv64(c->x[24], c->x[23]));
    c->x[25] = (uint64_t)(c->x[24] - c->x[8] * c->x[23]);
    goto L_1774218;
L_1774214:;
    c->x[25] = (uint64_t)(c->x[24] & c->x[9]);
L_1774218:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be508u);
    if (c->x[8] == 0) { goto L_1774284; }
    if (c->x[10] == 0) { goto L_177425c; }
L_1774228:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1774284; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_CC(c)) { goto L_1774244; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[23]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[23]);
L_1774244:;
    g_addsub_rs(c, 0x1e53fu);
    if (COND_NE(c)) { goto L_1774284; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1e93fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1774228; }
    c->pc = 0x17743a0u; TAIL_CALL(f_17727fc_c3(c));
L_177425c:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1774284; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1e55fu);
    if (COND_NE(c)) { goto L_1774284; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1e95fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_177425c; }
    c->pc = 0x17743a0u; TAIL_CALL(f_17727fc_c3(c));
L_1774284:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x177428cull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x10u);
    g_st32_u(c, 0x1a88u);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10a61u);
    g_stp64_d(c, 0x35358u);
    g_st64_u(c, 0x29fu);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    if (c->x[23] == 0) { goto L_17742c4; }
    fp_fromint_s(c, 2, c->x[23], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { c->pc = 0x177432cu; TAIL_CALL(f_17727fc_c3(c)); }
L_17742c4:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    g_addi64(c, 0x16e9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[23])));
    g_csel(c, 0x20ffe9u);
    g_addsub_is(c, 0x6effu);
    c->x[8] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_csel(c, 0x1a7e9u);
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x17742fcull; f_1775f64(c);
    g_ld64_u(c, 0x677u);
    g_addi64(c, 0x16e8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[23]);
    if (c->x[9] == 0) { c->pc = 0x177431cu; TAIL_CALL(f_17727fc_c3(c)); }
    g_addsub_rs(c, 0x1df1fu);
    if (COND_CS(c)) { c->pc = 0x1774324u; TAIL_CALL(f_17727fc_c3(c)); }
    g_mov64(c, 0x319u);
    c->pc = 0x177432cu; TAIL_CALL(f_17727fc_c3(c));
}
static __attribute__((noinline, unused)) void f_17727fc_c3(Cpu *c) {
    if ((uint32_t)c->pc != 0x177431cu) { switch ((uint32_t)c->pc) { case 0x1774324u: goto L_1774324; case 0x177432cu: goto L_177432c; case 0x17743a0u: goto L_17743a0; default: TAIL_CALL(rt_dispatch(c)); } }
L_177431c:;
    c->x[25] = (uint64_t)(c->x[8] & c->x[24]);
    goto L_177432c;
L_1774324:;
    c->x[8] = (uint64_t)(udiv64(c->x[24], c->x[23]));
    c->x[25] = (uint64_t)(c->x[24] - c->x[8] * c->x[23]);
L_177432c:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be509u);
    if (c->x[9] == 0) { goto L_1774348; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_1774394;
L_1774348:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e509u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_1774394; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16e9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[23]);
    if (c->x[10] == 0) { goto L_1774388; }
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_177438c; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
    goto L_177438c;
L_1774388:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_177438c:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_1774394:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_17743a0:;
    g_ld64_r(c, 8, 0x25eae90u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x17743b0ull; f_13ceb30(c);
    g_ld64_u(c, 0x2c8u);
    g_ldst_x(c, 0x53811au);
    c->x[9] = (uint64_t)(ROR64(c->x[26], 61) & 0xfffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[26], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[21]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[21]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[24] = (uint64_t)(0ull + c->x[8] * c->x[21]);
    g_ld64_u(c, 0x677u);
    if (c->x[23] == 0) { goto L_177447c; }
    g_addi64(c, 0x16e9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[23]);
    if (c->x[10] == 0) { goto L_177440c; }
    g_addsub_rs(c, 0x1df1fu);
    g_mov64(c, 0x319u);
    if (COND_CC(c)) { goto L_1774410; }
    c->x[8] = (uint64_t)(udiv64(c->x[24], c->x[23]));
    c->x[25] = (uint64_t)(c->x[24] - c->x[8] * c->x[23]);
    goto L_1774410;
L_177440c:;
    c->x[25] = (uint64_t)(c->x[24] & c->x[9]);
L_1774410:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be508u);
    if (c->x[8] == 0) { goto L_177447c; }
    if (c->x[10] == 0) { goto L_1774454; }
L_1774420:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_177447c; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_CC(c)) { goto L_177443c; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[23]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[23]);
L_177443c:;
    g_addsub_rs(c, 0x1e53fu);
    if (COND_NE(c)) { goto L_177447c; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1e93fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1774420; }
    goto L_1774598;
L_1774454:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_177447c; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1e55fu);
    if (COND_NE(c)) { goto L_177447c; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1e95fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1774454; }
    goto L_1774598;
L_177447c:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1774484ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x10u);
    g_st32_u(c, 0x1a88u);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10a61u);
    g_stp64_d(c, 0x35358u);
    g_st64_u(c, 0x29fu);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    if (c->x[23] == 0) { goto L_17744bc; }
    fp_fromint_s(c, 2, c->x[23], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_1774524; }
L_17744bc:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    g_addi64(c, 0x16e9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[23])));
    g_csel(c, 0x20ffe9u);
    g_addsub_is(c, 0x6effu);
    c->x[8] = (uint64_t)(ROR64(c->x[23], 63) & 0xfffffffffffffffeull);
    g_csel(c, 0x1a7e9u);
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x17744f4ull; f_1775f64(c);
    g_ld64_u(c, 0x677u);
    g_addi64(c, 0x16e8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[23]);
    if (c->x[9] == 0) { goto L_1774514; }
    g_addsub_rs(c, 0x1df1fu);
    if (COND_CS(c)) { goto L_177451c; }
    g_mov64(c, 0x319u);
    goto L_1774524;
L_1774514:;
    c->x[25] = (uint64_t)(c->x[8] & c->x[24]);
    goto L_1774524;
L_177451c:;
    c->x[8] = (uint64_t)(udiv64(c->x[24], c->x[23]));
    c->x[25] = (uint64_t)(c->x[24] - c->x[8] * c->x[23]);
L_1774524:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be509u);
    if (c->x[9] == 0) { goto L_1774540; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_177458c;
L_1774540:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e509u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_177458c; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16e9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[23]);
    if (c->x[10] == 0) { goto L_1774580; }
    g_addsub_rs(c, 0x1dd1fu);
    if (COND_CC(c)) { goto L_1774584; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[23]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[23]);
    goto L_1774584;
L_1774580:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_1774584:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_177458c:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_1774598:;
    g_ld64_r(c, 8, 0x25ec9a8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x17745a8ull; f_120a304(c);
    g_ld64_r(c, 23, 0x25ee7a8u);
    g_ld64_u(c, 0x2e8u);
    g_ldst_x(c, 0x53811bu);
    c->x[9] = (uint64_t)(ROR64(c->x[27], 61) & 0xfffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[27], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[21]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[21]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[25] = (uint64_t)(0ull + c->x[8] * c->x[21]);
    g_ld64_u(c, 0x678u);
    if (c->x[24] == 0) { goto L_177467c; }
    g_addi64(c, 0x1709u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[24]);
    if (c->x[10] == 0) { goto L_177460c; }
    g_addsub_rs(c, 0x1e33fu);
    g_mov64(c, 0x33au);
    if (COND_CC(c)) { goto L_1774610; }
    c->x[8] = (uint64_t)(udiv64(c->x[25], c->x[24]));
    c->x[26] = (uint64_t)(c->x[25] - c->x[8] * c->x[24]);
    goto L_1774610;
L_177460c:;
    c->x[26] = (uint64_t)(c->x[25] & c->x[9]);
L_1774610:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be908u);
    if (c->x[8] == 0) { goto L_177467c; }
    if (c->x[10] == 0) { goto L_1774654; }
L_1774620:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_177467c; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1e13fu);
    if (COND_CC(c)) { goto L_177463c; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[24]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[24]);
L_177463c:;
    g_addsub_rs(c, 0x1e93fu);
    if (COND_NE(c)) { goto L_177467c; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1ed3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1774620; }
    goto L_1774798;
L_1774654:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_177467c; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1e95fu);
    if (COND_NE(c)) { goto L_177467c; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1ed5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1774654; }
    goto L_1774798;
L_177467c:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1774684ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x1000u);
    g_st32_u(c, 0x1a88u);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10a61u);
    g_stp64_d(c, 0x35379u);
    g_st64_u(c, 0x29fu);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    if (c->x[24] == 0) { goto L_17746bc; }
    fp_fromint_s(c, 2, c->x[24], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_1774724; }
L_17746bc:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    g_addi64(c, 0x1709u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[24])));
    g_csel(c, 0x20ffe9u);
    g_addsub_is(c, 0x6f1fu);
    c->x[8] = (uint64_t)(ROR64(c->x[24], 63) & 0xfffffffffffffffeull);
    g_csel(c, 0x1a7e9u);
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x17746f4ull; f_1775f64(c);
    g_ld64_u(c, 0x678u);
    g_addi64(c, 0x1708u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[24]);
    if (c->x[9] == 0) { goto L_1774714; }
    g_addsub_rs(c, 0x1e33fu);
    if (COND_CS(c)) { goto L_177471c; }
    g_mov64(c, 0x33au);
    goto L_1774724;
L_1774714:;
    c->x[26] = (uint64_t)(c->x[8] & c->x[25]);
    goto L_1774724;
L_177471c:;
    c->x[8] = (uint64_t)(udiv64(c->x[25], c->x[24]));
    c->x[26] = (uint64_t)(c->x[25] - c->x[8] * c->x[24]);
L_1774724:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be909u);
    if (c->x[9] == 0) { goto L_1774740; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_177478c;
L_1774740:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e909u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_177478c; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x1709u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[24]);
    if (c->x[10] == 0) { goto L_1774780; }
    g_addsub_rs(c, 0x1e11fu);
    if (COND_CC(c)) { goto L_1774784; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[24]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[24]);
    goto L_1774784;
L_1774780:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_1774784:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_177478c:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_1774798:;
    g_ld64_r(c, 8, 0x25eaed8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x17747a8ull; f_13ceb30(c);
    g_ld64_u(c, 0x2c8u);
    g_ldst_x(c, 0x53811bu);
    c->x[9] = (uint64_t)(ROR64(c->x[27], 61) & 0xfffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[27], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[21]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[21]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[25] = (uint64_t)(0ull + c->x[8] * c->x[21]);
    g_ld64_u(c, 0x678u);
    if (c->x[24] == 0) { goto L_1774874; }
    g_addi64(c, 0x1709u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[24]);
    if (c->x[10] == 0) { goto L_1774804; }
    g_addsub_rs(c, 0x1e33fu);
    g_mov64(c, 0x33au);
    if (COND_CC(c)) { goto L_1774808; }
    c->x[8] = (uint64_t)(udiv64(c->x[25], c->x[24]));
    c->x[26] = (uint64_t)(c->x[25] - c->x[8] * c->x[24]);
    goto L_1774808;
L_1774804:;
    c->x[26] = (uint64_t)(c->x[25] & c->x[9]);
L_1774808:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be908u);
    if (c->x[8] == 0) { goto L_1774874; }
    if (c->x[10] == 0) { goto L_177484c; }
L_1774818:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1774874; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1e13fu);
    if (COND_CC(c)) { goto L_1774834; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[24]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[24]);
L_1774834:;
    g_addsub_rs(c, 0x1e93fu);
    if (COND_NE(c)) { goto L_1774874; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1ed3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1774818; }
    goto L_1774990;
L_177484c:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1774874; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1e95fu);
    if (COND_NE(c)) { goto L_1774874; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1ed5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_177484c; }
    goto L_1774990;
L_1774874:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x177487cull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x1000u);
    g_st32_u(c, 0x1a88u);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10a61u);
    g_stp64_d(c, 0x35379u);
    g_st64_u(c, 0x29fu);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    if (c->x[24] == 0) { goto L_17748b4; }
    fp_fromint_s(c, 2, c->x[24], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_177491c; }
L_17748b4:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    g_addi64(c, 0x1709u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[24])));
    g_csel(c, 0x20ffe9u);
    g_addsub_is(c, 0x6f1fu);
    c->x[8] = (uint64_t)(ROR64(c->x[24], 63) & 0xfffffffffffffffeull);
    g_csel(c, 0x1a7e9u);
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x17748ecull; f_1775f64(c);
    g_ld64_u(c, 0x678u);
    g_addi64(c, 0x1708u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[24]);
    if (c->x[9] == 0) { goto L_177490c; }
    g_addsub_rs(c, 0x1e33fu);
    if (COND_CS(c)) { goto L_1774914; }
    g_mov64(c, 0x33au);
    goto L_177491c;
L_177490c:;
    c->x[26] = (uint64_t)(c->x[8] & c->x[25]);
    goto L_177491c;
L_1774914:;
    c->x[8] = (uint64_t)(udiv64(c->x[25], c->x[24]));
    c->x[26] = (uint64_t)(c->x[25] - c->x[8] * c->x[24]);
L_177491c:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be909u);
    if (c->x[9] == 0) { goto L_1774938; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_1774984;
L_1774938:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e909u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_1774984; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x1709u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[24]);
    if (c->x[10] == 0) { goto L_1774978; }
    g_addsub_rs(c, 0x1e11fu);
    if (COND_CC(c)) { goto L_177497c; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[24]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[24]);
    goto L_177497c;
L_1774978:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_177497c:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_1774984:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_1774990:;
    g_ld64_r(c, 8, 0x25eae50u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x17749a0ull; f_13ceb30(c);
    g_ld64_u(c, 0x2c8u);
    g_ldst_x(c, 0x53811bu);
    c->x[9] = (uint64_t)(ROR64(c->x[27], 61) & 0xfffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[27], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[21]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[21]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[25] = (uint64_t)(0ull + c->x[8] * c->x[21]);
    g_ld64_u(c, 0x678u);
    if (c->x[24] == 0) { goto L_1774a6c; }
    g_addi64(c, 0x1709u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[24]);
    if (c->x[10] == 0) { goto L_17749fc; }
    g_addsub_rs(c, 0x1e33fu);
    g_mov64(c, 0x33au);
    if (COND_CC(c)) { goto L_1774a00; }
    c->x[8] = (uint64_t)(udiv64(c->x[25], c->x[24]));
    c->x[26] = (uint64_t)(c->x[25] - c->x[8] * c->x[24]);
    goto L_1774a00;
L_17749fc:;
    c->x[26] = (uint64_t)(c->x[25] & c->x[9]);
L_1774a00:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be908u);
    if (c->x[8] == 0) { goto L_1774a6c; }
    if (c->x[10] == 0) { goto L_1774a44; }
L_1774a10:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1774a6c; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1e13fu);
    if (COND_CC(c)) { goto L_1774a2c; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[24]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[24]);
L_1774a2c:;
    g_addsub_rs(c, 0x1e93fu);
    if (COND_NE(c)) { goto L_1774a6c; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1ed3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1774a10; }
    goto L_1774b88;
L_1774a44:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1774a6c; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1e95fu);
    if (COND_NE(c)) { goto L_1774a6c; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1ed5fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1774a44; }
    goto L_1774b88;
L_1774a6c:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1774a74ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x1000u);
    g_st32_u(c, 0x1a88u);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10a61u);
    g_stp64_d(c, 0x35379u);
    g_st64_u(c, 0x29fu);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    if (c->x[24] == 0) { goto L_1774aac; }
    fp_fromint_s(c, 2, c->x[24], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_1774b14; }
L_1774aac:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    g_addi64(c, 0x1709u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[24])));
    g_csel(c, 0x20ffe9u);
    g_addsub_is(c, 0x6f1fu);
    c->x[8] = (uint64_t)(ROR64(c->x[24], 63) & 0xfffffffffffffffeull);
    g_csel(c, 0x1a7e9u);
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1774ae4ull; f_1775f64(c);
    g_ld64_u(c, 0x678u);
    g_addi64(c, 0x1708u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[24]);
    if (c->x[9] == 0) { goto L_1774b04; }
    g_addsub_rs(c, 0x1e33fu);
    if (COND_CS(c)) { goto L_1774b0c; }
    g_mov64(c, 0x33au);
    goto L_1774b14;
L_1774b04:;
    c->x[26] = (uint64_t)(c->x[8] & c->x[25]);
    goto L_1774b14;
L_1774b0c:;
    c->x[8] = (uint64_t)(udiv64(c->x[25], c->x[24]));
    c->x[26] = (uint64_t)(c->x[25] - c->x[8] * c->x[24]);
L_1774b14:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be909u);
    if (c->x[9] == 0) { goto L_1774b30; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_1774b7c;
L_1774b30:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e909u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_1774b7c; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x1709u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[24]);
    if (c->x[10] == 0) { goto L_1774b70; }
    g_addsub_rs(c, 0x1e11fu);
    if (COND_CC(c)) { goto L_1774b74; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[24]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[24]);
    goto L_1774b74;
L_1774b70:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_1774b74:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_1774b7c:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_1774b88:;
    g_ld64_r(c, 8, 0x25eafa8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1774b98ull; f_13ceb30(c);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x676u);
    g_ldst_x(c, 0x53811au);
    c->x[9] = (uint64_t)(ROR64(c->x[26], 61) & 0xfffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[26], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[21]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[21]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[24] = (uint64_t)(0ull + c->x[8] * c->x[21]);
    if (c->x[22] == 0) { c->pc = 0x1774c64u; TAIL_CALL(f_17727fc_c4(c)); }
    g_addi64(c, 0x16c9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[22]);
    if (c->x[10] == 0) { goto L_1774bf4; }
    g_addsub_rs(c, 0x1db1fu);
    g_mov64(c, 0x319u);
    if (COND_CC(c)) { goto L_1774bf8; }
    c->x[8] = (uint64_t)(udiv64(c->x[24], c->x[22]));
    c->x[25] = (uint64_t)(c->x[24] - c->x[8] * c->x[22]);
    goto L_1774bf8;
L_1774bf4:;
    c->x[25] = (uint64_t)(c->x[24] & c->x[9]);
L_1774bf8:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be508u);
    if (c->x[8] == 0) { c->pc = 0x1774c64u; TAIL_CALL(f_17727fc_c4(c)); }
    if (c->x[10] == 0) { c->pc = 0x1774c3cu; TAIL_CALL(f_17727fc_c4(c)); }
L_1774c08:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { c->pc = 0x1774c64u; TAIL_CALL(f_17727fc_c4(c)); }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_CC(c)) { goto L_1774c24; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[22]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[22]);
L_1774c24:;
    g_addsub_rs(c, 0x1e53fu);
    if (COND_NE(c)) { c->pc = 0x1774c64u; TAIL_CALL(f_17727fc_c4(c)); }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1e93fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1774c08; }
    c->pc = 0x1774d8cu; TAIL_CALL(f_17727fc_c4(c));
}
static __attribute__((noinline, unused)) void f_17727fc_c4(Cpu *c) {
    if ((uint32_t)c->pc != 0x1774c3cu) { switch ((uint32_t)c->pc) { case 0x1774c64u: goto L_1774c64; case 0x1774d8cu: goto L_1774d8c; default: TAIL_CALL(rt_dispatch(c)); } }
L_1774c3c:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1774c64; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1e55fu);
    if (COND_NE(c)) { goto L_1774c64; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1e95fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1774c3c; }
    goto L_1774d8c;
L_1774c64:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1774c6cull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x1000u);
    g_st32_u(c, 0x1a88u);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10a61u);
    g_stp64_d(c, 0x35358u);
    g_st64_u(c, 0x29fu);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    if (c->x[22] == 0) { goto L_1774ca4; }
    fp_fromint_s(c, 2, c->x[22], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_1774d14; }
L_1774ca4:;
    c->x[8] = (uint64_t)(ROR64(c->x[22], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6edfu);
    if (COND_CC(c)) { goto L_1774cc0; }
    g_addi64(c, 0x16c9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[22])));
    g_csel(c, 0x20ffe9u);
    goto L_1774cc4;
L_1774cc0:;
    c->x[9] = (uint32_t)(0u | 0u);
L_1774cc4:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1774ce4ull; f_1775f64(c);
    g_ld64_u(c, 0x676u);
    g_addi64(c, 0x16c8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[22]);
    if (c->x[9] == 0) { goto L_1774d04; }
    g_addsub_rs(c, 0x1db1fu);
    if (COND_CS(c)) { goto L_1774d0c; }
    g_mov64(c, 0x319u);
    goto L_1774d14;
L_1774d04:;
    c->x[25] = (uint64_t)(c->x[8] & c->x[24]);
    goto L_1774d14;
L_1774d0c:;
    c->x[8] = (uint64_t)(udiv64(c->x[24], c->x[22]));
    c->x[25] = (uint64_t)(c->x[24] - c->x[8] * c->x[22]);
L_1774d14:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be509u);
    if (c->x[9] == 0) { goto L_1774d30; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_1774d7c;
L_1774d30:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e509u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_1774d7c; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16c9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[22]);
    if (c->x[10] == 0) { goto L_1774d70; }
    g_addsub_rs(c, 0x1d91fu);
    if (COND_CC(c)) { goto L_1774d74; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[22]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[22]);
    goto L_1774d74;
L_1774d70:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_1774d74:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_1774d7c:;
    g_ld64_u(c, 0xe68u);
    g_ld64_u(c, 0x676u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_1774d8c:;
    g_ld64_r(c, 8, 0x25ee720u);
    g_ld64_u(c, 0x11au);
    c->x[9] = (uint64_t)(ROR64(c->x[26], 61) & 0xfffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[26], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[21]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[21]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[24] = (uint64_t)(0ull + c->x[8] * c->x[21]);
    if (c->x[22] == 0) { goto L_1774e58; }
    g_addi64(c, 0x16c9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[22]);
    if (c->x[10] == 0) { goto L_1774de8; }
    g_addsub_rs(c, 0x1db1fu);
    g_mov64(c, 0x319u);
    if (COND_CC(c)) { goto L_1774dec; }
    c->x[8] = (uint64_t)(udiv64(c->x[24], c->x[22]));
    c->x[25] = (uint64_t)(c->x[24] - c->x[8] * c->x[22]);
    goto L_1774dec;
L_1774de8:;
    c->x[25] = (uint64_t)(c->x[24] & c->x[9]);
L_1774dec:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be508u);
    if (c->x[8] == 0) { goto L_1774e58; }
    if (c->x[10] == 0) { goto L_1774e30; }
L_1774dfc:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1774e58; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_CC(c)) { goto L_1774e18; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[22]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[22]);
L_1774e18:;
    g_addsub_rs(c, 0x1e53fu);
    if (COND_NE(c)) { goto L_1774e58; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1e93fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1774dfc; }
    goto L_1774f74;
L_1774e30:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1774e58; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1e55fu);
    if (COND_NE(c)) { goto L_1774e58; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1e95fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1774e30; }
    goto L_1774f74;
L_1774e58:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1774e60ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x1000u);
    g_st32_u(c, 0x1a88u);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10a61u);
    g_stp64_d(c, 0x35358u);
    g_st64_u(c, 0x29fu);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    if (c->x[22] == 0) { goto L_1774e98; }
    fp_fromint_s(c, 2, c->x[22], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_1774f00; }
L_1774e98:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    g_addi64(c, 0x16c9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[22])));
    g_csel(c, 0x20ffe9u);
    g_addsub_is(c, 0x6edfu);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 63) & 0xfffffffffffffffeull);
    g_csel(c, 0x1a7e9u);
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x1774ed0ull; f_1775f64(c);
    g_ld64_u(c, 0x676u);
    g_addi64(c, 0x16c8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[22]);
    if (c->x[9] == 0) { goto L_1774ef0; }
    g_addsub_rs(c, 0x1db1fu);
    if (COND_CS(c)) { goto L_1774ef8; }
    g_mov64(c, 0x319u);
    goto L_1774f00;
L_1774ef0:;
    c->x[25] = (uint64_t)(c->x[8] & c->x[24]);
    goto L_1774f00;
L_1774ef8:;
    c->x[8] = (uint64_t)(udiv64(c->x[24], c->x[22]));
    c->x[25] = (uint64_t)(c->x[24] - c->x[8] * c->x[22]);
L_1774f00:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be509u);
    if (c->x[9] == 0) { goto L_1774f1c; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_1774f68;
L_1774f1c:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e509u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_1774f68; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16c9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[22]);
    if (c->x[10] == 0) { goto L_1774f5c; }
    g_addsub_rs(c, 0x1d91fu);
    if (COND_CC(c)) { goto L_1774f60; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[22]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[22]);
    goto L_1774f60;
L_1774f5c:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_1774f60:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_1774f68:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_1774f74:;
    g_ld64_r(c, 8, 0x25ea780u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1774f84ull; f_13ceb30(c);
    g_ld64_u(c, 0x2e8u);
    g_ldst_x(c, 0x538119u);
    c->x[9] = (uint64_t)(ROR64(c->x[25], 61) & 0xfffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[25], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[21]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[21]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[23] = (uint64_t)(0ull + c->x[8] * c->x[21]);
    g_ld64_u(c, 0x676u);
    if (c->x[22] == 0) { goto L_1775050; }
    g_addi64(c, 0x16c9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[22]);
    if (c->x[10] == 0) { goto L_1774fe0; }
    g_addsub_rs(c, 0x1daffu);
    g_mov64(c, 0x2f8u);
    if (COND_CC(c)) { goto L_1774fe4; }
    c->x[8] = (uint64_t)(udiv64(c->x[23], c->x[22]));
    c->x[24] = (uint64_t)(c->x[23] - c->x[8] * c->x[22]);
    goto L_1774fe4;
L_1774fe0:;
    c->x[24] = (uint64_t)(c->x[23] & c->x[9]);
L_1774fe4:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be108u);
    if (c->x[8] == 0) { goto L_1775050; }
    if (c->x[10] == 0) { goto L_1775028; }
L_1774ff4:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1775050; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_CC(c)) { goto L_1775010; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[22]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[22]);
L_1775010:;
    g_addsub_rs(c, 0x1e13fu);
    if (COND_NE(c)) { goto L_1775050; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1e53fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1774ff4; }
    goto L_1775178;
L_1775028:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1775050; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1e15fu);
    if (COND_NE(c)) { goto L_1775050; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1e55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1775028; }
    goto L_1775178;
L_1775050:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1775058ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x1000u);
    g_st32_u(c, 0x1a88u);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10a61u);
    g_stp64_d(c, 0x35337u);
    g_st64_u(c, 0x29fu);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    if (c->x[22] == 0) { goto L_1775090; }
    fp_fromint_s(c, 2, c->x[22], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_1775100; }
L_1775090:;
    c->x[8] = (uint64_t)(ROR64(c->x[22], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6edfu);
    if (COND_CC(c)) { goto L_17750ac; }
    g_addi64(c, 0x16c9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[22])));
    g_csel(c, 0x20ffe9u);
    goto L_17750b0;
L_17750ac:;
    c->x[9] = (uint32_t)(0u | 0u);
L_17750b0:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x17750d0ull; f_1775f64(c);
    g_ld64_u(c, 0x676u);
    g_addi64(c, 0x16c8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[22]);
    if (c->x[9] == 0) { goto L_17750f0; }
    g_addsub_rs(c, 0x1daffu);
    if (COND_CS(c)) { goto L_17750f8; }
    g_mov64(c, 0x2f8u);
    goto L_1775100;
L_17750f0:;
    c->x[24] = (uint64_t)(c->x[8] & c->x[23]);
    goto L_1775100;
L_17750f8:;
    c->x[8] = (uint64_t)(udiv64(c->x[23], c->x[22]));
    c->x[24] = (uint64_t)(c->x[23] - c->x[8] * c->x[22]);
L_1775100:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be109u);
    if (c->x[9] == 0) { goto L_177511c; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_1775168;
L_177511c:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e109u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_1775168; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16c9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[22]);
    if (c->x[10] == 0) { goto L_177515c; }
    g_addsub_rs(c, 0x1d91fu);
    if (COND_CC(c)) { goto L_1775160; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[22]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[22]);
    goto L_1775160;
L_177515c:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_1775160:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_1775168:;
    g_ld64_u(c, 0xe68u);
    g_ld64_u(c, 0x676u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_1775178:;
    g_ld64_r(c, 8, 0x25ee6e0u);
    g_ld64_u(c, 0x119u);
    c->x[9] = (uint64_t)(ROR64(c->x[25], 61) & 0xfffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[25], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[21]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[21]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[23] = (uint64_t)(0ull + c->x[8] * c->x[21]);
    if (c->x[22] == 0) { goto L_1775244; }
    g_addi64(c, 0x16c9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[22]);
    if (c->x[10] == 0) { goto L_17751d4; }
    g_addsub_rs(c, 0x1daffu);
    g_mov64(c, 0x2f8u);
    if (COND_CC(c)) { goto L_17751d8; }
    c->x[8] = (uint64_t)(udiv64(c->x[23], c->x[22]));
    c->x[24] = (uint64_t)(c->x[23] - c->x[8] * c->x[22]);
    goto L_17751d8;
L_17751d4:;
    c->x[24] = (uint64_t)(c->x[23] & c->x[9]);
L_17751d8:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be108u);
    if (c->x[8] == 0) { goto L_1775244; }
    if (c->x[10] == 0) { goto L_177521c; }
L_17751e8:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1775244; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_CC(c)) { goto L_1775204; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[22]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[22]);
L_1775204:;
    g_addsub_rs(c, 0x1e13fu);
    if (COND_NE(c)) { goto L_1775244; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1e53fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_17751e8; }
    goto L_177536c;
L_177521c:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1775244; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1e15fu);
    if (COND_NE(c)) { goto L_1775244; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1e55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_177521c; }
    goto L_177536c;
L_1775244:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x177524cull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x10000u);
    g_st32_u(c, 0x1a88u);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10a61u);
    g_stp64_d(c, 0x35337u);
    g_st64_u(c, 0x29fu);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    if (c->x[22] == 0) { goto L_1775284; }
    fp_fromint_s(c, 2, c->x[22], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_17752f4; }
L_1775284:;
    c->x[8] = (uint64_t)(ROR64(c->x[22], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6edfu);
    if (COND_CC(c)) { goto L_17752a0; }
    g_addi64(c, 0x16c9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[22])));
    g_csel(c, 0x20ffe9u);
    goto L_17752a4;
L_17752a0:;
    c->x[9] = (uint32_t)(0u | 0u);
L_17752a4:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x17752c4ull; f_1775f64(c);
    g_ld64_u(c, 0x676u);
    g_addi64(c, 0x16c8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[22]);
    if (c->x[9] == 0) { goto L_17752e4; }
    g_addsub_rs(c, 0x1daffu);
    if (COND_CS(c)) { goto L_17752ec; }
    g_mov64(c, 0x2f8u);
    goto L_17752f4;
L_17752e4:;
    c->x[24] = (uint64_t)(c->x[8] & c->x[23]);
    goto L_17752f4;
L_17752ec:;
    c->x[8] = (uint64_t)(udiv64(c->x[23], c->x[22]));
    c->x[24] = (uint64_t)(c->x[23] - c->x[8] * c->x[22]);
L_17752f4:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be109u);
    if (c->x[9] == 0) { goto L_1775310; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_177535c;
L_1775310:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e109u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_177535c; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16c9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[22]);
    if (c->x[10] == 0) { goto L_1775350; }
    g_addsub_rs(c, 0x1d91fu);
    if (COND_CC(c)) { goto L_1775354; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[22]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[22]);
    goto L_1775354;
L_1775350:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_1775354:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_177535c:;
    g_ld64_u(c, 0xe68u);
    g_ld64_u(c, 0x676u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_177536c:;
    g_ld64_r(c, 8, 0x25ee6f0u);
    g_ld64_u(c, 0x119u);
    c->x[9] = (uint64_t)(ROR64(c->x[25], 61) & 0xfffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[25], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[21]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[21]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[23] = (uint64_t)(0ull + c->x[8] * c->x[21]);
    if (c->x[22] == 0) { goto L_1775438; }
    g_addi64(c, 0x16c9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[22]);
    if (c->x[10] == 0) { goto L_17753c8; }
    g_addsub_rs(c, 0x1daffu);
    g_mov64(c, 0x2f8u);
    if (COND_CC(c)) { goto L_17753cc; }
    c->x[8] = (uint64_t)(udiv64(c->x[23], c->x[22]));
    c->x[24] = (uint64_t)(c->x[23] - c->x[8] * c->x[22]);
    goto L_17753cc;
L_17753c8:;
    c->x[24] = (uint64_t)(c->x[23] & c->x[9]);
L_17753cc:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be108u);
    if (c->x[8] == 0) { goto L_1775438; }
    if (c->x[10] == 0) { goto L_1775410; }
L_17753dc:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1775438; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_CC(c)) { goto L_17753f8; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[22]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[22]);
L_17753f8:;
    g_addsub_rs(c, 0x1e13fu);
    if (COND_NE(c)) { goto L_1775438; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1e53fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_17753dc; }
    c->pc = 0x1775560u; TAIL_CALL(f_17727fc_c5(c));
L_1775410:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1775438; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1e15fu);
    if (COND_NE(c)) { goto L_1775438; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1e55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1775410; }
    c->pc = 0x1775560u; TAIL_CALL(f_17727fc_c5(c));
L_1775438:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1775440ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x10000u);
    g_st32_u(c, 0x1a88u);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10a61u);
    g_stp64_d(c, 0x35337u);
    g_st64_u(c, 0x29fu);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    if (c->x[22] == 0) { goto L_1775478; }
    fp_fromint_s(c, 2, c->x[22], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_17754e8; }
L_1775478:;
    c->x[8] = (uint64_t)(ROR64(c->x[22], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6edfu);
    if (COND_CC(c)) { goto L_1775494; }
    g_addi64(c, 0x16c9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[22])));
    g_csel(c, 0x20ffe9u);
    goto L_1775498;
L_1775494:;
    c->x[9] = (uint32_t)(0u | 0u);
L_1775498:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x17754b8ull; f_1775f64(c);
    g_ld64_u(c, 0x676u);
    g_addi64(c, 0x16c8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[22]);
    if (c->x[9] == 0) { goto L_17754d8; }
    g_addsub_rs(c, 0x1daffu);
    if (COND_CS(c)) { goto L_17754e0; }
    g_mov64(c, 0x2f8u);
    goto L_17754e8;
L_17754d8:;
    c->x[24] = (uint64_t)(c->x[8] & c->x[23]);
    goto L_17754e8;
L_17754e0:;
    c->x[8] = (uint64_t)(udiv64(c->x[23], c->x[22]));
    c->x[24] = (uint64_t)(c->x[23] - c->x[8] * c->x[22]);
L_17754e8:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be109u);
    if (c->x[9] == 0) { goto L_1775504; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    c->pc = 0x1775550u; TAIL_CALL(f_17727fc_c5(c));
L_1775504:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e109u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { c->pc = 0x1775550u; TAIL_CALL(f_17727fc_c5(c)); }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16c9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[22]);
    if (c->x[10] == 0) { c->pc = 0x1775544u; TAIL_CALL(f_17727fc_c5(c)); }
    g_addsub_rs(c, 0x1d91fu);
    if (COND_CC(c)) { c->pc = 0x1775548u; TAIL_CALL(f_17727fc_c5(c)); }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[22]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[22]);
    c->pc = 0x1775548u; TAIL_CALL(f_17727fc_c5(c));
}
static __attribute__((noinline, unused)) void f_17727fc_c5(Cpu *c) {
    if ((uint32_t)c->pc != 0x1775544u) { switch ((uint32_t)c->pc) { case 0x1775548u: goto L_1775548; case 0x1775550u: goto L_1775550; case 0x1775560u: goto L_1775560; default: TAIL_CALL(rt_dispatch(c)); } }
L_1775544:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_1775548:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_1775550:;
    g_ld64_u(c, 0xe68u);
    g_ld64_u(c, 0x676u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_1775560:;
    g_ld64_r(c, 8, 0x25ee700u);
    g_ld64_u(c, 0x119u);
    c->x[9] = (uint64_t)(ROR64(c->x[25], 61) & 0xfffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[25], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[21]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[21]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[23] = (uint64_t)(0ull + c->x[8] * c->x[21]);
    if (c->x[22] == 0) { goto L_177562c; }
    g_addi64(c, 0x16c9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[22]);
    if (c->x[10] == 0) { goto L_17755bc; }
    g_addsub_rs(c, 0x1daffu);
    g_mov64(c, 0x2f8u);
    if (COND_CC(c)) { goto L_17755c0; }
    c->x[8] = (uint64_t)(udiv64(c->x[23], c->x[22]));
    c->x[24] = (uint64_t)(c->x[23] - c->x[8] * c->x[22]);
    goto L_17755c0;
L_17755bc:;
    c->x[24] = (uint64_t)(c->x[23] & c->x[9]);
L_17755c0:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be108u);
    if (c->x[8] == 0) { goto L_177562c; }
    if (c->x[10] == 0) { goto L_1775604; }
L_17755d0:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_177562c; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_CC(c)) { goto L_17755ec; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[22]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[22]);
L_17755ec:;
    g_addsub_rs(c, 0x1e13fu);
    if (COND_NE(c)) { goto L_177562c; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1e53fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_17755d0; }
    goto L_1775754;
L_1775604:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_177562c; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1e15fu);
    if (COND_NE(c)) { goto L_177562c; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1e55fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_1775604; }
    goto L_1775754;
L_177562c:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1775634ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x10000u);
    g_st32_u(c, 0x1a88u);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10a61u);
    g_stp64_d(c, 0x35337u);
    g_st64_u(c, 0x29fu);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    if (c->x[22] == 0) { goto L_177566c; }
    fp_fromint_s(c, 2, c->x[22], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_17756dc; }
L_177566c:;
    c->x[8] = (uint64_t)(ROR64(c->x[22], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6edfu);
    if (COND_CC(c)) { goto L_1775688; }
    g_addi64(c, 0x16c9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[22])));
    g_csel(c, 0x20ffe9u);
    goto L_177568c;
L_1775688:;
    c->x[9] = (uint32_t)(0u | 0u);
L_177568c:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x17756acull; f_1775f64(c);
    g_ld64_u(c, 0x676u);
    g_addi64(c, 0x16c8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[22]);
    if (c->x[9] == 0) { goto L_17756cc; }
    g_addsub_rs(c, 0x1daffu);
    if (COND_CS(c)) { goto L_17756d4; }
    g_mov64(c, 0x2f8u);
    goto L_17756dc;
L_17756cc:;
    c->x[24] = (uint64_t)(c->x[8] & c->x[23]);
    goto L_17756dc;
L_17756d4:;
    c->x[8] = (uint64_t)(udiv64(c->x[23], c->x[22]));
    c->x[24] = (uint64_t)(c->x[23] - c->x[8] * c->x[22]);
L_17756dc:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5be109u);
    if (c->x[9] == 0) { goto L_17756f8; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_1775744;
L_17756f8:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59e109u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_1775744; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16c9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[22]);
    if (c->x[10] == 0) { goto L_1775738; }
    g_addsub_rs(c, 0x1d91fu);
    if (COND_CC(c)) { goto L_177573c; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[22]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[22]);
    goto L_177573c;
L_1775738:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_177573c:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_1775744:;
    g_ld64_u(c, 0xe68u);
    g_ld64_u(c, 0x676u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_1775754:;
    g_ld64_r(c, 8, 0x25ee708u);
    g_ld64_u(c, 0x118u);
    c->x[9] = (uint64_t)(ROR64(c->x[24], 61) & 0xfffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[24], 32) & 0xffffffffull);
    g_addi64(c, 0x8129u);
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[9] = (uint64_t)(0ull + c->x[9] * c->x[21]);
    c->x[8] = (uint64_t)(c->x[9] ^ c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[9] >> 47));
    c->x[8] = (uint64_t)(0ull + c->x[8] * c->x[21]);
    c->x[8] = (uint64_t)(c->x[8] ^ (c->x[8] >> 47));
    c->x[21] = (uint64_t)(0ull + c->x[8] * c->x[21]);
    if (c->x[22] == 0) { goto L_1775820; }
    g_addi64(c, 0x16c9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[22]);
    if (c->x[10] == 0) { goto L_17757b0; }
    g_addsub_rs(c, 0x1dabfu);
    g_mov64(c, 0x2b7u);
    if (COND_CC(c)) { goto L_17757b4; }
    c->x[8] = (uint64_t)(udiv64(c->x[21], c->x[22]));
    c->x[23] = (uint64_t)(c->x[21] - c->x[8] * c->x[22]);
    goto L_17757b4;
L_17757b0:;
    c->x[23] = (uint64_t)(c->x[21] & c->x[9]);
L_17757b4:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5bdd08u);
    if (c->x[8] == 0) { goto L_1775820; }
    if (c->x[10] == 0) { goto L_17757f8; }
L_17757c4:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1775820; }
    g_ld64_u(c, 0x509u);
    g_addsub_rs(c, 0x1d93fu);
    if (COND_CC(c)) { goto L_17757e0; }
    c->x[10] = (uint64_t)(udiv64(c->x[9], c->x[22]));
    c->x[9] = (uint64_t)(c->x[9] - c->x[10] * c->x[22]);
L_17757e0:;
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_NE(c)) { goto L_1775820; }
    g_ld64_u(c, 0x909u);
    g_addsub_rs(c, 0x1e13fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_17757c4; }
    goto L_1775944;
L_17757f8:;
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { goto L_1775820; }
    g_ld64_u(c, 0x50au);
    c->x[10] = (uint64_t)(c->x[10] & c->x[9]);
    g_addsub_rs(c, 0x1dd5fu);
    if (COND_NE(c)) { goto L_1775820; }
    g_ld64_u(c, 0x90au);
    g_addsub_rs(c, 0x1e15fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_17757f8; }
    goto L_1775944;
L_1775820:;
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x1775828ull; f_19935a8(c);
    g_mov64(c, 0x14u);
    c->x[8] = (uint32_t)(0u | 0x10000u);
    g_st32_u(c, 0x1a88u);
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    v_ld_u(c, 0x10a61u);
    g_stp64_d(c, 0x35315u);
    g_st64_u(c, 0x29fu);
    fp_fromint_s(c, 0, c->x[8], 64, 1, 0);
    if (c->x[22] == 0) { goto L_1775860; }
    fp_fromint_s(c, 2, c->x[22], 64, 1, 0);
    fp_op_p(c, 0x442u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x40u);
    if (COND_LE(c)) { goto L_17758d0; }
L_1775860:;
    c->x[8] = (uint64_t)(ROR64(c->x[22], 63) & 0xfffffffffffffffeull);
    g_addsub_is(c, 0x6edfu);
    if (COND_CC(c)) { goto L_177587c; }
    g_addi64(c, 0x16c9u);
    (void)(logic64(c, (uint64_t)(c->x[9] & c->x[22])));
    g_csel(c, 0x20ffe9u);
    goto L_1775880;
L_177587c:;
    c->x[9] = (uint32_t)(0u | 0u);
L_1775880:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[9] | c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] ^ 0x1ull);
    c->x[9] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x9a121u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x17758a0ull; f_1775f64(c);
    g_ld64_u(c, 0x676u);
    g_addi64(c, 0x16c8u);
    c->x[9] = (uint64_t)(c->x[8] & c->x[22]);
    if (c->x[9] == 0) { goto L_17758c0; }
    g_addsub_rs(c, 0x1dabfu);
    if (COND_CS(c)) { goto L_17758c8; }
    g_mov64(c, 0x2b7u);
    goto L_17758d0;
L_17758c0:;
    c->x[23] = (uint64_t)(c->x[8] & c->x[21]);
    goto L_17758d0;
L_17758c8:;
    c->x[8] = (uint64_t)(udiv64(c->x[21], c->x[22]));
    c->x[23] = (uint64_t)(c->x[21] - c->x[8] * c->x[22]);
L_17758d0:;
    g_ld64_u(c, 0x268u);
    g_ldst_x(c, 0x5bdd09u);
    if (c->x[9] == 0) { goto L_17758ec; }
    g_ld64_u(c, 0x128u);
    g_st64_u(c, 0x288u);
    g_st64_u(c, 0x134u);
    goto L_1775938;
L_17758ec:;
    g_mov64(c, 0x269u);
    g_ldst_s(c, 0x10dd2au);
    g_st64_u(c, 0x28au);
    g_st64_u(c, 0x134u);
    g_ldst_x(c, 0x59dd09u);
    g_ld64_u(c, 0x288u);
    if (c->x[8] == 0) { goto L_1775938; }
    g_ld64_u(c, 0x508u);
    g_addi64(c, 0x16c9u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[22]);
    if (c->x[10] == 0) { goto L_177592c; }
    g_addsub_rs(c, 0x1d91fu);
    if (COND_CC(c)) { goto L_1775930; }
    c->x[9] = (uint64_t)(udiv64(c->x[8], c->x[22]));
    c->x[8] = (uint64_t)(c->x[8] - c->x[9] * c->x[22]);
    goto L_1775930;
L_177592c:;
    c->x[8] = (uint64_t)(c->x[8] & c->x[9]);
L_1775930:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x59a134u);
L_1775938:;
    g_ld64_u(c, 0xe68u);
    g_addi64(c, 0x1108u);
    g_st64_u(c, 0xe68u);
L_1775944:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    return;
}
void f_17727fc(Cpu *c) {
    FN_ENTER(0x17727fcull);
    TAIL_CALL(f_17727fc_c0(c));
}
