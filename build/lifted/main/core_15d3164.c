// [chunk] core_15d3164.c (core): guest 0x15d3164..0x15d3164, 1 functions, was main_075.c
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
void f_10b6cc8(Cpu *c);
void f_111e194(Cpu *c);
void f_111e1ac(Cpu *c);
void f_11602f0(Cpu *c);
void f_120a304(Cpu *c);
void f_13cedc4(Cpu *c);
void f_15c5954(Cpu *c);
void f_15cbab8(Cpu *c);
void f_15cbb08(Cpu *c);
void f_15cc698(Cpu *c);
void f_15e2324(Cpu *c);
void f_15e2984(Cpu *c);
void f_1723140(Cpu *c);
void f_19935a8(Cpu *c);
static __attribute__((noinline, unused)) void f_15d3164_c0(Cpu *c);
static __attribute__((noinline, unused)) void f_15d3164_c1(Cpu *c);
static __attribute__((noinline, unused)) void f_15d3164_c2(Cpu *c);
static __attribute__((noinline, unused)) void f_15d3164_c3(Cpu *c);
static __attribute__((noinline, unused)) void f_15d3164_c4(Cpu *c);
static __attribute__((noinline, unused)) void f_15d3164_c5(Cpu *c);
static __attribute__((noinline, unused)) void f_15d3164_c6(Cpu *c);
static __attribute__((noinline, unused)) void f_15d3164_c7(Cpu *c);
static __attribute__((noinline, unused)) void f_15d3164_c8(Cpu *c);
static __attribute__((noinline, unused)) void f_15d3164_c9(Cpu *c);
static __attribute__((noinline, unused)) void f_15d3164_c10(Cpu *c);
static __attribute__((noinline, unused)) void f_15d3164_c11(Cpu *c);
static __attribute__((noinline, unused)) void f_15d3164_c12(Cpu *c);
static __attribute__((noinline, unused)) void f_15d3164_c13(Cpu *c);
static __attribute__((noinline, unused)) void f_15d3164_c14(Cpu *c);
static __attribute__((noinline, unused)) void f_15d3164_c15(Cpu *c);
static __attribute__((noinline, unused)) void f_15d3164_c16(Cpu *c);
static __attribute__((noinline, unused)) void f_15d3164_c0(Cpu *c) {
L_15d3164:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_addi64(c, 0x7207ffu);
    g_ld64_r(c, 27, 0x25f83f0u);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x16d09u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d31d0; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d31a4:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x5695fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d31a4; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d31d0; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d31ccull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d322c; }
L_15d31d0:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x15d31d8ull; f_19935a8(c);
    c->x[3] = (uint32_t)(0xa3530000u);
    c->x[1] = (uint32_t)(0x2bu);
    c->x[4] = (uint32_t)(0u | 0x1u);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0xe300u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d31f8ull; f_15e2984(c);
    g_st64_u(c, 0x24bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d3220; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d322c;
L_15d3220:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x4903e1u);
    c->x[30] = 0x15d322cull; f_15e2324(c);
L_15d322c:;
    g_ldp64_d(c, 0x16d09u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d326c; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d3240:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x5895fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d3240; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d326c; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d3268ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d32c8; }
L_15d326c:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x15d3274ull; f_19935a8(c);
    c->x[3] = (uint32_t)(0x71380000u);
    c->x[1] = (uint32_t)(0x2cu);
    c->x[4] = (uint32_t)(0u | 0x3u);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0xc68bu);
    c->x[5] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d3294ull; f_15e2984(c);
    g_st64_u(c, 0x24bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d32bc; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d32c8;
L_15d32bc:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x4903e1u);
    c->x[30] = 0x15d32c8ull; f_15e2324(c);
L_15d32c8:;
    g_ldp64_d(c, 0x16d09u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d3308; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d32dc:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x5a95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d32dc; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d3308; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d3304ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d3364; }
L_15d3308:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x15d3310ull; f_19935a8(c);
    c->x[3] = (uint32_t)(0xb4980000u);
    c->x[1] = (uint32_t)(0x2du);
    c->x[4] = (uint32_t)(0u | 0x8u);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0x59e1u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d3330ull; f_15e2984(c);
    g_st64_u(c, 0x24bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d3358; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d3364;
L_15d3358:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x4903e1u);
    c->x[30] = 0x15d3364ull; f_15e2324(c);
L_15d3364:;
    g_ld64_r(c, 8, 0x25eac78u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d3374ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_ldst_s(c, 0x1a00fa0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d33b8; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d338c:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x6e95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d338c; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d33b8; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d33b4ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d3420; }
L_15d33b8:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d33c0ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x37u);
    g_addi64(c, 0x607a3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d33ecull; f_15cc698(c);
    g_st64_u(c, 0x24bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d3414; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d3420;
L_15d3414:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x4903e1u);
    c->x[30] = 0x15d3420ull; f_15e2324(c);
L_15d3420:;
    g_ld64_r(c, 8, 0x25ead60u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d3430ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_ldst_s(c, 0x1980fa0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d3474; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d3448:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x7095fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d3448; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d3474; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d3470ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d34dc; }
L_15d3474:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d347cull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0u | 0x38u);
    g_addi64(c, 0x687a3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d34a8ull; f_15cc698(c);
    g_st64_u(c, 0x24bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d34d0; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d34dc;
L_15d34d0:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x4903e1u);
    c->x[30] = 0x15d34dcull; f_15e2324(c);
L_15d34dc:;
    g_ld64_r(c, 8, 0x25ea7a8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d34ecull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_ldst_s(c, 0x1900fa0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d3530; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d3504:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x7295fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d3504; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d3530; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d352cull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d3598; }
L_15d3530:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d3538ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x39u);
    g_addi64(c, 0x707a3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d3564ull; f_15cc698(c);
    g_st64_u(c, 0x24bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d358c; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d3598;
L_15d358c:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x4903e1u);
    c->x[30] = 0x15d3598ull; f_15e2324(c);
L_15d3598:;
    g_ld64_r(c, 8, 0x25ea220u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d35a8ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_ldst_s(c, 0x1880fa0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d35ec; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d35c0:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x7495fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d35c0; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d35ec; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d35e8ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d3654; }
L_15d35ec:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d35f4ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x3au);
    g_addi64(c, 0x787a3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d3620ull; f_15cc698(c);
    g_st64_u(c, 0x24bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d3648; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d3654;
L_15d3648:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x4903e1u);
    c->x[30] = 0x15d3654ull; f_15e2324(c);
L_15d3654:;
    g_ld64_r(c, 8, 0x25ead68u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d3664ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_ldst_s(c, 0x1800fa0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d36a8; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d367c:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x7695fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d367c; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d36a8; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d36a4ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d3710; }
L_15d36a8:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d36b0ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x3bu);
    g_addi64(c, 0x807a3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d36dcull; f_15cc698(c);
    g_st64_u(c, 0x24bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d3704; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d3710;
L_15d3704:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x4903e1u);
    c->x[30] = 0x15d3710ull; f_15e2324(c);
L_15d3710:;
    g_ld64_r(c, 8, 0x25ead78u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d3720ull; f_13cedc4(c);
    g_ldst_s(c, 0x1700fa0u);
    g_ld64_r(c, 8, 0x25ead70u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d3734ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_ldst_s(c, 0x1780fa0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d3778; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d374c:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x7895fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d374c; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d3778; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d3774ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d37e0; }
L_15d3778:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d3780ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0u | 0x3cu);
    g_addi64(c, 0x907a3u);
    c->x[4] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d37acull; f_15cc698(c);
    g_st64_u(c, 0x24bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d37d4; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d37e0;
L_15d37d4:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x4903e1u);
    c->x[30] = 0x15d37e0ull; f_15e2324(c);
L_15d37e0:;
    g_ld64_r(c, 8, 0x25ead88u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d37f0ull; f_13cedc4(c);
    g_ldst_s(c, 0x1600fa0u);
    g_ld64_r(c, 8, 0x25ead80u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d3804ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_ldst_s(c, 0x1680fa0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d3848; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d381c:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x7a95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d381c; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d3848; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d3844ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d38b0; }
L_15d3848:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d3850ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x3du);
    g_addi64(c, 0xa07a3u);
    c->x[4] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d387cull; f_15cc698(c);
    g_st64_u(c, 0x24bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d38a4; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d38b0;
L_15d38a4:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x4903e1u);
    c->x[30] = 0x15d38b0ull; f_15e2324(c);
L_15d38b0:;
    g_ld64_r(c, 8, 0x25eb350u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d38c0ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_ldst_s(c, 0x1580fa0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d3904; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d38d8:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x7c95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d38d8; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d3904; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d3900ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d396c; }
L_15d3904:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d390cull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0u | 0x3eu);
    g_addi64(c, 0xa87a3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d3938ull; f_15cc698(c);
    g_st64_u(c, 0x24bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d3960; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d396c;
L_15d3960:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x4903e1u);
    c->x[30] = 0x15d396cull; f_15e2324(c);
L_15d396c:;
    g_ld64_r(c, 8, 0x25ead90u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d397cull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_ldst_s(c, 0x1500fa0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d39c0; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d3994:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x7e95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d3994; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d39c0; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d39bcull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d3a28; }
L_15d39c0:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d39c8ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0u | 0x3fu);
    g_addi64(c, 0xb07a3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d39f4ull; f_15cc698(c);
    g_st64_u(c, 0x24bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d3a1c; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d3a28;
L_15d3a1c:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x4903e1u);
    c->x[30] = 0x15d3a28ull; f_15e2324(c);
L_15d3a28:;
    g_ld64_r(c, 8, 0x25ead98u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d3a38ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_ldst_s(c, 0x1480fa0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d3a7c; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d3a50:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x8095fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d3a50; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d3a7c; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d3a78ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { c->pc = 0x15d3ae4u; TAIL_CALL(f_15d3164_c1(c)); }
L_15d3a7c:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d3a84ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0u | 0x40u);
    g_addi64(c, 0xb87a3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d3ab0ull; f_15cc698(c);
    g_st64_u(c, 0x24bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { c->pc = 0x15d3ad8u; TAIL_CALL(f_15d3164_c1(c)); }
    c->pc = 0x15d3ac4u; TAIL_CALL(f_15d3164_c1(c));
}
static __attribute__((noinline, unused)) void f_15d3164_c1(Cpu *c) {
    if ((uint32_t)c->pc != 0x15d3ac4u) { switch ((uint32_t)c->pc) { case 0x15d3ad8u: goto L_15d3ad8; case 0x15d3ae4u: goto L_15d3ae4; default: TAIL_CALL(rt_dispatch(c)); } }
L_15d3ac4:;
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d3ae4;
L_15d3ad8:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x4903e1u);
    c->x[30] = 0x15d3ae4ull; f_15e2324(c);
L_15d3ae4:;
    g_ld64_r(c, 8, 0x25eada0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d3af4ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_ldst_s(c, 0x1400fa0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d3b38; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d3b0c:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x8295fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d3b0c; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d3b38; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d3b34ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d3ba0; }
L_15d3b38:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d3b40ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x41u);
    g_addi64(c, 0xc07a3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d3b6cull; f_15cc698(c);
    g_st64_u(c, 0x24bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d3b94; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d3ba0;
L_15d3b94:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x4903e1u);
    c->x[30] = 0x15d3ba0ull; f_15e2324(c);
L_15d3ba0:;
    g_ld64_r(c, 8, 0x25eada8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d3bb0ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_ldst_s(c, 0x1380fa0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d3bf4; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d3bc8:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x8495fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d3bc8; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d3bf4; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d3bf0ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d3c5c; }
L_15d3bf4:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d3bfcull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x42u);
    g_addi64(c, 0xc87a3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d3c28ull; f_15cc698(c);
    g_st64_u(c, 0x24bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d3c50; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d3c5c;
L_15d3c50:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x4903e1u);
    c->x[30] = 0x15d3c5cull; f_15e2324(c);
L_15d3c5c:;
    g_ld64_r(c, 8, 0x25eadb0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d3c6cull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_ldst_s(c, 0x1300fa0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d3cb0; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d3c84:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x8695fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d3c84; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d3cb0; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d3cacull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d3d18; }
L_15d3cb0:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d3cb8ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x43u);
    g_addi64(c, 0xd07a3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d3ce4ull; f_15cc698(c);
    g_st64_u(c, 0x24bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d3d0c; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d3d18;
L_15d3d0c:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x4903e1u);
    c->x[30] = 0x15d3d18ull; f_15e2324(c);
L_15d3d18:;
    g_ld64_r(c, 8, 0x25ea210u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d3d28ull; f_13cedc4(c);
    g_ldst_s(c, 0x1200fa0u);
    g_ld64_r(c, 8, 0x25ea218u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d3d3cull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_ldst_s(c, 0x1280fa0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d3d80; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d3d54:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x8895fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d3d54; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d3d80; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d3d7cull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d3de8; }
L_15d3d80:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d3d88ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x44u);
    g_addi64(c, 0xe07a3u);
    c->x[4] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d3db4ull; f_15cc698(c);
    g_st64_u(c, 0x24bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d3ddc; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d3de8;
L_15d3ddc:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x4903e1u);
    c->x[30] = 0x15d3de8ull; f_15e2324(c);
L_15d3de8:;
    g_ld64_r(c, 8, 0x25eab50u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d3df8ull; f_13cedc4(c);
    g_ldst_s(c, 0x1100fa0u);
    g_ld64_r(c, 8, 0x25eadb8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d3e0cull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_ldst_s(c, 0x1180fa0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d3e50; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d3e24:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x8a95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d3e24; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d3e50; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d3e4cull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d3eb8; }
L_15d3e50:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d3e58ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x45u);
    g_addi64(c, 0xf07a3u);
    c->x[4] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d3e84ull; f_15cc698(c);
    g_st64_u(c, 0x24bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d3eac; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d3eb8;
L_15d3eac:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x4903e1u);
    c->x[30] = 0x15d3eb8ull; f_15e2324(c);
L_15d3eb8:;
    g_ld64_r(c, 8, 0x25eadc8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d3ec8ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_ldst_s(c, 0x1080fa0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d3f0c; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d3ee0:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x8c95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d3ee0; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d3f0c; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d3f08ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d3f74; }
L_15d3f0c:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d3f14ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x46u);
    g_addi64(c, 0xf87a3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d3f40ull; f_15cc698(c);
    g_st64_u(c, 0x24bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d3f68; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d3f74;
L_15d3f68:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x4903e1u);
    c->x[30] = 0x15d3f74ull; f_15e2324(c);
L_15d3f74:;
    g_ld64_r(c, 8, 0x25eadd0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d3f84ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_ldst_s(c, 0x1000fa0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d3fc8; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d3f9c:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x8e95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d3f9c; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d3fc8; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d3fc4ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d4030; }
L_15d3fc8:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d3fd0ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x47u);
    g_addi64(c, 0x1007a3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d3ffcull; f_15cc698(c);
    g_st64_u(c, 0x24bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d4024; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d4030;
L_15d4024:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x4903e1u);
    c->x[30] = 0x15d4030ull; f_15e2324(c);
L_15d4030:;
    g_ld64_r(c, 8, 0x25eadd8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d4040ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x337e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d4084; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d4058:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x9095fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d4058; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d4084; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d4080ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d40ec; }
L_15d4084:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d408cull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x48u);
    g_addi64(c, 0x6683e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d40b8ull; f_15cc698(c);
    g_st64_u(c, 0x24bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d40e0; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d40ec;
L_15d40e0:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x4903e1u);
    c->x[30] = 0x15d40ecull; f_15e2324(c);
L_15d40ec:;
    g_ld64_r(c, 8, 0x25eade0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d40fcull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x333e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d4140; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d4114:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x9295fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d4114; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d4140; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d413cull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d41a8; }
L_15d4140:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d4148ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x49u);
    g_addi64(c, 0x6603e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d4174ull; f_15cc698(c);
    g_st64_u(c, 0x24bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d419c; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d41a8;
L_15d419c:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x4903e1u);
    c->x[30] = 0x15d41a8ull; f_15e2324(c);
L_15d41a8:;
    g_ld64_r(c, 8, 0x25eade8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d41b8ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x32fe0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d41fc; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d41d0:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x9495fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d41d0; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d41fc; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d41f8ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d4264; }
L_15d41fc:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d4204ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x4au);
    g_addi64(c, 0x6583e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d4230ull; f_15cc698(c);
    g_st64_u(c, 0x24bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d4258; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d4264;
L_15d4258:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x4903e1u);
    c->x[30] = 0x15d4264ull; f_15e2324(c);
L_15d4264:;
    g_ld64_r(c, 8, 0x25eadf0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d4274ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x32be0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d42b8; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d428c:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x9695fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d428c; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d42b8; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d42b4ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d4320; }
L_15d42b8:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d42c0ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x4bu);
    g_addi64(c, 0x6503e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d42ecull; f_15cc698(c);
    g_st64_u(c, 0x24bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d4314; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d4320;
L_15d4314:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x4903e1u);
    c->x[30] = 0x15d4320ull; f_15e2324(c);
L_15d4320:;
    g_ld64_r(c, 8, 0x25eae00u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d4330ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x327e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d4374; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d4348:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x9895fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d4348; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d4374; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d4370ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { c->pc = 0x15d43dcu; TAIL_CALL(f_15d3164_c2(c)); }
L_15d4374:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d437cull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x4cu);
    g_addi64(c, 0x6483e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d43a8ull; f_15cc698(c);
    g_st64_u(c, 0x24bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { c->pc = 0x15d43d0u; TAIL_CALL(f_15d3164_c2(c)); }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    c->pc = 0x15d43dcu; TAIL_CALL(f_15d3164_c2(c));
}
static __attribute__((noinline, unused)) void f_15d3164_c2(Cpu *c) {
    if ((uint32_t)c->pc != 0x15d43d0u) { switch ((uint32_t)c->pc) { case 0x15d43dcu: goto L_15d43dc; default: TAIL_CALL(rt_dispatch(c)); } }
L_15d43d0:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x4903e1u);
    c->x[30] = 0x15d43dcull; f_15e2324(c);
L_15d43dc:;
    g_ld64_r(c, 8, 0x25eae08u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d43ecull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x323e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d4430; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d4404:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x9a95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d4404; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d4430; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d442cull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d4498; }
L_15d4430:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d4438ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x4du);
    g_addi64(c, 0x6403e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d4464ull; f_15cc698(c);
    g_st64_u(c, 0x24bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d448c; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d4498;
L_15d448c:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x4903e1u);
    c->x[30] = 0x15d4498ull; f_15e2324(c);
L_15d4498:;
    g_ld64_r(c, 8, 0x25eae20u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d44a8ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x31fe0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d44ec; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d44c0:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x9c95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d44c0; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d44ec; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d44e8ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d4554; }
L_15d44ec:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d44f4ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x4eu);
    g_addi64(c, 0x6383e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d4520ull; f_15cc698(c);
    g_st64_u(c, 0x24bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d4548; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d4554;
L_15d4548:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x4903e1u);
    c->x[30] = 0x15d4554ull; f_15e2324(c);
L_15d4554:;
    g_ld64_r(c, 8, 0x25eaab8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d4564ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x31be0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d45a8; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d457c:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x9e95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d457c; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d45a8; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d45a4ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d4610; }
L_15d45a8:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d45b0ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x4fu);
    g_addi64(c, 0x6303e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d45dcull; f_15cc698(c);
    g_st64_u(c, 0x24bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d4604; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d4610;
L_15d4604:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x4903e1u);
    c->x[30] = 0x15d4610ull; f_15e2324(c);
L_15d4610:;
    g_ld64_r(c, 8, 0x25ea978u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d4620ull; f_13cedc4(c);
    g_st64_u(c, 0x313e0u);
    g_ld64_r(c, 8, 0x25eae48u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d4634ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x317e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d4678; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d464c:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0xa095fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d464c; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d4678; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d4674ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d46e0; }
L_15d4678:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d4680ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x50u);
    g_addi64(c, 0x6203e3u);
    c->x[4] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d46acull; f_15cc698(c);
    g_st64_u(c, 0x24bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d46d4; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d46e0;
L_15d46d4:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x4903e1u);
    c->x[30] = 0x15d46e0ull; f_15e2324(c);
L_15d46e0:;
    g_ld64_r(c, 8, 0x25eae58u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d46f0ull; f_13cedc4(c);
    g_st64_u(c, 0x30be0u);
    g_ld64_r(c, 8, 0x25eae50u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d4704ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x30fe0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d4748; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d471c:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0xa295fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d471c; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d4748; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d4744ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d47b0; }
L_15d4748:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d4750ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x51u);
    g_addi64(c, 0x6103e3u);
    c->x[4] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d477cull; f_15cc698(c);
    g_st64_u(c, 0x24bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d47a4; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d47b0;
L_15d47a4:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x4903e1u);
    c->x[30] = 0x15d47b0ull; f_15e2324(c);
L_15d47b0:;
    g_ld64_r(c, 8, 0x25eae60u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d47c0ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x307e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d4804; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d47d8:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0xa495fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d47d8; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d4804; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d4800ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d486c; }
L_15d4804:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d480cull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x52u);
    g_addi64(c, 0x6083e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d4838ull; f_15cc698(c);
    g_st64_u(c, 0x24bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d4860; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d486c;
L_15d4860:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x4903e1u);
    c->x[30] = 0x15d486cull; f_15e2324(c);
L_15d486c:;
    g_ld64_r(c, 8, 0x25eae68u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d487cull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x303e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d48c0; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d4894:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0xa695fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d4894; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d48c0; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d48bcull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d4928; }
L_15d48c0:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d48c8ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x53u);
    g_addi64(c, 0x6003e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d48f4ull; f_15cc698(c);
    g_st64_u(c, 0x24bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d491c; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d4928;
L_15d491c:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x4903e1u);
    c->x[30] = 0x15d4928ull; f_15e2324(c);
L_15d4928:;
    g_ld64_r(c, 8, 0x25eae78u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d4938ull; f_13cedc4(c);
    g_st64_u(c, 0x2efe0u);
    g_ld64_r(c, 8, 0x25eb2d0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d494cull; f_13cedc4(c);
    g_st64_u(c, 0x2f3e0u);
    g_ld64_r(c, 8, 0x25eae70u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d4960ull; f_13cedc4(c);
    g_st64_u(c, 0x2f7e0u);
    g_ld64_r(c, 8, 0x25eb2c8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d4974ull; f_13cedc4(c);
    g_st64_u(c, 0x2fbe0u);
    g_ld64_r(c, 8, 0x25eb310u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d4988ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x2ffe0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d49cc; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d49a0:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0xa895fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d49a0; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d49cc; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d49c8ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d4a34; }
L_15d49cc:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d49d4ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x54u);
    c->x[4] = (uint32_t)(0x5u);
    g_addi64(c, 0x5d83e3u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d4a00ull; f_15cc698(c);
    g_st64_u(c, 0x24bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d4a28; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d4a34;
L_15d4a28:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x4903e1u);
    c->x[30] = 0x15d4a34ull; f_15e2324(c);
L_15d4a34:;
    g_ld64_r(c, 8, 0x25eb128u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d4a44ull; f_13cedc4(c);
    g_st64_u(c, 0x2e7e0u);
    g_ld64_r(c, 8, 0x25eb120u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d4a58ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x2ebe0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d4a9c; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d4a70:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0xa895fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d4a70; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d4a9c; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d4a98ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d4b04; }
L_15d4a9c:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d4aa4ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x54u);
    g_addi64(c, 0x5c83e3u);
    c->x[4] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d4ad0ull; f_15cc698(c);
    g_st64_u(c, 0x24bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d4af8; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d4b04;
L_15d4af8:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x4903e1u);
    c->x[30] = 0x15d4b04ull; f_15e2324(c);
L_15d4b04:;
    g_ld64_r(c, 8, 0x25ea928u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d4b14ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x2e3e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d4b58; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d4b2c:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0xaa95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d4b2c; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d4b58; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d4b54ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d4bc0; }
L_15d4b58:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d4b60ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x55u);
    g_addi64(c, 0x5c03e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d4b8cull; f_15cc698(c);
    g_st64_u(c, 0x24bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d4bb4; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d4bc0;
L_15d4bb4:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x4903e1u);
    c->x[30] = 0x15d4bc0ull; f_15e2324(c);
L_15d4bc0:;
    g_ld64_r(c, 8, 0x25eae80u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d4bd0ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x2dfe0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d4c14; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d4be8:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0xac95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d4be8; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d4c14; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d4c10ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d4c7c; }
L_15d4c14:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d4c1cull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x56u);
    g_addi64(c, 0x5b83e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d4c48ull; f_15cc698(c);
    g_st64_u(c, 0x24bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d4c70; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d4c7c;
L_15d4c70:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x4903e1u);
    c->x[30] = 0x15d4c7cull; f_15e2324(c);
L_15d4c7c:;
    g_ld64_r(c, 8, 0x25ea430u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d4c8cull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x2dbe0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d4cd0; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d4ca4:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0xae95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d4ca4; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d4cd0; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d4cccull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { c->pc = 0x15d4d38u; TAIL_CALL(f_15d3164_c3(c)); }
L_15d4cd0:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d4cd8ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x57u);
    g_addi64(c, 0x5b03e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d4d04ull; f_15cc698(c);
    g_st64_u(c, 0x24bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { c->pc = 0x15d4d2cu; TAIL_CALL(f_15d3164_c3(c)); }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    c->pc = 0x15d4d38u; TAIL_CALL(f_15d3164_c3(c));
}
static __attribute__((noinline, unused)) void f_15d3164_c3(Cpu *c) {
    if ((uint32_t)c->pc != 0x15d4d2cu) { switch ((uint32_t)c->pc) { case 0x15d4d38u: goto L_15d4d38; default: TAIL_CALL(rt_dispatch(c)); } }
L_15d4d2c:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x4903e1u);
    c->x[30] = 0x15d4d38ull; f_15e2324(c);
L_15d4d38:;
    g_ld64_r(c, 8, 0x25eae88u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d4d48ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x2d7e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d4d8c; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d4d60:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0xb095fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d4d60; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d4d8c; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d4d88ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d4df4; }
L_15d4d8c:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d4d94ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x58u);
    g_addi64(c, 0x5a83e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d4dc0ull; f_15cc698(c);
    g_st64_u(c, 0x24bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d4de8; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d4df4;
L_15d4de8:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x4903e1u);
    c->x[30] = 0x15d4df4ull; f_15e2324(c);
L_15d4df4:;
    g_ld64_r(c, 8, 0x25eae90u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d4e04ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x2d3e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d4e48; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d4e1c:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0xb295fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d4e1c; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d4e48; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d4e44ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d4eb0; }
L_15d4e48:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d4e50ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x59u);
    g_addi64(c, 0x5a03e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d4e7cull; f_15cc698(c);
    g_st64_u(c, 0x24bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d4ea4; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d4eb0;
L_15d4ea4:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x4903e1u);
    c->x[30] = 0x15d4eb0ull; f_15e2324(c);
L_15d4eb0:;
    g_ld64_r(c, 8, 0x25eae98u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d4ec0ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x2cfe0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d4f04; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d4ed8:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0xb495fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d4ed8; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d4f04; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d4f00ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d4f6c; }
L_15d4f04:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d4f0cull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x5au);
    g_addi64(c, 0x5983e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d4f38ull; f_15cc698(c);
    g_st64_u(c, 0x24bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d4f60; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d4f6c;
L_15d4f60:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x4903e1u);
    c->x[30] = 0x15d4f6cull; f_15e2324(c);
L_15d4f6c:;
    g_ld64_r(c, 8, 0x25eaea8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d4f7cull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x2cbe0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d4fc0; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d4f94:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0xb695fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d4f94; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d4fc0; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d4fbcull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d5028; }
L_15d4fc0:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d4fc8ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x5bu);
    g_addi64(c, 0x5903e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d4ff4ull; f_15cc698(c);
    g_st64_u(c, 0x24bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d501c; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d5028;
L_15d501c:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x4903e1u);
    c->x[30] = 0x15d5028ull; f_15e2324(c);
L_15d5028:;
    g_ld64_r(c, 8, 0x25eaeb8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d5038ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x2c7e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d507c; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d5050:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0xb895fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d5050; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d507c; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d5078ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d50e4; }
L_15d507c:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d5084ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x5cu);
    g_addi64(c, 0x5883e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d50b0ull; f_15cc698(c);
    g_st64_u(c, 0x24bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d50d8; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d50e4;
L_15d50d8:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x4903e1u);
    c->x[30] = 0x15d50e4ull; f_15e2324(c);
L_15d50e4:;
    g_ld64_r(c, 8, 0x25eaec0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d50f4ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x2c3e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d5138; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d510c:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0xba95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d510c; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d5138; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d5134ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d51b8; }
L_15d5138:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d5140ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eb6d8u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d5154ull; f_120a304(c);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[8] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x5du);
    g_addi64(c, 0x5803e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x23ffu);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x262u);
    g_st32_u(c, 0x3e8u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[30] = 0x15d5184ull; f_15cc698(c);
    g_st64_u(c, 0x24bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d51ac; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d51b8;
L_15d51ac:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x4903e1u);
    c->x[30] = 0x15d51b8ull; f_15e2324(c);
L_15d51b8:;
    g_ld64_r(c, 8, 0x25eaec8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d51c8ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x2bfe0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d520c; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d51e0:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0xbc95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d51e0; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d520c; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d5208ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d5274; }
L_15d520c:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d5214ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x5eu);
    g_addi64(c, 0x5783e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d5240ull; f_15cc698(c);
    g_st64_u(c, 0x24bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d5268; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d5274;
L_15d5268:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x4903e1u);
    c->x[30] = 0x15d5274ull; f_15e2324(c);
L_15d5274:;
    g_ld64_r(c, 8, 0x25eaed0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d5284ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x2bbe0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d52c8; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d529c:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0xbe95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d529c; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d52c8; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d52c4ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d5330; }
L_15d52c8:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d52d0ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x5fu);
    g_addi64(c, 0x5703e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d52fcull; f_15cc698(c);
    g_st64_u(c, 0x24bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d5324; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d5330;
L_15d5324:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x4903e1u);
    c->x[30] = 0x15d5330ull; f_15e2324(c);
L_15d5330:;
    g_ld64_r(c, 8, 0x25ea270u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d5340ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x2b7e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d5384; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d5358:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0xc095fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d5358; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d5384; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d5380ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d53ec; }
L_15d5384:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d538cull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0u | 0x60u);
    g_addi64(c, 0x5683e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d53b8ull; f_15cc698(c);
    g_st64_u(c, 0x24bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d53e0; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d53ec;
L_15d53e0:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x4903e1u);
    c->x[30] = 0x15d53ecull; f_15e2324(c);
L_15d53ec:;
    g_ld64_r(c, 8, 0x25eaed8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d53fcull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x2b3e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d5440; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d5414:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0xc295fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d5414; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d5440; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d543cull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d54ac; }
L_15d5440:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d5448ull; f_19935a8(c);
    c->x[8] = (uint32_t)(0u | 0x7u);
    c->x[1] = (uint32_t)(0x61u);
    c->x[7] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x5603e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x23ffu);
    g_mov64(c, 0x262u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x3e8u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d5478ull; f_15cc698(c);
    g_st64_u(c, 0x24bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d54a0; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d54ac;
L_15d54a0:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x4903e1u);
    c->x[30] = 0x15d54acull; f_15e2324(c);
L_15d54ac:;
    g_ld64_r(c, 8, 0x25eb320u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d54bcull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x2afe0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d5500; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d54d4:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0xc495fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d54d4; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d5500; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d54fcull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d556c; }
L_15d5500:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d5508ull; f_19935a8(c);
    c->x[8] = (uint32_t)(0u | 0x7u);
    c->x[1] = (uint32_t)(0x62u);
    c->x[7] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x5583e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x23ffu);
    g_mov64(c, 0x262u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x3e8u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d5538ull; f_15cc698(c);
    g_st64_u(c, 0x24bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d5560; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d556c;
L_15d5560:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x4903e1u);
    c->x[30] = 0x15d556cull; f_15e2324(c);
L_15d556c:;
    g_ld64_r(c, 8, 0x25eaba0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d557cull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x2abe0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d55c0; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d5594:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0xc695fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d5594; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d55c0; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d55bcull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { c->pc = 0x15d5628u; TAIL_CALL(f_15d3164_c4(c)); }
L_15d55c0:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d55c8ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x63u);
    g_addi64(c, 0x5503e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d55f4ull; f_15cc698(c);
    g_st64_u(c, 0x24bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { c->pc = 0x15d561cu; TAIL_CALL(f_15d3164_c4(c)); }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    c->pc = 0x15d5628u; TAIL_CALL(f_15d3164_c4(c));
}
static __attribute__((noinline, unused)) void f_15d3164_c4(Cpu *c) {
    if ((uint32_t)c->pc != 0x15d561cu) { switch ((uint32_t)c->pc) { case 0x15d5628u: goto L_15d5628; default: TAIL_CALL(rt_dispatch(c)); } }
L_15d561c:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x4903e1u);
    c->x[30] = 0x15d5628ull; f_15e2324(c);
L_15d5628:;
    g_ld64_r(c, 8, 0x25ea290u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d5638ull; f_13cedc4(c);
    g_st64_u(c, 0x2a3e0u);
    g_ld64_r(c, 8, 0x25eaee0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d564cull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x2a7e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d5690; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d5664:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0xc895fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d5664; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d5690; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d568cull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d56f8; }
L_15d5690:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d5698ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x64u);
    g_addi64(c, 0x5403e3u);
    c->x[4] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d56c4ull; f_15cc698(c);
    g_st64_u(c, 0x24bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d56ec; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d56f8;
L_15d56ec:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x4903e1u);
    c->x[30] = 0x15d56f8ull; f_15e2324(c);
L_15d56f8:;
    g_ld64_r(c, 8, 0x25eaf30u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d5708ull; f_13cedc4(c);
    g_st64_u(c, 0x29be0u);
    g_ld64_r(c, 8, 0x25eaee8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d571cull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x29fe0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d5760; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d5734:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0xca95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d5734; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d5760; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d575cull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d57e0; }
L_15d5760:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d5768ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ed730u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d577cull; f_120a304(c);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[8] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x65u);
    g_addi64(c, 0x5303e3u);
    c->x[4] = (uint32_t)(0u | 0x2u);
    g_st8_u(c, 0x23ffu);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x262u);
    g_st32_u(c, 0x3e8u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[30] = 0x15d57acull; f_15cc698(c);
    g_st64_u(c, 0x24bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d57d4; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d57e0;
L_15d57d4:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x4903e1u);
    c->x[30] = 0x15d57e0ull; f_15e2324(c);
L_15d57e0:;
    g_ld64_r(c, 8, 0x25eaef0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d57f0ull; f_13cedc4(c);
    g_st64_u(c, 0x283e0u);
    g_ld64_r(c, 8, 0x25eaef8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d5804ull; f_13cedc4(c);
    g_st64_u(c, 0x287e0u);
    g_ld64_r(c, 8, 0x25eaf00u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d5818ull; f_13cedc4(c);
    g_st64_u(c, 0x28be0u);
    g_ld64_r(c, 8, 0x25eaf08u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d582cull; f_13cedc4(c);
    g_st64_u(c, 0x28fe0u);
    g_ld64_r(c, 8, 0x25eaf10u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d5840ull; f_13cedc4(c);
    g_st64_u(c, 0x293e0u);
    g_ld64_r(c, 8, 0x25eaf18u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d5854ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x297e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d5898; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d586c:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0xcc95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d586c; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d5898; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d5894ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d5904; }
L_15d5898:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d58a0ull; f_19935a8(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x66u);
    g_addi64(c, 0x5003e3u);
    c->x[4] = (uint32_t)(0u | 0x6u);
    g_st8_u(c, 0x23e8u);
    g_mov64(c, 0x262u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x3e7u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d58d0ull; f_15cc698(c);
    g_st64_u(c, 0x24bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d58f8; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d5904;
L_15d58f8:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x4903e1u);
    c->x[30] = 0x15d5904ull; f_15e2324(c);
L_15d5904:;
    g_ld64_r(c, 8, 0x25eaf20u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d5914ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x27fe0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d5958; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d592c:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0xce95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d592c; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d5958; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d5954ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d59c0; }
L_15d5958:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d5960ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x67u);
    g_addi64(c, 0x4f83e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d598cull; f_15cc698(c);
    g_st64_u(c, 0x24bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d59b4; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d59c0;
L_15d59b4:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x4903e1u);
    c->x[30] = 0x15d59c0ull; f_15e2324(c);
L_15d59c0:;
    g_ld64_r(c, 8, 0x25eaf28u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d59d0ull; f_13cedc4(c);
    g_st64_u(c, 0x24be0u);
    g_ld64_r(c, 8, 0x25eb0a8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d59e4ull; f_13cedc4(c);
    g_st64_u(c, 0x24fe0u);
    g_ld64_r(c, 8, 0x25eb0b0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d59f8ull; f_13cedc4(c);
    g_st64_u(c, 0x253e0u);
    g_ld64_r(c, 8, 0x25eb0d8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d5a0cull; f_13cedc4(c);
    g_st64_u(c, 0x257e0u);
    g_ld64_r(c, 8, 0x25eb2c0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d5a20ull; f_13cedc4(c);
    g_st64_u(c, 0x25be0u);
    g_ld64_r(c, 8, 0x25eb220u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d5a34ull; f_13cedc4(c);
    g_st64_u(c, 0x25fe0u);
    g_ld64_r(c, 8, 0x25eb300u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d5a48ull; f_13cedc4(c);
    g_st64_u(c, 0x263e0u);
    g_ld64_r(c, 8, 0x25eaeb0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d5a5cull; f_13cedc4(c);
    g_st64_u(c, 0x267e0u);
    g_ld64_r(c, 8, 0x25eb168u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d5a70ull; f_13cedc4(c);
    g_st64_u(c, 0x26be0u);
    g_ld64_r(c, 8, 0x25eb170u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d5a84ull; f_13cedc4(c);
    g_st64_u(c, 0x26fe0u);
    g_ld64_r(c, 8, 0x25eb178u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d5a98ull; f_13cedc4(c);
    g_st64_u(c, 0x273e0u);
    g_ld64_r(c, 8, 0x25eb278u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d5aacull; f_13cedc4(c);
    g_st64_u(c, 0x277e0u);
    g_ld64_r(c, 8, 0x25eb280u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d5ac0ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x27be0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d5b04; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d5ad8:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0xd095fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d5ad8; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d5b04; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d5b00ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d5b6c; }
L_15d5b04:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d5b0cull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x68u);
    c->x[4] = (uint32_t)(0xdu);
    g_addi64(c, 0x4903e3u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d5b38ull; f_15cc698(c);
    g_st64_u(c, 0x19bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d5b60; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d5b6c;
L_15d5b60:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x3303e1u);
    c->x[30] = 0x15d5b6cull; f_15e2324(c);
L_15d5b6c:;
    g_ld64_r(c, 8, 0x25ea300u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d5b7cull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x247e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d5bc0; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d5b94:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0xd295fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d5b94; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d5bc0; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d5bbcull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d5c28; }
L_15d5bc0:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d5bc8ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x69u);
    g_addi64(c, 0x4883e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d5bf4ull; f_15cc698(c);
    g_st64_u(c, 0x19bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d5c1c; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d5c28;
L_15d5c1c:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x3303e1u);
    c->x[30] = 0x15d5c28ull; f_15e2324(c);
L_15d5c28:;
    g_ld64_r(c, 8, 0x25eaf38u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d5c38ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x243e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d5c7c; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d5c50:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0xd495fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d5c50; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d5c7c; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d5c78ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d5ce4; }
L_15d5c7c:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d5c84ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x6au);
    g_addi64(c, 0x4803e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d5cb0ull; f_15cc698(c);
    g_st64_u(c, 0x19bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d5cd8; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d5ce4;
L_15d5cd8:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x3303e1u);
    c->x[30] = 0x15d5ce4ull; f_15e2324(c);
L_15d5ce4:;
    g_ld64_r(c, 8, 0x25eaf40u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d5cf4ull; f_13cedc4(c);
    g_st64_u(c, 0x233e0u);
    g_ld64_r(c, 8, 0x25eaf50u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d5d08ull; f_13cedc4(c);
    g_st64_u(c, 0x237e0u);
    g_ld64_r(c, 8, 0x25eb1d0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d5d1cull; f_13cedc4(c);
    g_st64_u(c, 0x23be0u);
    g_ld64_r(c, 8, 0x25eb1d8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d5d30ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x23fe0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d5d74; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d5d48:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0xd695fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d5d48; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d5d74; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d5d70ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d5ddc; }
L_15d5d74:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d5d7cull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x6bu);
    g_addi64(c, 0x4603e3u);
    c->x[4] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d5da8ull; f_15cc698(c);
    g_st64_u(c, 0x19bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d5dd0; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d5ddc;
L_15d5dd0:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x3303e1u);
    c->x[30] = 0x15d5ddcull; f_15e2324(c);
L_15d5ddc:;
    g_ld64_r(c, 8, 0x25eaf48u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d5decull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x22fe0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d5e30; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d5e04:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0xd895fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d5e04; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d5e30; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d5e2cull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d5eb0; }
L_15d5e30:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d5e38ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ed770u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d5e4cull; f_120a304(c);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[8] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x6cu);
    g_addi64(c, 0x4583e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x23ffu);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x262u);
    g_st32_u(c, 0x3e8u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[30] = 0x15d5e7cull; f_15cc698(c);
    g_st64_u(c, 0x19bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d5ea4; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d5eb0;
L_15d5ea4:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x3303e1u);
    c->x[30] = 0x15d5eb0ull; f_15e2324(c);
L_15d5eb0:;
    g_ld64_r(c, 8, 0x25eaf58u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d5ec0ull; f_13cedc4(c);
    g_st64_u(c, 0x227e0u);
    g_ld64_r(c, 8, 0x25eaf60u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d5ed4ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x22be0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d5f18; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d5eec:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0xda95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d5eec; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d5f18; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d5f14ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { c->pc = 0x15d5f80u; TAIL_CALL(f_15d3164_c5(c)); }
L_15d5f18:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d5f20ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x6du);
    g_addi64(c, 0x4483e3u);
    c->x[4] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d5f4cull; f_15cc698(c);
    g_st64_u(c, 0x19bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { c->pc = 0x15d5f74u; TAIL_CALL(f_15d3164_c5(c)); }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    c->pc = 0x15d5f80u; TAIL_CALL(f_15d3164_c5(c));
}
static __attribute__((noinline, unused)) void f_15d3164_c5(Cpu *c) {
    if ((uint32_t)c->pc != 0x15d5f74u) { switch ((uint32_t)c->pc) { case 0x15d5f80u: goto L_15d5f80; default: TAIL_CALL(rt_dispatch(c)); } }
L_15d5f74:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x3303e1u);
    c->x[30] = 0x15d5f80ull; f_15e2324(c);
L_15d5f80:;
    g_ld64_r(c, 8, 0x25eaf70u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d5f90ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x223e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d5fd4; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d5fa8:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0xdc95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d5fa8; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d5fd4; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d5fd0ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d603c; }
L_15d5fd4:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d5fdcull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x6eu);
    g_addi64(c, 0x4403e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d6008ull; f_15cc698(c);
    g_st64_u(c, 0x19bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d6030; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d603c;
L_15d6030:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x3303e1u);
    c->x[30] = 0x15d603cull; f_15e2324(c);
L_15d603c:;
    g_ld64_r(c, 8, 0x25eaf78u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d604cull; f_13cedc4(c);
    g_st64_u(c, 0x21be0u);
    g_ld64_r(c, 8, 0x25eb1b0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d6060ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x21fe0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d60a4; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d6078:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0xde95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d6078; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d60a4; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d60a0ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d610c; }
L_15d60a4:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d60acull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x6fu);
    g_addi64(c, 0x4303e3u);
    c->x[4] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d60d8ull; f_15cc698(c);
    g_st64_u(c, 0x19bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d6100; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d610c;
L_15d6100:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x3303e1u);
    c->x[30] = 0x15d610cull; f_15e2324(c);
L_15d610c:;
    g_ld64_r(c, 8, 0x25eaf90u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d611cull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x217e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d6160; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d6134:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0xe095fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d6134; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d6160; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d615cull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d61c8; }
L_15d6160:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d6168ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0u | 0x70u);
    g_addi64(c, 0x4283e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d6194ull; f_15cc698(c);
    g_st64_u(c, 0x19bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d61bc; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d61c8;
L_15d61bc:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x3303e1u);
    c->x[30] = 0x15d61c8ull; f_15e2324(c);
L_15d61c8:;
    g_ld64_r(c, 8, 0x25eaf88u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d61d8ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x213e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d621c; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d61f0:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0xe295fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d61f0; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d621c; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d6218ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d6284; }
L_15d621c:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d6224ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x71u);
    g_addi64(c, 0x4203e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d6250ull; f_15cc698(c);
    g_st64_u(c, 0x19bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d6278; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d6284;
L_15d6278:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x3303e1u);
    c->x[30] = 0x15d6284ull; f_15e2324(c);
L_15d6284:;
    g_ld64_r(c, 8, 0x25eaf98u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d6294ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x20fe0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d62d8; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d62ac:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0xe495fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d62ac; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d62d8; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d62d4ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d6340; }
L_15d62d8:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d62e0ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x72u);
    g_addi64(c, 0x4183e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d630cull; f_15cc698(c);
    g_st64_u(c, 0x19bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d6334; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d6340;
L_15d6334:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x3303e1u);
    c->x[30] = 0x15d6340ull; f_15e2324(c);
L_15d6340:;
    g_ld64_r(c, 8, 0x25eafa0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d6350ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x20be0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d6394; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d6368:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0xe695fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d6368; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d6394; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d6390ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d63fc; }
L_15d6394:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d639cull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x73u);
    g_addi64(c, 0x4103e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d63c8ull; f_15cc698(c);
    g_st64_u(c, 0x19bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d63f0; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d63fc;
L_15d63f0:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x3303e1u);
    c->x[30] = 0x15d63fcull; f_15e2324(c);
L_15d63fc:;
    g_ld64_r(c, 8, 0x25eafa8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d640cull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x207e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d6450; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d6424:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0xe895fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d6424; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d6450; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d644cull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d64b8; }
L_15d6450:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d6458ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x74u);
    g_addi64(c, 0x4083e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d6484ull; f_15cc698(c);
    g_st64_u(c, 0x19bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d64ac; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d64b8;
L_15d64ac:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x3303e1u);
    c->x[30] = 0x15d64b8ull; f_15e2324(c);
L_15d64b8:;
    g_ld64_r(c, 8, 0x25eafb0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d64c8ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x203e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d650c; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d64e0:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0xea95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d64e0; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d650c; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d6508ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d6574; }
L_15d650c:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d6514ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x75u);
    g_addi64(c, 0x4003e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d6540ull; f_15cc698(c);
    g_st64_u(c, 0x19bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d6568; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d6574;
L_15d6568:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x3303e1u);
    c->x[30] = 0x15d6574ull; f_15e2324(c);
L_15d6574:;
    g_ld64_r(c, 8, 0x25ea780u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d6584ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x1ffe0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d65c8; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d659c:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0xec95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d659c; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d65c8; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d65c4ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d6630; }
L_15d65c8:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d65d0ull; f_19935a8(c);
    c->x[1] = (uint32_t)(0x76u);
    c->x[7] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x3f83e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3ffu);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d65fcull; f_15cc698(c);
    g_st64_u(c, 0x19bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d6624; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d6630;
L_15d6624:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x3303e1u);
    c->x[30] = 0x15d6630ull; f_15e2324(c);
L_15d6630:;
    g_ld64_r(c, 8, 0x25eafe8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d6640ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x1fbe0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d6684; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d6658:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0xee95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d6658; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d6684; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d6680ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d66ec; }
L_15d6684:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d668cull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x77u);
    g_addi64(c, 0x3f03e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d66b8ull; f_15cc698(c);
    g_st64_u(c, 0x19bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d66e0; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d66ec;
L_15d66e0:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x3303e1u);
    c->x[30] = 0x15d66ecull; f_15e2324(c);
L_15d66ec:;
    g_ld64_r(c, 8, 0x25eaff0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d66fcull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x1f7e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d6740; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d6714:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0xf095fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d6714; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d6740; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d673cull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d67a8; }
L_15d6740:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d6748ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0u | 0x78u);
    g_addi64(c, 0x3e83e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d6774ull; f_15cc698(c);
    g_st64_u(c, 0x19bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d679c; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d67a8;
L_15d679c:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x3303e1u);
    c->x[30] = 0x15d67a8ull; f_15e2324(c);
L_15d67a8:;
    g_ld64_r(c, 8, 0x25eaff8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d67b8ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x1f3e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d67fc; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d67d0:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0xf295fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d67d0; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d67fc; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d67f8ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { c->pc = 0x15d6864u; TAIL_CALL(f_15d3164_c6(c)); }
L_15d67fc:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d6804ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x79u);
    g_addi64(c, 0x3e03e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d6830ull; f_15cc698(c);
    g_st64_u(c, 0x19bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { c->pc = 0x15d6858u; TAIL_CALL(f_15d3164_c6(c)); }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    c->pc = 0x15d6864u; TAIL_CALL(f_15d3164_c6(c));
}
static __attribute__((noinline, unused)) void f_15d3164_c6(Cpu *c) {
    if ((uint32_t)c->pc != 0x15d6858u) { switch ((uint32_t)c->pc) { case 0x15d6864u: goto L_15d6864; default: TAIL_CALL(rt_dispatch(c)); } }
L_15d6858:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x3303e1u);
    c->x[30] = 0x15d6864ull; f_15e2324(c);
L_15d6864:;
    g_ld64_r(c, 8, 0x25eb000u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d6874ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x1efe0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d68b8; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d688c:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0xf495fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d688c; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d68b8; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d68b4ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d6920; }
L_15d68b8:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d68c0ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x7au);
    g_addi64(c, 0x3d83e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d68ecull; f_15cc698(c);
    g_st64_u(c, 0x19bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d6914; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d6920;
L_15d6914:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x3303e1u);
    c->x[30] = 0x15d6920ull; f_15e2324(c);
L_15d6920:;
    g_ld64_r(c, 8, 0x25eb008u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d6930ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x1ebe0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d6974; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d6948:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0xf695fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d6948; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d6974; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d6970ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d69dc; }
L_15d6974:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d697cull; f_19935a8(c);
    c->x[1] = (uint32_t)(0x7bu);
    c->x[7] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x3d03e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3ffu);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d69a8ull; f_15cc698(c);
    g_st64_u(c, 0x19bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d69d0; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d69dc;
L_15d69d0:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x3303e1u);
    c->x[30] = 0x15d69dcull; f_15e2324(c);
L_15d69dc:;
    g_ld64_r(c, 8, 0x25eb010u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d69ecull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x1e7e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d6a30; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d6a04:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0xf895fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d6a04; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d6a30; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d6a2cull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d6a98; }
L_15d6a30:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d6a38ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0u | 0x7cu);
    g_addi64(c, 0x3c83e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d6a64ull; f_15cc698(c);
    g_st64_u(c, 0x19bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d6a8c; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d6a98;
L_15d6a8c:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x3303e1u);
    c->x[30] = 0x15d6a98ull; f_15e2324(c);
L_15d6a98:;
    g_ld64_r(c, 8, 0x25eb020u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d6aa8ull; f_13cedc4(c);
    g_st64_u(c, 0x1dfe0u);
    g_ld64_r(c, 8, 0x25eb018u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d6abcull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x1e3e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d6b00; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d6ad4:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0xfa95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d6ad4; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d6b00; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d6afcull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d6b80; }
L_15d6b00:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d6b08ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ed7d0u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d6b1cull; f_120a304(c);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[8] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x7du);
    g_addi64(c, 0x3b83e3u);
    c->x[4] = (uint32_t)(0u | 0x2u);
    g_st8_u(c, 0x23ffu);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x262u);
    g_st32_u(c, 0x3e8u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[30] = 0x15d6b4cull; f_15cc698(c);
    g_st64_u(c, 0x19bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d6b74; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d6b80;
L_15d6b74:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x3303e1u);
    c->x[30] = 0x15d6b80ull; f_15e2324(c);
L_15d6b80:;
    g_ld64_r(c, 8, 0x25eb028u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d6b90ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x1dbe0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d6bd4; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d6ba8:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0xfc95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d6ba8; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d6bd4; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d6bd0ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d6c3c; }
L_15d6bd4:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d6bdcull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0u | 0x7eu);
    g_addi64(c, 0x3b03e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d6c08ull; f_15cc698(c);
    g_st64_u(c, 0x19bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d6c30; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d6c3c;
L_15d6c30:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x3303e1u);
    c->x[30] = 0x15d6c3cull; f_15e2324(c);
L_15d6c3c:;
    g_ld64_r(c, 8, 0x25eae30u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d6c4cull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x1d7e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d6c90; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d6c64:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0xfe95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d6c64; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d6c90; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d6c8cull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d6cf8; }
L_15d6c90:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d6c98ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0u | 0x7fu);
    g_addi64(c, 0x3a83e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d6cc4ull; f_15cc698(c);
    g_st64_u(c, 0x19bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d6cec; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d6cf8;
L_15d6cec:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x3303e1u);
    c->x[30] = 0x15d6cf8ull; f_15e2324(c);
L_15d6cf8:;
    g_ld64_r(c, 8, 0x25eae10u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d6d08ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x1d3e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d6d4c; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d6d20:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x10095fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d6d20; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d6d4c; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d6d48ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d6db4; }
L_15d6d4c:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d6d54ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0u | 0x80u);
    g_addi64(c, 0x3a03e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d6d80ull; f_15cc698(c);
    g_st64_u(c, 0x19bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d6da8; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d6db4;
L_15d6da8:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x3303e1u);
    c->x[30] = 0x15d6db4ull; f_15e2324(c);
L_15d6db4:;
    g_ld64_r(c, 8, 0x25eb030u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d6dc4ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x1cfe0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d6e08; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d6ddc:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x10295fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d6ddc; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d6e08; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d6e04ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d6e70; }
L_15d6e08:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d6e10ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x81u);
    g_addi64(c, 0x3983e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d6e3cull; f_15cc698(c);
    g_st64_u(c, 0x19bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d6e64; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d6e70;
L_15d6e64:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x3303e1u);
    c->x[30] = 0x15d6e70ull; f_15e2324(c);
L_15d6e70:;
    g_ld64_r(c, 8, 0x25eb038u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d6e80ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x1cbe0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d6ec4; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d6e98:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x10495fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d6e98; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d6ec4; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d6ec0ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d6f2c; }
L_15d6ec4:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d6eccull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x82u);
    g_addi64(c, 0x3903e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d6ef8ull; f_15cc698(c);
    g_st64_u(c, 0x19bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d6f20; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d6f2c;
L_15d6f20:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x3303e1u);
    c->x[30] = 0x15d6f2cull; f_15e2324(c);
L_15d6f2c:;
    g_ld64_r(c, 8, 0x25eb040u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d6f3cull; f_13cedc4(c);
    g_st64_u(c, 0x1c3e0u);
    g_ld64_r(c, 8, 0x25eb048u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d6f50ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x1c7e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d6f94; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d6f68:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x10695fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d6f68; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d6f94; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d6f90ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d6ffc; }
L_15d6f94:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d6f9cull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x83u);
    g_addi64(c, 0x3803e3u);
    c->x[4] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d6fc8ull; f_15cc698(c);
    g_st64_u(c, 0x19bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d6ff0; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d6ffc;
L_15d6ff0:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x3303e1u);
    c->x[30] = 0x15d6ffcull; f_15e2324(c);
L_15d6ffc:;
    g_ld64_r(c, 8, 0x25eb050u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d700cull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x1bfe0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d7050; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d7024:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x10895fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d7024; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d7050; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d704cull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d70b8; }
L_15d7050:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d7058ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x84u);
    g_addi64(c, 0x3783e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d7084ull; f_15cc698(c);
    g_st64_u(c, 0x19bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d70ac; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d70b8;
L_15d70ac:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x3303e1u);
    c->x[30] = 0x15d70b8ull; f_15e2324(c);
L_15d70b8:;
    g_ld64_r(c, 8, 0x25eb058u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d70c8ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x1bbe0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d710c; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d70e0:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x10a95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d70e0; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d710c; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d7108ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { c->pc = 0x15d7174u; TAIL_CALL(f_15d3164_c7(c)); }
L_15d710c:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d7114ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x85u);
    g_addi64(c, 0x3703e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d7140ull; f_15cc698(c);
    g_st64_u(c, 0x19bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { c->pc = 0x15d7168u; TAIL_CALL(f_15d3164_c7(c)); }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    c->pc = 0x15d7174u; TAIL_CALL(f_15d3164_c7(c));
}
static __attribute__((noinline, unused)) void f_15d3164_c7(Cpu *c) {
    if ((uint32_t)c->pc != 0x15d7168u) { switch ((uint32_t)c->pc) { case 0x15d7174u: goto L_15d7174; default: TAIL_CALL(rt_dispatch(c)); } }
L_15d7168:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x3303e1u);
    c->x[30] = 0x15d7174ull; f_15e2324(c);
L_15d7174:;
    g_ld64_r(c, 8, 0x25eb060u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d7184ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x1b7e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d71c8; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d719c:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x10c95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d719c; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d71c8; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d71c4ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d7230; }
L_15d71c8:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d71d0ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x86u);
    g_addi64(c, 0x3683e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d71fcull; f_15cc698(c);
    g_st64_u(c, 0x19bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d7224; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d7230;
L_15d7224:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x3303e1u);
    c->x[30] = 0x15d7230ull; f_15e2324(c);
L_15d7230:;
    g_ld64_r(c, 8, 0x25ea228u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d7240ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x1b3e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d7284; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d7258:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x10e95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d7258; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d7284; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d7280ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d72ec; }
L_15d7284:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d728cull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x87u);
    g_addi64(c, 0x3603e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d72b8ull; f_15cc698(c);
    g_st64_u(c, 0x19bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d72e0; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d72ec;
L_15d72e0:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x3303e1u);
    c->x[30] = 0x15d72ecull; f_15e2324(c);
L_15d72ec:;
    g_ld64_r(c, 8, 0x25eb078u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d72fcull; f_13cedc4(c);
    g_st64_u(c, 0x19be0u);
    g_ld64_r(c, 8, 0x25eb080u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d7310ull; f_13cedc4(c);
    g_st64_u(c, 0x19fe0u);
    g_ld64_r(c, 8, 0x25eb088u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d7324ull; f_13cedc4(c);
    g_st64_u(c, 0x1a3e0u);
    g_ld64_r(c, 8, 0x25eb090u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d7338ull; f_13cedc4(c);
    g_st64_u(c, 0x1a7e0u);
    g_ld64_r(c, 8, 0x25eb0a0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d734cull; f_13cedc4(c);
    g_st64_u(c, 0x1abe0u);
    g_ld64_r(c, 8, 0x25eb098u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d7360ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x1afe0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d73a4; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d7378:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x11095fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d7378; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d73a4; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d73a0ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d740c; }
L_15d73a4:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d73acull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x88u);
    g_addi64(c, 0x3303e3u);
    c->x[4] = (uint32_t)(0u | 0x6u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d73d8ull; f_15cc698(c);
    g_st64_u(c, 0xcbf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d7400; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d740c;
L_15d7400:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x1903e1u);
    c->x[30] = 0x15d740cull; f_15e2324(c);
L_15d740c:;
    g_ld64_r(c, 8, 0x25eb0b8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d741cull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x197e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d7460; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d7434:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x11295fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d7434; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d7460; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d745cull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d74c8; }
L_15d7460:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d7468ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x89u);
    g_addi64(c, 0x3283e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d7494ull; f_15cc698(c);
    g_st64_u(c, 0xcbf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d74bc; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d74c8;
L_15d74bc:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x1903e1u);
    c->x[30] = 0x15d74c8ull; f_15e2324(c);
L_15d74c8:;
    g_ld64_r(c, 8, 0x25eb0c0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d74d8ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x193e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d751c; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d74f0:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x11495fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d74f0; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d751c; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d7518ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d7584; }
L_15d751c:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d7524ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x8au);
    g_addi64(c, 0x3203e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d7550ull; f_15cc698(c);
    g_st64_u(c, 0xcbf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d7578; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d7584;
L_15d7578:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x1903e1u);
    c->x[30] = 0x15d7584ull; f_15e2324(c);
L_15d7584:;
    g_ld64_r(c, 8, 0x25eb0c8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d7594ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x18fe0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d75d8; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d75ac:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x11695fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d75ac; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d75d8; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d75d4ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d7640; }
L_15d75d8:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d75e0ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x8bu);
    g_addi64(c, 0x3183e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d760cull; f_15cc698(c);
    g_st64_u(c, 0xcbf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d7634; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d7640;
L_15d7634:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x1903e1u);
    c->x[30] = 0x15d7640ull; f_15e2324(c);
L_15d7640:;
    g_ld64_r(c, 8, 0x25eb0d0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d7650ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x18be0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d7694; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d7668:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x11895fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d7668; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d7694; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d7690ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d76fc; }
L_15d7694:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d769cull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x8cu);
    g_addi64(c, 0x3103e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d76c8ull; f_15cc698(c);
    g_st64_u(c, 0xcbf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d76f0; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d76fc;
L_15d76f0:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x1903e1u);
    c->x[30] = 0x15d76fcull; f_15e2324(c);
L_15d76fc:;
    g_ld64_r(c, 8, 0x25eb0e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d770cull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x187e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d7750; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d7724:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x11a95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d7724; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d7750; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d774cull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d77b8; }
L_15d7750:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d7758ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x8du);
    g_addi64(c, 0x3083e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d7784ull; f_15cc698(c);
    g_st64_u(c, 0xcbf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d77ac; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d77b8;
L_15d77ac:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x1903e1u);
    c->x[30] = 0x15d77b8ull; f_15e2324(c);
L_15d77b8:;
    g_ld64_r(c, 8, 0x25ea410u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d77c8ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x183e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d780c; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d77e0:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x11c95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d77e0; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d780c; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d7808ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d7874; }
L_15d780c:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d7814ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x8eu);
    g_addi64(c, 0x3003e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d7840ull; f_15cc698(c);
    g_st64_u(c, 0xcbf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d7868; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d7874;
L_15d7868:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x1903e1u);
    c->x[30] = 0x15d7874ull; f_15e2324(c);
L_15d7874:;
    g_ld64_r(c, 8, 0x25eb0e8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d7884ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x17fe0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d78c8; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d789c:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x11e95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d789c; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d78c8; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d78c4ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d7948; }
L_15d78c8:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d78d0ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ec5f0u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d78e4ull; f_120a304(c);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[8] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x8fu);
    g_addi64(c, 0x2f83e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x23ffu);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x262u);
    g_st32_u(c, 0x3e8u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[30] = 0x15d7914ull; f_15cc698(c);
    g_st64_u(c, 0xcbf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d793c; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d7948;
L_15d793c:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x1903e1u);
    c->x[30] = 0x15d7948ull; f_15e2324(c);
L_15d7948:;
    g_ld64_r(c, 8, 0x25eb0f0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d7958ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x17be0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d799c; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d7970:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x12095fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d7970; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d799c; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d7998ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d7a1c; }
L_15d799c:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d79a4ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ec888u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d79b8ull; f_120a304(c);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[8] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x90u);
    g_addi64(c, 0x2f03e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x23ffu);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x262u);
    g_st32_u(c, 0x3e8u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[30] = 0x15d79e8ull; f_15cc698(c);
    g_st64_u(c, 0xcbf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d7a10; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d7a1c;
L_15d7a10:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x1903e1u);
    c->x[30] = 0x15d7a1cull; f_15e2324(c);
L_15d7a1c:;
    g_ld64_r(c, 8, 0x25eb0f8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d7a2cull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x177e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d7a70; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d7a44:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x12295fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d7a44; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d7a70; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d7a6cull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { c->pc = 0x15d7adcu; TAIL_CALL(f_15d3164_c8(c)); }
L_15d7a70:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d7a78ull; f_19935a8(c);
    c->x[8] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x91u);
    g_addi64(c, 0x2e83e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    c->x[7] = (uint32_t)(0u | 0xfffffffeu);
    g_st8_u(c, 0x23ffu);
    g_mov64(c, 0x262u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x3e8u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d7aa8ull; f_15cc698(c);
    g_st64_u(c, 0xcbf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { c->pc = 0x15d7ad0u; TAIL_CALL(f_15d3164_c8(c)); }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    c->pc = 0x15d7ac8u; TAIL_CALL(f_15d3164_c8(c));
}
static __attribute__((noinline, unused)) void f_15d3164_c8(Cpu *c) {
    if ((uint32_t)c->pc != 0x15d7ac8u) { switch ((uint32_t)c->pc) { case 0x15d7ad0u: goto L_15d7ad0; case 0x15d7adcu: goto L_15d7adc; default: TAIL_CALL(rt_dispatch(c)); } }
L_15d7ac8:;
    g_st64_u(c, 0x22e68u);
    goto L_15d7adc;
L_15d7ad0:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x1903e1u);
    c->x[30] = 0x15d7adcull; f_15e2324(c);
L_15d7adc:;
    g_ld64_r(c, 8, 0x25eb100u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d7aecull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x173e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d7b30; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d7b04:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x12495fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d7b04; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d7b30; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d7b2cull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d7b98; }
L_15d7b30:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d7b38ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x92u);
    g_addi64(c, 0x2e03e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d7b64ull; f_15cc698(c);
    g_st64_u(c, 0xcbf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d7b8c; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d7b98;
L_15d7b8c:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x1903e1u);
    c->x[30] = 0x15d7b98ull; f_15e2324(c);
L_15d7b98:;
    g_ld64_r(c, 8, 0x25eb108u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d7ba8ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x16fe0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d7bec; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d7bc0:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x22895fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d7bc0; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d7bec; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d7be8ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d7c54; }
L_15d7bec:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d7bf4ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x114u);
    g_addi64(c, 0x2d83e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d7c20ull; f_15cc698(c);
    g_st64_u(c, 0xcbf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d7c48; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d7c54;
L_15d7c48:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x1903e1u);
    c->x[30] = 0x15d7c54ull; f_15e2324(c);
L_15d7c54:;
    g_ld64_r(c, 8, 0x25ea400u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d7c64ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x16be0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d7ca8; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d7c7c:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x22a95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d7c7c; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d7ca8; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d7ca4ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d7d10; }
L_15d7ca8:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d7cb0ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x115u);
    g_addi64(c, 0x2d03e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d7cdcull; f_15cc698(c);
    g_st64_u(c, 0xcbf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d7d04; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d7d10;
L_15d7d04:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x1903e1u);
    c->x[30] = 0x15d7d10ull; f_15e2324(c);
L_15d7d10:;
    g_ld64_r(c, 8, 0x25eb110u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d7d20ull; f_13cedc4(c);
    g_st64_u(c, 0x163e0u);
    g_ld64_r(c, 8, 0x25eb118u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d7d34ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x167e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d7d78; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d7d4c:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x22c95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d7d4c; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d7d78; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d7d74ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d7de0; }
L_15d7d78:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d7d80ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x116u);
    g_addi64(c, 0x2c03e3u);
    c->x[4] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d7dacull; f_15cc698(c);
    g_st64_u(c, 0xcbf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d7dd4; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d7de0;
L_15d7dd4:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x1903e1u);
    c->x[30] = 0x15d7de0ull; f_15e2324(c);
L_15d7de0:;
    g_ld64_r(c, 8, 0x25eb130u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d7df0ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x15fe0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d7e34; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d7e08:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x22e95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d7e08; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d7e34; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d7e30ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d7ec4; }
L_15d7e34:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d7e3cull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eaaf0u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d7e50ull; f_120a304(c);
    g_ld64_r(c, 8, 0x25ece70u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d7e64ull; f_10b6cc8(c);
    c->x[1] = (uint32_t)(0x117u);
    g_addi64(c, 0x2b83e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x3e0u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x262u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st8_u(c, 0x23ffu);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x15d7e90ull; f_15cc698(c);
    g_st64_u(c, 0xcbf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d7eb8; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d7ec4;
L_15d7eb8:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x1903e1u);
    c->x[30] = 0x15d7ec4ull; f_15e2324(c);
L_15d7ec4:;
    g_ld64_r(c, 8, 0x25eb140u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d7ed4ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x15be0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d7f18; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d7eec:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x23095fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d7eec; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d7f18; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d7f14ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d7f80; }
L_15d7f18:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d7f20ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x118u);
    g_addi64(c, 0x2b03e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d7f4cull; f_15cc698(c);
    g_st64_u(c, 0xcbf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d7f74; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d7f80;
L_15d7f74:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x1903e1u);
    c->x[30] = 0x15d7f80ull; f_15e2324(c);
L_15d7f80:;
    g_ld64_r(c, 8, 0x25eb160u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d7f90ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x157e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d7fd4; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d7fa8:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x23295fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d7fa8; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d7fd4; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d7fd0ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d803c; }
L_15d7fd4:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d7fdcull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x119u);
    g_addi64(c, 0x2a83e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d8008ull; f_15cc698(c);
    g_st64_u(c, 0xcbf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d8030; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d803c;
L_15d8030:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x1903e1u);
    c->x[30] = 0x15d803cull; f_15e2324(c);
L_15d803c:;
    g_ld64_r(c, 8, 0x25eb148u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d804cull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x153e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d8090; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d8064:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x23495fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d8064; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d8090; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d808cull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d80f8; }
L_15d8090:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d8098ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x11au);
    g_addi64(c, 0x2a03e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d80c4ull; f_15cc698(c);
    g_st64_u(c, 0xcbf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d80ec; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d80f8;
L_15d80ec:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x1903e1u);
    c->x[30] = 0x15d80f8ull; f_15e2324(c);
L_15d80f8:;
    g_ld64_r(c, 8, 0x25eb150u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d8108ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x14fe0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d814c; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d8120:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x23695fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d8120; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d814c; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d8148ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d81b4; }
L_15d814c:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d8154ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x11bu);
    g_addi64(c, 0x2983e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d8180ull; f_15cc698(c);
    g_st64_u(c, 0xcbf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d81a8; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d81b4;
L_15d81a8:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x1903e1u);
    c->x[30] = 0x15d81b4ull; f_15e2324(c);
L_15d81b4:;
    g_ld64_r(c, 8, 0x25eb158u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d81c4ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x14be0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d8208; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d81dc:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x23895fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d81dc; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d8208; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d8204ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d8288; }
L_15d8208:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d8210ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25eb708u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d8224ull; f_120a304(c);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[8] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x11cu);
    g_addi64(c, 0x2903e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x23ffu);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x262u);
    g_st32_u(c, 0x3e8u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[30] = 0x15d8254ull; f_15cc698(c);
    g_st64_u(c, 0xcbf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d827c; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d8288;
L_15d827c:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x1903e1u);
    c->x[30] = 0x15d8288ull; f_15e2324(c);
L_15d8288:;
    g_ld64_r(c, 8, 0x25eb190u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d8298ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x147e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d82dc; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d82b0:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x23a95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d82b0; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d82dc; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d82d8ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d8344; }
L_15d82dc:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d82e4ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x11du);
    g_addi64(c, 0x2883e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d8310ull; f_15cc698(c);
    g_st64_u(c, 0xcbf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d8338; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d8344;
L_15d8338:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x1903e1u);
    c->x[30] = 0x15d8344ull; f_15e2324(c);
L_15d8344:;
    g_ld64_r(c, 8, 0x25eb198u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d8354ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x143e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d8398; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d836c:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x23c95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d836c; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d8398; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d8394ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { c->pc = 0x15d8418u; TAIL_CALL(f_15d3164_c9(c)); }
L_15d8398:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d83a0ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ed840u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d83b4ull; f_120a304(c);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[8] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x11eu);
    g_addi64(c, 0x2803e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x23ffu);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x262u);
    g_st32_u(c, 0x3e8u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[30] = 0x15d83e4ull; f_15cc698(c);
    g_st64_u(c, 0xcbf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { c->pc = 0x15d840cu; TAIL_CALL(f_15d3164_c9(c)); }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    c->pc = 0x15d8418u; TAIL_CALL(f_15d3164_c9(c));
}
static __attribute__((noinline, unused)) void f_15d3164_c9(Cpu *c) {
    if ((uint32_t)c->pc != 0x15d840cu) { switch ((uint32_t)c->pc) { case 0x15d8418u: goto L_15d8418; default: TAIL_CALL(rt_dispatch(c)); } }
L_15d840c:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x1903e1u);
    c->x[30] = 0x15d8418ull; f_15e2324(c);
L_15d8418:;
    g_ld64_r(c, 8, 0x25eb1c0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d8428ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x13fe0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d846c; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d8440:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x23e95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d8440; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d846c; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d8468ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d84d4; }
L_15d846c:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d8474ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x11fu);
    g_addi64(c, 0x2783e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d84a0ull; f_15cc698(c);
    g_st64_u(c, 0xcbf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d84c8; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d84d4;
L_15d84c8:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x1903e1u);
    c->x[30] = 0x15d84d4ull; f_15e2324(c);
L_15d84d4:;
    g_ld64_r(c, 8, 0x25eb208u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d84e4ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x13be0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d8528; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d84fc:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x24095fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d84fc; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d8528; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d8524ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d8590; }
L_15d8528:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d8530ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x120u);
    g_addi64(c, 0x2703e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d855cull; f_15cc698(c);
    g_st64_u(c, 0xcbf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d8584; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d8590;
L_15d8584:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x1903e1u);
    c->x[30] = 0x15d8590ull; f_15e2324(c);
L_15d8590:;
    g_ld64_r(c, 8, 0x25eb218u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d85a0ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x137e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d85e4; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d85b8:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x24295fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d85b8; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d85e4; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d85e0ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d864c; }
L_15d85e4:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d85ecull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x121u);
    g_addi64(c, 0x2683e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d8618ull; f_15cc698(c);
    g_st64_u(c, 0xcbf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d8640; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d864c;
L_15d8640:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x1903e1u);
    c->x[30] = 0x15d864cull; f_15e2324(c);
L_15d864c:;
    g_ld64_r(c, 8, 0x25eb258u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d865cull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x133e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d86a0; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d8674:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x24495fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d8674; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d86a0; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d869cull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d8708; }
L_15d86a0:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d86a8ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x122u);
    g_addi64(c, 0x2603e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d86d4ull; f_15cc698(c);
    g_st64_u(c, 0xcbf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d86fc; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d8708;
L_15d86fc:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x1903e1u);
    c->x[30] = 0x15d8708ull; f_15e2324(c);
L_15d8708:;
    g_ld64_r(c, 8, 0x25eb1a8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d8718ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x12fe0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d875c; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d8730:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x24695fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d8730; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d875c; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d8758ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d87c8; }
L_15d875c:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d8764ull; f_19935a8(c);
    c->x[8] = (uint32_t)(0u | 0x7u);
    c->x[1] = (uint32_t)(0x123u);
    c->x[7] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x2583e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x23ffu);
    g_mov64(c, 0x262u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x3e8u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d8794ull; f_15cc698(c);
    g_st64_u(c, 0xcbf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d87bc; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d87c8;
L_15d87bc:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x1903e1u);
    c->x[30] = 0x15d87c8ull; f_15e2324(c);
L_15d87c8:;
    g_ld64_r(c, 8, 0x25eb1a0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d87d8ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x12be0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d881c; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d87f0:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x24895fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d87f0; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d881c; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d8818ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d8888; }
L_15d881c:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d8824ull; f_19935a8(c);
    c->x[8] = (uint32_t)(0u | 0x7u);
    c->x[1] = (uint32_t)(0x124u);
    c->x[7] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x2503e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x23ffu);
    g_mov64(c, 0x262u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x3e8u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d8854ull; f_15cc698(c);
    g_st64_u(c, 0xcbf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d887c; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d8888;
L_15d887c:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x1903e1u);
    c->x[30] = 0x15d8888ull; f_15e2324(c);
L_15d8888:;
    g_ld64_r(c, 8, 0x25eb180u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d8898ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x127e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d88dc; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d88b0:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x24a95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d88b0; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d88dc; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d88d8ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d8944; }
L_15d88dc:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d88e4ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x125u);
    g_addi64(c, 0x2483e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d8910ull; f_15cc698(c);
    g_st64_u(c, 0xcbf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d8938; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d8944;
L_15d8938:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x1903e1u);
    c->x[30] = 0x15d8944ull; f_15e2324(c);
L_15d8944:;
    g_ld64_r(c, 8, 0x25eb188u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d8954ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x123e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d8998; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d896c:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x24c95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d896c; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d8998; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d8994ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d8a00; }
L_15d8998:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d89a0ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x126u);
    g_addi64(c, 0x2403e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d89ccull; f_15cc698(c);
    g_st64_u(c, 0xcbf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d89f4; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d8a00;
L_15d89f4:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x1903e1u);
    c->x[30] = 0x15d8a00ull; f_15e2324(c);
L_15d8a00:;
    g_ld64_r(c, 8, 0x25eb228u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d8a10ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x11fe0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d8a54; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d8a28:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x24e95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d8a28; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d8a54; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d8a50ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d8abc; }
L_15d8a54:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d8a5cull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x127u);
    g_addi64(c, 0x2383e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d8a88ull; f_15cc698(c);
    g_st64_u(c, 0xcbf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d8ab0; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d8abc;
L_15d8ab0:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x1903e1u);
    c->x[30] = 0x15d8abcull; f_15e2324(c);
L_15d8abc:;
    g_ld64_r(c, 8, 0x25eb200u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d8accull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x11be0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d8b10; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d8ae4:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x25095fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d8ae4; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d8b10; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d8b0cull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d8b78; }
L_15d8b10:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d8b18ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x128u);
    g_addi64(c, 0x2303e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d8b44ull; f_15cc698(c);
    g_st64_u(c, 0xcbf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d8b6c; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d8b78;
L_15d8b6c:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x1903e1u);
    c->x[30] = 0x15d8b78ull; f_15e2324(c);
L_15d8b78:;
    g_ld64_r(c, 8, 0x25eb1f0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d8b88ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x117e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d8bcc; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d8ba0:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x25295fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d8ba0; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d8bcc; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d8bc8ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d8c34; }
L_15d8bcc:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d8bd4ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x129u);
    g_addi64(c, 0x2283e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d8c00ull; f_15cc698(c);
    g_st64_u(c, 0xcbf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d8c28; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d8c34;
L_15d8c28:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x1903e1u);
    c->x[30] = 0x15d8c34ull; f_15e2324(c);
L_15d8c34:;
    g_ld64_r(c, 8, 0x25eb230u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d8c44ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x113e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d8c88; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d8c5c:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x25495fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d8c5c; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d8c88; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d8c84ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d8cf0; }
L_15d8c88:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d8c90ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x12au);
    g_addi64(c, 0x2203e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d8cbcull; f_15cc698(c);
    g_st64_u(c, 0xcbf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d8ce4; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d8cf0;
L_15d8ce4:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x1903e1u);
    c->x[30] = 0x15d8cf0ull; f_15e2324(c);
L_15d8cf0:;
    g_ld64_r(c, 8, 0x25eb210u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d8d00ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x10fe0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d8d44; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d8d18:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x25695fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d8d18; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d8d44; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d8d40ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { c->pc = 0x15d8dacu; TAIL_CALL(f_15d3164_c10(c)); }
L_15d8d44:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d8d4cull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x12bu);
    g_addi64(c, 0x2183e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    c->pc = 0x15d8d6cu; TAIL_CALL(f_15d3164_c10(c));
}
static __attribute__((noinline, unused)) void f_15d3164_c10(Cpu *c) {
    if ((uint32_t)c->pc != 0x15d8d6cu) { switch ((uint32_t)c->pc) { case 0x15d8dacu: goto L_15d8dac; default: TAIL_CALL(rt_dispatch(c)); } }
L_15d8d6c:;
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d8d78ull; f_15cc698(c);
    g_st64_u(c, 0xcbf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d8da0; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d8dac;
L_15d8da0:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x1903e1u);
    c->x[30] = 0x15d8dacull; f_15e2324(c);
L_15d8dac:;
    g_ld64_r(c, 8, 0x25eb1e8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d8dbcull; f_13cedc4(c);
    g_st64_u(c, 0x107e0u);
    g_ld64_r(c, 8, 0x25eb1e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d8dd0ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x10be0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d8e14; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d8de8:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x25895fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d8de8; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d8e14; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d8e10ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d8e94; }
L_15d8e14:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d8e1cull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ed888u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d8e30ull; f_120a304(c);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[8] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x12cu);
    g_addi64(c, 0x2083e3u);
    c->x[4] = (uint32_t)(0u | 0x2u);
    g_st8_u(c, 0x23ffu);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x262u);
    g_st32_u(c, 0x3e8u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[30] = 0x15d8e60ull; f_15cc698(c);
    g_st64_u(c, 0xcbf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d8e88; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d8e94;
L_15d8e88:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x1903e1u);
    c->x[30] = 0x15d8e94ull; f_15e2324(c);
L_15d8e94:;
    g_ld64_r(c, 8, 0x25eb1c8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d8ea4ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x103e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d8ee8; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d8ebc:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x25a95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d8ebc; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d8ee8; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d8ee4ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d8f50; }
L_15d8ee8:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d8ef0ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x12du);
    g_addi64(c, 0x2003e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d8f1cull; f_15cc698(c);
    g_st64_u(c, 0xcbf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d8f44; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d8f50;
L_15d8f44:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x1903e1u);
    c->x[30] = 0x15d8f50ull; f_15e2324(c);
L_15d8f50:;
    g_ld64_r(c, 8, 0x25eb250u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d8f60ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0xffe0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d8fa4; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d8f78:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x25c95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d8f78; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d8fa4; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d8fa0ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d900c; }
L_15d8fa4:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d8facull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x12eu);
    g_addi64(c, 0x1f83e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d8fd8ull; f_15cc698(c);
    g_st64_u(c, 0xcbf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d9000; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d900c;
L_15d9000:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x1903e1u);
    c->x[30] = 0x15d900cull; f_15e2324(c);
L_15d900c:;
    g_ld64_r(c, 8, 0x25eb260u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d901cull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0xfbe0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d9060; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d9034:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x25e95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d9034; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d9060; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d905cull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d90c8; }
L_15d9060:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d9068ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x12fu);
    g_addi64(c, 0x1f03e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d9094ull; f_15cc698(c);
    g_st64_u(c, 0xcbf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d90bc; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d90c8;
L_15d90bc:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x1903e1u);
    c->x[30] = 0x15d90c8ull; f_15e2324(c);
L_15d90c8:;
    g_ld64_r(c, 8, 0x25eb238u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d90d8ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0xf7e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d911c; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d90f0:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x26095fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d90f0; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d911c; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d9118ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d9184; }
L_15d911c:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d9124ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x130u);
    g_addi64(c, 0x1e83e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d9150ull; f_15cc698(c);
    g_st64_u(c, 0xcbf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d9178; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d9184;
L_15d9178:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x1903e1u);
    c->x[30] = 0x15d9184ull; f_15e2324(c);
L_15d9184:;
    g_ld64_r(c, 8, 0x25eb268u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d9194ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0xf3e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d91d8; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d91ac:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x26295fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d91ac; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d91d8; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d91d4ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d9240; }
L_15d91d8:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d91e0ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x131u);
    g_addi64(c, 0x1e03e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d920cull; f_15cc698(c);
    g_st64_u(c, 0xcbf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d9234; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d9240;
L_15d9234:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x1903e1u);
    c->x[30] = 0x15d9240ull; f_15e2324(c);
L_15d9240:;
    g_ld64_r(c, 8, 0x25eadc0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d9250ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0xefe0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d9294; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d9268:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x26495fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d9268; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d9294; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d9290ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d92fc; }
L_15d9294:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d929cull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x132u);
    g_addi64(c, 0x1d83e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d92c8ull; f_15cc698(c);
    g_st64_u(c, 0xcbf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d92f0; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d92fc;
L_15d92f0:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x1903e1u);
    c->x[30] = 0x15d92fcull; f_15e2324(c);
L_15d92fc:;
    g_ld64_r(c, 8, 0x25eb2a8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d930cull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0xebe0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d9350; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d9324:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x26895fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d9324; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d9350; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d934cull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d93b8; }
L_15d9350:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d9358ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x134u);
    g_addi64(c, 0x1d03e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d9384ull; f_15cc698(c);
    g_st64_u(c, 0xcbf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d93ac; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d93b8;
L_15d93ac:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x1903e1u);
    c->x[30] = 0x15d93b8ull; f_15e2324(c);
L_15d93b8:;
    g_ld64_r(c, 8, 0x25eb2b0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d93c8ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0xe7e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d940c; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d93e0:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x26a95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d93e0; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d940c; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d9408ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d9474; }
L_15d940c:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d9414ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x135u);
    g_addi64(c, 0x1c83e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d9440ull; f_15cc698(c);
    g_st64_u(c, 0xcbf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d9468; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d9474;
L_15d9468:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x1903e1u);
    c->x[30] = 0x15d9474ull; f_15e2324(c);
L_15d9474:;
    g_ld64_r(c, 8, 0x25eb288u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d9484ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0xe3e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d94c8; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d949c:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x26c95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d949c; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d94c8; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d94c4ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d9530; }
L_15d94c8:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d94d0ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x136u);
    g_addi64(c, 0x1c03e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d94fcull; f_15cc698(c);
    g_st64_u(c, 0xcbf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d9524; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d9530;
L_15d9524:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x1903e1u);
    c->x[30] = 0x15d9530ull; f_15e2324(c);
L_15d9530:;
    g_ld64_r(c, 24, 0x25eb290u);
    g_ld64_u(c, 0x300u);
    c->x[30] = 0x15d9540ull; f_13cedc4(c);
    g_ld64_r(c, 23, 0x25ecc68u);
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x2f6u);
    g_ld64_u(c, 0x61108u);
    c->x[20] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x11au);
    g_ld64_u(c, 0x65294u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x1903e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x15d9570ull; f_111e194(c);
    g_ld64_r(c, 8, 0x25ecca8u);
    g_st64_u(c, 0xd3fau);
    g_addi64(c, 0x10119u);
    g_st64_u(c, 0xcbf9u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0x1903e2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x15d959cu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x1903e0u);
    c->x[30] = 0x15d95a8ull; f_111e1ac(c);
    g_ld64_u(c, 0x300u);
    g_st64_u(c, 0xcbf5u);
    c->x[30] = 0x15d95b4ull; f_13cedc4(c);
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x2f6u);
    g_ld64_u(c, 0x61508u);
    g_ld64_u(c, 0x11au);
    g_mov64(c, 0x15u);
    g_addi64(c, 0xb03e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x15d95d4ull; f_111e194(c);
    g_st64_u(c, 0x5bf9u);
    g_st64_u(c, 0x63fau);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0xb03e2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x15d95f4u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0xb03e0u);
    c->x[30] = 0x15d9600ull; f_111e1ac(c);
    g_ld64_u(c, 0x300u);
    g_st64_u(c, 0xcff5u);
    c->x[30] = 0x15d960cull; f_13cedc4(c);
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x2f6u);
    g_ld64_u(c, 0x61908u);
    g_ld64_u(c, 0x11au);
    g_mov64(c, 0x15u);
    g_addi64(c, 0xb03e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x15d962cull; f_111e194(c);
    g_st64_u(c, 0x5bf9u);
    g_st64_u(c, 0x63fau);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0xb03e2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x15d964cu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0xb03e0u);
    c->x[30] = 0x15d9658ull; f_111e1ac(c);
    g_ld64_u(c, 0x300u);
    g_st64_u(c, 0xd3f5u);
    c->x[30] = 0x15d9664ull; f_13cedc4(c);
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x2f6u);
    g_ld64_u(c, 0x61d08u);
    g_ld64_u(c, 0x11au);
    g_mov64(c, 0x15u);
    g_addi64(c, 0xb03e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x15d9684ull; f_111e194(c);
    g_st64_u(c, 0x5bf9u);
    g_st64_u(c, 0x63fau);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0xb03e2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x15d96a4u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0xb03e0u);
    c->x[30] = 0x15d96b0ull; f_111e1ac(c);
    g_ld64_u(c, 0x300u);
    g_st64_u(c, 0xd7f5u);
    c->x[30] = 0x15d96bcull; f_13cedc4(c);
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x2f6u);
    g_ld64_u(c, 0x62108u);
    g_ld64_u(c, 0x11au);
    TAIL_CALL(f_15d3164_c11(c));
}
static __attribute__((noinline, unused)) void f_15d3164_c11(Cpu *c) {
L_15d96cc:;
    g_mov64(c, 0x15u);
    g_addi64(c, 0xb03e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x15d96dcull; f_111e194(c);
    g_st64_u(c, 0x5bf9u);
    g_st64_u(c, 0x63fau);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0xb03e2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x15d96fcu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0xb03e0u);
    c->x[30] = 0x15d9708ull; f_111e1ac(c);
    g_ld64_u(c, 0x300u);
    g_st64_u(c, 0xdbf5u);
    c->x[30] = 0x15d9714ull; f_13cedc4(c);
    c->x[8] = (uint64_t)(0x25ec000ull);
    g_ld64_u(c, 0x2f6u);
    g_ld64_u(c, 0x62508u);
    g_ld64_u(c, 0x118u);
    g_mov64(c, 0x15u);
    g_addi64(c, 0xb03e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x15d9734ull; f_111e194(c);
    g_st64_u(c, 0x5bf9u);
    g_st64_u(c, 0x63f8u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0xb03e2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x15d9754u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0xb03e0u);
    c->x[30] = 0x15d9760ull; f_111e1ac(c);
    g_ld64_u(c, 0x2e8u);
    g_st64_u(c, 0xc7e8u);
    g_st64_u(c, 0xdff4u);
    g_ldp64_d(c, 0x16d09u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d97ac; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d9780:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x26e95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d9780; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d97ac; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d97a8ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d9818; }
L_15d97ac:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d97b4ull; f_19935a8(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x137u);
    g_addi64(c, 0x1903e3u);
    c->x[4] = (uint32_t)(0u | 0x6u);
    g_st8_u(c, 0x23e8u);
    g_addi64(c, 0x1883e5u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d97e4ull; f_15cc698(c);
    g_st64_u(c, 0x5bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d980c; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d9818;
L_15d980c:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0xb03e1u);
    c->x[30] = 0x15d9818ull; f_15e2324(c);
L_15d9818:;
    g_ld64_r(c, 8, 0x25eb2b8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d9828ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0xc3e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d986c; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d9840:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x26695fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d9840; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d986c; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d9868ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d98d4; }
L_15d986c:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d9874ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x133u);
    g_addi64(c, 0x1803e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d98a0ull; f_15cc698(c);
    g_st64_u(c, 0x5bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d98c8; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d98d4;
L_15d98c8:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0xb03e1u);
    c->x[30] = 0x15d98d4ull; f_15e2324(c);
L_15d98d4:;
    g_ld64_r(c, 8, 0x25eb318u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d98e4ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0xbfe0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d9928; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d98fc:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x27095fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d98fc; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d9928; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d9924ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d9990; }
L_15d9928:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d9930ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x138u);
    g_addi64(c, 0x1783e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d995cull; f_15cc698(c);
    g_st64_u(c, 0x5bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d9984; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d9990;
L_15d9984:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0xb03e1u);
    c->x[30] = 0x15d9990ull; f_15e2324(c);
L_15d9990:;
    g_ld64_r(c, 8, 0x25eb360u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d99a0ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0xbbe0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d99e4; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d99b8:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x27295fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d99b8; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d99e4; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d99e0ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d9a4c; }
L_15d99e4:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d99ecull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x139u);
    g_addi64(c, 0x1703e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d9a18ull; f_15cc698(c);
    g_st64_u(c, 0x5bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d9a40; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d9a4c;
L_15d9a40:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0xb03e1u);
    c->x[30] = 0x15d9a4cull; f_15e2324(c);
L_15d9a4c:;
    g_ld64_r(c, 8, 0x25eb368u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d9a5cull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0xb7e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d9aa0; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d9a74:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x27495fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d9a74; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d9aa0; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d9a9cull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d9b08; }
L_15d9aa0:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d9aa8ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x13au);
    g_addi64(c, 0x1683e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d9ad4ull; f_15cc698(c);
    g_st64_u(c, 0x5bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d9afc; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d9b08;
L_15d9afc:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0xb03e1u);
    c->x[30] = 0x15d9b08ull; f_15e2324(c);
L_15d9b08:;
    g_ld64_r(c, 8, 0x25eb328u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d9b18ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0xb3e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d9b5c; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d9b30:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x27695fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d9b30; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d9b5c; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d9b58ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d9bc4; }
L_15d9b5c:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d9b64ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x13bu);
    g_addi64(c, 0x1603e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d9b90ull; f_15cc698(c);
    g_st64_u(c, 0x5bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d9bb8; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d9bc4;
L_15d9bb8:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0xb03e1u);
    c->x[30] = 0x15d9bc4ull; f_15e2324(c);
L_15d9bc4:;
    g_ld64_r(c, 8, 0x25eb358u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d9bd4ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0xafe0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d9c18; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d9bec:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x27895fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d9bec; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d9c18; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d9c14ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d9c80; }
L_15d9c18:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d9c20ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x13cu);
    g_addi64(c, 0x1583e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d9c4cull; f_15cc698(c);
    g_st64_u(c, 0x5bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d9c74; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d9c80;
L_15d9c74:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0xb03e1u);
    c->x[30] = 0x15d9c80ull; f_15e2324(c);
L_15d9c80:;
    g_ld64_r(c, 8, 0x25eaa98u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d9c90ull; f_13cedc4(c);
    g_st64_u(c, 0xa7e0u);
    g_ld64_r(c, 8, 0x25eaaa8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d9ca4ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0xabe0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d9ce8; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d9cbc:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x27a95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d9cbc; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d9ce8; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d9ce4ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d9d50; }
L_15d9ce8:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d9cf0ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x13du);
    g_addi64(c, 0x1483e3u);
    c->x[4] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d9d1cull; f_15cc698(c);
    g_st64_u(c, 0x5bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d9d44; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d9d50;
L_15d9d44:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0xb03e1u);
    c->x[30] = 0x15d9d50ull; f_15e2324(c);
L_15d9d50:;
    g_ld64_r(c, 8, 0x25eb2e8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d9d60ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0xa3e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d9da4; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d9d78:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x12695fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d9d78; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d9da4; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d9da0ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d9e0c; }
L_15d9da4:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d9dacull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x93u);
    g_addi64(c, 0x1403e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d9dd8ull; f_15cc698(c);
    g_st64_u(c, 0x5bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d9e00; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d9e0c;
L_15d9e00:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0xb03e1u);
    c->x[30] = 0x15d9e0cull; f_15e2324(c);
L_15d9e0c:;
    g_ld64_r(c, 8, 0x25eb2e0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d9e1cull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x9fe0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d9e60; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d9e34:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x12895fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d9e34; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d9e60; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d9e5cull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d9ec8; }
L_15d9e60:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d9e68ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x94u);
    g_addi64(c, 0x1383e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d9e94ull; f_15cc698(c);
    g_st64_u(c, 0x5bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d9ebc; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d9ec8;
L_15d9ebc:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0xb03e1u);
    c->x[30] = 0x15d9ec8ull; f_15e2324(c);
L_15d9ec8:;
    g_ld64_r(c, 8, 0x25eb330u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d9ed8ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x9be0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d9f1c; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d9ef0:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x12a95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d9ef0; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d9f1c; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d9f18ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15d9f88; }
L_15d9f1c:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d9f24ull; f_19935a8(c);
    c->x[8] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x95u);
    g_addi64(c, 0x1303e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    c->x[7] = (uint32_t)(0u | 0xfffffffeu);
    g_st8_u(c, 0x23ffu);
    g_mov64(c, 0x262u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x3e8u);
    c->x[6] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15d9f54ull; f_15cc698(c);
    g_st64_u(c, 0x5bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15d9f7c; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15d9f88;
L_15d9f7c:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0xb03e1u);
    c->x[30] = 0x15d9f88ull; f_15e2324(c);
L_15d9f88:;
    g_ld64_r(c, 8, 0x25eb2d8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d9f98ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x97e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15d9fdc; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15d9fb0:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x12c95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15d9fb0; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15d9fdc; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15d9fd8ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { c->pc = 0x15da058u; TAIL_CALL(f_15d3164_c12(c)); }
L_15d9fdc:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15d9fe4ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea130u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15d9ff8ull; f_11602f0(c);
    c->x[1] = (uint32_t)(0x96u);
    c->x[7] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x1283e3u);
    g_st32_u(c, 0x3e0u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x262u);
    c->x[5] = (uint64_t)(0ull | 0ull);
    g_st8_u(c, 0x23ffu);
    c->x[6] = (uint32_t)(0u | 0u);
    c->x[30] = 0x15da024ull; f_15cc698(c);
    g_st64_u(c, 0x5bf4u);
    g_ld64_u(c, 0x22e68u);
    c->pc = 0x15da02cu; TAIL_CALL(f_15d3164_c12(c));
}
static __attribute__((noinline, unused)) void f_15d3164_c12(Cpu *c) {
    if ((uint32_t)c->pc != 0x15da02cu) { switch ((uint32_t)c->pc) { case 0x15da058u: goto L_15da058; default: TAIL_CALL(rt_dispatch(c)); } }
L_15da02c:;
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15da04c; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15da058;
L_15da04c:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0xb03e1u);
    c->x[30] = 0x15da058ull; f_15e2324(c);
L_15da058:;
    g_ld64_r(c, 8, 0x25eb2f0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15da068ull; f_13cedc4(c);
    g_st64_u(c, 0x8fe0u);
    g_ld64_r(c, 8, 0x25eb2f8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15da07cull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x93e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15da0c0; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15da094:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x27a95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15da094; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15da0c0; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15da0bcull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15da128; }
L_15da0c0:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15da0c8ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x97u);
    g_addi64(c, 0x1183e3u);
    c->x[4] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15da0f4ull; f_15cc698(c);
    g_st64_u(c, 0x5bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15da11c; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15da128;
L_15da11c:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0xb03e1u);
    c->x[30] = 0x15da128ull; f_15e2324(c);
L_15da128:;
    g_ld64_r(c, 8, 0x25ea200u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15da138ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x8be0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15da17c; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15da150:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x13095fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15da150; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15da17c; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15da178ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15da1e4; }
L_15da17c:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15da184ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x98u);
    g_addi64(c, 0x1103e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15da1b0ull; f_15cc698(c);
    g_st64_u(c, 0x5bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15da1d8; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15da1e4;
L_15da1d8:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0xb03e1u);
    c->x[30] = 0x15da1e4ull; f_15e2324(c);
L_15da1e4:;
    g_ld64_r(c, 23, 0x25ea208u);
    g_ld64_u(c, 0x2e0u);
    c->x[30] = 0x15da1f4ull; f_13cedc4(c);
    g_ld64_r(c, 22, 0x25ed460u);
    c->x[8] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0x2d5u);
    g_ld64_u(c, 0x23508u);
    c->x[1] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0x119u);
    g_ld64_u(c, 0x23821u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0xb03e0u);
    c->x[30] = 0x15da220ull; f_111e194(c);
    g_ld64_r(c, 24, 0x25ed478u);
    g_st64_u(c, 0x63f9u);
    g_addi64(c, 0x10308u);
    g_st64_u(c, 0x5be8u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0xb03e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x15da24cu);
    g_mov64(c, 0x14u);
    g_addi64(c, 0xb03e0u);
    c->x[30] = 0x15da258ull; f_111e1ac(c);
    g_ld64_u(c, 0x2c8u);
    g_st64_u(c, 0x83e8u);
    g_st64_u(c, 0x87f4u);
    g_ldp64_d(c, 0x16d09u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15da2a4; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15da278:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x13295fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15da278; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15da2a4; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15da2a0ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15da310; }
L_15da2a4:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15da2acull; f_19935a8(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x99u);
    g_addi64(c, 0x1083e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x23e8u);
    g_addi64(c, 0x1003e5u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15da2dcull; f_15cc698(c);
    g_st64_u(c, 0x5bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15da304; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15da310;
L_15da304:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0xb03e1u);
    c->x[30] = 0x15da310ull; f_15e2324(c);
L_15da310:;
    g_ld64_u(c, 0x2e0u);
    c->x[30] = 0x15da318ull; f_13cedc4(c);
    c->x[8] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0x2d5u);
    g_ld64_u(c, 0x54108u);
    c->x[1] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0x119u);
    g_ld64_u(c, 0x23821u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0xb03e0u);
    c->x[30] = 0x15da33cull; f_111e194(c);
    g_addi64(c, 0x10308u);
    g_st64_u(c, 0x5be8u);
    g_st64_u(c, 0x63f9u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0xb03e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x15da360u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0xb03e0u);
    c->x[30] = 0x15da36cull; f_111e1ac(c);
    g_ld64_u(c, 0x2c8u);
    g_st64_u(c, 0x7be8u);
    g_st64_u(c, 0x7ff4u);
    g_ldp64_d(c, 0x16d09u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15da3b8; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15da38c:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x13495fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15da38c; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15da3b8; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15da3b4ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15da424; }
L_15da3b8:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15da3c0ull; f_19935a8(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x9au);
    g_addi64(c, 0xf83e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x23e8u);
    g_addi64(c, 0xf03e5u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15da3f0ull; f_15cc698(c);
    g_st64_u(c, 0x5bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15da418; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15da424;
L_15da418:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0xb03e1u);
    c->x[30] = 0x15da424ull; f_15e2324(c);
L_15da424:;
    g_ld64_u(c, 0x2e0u);
    c->x[30] = 0x15da42cull; f_13cedc4(c);
    c->x[8] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0x2d5u);
    g_ld64_u(c, 0x51108u);
    c->x[1] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0x117u);
    g_ld64_u(c, 0x23821u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0xb03e0u);
    c->x[30] = 0x15da450ull; f_111e194(c);
    g_addi64(c, 0x10308u);
    g_st64_u(c, 0x5be8u);
    g_st64_u(c, 0x63f7u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x9108u);
    g_addi64(c, 0xb03e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    rt_blr(c, 8, 0x15da474u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0xb03e0u);
    c->x[30] = 0x15da480ull; f_111e1ac(c);
    g_ld64_u(c, 0x2c8u);
    g_st64_u(c, 0x73e8u);
    g_st64_u(c, 0x77f4u);
    g_ldp64_d(c, 0x16d09u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15da4cc; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15da4a0:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x13695fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15da4a0; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15da4cc; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15da4c8ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15da538; }
L_15da4cc:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15da4d4ull; f_19935a8(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x9bu);
    g_addi64(c, 0xe83e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x23e8u);
    g_addi64(c, 0xe03e5u);
    c->x[6] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15da504ull; f_15cc698(c);
    g_st64_u(c, 0x5bf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15da52c; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15da538;
L_15da52c:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0xb03e1u);
    c->x[30] = 0x15da538ull; f_15e2324(c);
L_15da538:;
    g_ld64_r(c, 8, 0x25eafb8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15da548ull; f_13cedc4(c);
    g_st64_u(c, 0x5be0u);
    g_ld64_r(c, 8, 0x25eafc0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15da55cull; f_13cedc4(c);
    g_st64_u(c, 0x5fe0u);
    g_ld64_r(c, 8, 0x25eafc8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15da570ull; f_13cedc4(c);
    g_st64_u(c, 0x63e0u);
    g_ld64_r(c, 8, 0x25eafd0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15da584ull; f_13cedc4(c);
    g_st64_u(c, 0x67e0u);
    g_ld64_r(c, 8, 0x25eafe0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15da598ull; f_13cedc4(c);
    g_st64_u(c, 0x6be0u);
    g_ld64_r(c, 8, 0x25eafd8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15da5acull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x6fe0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15da5f0; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15da5c4:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x13895fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15da5c4; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15da5f0; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15da5ecull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15da658; }
L_15da5f0:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15da5f8ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x9cu);
    g_addi64(c, 0xb03e3u);
    c->x[4] = (uint32_t)(0u | 0x6u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15da624ull; f_15cc698(c);
    g_st64_u(c, 0x33f4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15da64c; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15da658;
L_15da64c:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x603e1u);
    c->x[30] = 0x15da658ull; f_15e2324(c);
L_15da658:;
    g_ld64_r(c, 8, 0x25eb270u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15da668ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x57e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15da6ac; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15da680:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x13a95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15da680; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15da6ac; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15da6a8ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15da714; }
L_15da6ac:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15da6b4ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x9du);
    g_addi64(c, 0xa83e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15da6e0ull; f_15cc698(c);
    g_st64_u(c, 0x33f4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15da708; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15da714;
L_15da708:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x603e1u);
    c->x[30] = 0x15da714ull; f_15e2324(c);
L_15da714:;
    g_ld64_r(c, 8, 0x25eb248u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15da724ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x53e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15da768; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15da73c:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x13c95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15da73c; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15da768; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15da764ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15da7d0; }
L_15da768:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15da770ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x9eu);
    g_addi64(c, 0xa03e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15da79cull; f_15cc698(c);
    g_st64_u(c, 0x33f4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15da7c4; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15da7d0;
L_15da7c4:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x603e1u);
    c->x[30] = 0x15da7d0ull; f_15e2324(c);
L_15da7d0:;
    g_ld64_r(c, 8, 0x25eb1b8u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15da7e0ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x4fe0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15da824; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15da7f8:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x13e95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15da7f8; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15da824; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15da820ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15da88c; }
L_15da824:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15da82cull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0x9fu);
    g_addi64(c, 0x983e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15da858ull; f_15cc698(c);
    g_st64_u(c, 0x33f4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15da880; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15da88c;
L_15da880:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x603e1u);
    c->x[30] = 0x15da88cull; f_15e2324(c);
L_15da88c:;
    g_ld64_r(c, 8, 0x25eae28u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15da89cull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x4be0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15da8e0; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15da8b4:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x14095fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15da8b4; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15da8e0; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15da8dcull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { c->pc = 0x15da948u; TAIL_CALL(f_15d3164_c13(c)); }
L_15da8e0:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15da8e8ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0xa0u);
    g_addi64(c, 0x903e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15da914ull; f_15cc698(c);
    g_st64_u(c, 0x33f4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { c->pc = 0x15da93cu; TAIL_CALL(f_15d3164_c13(c)); }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    c->pc = 0x15da948u; TAIL_CALL(f_15d3164_c13(c));
}
static __attribute__((noinline, unused)) void f_15d3164_c13(Cpu *c) {
    if ((uint32_t)c->pc != 0x15da93cu) { switch ((uint32_t)c->pc) { case 0x15da948u: goto L_15da948; default: TAIL_CALL(rt_dispatch(c)); } }
L_15da93c:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x603e1u);
    c->x[30] = 0x15da948ull; f_15e2324(c);
L_15da948:;
    g_ld64_r(c, 8, 0x25eae18u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x15da958ull; f_13cedc4(c);
    g_ldp64_d(c, 0x16d09u);
    g_st64_u(c, 0x47e0u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15da99c; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15da970:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x14295fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15da970; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15da99c; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15da998ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15daa04; }
L_15da99c:;
    c->x[0] = (uint32_t)(0u | 0x60u);
    c->x[30] = 0x15da9a4ull; f_19935a8(c);
    c->x[7] = (uint32_t)(0xffffffffu);
    c->x[1] = (uint32_t)(0xa1u);
    g_addi64(c, 0x883e3u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    g_st8_u(c, 0x23ffu);
    c->x[5] = (uint64_t)(0ull | 0ull);
    c->x[6] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x3e7u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15da9d0ull; f_15cc698(c);
    g_st64_u(c, 0x33f4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15da9f8; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15daa04;
L_15da9f8:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x603e1u);
    c->x[30] = 0x15daa04ull; f_15e2324(c);
L_15daa04:;
    g_ldp64_d(c, 0x16d09u);
    c->x[23] = (uint32_t)(0xd000000u);
    c->x[23] = (uint32_t)(((uint32_t)c->x[23] & 0xffff0000u) | 0x5u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15daa4c; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15daa20:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x14495fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15daa20; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15daa4c; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15daa48ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15daaac; }
L_15daa4c:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x15daa54ull; f_19935a8(c);
    c->x[3] = (uint32_t)(0x83110000u);
    c->x[4] = (uint32_t)(0xb7460000u);
    c->x[5] = (uint32_t)((uint32_t)c->x[23] + 0x3fcu);
    c->x[1] = (uint32_t)(0xa2u);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0xc378u);
    c->x[4] = (uint32_t)(((uint32_t)c->x[4] & 0xffff0000u) | 0xff6u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15daa78ull; f_15cbab8(c);
    g_st64_u(c, 0x33f4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15daaa0; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15daaac;
L_15daaa0:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x603e1u);
    c->x[30] = 0x15daaacull; f_15e2324(c);
L_15daaac:;
    g_ldp64_d(c, 0x16d09u);
    c->x[24] = (uint32_t)(0x2d650000u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15daaf0; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15daac4:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x14695fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15daac4; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15daaf0; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15daaecull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15dab50; }
L_15daaf0:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x15daaf8ull; f_19935a8(c);
    c->x[3] = (uint32_t)(0x6dff0000u);
    c->x[4] = (uint32_t)(0x32a40000u);
    c->x[1] = (uint32_t)(0xa3u);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0x13b9u);
    c->x[4] = (uint32_t)(((uint32_t)c->x[4] & 0xffff0000u) | 0x3497u);
    g_mov64(c, 0x262u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15dab1cull; f_15cbab8(c);
    g_st64_u(c, 0x33f4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15dab44; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15dab50;
L_15dab44:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x603e1u);
    c->x[30] = 0x15dab50ull; f_15e2324(c);
L_15dab50:;
    g_ldp64_d(c, 0x16d09u);
    c->x[20] = (uint32_t)(0x2d640000u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0x2u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15dab98; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15dab6c:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x14895fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15dab6c; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15dab98; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15dab94ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15dabf8; }
L_15dab98:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x15daba0ull; f_19935a8(c);
    c->x[3] = (uint32_t)(0x184d0000u);
    c->x[4] = (uint32_t)(0x38ee0000u);
    c->x[1] = (uint32_t)(0xa4u);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0x1c09u);
    c->x[4] = (uint32_t)(((uint32_t)c->x[4] & 0xffff0000u) | 0xfd87u);
    g_mov64(c, 0x262u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x15u);
    c->x[30] = 0x15dabc4ull; f_15cbab8(c);
    g_st64_u(c, 0x33f5u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15dabec; }
    g_st64_u(c, 0x115u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15dabf8;
L_15dabec:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x603e1u);
    c->x[30] = 0x15dabf8ull; f_15e2324(c);
L_15dabf8:;
    g_ldp64_d(c, 0x16d09u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15dac38; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15dac0c:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x14a95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15dac0c; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15dac38; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15dac34ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15dac9c; }
L_15dac38:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x15dac40ull; f_19935a8(c);
    c->x[3] = (uint32_t)(0x6caf0000u);
    c->x[4] = (uint32_t)(0xbf2e0000u);
    c->x[5] = (uint32_t)(0xd640000u);
    c->x[1] = (uint32_t)(0xa5u);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0x5f1bu);
    c->x[4] = (uint32_t)(((uint32_t)c->x[4] & 0xffff0000u) | 0x68c5u);
    c->x[5] = (uint32_t)(((uint32_t)c->x[5] & 0xffff0000u) | 0x4u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x15dac68ull; f_15cbab8(c);
    g_st64_u(c, 0x33f5u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15dac90; }
    g_st64_u(c, 0x115u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15dac9c;
L_15dac90:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x603e1u);
    c->x[30] = 0x15dac9cull; f_15e2324(c);
L_15dac9c:;
    g_ldp64_d(c, 0x16d09u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15dacdc; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15dacb0:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x14c95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15dacb0; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15dacdc; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15dacd8ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15dad3c; }
L_15dacdc:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x15dace4ull; f_19935a8(c);
    c->x[3] = (uint32_t)(0xffd20000u);
    c->x[4] = (uint32_t)(0x8f3f0000u);
    c->x[5] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    c->x[1] = (uint32_t)(0xa6u);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0xcd4u);
    c->x[4] = (uint32_t)(((uint32_t)c->x[4] & 0xffff0000u) | 0xdc8au);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x15dad08ull; f_15cbab8(c);
    g_st64_u(c, 0x33f5u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15dad30; }
    g_st64_u(c, 0x115u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15dad3c;
L_15dad30:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x603e1u);
    c->x[30] = 0x15dad3cull; f_15e2324(c);
L_15dad3c:;
    g_ldp64_d(c, 0x16d09u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15dad7c; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15dad50:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x14e95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15dad50; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15dad7c; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15dad78ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15dade0; }
L_15dad7c:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x15dad84ull; f_19935a8(c);
    c->x[3] = (uint32_t)(0xdc960000u);
    c->x[4] = (uint32_t)(0x8a3b0000u);
    c->x[5] = (uint32_t)(0xd660000u);
    c->x[1] = (uint32_t)(0xa7u);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0x4968u);
    c->x[4] = (uint32_t)(((uint32_t)c->x[4] & 0xffff0000u) | 0x6226u);
    c->x[5] = (uint32_t)(((uint32_t)c->x[5] & 0xffff0000u) | 0x2u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x15dadacull; f_15cbab8(c);
    g_st64_u(c, 0x33f5u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15dadd4; }
    g_st64_u(c, 0x115u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15dade0;
L_15dadd4:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x603e1u);
    c->x[30] = 0x15dade0ull; f_15e2324(c);
L_15dade0:;
    g_ldp64_d(c, 0x16d09u);
    c->x[21] = (uint32_t)(0x5d480000u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0x3u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15dae28; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15dadfc:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x15095fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15dadfc; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15dae28; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15dae24ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15dae88; }
L_15dae28:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x15dae30ull; f_19935a8(c);
    c->x[3] = (uint32_t)(0x3e4c0000u);
    c->x[4] = (uint32_t)(0x2f0d0000u);
    c->x[5] = (uint32_t)((uint32_t)c->x[21] - 0x2u);
    c->x[1] = (uint32_t)(0xa8u);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0xd914u);
    c->x[4] = (uint32_t)(((uint32_t)c->x[4] & 0xffff0000u) | 0xad1au);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x15dae54ull; f_15cbab8(c);
    g_st64_u(c, 0x33f6u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15dae7c; }
    g_st64_u(c, 0x116u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15dae88;
L_15dae7c:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x603e1u);
    c->x[30] = 0x15dae88ull; f_15e2324(c);
L_15dae88:;
    g_ldp64_d(c, 0x16d09u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15daec8; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15dae9c:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x15295fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15dae9c; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15daec8; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15daec4ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15daf30; }
L_15daec8:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x15daed0ull; f_19935a8(c);
    g_ld64_r(c, 6, 0x25f8418u);
    c->x[3] = (uint32_t)(0x7d300000u);
    c->x[4] = (uint32_t)(0x3f150000u);
    c->x[1] = (uint32_t)(0xa9u);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0x125bu);
    c->x[4] = (uint32_t)(((uint32_t)c->x[4] & 0xffff0000u) | 0xb435u);
    g_mov64(c, 0x262u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x16u);
    c->x[30] = 0x15daefcull; f_15cbb08(c);
    g_st64_u(c, 0x33f6u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15daf24; }
    g_st64_u(c, 0x116u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15daf30;
L_15daf24:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x603e1u);
    c->x[30] = 0x15daf30ull; f_15e2324(c);
L_15daf30:;
    g_ldp64_d(c, 0x16d09u);
    c->x[22] = (uint32_t)(0x5d480000u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0x4000u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15daf78; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15daf4c:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x15495fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15daf4c; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15daf78; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15daf74ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15dafd8; }
L_15daf78:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x15daf80ull; f_19935a8(c);
    c->x[3] = (uint32_t)(0x40290000u);
    c->x[4] = (uint32_t)(0x89e80000u);
    c->x[5] = (uint32_t)((uint32_t)c->x[22] + 0x4000u);
    c->x[1] = (uint32_t)(0xaau);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0xd63bu);
    c->x[4] = (uint32_t)(((uint32_t)c->x[4] & 0xffff0000u) | 0x34a5u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x19u);
    c->x[30] = 0x15dafa4ull; f_15cbab8(c);
    g_st64_u(c, 0x33f9u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15dafcc; }
    g_st64_u(c, 0x119u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15dafd8;
L_15dafcc:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x603e1u);
    c->x[30] = 0x15dafd8ull; f_15e2324(c);
L_15dafd8:;
    g_ldp64_d(c, 0x16d09u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15db018; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15dafec:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x15695fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15dafec; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15db018; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15db014ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15db080; }
L_15db018:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x15db020ull; f_19935a8(c);
    g_ld64_r(c, 6, 0x25f8420u);
    c->x[3] = (uint32_t)(0x45490000u);
    c->x[4] = (uint32_t)(0xddd40000u);
    c->x[1] = (uint32_t)(0xabu);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0x7554u);
    c->x[4] = (uint32_t)(((uint32_t)c->x[4] & 0xffff0000u) | 0x8f6au);
    g_mov64(c, 0x262u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_mov64(c, 0x19u);
    c->x[30] = 0x15db04cull; f_15cbb08(c);
    g_st64_u(c, 0x33f9u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15db074; }
    g_st64_u(c, 0x119u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15db080;
L_15db074:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x603e1u);
    c->x[30] = 0x15db080ull; f_15e2324(c);
L_15db080:;
    g_ldp64_d(c, 0x16d09u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15db0c0; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15db094:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x15895fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15db094; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15db0c0; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15db0bcull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15db120; }
L_15db0c0:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x15db0c8ull; f_19935a8(c);
    c->x[3] = (uint32_t)(0xd2240000u);
    c->x[4] = (uint32_t)(0xf5660000u);
    c->x[5] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    c->x[1] = (uint32_t)(0xacu);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0x3bd2u);
    c->x[4] = (uint32_t)(((uint32_t)c->x[4] & 0xffff0000u) | 0xd3ccu);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x19u);
    c->x[30] = 0x15db0ecull; f_15cbab8(c);
    g_st64_u(c, 0x33f9u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15db114; }
    g_st64_u(c, 0x119u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15db120;
L_15db114:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x603e1u);
    c->x[30] = 0x15db120ull; f_15e2324(c);
L_15db120:;
    g_ldp64_d(c, 0x16d09u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15db160; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15db134:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x15a95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15db134; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15db160; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15db15cull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15db1c4; }
L_15db160:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x15db168ull; f_19935a8(c);
    c->x[3] = (uint32_t)(0x2e340000u);
    c->x[4] = (uint32_t)(0x71df0000u);
    c->x[5] = (uint32_t)(0x5d000000u);
    c->x[1] = (uint32_t)(0xadu);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0xb42bu);
    c->x[4] = (uint32_t)(((uint32_t)c->x[4] & 0xffff0000u) | 0xc85u);
    c->x[5] = (uint32_t)(((uint32_t)c->x[5] & 0xffff0000u) | 0x201u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x19u);
    c->x[30] = 0x15db190ull; f_15cbab8(c);
    g_st64_u(c, 0x33f9u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15db1b8; }
    g_st64_u(c, 0x119u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15db1c4;
L_15db1b8:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x603e1u);
    c->x[30] = 0x15db1c4ull; f_15e2324(c);
L_15db1c4:;
    g_ldp64_d(c, 0x16d09u);
    c->x[25] = (uint32_t)(0x5d000000u);
    c->x[25] = (uint32_t)(((uint32_t)c->x[25] & 0xffff0000u) | 0x2000u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15db20c; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15db1e0:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x15c95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15db1e0; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15db20c; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15db208ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { c->pc = 0x15db26cu; TAIL_CALL(f_15d3164_c14(c)); }
L_15db20c:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x15db214ull; f_19935a8(c);
    c->x[3] = (uint32_t)(0x22380000u);
    c->x[4] = (uint32_t)(0x75d10000u);
    c->x[1] = (uint32_t)(0xaeu);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0x7b34u);
    c->x[4] = (uint32_t)(((uint32_t)c->x[4] & 0xffff0000u) | 0xb12au);
    g_mov64(c, 0x262u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[25]);
    g_mov64(c, 0x1au);
    c->x[30] = 0x15db238ull; f_15cbab8(c);
    g_st64_u(c, 0x33fau);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { c->pc = 0x15db260u; TAIL_CALL(f_15d3164_c14(c)); }
    g_st64_u(c, 0x11au);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    c->pc = 0x15db26cu; TAIL_CALL(f_15d3164_c14(c));
}
static __attribute__((noinline, unused)) void f_15d3164_c14(Cpu *c) {
    if ((uint32_t)c->pc != 0x15db260u) { switch ((uint32_t)c->pc) { case 0x15db26cu: goto L_15db26c; default: TAIL_CALL(rt_dispatch(c)); } }
L_15db260:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x603e1u);
    c->x[30] = 0x15db26cull; f_15e2324(c);
L_15db26c:;
    g_ldp64_d(c, 0x16d09u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15db2ac; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15db280:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x15e95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15db280; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15db2ac; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15db2a8ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15db30c; }
L_15db2ac:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x15db2b4ull; f_19935a8(c);
    c->x[3] = (uint32_t)(0x57680000u);
    c->x[4] = (uint32_t)(0x80100000u);
    c->x[5] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    c->x[1] = (uint32_t)(0xafu);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0x63c8u);
    c->x[4] = (uint32_t)(((uint32_t)c->x[4] & 0xffff0000u) | 0x1d6u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x1au);
    c->x[30] = 0x15db2d8ull; f_15cbab8(c);
    g_st64_u(c, 0x33fau);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15db300; }
    g_st64_u(c, 0x11au);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15db30c;
L_15db300:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x603e1u);
    c->x[30] = 0x15db30cull; f_15e2324(c);
L_15db30c:;
    g_ldp64_d(c, 0x16d09u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15db34c; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15db320:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x16095fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15db320; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15db34c; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15db348ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15db3ac; }
L_15db34c:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x15db354ull; f_19935a8(c);
    c->x[3] = (uint32_t)(0x5cfe0000u);
    c->x[4] = (uint32_t)(0xaeee0000u);
    c->x[5] = (uint32_t)((uint32_t)c->x[21] + 0x2u);
    c->x[1] = (uint32_t)(0xb0u);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0x4cb1u);
    c->x[4] = (uint32_t)(((uint32_t)c->x[4] & 0xffff0000u) | 0x3b2fu);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x1au);
    c->x[30] = 0x15db378ull; f_15cbab8(c);
    g_st64_u(c, 0x33fau);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15db3a0; }
    g_st64_u(c, 0x11au);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15db3ac;
L_15db3a0:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x603e1u);
    c->x[30] = 0x15db3acull; f_15e2324(c);
L_15db3ac:;
    g_ldp64_d(c, 0x16d09u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15db3ec; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15db3c0:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x16295fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15db3c0; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15db3ec; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15db3e8ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15db450; }
L_15db3ec:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x15db3f4ull; f_19935a8(c);
    c->x[3] = (uint32_t)(0xb0c80000u);
    c->x[4] = (uint32_t)(0x11c00000u);
    c->x[5] = (uint32_t)(0x5d480000u);
    c->x[1] = (uint32_t)(0xb1u);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0x58e5u);
    c->x[4] = (uint32_t)(((uint32_t)c->x[4] & 0xffff0000u) | 0xf98bu);
    c->x[5] = (uint32_t)(((uint32_t)c->x[5] & 0xffff0000u) | 0x8001u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x1au);
    c->x[30] = 0x15db41cull; f_15cbab8(c);
    g_st64_u(c, 0x33fau);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15db444; }
    g_st64_u(c, 0x11au);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15db450;
L_15db444:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x603e1u);
    c->x[30] = 0x15db450ull; f_15e2324(c);
L_15db450:;
    g_ldp64_d(c, 0x16d09u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15db490; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15db464:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x16495fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15db464; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15db490; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15db48cull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15db4f0; }
L_15db490:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x15db498ull; f_19935a8(c);
    c->x[3] = (uint32_t)(0xf5410000u);
    c->x[4] = (uint32_t)(0x27750000u);
    c->x[5] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    c->x[1] = (uint32_t)(0xb2u);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0xb352u);
    c->x[4] = (uint32_t)(((uint32_t)c->x[4] & 0xffff0000u) | 0x807cu);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x1au);
    c->x[30] = 0x15db4bcull; f_15cbab8(c);
    g_st64_u(c, 0x33fau);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15db4e4; }
    g_st64_u(c, 0x11au);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15db4f0;
L_15db4e4:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x603e1u);
    c->x[30] = 0x15db4f0ull; f_15e2324(c);
L_15db4f0:;
    g_ldp64_d(c, 0x16d09u);
    c->x[24] = (uint32_t)(0x2d640000u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xffff0000u) | 0x1u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15db538; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15db50c:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x16695fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15db50c; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15db538; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15db534ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15db598; }
L_15db538:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x15db540ull; f_19935a8(c);
    c->x[3] = (uint32_t)(0xdbd10000u);
    c->x[4] = (uint32_t)(0x55d20000u);
    c->x[5] = (uint32_t)((uint32_t)c->x[24] - 0x140000u);
    c->x[1] = (uint32_t)(0xb3u);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0xb7ddu);
    c->x[4] = (uint32_t)(((uint32_t)c->x[4] & 0xffff0000u) | 0xd0e3u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x1au);
    c->x[30] = 0x15db564ull; f_15cbab8(c);
    g_st64_u(c, 0x33fau);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15db58c; }
    g_st64_u(c, 0x11au);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15db598;
L_15db58c:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x603e1u);
    c->x[30] = 0x15db598ull; f_15e2324(c);
L_15db598:;
    g_ldp64_d(c, 0x16d09u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15db5d8; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15db5ac:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x16895fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15db5ac; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15db5d8; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15db5d4ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15db63c; }
L_15db5d8:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x15db5e0ull; f_19935a8(c);
    c->x[3] = (uint32_t)(0x3cd10000u);
    c->x[4] = (uint32_t)(0xa63e0000u);
    c->x[5] = (uint32_t)(0xd500000u);
    c->x[1] = (uint32_t)(0xb4u);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0xb0f4u);
    c->x[4] = (uint32_t)(((uint32_t)c->x[4] & 0xffff0000u) | 0x1b7au);
    c->x[5] = (uint32_t)(((uint32_t)c->x[5] & 0xffff0000u) | 0x2u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x1au);
    c->x[30] = 0x15db608ull; f_15cbab8(c);
    g_st64_u(c, 0x33fau);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15db630; }
    g_st64_u(c, 0x11au);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15db63c;
L_15db630:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x603e1u);
    c->x[30] = 0x15db63cull; f_15e2324(c);
L_15db63c:;
    g_ldp64_d(c, 0x16d09u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15db67c; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15db650:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x16a95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15db650; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15db67c; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15db678ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15db6dc; }
L_15db67c:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x15db684ull; f_19935a8(c);
    c->x[3] = (uint32_t)(0x660f0000u);
    c->x[4] = (uint32_t)(0x51570000u);
    c->x[1] = (uint32_t)(0xb5u);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0x831bu);
    c->x[4] = (uint32_t)(((uint32_t)c->x[4] & 0xffff0000u) | 0xa755u);
    g_mov64(c, 0x262u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_mov64(c, 0x1au);
    c->x[30] = 0x15db6a8ull; f_15cbab8(c);
    g_st64_u(c, 0x33fau);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15db6d0; }
    g_st64_u(c, 0x11au);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15db6dc;
L_15db6d0:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x603e1u);
    c->x[30] = 0x15db6dcull; f_15e2324(c);
L_15db6dc:;
    g_ldp64_d(c, 0x16d09u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15db71c; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15db6f0:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x16c95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15db6f0; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15db71c; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15db718ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15db77c; }
L_15db71c:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x15db724ull; f_19935a8(c);
    c->x[3] = (uint32_t)(0x7e880000u);
    c->x[4] = (uint32_t)(0xe6ed0000u);
    c->x[5] = (uint32_t)((uint32_t)c->x[21] + 0x3u);
    c->x[1] = (uint32_t)(0xb6u);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0x5d22u);
    c->x[4] = (uint32_t)(((uint32_t)c->x[4] & 0xffff0000u) | 0xf96cu);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15db748ull; f_15cbab8(c);
    g_st64_u(c, 0x33f7u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15db770; }
    g_st64_u(c, 0x117u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15db77c;
L_15db770:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x603e1u);
    c->x[30] = 0x15db77cull; f_15e2324(c);
L_15db77c:;
    g_ldp64_d(c, 0x16d09u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15db7bc; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15db790:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x16e95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15db790; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15db7bc; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15db7b8ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15db81c; }
L_15db7bc:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x15db7c4ull; f_19935a8(c);
    c->x[3] = (uint32_t)(0xa0130000u);
    c->x[4] = (uint32_t)(0x9e8d0000u);
    c->x[5] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    c->x[1] = (uint32_t)(0xb7u);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0x8101u);
    c->x[4] = (uint32_t)(((uint32_t)c->x[4] & 0xffff0000u) | 0x900fu);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15db7e8ull; f_15cbab8(c);
    g_st64_u(c, 0x33f7u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15db810; }
    g_st64_u(c, 0x117u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15db81c;
L_15db810:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x603e1u);
    c->x[30] = 0x15db81cull; f_15e2324(c);
L_15db81c:;
    g_ldp64_d(c, 0x16d09u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15db85c; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15db830:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x17095fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15db830; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15db85c; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15db858ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15db8c0; }
L_15db85c:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x15db864ull; f_19935a8(c);
    c->x[3] = (uint32_t)(0x4c0c0000u);
    c->x[4] = (uint32_t)(0xaa440000u);
    c->x[5] = (uint32_t)(0x2d660000u);
    c->x[1] = (uint32_t)(0xb8u);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0x6e55u);
    c->x[4] = (uint32_t)(((uint32_t)c->x[4] & 0xffff0000u) | 0xad8bu);
    c->x[5] = (uint32_t)(((uint32_t)c->x[5] & 0xffff0000u) | 0x1u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15db88cull; f_15cbab8(c);
    g_st64_u(c, 0x33f7u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15db8b4; }
    g_st64_u(c, 0x117u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15db8c0;
L_15db8b4:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x603e1u);
    c->x[30] = 0x15db8c0ull; f_15e2324(c);
L_15db8c0:;
    g_ldp64_d(c, 0x16d09u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15db900; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15db8d4:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x17295fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15db8d4; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15db900; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15db8fcull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15db964; }
L_15db900:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x15db908ull; f_19935a8(c);
    c->x[3] = (uint32_t)(0x4670000u);
    c->x[4] = (uint32_t)(0x6fa80000u);
    c->x[5] = (uint32_t)(0xd600000u);
    c->x[1] = (uint32_t)(0xb9u);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0x69ecu);
    c->x[4] = (uint32_t)(((uint32_t)c->x[4] & 0xffff0000u) | 0xf932u);
    c->x[5] = (uint32_t)(((uint32_t)c->x[5] & 0xffff0000u) | 0x1u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15db930ull; f_15cbab8(c);
    g_st64_u(c, 0x33f7u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15db958; }
    g_st64_u(c, 0x117u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15db964;
L_15db958:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x603e1u);
    c->x[30] = 0x15db964ull; f_15e2324(c);
L_15db964:;
    g_ldp64_d(c, 0x16d09u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15db9a4; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15db978:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x17495fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15db978; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15db9a4; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15db9a0ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15dba04; }
L_15db9a4:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x15db9acull; f_19935a8(c);
    c->x[3] = (uint32_t)(0x31620000u);
    c->x[4] = (uint32_t)(0xb6a60000u);
    c->x[5] = (uint32_t)((uint32_t)c->x[21] + 0x5u);
    c->x[1] = (uint32_t)(0xbau);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0xb64fu);
    c->x[4] = (uint32_t)(((uint32_t)c->x[4] & 0xffff0000u) | 0x7881u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15db9d0ull; f_15cbab8(c);
    g_st64_u(c, 0x33f7u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15db9f8; }
    g_st64_u(c, 0x117u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15dba04;
L_15db9f8:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x603e1u);
    c->x[30] = 0x15dba04ull; f_15e2324(c);
L_15dba04:;
    g_ldp64_d(c, 0x16d09u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15dba44; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15dba18:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x17695fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15dba18; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15dba44; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15dba40ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15dbaac; }
L_15dba44:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x15dba4cull; f_19935a8(c);
    g_ld64_r(c, 6, 0x25f8428u);
    c->x[3] = (uint32_t)(0x46220000u);
    c->x[4] = (uint32_t)(0x1cfe0000u);
    c->x[1] = (uint32_t)(0xbbu);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0x90d9u);
    c->x[4] = (uint32_t)(((uint32_t)c->x[4] & 0xffff0000u) | 0x3457u);
    g_mov64(c, 0x262u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15dba78ull; f_15cbb08(c);
    g_st64_u(c, 0x33f7u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15dbaa0; }
    g_st64_u(c, 0x117u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15dbaac;
L_15dbaa0:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x603e1u);
    c->x[30] = 0x15dbaacull; f_15e2324(c);
L_15dbaac:;
    g_ldp64_d(c, 0x16d09u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15dbaec; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15dbac0:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x17895fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15dbac0; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15dbaec; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15dbae8ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { c->pc = 0x15dbb4cu; TAIL_CALL(f_15d3164_c15(c)); }
L_15dbaec:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x15dbaf4ull; f_19935a8(c);
    c->x[3] = (uint32_t)(0xe6a0000u);
    c->x[4] = (uint32_t)(0x8aad0000u);
    c->x[5] = (uint32_t)((uint32_t)c->x[21] + 0x4u);
    c->x[1] = (uint32_t)(0xbcu);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0xf0fbu);
    c->x[4] = (uint32_t)(((uint32_t)c->x[4] & 0xffff0000u) | 0x2185u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15dbb18ull; f_15cbab8(c);
    g_st64_u(c, 0x33f7u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { c->pc = 0x15dbb40u; TAIL_CALL(f_15d3164_c15(c)); }
    g_st64_u(c, 0x117u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    c->pc = 0x15dbb4cu; TAIL_CALL(f_15d3164_c15(c));
}
static __attribute__((noinline, unused)) void f_15d3164_c15(Cpu *c) {
    if ((uint32_t)c->pc != 0x15dbb40u) { switch ((uint32_t)c->pc) { case 0x15dbb4cu: goto L_15dbb4c; default: TAIL_CALL(rt_dispatch(c)); } }
L_15dbb40:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x603e1u);
    c->x[30] = 0x15dbb4cull; f_15e2324(c);
L_15dbb4c:;
    g_ldp64_d(c, 0x16d09u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15dbb8c; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15dbb60:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x17a95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15dbb60; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15dbb8c; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15dbb88ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15dbbf0; }
L_15dbb8c:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x15dbb94ull; f_19935a8(c);
    c->x[3] = (uint32_t)(0x48210000u);
    c->x[4] = (uint32_t)(0xd3e30000u);
    c->x[5] = (uint32_t)(0x1d000000u);
    c->x[1] = (uint32_t)(0xbdu);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0x1895u);
    c->x[4] = (uint32_t)(((uint32_t)c->x[4] & 0xffff0000u) | 0xacfbu);
    c->x[5] = (uint32_t)(((uint32_t)c->x[5] & 0xffff0000u) | 0x801u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15dbbbcull; f_15cbab8(c);
    g_st64_u(c, 0x33f7u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15dbbe4; }
    g_st64_u(c, 0x117u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15dbbf0;
L_15dbbe4:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x603e1u);
    c->x[30] = 0x15dbbf0ull; f_15e2324(c);
L_15dbbf0:;
    g_ldp64_d(c, 0x16d09u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15dbc30; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15dbc04:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x17c95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15dbc04; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15dbc30; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15dbc2cull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15dbc98; }
L_15dbc30:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x15dbc38ull; f_19935a8(c);
    g_ld64_r(c, 6, 0x25f8430u);
    c->x[3] = (uint32_t)(0x3c050000u);
    c->x[4] = (uint32_t)(0xee230000u);
    c->x[1] = (uint32_t)(0xbeu);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0x67a9u);
    c->x[4] = (uint32_t)(((uint32_t)c->x[4] & 0xffff0000u) | 0xd9b7u);
    g_mov64(c, 0x262u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15dbc64ull; f_15cbb08(c);
    g_st64_u(c, 0x33f7u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15dbc8c; }
    g_st64_u(c, 0x117u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15dbc98;
L_15dbc8c:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x603e1u);
    c->x[30] = 0x15dbc98ull; f_15e2324(c);
L_15dbc98:;
    g_ldp64_d(c, 0x16d09u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15dbcd8; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15dbcac:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x17e95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15dbcac; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15dbcd8; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15dbcd4ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15dbd38; }
L_15dbcd8:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x15dbce0ull; f_19935a8(c);
    c->x[3] = (uint32_t)(0xb34c0000u);
    c->x[4] = (uint32_t)(0x7faa0000u);
    c->x[5] = (uint32_t)((uint32_t)c->x[21] + 0x6u);
    c->x[1] = (uint32_t)(0xbfu);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0x27d1u);
    c->x[4] = (uint32_t)(((uint32_t)c->x[4] & 0xffff0000u) | 0x806fu);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15dbd04ull; f_15cbab8(c);
    g_st64_u(c, 0x33f7u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15dbd2c; }
    g_st64_u(c, 0x117u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15dbd38;
L_15dbd2c:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x603e1u);
    c->x[30] = 0x15dbd38ull; f_15e2324(c);
L_15dbd38:;
    g_ldp64_d(c, 0x16d09u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15dbd78; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15dbd4c:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x18095fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15dbd4c; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15dbd78; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15dbd74ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15dbdd8; }
L_15dbd78:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x15dbd80ull; f_19935a8(c);
    c->x[3] = (uint32_t)(0x5cf60000u);
    c->x[4] = (uint32_t)(0x5f310000u);
    c->x[5] = (uint32_t)((uint32_t)c->x[20] + 0x3u);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0x1d14u);
    c->x[4] = (uint32_t)(((uint32_t)c->x[4] & 0xffff0000u) | 0xccfau);
    c->x[1] = (uint32_t)(0u | 0xc0u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15dbda4ull; f_15cbab8(c);
    g_st64_u(c, 0x33f7u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15dbdcc; }
    g_st64_u(c, 0x117u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15dbdd8;
L_15dbdcc:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x603e1u);
    c->x[30] = 0x15dbdd8ull; f_15e2324(c);
L_15dbdd8:;
    g_ldp64_d(c, 0x16d09u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15dbe18; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15dbdec:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x18295fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15dbdec; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15dbe18; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15dbe14ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15dbe7c; }
L_15dbe18:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x15dbe20ull; f_19935a8(c);
    c->x[3] = (uint32_t)(0x68e50000u);
    c->x[4] = (uint32_t)(0xe7740000u);
    c->x[5] = (uint32_t)(0x4d480000u);
    c->x[1] = (uint32_t)(0xc1u);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0xc5c7u);
    c->x[4] = (uint32_t)(((uint32_t)c->x[4] & 0xffff0000u) | 0xd679u);
    c->x[5] = (uint32_t)(((uint32_t)c->x[5] & 0xffff0000u) | 0xau);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15dbe48ull; f_15cbab8(c);
    g_st64_u(c, 0x33f7u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15dbe70; }
    g_st64_u(c, 0x117u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15dbe7c;
L_15dbe70:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x603e1u);
    c->x[30] = 0x15dbe7cull; f_15e2324(c);
L_15dbe7c:;
    g_ldp64_d(c, 0x16d09u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15dbebc; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15dbe90:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x18495fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15dbe90; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15dbebc; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15dbeb8ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15dbf1c; }
L_15dbebc:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x15dbec4ull; f_19935a8(c);
    c->x[3] = (uint32_t)(0xa6570000u);
    c->x[4] = (uint32_t)(0xe4b70000u);
    c->x[5] = (uint32_t)((uint32_t)c->x[20] + 0x4u);
    c->x[1] = (uint32_t)(0xc2u);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0x167eu);
    c->x[4] = (uint32_t)(((uint32_t)c->x[4] & 0xffff0000u) | 0xd800u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15dbee8ull; f_15cbab8(c);
    g_st64_u(c, 0x33f7u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15dbf10; }
    g_st64_u(c, 0x117u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15dbf1c;
L_15dbf10:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x603e1u);
    c->x[30] = 0x15dbf1cull; f_15e2324(c);
L_15dbf1c:;
    g_ldp64_d(c, 0x16d09u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15dbf5c; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15dbf30:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x18695fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15dbf30; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15dbf5c; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15dbf58ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15dbfc0; }
L_15dbf5c:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x15dbf64ull; f_19935a8(c);
    c->x[3] = (uint32_t)(0xa4ca0000u);
    c->x[4] = (uint32_t)(0xd69f0000u);
    c->x[5] = (uint32_t)(0x4d500000u);
    c->x[1] = (uint32_t)(0xc3u);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0x6434u);
    c->x[4] = (uint32_t)(((uint32_t)c->x[4] & 0xffff0000u) | 0x89aau);
    c->x[5] = (uint32_t)(((uint32_t)c->x[5] & 0xffff0000u) | 0x3u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15dbf8cull; f_15cbab8(c);
    g_st64_u(c, 0x33f4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15dbfb4; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15dbfc0;
L_15dbfb4:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x603e1u);
    c->x[30] = 0x15dbfc0ull; f_15e2324(c);
L_15dbfc0:;
    g_ldp64_d(c, 0x16d09u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15dc000; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15dbfd4:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x18895fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15dbfd4; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15dc000; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15dbffcull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15dc068; }
L_15dc000:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x15dc008ull; f_19935a8(c);
    g_ld64_r(c, 6, 0x25f8438u);
    c->x[3] = (uint32_t)(0x3d280000u);
    c->x[4] = (uint32_t)(0xc9de0000u);
    c->x[1] = (uint32_t)(0xc4u);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0xefa9u);
    c->x[4] = (uint32_t)(((uint32_t)c->x[4] & 0xffff0000u) | 0x5707u);
    g_mov64(c, 0x262u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15dc034ull; f_15cbb08(c);
    g_st64_u(c, 0x33f4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15dc05c; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15dc068;
L_15dc05c:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x603e1u);
    c->x[30] = 0x15dc068ull; f_15e2324(c);
L_15dc068:;
    g_ldp64_d(c, 0x16d09u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15dc0a8; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15dc07c:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x18a95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15dc07c; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15dc0a8; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15dc0a4ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15dc110; }
L_15dc0a8:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x15dc0b0ull; f_19935a8(c);
    g_ld64_r(c, 6, 0x25f8440u);
    c->x[3] = (uint32_t)(0xc1c0000u);
    c->x[4] = (uint32_t)(0xd8470000u);
    c->x[1] = (uint32_t)(0xc5u);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0x90a7u);
    c->x[4] = (uint32_t)(((uint32_t)c->x[4] & 0xffff0000u) | 0x78b9u);
    g_mov64(c, 0x262u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15dc0dcull; f_15cbb08(c);
    g_st64_u(c, 0x33f4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15dc104; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15dc110;
L_15dc104:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x603e1u);
    c->x[30] = 0x15dc110ull; f_15e2324(c);
L_15dc110:;
    g_ldp64_d(c, 0x16d09u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15dc150; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15dc124:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x18c95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15dc124; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15dc150; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15dc14cull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15dc1b8; }
L_15dc150:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x15dc158ull; f_19935a8(c);
    g_ld64_r(c, 6, 0x25f8448u);
    c->x[3] = (uint32_t)(0x58440000u);
    c->x[4] = (uint32_t)(0x7e8f0000u);
    c->x[1] = (uint32_t)(0xc6u);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0x482fu);
    c->x[4] = (uint32_t)(((uint32_t)c->x[4] & 0xffff0000u) | 0xe011u);
    g_mov64(c, 0x262u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15dc184ull; f_15cbb08(c);
    g_st64_u(c, 0x33f4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15dc1ac; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15dc1b8;
L_15dc1ac:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x603e1u);
    c->x[30] = 0x15dc1b8ull; f_15e2324(c);
L_15dc1b8:;
    g_ldp64_d(c, 0x16d09u);
    c->x[20] = (uint32_t)(0xa100000u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0x1u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15dc200; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15dc1d4:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x18e95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15dc1d4; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15dc200; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15dc1fcull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15dc260; }
L_15dc200:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x15dc208ull; f_19935a8(c);
    c->x[3] = (uint32_t)(0xe2bb0000u);
    c->x[4] = (uint32_t)(0xe4580000u);
    c->x[1] = (uint32_t)(0xc7u);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0x6816u);
    c->x[4] = (uint32_t)(((uint32_t)c->x[4] & 0xffff0000u) | 0xb944u);
    g_mov64(c, 0x262u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x15u);
    c->x[30] = 0x15dc22cull; f_15cbab8(c);
    g_st64_u(c, 0x33f5u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15dc254; }
    g_st64_u(c, 0x115u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15dc260;
L_15dc254:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x603e1u);
    c->x[30] = 0x15dc260ull; f_15e2324(c);
L_15dc260:;
    g_ldp64_d(c, 0x16d09u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15dc2a0; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15dc274:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x19095fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15dc274; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15dc2a0; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15dc29cull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15dc300; }
L_15dc2a0:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x15dc2a8ull; f_19935a8(c);
    c->x[3] = (uint32_t)(0x44930000u);
    c->x[4] = (uint32_t)(0x84e90000u);
    c->x[5] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    c->x[1] = (uint32_t)(0xc8u);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0xef7au);
    c->x[4] = (uint32_t)(((uint32_t)c->x[4] & 0xffff0000u) | 0xd6u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x15dc2ccull; f_15cbab8(c);
    g_st64_u(c, 0x33f5u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15dc2f4; }
    g_st64_u(c, 0x115u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15dc300;
L_15dc2f4:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x603e1u);
    c->x[30] = 0x15dc300ull; f_15e2324(c);
L_15dc300:;
    g_ldp64_d(c, 0x16d09u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15dc340; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15dc314:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x19295fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15dc314; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15dc340; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15dc33cull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15dc3a0; }
L_15dc340:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x15dc348ull; f_19935a8(c);
    c->x[3] = (uint32_t)(0xdf070000u);
    c->x[4] = (uint32_t)(0x152f0000u);
    c->x[5] = (uint32_t)((uint32_t)c->x[20] + 0x700000u);
    c->x[1] = (uint32_t)(0xc9u);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0x1b81u);
    c->x[4] = (uint32_t)(((uint32_t)c->x[4] & 0xffff0000u) | 0x5a1du);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x15dc36cull; f_15cbab8(c);
    g_st64_u(c, 0x33f5u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15dc394; }
    g_st64_u(c, 0x115u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15dc3a0;
L_15dc394:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x603e1u);
    c->x[30] = 0x15dc3a0ull; f_15e2324(c);
L_15dc3a0:;
    g_ldp64_d(c, 0x16d09u);
    c->x[21] = (uint32_t)(0xa880000u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0x2u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15dc3e8; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15dc3bc:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x19495fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15dc3bc; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15dc3e8; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15dc3e4ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { c->pc = 0x15dc448u; TAIL_CALL(f_15d3164_c16(c)); }
L_15dc3e8:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x15dc3f0ull; f_19935a8(c);
    c->x[3] = (uint32_t)(0x3ed30000u);
    c->x[4] = (uint32_t)(0xc80d0000u);
    c->x[1] = (uint32_t)(0xcau);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0x19bau);
    c->x[4] = (uint32_t)(((uint32_t)c->x[4] & 0xffff0000u) | 0xedcbu);
    g_mov64(c, 0x262u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x16u);
    c->x[30] = 0x15dc414ull; f_15cbab8(c);
    g_st64_u(c, 0x33f6u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { c->pc = 0x15dc43cu; TAIL_CALL(f_15d3164_c16(c)); }
    g_st64_u(c, 0x116u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    c->pc = 0x15dc448u; TAIL_CALL(f_15d3164_c16(c));
}
static __attribute__((noinline, unused)) void f_15d3164_c16(Cpu *c) {
    if ((uint32_t)c->pc != 0x15dc43cu) { switch ((uint32_t)c->pc) { case 0x15dc448u: goto L_15dc448; default: TAIL_CALL(rt_dispatch(c)); } }
L_15dc43c:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x603e1u);
    c->x[30] = 0x15dc448ull; f_15e2324(c);
L_15dc448:;
    g_ldp64_d(c, 0x16d09u);
    c->x[22] = (uint32_t)(0xa800000u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0x3u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15dc490; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15dc464:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x19695fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15dc464; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15dc490; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15dc48cull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15dc4f0; }
L_15dc490:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x15dc498ull; f_19935a8(c);
    c->x[3] = (uint32_t)(0xbb5d0000u);
    c->x[4] = (uint32_t)(0x5f6e0000u);
    c->x[1] = (uint32_t)(0xcbu);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0x88cbu);
    c->x[4] = (uint32_t)(((uint32_t)c->x[4] & 0xffff0000u) | 0x4caau);
    g_mov64(c, 0x262u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15dc4bcull; f_15cbab8(c);
    g_st64_u(c, 0x33f7u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15dc4e4; }
    g_st64_u(c, 0x117u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15dc4f0;
L_15dc4e4:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x603e1u);
    c->x[30] = 0x15dc4f0ull; f_15e2324(c);
L_15dc4f0:;
    g_ldp64_d(c, 0x16d09u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15dc530; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15dc504:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x19895fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15dc504; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15dc530; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15dc52cull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15dc590; }
L_15dc530:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x15dc538ull; f_19935a8(c);
    c->x[3] = (uint32_t)(0x66870000u);
    c->x[4] = (uint32_t)(0x18500000u);
    c->x[5] = (uint32_t)((uint32_t)c->x[21] + 0x3u);
    c->x[1] = (uint32_t)(0xccu);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0x4bb6u);
    c->x[4] = (uint32_t)(((uint32_t)c->x[4] & 0xffff0000u) | 0xec5au);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x15dc55cull; f_15cbab8(c);
    g_st64_u(c, 0x33f7u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15dc584; }
    g_st64_u(c, 0x117u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15dc590;
L_15dc584:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x603e1u);
    c->x[30] = 0x15dc590ull; f_15e2324(c);
L_15dc590:;
    g_ldp64_d(c, 0x16d09u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15dc5d0; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15dc5a4:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x19a95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15dc5a4; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15dc5d0; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15dc5ccull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15dc630; }
L_15dc5d0:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x15dc5d8ull; f_19935a8(c);
    c->x[3] = (uint32_t)(0xdd4b0000u);
    c->x[4] = (uint32_t)(0x1ffa0000u);
    c->x[5] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    c->x[1] = (uint32_t)(0xcdu);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0x7b90u);
    c->x[4] = (uint32_t)(((uint32_t)c->x[4] & 0xffff0000u) | 0x9eccu);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x15dc5fcull; f_15cbab8(c);
    g_st64_u(c, 0x33f5u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15dc624; }
    g_st64_u(c, 0x115u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15dc630;
L_15dc624:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x603e1u);
    c->x[30] = 0x15dc630ull; f_15e2324(c);
L_15dc630:;
    g_ldp64_d(c, 0x16d09u);
    c->x[21] = (uint32_t)(0x8000000u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0x8u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15dc678; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15dc64c:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x19c95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15dc64c; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15dc678; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15dc674ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15dc6d8; }
L_15dc678:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x15dc680ull; f_19935a8(c);
    c->x[3] = (uint32_t)(0x1bab0000u);
    c->x[4] = (uint32_t)(0xae5f0000u);
    c->x[1] = (uint32_t)(0xceu);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0x2b22u);
    c->x[4] = (uint32_t)(((uint32_t)c->x[4] & 0xffff0000u) | 0x1a4u);
    g_mov64(c, 0x262u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x16u);
    c->x[30] = 0x15dc6a4ull; f_15cbab8(c);
    g_st64_u(c, 0x33f6u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15dc6cc; }
    g_st64_u(c, 0x116u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15dc6d8;
L_15dc6cc:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x603e1u);
    c->x[30] = 0x15dc6d8ull; f_15e2324(c);
L_15dc6d8:;
    g_ldp64_d(c, 0x16d09u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15dc718; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15dc6ec:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x19e95fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15dc6ec; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15dc718; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15dc714ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15dc77c; }
L_15dc718:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x15dc720ull; f_19935a8(c);
    c->x[3] = (uint32_t)(0x80610000u);
    c->x[4] = (uint32_t)(0x2c650000u);
    c->x[5] = (uint32_t)(0xc000000u);
    c->x[1] = (uint32_t)(0xcfu);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0x7875u);
    c->x[4] = (uint32_t)(((uint32_t)c->x[4] & 0xffff0000u) | 0xf6dbu);
    c->x[5] = (uint32_t)(((uint32_t)c->x[5] & 0xffff0000u) | 0x1u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x15dc748ull; f_15cbab8(c);
    g_st64_u(c, 0x33f6u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15dc770; }
    g_st64_u(c, 0x116u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15dc77c;
L_15dc770:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x603e1u);
    c->x[30] = 0x15dc77cull; f_15e2324(c);
L_15dc77c:;
    g_ldp64_d(c, 0x16d09u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15dc7bc; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15dc790:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x1a095fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15dc790; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15dc7bc; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15dc7b8ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15dc81c; }
L_15dc7bc:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x15dc7c4ull; f_19935a8(c);
    c->x[3] = (uint32_t)(0x729d0000u);
    c->x[4] = (uint32_t)(0x4f70000u);
    c->x[5] = (uint32_t)((uint32_t)c->x[20] + 0x2u);
    c->x[1] = (uint32_t)(0xd0u);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0xe426u);
    c->x[4] = (uint32_t)(((uint32_t)c->x[4] & 0xffff0000u) | 0x491au);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x16u);
    c->x[30] = 0x15dc7e8ull; f_15cbab8(c);
    g_st64_u(c, 0x33f6u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15dc810; }
    g_st64_u(c, 0x116u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15dc81c;
L_15dc810:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x603e1u);
    c->x[30] = 0x15dc81cull; f_15e2324(c);
L_15dc81c:;
    g_ldp64_d(c, 0x16d09u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15dc85c; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15dc830:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x1a295fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15dc830; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15dc85c; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15dc858ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15dc8bc; }
L_15dc85c:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x15dc864ull; f_19935a8(c);
    c->x[3] = (uint32_t)(0xd3960000u);
    c->x[4] = (uint32_t)(0x2d0d0000u);
    c->x[5] = (uint32_t)((uint32_t)c->x[21] + 0x6u);
    c->x[1] = (uint32_t)(0xd1u);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0xa19au);
    c->x[4] = (uint32_t)(((uint32_t)c->x[4] & 0xffff0000u) | 0x34e4u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15dc888ull; f_15cbab8(c);
    g_st64_u(c, 0x33f4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15dc8b0; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15dc8bc;
L_15dc8b0:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x603e1u);
    c->x[30] = 0x15dc8bcull; f_15e2324(c);
L_15dc8bc:;
    g_ld64_r(c, 8, 0x25ed698u);
    c->x[9] = (uint64_t)(0x25ed000ull);
    c->x[10] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x35529u);
    g_ld64_u(c, 0x3f54au);
    g_ld64_u(c, 0x108u);
    g_st64_u(c, 0x33e8u);
    g_ld64_r(c, 8, 0x25ed6c0u);
    g_ld64_u(c, 0x129u);
    g_st64_u(c, 0x37e9u);
    g_ld64_r(c, 9, 0x25eb7e0u);
    g_ld64_u(c, 0x14au);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x129u);
    g_st64_u(c, 0x43e9u);
    g_stp64_d(c, 0x1d7d0au);
    g_ldp64_d(c, 0x16d09u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15dc948; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15dc91c:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x1a495fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15dc91c; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15dc948; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15dc944ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15dc9a4; }
L_15dc948:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x15dc950ull; f_19935a8(c);
    c->x[3] = (uint32_t)(0x6b4d0000u);
    c->x[1] = (uint32_t)(0xd2u);
    c->x[5] = (uint32_t)(0x5u);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0x1717u);
    g_addi64(c, 0x603e4u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15dc970ull; f_15c5954(c);
    g_st64_u(c, 0x1ff4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15dc998; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15dc9a4;
L_15dc998:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x383e1u);
    c->x[30] = 0x15dc9a4ull; f_15e2324(c);
L_15dc9a4:;
    g_ld64_r(c, 8, 0x25eb7f0u);
    c->x[9] = (uint64_t)(0x25eb000ull);
    c->x[10] = (uint64_t)(0x25ed000ull);
    g_ld64_u(c, 0x3d929u);
    g_ld64_u(c, 0x3494au);
    g_ld64_u(c, 0x108u);
    g_st64_u(c, 0x1fe8u);
    g_ld64_r(c, 8, 0x25ed6d0u);
    g_ld64_u(c, 0x129u);
    g_st64_u(c, 0x23e9u);
    g_ld64_r(c, 9, 0x25ed6b0u);
    g_ld64_u(c, 0x14au);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x129u);
    g_st64_u(c, 0x2fe9u);
    g_stp64_d(c, 0x137d0au);
    g_ldp64_d(c, 0x16d09u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15dca30; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15dca04:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x1a695fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15dca04; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15dca30; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15dca2cull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15dca8c; }
L_15dca30:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x15dca38ull; f_19935a8(c);
    c->x[3] = (uint32_t)(0x70590000u);
    c->x[1] = (uint32_t)(0xd3u);
    c->x[5] = (uint32_t)(0x5u);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0x9eabu);
    g_addi64(c, 0x383e4u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15dca58ull; f_15c5954(c);
    g_st64_u(c, 0xbf4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15dca80; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15dca8c;
L_15dca80:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x103e1u);
    c->x[30] = 0x15dca8cull; f_15e2324(c);
L_15dca8c:;
    g_ld64_r(c, 8, 0x25ea280u);
    c->x[9] = (uint64_t)(0x25ea000ull);
    c->x[10] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x17129u);
    g_ld64_u(c, 0x38d4au);
    g_ld64_u(c, 0x108u);
    g_st64_u(c, 0xbe8u);
    g_ld64_r(c, 8, 0x25ed6c8u);
    g_ld64_u(c, 0x129u);
    g_st64_u(c, 0xfe9u);
    g_ld64_u(c, 0x149u);
    g_st64_u(c, 0x13e9u);
    g_ld64_r(c, 9, 0x25eb7d8u);
    g_ld64_u(c, 0x108u);
    g_ld64_u(c, 0x129u);
    g_stp64_d(c, 0xb7d28u);
    g_ldp64_d(c, 0x16d09u);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_CS(c)) { goto L_15dcb18; }
    g_addi64(c, 0x4129u);
    c->x[1] = (uint32_t)(0xffffffffu);
L_15dcaec:;
    g_ldst_s(c, 0x1fc192au);
    g_addsub_is(c, 0x1a895fu);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    if (COND_NE(c)) (void)subs64(c, c->x[9], c->x[8]); else c->nzcv = 0x20000000ull;
    g_addi64(c, 0x4129u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_15dcaec; }
    g_addsub_is(c, 0x3fe83fu);
    if (COND_HI(c)) { goto L_15dcb18; }
    g_ld32_u(c, 0x9b660u);
    c->x[30] = 0x15dcb14ull; f_1723140(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_15dcb74; }
L_15dcb18:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x15dcb20ull; f_19935a8(c);
    c->x[3] = (uint32_t)(0xc5b60000u);
    c->x[1] = (uint32_t)(0xd4u);
    c->x[5] = (uint32_t)(0x5u);
    c->x[3] = (uint32_t)(((uint32_t)c->x[3] & 0xffff0000u) | 0xf219u);
    g_addi64(c, 0x103e4u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x15dcb40ull; f_15c5954(c);
    g_ldst_s(c, 0x1a80fb4u);
    g_ld64_u(c, 0x22e68u);
    g_ld64_u(c, 0x23269u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15dcb68; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x22e68u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x22e68u);
    goto L_15dcb74;
L_15dcb68:;
    g_addi64(c, 0x450260u);
    g_addi64(c, 0x587a1u);
    c->x[30] = 0x15dcb74ull; f_15e2324(c);
L_15dcb74:;
    c->x[20] = (uint32_t)(0xdbd70000u);
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[20] = (uint32_t)(((uint32_t)c->x[20] & 0xffff0000u) | 0x23f6u);
    c->x[30] = 0x15dcb84ull; f_19935a8(c);
    c->x[1] = (uint32_t)(0x2au);
    c->x[4] = (uint32_t)(0u | 0x2u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x15u);
    c->x[30] = 0x15dcba0ull; f_15e2984(c);
    g_ldst_s(c, 0x1a80fb5u);
    g_ld64_u(c, 0x24668u);
    g_ld64_u(c, 0x24a69u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15dcbc8; }
    g_st64_u(c, 0x115u);
    g_ld64_u(c, 0x24668u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x24668u);
    goto L_15dcbd4;
L_15dcbc8:;
    g_addi64(c, 0x480260u);
    g_addi64(c, 0x587a1u);
    c->x[30] = 0x15dcbd4ull; f_15e2324(c);
L_15dcbd4:;
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x15dcbdcull; f_19935a8(c);
    c->x[1] = (uint32_t)(0x2au);
    c->x[4] = (uint32_t)(0u | 0x2u);
    c->x[5] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x262u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x15u);
    c->x[30] = 0x15dcbf8ull; f_15e2984(c);
    g_ldst_s(c, 0x1a80fb5u);
    g_ld64_u(c, 0x25268u);
    g_ld64_u(c, 0x25669u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_15dcc20; }
    g_st64_u(c, 0x115u);
    g_ld64_u(c, 0x25268u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x25268u);
    goto L_15dcc2c;
L_15dcc20:;
    g_addi64(c, 0x498260u);
    g_addi64(c, 0x587a1u);
    c->x[30] = 0x15dcc2cull; f_15e2324(c);
L_15dcc2c:;
    g_addi64(c, 0x7203ffu);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
}
void f_15d3164(Cpu *c) {
    FN_ENTER(0x15d3164ull);
    TAIL_CALL(f_15d3164_c0(c));
}
