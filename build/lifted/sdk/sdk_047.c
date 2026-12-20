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
void f_4281490(Cpu *c);
void f_4282530(Cpu *c);
void f_4282600(Cpu *c);
void f_42827f8(Cpu *c);
void f_4282934(Cpu *c);
void f_4282b74(Cpu *c);
void f_4283d64(Cpu *c);
void f_4283e34(Cpu *c);
void f_4283f7c(Cpu *c);
void f_42840c8(Cpu *c);
void f_4284ecc(Cpu *c);
void f_4285bf8(Cpu *c);
void f_4285c14(Cpu *c);
void f_4286138(Cpu *c);
void f_42862c4(Cpu *c);
void f_42871b4(Cpu *c);
void f_4287248(Cpu *c);
void f_42874c4(Cpu *c);
void f_4287600(Cpu *c);
void f_4287aa4(Cpu *c);
void f_428cbb8(Cpu *c);
void f_428d1c4(Cpu *c);
void f_428f1f4(Cpu *c);
void f_428f268(Cpu *c);
void f_428f2dc(Cpu *c);
void f_4294484(Cpu *c);
void f_42955f4(Cpu *c);
void f_4295814(Cpu *c);
void f_4295fb8(Cpu *c);
void f_42bbe9c(Cpu *c);
void f_42bbeec(Cpu *c);
void f_42bc10c(Cpu *c);
void f_42bc16c(Cpu *c);
void f_42bc26c(Cpu *c);
void f_42bc3fc(Cpu *c);
void f_42bc4bc(Cpu *c);
void f_42bc6ec(Cpu *c);
void f_42bc84c(Cpu *c);
void f_42bc9cc(Cpu *c);
void f_42bca3c(Cpu *c);
void f_42bca4c(Cpu *c);
void f_42bcdac(Cpu *c);
void f_42bceec(Cpu *c);
void f_42bcfcc(Cpu *c);
void f_42bd00c(Cpu *c);
void f_42bd53c(Cpu *c);
void f_42bd93c(Cpu *c);
void f_42bd9ac(Cpu *c);
void f_42bdc4c(Cpu *c);
void f_42bdcbc(Cpu *c);
void f_42bde4c(Cpu *c);
void f_42bde7c(Cpu *c);
void f_42bdecc(Cpu *c);
void f_42bdffc(Cpu *c);
void f_42be02c(Cpu *c);
void f_42be22c(Cpu *c);
void f_42be23c(Cpu *c);
void f_42be2cc(Cpu *c);
void f_42be64c(Cpu *c);
void f_42beb6c(Cpu *c);
void f_42bec7c(Cpu *c);
void f_42bed7c(Cpu *c);
void f_42bee4c(Cpu *c);
void f_42befac(Cpu *c);
void f_42bf05c(Cpu *c);
void f_42bf3ac(Cpu *c);
void f_42bfb1c(Cpu *c);
void f_42bfb3c(Cpu *c);
void f_42bfbfc(Cpu *c);
void f_42bfd0c(Cpu *c);
void f_42bffbc(Cpu *c);
void f_42bffcc(Cpu *c);
void f_42c020c(Cpu *c);
void f_42c03dc(Cpu *c);
void f_42c052c(Cpu *c);
void f_42c071c(Cpu *c);
void f_42c0a8c(Cpu *c);
void f_42c0ecc(Cpu *c);
void f_42c119c(Cpu *c);
void f_42c144c(Cpu *c);
void f_42c15bc(Cpu *c);
void f_42c16fc(Cpu *c);
void f_42c170c(Cpu *c);
void f_42c184c(Cpu *c);
void f_42c1bcc(Cpu *c);
void f_42c1dfc(Cpu *c);
void f_42c1f1c(Cpu *c);
void f_42c219c(Cpu *c);
void f_42c25ac(Cpu *c);
void f_42c261c(Cpu *c);
void f_42c282c(Cpu *c);
void f_42c299c(Cpu *c);
void f_42c29bc(Cpu *c);
void f_42c29cc(Cpu *c);
void f_42c2d5c(Cpu *c);
void f_42c2dcc(Cpu *c);
void f_42c2f1c(Cpu *c);
void f_42c312c(Cpu *c);
void f_42c32fc(Cpu *c);
void f_42c350c(Cpu *c);
void f_42c36dc(Cpu *c);
void f_42c397c(Cpu *c);
void f_42c3c4c(Cpu *c);
void f_42c45ac(Cpu *c);
void f_42c498c(Cpu *c);
void f_42c4a7c(Cpu *c);
void f_42c4aac(Cpu *c);
void f_42c4d4c(Cpu *c);
void f_42c4ddc(Cpu *c);
void f_42c4edc(Cpu *c);
void f_42c4f3c(Cpu *c);
void f_42c4f5c(Cpu *c);
void f_42c555c(Cpu *c);
void f_42c563c(Cpu *c);
void f_42c589c(Cpu *c);
void f_42c594c(Cpu *c);
void f_42c5fec(Cpu *c);
void f_42c62dc(Cpu *c);
void f_42c636c(Cpu *c);
void f_42c657c(Cpu *c);
void f_42c65ac(Cpu *c);
void f_42c677c(Cpu *c);
void f_42c678c(Cpu *c);
void f_42c68cc(Cpu *c);
void f_42c693c(Cpu *c);
void f_42c6d8c(Cpu *c);
void f_42c6fec(Cpu *c);
void f_42c6ffc(Cpu *c);
void f_42c708c(Cpu *c);
void f_42c719c(Cpu *c);
void f_42c772c(Cpu *c);
void f_42c780c(Cpu *c);
void f_42c7b5c(Cpu *c);
void f_42c7cec(Cpu *c);
void f_42c7eec(Cpu *c);
void f_42c7f7c(Cpu *c);
void f_42c815c(Cpu *c);
void f_42c81ac(Cpu *c);
void f_42c836c(Cpu *c);
void f_42c865c(Cpu *c);
void f_42c866c(Cpu *c);
void f_42c86dc(Cpu *c);
void f_42c89dc(Cpu *c);
void f_42c8ecc(Cpu *c);
void f_42c8f0c(Cpu *c);
void f_42c8fac(Cpu *c);
void f_42c913c(Cpu *c);
void f_42c942c(Cpu *c);
void f_42c968c(Cpu *c);
void f_42c996c(Cpu *c);
void f_42c998c(Cpu *c);
void f_42c9efc(Cpu *c);
void f_42c9f3c(Cpu *c);
void f_42c9fcc(Cpu *c);
void f_42c9ffc(Cpu *c);
void f_42ca10c(Cpu *c);
void f_42ca15c(Cpu *c);
void f_42ca17c(Cpu *c);
void f_42ca2cc(Cpu *c);
void f_42ca33c(Cpu *c);
void f_42ca88c(Cpu *c);
void f_42cb36c(Cpu *c);
void f_42cb44c(Cpu *c);
void f_42cb5cc(Cpu *c);
void f_42cb85c(Cpu *c);
void f_42cb8ac(Cpu *c);
void f_42cb92c(Cpu *c);
void f_42cbadc(Cpu *c);
void f_42cbd2c(Cpu *c);
void f_42cc1bc(Cpu *c);
void f_42cc1dc(Cpu *c);
void f_42cc28c(Cpu *c);
void f_42cc34c(Cpu *c);
void f_42cc37c(Cpu *c);
void f_42cc40c(Cpu *c);
void f_42cc69c(Cpu *c);
void f_42cc73c(Cpu *c);
void f_42ccc7c(Cpu *c);
void f_42cd12c(Cpu *c);
void f_42cd48c(Cpu *c);
void f_42cd85c(Cpu *c);
void f_42cd98c(Cpu *c);
void f_42cda6c(Cpu *c);
void f_42cdbfc(Cpu *c);
void f_42cdcbc(Cpu *c);
void f_42ce05c(Cpu *c);
void f_42ce28c(Cpu *c);
void f_42ce30c(Cpu *c);
void f_42ce32c(Cpu *c);
void f_42ce5ac(Cpu *c);
void f_42ce61c(Cpu *c);
void f_4281410(Cpu *c) {
    FN_ENTER(0x4281410ull);
L_4281410:;
    g_addi64(c, 0xb07ffu);
    g_st64_u(c, 0x43f5u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    c->x[30] = 0x4281428ull; f_4281490(c);
    g_mov64(c, 0x13u);
    c->x[0] = (uint64_t)(0x45c9000ull);
    c->x[1] = (uint64_t)(0x45c9000ull);
    g_addi64(c, 0x638000u);
    g_addi64(c, 0x64a021u);
    g_addi64(c, 0x3e2u);
    g_addi64(c, 0x3f5u);
    c->x[30] = 0x4281448ull; f_4281490(c);
    c->x[20] = 0x45f0d4dull;
    if (c->x[19] == 0) { goto L_4281478; }
    g_addsub_rs(c, 0x1d41fu);
    if (COND_NE(c)) { goto L_4281478; }
    c->x[1] = 0x45c9668ull;
    c->x[2] = (uint32_t)(0x49u);
    g_addi64(c, 0x3e0u);
    hle_memcmp(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x85274u);
L_4281478:;
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x43f5u);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_4281490(Cpu *c) {
    FN_ENTER(0x4281490ull);
L_4281490:;
    g_addi64(c, 0x1707ffu);
    g_stp64_d(c, 0x457f7cu);
    g_stp64_d(c, 0x497f3au);
    g_stp64_d(c, 0x4d7ef8u);
    g_stp64_d(c, 0x517eb6u);
    g_stp64_d(c, 0x557e74u);
    g_stp64_d(c, 0x597fddu);
    g_addi64(c, 0x1603fdu);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_mov64(c, 0x36u);
    c->x[1] = (uint32_t)(0x101u);
    g_st32_u(c, 0x43ffu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x18u);
    v_st_u(c, 0x73e0u);
    c->x[30] = 0x42814d0ull; f_42c9f3c(c);
    g_mov64(c, 0x14u);
    g_addsub_is(c, 0x200a9fu);
    if (COND_HI(c)) { goto L_42815b0; }
    c->x[1] = 0x45c96b1ull;
    c->x[2] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x2c0u);
    hle_strncmp(c);
    if ((uint32_t)c->x[0] != 0) { goto L_42815b0; }
    c->x[1] = (uint64_t)(0x45c9000ull);
    g_addi64(c, 0x32c0u);
    g_addi64(c, 0x6b5021u);
    c->x[2] = (uint32_t)(0u | 0x7u);
    g_st64_u(c, 0x17e0u);
    hle_strncmp(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4281544; }
    c->x[21] = (uint32_t)(0x1388u);
L_4281514:;
    g_ld64_u(c, 0x17e8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x1ff5u);
    c->x[23] = (uint32_t)(0u | 0u);
    g_ld8_u(c, 0x108u);
    g_st64_u(c, 0x13f4u);
    g_addsub_is(c, 0x4691fu);
    if (COND_GT(c)) { goto L_42815d4; }
    if ((uint32_t)c->x[8] == 0) { goto L_42819e4; }
    g_addsub_is(c, 0x1491fu);
    if (COND_EQ(c)) { goto L_42815b4; }
    goto L_42815e4;
L_4281544:;
    g_ldst_s(c, 0xad2c8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x30u);
    g_addsub_is(c, 0x1291fu);
    if (COND_HI(c)) { goto L_42815b0; }
    c->x[2] = (uint32_t)(0xau);
    g_addi64(c, 0xa83e1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4281564ull; f_42c020c(c);
    g_ld64_u(c, 0x57e8u);
    g_ld8_u(c, 0x109u);
    g_addsub_is(c, 0x4893fu);
    if (COND_NE(c)) { goto L_42815b0; }
    g_addi64(c, 0x1108u);
    c->x[9] = (uint32_t)(0x3e8u);
    c->x[1] = (uint64_t)(0x45c9000ull);
    g_st64_u(c, 0x17e8u);
    c->x[8] = (uint32_t)(0x980000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x967fu);
    g_addsub_rs(c, 0x1a01fu);
    g_addi64(c, 0x6bd021u);
    g_csel(c, 0x1a008u);
    g_addsub_is(c, 0x7d0c1fu);
    g_csel(c, 0x1a135u);
    g_addi64(c, 0x303e0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x42815acull; f_42c998c(c);
    __asm__ volatile("" ::: "memory"); goto L_4281514;
L_42815b0:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_42815b4:;
    g_ldp64_d(c, 0x597fddu);
    g_ldp64_d(c, 0x557e74u);
    g_ldp64_d(c, 0x517eb6u);
    g_ldp64_d(c, 0x4d7ef8u);
    g_ldp64_d(c, 0x497f3au);
    g_ldp64_d(c, 0x457f7cu);
    g_addi64(c, 0x1703ffu);
    return;
L_42815d4:;
    g_addsub_is(c, 0x4891fu);
    if (COND_EQ(c)) { goto L_42819e4; }
    g_addsub_is(c, 0x7491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_42815b4; }
L_42815e4:;
    g_ld64_u(c, 0x17e8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint32_t)(0u | 0x1u);
    g_ld8_u(c, 0x508u);
    g_addsub_is(c, 0x4691fu);
    if (COND_GT(c)) { goto L_428160c; }
    if ((uint32_t)c->x[8] == 0) { goto L_42819e4; }
    g_addsub_is(c, 0x1491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_42815b4; }
    goto L_428161c;
L_428160c:;
    g_addsub_is(c, 0x7491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_42815b4; }
    g_addsub_is(c, 0x4891fu);
    if (COND_EQ(c)) { goto L_42819e4; }
L_428161c:;
    g_ld64_u(c, 0x17e8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint32_t)(0u | 0x2u);
    g_ld8_u(c, 0x908u);
    g_addsub_is(c, 0x4691fu);
    if (COND_GT(c)) { goto L_4281644; }
    if ((uint32_t)c->x[8] == 0) { goto L_42819e4; }
    g_addsub_is(c, 0x1491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_42815b4; }
    goto L_4281654;
L_4281644:;
    g_addsub_is(c, 0x4891fu);
    if (COND_EQ(c)) { goto L_42819e4; }
    g_addsub_is(c, 0x7491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_42815b4; }
L_4281654:;
    g_ld64_u(c, 0x17e8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint32_t)(0u | 0x3u);
    g_ld8_u(c, 0xd08u);
    g_addsub_is(c, 0x4691fu);
    if (COND_GT(c)) { goto L_428167c; }
    if ((uint32_t)c->x[8] == 0) { goto L_42819e4; }
    g_addsub_is(c, 0x1491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_42815b4; }
    goto L_428168c;
L_428167c:;
    g_addsub_is(c, 0x4891fu);
    if (COND_EQ(c)) { goto L_42819e4; }
    g_addsub_is(c, 0x7491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_42815b4; }
L_428168c:;
    g_ld64_u(c, 0x17e8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint32_t)(0u | 0x4u);
    g_ld8_u(c, 0x1108u);
    g_addsub_is(c, 0x4691fu);
    if (COND_GT(c)) { goto L_42816b4; }
    if ((uint32_t)c->x[8] == 0) { goto L_42819e4; }
    g_addsub_is(c, 0x1491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_42815b4; }
    goto L_42816c4;
L_42816b4:;
    g_addsub_is(c, 0x4891fu);
    if (COND_EQ(c)) { goto L_42819e4; }
    g_addsub_is(c, 0x7491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_42815b4; }
L_42816c4:;
    g_ld64_u(c, 0x17e8u);
    g_mov64(c, 0x26au);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint32_t)(0x5u);
    g_ld8_u(c, 0x1508u);
    g_addsub_is(c, 0x4691fu);
    if (COND_GT(c)) { goto L_42816f8; }
    g_ld64_u(c, 0x13f4u);
    g_mov64(c, 0x153u);
    if ((uint32_t)c->x[8] == 0) { goto L_42819e4; }
    g_addsub_is(c, 0x1491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_42815b4; }
    goto L_4281710;
L_42816f8:;
    g_addsub_is(c, 0x4891fu);
    g_ld64_u(c, 0x13f4u);
    g_mov64(c, 0x153u);
    if (COND_EQ(c)) { goto L_42819e4; }
    g_addsub_is(c, 0x7491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_42815b4; }
L_4281710:;
    g_ld64_u(c, 0x17e8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint32_t)(0u | 0x6u);
    g_ld8_u(c, 0x1908u);
    g_addsub_is(c, 0x4691fu);
    if (COND_GT(c)) { goto L_4281740; }
    g_ld64_u(c, 0x13f4u);
    g_mov64(c, 0x153u);
    if ((uint32_t)c->x[8] == 0) { goto L_42819e4; }
    g_addsub_is(c, 0x1491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_42815b4; }
    goto L_4281758;
L_4281740:;
    g_addsub_is(c, 0x4891fu);
    g_ld64_u(c, 0x13f4u);
    g_mov64(c, 0x153u);
    if (COND_EQ(c)) { goto L_42819e4; }
    g_addsub_is(c, 0x7491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_42815b4; }
L_4281758:;
    g_ld64_u(c, 0x17e8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint32_t)(0u | 0x7u);
    g_ld8_u(c, 0x1d08u);
    g_addsub_is(c, 0x4691fu);
    if (COND_GT(c)) { goto L_4281788; }
    g_ld64_u(c, 0x13f4u);
    g_mov64(c, 0x153u);
    if ((uint32_t)c->x[8] == 0) { goto L_42819e4; }
    g_addsub_is(c, 0x1491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_42815b4; }
    goto L_42817a0;
L_4281788:;
    g_addsub_is(c, 0x4891fu);
    g_ld64_u(c, 0x13f4u);
    g_mov64(c, 0x153u);
    if (COND_EQ(c)) { goto L_42819e4; }
    g_addsub_is(c, 0x7491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_42815b4; }
L_42817a0:;
    g_ld64_u(c, 0x17e8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint32_t)(0u | 0x8u);
    g_ld8_u(c, 0x2108u);
    g_addsub_is(c, 0x4691fu);
    if (COND_GT(c)) { goto L_42817d0; }
    g_ld64_u(c, 0x13f4u);
    g_mov64(c, 0x153u);
    if ((uint32_t)c->x[8] == 0) { goto L_42819e4; }
    g_addsub_is(c, 0x1491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_42815b4; }
    goto L_42817e8;
L_42817d0:;
    g_addsub_is(c, 0x4891fu);
    g_ld64_u(c, 0x13f4u);
    g_mov64(c, 0x153u);
    if (COND_EQ(c)) { goto L_42819e4; }
    g_addsub_is(c, 0x7491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_42815b4; }
L_42817e8:;
    g_ld64_u(c, 0x17e8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint32_t)(0x9u);
    g_ld8_u(c, 0x2508u);
    g_addsub_is(c, 0x4691fu);
    if (COND_GT(c)) { goto L_4281818; }
    g_ld64_u(c, 0x13f4u);
    g_mov64(c, 0x153u);
    if ((uint32_t)c->x[8] == 0) { goto L_42819e4; }
    g_addsub_is(c, 0x1491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_42815b4; }
    goto L_4281830;
L_4281818:;
    g_addsub_is(c, 0x4891fu);
    g_ld64_u(c, 0x13f4u);
    g_mov64(c, 0x153u);
    if (COND_EQ(c)) { goto L_42819e4; }
    g_addsub_is(c, 0x7491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_42815b4; }
L_4281830:;
    g_ld64_u(c, 0x17e8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint32_t)(0xau);
    g_ld8_u(c, 0x2908u);
    g_addsub_is(c, 0x4691fu);
    if (COND_GT(c)) { goto L_4281860; }
    g_ld64_u(c, 0x13f4u);
    g_mov64(c, 0x153u);
    if ((uint32_t)c->x[8] == 0) { goto L_42819e4; }
    g_addsub_is(c, 0x1491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_42815b4; }
    goto L_4281878;
L_4281860:;
    g_addsub_is(c, 0x4891fu);
    g_ld64_u(c, 0x13f4u);
    g_mov64(c, 0x153u);
    if (COND_EQ(c)) { goto L_42819e4; }
    g_addsub_is(c, 0x7491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_42815b4; }
L_4281878:;
    g_ld64_u(c, 0x17e8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint32_t)(0xbu);
    g_ld8_u(c, 0x2d08u);
    g_addsub_is(c, 0x4691fu);
    if (COND_GT(c)) { goto L_42818a8; }
    g_ld64_u(c, 0x13f4u);
    g_mov64(c, 0x153u);
    if ((uint32_t)c->x[8] == 0) { goto L_42819e4; }
    g_addsub_is(c, 0x1491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_42815b4; }
    goto L_42818c0;
L_42818a8:;
    g_addsub_is(c, 0x4891fu);
    g_ld64_u(c, 0x13f4u);
    g_mov64(c, 0x153u);
    if (COND_EQ(c)) { goto L_42819e4; }
    g_addsub_is(c, 0x7491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_42815b4; }
L_42818c0:;
    g_ld64_u(c, 0x17e8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint32_t)(0u | 0xcu);
    g_ld8_u(c, 0x3108u);
    g_addsub_is(c, 0x4691fu);
    if (COND_GT(c)) { goto L_42818f0; }
    g_ld64_u(c, 0x13f4u);
    g_mov64(c, 0x153u);
    if ((uint32_t)c->x[8] == 0) { goto L_42819e4; }
    g_addsub_is(c, 0x1491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_42815b4; }
    goto L_4281908;
L_42818f0:;
    g_addsub_is(c, 0x4891fu);
    g_ld64_u(c, 0x13f4u);
    g_mov64(c, 0x153u);
    if (COND_EQ(c)) { goto L_42819e4; }
    g_addsub_is(c, 0x7491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_42815b4; }
L_4281908:;
    g_ld64_u(c, 0x17e8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint32_t)(0xdu);
    g_ld8_u(c, 0x3508u);
    g_addsub_is(c, 0x4691fu);
    if (COND_GT(c)) { goto L_4281938; }
    g_ld64_u(c, 0x13f4u);
    g_mov64(c, 0x153u);
    if ((uint32_t)c->x[8] == 0) { goto L_42819e4; }
    g_addsub_is(c, 0x1491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_42815b4; }
    goto L_4281950;
L_4281938:;
    g_addsub_is(c, 0x4891fu);
    g_ld64_u(c, 0x13f4u);
    g_mov64(c, 0x153u);
    if (COND_EQ(c)) { goto L_42819e4; }
    g_addsub_is(c, 0x7491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_42815b4; }
L_4281950:;
    g_ld64_u(c, 0x17e8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint32_t)(0u | 0xeu);
    g_ld8_u(c, 0x3908u);
    g_addsub_is(c, 0x4691fu);
    if (COND_GT(c)) { goto L_4281980; }
    g_ld64_u(c, 0x13f4u);
    g_mov64(c, 0x153u);
    if ((uint32_t)c->x[8] == 0) { goto L_42819e4; }
    g_addsub_is(c, 0x1491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_42815b4; }
    goto L_4281998;
L_4281980:;
    g_addsub_is(c, 0x4891fu);
    g_ld64_u(c, 0x13f4u);
    g_mov64(c, 0x153u);
    if (COND_EQ(c)) { goto L_42819e4; }
    g_addsub_is(c, 0x7491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_42815b4; }
L_4281998:;
    g_ld64_u(c, 0x17e8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint32_t)(0u | 0xfu);
    g_ld8_u(c, 0x3d08u);
    g_addsub_is(c, 0x4691fu);
    if (COND_GT(c)) { goto L_42819c8; }
    g_ld64_u(c, 0x13f4u);
    g_mov64(c, 0x153u);
    if ((uint32_t)c->x[8] == 0) { goto L_42819e4; }
    g_addsub_is(c, 0x1491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_42815b4; }
    goto L_42819e0;
L_42819c8:;
    g_addsub_is(c, 0x4891fu);
    g_ld64_u(c, 0x13f4u);
    g_mov64(c, 0x153u);
    if (COND_EQ(c)) { goto L_42819e4; }
    g_addsub_is(c, 0x7491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_42815b4; }
L_42819e0:;
    c->x[23] = (uint32_t)(0u | 0x10u);
L_42819e4:;
    c->x[11] = (uint32_t)(0x6a090000u);
    g_st64_u(c, 0xbf3u);
    c->x[12] = (uint32_t)(0xbb670000u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0xe667u);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffff0000u) | 0xae85u);
    c->x[8] = (uint32_t)(0x1f830000u);
    c->x[9] = (uint32_t)(0x3c6e0000u);
    c->x[10] = (uint32_t)(0x510e0000u);
    g_stp32_d(c, 0x597d8bu);
    c->x[13] = (uint32_t)(0x5be00000u);
    c->x[14] = (uint32_t)(0xa54f0000u);
    c->x[25] = (uint64_t)(c->x[20] & 0xffffffffull);
    c->x[11] = (uint32_t)(0x9b050000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xd9abu);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xf372u);
    g_st64_u(c, 0x57f9u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x527fu);
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0xffff0000u) | 0xcd19u);
    c->x[14] = (uint32_t)(((uint32_t)c->x[14] & 0xffff0000u) | 0xf53au);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x688cu);
    g_addsub_is(c, 0x80f33u);
    g_stp32_d(c, 0x657da8u);
    g_mov64(c, 0x335u);
    g_stp32_d(c, 0x5d7dc9u);
    g_mov64(c, 0x301u);
    g_stp32_d(c, 0x617d6au);
    g_mov64(c, 0x322u);
    if (COND_CC(c)) { goto L_4281a90; }
    c->x[21] = (uint64_t)(c->x[19] & 0xffffffffffffffc0ull);
    g_mov64(c, 0x334u);
    g_mov64(c, 0x31au);
L_4281a60:;
    g_addi64(c, 0xa83e0u);
    g_mov64(c, 0x341u);
    c->x[30] = 0x4281a6cull; f_4282934(c);
    g_addi64(c, 0x40694u);
    g_addi64(c, 0x4035au);
    g_addsub_is(c, 0x7ee9fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_4281a60; }
    c->x[2] = (uint64_t)(c->x[19] - c->x[21]);
    g_ld64_u(c, 0x13f4u);
    c->x[8] = (uint64_t)(c->x[24] + c->x[21]);
    g_ld64_u(c, 0x57f5u);
    g_addi64(c, 0x40101u);
L_4281a90:;
    g_addi64(c, 0xa83f3u);
    g_addi64(c, 0x2827au);
    g_mov64(c, 0x340u);
    hle_memcpy(c);
    g_ld64_u(c, 0x17fcu);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0x3fu);
    c->x[21] = (uint64_t)(c->x[21] + c->x[23]);
    g_mov64(c, 0x2fbu);
    g_st64_u(c, 0x57f5u);
    if ((uint32_t)c->x[8] == 0) { goto L_4281b44; }
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[10] = (uint64_t)(c->x[19] + (uint64_t)(uint32_t)c->x[8]);
    c->x[19] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    g_addi64(c, 0x28140u);
    g_addsub_rs(c, 0x14effu);
    if (COND_CS(c)) { goto L_4281ae0; }
    g_ld64_u(c, 0x17e1u);
    g_mov64(c, 0x2e2u);
    hle_memcpy(c);
    goto L_4281b58;
L_4281ae0:;
    g_ld64_u(c, 0x17f5u);
    g_mov64(c, 0x262u);
    g_addi64(c, 0xa83e8u);
    g_addi64(c, 0x28116u);
    g_mov64(c, 0x2a1u);
    hle_memcpy(c);
    g_addi64(c, 0xa83e0u);
    g_mov64(c, 0x2c1u);
    c->x[27] = (uint64_t)(c->x[23] - c->x[19]);
    c->x[28] = (uint64_t)(c->x[21] + c->x[19]);
    c->x[30] = 0x4281b0cull; f_4282934(c);
    g_addsub_is(c, 0x80f75u);
    if (COND_CC(c)) { goto L_4281b44; }
    c->x[22] = (uint64_t)(c->x[21] & 0xffffffffffffffc0ull);
    g_mov64(c, 0x393u);
L_4281b1c:;
    g_addi64(c, 0xa83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4281b28ull; f_4282934(c);
    g_addi64(c, 0x4077bu);
    g_addi64(c, 0x40273u);
    g_addsub_is(c, 0x7ef7fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_4281b1c; }
    c->x[8] = (uint64_t)(c->x[28] + c->x[22]);
    c->x[27] = (uint64_t)(c->x[21] - c->x[22]);
    g_addi64(c, 0x4011cu);
L_4281b44:;
    g_mov64(c, 0x340u);
    g_mov64(c, 0x381u);
    g_mov64(c, 0x362u);
    hle_memcpy(c);
    g_ld64_u(c, 0x57f5u);
L_4281b58:;
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0x3fu);
    c->x[9] = (uint64_t)(c->x[21] + c->x[25]);
    g_mov64(c, 0x31bu);
    g_mov64(c, 0x33au);
    g_st64_u(c, 0x57e9u);
    if ((uint32_t)c->x[8] == 0) { goto L_4281bb8; }
    c->x[10] = (uint32_t)(0u | 0x40u);
    g_addi64(c, 0xa83e9u);
    c->x[19] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[8]);
    c->x[8] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[8]);
    g_addi64(c, 0x28100u);
    g_addsub_rs(c, 0x1cf3au);
    if (COND_CS(c)) { goto L_4281b98; }
    g_mov64(c, 0x301u);
    g_mov64(c, 0x322u);
    goto L_4281c00;
L_4281b98:;
    g_mov64(c, 0x301u);
    g_mov64(c, 0x262u);
    g_addi64(c, 0x28136u);
    hle_memcpy(c);
    g_addi64(c, 0xa83e0u);
    g_mov64(c, 0x2c1u);
    c->x[27] = (uint64_t)(c->x[24] + c->x[19]);
    c->x[30] = 0x4281bb8ull; f_4282934(c);
L_4281bb8:;
    g_addsub_is(c, 0x80f55u);
    if (COND_CC(c)) { goto L_4281bf0; }
    c->x[22] = (uint64_t)(c->x[21] & 0xffffffffffffffc0ull);
    g_mov64(c, 0x373u);
L_4281bc8:;
    g_addi64(c, 0xa83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4281bd4ull; f_4282934(c);
    g_addi64(c, 0x4075au);
    g_addi64(c, 0x40273u);
    g_addsub_is(c, 0x7ef5fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_4281bc8; }
    c->x[8] = (uint64_t)(c->x[27] + c->x[22]);
    c->x[26] = (uint64_t)(c->x[21] - c->x[22]);
    g_addi64(c, 0x4011bu);
L_4281bf0:;
    g_addi64(c, 0xa83e8u);
    g_addi64(c, 0x28100u);
    g_mov64(c, 0x361u);
    g_mov64(c, 0x342u);
L_4281c00:;
    hle_memcpy(c);
    g_addi64(c, 0xa83e0u);
    g_addi64(c, 0x883e1u);
    g_addi64(c, 0xa83f5u);
    c->x[30] = 0x4281c14ull; f_4282600(c);
    c->x[8] = (uint32_t)(0x6a090000u);
    g_st64_u(c, 0x57f9u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xe667u);
    g_addsub_is(c, 0x80f36u);
    g_mov64(c, 0x333u);
    g_st32_u(c, 0xb3e8u);
    c->x[8] = (uint32_t)(0xbb670000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xae85u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x322u);
    g_st32_u(c, 0xb7e8u);
    c->x[8] = (uint32_t)(0x3c6e0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xf372u);
    g_st32_u(c, 0xbbe8u);
    c->x[8] = (uint32_t)(0xa54f0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xf53au);
    g_st32_u(c, 0xbfe8u);
    c->x[8] = (uint32_t)(0x510e0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x527fu);
    g_st32_u(c, 0xc3e8u);
    c->x[8] = (uint32_t)(0x9b050000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x688cu);
    g_st32_u(c, 0xc7e8u);
    c->x[8] = (uint32_t)(0x1f830000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xd9abu);
    g_st32_u(c, 0xcbe8u);
    c->x[8] = (uint32_t)(0x5be00000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xcd19u);
    g_st32_u(c, 0xcfe8u);
    if (COND_CC(c)) { goto L_4281cc8; }
    c->x[26] = (uint64_t)(c->x[22] & 0xffffffffffffffc0ull);
    g_mov64(c, 0x334u);
    g_mov64(c, 0x313u);
L_4281c98:;
    g_addi64(c, 0xa83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4281ca4ull; f_4282934(c);
    g_addi64(c, 0x40694u);
    g_addi64(c, 0x40273u);
    g_addsub_is(c, 0x7ee9fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_4281c98; }
    c->x[8] = (uint64_t)(c->x[24] + c->x[26]);
    g_ld64_u(c, 0x57f3u);
    g_ld64_u(c, 0x13f4u);
    c->x[2] = (uint64_t)(c->x[22] - c->x[26]);
    g_addi64(c, 0x40101u);
L_4281cc8:;
    g_addi64(c, 0x282a0u);
    hle_memcpy(c);
    g_ld64_u(c, 0x17fbu);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] & 0x3fu);
    c->x[9] = (uint64_t)(c->x[19] + c->x[23]);
    g_mov64(c, 0x2fau);
    g_st64_u(c, 0x57e9u);
    if ((uint32_t)c->x[8] == 0) { goto L_4281d70; }
    c->x[10] = (uint32_t)(0u | 0x40u);
    g_addi64(c, 0xa83e9u);
    c->x[19] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[8]);
    c->x[8] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[8]);
    g_addi64(c, 0x28100u);
    g_addsub_rs(c, 0x14effu);
    if (COND_CS(c)) { goto L_4281d10; }
    g_ld64_u(c, 0x17e1u);
    g_mov64(c, 0x2e2u);
    goto L_4281d80;
L_4281d10:;
    g_ld64_u(c, 0x17f5u);
    g_mov64(c, 0x262u);
    g_addi64(c, 0x28136u);
    g_mov64(c, 0x2a1u);
    hle_memcpy(c);
    g_addi64(c, 0xa83e0u);
    g_mov64(c, 0x2c1u);
    c->x[26] = (uint64_t)(c->x[23] - c->x[19]);
    c->x[27] = (uint64_t)(c->x[21] + c->x[19]);
    c->x[30] = 0x4281d38ull; f_4282934(c);
    g_addsub_is(c, 0x80f55u);
    if (COND_CC(c)) { goto L_4281d70; }
    c->x[22] = (uint64_t)(c->x[21] & 0xffffffffffffffc0ull);
    g_mov64(c, 0x373u);
L_4281d48:;
    g_addi64(c, 0xa83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4281d54ull; f_4282934(c);
    g_addi64(c, 0x4075au);
    g_addi64(c, 0x40273u);
    g_addsub_is(c, 0x7ef5fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_4281d48; }
    c->x[8] = (uint64_t)(c->x[27] + c->x[22]);
    c->x[26] = (uint64_t)(c->x[21] - c->x[22]);
    g_addi64(c, 0x4011bu);
L_4281d70:;
    g_addi64(c, 0xa83e8u);
    g_addi64(c, 0x28100u);
    g_mov64(c, 0x361u);
    g_mov64(c, 0x342u);
L_4281d80:;
    hle_memcpy(c);
    g_addi64(c, 0xa83e0u);
    g_addi64(c, 0x883e2u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x4281d94ull; f_42827f8(c);
    if ((uint32_t)c->x[20] == 0) { goto L_4281f10; }
    g_addi64(c, 0xa83e8u);
    g_addi64(c, 0x2811au);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[20]);
L_4281da4:;
    g_ld64_u(c, 0x57e9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0x3fu);
    if (((c->x[22] >> 0) & 1) != 0) { goto L_4281dec; }
    c->x[9] = (uint64_t)(c->x[9] + c->x[25]);
    g_mov64(c, 0x31cu);
    g_mov64(c, 0x33bu);
    g_st64_u(c, 0x57e9u);
    if ((uint32_t)c->x[8] == 0) { goto L_4281e48; }
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[19] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    g_addi64(c, 0xa83e9u);
    c->x[8] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[8]);
    g_addi64(c, 0x28100u);
    g_mov64(c, 0x301u);
    g_addsub_rs(c, 0x1cf3bu);
    if (COND_CS(c)) { goto L_4281e30; }
    g_mov64(c, 0x322u);
    goto L_4281f04;
L_4281dec:;
    g_addi64(c, 0x20129u);
    g_st64_u(c, 0x57e9u);
    if ((uint32_t)c->x[8] == 0) { goto L_4281e24; }
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[19] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    g_addi64(c, 0xa83e9u);
    c->x[8] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[8]);
    g_addi64(c, 0x28100u);
    g_addsub_is(c, 0x42a7fu);
    if (COND_CC(c)) { goto L_4281e94; }
    v_ld_s(c, 0x4413e0u);
    v_ld_s(c, 0x4c13e1u);
    v_stp_p(c, 0x50020u);
    goto L_4281f08;
L_4281e24:;
    g_addi64(c, 0x883fbu);
    c->x[28] = (uint32_t)(0u | 0x20u);
    goto L_4281ef8;
L_4281e30:;
    g_mov64(c, 0x262u);
    hle_memcpy(c);
    g_addi64(c, 0xa83e0u);
    g_mov64(c, 0x341u);
    c->x[28] = (uint64_t)(c->x[24] + c->x[19]);
    c->x[30] = 0x4281e48ull; f_4282934(c);
L_4281e48:;
    g_addsub_is(c, 0x80f75u);
    if (COND_CC(c)) { goto L_4281e84; }
    c->x[20] = (uint64_t)(c->x[21] & 0xffffffffffffffc0ull);
    g_mov64(c, 0x393u);
L_4281e58:;
    g_addi64(c, 0xa83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4281e64ull; f_4282934(c);
    g_addi64(c, 0x4077bu);
    g_addi64(c, 0x40273u);
    g_addsub_is(c, 0x7ef7fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_4281e58; }
    c->x[27] = (uint64_t)(c->x[21] - c->x[20]);
    c->x[8] = (uint64_t)(c->x[28] + c->x[20]);
    g_ld64_u(c, 0x13f4u);
    g_addi64(c, 0x4011cu);
L_4281e84:;
    g_mov64(c, 0x340u);
    g_mov64(c, 0x381u);
    g_mov64(c, 0x362u);
    goto L_4281f04;
L_4281e94:;
    g_addi64(c, 0x883e1u);
    g_mov64(c, 0x262u);
    hle_memcpy(c);
    g_addi64(c, 0xa83e0u);
    g_mov64(c, 0x341u);
    c->x[8] = (uint32_t)(0u | 0x20u);
    c->x[28] = (uint64_t)(c->x[8] - c->x[19]);
    g_addi64(c, 0x883e8u);
    c->x[27] = (uint64_t)(c->x[8] + c->x[19]);
    c->x[30] = 0x4281ebcull; f_4282934(c);
    g_addsub_is(c, 0x80f95u);
    if (COND_CC(c)) { goto L_4281ef8; }
    c->x[20] = (uint64_t)(c->x[21] & 0xffffffffffffffc0ull);
    g_mov64(c, 0x373u);
L_4281ecc:;
    g_addi64(c, 0xa83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4281ed8ull; f_4282934(c);
    g_addi64(c, 0x4079cu);
    g_addi64(c, 0x40273u);
    g_addsub_is(c, 0x7ef9fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_4281ecc; }
    c->x[28] = (uint64_t)(c->x[21] - c->x[20]);
    c->x[8] = (uint64_t)(c->x[27] + c->x[20]);
    g_ld64_u(c, 0x13f4u);
    g_addi64(c, 0x4011bu);
L_4281ef8:;
    g_mov64(c, 0x340u);
    g_mov64(c, 0x361u);
    g_mov64(c, 0x382u);
L_4281f04:;
    hle_memcpy(c);
L_4281f08:;
    c->x[22] = (uint32_t)(ROR32((uint32_t)c->x[22], 1) & 0x7fffffffu);
    if ((uint32_t)c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_4281da4; }
L_4281f10:;
    g_addi64(c, 0xa83e0u);
    g_addi64(c, 0x883e1u);
    c->x[30] = 0x4281f1cull; f_4282600(c);
    c->x[8] = (uint32_t)(0x6a090000u);
    g_st64_u(c, 0x57ffu);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xe667u);
    g_st32_u(c, 0xb3e8u);
    c->x[8] = (uint32_t)(0xbb670000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xae85u);
    g_st32_u(c, 0xb7e8u);
    c->x[8] = (uint32_t)(0x3c6e0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xf372u);
    g_st32_u(c, 0xbbe8u);
    c->x[8] = (uint32_t)(0xa54f0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xf53au);
    g_st32_u(c, 0xbfe8u);
    c->x[8] = (uint32_t)(0x510e0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x527fu);
    g_st32_u(c, 0xc3e8u);
    c->x[8] = (uint32_t)(0x9b050000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x688cu);
    g_st32_u(c, 0xc7e8u);
    g_addi64(c, 0xa83e8u);
    g_addi64(c, 0x2811au);
    c->x[8] = (uint32_t)(0x1f830000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xd9abu);
    g_st32_u(c, 0xcbe8u);
    c->x[8] = (uint32_t)(0x5be00000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xcd19u);
    g_st32_u(c, 0xcfe8u);
    if ((uint32_t)c->x[20] == 0) { goto L_428204c; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[22] = (uint32_t)(0u | 0u);
    goto L_4281f9c;
L_4281f98:;
    g_ld64_u(c, 0x57e8u);
L_4281f9c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x3fu);
    c->x[8] = (uint64_t)(c->x[8] + c->x[25]);
    g_mov64(c, 0x31cu);
    g_mov64(c, 0x33bu);
    g_st64_u(c, 0x57e8u);
    if ((uint32_t)c->x[9] == 0) { goto L_4281ff4; }
    c->x[8] = (uint32_t)(0u | 0x40u);
    c->x[19] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    g_addi64(c, 0xa83e8u);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[9]);
    g_addi64(c, 0x28100u);
    g_mov64(c, 0x301u);
    g_addsub_rs(c, 0x1cf3bu);
    if (COND_CS(c)) { goto L_4281fdc; }
    g_mov64(c, 0x322u);
    goto L_428203c;
L_4281fdc:;
    g_mov64(c, 0x262u);
    hle_memcpy(c);
    g_addi64(c, 0xa83e0u);
    g_mov64(c, 0x341u);
    c->x[28] = (uint64_t)(c->x[24] + c->x[19]);
    c->x[30] = 0x4281ff4ull; f_4282934(c);
L_4281ff4:;
    g_addsub_is(c, 0x80f75u);
    if (COND_CC(c)) { goto L_4282030; }
    c->x[20] = (uint64_t)(c->x[21] & 0xffffffffffffffc0ull);
    g_mov64(c, 0x393u);
L_4282004:;
    g_addi64(c, 0xa83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4282010ull; f_4282934(c);
    g_addi64(c, 0x4077bu);
    g_addi64(c, 0x40273u);
    g_addsub_is(c, 0x7ef7fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_4282004; }
    c->x[27] = (uint64_t)(c->x[21] - c->x[20]);
    c->x[8] = (uint64_t)(c->x[28] + c->x[20]);
    g_ld64_u(c, 0x13f4u);
    g_addi64(c, 0x4011cu);
L_4282030:;
    g_mov64(c, 0x340u);
    g_mov64(c, 0x381u);
    g_mov64(c, 0x362u);
L_428203c:;
    hle_memcpy(c);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    g_addsub_rs(c, 0x152dfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4281f98; }
L_428204c:;
    g_addi64(c, 0xa83e0u);
    g_addi64(c, 0x683e1u);
    g_addi64(c, 0xa83f6u);
    c->x[30] = 0x428205cull; f_4282600(c);
    c->x[9] = (uint32_t)(0x6a090000u);
    g_st64_u(c, 0x57ffu);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xe667u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0xb3e9u);
    c->x[9] = (uint32_t)(0xbb670000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xae85u);
    c->x[27] = (uint32_t)(0u | 0x40u);
    g_st32_u(c, 0xb7e9u);
    c->x[9] = (uint32_t)(0x3c6e0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xf372u);
    g_st32_u(c, 0xbbe9u);
    c->x[9] = (uint32_t)(0xa54f0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xf53au);
    g_st32_u(c, 0xbfe9u);
    c->x[9] = (uint32_t)(0x510e0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x527fu);
    g_st32_u(c, 0xc3e9u);
    c->x[9] = (uint32_t)(0x9b050000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x688cu);
    g_st32_u(c, 0xc7e9u);
    c->x[9] = (uint32_t)(0x1f830000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xd9abu);
    g_st32_u(c, 0xcbe9u);
    c->x[9] = (uint32_t)(0x5be00000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xcd19u);
    g_st32_u(c, 0xcfe9u);
    goto L_42820d4;
L_42820d0:;
    g_ld64_u(c, 0x57e8u);
L_42820d4:;
    g_ld64_u(c, 0x17f9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x3fu);
    c->x[8] = (uint64_t)(c->x[8] + c->x[23]);
    g_mov64(c, 0x2f8u);
    g_st64_u(c, 0x57e8u);
    if ((uint32_t)c->x[9] == 0) { goto L_428216c; }
    c->x[8] = (uint64_t)(c->x[22] + (uint64_t)(uint32_t)c->x[9]);
    c->x[19] = (uint32_t)((uint32_t)c->x[27] - (uint32_t)c->x[9]);
    g_addi64(c, 0x28100u);
    g_addsub_rs(c, 0x14effu);
    if (COND_CS(c)) { goto L_428210c; }
    g_ld64_u(c, 0x17e1u);
    g_mov64(c, 0x2e2u);
    goto L_4282178;
L_428210c:;
    g_ld64_u(c, 0x17f9u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x321u);
    hle_memcpy(c);
    g_addi64(c, 0xa83e0u);
    g_mov64(c, 0x341u);
    c->x[24] = (uint64_t)(c->x[23] - c->x[19]);
    c->x[25] = (uint64_t)(c->x[25] + c->x[19]);
    c->x[30] = 0x4282130ull; f_4282934(c);
    g_addsub_is(c, 0x80f1cu);
    if (COND_CC(c)) { goto L_428216c; }
    c->x[20] = (uint64_t)(c->x[28] & 0xffffffffffffffc0ull);
    g_mov64(c, 0x333u);
L_4282140:;
    g_addi64(c, 0xa83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x428214cull; f_4282934(c);
    g_addi64(c, 0x40718u);
    g_addi64(c, 0x40273u);
    g_addsub_is(c, 0x7ef1fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_4282140; }
    c->x[24] = (uint64_t)(c->x[28] - c->x[20]);
    c->x[8] = (uint64_t)(c->x[25] + c->x[20]);
    g_ld64_u(c, 0x13f4u);
    g_addi64(c, 0x40119u);
L_428216c:;
    g_mov64(c, 0x340u);
    g_mov64(c, 0x321u);
    g_mov64(c, 0x302u);
L_4282178:;
    hle_memcpy(c);
    g_ld8_u(c, 0x223e8u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x10u);
    g_addsub_rs(c, 0x122bfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_42820d0; }
    g_addi64(c, 0xa83e0u);
    g_addi64(c, 0x483e1u);
    c->x[30] = 0x428219cull; f_4282600(c);
    g_ld32_u(c, 0x1ff5u);
    if ((uint32_t)c->x[21] == 0) { goto L_4282440; }
    c->x[22] = (uint32_t)(0x24920000u);
    c->x[28] = (uint32_t)(0u | 0u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0x4925u);
L_42821b0:;
    c->x[8] = (uint32_t)(0x6a090000u);
    g_st64_u(c, 0x57ffu);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xe667u);
    g_st32_u(c, 0xb3e8u);
    c->x[8] = (uint32_t)(0xbb670000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xae85u);
    g_st32_u(c, 0xb7e8u);
    c->x[8] = (uint32_t)(0x3c6e0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xf372u);
    g_st32_u(c, 0xbbe8u);
    c->x[8] = (uint32_t)(0xa54f0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xf53au);
    g_st32_u(c, 0xbfe8u);
    c->x[8] = (uint32_t)(0x510e0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x527fu);
    g_st32_u(c, 0xc3e8u);
    c->x[8] = (uint32_t)(0x9b050000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x688cu);
    g_st32_u(c, 0xc7e8u);
    c->x[8] = (uint32_t)(0x1f830000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xd9abu);
    g_st32_u(c, 0xcbe8u);
    c->x[8] = (uint32_t)(0x5be00000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xcd19u);
    g_st32_u(c, 0xcfe8u);
    if (((c->x[28] >> 0) & 1) == 0) { goto L_428222c; }
    g_addi64(c, 0xa83e0u);
    g_addi64(c, 0x683e2u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x4282228ull; f_42827f8(c);
    goto L_4282240;
L_428222c:;
    v_ld_s(c, 0x4413e0u);
    c->x[8] = (uint32_t)(0u | 0x20u);
    v_ld_s(c, 0x4c13e1u);
    g_st64_u(c, 0x57e8u);
    v_stp_p(c, 0x56820u);
L_4282240:;
    c->x[8] = (uint32_t)(0xaaaa0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xaaabu);
    c->x[27] = (uint32_t)((uint32_t)c->x[28] & 0x1u);
    c->x[8] = (uint64_t)(0ull + (uint64_t)(uint32_t)c->x[28] * (uint64_t)(uint32_t)c->x[8]);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 33) & 0x7fffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[8] << 1));
    c->x[8] = (uint32_t)((uint32_t)c->x[28] - (uint32_t)c->x[8]);
    if ((uint32_t)c->x[8] == 0) { goto L_4282318; }
    g_ld64_u(c, 0x57e8u);
    c->x[9] = (uint64_t)(c->x[8] + c->x[23]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x3fu);
    g_st64_u(c, 0x57e9u);
    if ((uint32_t)c->x[8] == 0) { goto L_428229c; }
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[19] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    g_addi64(c, 0xa83e9u);
    c->x[8] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[8]);
    g_addi64(c, 0x28100u);
    g_addi64(c, 0x483e1u);
    g_addsub_rs(c, 0x14effu);
    if (COND_CS(c)) { goto L_42822a8; }
    g_mov64(c, 0x2e2u);
    goto L_4282314;
L_428229c:;
    g_addi64(c, 0x483f8u);
    g_mov64(c, 0x2f9u);
    goto L_4282308;
L_42822a8:;
    g_mov64(c, 0x262u);
    hle_memcpy(c);
    g_addi64(c, 0xa83e0u);
    g_mov64(c, 0x341u);
    g_addi64(c, 0x483e8u);
    c->x[25] = (uint64_t)(c->x[23] - c->x[19]);
    c->x[24] = (uint64_t)(c->x[8] + c->x[19]);
    c->x[30] = 0x42822c8ull; f_4282934(c);
    g_addsub_is(c, 0x80f35u);
    if (COND_CC(c)) { goto L_4282304; }
    c->x[20] = (uint64_t)(c->x[21] & 0xffffffffffffffc0ull);
    g_mov64(c, 0x313u);
L_42822d8:;
    g_addi64(c, 0xa83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x42822e4ull; f_4282934(c);
    g_addi64(c, 0x40739u);
    g_addi64(c, 0x40273u);
    g_addsub_is(c, 0x7ef3fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_42822d8; }
    c->x[25] = (uint64_t)(c->x[21] - c->x[20]);
    c->x[8] = (uint64_t)(c->x[24] + c->x[20]);
    g_ld64_u(c, 0x13f4u);
    g_addi64(c, 0x40118u);
L_4282304:;
    g_ld32_u(c, 0x1ff5u);
L_4282308:;
    g_mov64(c, 0x340u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x322u);
L_4282314:;
    hle_memcpy(c);
L_4282318:;
    c->x[8] = (uint64_t)(0ull + (uint64_t)(uint32_t)c->x[28] * (uint64_t)(uint32_t)c->x[22]);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[9] = (uint32_t)((uint32_t)c->x[28] - (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[9] >> 1));
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 2) & 0x3fffffffu);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 29) & 0xfffffff8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[28] - (uint32_t)c->x[8]);
    if ((uint32_t)c->x[8] == 0) { goto L_428234c; }
    g_addi64(c, 0xa83e0u);
    g_addi64(c, 0x683e2u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x428234cull; f_42827f8(c);
L_428234c:;
    if ((uint32_t)c->x[27] == 0) { goto L_4282390; }
    g_ld64_u(c, 0x57e8u);
    g_addi64(c, 0x20109u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x3fu);
    g_st64_u(c, 0x57e9u);
    if ((uint32_t)c->x[8] == 0) { goto L_42823a4; }
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[19] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    g_addi64(c, 0xa83e9u);
    c->x[8] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[8]);
    g_addi64(c, 0x28100u);
    g_addsub_is(c, 0x42a7fu);
    if (COND_CC(c)) { goto L_42823b0; }
    v_ld_s(c, 0x4413e0u);
    v_ld_s(c, 0x4c13e1u);
    v_stp_p(c, 0x50020u);
    goto L_4282428;
L_4282390:;
    g_addi64(c, 0xa83e0u);
    g_addi64(c, 0x683e2u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x42823a0ull; f_42827f8(c);
    goto L_4282428;
L_42823a4:;
    g_addi64(c, 0x883f8u);
    c->x[25] = (uint32_t)(0u | 0x20u);
    goto L_4282418;
L_42823b0:;
    g_addi64(c, 0x883e1u);
    g_mov64(c, 0x262u);
    hle_memcpy(c);
    g_addi64(c, 0xa83e0u);
    g_mov64(c, 0x341u);
    c->x[8] = (uint32_t)(0u | 0x20u);
    c->x[25] = (uint64_t)(c->x[8] - c->x[19]);
    g_addi64(c, 0x883e8u);
    c->x[24] = (uint64_t)(c->x[8] + c->x[19]);
    c->x[30] = 0x42823d8ull; f_4282934(c);
    g_addsub_is(c, 0x80f35u);
    if (COND_CC(c)) { goto L_4282414; }
    c->x[20] = (uint64_t)(c->x[21] & 0xffffffffffffffc0ull);
    g_mov64(c, 0x313u);
L_42823e8:;
    g_addi64(c, 0xa83e0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x42823f4ull; f_4282934(c);
    g_addi64(c, 0x40739u);
    g_addi64(c, 0x40273u);
    g_addsub_is(c, 0x7ef3fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_42823e8; }
    c->x[25] = (uint64_t)(c->x[21] - c->x[20]);
    c->x[8] = (uint64_t)(c->x[24] + c->x[20]);
    g_ld64_u(c, 0x13f4u);
    g_addi64(c, 0x40118u);
L_4282414:;
    g_ld32_u(c, 0x1ff5u);
L_4282418:;
    g_mov64(c, 0x340u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x322u);
    hle_memcpy(c);
L_4282428:;
    g_addi64(c, 0xa83e0u);
    g_addi64(c, 0x883e1u);
    c->x[30] = 0x4282434ull; f_4282600(c);
    c->x[28] = (uint32_t)((uint32_t)c->x[28] + 0x1u);
    g_addsub_rs(c, 0x1579fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_42821b0; }
L_4282440:;
    g_ld64_u(c, 0xbf3u);
    c->x[1] = (uint64_t)(0x45c9000ull);
    g_ld64_u(c, 0x17e4u);
    g_addi64(c, 0x6c8021u);
    g_addi64(c, 0x303e2u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4282460ull; f_42c998c(c);
    c->x[9] = 0x45c96d3ull;
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    g_addi64(c, 0x112cu);
    c->x[9] = (uint64_t)(0x45c9000ull);
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(c->x[19] + c->x[8]);
    g_addi64(c, 0x28108u);
    g_addi64(c, 0x883edu);
    g_addi64(c, 0x4a1129u);
L_4282488:;
    g_ld8_u(c, 0x18eu);
    c->x[17] = (uint64_t)(c->x[11] + c->x[10]);
    g_ld8_u(c, 0x58fu);
    g_addi64(c, 0x414au);
    g_ldst_s(c, 0x1ff1190u);
    g_addi64(c, 0x318cu);
    g_addsub_is(c, 0x50d5fu);
    g_ldst_x(c, 0x1a39aeu);
    g_ldst_x(c, 0x1a3dafu);
    g_ldst_x(c, 0x1a41b0u);
    c->x[18] = (uint32_t)(ROR32((uint32_t)c->x[14], 24) & 0xffffff00u);
    c->x[0] = (uint64_t)(c->x[15] & 0x3full);
    c->x[1] = (uint64_t)(ROR64(c->x[16], 2) & 0x3fffffffffffffffull);
    c->x[18] = (uint32_t)(((uint32_t)c->x[18] & 0xff000000u) | ((((uint32_t)c->x[18] & 0xff00ffffu) | (ROR32((uint32_t)c->x[16], 16) & 0xff0000u)) & 0xffffffu));
    c->x[15] = (uint32_t)(((uint32_t)c->x[15] & 0xffff0000u) | ((((uint32_t)c->x[15] & 0xffff00ffu) | (ROR32((uint32_t)c->x[14], 24) & 0xff00u)) & 0xffffu));
    c->x[14] = (uint32_t)(ROR32((uint32_t)c->x[15], 6) & 0x3fu);
    g_ldst_x(c, 0x1a052fu);
    c->x[16] = (uint32_t)(ROR32((uint32_t)c->x[18], 12) & 0x3fu);
    g_ldst_x(c, 0x1a0132u);
    g_ldst_x(c, 0x12392eu);
    g_ldst_x(c, 0x124130u);
    g_st8_u(c, 0xe2fu);
    g_st8_u(c, 0x232u);
    g_st8_u(c, 0x62eu);
    g_st8_u(c, 0xa30u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4282488; }
    g_ld8_u(c, 0x29beau);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ld8_u(c, 0x29febu);
    g_mov64(c, 0x260u);
    c->x[12] = (uint64_t)(c->x[10] & 0x3full);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | ((((uint32_t)c->x[10] & 0xffff00ffu) | (ROR32((uint32_t)c->x[11], 24) & 0xff00u)) & 0xffffu));
    c->x[13] = (uint64_t)(ROR64(c->x[11], 4) & 0xfffffffffffffffull);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 6) & 0x3fu);
    g_ldst_x(c, 0x1a312cu);
    g_ldst_x(c, 0x1a352bu);
    g_ldst_x(c, 0x122929u);
    g_st8_u(c, 0xd1fu);
    g_st8_u(c, 0x10cu);
    g_st8_u(c, 0x90bu);
    g_st8_u(c, 0x509u);
    __asm__ volatile("" ::: "memory"); goto L_42815b4;
}
void f_4282530(Cpu *c) {
    FN_ENTER(0x4282530ull);
L_4282530:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x2a8u);
    c->x[9] = (uint64_t)(c->x[8] + c->x[19]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x3fu);
    g_st64_u(c, 0x2a9u);
    if ((uint32_t)c->x[8] == 0) { goto L_42825a4; }
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[10] = (uint64_t)(c->x[21] + (uint64_t)(uint32_t)c->x[8]);
    c->x[22] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    g_addi64(c, 0x28140u);
    g_addsub_rs(c, 0x1cedfu);
    if (COND_HI(c)) { goto L_42825e0; }
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2c2u);
    g_addi64(c, 0x282b7u);
    hle_memcpy(c);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e1u);
    c->x[19] = (uint64_t)(c->x[19] - c->x[22]);
    c->x[20] = (uint64_t)(c->x[20] + c->x[22]);
    c->x[30] = 0x42825a4ull; f_4282934(c);
L_42825a4:;
    g_addsub_is(c, 0x80e77u);
    if (COND_CC(c)) { goto L_42825dc; }
    c->x[25] = (uint64_t)(c->x[23] & 0xffffffffffffffc0ull);
    g_addi64(c, 0x40338u);
    g_mov64(c, 0x296u);
L_42825b8:;
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x42825c4ull; f_4282934(c);
    g_addi64(c, 0x40673u);
    g_addi64(c, 0x402d6u);
    g_addsub_is(c, 0x7ee7fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_42825b8; }
    c->x[19] = (uint64_t)(c->x[23] - c->x[25]);
    c->x[20] = (uint64_t)(c->x[20] + c->x[24]);
L_42825dc:;
    g_addi64(c, 0x282a0u);
L_42825e0:;
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    TAIL_CALL(hle_memcpy(c));
}
void f_4282600(Cpu *c) {
    FN_ENTER(0x4282600ull);
L_4282600:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x295u);
    g_mov64(c, 0x33u);
    c->x[10] = (uint32_t)(0u | 0x80u);
    g_ldst_s(c, 0x285eb6u);
    c->x[9] = (uint32_t)((uint32_t)c->x[22] & 0x3fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_addsub_is(c, 0x7291fu);
    g_ldst_x(c, 0x1026aau);
    if (COND_CC(c)) { goto L_4282660; }
    c->x[8] = (uint64_t)(c->x[20] + (uint64_t)(uint32_t)c->x[8]);
    g_addi64(c, 0x28100u);
    c->x[2] = (uint32_t)((uint32_t)c->x[9] ^ 0x3fu);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4282658ull; f_4282934(c);
    g_ld64_u(c, 0x296u);
    c->x[8] = (uint32_t)(0u | 0u);
L_4282660:;
    c->x[9] = (uint64_t)(c->x[20] + (uint64_t)(uint32_t)c->x[8]);
    c->x[10] = (uint32_t)(0u | 0x38u);
    g_addi64(c, 0x28120u);
    c->x[2] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[8]);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 53) & 0x7ffull);
    c->x[9] = (uint64_t)(ROR64(c->x[22], 45) & 0x7ffffull);
    g_st8_u(c, 0x18288u);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 37) & 0x7ffffffull);
    g_st8_u(c, 0x18689u);
    c->x[9] = (uint64_t)(ROR64(c->x[22], 29) & 0x7ffffffffull);
    g_st8_u(c, 0x18a88u);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 21) & 0x7ffffffffffull);
    g_mov64(c, 0x280u);
    g_st8_u(c, 0x18e89u);
    g_mov64(c, 0x2a1u);
    g_st8_u(c, 0x19288u);
    c->x[9] = (uint64_t)(ROR64(c->x[22], 61) & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 13) & 0x7ffffffffffffull);
    c->x[10] = (uint64_t)(ROR64(c->x[22], 5) & 0x7ffffffffffffffull);
    g_st64_u(c, 0x289u);
    g_st8_u(c, 0x19688u);
    g_st8_u(c, 0x19a8au);
    g_st8_u(c, 0x19e89u);
    c->x[30] = 0x42826c8ull; f_4282934(c);
    g_ld8_u(c, 0x2e88u);
    g_st8_u(c, 0x268u);
    g_ld16_u(c, 0x1688u);
    g_st8_u(c, 0x668u);
    g_ld32_u(c, 0xa88u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_st8_u(c, 0xa68u);
    g_ld32_u(c, 0xa88u);
    g_st8_u(c, 0xe68u);
    g_ld8_u(c, 0x3e88u);
    g_st8_u(c, 0x1268u);
    g_ld16_u(c, 0x1e88u);
    g_st8_u(c, 0x1668u);
    g_ld32_u(c, 0xe88u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_st8_u(c, 0x1a68u);
    g_ld32_u(c, 0xe88u);
    g_st8_u(c, 0x1e68u);
    g_ld8_u(c, 0x4e88u);
    g_st8_u(c, 0x2268u);
    g_ld16_u(c, 0x2688u);
    g_st8_u(c, 0x2668u);
    g_ld32_u(c, 0x1288u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_st8_u(c, 0x2a68u);
    g_ld32_u(c, 0x1288u);
    g_st8_u(c, 0x2e68u);
    g_ld8_u(c, 0x5e88u);
    g_st8_u(c, 0x3268u);
    g_ld16_u(c, 0x2e88u);
    g_st8_u(c, 0x3668u);
    g_ld32_u(c, 0x1688u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_st8_u(c, 0x3a68u);
    g_ld32_u(c, 0x1688u);
    g_st8_u(c, 0x3e68u);
    g_ld8_u(c, 0x6e88u);
    g_st8_u(c, 0x4268u);
    g_ld16_u(c, 0x3688u);
    g_st8_u(c, 0x4668u);
    g_ld32_u(c, 0x1a88u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_st8_u(c, 0x4a68u);
    g_ld32_u(c, 0x1a88u);
    g_st8_u(c, 0x4e68u);
    g_ld8_u(c, 0x7e88u);
    g_st8_u(c, 0x5268u);
    g_ld16_u(c, 0x3e88u);
    g_st8_u(c, 0x5668u);
    g_ld32_u(c, 0x1e88u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_st8_u(c, 0x5a68u);
    g_ld32_u(c, 0x1e88u);
    g_st8_u(c, 0x5e68u);
    g_ld8_u(c, 0x8e88u);
    g_st8_u(c, 0x6268u);
    g_ld16_u(c, 0x4688u);
    g_st8_u(c, 0x6668u);
    g_ld32_u(c, 0x2288u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_st8_u(c, 0x6a68u);
    g_ld32_u(c, 0x2288u);
    g_st8_u(c, 0x6e68u);
    g_ld8_u(c, 0x9e88u);
    g_st8_u(c, 0x7268u);
    g_ld16_u(c, 0x4e88u);
    g_st8_u(c, 0x7668u);
    g_ld32_u(c, 0x2688u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_st8_u(c, 0x7a68u);
    g_ld32_u(c, 0x2688u);
    g_st8_u(c, 0x7e68u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_42827f8(Cpu *c) {
    FN_ENTER(0x42827f8ull);
L_42827f8:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x14u);
    g_addsub_is(c, 0x42828u);
    if (COND_CC(c)) { goto L_4282908; }
    g_addi64(c, 0x28296u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffffffe0u);
    c->x[25] = (uint32_t)(0u | 0x20u);
    c->x[28] = (uint32_t)(0u | 0x40u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_stp32_d(c, 0x57c28u);
L_4282840:;
    g_ld64_u(c, 0x289u);
    g_mov64(c, 0x278u);
    c->x[23] = (uint32_t)(0u | 0x20u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0x3fu);
    g_addi64(c, 0x20129u);
    g_st64_u(c, 0x289u);
    if ((uint32_t)c->x[8] == 0) { goto L_42828e0; }
    c->x[24] = (uint32_t)((uint32_t)c->x[28] - (uint32_t)c->x[8]);
    c->x[8] = (uint64_t)(c->x[20] + (uint64_t)(uint32_t)c->x[8]);
    g_addi64(c, 0x28100u);
    g_addsub_is(c, 0x42b1fu);
    if (COND_CC(c)) { goto L_4282884; }
    v_ld_u(c, 0x3260u);
    v_st_u(c, 0x3000u);
    v_ld_u(c, 0x1260u);
    v_st_u(c, 0x1000u);
    goto L_42828f0;
L_4282884:;
    g_mov64(c, 0x261u);
    g_mov64(c, 0x302u);
    hle_memcpy(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    c->x[23] = (uint64_t)(c->x[25] - c->x[24]);
    c->x[24] = (uint64_t)(c->x[19] + c->x[24]);
    c->x[30] = 0x42828a4ull; f_4282934(c);
    g_addsub_is(c, 0x80efbu);
    if (COND_CC(c)) { goto L_42828e0; }
    c->x[26] = (uint64_t)(c->x[27] & 0xffffffffffffffc0ull);
    g_mov64(c, 0x319u);
L_42828b4:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x42828c0ull; f_4282934(c);
    g_addi64(c, 0x406f7u);
    g_addi64(c, 0x40339u);
    g_addsub_is(c, 0x7eeffu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_42828b4; }
    c->x[8] = (uint64_t)(c->x[24] + c->x[26]);
    c->x[23] = (uint64_t)(c->x[27] - c->x[26]);
    g_addi64(c, 0x40118u);
    c->x[25] = (uint32_t)(0u | 0x20u);
L_42828e0:;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2e2u);
    hle_memcpy(c);
L_42828f0:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] - 0x20u);
    g_addsub_is(c, 0x40abfu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_4282840; }
    g_ldp32_d(c, 0x57d09u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x20u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
L_4282908:;
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    TAIL_CALL(f_4282530(c));
}
void f_4282934(Cpu *c) {
    FN_ENTER(0x4282934ull);
L_4282934:;
    g_addi64(c, 0x1407ffu);
    g_stp64_d(c, 0x417f3cu);
    g_stp64_d(c, 0x457ef8u);
    g_stp64_d(c, 0x497eb6u);
    g_stp64_d(c, 0x4d7e74u);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x3e9u);
L_4282950:;
    c->x[10] = (uint64_t)(c->x[1] + c->x[8]);
    g_ld8_u(c, 0x14bu);
    g_ld8_u(c, 0x54cu);
    g_ld8_u(c, 0x94du);
    g_ld8_u(c, 0xd4au);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[11], 8) & 0xff000000u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xff000000u) | ((((uint32_t)c->x[11] & 0xff00ffffu) | (ROR32((uint32_t)c->x[12], 16) & 0xff0000u)) & 0xffffffu));
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | ((((uint32_t)c->x[11] & 0xffff00ffu) | (ROR32((uint32_t)c->x[13], 24) & 0xff00u)) & 0xffffu));
    c->x[10] = (uint32_t)((uint32_t)c->x[11] | (uint32_t)c->x[10]);
    g_ldst_x(c, 0x19212au);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x80d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4282950; }
    g_ld32_u(c, 0x3eau);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x3e9u);
L_4282990:;
    c->x[11] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x4108u);
    g_addsub_is(c, 0x18091fu);
    g_ld32_u(c, 0x396cu);
    g_ld32_u(c, 0x256du);
    g_ld32_u(c, 0x56fu);
    c->x[14] = (uint32_t)(((uint32_t)c->x[12] >> 19) | ((uint32_t)(uint32_t)c->x[12] << 13));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[13]);
    c->x[13] = (uint32_t)((uint32_t)c->x[14] ^ ((uint32_t)c->x[12] >> 10));
    c->x[14] = (uint32_t)(((uint32_t)c->x[15] >> 18) | ((uint32_t)(uint32_t)c->x[15] << 14));
    c->x[12] = (uint32_t)((uint32_t)c->x[13] ^ ROR32((uint32_t)c->x[12], 17));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[12]);
    c->x[12] = (uint32_t)((uint32_t)c->x[14] ^ ((uint32_t)c->x[15] >> 3));
    c->x[12] = (uint32_t)((uint32_t)c->x[12] ^ ROR32((uint32_t)c->x[15], 7));
    c->x[12] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[12]);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[15]);
    g_st32_u(c, 0x416cu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4282990; }
    g_ldp32_d(c, 0x11010au);
    g_ldp32_d(c, 0xd016cu);
    g_ldp32_d(c, 0x901aeu);
    g_ldp32_d(c, 0x50201u);
    c->x[6] = (uint64_t)(0x45c9000ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x3efu);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[10]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[11]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[12]);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[13]);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[14]);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[16]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addi64(c, 0x6f40c6u);
L_4282a18:;
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[17] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_ldst_x(c, 0x1b24d7u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[2] >> 6) | ((uint32_t)(uint32_t)c->x[2] << 26));
    c->x[18] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[20] = (uint32_t)((uint32_t)c->x[17] ^ (uint32_t)c->x[18]);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] ^ ROR32((uint32_t)c->x[2], 11));
    c->x[20] = (uint32_t)((uint32_t)c->x[20] & (uint32_t)c->x[2]);
    c->x[22] = (uint32_t)(((uint32_t)c->x[5] >> 2) | ((uint32_t)(uint32_t)c->x[5] << 30));
    c->x[21] = (uint32_t)((uint32_t)c->x[21] ^ ROR32((uint32_t)c->x[2], 25));
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] ^ (uint32_t)c->x[17]);
    c->x[7] = (uint32_t)((uint32_t)c->x[21] + (uint32_t)c->x[7]);
    g_ldst_x(c, 0x1b25f5u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[7] = (uint32_t)((uint32_t)c->x[7] + (uint32_t)c->x[20]);
    c->x[20] = (uint32_t)((uint32_t)c->x[4] | (uint32_t)c->x[5]);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] ^ ROR32((uint32_t)c->x[5], 13));
    c->x[24] = (uint32_t)((uint32_t)c->x[4] & (uint32_t)c->x[5]);
    c->x[20] = (uint32_t)((uint32_t)c->x[3] & (uint32_t)c->x[20]);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] ^ ROR32((uint32_t)c->x[5], 22));
    c->x[7] = (uint32_t)((uint32_t)c->x[7] + (uint32_t)c->x[23]);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] | (uint32_t)c->x[24]);
    g_addi64(c, 0x4129u);
    c->x[7] = (uint32_t)((uint32_t)c->x[7] + (uint32_t)c->x[21]);
    c->x[21] = (uint32_t)((uint32_t)c->x[22] + (uint32_t)c->x[20]);
    g_addsub_is(c, 0x200d3fu);
    c->x[20] = (uint32_t)((uint32_t)c->x[7] + (uint32_t)c->x[19]);
    c->x[23] = (uint32_t)((uint32_t)c->x[21] + (uint32_t)c->x[7]);
    c->x[7] = (uint32_t)(0u | (uint32_t)c->x[17]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[18]);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[25] = (uint32_t)(0u | (uint32_t)c->x[5]);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4282a18; }
    c->x[9] = (uint32_t)((uint32_t)c->x[1] + (uint32_t)c->x[23]);
    c->x[15] = (uint32_t)((uint32_t)c->x[16] + (uint32_t)c->x[5]);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[4]);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[3]);
    g_stp32_d(c, 0x501e9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[20]);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[2]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[18]);
    g_stp32_d(c, 0x901aeu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[17]);
    g_stp32_d(c, 0xd0169u);
    g_stp32_d(c, 0x11010au);
    g_ldp64_d(c, 0x4d7e74u);
    g_ldp64_d(c, 0x497eb6u);
    g_ldp64_d(c, 0x457ef8u);
    g_ldp64_d(c, 0x417f3cu);
    g_addi64(c, 0x1403ffu);
    return;
}
void f_4282af4(Cpu *c) {
    FN_ENTER(0x4282af4ull);
L_4282af4:;
    g_addi64(c, 0xb07ffu);
    g_st64_u(c, 0x43f5u);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    c->x[30] = 0x4282b0cull; f_4282b74(c);
    g_mov64(c, 0x13u);
    c->x[0] = (uint64_t)(0x45c9000ull);
    c->x[1] = (uint64_t)(0x45c9000ull);
    g_addi64(c, 0x7f4000u);
    g_addi64(c, 0x806021u);
    g_addi64(c, 0x3e2u);
    g_addi64(c, 0x3f5u);
    c->x[30] = 0x4282b2cull; f_4282b74(c);
    c->x[20] = 0x45f0d4dull;
    if (c->x[19] == 0) { goto L_4282b5c; }
    g_addsub_rs(c, 0x1d41fu);
    if (COND_NE(c)) { goto L_4282b5c; }
    c->x[1] = 0x45c9824ull;
    c->x[2] = (uint32_t)(0x74u);
    g_addi64(c, 0x3e0u);
    hle_memcmp(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x85274u);
L_4282b5c:;
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0x43f5u);
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_4282b74(Cpu *c) {
    FN_ENTER(0x4282b74ull);
L_4282b74:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_addi64(c, 0x1d07ffu);
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_mov64(c, 0x57u);
    g_mov64(c, 0x36u);
    g_st32_u(c, 0x43ffu);
    g_mov64(c, 0x18u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[19] = (uint32_t)(0xffffffffu);
    c->x[21] = (uint64_t)(0ull | 0xffffffffffffff80ull);
    v_st_u(c, 0x73e0u);
L_4282bb8:;
    g_ldst_x(c, 0x1a5308u);
    if ((uint32_t)c->x[8] == 0) { goto L_4282bd8; }
    g_addi64(c, 0x1294u);
    c->x[19] = (uint32_t)((uint32_t)c->x[19] + 0x1u);
    g_addi64(c, 0x12b5u);
    g_addsub_is(c, 0x202a9fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4282bb8; }
    goto L_4282ca8;
L_4282bd8:;
    c->x[1] = 0x45c9898ull;
    c->x[2] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x2c0u);
    hle_strncmp(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4282ca8; }
    c->x[1] = (uint64_t)(0x45c9000ull);
    g_addi64(c, 0x32c0u);
    g_addi64(c, 0x6b5021u);
    c->x[2] = (uint32_t)(0u | 0x7u);
    g_st64_u(c, 0x13e0u);
    hle_strncmp(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4282c3c; }
    c->x[8] = (uint32_t)(0x1388u);
    g_st32_u(c, 0x1fe8u);
L_4282c14:;
    g_ld64_u(c, 0x13e8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint32_t)(0u | 0u);
    g_ld8_u(c, 0x108u);
    g_addsub_is(c, 0x4691fu);
    if (COND_GT(c)) { goto L_4282ccc; }
    if ((uint32_t)c->x[8] == 0) { goto L_428309c; }
    g_addsub_is(c, 0x1491fu);
    if (COND_EQ(c)) { goto L_4282cac; }
    goto L_4282cdc;
L_4282c3c:;
    g_ldst_s(c, 0xad2c8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x30u);
    g_addsub_is(c, 0x1291fu);
    if (COND_HI(c)) { goto L_4282ca8; }
    c->x[2] = (uint32_t)(0xau);
    g_addi64(c, 0x1083e1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4282c5cull; f_42c020c(c);
    g_ld64_u(c, 0x87e8u);
    g_ld8_u(c, 0x109u);
    g_addsub_is(c, 0x4893fu);
    if (COND_NE(c)) { goto L_4282ca8; }
    g_addi64(c, 0x1108u);
    c->x[9] = (uint32_t)(0x3e8u);
    c->x[1] = (uint64_t)(0x45c9000ull);
    g_st64_u(c, 0x13e8u);
    c->x[8] = (uint32_t)(0x980000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x967fu);
    g_addsub_rs(c, 0x1a01fu);
    g_addi64(c, 0x6bd021u);
    g_csel(c, 0x1a008u);
    g_addsub_is(c, 0x7d0c1fu);
    g_csel(c, 0x1a122u);
    g_addi64(c, 0x303e0u);
    g_st32_u(c, 0x1fe2u);
    c->x[30] = 0x4282ca4ull; f_42c998c(c);
    __asm__ volatile("" ::: "memory"); goto L_4282c14;
L_4282ca8:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_4282cac:;
    g_addi64(c, 0x1d03ffu);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
L_4282ccc:;
    g_addsub_is(c, 0x4891fu);
    if (COND_EQ(c)) { goto L_428309c; }
    g_addsub_is(c, 0x7491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4282cac; }
L_4282cdc:;
    g_ld64_u(c, 0x13e8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint32_t)(0u | 0x1u);
    g_ld8_u(c, 0x508u);
    g_addsub_is(c, 0x4691fu);
    if (COND_GT(c)) { goto L_4282d04; }
    if ((uint32_t)c->x[8] == 0) { goto L_428309c; }
    g_addsub_is(c, 0x1491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4282cac; }
    goto L_4282d14;
L_4282d04:;
    g_addsub_is(c, 0x7491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4282cac; }
    g_addsub_is(c, 0x4891fu);
    if (COND_EQ(c)) { goto L_428309c; }
L_4282d14:;
    g_ld64_u(c, 0x13e8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint32_t)(0u | 0x2u);
    g_ld8_u(c, 0x908u);
    g_addsub_is(c, 0x4691fu);
    if (COND_GT(c)) { goto L_4282d3c; }
    if ((uint32_t)c->x[8] == 0) { goto L_428309c; }
    g_addsub_is(c, 0x1491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4282cac; }
    goto L_4282d4c;
L_4282d3c:;
    g_addsub_is(c, 0x4891fu);
    if (COND_EQ(c)) { goto L_428309c; }
    g_addsub_is(c, 0x7491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4282cac; }
L_4282d4c:;
    g_ld64_u(c, 0x13e8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint32_t)(0u | 0x3u);
    g_ld8_u(c, 0xd08u);
    g_addsub_is(c, 0x4691fu);
    if (COND_GT(c)) { goto L_4282d74; }
    if ((uint32_t)c->x[8] == 0) { goto L_428309c; }
    g_addsub_is(c, 0x1491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4282cac; }
    goto L_4282d84;
L_4282d74:;
    g_addsub_is(c, 0x4891fu);
    if (COND_EQ(c)) { goto L_428309c; }
    g_addsub_is(c, 0x7491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4282cac; }
L_4282d84:;
    g_ld64_u(c, 0x13e8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint32_t)(0u | 0x4u);
    g_ld8_u(c, 0x1108u);
    g_addsub_is(c, 0x4691fu);
    if (COND_GT(c)) { goto L_4282dac; }
    if ((uint32_t)c->x[8] == 0) { goto L_428309c; }
    g_addsub_is(c, 0x1491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4282cac; }
    goto L_4282dbc;
L_4282dac:;
    g_addsub_is(c, 0x4891fu);
    if (COND_EQ(c)) { goto L_428309c; }
    g_addsub_is(c, 0x7491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4282cac; }
L_4282dbc:;
    g_ld64_u(c, 0x13e8u);
    g_mov64(c, 0x2eau);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint32_t)(0x5u);
    g_ld8_u(c, 0x1508u);
    g_addsub_is(c, 0x4691fu);
    if (COND_GT(c)) { goto L_4282dec; }
    g_mov64(c, 0x157u);
    if ((uint32_t)c->x[8] == 0) { goto L_428309c; }
    g_addsub_is(c, 0x1491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4282cac; }
    goto L_4282e00;
L_4282dec:;
    g_addsub_is(c, 0x4891fu);
    g_mov64(c, 0x157u);
    if (COND_EQ(c)) { goto L_428309c; }
    g_addsub_is(c, 0x7491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4282cac; }
L_4282e00:;
    g_ld64_u(c, 0x13e8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ld8_u(c, 0x1908u);
    g_addsub_is(c, 0x4691fu);
    if (COND_GT(c)) { goto L_4282e2c; }
    g_mov64(c, 0x157u);
    c->x[26] = (uint32_t)(0u | 0x6u);
    if ((uint32_t)c->x[8] == 0) { goto L_428309c; }
    g_addsub_is(c, 0x1491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4282cac; }
    goto L_4282e44;
L_4282e2c:;
    g_addsub_is(c, 0x4891fu);
    g_mov64(c, 0x157u);
    c->x[26] = (uint32_t)(0u | 0x6u);
    if (COND_EQ(c)) { goto L_428309c; }
    g_addsub_is(c, 0x7491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4282cac; }
L_4282e44:;
    g_ld64_u(c, 0x13e8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ld8_u(c, 0x1d08u);
    g_addsub_is(c, 0x4691fu);
    if (COND_GT(c)) { goto L_4282e70; }
    g_mov64(c, 0x157u);
    c->x[26] = (uint32_t)(0u | 0x7u);
    if ((uint32_t)c->x[8] == 0) { goto L_428309c; }
    g_addsub_is(c, 0x1491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4282cac; }
    goto L_4282e88;
L_4282e70:;
    g_addsub_is(c, 0x4891fu);
    g_mov64(c, 0x157u);
    c->x[26] = (uint32_t)(0u | 0x7u);
    if (COND_EQ(c)) { goto L_428309c; }
    g_addsub_is(c, 0x7491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4282cac; }
L_4282e88:;
    g_ld64_u(c, 0x13e8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ld8_u(c, 0x2108u);
    g_addsub_is(c, 0x4691fu);
    if (COND_GT(c)) { goto L_4282eb4; }
    g_mov64(c, 0x157u);
    c->x[26] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_428309c; }
    g_addsub_is(c, 0x1491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4282cac; }
    goto L_4282ecc;
L_4282eb4:;
    g_addsub_is(c, 0x4891fu);
    g_mov64(c, 0x157u);
    c->x[26] = (uint32_t)(0u | 0x8u);
    if (COND_EQ(c)) { goto L_428309c; }
    g_addsub_is(c, 0x7491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4282cac; }
L_4282ecc:;
    g_ld64_u(c, 0x13e8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint32_t)(0x9u);
    g_ld8_u(c, 0x2508u);
    g_addsub_is(c, 0x4691fu);
    if (COND_GT(c)) { goto L_4282ef8; }
    g_mov64(c, 0x157u);
    if ((uint32_t)c->x[8] == 0) { goto L_428309c; }
    g_addsub_is(c, 0x1491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4282cac; }
    goto L_4282f0c;
L_4282ef8:;
    g_addsub_is(c, 0x4891fu);
    g_mov64(c, 0x157u);
    if (COND_EQ(c)) { goto L_428309c; }
    g_addsub_is(c, 0x7491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4282cac; }
L_4282f0c:;
    g_ld64_u(c, 0x13e8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint32_t)(0xau);
    g_ld8_u(c, 0x2908u);
    g_addsub_is(c, 0x4691fu);
    if (COND_GT(c)) { goto L_4282f38; }
    g_mov64(c, 0x157u);
    if ((uint32_t)c->x[8] == 0) { goto L_428309c; }
    g_addsub_is(c, 0x1491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4282cac; }
    goto L_4282f4c;
L_4282f38:;
    g_addsub_is(c, 0x4891fu);
    g_mov64(c, 0x157u);
    if (COND_EQ(c)) { goto L_428309c; }
    g_addsub_is(c, 0x7491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4282cac; }
L_4282f4c:;
    g_ld64_u(c, 0x13e8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint32_t)(0xbu);
    g_ld8_u(c, 0x2d08u);
    g_addsub_is(c, 0x4691fu);
    if (COND_GT(c)) { goto L_4282f78; }
    g_mov64(c, 0x157u);
    if ((uint32_t)c->x[8] == 0) { goto L_428309c; }
    g_addsub_is(c, 0x1491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4282cac; }
    goto L_4282f8c;
L_4282f78:;
    g_addsub_is(c, 0x4891fu);
    g_mov64(c, 0x157u);
    if (COND_EQ(c)) { goto L_428309c; }
    g_addsub_is(c, 0x7491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4282cac; }
L_4282f8c:;
    g_ld64_u(c, 0x13e8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ld8_u(c, 0x3108u);
    g_addsub_is(c, 0x4691fu);
    if (COND_GT(c)) { goto L_4282fb8; }
    g_mov64(c, 0x157u);
    c->x[26] = (uint32_t)(0u | 0xcu);
    if ((uint32_t)c->x[8] == 0) { goto L_428309c; }
    g_addsub_is(c, 0x1491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4282cac; }
    goto L_4282fd0;
L_4282fb8:;
    g_addsub_is(c, 0x4891fu);
    g_mov64(c, 0x157u);
    c->x[26] = (uint32_t)(0u | 0xcu);
    if (COND_EQ(c)) { goto L_428309c; }
    g_addsub_is(c, 0x7491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4282cac; }
L_4282fd0:;
    g_ld64_u(c, 0x13e8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint32_t)(0xdu);
    g_ld8_u(c, 0x3508u);
    g_addsub_is(c, 0x4691fu);
    if (COND_GT(c)) { goto L_4282ffc; }
    g_mov64(c, 0x157u);
    if ((uint32_t)c->x[8] == 0) { goto L_428309c; }
    g_addsub_is(c, 0x1491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4282cac; }
    goto L_4283010;
L_4282ffc:;
    g_addsub_is(c, 0x4891fu);
    g_mov64(c, 0x157u);
    if (COND_EQ(c)) { goto L_428309c; }
    g_addsub_is(c, 0x7491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4282cac; }
L_4283010:;
    g_ld64_u(c, 0x13e8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ld8_u(c, 0x3908u);
    g_addsub_is(c, 0x4691fu);
    if (COND_GT(c)) { goto L_428303c; }
    g_mov64(c, 0x157u);
    c->x[26] = (uint32_t)(0u | 0xeu);
    if ((uint32_t)c->x[8] == 0) { goto L_428309c; }
    g_addsub_is(c, 0x1491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4282cac; }
    goto L_4283054;
L_428303c:;
    g_addsub_is(c, 0x4891fu);
    g_mov64(c, 0x157u);
    c->x[26] = (uint32_t)(0u | 0xeu);
    if (COND_EQ(c)) { goto L_428309c; }
    g_addsub_is(c, 0x7491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4282cac; }
L_4283054:;
    g_ld64_u(c, 0x13e8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ld8_u(c, 0x3d08u);
    g_addsub_is(c, 0x4691fu);
    if (COND_GT(c)) { goto L_4283080; }
    g_mov64(c, 0x157u);
    c->x[26] = (uint32_t)(0u | 0xfu);
    if ((uint32_t)c->x[8] == 0) { goto L_428309c; }
    g_addsub_is(c, 0x1491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4282cac; }
    goto L_4283098;
L_4283080:;
    g_addsub_is(c, 0x4891fu);
    g_mov64(c, 0x157u);
    c->x[26] = (uint32_t)(0u | 0xfu);
    if (COND_EQ(c)) { goto L_428309c; }
    g_addsub_is(c, 0x7491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4282cac; }
L_4283098:;
    c->x[26] = (uint32_t)(0u | 0x10u);
L_428309c:;
    c->x[10] = (uint64_t)(0x6a09000000000000ull);
    g_st64_u(c, 0x7f7u);
    c->x[11] = (uint64_t)(0xbb67000000000000ull);
    g_st64_u(c, 0x87f4u);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0xe66700000000ull);
    c->x[11] = (uint64_t)((c->x[11] & 0xffff0000ffffffffull) | 0xae8500000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff0000ffffull) | 0xf3bc0000ull);
    c->x[11] = (uint64_t)((c->x[11] & 0xffffffff0000ffffull) | 0x84ca0000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0xc908ull);
    c->x[11] = (uint64_t)((c->x[11] & 0xffffffffffff0000ull) | 0xa73bull);
    c->x[9] = (uint64_t)(0x1f83000000000000ull);
    c->x[8] = (uint64_t)(0x3c6e000000000000ull);
    c->x[12] = (uint64_t)(0x510e000000000000ull);
    g_stp64_d(c, 0x457d6au);
    c->x[13] = (uint64_t)(0xa54f000000000000ull);
    c->x[10] = (uint64_t)(0x5be0000000000000ull);
    c->x[11] = (uint64_t)(0x9b05000000000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff0000ffffffffull) | 0xd9ab00000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0xf37200000000ull);
    c->x[12] = (uint64_t)((c->x[12] & 0xffff0000ffffffffull) | 0x527f00000000ull);
    c->x[13] = (uint64_t)((c->x[13] & 0xffff0000ffffffffull) | 0xf53a00000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0xcd1900000000ull);
    c->x[11] = (uint64_t)((c->x[11] & 0xffff0000ffffffffull) | 0x688c00000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffff0000ffffull) | 0xfb410000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff0000ffffull) | 0xfe940000ull);
    c->x[12] = (uint64_t)((c->x[12] & 0xffffffff0000ffffull) | 0xade60000ull);
    c->x[13] = (uint64_t)((c->x[13] & 0xffffffff0000ffffull) | 0x5f1d0000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff0000ffffull) | 0x137e0000ull);
    c->x[11] = (uint64_t)((c->x[11] & 0xffffffff0000ffffull) | 0x2b3e0000ull);
    g_addsub_is(c, 0x100a9fu);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0xbd6bull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xf82bull);
    c->x[12] = (uint64_t)((c->x[12] & 0xffffffffffff0000ull) | 0x82d1ull);
    c->x[13] = (uint64_t)((c->x[13] & 0xffffffffffff0000ull) | 0x36f1ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x2179ull);
    c->x[11] = (uint64_t)((c->x[11] & 0xffffffffffff0000ull) | 0x6c1full);
    g_mov64(c, 0x296u);
    g_stp64_d(c, 0x497da8u);
    g_mov64(c, 0x301u);
    g_stp64_d(c, 0x517d49u);
    g_mov64(c, 0x282u);
    g_stp64_d(c, 0x4d7d6cu);
    if (COND_CC(c)) { goto L_4283190; }
    g_addi64(c, 0x80688u);
    g_mov64(c, 0x297u);
    c->x[22] = (uint64_t)(c->x[8] & 0xffffffffffffff80ull);
    g_mov64(c, 0x319u);
L_4283158:;
    g_addi64(c, 0x1083e0u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x4283164ull; f_42840c8(c);
    g_addi64(c, 0x806f7u);
    g_addi64(c, 0x80339u);
    g_addsub_is(c, 0xfeeffu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_4283158; }
    c->x[8] = (uint64_t)(c->x[21] & 0xffffffffffffff80ull);
    c->x[9] = (uint64_t)(0ull | 0xffffffffffffff80ull);
    c->x[10] = (uint64_t)(c->x[24] + c->x[22]);
    g_ld64_u(c, 0x87f6u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[2] = (uint64_t)(c->x[8] + c->x[20]);
    g_addi64(c, 0x80141u);
L_4283190:;
    g_addi64(c, 0x1083f7u);
    g_addi64(c, 0x482f9u);
    g_mov64(c, 0x320u);
    hle_memcpy(c);
    g_ld64_u(c, 0x13fbu);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] & 0x7fu);
    c->x[22] = (uint64_t)(c->x[22] + c->x[26]);
    g_st64_u(c, 0x17fau);
    g_st64_u(c, 0x87f6u);
    if ((uint32_t)c->x[8] == 0) { goto L_428324c; }
    c->x[9] = (uint32_t)(0u | 0x80u);
    c->x[10] = (uint64_t)(c->x[23] + (uint64_t)(uint32_t)c->x[8]);
    g_ld64_u(c, 0x17f7u);
    c->x[27] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    g_addi64(c, 0x48140u);
    g_addsub_rs(c, 0x16effu);
    if (COND_CS(c)) { goto L_42831e8; }
    g_ld64_u(c, 0x13e1u);
    g_mov64(c, 0x2e2u);
    hle_memcpy(c);
    g_mov64(c, 0x2fbu);
    goto L_4283264;
L_42831e8:;
    g_ld64_u(c, 0x13f6u);
    g_mov64(c, 0x362u);
    g_addi64(c, 0x1083e8u);
    g_addi64(c, 0x4811cu);
    g_mov64(c, 0x2c1u);
    hle_memcpy(c);
    g_addi64(c, 0x1083e0u);
    g_mov64(c, 0x381u);
    c->x[26] = (uint64_t)(c->x[23] - c->x[27]);
    c->x[27] = (uint64_t)(c->x[22] + c->x[27]);
    c->x[30] = 0x4283214ull; f_42840c8(c);
    g_addsub_is(c, 0x100f56u);
    if (COND_CC(c)) { goto L_428324c; }
    c->x[23] = (uint64_t)(c->x[22] & 0xffffffffffffff80ull);
    g_mov64(c, 0x37cu);
L_4283224:;
    g_addi64(c, 0x1083e0u);
    g_mov64(c, 0x381u);
    c->x[30] = 0x4283230ull; f_42840c8(c);
    g_addi64(c, 0x8075au);
    g_addi64(c, 0x8039cu);
    g_addsub_is(c, 0xfef5fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_4283224; }
    c->x[8] = (uint64_t)(c->x[27] + c->x[23]);
    c->x[26] = (uint64_t)(c->x[22] - c->x[23]);
    g_addi64(c, 0x8011bu);
L_428324c:;
    g_mov64(c, 0x320u);
    g_mov64(c, 0x361u);
    g_mov64(c, 0x342u);
    hle_memcpy(c);
    g_ld64_u(c, 0x87f6u);
    g_ld64_u(c, 0x17fbu);
L_4283264:;
    c->x[8] = (uint32_t)((uint32_t)c->x[22] & 0x7fu);
    c->x[9] = (uint64_t)(c->x[22] + c->x[20]);
    g_mov64(c, 0x31au);
    g_mov64(c, 0x299u);
    g_st64_u(c, 0x87e9u);
    if ((uint32_t)c->x[8] == 0) { goto L_42832cc; }
    c->x[10] = (uint32_t)(0u | 0x80u);
    g_addi64(c, 0x1083e9u);
    c->x[26] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[8]);
    c->x[8] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[8]);
    g_addi64(c, 0x48100u);
    g_addsub_rs(c, 0x16a9fu);
    if (COND_CS(c)) { goto L_42832a4; }
    g_mov64(c, 0x301u);
    g_mov64(c, 0x282u);
    goto L_4283318;
L_42832a4:;
    g_mov64(c, 0x301u);
    g_mov64(c, 0x342u);
    g_addi64(c, 0x4813bu);
    hle_memcpy(c);
    g_addi64(c, 0x1083e0u);
    g_mov64(c, 0x361u);
    g_ld64_u(c, 0x17fbu);
    c->x[25] = (uint64_t)(c->x[20] - c->x[26]);
    c->x[26] = (uint64_t)(c->x[24] + c->x[26]);
    c->x[30] = 0x42832ccull; f_42840c8(c);
L_42832cc:;
    g_addsub_is(c, 0x100f36u);
    if (COND_CC(c)) { goto L_4283308; }
    c->x[28] = (uint64_t)(c->x[22] & 0xffffffffffffff80ull);
    g_mov64(c, 0x35bu);
L_42832dc:;
    g_addi64(c, 0x1083e0u);
    g_mov64(c, 0x361u);
    c->x[30] = 0x42832e8ull; f_42840c8(c);
    g_addi64(c, 0x80739u);
    g_addi64(c, 0x8037bu);
    g_addsub_is(c, 0xfef3fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_42832dc; }
    c->x[8] = (uint64_t)(c->x[26] + c->x[28]);
    g_ld64_u(c, 0x17fbu);
    c->x[25] = (uint64_t)(c->x[22] - c->x[28]);
    g_addi64(c, 0x8011au);
L_4283308:;
    g_addi64(c, 0x1083e8u);
    g_addi64(c, 0x48100u);
    g_mov64(c, 0x341u);
    g_mov64(c, 0x322u);
L_4283318:;
    hle_memcpy(c);
    g_addi64(c, 0x1083e0u);
    g_addi64(c, 0xc83e1u);
    g_addi64(c, 0x1083f6u);
    c->x[30] = 0x428332cull; f_4283e34(c);
    c->x[8] = (uint64_t)(0x6a09000000000000ull);
    g_st64_u(c, 0x87f4u);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0xe66700000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff0000ffffull) | 0xf3bc0000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xc908ull);
    g_addsub_is(c, 0x100a9fu);
    g_mov64(c, 0x297u);
    g_st64_u(c, 0x8be8u);
    c->x[8] = (uint64_t)(0xbb67000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0xae8500000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff0000ffffull) | 0x84ca0000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xa73bull);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x282u);
    g_st64_u(c, 0x8fe8u);
    c->x[8] = (uint64_t)(0x3c6e000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0xf37200000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff0000ffffull) | 0xfe940000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xf82bull);
    g_st64_u(c, 0x93e8u);
    c->x[8] = (uint64_t)(0xa54f000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0xf53a00000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff0000ffffull) | 0x5f1d0000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x36f1ull);
    g_st64_u(c, 0x97e8u);
    c->x[8] = (uint64_t)(0x510e000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0x527f00000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff0000ffffull) | 0xade60000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x82d1ull);
    g_st64_u(c, 0x9be8u);
    c->x[8] = (uint64_t)(0x9b05000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0x688c00000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff0000ffffull) | 0x2b3e0000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x6c1full);
    g_st64_u(c, 0x9fe8u);
    c->x[8] = (uint64_t)(0x1f83000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0xd9ab00000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff0000ffffull) | 0xfb410000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xbd6bull);
    g_st64_u(c, 0xa3e8u);
    c->x[8] = (uint64_t)(0x5be0000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0xcd1900000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff0000ffffull) | 0x137e0000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x2179ull);
    g_st64_u(c, 0xa7e8u);
    if (COND_CC(c)) { goto L_428342c; }
    g_addi64(c, 0x80688u);
    g_mov64(c, 0x297u);
    c->x[26] = (uint64_t)(c->x[8] & 0xffffffffffffff80ull);
    g_mov64(c, 0x319u);
L_42833f4:;
    g_addi64(c, 0x1083e0u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x4283400ull; f_42840c8(c);
    g_addi64(c, 0x806f7u);
    g_addi64(c, 0x80339u);
    g_addsub_is(c, 0xfeeffu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_42833f4; }
    c->x[8] = (uint64_t)(c->x[21] & 0xffffffffffffff80ull);
    g_ld64_u(c, 0x87f7u);
    c->x[9] = (uint64_t)(0ull | 0xffffffffffffff80ull);
    c->x[10] = (uint64_t)(c->x[24] + c->x[26]);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[2] = (uint64_t)(c->x[8] + c->x[20]);
    g_addi64(c, 0x80141u);
L_428342c:;
    g_addi64(c, 0x482c0u);
    hle_memcpy(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[23] & 0x7fu);
    c->x[9] = (uint64_t)(c->x[23] + c->x[27]);
    g_ld64_u(c, 0x13f7u);
    g_mov64(c, 0x379u);
    g_st64_u(c, 0x87e9u);
    g_mov64(c, 0x2fau);
    if ((uint32_t)c->x[8] == 0) { goto L_42834dc; }
    c->x[10] = (uint32_t)(0u | 0x80u);
    g_addi64(c, 0x1083e9u);
    c->x[26] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[8]);
    c->x[8] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[8]);
    g_addi64(c, 0x48100u);
    g_addsub_rs(c, 0x16b7fu);
    if (COND_CS(c)) { goto L_4283478; }
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x362u);
    goto L_42834ec;
L_4283478:;
    g_mov64(c, 0x2e1u);
    g_mov64(c, 0x342u);
    g_mov64(c, 0x375u);
    g_addi64(c, 0x4813bu);
    hle_memcpy(c);
    g_addi64(c, 0x1083e0u);
    g_mov64(c, 0x361u);
    c->x[25] = (uint64_t)(c->x[21] - c->x[26]);
    c->x[26] = (uint64_t)(c->x[23] + c->x[26]);
    c->x[30] = 0x42834a0ull; f_42840c8(c);
    g_addsub_is(c, 0x100f35u);
    if (COND_CC(c)) { goto L_42834d8; }
    c->x[22] = (uint64_t)(c->x[21] & 0xffffffffffffff80ull);
    g_mov64(c, 0x35bu);
L_42834b0:;
    g_addi64(c, 0x1083e0u);
    g_mov64(c, 0x361u);
    c->x[30] = 0x42834bcull; f_42840c8(c);
    g_addi64(c, 0x80739u);
    g_addi64(c, 0x8037bu);
    g_addsub_is(c, 0xfef3fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_42834b0; }
    c->x[8] = (uint64_t)(c->x[26] + c->x[22]);
    c->x[25] = (uint64_t)(c->x[21] - c->x[22]);
    g_addi64(c, 0x8011au);
L_42834d8:;
    g_ld64_u(c, 0x17fbu);
L_42834dc:;
    g_addi64(c, 0x1083e8u);
    g_addi64(c, 0x48100u);
    g_mov64(c, 0x341u);
    g_mov64(c, 0x322u);
L_42834ec:;
    hle_memcpy(c);
    g_addi64(c, 0x1083e0u);
    g_addi64(c, 0xc83e2u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_addi64(c, 0x1083f9u);
    c->x[30] = 0x4283504ull; f_4283f7c(c);
    if ((uint32_t)c->x[20] == 0) { goto L_4283690; }
    g_addi64(c, 0x4833cu);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_st64_u(c, 0xbfcu);
L_4283514:;
    g_ld64_u(c, 0x87e9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0x7fu);
    if (((c->x[22] >> 0) & 1) != 0) { goto L_4283558; }
    c->x[9] = (uint64_t)(c->x[20] + c->x[9]);
    g_mov64(c, 0x31bu);
    g_mov64(c, 0x29au);
    g_st64_u(c, 0x87e9u);
    if ((uint32_t)c->x[8] == 0) { goto L_42835bc; }
    c->x[9] = (uint32_t)(0u | 0x80u);
    c->x[27] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    c->x[8] = (uint64_t)(c->x[25] + (uint64_t)(uint32_t)c->x[8]);
    g_addi64(c, 0x48100u);
    g_mov64(c, 0x301u);
    g_addsub_rs(c, 0x16e9fu);
    if (COND_CS(c)) { goto L_42835a0; }
    g_mov64(c, 0x282u);
    goto L_4283680;
L_4283558:;
    g_addi64(c, 0x40129u);
    g_st64_u(c, 0x87e9u);
    if ((uint32_t)c->x[8] == 0) { goto L_4283594; }
    c->x[9] = (uint32_t)(0u | 0x80u);
    c->x[26] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    c->x[8] = (uint64_t)(c->x[25] + (uint64_t)(uint32_t)c->x[8]);
    g_addi64(c, 0x48100u);
    g_addsub_is(c, 0x82b5fu);
    if (COND_CC(c)) { goto L_428360c; }
    g_addi64(c, 0xc83e8u);
    v_ldp_p(c, 0x152001u);
    v_ldp_p(c, 0x52043u);
    v_stp_p(c, 0x150001u);
    v_stp_p(c, 0x50043u);
    goto L_4283688;
L_4283594:;
    g_addi64(c, 0xc83fau);
    c->x[27] = (uint32_t)(0u | 0x40u);
    goto L_4283674;
L_42835a0:;
    g_mov64(c, 0x362u);
    hle_memcpy(c);
    g_addi64(c, 0x1083e0u);
    g_mov64(c, 0x381u);
    c->x[26] = (uint64_t)(c->x[20] - c->x[27]);
    c->x[27] = (uint64_t)(c->x[24] + c->x[27]);
    c->x[30] = 0x42835bcull; f_42840c8(c);
L_42835bc:;
    g_addsub_is(c, 0x100f55u);
    if (COND_CC(c)) { goto L_42835fc; }
    c->x[25] = (uint64_t)(c->x[21] & 0xffffffffffffff80ull);
    g_mov64(c, 0x37cu);
L_42835cc:;
    g_addi64(c, 0x1083e0u);
    g_mov64(c, 0x381u);
    c->x[30] = 0x42835d8ull; f_42840c8(c);
    g_addi64(c, 0x8075au);
    g_addi64(c, 0x8039cu);
    g_addsub_is(c, 0xfef5fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_42835cc; }
    c->x[8] = (uint64_t)(c->x[27] + c->x[25]);
    g_ld64_u(c, 0xbfcu);
    c->x[26] = (uint64_t)(c->x[21] - c->x[25]);
    g_addi64(c, 0x8011bu);
    g_addi64(c, 0x1083f9u);
L_42835fc:;
    g_mov64(c, 0x380u);
    g_mov64(c, 0x361u);
    g_mov64(c, 0x342u);
    goto L_4283680;
L_428360c:;
    g_addi64(c, 0xc83e1u);
    g_mov64(c, 0x342u);
    hle_memcpy(c);
    g_addi64(c, 0x1083e0u);
    g_mov64(c, 0x381u);
    c->x[8] = (uint32_t)(0u | 0x40u);
    c->x[27] = (uint64_t)(c->x[8] - c->x[26]);
    g_addi64(c, 0xc83e8u);
    c->x[26] = (uint64_t)(c->x[8] + c->x[26]);
    c->x[30] = 0x4283634ull; f_42840c8(c);
    g_addsub_is(c, 0x100f75u);
    if (COND_CC(c)) { goto L_4283674; }
    c->x[25] = (uint64_t)(c->x[21] & 0xffffffffffffff80ull);
    g_mov64(c, 0x35cu);
L_4283644:;
    g_addi64(c, 0x1083e0u);
    g_mov64(c, 0x381u);
    c->x[30] = 0x4283650ull; f_42840c8(c);
    g_addi64(c, 0x8077bu);
    g_addi64(c, 0x8039cu);
    g_addsub_is(c, 0xfef7fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_4283644; }
    c->x[8] = (uint64_t)(c->x[26] + c->x[25]);
    g_ld64_u(c, 0xbfcu);
    c->x[27] = (uint64_t)(c->x[21] - c->x[25]);
    g_addi64(c, 0x8011au);
    g_addi64(c, 0x1083f9u);
L_4283674:;
    g_mov64(c, 0x380u);
    g_mov64(c, 0x341u);
    g_mov64(c, 0x362u);
L_4283680:;
    hle_memcpy(c);
    g_ld64_u(c, 0x17fbu);
L_4283688:;
    c->x[22] = (uint32_t)(ROR32((uint32_t)c->x[22], 1) & 0x7fffffffu);
    if ((uint32_t)c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_4283514; }
L_4283690:;
    g_addi64(c, 0x1083e0u);
    g_addi64(c, 0xc83e1u);
    c->x[30] = 0x428369cull; f_4283e34(c);
    c->x[8] = (uint64_t)(0x6a09000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0xe66700000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff0000ffffull) | 0xf3bc0000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xc908ull);
    g_addi64(c, 0x48339u);
    g_stp64_d(c, 0x437d1fu);
    c->x[8] = (uint64_t)(0xbb67000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0xae8500000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff0000ffffull) | 0x84ca0000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xa73bull);
    g_st64_u(c, 0x8fe8u);
    c->x[8] = (uint64_t)(0x3c6e000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0xf37200000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff0000ffffull) | 0xfe940000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xf82bull);
    g_st64_u(c, 0x93e8u);
    c->x[8] = (uint64_t)(0xa54f000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0xf53a00000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff0000ffffull) | 0x5f1d0000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x36f1ull);
    g_st64_u(c, 0x97e8u);
    c->x[8] = (uint64_t)(0x510e000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0x527f00000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff0000ffffull) | 0xade60000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x82d1ull);
    g_st64_u(c, 0x9be8u);
    c->x[8] = (uint64_t)(0x9b05000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0x688c00000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff0000ffffull) | 0x2b3e0000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x6c1full);
    g_st64_u(c, 0x9fe8u);
    c->x[8] = (uint64_t)(0x1f83000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0xd9ab00000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff0000ffffull) | 0xfb410000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xbd6bull);
    g_st64_u(c, 0xa3e8u);
    c->x[8] = (uint64_t)(0x5be0000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0xcd1900000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff0000ffffull) | 0x137e0000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x2179ull);
    g_st64_u(c, 0xa7e8u);
    if ((uint32_t)c->x[20] == 0) { goto L_428380c; }
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint32_t)(0u | 0u);
    goto L_4283758;
L_4283750:;
    g_ld64_u(c, 0x87e8u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
L_4283758:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x7fu);
    c->x[8] = (uint64_t)(c->x[20] + c->x[8]);
    g_mov64(c, 0x31bu);
    g_mov64(c, 0x29au);
    g_st64_u(c, 0x87e8u);
    if ((uint32_t)c->x[9] == 0) { goto L_42837b4; }
    c->x[8] = (uint32_t)(0u | 0x80u);
    c->x[27] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    g_addi64(c, 0x1083e8u);
    c->x[8] = (uint64_t)(c->x[8] + (uint64_t)(uint32_t)c->x[9]);
    g_addi64(c, 0x48100u);
    g_mov64(c, 0x301u);
    g_addsub_rs(c, 0x16e9fu);
    if (COND_CS(c)) { goto L_4283798; }
    g_mov64(c, 0x282u);
    goto L_42837fc;
L_4283798:;
    g_mov64(c, 0x362u);
    hle_memcpy(c);
    g_addi64(c, 0x1083e0u);
    g_mov64(c, 0x321u);
    c->x[26] = (uint64_t)(c->x[20] - c->x[27]);
    c->x[27] = (uint64_t)(c->x[24] + c->x[27]);
    c->x[30] = 0x42837b4ull; f_42840c8(c);
L_42837b4:;
    g_addsub_is(c, 0x100f56u);
    if (COND_CC(c)) { goto L_42837f0; }
    c->x[23] = (uint64_t)(c->x[22] & 0xffffffffffffff80ull);
    g_mov64(c, 0x37cu);
L_42837c4:;
    g_addi64(c, 0x1083e0u);
    g_mov64(c, 0x381u);
    c->x[30] = 0x42837d0ull; f_42840c8(c);
    g_addi64(c, 0x8075au);
    g_addi64(c, 0x8039cu);
    g_addsub_is(c, 0xfef5fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_42837c4; }
    c->x[26] = (uint64_t)(c->x[22] - c->x[23]);
    c->x[8] = (uint64_t)(c->x[27] + c->x[23]);
    g_ld64_u(c, 0x13f7u);
    g_addi64(c, 0x8011bu);
L_42837f0:;
    g_mov64(c, 0x320u);
    g_mov64(c, 0x361u);
    g_mov64(c, 0x342u);
L_42837fc:;
    hle_memcpy(c);
    g_ld64_u(c, 0x17fbu);
    g_addsub_rs(c, 0x14ebfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4283750; }
L_428380c:;
    g_addi64(c, 0x1083e0u);
    g_addi64(c, 0x883e1u);
    g_addi64(c, 0x1083f3u);
    c->x[30] = 0x428381cull; f_4283e34(c);
    c->x[9] = (uint64_t)(0x6a09000000000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff0000ffffffffull) | 0xe66700000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffff0000ffffull) | 0xf3bc0000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0xc908ull);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint32_t)(0u | 0u);
    g_stp64_d(c, 0x437d3fu);
    c->x[9] = (uint64_t)(0xbb67000000000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff0000ffffffffull) | 0xae8500000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffff0000ffffull) | 0x84ca0000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0xa73bull);
    c->x[22] = (uint32_t)(0u | 0x80u);
    g_st64_u(c, 0x8fe9u);
    c->x[9] = (uint64_t)(0x3c6e000000000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff0000ffffffffull) | 0xf37200000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffff0000ffffull) | 0xfe940000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0xf82bull);
    g_st64_u(c, 0x93e9u);
    c->x[9] = (uint64_t)(0xa54f000000000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff0000ffffffffull) | 0xf53a00000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffff0000ffffull) | 0x5f1d0000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x36f1ull);
    g_st64_u(c, 0x97e9u);
    c->x[9] = (uint64_t)(0x510e000000000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff0000ffffffffull) | 0x527f00000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffff0000ffffull) | 0xade60000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x82d1ull);
    g_st64_u(c, 0x9be9u);
    c->x[9] = (uint64_t)(0x9b05000000000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff0000ffffffffull) | 0x688c00000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffff0000ffffull) | 0x2b3e0000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x6c1full);
    g_st64_u(c, 0x9fe9u);
    c->x[9] = (uint64_t)(0x1f83000000000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff0000ffffffffull) | 0xd9ab00000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffff0000ffffull) | 0xfb410000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0xbd6bull);
    g_st64_u(c, 0xa3e9u);
    c->x[9] = (uint64_t)(0x5be0000000000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff0000ffffffffull) | 0xcd1900000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffff0000ffffull) | 0x137e0000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x2179ull);
    g_st64_u(c, 0xa7e9u);
    goto L_42838d0;
L_42838cc:;
    g_ld64_u(c, 0x87e8u);
L_42838d0:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x7fu);
    c->x[8] = (uint64_t)(c->x[8] + c->x[27]);
    g_mov64(c, 0x2fau);
    g_mov64(c, 0x378u);
    g_st64_u(c, 0x87e8u);
    if ((uint32_t)c->x[9] == 0) { goto L_4283960; }
    c->x[8] = (uint64_t)(c->x[19] + (uint64_t)(uint32_t)c->x[9]);
    c->x[26] = (uint32_t)((uint32_t)c->x[22] - (uint32_t)c->x[9]);
    g_addi64(c, 0x48100u);
    g_mov64(c, 0x2e1u);
    g_addsub_rs(c, 0x16b7fu);
    if (COND_CS(c)) { goto L_4283908; }
    g_mov64(c, 0x362u);
    goto L_428396c;
L_4283908:;
    g_mov64(c, 0x342u);
    hle_memcpy(c);
    g_addi64(c, 0x1083e0u);
    g_mov64(c, 0x321u);
    c->x[24] = (uint64_t)(c->x[27] - c->x[26]);
    c->x[26] = (uint64_t)(c->x[23] + c->x[26]);
    c->x[30] = 0x4283924ull; f_42840c8(c);
    g_addsub_is(c, 0x100f1cu);
    if (COND_CC(c)) { goto L_4283960; }
    c->x[23] = (uint64_t)(c->x[28] & 0xffffffffffffff80ull);
    g_mov64(c, 0x35bu);
L_4283934:;
    g_addi64(c, 0x1083e0u);
    g_mov64(c, 0x361u);
    c->x[30] = 0x4283940ull; f_42840c8(c);
    g_addi64(c, 0x80718u);
    g_addi64(c, 0x8037bu);
    g_addsub_is(c, 0xfef1fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_4283934; }
    c->x[24] = (uint64_t)(c->x[28] - c->x[23]);
    c->x[8] = (uint64_t)(c->x[26] + c->x[23]);
    g_ldp64_d(c, 0x97f77u);
    g_addi64(c, 0x8011au);
L_4283960:;
    g_mov64(c, 0x320u);
    g_mov64(c, 0x341u);
    g_mov64(c, 0x302u);
L_428396c:;
    hle_memcpy(c);
    g_ld8_u(c, 0x323e8u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x10u);
    g_addsub_rs(c, 0x122bfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_42838cc; }
    g_addi64(c, 0x1083e0u);
    g_addi64(c, 0x483e1u);
    c->x[30] = 0x4283990ull; f_4283e34(c);
    g_ld32_u(c, 0x1ff5u);
    if ((uint32_t)c->x[21] == 0) { goto L_4283c88; }
    c->x[22] = (uint32_t)(0x24920000u);
    c->x[28] = (uint32_t)(0u | 0u);
    c->x[22] = (uint32_t)(((uint32_t)c->x[22] & 0xffff0000u) | 0x4925u);
L_42839a4:;
    c->x[8] = (uint64_t)(0x6a09000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0xe66700000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff0000ffffull) | 0xf3bc0000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xc908ull);
    g_stp64_d(c, 0x437d1fu);
    c->x[8] = (uint64_t)(0xbb67000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0xae8500000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff0000ffffull) | 0x84ca0000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xa73bull);
    g_st64_u(c, 0x8fe8u);
    c->x[8] = (uint64_t)(0x3c6e000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0xf37200000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff0000ffffull) | 0xfe940000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xf82bull);
    g_st64_u(c, 0x93e8u);
    c->x[8] = (uint64_t)(0xa54f000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0xf53a00000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff0000ffffull) | 0x5f1d0000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x36f1ull);
    g_st64_u(c, 0x97e8u);
    c->x[8] = (uint64_t)(0x510e000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0x527f00000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff0000ffffull) | 0xade60000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x82d1ull);
    g_st64_u(c, 0x9be8u);
    c->x[8] = (uint64_t)(0x9b05000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0x688c00000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff0000ffffull) | 0x2b3e0000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x6c1full);
    g_st64_u(c, 0x9fe8u);
    c->x[8] = (uint64_t)(0x1f83000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0xd9ab00000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff0000ffffull) | 0xfb410000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0xbd6bull);
    g_st64_u(c, 0xa3e8u);
    c->x[8] = (uint64_t)(0x5be0000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff0000ffffffffull) | 0xcd1900000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffff0000ffffull) | 0x137e0000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffffffffffff0000ull) | 0x2179ull);
    g_st64_u(c, 0xa7e8u);
    if (((c->x[28] >> 0) & 1) == 0) { goto L_4283a5c; }
    g_addi64(c, 0x1083e0u);
    g_addi64(c, 0x883e2u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x4283a58ull; f_4283f7c(c);
    goto L_4283a78;
L_4283a5c:;
    g_addi64(c, 0xc83e8u);
    v_ldp_p(c, 0x152020u);
    v_ldp_p(c, 0x52062u);
    c->x[8] = (uint32_t)(0u | 0x40u);
    g_st64_u(c, 0x87e8u);
    v_stp_p(c, 0x156420u);
    v_stp_p(c, 0x56462u);
L_4283a78:;
    c->x[8] = (uint32_t)(0xaaaa0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xaaabu);
    c->x[19] = (uint32_t)((uint32_t)c->x[28] & 0x1u);
    c->x[8] = (uint64_t)(0ull + (uint64_t)(uint32_t)c->x[28] * (uint64_t)(uint32_t)c->x[8]);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 33) & 0x7fffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[8] << 1));
    c->x[8] = (uint32_t)((uint32_t)c->x[28] - (uint32_t)c->x[8]);
    if ((uint32_t)c->x[8] == 0) { goto L_4283b58; }
    g_ld64_u(c, 0x87e8u);
    c->x[9] = (uint64_t)(c->x[8] + c->x[27]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fu);
    g_st64_u(c, 0x87e9u);
    if ((uint32_t)c->x[8] == 0) { goto L_4283ad4; }
    c->x[9] = (uint32_t)(0u | 0x80u);
    c->x[24] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    g_addi64(c, 0x1083e9u);
    c->x[8] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[8]);
    g_addi64(c, 0x48100u);
    g_addi64(c, 0x483e1u);
    g_addsub_rs(c, 0x1637fu);
    if (COND_CS(c)) { goto L_4283ae0; }
    g_mov64(c, 0x362u);
    goto L_4283b54;
L_4283ad4:;
    g_addi64(c, 0x483f8u);
    g_mov64(c, 0x37au);
    goto L_4283b48;
L_4283ae0:;
    g_mov64(c, 0x302u);
    hle_memcpy(c);
    g_addi64(c, 0x1083e0u);
    g_mov64(c, 0x321u);
    g_addi64(c, 0x483e8u);
    c->x[26] = (uint64_t)(c->x[27] - c->x[24]);
    c->x[24] = (uint64_t)(c->x[8] + c->x[24]);
    c->x[30] = 0x4283b00ull; f_42840c8(c);
    g_addsub_is(c, 0x100f55u);
    if (COND_CC(c)) { goto L_4283b44; }
    c->x[23] = (uint64_t)(c->x[21] & 0xffffffffffffff80ull);
    g_mov64(c, 0x31bu);
L_4283b10:;
    g_addi64(c, 0x1083e0u);
    g_mov64(c, 0x361u);
    c->x[30] = 0x4283b1cull; f_42840c8(c);
    g_addi64(c, 0x8075au);
    g_addi64(c, 0x8037bu);
    g_addsub_is(c, 0xfef5fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_4283b10; }
    c->x[26] = (uint64_t)(c->x[21] - c->x[23]);
    g_ld32_u(c, 0x1ff5u);
    c->x[8] = (uint64_t)(c->x[24] + c->x[23]);
    g_ldp64_d(c, 0x97f77u);
    g_addi64(c, 0x80118u);
    goto L_4283b48;
L_4283b44:;
    g_ld32_u(c, 0x1ff5u);
L_4283b48:;
    g_mov64(c, 0x320u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x342u);
L_4283b54:;
    hle_memcpy(c);
L_4283b58:;
    c->x[8] = (uint64_t)(0ull + (uint64_t)(uint32_t)c->x[28] * (uint64_t)(uint32_t)c->x[22]);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[9] = (uint32_t)((uint32_t)c->x[28] - (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[9] >> 1));
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 2) & 0x3fffffffu);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 29) & 0xfffffff8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[28] - (uint32_t)c->x[8]);
    if ((uint32_t)c->x[8] == 0) { goto L_4283b8c; }
    g_addi64(c, 0x1083e0u);
    g_addi64(c, 0x883e2u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x4283b8cull; f_4283f7c(c);
L_4283b8c:;
    if ((uint32_t)c->x[19] == 0) { goto L_4283bd8; }
    g_ld64_u(c, 0x87e8u);
    g_addi64(c, 0x40109u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fu);
    g_st64_u(c, 0x87e9u);
    if ((uint32_t)c->x[8] == 0) { goto L_4283bec; }
    c->x[9] = (uint32_t)(0u | 0x80u);
    c->x[24] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    g_addi64(c, 0x1083e9u);
    c->x[8] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[8]);
    g_addi64(c, 0x48100u);
    g_addsub_is(c, 0x82b1fu);
    if (COND_CC(c)) { goto L_4283bf8; }
    g_addi64(c, 0xc83e8u);
    v_ldp_p(c, 0x152001u);
    v_ldp_p(c, 0x52043u);
    v_stp_p(c, 0x150001u);
    v_stp_p(c, 0x50043u);
    goto L_4283c70;
L_4283bd8:;
    g_addi64(c, 0x1083e0u);
    g_addi64(c, 0x883e2u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x4283be8ull; f_4283f7c(c);
    goto L_4283c70;
L_4283bec:;
    g_addi64(c, 0xc83f8u);
    c->x[26] = (uint32_t)(0u | 0x40u);
    goto L_4283c60;
L_4283bf8:;
    g_addi64(c, 0xc83e1u);
    g_mov64(c, 0x302u);
    hle_memcpy(c);
    g_addi64(c, 0x1083e0u);
    g_mov64(c, 0x321u);
    c->x[8] = (uint32_t)(0u | 0x40u);
    c->x[26] = (uint64_t)(c->x[8] - c->x[24]);
    g_addi64(c, 0xc83e8u);
    c->x[24] = (uint64_t)(c->x[8] + c->x[24]);
    c->x[30] = 0x4283c20ull; f_42840c8(c);
    g_addsub_is(c, 0x100f53u);
    if (COND_CC(c)) { goto L_4283c60; }
    c->x[21] = (uint64_t)(c->x[19] & 0xffffffffffffff80ull);
    g_mov64(c, 0x31bu);
L_4283c30:;
    g_addi64(c, 0x1083e0u);
    g_mov64(c, 0x361u);
    c->x[30] = 0x4283c3cull; f_42840c8(c);
    g_addi64(c, 0x8075au);
    g_addi64(c, 0x8037bu);
    g_addsub_is(c, 0xfef5fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_4283c30; }
    c->x[26] = (uint64_t)(c->x[19] - c->x[21]);
    g_ld64_u(c, 0x17fbu);
    c->x[8] = (uint64_t)(c->x[24] + c->x[21]);
    g_ld32_u(c, 0x1ff5u);
    g_addi64(c, 0x80118u);
L_4283c60:;
    g_mov64(c, 0x320u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x342u);
    hle_memcpy(c);
L_4283c70:;
    g_addi64(c, 0x1083e0u);
    g_addi64(c, 0xc83e1u);
    c->x[30] = 0x4283c7cull; f_4283e34(c);
    c->x[28] = (uint32_t)((uint32_t)c->x[28] + 0x1u);
    g_addsub_rs(c, 0x1579fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_42839a4; }
L_4283c88:;
    g_ld64_u(c, 0x7f3u);
    c->x[1] = 0x45c989cull;
    g_addi64(c, 0x303e2u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[27]);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e4u);
    c->x[30] = 0x4283ca8ull; f_42c998c(c);
    c->x[10] = 0x45c98a7ull;
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    g_addi64(c, 0x114cu);
    c->x[10] = (uint64_t)(0x45c9000ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(c->x[19] + c->x[8]);
    g_addi64(c, 0x54108u);
    g_addi64(c, 0xc83edu);
    g_addi64(c, 0x4a114au);
L_4283cd0:;
    g_ld8_u(c, 0x18eu);
    c->x[17] = (uint64_t)(c->x[11] + c->x[9]);
    g_ld8_u(c, 0x58fu);
    g_addi64(c, 0x4129u);
    g_ldst_s(c, 0x1ff1190u);
    g_addi64(c, 0x318cu);
    g_addsub_is(c, 0xa8d3fu);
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
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4283cd0; }
    g_ld8_u(c, 0x41fe9u);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_mov64(c, 0x260u);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] & 0x3fu);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 6) & 0x3ffffffffffffffull);
    g_ldst_x(c, 0x1a2549u);
    g_ldst_x(c, 0x122d4au);
    g_st8_u(c, 0x91fu);
    g_st8_u(c, 0x509u);
    g_st8_u(c, 0x10au);
    __asm__ volatile("" ::: "memory"); goto L_4282cac;
}
void f_4283d64(Cpu *c) {
    FN_ENTER(0x4283d64ull);
L_4283d64:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_ld64_u(c, 0x2a8u);
    c->x[9] = (uint64_t)(c->x[8] + c->x[19]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fu);
    g_st64_u(c, 0x2a9u);
    if ((uint32_t)c->x[8] == 0) { goto L_4283dd8; }
    c->x[9] = (uint32_t)(0u | 0x80u);
    c->x[10] = (uint64_t)(c->x[21] + (uint64_t)(uint32_t)c->x[8]);
    c->x[22] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    g_addi64(c, 0x48140u);
    g_addsub_rs(c, 0x1cedfu);
    if (COND_HI(c)) { goto L_4283e14; }
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2c2u);
    g_addi64(c, 0x482b7u);
    hle_memcpy(c);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e1u);
    c->x[19] = (uint64_t)(c->x[19] - c->x[22]);
    c->x[20] = (uint64_t)(c->x[20] + c->x[22]);
    c->x[30] = 0x4283dd8ull; f_42840c8(c);
L_4283dd8:;
    g_addsub_is(c, 0x100e77u);
    if (COND_CC(c)) { goto L_4283e10; }
    c->x[25] = (uint64_t)(c->x[23] & 0xffffffffffffff80ull);
    g_addi64(c, 0x80338u);
    g_mov64(c, 0x296u);
L_4283dec:;
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x4283df8ull; f_42840c8(c);
    g_addi64(c, 0x80673u);
    g_addi64(c, 0x802d6u);
    g_addsub_is(c, 0xfee7fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_4283dec; }
    c->x[19] = (uint64_t)(c->x[23] - c->x[25]);
    c->x[20] = (uint64_t)(c->x[20] + c->x[24]);
L_4283e10:;
    g_addi64(c, 0x482a0u);
L_4283e14:;
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    TAIL_CALL(hle_memcpy(c));
}
void f_4283e34(Cpu *c) {
    FN_ENTER(0x4283e34ull);
L_4283e34:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x295u);
    g_mov64(c, 0x33u);
    c->x[10] = (uint32_t)(0u | 0x80u);
    g_ldst_s(c, 0x485eb6u);
    c->x[9] = (uint32_t)((uint32_t)c->x[22] & 0x7fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_addsub_is(c, 0xe291fu);
    g_ldst_x(c, 0x1026aau);
    if (COND_CC(c)) { goto L_4283e94; }
    c->x[8] = (uint64_t)(c->x[20] + (uint64_t)(uint32_t)c->x[8]);
    g_addi64(c, 0x48100u);
    c->x[2] = (uint32_t)((uint32_t)c->x[9] ^ 0x7fu);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4283e8cull; f_42840c8(c);
    g_ld64_u(c, 0x296u);
    c->x[8] = (uint32_t)(0u | 0u);
L_4283e94:;
    c->x[9] = (uint64_t)(c->x[20] + (uint64_t)(uint32_t)c->x[8]);
    c->x[10] = (uint32_t)(0u | 0x78u);
    g_addi64(c, 0x48120u);
    c->x[2] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[8]);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 53) & 0x7ffull);
    c->x[9] = (uint64_t)(ROR64(c->x[22], 45) & 0x7ffffull);
    g_st8_u(c, 0x30288u);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 37) & 0x7ffffffull);
    g_st8_u(c, 0x30689u);
    c->x[9] = (uint64_t)(ROR64(c->x[22], 29) & 0x7ffffffffull);
    g_st8_u(c, 0x30a88u);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 21) & 0x7ffffffffffull);
    g_mov64(c, 0x280u);
    g_st8_u(c, 0x30e89u);
    g_mov64(c, 0x2a1u);
    g_st8_u(c, 0x31288u);
    c->x[9] = (uint64_t)(ROR64(c->x[22], 61) & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 13) & 0x7ffffffffffffull);
    c->x[10] = (uint64_t)(ROR64(c->x[22], 5) & 0x7ffffffffffffffull);
    g_st64_u(c, 0x289u);
    g_st8_u(c, 0x31688u);
    g_st8_u(c, 0x31a8au);
    g_st8_u(c, 0x31e89u);
    c->x[30] = 0x4283efcull; f_42840c8(c);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x8289u);
    g_addi64(c, 0x326au);
L_4283f08:;
    c->x[11] = (uint64_t)(c->x[9] + c->x[8]);
    c->x[13] = (uint64_t)(c->x[10] + c->x[8]);
    g_addi64(c, 0x8108u);
    g_ld8_u(c, 0x1d6cu);
    g_addsub_is(c, 0x80d1fu);
    g_ldst_s(c, 0x1fd01acu);
    g_ld16_u(c, 0xd6cu);
    g_ldst_s(c, 0x1fe01acu);
    g_ld64_u(c, 0x16cu);
    c->x[12] = (uint64_t)(ROR64(c->x[12], 40) & 0xffffffull);
    g_ldst_s(c, 0x1ff01acu);
    g_ld32_u(c, 0x56cu);
    g_st8_u(c, 0x1acu);
    g_ld64_u(c, 0x16cu);
    c->x[12] = (uint64_t)(ROR64(c->x[12], 24) & 0xffffffffffull);
    g_st8_u(c, 0x5acu);
    g_ld64_u(c, 0x16cu);
    c->x[12] = (uint64_t)(ROR64(c->x[12], 16) & 0xffffffffffffull);
    g_st8_u(c, 0x9acu);
    g_ld64_u(c, 0x16cu);
    c->x[12] = (uint64_t)(ROR64(c->x[12], 8) & 0xffffffffffffffull);
    g_st8_u(c, 0xdacu);
    g_ld64_u(c, 0x16bu);
    g_st8_u(c, 0x11abu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4283f08; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_4283f7c(Cpu *c) {
    FN_ENTER(0x4283f7cull);
L_4283f7c:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x14u);
    g_addsub_is(c, 0x82828u);
    if (COND_CC(c)) { goto L_428409c; }
    g_addi64(c, 0x48296u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffffffc0u);
    c->x[25] = (uint32_t)(0u | 0x40u);
    c->x[28] = (uint32_t)(0u | 0x80u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_stp32_d(c, 0x57c28u);
L_4283fc4:;
    g_ld64_u(c, 0x289u);
    g_mov64(c, 0x278u);
    c->x[23] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0x7fu);
    g_addi64(c, 0x40129u);
    g_st64_u(c, 0x289u);
    if ((uint32_t)c->x[8] == 0) { goto L_4284074; }
    c->x[24] = (uint32_t)((uint32_t)c->x[28] - (uint32_t)c->x[8]);
    c->x[8] = (uint64_t)(c->x[20] + (uint64_t)(uint32_t)c->x[8]);
    g_addi64(c, 0x48100u);
    g_addsub_is(c, 0x82b1fu);
    if (COND_CC(c)) { goto L_4284018; }
    v_ld_u(c, 0x7260u);
    v_st_u(c, 0x7000u);
    v_ld_u(c, 0x5260u);
    v_st_u(c, 0x5000u);
    v_ld_u(c, 0x3260u);
    v_st_u(c, 0x3000u);
    v_ld_u(c, 0x1260u);
    v_st_u(c, 0x1000u);
    goto L_4284084;
L_4284018:;
    g_mov64(c, 0x261u);
    g_mov64(c, 0x302u);
    hle_memcpy(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    c->x[23] = (uint64_t)(c->x[25] - c->x[24]);
    c->x[24] = (uint64_t)(c->x[19] + c->x[24]);
    c->x[30] = 0x4284038ull; f_42840c8(c);
    g_addsub_is(c, 0x100efbu);
    if (COND_CC(c)) { goto L_4284074; }
    c->x[26] = (uint64_t)(c->x[27] & 0xffffffffffffff80ull);
    g_mov64(c, 0x319u);
L_4284048:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x4284054ull; f_42840c8(c);
    g_addi64(c, 0x806f7u);
    g_addi64(c, 0x80339u);
    g_addsub_is(c, 0xfeeffu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_4284048; }
    c->x[8] = (uint64_t)(c->x[24] + c->x[26]);
    c->x[23] = (uint64_t)(c->x[27] - c->x[26]);
    g_addi64(c, 0x80118u);
    c->x[25] = (uint32_t)(0u | 0x40u);
L_4284074:;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x301u);
    g_mov64(c, 0x2e2u);
    hle_memcpy(c);
L_4284084:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] - 0x40u);
    g_addsub_is(c, 0x80abfu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_4283fc4; }
    g_ldp32_d(c, 0x57d09u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x40u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
L_428409c:;
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    TAIL_CALL(f_4283d64(c));
}
void f_42840c8(Cpu *c) {
    FN_ENTER(0x42840c8ull);
L_42840c8:;
    g_stp64_d(c, 0xf1ff3cu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_addi64(c, 0x2807ffu);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x3029u);
    g_addi64(c, 0x3eau);
L_42840e8:;
    c->x[11] = (uint64_t)(c->x[9] + c->x[8]);
    g_ldst_s(c, 0x1fd116cu);
    g_ldst_s(c, 0x1fe116du);
    g_ldst_s(c, 0x1ff116eu);
    g_ld8_u(c, 0x16fu);
    g_ld8_u(c, 0x570u);
    c->x[12] = (uint64_t)(ROR64(c->x[12], 8) & 0xff00000000000000ull);
    c->x[12] = (uint64_t)((c->x[12] & 0xff00000000000000ull) | (((c->x[12] & 0xff00ffffffffffffull) | (ROR64(c->x[13], 16) & 0xff000000000000ull)) & 0xffffffffffffffull));
    g_ld8_u(c, 0x96du);
    c->x[12] = (uint64_t)((c->x[12] & 0xffff000000000000ull) | (((c->x[12] & 0xffff00ffffffffffull) | (ROR64(c->x[14], 24) & 0xff0000000000ull)) & 0xffffffffffffull));
    g_ld8_u(c, 0xd6eu);
    g_ld8_u(c, 0x116bu);
    c->x[12] = (uint64_t)((c->x[12] & 0xffffff0000000000ull) | (((c->x[12] & 0xffffff00ffffffffull) | (ROR64(c->x[15], 32) & 0xff00000000ull)) & 0xffffffffffull));
    c->x[12] = (uint64_t)((c->x[12] & 0xffffffff00000000ull) | (((c->x[12] & 0xffffffff00ffffffull) | (ROR64(c->x[16], 40) & 0xff000000ull)) & 0xffffffffull));
    c->x[12] = (uint64_t)((c->x[12] & 0xffffffffff000000ull) | (((c->x[12] & 0xffffffffff00ffffull) | (ROR64(c->x[13], 48) & 0xff0000ull)) & 0xffffffull));
    c->x[12] = (uint64_t)((c->x[12] & 0xffffffffffff0000ull) | (((c->x[12] & 0xffffffffffff00ffull) | (ROR64(c->x[14], 56) & 0xff00ull)) & 0xffffull));
    c->x[11] = (uint64_t)(c->x[12] | c->x[11]);
    g_ldst_x(c, 0x19a14bu);
    g_addi64(c, 0x8108u);
    g_addsub_is(c, 0x100d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_42840e8; }
    g_ld64_u(c, 0x3eau);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x3e9u);
L_4284148:;
    c->x[11] = (uint64_t)(c->x[9] + c->x[8]);
    g_addi64(c, 0x8108u);
    g_addsub_is(c, 0x40091fu);
    g_ld64_u(c, 0x396cu);
    g_ld64_u(c, 0x256du);
    g_ld64_u(c, 0x56fu);
    c->x[14] = (uint64_t)((c->x[12] >> 61) | ((uint64_t)c->x[12] << 3));
    c->x[10] = (uint64_t)(c->x[10] + c->x[13]);
    c->x[13] = (uint64_t)(c->x[14] ^ (c->x[12] >> 6));
    c->x[14] = (uint64_t)((c->x[15] >> 8) | ((uint64_t)c->x[15] << 56));
    c->x[12] = (uint64_t)(c->x[13] ^ ROR64(c->x[12], 19));
    c->x[10] = (uint64_t)(c->x[10] + c->x[12]);
    c->x[12] = (uint64_t)(c->x[14] ^ (c->x[15] >> 7));
    c->x[12] = (uint64_t)(c->x[12] ^ ROR64(c->x[15], 1));
    c->x[12] = (uint64_t)(c->x[10] + c->x[12]);
    g_mov64(c, 0x1eau);
    g_st64_u(c, 0x416cu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4284148; }
    g_ldp64_d(c, 0xf010au);
    g_ldp64_d(c, 0xb016cu);
    g_ldp64_d(c, 0x701aeu);
    g_ldp64_d(c, 0x30201u);
    c->x[6] = (uint64_t)(0x45c9000ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x3efu);
    g_mov64(c, 0x107u);
    g_mov64(c, 0x155u);
    g_mov64(c, 0x176u);
    g_mov64(c, 0x194u);
    g_mov64(c, 0x1b3u);
    g_mov64(c, 0x1d8u);
    g_mov64(c, 0x219u);
    g_mov64(c, 0x37u);
    g_addi64(c, 0x8e80c6u);
L_42841d0:;
    g_mov64(c, 0x282u);
    g_mov64(c, 0x2b1u);
    g_mov64(c, 0x2e5u);
    g_ldst_x(c, 0x1ba4d7u);
    c->x[21] = (uint64_t)((c->x[2] >> 14) | ((uint64_t)c->x[2] << 50));
    g_mov64(c, 0x2d2u);
    c->x[20] = (uint64_t)(c->x[17] ^ c->x[18]);
    c->x[21] = (uint64_t)(c->x[21] ^ ROR64(c->x[2], 18));
    c->x[20] = (uint64_t)(c->x[20] & c->x[2]);
    c->x[22] = (uint64_t)((c->x[5] >> 28) | ((uint64_t)c->x[5] << 36));
    c->x[21] = (uint64_t)(c->x[21] ^ ROR64(c->x[2], 41));
    g_mov64(c, 0x324u);
    c->x[20] = (uint64_t)(c->x[20] ^ c->x[17]);
    c->x[7] = (uint64_t)(c->x[21] + c->x[7]);
    g_ldst_x(c, 0x1ba5f5u);
    g_mov64(c, 0x303u);
    c->x[7] = (uint64_t)(c->x[7] + c->x[20]);
    c->x[20] = (uint64_t)(c->x[4] | c->x[5]);
    c->x[22] = (uint64_t)(c->x[22] ^ ROR64(c->x[5], 34));
    c->x[24] = (uint64_t)(c->x[4] & c->x[5]);
    c->x[20] = (uint64_t)(c->x[3] & c->x[20]);
    c->x[22] = (uint64_t)(c->x[22] ^ ROR64(c->x[5], 39));
    c->x[7] = (uint64_t)(c->x[7] + c->x[23]);
    c->x[20] = (uint64_t)(c->x[20] | c->x[24]);
    g_addi64(c, 0x8129u);
    c->x[7] = (uint64_t)(c->x[7] + c->x[21]);
    c->x[21] = (uint64_t)(c->x[22] + c->x[20]);
    g_addsub_is(c, 0x500d3fu);
    c->x[20] = (uint64_t)(c->x[7] + c->x[19]);
    c->x[23] = (uint64_t)(c->x[21] + c->x[7]);
    g_mov64(c, 0x227u);
    g_mov64(c, 0x255u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x98u);
    g_mov64(c, 0xb9u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_42841d0; }
    c->x[9] = (uint64_t)(c->x[1] + c->x[23]);
    c->x[15] = (uint64_t)(c->x[16] + c->x[5]);
    c->x[14] = (uint64_t)(c->x[14] + c->x[4]);
    c->x[13] = (uint64_t)(c->x[13] + c->x[3]);
    g_stp64_d(c, 0x301e9u);
    c->x[9] = (uint64_t)(c->x[12] + c->x[20]);
    c->x[11] = (uint64_t)(c->x[11] + c->x[2]);
    c->x[10] = (uint64_t)(c->x[10] + c->x[18]);
    g_stp64_d(c, 0x701aeu);
    c->x[8] = (uint64_t)(c->x[8] + c->x[17]);
    g_stp64_d(c, 0xb0169u);
    g_stp64_d(c, 0xf010au);
    g_addi64(c, 0x2803ffu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x10ff3cu);
    return;
}
void f_42842ac(Cpu *c) {
    FN_ENTER(0x42842acull);
L_42842ac:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x83e9u);
L_42842c0:;
    g_ldst_x(c, 0x18213fu);
    g_ld8_u(c, 0xau);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 25) & 0xffffff80u);
    g_ldst_x(c, 0x18212au);
    g_ld8_u(c, 0x40bu);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffffff80u) | ((((uint32_t)c->x[10] & 0xffffffbfu) | (ROR32((uint32_t)c->x[11], 26) & 0x40u)) & 0x7fu));
    g_ldst_x(c, 0x18212au);
    g_ld8_u(c, 0x80bu);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffffffc0u) | ((((uint32_t)c->x[10] & 0xffffffdfu) | (ROR32((uint32_t)c->x[11], 27) & 0x20u)) & 0x3fu));
    g_ldst_x(c, 0x18212au);
    g_ld8_u(c, 0xc0bu);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffffffe0u) | ((((uint32_t)c->x[10] & 0xffffffefu) | (ROR32((uint32_t)c->x[11], 28) & 0x10u)) & 0x1fu));
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & 0xf0u);
    g_ldst_x(c, 0x18212au);
    g_ld8_u(c, 0x100au);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xfffffff0u) | ((((uint32_t)c->x[11] & 0xfffffff7u) | (ROR32((uint32_t)c->x[10], 29) & 0x8u)) & 0xfu));
    g_ldst_x(c, 0x18212bu);
    g_ld8_u(c, 0x140au);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xfffffff8u) | ((((uint32_t)c->x[11] & 0xfffffffbu) | (ROR32((uint32_t)c->x[10], 30) & 0x4u)) & 0x7u));
    g_ldst_x(c, 0x18212bu);
    g_ld8_u(c, 0x180au);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xfffffffcu) | ((((uint32_t)c->x[11] & 0xfffffffdu) | (ROR32((uint32_t)c->x[10], 31) & 0x2u)) & 0x3u));
    g_ldst_x(c, 0x18212bu);
    g_ld8_u(c, 0x1c0au);
    g_addi64(c, 0x8000u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xfffffffeu) | ((((uint32_t)c->x[11] & 0xfffffffeu) | ((uint32_t)c->x[10] & 0x1u)) & 0x1u));
    g_ldst_x(c, 0x18212bu);
    g_addi64(c, 0x1108u);
    g_addsub_is(c, 0x10d1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_42842c0; }
    c->x[1] = 0x475ff00ull;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4284348ull; f_42bc9cc(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_4284354(Cpu *c) {
    FN_ENTER(0x4284354ull);
L_4284354:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    g_mov64(c, 0x13u);
    g_st32_u(c, 0xbffu);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x26au);
L_428437c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_ldst_s(c, 0x1514bu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x1u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[9] & 31));
    c->x[0] = (uint32_t)((uint32_t)c->x[11] | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x93fu);
    g_st32_u(c, 0xbe0u);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_428437c; }
    g_addi64(c, 0x20274u);
    g_st32_u(c, 0xfffu);
    g_addi64(c, 0x83e9u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x4123u);
    c->x[9] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x28au);
L_42843b8:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_ldst_s(c, 0x1514bu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x1u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[9] & 31));
    c->x[1] = (uint32_t)((uint32_t)c->x[11] | (uint32_t)c->x[1]);
    g_addsub_is(c, 0x93fu);
    g_st32_u(c, 0xfe1u);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_42843b8; }
    c->x[6] = 0x475ff00ull;
    if ((uint32_t)c->x[8] == 0) { goto L_4284448; }
    v_ldp_p(c, 0x151802u);
    v_ldp_p(c, 0x351823u);
    v_ldp_p(c, 0x51886u);
    v_un(c, VUN_REV64, 1, 2, 0, 0);
    v_un(c, VUN_REV64, 1, 2, 1, 1);
    v_un(c, VUN_REV64, 1, 2, 2, 2);
    v_un(c, VUN_REV64, 1, 2, 3, 3);
    v_ldp_p(c, 0x2518a7u);
    v_un(c, VUN_REV64, 1, 2, 4, 4);
    g_addi64(c, 0x103e6u);
    v_un(c, VUN_REV64, 1, 2, 6, 6);
    v_ext(c, 1, 8, 0, 0, 0);
    v_un(c, VUN_REV64, 1, 2, 5, 5);
    v_un(c, VUN_REV64, 1, 2, 7, 7);
    v_ext(c, 1, 8, 1, 1, 1);
    v_ext(c, 1, 8, 2, 2, 2);
    v_ext(c, 1, 8, 3, 3, 3);
    v_ext(c, 1, 8, 4, 4, 4);
    v_ext(c, 1, 8, 5, 5, 5);
    v_stp_p(c, 0xd7c40u);
    v_ext(c, 1, 8, 0, 6, 6);
    v_stp_p(c, 0x2d7c61u);
    v_ext(c, 1, 8, 1, 7, 7);
    v_stp_p(c, 0x1d7c04u);
    v_stp_p(c, 0x3d7c25u);
L_4284448:;
    g_addi64(c, 0x83e2u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    c->x[5] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4284458ull; f_42c6ffc(c);
    c->x[8] = (uint32_t)(0u | 0x20u);
L_428445c:;
    g_ld32_u(c, 0xbe9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addsub_is(c, 0x91fu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[8] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_ldst_s(c, 0x14269u);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_428445c; }
    c->x[8] = (uint32_t)(0u | 0x20u);
L_428447c:;
    g_ld32_u(c, 0xfe9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addsub_is(c, 0x91fu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[8] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_ldst_s(c, 0x14289u);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_428447c; }
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    g_addi64(c, 0xb03ffu);
    return;
}
void f_42844a8(Cpu *c) {
    FN_ENTER(0x42844a8ull);
L_42844a8:;
    c->x[0] = 0x46b3ec0ull;
    return;
}
void f_42844b4(Cpu *c) {
    FN_ENTER(0x42844b4ull);
L_42844b4:;
    c->x[0] = (uint32_t)(0u | 0x4u);
    return;
}
void f_42844bc(Cpu *c) {
    FN_ENTER(0x42844bcull);
L_42844bc:;
    c->x[0] = 0x46b3ec8ull;
    return;
}
void f_42844c8(Cpu *c) {
    FN_ENTER(0x42844c8ull);
L_42844c8:;
    c->x[0] = 0x46b3ed0ull;
    return;
}
void f_42844d4(Cpu *c) {
    FN_ENTER(0x42844d4ull);
L_42844d4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] | 0x20u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x61u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] - 0x30u);
    g_addsub_is(c, 0x3491fu);
    g_csel(c, 0x217fe8u);
    g_addsub_is(c, 0x1493fu);
    g_csel(c, 0x217fe9u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    return;
}
void f_42844f8(Cpu *c) {
    FN_ENTER(0x42844f8ull);
L_42844f8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] | 0x20u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x61u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] - 0x30u);
    g_addsub_is(c, 0x3491fu);
    g_csel(c, 0x217fe8u);
    g_addsub_is(c, 0x1493fu);
    g_csel(c, 0x217fe9u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    return;
}
void f_428451c(Cpu *c) {
    FN_ENTER(0x428451cull);
L_428451c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] | 0x20u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x61u);
    g_addsub_is(c, 0x3491fu);
    g_csel(c, 0x217fe0u);
    return;
}
void f_4284530(Cpu *c) {
    FN_ENTER(0x4284530ull);
L_4284530:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] | 0x20u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x61u);
    g_addsub_is(c, 0x3491fu);
    g_csel(c, 0x217fe0u);
    return;
}
void f_4284544(Cpu *c) {
    FN_ENTER(0x4284544ull);
L_4284544:;
    g_addsub_is(c, 0x10081fu);
    g_csel(c, 0x217fe0u);
    return;
}
void f_4284550(Cpu *c) {
    FN_ENTER(0x4284550ull);
L_4284550:;
    g_addsub_is(c, 0x4081fu);
    g_csel(c, 0x20ffe8u);
    g_addsub_is(c, 0x1281fu);
    g_csel(c, 0x20ffe9u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    return;
}
void f_4284568(Cpu *c) {
    FN_ENTER(0x4284568ull);
L_4284568:;
    g_addsub_is(c, 0x4081fu);
    g_csel(c, 0x20ffe8u);
    g_addsub_is(c, 0x1281fu);
    g_csel(c, 0x20ffe9u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    return;
}
void f_4284580(Cpu *c) {
    FN_ENTER(0x4284580ull);
L_4284580:;
    g_addsub_is(c, 0x4081fu);
    g_csel(c, 0x217fe8u);
    g_addsub_is(c, 0xfe81fu);
    g_csel(c, 0x20ffe9u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    return;
}
void f_4284598(Cpu *c) {
    FN_ENTER(0x4284598ull);
L_4284598:;
    g_addsub_is(c, 0x4081fu);
    g_csel(c, 0x217fe8u);
    g_addsub_is(c, 0xfe81fu);
    g_csel(c, 0x20ffe9u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    return;
}
void f_42845b0(Cpu *c) {
    FN_ENTER(0x42845b0ull);
L_42845b0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x30u);
    g_addsub_is(c, 0x1491fu);
    g_csel(c, 0x217fe0u);
    return;
}
void f_42845c0(Cpu *c) {
    FN_ENTER(0x42845c0ull);
L_42845c0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x30u);
    g_addsub_is(c, 0x1491fu);
    g_csel(c, 0x217fe0u);
    return;
}
void f_42845d0(Cpu *c) {
    FN_ENTER(0x42845d0ull);
L_42845d0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x21u);
    g_addsub_is(c, 0xbc91fu);
    g_csel(c, 0x217fe0u);
    return;
}
void f_42845e0(Cpu *c) {
    FN_ENTER(0x42845e0ull);
L_42845e0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x21u);
    g_addsub_is(c, 0xbc91fu);
    g_csel(c, 0x217fe0u);
    return;
}
void f_42845f0(Cpu *c) {
    FN_ENTER(0x42845f0ull);
L_42845f0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x61u);
    g_addsub_is(c, 0x3491fu);
    g_csel(c, 0x217fe0u);
    return;
}
void f_4284600(Cpu *c) {
    FN_ENTER(0x4284600ull);
L_4284600:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x61u);
    g_addsub_is(c, 0x3491fu);
    g_csel(c, 0x217fe0u);
    return;
}
void f_4284610(Cpu *c) {
    FN_ENTER(0x4284610ull);
L_4284610:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x20u);
    g_addsub_is(c, 0xbe91fu);
    g_csel(c, 0x217fe0u);
    return;
}
void f_4284620(Cpu *c) {
    FN_ENTER(0x4284620ull);
L_4284620:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x20u);
    g_addsub_is(c, 0xbe91fu);
    g_csel(c, 0x217fe0u);
    return;
}
void f_4284630(Cpu *c) {
    FN_ENTER(0x4284630ull);
L_4284630:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x21u);
    g_addsub_is(c, 0xba91fu);
    if (COND_HI(c)) { goto L_4284658; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4284648ull; f_42c1dfc(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_4284658:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_4284660(Cpu *c) {
    FN_ENTER(0x4284660ull);
L_4284660:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x21u);
    g_addsub_is(c, 0xba91fu);
    if (COND_HI(c)) { goto L_4284688; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4284678ull; f_42c1dfc(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_4284688:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_4284690(Cpu *c) {
    FN_ENTER(0x4284690ull);
L_4284690:;
    g_addsub_is(c, 0x4081fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x9u);
    g_csel(c, 0x20ffe9u);
    g_addsub_is(c, 0xa91fu);
    g_csel(c, 0x217fe8u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    return;
}
void f_42846ac(Cpu *c) {
    FN_ENTER(0x42846acull);
L_42846ac:;
    g_addsub_is(c, 0x4081fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x9u);
    g_csel(c, 0x20ffe9u);
    g_addsub_is(c, 0xa91fu);
    g_csel(c, 0x217fe8u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    return;
}
void f_42846c8(Cpu *c) {
    FN_ENTER(0x42846c8ull);
L_42846c8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x41u);
    g_addsub_is(c, 0x3491fu);
    g_csel(c, 0x217fe0u);
    return;
}
void f_42846d8(Cpu *c) {
    FN_ENTER(0x42846d8ull);
L_42846d8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x41u);
    g_addsub_is(c, 0x3491fu);
    g_csel(c, 0x217fe0u);
    return;
}
void f_42846e8(Cpu *c) {
    FN_ENTER(0x42846e8ull);
L_42846e8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x30u);
    g_addsub_is(c, 0x1491fu);
    if (COND_CS(c)) { goto L_42846fc; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_42846fc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4284708ull; f_42bca4c(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x207fe0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4284718(Cpu *c) {
    FN_ENTER(0x4284718ull);
L_4284718:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x30u);
    g_addsub_is(c, 0x1491fu);
    if (COND_CS(c)) { goto L_428472c; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_428472c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4284738ull; f_42bca4c(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x207fe0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4284748(Cpu *c) {
    FN_ENTER(0x4284748ull);
L_4284748:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 17) & 0x7fffu);
    if ((uint32_t)c->x[8] != 0) { goto L_428477c; }
    c->x[9] = 0x45caa68ull;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 8) & 0xffffffu);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[0], 3) & 0x1fu);
    g_ldst_x(c, 0x122128u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffffe000u) | ((((uint32_t)c->x[10] & 0xffffe01fu) | (ROR32((uint32_t)c->x[8], 27) & 0x1fe0u)) & 0x1fffu));
    g_ldst_x(c, 0x122928u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & 0x7u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    return;
L_428477c:;
    c->x[8] = (uint32_t)(0x20000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xfffeu);
    g_addsub_rs(c, 0x1201fu);
    g_csel(c, 0x217fe0u);
    return;
}
void f_4284790(Cpu *c) {
    FN_ENTER(0x4284790ull);
L_4284790:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 17) & 0x7fffu);
    if ((uint32_t)c->x[8] != 0) { goto L_42847c4; }
    c->x[9] = 0x45caa68ull;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 8) & 0xffffffu);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[0], 3) & 0x1fu);
    g_ldst_x(c, 0x122128u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffffe000u) | ((((uint32_t)c->x[10] & 0xffffe01fu) | (ROR32((uint32_t)c->x[8], 27) & 0x1fe0u)) & 0x1fffu));
    g_ldst_x(c, 0x122928u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & 0x7u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    return;
L_42847c4:;
    c->x[8] = (uint32_t)(0x20000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xfffeu);
    g_addsub_rs(c, 0x1201fu);
    g_csel(c, 0x217fe0u);
    return;
}
void f_42847d8(Cpu *c) {
    FN_ENTER(0x42847d8ull);
L_42847d8:;
    TAIL_CALL(f_42cb44c(c));
}
void f_42847dc(Cpu *c) {
    FN_ENTER(0x42847dcull);
L_42847dc:;
    TAIL_CALL(f_42cb44c(c));
}
void f_42847e0(Cpu *c) {
    FN_ENTER(0x42847e0ull);
L_42847e0:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xfffffffeu);
    c->x[10] = (uint32_t)(0x2028u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_428481c; }
    g_addsub_is(c, 0x4091fu);
    if (COND_CC(c)) { goto L_428481c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x7fu);
    g_addsub_is(c, 0x4293fu);
    if (COND_CC(c)) { goto L_428481c; }
    c->x[9] = (uint32_t)(0u | 0xffff0007u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    g_addsub_is(c, 0x691fu);
    g_csel(c, 0x217fe0u);
L_428481c:;
    return;
}
void f_4284820(Cpu *c) {
    FN_ENTER(0x4284820ull);
L_4284820:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xfffffffeu);
    c->x[10] = (uint32_t)(0x2028u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_428485c; }
    g_addsub_is(c, 0x4091fu);
    if (COND_CC(c)) { goto L_428485c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x7fu);
    g_addsub_is(c, 0x4293fu);
    if (COND_CC(c)) { goto L_428485c; }
    c->x[9] = (uint32_t)(0u | 0xffff0007u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    g_addsub_is(c, 0x691fu);
    g_csel(c, 0x217fe0u);
L_428485c:;
    return;
}
void f_4284860(Cpu *c) {
    FN_ENTER(0x4284860ull);
L_4284860:;
    g_addi64(c, 0x1428u);
    g_addsub_is(c, 0x16d1fu);
    if (COND_HI(c)) { goto L_42848bc; }
    c->x[9] = 0x45cb608ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x4284880u: goto L_4284880; case 0x4284884u: goto L_4284884; case 0x4284888u: goto L_4284888; case 0x428488cu: goto L_428488c; case 0x4284890u: goto L_4284890; case 0x42848a0u: goto L_42848a0; case 0x42848a4u: goto L_42848a4; case 0x42848a8u: goto L_42848a8; case 0x42848acu: goto L_42848ac; case 0x42848b0u: goto L_42848b0; case 0x42848b4u: goto L_42848b4; case 0x42848b8u: goto L_42848b8; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_4284880:;
    TAIL_CALL(f_42c913c(c));
L_4284884:;
    TAIL_CALL(f_42bca4c(c));
L_4284888:;
    TAIL_CALL(f_42bee4c(c));
L_428488c:;
    TAIL_CALL(f_42c7cec(c));
L_4284890:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x30u);
    g_addsub_is(c, 0x1491fu);
    g_csel(c, 0x217fe0u);
    return;
L_42848a0:;
    TAIL_CALL(f_42c15bc(c));
L_42848a4:;
    TAIL_CALL(f_42c0ecc(c));
L_42848a8:;
    TAIL_CALL(f_42c594c(c));
L_42848ac:;
    TAIL_CALL(f_42c836c(c));
L_42848b0:;
    TAIL_CALL(f_42bed7c(c));
L_42848b4:;
    TAIL_CALL(f_42c693c(c));
L_42848b8:;
    TAIL_CALL(f_42c4ddc(c));
L_42848bc:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_42848c4(Cpu *c) {
    FN_ENTER(0x42848c4ull);
L_42848c4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x61u);
    g_addsub_is(c, 0x2e91fu);
    if (COND_HI(c)) { goto L_4284a8c; }
    c->x[9] = 0x45cb638ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x42848f8u: goto L_42848f8; case 0x4284934u: goto L_4284934; case 0x4284958u: goto L_4284958; case 0x428497cu: goto L_428497c; case 0x42849a0u: goto L_42849a0; case 0x42849c4u: goto L_42849c4; case 0x42849e8u: goto L_42849e8; case 0x4284a24u: goto L_4284a24; case 0x4284a48u: goto L_4284a48; case 0x4284a6cu: goto L_4284a6c; case 0x4284a8cu: goto L_4284a8c; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_42848f8:;
    c->x[20] = 0x45cb698ull;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    hle_strcmp(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x1u);
    if ((uint32_t)c->x[8] == 0) { goto L_4284a90; }
    g_addi64(c, 0x6281u);
    g_mov64(c, 0x260u);
    hle_strcmp(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x2u);
    if ((uint32_t)c->x[8] != 0) { goto L_4284a8c; }
    goto L_4284a90;
L_4284934:;
    c->x[8] = 0x45cb698ull;
    g_addi64(c, 0xc101u);
    g_mov64(c, 0x260u);
    hle_strcmp(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x3u);
    if ((uint32_t)c->x[8] != 0) { goto L_4284a8c; }
    goto L_4284a90;
L_4284958:;
    c->x[8] = 0x45cb698ull;
    g_addi64(c, 0x12101u);
    g_mov64(c, 0x260u);
    hle_strcmp(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x4u);
    if ((uint32_t)c->x[8] != 0) { goto L_4284a8c; }
    goto L_4284a90;
L_428497c:;
    c->x[8] = 0x45cb698ull;
    g_addi64(c, 0x18101u);
    g_mov64(c, 0x260u);
    hle_strcmp(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0x5u);
    if ((uint32_t)c->x[8] != 0) { goto L_4284a8c; }
    goto L_4284a90;
L_42849a0:;
    c->x[8] = 0x45cb698ull;
    g_addi64(c, 0x1e101u);
    g_mov64(c, 0x260u);
    hle_strcmp(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x6u);
    if ((uint32_t)c->x[8] != 0) { goto L_4284a8c; }
    goto L_4284a90;
L_42849c4:;
    c->x[8] = 0x45cb698ull;
    g_addi64(c, 0x24101u);
    g_mov64(c, 0x260u);
    hle_strcmp(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x7u);
    if ((uint32_t)c->x[8] != 0) { goto L_4284a8c; }
    goto L_4284a90;
L_42849e8:;
    c->x[20] = 0x45cb698ull;
    g_addi64(c, 0x2a281u);
    g_mov64(c, 0x260u);
    hle_strcmp(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x8u);
    if ((uint32_t)c->x[8] == 0) { goto L_4284a90; }
    g_addi64(c, 0x30281u);
    g_mov64(c, 0x260u);
    hle_strcmp(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0x9u);
    if ((uint32_t)c->x[8] != 0) { goto L_4284a8c; }
    goto L_4284a90;
L_4284a24:;
    c->x[8] = 0x45cb698ull;
    g_addi64(c, 0x36101u);
    g_mov64(c, 0x260u);
    hle_strcmp(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0xau);
    if ((uint32_t)c->x[8] != 0) { goto L_4284a8c; }
    goto L_4284a90;
L_4284a48:;
    c->x[8] = 0x45cb698ull;
    g_addi64(c, 0x3c101u);
    g_mov64(c, 0x260u);
    hle_strcmp(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0xbu);
    if ((uint32_t)c->x[8] != 0) { goto L_4284a8c; }
    goto L_4284a90;
L_4284a6c:;
    c->x[8] = 0x45cb698ull;
    g_addi64(c, 0x42101u);
    g_mov64(c, 0x260u);
    hle_strcmp(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0xcu);
    if ((uint32_t)c->x[8] == 0) { goto L_4284a90; }
L_4284a8c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_4284a90:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4284a9c(Cpu *c) {
    FN_ENTER(0x4284a9cull);
L_4284a9c:;
    TAIL_CALL(f_42bdecc(c));
}
void f_4284aa0(Cpu *c) {
    FN_ENTER(0x4284aa0ull);
L_4284aa0:;
    TAIL_CALL(f_42be22c(c));
}
void f_4284aa4(Cpu *c) {
    FN_ENTER(0x4284aa4ull);
L_4284aa4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x30u);
    g_addsub_is(c, 0x1491fu);
    g_csel(c, 0x217fe0u);
    return;
}
void f_4284ab4(Cpu *c) {
    FN_ENTER(0x4284ab4ull);
L_4284ab4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x30u);
    g_addsub_is(c, 0x1491fu);
    g_csel(c, 0x217fe0u);
    return;
}
void f_4284ac4(Cpu *c) {
    FN_ENTER(0x4284ac4ull);
L_4284ac4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x4284ad8ull; f_42bed7c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4284ae4; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_4284af4;
L_4284ae4:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x4284aecull; f_42c594c(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x207fe0u);
L_4284af4:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4284b00(Cpu *c) {
    FN_ENTER(0x4284b00ull);
L_4284b00:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x4284b14ull; f_42bed7c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4284b20; }
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_4284b30;
L_4284b20:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x4284b28ull; f_42c594c(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x207fe0u);
L_4284b30:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4284b3c(Cpu *c) {
    FN_ENTER(0x4284b3cull);
L_4284b3c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x4284b50ull; f_42cdbfc(c);
    g_ldp64_d(c, 0x57fddu);
    g_addsub_rs(c, 0x14c1fu);
    g_csel(c, 0x207fe0u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4284b64(Cpu *c) {
    FN_ENTER(0x4284b64ull);
L_4284b64:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x4284b78ull; f_42cdbfc(c);
    g_ldp64_d(c, 0x57fddu);
    g_addsub_rs(c, 0x14c1fu);
    g_csel(c, 0x207fe0u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4284b8c(Cpu *c) {
    FN_ENTER(0x4284b8cull);
L_4284b8c:;
    g_addsub_is(c, 0x1fc81fu);
    if (COND_HI(c)) { goto L_4284bac; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fu);
    g_addsub_is(c, 0x4091fu);
    g_csel(c, 0x24ffe8u);
L_4284ba4:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    return;
L_4284bac:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] - 0xe000u);
    c->x[10] = (uint32_t)(0x1ff9u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4284ba4; }
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[0], 3) & 0x1fffffffu);
    g_addsub_is(c, 0x80a93fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4284ba4; }
    c->x[9] = (uint32_t)(0xffffdfd6u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[9]);
    c->x[10] = (uint32_t)(0xb7d6u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4284ba4; }
    c->x[8] = (uint32_t)(0xffff0004u);
    c->x[9] = (uint32_t)(0x100000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x3u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[8]);
    c->x[10] = (uint32_t)((uint32_t)c->x[0] & 0xfffeu);
    c->x[11] = (uint32_t)(0u | 0xfffeu);
    g_addsub_rs(c, 0x1251fu);
    g_csel(c, 0x24ffe8u);
    g_addsub_rs(c, 0x12d5fu);
    g_csel(c, 0x20ffe9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] ^ 0x1u);
    return;
}
void f_4284c14(Cpu *c) {
    FN_ENTER(0x4284c14ull);
L_4284c14:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x1fc91fu);
    if (COND_HI(c)) { goto L_4284c34; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fu);
    g_addsub_is(c, 0x4091fu);
    g_csel(c, 0x24ffe0u);
    return;
L_4284c34:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0xe000u);
    c->x[10] = (uint32_t)(0x1ff9u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CC(c)) { goto L_4284c98; }
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 3) & 0x1fffffffu);
    g_addsub_is(c, 0x80a93fu);
    if (COND_CC(c)) { goto L_4284c98; }
    c->x[9] = (uint32_t)(0xffffdfd6u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    c->x[10] = (uint32_t)(0xb7d6u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CC(c)) { goto L_4284c98; }
    c->x[9] = (uint32_t)(0xffff0004u);
    c->x[10] = (uint32_t)(0x100000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x3u);
    c->x[11] = (uint32_t)((uint32_t)c->x[8] & 0xfffeu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)(0u | 0xfffeu);
    g_addsub_rs(c, 0x1291fu);
    g_csel(c, 0x24ffe8u);
    g_addsub_rs(c, 0x1257fu);
    g_csel(c, 0x20ffe9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] ^ 0x1u);
L_4284c98:;
    return;
}
void f_4284c9c(Cpu *c) {
    FN_ENTER(0x4284c9cull);
L_4284c9c:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 17) & 0x7fffu);
    if ((uint32_t)c->x[8] != 0) { goto L_4284cd0; }
    c->x[9] = 0x45cb6e1ull;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 8) & 0xffffffu);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[0], 3) & 0x1fu);
    g_ldst_x(c, 0x122128u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffffe000u) | ((((uint32_t)c->x[10] & 0xffffe01fu) | (ROR32((uint32_t)c->x[8], 27) & 0x1fe0u)) & 0x1fffu));
    g_ldst_x(c, 0x122928u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & 0x7u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    return;
L_4284cd0:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_4284cd8(Cpu *c) {
    FN_ENTER(0x4284cd8ull);
L_4284cd8:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 17) & 0x7fffu);
    if ((uint32_t)c->x[8] != 0) { goto L_4284d0c; }
    c->x[9] = 0x45cb6e1ull;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 8) & 0xffffffu);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[0], 3) & 0x1fu);
    g_ldst_x(c, 0x122128u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffffe000u) | ((((uint32_t)c->x[10] & 0xffffe01fu) | (ROR32((uint32_t)c->x[8], 27) & 0x1fe0u)) & 0x1fffu));
    g_ldst_x(c, 0x122928u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & 0x7u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] >> ((uint32_t)c->x[9] & 31));
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    return;
L_4284d0c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_4284d14(Cpu *c) {
    FN_ENTER(0x4284d14ull);
L_4284d14:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if ((uint32_t)c->x[8] == 0) { goto L_4284d44; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x45cc344ull;
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[30] = 0x4284d34ull; f_42cda6c(c);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x207fe0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_4284d44:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_4284d4c(Cpu *c) {
    FN_ENTER(0x4284d4cull);
L_4284d4c:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if ((uint32_t)c->x[8] == 0) { goto L_4284d7c; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[0] = 0x45cc344ull;
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[30] = 0x4284d6cull; f_42cda6c(c);
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x207fe0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_4284d7c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_4284d84(Cpu *c) {
    FN_ENTER(0x4284d84ull);
L_4284d84:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x4284d98ull; f_42c4aac(c);
    g_ldp64_d(c, 0x57fddu);
    g_addsub_rs(c, 0x14c1fu);
    g_csel(c, 0x207fe0u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4284dac(Cpu *c) {
    FN_ENTER(0x4284dacull);
L_4284dac:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x4284dc0ull; f_42c4aac(c);
    g_ldp64_d(c, 0x57fddu);
    g_addsub_rs(c, 0x14c1fu);
    g_csel(c, 0x207fe0u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4284dd4(Cpu *c) {
    FN_ENTER(0x4284dd4ull);
L_4284dd4:;
    c->x[10] = (uint32_t)((uint32_t)c->x[0] | 0x20u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x61u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] - 0x30u);
    g_addsub_is(c, 0xc95fu);
    g_csel(c, 0x217feau);
    g_addsub_is(c, 0x1493fu);
    g_csel(c, 0x1a900u);
    return;
}
void f_4284df8(Cpu *c) {
    FN_ENTER(0x4284df8ull);
L_4284df8:;
    c->x[10] = (uint32_t)((uint32_t)c->x[0] | 0x20u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x61u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] - 0x30u);
    g_addsub_is(c, 0xc95fu);
    g_csel(c, 0x217feau);
    g_addsub_is(c, 0x1493fu);
    g_csel(c, 0x1a900u);
    return;
}
void f_4284e1c(Cpu *c) {
    FN_ENTER(0x4284e1cull);
L_4284e1c:;
    c->x[10] = (uint32_t)((uint32_t)c->x[0] | 0x20u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x61u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] - 0x30u);
    g_addsub_is(c, 0xc95fu);
    g_csel(c, 0x217feau);
    g_addsub_is(c, 0x1493fu);
    g_csel(c, 0x1a900u);
    return;
}
void f_4284e40(Cpu *c) {
    FN_ENTER(0x4284e40ull);
L_4284e40:;
    c->x[10] = (uint32_t)((uint32_t)c->x[0] | 0x20u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x61u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] - 0x30u);
    g_addsub_is(c, 0xc95fu);
    g_csel(c, 0x217feau);
    g_addsub_is(c, 0x1493fu);
    g_csel(c, 0x1a900u);
    return;
}
void f_4284e64(Cpu *c) {
    FN_ENTER(0x4284e64ull);
L_4284e64:;
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x7fu);
    return;
}
void f_4284e6c(Cpu *c) {
    FN_ENTER(0x4284e6cull);
L_4284e6c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x41u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] | 0x20u);
    g_addsub_is(c, 0x3491fu);
    g_csel(c, 0x18120u);
    return;
}
void f_4284e80(Cpu *c) {
    FN_ENTER(0x4284e80ull);
L_4284e80:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x41u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] | 0x20u);
    g_addsub_is(c, 0x3491fu);
    g_csel(c, 0x18120u);
    return;
}
void f_4284e94(Cpu *c) {
    FN_ENTER(0x4284e94ull);
L_4284e94:;
    c->x[8] = (uint32_t)(0x5fu);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] - 0x61u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0x3493fu);
    g_csel(c, 0x18100u);
    return;
}
void f_4284eac(Cpu *c) {
    FN_ENTER(0x4284eacull);
L_4284eac:;
    c->x[8] = (uint32_t)(0x5fu);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] - 0x61u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[8]);
    g_addsub_is(c, 0x3493fu);
    g_csel(c, 0x18100u);
    return;
}
void f_4284ec4(Cpu *c) {
    FN_ENTER(0x4284ec4ull);
L_4284ec4:;
    c->x[1] = (uint32_t)(0u | 0u);
    TAIL_CALL(f_4284ecc(c));
}
void f_4284ecc(Cpu *c) {
    FN_ENTER(0x4284eccull);
L_4284ecc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x4284ee4ull; f_42bca4c(c);
    c->x[8] = (uint32_t)(0xffff5800u);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_addsub_is(c, 0xae91fu);
    if (COND_CC(c)) { goto L_428509c; }
    c->x[8] = (uint32_t)(0xffffd200u);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 6) & 0x3ffffffu);
    g_addsub_is(c, 0x3c291fu);
    if (COND_CC(c)) { goto L_428509c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[19] - 0x600u);
    g_addsub_is(c, 0x140091fu);
    if (COND_CC(c)) { goto L_428509c; }
    if ((uint32_t)c->x[0] == 0) { goto L_428509c; }
    if ((uint32_t)c->x[20] == 0) { goto L_4284f60; }
    c->x[8] = (uint32_t)(0xffffef60u);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[8]);
    g_addsub_is(c, 0x5a91fu);
    if (COND_HI(c)) { goto L_4284f60; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[19], 1) & 0x7fffffffu);
    g_addsub_is(c, 0x10c691fu);
    if (COND_CC(c)) { goto L_4284f54; }
    c->x[8] = (uint32_t)(0x10cdu);
    g_addsub_rs(c, 0x1227fu);
    if (COND_EQ(c)) { goto L_4284f54; }
    c->x[8] = (uint32_t)(0x10c7u);
    g_addsub_rs(c, 0x1227fu);
    if (COND_NE(c)) { goto L_428509c; }
L_4284f54:;
    c->x[8] = (uint32_t)(0x1c60u);
    c->x[19] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[8]);
    goto L_428509c;
L_4284f60:;
    g_addsub_is(c, 0xa9fu);
    g_csel(c, 0x20ffe8u);
    c->x[9] = (uint32_t)(0xffffd300u);
    c->x[9] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[9]);
    g_addsub_is(c, 0x4a93fu);
    if (COND_HI(c)) { goto L_4284fac; }
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4284fac; }
    c->x[8] = (uint32_t)(0x2d26u);
    g_addsub_rs(c, 0x1227fu);
    if (COND_CC(c)) { goto L_4284fa0; }
    c->x[8] = (uint32_t)(0x2d2du);
    g_addsub_rs(c, 0x1227fu);
    if (COND_EQ(c)) { goto L_4284fa0; }
    c->x[8] = (uint32_t)(0x2d27u);
    g_addsub_rs(c, 0x1227fu);
    if (COND_NE(c)) { goto L_428509c; }
L_4284fa0:;
    c->x[8] = (uint32_t)(0xffffe3a0u);
    c->x[19] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[8]);
    goto L_428509c;
L_4284fac:;
    c->x[11] = (uint64_t)(0x45cc000ull);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[20], 31) & 0xfffffffeu);
    g_addi64(c, 0x39c16bu);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[20] - 0x1u);
    g_addi64(c, 0x316bu);
L_4284fc8:;
    g_ldst_s(c, 0x1fd156du);
    g_ldst_s(c, 0x1ff316cu);
    g_ld8_u(c, 0x16eu);
    c->x[13] = (uint32_t)((uint32_t)c->x[19] - (uint32_t)c->x[13]);
    c->x[15] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)c->x[10]);
    c->x[15] = (uint32_t)((uint32_t)c->x[13] - (uint32_t)c->x[15]);
    g_addsub_rs(c, 0x139ffu);
    if (COND_CC(c)) { goto L_4285064; }
    g_addi64(c, 0x1129u);
    g_addi64(c, 0x416bu);
    g_addsub_is(c, 0x7ad3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4284fc8; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint64_t)(0x45cc000ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[20]);
    g_addi64(c, 0x49414au);
    g_ldst_x(c, 0x72a149u);
    if ((uint32_t)c->x[9] == 0) { goto L_4285038; }
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    c->x[8] = (uint64_t)(c->x[10] + ((uint64_t)(int64_t)(int32_t)c->x[20] << 1));
    c->x[10] = (uint64_t)(c->x[10] + (c->x[11] << 1));
    g_addi64(c, 0x414au);
L_4285020:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffffu);
    g_addsub_rs(c, 0x14d3fu);
    if (COND_EQ(c)) { goto L_4285098; }
    g_ldst_s(c, 0x45549u);
    g_addi64(c, 0x4108u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_4285020; }
L_4285038:;
    c->x[8] = (uint32_t)(0x28u);
    c->x[9] = (uint32_t)(0xfffe0000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[20] * (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xfbd8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    g_addsub_is(c, 0x4e91fu);
    if (COND_HI(c)) { goto L_428509c; }
    c->x[8] = (uint32_t)(0x50u);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[20] * (uint32_t)c->x[8]);
    c->x[19] = (uint32_t)((uint32_t)c->x[8] - 0x28u);
    goto L_428509c;
L_4285064:;
    c->x[10] = (uint64_t)(0xffe000000000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0x600000000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff0000ffffull) | 0x7fd0000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0xf0fcull);
    c->x[9] = (uint64_t)(c->x[10] >> (c->x[9] & 63));
    if (((c->x[9] >> 0) & 1) != 0) { goto L_4285088; }
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[12] * (uint32_t)c->x[8]);
    c->x[19] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[19]);
    goto L_428509c;
L_4285088:;
    c->x[8] = (uint32_t)((uint32_t)c->x[20] + (uint32_t)c->x[19]);
    c->x[9] = (uint32_t)((uint32_t)c->x[13] & 0x1u);
    c->x[19] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    goto L_428509c;
L_4285098:;
    g_ld16_u(c, 0x113u);
L_428509c:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_42850ac(Cpu *c) {
    FN_ENTER(0x42850acull);
L_42850ac:;
    c->x[1] = (uint32_t)(0u | 0x1u);
    TAIL_CALL(f_4284ecc(c));
}
void f_42850b4(Cpu *c) {
    FN_ENTER(0x42850b4ull);
L_42850b4:;
    c->x[1] = (uint32_t)(0u | 0u);
    TAIL_CALL(f_4284ecc(c));
}
void f_42850bc(Cpu *c) {
    FN_ENTER(0x42850bcull);
L_42850bc:;
    c->x[1] = (uint32_t)(0u | 0x1u);
    TAIL_CALL(f_4284ecc(c));
}
void f_42850c4(Cpu *c) {
    FN_ENTER(0x42850c4ull);
L_42850c4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_4285110; }
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[21] = (uint32_t)(0u | 0u);
L_42850e8:;
    g_ld32_u(c, 0x288u);
    if ((uint32_t)c->x[8] == 0) { goto L_4285118; }
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[30] = 0x42850f8ull; f_42c29cc(c);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_4285118; }
    g_addi64(c, 0x1673u);
    c->x[21] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[21]);
    g_addi64(c, 0x4294u);
    if (c->x[19] != 0) { __asm__ volatile("" ::: "memory"); goto L_42850e8; }
    goto L_4285118;
L_4285110:;
    c->x[21] = (uint32_t)(0u | 0u);
    c->x[0] = (uint32_t)(0u | 0u);
L_4285118:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x5d400u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4285130(Cpu *c) {
    FN_ENTER(0x4285130ull);
L_4285130:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[1] = 0x45cc67cull;
    g_mov64(c, 0x13u);
    hle_strcmp(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x1u);
    if ((uint32_t)c->x[8] == 0) { goto L_4285174; }
    c->x[1] = 0x45cc684ull;
    g_mov64(c, 0x260u);
    hle_strcmp(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe8u);
    c->x[0] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
L_4285174:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4285180(Cpu *c) {
    FN_ENTER(0x4285180ull);
L_4285180:;
    g_addsub_is(c, 0x4c3fu);
    if (COND_EQ(c)) { goto L_4285194; }
    g_addsub_is(c, 0x2c3fu);
    if (COND_NE(c)) { goto L_4285198; }
    TAIL_CALL(f_42cdbfc(c));
L_4285194:;
    TAIL_CALL(f_42c4aac(c));
L_4285198:;
    return;
}
void f_428519c(Cpu *c) {
    FN_ENTER(0x428519cull);
L_428519c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[1] = 0x45cc67cull;
    g_mov64(c, 0x13u);
    hle_strcmp(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x1u);
    if ((uint32_t)c->x[8] == 0) { goto L_42851e0; }
    c->x[1] = 0x45cc684ull;
    g_mov64(c, 0x260u);
    hle_strcmp(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x20ffe8u);
    c->x[0] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
L_42851e0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_42851ec(Cpu *c) {
    FN_ENTER(0x42851ecull);
L_42851ec:;
    g_addsub_is(c, 0x4c3fu);
    if (COND_EQ(c)) { goto L_4285200; }
    g_addsub_is(c, 0x2c3fu);
    if (COND_NE(c)) { goto L_4285204; }
    TAIL_CALL(f_42cdbfc(c));
L_4285200:;
    TAIL_CALL(f_42c4aac(c));
L_4285204:;
    return;
}
void f_4285208(Cpu *c) {
    FN_ENTER(0x4285208ull);
L_4285208:;
    g_addsub_is(c, 0x1fc81fu);
    if (COND_HI(c)) { goto L_4285230; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    g_addsub_is(c, 0x81fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fu);
    g_csel(c, 0x107fe9u);
    g_addsub_is(c, 0x4091fu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x42500u);
    return;
L_4285230:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xfffefffeu);
    c->x[9] = (uint32_t)(0xfffdu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_HI(c)) { goto L_428527c; }
    c->x[10] = 0x45cc68cull;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 8) & 0xffffffu);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[0], 3) & 0x1fu);
    g_ldst_x(c, 0x1a214bu);
    c->x[12] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffffe000u) | ((((uint32_t)c->x[12] & 0xffffe01fu) | (ROR32((uint32_t)c->x[11], 27) & 0x1fe0u)) & 0x1fffu));
    c->x[11] = (uint32_t)((uint32_t)c->x[0] & 0x7u);
    g_ldst_x(c, 0x12314cu);
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[11] & 31));
    c->x[12] = (uint32_t)((uint32_t)c->x[12] & (uint32_t)c->x[11]);
    if ((uint32_t)c->x[12] == 0) { goto L_42852a8; }
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_428527c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xfffeu);
    c->x[9] = (uint32_t)(0u | 0xfffeu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_4285294; }
    c->x[0] = (uint32_t)(0xffffffffu);
    return;
L_4285294:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xfffe0000u);
    g_addsub_is(c, 0x4191fu);
    if (COND_NE(c)) { goto L_42852c8; }
    c->x[0] = (uint32_t)(0u | 0x2u);
    return;
L_42852a8:;
    c->x[12] = 0x45cce0cull;
    g_ldst_x(c, 0x1a2188u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] | ((uint32_t)c->x[8] << 5));
    g_ldst_x(c, 0x122188u);
    (void)(logic32(c, (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[11])));
    g_csel(c, 0x202940u);
    return;
L_42852c8:;
    c->x[8] = (uint32_t)(0xe0000u);
    c->x[9] = (uint32_t)(0xfff10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x1u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xff00u);
    g_addsub_rs(c, 0x1201fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[9]);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] + 0xe0u);
    g_csel(c, 0x20ffe9u);
    g_addsub_is(c, 0xbe95fu);
    g_csel(c, 0x217feau);
    g_addsub_is(c, 0x1de91fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[10]);
    g_csel(c, 0x217fe9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] ^ 0x1u);
    return;
}
void f_4285308(Cpu *c) {
    FN_ENTER(0x4285308ull);
L_4285308:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x29u);
    g_addi64(c, 0x13100u);
    g_addi64(c, 0x13121u);
    TAIL_CALL(f_42bc84c(c));
}
void f_428531c(Cpu *c) {
    FN_ENTER(0x428531cull);
L_428531c:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x59u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x4285348ull; f_42c170c(c);
    g_mov64(c, 0x17u);
    c->x[30] = 0x4285350ull; f_42bd53c(c);
    g_mov64(c, 0x16u);
    if (c->x[23] == 0) { goto L_4285370; }
    g_ld32_u(c, 0x2dcu);
    if (c->x[25] == 0) { goto L_428540c; }
    c->x[24] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[27] = (uint64_t)(0ull | 0ull);
    goto L_4285388;
L_4285370:;
    c->x[21] = (uint32_t)(0xffffffffu);
    goto L_42854fc;
L_4285378:;
    g_ld16_u(c, 0x2342u);
    g_mov64(c, 0x341u);
    g_addi64(c, 0x12b5u);
    hle_memcpy(c);
L_4285388:;
    g_mov64(c, 0x2e0u);
    g_st32_u(c, 0x2dfu);
    c->x[30] = 0x4285394ull; f_42cc37c(c);
    g_mov64(c, 0x1au);
    if (c->x[26] == 0) { goto L_428549c; }
    g_mov64(c, 0x340u);
    rt_blr(c, 25, 0x42853a4u);
    if ((uint32_t)c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_4285388; }
    g_addsub_rs(c, 0x1eebfu);
    if (COND_CC(c)) { goto L_42853f8; }
    g_mov64(c, 0x368u);
    g_mov64(c, 0x29bu);
    g_mov64(c, 0x274u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[28]);
    c->x[28] = (uint32_t)(0u | 0x1u);
    c->x[28] = (uint64_t)((c->x[28] & 0x0ull) | (((c->x[28] & 0x1ull) | (ROR64(c->x[8], 63) & 0xfffffffffffffffeull)) & 0xffffffffffffffffull));
    c->x[8] = (uint64_t)(ROR64(c->x[28], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_428551c; }
    g_mov64(c, 0x300u);
    c->x[1] = (uint64_t)(ROR64(c->x[28], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x42853dcull; f_42beb6c(c);
    if (c->x[0] == 0) { goto L_428551c; }
    g_mov64(c, 0x388u);
    g_mov64(c, 0x18u);
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_mov64(c, 0x293u);
    g_mov64(c, 0x374u);
    g_mov64(c, 0x11bu);
L_42853f8:;
    g_ld16_u(c, 0x2340u);
    c->x[30] = 0x4285400ull; f_42c052c(c);
    g_ldst_x(c, 0x59d700u);
    if (c->x[0] != 0) { __asm__ volatile("" ::: "memory"); goto L_4285378; }
    goto L_428549c;
L_428540c:;
    g_mov64(c, 0x2e0u);
    g_st32_u(c, 0x2dfu);
    c->x[30] = 0x4285418ull; f_42cc37c(c);
    g_mov64(c, 0x19u);
    if (c->x[25] == 0) { goto L_4285494; }
    c->x[26] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[24] = (uint64_t)(0ull | 0ull);
L_428542c:;
    g_addsub_rs(c, 0x1eabfu);
    if (COND_CC(c)) { goto L_428545c; }
    c->x[27] = (uint32_t)(0u | 0x1u);
    c->x[27] = (uint64_t)((c->x[27] & 0x0ull) | (((c->x[27] & 0x1ull) | (ROR64(c->x[26], 63) & 0xfffffffffffffffeull)) & 0xffffffffffffffffull));
    c->x[8] = (uint64_t)(ROR64(c->x[27], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_428549c; }
    g_mov64(c, 0x300u);
    c->x[1] = (uint64_t)(ROR64(c->x[27], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x4285450ull; f_42beb6c(c);
    if (c->x[0] == 0) { goto L_428549c; }
    g_mov64(c, 0x18u);
    g_mov64(c, 0x37au);
L_428545c:;
    g_ld16_u(c, 0x2320u);
    c->x[30] = 0x4285464ull; f_42c052c(c);
    g_ldst_x(c, 0x59d700u);
    if (c->x[0] == 0) { goto L_428549c; }
    g_ld16_u(c, 0x2322u);
    g_mov64(c, 0x321u);
    g_addi64(c, 0x12b5u);
    hle_memcpy(c);
    g_mov64(c, 0x2e0u);
    g_st32_u(c, 0x2dfu);
    c->x[30] = 0x4285488ull; f_42cc37c(c);
    g_mov64(c, 0x19u);
    if (c->x[25] != 0) { __asm__ volatile("" ::: "memory"); goto L_428542c; }
    goto L_428549c;
L_4285494:;
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[24] = (uint64_t)(0ull | 0ull);
L_428549c:;
    g_mov64(c, 0x2e0u);
    c->x[30] = 0x42854a4ull; f_42c563c(c);
    g_ld32_u(c, 0x2c8u);
    if ((uint32_t)c->x[8] == 0) { goto L_42854dc; }
    if (c->x[24] == 0) { goto L_42854cc; }
    if (c->x[21] == 0) { goto L_42854cc; }
L_42854b4:;
    c->x[8] = (uint64_t)(c->x[24] + (c->x[21] << 3));
    g_addi64(c, 0x16b3u);
    g_ldst_s(c, 0x1f81d00u);
    c->x[30] = 0x42854c4ull; f_42cc1bc(c);
    g_mov64(c, 0x275u);
    if (c->x[19] != 0) { __asm__ volatile("" ::: "memory"); goto L_42854b4; }
L_42854cc:;
    g_mov64(c, 0x300u);
    c->x[30] = 0x42854d4ull; f_42cc1bc(c);
    c->x[21] = (uint32_t)(0xffffffffu);
    goto L_42854fc;
L_42854dc:;
    g_st32_u(c, 0x2dcu);
    if (c->x[20] == 0) { goto L_42854f8; }
    c->x[2] = (uint32_t)(0u | 0x8u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x283u);
    c->x[30] = 0x42854f8ull; f_42c86dc(c);
L_42854f8:;
    g_st64_u(c, 0x278u);
L_42854fc:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
L_428551c:;
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_mov64(c, 0x293u);
    g_mov64(c, 0x374u);
    __asm__ volatile("" ::: "memory"); goto L_428549c;
}
void f_428552c(Cpu *c) {
    FN_ENTER(0x428552cull);
L_428552c:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x29u);
    g_addi64(c, 0x13100u);
    g_addi64(c, 0x13121u);
    TAIL_CALL(f_42cc40c(c));
}
void f_4285540(Cpu *c) {
    FN_ENTER(0x4285540ull);
L_4285540:;
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ld64_u(c, 0x71908u);
    g_ld64_u(c, 0x108u);
    g_st64_u(c, 0x11fu);
    return;
}
void f_4285558(Cpu *c) {
    FN_ENTER(0x4285558ull);
L_4285558:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    hle_strlen(c);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x71908u);
    g_ld64_u(c, 0x116u);
    if (c->x[22] == 0) { goto L_428559c; }
    g_ld8_u(c, 0x268u);
    if ((uint32_t)c->x[8] == 0) { goto L_428559c; }
    c->x[1] = (uint32_t)(0x3du);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4285598ull; f_42cc69c(c);
    if (c->x[0] == 0) { goto L_42855b0; }
L_428559c:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_42855a0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
L_42855b0:;
    g_ld64_u(c, 0x2d5u);
    if (c->x[21] == 0) { goto L_42855e4; }
    g_addi64(c, 0x82d6u);
L_42855bc:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    hle_strncmp(c);
    if ((uint32_t)c->x[0] != 0) { goto L_42855dc; }
    g_ldst_x(c, 0x1a52a8u);
    g_addsub_is(c, 0x7a91fu);
    if (COND_EQ(c)) { goto L_42855ec; }
L_42855dc:;
    g_ldst_s(c, 0x85ed5u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_42855bc; }
L_42855e4:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_42855a0;
L_42855ec:;
    c->x[8] = (uint64_t)(c->x[21] + c->x[20]);
    g_addi64(c, 0x1100u);
    __asm__ volatile("" ::: "memory"); goto L_42855a0;
}
void f_42855f8(Cpu *c) {
    FN_ENTER(0x42855f8ull);
L_42855f8:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0x3du);
    g_mov64(c, 0x13u);
    c->x[30] = 0x4285624ull; f_42cc69c(c);
    if (c->x[0] == 0) { goto L_4285680; }
    g_addsub_rs(c, 0x1cc1fu);
    if (COND_EQ(c)) { goto L_42856a0; }
    c->x[23] = (uint64_t)(0x46be000ull);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_ld64_u(c, 0x71af7u);
    g_ld64_u(c, 0x2f6u);
    g_ld64_u(c, 0x2c1u);
    if (c->x[1] == 0) { goto L_42856a8; }
    c->x[8] = (uint64_t)(c->x[8] - c->x[19]);
    c->x[24] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint64_t)(c->x[8] + c->x[0]);
    g_addi64(c, 0x82dau);
L_4285658:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a2u);
    hle_memcmp(c);
    if ((uint32_t)c->x[0] == 0) { goto L_42856b4; }
    g_addi64(c, 0x1319u);
    g_ldst_x(c, 0x5be341u);
    g_mov64(c, 0x338u);
    if (c->x[1] != 0) { __asm__ volatile("" ::: "memory"); goto L_4285658; }
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[25]);
    goto L_42856b8;
L_4285680:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    TAIL_CALL(f_42c7b5c(c));
L_42856a0:;
    c->x[0] = (uint32_t)(0xffffffffu);
    goto L_42857cc;
L_42856a8:;
    c->x[24] = (uint32_t)(0u | 0u);
    c->x[25] = (uint64_t)(0ull | 0ull);
    goto L_42856b8;
L_42856b4:;
    g_mov64(c, 0x319u);
L_42856b8:;
    if ((uint32_t)c->x[20] == 0) { goto L_4285700; }
    g_ld64_r(c, 21, 0x46bf0b0u);
    g_ld64_u(c, 0x2a0u);
    if (c->x[0] == 0) { goto L_4285708; }
    g_ld64_u(c, 0x9u);
    if (c->x[9] == 0) { goto L_4285728; }
    g_ldst_x(c, 0x5be6c8u);
    c->x[27] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x800au);
L_42856e0:;
    g_addsub_rs(c, 0x1a13fu);
    if (COND_EQ(c)) { goto L_4285734; }
    g_addi64(c, 0x137au);
    g_ldst_x(c, 0x5bed49u);
    g_mov64(c, 0x35bu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_42856e0; }
    g_mov64(c, 0x35bu);
    goto L_428574c;
L_4285700:;
    c->x[26] = (uint32_t)(0u | 0u);
    goto L_428576c;
L_4285708:;
    c->x[0] = (uint32_t)(0u | 0x2u);
    c->x[1] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x4285714ull; f_42bd00c(c);
    c->x[26] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x2a0u);
    if (c->x[0] == 0) { goto L_428576c; }
    g_st64_u(c, 0x13u);
    goto L_428576c;
L_4285728:;
    c->x[27] = (uint64_t)(0ull | 0ull);
    c->x[26] = (uint32_t)(0u | 0u);
    goto L_428574c;
L_4285734:;
    if (c->x[8] == 0) { goto L_4285748; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x4285740ull; f_42cc1bc(c);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[27]);
    goto L_428576c;
L_4285748:;
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[27]);
L_428574c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[26] + 0x2u);
    c->x[1] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[8], 61) & 0x7fffffff8ull));
    c->x[30] = 0x4285758ull; f_42beb6c(c);
    if (c->x[0] == 0) { goto L_428576c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    g_st64_u(c, 0x2a0u);
    g_ldst_x(c, 0x59ec13u);
    g_ldst_x(c, 0x71a01fu);
L_428576c:;
    g_ld64_u(c, 0x2f5u);
    g_ldst_x(c, 0x5be6a8u);
    if (c->x[8] != 0) { goto L_42857c4; }
    c->x[8] = (uint32_t)((uint32_t)c->x[24] + 0x2u);
    c->x[0] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[8], 61) & 0x7fffffff8ull));
    c->x[30] = 0x4285784ull; f_42c052c(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_42857e8; }
    c->x[20] = (uint64_t)(ROR64(c->x[25], 61) & 0xfffffffffffffff8ull);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    hle_memcpy(c);
    c->x[26] = (uint64_t)(0x475f000ull);
    g_ldst_x(c, 0x19d2d3u);
    c->x[8] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    g_st64_u(c, 0x2f6u);
    g_ld64_u(c, 0x7c740u);
    g_ldst_x(c, 0x71a2dfu);
    c->x[30] = 0x42857bcull; f_42cc1bc(c);
    g_ld64_u(c, 0x2f5u);
    g_st64_u(c, 0x7c755u);
L_42857c4:;
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldst_x(c, 0x59e6b3u);
L_42857cc:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    return;
L_42857e8:;
    c->x[0] = (uint32_t)(0xffffffffu);
    if ((uint32_t)c->x[20] == 0) { __asm__ volatile("" ::: "memory"); goto L_42857cc; }
    g_ld64_r(c, 8, 0x46bf0b0u);
    g_ld64_u(c, 0x108u);
    if (c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_42857cc; }
    c->x[0] = (uint32_t)(0xffffffffu);
    g_ldst_x(c, 0x71e91fu);
    __asm__ volatile("" ::: "memory"); goto L_42857cc;
}
void f_428580c(Cpu *c) {
    FN_ENTER(0x428580cull);
L_428580c:;
    c->x[1] = (uint32_t)(0u | 0u);
    TAIL_CALL(f_42c815c(c));
}
void f_4285814(Cpu *c) {
    FN_ENTER(0x4285814ull);
L_4285814:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_4285858; }
    g_ld8_u(c, 0x288u);
    if ((uint32_t)c->x[8] == 0) { goto L_4285858; }
    c->x[21] = (uint32_t)(0x3du);
    g_mov64(c, 0x280u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x4285854ull; f_42cc69c(c);
    if (c->x[0] == 0) { goto L_4285884; }
L_4285858:;
    c->x[30] = 0x428585cull; f_42bd53c(c);
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)(0x16u);
    c->x[0] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x109u);
L_428586c:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
L_4285884:;
    if ((uint32_t)c->x[22] != 0) { goto L_428589c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x4285890ull; f_42bdc4c(c);
    if (c->x[0] == 0) { goto L_428589c; }
    c->x[0] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_428586c;
L_428589c:;
    g_mov64(c, 0x280u);
    hle_strlen(c);
    g_mov64(c, 0x18u);
    g_mov64(c, 0x260u);
    hle_strlen(c);
    g_mov64(c, 0x17u);
    c->x[25] = (uint32_t)((uint32_t)c->x[23] + (uint32_t)c->x[24]);
    c->x[8] = (uint32_t)((uint32_t)c->x[25] + 0x2u);
    c->x[0] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    c->x[30] = 0x42858c4ull; f_42c052c(c);
    g_mov64(c, 0x16u);
    if (c->x[22] == 0) { goto L_4285914; }
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[24] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[24] & 0xffffffffull));
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x302u);
    hle_memcpy(c);
    c->x[0] = (uint64_t)(c->x[22] + c->x[24]);
    g_mov64(c, 0x261u);
    c->x[2] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[23] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[23] & 0xffffffffull));
    g_ldst_s(c, 0x14015u);
    c->x[20] = (uint64_t)(c->x[22] + (uint64_t)(int64_t)(int32_t)c->x[25]);
    hle_memcpy(c);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x69fu);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x4285908ull; f_42c815c(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0u);
    if ((uint32_t)c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_428586c; }
L_4285914:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x428591cull; f_42cc1bc(c);
    c->x[0] = (uint32_t)(0xffffffffu);
    __asm__ volatile("" ::: "memory"); goto L_428586c;
}
void f_4285924(Cpu *c) {
    FN_ENTER(0x4285924ull);
L_4285924:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    hle_strlen(c);
    g_ld8_u(c, 0x268u);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[8] == 0) { goto L_4285964; }
    c->x[1] = (uint32_t)(0x3du);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4285960ull; f_42cc69c(c);
    if (c->x[0] == 0) { goto L_428597c; }
L_4285964:;
    c->x[30] = 0x4285968ull; f_42bd53c(c);
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)(0x16u);
    c->x[0] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x109u);
    goto L_4285aa8;
L_428597c:;
    g_ld64_r(c, 22, 0x46bee30u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x115u);
    if (c->x[21] == 0) { goto L_4285aa4; }
    c->x[23] = (uint64_t)(0x46bf000ull);
    c->x[24] = (uint64_t)(0ull | 0x100000000ull);
    g_ld64_u(c, 0x5af7u);
L_428599c:;
    c->x[25] = (uint32_t)(0u | 0u);
    c->x[26] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x811bu);
L_42859a8:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    hle_memcmp(c);
    if ((uint32_t)c->x[0] != 0) { goto L_42859c8; }
    g_ldst_x(c, 0x1a52a8u);
    g_addsub_is(c, 0x7a91fu);
    if (COND_EQ(c)) { goto L_42859dc; }
L_42859c8:;
    g_ldst_s(c, 0x85f75u);
    c->x[26] = (uint64_t)(c->x[26] + c->x[24]);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_42859a8; }
    goto L_4285aa4;
L_42859dc:;
    g_ld64_u(c, 0x2e8u);
    if (c->x[8] == 0) { goto L_4285a60; }
    g_ld64_u(c, 0x109u);
    if (c->x[9] == 0) { goto L_4285a18; }
    c->x[27] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x8108u);
L_42859f4:;
    g_addsub_rs(c, 0x1d53fu);
    if (COND_EQ(c)) { goto L_4285a20; }
    g_addi64(c, 0x136au);
    g_ldst_x(c, 0x5bed09u);
    g_mov64(c, 0x15bu);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_42859f4; }
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[27] = (uint32_t)(0u | (uint32_t)c->x[10]);
    goto L_4285a20;
L_4285a18:;
    c->x[21] = (uint64_t)(0ull | 0ull);
    c->x[27] = (uint32_t)(0u | 0u);
L_4285a20:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4285a28ull; f_42cc1bc(c);
    g_ld64_u(c, 0x2e8u);
    c->x[9] = (uint64_t)(c->x[8] + ((uint64_t)(int64_t)(int32_t)c->x[27] << 3));
    g_ld64_u(c, 0x12au);
    if (c->x[10] == 0) { goto L_4285a60; }
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[27] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[27] & 0xffffffffull));
    c->x[10] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    g_addi64(c, 0x814au);
L_4285a44:;
    g_ldst_x(c, 0x1ba908u);
    g_st64_u(c, 0x128u);
    g_ld64_u(c, 0x2e8u);
    c->x[9] = (uint64_t)(c->x[8] + c->x[10]);
    g_addi64(c, 0x814au);
    g_ld64_u(c, 0x12bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_4285a44; }
L_4285a60:;
    g_ld64_u(c, 0x2c8u);
    c->x[9] = (uint64_t)(c->x[8] + (uint64_t)((int64_t)c->x[26] >> 29));
    g_ld64_u(c, 0x12au);
    if (c->x[10] == 0) { goto L_4285a94; }
    c->x[10] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[25] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[25], 61) & 0x7fffffff8ull));
    g_addi64(c, 0x814au);
L_4285a78:;
    g_ldst_x(c, 0x1ba908u);
    g_st64_u(c, 0x128u);
    g_ld64_u(c, 0x2c8u);
    c->x[9] = (uint64_t)(c->x[8] + c->x[10]);
    g_addi64(c, 0x814au);
    g_ld64_u(c, 0x12bu);
    if (c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_4285a78; }
L_4285a94:;
    g_ld64_u(c, 0x115u);
    c->x[0] = (uint32_t)(0u | 0u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_428599c; }
    goto L_4285aa8;
L_4285aa4:;
    c->x[0] = (uint32_t)(0u | 0u);
L_4285aa8:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    return;
}
void f_4285ac4(Cpu *c) {
    FN_ENTER(0x4285ac4ull);
L_4285ac4:;
    c->x[10] = (uint64_t)(0x45cd000ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)(0x57u);
    g_addi64(c, 0x22c14au);
L_4285ad4:;
    g_ldst_x(c, 0x1a254bu);
    g_addsub_rs(c, 0x1017fu);
    if (COND_EQ(c)) { goto L_4285af0; }
    g_addi64(c, 0x1129u);
    g_addsub_is(c, 0xaed3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4285ad4; }
    goto L_4285af8;
L_4285af0:;
    if ((uint32_t)c->x[9] == 0) { goto L_4285b14; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
L_4285af8:;
    c->x[0] = 0x45cd284ull;
L_4285b00:;
    g_ldst_s(c, 0x15009u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_4285b00; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_4285b00; }
    return;
L_4285b14:;
    c->x[0] = 0x45cd284ull;
    return;
}
void f_4285b20(Cpu *c) {
    FN_ENTER(0x4285b20ull);
L_4285b20:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = 0x46b4100ull;
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld32_u(c, 0x5108u);
    if ((uint32_t)c->x[8] == 0) { goto L_4285b44; }
    c->x[30] = 0x4285b44ull; f_42c4edc(c);
L_4285b44:;
    c->x[10] = (uint64_t)(0x45cd000ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)(0x57u);
    g_addi64(c, 0x22c14au);
L_4285b54:;
    g_ldst_x(c, 0x1a254bu);
    g_addsub_rs(c, 0x14d7fu);
    if (COND_EQ(c)) { goto L_4285b70; }
    g_addi64(c, 0x1129u);
    g_addsub_is(c, 0xaed3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4285b54; }
    goto L_4285b78;
L_4285b70:;
    if ((uint32_t)c->x[9] == 0) { goto L_4285b94; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[9]);
L_4285b78:;
    c->x[0] = 0x45cd284ull;
L_4285b80:;
    g_ldst_s(c, 0x15009u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_4285b80; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_4285b80; }
    goto L_4285b9c;
L_4285b94:;
    c->x[0] = 0x45cd284ull;
L_4285b9c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4285ba8(Cpu *c) {
    FN_ENTER(0x4285ba8ull);
L_4285ba8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[11] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x68u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_ld64_u(c, 0x3c96bu);
    g_mov64(c, 0x2au);
    g_mov64(c, 0xcu);
    c->x[1] = 0x45cd990ull;
    g_ld64_u(c, 0x16bu);
    g_mov64(c, 0x182u);
    g_mov64(c, 0x143u);
    g_mov64(c, 0x104u);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[9]);
    g_mov64(c, 0x160u);
    c->x[30] = 0x4285becull; f_42c8f0c(c);
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4285bf4ull; f_42c81ac(c);
    c->x[30] = 0x4285bf8ull; f_42c968c(c);
    TAIL_CALL(f_4285bf8(c));
}
void f_4285bf8(Cpu *c) {
    FN_ENTER(0x4285bf8ull);
L_4285bf8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x4285c0cull; f_42c636c(c);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x4285c14ull; f_42bf05c(c);
    TAIL_CALL(f_4285c14(c));
}
void f_4285c14(Cpu *c) {
    FN_ENTER(0x4285c14ull);
L_4285c14:;
    c->x[8] = (uint32_t)(0x241u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[9]);
    TAIL_CALL(f_42bd9ac(c));
}
void f_4285c28(Cpu *c) {
    FN_ENTER(0x4285c28ull);
L_4285c28:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4285c34ull; f_42be23c(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x100191fu);
    if (COND_GE(c)) { goto L_4285c58; }
    if ((uint32_t)c->x[8] == 0) { goto L_4285c74; }
    g_addsub_is(c, 0x80191fu);
    if (COND_NE(c)) { goto L_4285c68; }
    c->x[0] = (uint32_t)(0u | 0x2u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_4285c58:;
    if (COND_EQ(c)) { goto L_4285c80; }
    c->x[0] = (uint32_t)(0u | 0u);
    g_addsub_is(c, 0x180191fu);
    if (COND_EQ(c)) { goto L_4285c84; }
L_4285c68:;
    c->x[0] = (uint32_t)(0xffffffffu);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_4285c74:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_4285c80:;
    c->x[0] = (uint32_t)(0u | 0x3u);
L_4285c84:;
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4285c8c(Cpu *c) {
    FN_ENTER(0x4285c8cull);
L_4285c8c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x4285ca4ull; f_42ce61c(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4285cbc(Cpu *c) {
    FN_ENTER(0x4285cbcull);
L_4285cbc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4285cc8ull; f_42c9ffc(c);
    c->x[0] = (uint32_t)(0u | 0x1fu);
    c->x[30] = 0x4285cd0ull; f_42c555c(c);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4285cdc(Cpu *c) {
    FN_ENTER(0x4285cdcull);
L_4285cdc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_ld32_u(c, 0x268u);
    c->x[0] = (uint32_t)((uint32_t)c->x[20] & (uint32_t)~(uint32_t)c->x[8]);
    c->x[30] = 0x4285cfcull; f_42c555c(c);
    g_ld32_u(c, 0x268u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)c->x[20]);
    c->x[30] = 0x4285d08ull; f_42c2dcc(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4285d18(Cpu *c) {
    FN_ENTER(0x4285d18ull);
L_4285d18:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x1fu);
    c->x[30] = 0x4285d30ull; f_42ce61c(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4285d3cull; f_42bc3fc(c);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x4285d44ull; f_42c2dcc(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4285d54(Cpu *c) {
    FN_ENTER(0x4285d54ull);
L_4285d54:;
    TAIL_CALL(f_42bc10c(c));
}
void f_4285d58(Cpu *c) {
    FN_ENTER(0x4285d58ull);
L_4285d58:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = 0x46b4100ull;
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x5109u);
    if ((uint32_t)c->x[9] == 0) { goto L_4285d80; }
    c->x[30] = 0x4285d7cull; f_42c4edc(c);
    goto L_4285d84;
L_4285d80:;
    g_addi64(c, 0x58100u);
L_4285d84:;
    g_ld64_u(c, 0x1401u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42bc10c(c));
}
void f_4285d98(Cpu *c) {
    FN_ENTER(0x4285d98ull);
L_4285d98:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x13u);
    c->x[13] = (uint32_t)(0x95040000u);
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0xffff0000u) | 0x12deu);
    g_ldp32_d(c, 0x54d1cu);
    g_ld32_u(c, 0x277u);
    g_mov64(c, 0x55u);
    g_ld32_u(c, 0x126au);
    g_mov64(c, 0x34u);
    c->x[25] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[28]));
    g_addsub_rs(c, 0x136ffu);
    c->x[9] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    c->x[11] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[10]));
    g_csel(c, 0x2509u);
    g_csel(c, 0x6788u);
    g_csel(c, 0x2d58u);
    g_addsub_rs(c, 0x13d11fu);
    if (COND_CS(c)) { goto L_4285fd4; }
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[8], 30) & 0xfffffffcu);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[11] = (uint64_t)(c->x[20] - (uint64_t)(uint32_t)c->x[11]);
    c->x[12] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_CC(c)) (void)subs64(c, c->x[12], c->x[11]); else c->nzcv = 0x20000000ull;
    if (COND_CS(c)) { goto L_4285fd4; }
    c->x[10] = (uint32_t)((uint32_t)c->x[24] | (uint32_t)c->x[9]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0x3u);
    if ((uint32_t)c->x[10] != 0) { goto L_4285fd4; }
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 2) & 0x3fffffffu);
    c->x[22] = (uint32_t)(ROR32((uint32_t)c->x[8], 1) & 0x7fffffffu);
    c->x[27] = (uint32_t)(ROR32((uint32_t)c->x[22], 31) & 0xfffffffeu);
    g_st32_u(c, 0xfe9u);
    c->x[11] = (uint32_t)((uint32_t)c->x[27] + (uint32_t)c->x[9]);
    c->x[8] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_addsub_rs(c, 0x136ffu);
    g_ldst_x(c, 0x532269u);
    c->x[10] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[9]));
    g_csel(c, 0x2928u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_CS(c)) { goto L_4285fd4; }
    g_ldst_x(c, 0x532e6bu);
    g_addsub_rs(c, 0x136ffu);
    if (COND_NE(c)) { goto L_4285ee4; }
    c->x[25] = (uint32_t)(0u | 0u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[22]);
L_4285e68:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
    c->x[12] = (uint64_t)(c->x[20] - c->x[8]);
    g_addsub_rs(c, 0x1b15fu);
    if (COND_CS(c)) { goto L_4285fd4; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[11]);
    g_ldst_x(c, 0x122669u);
    if ((uint32_t)c->x[9] != 0) { goto L_4285fd4; }
    c->x[1] = (uint64_t)(c->x[19] + c->x[8]);
    g_mov64(c, 0x2a0u);
    hle_strcmp(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if ((uint32_t)c->x[8] == 0) { goto L_4285f74; }
    g_addsub_is(c, 0x2b9fu);
    if (COND_EQ(c)) { goto L_4285fd4; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_addsub_is(c, 0x91fu);
    g_ld32_u(c, 0xfe8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[28] - (uint32_t)c->x[26]);
    g_csel(c, 0x5a75cu);
    g_csel(c, 0x5db39u);
    c->x[26] = (uint32_t)(ROR32((uint32_t)c->x[28], 1) & 0x7fffffffu);
    c->x[22] = (uint32_t)((uint32_t)c->x[25] + (uint32_t)c->x[26]);
    c->x[27] = (uint32_t)(ROR32((uint32_t)c->x[22], 31) & 0xfffffffeu);
    c->x[9] = (uint32_t)((uint32_t)c->x[27] + (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_ldst_x(c, 0x53266bu);
    g_ldst_x(c, 0x532268u);
    g_addsub_rs(c, 0x1d11fu);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[8]);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4285e68; }
    goto L_4285fd8;
L_4285ee4:;
    c->x[28] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[11]));
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[22]);
L_4285ef0:;
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[12] = (uint64_t)(c->x[20] - c->x[8]);
    g_addsub_rs(c, 0x1b17fu);
    if (COND_CS(c)) { goto L_4285fd4; }
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[9]);
    g_ldst_x(c, 0x122669u);
    if ((uint32_t)c->x[9] != 0) { goto L_4285fd4; }
    c->x[1] = (uint64_t)(c->x[19] + c->x[8]);
    g_mov64(c, 0x2a0u);
    hle_strcmp(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if ((uint32_t)c->x[8] == 0) { goto L_4285f74; }
    g_addsub_is(c, 0x2b3fu);
    if (COND_EQ(c)) { goto L_4285fd4; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_addsub_is(c, 0x91fu);
    g_ld32_u(c, 0xfe8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[25] - (uint32_t)c->x[26]);
    g_csel(c, 0x5a759u);
    g_csel(c, 0x5db9cu);
    c->x[26] = (uint32_t)(ROR32((uint32_t)c->x[25], 1) & 0x7fffffffu);
    c->x[22] = (uint32_t)((uint32_t)c->x[28] + (uint32_t)c->x[26]);
    c->x[27] = (uint32_t)(ROR32((uint32_t)c->x[22], 31) & 0xfffffffeu);
    c->x[8] = (uint32_t)((uint32_t)c->x[27] + (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ldst_x(c, 0x53226au);
    g_ldst_x(c, 0x532669u);
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[9]));
    g_addsub_rs(c, 0x1d11fu);
    c->x[9] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[10]));
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[8]);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4285ef0; }
    goto L_4285fd8;
L_4285f74:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[24], 2) & 0x3fffffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[27] + (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_ldst_x(c, 0x532268u);
    g_ldst_x(c, 0x53266au);
    c->x[9] = (uint32_t)(0x95040000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x12deu);
    g_addsub_rs(c, 0x126ffu);
    c->x[9] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[8]));
    g_csel(c, 0x2509u);
    c->x[8] = (uint32_t)(__builtin_bswap32((uint32_t)c->x[10]));
    g_csel(c, 0x2148u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_CS(c)) { goto L_4285fd4; }
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[11] = (uint64_t)(c->x[20] - c->x[8]);
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_CS(c)) { goto L_4285fd4; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    c->x[8] = (uint64_t)(c->x[19] + c->x[8]);
    g_ldst_x(c, 0x122669u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x87d00u);
    goto L_4285fd8;
L_4285fd4:;
    c->x[0] = (uint64_t)(0ull | 0ull);
L_4285fd8:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
}
void f_4285ff8(Cpu *c) {
    FN_ENTER(0x4285ff8ull);
L_4285ff8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    if (c->x[1] == 0) { goto L_4286028; }
    c->x[8] = 0x45ec522ull;
    g_mov64(c, 0x20u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x4286018ull; f_42bffcc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4286028; }
    c->x[30] = 0x4286020ull; f_42bd53c(c);
    c->x[8] = (uint32_t)(0x16u);
    g_st32_u(c, 0x8u);
L_4286028:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4286034(Cpu *c) {
    FN_ENTER(0x4286034ull);
L_4286034:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_428603c(Cpu *c) {
    FN_ENTER(0x428603cull);
L_428603c:;
    g_mov64(c, 0x60u);
    return;
}
void f_4286044(Cpu *c) {
    FN_ENTER(0x4286044ull);
L_4286044:;
    c->x[0] = (uint64_t)(0xffffffffffffffffull);
    return;
}
void f_428604c(Cpu *c) {
    FN_ENTER(0x428604cull);
L_428604c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x4286068ull; f_42bd00c(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_42860b8; }
    c->x[8] = 0x46b4100ull;
    g_addi64(c, 0x30260u);
    g_addi64(c, 0x58108u);
    g_addsub_is(c, 0x269fu);
    g_csel(c, 0x85114u);
    g_st64_u(c, 0x660u);
    g_ld32_u(c, 0x288u);
    g_st32_u(c, 0x268u);
    g_ld64_u(c, 0x681u);
    if (c->x[1] == 0) { goto L_42860a0; }
    c->x[30] = 0x42860a0ull; f_42ce32c(c);
L_42860a0:;
    g_addsub_is(c, 0x269fu);
    if (COND_EQ(c)) { goto L_42860b8; }
    v_ldp_p(c, 0xd5020u);
    v_ld_u(c, 0x1282u);
    v_stp_p(c, 0xd4c20u);
    v_st_u(c, 0x1262u);
L_42860b8:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_42860c8(Cpu *c) {
    FN_ENTER(0x42860c8ull);
L_42860c8:;
    TAIL_CALL(f_42cc1bc(c));
}
void f_42860cc(Cpu *c) {
    FN_ENTER(0x42860ccull);
L_42860cc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x34u);
    c->x[30] = 0x42860e0ull; f_4286138(c);
    g_mov64(c, 0x13u);
    g_addsub_is(c, 0x267fu);
    if (COND_EQ(c)) { goto L_4286110; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x42860f4ull; f_4286138(c);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_4286110; }
    c->x[8] = 0x45cda7cull;
    g_ldst_x(c, 0x1a4d08u);
    g_addsub_is(c, 0x1a091fu);
    if (COND_CC(c)) { goto L_4286128; }
L_4286110:;
    c->x[30] = 0x4286114ull; f_42bd53c(c);
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)(0x16u);
    c->x[0] = (uint64_t)(0xffffffffffffffffull);
    g_st32_u(c, 0x109u);
    goto L_428612c;
L_4286128:;
    c->x[0] = (uint64_t)(c->x[19] | (c->x[0] << 16));
L_428612c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_4286138(Cpu *c) {
    FN_ENTER(0x4286138ull);
L_4286138:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    g_ld8_u(c, 0x2b7u);
    if ((uint32_t)c->x[23] == 0) { goto L_4286228; }
    c->x[22] = 0x45cda7cull;
    c->x[24] = (uint32_t)(0u | 0x80u);
    c->x[19] = (uint64_t)(0xffffffffffffffffull);
    g_mov64(c, 0x2d4u);
L_428616c:;
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_mov64(c, 0x288u);
    g_mov64(c, 0x2a9u);
L_4286178:;
    g_ld8_u(c, 0x10bu);
    if ((uint32_t)c->x[11] == 0) { goto L_42861d0; }
    c->x[12] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
L_4286184:;
    c->x[13] = (uint32_t)((uint32_t)c->x[12] - 0x30u);
    g_addsub_is(c, 0x169bfu);
    if (COND_CC(c)) { goto L_42861ac; }
    c->x[12] = (uint32_t)((uint32_t)c->x[12] | 0x20u);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - 0x61u);
    g_addsub_is(c, 0x3699fu);
    if (COND_CC(c)) { goto L_42861ac; }
    g_ldst_s(c, 0x1d12au);
    c->x[12] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_4286184; }
L_42861ac:;
    c->x[10] = (uint32_t)((uint32_t)c->x[10] | 0x20u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_42861e0; }
    g_ldst_s(c, 0x1d12au);
    g_addi64(c, 0x1108u);
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_4286178; }
    g_ld8_u(c, 0x108u);
    goto L_42861d4;
L_42861d0:;
    c->x[8] = (uint32_t)(0u | 0u);
L_42861d4:;
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    g_addsub_rs(c, 0x1213fu);
    if (COND_EQ(c)) { goto L_4286280; }
L_42861e0:;
    g_mov64(c, 0x280u);
    hle_strlen(c);
    c->x[20] = (uint64_t)(c->x[20] + c->x[0]);
    g_ldst_s(c, 0x1d288u);
    if ((uint32_t)c->x[8] != 0) { goto L_428621c; }
    g_ld8_u(c, 0x688u);
    g_addsub_is(c, 0x10291fu);
    if (COND_CC(c)) { goto L_4286208; }
    g_addi64(c, 0x2294u);
    goto L_428621c;
L_4286208:;
    c->x[8] = (uint32_t)((uint32_t)c->x[24] - (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 2) & 0x3fffffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[8] << 2));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
    c->x[20] = (uint64_t)(c->x[20] + (uint64_t)(uint32_t)c->x[8]);
L_428621c:;
    g_ld8_u(c, 0x288u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_428616c; }
    goto L_42862a4;
L_4286228:;
    c->x[20] = (uint64_t)(0x45cd000ull);
    c->x[21] = (uint32_t)(0u | 0x80u);
    c->x[19] = (uint64_t)(0xffffffffffffffffull);
    g_addi64(c, 0xa7c294u);
L_4286238:;
    g_mov64(c, 0x280u);
    hle_strlen(c);
    c->x[20] = (uint64_t)(c->x[20] + c->x[0]);
    g_ldst_s(c, 0x1d288u);
    if ((uint32_t)c->x[8] != 0) { goto L_4286274; }
    g_ld8_u(c, 0x688u);
    g_addsub_is(c, 0x10091fu);
    if (COND_LS(c)) { goto L_4286260; }
    g_addi64(c, 0x2294u);
    goto L_4286274;
L_4286260:;
    c->x[8] = (uint32_t)((uint32_t)c->x[21] - (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 2) & 0x3fffffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[8] << 2));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
    c->x[20] = (uint64_t)(c->x[20] + (uint64_t)(uint32_t)c->x[8]);
L_4286274:;
    g_ld8_u(c, 0x288u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_4286238; }
    goto L_42862a4;
L_4286280:;
    g_ld8_u(c, 0x288u);
    if ((uint32_t)c->x[8] == 0) { goto L_428629c; }
L_4286288:;
    g_mov64(c, 0x280u);
    hle_strlen(c);
    c->x[20] = (uint64_t)(c->x[20] + c->x[0]);
    g_ldst_s(c, 0x1d288u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_4286288; }
L_428629c:;
    g_addi64(c, 0x1288u);
    c->x[19] = (uint64_t)(c->x[8] - c->x[22]);
L_42862a4:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_42862bc(Cpu *c) {
    FN_ENTER(0x42862bcull);
L_42862bc:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_42862c4(Cpu *c) {
    FN_ENTER(0x42862c4ull);
L_42862c4:;
    g_addi64(c, 0x1707ffu);
    v_st_u(c, 0x40fe8u);
    g_stp64_d(c, 0x457f7cu);
    g_stp64_d(c, 0x497f3au);
    g_stp64_d(c, 0x4d7ef8u);
    g_stp64_d(c, 0x517eb6u);
    g_stp64_d(c, 0x557e74u);
    g_stp64_d(c, 0x597fddu);
    g_addi64(c, 0x1603fdu);
    c->x[8] = (uint64_t)(ROR64(c->x[0], 16) & 0xffffffffffffull);
    c->x[9] = (uint64_t)(0x45cd000ull);
    c->x[16] = (uint64_t)(c->x[0] & 0xffffull);
    g_addi64(c, 0xa7c129u);
    c->x[17] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[8]);
    c->x[18] = (uint64_t)(c->x[9] + c->x[16]);
    g_mov64(c, 0x56u);
    g_ldst_s(c, 0x15220u);
    g_ldst_s(c, 0x15242u);
    g_mov64(c, 0x93u);
    g_ldst_s(c, 0x1a80fbfu);
    g_mov64(c, 0x7bu);
    g_mov64(c, 0x3cu);
    c->x[3] = (uint64_t)(0ull | 0ull);
    if (c->x[28] == 0) { goto L_4286e30; }
    g_ld64_u(c, 0x388u);
    if (c->x[8] == 0) { goto L_4286e08; }
    g_ld64_u(c, 0x2d9u);
    if (c->x[25] == 0) { goto L_4286e08; }
    c->x[9] = (uint32_t)((uint32_t)c->x[0] + 0x80u);
    v_modimm(c, 0, 1, 7, 0x0ull);
    v_modimm(c, 0, 0, 8, 0xffff0000ffffull);
    c->x[4] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    c->x[20] = (uint64_t)(0x45d2000ull);
    g_stp64_d(c, 0x237e12u);
    g_st32_u(c, 0x1fe9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & 0x3u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] ^ 0x1u);
    g_st64_u(c, 0x2bf1u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x87e0u);
    c->x[5] = (uint32_t)((uint32_t)c->x[4] ^ 0x1u);
    g_stp64_d(c, 0x1d7c44u);
    g_stp64_d(c, 0xd7d2au);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] ^ 0x2u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] ^ 0x3u);
    c->x[6] = (uint32_t)((uint32_t)c->x[0] & 0xfeu);
    g_st64_u(c, 0x37e5u);
    c->x[7] = (uint32_t)((uint32_t)c->x[2] + 0x80u);
    g_stp64_d(c, 0x97d49u);
    g_addi64(c, 0xc0449u);
    c->x[24] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x67e6u);
    c->x[21] = (uint32_t)(0xbcu);
    g_st64_u(c, 0xbe9u);
    c->x[9] = (uint32_t)(0u | 0x80u);
    c->x[30] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[2]);
    c->x[9] = (uint32_t)((uint32_t)c->x[2] & 0x1u);
    g_addi64(c, 0x936294u);
    c->x[23] = (uint32_t)(0x17cu);
    g_stp32_d(c, 0x2f7cfeu);
    g_ldst_s(c, 0x1700fa9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] ^ 0x1u);
    g_ldst_s(c, 0x1680fa9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[2] & 0x3u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] ^ 0x1u);
    g_ldst_s(c, 0x1600fa9u);
    g_ldst_s(c, 0x1580faau);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] ^ 0x2u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] ^ 0x3u);
    g_st64_u(c, 0x5beau);
    g_st64_u(c, 0x57e9u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] - 0xc0u);
    g_ldst_s(c, 0x1780fa9u);
    c->x[9] = (uint32_t)(0x54u);
    g_st32_u(c, 0x9fe9u);
L_42863f0:;
    g_lds_u(c, 0x109u);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] & 0xffu);
    if (((c->x[9] >> 31) & 1) != 0) { goto L_4286408; }
    g_ldst_s(c, 0x1781fa9u);
    g_addsub_is(c, 0xc93fu);
    if (COND_HI(c)) { goto L_4286610; }
L_4286408:;
    g_ldst_s(c, 0x1781fa9u);
    g_addsub_is(c, 0x5093fu);
    if (COND_HI(c)) { goto L_4286568; }
    g_ldst_s(c, 0x1781fa9u);
    c->x[10] = 0x45cd9b4ull;
    g_ldst_x(c, 0x5d2549u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    { uint64_t jt_ = c->x[9]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x4286468u: goto L_4286468; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
    g_addsub_is(c, 0x4f3fu);
    if (COND_CC(c)) { goto L_4286e18; }
    g_ldst_x(c, 0x1a110au);
    c->x[11] = (uint32_t)(0xd800u);
    g_ldst_x(c, 0x1a1501u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[10], 24) & 0xffffff00u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xfc00u);
    c->x[1] = (uint32_t)(((uint32_t)c->x[1] & 0xffff0000u) | ((((uint32_t)c->x[1] & 0xffff00ffu) | (ROR32((uint32_t)c->x[10], 24) & 0xff00u)) & 0xffffu));
    g_addsub_rs(c, 0x12d3fu);
    if (COND_EQ(c)) { goto L_428649c; }
    c->x[8] = (uint32_t)(0xdc00u);
    g_addsub_rs(c, 0x1213fu);
    c->x[26] = (uint32_t)(0u | 0x2u);
    if (COND_NE(c)) { goto L_4286614; }
    goto L_4286e20;
L_4286468:;
    g_addsub_is(c, 0x8f3fu);
    if (COND_CC(c)) { goto L_4286e18; }
    g_ldp64_d(c, 0xd7d2au);
    g_ldp64_d(c, 0x97d6cu);
    g_ldst_x(c, 0x1a2509u);
    g_ldst_x(c, 0x1a290au);
    g_ldst_x(c, 0x1a2d0bu);
    g_ldst_x(c, 0x1a3108u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 8) & 0xff000000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xff000000u) | ((((uint32_t)c->x[9] & 0xff00ffffu) | (ROR32((uint32_t)c->x[10], 16) & 0xff0000u)) & 0xffffffu));
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | ((((uint32_t)c->x[9] & 0xffff00ffu) | (ROR32((uint32_t)c->x[11], 24) & 0xff00u)) & 0xffffu));
    c->x[1] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    goto L_42864ec;
L_428649c:;
    g_addsub_is(c, 0x1888dfu);
    if (COND_EQ(c)) { goto L_4286e20; }
    g_addsub_is(c, 0x8f3fu);
    if (COND_CC(c)) { goto L_4286e18; }
    g_addi64(c, 0x2108u);
    g_ldst_x(c, 0x1a1109u);
    g_ldst_x(c, 0x1a1508u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | ((((uint32_t)c->x[8] & 0xffff00ffu) | (ROR32((uint32_t)c->x[9], 24) & 0xff00u)) & 0xffffu));
    c->x[9] = (uint32_t)(0xffff2400u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    g_addsub_is(c, 0x7fe91fu);
    if (COND_HI(c)) { goto L_4286e20; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[1] << 10));
    c->x[9] = (uint32_t)(0xfca10000u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    c->x[26] = (uint32_t)(0u | 0x4u);
    goto L_4286614;
    g_addsub_is(c, 0x8f3fu);
    if (COND_CC(c)) { goto L_4286e18; }
    g_ld32_u(c, 0x101u);
L_42864ec:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[1], 16) & 0xffffu);
    g_addsub_is(c, 0x2091fu);
    if (COND_HI(c)) { goto L_4286e20; }
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0xfffff800u);
    c->x[9] = (uint32_t)(0xd800u);
    g_addsub_rs(c, 0x1251fu);
    c->x[26] = (uint32_t)(0u | 0x4u);
    if (COND_NE(c)) { goto L_4286614; }
    goto L_4286e20;
    g_st64_u(c, 0x53e3u);
    g_addi64(c, 0x647a0u);
    g_addi64(c, 0x587a3u);
    g_mov64(c, 0x101u);
    g_mov64(c, 0x322u);
    c->x[30] = 0x4286528ull; f_42c4a7c(c);
    g_mov64(c, 0x1au);
    if (c->x[26] == 0) { goto L_4286b54; }
    v_modimm(c, 0, 1, 7, 0x0ull);
    g_ld64_u(c, 0x2bf1u);
    g_ldp64_d(c, 0x237e12u);
    g_ld32_u(c, 0x87e0u);
    g_addsub_is(c, 0x475fu);
    g_ldp64_d(c, 0x1d7c44u);
    g_ld64_u(c, 0x53e3u);
    g_ld64_u(c, 0x37e5u);
    g_ldp32_d(c, 0x317cc7u);
    g_ld32_u(c, 0x5ffeu);
    if (COND_EQ(c)) { goto L_4286e18; }
    g_addsub_is(c, 0x275fu);
    if (COND_NE(c)) { goto L_4286b7c; }
    goto L_4286e20;
L_4286568:;
    g_ld32_u(c, 0x1fe8u);
    c->x[26] = (uint32_t)(0u | 0x1u);
    g_addsub_rs(c, 0x12028u);
    if (COND_CC(c)) { goto L_4286614; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[8] << 2));
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 2) & 0x3fffffffu);
    c->x[9] = (uint64_t)(c->x[17] + (uint64_t)(uint32_t)c->x[9]);
    c->x[11] = (uint32_t)(0u | 0x8u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 31) & 0x6u);
    g_ld8_u(c, 0x12au);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[8]);
    g_ld8_u(c, 0x529u);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[8] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[11] & 31));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x3ffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    c->x[9] = 0x45ebe38ull;
    g_addsub_is(c, 0x91fu);
    g_ldst_x(c, 0x52a129u);
    g_csel(c, 0x2421u);
    g_addsub_is(c, 0x283fu);
    c->x[26] = (uint32_t)(0u | 0x1u);
    if (COND_NE(c)) { goto L_4286614; }
    goto L_4286e20;
    g_addsub_is(c, 0x4f3fu);
    if (COND_CC(c)) { goto L_4286e18; }
    g_ld8_u(c, 0x508u);
    g_addsub_is(c, 0x11c83fu);
    if (COND_NE(c)) { goto L_4286b84; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0xa1u);
    g_addsub_is(c, 0x7c93fu);
    if (COND_HI(c)) { goto L_4286e20; }
    c->x[9] = (uint32_t)(0xfec0u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    c->x[26] = (uint32_t)(0u | 0x2u);
    goto L_4286614;
    c->x[9] = (uint32_t)((uint32_t)c->x[1] - 0xa1u);
    g_addsub_is(c, 0x7c93fu);
    if (COND_HI(c)) { goto L_4286b08; }
    c->x[8] = (uint32_t)(0xfec0u);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + (uint32_t)c->x[8]);
L_4286610:;
    c->x[26] = (uint32_t)(0u | 0x1u);
L_4286614:;
    c->x[8] = (uint32_t)((uint32_t)c->x[2] - 0xc0u);
    g_addsub_is(c, 0x1091fu);
    if (COND_HI(c)) { goto L_4286d54; }
    c->x[9] = 0x45cda58ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x4286634u: goto L_4286634; case 0x4286698u: goto L_4286698; case 0x4286728u: goto L_4286728; case 0x4286740u: goto L_4286740; case 0x428674cu: goto L_428674c; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_4286634:;
    g_addsub_is(c, 0x1888dfu);
    if (COND_EQ(c)) { goto L_42866e4; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[1], 16) & 0xffffu);
    if ((uint32_t)c->x[8] == 0) { goto L_42866e4; }
    g_ld64_u(c, 0x268u);
    g_addsub_is(c, 0x8d1fu);
    if (COND_CC(c)) { goto L_4286e10; }
    c->x[8] = (uint32_t)((uint32_t)c->x[1] - 0x10000u);
    g_ld64_u(c, 0x369u);
    c->x[11] = (uint32_t)(0xd8u);
    g_ldst_s(c, 0x1701faeu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] | ((uint32_t)c->x[8] >> 18));
    c->x[10] = (uint32_t)(0xdcu);
    g_addi64(c, 0x212du);
    g_ldst_x(c, 0x18392bu);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[8], 10) & 0x3fffffu);
    g_ldst_s(c, 0x1681fabu);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xfffffffcu) | ((((uint32_t)c->x[10] & 0xfffffcu) | (ROR32((uint32_t)c->x[8], 8) & 0xff000003u)) & 0x3u));
    g_ldst_x(c, 0x182d2cu);
    g_addi64(c, 0x4129u);
    g_ldst_x(c, 0x1839aau);
    g_ldst_x(c, 0x182da8u);
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x4508u);
    goto L_42867e4;
L_4286698:;
    g_ld64_u(c, 0x268u);
    g_addsub_is(c, 0x8d1fu);
    if (COND_CC(c)) { goto L_4286e10; }
    g_ld64_u(c, 0x368u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[1], 24) & 0xffu);
    g_ldst_s(c, 0x1601facu);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[1], 16) & 0xffffu);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[1], 8) & 0xffffffu);
    g_ldst_x(c, 0x183109u);
    g_ldst_s(c, 0x1581fa9u);
    g_ldst_x(c, 0x18250au);
    g_ld64_u(c, 0x5be9u);
    g_ldst_x(c, 0x18250bu);
    g_ld64_u(c, 0x57e9u);
    g_ldst_x(c, 0x182501u);
    g_addi64(c, 0x4108u);
    g_ld64_u(c, 0x269u);
    g_addi64(c, 0x4529u);
    goto L_4286de4;
L_42866e4:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[1], 16) & 0xffffu);
    g_ld64_u(c, 0x269u);
    g_addsub_is(c, 0x91fu);
    c->x[8] = (uint32_t)(0xfffdu);
    g_csel(c, 0x8508u);
    g_addsub_is(c, 0x4d3fu);
    if (COND_CC(c)) { goto L_4286e10; }
    g_ld64_u(c, 0x369u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xffffffu);
    g_ldst_s(c, 0x1701fabu);
    g_ldst_x(c, 0x182d2au);
    g_ldst_s(c, 0x1681faau);
    g_ldst_x(c, 0x182928u);
    g_addi64(c, 0x2129u);
    g_ld64_u(c, 0x268u);
    g_addi64(c, 0x2508u);
    goto L_42867e4;
L_4286728:;
    g_ld64_u(c, 0x268u);
    g_addsub_is(c, 0x8d08u);
    if (COND_CC(c)) { goto L_4286e10; }
    g_ld64_u(c, 0x369u);
    g_ldst_s(c, 0x44921u);
    goto L_42867e4;
L_4286740:;
    g_addsub_is(c, 0x10083fu);
    if (COND_CC(c)) { goto L_4286d54; }
    goto L_4286d4c;
L_428674c:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x53e3u);
    g_st64_u(c, 0x23fcu);
    g_st64_u(c, 0x27f6u);
    g_addsub_is(c, 0x6d1fu);
    if (COND_HI(c)) { goto L_4286798; }
    g_addi64(c, 0x7c7a0u);
    c->x[30] = 0x428676cull; f_42bc6ec(c);
    g_ld64_u(c, 0x268u);
    c->x[28] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    g_addsub_rs(c, 0x1f11fu);
    if (COND_CC(c)) { goto L_4286e10; }
    g_mov64(c, 0x276u);
    g_ld64_u(c, 0x373u);
    g_addi64(c, 0x7c7a1u);
    g_mov64(c, 0x382u);
    g_mov64(c, 0x260u);
    hle_memcpy(c);
    goto L_42867ac;
L_4286798:;
    g_mov64(c, 0x276u);
    g_ld64_u(c, 0x373u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x42867a8ull; f_42bc6ec(c);
    c->x[28] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
L_42867ac:;
    g_ld64_u(c, 0x2c8u);
    c->x[9] = (uint64_t)(c->x[19] + c->x[28]);
    g_mov64(c, 0x2d3u);
    g_ld64_u(c, 0x2bf1u);
    g_ldp64_d(c, 0x237e12u);
    g_ld32_u(c, 0x87e0u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[28]);
    g_ldp64_d(c, 0x117edcu);
    g_ldp64_d(c, 0x1d7c44u);
    g_ld64_u(c, 0x53e3u);
    v_modimm(c, 0, 1, 7, 0x0ull);
    g_ld64_u(c, 0x37e5u);
    g_ldp32_d(c, 0x317cc7u);
    g_ld32_u(c, 0x5ffeu);
L_42867e4:;
    g_st64_u(c, 0x369u);
    g_st64_u(c, 0x268u);
    goto L_4286dec;
    g_addsub_is(c, 0x14283fu);
    if (COND_CC(c)) { goto L_4286e20; }
    c->x[9] = (uint32_t)((uint32_t)c->x[1] - 0x81u);
    g_addsub_is(c, 0xfa93fu);
    if (COND_HI(c)) { goto L_4286e20; }
    g_addsub_is(c, 0x4f3fu);
    if (COND_CC(c)) { goto L_4286e18; }
    g_ld8_u(c, 0x50au);
    g_addsub_is(c, 0x1b481fu);
    if (COND_NE(c)) { goto L_4286820; }
    g_addsub_is(c, 0x14295fu);
    if (COND_CC(c)) { goto L_4286e20; }
L_4286820:;
    g_addsub_is(c, 0xfe95fu);
    if (COND_EQ(c)) { goto L_4286850; }
    c->x[11] = (uint32_t)((uint32_t)c->x[10] - 0x40u);
    g_addsub_is(c, 0x17e97fu);
    if (COND_CS(c)) { goto L_4286850; }
    c->x[8] = (uint32_t)((uint32_t)c->x[10] - 0x41u);
    c->x[9] = (uint64_t)(c->x[20] + (uint64_t)(uint32_t)c->x[9] * (uint64_t)(uint32_t)c->x[23]);
    g_addsub_is(c, 0x7e97fu);
    g_csel(c, 0x42d08u);
    c->x[26] = (uint32_t)(0u | 0x2u);
    g_ldst_x(c, 0x52a121u);
    __asm__ volatile("" ::: "memory"); goto L_4286614;
L_4286850:;
    g_addsub_is(c, 0x1b081fu);
    if (COND_NE(c)) { goto L_4286e20; }
    c->x[11] = (uint32_t)((uint32_t)c->x[10] - 0x30u);
    g_addsub_is(c, 0x1297fu);
    if (COND_HI(c)) { goto L_4286e20; }
    g_addsub_is(c, 0x8f3fu);
    if (COND_CC(c)) { goto L_4286e18; }
    g_ld8_u(c, 0x90bu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x81u);
    g_addsub_is(c, 0xfc97fu);
    if (COND_HI(c)) { goto L_4286e20; }
    g_ld8_u(c, 0xd08u);
    c->x[12] = (uint32_t)((uint32_t)c->x[8] - 0x30u);
    g_addsub_is(c, 0x1299fu);
    if (COND_HI(c)) { goto L_4286e20; }
    c->x[13] = (uint32_t)(0xau);
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[9] * (uint32_t)c->x[13]);
    c->x[10] = (uint32_t)(0u + (uint32_t)c->x[11] * (uint32_t)c->x[13]);
    c->x[11] = (uint32_t)(0x4ecu);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[9] * (uint32_t)c->x[11]);
    c->x[10] = (uint32_t)(0xffff1440u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[12]);
    c->x[1] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
L_42868b0:;
    c->x[10] = (uint32_t)((uint32_t)c->x[1] - (uint32_t)c->x[8]);
    v_copy_dup_gen(c, 0, 2, 0, c->x[8]);
    c->x[9] = (uint64_t)(0ull | 0ull);
    c->x[12] = (uint64_t)(0ull | 0ull);
    v_copy_dup_gen(c, 0, 2, 1, c->x[10]);
    g_addi64(c, 0x428bu);
L_42868c8:;
    v_copy_dup_gen(c, 1, 3, 2, 0ull);
    g_mov64(c, 0x16du);
    v_bin_p(c, 0x39ce3u | ((uint32_t)VOP_ORR << 18));
    v_copy_ins_gen(c, 3, 2, 0, c->x[12]);
    g_mov64(c, 0x2acu);
L_42868dc:;
    g_ldst_s(c, 0x1fc15aeu);
    v_copy_dup_gen(c, 1, 3, 6, c->x[24]);
    g_ld16_u(c, 0x1afu);
    g_addi64(c, 0x458cu);
    v_copy_ins_gen(c, 2, 4, 0, c->x[14]);
    g_ldst_s(c, 0x1fe15aeu);
    v_copy_ins_gen(c, 2, 5, 0, c->x[15]);
    g_ld16_u(c, 0x5afu);
    g_addi64(c, 0x81adu);
    v_copy_ins_gen(c, 2, 4, 1, c->x[14]);
    v_copy_ins_gen(c, 2, 5, 1, c->x[15]);
    v_bin_p(c, 0x1a084u | ((uint32_t)VOP_AND << 18));
    v_bin_p(c, 0x1a0a5u | ((uint32_t)VOP_AND << 18));
    v_bin_p(c, 0x10084u | ((uint32_t)VOP_SUB << 18));
    v_bin_p(c, 0x100a5u | ((uint32_t)VOP_SUB << 18));
    v_bin_p(c, 0x11024u | ((uint32_t)VOP_CMGE_U << 18));
    v_bin_p(c, 0x11425u | ((uint32_t)VOP_CMGE_U << 18));
    sl_gen(c, LOP_SHLLI, 2, 2, 4, 3, 0, 0, 4, 2, 0, -1, 0, 0, -1, 0x0ull);
    sl_gen(c, LOP_SHLLI, 2, 2, 5, 3, 0, 0, 5, 2, 0, -1, 0, 0, -1, 0x0ull);
    v_bin_p(c, 0x39884u | ((uint32_t)VOP_AND << 18));
    v_bin_p(c, 0x398a5u | ((uint32_t)VOP_AND << 18));
    v_bin_p(c, 0x38882u | ((uint32_t)VOP_ADD << 18));
    v_bin_p(c, 0x38ca3u | ((uint32_t)VOP_ADD << 18));
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_42868dc; }
    v_bin_p(c, 0x38862u | ((uint32_t)VOP_ADD << 18));
    c->x[12] = (uint64_t)(c->x[20] + c->x[9] * c->x[23]);
    g_addi64(c, 0x1129u);
    g_addi64(c, 0x17c16bu);
    g_ld16_u(c, 0x2f18du);
    g_ld16_u(c, 0x2f58cu);
    v_copy_dup_elem(c, 1, 3, 3, 2, 1);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] - (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x129bfu);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[8]);
    v_bin_p(c, 0x38c42u | ((uint32_t)VOP_ADD << 18));
    c->x[13] = (uint64_t)(v_get64(&c->v[2], 0));
    g_csel(c, 0x2c35adu);
    g_addsub_rs(c, 0x1299fu);
    g_csel(c, 0x2c35acu);
    g_addsub_is(c, 0xfcd3fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_42868c8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    c->x[1] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[1]);
    g_addsub_rs(c, 0x1203fu);
    c->x[26] = (uint32_t)(0u | 0x4u);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_42868b0; }
    __asm__ volatile("" ::: "memory"); goto L_4286614;
    g_addsub_is(c, 0x4f3fu);
    if (COND_CC(c)) { goto L_4286e18; }
    g_ld8_u(c, 0x509u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - 0x40u);
    g_addsub_is(c, 0x17c91fu);
    if (COND_HI(c)) { goto L_4286e20; }
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - 0x7fu);
    g_addsub_is(c, 0x4495fu);
    if (COND_CC(c)) { goto L_4286e20; }
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - 0x62u);
    g_addsub_is(c, 0x7c91fu);
    c->x[9] = (uint32_t)((uint32_t)c->x[1] - 0xa1u);
    g_csel(c, 0x42148u);
    g_addsub_is(c, 0xb293fu);
    if (COND_CC(c)) { goto L_4286be0; }
    c->x[9] = (uint32_t)((uint32_t)c->x[1] - 0x87u);
    g_addsub_is(c, 0xee93fu);
    if (COND_HI(c)) { goto L_4286e20; }
    c->x[10] = (uint32_t)((uint32_t)c->x[1] - 0xe0u);
    g_addsub_is(c, 0x14283fu);
    g_csel(c, 0x1a929u);
    c->x[10] = (uint32_t)(0x9du);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9] * (uint32_t)c->x[10]);
    c->x[10] = (uint64_t)(0x45de000ull);
    c->x[9] = (uint32_t)(0x1303u);
    g_addi64(c, 0x43e14au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + ((uint32_t)c->x[8] >> 4));
    g_mov64(c, 0x14bu);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xfu);
    g_ldst_x(c, 0x52a569u);
    g_ldst_x(c, 0x52a168u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31));
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[1] = (uint32_t)(((uint32_t)c->x[1] & 0xfffc0000u) | ((((uint32_t)c->x[1] & 0xfffdffffu) | (ROR32((uint32_t)c->x[9], 15) & 0x20000u)) & 0x3ffffu));
    c->x[9] = (uint32_t)(0x20000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xff00u);
    c->x[9] = (uint32_t)((uint32_t)c->x[1] & (uint32_t)c->x[9]);
    c->x[10] = (uint32_t)(0xdc00u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4286c54; }
    g_ld64_u(c, 0xbe9u);
    g_addsub_is(c, 0x1093fu);
    c->x[9] = (uint32_t)(0u | 0x2u);
    if (COND_HI(c)) { goto L_4286a58; }
    g_ld64_u(c, 0xbe9u);
    c->x[10] = 0x45e0ca6ull;
    g_ldst_x(c, 0x1a2549u);
L_4286a58:;
    g_ld64_u(c, 0x26au);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_HI(c)) { goto L_4286e10; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_st64_u(c, 0x53e3u);
    c->x[9] = 0x45e0cb0ull;
    c->x[8] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[8]);
    g_addi64(c, 0x707a1u);
    g_addi64(c, 0x787a2u);
    g_ldst_s(c, 0x1900fa8u);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x200u);
    g_mov64(c, 0x363u);
    g_mov64(c, 0x264u);
    g_ldst_s(c, 0x1880fa8u);
    g_mov64(c, 0x23au);
    c->x[30] = 0x4286aa0ull; f_42862c4(c);
    g_ld64_u(c, 0x53e3u);
    v_modimm(c, 0, 1, 7, 0x0ull);
    g_ldp32_d(c, 0x2f7cfeu);
    g_ld32_u(c, 0x67e6u);
    g_mov64(c, 0x351u);
    g_ldp64_d(c, 0x1b7c85u);
    g_ld64_u(c, 0x3fe2u);
    c->x[3] = (uint64_t)(c->x[0] + c->x[3]);
    g_ldp64_d(c, 0x237e12u);
    g_ld32_u(c, 0x87e0u);
    c->x[26] = (uint32_t)(0u | 0x2u);
    goto L_4286dec;
    g_addsub_is(c, 0x4f3fu);
    if (COND_CC(c)) { goto L_4286e18; }
    g_ld8_u(c, 0x509u);
    c->x[8] = (uint32_t)((uint32_t)c->x[1] - 0xa1u);
    g_addsub_is(c, 0xb891fu);
    if (COND_HI(c)) { goto L_4286ba0; }
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - 0xa1u);
    g_addsub_is(c, 0xbc95fu);
    if (COND_CS(c)) { goto L_4286ba0; }
    c->x[9] = 0x45e79ecull;
    c->x[8] = (uint64_t)(c->x[9] + (uint64_t)(uint32_t)c->x[8] * (uint64_t)(uint32_t)c->x[21]);
    g_ldst_x(c, 0x52a901u);
    goto L_4286c54;
L_4286b08:;
    g_addsub_is(c, 0x4f3fu);
    if (COND_CC(c)) { goto L_4286e18; }
    g_ld8_u(c, 0x508u);
    c->x[9] = (uint32_t)((uint32_t)c->x[1] - 0x81u);
    g_addsub_is(c, 0x3e93fu);
    if (COND_CC(c)) { goto L_4286b30; }
    c->x[9] = (uint32_t)((uint32_t)c->x[1] & 0xf0u);
    g_addsub_is(c, 0x1c093fu);
    if (COND_NE(c)) { goto L_4286e20; }
    c->x[9] = (uint32_t)((uint32_t)c->x[1] - 0xc1u);
L_4286b30:;
    c->x[10] = (uint32_t)((uint32_t)c->x[8] - 0x40u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 31) & 0xfffffffeu);
    g_addsub_is(c, 0xbc95fu);
    if (COND_HI(c)) { goto L_4286c30; }
    g_addsub_is(c, 0xfe91fu);
    if (COND_EQ(c)) { goto L_4286e20; }
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[8] & 0xffu));
    c->x[8] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)((int32_t)(uint32_t)c->x[8] >> 7));
    goto L_4286c44;
L_4286b54:;
    v_modimm(c, 0, 1, 7, 0x0ull);
    g_ld64_u(c, 0x2bf1u);
    g_ldp64_d(c, 0x237e12u);
    g_ld32_u(c, 0x87e0u);
    c->x[26] = (uint32_t)(0u | 0x1u);
    g_ldp64_d(c, 0x1d7c44u);
    g_ld64_u(c, 0x53e3u);
    g_ld64_u(c, 0x37e5u);
    g_ldp32_d(c, 0x317cc7u);
    g_ld32_u(c, 0x5ffeu);
L_4286b7c:;
    g_ldst_s(c, 0x19c1ba1u);
    __asm__ volatile("" ::: "memory"); goto L_4286614;
L_4286b84:;
    c->x[9] = (uint32_t)((uint32_t)c->x[1] - 0xa1u);
    g_addsub_is(c, 0xa693fu);
    if (COND_HI(c)) { goto L_4286e20; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0xa1u);
    g_addsub_is(c, 0xba91fu);
    if (COND_LS(c)) { goto L_4286c44; }
    goto L_4286e20;
L_4286ba0:;
    c->x[10] = (uint32_t)((uint32_t)c->x[1] - 0x81u);
    g_addsub_is(c, 0xb895fu);
    if (COND_HI(c)) { goto L_4286e20; }
    g_addsub_is(c, 0x8a95fu);
    if (COND_CC(c)) { goto L_4286bbc; }
    g_addsub_is(c, 0xa493fu);
    if (COND_HI(c)) { goto L_4286e20; }
L_4286bbc:;
    c->x[11] = (uint32_t)((uint32_t)c->x[9] - 0x41u);
    c->x[14] = (uint32_t)(0xac00u);
    g_addsub_is(c, 0x3497fu);
    if (COND_CC(c)) { goto L_4286c74; }
    c->x[11] = (uint32_t)((uint32_t)c->x[9] - 0x61u);
    g_addsub_is(c, 0x3297fu);
    if (COND_HI(c)) { goto L_4286c60; }
    c->x[11] = (uint32_t)((uint32_t)c->x[9] - 0x47u);
    goto L_4286c74;
L_4286be0:;
    c->x[10] = (uint64_t)(0x45e0000ull);
    c->x[11] = (uint32_t)(0x13au);
    g_addi64(c, 0xcc214au);
    c->x[10] = (uint64_t)(c->x[10] + (uint64_t)(uint32_t)c->x[9] * (uint64_t)(uint32_t)c->x[11]);
    g_addsub_is(c, 0x4e93fu);
    g_ldst_x(c, 0x52a141u);
    if (COND_NE(c)) { goto L_4286c1c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x3au);
    g_addsub_is(c, 0x1091fu);
    if (COND_HI(c)) { goto L_4286c1c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x1ffu);
    c->x[9] = (uint32_t)(0x105u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] >> ((uint32_t)c->x[8] & 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x1ffu);
    goto L_4286c20;
L_4286c1c:;
    c->x[8] = (uint32_t)(0u | 0u);
L_4286c20:;
    c->x[26] = (uint32_t)(0u | 0x2u);
    c->x[1] = (uint32_t)(((uint32_t)c->x[1] & 0xfffc0000u) | ((((uint32_t)c->x[1] & 0xfffdffffu) | (ROR32((uint32_t)c->x[8], 15) & 0x20000u)) & 0x3ffffu));
    if ((uint32_t)c->x[1] != 0) { __asm__ volatile("" ::: "memory"); goto L_4286614; }
    goto L_4286e20;
L_4286c30:;
    c->x[10] = (uint32_t)((uint32_t)c->x[8] - 0x9fu);
    g_addsub_is(c, 0xbc95fu);
    g_csel(c, 0x217febu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[11]);
    g_csel(c, 0x1a148u);
L_4286c44:;
    c->x[10] = 0x45ceb86ull;
    c->x[9] = (uint64_t)(c->x[10] + (uint64_t)(uint32_t)c->x[9] * (uint64_t)(uint32_t)c->x[21]);
    g_ldst_x(c, 0x52a121u);
L_4286c54:;
    c->x[26] = (uint32_t)(0u | 0x2u);
    if ((uint32_t)c->x[1] != 0) { __asm__ volatile("" ::: "memory"); goto L_4286614; }
    goto L_4286e20;
L_4286c60:;
    c->x[11] = (uint32_t)((uint32_t)c->x[9] - 0x81u);
    g_addsub_is(c, 0xfa97fu);
    if (COND_HI(c)) { goto L_4286e20; }
    c->x[11] = (uint32_t)((uint32_t)c->x[9] - 0x4du);
    c->x[14] = (uint32_t)(0xac00u);
L_4286c74:;
    c->x[9] = (uint32_t)(0xb2u);
    c->x[12] = (uint32_t)(0x54u);
    c->x[13] = (uint32_t)(0x1640u);
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[10] * (uint32_t)c->x[9]);
    c->x[8] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[8] * (uint32_t)c->x[12]);
    g_addsub_is(c, 0x4095fu);
    g_csel(c, 0x1a128u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[11]);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[14]);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[1], 10) & 0x3fffffu);
    g_addsub_is(c, 0x5691fu);
    if (COND_CS(c)) { goto L_4286cac; }
    c->x[26] = (uint32_t)(0u | 0x2u);
    __asm__ volatile("" ::: "memory"); goto L_4286614;
L_4286cac:;
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[14]);
L_4286cb0:;
    v_copy_dup_gen(c, 0, 2, 0, c->x[9]);
    c->x[9] = (uint32_t)((uint32_t)c->x[1] - (uint32_t)c->x[9]);
    c->x[8] = (uint64_t)(0ull | 0ull);
    c->x[10] = (uint64_t)(0ull | 0ull);
    v_copy_dup_gen(c, 0, 2, 1, c->x[9]);
    c->x[9] = 0x45e79ecull;
    c->x[13] = (uint32_t)(0x5eu);
L_4286cd0:;
    v_copy_dup_gen(c, 1, 3, 2, 0ull);
    g_mov64(c, 0x12bu);
    v_copy_ins_gen(c, 3, 2, 0, c->x[10]);
    g_mov64(c, 0x1aau);
L_4286ce0:;
    g_ld16_u(c, 0x16cu);
    v_copy_dup_gen(c, 1, 3, 4, c->x[24]);
    g_addi64(c, 0x254au);
    v_copy_ins_gen(c, 2, 3, 0, c->x[12]);
    g_ld16_u(c, 0x56cu);
    g_addi64(c, 0x416bu);
    v_copy_ins_gen(c, 2, 3, 1, c->x[12]);
    v_bin_p(c, 0x1a063u | ((uint32_t)VOP_AND << 18));
    v_bin_p(c, 0x10063u | ((uint32_t)VOP_SUB << 18));
    v_bin_p(c, 0x10c23u | ((uint32_t)VOP_CMGE_U << 18));
    sl_gen(c, LOP_SHLLI, 2, 2, 3, 3, 0, 0, 3, 2, 0, -1, 0, 0, -1, 0x0ull);
    v_bin_p(c, 0x39063u | ((uint32_t)VOP_AND << 18));
    v_bin_p(c, 0x38862u | ((uint32_t)VOP_ADD << 18));
    if (c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_4286ce0; }
    v_copy_dup_elem(c, 1, 3, 3, 2, 1);
    g_addi64(c, 0x1108u);
    g_addi64(c, 0xbc129u);
    g_addsub_is(c, 0xbad1fu);
    v_bin_p(c, 0x38c42u | ((uint32_t)VOP_ADD << 18));
    c->x[10] = (uint64_t)(v_get64(&c->v[2], 0));
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4286cd0; }
    c->x[9] = (uint32_t)((uint32_t)c->x[1] + 0x1u);
    c->x[1] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[1]);
    g_addsub_rs(c, 0x1243fu);
    c->x[26] = (uint32_t)(0u | 0x2u);
    if (COND_CS(c)) { __asm__ volatile("" ::: "memory"); goto L_4286cb0; }
    __asm__ volatile("" ::: "memory"); goto L_4286614;
L_4286d4c:;
    g_addi64(c, 0x1063u);
    c->x[1] = (uint32_t)(0x2au);
L_4286d54:;
    g_ld64_u(c, 0x268u);
    if (c->x[8] == 0) { goto L_4286e10; }
    g_addsub_rs(c, 0x11c3fu);
    if (COND_CC(c)) { goto L_4286dd4; }
    if ((uint32_t)c->x[30] == 0) { __asm__ volatile("" ::: "memory"); goto L_4286d4c; }
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[9] = (uint32_t)(0u | 0u);
    c->x[10] = (uint32_t)(0u | 0x80u);
L_4286d74:;
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[9], 2) & 0x3fffffffu);
    c->x[11] = (uint64_t)(c->x[18] + (uint64_t)(uint32_t)c->x[11]);
    c->x[13] = (uint32_t)((uint32_t)c->x[8] & 0x6u);
    c->x[14] = (uint32_t)(0u | 0x8u);
    g_ld8_u(c, 0x16cu);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] - (uint32_t)c->x[13]);
    g_ld8_u(c, 0x56bu);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] >> ((uint32_t)c->x[13] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] << ((uint32_t)c->x[14] & 31));
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & 0x3ffu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] | (uint32_t)c->x[12]);
    c->x[12] = 0x45ebe38ull;
    g_ldst_x(c, 0x52ad8bu);
    g_addsub_rs(c, 0x12c3fu);
    if (COND_EQ(c)) { goto L_4286dd0; }
    c->x[11] = (uint32_t)((uint32_t)c->x[10] - 0x7fu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x5u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
    g_addsub_rs(c, 0x1797fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4286d74; }
    __asm__ volatile("" ::: "memory"); goto L_4286d4c;
L_4286dd0:;
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[10]);
L_4286dd4:;
    g_ld64_u(c, 0x368u);
    g_ldst_s(c, 0x14101u);
    g_ld64_u(c, 0x269u);
    g_addi64(c, 0x1529u);
L_4286de4:;
    g_st64_u(c, 0x368u);
    g_st64_u(c, 0x269u);
L_4286dec:;
    g_ld64_u(c, 0x388u);
    c->x[25] = (uint64_t)(c->x[25] - c->x[26]);
    g_st64_u(c, 0x2d9u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[26]);
    g_st64_u(c, 0x388u);
    if (c->x[25] != 0) { __asm__ volatile("" ::: "memory"); goto L_42863f0; }
    goto L_4286e30;
L_4286e08:;
    c->x[3] = (uint64_t)(0ull | 0ull);
    goto L_4286e30;
L_4286e10:;
    c->x[8] = (uint32_t)(0u | 0x7u);
    goto L_4286e1c;
L_4286e18:;
    c->x[8] = (uint32_t)(0x16u);
L_4286e1c:;
    g_st32_u(c, 0x9fe8u);
L_4286e20:;
    c->x[30] = 0x4286e24ull; f_42bd53c(c);
    g_ld32_u(c, 0x9fe8u);
    c->x[3] = (uint64_t)(0xffffffffffffffffull);
    g_st32_u(c, 0x8u);
L_4286e30:;
    g_ldp64_d(c, 0x597fddu);
    g_ldp64_d(c, 0x557e74u);
    g_ldp64_d(c, 0x517eb6u);
    g_ldp64_d(c, 0x4d7ef8u);
    g_ldp64_d(c, 0x497f3au);
    g_ldp64_d(c, 0x457f7cu);
    v_ld_u(c, 0x40fe8u);
    g_mov64(c, 0x60u);
    g_addi64(c, 0x1703ffu);
    return;
}
void f_4286e58(Cpu *c) {
    FN_ENTER(0x4286e58ull);
L_4286e58:;
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x1c91fu);
    if (COND_NE(c)) { goto L_4286e70; }
    c->x[0] = 0x45ec522ull;
    return;
L_4286e70:;
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xffff0000u) | (ROR32((uint32_t)c->x[8], 16) & 0xffffu));
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_addsub_is(c, 0x893fu);
    if (COND_HI(c)) { goto L_4286f14; }
    c->x[10] = 0x45ec35cull;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    g_ldst_x(c, 0x5d2549u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    { uint64_t jt_ = c->x[9]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x4286e9cu: goto L_4286e9c; case 0x4286eacu: goto L_4286eac; case 0x4286ebcu: goto L_4286ebc; case 0x4286ed0u: goto L_4286ed0; case 0x4286f14u: goto L_4286f14; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_4286e9c:;
    g_addsub_is(c, 0x291fu);
    if (COND_LS(c)) { goto L_4286ee0; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_4286eac:;
    g_addsub_is(c, 0x6291fu);
    if (COND_LS(c)) { goto L_4286eec; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_4286ebc:;
    c->x[9] = 0x45afd9bull;
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x87d20u);
    return;
L_4286ed0:;
    g_addsub_is(c, 0x691fu);
    if (COND_LS(c)) { goto L_4286ef8; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
L_4286ee0:;
    c->x[0] = 0x45ec384ull;
    goto L_4286f00;
L_4286eec:;
    c->x[0] = 0x45ec387ull;
    goto L_4286f00;
L_4286ef8:;
    c->x[0] = 0x45ec4c3ull;
L_4286f00:;
    if ((uint32_t)c->x[8] == 0) { goto L_4286f14; }
L_4286f04:;
    g_ldst_s(c, 0x15009u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_4286f04; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_4286f04; }
L_4286f14:;
    return;
}
void f_4286f18(Cpu *c) {
    FN_ENTER(0x4286f18ull);
L_4286f18:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = 0x46b4100ull;
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld32_u(c, 0x5108u);
    if ((uint32_t)c->x[8] == 0) { goto L_4286f3c; }
    c->x[30] = 0x4286f3cull; f_42c4edc(c);
L_4286f3c:;
    g_addsub_is(c, 0x1ca7fu);
    if (COND_NE(c)) { goto L_4286f58; }
    c->x[0] = 0x45ec522ull;
L_4286f4c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4286f58:;
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[19] >> 31) & 1)) & 0xffff0000u) | (ROR32((uint32_t)c->x[19], 16) & 0xffffu));
    c->x[0] = (uint64_t)(0ull | 0ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    g_addsub_is(c, 0x891fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_4286f4c; }
    c->x[9] = 0x45ec370ull;
    g_ldst_x(c, 0x5d2128u);
    c->x[9] = (uint64_t)(c->x[8] + c->x[9]);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] & 0xffffu);
    { uint64_t jt_ = c->x[9]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x4286f4cu: goto L_4286f4c; case 0x4286f84u: goto L_4286f84; case 0x4286f94u: goto L_4286f94; case 0x4286fa4u: goto L_4286fa4; case 0x4286fb8u: goto L_4286fb8; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_4286f84:;
    g_addsub_is(c, 0x291fu);
    if (COND_LS(c)) { goto L_4286fc8; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_4286f4c;
L_4286f94:;
    g_addsub_is(c, 0x6291fu);
    if (COND_LS(c)) { goto L_4286fd4; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_4286f4c;
L_4286fa4:;
    c->x[9] = 0x45afd9bull;
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x87d20u);
    __asm__ volatile("" ::: "memory"); goto L_4286f4c;
L_4286fb8:;
    g_addsub_is(c, 0x691fu);
    if (COND_LS(c)) { goto L_4286fe0; }
    c->x[0] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_4286f4c;
L_4286fc8:;
    c->x[0] = 0x45ec384ull;
    goto L_4286fe8;
L_4286fd4:;
    c->x[0] = 0x45ec387ull;
    goto L_4286fe8;
L_4286fe0:;
    c->x[0] = 0x45ec4c3ull;
L_4286fe8:;
    if ((uint32_t)c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_4286f4c; }
L_4286fec:;
    g_ldst_s(c, 0x15009u);
    if ((uint32_t)c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_4286fec; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_4286fec; }
    __asm__ volatile("" ::: "memory"); goto L_4286f4c;
}
void f_4287000(Cpu *c) {
    FN_ENTER(0x4287000ull);
L_4287000:;
    c->x[0] = 0x46b3ed8ull;
    return;
}
void f_428700c(Cpu *c) {
    FN_ENTER(0x428700cull);
L_428700c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (c->x[19] == 0) { goto L_42870ac; }
    c->x[22] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
L_4287030:;
    if ((uint32_t)c->x[22] == 0) { goto L_4287044; }
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x4287044ull; f_42c25ac(c);
L_4287044:;
    if (((c->x[21] >> 1) & 1) == 0) { goto L_4287058; }
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x4287058ull; f_42c25ac(c);
L_4287058:;
    if (((c->x[21] >> 2) & 1) == 0) { goto L_428706c; }
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x428706cull; f_42c25ac(c);
L_428706c:;
    if (((c->x[21] >> 3) & 1) == 0) { goto L_4287080; }
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x4287080ull; f_42c25ac(c);
L_4287080:;
    if (((c->x[21] >> 4) & 1) == 0) { goto L_4287094; }
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x4287094ull; f_42c25ac(c);
L_4287094:;
    if (((c->x[21] >> 5) & 1) == 0) { goto L_4287160; }
    c->x[1] = (uint32_t)(0x5u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x282u);
    c->x[30] = 0x42870a8ull; f_42c25ac(c);
    goto L_4287160;
L_42870ac:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[1] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x42870b8ull; f_42bd00c(c);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_4287160; }
    g_addi64(c, 0x30268u);
    g_st64_u(c, 0x668u);
    if (((c->x[21] >> 0) & 1) != 0) { goto L_42870e0; }
    c->x[2] = 0x45afd9bull;
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x42870e0ull; f_42c25ac(c);
L_42870e0:;
    if (((c->x[21] >> 1) & 1) != 0) { goto L_42870f8; }
    c->x[2] = 0x45afd9bull;
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x42870f8ull; f_42c25ac(c);
L_42870f8:;
    if (((c->x[21] >> 2) & 1) != 0) { goto L_4287110; }
    c->x[2] = 0x45afd9bull;
    c->x[1] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4287110ull; f_42c25ac(c);
L_4287110:;
    if (((c->x[21] >> 3) & 1) != 0) { goto L_4287128; }
    c->x[2] = 0x45afd9bull;
    c->x[1] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4287128ull; f_42c25ac(c);
L_4287128:;
    c->x[22] = (uint32_t)((uint32_t)c->x[21] & 0x1u);
    if (((c->x[21] >> 4) & 1) != 0) { goto L_4287144; }
    c->x[2] = 0x45afd9bull;
    c->x[1] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4287144ull; f_42c25ac(c);
L_4287144:;
    if (((c->x[21] >> 5) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_4287030; }
    c->x[2] = (uint64_t)(0x45af000ull);
    c->x[1] = (uint32_t)(0x5u);
    g_addi64(c, 0xd9b042u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x428715cull; f_42c25ac(c);
    __asm__ volatile("" ::: "memory"); goto L_4287030;
L_4287160:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_4287174(Cpu *c) {
    FN_ENTER(0x4287174ull);
L_4287174:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x8u);
    g_st64_u(c, 0xbe1u);
    c->x[2] = (uint32_t)(0x64u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x101u);
    c->x[30] = 0x4287198ull; f_42871b4(c);
    g_ld8_u(c, 0x8u);
    g_ld64_u(c, 0x7e9u);
    g_ldp64_d(c, 0x97fddu);
    g_addsub_is(c, 0x7691fu);
    g_csel(c, 0x187d20u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_42871b4(Cpu *c) {
    FN_ENTER(0x42871b4ull);
L_42871b4:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addsub_is(c, 0x2854u);
    if (COND_LT(c)) { goto L_4287230; }
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x42871e0ull; f_4287248(c);
    g_ld8_u(c, 0x8u);
    g_addsub_is(c, 0x7e91fu);
    if (COND_NE(c)) { goto L_4287238; }
    g_ld64_u(c, 0x275u);
    g_addi64(c, 0x1001u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x4287200ull; f_42871b4(c);
    g_ld8_u(c, 0x8u);
    g_addsub_is(c, 0x7491fu);
    if (COND_NE(c)) { goto L_4287230; }
    g_ld64_u(c, 0x276u);
    g_addi64(c, 0x1001u);
    g_mov64(c, 0x260u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x4287220ull; f_42871b4(c);
    if (c->x[21] != 0) { goto L_4287228; }
    g_ld64_u(c, 0x276u);
L_4287228:;
    g_st64_u(c, 0x276u);
    goto L_4287238;
L_4287230:;
    c->x[0] = 0x45afd9bull;
L_4287238:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_4287248(Cpu *c) {
    FN_ENTER(0x4287248ull);
L_4287248:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[21] = (uint32_t)((uint32_t)c->x[3] - 0x1u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_mov64(c, 0x14u);
    c->x[30] = 0x4287278ull; f_42874c4(c);
    g_mov64(c, 0x8u);
    g_ld8_u(c, 0x109u);
    g_addsub_is(c, 0xf893fu);
    if (COND_NE(c)) { goto L_4287294; }
    c->x[23] = (uint32_t)(0u | 0u);
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_42872ec;
L_4287294:;
    c->x[23] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x4c93fu);
    c->x[10] = (uint32_t)(0u | 0x1u);
    if (COND_EQ(c)) { goto L_42872ec; }
    c->x[23] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x7a93fu);
    c->x[10] = (uint32_t)(0u | 0x2u);
    if (COND_EQ(c)) { goto L_42872ec; }
    c->x[23] = (uint32_t)(0u | 0x3u);
    g_addsub_is(c, 0x4293fu);
    c->x[10] = (uint32_t)(0u | 0x3u);
    if (COND_EQ(c)) { goto L_42872ec; }
    c->x[23] = (uint32_t)(0u | 0x4u);
    g_addsub_is(c, 0x7c93fu);
    c->x[10] = (uint32_t)(0u | 0x4u);
    if (COND_EQ(c)) { goto L_42872ec; }
    c->x[10] = (uint32_t)(0x5u);
    g_addsub_is(c, 0x5693fu);
    if (COND_EQ(c)) { goto L_4287320; }
    g_addsub_is(c, 0x7893fu);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[10]);
    if (COND_NE(c)) { goto L_4287328; }
L_42872ec:;
    c->x[11] = 0x45ec51aull;
    g_mov64(c, 0x109u);
    g_ldst_x(c, 0x1a296au);
    g_ldst_s(c, 0x1d12bu);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_4287314; }
    g_mov64(c, 0x296u);
    g_addi64(c, 0x2108u);
    goto L_4287380;
L_4287314:;
    g_addsub_is(c, 0x8affu);
    if (COND_CS(c)) { goto L_4287368; }
    goto L_4287378;
L_4287320:;
    c->x[23] = (uint32_t)(0u | 0x6u);
    goto L_4287364;
L_4287328:;
    g_addsub_is(c, 0x5a93fu);
    if (COND_NE(c)) { goto L_4287338; }
    c->x[23] = (uint32_t)(0u | 0x7u);
    goto L_4287364;
L_4287338:;
    g_addsub_is(c, 0x5493fu);
    if (COND_NE(c)) { goto L_4287348; }
    c->x[23] = (uint32_t)(0u | 0x8u);
    goto L_4287364;
L_4287348:;
    g_addsub_is(c, 0x4a93fu);
    if (COND_NE(c)) { goto L_4287358; }
    c->x[23] = (uint32_t)(0x9u);
    goto L_4287364;
L_4287358:;
    g_addsub_is(c, 0x5e93fu);
    if (COND_NE(c)) { goto L_4287378; }
    c->x[23] = (uint32_t)(0xau);
L_4287364:;
    g_addi64(c, 0x1109u);
L_4287368:;
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x2u);
    g_mov64(c, 0x296u);
    g_mov64(c, 0x128u);
    goto L_4287380;
L_4287378:;
    c->x[23] = (uint32_t)(0xdu);
    g_mov64(c, 0x296u);
L_4287380:;
    g_ldst_s(c, 0x10cad7u);
    c->x[24] = 0x45ec50cull;
    g_ldst_x(c, 0x325f02u);
    g_addsub_rs(c, 0x14c5fu);
    if (COND_LE(c)) { goto L_42874a4; }
    g_ld64_u(c, 0x29bu);
    c->x[25] = (uint64_t)(0x45af000ull);
    c->x[26] = (uint64_t)(0x45ec000ull);
    g_addi64(c, 0xd9b339u);
    g_addi64(c, 0x4d835au);
L_42873ac:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x101u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x42873bcull; f_4287248(c);
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_addsub_is(c, 0x18affu);
    g_mov64(c, 0x320u);
    if (COND_HI(c)) { goto L_42874a8; }
    g_ldst_x(c, 0x5d274au);
    g_ld64_u(c, 0x289u);
    c->x[10] = (uint64_t)(c->x[10] + c->x[26]);
    { uint64_t jt_ = c->x[10]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x42873e0u: goto L_42873e0; case 0x42873f0u: goto L_42873f0; case 0x4287408u: goto L_4287408; case 0x4287414u: goto L_4287414; case 0x4287420u: goto L_4287420; case 0x428742cu: goto L_428742c; case 0x4287438u: goto L_4287438; case 0x4287444u: goto L_4287444; case 0x4287450u: goto L_4287450; case 0x4287458u: goto L_4287458; case 0x4287460u: goto L_4287460; case 0x4287468u: goto L_4287468; case 0x428747cu: goto L_428747c; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_42873e0:;
    c->x[9] = (uint64_t)(c->x[9] | c->x[27]);
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0x207ffbu);
    goto L_4287488;
L_42873f0:;
    g_addsub_is(c, 0xf7fu);
    g_csel(c, 0x207feau);
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0x207fe9u);
    c->x[27] = (uint32_t)((uint32_t)c->x[10] & (uint32_t)c->x[9]);
    goto L_4287488;
L_4287408:;
    g_addsub_rs(c, 0x1a77fu);
    g_csel(c, 0x20fffbu);
    goto L_4287488;
L_4287414:;
    g_addsub_rs(c, 0x1a77fu);
    g_csel(c, 0x207ffbu);
    goto L_4287488;
L_4287420:;
    g_addsub_rs(c, 0x1a77fu);
    g_csel(c, 0x21fffbu);
    goto L_4287488;
L_428742c:;
    g_addsub_rs(c, 0x1a77fu);
    g_csel(c, 0x247ffbu);
    goto L_4287488;
L_4287438:;
    g_addsub_rs(c, 0x1a77fu);
    g_csel(c, 0x24fffbu);
    goto L_4287488;
L_4287444:;
    g_addsub_rs(c, 0x1a77fu);
    g_csel(c, 0x217ffbu);
    goto L_4287488;
L_4287450:;
    c->x[27] = (uint64_t)(c->x[9] + c->x[27]);
    goto L_4287488;
L_4287458:;
    c->x[27] = (uint64_t)(c->x[27] - c->x[9]);
    goto L_4287488;
L_4287460:;
    c->x[27] = (uint64_t)(0ull + c->x[9] * c->x[27]);
    goto L_4287488;
L_4287468:;
    g_mov64(c, 0x320u);
    if (c->x[9] == 0) { goto L_42874a8; }
    c->x[10] = (uint64_t)(udiv64(c->x[27], c->x[9]));
    c->x[27] = (uint64_t)(c->x[27] - c->x[10] * c->x[9]);
    goto L_4287488;
L_428747c:;
    g_mov64(c, 0x320u);
    if (c->x[9] == 0) { goto L_42874a8; }
    c->x[27] = (uint64_t)(udiv64(c->x[27], c->x[9]));
L_4287488:;
    g_st64_u(c, 0x29bu);
    g_lds_u(c, 0x18002d7u);
    g_ldst_x(c, 0x1a5f02u);
    g_addsub_rs(c, 0x14c5fu);
    g_mov64(c, 0x100u);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_42873ac; }
    goto L_42874a8;
L_42874a4:;
    g_mov64(c, 0x100u);
L_42874a8:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    return;
}
void f_42874c4(Cpu *c) {
    FN_ENTER(0x42874c4ull);
L_42874c4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addsub_is(c, 0x2842u);
    if (COND_LT(c)) { goto L_42875e8; }
    g_addi64(c, 0x1434u);
L_42874e4:;
    g_ldst_s(c, 0x1d288u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x9u);
    g_addsub_is(c, 0x4091fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_42874e4; }
    g_addsub_is(c, 0xa93fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_42874e4; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - 0x30u);
    g_addsub_is(c, 0x1293fu);
    if (COND_HI(c)) { goto L_4287558; }
    c->x[2] = (uint32_t)(0xau);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4287518ull; f_42c020c(c);
    g_addsub_is(c, 0x241fu);
    g_st64_u(c, 0x260u);
    c->x[0] = 0x45afd9bull;
    if (COND_EQ(c)) { goto L_42875f0; }
    g_ld64_u(c, 0x7e8u);
    g_addsub_rs(c, 0x1d11fu);
    if (COND_EQ(c)) { goto L_42875f0; }
    g_addi64(c, 0x1500u);
L_428753c:;
    g_ldst_s(c, 0x1d009u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - 0x9u);
    g_addsub_is(c, 0x4093fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_428753c; }
    g_addsub_is(c, 0xa91fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_428753c; }
    goto L_42875f0;
L_4287558:;
    g_addi64(c, 0x1281u);
    g_addsub_is(c, 0x4291fu);
    if (COND_EQ(c)) { goto L_428759c; }
    g_addsub_is(c, 0x5091fu);
    if (COND_EQ(c)) { goto L_42875b8; }
    g_addsub_is(c, 0xdc91fu);
    if (COND_NE(c)) { goto L_42875e8; }
    g_ld64_u(c, 0x668u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x268u);
L_4287580:;
    g_ldst_s(c, 0x1d009u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - 0x9u);
    g_addsub_is(c, 0x4093fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4287580; }
    g_addsub_is(c, 0xa91fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4287580; }
    goto L_42875f0;
L_428759c:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x42875a4ull; f_42874c4(c);
    g_ld64_u(c, 0x268u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x20ffe8u);
    g_st64_u(c, 0x268u);
    goto L_42875f0;
L_42875b8:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x42875c0ull; f_42871b4(c);
    g_ld8_u(c, 0x8u);
    g_addsub_is(c, 0x5291fu);
    if (COND_NE(c)) { goto L_42875e8; }
L_42875cc:;
    g_ldst_s(c, 0x1d009u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - 0x9u);
    g_addsub_is(c, 0x4093fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_42875cc; }
    g_addsub_is(c, 0xa91fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_42875cc; }
    goto L_42875f0;
L_42875e8:;
    c->x[0] = 0x45afd9bull;
L_42875f0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4287600(Cpu *c) {
    FN_ENTER(0x4287600ull);
L_4287600:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0xbf7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[22] = 0x46b4100ull;
    g_mov64(c, 0x33u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x32c8u);
    if (c->x[8] != 0) { goto L_4287640; }
    c->x[8] = 0x475ff90ull;
    g_addi64(c, 0x32108u);
    g_st64_u(c, 0x32c8u);
L_4287640:;
    g_addsub_is(c, 0xca9fu);
    if (COND_LS(c)) { goto L_4287650; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_42879d8;
L_4287650:;
    if (COND_NE(c)) { goto L_4287838; }
    if (c->x[19] == 0) { goto L_42878f4; }
    g_ld8_u(c, 0x275u);
    if ((uint32_t)c->x[21] == 0) { goto L_42878ac; }
    g_ld8_u(c, 0x668u);
    g_addsub_is(c, 0x7691fu);
    if (COND_NE(c)) { goto L_42878ac; }
    g_mov64(c, 0x260u);
    hle_strlen(c);
    g_addsub_is(c, 0x66c1fu);
    if (COND_CC(c)) { goto L_42878ac; }
    g_mov64(c, 0x2d4u);
    g_st8_u(c, 0x3f5u);
    g_st8_u(c, 0x7ffu);
    g_addi64(c, 0x3e2u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x58da95u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x428769cull; f_42c25ac(c);
    g_ld32_u(c, 0x288u);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] - (uint32_t)c->x[8]);
    if ((uint32_t)c->x[8] == 0) { goto L_42876c4; }
    g_addi64(c, 0x542c9u);
    __atomic_thread_fence(__ATOMIC_SEQ_CST);
L_42876b0:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[9]));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[8]);
    { uint32_t st = stx32(c, c->x[9], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_42876b0; }
    __atomic_thread_fence(__ATOMIC_SEQ_CST);
L_42876c4:;
    g_ld32_u(c, 0x5adfu);
    g_addi64(c, 0x2274u);
    c->x[21] = (uint64_t)(0ull | 0xfffffffffffffffdull);
    g_st8_u(c, 0x3fffu);
L_42876d4:;
    g_ldst_s(c, 0x71e88u);
    g_ldst_s(c, 0x70fe8u);
    g_ld8_u(c, 0x3be8u);
    g_ld64_u(c, 0x289u);
    g_addsub_is(c, 0x7691fu);
    g_st64_u(c, 0x3e9u);
    if (COND_NE(c)) { goto L_42877c4; }
    g_ld8_u(c, 0x37e8u);
    g_addsub_is(c, 0x7691fu);
    g_st8_u(c, 0x3bffu);
    if (COND_NE(c)) { goto L_42877c4; }
    g_ld8_u(c, 0x33e8u);
    g_addsub_is(c, 0x7691fu);
    g_st8_u(c, 0x37ffu);
    if (COND_NE(c)) { goto L_42877c4; }
    g_ld8_u(c, 0x2fe8u);
    g_addsub_is(c, 0x7691fu);
    g_st8_u(c, 0x33ffu);
    if (COND_NE(c)) { goto L_42877c4; }
    g_ld8_u(c, 0x2be8u);
    g_addsub_is(c, 0x7691fu);
    g_st8_u(c, 0x2fffu);
    if (COND_NE(c)) { goto L_42877c4; }
    g_ld8_u(c, 0x27e8u);
    g_addsub_is(c, 0x7691fu);
    g_st8_u(c, 0x2bffu);
    if (COND_NE(c)) { goto L_42877c4; }
    g_ld8_u(c, 0x23e8u);
    g_addsub_is(c, 0x7691fu);
    g_st8_u(c, 0x27ffu);
    if (COND_NE(c)) { goto L_42877c4; }
    g_ld8_u(c, 0x1fe8u);
    g_addsub_is(c, 0x7691fu);
    g_st8_u(c, 0x23ffu);
    if (COND_NE(c)) { goto L_42877c4; }
    g_ld8_u(c, 0x1be8u);
    g_addsub_is(c, 0x7691fu);
    g_st8_u(c, 0x1fffu);
    if (COND_NE(c)) { goto L_42877c4; }
    g_ld8_u(c, 0x17e8u);
    g_addsub_is(c, 0x7691fu);
    g_st8_u(c, 0x1bffu);
    if (COND_NE(c)) { goto L_42877c4; }
    g_ld8_u(c, 0x13e8u);
    g_addsub_is(c, 0x7691fu);
    g_st8_u(c, 0x17ffu);
    if (COND_NE(c)) { goto L_42877c4; }
    g_ld8_u(c, 0xfe8u);
    g_addsub_is(c, 0x7691fu);
    g_st8_u(c, 0x13ffu);
    if (COND_NE(c)) { goto L_42877c4; }
    g_ld8_u(c, 0xbe8u);
    g_addsub_is(c, 0x7691fu);
    g_st8_u(c, 0xfffu);
    if (COND_NE(c)) { goto L_42877c4; }
    g_ld8_u(c, 0x7e8u);
    g_addsub_is(c, 0x7691fu);
    g_st8_u(c, 0xbffu);
    if (COND_NE(c)) { goto L_42877c4; }
    g_st8_u(c, 0x7ffu);
L_42877c4:;
    c->x[0] = (uint32_t)((uint32_t)c->x[21] + 0x5u);
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x42877d0ull; f_4287600(c);
    g_addi64(c, 0x10294u);
    g_addi64(c, 0x12b5u);
    if (c->x[21] != 0) { __asm__ volatile("" ::: "memory"); goto L_42876d4; }
    g_ld64_u(c, 0x32c8u);
    g_addi64(c, 0x32262u);
    if (c->x[8] != 0) { goto L_42877f8; }
    c->x[8] = 0x475ff90ull;
    g_addi64(c, 0x32108u);
    g_st64_u(c, 0x32c8u);
L_42877f8:;
    g_mov64(c, 0x2d3u);
    c->x[1] = (uint32_t)(0x5u);
    g_ldst_s(c, 0x58da74u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x428780cull; f_42c25ac(c);
    g_ld32_u(c, 0x268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] - (uint32_t)c->x[8]);
    if ((uint32_t)c->x[8] == 0) { goto L_42878f4; }
    g_addi64(c, 0x542c9u);
    __atomic_thread_fence(__ATOMIC_SEQ_CST);
L_4287820:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[9]));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[8]);
    { uint32_t st = stx32(c, c->x[9], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_4287820; }
    __atomic_thread_fence(__ATOMIC_SEQ_CST);
    goto L_42878f4;
L_4287838:;
    if (c->x[19] == 0) { goto L_428787c; }
    g_mov64(c, 0x2d5u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_mov64(c, 0x262u);
    g_ldst_s(c, 0x58dab7u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x4287854ull; f_42c25ac(c);
    g_ld32_u(c, 0x2a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[23] - (uint32_t)c->x[8]);
    if ((uint32_t)c->x[8] == 0) { goto L_428787c; }
    g_addi64(c, 0x542c9u);
    __atomic_thread_fence(__ATOMIC_SEQ_CST);
L_4287868:;
    c->x[10] = (uint64_t)(ldx32(c, c->x[9]));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[8]);
    { uint32_t st = stx32(c, c->x[9], c->x[10]); c->x[11] = (uint32_t)(st); }
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_4287868; }
    __atomic_thread_fence(__ATOMIC_SEQ_CST);
L_428787c:;
    c->x[19] = 0x45bf2b1ull;
    g_addsub_is(c, 0xaa9fu);
    if (COND_EQ(c)) { goto L_42879b0; }
    g_addsub_is(c, 0x2a9fu);
    if (COND_EQ(c)) { goto L_42879d8; }
    if ((uint32_t)c->x[20] != 0) { goto L_42879c4; }
    g_ld32_u(c, 0x5ac8u);
    c->x[9] = 0x45ec520ull;
    g_addsub_is(c, 0x91fu);
    goto L_42879d4;
L_42878ac:;
    c->x[0] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x42878b8ull; f_4287600(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x42878c4ull; f_4287600(c);
    c->x[0] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x42878d0ull; f_4287600(c);
    c->x[0] = (uint32_t)(0u | 0x3u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x42878dcull; f_4287600(c);
    c->x[0] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x42878e8ull; f_4287600(c);
    c->x[0] = (uint32_t)(0x5u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x42878f4ull; f_4287600(c);
L_42878f4:;
    c->x[9] = (uint64_t)(0x3b3b000000000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff0000ffffffffull) | 0x3b3b00000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffff0000ffffull) | 0x3b3b0000ull);
    c->x[20] = (uint64_t)(0x475f000ull);
    c->x[8] = (uint32_t)(0x3b3bu);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x3b3bull);
    g_addi64(c, 0xf90294u);
    g_st16_u(c, 0x6288u);
    g_stp64_d(c, 0x95129u);
    g_stp64_d(c, 0x55129u);
    g_stp64_d(c, 0x15129u);
    c->x[9] = (uint32_t)(0x43u);
    g_ld32_u(c, 0x5ac8u);
    g_addsub_is(c, 0x91fu);
    c->x[8] = (uint32_t)(0x55u);
    g_csel(c, 0xa508u);
    g_st8_u(c, 0x288u);
    g_ld64_u(c, 0x36c8u);
    if (c->x[8] == 0) { goto L_428795c; }
    g_addi64(c, 0x10113u);
    g_mov64(c, 0x260u);
    hle_strlen(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x2280u);
    g_mov64(c, 0x261u);
    hle_memcpy(c);
L_428795c:;
    g_ld64_u(c, 0x3ac8u);
    if (c->x[8] == 0) { goto L_4287980; }
    g_addi64(c, 0x10113u);
    g_mov64(c, 0x260u);
    hle_strlen(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x12280u);
    g_mov64(c, 0x261u);
    hle_memcpy(c);
L_4287980:;
    g_ld64_u(c, 0x3ec8u);
    c->x[19] = 0x475ff90ull;
    if (c->x[8] == 0) { goto L_42879d8; }
    g_addi64(c, 0x10114u);
    g_mov64(c, 0x280u);
    hle_strlen(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x22260u);
    g_mov64(c, 0x281u);
    hle_memcpy(c);
    goto L_42879d8;
L_42879b0:;
    g_ld64_u(c, 0x32c8u);
    g_ld8_u(c, 0x109u);
    g_addsub_is(c, 0x93fu);
    g_csel(c, 0x8cd13u);
    goto L_42879d8;
L_42879c4:;
    c->x[8] = (uint64_t)(c->x[22] + ((uint64_t)(int64_t)(int32_t)c->x[20] << 3));
    g_ld64_u(c, 0x2d08u);
    g_addi64(c, 0x10109u);
    g_addsub_is(c, 0xd1fu);
L_42879d4:;
    g_csel(c, 0x8cd33u);
L_42879d8:;
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0xbf7u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_42879f4(Cpu *c) {
    FN_ENTER(0x42879f4ull);
L_42879f4:;
    TAIL_CALL(hle_strcmp(c));
}
void f_42879f8(Cpu *c) {
    FN_ENTER(0x42879f8ull);
L_42879f8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = 0x46b4100ull;
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_ld32_u(c, 0x5108u);
    if ((uint32_t)c->x[8] == 0) { goto L_4287a20; }
    c->x[30] = 0x4287a20ull; f_42c4edc(c);
L_4287a20:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(hle_strcmp(c));
}
void f_4287a34(Cpu *c) {
    FN_ENTER(0x4287a34ull);
L_4287a34:;
    g_addi64(c, 0xf07ffu);
    g_stp64_d(c, 0x397fddu);
    g_addi64(c, 0xe03fdu);
    c->x[9] = (uint32_t)(0u | 0xffffff80u);
    v_stp_p(c, 0x57c20u);
    c->x[10] = (uint32_t)(0u | 0xffffffe0u);
    v_stp_p(c, 0x357ce6u);
    g_addi64(c, 0x3ebu);
    v_stp_p(c, 0x257ca4u);
    g_addi64(c, 0x607acu);
    v_stp_p(c, 0x157c62u);
    g_addi64(c, 0x8016bu);
    g_stp32_d(c, 0xfd752au);
    g_addi64(c, 0x20189u);
    g_stp64_d(c, 0xed74e6u);
    g_addi64(c, 0x103aau);
    g_stp64_d(c, 0xe974a4u);
    g_mov64(c, 0x68u);
    g_stp64_d(c, 0xfb7569u);
    g_addi64(c, 0x407a3u);
    g_ldst_s(c, 0x1e00faau);
    g_mov64(c, 0x102u);
    v_ldp_p(c, 0x3f57401u);
    v_stp_p(c, 0x3e57401u);
    c->x[30] = 0x4287a98ull; f_4287aa4(c);
    g_ldp64_d(c, 0x397fddu);
    g_addi64(c, 0xf03ffu);
    return;
}
void f_4287aa4(Cpu *c) {
    FN_ENTER(0x4287aa4ull);
L_4287aa4:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x277u);
    if (c->x[22] == 0) { goto L_4287c90; }
    c->x[24] = (uint64_t)(0x45ec000ull);
    c->x[27] = (uint64_t)(0x45ec000ull);
    c->x[25] = (uint32_t)(0x25u);
    c->x[26] = (uint32_t)(0xau);
    g_mov64(c, 0x277u);
    g_addi64(c, 0x59c318u);
    g_addi64(c, 0x52837bu);
    goto L_4287c80;
L_4287af8:;
    g_ldst_s(c, 0x1d2aau);
    g_addsub_is(c, 0x4a95fu);
    if (COND_NE(c)) { goto L_4287b14; }
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[25]);
L_4287b08:;
    g_addi64(c, 0x16d6u);
    g_ldst_s(c, 0x142e8u);
    goto L_4287c68;
L_4287b14:;
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_4287b20;
L_4287b1c:;
    g_ldst_s(c, 0x1d2aau);
L_4287b20:;
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] - 0x21u);
    g_addsub_is(c, 0x3897fu);
    if (COND_HI(c)) { goto L_4287b44; }
    g_ldst_x(c, 0x5d2f69u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[27]);
    { uint64_t jt_ = c->x[9]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x4287b1cu: goto L_4287b1c; case 0x4287b3cu: goto L_4287b3c; case 0x4287b50u: goto L_4287b50; case 0x4287b5cu: goto L_4287b5c; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_4287b3c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_4287b1c;
L_4287b44:;
    g_addsub_is(c, 0xbc93fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4287b1c; }
    goto L_4287b5c;
L_4287b50:;
    g_addi64(c, 0x12b5u);
    g_ldst_s(c, 0x1d2aau);
    __asm__ volatile("" ::: "memory"); goto L_4287b20;
L_4287b5c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] - 0x30u);
    g_addsub_is(c, 0x1297fu);
    if (COND_HI(c)) { goto L_4287b88; }
    c->x[9] = (uint32_t)(0u | 0u);
L_4287b70:;
    g_ldst_s(c, 0x1d2aau);
    c->x[9] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[9] * (uint32_t)c->x[26]);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] - 0x30u);
    g_addsub_is(c, 0x1497fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4287b70; }
    goto L_4287b8c;
L_4287b88:;
    c->x[9] = (uint32_t)(0u | 0u);
L_4287b8c:;
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    g_addsub_is(c, 0x4697fu);
    if (COND_NE(c)) { goto L_4287bc4; }
    g_ldst_s(c, 0x1d2aau);
    c->x[12] = (uint32_t)((uint32_t)c->x[10] - 0x30u);
    g_addsub_is(c, 0x1299fu);
    if (COND_HI(c)) { goto L_4287bc4; }
    c->x[11] = (uint32_t)(0u | 0u);
L_4287bac:;
    g_ldst_s(c, 0x1d2aau);
    c->x[11] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[11] * (uint32_t)c->x[26]);
    c->x[12] = (uint32_t)((uint32_t)c->x[10] - 0x30u);
    g_addsub_is(c, 0x1499fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4287bac; }
    goto L_4287bc8;
L_4287bc4:;
    c->x[11] = (uint32_t)(0u | 0u);
L_4287bc8:;
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xffu);
    g_addsub_is(c, 0x5c95fu);
    if (COND_NE(c)) { goto L_4287c00; }
    g_ldst_s(c, 0x1d2aau);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x30u);
    g_addsub_is(c, 0x1295fu);
    if (COND_HI(c)) { goto L_4287c08; }
    c->x[4] = (uint32_t)(0u | 0u);
L_4287be8:;
    g_ldst_s(c, 0x1d2acu);
    c->x[4] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[4] * (uint32_t)c->x[26]);
    c->x[10] = (uint32_t)((uint32_t)c->x[12] - 0x30u);
    g_addsub_is(c, 0x1495fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4287be8; }
    goto L_4287c0c;
L_4287c00:;
    c->x[4] = (uint32_t)(0u | 0x2u);
    goto L_4287c0c;
L_4287c08:;
    c->x[4] = (uint32_t)(0u | 0u);
L_4287c0c:;
    c->x[10] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[4]);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_GT(c)) (void)subs32(c, (uint32_t)c->x[8], 0x0u); else c->nzcv = 0x0ull;
    g_lds_u(c, 0x1801e88u);
    g_csel(c, 0x202923u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_4287c38; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x10u);
    g_addsub_is(c, 0x93fu);
    g_st32_u(c, 0x1e89u);
    if (COND_LE(c)) { goto L_4287c74; }
L_4287c38:;
    g_ld64_u(c, 0x288u);
    g_addi64(c, 0x8109u);
    g_st64_u(c, 0x289u);
L_4287c44:;
    v_ld_u(c, 0xd00u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x302u);
    c->x[30] = 0x4287c58ull; f_42c1f1c(c);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    g_addsub_rs(c, 0x1a2d6u);
    if (COND_LS(c)) { goto L_4287cb0; }
    c->x[23] = (uint64_t)(c->x[23] + c->x[8]);
L_4287c68:;
    g_addi64(c, 0x12b5u);
    if (c->x[22] != 0) { goto L_4287c80; }
    goto L_4287c90;
L_4287c74:;
    g_ld64_u(c, 0xa89u);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_4287c44;
L_4287c80:;
    g_ld8_u(c, 0x2a8u);
    g_addsub_is(c, 0x4a91fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4287af8; }
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_4287b08; }
L_4287c90:;
    c->x[0] = (uint64_t)(c->x[23] - c->x[19]);
L_4287c94:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    return;
L_4287cb0:;
    c->x[30] = 0x4287cb4ull; f_42bd53c(c);
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)(0u | 0x7u);
    c->x[0] = (uint64_t)(0xffffffffffffffffull);
    g_st32_u(c, 0x109u);
    __asm__ volatile("" ::: "memory"); goto L_4287c94;
}
void f_4287cc8(Cpu *c) {
    FN_ENTER(0x4287cc8ull);
L_4287cc8:;
    g_addi64(c, 0x1207ffu);
    g_stp64_d(c, 0x3d7ebcu);
    g_stp64_d(c, 0x417e74u);
    g_stp64_d(c, 0x457fddu);
    g_addi64(c, 0x1103fdu);
    c->x[8] = (uint32_t)(0u | 0xffffff80u);
    v_stp_p(c, 0x357ce6u);
    c->x[9] = (uint32_t)(0xffffffd8u);
    v_stp_p(c, 0x257ca4u);
    g_addi64(c, 0x3eau);
    v_stp_p(c, 0x157c62u);
    g_addi64(c, 0x883ebu);
    v_stp_p(c, 0x57c20u);
    g_addi64(c, 0x8014au);
    g_stp32_d(c, 0xed7509u);
    g_addi64(c, 0x28168u);
    g_stp64_d(c, 0x297ce6u);
    g_addi64(c, 0x103a9u);
    g_stp64_d(c, 0x257ca4u);
    g_st64_u(c, 0x47e3u);
    g_mov64(c, 0x53u);
    g_stp64_d(c, 0xf37548u);
    c->x[8] = 0x46b4100ull;
    g_ldst_s(c, 0x1c00fa9u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    g_ld32_u(c, 0x5108u);
    if ((uint32_t)c->x[8] == 0) { goto L_4287d40; }
    c->x[30] = 0x4287d40ull; f_42c4edc(c);
L_4287d40:;
    v_ldp_p(c, 0x3e57401u);
    g_addi64(c, 0x607a3u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    v_stp_p(c, 0x3d57401u);
    c->x[30] = 0x4287d5cull; f_4287aa4(c);
    g_ldp64_d(c, 0x457fddu);
    g_ldp64_d(c, 0x417e74u);
    g_ldp64_d(c, 0x3d7ebcu);
    g_addi64(c, 0x1203ffu);
    return;
}
void f_4287d70(Cpu *c) {
    FN_ENTER(0x4287d70ull);
L_4287d70:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x56u);
    hle_strlen(c);
    g_mov64(c, 0x14u);
    g_addsub_rs(c, 0x1da9fu);
    if (COND_CS(c)) { goto L_4287dac; }
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4287dacull; f_42ce32c(c);
L_4287dac:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_4287dc0(Cpu *c) {
    FN_ENTER(0x4287dc0ull);
L_4287dc0:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = 0x46b4100ull;
    g_mov64(c, 0x55u);
    g_mov64(c, 0x33u);
    g_ld32_u(c, 0x5108u);
    g_mov64(c, 0x14u);
    if ((uint32_t)c->x[8] == 0) { goto L_4287df0; }
    c->x[30] = 0x4287df0ull; f_42c4edc(c);
L_4287df0:;
    g_mov64(c, 0x260u);
    hle_strlen(c);
    g_mov64(c, 0x16u);
    g_addsub_rs(c, 0x1d6dfu);
    if (COND_CS(c)) { goto L_4287e10; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x4287e10ull; f_42ce32c(c);
L_4287e10:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_4287e24(Cpu *c) {
    FN_ENTER(0x4287e24ull);
L_4287e24:;
    c->x[8] = (uint64_t)(0x475f000ull);
    c->x[9] = 0x45ec5a2ull;
    g_ld64_u(c, 0x7ed08u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x8a500u);
    return;
}
void f_4287e40(Cpu *c) {
    FN_ENTER(0x4287e40ull);
L_4287e40:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_4287e80; }
    g_mov64(c, 0x260u);
    hle_strlen(c);
    g_mov64(c, 0x15u);
    g_addsub_is(c, 0x200ebfu);
    if (COND_CC(c)) { goto L_4287e9c; }
    c->x[30] = 0x4287e70ull; f_42bd53c(c);
    c->x[8] = (uint32_t)(0x16u);
    c->x[20] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x8u);
    goto L_4287ecc;
L_4287e80:;
    c->x[8] = (uint64_t)(0x475f000ull);
    c->x[9] = 0x45ec5a2ull;
    g_ld64_u(c, 0x7ed08u);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x8a514u);
    goto L_4287ecc;
L_4287e9c:;
    c->x[22] = (uint64_t)(0x475f000ull);
    g_ld64_u(c, 0x7eed4u);
    if (c->x[20] != 0) { goto L_4287ebc; }
    c->x[0] = (uint32_t)(0u | 0x100u);
    c->x[30] = 0x4287eb0ull; f_42c052c(c);
    g_mov64(c, 0x14u);
    g_st64_u(c, 0x7eed4u);
    if (c->x[20] == 0) { goto L_4287ecc; }
L_4287ebc:;
    g_addi64(c, 0x12a2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    hle_memcpy(c);
L_4287ecc:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_4287ee0(Cpu *c) {
    FN_ENTER(0x4287ee0ull);
L_4287ee0:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x101u);
    TAIL_CALL(f_42c184c(c));
}
void f_4287ef0(Cpu *c) {
    FN_ENTER(0x4287ef0ull);
L_4287ef0:;
    g_mov64(c, 0x48u);
    g_mov64(c, 0x9u);
    g_mov64(c, 0x2au);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x142u);
    g_mov64(c, 0x103u);
    TAIL_CALL(f_42c3c4c(c));
}
void f_4287f10(Cpu *c) {
    FN_ENTER(0x4287f10ull);
L_4287f10:;
    TAIL_CALL(f_42bfbfc(c));
}
void f_4287f14(Cpu *c) {
    FN_ENTER(0x4287f14ull);
L_4287f14:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = 0x46b4100ull;
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_ld32_u(c, 0x5108u);
    if ((uint32_t)c->x[8] == 0) { goto L_4287f3c; }
    c->x[30] = 0x4287f3cull; f_42c4edc(c);
L_4287f3c:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_42bfbfc(c));
}
void f_4287f50(Cpu *c) {
    FN_ENTER(0x4287f50ull);
L_4287f50:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x35u);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x56u);
    c->x[30] = 0x4287f74ull; f_42ce05c(c);
    g_mov64(c, 0x13u);
    g_addsub_rs(c, 0x1da7fu);
    if (COND_CS(c)) { goto L_4287f94; }
    g_addi64(c, 0x1262u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x4287f90ull; f_42cbd2c(c);
    goto L_4287fb0;
L_4287f94:;
    if (c->x[22] == 0) { goto L_4287fb0; }
    g_addi64(c, 0x16d6u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x4287facull; f_42cbd2c(c);
    g_ldst_x(c, 0x595a9fu);
L_4287fb0:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_4287fc4(Cpu *c) {
    FN_ENTER(0x4287fc4ull);
L_4287fc4:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = 0x46b4100ull;
    g_mov64(c, 0x56u);
    g_mov64(c, 0x34u);
    g_ld32_u(c, 0x5108u);
    g_mov64(c, 0x13u);
    if ((uint32_t)c->x[8] == 0) { goto L_4287ff4; }
    c->x[30] = 0x4287ff4ull; f_42c4edc(c);
L_4287ff4:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x4287ffcull; f_42ce05c(c);
    g_mov64(c, 0x15u);
    g_addsub_rs(c, 0x1dabfu);
    if (COND_CS(c)) { goto L_428801c; }
    g_addi64(c, 0x12a2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4288018ull; f_42cbd2c(c);
    goto L_4288038;
L_428801c:;
    if (c->x[22] == 0) { goto L_4288038; }
    g_addi64(c, 0x16d6u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x4288034ull; f_42cbd2c(c);
    g_ldst_x(c, 0x595a7fu);
L_4288038:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_428804c(Cpu *c) {
    FN_ENTER(0x428804cull);
L_428804c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addsub_is(c, 0x10c3fu);
    if (COND_CS(c)) { goto L_428806c; }
    c->x[0] = (uint32_t)(0x16u);
    goto L_4288094;
L_428806c:;
    g_mov64(c, 0x20u);
    g_mov64(c, 0x41u);
    c->x[30] = 0x4288078ull; f_42c397c(c);
    g_mov64(c, 0x8u);
    if (c->x[8] == 0) { goto L_428808c; }
    c->x[0] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x268u);
    goto L_4288094;
L_428808c:;
    c->x[30] = 0x4288090ull; f_42bd53c(c);
    g_ld32_u(c, 0x0u);
L_4288094:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_42880a0(Cpu *c) {
    FN_ENTER(0x42880a0ull);
L_42880a0:;
    c->x[8] = (uint64_t)(0x45ec000ull);
    fp_op_p(c, 0x100003u | ((uint32_t)FOP_MUL << 15));
    c->x[9] = (uint64_t)(0x45ec000ull);
    fp_imm_d(c, 2, 0x3fe0000000000000ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x16cd04u);
    c->x[8] = (uint64_t)(0x45ec000ull);
    v_ld_u(c, 0x172d25u);
    c->x[9] = (uint64_t)(0x45ec000ull);
    v_ld_u(c, 0x16ed06u);
    c->x[8] = (uint64_t)(0x45ec000ull);
    fp_op_p(c, 0x101064u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x174d27u);
    fp_op_p(c, 0x101465u | ((uint32_t)FOP_MUL << 15));
    c->x[9] = (uint64_t)(0x45ec000ull);
    fp_op_p(c, 0x100862u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x176d30u);
    fp_op_p(c, 0x101884u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100c66u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101ca5u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x170d07u);
    fp_op_p(c, 0x101064u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101465u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1018c6u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101c84u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1040a5u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101067u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1014c5u | ((uint32_t)FOP_MUL << 15));
    fp_imm_d(c, 6, 0x3ff0000000000000ull);
    fp_op_p(c, 0x1014e4u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1008c5u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x101063u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1014c6u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100060u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x1008c1u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1000a0u | ((uint32_t)FOP_ADD << 15));
    return;
}
void f_4288138(Cpu *c) {
    FN_ENTER(0x4288138ull);
L_4288138:;
    c->x[8] = (uint64_t)(0x45ec000ull);
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_MUL << 15));
    c->x[9] = (uint64_t)(0x45ec000ull);
    fp_imm_d(c, 1, 0x3ff0000000000000ull);
    v_ld_u(c, 0x178d02u);
    c->x[8] = (uint64_t)(0x45ec000ull);
    v_ld_u(c, 0x17cd23u);
    c->x[9] = (uint64_t)(0x45ec000ull);
    fp_op_p(c, 0x100004u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x17ad05u);
    fp_op_p(c, 0x100802u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x17ed26u);
    fp_op_p(c, 0x100c03u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101442u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101885u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100461u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101003u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101421u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100860u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x5000u);
    return;
}
void f_4288190(Cpu *c) {
    FN_ENTER(0x4288190ull);
L_4288190:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    v_stp_p(c, 0x3ed7420u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x42881a8ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ec000ull);
    v_st_s(c, 0xf813a0u);
    v_ld_u(c, 0xc1101u);
    c->x[30] = 0x42881b8ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ec000ull);
    v_ld_u(c, 0xc3101u);
    c->x[30] = 0x42881c4ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0xf813a0u);
    c->x[30] = 0x42881d0ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ec000ull);
    v_ld_u(c, 0xc5101u);
    c->x[30] = 0x42881dcull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0xf813a0u);
    c->x[30] = 0x42881e8ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ec000ull);
    v_ld_u(c, 0xc7101u);
    c->x[30] = 0x42881f4ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0xf813a0u);
    c->x[30] = 0x4288200ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ec000ull);
    v_ld_u(c, 0xc9101u);
    c->x[30] = 0x428820cull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0xf813a0u);
    c->x[30] = 0x4288218ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ec000ull);
    v_ld_u(c, 0xcb101u);
    c->x[30] = 0x4288224ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0xf813a0u);
    c->x[30] = 0x4288230ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ec000ull);
    v_ld_u(c, 0xcd101u);
    c->x[30] = 0x428823cull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0xf813a0u);
    c->x[30] = 0x4288248ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ec000ull);
    v_ld_u(c, 0xcf101u);
    c->x[30] = 0x4288254ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0xf813a0u);
    c->x[30] = 0x4288260ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ec000ull);
    v_ld_u(c, 0xd1101u);
    c->x[30] = 0x428826cull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0xf813a0u);
    c->x[30] = 0x4288278ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ec000ull);
    v_ld_u(c, 0xd3101u);
    c->x[30] = 0x4288284ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0xf813a0u);
    c->x[30] = 0x4288290ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ec000ull);
    v_ld_u(c, 0xd5101u);
    c->x[30] = 0x428829cull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0xf813a0u);
    c->x[30] = 0x42882a8ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_st_u(c, 0x53e0u);
    v_ld_s(c, 0xf813a0u);
    v_ld_u(c, 0x103101u);
    c->x[30] = 0x42882bcull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x3100u);
    v_st_u(c, 0x33e1u);
    v_st_u(c, 0x13e0u);
    c->x[30] = 0x42882d4ull; f_42be2cc(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x13e0u);
    v_st_u(c, 0x73e1u);
    c->x[30] = 0x42882e4ull; f_42be2cc(c);
    v_ld_u(c, 0x33e1u);
    c->x[30] = 0x42882ecull; f_42be2cc(c);
    v_st_u(c, 0x33e0u);
    v_ld_s(c, 0xf813a0u);
    v_ld_u(c, 0x53e1u);
    c->x[30] = 0x42882fcull; f_42bbeec(c);
    v_st_s(c, 0xf813a0u);
    v_ldp_p(c, 0x3ed7420u);
    c->x[30] = 0x4288308ull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0xf813a0u);
    c->x[30] = 0x4288314ull; f_42be2cc(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x33e0u);
    c->x[30] = 0x4288320ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x73e0u);
    c->x[30] = 0x428832cull; f_42c4d4c(c);
    g_ldp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x803ffu);
    return;
}
void f_4288338(Cpu *c) {
    FN_ENTER(0x4288338ull);
L_4288338:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[8] = (uint64_t)(0x45ec000ull);
    v_ld_u(c, 0x1acd01u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x4288350ull; f_42ca17c(c);
    c->x[8] = (uint64_t)(0x45ec000ull);
    v_ld_u(c, 0x1aed01u);
    fp_op_p(c, 0x100403u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100460u | ((uint32_t)FOP_MUL << 15));
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4288368(Cpu *c) {
    FN_ENTER(0x4288368ull);
L_4288368:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_ld_u(c, 0x3b8901u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x4288380ull; f_42c312c(c);
    c->x[8] = (uint64_t)(0x45ec000ull);
    v_ld_u(c, 0x360901u);
    fp_op_p(c, 0x403u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x460u | ((uint32_t)FOP_MUL << 15));
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4288398(Cpu *c) {
    FN_ENTER(0x4288398ull);
L_4288398:;
    c->x[10] = (uint64_t)(v_get64(&c->v[0], 0));
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0x2u);
    (void)(logic64(c, c->x[10] & 0xfffffffffffffull));
    c->x[11] = (uint64_t)(ROR64(c->x[10], 52) & 0x7ffull);
    g_csel(c, 0x20ffecu);
    (void)(logic64(c, c->x[10] & 0x7fffffffffffffffull));
    g_csel(c, 0x202529u);
    g_addsub_is(c, 0x97fu);
    g_csel(c, 0xa508u);
    g_addsub_is(c, 0xffe97fu);
    g_csel(c, 0x2180u);
    return;
}
void f_42883cc(Cpu *c) {
    FN_ENTER(0x42883ccull);
L_42883cc:;
    c->x[10] = (uint32_t)(v_get32(&c->v[0], 0));
    c->x[8] = (uint32_t)(0u | 0x4u);
    c->x[9] = (uint32_t)(0u | 0x2u);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x7fffffu));
    g_csel(c, 0x20ffecu);
    (void)(logic32(c, (uint32_t)c->x[10] & 0x7fffffffu));
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[10], 23) & 0xffu);
    g_csel(c, 0x202529u);
    g_addsub_is(c, 0x97fu);
    g_csel(c, 0xa508u);
    g_addsub_is(c, 0x1fe97fu);
    g_csel(c, 0x2180u);
    return;
}
void f_4288400(Cpu *c) {
    FN_ENTER(0x4288400ull);
L_4288400:;
    c->x[11] = (uint32_t)(0u | 0x7fffu);
    v_st_s(c, 0xf873e0u);
    g_ldp64_d(c, 0x17d49u);
    c->x[8] = (uint64_t)(c->x[10] & 0xffffffffffffull);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 48) & 0x7fffull);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_EQ(c)) { goto L_4288438; }
    if ((uint32_t)c->x[10] != 0) { goto L_428844c; }
    c->x[8] = (uint64_t)(c->x[8] | c->x[9]);
    g_addsub_is(c, 0xd1fu);
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_csel(c, 0x202100u);
    g_addi64(c, 0x103ffu);
    return;
L_4288438:;
    c->x[8] = (uint64_t)(c->x[8] | c->x[9]);
    g_addsub_is(c, 0xd1fu);
    g_csel(c, 0x20ffe0u);
    g_addi64(c, 0x103ffu);
    return;
L_428844c:;
    c->x[0] = (uint32_t)(0u | 0x4u);
    g_addi64(c, 0x103ffu);
    return;
}
void f_4288458(Cpu *c) {
    FN_ENTER(0x4288458ull);
L_4288458:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[8] = (uint64_t)(0x45ec000ull);
    v_st_s(c, 0xf813a0u);
    v_ld_u(c, 0xdb101u);
    c->x[30] = 0x4288474ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ec000ull);
    v_ld_u(c, 0xdd101u);
    c->x[30] = 0x4288480ull; f_42c4d4c(c);
    v_ld_s(c, 0xf813a1u);
    c->x[30] = 0x4288488ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ec000ull);
    v_ld_u(c, 0xdf101u);
    c->x[30] = 0x4288494ull; f_42c4d4c(c);
    v_ld_s(c, 0xf813a1u);
    c->x[30] = 0x428849cull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ec000ull);
    v_ld_u(c, 0xe1101u);
    c->x[30] = 0x42884a8ull; f_42c4d4c(c);
    v_ld_s(c, 0xf813a1u);
    c->x[30] = 0x42884b0ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ec000ull);
    v_st_u(c, 0x33e0u);
    v_ld_u(c, 0xe3101u);
    c->x[30] = 0x42884c0ull; f_42c4d4c(c);
    v_ld_s(c, 0xf813a1u);
    c->x[30] = 0x42884c8ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ec000ull);
    v_ld_u(c, 0xe5101u);
    c->x[30] = 0x42884d4ull; f_42c4d4c(c);
    v_ld_s(c, 0xf813a1u);
    c->x[30] = 0x42884dcull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ec000ull);
    v_ld_u(c, 0xe7101u);
    c->x[30] = 0x42884e8ull; f_42c4d4c(c);
    v_ld_s(c, 0xf813a1u);
    c->x[30] = 0x42884f0ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ec000ull);
    v_ld_u(c, 0xe9101u);
    c->x[30] = 0x42884fcull; f_42c4d4c(c);
    v_ld_s(c, 0xf813a1u);
    c->x[30] = 0x4288504ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ec000ull);
    v_ld_u(c, 0xeb101u);
    c->x[30] = 0x4288510ull; f_42c4d4c(c);
    v_ld_s(c, 0xf813a1u);
    c->x[30] = 0x4288518ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ec000ull);
    v_ld_u(c, 0xed101u);
    c->x[30] = 0x4288524ull; f_42c4d4c(c);
    v_ld_s(c, 0xf813a1u);
    c->x[30] = 0x428852cull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ec000ull);
    v_st_u(c, 0x13e0u);
    v_ld_u(c, 0x33e0u);
    v_ld_u(c, 0xef101u);
    c->x[30] = 0x4288540ull; f_42c4d4c(c);
    v_ld_s(c, 0xf813a1u);
    c->x[30] = 0x4288548ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ec000ull);
    v_ld_u(c, 0xf1101u);
    c->x[30] = 0x4288554ull; f_42c4d4c(c);
    v_ld_s(c, 0xf813a1u);
    c->x[30] = 0x428855cull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ec000ull);
    v_ld_u(c, 0xf3101u);
    c->x[30] = 0x4288568ull; f_42c4d4c(c);
    v_ld_s(c, 0xf813a1u);
    c->x[30] = 0x4288570ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ec000ull);
    v_ld_u(c, 0xf5101u);
    c->x[30] = 0x428857cull; f_42c4d4c(c);
    v_ld_s(c, 0xf813a1u);
    c->x[30] = 0x4288584ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ec000ull);
    v_ld_u(c, 0xf7101u);
    c->x[30] = 0x4288590ull; f_42c4d4c(c);
    v_ld_s(c, 0xf813a1u);
    c->x[30] = 0x4288598ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_ld_u(c, 0x3101u);
    c->x[30] = 0x42885a4ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x13e0u);
    c->x[30] = 0x42885b0ull; f_42c282c(c);
    g_ldp64_d(c, 0xd7fddu);
    g_addi64(c, 0x403ffu);
    return;
}
void f_42885bc(Cpu *c) {
    FN_ENTER(0x42885bcull);
L_42885bc:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    v_st_u(c, 0x13e0u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    v_ld_u(c, 0x1000u);
    g_addi64(c, 0x10014u);
L_42885dc:;
    v_ld_u(c, 0x13e1u);
    c->x[30] = 0x42885e4ull; f_42bbeec(c);
    v_ld_s(c, 0x83281u);
    c->x[30] = 0x42885ecull; f_42c4d4c(c);
    c->x[19] = (uint32_t)((uint32_t)c->x[19] - 0x1u);
    if ((uint32_t)c->x[19] != 0) { __asm__ volatile("" ::: "memory"); goto L_42885dc; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4288604(Cpu *c) {
    FN_ENTER(0x4288604ull);
L_4288604:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[1]);
    v_ld_s(c, 0x83281u);
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x13e2u);
    v_bin_p(c, 0x38841u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x4288634ull; f_42c4d4c(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[19] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[19]);
L_428863c:;
    v_ld_u(c, 0x13e1u);
    c->x[30] = 0x4288644ull; f_42bbeec(c);
    v_ld_s(c, 0x83281u);
    c->x[30] = 0x428864cull; f_42c4d4c(c);
    c->x[19] = (uint32_t)((uint32_t)c->x[19] + 0x1u);
    if ((uint32_t)c->x[19] != 0) { __asm__ volatile("" ::: "memory"); goto L_428863c; }
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4288664(Cpu *c) {
    FN_ENTER(0x4288664ull);
L_4288664:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[9] = (uint64_t)(v_get64(&c->v[0], 0));
    g_mov64(c, 0x13u);
    c->x[10] = (uint32_t)(0x400f0000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x6a7au);
    c->x[8] = (uint64_t)(ROR64(c->x[9], 32) & 0x7fffffffull);
    c->x[20] = (uint64_t)(ROR64(c->x[9], 63) & 0x1ull);
    g_addsub_rs(c, 0x1291fu);
    if (COND_HI(c)) { goto L_42886dc; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    c->x[10] = (uint32_t)(0x90000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xfffffu);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x21fbu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_4288788; }
    c->x[9] = (uint32_t)(0x40020000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xd97cu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_HI(c)) { goto L_4288758; }
    if ((uint32_t)c->x[20] == 0) { goto L_4288934; }
    c->x[8] = (uint64_t)(0x45ec000ull);
    c->x[0] = (uint32_t)(0xffffffffu);
    v_ld_u(c, 0x216d01u);
    c->x[8] = (uint64_t)(0x45ec000ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x218d01u);
    goto L_42889b0;
L_42886dc:;
    c->x[10] = (uint32_t)(0x401c0000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x463bu);
    g_addsub_rs(c, 0x1291fu);
    if (COND_HI(c)) { goto L_428872c; }
    c->x[9] = (uint32_t)(0x40150000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xfdbcu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_HI(c)) { goto L_4288778; }
    c->x[9] = (uint32_t)(0x40120000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xd97cu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_4288788; }
    if ((uint32_t)c->x[20] == 0) { goto L_428896c; }
    c->x[8] = (uint64_t)(0x45ec000ull);
    c->x[0] = (uint32_t)(0u | 0xfffffffdu);
    v_ld_u(c, 0x202d01u);
    c->x[8] = (uint64_t)(0x45ec000ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x204d01u);
    goto L_42889b0;
L_428872c:;
    c->x[10] = (uint32_t)(0x41390000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x21fau);
    g_addsub_rs(c, 0x1291fu);
    if (COND_LS(c)) { goto L_4288788; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 20) & 0xfffu);
    g_addsub_is(c, 0xffe91fu);
    if (COND_CC(c)) { goto L_4288874; }
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_SUB << 15));
    c->x[0] = (uint32_t)(0u | 0u);
    v_stp_p(c, 0x34c00u);
    goto L_42889c4;
L_4288758:;
    if ((uint32_t)c->x[20] == 0) { goto L_4288950; }
    c->x[8] = (uint64_t)(0x45ec000ull);
    c->x[0] = (uint32_t)(0u | 0xfffffffeu);
    v_ld_u(c, 0x20ed01u);
    c->x[8] = (uint64_t)(0x45ec000ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x210d01u);
    goto L_42889b0;
L_4288778:;
    c->x[9] = (uint32_t)(0x40190000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x21fbu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_4288914; }
L_4288788:;
    c->x[9] = (uint64_t)(0x45ec000ull);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 20) & 0xfffu);
    v_ld_u(c, 0x21ad21u);
    c->x[9] = (uint64_t)(0x45ec000ull);
    v_ld_u(c, 0x21cd22u);
    c->x[9] = (uint64_t)(0x45ec000ull);
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x21ed22u);
    c->x[9] = (uint64_t)(0x45ec000ull);
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x212d22u);
    c->x[9] = (uint64_t)(0x45ec000ull);
    fp_op_p(c, 0x100823u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x218d22u);
    c->x[0] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 1));
    fp_op_p(c, 0x100822u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100c00u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100803u | ((uint32_t)FOP_SUB << 15));
    c->x[9] = (uint64_t)(v_get64(&c->v[3], 0));
    v_st_u(c, 0xe63u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 52) & 0x7ffull);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    g_addsub_is(c, 0x2293fu);
    if (COND_LT(c)) { goto L_4288868; }
    c->x[9] = (uint64_t)(0x45ec000ull);
    v_ld_u(c, 0x220d22u);
    c->x[9] = (uint64_t)(0x45ec000ull);
    v_ld_u(c, 0x222d23u);
    fp_op_p(c, 0x100822u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100c23u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100804u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x101000u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100062u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100883u | ((uint32_t)FOP_SUB << 15));
    c->x[9] = (uint64_t)(v_get64(&c->v[3], 0));
    v_st_u(c, 0xe63u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 52) & 0x7ffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    g_addsub_is(c, 0x6491fu);
    if (COND_LT(c)) { goto L_4288864; }
    c->x[8] = (uint64_t)(0x45ec000ull);
    v_ld_u(c, 0x224d00u);
    c->x[8] = (uint64_t)(0x45ec000ull);
    fp_op_p(c, 0x100022u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100880u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100083u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0x226d04u);
    fp_op_p(c, 0x101021u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100862u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100822u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100803u | ((uint32_t)FOP_SUB << 15));
    v_st_u(c, 0xe63u);
    goto L_4288868;
L_4288864:;
    v_bin_p(c, 0x39080u | ((uint32_t)VOP_ORR << 18));
L_4288868:;
    fp_op_p(c, 0x100c00u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_SUB << 15));
    goto L_42889c0;
L_4288874:;
    c->x[10] = (uint64_t)(0x4160000000000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xfff0000000000000ull) | (((c->x[10] & 0xfff0000000000000ull) | (c->x[9] & 0xfffffffffffffull)) & 0xfffffffffffffull));
    fp_imm_d(c, 0, c->x[10]);
    c->x[9] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 0));
    fp_fromint_d(c, 1, (uint32_t)c->x[9], 32, 0, 0);
    c->x[9] = (uint64_t)(0x45ec000ull);
    v_ld_u(c, 0x1f8d22u);
    c->x[9] = (uint32_t)(0u | 0x2u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_SUB << 15));
    c->x[10] = (uint32_t)(fp_toint_d(c, 3, 24, 32, 0, 0));
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_MUL << 15));
    fp_fromint_d(c, 3, (uint32_t)c->x[10], 32, 0, 0);
    fp_op_p(c, 0x100c00u | ((uint32_t)FOP_SUB << 15));
    v_stp_p(c, 0x1b7c61u);
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_MUL << 15));
    v_st_u(c, 0xafe0u);
    fp_cmp_p(c, 0xc00u);
    if (COND_NE(c)) { goto L_42888d8; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x183eau);
L_42888c4:;
    v_ld(c, 3, 0, c->x[10] + (c->x[9] << 3));
    g_addi64(c, 0x1529u);
    fp_cmp_p(c, 0xc00u);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_42888c4; }
    g_addi64(c, 0x1129u);
L_42888d8:;
    c->x[2] = (uint32_t)((uint32_t)c->x[8] - 0x416u);
    c->x[3] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_addi64(c, 0x183e0u);
    g_addi64(c, 0x83e1u);
    c->x[4] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x42888f0ull; f_42c498c(c);
    v_ld_u(c, 0x2fe0u);
    if ((uint32_t)c->x[20] == 0) { goto L_4288988; }
    v_ld_u(c, 0x4fe1u);
    fp_dp1_p(c, 0x4800u);
    c->x[0] = (uint32_t)(0u - (uint32_t)c->x[0]);
    fp_dp1_p(c, 0x4821u);
    v_st_u(c, 0xe60u);
    v_st_u(c, 0x2e61u);
    goto L_42889c4;
L_4288914:;
    if ((uint32_t)c->x[20] == 0) { goto L_4288998; }
    c->x[8] = (uint64_t)(0x45ec000ull);
    c->x[0] = (uint32_t)(0u | 0xfffffffcu);
    v_ld_u(c, 0x1fad01u);
    c->x[8] = (uint64_t)(0x45ec000ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x1fcd01u);
    goto L_42889b0;
L_4288934:;
    c->x[8] = (uint64_t)(0x45ec000ull);
    c->x[0] = (uint32_t)(0u | 0x1u);
    v_ld_u(c, 0x212d01u);
    c->x[8] = (uint64_t)(0x45ec000ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x214d01u);
    goto L_42889b0;
L_4288950:;
    c->x[8] = (uint64_t)(0x45ec000ull);
    c->x[0] = (uint32_t)(0u | 0x2u);
    v_ld_u(c, 0x20ad01u);
    c->x[8] = (uint64_t)(0x45ec000ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x20cd01u);
    goto L_42889b0;
L_428896c:;
    c->x[8] = (uint64_t)(0x45ec000ull);
    c->x[0] = (uint32_t)(0u | 0x3u);
    v_ld_u(c, 0x206d01u);
    c->x[8] = (uint64_t)(0x45ec000ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x208d01u);
    goto L_42889b0;
L_4288988:;
    g_ld64_u(c, 0xbe8u);
    v_st_u(c, 0xe60u);
    g_st64_u(c, 0x668u);
    goto L_42889c4;
L_4288998:;
    c->x[8] = (uint64_t)(0x45ec000ull);
    c->x[0] = (uint32_t)(0u | 0x4u);
    v_ld_u(c, 0x1fed01u);
    c->x[8] = (uint64_t)(0x45ec000ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x200d01u);
L_42889b0:;
    fp_op_p(c, 0x100402u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0xe62u);
L_42889c0:;
    v_st_u(c, 0x2e60u);
L_42889c4:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_42889d4(Cpu *c) {
    FN_ENTER(0x42889d4ull);
L_42889d4:;
    v_stp_p(c, 0x363fdcfu);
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
    g_addi64(c, 0x2907ffu);
    c->x[9] = (uint32_t)(0x2aaa0000u);
    g_st64_u(c, 0xbe1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[2] - 0x3u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xaaabu);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[8] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[8] * (int64_t)(int32_t)(uint32_t)c->x[9]));
    g_mov64(c, 0x17u);
    c->x[9] = (uint64_t)(0x45ec000ull);
    c->x[10] = (uint64_t)(ROR64(c->x[8], 63) & 0x1ull);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xffffffffc0000000ull) | (ROR64(c->x[8], 34) & 0x3fffffffull));
    g_addi64(c, 0x8b0129u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[10]);
    g_addsub_is(c, 0x91fu);
    c->x[10] = (uint32_t)(0xffffffe8u);
    g_ldst_x(c, 0x731138u);
    g_csel(c, 0x5a3fcu);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] - 0x1u);
    c->x[14] = (uint32_t)(0u + (uint32_t)c->x[28] * (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)((uint32_t)c->x[24] + (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)((uint32_t)c->x[2] + (uint32_t)c->x[14]);
    if (((c->x[10] >> 31) & 1) != 0) { goto L_4288a98; }
    fp_imm_d(c, 0, 0ull);
    c->x[13] = (uint64_t)(0x45ec000ull);
    c->x[12] = (uint32_t)((uint32_t)c->x[28] - (uint32_t)c->x[8]);
    c->x[10] = (uint32_t)((uint32_t)c->x[24] + (uint32_t)c->x[22]);
    g_addi64(c, 0x1a03ebu);
    g_addi64(c, 0x8c01adu);
    c->x[12] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[12] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[12] & 0xffffffffull));
L_4288a74:;
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    if (((c->x[12] >> 63) & 1) != 0) { goto L_4288a88; }
    v_ld(c, 2, 1, c->x[13] + (c->x[12] << 2));
    sl_gen(c, LOP_SHLLI, 2, 2, 1, 3, 0, 0, 1, 2, 0, -1, 0, 0, -1, 0x0ull);
    fp_scalar_fromint_d(c, 0, 0, 1, 1);
L_4288a88:;
    g_addi64(c, 0x118cu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    v_st_s(c, 0x42d61u);
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_4288a74; }
L_4288a98:;
    c->x[19] = (uint32_t)((uint32_t)c->x[9] - 0x18u);
    g_st32_u(c, 0x1fe4u);
    c->x[25] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[24] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[24] & 0xffffffffull));
    g_stp32_d(c, 0x57c4eu);
    g_addsub_is(c, 0xadfu);
    if (COND_LE(c)) { goto L_4288b18; }
    fp_imm_d(c, 0, 0ull);
    c->x[9] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x1a03eau);
    c->x[11] = (uint64_t)(0ull | 0xffffffff00000000ull);
    g_addi64(c, 0x603ecu);
    c->x[13] = (uint64_t)(0ull | 0x100000000ull);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffff00000000ull);
L_4288acc:;
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[14] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_mov64(c, 0x2efu);
    g_mov64(c, 0x110u);
L_4288adc:;
    c->x[17] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[16] >> 63) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[16], 29) & 0x7ffffffffull));
    v_ld_s(c, 0x42de2u);
    v_ld(c, 3, 3, c->x[10] + c->x[17]);
    c->x[16] = (uint64_t)(c->x[16] + c->x[11]);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] - 0x1u);
    fp_op_p(c, 0x100c42u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_ADD << 15));
    if ((uint32_t)c->x[14] != 0) { __asm__ volatile("" ::: "memory"); goto L_4288adc; }
    g_addi64(c, 0x112eu);
    v_st(c, 3, 1, c->x[12] + (c->x[9] << 3));
    g_addsub_rs(c, 0x1e53fu);
    c->x[8] = (uint64_t)(c->x[8] + c->x[13]);
    g_mov64(c, 0x1c9u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_4288acc; }
    goto L_4288b34;
L_4288b18:;
    g_addsub_is(c, 0xb1fu);
    g_csel(c, 0x67f08u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    g_addi64(c, 0x8102u);
    g_addi64(c, 0x603e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
L_4288b34:;
    c->x[8] = (uint32_t)(0u | 0x18u);
    fp_imm_d(c, 12, 0x3fc0000000000000ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[19]);
    fp_imm_d(c, 13, 0xc020000000000000ull);
    c->x[9] = (uint32_t)(0x17u);
    fp_imm_d(c, 8, 0x3ff0000000000000ull);
    fp_imm_d(c, 14, 0ull);
    g_addi64(c, 0x603f4u);
    g_st32_u(c, 0x4fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[19]);
    fp_imm_d(c, 15, 0x3fe0000000000000ull);
    g_addi64(c, 0x1a03f5u);
    c->x[14] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_st64_u(c, 0x2ff8u);
    g_st32_u(c, 0x4be8u);
    g_addi64(c, 0xe07a8u);
    g_addi64(c, 0x10509u);
    g_st32_u(c, 0x47f3u);
    c->x[8] = (uint64_t)(c->x[8] + (c->x[25] << 2));
    g_addi64(c, 0x4508u);
    g_st64_u(c, 0x2be8u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[28]);
    g_stp64_d(c, 0x97d28u);
    c->x[8] = (uint64_t)(0x45ec000ull);
    c->x[9] = (uint64_t)(0x45ec000ull);
    v_ld_u(c, 0x228d0au);
    v_ld_u(c, 0x22ad2bu);
    goto L_4288ba8;
L_4288ba4:;
    g_ld32_u(c, 0x47f3u);
L_4288ba8:;
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[14]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[26] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[26] & 0xffffffffull));
    g_addsub_is(c, 0x2b5fu);
    v_ld(c, 3, 0, c->x[20] + ((uint64_t)(int64_t)(int32_t)c->x[26] << 3));
    if (COND_LT(c)) { goto L_4288bf8; }
    g_addi64(c, 0x1709u);
    g_addi64(c, 0xe07a8u);
L_4288bc4:;
    fp_op_p(c, 0x102801u | ((uint32_t)FOP_MUL << 15));
    g_addi64(c, 0x112bu);
    g_addsub_is(c, 0x2d7fu);
    c->x[10] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 1));
    fp_fromint_d(c, 1, (uint32_t)c->x[10], 32, 0, 0);
    fp_op_p(c, 0x102c22u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_ADD << 15));
    c->x[10] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 0));
    v_ld(c, 3, 0, c->x[20] + (c->x[9] << 3));
    g_addi64(c, 0x1529u);
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_ADD << 15));
    g_ldst_s(c, 0x4490au);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_4288bc4; }
L_4288bf8:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x4288c00ull; f_42ce5ac(c);
    fp_op_p(c, 0x103001u | ((uint32_t)FOP_MUL << 15));
    g_addi64(c, 0xe07aeu);
    g_addsub_is(c, 0x2a7fu);
    fp_dp1_p(c, 0x6821u);
    fp_op_p(c, 0x103422u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_ADD << 15));
    c->x[27] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 0));
    fp_fromint_d(c, 1, (uint32_t)c->x[27], 32, 0, 0);
    fp_op_p(c, 0x100409u | ((uint32_t)FOP_SUB << 15));
    if (COND_LT(c)) { goto L_4288c64; }
    c->x[8] = (uint64_t)(c->x[14] + ((uint64_t)(int64_t)(int32_t)c->x[26] << 2));
    g_ld32_u(c, 0x4febu);
    g_ldst_s(c, 0x1fc1909u);
    c->x[10] = (uint32_t)((uint32_t)((int32_t)(uint32_t)c->x[9] >> ((uint32_t)c->x[11] & 31)));
    c->x[11] = (uint32_t)((uint32_t)c->x[10] << ((uint32_t)c->x[11] & 31));
    c->x[27] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[27]);
    g_ld32_u(c, 0x4beau);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[11]);
    c->x[13] = (uint32_t)((uint32_t)((int32_t)(uint32_t)c->x[9] >> ((uint32_t)c->x[10] & 31)));
    g_ldst_s(c, 0x1fc0909u);
L_4288c50:;
    c->x[12] = (uint32_t)(0u | 0x1000000u);
    c->x[15] = (uint32_t)(0u | 0xffffffu);
    g_addsub_is(c, 0x29bfu);
    if (COND_GE(c)) { goto L_4288c94; }
    goto L_4288d4c;
L_4288c64:;
    if ((uint32_t)c->x[19] == 0) { goto L_4288c80; }
    c->x[12] = (uint32_t)(0u | 0x1000000u);
    fp_cmp_p(c, 0x9e9u);
    c->x[15] = (uint32_t)(0u | 0xffffffu);
    if (COND_GE(c)) { goto L_4288c90; }
    c->x[13] = (uint32_t)(0u | 0u);
    goto L_4288d4c;
L_4288c80:;
    c->x[8] = (uint64_t)(c->x[14] + ((uint64_t)(int64_t)(int32_t)c->x[26] << 2));
    g_ldst_s(c, 0x1fc1908u);
    c->x[13] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xfffffe00u) | (ROR32((uint32_t)c->x[8], 23) & 0x1ffu));
    __asm__ volatile("" ::: "memory"); goto L_4288c50;
L_4288c90:;
    c->x[13] = (uint32_t)(0u | 0x2u);
L_4288c94:;
    g_addsub_is(c, 0x2b5fu);
    if (COND_LT(c)) { goto L_4288ce4; }
    c->x[8] = (uint32_t)(0u | 0u);
    g_addi64(c, 0xe07a9u);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[26]);
    goto L_4288cb4;
L_4288cac:;
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_4288cd4;
L_4288cb4:;
    g_ld32_u(c, 0x12bu);
    if ((uint32_t)c->x[8] == 0) { goto L_4288cc4; }
    c->x[11] = (uint32_t)((uint32_t)c->x[15] - (uint32_t)c->x[11]);
    goto L_4288cd0;
L_4288cc4:;
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_4288cac; }
    c->x[11] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[11]);
    c->x[8] = (uint32_t)(0u | 0x1u);
L_4288cd0:;
    g_st32_u(c, 0x12bu);
L_4288cd4:;
    g_addi64(c, 0x4129u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_4288cb4; }
    goto L_4288ce8;
L_4288ce4:;
    c->x[8] = (uint32_t)(0u | 0u);
L_4288ce8:;
    c->x[27] = (uint32_t)((uint32_t)c->x[27] + 0x1u);
    g_addsub_is(c, 0x2a7fu);
    if (COND_LT(c)) { goto L_4288d24; }
    g_addsub_is(c, 0x4a7fu);
    if (COND_EQ(c)) { goto L_4288d14; }
    g_addsub_is(c, 0x2a7fu);
    if (COND_NE(c)) { goto L_4288d24; }
    c->x[9] = (uint64_t)(c->x[14] + ((uint64_t)(int64_t)(int32_t)c->x[26] << 2));
    g_ldst_s(c, 0x1fc192au);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0x7fffffu);
    goto L_4288d20;
L_4288d14:;
    c->x[9] = (uint64_t)(c->x[14] + (c->x[24] << 2));
    g_ldst_s(c, 0x1fc192au);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0x3fffffu);
L_4288d20:;
    g_ldst_s(c, 0x1fc092au);
L_4288d24:;
    g_addsub_is(c, 0x49bfu);
    if (COND_NE(c)) { goto L_4288d4c; }
    fp_op_p(c, 0x102509u | ((uint32_t)FOP_SUB << 15));
    if ((uint32_t)c->x[8] == 0) { goto L_4288d48; }
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x4288d40ull; f_42ce5ac(c);
    g_addi64(c, 0xe07aeu);
    fp_op_p(c, 0x100129u | ((uint32_t)FOP_SUB << 15));
L_4288d48:;
    c->x[13] = (uint32_t)(0u | 0x2u);
L_4288d4c:;
    fp_cmp_p(c, 0xc09u);
    if (COND_NE(c)) { goto L_4288fdc; }
    g_ld64_u(c, 0x2fe8u);
    g_addsub_rs(c, 0x1235fu);
    if (COND_LE(c)) { goto L_4288e08; }
    g_addi64(c, 0x1708u);
    g_addsub_rs(c, 0x1a33fu);
    g_csel(c, 0xe6508u);
    c->x[9] = (uint64_t)(c->x[24] - c->x[8]);
    g_addsub_is(c, 0x10d3fu);
    if (COND_CC(c)) { goto L_4288de4; }
    c->x[10] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    if (c->x[10] == 0) { goto L_4288de4; }
    v_modimm(c, 0, 1, 0, 0x0ull);
    g_ld64_u(c, 0x17ebu);
    c->x[8] = (uint64_t)(c->x[24] - c->x[10]);
    g_mov64(c, 0x14cu);
    c->x[11] = (uint64_t)(c->x[11] + (c->x[24] << 2));
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
L_4288d98:;
    v_ldp_p(c, 0x3fd2c43u);
    g_addi64(c, 0x2056bu);
    g_addi64(c, 0x858cu);
    v_un(c, VUN_REV64, 1, 2, 2, 2);
    v_un(c, VUN_REV64, 1, 2, 3, 3);
    v_ext(c, 1, 8, 2, 2, 2);
    v_ext(c, 1, 8, 3, 3, 3);
    v_bin_p(c, 0x38040u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38461u | ((uint32_t)VOP_ORR << 18));
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_4288d98; }
    v_bin_p(c, 0x38020u | ((uint32_t)VOP_ORR << 18));
    g_addsub_rs(c, 0x1a93fu);
    v_ext(c, 1, 8, 1, 0, 0);
    v_bin_p(c, 0x38400u | ((uint32_t)VOP_ORR << 18));
    v_copy_dup_elem(c, 1, 2, 1, 0, 1);
    v_bin_p(c, 0x38400u | ((uint32_t)VOP_ORR << 18));
    c->x[11] = (uint32_t)(v_get32(&c->v[0], 0));
    if (COND_NE(c)) { goto L_4288dec; }
    goto L_4288e04;
L_4288de4:;
    c->x[11] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x308u);
L_4288dec:;
    c->x[9] = (uint64_t)(c->x[14] + (c->x[8] << 2));
    g_addi64(c, 0x1508u);
    g_addsub_rs(c, 0x1e51fu);
    g_ldst_s(c, 0x1fc1929u);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[11]);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_4288dec; }
L_4288e04:;
    if ((uint32_t)c->x[11] != 0) { goto L_4289040; }
L_4288e08:;
    g_ld64_u(c, 0x2be9u);
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[10] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
L_4288e14:;
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[10]);
    g_ldst_s(c, 0x1fc592bu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    if ((uint32_t)c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_4288e14; }
    c->x[14] = (uint32_t)((uint32_t)c->x[26] + (uint32_t)c->x[8]);
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_4288ba8; }
    c->x[9] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    c->x[19] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[9] & 0xffffffffull));
    c->x[27] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[14] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[14] & 0xffffffffull));
    g_addsub_is(c, 0x2adfu);
    if (COND_LT(c)) { goto L_4288eb4; }
    c->x[13] = (uint64_t)(0x45ec000ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[22] + (uint32_t)c->x[26]);
    g_addi64(c, 0x8c01adu);
L_4288e54:;
    c->x[9] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[28]);
    c->x[12] = (uint32_t)((uint32_t)c->x[26] + (uint32_t)c->x[22]);
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[22]);
    v_ld(c, 2, 0, c->x[13] + ((uint64_t)(int64_t)(int32_t)c->x[9] << 2));
    c->x[9] = (uint64_t)(c->x[21] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 3));
    g_mov64(c, 0x2ebu);
    sl_gen(c, LOP_SHLLI, 2, 2, 0, 3, 0, 0, 0, 2, 0, -1, 0, 0, -1, 0x0ull);
    fp_scalar_fromint_d(c, 0, 0, 1, 0);
    v_bin_p(c, 0x3b9c0u | ((uint32_t)VOP_ORR << 18));
    v_st(c, 3, 1, c->x[21] + ((uint64_t)(int64_t)(int32_t)c->x[12] << 3));
L_4288e7c:;
    v_ld_s(c, 0x42d61u);
    v_ld_s(c, 0xfc2d22u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    if ((uint32_t)c->x[10] != 0) { __asm__ volatile("" ::: "memory"); goto L_4288e7c; }
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[19]);
    v_st(c, 3, 0, c->x[20] + (c->x[19] << 3));
    g_addi64(c, 0x1269u);
    g_addsub_rs(c, 0x1ee7fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_mov64(c, 0x133u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_4288e54; }
    __asm__ volatile("" ::: "memory"); goto L_4288ba4;
L_4288eb4:;
    g_addsub_rs(c, 0x125dfu);
    g_stp64_d(c, 0xd7dc9u);
    g_csel(c, 0x625c8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[26]);
    c->x[0] = (uint64_t)(c->x[20] + (c->x[19] << 3));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 61) & 0xfffffffffffffff8ull);
    g_addi64(c, 0x8102u);
    c->x[1] = (uint32_t)(0u | 0u);
    hle_memset(c);
    g_addsub_rs(c, 0x1cf7fu);
    g_csel(c, 0xe4f68u);
    g_addi64(c, 0x1108u);
    c->x[10] = (uint64_t)(c->x[8] - c->x[19]);
    g_addsub_is(c, 0x2d5fu);
    if (COND_LS(c)) { goto L_4288f90; }
    c->x[11] = (uint64_t)(c->x[10] & 0xfffffffffffffffeull);
    if (c->x[11] == 0) { goto L_4288f90; }
    g_ld64_u(c, 0x1be1u);
    c->x[12] = (uint64_t)(0ull | 0ull);
    c->x[15] = (uint32_t)(0u | 0x1u);
    c->x[16] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[24] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[24] & 0xffffffffull));
    g_addsub_rs(c, 0x1ce1fu);
    c->x[15] = (uint64_t)(c->x[15] - c->x[19]);
    g_csel(c, 0xe4e10u);
    c->x[15] = (uint64_t)(c->x[15] + c->x[16]);
    c->x[0] = (uint64_t)(0x45ec000ull);
    c->x[8] = (uint64_t)(c->x[19] + c->x[11]);
    c->x[1] = (uint32_t)((uint32_t)c->x[1] + (uint32_t)c->x[11]);
    c->x[9] = (uint32_t)((uint32_t)c->x[26] + (uint32_t)c->x[11]);
    c->x[13] = (uint32_t)((uint32_t)c->x[22] + (uint32_t)c->x[26]);
    c->x[14] = (uint32_t)((uint32_t)c->x[28] + (uint32_t)c->x[26]);
    c->x[15] = (uint64_t)(c->x[15] & 0xfffffffffffffffeull);
    g_addi64(c, 0x8c0000u);
L_4288f3c:;
    c->x[16] = (uint32_t)((uint32_t)c->x[14] + (uint32_t)c->x[12]);
    c->x[17] = (uint32_t)((uint32_t)c->x[16] + 0x1u);
    c->x[16] = (uint32_t)((uint32_t)c->x[16] + 0x2u);
    v_ld(c, 2, 0, c->x[0] + ((uint64_t)(int64_t)(int32_t)c->x[17] << 2));
    v_ld(c, 2, 1, c->x[0] + ((uint64_t)(int64_t)(int32_t)c->x[16] << 2));
    c->x[16] = (uint64_t)(c->x[13] + c->x[12]);
    g_addi64(c, 0x218cu);
    c->x[17] = (uint32_t)((uint32_t)c->x[16] + 0x1u);
    sl_gen(c, LOP_SHLLI, 2, 2, 0, 3, 0, 0, 0, 2, 0, -1, 0, 0, -1, 0x0ull);
    g_addsub_rs(c, 0x1b1ffu);
    sl_gen(c, LOP_SHLLI, 2, 2, 1, 3, 0, 0, 1, 2, 0, -1, 0, 0, -1, 0x0ull);
    fp_scalar_fromint_d(c, 0, 0, 0, 0);
    fp_scalar_fromint_d(c, 0, 0, 1, 1);
    v_st(c, 3, 0, c->x[21] + ((uint64_t)(int64_t)(int32_t)c->x[16] << 3));
    v_st(c, 3, 1, c->x[21] + ((uint64_t)(int64_t)(int32_t)c->x[17] << 3));
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4288f3c; }
    g_ld32_u(c, 0x47f3u);
    g_addsub_rs(c, 0x1ad5fu);
    g_ld64_u(c, 0x1feeu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4288ba8; }
    goto L_4288fa0;
L_4288f90:;
    g_mov64(c, 0x268u);
    g_ld32_u(c, 0x47f3u);
    g_ldp64_d(c, 0xd7dc1u);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[26]);
L_4288fa0:;
    g_ld64_u(c, 0x13eau);
    c->x[11] = 0x45ec8c0ull;
    c->x[10] = (uint64_t)(c->x[10] + (uint64_t)(int64_t)(int32_t)c->x[1]);
    c->x[10] = (uint64_t)(c->x[11] + (c->x[10] << 2));
L_4288fb4:;
    g_ldst_s(c, 0x4594bu);
    g_addi64(c, 0x110cu);
    fp_fromint_d(c, 0, (uint32_t)c->x[11], 32, 0, 0);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[22]);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1ed1fu);
    g_mov64(c, 0x188u);
    v_st(c, 3, 0, c->x[21] + ((uint64_t)(int64_t)(int32_t)c->x[11] << 3));
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_4288fb4; }
    __asm__ volatile("" ::: "memory"); goto L_4288ba8;
L_4288fdc:;
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
    c->x[0] = (uint32_t)(0u - (uint32_t)c->x[19]);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[13]);
    c->x[30] = 0x4288fecull; f_42ce5ac(c);
    c->x[8] = (uint64_t)(0x45ec000ull);
    v_ld_u(c, 0x1f8d01u);
    fp_cmp_p(c, 0x820u);
    if (COND_GE(c)) { goto L_428900c; }
    c->x[8] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 0));
    g_addi64(c, 0xe07a9u);
    g_ldst_x(c, 0x596128u);
    goto L_4289060;
L_428900c:;
    fp_op_p(c, 0x102801u | ((uint32_t)FOP_MUL << 15));
    g_addi64(c, 0xe07aau);
    g_ldp32_d(c, 0x57d6cu);
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    c->x[19] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[11]);
    c->x[8] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 1));
    fp_fromint_d(c, 1, (uint32_t)c->x[8], 32, 0, 0);
    fp_op_p(c, 0x102c22u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_ADD << 15));
    c->x[9] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 0));
    g_ldst_x(c, 0x596149u);
    g_ldst_x(c, 0x716948u);
    goto L_4289060;
L_4289040:;
    g_addi64(c, 0xe07a8u);
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(int64_t)(int32_t)c->x[26] << 2));
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[13]);
    g_addi64(c, 0x4508u);
L_4289050:;
    g_ldst_s(c, 0x1fc5909u);
    c->x[19] = (uint32_t)((uint32_t)c->x[19] - 0x18u);
    c->x[26] = (uint32_t)((uint32_t)c->x[26] - 0x1u);
    if ((uint32_t)c->x[9] == 0) { __asm__ volatile("" ::: "memory"); goto L_4289050; }
L_4289060:;
    fp_imm_d(c, 0, 0x3ff0000000000000ull);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x428906cull; f_42ce5ac(c);
    if (((c->x[26] >> 31) & 1) != 0) { goto L_428911c; }
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[26] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[26] & 0xffffffffull));
    g_addi64(c, 0xe07a8u);
    g_addi64(c, 0x603eau);
    g_mov64(c, 0x12bu);
L_4289080:;
    v_ld(c, 2, 1, c->x[8] + (c->x[11] << 2));
    g_addi64(c, 0x156cu);
    g_addsub_is(c, 0xd7fu);
    sl_gen(c, LOP_SHLLI, 2, 2, 1, 3, 0, 0, 1, 2, 0, -1, 0, 0, -1, 0x0ull);
    fp_scalar_fromint_d(c, 0, 0, 1, 1);
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x102800u | ((uint32_t)FOP_MUL << 15));
    v_st(c, 3, 1, c->x[10] + (c->x[11] << 3));
    g_mov64(c, 0x18bu);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_4289080; }
    if (((c->x[26] >> 31) & 1) != 0) { goto L_428911c; }
    fp_imm_d(c, 0, 0ull);
    g_addi64(c, 0x603eau);
    c->x[11] = (uint64_t)(0x45ed000ull);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[26] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[26] & 0xffffffffull));
    c->x[9] = (uint64_t)(c->x[10] + (c->x[9] << 3));
    g_addi64(c, 0x1003eau);
    g_mov64(c, 0x10cu);
    g_addi64(c, 0x38816bu);
L_42890cc:;
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[14] = (uint64_t)(0ull | 0ull);
    c->x[13] = (uint64_t)(c->x[8] - c->x[12]);
    g_mov64(c, 0x12fu);
L_42890dc:;
    v_ld(c, 3, 2, c->x[11] + (c->x[14] << 3));
    g_addsub_rs(c, 0x1e5dfu);
    v_ld_s(c, 0x42de3u);
    fp_op_p(c, 0x100c42u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_ADD << 15));
    if (COND_GE(c)) { goto L_4289104; }
    g_addi64(c, 0x11d0u);
    g_addsub_rs(c, 0x1b5dfu);
    g_mov64(c, 0x20eu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_42890dc; }
L_4289104:;
    g_addi64(c, 0x158eu);
    v_st(c, 3, 1, c->x[10] + (c->x[13] << 3));
    g_addsub_is(c, 0xd9fu);
    g_addi64(c, 0x8529u);
    g_mov64(c, 0x1ccu);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_42890cc; }
L_428911c:;
    g_ld32_u(c, 0x1fe9u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] - 0x1u);
    g_addsub_is(c, 0x491fu);
    if (COND_CC(c)) { goto L_4289208; }
    if ((uint32_t)c->x[9] == 0) { goto L_4289234; }
    g_addsub_is(c, 0x693fu);
    if (COND_NE(c)) { goto L_42892e4; }
    fp_imm_d(c, 0, 0ull);
    g_addsub_is(c, 0x2b5fu);
    if (COND_LT(c)) { goto L_42891dc; }
    g_addi64(c, 0x1003e9u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[26] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[26] & 0xffffffffull));
    g_mov64(c, 0x10au);
    v_ld(c, 3, 1, c->x[9] + ((uint64_t)(int64_t)(int32_t)c->x[26] << 3));
L_4289154:;
    c->x[11] = (uint64_t)(c->x[9] + (c->x[10] << 3));
    g_addsub_is(c, 0x2d4au);
    v_ld_s(c, 0xfc0d62u);
    fp_op_p(c, 0x100443u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100c42u | ((uint32_t)FOP_SUB << 15));
    v_st_s(c, 0xfc0d63u);
    fp_op_p(c, 0x100822u | ((uint32_t)FOP_ADD << 15));
    v_bin_p(c, 0x38c61u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0xd62u);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_4289154; }
    g_addsub_is(c, 0x4b5fu);
    if (COND_LT(c)) { goto L_42891dc; }
    g_addi64(c, 0x1003e9u);
    v_ld(c, 3, 1, c->x[9] + (c->x[8] << 3));
L_428918c:;
    c->x[10] = (uint64_t)(c->x[9] + (c->x[8] << 3));
    g_addi64(c, 0x1508u);
    g_addsub_is(c, 0x2d1fu);
    v_ld_s(c, 0xfc0d42u);
    fp_op_p(c, 0x100443u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100c42u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100822u | ((uint32_t)FOP_ADD << 15));
    v_bin_p(c, 0x38c61u | ((uint32_t)VOP_ORR << 18));
    v_stp_p(c, 0x3fb2843u);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_428918c; }
    g_addsub_is(c, 0x4b5fu);
    if (COND_LT(c)) { goto L_42891dc; }
    fp_imm_d(c, 0, 0ull);
    g_addi64(c, 0x1003e8u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[26] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[26] & 0xffffffffull));
L_42891c8:;
    v_ld(c, 3, 1, c->x[8] + (c->x[9] << 3));
    g_addi64(c, 0x1529u);
    g_addsub_is(c, 0x2d3fu);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_42891c8; }
L_42891dc:;
    v_ld_u(c, 0x40fe1u);
    if ((uint32_t)c->x[20] == 0) { goto L_42892b4; }
    v_ld_u(c, 0x42fe2u);
    fp_dp1_p(c, 0x4821u);
    fp_dp1_p(c, 0x4800u);
    g_ld64_u(c, 0xbe8u);
    fp_dp1_p(c, 0x4842u);
    v_st_u(c, 0xd01u);
    v_st_u(c, 0x4d00u);
    v_st_u(c, 0x2d02u);
    goto L_42892e4;
L_4289208:;
    if (((c->x[26] >> 31) & 1) != 0) { goto L_4289260; }
    fp_imm_d(c, 0, 0ull);
    g_addi64(c, 0x1003e8u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[26] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[26] & 0xffffffffull));
L_4289218:;
    v_ld(c, 3, 1, c->x[8] + (c->x[9] << 3));
    g_addi64(c, 0x152au);
    g_addsub_is(c, 0xd3fu);
    g_mov64(c, 0x149u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_4289218; }
    goto L_4289264;
L_4289234:;
    if (((c->x[26] >> 31) & 1) != 0) { goto L_42892cc; }
    fp_imm_d(c, 0, 0ull);
    g_addi64(c, 0x1003e8u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[26] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[26] & 0xffffffffull));
L_4289244:;
    v_ld(c, 3, 1, c->x[8] + (c->x[9] << 3));
    g_addi64(c, 0x152au);
    g_addsub_is(c, 0xd3fu);
    g_mov64(c, 0x149u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_4289244; }
    goto L_42892d0;
L_4289260:;
    fp_imm_d(c, 0, 0ull);
L_4289264:;
    fp_dp1_p(c, 0x4801u);
    v_ld_u(c, 0x40fe2u);
    g_addsub_is(c, 0xa9fu);
    g_ld64_u(c, 0xbe9u);
    fp_csel_d(c, COND_EQ(c), 1, 0, 1);
    g_addsub_is(c, 0x2b5fu);
    fp_op_p(c, 0x100040u | ((uint32_t)FOP_SUB << 15));
    v_st_u(c, 0xd21u);
    if (COND_LT(c)) { goto L_42892a0; }
    g_addi64(c, 0x1003e8u);
    g_addi64(c, 0x8108u);
L_4289290:;
    v_ld_s(c, 0x42d01u);
    c->x[26] = (uint32_t)((uint32_t)c->x[26] - 0x1u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    if ((uint32_t)c->x[26] != 0) { __asm__ volatile("" ::: "memory"); goto L_4289290; }
L_42892a0:;
    fp_dp1_p(c, 0x4801u);
    g_addsub_is(c, 0xa9fu);
    fp_csel_d(c, COND_EQ(c), 0, 0, 1);
    v_st_u(c, 0x2d20u);
    goto L_42892e4;
L_42892b4:;
    g_ld64_u(c, 0x87e8u);
    g_ld64_u(c, 0xbe9u);
    v_st_u(c, 0xd21u);
    g_st64_u(c, 0x528u);
    v_st_u(c, 0x4d20u);
    goto L_42892e4;
L_42892cc:;
    fp_imm_d(c, 0, 0ull);
L_42892d0:;
    fp_dp1_p(c, 0x4801u);
    g_addsub_is(c, 0xa9fu);
    g_ld64_u(c, 0xbe8u);
    fp_csel_d(c, COND_EQ(c), 0, 0, 1);
    v_st_u(c, 0xd00u);
L_42892e4:;
    c->x[0] = (uint32_t)((uint32_t)c->x[27] & 0x7u);
    g_addi64(c, 0x2903ffu);
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_ldp64_d(c, 0x157f3au);
    g_ldp64_d(c, 0x117f7cu);
    v_ldp_p(c, 0x337d09u);
    v_ldp_p(c, 0x237d4bu);
    v_ldp_p(c, 0x137d8du);
    v_ldp_p(c, 0xa2fdcfu);
    return;
}
void f_4289318(Cpu *c) {
    FN_ENTER(0x4289318ull);
L_4289318:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint32_t)(v_get32(&c->v[0], 0));
    g_mov64(c, 0x13u);
    c->x[9] = (uint32_t)(0x4dc90000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xfdau);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] & 0x7fffffffu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_HI(c)) { goto L_4289394; }
    c->x[8] = (uint64_t)(0x45ec000ull);
    fp_dp1_p(c, 0x1000u);
    v_ld_u(c, 0x21ad01u);
    c->x[8] = (uint64_t)(0x45ec000ull);
    v_ld_u(c, 0x21cd02u);
    c->x[8] = (uint64_t)(0x45ec000ull);
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x21ed02u);
    c->x[8] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0xf2d02u);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0xf4d03u);
    fp_op_p(c, 0x100822u | ((uint32_t)FOP_MUL << 15));
    c->x[0] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 1));
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100c22u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_ADD << 15));
    goto L_42893e8;
L_4289394:;
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 23) & 0x1ffu);
    g_addsub_is(c, 0x1fe93fu);
    if (COND_CC(c)) { goto L_42893b0; }
    fp_op_p(c, 0x0u | ((uint32_t)FOP_SUB << 15));
    c->x[0] = (uint32_t)(0u | 0u);
    fp_dp1_p(c, 0x1000u);
    goto L_42893e8;
L_42893b0:;
    c->x[2] = (uint32_t)((uint32_t)c->x[9] - 0x96u);
    g_addi64(c, 0x83e0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - ((uint32_t)c->x[2] << 23));
    g_addi64(c, 0x3e1u);
    c->x[3] = (uint32_t)(0u | 0x1u);
    fp_imm_s(c, 0, (uint32_t)c->x[8]);
    c->x[4] = (uint32_t)(0u | 0u);
    fp_dp1_p(c, 0x1000u);
    v_st_u(c, 0x2fe0u);
    c->x[30] = 0x42893d8ull; f_42c498c(c);
    v_ld_u(c, 0xfe0u);
    if (((c->x[20] >> 31) & 1) == 0) { goto L_42893e8; }
    fp_dp1_p(c, 0x4800u);
    c->x[0] = (uint32_t)(0u - (uint32_t)c->x[0]);
L_42893e8:;
    v_st_u(c, 0xe60u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_42893fc(Cpu *c) {
    FN_ENTER(0x42893fcull);
L_42893fc:;
    g_addi64(c, 0x1107ffu);
    g_st64_u(c, 0x6bfcu);
    g_stp64_d(c, 0x397eb6u);
    g_stp64_d(c, 0x3d7e74u);
    g_stp64_d(c, 0x417fddu);
    g_addi64(c, 0x1003fdu);
    v_st_u(c, 0x113e0u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x47f6u);
    c->x[8] = (uint32_t)(0x402c0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x921eu);
    c->x[21] = (uint64_t)(ROR64(c->x[22], 48) & 0x7fffull);
    c->x[9] = (uint64_t)(ROR64(c->x[22], 32) & 0xffffull);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0x80000000u) | ((((uint32_t)c->x[9] & 0x8000ffffu) | (ROR32((uint32_t)c->x[21], 16) & 0x7fff0000u)) & 0x7fffffffu));
    g_addsub_rs(c, 0x1213fu);
    if (COND_HI(c)) { goto L_42895d0; }
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_st_u(c, 0x73e0u);
    v_ld_u(c, 0x7f101u);
    c->x[30] = 0x428944cull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x81101u);
    c->x[30] = 0x4289458ull; f_42c4d4c(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x83101u);
    c->x[30] = 0x4289464ull; f_42c4d4c(c);
    v_st_u(c, 0x93e0u);
    c->x[30] = 0x428946cull; f_42ca10c(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x93e0u);
    c->x[20] = (uint32_t)((uint32_t)c->x[0] & 0x7fffffffu);
    v_ld_u(c, 0x85101u);
    c->x[30] = 0x4289480ull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x73e0u);
    c->x[30] = 0x428948cull; f_42c4d4c(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_st_u(c, 0x73e0u);
    v_ld_u(c, 0x93e0u);
    v_ld_u(c, 0x87101u);
    c->x[30] = 0x42894a0ull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x73e0u);
    v_st_u(c, 0x53e1u);
    c->x[30] = 0x42894b0ull; f_42be2cc(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x1261u);
    v_st_u(c, 0xd3e1u);
    g_ld16_u(c, 0xdfe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] - (uint32_t)c->x[8]);
    g_addsub_is(c, 0x6891fu);
    if (COND_LT(c)) { goto L_42895f0; }
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x93e0u);
    v_ld_u(c, 0x89101u);
    c->x[30] = 0x42894e0ull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x73e0u);
    v_st_u(c, 0x53e1u);
    c->x[30] = 0x42894f0ull; f_42be2cc(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_st_u(c, 0x33e0u);
    v_ld_u(c, 0x93e0u);
    v_ld_u(c, 0x8b101u);
    c->x[30] = 0x4289504ull; f_42bbeec(c);
    v_st_u(c, 0x13e0u);
    v_ld_u(c, 0x73e0u);
    v_ld_u(c, 0x33e1u);
    c->x[30] = 0x4289514ull; f_42be2cc(c);
    v_ld_u(c, 0x53e1u);
    c->x[30] = 0x428951cull; f_42be2cc(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x13e0u);
    c->x[30] = 0x4289528ull; f_42be2cc(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x33e0u);
    v_st_u(c, 0x53e1u);
    c->x[30] = 0x4289538ull; f_42be2cc(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x1261u);
    v_st_u(c, 0xb3e1u);
    g_ld16_u(c, 0xbfe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] - (uint32_t)c->x[8]);
    g_addsub_is(c, 0xf091fu);
    if (COND_LT(c)) { goto L_4289770; }
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x93e0u);
    v_ld_u(c, 0x8d101u);
    c->x[30] = 0x4289568ull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x33e0u);
    v_st_u(c, 0x53e1u);
    c->x[30] = 0x4289578ull; f_42be2cc(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_st_u(c, 0x73e0u);
    v_ld_u(c, 0x93e0u);
    v_ld_u(c, 0x8f101u);
    c->x[30] = 0x428958cull; f_42bbeec(c);
    v_st_u(c, 0x93e0u);
    v_ld_u(c, 0x33e0u);
    v_ld_u(c, 0x73e1u);
    c->x[30] = 0x428959cull; f_42be2cc(c);
    v_ld_u(c, 0x53e1u);
    c->x[30] = 0x42895a4ull; f_42be2cc(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x93e0u);
    c->x[30] = 0x42895b0ull; f_42be2cc(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x73e0u);
    v_st_u(c, 0x53e1u);
    c->x[30] = 0x42895c0ull; f_42be2cc(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x73e0u);
    v_st_u(c, 0x1261u);
    goto L_4289774;
L_42895d0:;
    c->x[8] = (uint32_t)(0u | 0x7fffu);
    g_addsub_rs(c, 0x122bfu);
    if (COND_NE(c)) { goto L_42895f8; }
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x42895e4ull; f_42be2cc(c);
    c->x[20] = (uint32_t)(0u | 0u);
    v_stp_p(c, 0x54c00u);
    goto L_4289784;
L_42895f0:;
    v_ld_u(c, 0x73e0u);
    goto L_4289774;
L_42895f8:;
    g_ld64_u(c, 0x43e8u);
    c->x[9] = (uint64_t)(0x4016000000000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff000000000000ull) | (((c->x[9] & 0xffff000000000000ull) | (c->x[22] & 0xffffffffffffull)) & 0xffffffffffffull));
    g_stp64_d(c, 0x1d7d28u);
    v_ld_u(c, 0xf3e0u);
    v_st_u(c, 0x93e0u);
    c->x[30] = 0x4289614ull; f_42cc1dc(c);
    fp_fromint_d(c, 0, (uint32_t)c->x[0], 32, 0, 0);
    v_st_s(c, 0xd40fa0u);
    c->x[30] = 0x4289620ull; f_42c8fac(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x93e0u);
    c->x[30] = 0x428962cull; f_42be2cc(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x7d101u);
    v_st_u(c, 0x93e1u);
    c->x[30] = 0x428963cull; f_42bbeec(c);
    v_st_u(c, 0x73e0u);
    c->x[30] = 0x4289644ull; f_42cc1dc(c);
    fp_fromint_d(c, 0, (uint32_t)c->x[0], 32, 0, 0);
    v_st_s(c, 0xd80fa0u);
    c->x[30] = 0x4289650ull; f_42c8fac(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x73e0u);
    c->x[30] = 0x428965cull; f_42be2cc(c);
    v_ld_u(c, 0x93e1u);
    c->x[30] = 0x4289664ull; f_42bbeec(c);
    v_st_u(c, 0x73e0u);
    c->x[30] = 0x428966cull; f_42cc1dc(c);
    fp_fromint_d(c, 0, (uint32_t)c->x[0], 32, 0, 0);
    v_st_s(c, 0xdc0fa0u);
    c->x[30] = 0x4289678ull; f_42c8fac(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x73e0u);
    c->x[30] = 0x4289684ull; f_42be2cc(c);
    v_ld_u(c, 0x93e1u);
    c->x[30] = 0x428968cull; f_42bbeec(c);
    v_st_u(c, 0x73e0u);
    c->x[30] = 0x4289694ull; f_42cc1dc(c);
    fp_fromint_d(c, 0, (uint32_t)c->x[0], 32, 0, 0);
    v_st_s(c, 0xe00fa0u);
    c->x[30] = 0x42896a0ull; f_42c8fac(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x73e0u);
    c->x[30] = 0x42896acull; f_42be2cc(c);
    v_ld_u(c, 0x93e1u);
    c->x[30] = 0x42896b4ull; f_42bbeec(c);
    c->x[30] = 0x42896b8ull; f_42c677c(c);
    c->x[8] = (uint32_t)(0u | 0x4u);
    v_st_s(c, 0xe40fa0u);
    fp_cmp_p(c, 0xc00u);
    if (COND_NE(c)) { goto L_42896e4; }
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_addi64(c, 0x587a9u);
L_42896d0:;
    v_ld(c, 3, 0, c->x[9] + (c->x[8] << 3));
    g_addi64(c, 0x1508u);
    fp_cmp_p(c, 0xc00u);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_42896d0; }
    g_addi64(c, 0x1108u);
L_42896e4:;
    c->x[9] = (uint32_t)(0xffffbfeau);
    c->x[2] = (uint32_t)((uint32_t)c->x[21] + (uint32_t)c->x[9]);
    c->x[3] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_addi64(c, 0x587a0u);
    g_addi64(c, 0x707a1u);
    c->x[4] = (uint32_t)(0u | 0x3u);
    c->x[30] = 0x4289700ull; f_42c498c(c);
    v_ld_s(c, 0xcc0fa0u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x428970cull; f_42c8fac(c);
    v_ld_s(c, 0xd00fa1u);
    v_st_u(c, 0x93e0u);
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x428971cull; f_42c8fac(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x93e0u);
    c->x[30] = 0x4289728ull; f_42c4d4c(c);
    v_ld_s(c, 0xc80fa1u);
    v_st_u(c, 0x93e0u);
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x4289738ull; f_42c8fac(c);
    v_ld_u(c, 0x93e1u);
    v_st_u(c, 0x53e0u);
    c->x[30] = 0x4289744ull; f_42c4d4c(c);
    v_ld_u(c, 0x53e1u);
    v_st_u(c, 0x73e0u);
    c->x[30] = 0x4289750ull; f_42be2cc(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x93e0u);
    c->x[30] = 0x428975cull; f_42be2cc(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    if (((c->x[22] >> 63) & 1) != 0) { goto L_42897a0; }
    v_ld_u(c, 0x73e0u);
    v_stp_p(c, 0x54c20u);
    goto L_4289784;
L_4289770:;
    v_ld_u(c, 0x33e0u);
L_4289774:;
    c->x[30] = 0x4289778ull; f_42be2cc(c);
    v_ld_u(c, 0x53e1u);
    c->x[30] = 0x4289780ull; f_42be2cc(c);
L_4289780:;
    v_st_u(c, 0x3260u);
L_4289784:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    g_ld64_u(c, 0x6bfcu);
    g_ldp64_d(c, 0x417fddu);
    g_ldp64_d(c, 0x3d7e74u);
    g_ldp64_d(c, 0x397eb6u);
    g_addi64(c, 0x1103ffu);
    return;
L_42897a0:;
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_st_u(c, 0x93e1u);
    v_ld_u(c, 0x73e1u);
    v_ld_u(c, 0xf1100u);
    v_st_u(c, 0x53e0u);
    c->x[30] = 0x42897b8ull; f_42be2cc(c);
    v_st_u(c, 0x1260u);
    v_ld_u(c, 0x53e0u);
    v_ld_u(c, 0x93e1u);
    c->x[30] = 0x42897c8ull; f_42be2cc(c);
    c->x[20] = (uint32_t)(0u - (uint32_t)c->x[20]);
    __asm__ volatile("" ::: "memory"); goto L_4289780;
}
void f_42897d0(Cpu *c) {
    FN_ENTER(0x42897d0ull);
L_42897d0:;
    c->x[8] = (uint64_t)(v_get64(&c->v[0], 0));
    c->x[0] = (uint64_t)(ROR64(c->x[8], 63) & 0x1ull);
    return;
}
void f_42897dc(Cpu *c) {
    FN_ENTER(0x42897dcull);
L_42897dc:;
    c->x[8] = (uint32_t)(v_get32(&c->v[0], 0));
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[8], 31) & 0x1u);
    return;
}
void f_42897e8(Cpu *c) {
    FN_ENTER(0x42897e8ull);
L_42897e8:;
    v_st_s(c, 0xf873e0u);
    g_ld64_u(c, 0x7e8u);
    c->x[0] = (uint64_t)(ROR64(c->x[8], 63) & 0x1ull);
    g_addi64(c, 0x103ffu);
    return;
}
void f_42897fc(Cpu *c) {
    FN_ENTER(0x42897fcull);
L_42897fc:;
    c->x[8] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x100002u | ((uint32_t)FOP_MUL << 15));
    c->x[9] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x120d03u);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x126d25u);
    v_ld_u(c, 0x122d04u);
    c->x[8] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x100c43u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100846u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101063u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101444u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x128d05u);
    c->x[8] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x101847u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100c43u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101484u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x124d05u);
    fp_op_p(c, 0x101463u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1010e4u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100c84u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100043u | ((uint32_t)FOP_MUL << 15));
    if ((uint32_t)c->x[0] == 0) { goto L_4289888; }
    fp_imm_d(c, 5, 0x3fe0000000000000ull);
    fp_op_p(c, 0x101064u | ((uint32_t)FOP_MUL << 15));
    c->x[8] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x101425u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1010a4u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x101042u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x12ad04u);
    fp_op_p(c, 0x101063u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100441u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100461u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_SUB << 15));
    return;
L_4289888:;
    c->x[8] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x101041u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x12cd02u);
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100462u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100040u | ((uint32_t)FOP_ADD << 15));
    return;
}
void f_42898a4(Cpu *c) {
    FN_ENTER(0x42898a4ull);
L_42898a4:;
    c->x[8] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x100001u | ((uint32_t)FOP_MUL << 15));
    c->x[9] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x132d02u);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x12ed24u);
    v_ld_u(c, 0x134d03u);
    c->x[8] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x100822u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100425u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101026u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x130d04u);
    fp_op_p(c, 0x100c42u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100023u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1010c1u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100862u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101463u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100040u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100462u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100040u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x5000u);
    return;
}
void f_42898fc(Cpu *c) {
    FN_ENTER(0x42898fcull);
L_42898fc:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x33f3u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    v_st_u(c, 0x53e1u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    v_st_s(c, 0xe813a0u);
    c->x[30] = 0x4289920ull; f_42bbeec(c);
    v_ld_s(c, 0xe813a1u);
    v_st_s(c, 0xf013a0u);
    c->x[30] = 0x428992cull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_st_u(c, 0x73e0u);
    v_ld_s(c, 0xf013a0u);
    v_ld_u(c, 0x9d101u);
    c->x[30] = 0x4289940ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x9f101u);
    c->x[30] = 0x428994cull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0xf013a0u);
    c->x[30] = 0x4289958ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0xa1101u);
    c->x[30] = 0x4289964ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0xf013a0u);
    c->x[30] = 0x4289970ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0xa3101u);
    c->x[30] = 0x428997cull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0xf013a0u);
    c->x[30] = 0x4289988ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0xa5101u);
    c->x[30] = 0x4289994ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0xf013a0u);
    c->x[30] = 0x42899a0ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0xa7101u);
    c->x[30] = 0x42899acull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0xf013a0u);
    c->x[30] = 0x42899b8ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0xa9101u);
    c->x[30] = 0x42899c4ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0xf013a0u);
    c->x[30] = 0x42899d0ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0xab101u);
    c->x[30] = 0x42899dcull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0xf013a0u);
    c->x[30] = 0x42899e8ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0xad101u);
    c->x[30] = 0x42899f4ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0xf013a0u);
    c->x[30] = 0x4289a00ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0xaf101u);
    c->x[30] = 0x4289a0cull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0xf013a0u);
    c->x[30] = 0x4289a18ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0xb1101u);
    c->x[30] = 0x4289a24ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    if ((uint32_t)c->x[19] == 0) { goto L_4289a9c; }
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_st_u(c, 0x33e1u);
    v_ld_u(c, 0x53e0u);
    v_ld_u(c, 0x103101u);
    c->x[30] = 0x4289a40ull; f_42bbeec(c);
    v_st_u(c, 0x13e0u);
    v_ld_u(c, 0x73e0u);
    v_ld_u(c, 0x33e1u);
    c->x[30] = 0x4289a50ull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x13e0u);
    c->x[30] = 0x4289a5cull; f_42be2cc(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0xf013a0u);
    c->x[30] = 0x4289a68ull; f_42bbeec(c);
    v_ld_u(c, 0x53e1u);
    c->x[30] = 0x4289a70ull; f_42be2cc(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_st_s(c, 0xf013a0u);
    v_ld_u(c, 0x73e0u);
    v_ld_u(c, 0xb3101u);
    c->x[30] = 0x4289a84ull; f_42bbeec(c);
    v_ld_s(c, 0xf013a1u);
    c->x[30] = 0x4289a8cull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0xe813a0u);
    c->x[30] = 0x4289a98ull; f_42be2cc(c);
    goto L_4289ac4;
L_4289a9c:;
    v_ld_s(c, 0xf013a0u);
    c->x[30] = 0x4289aa4ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0xb5101u);
    c->x[30] = 0x4289ab0ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x73e0u);
    c->x[30] = 0x4289abcull; f_42bbeec(c);
    v_ld_s(c, 0xe813a1u);
    c->x[30] = 0x4289ac4ull; f_42c4d4c(c);
L_4289ac4:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ld64_u(c, 0x33f3u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_4289ad4(Cpu *c) {
    FN_ENTER(0x4289ad4ull);
L_4289ad4:;
    c->x[8] = (uint64_t)(v_get64(&c->v[0], 0));
    c->x[9] = (uint64_t)(0x3fe5000000000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff0000ffffffffull) | 0x942700000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffffffff0000ull) | 0x1ull);
    c->x[10] = (uint64_t)(c->x[8] & 0x7ffffff800000000ull);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_CC(c)) { goto L_4289b28; }
    fp_dp1_p(c, 0x4802u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 63) & 0x1ull);
    fp_dp1_p(c, 0x4823u);
    g_addsub_is(c, 0x91fu);
    c->x[11] = (uint64_t)(0x45ed000ull);
    c->x[12] = (uint64_t)(0x45ed000ull);
    fp_csel_d(c, COND_EQ(c), 0, 0, 2);
    v_ld_u(c, 0x16cd62u);
    fp_csel_d(c, COND_EQ(c), 1, 1, 3);
    v_ld_u(c, 0x16ed83u);
    fp_op_p(c, 0x100040u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100461u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    fp_imm_d(c, 1, 0ull);
L_4289b28:;
    fp_op_p(c, 0x100002u | ((uint32_t)FOP_MUL << 15));
    c->x[11] = (uint64_t)(0x45ed000ull);
    c->x[12] = (uint64_t)(0x45ed000ull);
    g_addsub_rs(c, 0x1a55fu);
    v_ld_u(c, 0x17cd64u);
    c->x[11] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x17ed86u);
    fp_op_p(c, 0x100843u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x170d65u);
    c->x[11] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x101064u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101465u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101884u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x172d66u);
    c->x[11] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x1018a5u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x180d66u);
    c->x[11] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x101064u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101465u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101884u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x174d66u);
    c->x[11] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x1018a5u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x182d66u);
    c->x[11] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x101064u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101465u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101884u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x176d66u);
    c->x[11] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x1018a5u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x184d66u);
    c->x[11] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x101064u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101465u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101884u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x178d66u);
    c->x[11] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x1018a5u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x186d66u);
    c->x[11] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x101064u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101463u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x17ad65u);
    c->x[11] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x101884u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101463u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100805u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101044u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101063u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100ca3u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100c23u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100c42u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x188d63u);
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100ca2u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100442u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100801u | ((uint32_t)FOP_ADD << 15));
    if (COND_CC(c)) { goto L_4289c58; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    fp_op_p(c, 0x100424u | ((uint32_t)FOP_MUL << 15));
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - ((uint32_t)c->x[0] << 1));
    g_addsub_is(c, 0x91fu);
    fp_fromint_d(c, 3, (uint32_t)c->x[9], 32, 0, 0);
    fp_op_p(c, 0x100461u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100481u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x100441u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    fp_imm_d(c, 1, 0xc000000000000000ull);
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100460u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x4801u);
    fp_csel_d(c, COND_NE(c), 1, 1, 0);
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    return;
L_4289c58:;
    if ((uint32_t)c->x[0] == 0) { goto L_4289ca0; }
    fp_imm_d(c, 3, 0xbff0000000000000ull);
    c->x[8] = (uint64_t)(v_get64(&c->v[1], 0));
    fp_op_p(c, 0x100463u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(c->x[8] & 0xffffffff00000000ull);
    fp_imm_d(c, 1, c->x[8]);
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100040u | ((uint32_t)FOP_SUB << 15));
    fp_imm_d(c, 2, 0x3ff0000000000000ull);
    c->x[8] = (uint64_t)(v_get64(&c->v[3], 0));
    c->x[8] = (uint64_t)(c->x[8] & 0xffffffff00000000ull);
    fp_imm_d(c, 4, c->x[8]);
    fp_op_p(c, 0x101021u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100080u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100060u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100081u | ((uint32_t)FOP_ADD << 15));
L_4289ca0:;
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    return;
}
void f_4289ca8(Cpu *c) {
    FN_ENTER(0x4289ca8ull);
L_4289ca8:;
    c->x[8] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x100002u | ((uint32_t)FOP_MUL << 15));
    c->x[9] = (uint64_t)(0x45ed000ull);
    fp_imm_d(c, 1, 0xbff0000000000000ull);
    c->x[10] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x18ad03u);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x192d25u);
    c->x[9] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x18cd46u);
    g_addsub_is(c, 0x81fu);
    v_ld_u(c, 0x18ed04u);
    c->x[8] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x100c43u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x190d30u);
    fp_op_p(c, 0x101445u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x194d07u);
    fp_op_p(c, 0x101051u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101863u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100846u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101ca5u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100042u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x104224u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100cc3u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101445u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101842u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100c83u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1000a0u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100c42u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100021u | ((uint32_t)FOP_DIV << 15));
    fp_csel_d(c, COND_NE(c), 0, 1, 0);
    fp_dp1_p(c, 0x5000u);
    return;
}
void f_4289d30(Cpu *c) {
    FN_ENTER(0x4289d30ull);
L_4289d30:;
    g_addi64(c, 0xb07ffu);
    g_stp64_d(c, 0x257e74u);
    g_stp64_d(c, 0x297fddu);
    g_addi64(c, 0xa03fdu);
    v_st_s(c, 0xf013a0u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ldst_s(c, 0x1ef13a8u);
    v_stp_p(c, 0x3e57420u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fu);
    g_ldst_s(c, 0x1ef03a8u);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_s(c, 0xf013a0u);
    v_ld_u(c, 0xcd101u);
    v_stp_p(c, 0x157c01u);
    c->x[30] = 0x4289d6cull; f_42c16fc(c);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_4289e1c; }
    c->x[8] = (uint64_t)(0x45bf000ull);
    v_ld_s(c, 0xe013a0u);
    v_ld_u(c, 0x1d1101u);
    v_st_u(c, 0xb3e1u);
    c->x[30] = 0x4289d84ull; f_42c589c(c);
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_ld_s(c, 0xe013a1u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x257ff4u);
    v_ld_u(c, 0xf1100u);
    v_st_u(c, 0x93e0u);
    c->x[30] = 0x4289da0ull; f_42be2cc(c);
    v_st_u(c, 0x33e0u);
    v_ld_u(c, 0x93e0u);
    v_ld_s(c, 0xe813a1u);
    c->x[30] = 0x4289db0ull; f_42be2cc(c);
    v_st_u(c, 0x93e0u);
    v_ld_s(c, 0xe013a0u);
    v_ld_u(c, 0xb3e1u);
    c->x[30] = 0x4289dc0ull; f_42c589c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { goto L_4289dd0; }
    v_ld_u(c, 0x93e0u);
    v_st_s(c, 0xe813a0u);
L_4289dd0:;
    v_ld_s(c, 0xe013a0u);
    v_ld_u(c, 0xb3e1u);
    c->x[30] = 0x4289ddcull; f_42c589c(c);
    v_ld_s(c, 0xe013a1u);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { goto L_4289dec; }
    v_ld_u(c, 0x33e1u);
L_4289dec:;
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0xcf100u);
    c->x[30] = 0x4289df8ull; f_42be2cc(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_st_s(c, 0xe013a0u);
    v_ld_s(c, 0xe813a1u);
    v_ld_u(c, 0xd1100u);
    c->x[30] = 0x4289e0cull; f_42be2cc(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0xe013a0u);
    c->x[30] = 0x4289e18ull; f_42c4d4c(c);
    goto L_4289e28;
L_4289e1c:;
    v_ld_s(c, 0xe813a0u);
    v_st_u(c, 0xb3e0u);
    v_ld_s(c, 0xe013a0u);
L_4289e28:;
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_st_s(c, 0xe013a1u);
    c->x[30] = 0x4289e34ull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x93e0u);
    c->x[30] = 0x4289e40ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_st_s(c, 0xe813a0u);
    v_ld_u(c, 0xd3101u);
    c->x[30] = 0x4289e50ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0xd5101u);
    c->x[30] = 0x4289e5cull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0xe813a0u);
    c->x[30] = 0x4289e68ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0xd7101u);
    c->x[30] = 0x4289e74ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0xe813a0u);
    c->x[30] = 0x4289e80ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0xd9101u);
    c->x[30] = 0x4289e8cull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0xe813a0u);
    c->x[30] = 0x4289e98ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0xdb101u);
    c->x[30] = 0x4289ea4ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0xe813a0u);
    c->x[30] = 0x4289eb0ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0xdd101u);
    c->x[30] = 0x4289ebcull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0xe813a0u);
    c->x[30] = 0x4289ec8ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0xdf101u);
    c->x[30] = 0x4289ed4ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0xe813a0u);
    c->x[30] = 0x4289ee0ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0xe1101u);
    c->x[30] = 0x4289eecull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0xe813a0u);
    c->x[30] = 0x4289ef8ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0xe3101u);
    c->x[30] = 0x4289f04ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0xe813a0u);
    c->x[30] = 0x4289f10ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0xe5101u);
    c->x[30] = 0x4289f1cull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0xe813a0u);
    c->x[30] = 0x4289f28ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0xe7101u);
    c->x[30] = 0x4289f34ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0xe813a0u);
    c->x[30] = 0x4289f40ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0xe9101u);
    c->x[30] = 0x4289f4cull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0xe813a0u);
    c->x[30] = 0x4289f58ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0xeb101u);
    c->x[30] = 0x4289f64ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0xe813a0u);
    c->x[30] = 0x4289f70ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0xed101u);
    c->x[30] = 0x4289f7cull; f_42c4d4c(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_st_u(c, 0x33e0u);
    v_ld_s(c, 0xe813a0u);
    v_ld_u(c, 0xef101u);
    c->x[30] = 0x4289f90ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0xf1101u);
    c->x[30] = 0x4289f9cull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0xe813a0u);
    c->x[30] = 0x4289fa8ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0xf3101u);
    c->x[30] = 0x4289fb4ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0xe813a0u);
    c->x[30] = 0x4289fc0ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0xf5101u);
    c->x[30] = 0x4289fccull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0xe813a0u);
    c->x[30] = 0x4289fd8ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0xf7101u);
    c->x[30] = 0x4289fe4ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0xe813a0u);
    c->x[30] = 0x4289ff0ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0xf9101u);
    c->x[30] = 0x4289ffcull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0xe813a0u);
    c->x[30] = 0x428a008ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0xfb101u);
    c->x[30] = 0x428a014ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0xe813a0u);
    c->x[30] = 0x428a020ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0xfd101u);
    c->x[30] = 0x428a02cull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0xe813a0u);
    c->x[30] = 0x428a038ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0xff101u);
    c->x[30] = 0x428a044ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0xe813a0u);
    c->x[30] = 0x428a050ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x101101u);
    c->x[30] = 0x428a05cull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0xe813a0u);
    c->x[30] = 0x428a068ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x103101u);
    c->x[30] = 0x428a074ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0xe813a0u);
    c->x[30] = 0x428a080ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x105101u);
    c->x[30] = 0x428a08cull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0xe813a0u);
    c->x[30] = 0x428a098ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x107101u);
    c->x[30] = 0x428a0a4ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x93e0u);
    c->x[30] = 0x428a0b0ull; f_42bbeec(c);
    v_st_u(c, 0x13e0u);
    v_ld_s(c, 0xe013a0u);
    v_ld_u(c, 0x93e1u);
    c->x[30] = 0x428a0c0ull; f_42bbeec(c);
    v_st_s(c, 0xe813a0u);
    v_ldp_p(c, 0x57c20u);
    c->x[30] = 0x428a0ccull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0xe813a0u);
    c->x[30] = 0x428a0d8ull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0xb3e0u);
    c->x[30] = 0x428a0e4ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x93e0u);
    c->x[30] = 0x428a0f0ull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0xb3e0u);
    c->x[30] = 0x428a0fcull; f_42c4d4c(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_st_u(c, 0xb3e0u);
    v_ld_s(c, 0xe813a0u);
    v_ld_u(c, 0x109101u);
    c->x[30] = 0x428a110ull; f_42bbeec(c);
    v_ld_u(c, 0xb3e1u);
    c->x[30] = 0x428a118ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0xe013a0u);
    v_st_u(c, 0xb3e1u);
    c->x[30] = 0x428a128ull; f_42c4d4c(c);
    v_st_s(c, 0xe813a0u);
    v_ldp_p(c, 0x157c01u);
    c->x[30] = 0x428a134ull; f_42c16fc(c);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_428a1c4; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] - ((uint32_t)c->x[19] << 1));
    c->x[30] = 0x428a144ull; f_42c780c(c);
    v_st_u(c, 0x93e0u);
    v_ld_s(c, 0xe813a0u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x428a154ull; f_42bbeec(c);
    v_st_u(c, 0x73e0u);
    v_ld_u(c, 0x93e0u);
    v_ld_s(c, 0xe813a1u);
    c->x[30] = 0x428a164ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x73e0u);
    c->x[30] = 0x428a170ull; f_42c282c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0xb3e0u);
    c->x[30] = 0x428a17cull; f_42be2cc(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0xe013a0u);
    c->x[30] = 0x428a188ull; f_42c4d4c(c);
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_ld_u(c, 0xf5101u);
    c->x[30] = 0x428a194ull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x93e0u);
    c->x[30] = 0x428a1a0ull; f_42c4d4c(c);
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0xf1100u);
    v_st_s(c, 0xe813a1u);
    c->x[30] = 0x428a1b4ull; f_42be2cc(c);
    v_ld_s(c, 0xe813a1u);
    g_addsub_is(c, 0xa9fu);
    if (COND_NE(c)) { goto L_428a27c; }
    goto L_428a280;
L_428a1c4:;
    v_ld_s(c, 0xe813a0u);
    if ((uint32_t)c->x[19] == 0) { goto L_428a27c; }
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x10b101u);
    v_st_u(c, 0x93e1u);
    c->x[30] = 0x428a1dcull; f_42c4d4c(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x10d101u);
    v_st_u(c, 0x73e1u);
    c->x[30] = 0x428a1ecull; f_42c4d4c(c);
    v_ld_s(c, 0xe013a1u);
    v_st_u(c, 0x53e0u);
    c->x[30] = 0x428a1f8ull; f_42be2cc(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0xb3e0u);
    c->x[30] = 0x428a204ull; f_42be2cc(c);
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_st_u(c, 0xb3e0u);
    v_ld_s(c, 0xe813a1u);
    v_ld_u(c, 0x107100u);
    c->x[30] = 0x428a218ull; f_42c282c(c);
    v_ld_u(c, 0x93e1u);
    v_st_s(c, 0xe013a0u);
    c->x[30] = 0x428a224ull; f_42c4d4c(c);
    v_ld_u(c, 0x73e1u);
    c->x[30] = 0x428a22cull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x53e0u);
    v_st_s(c, 0xe813a1u);
    c->x[30] = 0x428a23cull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_ld_u(c, 0x3101u);
    c->x[30] = 0x428a248ull; f_42c4d4c(c);
    v_st_u(c, 0x93e0u);
    v_ld_s(c, 0xe813a0u);
    v_ld_u(c, 0xb3e1u);
    c->x[30] = 0x428a258ull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x93e0u);
    c->x[30] = 0x428a264ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0xe013a0u);
    c->x[30] = 0x428a270ull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0xe813a0u);
    c->x[30] = 0x428a27cull; f_42c4d4c(c);
L_428a27c:;
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
L_428a280:;
    g_ldp64_d(c, 0x297fddu);
    g_ldp64_d(c, 0x257e74u);
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0xb03ffu);
    return;
}
void f_428a294(Cpu *c) {
    FN_ENTER(0x428a294ull);
L_428a294:;
    v_stp_p(c, 0x3e3fd09u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(v_get32(&c->v[0], 0));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x7fffffffu);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[8], 23) & 0xffu);
    g_addsub_is(c, 0xfe95fu);
    if (COND_CC(c)) { goto L_428a2d8; }
    c->x[10] = (uint32_t)(0u | 0x3f800000u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_428a300; }
    c->x[9] = (uint64_t)(0x45ed000ull);
    fp_imm_s(c, 0, 0u);
    g_addsub_is(c, 0x91fu);
    v_ld_u(c, 0x446921u);
    fp_csel_s(c, COND_LT(c), 0, 1, 0);
    goto L_428a494;
L_428a2d8:;
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 24) & 0xffu);
    g_addsub_is(c, 0x7c95fu);
    if (COND_HI(c)) { goto L_428a310; }
    c->x[8] = (uint64_t)(0x45ed000ull);
    c->x[10] = (uint32_t)(0x32800000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x1u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CS(c)) { goto L_428a3a4; }
    v_ld_u(c, 0x442900u);
    goto L_428a494;
L_428a300:;
    fp_op_p(c, 0x0u | ((uint32_t)FOP_SUB << 15));
    fp_imm_s(c, 1, 0u);
    fp_op_p(c, 0x20u | ((uint32_t)FOP_DIV << 15));
    goto L_428a494;
L_428a310:;
    if (((c->x[8] >> 31) & 1) != 0) { goto L_428a40c; }
    fp_imm_s(c, 9, 0x3f800000u);
    fp_imm_s(c, 1, 0x3f000000u);
    fp_op_p(c, 0x120u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x408u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0xd00u);
    fp_cmp_p(c, 0x0u);
    if (COND_VC(c)) { goto L_428a338; }
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x428a338ull; f_42c1bcc(c);
L_428a338:;
    c->x[8] = (uint64_t)(0x45ed000ull);
    c->x[9] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x438901u);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x43e923u);
    v_ld_u(c, 0x43a902u);
    c->x[8] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x501u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xd03u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x821u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x43c902u);
    c->x[8] = (uint32_t)(v_get32(&c->v[0], 0));
    fp_op_p(c, 0x504u | ((uint32_t)FOP_MUL << 15));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffff000u);
    fp_op_p(c, 0x881u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x2462u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x501u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x821u | ((uint32_t)FOP_DIV << 15));
    fp_imm_s(c, 2, (uint32_t)c->x[8]);
    fp_op_p(c, 0x804u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x846u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x20u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1903u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x1063u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0xc00u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x40u | ((uint32_t)FOP_ADD << 15));
    goto L_428a490;
L_428a3a4:;
    c->x[9] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x1u | ((uint32_t)FOP_MUL << 15));
    c->x[10] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x438922u);
    c->x[9] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x43e944u);
    v_ld_u(c, 0x43a923u);
    c->x[9] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x822u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xc42u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x43c923u);
    c->x[9] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x822u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xc42u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1023u | ((uint32_t)FOP_MUL << 15));
    fp_imm_s(c, 4, 0x3f800000u);
    fp_op_p(c, 0x821u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1062u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x821u | ((uint32_t)FOP_DIV << 15));
    v_ld_u(c, 0x444922u);
    fp_op_p(c, 0x24u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1041u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x400u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0x442901u);
    fp_op_p(c, 0x20u | ((uint32_t)FOP_SUB << 15));
    goto L_428a494;
L_428a40c:;
    fp_imm_s(c, 9, 0x3f800000u);
    fp_imm_s(c, 1, 0x3f000000u);
    fp_op_p(c, 0x2400u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x408u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0xd00u);
    fp_cmp_p(c, 0x0u);
    if (COND_VC(c)) { goto L_428a430; }
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x428a430ull; f_42c1bcc(c);
L_428a430:;
    c->x[8] = (uint64_t)(0x45ed000ull);
    c->x[9] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x438901u);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x43e923u);
    v_ld_u(c, 0x43a902u);
    c->x[8] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x501u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x821u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x43c902u);
    c->x[8] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x504u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x881u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0xd02u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x501u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x2442u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x821u | ((uint32_t)FOP_DIV << 15));
    v_ld_u(c, 0x440902u);
    c->x[8] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x21u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x821u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x442901u);
    fp_op_p(c, 0x20u | ((uint32_t)FOP_SUB << 15));
L_428a490:;
    fp_op_p(c, 0x0u | ((uint32_t)FOP_ADD << 15));
L_428a494:;
    g_ldp64_d(c, 0x57fddu);
    v_ldp_p(c, 0x22fd09u);
    return;
}
void f_428a4a0(Cpu *c) {
    FN_ENTER(0x428a4a0ull);
L_428a4a0:;
    v_st_s(c, 0xe86feau);
    v_stp_p(c, 0x137d09u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    c->x[8] = (uint64_t)(v_get64(&c->v[8], 0));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 52) & 0x7ffull);
    g_addsub_is(c, 0x7fe91fu);
    if (COND_HI(c)) { goto L_428a500; }
    fp_imm_d(c, 0, 0xbff0000000000000ull);
    fp_op_p(c, 0x100108u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x102100u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x102101u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x4c20u);
    fp_cmp_p(c, 0x800u);
    if (COND_VC(c)) { goto L_428a4ec; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x428a4ecull; f_42bceec(c);
L_428a4ec:;
    fp_op_p(c, 0x100100u | ((uint32_t)FOP_ADD << 15));
    g_ldp64_d(c, 0x97fddu);
    v_ldp_p(c, 0x137d09u);
    v_ld_s(c, 0x182feau);
    TAIL_CALL(f_42bdffc(c));
L_428a500:;
    g_addsub_is(c, 0x83091fu);
    if (COND_HI(c)) { goto L_428a548; }
    fp_op_p(c, 0x102100u | ((uint32_t)FOP_MUL << 15));
    fp_imm_d(c, 9, 0xbff0000000000000ull);
    fp_op_p(c, 0x10210au | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x102401u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x4c20u);
    fp_cmp_p(c, 0x800u);
    if (COND_VC(c)) { goto L_428a52c; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x428a52cull; f_42bceec(c);
L_428a52c:;
    fp_op_p(c, 0x102000u | ((uint32_t)FOP_ADD << 15));
    g_ldp64_d(c, 0x97fddu);
    fp_op_p(c, 0x100120u | ((uint32_t)FOP_DIV << 15));
    v_ldp_p(c, 0x137d09u);
    fp_op_p(c, 0x100140u | ((uint32_t)FOP_ADD << 15));
    v_ld_s(c, 0x182feau);
    TAIL_CALL(f_42c45ac(c));
L_428a548:;
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x428a550ull; f_42c45ac(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    g_ldp64_d(c, 0x97fddu);
    v_ldp_p(c, 0x137d09u);
    v_ld_u(c, 0x224d01u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    v_ld_s(c, 0x182feau);
    return;
}
void f_428a56c(Cpu *c) {
    FN_ENTER(0x428a56cull);
L_428a56c:;
    v_st_s(c, 0xe86feau);
    v_stp_p(c, 0x137d09u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    c->x[8] = (uint32_t)(v_get32(&c->v[8], 0));
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 30) & 0x1u);
    if ((uint32_t)c->x[9] != 0) { goto L_428a5c8; }
    fp_imm_s(c, 0, 0xbf800000u);
    fp_op_p(c, 0x108u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x2100u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x2101u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x401u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0xc20u);
    fp_cmp_p(c, 0x0u);
    if (COND_VC(c)) { goto L_428a5b4; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x428a5b4ull; f_42c1bcc(c);
L_428a5b4:;
    fp_op_p(c, 0x100u | ((uint32_t)FOP_ADD << 15));
    g_ldp64_d(c, 0x97fddu);
    v_ldp_p(c, 0x137d09u);
    v_ld_s(c, 0x182feau);
    TAIL_CALL(f_42c62dc(c));
L_428a5c8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fffffffu);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 23) & 0x1ffu);
    g_addsub_is(c, 0x11491fu);
    if (COND_HI(c)) { goto L_428a618; }
    fp_op_p(c, 0x2100u | ((uint32_t)FOP_MUL << 15));
    fp_imm_s(c, 9, 0xbf800000u);
    fp_op_p(c, 0x210au | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x2401u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0xc20u);
    fp_cmp_p(c, 0x0u);
    if (COND_VC(c)) { goto L_428a5fc; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x428a5fcull; f_42c1bcc(c);
L_428a5fc:;
    fp_op_p(c, 0x2000u | ((uint32_t)FOP_ADD << 15));
    g_ldp64_d(c, 0x97fddu);
    fp_op_p(c, 0x120u | ((uint32_t)FOP_DIV << 15));
    v_ldp_p(c, 0x137d09u);
    fp_op_p(c, 0x140u | ((uint32_t)FOP_ADD << 15));
    v_ld_s(c, 0x182feau);
    TAIL_CALL(f_42c7eec(c));
L_428a618:;
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x428a620ull; f_42c7eec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    g_ldp64_d(c, 0x97fddu);
    v_ldp_p(c, 0x137d09u);
    v_ld_u(c, 0x44c901u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    v_ld_s(c, 0x182feau);
    return;
}
void f_428a63c(Cpu *c) {
    FN_ENTER(0x428a63cull);
L_428a63c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x428a648ull; f_42c677c(c);
    c->x[30] = 0x428a64cull; f_42ca88c(c);
    c->x[30] = 0x428a650ull; f_42c8fac(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_428a658(Cpu *c) {
    FN_ENTER(0x428a658ull);
L_428a658:;
    g_addi64(c, 0x907ffu);
    g_st64_u(c, 0x3bf3u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    c->x[10] = (uint32_t)(0u | 0x3fffu);
    v_st_s(c, 0xf013a2u);
    g_ldst_s(c, 0x1e81fa9u);
    c->x[8] = (uint64_t)(ROR64(c->x[9], 48) & 0x7fffull);
    g_addsub_rs(c, 0x1291fu);
    if (COND_CC(c)) { goto L_428a6a8; }
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_bin_p(c, 0x38840u | ((uint32_t)VOP_ORR << 18));
    c->x[19] = (uint64_t)(0x45bf000ull);
    v_st_u(c, 0x73e2u);
    v_ld_u(c, 0x3101u);
    c->x[30] = 0x428a69cull; f_42cbadc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_428a7ac; }
    v_ld_u(c, 0x1d1260u);
    goto L_428a858;
L_428a6a8:;
    c->x[10] = (uint32_t)(0u | 0x3ffeu);
    g_addsub_rs(c, 0x1291fu);
    if (COND_NE(c)) { goto L_428a750; }
    if (((c->x[9] >> 63) & 1) != 0) { goto L_428a7e0; }
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_bin_p(c, 0x38841u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x3100u);
    c->x[30] = 0x428a6c8ull; f_42be2cc(c);
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_ld_u(c, 0x103101u);
    c->x[30] = 0x428a6d4ull; f_42bbeec(c);
    v_st_u(c, 0x33e0u);
    c->x[30] = 0x428a6dcull; f_42ca2cc(c);
    v_st_u(c, 0x53e0u);
    v_st_s(c, 0xe813a0u);
    g_ldst_s(c, 0x1d81fa8u);
    g_stp64_d(c, 0x117d1fu);
    v_ld_u(c, 0x93e0u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x73e0u);
    c->x[30] = 0x428a6fcull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x33e0u);
    c->x[30] = 0x428a708ull; f_42be2cc(c);
    v_st_u(c, 0x13e0u);
    v_ldp_p(c, 0x157c20u);
    c->x[30] = 0x428a714ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x13e0u);
    c->x[30] = 0x428a720ull; f_42c282c(c);
    v_st_u(c, 0x13e0u);
    v_ld_u(c, 0x33e0u);
    c->x[30] = 0x428a72cull; f_42bc16c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x53e0u);
    c->x[30] = 0x428a738ull; f_42bbeec(c);
    v_ld_u(c, 0x13e1u);
    c->x[30] = 0x428a740ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x73e0u);
    c->x[30] = 0x428a74cull; f_42c4d4c(c);
    goto L_428a850;
L_428a750:;
    g_ld64_r(c, 9, 0x46bdfa0u);
    v_ld_u(c, 0x1120u);
    c->x[9] = (uint32_t)(0x3f8cu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_LS(c)) { goto L_428a7d4; }
    v_stp_p(c, 0x157c40u);
    v_bin_p(c, 0x38840u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38841u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x428a778ull; f_42bbeec(c);
    c->x[30] = 0x428a77cull; f_42bc16c(c);
    v_ld_u(c, 0x73e1u);
    c->x[30] = 0x428a784ull; f_42bbeec(c);
    g_ld64_r(c, 8, 0x46be6e0u);
    v_ld_u(c, 0x1101u);
    c->x[30] = 0x428a794ull; f_42be2cc(c);
    v_ld_u(c, 0x73e1u);
    c->x[30] = 0x428a79cull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x53e0u);
    c->x[30] = 0x428a7a8ull; f_42be2cc(c);
    goto L_428a858;
L_428a7ac:;
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_ld_u(c, 0x73e0u);
    v_ld_u(c, 0x107101u);
    c->x[30] = 0x428a7bcull; f_42ca33c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_428a868; }
    g_ld64_r(c, 8, 0x46bdfa0u);
    v_ld_u(c, 0x1100u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x428a7d4ull; f_42c4d4c(c);
L_428a7d4:;
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x115101u);
    goto L_428a854;
L_428a7e0:;
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_bin_p(c, 0x38840u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x3101u);
    c->x[30] = 0x428a7f0ull; f_42c4d4c(c);
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_ld_u(c, 0x103101u);
    c->x[30] = 0x428a7fcull; f_42bbeec(c);
    v_st_u(c, 0x33e0u);
    c->x[30] = 0x428a804ull; f_42ca2cc(c);
    g_ld64_r(c, 8, 0x46bdfa0u);
    v_ld_u(c, 0x1101u);
    v_stp_p(c, 0x157c01u);
    v_ld_u(c, 0x33e0u);
    c->x[30] = 0x428a81cull; f_42bc16c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x73e0u);
    c->x[30] = 0x428a828ull; f_42bbeec(c);
    g_ld64_r(c, 8, 0x46be6e0u);
    v_ld_u(c, 0x1101u);
    c->x[30] = 0x428a838ull; f_42be2cc(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x73e0u);
    c->x[30] = 0x428a844ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x53e0u);
    c->x[30] = 0x428a850ull; f_42be2cc(c);
L_428a850:;
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
L_428a854:;
    c->x[30] = 0x428a858ull; f_42c4d4c(c);
L_428a858:;
    g_ldp64_d(c, 0x217fddu);
    g_ld64_u(c, 0x3bf3u);
    g_addi64(c, 0x903ffu);
    return;
L_428a868:;
    v_ld_u(c, 0x73e0u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x428a874ull; f_42be2cc(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x1d1260u);
    c->x[30] = 0x428a880ull; f_42c282c(c);
    __asm__ volatile("" ::: "memory"); goto L_428a858;
}
void f_428a884(Cpu *c) {
    FN_ENTER(0x428a884ull);
L_428a884:;
    v_stp_p(c, 0x3d3fd09u);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[19] = (uint32_t)(v_get32(&c->v[0], 0));
    c->x[8] = (uint32_t)((uint32_t)c->x[19] & 0x7fffffffu);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[19], 23) & 0xffu);
    g_addsub_is(c, 0xfe93fu);
    if (COND_CC(c)) { goto L_428a8d8; }
    c->x[9] = (uint32_t)(0u | 0x3f800000u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_428a948; }
    c->x[8] = (uint64_t)(0x45c6000ull);
    fp_dp1_p(c, 0x1000u);
    v_ld_u(c, 0x1ded01u);
    c->x[8] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x22cd01u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x5000u);
    goto L_428a9f4;
L_428a8d8:;
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 24) & 0xffu);
    g_addsub_is(c, 0x7c93fu);
    if (COND_HI(c)) { goto L_428a958; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x800000u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 24) & 0xffu);
    g_addsub_is(c, 0x7291fu);
    if (COND_CC(c)) { goto L_428a9f4; }
    c->x[8] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x1u | ((uint32_t)FOP_MUL << 15));
    c->x[9] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x438902u);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x43e924u);
    v_ld_u(c, 0x43a903u);
    c->x[8] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x822u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xc42u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x43c903u);
    fp_op_p(c, 0x822u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xc42u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1023u | ((uint32_t)FOP_MUL << 15));
    fp_imm_s(c, 4, 0x3f800000u);
    fp_op_p(c, 0x821u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1062u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x821u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x22u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x40u | ((uint32_t)FOP_ADD << 15));
    goto L_428a9f4;
L_428a948:;
    fp_op_p(c, 0x0u | ((uint32_t)FOP_SUB << 15));
    fp_imm_s(c, 1, 0u);
    fp_op_p(c, 0x20u | ((uint32_t)FOP_DIV << 15));
    goto L_428a9f4;
L_428a958:;
    fp_dp1_p(c, 0x400u);
    fp_imm_s(c, 8, 0x3f800000u);
    fp_imm_s(c, 1, 0x3f000000u);
    fp_op_p(c, 0x100u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x409u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x1121u);
    fp_dp1_p(c, 0x4c20u);
    fp_cmp_p(c, 0x800u);
    if (COND_VC(c)) { goto L_428a984; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x428a984ull; f_42bceec(c);
L_428a984:;
    c->x[8] = (uint64_t)(0x45ed000ull);
    c->x[9] = (uint64_t)(0x45ed000ull);
    g_addsub_is(c, 0xa7fu);
    v_ld_u(c, 0x438901u);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x43e923u);
    v_ld_u(c, 0x43a902u);
    c->x[8] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x521u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x821u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x43c902u);
    c->x[8] = (uint64_t)(0x45c6000ull);
    fp_op_p(c, 0x524u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x881u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0xd22u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x2042u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x521u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x821u | ((uint32_t)FOP_DIV << 15));
    fp_dp1_p(c, 0x1021u);
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    fp_imm_d(c, 1, 0xc000000000000000ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x1ded01u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x5000u);
    fp_dp1_p(c, 0x801u);
    fp_csel_s(c, COND_LT(c), 0, 1, 0);
L_428a9f4:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    v_ldp_p(c, 0x32fd09u);
    return;
}
void f_428aa04(Cpu *c) {
    FN_ENTER(0x428aa04ull);
L_428aa04:;
    g_addi64(c, 0x407ffu);
    v_st_u(c, 0x4feau);
    v_stp_p(c, 0x1b7d09u);
    g_st64_u(c, 0x17f3u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[19] = (uint64_t)(v_get64(&c->v[0], 0));
    fp_dp1_p(c, 0x4408u);
    c->x[8] = (uint64_t)(ROR64(c->x[19], 52) & 0x7ffull);
    g_addsub_is(c, 0x83291fu);
    if (COND_CC(c)) { goto L_428aa48; }
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x428aa38ull; f_42c45ac(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x224d01u);
    fp_op_p(c, 0x100408u | ((uint32_t)FOP_ADD << 15));
    goto L_428aadc;
L_428aa48:;
    g_addsub_is(c, 0x80091fu);
    if (COND_CC(c)) { goto L_428aa8c; }
    fp_op_p(c, 0x102100u | ((uint32_t)FOP_MUL << 15));
    fp_imm_d(c, 9, 0x3ff0000000000000ull);
    fp_op_p(c, 0x10210au | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x102401u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x4c20u);
    fp_cmp_p(c, 0x800u);
    if (COND_VC(c)) { goto L_428aa74; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x428aa74ull; f_42bceec(c);
L_428aa74:;
    fp_op_p(c, 0x100100u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100120u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x100140u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x428aa84ull; f_42c45ac(c);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    goto L_428aadc;
L_428aa8c:;
    g_addsub_is(c, 0x7ca91fu);
    if (COND_CC(c)) { goto L_428aacc; }
    fp_op_p(c, 0x102109u | ((uint32_t)FOP_MUL << 15));
    fp_imm_d(c, 10, 0x3ff0000000000000ull);
    fp_op_p(c, 0x102921u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x4c20u);
    fp_cmp_p(c, 0x800u);
    if (COND_VC(c)) { goto L_428aab4; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x428aab4ull; f_42bceec(c);
L_428aab4:;
    fp_op_p(c, 0x102800u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100120u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x100100u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x428aac4ull; f_42bdffc(c);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    goto L_428aadc;
L_428aacc:;
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x22ed00u);
    fp_op_p(c, 0x100100u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x2fe0u);
L_428aadc:;
    fp_dp1_p(c, 0x4900u);
    g_addsub_is(c, 0xe7fu);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x17f3u);
    v_ld_u(c, 0x4feau);
    fp_csel_d(c, COND_LT(c), 0, 0, 8);
    v_ldp_p(c, 0x1b7d09u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_428ab00(Cpu *c) {
    FN_ENTER(0x428ab00ull);
L_428ab00:;
    g_addi64(c, 0x407ffu);
    v_st_u(c, 0x4feau);
    v_stp_p(c, 0x1b7d09u);
    g_st64_u(c, 0x17f3u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    fp_dp1_p(c, 0x408u);
    c->x[19] = (uint32_t)(v_get32(&c->v[0], 0));
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[19], 23) & 0xffu);
    g_addsub_is(c, 0x11691fu);
    if (COND_CC(c)) { goto L_428ab44; }
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x428ab34ull; f_42c7eec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x44c901u);
    fp_op_p(c, 0x408u | ((uint32_t)FOP_ADD << 15));
    goto L_428abe0;
L_428ab44:;
    c->x[8] = (uint32_t)((uint32_t)c->x[19] & 0x7fffffffu);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 30) & 0x3u);
    if ((uint32_t)c->x[9] == 0) { goto L_428ab8c; }
    fp_op_p(c, 0x2100u | ((uint32_t)FOP_MUL << 15));
    fp_imm_s(c, 9, 0x3f800000u);
    fp_op_p(c, 0x210au | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x2401u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0xc20u);
    fp_cmp_p(c, 0x0u);
    if (COND_VC(c)) { goto L_428ab74; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x428ab74ull; f_42c1bcc(c);
L_428ab74:;
    fp_op_p(c, 0x100u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x120u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x140u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x428ab84ull; f_42c7eec(c);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    goto L_428abe0;
L_428ab8c:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 23) & 0x1ffu);
    g_addsub_is(c, 0xe691fu);
    if (COND_CC(c)) { goto L_428abd0; }
    fp_op_p(c, 0x2109u | ((uint32_t)FOP_MUL << 15));
    fp_imm_s(c, 10, 0x3f800000u);
    fp_op_p(c, 0x2921u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0xc20u);
    fp_cmp_p(c, 0x0u);
    if (COND_VC(c)) { goto L_428abb8; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x428abb8ull; f_42c1bcc(c);
L_428abb8:;
    fp_op_p(c, 0x2800u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x120u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x100u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x428abc8ull; f_42c62dc(c);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    goto L_428abe0;
L_428abd0:;
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x460900u);
    fp_op_p(c, 0x100u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x6be0u);
L_428abe0:;
    fp_dp1_p(c, 0x900u);
    g_addsub_is(c, 0xa7fu);
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x17f3u);
    v_ld_u(c, 0x4feau);
    fp_csel_s(c, COND_LT(c), 0, 0, 8);
    v_ldp_p(c, 0x1b7d09u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_428ac04(Cpu *c) {
    FN_ENTER(0x428ac04ull);
L_428ac04:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x428ac10ull; f_42c677c(c);
    c->x[30] = 0x428ac14ull; f_42bcfcc(c);
    c->x[30] = 0x428ac18ull; f_42c8fac(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_428ac20(Cpu *c) {
    FN_ENTER(0x428ac20ull);
L_428ac20:;
    g_addi64(c, 0xd07ffu);
    g_st64_u(c, 0x5bf3u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    v_st_s(c, 0xe813a0u);
    c->x[9] = (uint32_t)(0u | 0x3fffu);
    g_ldst_s(c, 0x1d81fb3u);
    c->x[8] = (uint64_t)(ROR64(c->x[19], 48) & 0x7fffull);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CC(c)) { goto L_428ac90; }
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_st_u(c, 0xb3e0u);
    v_ld_u(c, 0x3101u);
    c->x[30] = 0x428ac58ull; f_42cbadc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_428ad3c; }
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_ld_u(c, 0xb3e0u);
    v_ld_u(c, 0x107101u);
    c->x[30] = 0x428ac6cull; f_42ca33c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_428ad3c; }
    v_ld_u(c, 0xb3e0u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x428ac7cull; f_42be2cc(c);
    c->x[8] = (uint64_t)(0x45bf000ull);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x1d1100u);
    c->x[30] = 0x428ac8cull; f_42c282c(c);
    goto L_428aeac;
L_428ac90:;
    c->x[9] = (uint32_t)(0u | 0x3ffeu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_428ad5c; }
    v_st_s(c, 0xe013a0u);
    g_ldst_s(c, 0x1cf13a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fu);
    g_ldst_s(c, 0x1cf03a8u);
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_ld_s(c, 0xe013a1u);
    v_ld_u(c, 0x3100u);
    c->x[30] = 0x428acbcull; f_42be2cc(c);
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_ld_u(c, 0x103101u);
    v_st_u(c, 0x73e1u);
    c->x[30] = 0x428acccull; f_42bbeec(c);
    v_st_u(c, 0x93e0u);
    c->x[30] = 0x428acd4ull; f_42ca2cc(c);
    v_st_u(c, 0xb3e0u);
    v_ld_u(c, 0x93e0u);
    c->x[30] = 0x428ace0ull; f_42bc16c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[8] = (uint64_t)(c->x[19] & 0xfe0000000000ull);
    c->x[9] = (uint64_t)(0xedff00000000ull);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x217fe8u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x2128u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_428ad84; }
    g_ld64_r(c, 8, 0x46bdfa0u);
    v_ld_u(c, 0x1100u);
    v_st_u(c, 0x93e0u);
    v_ld_u(c, 0xb3e0u);
    c->x[30] = 0x428ad18ull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0xb3e0u);
    c->x[30] = 0x428ad24ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x428ad2cull; f_42c4d4c(c);
    g_ld64_r(c, 8, 0x46be6e0u);
    v_ld_u(c, 0x1101u);
    goto L_428ae5c;
L_428ad3c:;
    g_ld64_r(c, 8, 0x46bdfa0u);
    v_ld_u(c, 0xb3e1u);
    v_ld_u(c, 0x1100u);
    c->x[30] = 0x428ad50ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x115101u);
    goto L_428aea8;
L_428ad5c:;
    c->x[9] = (uint32_t)(0x3fc5u);
    v_st_u(c, 0xb3e0u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_HI(c)) { goto L_428ae90; }
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x11b101u);
    c->x[30] = 0x428ad78ull; f_42c4d4c(c);
    v_ld_u(c, 0xb3e1u);
    v_st_s(c, 0xf013a0u);
    goto L_428aeb0;
L_428ad84:;
    v_ld_u(c, 0xb3e0u);
    v_st_s(c, 0xd813a0u);
    g_ldst_s(c, 0x1b81fa8u);
    g_stp64_d(c, 0x197d1fu);
    v_ld_u(c, 0xd3e0u);
    v_stp_p(c, 0xd7c01u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x428ada4ull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x93e0u);
    c->x[30] = 0x428adb0ull; f_42be2cc(c);
    v_st_u(c, 0x93e0u);
    v_ld_u(c, 0xb3e0u);
    v_ld_u(c, 0x53e1u);
    c->x[30] = 0x428adc0ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x93e0u);
    c->x[30] = 0x428adccull; f_42c282c(c);
    g_ld64_r(c, 8, 0x46bdfa0u);
    v_st_u(c, 0x13e0u);
    v_ld_u(c, 0x1101u);
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x73e1u);
    c->x[30] = 0x428ade8ull; f_42bbeec(c);
    v_st_u(c, 0x93e0u);
    v_ld_u(c, 0xb3e0u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x428adf8ull; f_42c4d4c(c);
    v_ld_u(c, 0x33e1u);
    c->x[30] = 0x428ae00ull; f_42bbeec(c);
    g_ld64_r(c, 8, 0x46be6e0u);
    v_st_u(c, 0xb3e0u);
    v_ld_u(c, 0x13e0u);
    v_ld_u(c, 0x1101u);
    v_st_u(c, 0x73e1u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x428ae20ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x73e0u);
    c->x[30] = 0x428ae2cull; f_42be2cc(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0xb3e0u);
    c->x[30] = 0x428ae38ull; f_42be2cc(c);
    v_st_u(c, 0xb3e0u);
    v_ld_u(c, 0x53e0u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x428ae48ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x93e0u);
    c->x[30] = 0x428ae54ull; f_42be2cc(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0xb3e0u);
L_428ae5c:;
    c->x[30] = 0x428ae60ull; f_42be2cc(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x93e0u);
    c->x[30] = 0x428ae6cull; f_42be2cc(c);
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0xf1100u);
    v_st_u(c, 0xb3e1u);
    c->x[30] = 0x428ae80ull; f_42be2cc(c);
    v_ld_u(c, 0xb3e1u);
    g_addsub_is(c, 0xe7fu);
    if (COND_LT(c)) { goto L_428aeac; }
    goto L_428aeb0;
L_428ae90:;
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x428ae98ull; f_42bbeec(c);
    c->x[30] = 0x428ae9cull; f_42bc16c(c);
    v_ld_u(c, 0xb3e1u);
    c->x[30] = 0x428aea4ull; f_42bbeec(c);
    v_ld_u(c, 0xb3e1u);
L_428aea8:;
    c->x[30] = 0x428aeacull; f_42c4d4c(c);
L_428aeac:;
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
L_428aeb0:;
    g_ldp64_d(c, 0x317fddu);
    g_ld64_u(c, 0x5bf3u);
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0xd03ffu);
    return;
}
void f_428aec4(Cpu *c) {
    FN_ENTER(0x428aec4ull);
L_428aec4:;
    c->x[9] = (uint64_t)(v_get64(&c->v[0], 0));
    c->x[8] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 20) & 0x7ffu);
    g_addsub_is(c, 0x88291fu);
    c->x[8] = (uint64_t)(ROR64(c->x[9], 63) & 0x1ull);
    if (COND_CC(c)) { goto L_428aefc; }
    c->x[9] = (uint64_t)(c->x[9] & 0x7fffffffffffffffull);
    c->x[10] = (uint64_t)(0ull | 0x7ff0000000000000ull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_HI(c)) { goto L_428b0bc; }
    c->x[9] = 0x45ed938ull;
    v_ld(c, 3, 0, c->x[9] + ((uint64_t)(uint32_t)c->x[8] << 3));
    return;
L_428aefc:;
    c->x[9] = (uint64_t)(ROR64(c->x[9], 32) & 0x7fffffffull);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 18) & 0x3fffu);
    g_addsub_is(c, 0x1fec95fu);
    if (COND_HI(c)) { goto L_428af34; }
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 22) & 0x3ffu);
    g_addsub_is(c, 0x1f095fu);
    if (COND_HI(c)) { goto L_428af70; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[9], 20) & 0xfffu);
    if ((uint32_t)c->x[8] != 0) { goto L_428b0bc; }
    g_addi64(c, 0x107ffu);
    fp_dp1_p(c, 0x5001u);
    v_st_u(c, 0x6be1u);
    g_addi64(c, 0x103ffu);
    return;
L_428af34:;
    fp_dp1_p(c, 0x4400u);
    c->x[10] = (uint32_t)(0x3fdc0000u);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] + 0x170000u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_CS(c)) { goto L_428af78; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0xa0000u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CS(c)) { goto L_428afa8; }
    fp_op_p(c, 0x100001u | ((uint32_t)FOP_ADD << 15));
    c->x[9] = (uint32_t)(0u | 0u);
    fp_imm_d(c, 2, 0xbff0000000000000ull);
    fp_imm_d(c, 3, 0x4000000000000000ull);
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100c00u | ((uint32_t)FOP_ADD << 15));
    goto L_428afc8;
L_428af70:;
    c->x[9] = (uint32_t)(0xffffffffu);
    goto L_428afcc;
L_428af78:;
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x278000u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CS(c)) { goto L_428afc0; }
    fp_imm_d(c, 1, 0x3ff8000000000000ull);
    c->x[9] = (uint32_t)(0u | 0x2u);
    fp_imm_d(c, 2, 0xbff8000000000000ull);
    fp_imm_d(c, 3, 0x3ff0000000000000ull);
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100c21u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_DIV << 15));
    goto L_428afcc;
L_428afa8:;
    fp_imm_d(c, 1, 0xbff0000000000000ull);
    c->x[9] = (uint32_t)(0u | 0x1u);
    fp_imm_d(c, 2, 0x3ff0000000000000ull);
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_ADD << 15));
    goto L_428afc8;
L_428afc0:;
    fp_imm_d(c, 1, 0xbff0000000000000ull);
    c->x[9] = (uint32_t)(0u | 0x3u);
L_428afc8:;
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_DIV << 15));
L_428afcc:;
    fp_op_p(c, 0x100001u | ((uint32_t)FOP_MUL << 15));
    c->x[10] = (uint64_t)(0x45ed000ull);
    c->x[11] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x238d43u);
    c->x[10] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x246d66u);
    c->x[11] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x100422u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x23ad44u);
    c->x[10] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x100c43u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101063u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x244d44u);
    c->x[10] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x101044u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x23cd45u);
    c->x[10] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x100c43u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101884u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x248d66u);
    c->x[11] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x101463u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x23ed45u);
    c->x[10] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x101044u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100c43u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101884u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x24ad66u);
    c->x[11] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x101463u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x240d45u);
    c->x[10] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x101044u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100c43u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101884u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x24cd66u);
    fp_op_p(c, 0x101463u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x242d45u);
    fp_op_p(c, 0x101044u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100c43u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101884u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101463u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101042u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100c21u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100441u | ((uint32_t)FOP_ADD << 15));
    if (((c->x[9] >> 31) & 1) != 0) { goto L_428b0c0; }
    c->x[10] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_MUL << 15));
    g_addi64(c, 0x96814au);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[9], 61) & 0x7fffffff8ull));
    g_addsub_is(c, 0x91fu);
    v_ld(c, 3, 2, c->x[10] + c->x[9]);
    c->x[10] = 0x45ed948ull;
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_SUB << 15));
    v_ld(c, 3, 1, c->x[10] + c->x[9]);
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_SUB << 15));
    fp_dp1_p(c, 0x4801u);
    fp_csel_d(c, COND_NE(c), 0, 1, 0);
L_428b0bc:;
    return;
L_428b0c0:;
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_SUB << 15));
    return;
}
void f_428b0cc(Cpu *c) {
    FN_ENTER(0x428b0ccull);
L_428b0cc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(v_get64(&c->v[1], 0));
    c->x[9] = (uint64_t)(0ull | 0x7ff0000000000000ull);
    c->x[10] = (uint64_t)(c->x[8] & 0x7fffffffffffffffull);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_HI(c)) { goto L_428b250; }
    c->x[12] = (uint64_t)(v_get64(&c->v[0], 0));
    c->x[10] = (uint64_t)(0x7ff0000000000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x1ull);
    c->x[9] = (uint64_t)(c->x[12] & 0x7fffffffffffffffull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_428b250; }
    c->x[13] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[9] = (uint32_t)(0xc0100000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[13] + (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | (uint32_t)c->x[8]);
    if ((uint32_t)c->x[9] == 0) { goto L_428b168; }
    c->x[10] = (uint64_t)(ROR64(c->x[8], 62) & 0x3ull);
    c->x[9] = (uint64_t)(ROR64(c->x[12], 63) & 0x1ull);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & 0x2u);
    c->x[19] = (uint32_t)((uint32_t)c->x[11] | (uint32_t)c->x[9]);
    c->x[10] = (uint64_t)(ROR64(c->x[12], 32) & 0x7fffffffull);
    c->x[12] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[12]);
    if ((uint32_t)c->x[12] == 0) { goto L_428b174; }
    c->x[12] = (uint32_t)((uint32_t)c->x[13] & 0x7fffffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[12] | (uint32_t)c->x[8]);
    if ((uint32_t)c->x[8] == 0) { goto L_428b1c8; }
    c->x[8] = (uint32_t)(0u | 0x7ff00000u);
    g_addsub_rs(c, 0x1219fu);
    if (COND_NE(c)) { goto L_428b194; }
    c->x[9] = (uint64_t)(c->x[19] ^ 0x2ull);
    g_addsub_rs(c, 0x1215fu);
    if (COND_NE(c)) { goto L_428b1d8; }
    c->x[8] = 0x45ed9a0ull;
    v_ld(c, 3, 0, c->x[8] + (c->x[9] << 3));
    goto L_428b254;
L_428b168:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42c678c(c));
L_428b174:;
    c->x[8] = (uint32_t)((uint32_t)c->x[19] & 0x3u);
    g_addsub_is(c, 0x691fu);
    if (COND_EQ(c)) { goto L_428b1e8; }
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_428b254; }
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_ld_u(c, 0x1eed00u);
    goto L_428b254;
L_428b194:;
    g_addsub_rs(c, 0x1215fu);
    if (COND_EQ(c)) { goto L_428b1c8; }
    c->x[8] = (uint32_t)(0u | 0x4000000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[12] + (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1291fu);
    if (COND_CC(c)) { goto L_428b1c8; }
    if ((uint32_t)c->x[11] == 0) { goto L_428b1f4; }
    c->x[8] = (uint32_t)(0u | 0x4000000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1311fu);
    if (COND_CS(c)) { goto L_428b1f4; }
    fp_imm_d(c, 0, 0ull);
    goto L_428b200;
L_428b1c8:;
    c->x[8] = 0x45ed938ull;
    v_ld(c, 3, 0, c->x[8] + ((uint64_t)(uint32_t)c->x[9] << 3));
    goto L_428b254;
L_428b1d8:;
    c->x[8] = 0x45ed9c0ull;
    v_ld(c, 3, 0, c->x[8] + (c->x[9] << 3));
    goto L_428b254;
L_428b1e8:;
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x264d00u);
    goto L_428b254;
L_428b1f4:;
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_DIV << 15));
    fp_dp1_p(c, 0x4400u);
    c->x[30] = 0x428b200ull; f_42c678c(c);
L_428b200:;
    c->x[8] = (uint32_t)((uint32_t)c->x[19] & 0x3u);
    if ((uint32_t)c->x[8] == 0) { goto L_428b254; }
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_428b220; }
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_428b23c; }
    fp_dp1_p(c, 0x4800u);
    goto L_428b254;
L_428b220:;
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x262d01u);
    c->x[8] = (uint64_t)(0x45c6000ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x1eed01u);
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_SUB << 15));
    goto L_428b254;
L_428b23c:;
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x262d01u);
    c->x[8] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x264d01u);
L_428b250:;
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
L_428b254:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_428b260(Cpu *c) {
    FN_ENTER(0x428b260ull);
L_428b260:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[11] = (uint32_t)(v_get32(&c->v[1], 0));
    c->x[9] = (uint32_t)(0u | 0x7f800000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[11] & 0x7fffffffu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_HI(c)) { goto L_428b3d4; }
    c->x[12] = (uint32_t)(v_get32(&c->v[0], 0));
    c->x[10] = (uint32_t)(0x7f800000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[12] & 0x7fffffffu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CS(c)) { goto L_428b3d4; }
    c->x[10] = (uint32_t)(0u | 0x3f800000u);
    g_addsub_rs(c, 0x1297fu);
    if (COND_NE(c)) { goto L_428b2b0; }
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_42cc28c(c));
L_428b2b0:;
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[11], 30) & 0x3u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0x2u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[10]);
    c->x[19] = (uint32_t)(((uint32_t)c->x[19] & 0xfffffffeu) | ((((uint32_t)c->x[19] & 0x0u) | (ROR32((uint32_t)c->x[12], 31) & 0xffffffffu)) & 0x1u));
    if ((uint32_t)c->x[9] == 0) { goto L_428b310; }
    c->x[13] = (uint32_t)((uint32_t)c->x[11] & 0x7fffffffu);
    c->x[11] = (uint32_t)(0u | 0x7f800000u);
    g_addsub_rs(c, 0x12dbfu);
    if (COND_EQ(c)) { goto L_428b340; }
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[12], 31) & 0x1u);
    if ((uint32_t)c->x[13] == 0) { goto L_428b330; }
    c->x[12] = (uint32_t)(0u | 0x7f800000u);
    g_addsub_rs(c, 0x1313fu);
    if (COND_EQ(c)) { goto L_428b330; }
    c->x[12] = (uint32_t)(0xd000000u);
    c->x[13] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[12]);
    g_addsub_rs(c, 0x125bfu);
    if (COND_CC(c)) { goto L_428b330; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[12]);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CS(c)) { goto L_428b378; }
    if ((uint32_t)c->x[10] == 0) { goto L_428b378; }
    fp_imm_s(c, 0, 0u);
    goto L_428b384;
L_428b310:;
    c->x[8] = (uint32_t)((uint32_t)c->x[19] & 0x3u);
    g_addsub_is(c, 0x691fu);
    if (COND_EQ(c)) { goto L_428b36c; }
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { goto L_428b3d8; }
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_ld_u(c, 0x3ee900u);
    goto L_428b3d8;
L_428b330:;
    c->x[8] = 0x45ed9e0ull;
    v_ld(c, 2, 0, c->x[8] + ((uint64_t)(uint32_t)c->x[11] << 2));
    goto L_428b3d8;
L_428b340:;
    c->x[8] = (uint64_t)(c->x[19] ^ 0x2ull);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_NE(c)) { goto L_428b35c; }
    c->x[9] = 0x45ed9f0ull;
    v_ld(c, 2, 0, c->x[9] + (c->x[8] << 2));
    goto L_428b3d8;
L_428b35c:;
    c->x[9] = 0x45eda00ull;
    v_ld(c, 2, 0, c->x[9] + (c->x[8] << 2));
    goto L_428b3d8;
L_428b36c:;
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x4f6900u);
    goto L_428b3d8;
L_428b378:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    fp_dp1_p(c, 0x400u);
    c->x[30] = 0x428b384ull; f_42cc28c(c);
L_428b384:;
    c->x[8] = (uint32_t)((uint32_t)c->x[19] & 0x3u);
    if ((uint32_t)c->x[8] == 0) { goto L_428b3d8; }
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_428b3a4; }
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_428b3c0; }
    fp_dp1_p(c, 0x800u);
    goto L_428b3d8;
L_428b3a4:;
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x4f4901u);
    c->x[8] = (uint64_t)(0x45c6000ull);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x3ee901u);
    fp_op_p(c, 0x20u | ((uint32_t)FOP_SUB << 15));
    goto L_428b3d8;
L_428b3c0:;
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x4f4901u);
    c->x[8] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x4f6901u);
L_428b3d4:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
L_428b3d8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_428b3e4(Cpu *c) {
    FN_ENTER(0x428b3e4ull);
L_428b3e4:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    v_stp_p(c, 0xd7c01u);
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x428b408ull; f_42c8ecc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_428b448; }
    v_ld_u(c, 0x53e0u);
    c->x[30] = 0x428b414ull; f_42c8ecc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_428b448; }
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_ld_u(c, 0x33e0u);
    v_ld_u(c, 0x3101u);
    c->x[30] = 0x428b428ull; f_42ca33c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_428b470; }
    v_ld_u(c, 0x53e0u);
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_addi64(c, 0xa03ffu);
    TAIL_CALL(f_42c32fc(c));
L_428b448:;
    v_ldp_p(c, 0xd7c01u);
L_428b44c:;
    c->x[30] = 0x428b450ull; f_42c4d4c(c);
L_428b450:;
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
L_428b454:;
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0xa03ffu);
    return;
L_428b470:;
    v_ld_u(c, 0x33e0u);
    c->x[21] = (uint64_t)(0x45bf000ull);
    v_ld_u(c, 0x1d12a1u);
    v_st_s(c, 0xe013a0u);
    v_ld_u(c, 0x53e0u);
    g_ldst_s(c, 0x1c81fb8u);
    v_st_u(c, 0x13e1u);
    v_st_u(c, 0x93e0u);
    g_ld64_u(c, 0x27f7u);
    c->x[8] = (uint64_t)(ROR64(c->x[24], 62) & 0x3ull);
    c->x[22] = (uint32_t)((uint32_t)c->x[8] & 0x2u);
    c->x[20] = (uint64_t)(ROR64(c->x[23], 63) & 0x1ull);
    c->x[19] = (uint32_t)((uint32_t)c->x[22] | (uint32_t)c->x[20]);
    c->x[30] = 0x428b4a8ull; f_42ca33c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_428b4d8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[19] & 0x3u);
    g_addsub_is(c, 0x691fu);
    if (COND_EQ(c)) { goto L_428b5fc; }
    v_ld_u(c, 0x53e1u);
    g_addsub_is(c, 0x491fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_428b454; }
L_428b4c4:;
    g_ld64_r(c, 8, 0x46bdfa0u);
    v_ld_u(c, 0x1100u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    __asm__ volatile("" ::: "memory"); goto L_428b44c;
L_428b4d8:;
    v_ldp_p(c, 0x57c01u);
    c->x[30] = 0x428b4e0ull; f_42ca33c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_428b5ac; }
    v_ld_u(c, 0x13e0u);
    c->x[10] = (uint32_t)(0u | 0x7fffu);
    c->x[8] = (uint64_t)(ROR64(c->x[24], 48) & 0x7fffull);
    c->x[9] = (uint64_t)(ROR64(c->x[23], 48) & 0x7fffull);
    g_addsub_rs(c, 0x1291fu);
    if (COND_NE(c)) { goto L_428b53c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[19] & 0x3u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_428b5d8; }
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_428b618; }
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_428b634; }
    g_addsub_is(c, 0x691fu);
    if (COND_NE(c)) { goto L_428b650; }
    g_ld64_r(c, 8, 0x46bdfa0u);
    v_ld_u(c, 0x1100u);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x143101u);
    c->x[30] = 0x428b538ull; f_42bbeec(c);
    __asm__ volatile("" ::: "memory"); goto L_428b450;
L_428b53c:;
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_428b5ac; }
    c->x[10] = (uint32_t)((uint32_t)c->x[8] + 0x78u);
    g_addsub_rs(c, 0x1255fu);
    if (COND_CC(c)) { goto L_428b5ac; }
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    if ((uint32_t)c->x[22] == 0) { goto L_428b564; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x78u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CC(c)) { goto L_428b588; }
L_428b564:;
    v_ldp_p(c, 0xd7c01u);
    c->x[30] = 0x428b56cull; f_42c282c(c);
    v_st_u(c, 0x73e0u);
    g_ld8_u(c, 0xffe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fu);
    g_st8_u(c, 0xffe8u);
    v_ld_u(c, 0x73e0u);
    c->x[30] = 0x428b584ull; f_42c32fc(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
L_428b588:;
    c->x[8] = (uint32_t)((uint32_t)c->x[19] & 0x3u);
    if ((uint32_t)c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_428b454; }
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_428b66c; }
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_428b6ac; }
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_ld_u(c, 0xf1100u);
    goto L_428b6f4;
L_428b5ac:;
    g_ld64_r(c, 8, 0x46bdfa0u);
    v_ld_u(c, 0x1101u);
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_ld_u(c, 0xf1100u);
    v_st_u(c, 0x53e1u);
    c->x[30] = 0x428b5c8ull; f_42be2cc(c);
    v_ld_u(c, 0x53e1u);
    g_addsub_is(c, 0xa9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_428b450; }
    __asm__ volatile("" ::: "memory"); goto L_428b454;
L_428b5d8:;
    g_addsub_is(c, 0x691fu);
    if (COND_EQ(c)) { goto L_428b5fc; }
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_428b4c4; }
    g_addsub_is(c, 0x291fu);
    if (COND_NE(c)) { goto L_428b6fc; }
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_ld_u(c, 0xf1101u);
    __asm__ volatile("" ::: "memory"); goto L_428b454;
L_428b5fc:;
    g_ld64_r(c, 8, 0x46bdfa0u);
    v_ld_u(c, 0x1100u);
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_ld_u(c, 0xf5101u);
    c->x[30] = 0x428b614ull; f_42bbeec(c);
    __asm__ volatile("" ::: "memory"); goto L_428b450;
L_428b618:;
    g_ld64_r(c, 8, 0x46bdfa0u);
    v_ld_u(c, 0x1100u);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x147101u);
    c->x[30] = 0x428b630ull; f_42bbeec(c);
    __asm__ volatile("" ::: "memory"); goto L_428b450;
L_428b634:;
    g_ld64_r(c, 8, 0x46bdfa0u);
    v_ld_u(c, 0x1100u);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x145101u);
    c->x[30] = 0x428b64cull; f_42bbeec(c);
    __asm__ volatile("" ::: "memory"); goto L_428b450;
L_428b650:;
    g_ld64_r(c, 8, 0x46bdfa0u);
    v_ld_u(c, 0x1100u);
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_ld_u(c, 0x103101u);
    c->x[30] = 0x428b668ull; f_42bbeec(c);
    __asm__ volatile("" ::: "memory"); goto L_428b450;
L_428b66c:;
    g_ld64_r(c, 8, 0x46bdfa0u);
    v_ld_u(c, 0x1100u);
    v_st_u(c, 0x13e1u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x428b684ull; f_42c4d4c(c);
    g_ld64_r(c, 8, 0x46be6e0u);
    v_ld_u(c, 0x1101u);
    v_st_u(c, 0x53e0u);
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x428b69cull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x13e0u);
    c->x[30] = 0x428b6a8ull; f_42be2cc(c);
    goto L_428b6ec;
L_428b6ac:;
    g_ld64_r(c, 8, 0x46be6e0u);
    v_ld_u(c, 0x1100u);
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_st_u(c, 0x13e1u);
    v_ld_u(c, 0xf5101u);
    c->x[30] = 0x428b6c8ull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x13e0u);
    c->x[30] = 0x428b6d4ull; f_42c4d4c(c);
    g_ld64_r(c, 8, 0x46bdfa0u);
    v_ld_u(c, 0x1101u);
    v_st_u(c, 0x53e0u);
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x428b6ecull; f_42c4d4c(c);
L_428b6ec:;
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x53e0u);
L_428b6f4:;
    c->x[30] = 0x428b6f8ull; f_42be2cc(c);
    __asm__ volatile("" ::: "memory"); goto L_428b450;
L_428b6fc:;
    v_ld_u(c, 0x1d12a1u);
    __asm__ volatile("" ::: "memory"); goto L_428b454;
}
void f_428b704(Cpu *c) {
    FN_ENTER(0x428b704ull);
L_428b704:;
    c->x[8] = (uint32_t)(v_get32(&c->v[0], 0));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x7fffffffu);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[8], 23) & 0xffu);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 31) & 0x1u);
    g_addsub_is(c, 0x13295fu);
    if (COND_CC(c)) { goto L_428b738; }
    c->x[10] = (uint32_t)(0u | 0x7f800000u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_HI(c)) { goto L_428b890; }
    c->x[9] = 0x45eda54ull;
    v_ld(c, 2, 0, c->x[9] + ((uint64_t)(uint32_t)c->x[8] << 2));
    return;
L_428b738:;
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 21) & 0x7ffu);
    g_addsub_is(c, 0x3ec95fu);
    if (COND_HI(c)) { goto L_428b768; }
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 23) & 0x1ffu);
    g_addsub_is(c, 0xe493fu);
    if (COND_HI(c)) { goto L_428b7a4; }
    if ((uint32_t)c->x[9] != 0) { goto L_428b890; }
    g_addi64(c, 0x107ffu);
    fp_op_p(c, 0x1u | ((uint32_t)FOP_MUL << 15));
    v_st_u(c, 0x6be1u);
    g_addi64(c, 0x103ffu);
    return;
L_428b768:;
    fp_dp1_p(c, 0x400u);
    c->x[10] = (uint32_t)(0x3ee00000u);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] + 0xb80000u);
    g_addsub_rs(c, 0x12d3fu);
    if (COND_CS(c)) { goto L_428b7ac; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x500000u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CS(c)) { goto L_428b7dc; }
    fp_op_p(c, 0x1u | ((uint32_t)FOP_ADD << 15));
    c->x[9] = (uint32_t)(0u | 0u);
    fp_imm_s(c, 2, 0xbf800000u);
    fp_imm_s(c, 3, 0x40000000u);
    fp_op_p(c, 0x821u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0xc00u | ((uint32_t)FOP_ADD << 15));
    goto L_428b7fc;
L_428b7a4:;
    c->x[9] = (uint32_t)(0xffffffffu);
    goto L_428b800;
L_428b7ac:;
    c->x[10] = (uint32_t)(0x401bffffu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_HI(c)) { goto L_428b7f4; }
    fp_imm_s(c, 1, 0x3fc00000u);
    c->x[9] = (uint32_t)(0u | 0x2u);
    fp_imm_s(c, 2, 0xbfc00000u);
    fp_imm_s(c, 3, 0x3f800000u);
    fp_op_p(c, 0x401u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x800u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0xc21u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    goto L_428b800;
L_428b7dc:;
    fp_imm_s(c, 1, 0xbf800000u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    fp_imm_s(c, 2, 0x3f800000u);
    fp_op_p(c, 0x401u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x800u | ((uint32_t)FOP_ADD << 15));
    goto L_428b7fc;
L_428b7f4:;
    fp_imm_s(c, 1, 0xbf800000u);
    c->x[9] = (uint32_t)(0u | 0x3u);
L_428b7fc:;
    fp_op_p(c, 0x20u | ((uint32_t)FOP_DIV << 15));
L_428b800:;
    fp_op_p(c, 0x1u | ((uint32_t)FOP_MUL << 15));
    c->x[10] = (uint64_t)(0x45ed000ull);
    c->x[11] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x520943u);
    c->x[10] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x528966u);
    fp_op_p(c, 0x422u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x522944u);
    c->x[10] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0xc43u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1063u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x526944u);
    c->x[10] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x1044u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x524945u);
    fp_op_p(c, 0xc43u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1884u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1463u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1042u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xc21u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x441u | ((uint32_t)FOP_ADD << 15));
    if (((c->x[9] >> 31) & 1) != 0) { goto L_428b894; }
    c->x[10] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x401u | ((uint32_t)FOP_MUL << 15));
    g_addi64(c, 0xa6c14au);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 31) & 1)) & 0xfffffffc00000000ull) | (ROR64(c->x[9], 62) & 0x3fffffffcull));
    g_addsub_is(c, 0x91fu);
    v_ld(c, 2, 2, c->x[10] + c->x[9]);
    c->x[10] = 0x45eda5cull;
    fp_op_p(c, 0x821u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x20u | ((uint32_t)FOP_SUB << 15));
    v_ld(c, 2, 1, c->x[10] + c->x[9]);
    fp_op_p(c, 0x20u | ((uint32_t)FOP_SUB << 15));
    fp_dp1_p(c, 0x801u);
    fp_csel_s(c, COND_NE(c), 0, 1, 0);
L_428b890:;
    return;
L_428b894:;
    fp_op_p(c, 0x401u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x400u | ((uint32_t)FOP_SUB << 15));
    return;
}
void f_428b8a0(Cpu *c) {
    FN_ENTER(0x428b8a0ull);
L_428b8a0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint64_t)(v_get64(&c->v[0], 0));
    fp_dp1_p(c, 0x4401u);
    c->x[8] = (uint64_t)(ROR64(c->x[19], 52) & 0x7ffull);
    g_addsub_is(c, 0x7fa91fu);
    if (COND_HI(c)) { goto L_428b8d8; }
    g_addsub_is(c, 0x7bc91fu);
    if (COND_HI(c)) { goto L_428b8ec; }
    if ((uint32_t)c->x[8] != 0) { goto L_428b910; }
    fp_dp1_p(c, 0x5020u);
    v_st_s(c, 0xfe0ba0u);
    goto L_428b910;
L_428b8d8:;
    fp_imm_d(c, 0, 0x3ff0000000000000ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_ADD << 15));
    goto L_428b904;
L_428b8ec:;
    fp_op_p(c, 0x100420u | ((uint32_t)FOP_ADD << 15));
    fp_imm_d(c, 2, 0x3ff0000000000000ull);
    fp_op_p(c, 0x100023u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100441u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100461u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
L_428b904:;
    c->x[30] = 0x428b908ull; f_42bdffc(c);
    fp_imm_d(c, 1, 0x3fe0000000000000ull);
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_MUL << 15));
L_428b910:;
    fp_dp1_p(c, 0x4820u);
    g_addsub_is(c, 0xe7fu);
    g_ldp64_d(c, 0x57fddu);
    fp_csel_d(c, COND_LT(c), 0, 0, 1);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_428b928(Cpu *c) {
    FN_ENTER(0x428b928ull);
L_428b928:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    fp_dp1_p(c, 0x401u);
    c->x[19] = (uint32_t)(v_get32(&c->v[0], 0));
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[19], 24) & 0x7fu);
    g_addsub_is(c, 0x7c91fu);
    if (COND_HI(c)) { goto L_428b968; }
    c->x[8] = (uint32_t)((uint32_t)c->x[19] & 0x7fffffffu);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 23) & 0x1ffu);
    g_addsub_is(c, 0xbc91fu);
    if (COND_HI(c)) { goto L_428b97c; }
    if ((uint32_t)c->x[8] != 0) { goto L_428b9a0; }
    fp_op_p(c, 0x420u | ((uint32_t)FOP_MUL << 15));
    v_st_s(c, 0xfe0ba0u);
    goto L_428b9a0;
L_428b968:;
    fp_imm_s(c, 0, 0x3f800000u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x20u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x0u | ((uint32_t)FOP_ADD << 15));
    goto L_428b994;
L_428b97c:;
    fp_op_p(c, 0x420u | ((uint32_t)FOP_ADD << 15));
    fp_imm_s(c, 2, 0x3f800000u);
    fp_op_p(c, 0x23u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x441u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x461u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
L_428b994:;
    c->x[30] = 0x428b998ull; f_42c62dc(c);
    fp_imm_s(c, 1, 0x3f000000u);
    fp_op_p(c, 0x401u | ((uint32_t)FOP_MUL << 15));
L_428b9a0:;
    fp_dp1_p(c, 0x820u);
    g_addsub_is(c, 0xa7fu);
    g_ldp64_d(c, 0x57fddu);
    fp_csel_s(c, COND_LT(c), 0, 0, 1);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_428b9b8(Cpu *c) {
    FN_ENTER(0x428b9b8ull);
L_428b9b8:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x2bf3u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    v_st_s(c, 0xf013a0u);
    g_ldp64_d(c, 0xf97669u);
    c->x[8] = (uint64_t)(ROR64(c->x[19], 48) & 0x7fffull);
    c->x[10] = (uint64_t)(c->x[19] & 0xffffffffffffull);
    c->x[10] = (uint64_t)((c->x[10] & 0x8000000000000000ull) | (((c->x[10] & 0x8000ffffffffffffull) | (ROR64(c->x[8], 16) & 0x7fff000000000000ull)) & 0x7fffffffffffffffull));
    g_addsub_is(c, 0x7fa91fu);
    g_stp64_d(c, 0xd7d49u);
    v_ld_u(c, 0x73e1u);
    if (COND_HI(c)) { goto L_428ba10; }
    g_addsub_is(c, 0x78c91fu);
    if (COND_HI(c)) { goto L_428ba34; }
    if ((uint32_t)c->x[8] != 0) { goto L_428ba90; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x53e1u);
    c->x[30] = 0x428ba04ull; f_42be64c(c);
    v_ld_u(c, 0x53e1u);
    v_st_s(c, 0xfe0ba0u);
    goto L_428ba90;
L_428ba10:;
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_st_u(c, 0x53e1u);
    v_ld_u(c, 0x3100u);
    c->x[30] = 0x428ba20ull; f_42be2cc(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x53e0u);
    c->x[30] = 0x428ba2cull; f_42c282c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    goto L_428ba78;
L_428ba34:;
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x53e1u);
    c->x[30] = 0x428ba40ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x53e0u);
    v_st_u(c, 0x33e1u);
    c->x[30] = 0x428ba50ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_st_u(c, 0x13e0u);
    v_ld_u(c, 0x53e1u);
    v_ld_u(c, 0x3100u);
    c->x[30] = 0x428ba64ull; f_42be2cc(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x13e0u);
    c->x[30] = 0x428ba70ull; f_42c282c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x33e0u);
L_428ba78:;
    c->x[30] = 0x428ba7cull; f_42c4d4c(c);
    c->x[30] = 0x428ba80ull; f_42be02c(c);
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_ld_u(c, 0x103101u);
    c->x[30] = 0x428ba8cull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
L_428ba90:;
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_st_u(c, 0x53e1u);
    v_ld_u(c, 0x53e1u);
    v_ld_u(c, 0xf1100u);
    c->x[30] = 0x428baa4ull; f_42be2cc(c);
    v_ld_u(c, 0x53e1u);
    g_addsub_is(c, 0xe7fu);
    if (COND_GE(c)) { goto L_428bab4; }
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
L_428bab4:;
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x2bf3u);
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x703ffu);
    return;
}
void f_428bac8(Cpu *c) {
    FN_ENTER(0x428bac8ull);
L_428bac8:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[10] = (uint32_t)(0x4071u);
    v_st_s(c, 0xe813a1u);
    g_ldst_s(c, 0x1d81fa9u);
    c->x[8] = (uint64_t)(ROR64(c->x[9], 48) & 0x7fffull);
    c->x[19] = (uint64_t)(ROR64(c->x[9], 63) & 0x1ull);
    g_addsub_rs(c, 0x1291fu);
    if (COND_CC(c)) { goto L_428bb1c; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x33e1u);
    c->x[30] = 0x428bb04ull; f_42c8ecc(c);
    v_ld_u(c, 0x33e1u);
    if ((uint32_t)c->x[0] == 0) { goto L_428bf6c; }
    c->x[8] = 0x45edc10ull;
    v_ld(c, 4, 1, c->x[8] + ((uint64_t)(uint32_t)c->x[19] << 4));
    goto L_428bf6c;
L_428bb1c:;
    c->x[9] = (uint64_t)(ROR64(c->x[9], 40) & 0xffffffull);
    c->x[10] = (uint32_t)(0x3f0000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xfdc0u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0x0u) | ((((uint32_t)c->x[9] & 0xffu) | (ROR32((uint32_t)c->x[8], 24) & 0xffffff00u)) & 0xffffffffu));
    g_addsub_rs(c, 0x1293fu);
    if (COND_CS(c)) { goto L_428bb5c; }
    c->x[9] = (uint32_t)(0x3fc5u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_HI(c)) { goto L_428bbd0; }
    if ((uint32_t)c->x[8] != 0) { goto L_428bf6c; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x33e1u);
    c->x[30] = 0x428bb50ull; f_42be64c(c);
    v_ld_u(c, 0x33e1u);
    v_st_s(c, 0xf60ba0u);
    goto L_428bf6c;
L_428bb5c:;
    v_st_u(c, 0x73e1u);
    g_ld8_u(c, 0xffe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fu);
    g_st8_u(c, 0xffe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] + 0x170u);
    v_ld_u(c, 0x73e2u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CS(c)) { goto L_428bbd8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[10] + 0xa0u);
    v_st_u(c, 0x53e2u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CS(c)) { goto L_428bc30; }
    v_bin_p(c, 0x38840u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38841u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x428bb98ull; f_42c4d4c(c);
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_ld_u(c, 0x107101u);
    c->x[30] = 0x428bba4ull; f_42c4d4c(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_st_u(c, 0x33e0u);
    v_ld_u(c, 0x53e0u);
    v_ld_u(c, 0x151101u);
    c->x[30] = 0x428bbb8ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x33e0u);
    c->x[30] = 0x428bbc4ull; f_42c282c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[20] = (uint32_t)(0u | 0u);
    goto L_428bc84;
L_428bbd0:;
    c->x[20] = (uint32_t)(0xffffffffu);
    goto L_428bc84;
L_428bbd8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[10] + 0x278u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CS(c)) { goto L_428bc6c; }
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_bin_p(c, 0x38840u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x53e2u);
    v_ld_u(c, 0x143101u);
    c->x[30] = 0x428bbf8ull; f_42c4d4c(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_st_u(c, 0x33e0u);
    v_ld_u(c, 0x53e0u);
    v_ld_u(c, 0x145101u);
    c->x[30] = 0x428bc0cull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_ld_u(c, 0x3101u);
    c->x[30] = 0x428bc18ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x33e0u);
    c->x[30] = 0x428bc24ull; f_42c282c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[20] = (uint32_t)(0u | 0x2u);
    goto L_428bc84;
L_428bc30:;
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_bin_p(c, 0x38840u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x107101u);
    c->x[30] = 0x428bc40ull; f_42c4d4c(c);
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_st_u(c, 0x33e0u);
    v_ld_u(c, 0x53e0u);
    v_ld_u(c, 0x3101u);
    c->x[30] = 0x428bc54ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x33e0u);
    c->x[30] = 0x428bc60ull; f_42c282c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[20] = (uint32_t)(0u | 0x1u);
    goto L_428bc84;
L_428bc6c:;
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_bin_p(c, 0x38841u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x107100u);
    c->x[30] = 0x428bc7cull; f_42c282c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[20] = (uint32_t)(0u | 0x3u);
L_428bc84:;
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x33e1u);
    c->x[30] = 0x428bc90ull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x13e0u);
    c->x[30] = 0x428bc9cull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_st_u(c, 0x53e0u);
    v_ld_u(c, 0x153101u);
    c->x[30] = 0x428bcacull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x155101u);
    c->x[30] = 0x428bcb8ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x53e0u);
    c->x[30] = 0x428bcc4ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x157101u);
    c->x[30] = 0x428bcd0ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x53e0u);
    c->x[30] = 0x428bcdcull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x159101u);
    c->x[30] = 0x428bce8ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x53e0u);
    c->x[30] = 0x428bcf4ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x15b101u);
    c->x[30] = 0x428bd00ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x53e0u);
    c->x[30] = 0x428bd0cull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x15d101u);
    c->x[30] = 0x428bd18ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x53e0u);
    c->x[30] = 0x428bd24ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x15f101u);
    c->x[30] = 0x428bd30ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x53e0u);
    c->x[30] = 0x428bd3cull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x161101u);
    c->x[30] = 0x428bd48ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x53e0u);
    c->x[30] = 0x428bd54ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x163101u);
    c->x[30] = 0x428bd60ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x53e0u);
    c->x[30] = 0x428bd6cull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x165101u);
    c->x[30] = 0x428bd78ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x53e0u);
    c->x[30] = 0x428bd84ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x167101u);
    c->x[30] = 0x428bd90ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x53e0u);
    c->x[30] = 0x428bd9cull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x169101u);
    c->x[30] = 0x428bda8ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x13e0u);
    c->x[30] = 0x428bdb4ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_st_u(c, 0x13e0u);
    v_ld_u(c, 0x53e0u);
    v_ld_u(c, 0x16b101u);
    c->x[30] = 0x428bdc8ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x16d101u);
    c->x[30] = 0x428bdd4ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x53e0u);
    c->x[30] = 0x428bde0ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x16f101u);
    c->x[30] = 0x428bdecull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x53e0u);
    c->x[30] = 0x428bdf8ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x171101u);
    c->x[30] = 0x428be04ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x53e0u);
    c->x[30] = 0x428be10ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x173101u);
    c->x[30] = 0x428be1cull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x53e0u);
    c->x[30] = 0x428be28ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x175101u);
    c->x[30] = 0x428be34ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x53e0u);
    c->x[30] = 0x428be40ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x177101u);
    c->x[30] = 0x428be4cull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x53e0u);
    c->x[30] = 0x428be58ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x179101u);
    c->x[30] = 0x428be64ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x53e0u);
    c->x[30] = 0x428be70ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x17b101u);
    c->x[30] = 0x428be7cull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x53e0u);
    c->x[30] = 0x428be88ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x17d101u);
    c->x[30] = 0x428be94ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x53e0u);
    c->x[30] = 0x428bea0ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x17f101u);
    c->x[30] = 0x428beacull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x53e0u);
    c->x[30] = 0x428beb8ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x181101u);
    c->x[30] = 0x428bec4ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x53e0u);
    c->x[30] = 0x428bed0ull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    if (((c->x[20] >> 31) & 1) != 0) { goto L_428bf48; }
    c->x[8] = (uint64_t)(0x46be000ull);
    c->x[20] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[20] >> 31) & 1)) & 0xfffffff000000000ull) | (ROR64(c->x[20], 60) & 0xffffffff0ull));
    g_ld64_u(c, 0x27d08u);
    v_ld(c, 4, 0, c->x[8] + c->x[20]);
    v_st_u(c, 0x53e0u);
    v_ld_u(c, 0x13e0u);
    c->x[30] = 0x428bef4ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x33e0u);
    c->x[30] = 0x428bf00ull; f_42bbeec(c);
    g_ld64_r(c, 8, 0x46bea50u);
    v_ld(c, 4, 1, c->x[8] + c->x[20]);
    c->x[30] = 0x428bf10ull; f_42be2cc(c);
    v_ld_u(c, 0x33e1u);
    c->x[30] = 0x428bf18ull; f_42be2cc(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x53e0u);
    c->x[30] = 0x428bf24ull; f_42be2cc(c);
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0xf1100u);
    v_st_u(c, 0x33e1u);
    c->x[30] = 0x428bf38ull; f_42be2cc(c);
    v_ld_u(c, 0x33e1u);
    g_addsub_is(c, 0xa7fu);
    if (COND_NE(c)) { goto L_428bf68; }
    goto L_428bf6c;
L_428bf48:;
    v_ld_u(c, 0x13e0u);
    c->x[30] = 0x428bf50ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x33e0u);
    c->x[30] = 0x428bf5cull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x33e0u);
    c->x[30] = 0x428bf68ull; f_42be2cc(c);
L_428bf68:;
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
L_428bf6c:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x803ffu);
    return;
}
void f_428bf80(Cpu *c) {
    FN_ENTER(0x428bf80ull);
L_428bf80:;
    c->x[8] = (uint64_t)(v_get64(&c->v[0], 0));
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 20) & 0x7ffu);
    g_addsub_is(c, 0xffe93fu);
    if (COND_CC(c)) { goto L_428bf9c; }
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_ADD << 15));
    return;
L_428bf9c:;
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0x7fffffffull);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 20) & 0xfffu);
    if ((uint32_t)c->x[10] != 0) { goto L_428bfd4; }
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x38cd01u);
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_MUL << 15));
    c->x[8] = (uint64_t)(v_get64(&c->v[1], 0));
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0x7fffffffull);
    if ((uint32_t)c->x[9] == 0) { goto L_428c090; }
    c->x[10] = (uint32_t)(0xaaaa0000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xaaabu);
    c->x[9] = (uint64_t)(0ull + (uint64_t)(uint32_t)c->x[9] * (uint64_t)(uint32_t)c->x[10]);
    c->x[10] = (uint32_t)(0x297f0000u);
    goto L_428bfe4;
L_428bfd4:;
    c->x[10] = (uint32_t)(0xaaaa0000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xaaabu);
    c->x[9] = (uint64_t)(0ull + (uint64_t)(uint32_t)c->x[9] * (uint64_t)(uint32_t)c->x[10]);
    c->x[10] = (uint32_t)(0x2a9f0000u);
L_428bfe4:;
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x7893u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 33) & 0x7fffffffull);
    c->x[8] = (uint64_t)(c->x[8] & 0x8000000000000000ull);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    c->x[8] = (uint64_t)(c->x[8] | (c->x[9] << 32));
    c->x[9] = (uint64_t)(0x45ed000ull);
    fp_imm_d(c, 1, c->x[8]);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x394d25u);
    fp_op_p(c, 0x100022u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x100423u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100862u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x38ed03u);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x390d04u);
    c->x[8] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x100c43u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100846u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101445u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101063u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x396d04u);
    c->x[8] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x101846u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1010a4u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100c42u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x392d03u);
    c->x[8] = (uint32_t)(0u | 0x80000000u);
    fp_op_p(c, 0x1010c5u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100c42u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1008a2u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_MUL << 15));
    c->x[9] = (uint64_t)(v_get64(&c->v[1], 0));
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    c->x[8] = (uint64_t)(c->x[8] & 0xffffffffc0000000ull);
    fp_imm_d(c, 1, c->x[8]);
    fp_op_p(c, 0x100422u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x100422u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100403u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100040u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100060u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_ADD << 15));
L_428c090:;
    return;
}
void f_428c094(Cpu *c) {
    FN_ENTER(0x428c094ull);
L_428c094:;
    c->x[8] = (uint32_t)(v_get32(&c->v[0], 0));
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 23) & 0xffu);
    g_addsub_is(c, 0x1fe93fu);
    if (COND_CC(c)) { goto L_428c0ac; }
    fp_op_p(c, 0x0u | ((uint32_t)FOP_ADD << 15));
    return;
L_428c0ac:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x7fffffffu);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 23) & 0x1ffu);
    if ((uint32_t)c->x[10] != 0) { goto L_428c0e4; }
    if ((uint32_t)c->x[9] == 0) { goto L_428c154; }
    c->x[8] = (uint64_t)(0x45ed000ull);
    c->x[9] = (uint32_t)(0xaaaa0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xaaabu);
    v_ld_u(c, 0x730901u);
    fp_op_p(c, 0x401u | ((uint32_t)FOP_MUL << 15));
    c->x[8] = (uint32_t)(v_get32(&c->v[1], 0));
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0x7fffffffu);
    c->x[9] = (uint64_t)(0ull + (uint64_t)(uint32_t)c->x[10] * (uint64_t)(uint32_t)c->x[9]);
    c->x[10] = (uint32_t)(0x26510000u);
    goto L_428c0f4;
L_428c0e4:;
    c->x[10] = (uint32_t)(0xaaaa0000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xaaabu);
    c->x[9] = (uint64_t)(0ull + (uint64_t)(uint32_t)c->x[9] * (uint64_t)(uint32_t)c->x[10]);
    c->x[10] = (uint32_t)(0x2a510000u);
L_428c0f4:;
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x19f2u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 33) & 0x7fffffffull);
    fp_dp1_p(c, 0x1000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x80000000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    fp_imm_s(c, 1, (uint32_t)c->x[8]);
    fp_op_p(c, 0x100003u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x1021u);
    fp_op_p(c, 0x100425u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101422u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100864u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100805u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101021u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101442u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x100422u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100822u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100863u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100c21u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100040u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_DIV << 15));
    fp_dp1_p(c, 0x5000u);
L_428c154:;
    return;
}
void f_428c158(Cpu *c) {
    FN_ENTER(0x428c158ull);
L_428c158:;
    g_addi64(c, 0xd07ffu);
    v_st_u(c, 0x28fe8u);
    g_st64_u(c, 0x57f5u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    v_st_s(c, 0xe813a0u);
    g_ldst_s(c, 0x1de17b4u);
    c->x[19] = (uint32_t)((uint32_t)c->x[20] & 0x7fffu);
    if ((uint32_t)c->x[19] == 0) { goto L_428c198; }
    c->x[8] = (uint32_t)(0u | 0x7fffu);
    g_addsub_rs(c, 0x1227fu);
    if (COND_NE(c)) { goto L_428c1c0; }
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x428c194ull; f_42c4d4c(c);
    goto L_428c388;
L_428c198:;
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_st_u(c, 0x93e0u);
    v_ld_u(c, 0x11b101u);
    c->x[30] = 0x428c1a8ull; f_42bbeec(c);
    v_ld_u(c, 0x93e1u);
    v_st_s(c, 0xe013a0u);
    g_ldst_s(c, 0x1ce17a8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fffu);
    if ((uint32_t)c->x[8] == 0) { goto L_428c38c; }
    c->x[19] = (uint32_t)((uint32_t)c->x[8] - 0x78u);
L_428c1c0:;
    c->x[8] = (uint32_t)(0u | 0xffffc001u);
    v_st_s(c, 0xd813a0u);
    c->x[21] = (uint32_t)(0x55550000u);
    g_ldst_s(c, 0x1b81fa9u);
    c->x[21] = (uint32_t)(((uint32_t)c->x[21] & 0xffff0000u) | 0x5556u);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[8]);
    c->x[10] = (uint64_t)(0ull | 0x3fff000000000000ull);
    c->x[11] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[8] * (int64_t)(int32_t)(uint32_t)c->x[21]));
    c->x[10] = (uint64_t)((c->x[10] & 0xffff000000000000ull) | (((c->x[10] & 0xffff000000000000ull) | (c->x[9] & 0xffffffffffffull)) & 0xffffffffffffull));
    g_ldst_s(c, 0x1b01fa9u);
    c->x[20] = (uint32_t)((uint32_t)c->x[20] & 0x8000u);
    c->x[12] = (uint64_t)(ROR64(c->x[11], 63) & 0x1ull);
    c->x[11] = (uint64_t)(ROR64(c->x[11], 32) & 0xffffffffull);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[12]);
    g_stp64_d(c, 0x197d49u);
    v_ld_u(c, 0xd3e0u);
    c->x[9] = (uint32_t)((uint32_t)c->x[11] + ((uint32_t)c->x[11] << 1));
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x2u);
    g_addsub_is(c, 0x893fu);
    if (COND_HI(c)) { goto L_428c24c; }
    c->x[10] = 0x45edea8ull;
    g_ldst_x(c, 0x5d2549u);
    c->x[9] = (uint64_t)(c->x[9] + c->x[10]);
    { uint64_t jt_ = c->x[9]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x428c228u: goto L_428c228; case 0x428c238u: goto L_428c238; case 0x428c24cu: goto L_428c24c; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_428c228:;
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x428c230ull; f_42c4d4c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] - 0x4000u);
    goto L_428c24c;
L_428c238:;
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x1cf101u);
    c->x[30] = 0x428c244ull; f_42bbeec(c);
    c->x[8] = (uint32_t)(0u | 0xffffbfffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[8]);
L_428c24c:;
    c->x[8] = (uint64_t)(0ull + (uint64_t)((int64_t)(int32_t)(uint32_t)c->x[8] * (int64_t)(int32_t)(uint32_t)c->x[21]));
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0x1ull);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    c->x[9] = (uint32_t)(0u | 0x3fffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[20]);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 16) & 0xffff000000000000ull);
    g_stp64_d(c, 0x157d1fu);
    v_ld_u(c, 0xb3e1u);
    v_stp_p(c, 0x157c01u);
    c->x[30] = 0x428c27cull; f_42be64c(c);
    c->x[9] = (uint32_t)(v_get32(&c->v[0], 0));
    c->x[8] = (uint32_t)(0xaaaa0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xaaabu);
    v_ld_u(c, 0x73e0u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x7fffffffu);
    c->x[8] = (uint64_t)(0ull + (uint64_t)(uint32_t)c->x[9] * (uint64_t)(uint32_t)c->x[8]);
    c->x[9] = (uint32_t)(0x2a510000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x19f2u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 33) & 0x7fffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    fp_imm_s(c, 8, (uint32_t)c->x[8]);
    c->x[30] = 0x428c2acull; f_42c677c(c);
    fp_dp1_p(c, 0x1101u);
    c->x[8] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x100002u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100424u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101023u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100c44u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100c05u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101021u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101463u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100c21u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x100424u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101023u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100c42u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100c00u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100822u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x3a8d01u);
    fp_op_p(c, 0x100060u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100040u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x428c2fcull; f_42c8fac(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x1d1101u);
    c->x[30] = 0x428c308ull; f_42c4d4c(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x1d3101u);
    c->x[30] = 0x428c314ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x93e0u);
    c->x[30] = 0x428c320ull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x73e0u);
    c->x[30] = 0x428c32cull; f_42c282c(c);
    v_st_u(c, 0x73e0u);
    v_ld_u(c, 0x93e0u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x428c33cull; f_42c4d4c(c);
    v_st_u(c, 0x33e0u);
    v_ldp_p(c, 0x1d7c20u);
    c->x[30] = 0x428c348ull; f_42be2cc(c);
    v_st_u(c, 0x13e0u);
    v_ld_u(c, 0x33e0u);
    v_ld_u(c, 0x73e1u);
    c->x[30] = 0x428c358ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x13e0u);
    c->x[30] = 0x428c364ull; f_42c282c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x93e0u);
    c->x[30] = 0x428c370ull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x93e0u);
    c->x[30] = 0x428c37cull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x53e0u);
    c->x[30] = 0x428c388ull; f_42bbeec(c);
L_428c388:;
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
L_428c38c:;
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ld64_u(c, 0x57f5u);
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x28fe8u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_428c3a8(Cpu *c) {
    FN_ENTER(0x428c3a8ull);
L_428c3a8:;
    g_addi64(c, 0x107ffu);
    c->x[8] = (uint32_t)(v_get32(&c->v[0], 0));
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 23) & 0xffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x7fu);
    g_addsub_is(c, 0x2c93fu);
    if (COND_GT(c)) { goto L_428c424; }
    if (((c->x[9] >> 31) & 1) != 0) { goto L_428c3f8; }
    c->x[10] = (uint32_t)(0u | 0x7fffffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[9] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    if ((uint32_t)c->x[10] == 0) { goto L_428c424; }
    c->x[10] = (uint64_t)(0x45ed000ull);
    g_addsub_is(c, 0x91fu);
    v_ld_u(c, 0x460941u);
    g_csel(c, 0x57d2au);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)~(uint32_t)c->x[9]);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x6be0u);
    goto L_428c420;
L_428c3f8:;
    c->x[9] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x460921u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x4be0u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_428c41c; }
    (void)(logic32(c, (uint32_t)c->x[8] & 0x7fffffffu));
    c->x[9] = (uint32_t)(0u | 0x3f800000u);
    g_csel(c, 0x2508u);
    goto L_428c420;
L_428c41c:;
    c->x[8] = (uint32_t)(0u | 0x80000000u);
L_428c420:;
    fp_imm_s(c, 0, (uint32_t)c->x[8]);
L_428c424:;
    g_addi64(c, 0x103ffu);
    return;
}
void f_428c42c(Cpu *c) {
    FN_ENTER(0x428c42cull);
L_428c42c:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    c->x[8] = (uint64_t)(0x45bf000ull);
    v_st_s(c, 0xe813a0u);
    g_ldst_s(c, 0x1d81fb3u);
    v_ld_u(c, 0x1d1101u);
    c->x[20] = (uint64_t)(ROR64(c->x[19], 48) & 0x7fffull);
    v_stp_p(c, 0x1d7c01u);
    c->x[30] = 0x428c458ull; f_42cbadc(c);
    g_addsub_is(c, 0x81fu);
    c->x[8] = (uint32_t)(0x406eu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[20], (uint32_t)c->x[8]); else c->nzcv = 0x20000000ull;
    if (COND_HI(c)) { goto L_428c51c; }
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x93e0u);
    v_ld_u(c, 0x1d9101u);
    v_st_u(c, 0x53e1u);
    c->x[30] = 0x428c47cull; f_42c4d4c(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x1db101u);
    v_st_u(c, 0x33e1u);
    c->x[30] = 0x428c48cull; f_42c4d4c(c);
    v_st_u(c, 0x13e0u);
    v_ld_u(c, 0x93e0u);
    v_ld_u(c, 0x33e1u);
    c->x[30] = 0x428c49cull; f_42c4d4c(c);
    v_ld_u(c, 0x53e1u);
    c->x[30] = 0x428c4a4ull; f_42c4d4c(c);
    g_addsub_is(c, 0xe7fu);
    if (COND_GE(c)) { goto L_428c4b0; }
    v_ld_u(c, 0x13e0u);
L_428c4b0:;
    v_ld_u(c, 0x93e1u);
    c->x[30] = 0x428c4b8ull; f_42be2cc(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[8] = (uint32_t)(0u | 0x3ffeu);
    g_addsub_rs(c, 0x1229fu);
    if (COND_HI(c)) { goto L_428c4e4; }
    c->x[8] = (uint64_t)(ROR64(c->x[19], 59) & 0x1full);
    v_st_s(c, 0xf013a1u);
    c->x[9] = (uint64_t)(0x45ed000ull);
    c->x[8] = (uint64_t)(c->x[8] & 0x10ull);
    g_addi64(c, 0xee0129u);
    v_ld(c, 4, 0, c->x[9] + c->x[8]);
    goto L_428c520;
L_428c4e4:;
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x53e1u);
    v_ld_u(c, 0x93e1u);
    c->x[30] = 0x428c4f4ull; f_42c4d4c(c);
    v_st_u(c, 0x93e0u);
    v_ldp_p(c, 0x157c20u);
    c->x[30] = 0x428c500ull; f_42c589c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { goto L_428c51c; }
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_ld_u(c, 0x93e0u);
    v_ld_u(c, 0x3101u);
    c->x[30] = 0x428c518ull; f_42c4d4c(c);
    goto L_428c520;
L_428c51c:;
    v_ld_u(c, 0x93e0u);
L_428c520:;
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_addi64(c, 0x903ffu);
    return;
}
void f_428c530(Cpu *c) {
    FN_ENTER(0x428c530ull);
L_428c530:;
    c->x[8] = (uint64_t)(v_get64(&c->v[0], 0));
    c->x[9] = (uint64_t)(v_get64(&c->v[1], 0));
    c->x[9] = (uint64_t)((c->x[9] & 0x8000000000000000ull) | (((c->x[9] & 0x8000000000000000ull) | (c->x[8] & 0x7fffffffffffffffull)) & 0x7fffffffffffffffull));
    fp_imm_d(c, 0, c->x[9]);
    return;
}
void f_428c544(Cpu *c) {
    FN_ENTER(0x428c544ull);
L_428c544:;
    c->x[8] = (uint32_t)(v_get32(&c->v[0], 0));
    c->x[9] = (uint32_t)(v_get32(&c->v[1], 0));
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0x80000000u) | ((((uint32_t)c->x[9] & 0x80000000u) | ((uint32_t)c->x[8] & 0x7fffffffu)) & 0x7fffffffu));
    fp_imm_s(c, 0, (uint32_t)c->x[9]);
    return;
}
void f_428c558(Cpu *c) {
    FN_ENTER(0x428c558ull);
L_428c558:;
    g_addi64(c, 0x307ffu);
    v_stp_p(c, 0xd7c01u);
    g_ldp64_d(c, 0x97d28u);
    g_ld16_u(c, 0x3feau);
    c->x[11] = (uint64_t)(ROR64(c->x[9], 48) & 0x7fffull);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0x8000u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] | (uint32_t)c->x[11]);
    c->x[9] = (uint64_t)((c->x[9] & 0x0ull) | (((c->x[9] & 0xffffffffffffull) | (ROR64(c->x[10], 16) & 0xffff000000000000ull)) & 0xffffffffffffffffull));
    g_stp64_d(c, 0x17d28u);
    v_ld_s(c, 0x1833e0u);
    return;
}
void f_428c584(Cpu *c) {
    FN_ENTER(0x428c584ull);
L_428c584:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(v_get64(&c->v[0], 0));
    c->x[9] = (uint32_t)(0x3fe90000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x21fbu);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0x7fffffffull);
    g_addsub_rs(c, 0x1251fu);
    if (COND_HI(c)) { goto L_428c5d0; }
    c->x[9] = (uint32_t)(0x3e460000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xa09du);
    g_addsub_rs(c, 0x1251fu);
    if (COND_HI(c)) { goto L_428c5e4; }
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x22ed01u);
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_ADD << 15));
    fp_imm_d(c, 0, 0x3ff0000000000000ull);
    v_st_u(c, 0xfe1u);
    goto L_428c64c;
L_428c5d0:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 20) & 0xfffu);
    g_addsub_is(c, 0xffe91fu);
    if (COND_CC(c)) { goto L_428c5f0; }
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_SUB << 15));
    goto L_428c64c;
L_428c5e4:;
    fp_imm_d(c, 1, 0ull);
    c->x[30] = 0x428c5ecull; f_42befac(c);
    goto L_428c64c;
L_428c5f0:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x428c5f8ull; f_42cb92c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3u);
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_428c61c; }
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_428c62c; }
    if ((uint32_t)c->x[8] != 0) { goto L_428c640; }
    v_ldp_p(c, 0x37c20u);
    c->x[30] = 0x428c618ull; f_42befac(c);
    goto L_428c64c;
L_428c61c:;
    v_ldp_p(c, 0x37c20u);
    c->x[30] = 0x428c624ull; f_42befac(c);
    fp_dp1_p(c, 0x4800u);
    goto L_428c64c;
L_428c62c:;
    v_ldp_p(c, 0x37c20u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x428c638ull; f_42c29bc(c);
    fp_dp1_p(c, 0x4800u);
    goto L_428c64c;
L_428c640:;
    v_ldp_p(c, 0x37c20u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x428c64cull; f_42c29bc(c);
L_428c64c:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_428c658(Cpu *c) {
    FN_ENTER(0x428c658ull);
L_428c658:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(v_get32(&c->v[0], 0));
    c->x[10] = (uint32_t)(0x3f490000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xfdau);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x7fffffffu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_HI(c)) { goto L_428c6a0; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[9], 23) & 0x1ffu);
    g_addsub_is(c, 0xe491fu);
    if (COND_HI(c)) { goto L_428c6e4; }
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x460901u);
    fp_op_p(c, 0x401u | ((uint32_t)FOP_ADD << 15));
    fp_imm_s(c, 0, 0x3f800000u);
    v_st_u(c, 0x2be1u);
    goto L_428c7d8;
L_428c6a0:;
    c->x[10] = (uint32_t)(0x407b0000u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 31) & 0x1u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x53d1u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_HI(c)) { goto L_428c6f0; }
    fp_dp1_p(c, 0x1000u);
    c->x[10] = (uint32_t)(0x40160000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xcbe4u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CC(c)) { goto L_428c72c; }
    c->x[9] = 0x45edf18ull;
    v_ld(c, 3, 1, c->x[9] + ((uint64_t)(uint32_t)c->x[8] << 3));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
L_428c6d8:;
    c->x[30] = 0x428c6dcull; f_42bbe9c(c);
    fp_dp1_p(c, 0x800u);
    goto L_428c7d8;
L_428c6e4:;
    fp_dp1_p(c, 0x1000u);
    c->x[30] = 0x428c6ecull; f_42bbe9c(c);
    goto L_428c7d8;
L_428c6f0:;
    c->x[10] = (uint32_t)(0x40e20000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x31d5u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_HI(c)) { goto L_428c740; }
    c->x[10] = (uint32_t)(0x40af0000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xede0u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CC(c)) { goto L_428c754; }
    c->x[9] = (uint64_t)(0x45ed000ull);
    fp_dp1_p(c, 0x1000u);
    g_addi64(c, 0xf08129u);
    v_ld(c, 3, 1, c->x[9] + ((uint64_t)(uint32_t)c->x[8] << 3));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x428c728ull; f_42bbe9c(c);
    goto L_428c7d8;
L_428c72c:;
    if ((uint32_t)c->x[8] == 0) { goto L_428c798; }
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_ld_u(c, 0x1ded01u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    goto L_428c7d4;
L_428c740:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[9], 23) & 0x1ffu);
    g_addsub_is(c, 0x1fe91fu);
    if (COND_CC(c)) { goto L_428c76c; }
    fp_op_p(c, 0x0u | ((uint32_t)FOP_SUB << 15));
    goto L_428c7d8;
L_428c754:;
    if ((uint32_t)c->x[8] == 0) { goto L_428c7a8; }
    c->x[8] = (uint64_t)(0x45ed000ull);
    fp_dp1_p(c, 0x1000u);
    v_ld_u(c, 0x3c0d01u);
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_SUB << 15));
    goto L_428c7d4;
L_428c76c:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x428c774ull; f_42cc34c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3u);
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_428c7bc; }
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_428c7c4; }
    if ((uint32_t)c->x[8] != 0) { goto L_428c7d0; }
    v_ld_u(c, 0x2fe0u);
    c->x[30] = 0x428c794ull; f_42bbe9c(c);
    goto L_428c7d8;
L_428c798:;
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_ld_u(c, 0x1ded01u);
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_SUB << 15));
    goto L_428c7d4;
L_428c7a8:;
    c->x[8] = (uint64_t)(0x45ed000ull);
    fp_dp1_p(c, 0x1000u);
    v_ld_u(c, 0x3c0d01u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    goto L_428c7d4;
L_428c7bc:;
    v_ld_u(c, 0x2fe0u);
    __asm__ volatile("" ::: "memory"); goto L_428c6d8;
L_428c7c4:;
    v_ld_u(c, 0x2fe0u);
    fp_dp1_p(c, 0x4800u);
    goto L_428c7d4;
L_428c7d0:;
    v_ld_u(c, 0x2fe0u);
L_428c7d4:;
    c->x[30] = 0x428c7d8ull; f_42cb85c(c);
L_428c7d8:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_428c7e4(Cpu *c) {
    FN_ENTER(0x428c7e4ull);
L_428c7e4:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[8] = (uint32_t)(0x3fe60000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x2e42u);
    c->x[9] = (uint64_t)(v_get64(&c->v[1], 0));
    fp_dp1_p(c, 0x4420u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 32) & 0x7fffffffull);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CS(c)) { goto L_428c834; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[9], 20) & 0xfffu);
    g_addsub_is(c, 0x7c891fu);
    if (COND_HI(c)) { goto L_428c85c; }
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x22ed01u);
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_ADD << 15));
    fp_imm_d(c, 0, 0x3ff0000000000000ull);
    v_st_u(c, 0x2fe1u);
    goto L_428c878;
L_428c834:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0xa00000u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CS(c)) { goto L_428c884; }
    c->x[30] = 0x428c844ull; f_42ca17c(c);
    fp_imm_d(c, 1, 0x3ff0000000000000ull);
    fp_op_p(c, 0x100021u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    fp_imm_d(c, 1, 0x3fe0000000000000ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    goto L_428c878;
L_428c85c:;
    c->x[30] = 0x428c860ull; f_42c708c(c);
    fp_imm_d(c, 1, 0x3ff0000000000000ull);
    fp_op_p(c, 0x100002u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100040u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
L_428c878:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_428c884:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    TAIL_CALL(f_42c4f3c(c));
}
void f_428c890(Cpu *c) {
    FN_ENTER(0x428c890ull);
L_428c890:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[9] = (uint32_t)(0x3f310000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x7216u);
    c->x[8] = (uint32_t)(v_get32(&c->v[1], 0));
    fp_dp1_p(c, 0x420u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fffffffu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_HI(c)) { goto L_428c8e0; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 23) & 0x1ffu);
    g_addsub_is(c, 0xe491fu);
    if (COND_HI(c)) { goto L_428c90c; }
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x460901u);
    fp_op_p(c, 0x401u | ((uint32_t)FOP_ADD << 15));
    fp_imm_s(c, 0, 0x3f800000u);
    v_st_s(c, 0xfe0ba1u);
    goto L_428c928;
L_428c8e0:;
    c->x[9] = (uint32_t)(0x42b10000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x7216u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_HI(c)) { goto L_428c934; }
    c->x[30] = 0x428c8f4ull; f_42c312c(c);
    fp_imm_s(c, 1, 0x3f800000u);
    fp_op_p(c, 0x21u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    fp_imm_s(c, 1, 0x3f000000u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    goto L_428c928;
L_428c90c:;
    c->x[30] = 0x428c910ull; f_42bfb3c(c);
    fp_imm_s(c, 1, 0x3f800000u);
    fp_op_p(c, 0x2u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x0u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x40u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
L_428c928:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
L_428c934:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    TAIL_CALL(f_42c996c(c));
}
void f_428c940(Cpu *c) {
    FN_ENTER(0x428c940ull);
L_428c940:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x428c94cull; f_42c677c(c);
    c->x[30] = 0x428c950ull; f_42bf3ac(c);
    c->x[30] = 0x428c954ull; f_42c8fac(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_428c95c(Cpu *c) {
    FN_ENTER(0x428c95cull);
L_428c95c:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x2bf3u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    v_st_u(c, 0x53e0u);
    c->x[8] = (uint32_t)(0u | 0x7fffu);
    g_ldp64_d(c, 0x97d2au);
    c->x[19] = (uint64_t)(ROR64(c->x[9], 48) & 0x7fffull);
    c->x[9] = (uint64_t)(c->x[9] & 0xffffffffffffull);
    c->x[9] = (uint64_t)((c->x[9] & 0x8000000000000000ull) | (((c->x[9] & 0x8000ffffffffffffull) | (ROR64(c->x[19], 16) & 0x7fff000000000000ull)) & 0x7fffffffffffffffull));
    g_addsub_rs(c, 0x1227fu);
    g_stp64_d(c, 0x57d2au);
    if (COND_NE(c)) { goto L_428c99c; }
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x428c998ull; f_42be2cc(c);
    goto L_428ca40;
L_428c99c:;
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x33e0u);
    v_ld_u(c, 0x1e7101u);
    v_st_u(c, 0x13e0u);
    c->x[30] = 0x428c9b0ull; f_42c589c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { goto L_428c9d8; }
    v_ld_u(c, 0x13e0u);
    c->x[8] = (uint32_t)(0x3f8du);
    g_addsub_rs(c, 0x1227fu);
    if (COND_HI(c)) { goto L_428ca10; }
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_ld_u(c, 0x3101u);
    c->x[30] = 0x428c9d4ull; f_42c4d4c(c);
    goto L_428ca40;
L_428c9d8:;
    v_ld_u(c, 0x13e0u);
    g_addi64(c, 0x303e0u);
    c->x[30] = 0x428c9e4ull; f_42bffbc(c);
    v_ldp_p(c, 0x1d7c20u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_428ca20; }
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_428ca2c; }
    g_addsub_is(c, 0x691fu);
    if (COND_NE(c)) { goto L_428ca18; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x428ca0cull; f_42bc4bc(c);
    goto L_428ca40;
L_428ca10:;
    c->x[8] = (uint64_t)(0x45bf000ull);
    v_ld_u(c, 0x1d1101u);
L_428ca18:;
    c->x[30] = 0x428ca1cull; f_42c2f1c(c);
    goto L_428ca40;
L_428ca20:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x428ca28ull; f_42bc4bc(c);
    goto L_428ca30;
L_428ca2c:;
    c->x[30] = 0x428ca30ull; f_42c2f1c(c);
L_428ca30:;
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0xf1100u);
    c->x[30] = 0x428ca40ull; f_42be2cc(c);
L_428ca40:;
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x2bf3u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_428ca50(Cpu *c) {
    FN_ENTER(0x428ca50ull);
L_428ca50:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(v_get64(&c->v[0], 0));
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[19] = (uint64_t)(ROR64(c->x[8], 63) & 0x1ull);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 20) & 0x7ffu);
    g_addsub_is(c, 0xffe93fu);
    if (COND_CC(c)) { goto L_428ca90; }
    fp_imm_d(c, 1, 0x3ff0000000000000ull);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - ((uint32_t)c->x[19] << 1));
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_DIV << 15));
    fp_fromint_d(c, 1, (uint32_t)c->x[8], 32, 0, 0);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    goto L_428cbac;
L_428ca90:;
    c->x[0] = (uint64_t)(ROR64(c->x[8], 32) & 0x7fffffffull);
    c->x[8] = (uint32_t)(0x3feb0000u);
    g_addsub_rs(c, 0x1201fu);
    if (COND_CS(c)) { goto L_428cad0; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 20) & 0xfffu);
    g_addsub_is(c, 0x7c491fu);
    if (COND_HI(c)) { goto L_428caec; }
    c->x[8] = (uint64_t)(0x45ed000ull);
    fp_imm_d(c, 1, 0x4020000000000000ull);
    v_ld_u(c, 0x3e4d02u);
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_ADD << 15));
    fp_imm_d(c, 1, 0x3fc0000000000000ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    goto L_428cbac;
L_428cad0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x2d0000u);
    g_addsub_rs(c, 0x1201fu);
    if (COND_CS(c)) { goto L_428cb9c; }
    c->x[30] = 0x428cae0ull; f_428cbb8(c);
    fp_imm_d(c, 1, 0x3ff0000000000000ull);
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_SUB << 15));
    goto L_428cba0;
L_428caec:;
    c->x[8] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x100001u | ((uint32_t)FOP_MUL << 15));
    c->x[9] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x3dad02u);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x3ded25u);
    c->x[9] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x3dcd03u);
    c->x[8] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x100822u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100c42u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x3d0d03u);
    c->x[8] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x100c23u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x3d2d04u);
    c->x[8] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x100822u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101063u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x3d4d04u);
    c->x[8] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x101442u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x3e0d25u);
    c->x[9] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x100c23u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100822u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101063u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x3d6d04u);
    c->x[8] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x101442u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x3e2d25u);
    fp_op_p(c, 0x100c23u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100822u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101063u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x3d8d04u);
    fp_op_p(c, 0x101442u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100c23u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100826u | ((uint32_t)FOP_MUL << 15));
    fp_imm_d(c, 2, 0x3ff0000000000000ull);
    fp_op_p(c, 0x101063u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1008c1u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100461u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x100021u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_ADD << 15));
    goto L_428cbac;
L_428cb9c:;
    fp_imm_d(c, 0, 0x3ff0000000000000ull);
L_428cba0:;
    fp_dp1_p(c, 0x4801u);
    g_addsub_is(c, 0xe7fu);
    fp_csel_d(c, COND_NE(c), 0, 1, 0);
L_428cbac:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_428cbb8(Cpu *c) {
    FN_ENTER(0x428cbb8ull);
L_428cbb8:;
    v_stp_p(c, 0x3d3fd4bu);
    v_stp_p(c, 0x137d09u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    fp_dp1_p(c, 0x4409u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 18) & 0x3fffu);
    g_addsub_is(c, 0x1ff891fu);
    if (COND_HI(c)) { goto L_428ccc0; }
    fp_imm_d(c, 0, 0xbff0000000000000ull);
    c->x[8] = (uint64_t)(0x45ee000ull);
    c->x[9] = (uint64_t)(0x45ee000ull);
    v_ld_u(c, 0x22d01u);
    c->x[8] = (uint64_t)(0x45ee000ull);
    v_ld_u(c, 0x30d22u);
    c->x[9] = (uint64_t)(0x45ee000ull);
    fp_op_p(c, 0x100120u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x24d03u);
    v_ld_u(c, 0x32d24u);
    c->x[8] = (uint64_t)(0x45ee000ull);
    c->x[9] = (uint64_t)(0x45ee000ull);
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100802u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100c21u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x26d03u);
    fp_op_p(c, 0x101042u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x34d24u);
    c->x[8] = (uint64_t)(0x45ee000ull);
    c->x[9] = (uint64_t)(0x45ee000ull);
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100802u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100c21u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x28d03u);
    fp_op_p(c, 0x101042u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x36d24u);
    c->x[8] = (uint64_t)(0x45ee000ull);
    c->x[9] = (uint64_t)(0x45ee000ull);
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100802u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100c21u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x2ad03u);
    fp_op_p(c, 0x101042u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x38d24u);
    c->x[8] = (uint64_t)(0x45ee000ull);
    c->x[9] = (uint64_t)(0x45ee000ull);
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100802u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100c21u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x2cd03u);
    fp_op_p(c, 0x101042u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x3ad24u);
    c->x[8] = (uint64_t)(0x45ee000ull);
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100802u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100c21u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101042u | ((uint32_t)FOP_ADD << 15));
    fp_imm_d(c, 3, 0x3ff0000000000000ull);
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x2ed02u);
    c->x[8] = (uint64_t)(0x45ee000ull);
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100c00u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_DIV << 15));
    v_ld_u(c, 0x3cd01u);
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_SUB << 15));
    goto L_428cedc;
L_428ccc0:;
    fp_op_p(c, 0x102521u | ((uint32_t)FOP_MUL << 15));
    fp_imm_d(c, 0, 0x3ff0000000000000ull);
    c->x[8] = (uint32_t)(0x40060000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xdb6cu);
    g_addsub_rs(c, 0x1201fu);
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_DIV << 15));
    if (COND_HI(c)) { goto L_428cdc0; }
    c->x[8] = (uint64_t)(0x45ee000ull);
    c->x[9] = (uint64_t)(0x45ee000ull);
    v_ld_u(c, 0x2d02u);
    c->x[8] = (uint64_t)(0x45ee000ull);
    v_ld_u(c, 0x12d23u);
    c->x[9] = (uint64_t)(0x45ee000ull);
    v_ld_u(c, 0x4d04u);
    c->x[8] = (uint64_t)(0x45ee000ull);
    fp_op_p(c, 0x100822u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x14d25u);
    fp_op_p(c, 0x100c23u | ((uint32_t)FOP_MUL << 15));
    c->x[9] = (uint64_t)(0x45ee000ull);
    fp_op_p(c, 0x101042u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x6d04u);
    fp_op_p(c, 0x101463u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x16d25u);
    c->x[8] = (uint64_t)(0x45ee000ull);
    c->x[9] = (uint64_t)(0x45ee000ull);
    fp_op_p(c, 0x100822u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100c23u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101042u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x8d04u);
    fp_op_p(c, 0x101463u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x18d25u);
    c->x[8] = (uint64_t)(0x45ee000ull);
    c->x[9] = (uint64_t)(0x45ee000ull);
    fp_op_p(c, 0x100822u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100c23u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101042u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0xad04u);
    fp_op_p(c, 0x101463u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x1ad25u);
    c->x[8] = (uint64_t)(0x45ee000ull);
    c->x[9] = (uint64_t)(0x45ee000ull);
    fp_op_p(c, 0x100822u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100c23u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101042u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0xcd04u);
    fp_op_p(c, 0x101463u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x1cd25u);
    c->x[8] = (uint64_t)(0x45ee000ull);
    c->x[9] = (uint64_t)(0x45ee000ull);
    fp_op_p(c, 0x100822u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100c23u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101042u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0xed04u);
    fp_op_p(c, 0x101463u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x1ed25u);
    c->x[8] = (uint64_t)(0x45ee000ull);
    c->x[9] = (uint64_t)(0x45ee000ull);
    fp_op_p(c, 0x100822u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100c23u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101042u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x10d04u);
    fp_op_p(c, 0x101463u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x20d25u);
    goto L_428ce80;
L_428cdc0:;
    c->x[8] = (uint64_t)(0x45ed000ull);
    c->x[9] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x3e6d02u);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x3f4d23u);
    c->x[9] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x3e8d04u);
    c->x[8] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x100822u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x3f6d25u);
    fp_op_p(c, 0x100c23u | ((uint32_t)FOP_MUL << 15));
    c->x[9] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x101042u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x3ead04u);
    fp_op_p(c, 0x101463u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x3f8d25u);
    c->x[8] = (uint64_t)(0x45ed000ull);
    c->x[9] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x100822u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100c23u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101042u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x3ecd04u);
    fp_op_p(c, 0x101463u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x3fad25u);
    c->x[8] = (uint64_t)(0x45ed000ull);
    c->x[9] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x100822u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100c23u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101042u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x3eed04u);
    fp_op_p(c, 0x101463u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x3fcd25u);
    c->x[8] = (uint64_t)(0x45ed000ull);
    c->x[9] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x100822u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100c23u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101042u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x3f0d04u);
    fp_op_p(c, 0x101463u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x3fed25u);
    c->x[8] = (uint64_t)(0x45ed000ull);
    c->x[9] = (uint64_t)(0x45ee000ull);
    fp_op_p(c, 0x100822u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100c23u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101042u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x3f2d04u);
    fp_op_p(c, 0x101463u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0xd25u);
L_428ce80:;
    fp_op_p(c, 0x100822u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100c23u | ((uint32_t)FOP_MUL << 15));
    c->x[8] = (uint64_t)(v_get64(&c->v[9], 0));
    fp_op_p(c, 0x101048u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101462u | ((uint32_t)FOP_ADD << 15));
    fp_imm_d(c, 3, 0xbfe2000000000000ull);
    c->x[8] = (uint64_t)(c->x[8] & 0xffffffff00000000ull);
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_MUL << 15));
    fp_imm_d(c, 10, c->x[8]);
    fp_op_p(c, 0x10002bu | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x102942u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100860u | ((uint32_t)FOP_SUB << 15));
    c->x[30] = 0x428ceb4ull; f_42ca17c(c);
    fp_op_p(c, 0x102d01u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x102542u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x102923u | ((uint32_t)FOP_ADD << 15));
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    fp_op_p(c, 0x100c42u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100441u | ((uint32_t)FOP_ADD << 15));
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x428ced4ull; f_42ca17c(c);
    fp_op_p(c, 0x100101u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x102420u | ((uint32_t)FOP_DIV << 15));
L_428cedc:;
    g_ldp64_d(c, 0x97fddu);
    v_ldp_p(c, 0x137d09u);
    v_ldp_p(c, 0x32fd4bu);
    return;
}
void f_428ceec(Cpu *c) {
    FN_ENTER(0x428ceecull);
L_428ceec:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(v_get64(&c->v[0], 0));
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    c->x[19] = (uint64_t)(ROR64(c->x[8], 63) & 0x1ull);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 20) & 0x7ffu);
    g_addsub_is(c, 0xffe93fu);
    if (COND_CC(c)) { goto L_428cf28; }
    fp_imm_d(c, 1, 0x3ff0000000000000ull);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[19], 31) & 0xfffffffeu);
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_DIV << 15));
    fp_fromint_d(c, 1, (uint32_t)c->x[8], 32, 0, 0);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    goto L_428d054;
L_428cf28:;
    c->x[0] = (uint64_t)(ROR64(c->x[8], 32) & 0x7fffffffull);
    c->x[8] = (uint32_t)(0x3fd00000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x1b0000u);
    g_addsub_rs(c, 0x1241fu);
    if (COND_CS(c)) { goto L_428cf50; }
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[0], 20) & 0xfffu);
    g_addsub_is(c, 0x78c93fu);
    if (COND_HI(c)) { goto L_428cf6c; }
    fp_imm_d(c, 1, 0x3ff0000000000000ull);
    goto L_428d050;
L_428cf50:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x6c0000u);
    g_addsub_rs(c, 0x1201fu);
    if (COND_CS(c)) { goto L_428d034; }
    c->x[30] = 0x428cf60ull; f_428cbb8(c);
    fp_imm_d(c, 1, 0x4000000000000000ull);
    fp_op_p(c, 0x100021u | ((uint32_t)FOP_SUB << 15));
    goto L_428d03c;
L_428cf6c:;
    c->x[9] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x100001u | ((uint32_t)FOP_MUL << 15));
    c->x[10] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x3dad22u);
    c->x[9] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x3ded45u);
    c->x[10] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x3dcd23u);
    c->x[9] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x100822u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100c42u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x3d0d23u);
    c->x[9] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x100c23u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x3d2d24u);
    c->x[9] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x100822u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101063u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x3d4d24u);
    c->x[9] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x101442u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x3e0d45u);
    c->x[10] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x100c23u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100822u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101063u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x3d6d24u);
    c->x[9] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x101442u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x3e2d45u);
    fp_op_p(c, 0x100c23u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100822u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101063u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x3d8d24u);
    fp_op_p(c, 0x101442u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100c23u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100822u | ((uint32_t)FOP_MUL << 15));
    fp_imm_d(c, 1, 0x3ff0000000000000ull);
    fp_op_p(c, 0x101063u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100442u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100862u | ((uint32_t)FOP_DIV << 15));
    if ((uint32_t)c->x[19] != 0) { goto L_428d048; }
    g_addsub_rs(c, 0x1201fu);
    if (COND_CC(c)) { goto L_428d048; }
    fp_imm_d(c, 1, 0xbfe0000000000000ull);
    fp_op_p(c, 0x100042u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    fp_imm_d(c, 1, 0x3fe0000000000000ull);
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_ADD << 15));
    goto L_428d050;
L_428d034:;
    fp_imm_d(c, 0, 0ull);
    fp_imm_d(c, 1, 0x4000000000000000ull);
L_428d03c:;
    g_addsub_is(c, 0xa7fu);
    fp_csel_d(c, COND_NE(c), 0, 1, 0);
    goto L_428d054;
L_428d048:;
    fp_op_p(c, 0x100042u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100040u | ((uint32_t)FOP_ADD << 15));
L_428d050:;
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_SUB << 15));
L_428d054:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_428d060(Cpu *c) {
    FN_ENTER(0x428d060ull);
L_428d060:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(v_get32(&c->v[0], 0));
    c->x[19] = (uint32_t)(ROR32((uint32_t)c->x[8], 31) & 0x1u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 23) & 0xffu);
    g_addsub_is(c, 0x1fe93fu);
    if (COND_CC(c)) { goto L_428d09c; }
    fp_imm_s(c, 1, 0x3f800000u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - ((uint32_t)c->x[19] << 1));
    fp_op_p(c, 0x20u | ((uint32_t)FOP_DIV << 15));
    fp_fromint_s(c, 1, (uint32_t)c->x[8], 32, 0, 0);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    goto L_428d1b8;
L_428d09c:;
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x7fffffffu);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 19) & 0x1fffu);
    g_addsub_is(c, 0xfd491fu);
    if (COND_HI(c)) { goto L_428d0dc; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 23) & 0x1ffu);
    g_addsub_is(c, 0xc491fu);
    if (COND_HI(c)) { goto L_428d0f8; }
    c->x[8] = (uint64_t)(0x45ee000ull);
    fp_imm_s(c, 1, 0x41000000u);
    v_ld_u(c, 0x90902u);
    fp_op_p(c, 0x401u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x800u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x20u | ((uint32_t)FOP_ADD << 15));
    fp_imm_s(c, 1, 0x3e000000u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    goto L_428d1b8;
L_428d0dc:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 22) & 0x3ffu);
    g_addsub_is(c, 0x20491fu);
    if (COND_HI(c)) { goto L_428d1a8; }
    c->x[30] = 0x428d0ecull; f_428d1c4(c);
    fp_imm_s(c, 1, 0x3f800000u);
    fp_op_p(c, 0x20u | ((uint32_t)FOP_SUB << 15));
    goto L_428d1ac;
L_428d0f8:;
    c->x[8] = (uint64_t)(0x45ee000ull);
    fp_op_p(c, 0x1u | ((uint32_t)FOP_MUL << 15));
    c->x[9] = (uint64_t)(0x45ee000ull);
    v_ld_u(c, 0x86902u);
    c->x[8] = (uint64_t)(0x45ee000ull);
    v_ld_u(c, 0x8a925u);
    c->x[9] = (uint64_t)(0x45ee000ull);
    v_ld_u(c, 0x88903u);
    c->x[8] = (uint64_t)(0x45ee000ull);
    fp_op_p(c, 0x822u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xc42u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x7c903u);
    c->x[8] = (uint64_t)(0x45ee000ull);
    fp_op_p(c, 0xc23u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x7e904u);
    c->x[8] = (uint64_t)(0x45ee000ull);
    fp_op_p(c, 0x822u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1063u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x80904u);
    c->x[8] = (uint64_t)(0x45ee000ull);
    fp_op_p(c, 0x1442u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x8c925u);
    c->x[9] = (uint64_t)(0x45ee000ull);
    fp_op_p(c, 0xc23u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x822u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1063u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x82904u);
    c->x[8] = (uint64_t)(0x45ee000ull);
    fp_op_p(c, 0x1442u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x8e925u);
    fp_op_p(c, 0xc23u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x822u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1063u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x84904u);
    fp_op_p(c, 0x1442u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0xc23u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x826u | ((uint32_t)FOP_MUL << 15));
    fp_imm_s(c, 2, 0x3f800000u);
    fp_op_p(c, 0x1063u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x8c1u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x461u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x21u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x20u | ((uint32_t)FOP_ADD << 15));
    goto L_428d1b8;
L_428d1a8:;
    fp_imm_s(c, 0, 0x3f800000u);
L_428d1ac:;
    fp_dp1_p(c, 0x801u);
    g_addsub_is(c, 0xa7fu);
    fp_csel_s(c, COND_NE(c), 0, 1, 0);
L_428d1b8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_428d1c4(Cpu *c) {
    FN_ENTER(0x428d1c4ull);
L_428d1c4:;
    v_stp_p(c, 0x3d3fd4bu);
    v_stp_p(c, 0x137d09u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    fp_dp1_p(c, 0x409u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 21) & 0x7ffu);
    g_addsub_is(c, 0x3f891fu);
    if (COND_HI(c)) { goto L_428d2cc; }
    fp_imm_s(c, 0, 0xbf800000u);
    c->x[8] = (uint64_t)(0x45ee000ull);
    c->x[9] = (uint64_t)(0x45ee000ull);
    v_ld_u(c, 0xce901u);
    c->x[8] = (uint64_t)(0x45ee000ull);
    v_ld_u(c, 0xdc922u);
    c->x[9] = (uint64_t)(0x45ee000ull);
    fp_op_p(c, 0x120u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0xd0903u);
    v_ld_u(c, 0xde924u);
    c->x[8] = (uint64_t)(0x45ee000ull);
    c->x[9] = (uint64_t)(0x45ee000ull);
    fp_op_p(c, 0x401u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x802u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xc21u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0xd2903u);
    fp_op_p(c, 0x1042u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0xe0924u);
    c->x[8] = (uint64_t)(0x45ee000ull);
    c->x[9] = (uint64_t)(0x45ee000ull);
    fp_op_p(c, 0x401u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x802u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xc21u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0xd4903u);
    fp_op_p(c, 0x1042u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0xe2924u);
    c->x[8] = (uint64_t)(0x45ee000ull);
    c->x[9] = (uint64_t)(0x45ee000ull);
    fp_op_p(c, 0x401u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x802u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xc21u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0xd6903u);
    fp_op_p(c, 0x1042u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0xe4924u);
    c->x[8] = (uint64_t)(0x45ee000ull);
    c->x[9] = (uint64_t)(0x45ee000ull);
    fp_op_p(c, 0x401u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x802u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xc21u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0xd8903u);
    fp_op_p(c, 0x1042u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0xe6924u);
    c->x[8] = (uint64_t)(0x45ee000ull);
    fp_op_p(c, 0x401u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x802u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xc21u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1042u | ((uint32_t)FOP_ADD << 15));
    fp_imm_s(c, 3, 0x3f800000u);
    fp_op_p(c, 0x401u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x800u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0xda902u);
    c->x[8] = (uint64_t)(0x45ee000ull);
    fp_op_p(c, 0x821u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0xc00u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x20u | ((uint32_t)FOP_DIV << 15));
    v_ld_u(c, 0xe8901u);
    fp_op_p(c, 0x20u | ((uint32_t)FOP_SUB << 15));
    goto L_428d4e8;
L_428d2cc:;
    fp_op_p(c, 0x2521u | ((uint32_t)FOP_MUL << 15));
    fp_imm_s(c, 0, 0x3f800000u);
    c->x[8] = (uint32_t)(0x40360000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xdb6cu);
    g_addsub_rs(c, 0x1201fu);
    fp_op_p(c, 0x401u | ((uint32_t)FOP_DIV << 15));
    if (COND_HI(c)) { goto L_428d3cc; }
    c->x[8] = (uint64_t)(0x45ee000ull);
    c->x[9] = (uint64_t)(0x45ee000ull);
    v_ld_u(c, 0xae902u);
    c->x[8] = (uint64_t)(0x45ee000ull);
    v_ld_u(c, 0xbe923u);
    c->x[9] = (uint64_t)(0x45ee000ull);
    v_ld_u(c, 0xb0904u);
    c->x[8] = (uint64_t)(0x45ee000ull);
    fp_op_p(c, 0x822u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0xc0925u);
    fp_op_p(c, 0xc23u | ((uint32_t)FOP_MUL << 15));
    c->x[9] = (uint64_t)(0x45ee000ull);
    fp_op_p(c, 0x1042u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0xb2904u);
    fp_op_p(c, 0x1463u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0xc2925u);
    c->x[8] = (uint64_t)(0x45ee000ull);
    c->x[9] = (uint64_t)(0x45ee000ull);
    fp_op_p(c, 0x822u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xc23u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1042u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0xb4904u);
    fp_op_p(c, 0x1463u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0xc4925u);
    c->x[8] = (uint64_t)(0x45ee000ull);
    c->x[9] = (uint64_t)(0x45ee000ull);
    fp_op_p(c, 0x822u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xc23u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1042u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0xb6904u);
    fp_op_p(c, 0x1463u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0xc6925u);
    c->x[8] = (uint64_t)(0x45ee000ull);
    c->x[9] = (uint64_t)(0x45ee000ull);
    fp_op_p(c, 0x822u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xc23u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1042u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0xb8904u);
    fp_op_p(c, 0x1463u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0xc8925u);
    c->x[8] = (uint64_t)(0x45ee000ull);
    c->x[9] = (uint64_t)(0x45ee000ull);
    fp_op_p(c, 0x822u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xc23u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1042u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0xba904u);
    fp_op_p(c, 0x1463u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0xca925u);
    c->x[8] = (uint64_t)(0x45ee000ull);
    c->x[9] = (uint64_t)(0x45ee000ull);
    fp_op_p(c, 0x822u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xc23u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1042u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0xbc904u);
    fp_op_p(c, 0x1463u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0xcc925u);
    goto L_428d48c;
L_428d3cc:;
    c->x[8] = (uint64_t)(0x45ee000ull);
    c->x[9] = (uint64_t)(0x45ee000ull);
    v_ld_u(c, 0x92902u);
    c->x[8] = (uint64_t)(0x45ee000ull);
    v_ld_u(c, 0xa0923u);
    c->x[9] = (uint64_t)(0x45ee000ull);
    v_ld_u(c, 0x94904u);
    c->x[8] = (uint64_t)(0x45ee000ull);
    fp_op_p(c, 0x822u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0xa2925u);
    fp_op_p(c, 0xc23u | ((uint32_t)FOP_MUL << 15));
    c->x[9] = (uint64_t)(0x45ee000ull);
    fp_op_p(c, 0x1042u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x96904u);
    fp_op_p(c, 0x1463u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0xa4925u);
    c->x[8] = (uint64_t)(0x45ee000ull);
    c->x[9] = (uint64_t)(0x45ee000ull);
    fp_op_p(c, 0x822u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xc23u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1042u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x98904u);
    fp_op_p(c, 0x1463u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0xa6925u);
    c->x[8] = (uint64_t)(0x45ee000ull);
    c->x[9] = (uint64_t)(0x45ee000ull);
    fp_op_p(c, 0x822u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xc23u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1042u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x9a904u);
    fp_op_p(c, 0x1463u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0xa8925u);
    c->x[8] = (uint64_t)(0x45ee000ull);
    c->x[9] = (uint64_t)(0x45ee000ull);
    fp_op_p(c, 0x822u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xc23u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1042u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x9c904u);
    fp_op_p(c, 0x1463u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0xaa925u);
    c->x[8] = (uint64_t)(0x45ee000ull);
    c->x[9] = (uint64_t)(0x45ee000ull);
    fp_op_p(c, 0x822u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xc23u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1042u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x9e904u);
    fp_op_p(c, 0x1463u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0xac925u);
L_428d48c:;
    fp_op_p(c, 0x822u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xc23u | ((uint32_t)FOP_MUL << 15));
    c->x[8] = (uint32_t)(v_get32(&c->v[9], 0));
    fp_op_p(c, 0x1048u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1462u | ((uint32_t)FOP_ADD << 15));
    fp_imm_s(c, 3, 0xbf100000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffffe000u);
    fp_op_p(c, 0x821u | ((uint32_t)FOP_MUL << 15));
    fp_imm_s(c, 10, (uint32_t)c->x[8]);
    fp_op_p(c, 0x2bu | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x2942u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x860u | ((uint32_t)FOP_SUB << 15));
    c->x[30] = 0x428d4c0ull; f_42c312c(c);
    fp_op_p(c, 0x2d01u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x2542u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x2923u | ((uint32_t)FOP_ADD << 15));
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    fp_op_p(c, 0xc42u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x441u | ((uint32_t)FOP_ADD << 15));
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x428d4e0ull; f_42c312c(c);
    fp_op_p(c, 0x101u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x2420u | ((uint32_t)FOP_DIV << 15));
L_428d4e8:;
    g_ldp64_d(c, 0x97fddu);
    v_ldp_p(c, 0x137d09u);
    v_ldp_p(c, 0x32fd4bu);
    return;
}
void f_428d4f8(Cpu *c) {
    FN_ENTER(0x428d4f8ull);
L_428d4f8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(v_get32(&c->v[0], 0));
    c->x[19] = (uint32_t)(ROR32((uint32_t)c->x[8], 31) & 0x1u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 23) & 0xffu);
    g_addsub_is(c, 0x1fe93fu);
    if (COND_CC(c)) { goto L_428d530; }
    fp_imm_s(c, 1, 0x3f800000u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[19], 31) & 0xfffffffeu);
    fp_op_p(c, 0x20u | ((uint32_t)FOP_DIV << 15));
    fp_fromint_s(c, 1, (uint32_t)c->x[8], 32, 0, 0);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    goto L_428d65c;
L_428d530:;
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x7fffffffu);
    c->x[8] = (uint32_t)(0x3e800000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0xd80000u);
    g_addsub_rs(c, 0x1241fu);
    if (COND_CS(c)) { goto L_428d558; }
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[0], 23) & 0x1ffu);
    g_addsub_is(c, 0x8c93fu);
    if (COND_HI(c)) { goto L_428d574; }
    fp_imm_s(c, 1, 0x3f800000u);
    goto L_428d658;
L_428d558:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[0], 21) & 0x7ffu);
    g_addsub_is(c, 0x41c91fu);
    if (COND_HI(c)) { goto L_428d63c; }
    c->x[30] = 0x428d568ull; f_428d1c4(c);
    fp_imm_s(c, 1, 0x40000000u);
    fp_op_p(c, 0x21u | ((uint32_t)FOP_SUB << 15));
    goto L_428d644;
L_428d574:;
    c->x[9] = (uint64_t)(0x45ee000ull);
    fp_op_p(c, 0x1u | ((uint32_t)FOP_MUL << 15));
    c->x[10] = (uint64_t)(0x45ee000ull);
    v_ld_u(c, 0x86922u);
    c->x[9] = (uint64_t)(0x45ee000ull);
    v_ld_u(c, 0x8a945u);
    c->x[10] = (uint64_t)(0x45ee000ull);
    v_ld_u(c, 0x88923u);
    c->x[9] = (uint64_t)(0x45ee000ull);
    fp_op_p(c, 0x822u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xc42u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x7c923u);
    c->x[9] = (uint64_t)(0x45ee000ull);
    fp_op_p(c, 0xc23u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x7e924u);
    c->x[9] = (uint64_t)(0x45ee000ull);
    fp_op_p(c, 0x822u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1063u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x80924u);
    c->x[9] = (uint64_t)(0x45ee000ull);
    fp_op_p(c, 0x1442u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x8c945u);
    c->x[10] = (uint64_t)(0x45ee000ull);
    fp_op_p(c, 0xc23u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x822u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1063u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x82924u);
    c->x[9] = (uint64_t)(0x45ee000ull);
    fp_op_p(c, 0x1442u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x8e945u);
    fp_op_p(c, 0xc23u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x822u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1063u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x84924u);
    fp_op_p(c, 0x1442u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0xc23u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x822u | ((uint32_t)FOP_MUL << 15));
    fp_imm_s(c, 1, 0x3f800000u);
    fp_op_p(c, 0x1063u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x442u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x862u | ((uint32_t)FOP_DIV << 15));
    if ((uint32_t)c->x[19] != 0) { goto L_428d650; }
    g_addsub_rs(c, 0x1201fu);
    if (COND_CC(c)) { goto L_428d650; }
    fp_imm_s(c, 1, 0xbf000000u);
    fp_op_p(c, 0x42u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    fp_imm_s(c, 1, 0x3f000000u);
    fp_op_p(c, 0x800u | ((uint32_t)FOP_ADD << 15));
    goto L_428d658;
L_428d63c:;
    fp_imm_s(c, 0, 0u);
    fp_imm_s(c, 1, 0x40000000u);
L_428d644:;
    g_addsub_is(c, 0xa7fu);
    fp_csel_s(c, COND_NE(c), 0, 1, 0);
    goto L_428d65c;
L_428d650:;
    fp_op_p(c, 0x42u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x40u | ((uint32_t)FOP_ADD << 15));
L_428d658:;
    fp_op_p(c, 0x20u | ((uint32_t)FOP_SUB << 15));
L_428d65c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_428d668(Cpu *c) {
    FN_ENTER(0x428d668ull);
L_428d668:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x428d674ull; f_42c677c(c);
    c->x[30] = 0x428d678ull; f_42c36dc(c);
    c->x[30] = 0x428d67cull; f_42c8fac(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_428d684(Cpu *c) {
    FN_ENTER(0x428d684ull);
L_428d684:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x428d690ull; f_42c677c(c);
    c->x[30] = 0x428d694ull; f_42c942c(c);
    c->x[30] = 0x428d698ull; f_42c8fac(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_428d6a0(Cpu *c) {
    FN_ENTER(0x428d6a0ull);
L_428d6a0:;
    g_addi64(c, 0x107ffu);
    c->x[10] = (uint64_t)(v_get64(&c->v[0], 0));
    c->x[8] = (uint32_t)(0x40860000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x232bu);
    c->x[9] = (uint64_t)(ROR64(c->x[10], 32) & 0x7fffffffull);
    g_addsub_rs(c, 0x1213fu);
    c->x[8] = (uint64_t)(ROR64(c->x[10], 63) & 0x1ull);
    if (COND_CC(c)) { goto L_428d6f4; }
    c->x[9] = (uint64_t)(c->x[10] & 0x7fffffffffffffffull);
    c->x[10] = (uint64_t)(0ull | 0x7ff0000000000000ull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_HI(c)) { goto L_428d858; }
    c->x[9] = (uint64_t)(0x45ee000ull);
    v_ld_u(c, 0x76d21u);
    fp_cmp_p(c, 0x820u);
    if (COND_LE(c)) { goto L_428d73c; }
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_ld_u(c, 0x228d01u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    g_addi64(c, 0x103ffu);
    return;
L_428d6f4:;
    c->x[10] = (uint32_t)(0x3fd60000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x2e43u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CC(c)) { goto L_428d720; }
    c->x[10] = (uint32_t)(0x3ff00000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xa2b2u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CS(c)) { goto L_428d77c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] ^ 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    goto L_428d79c;
L_428d720:;
    c->x[8] = (uint32_t)(0x3e300000u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_LS(c)) { goto L_428d840; }
    fp_imm_d(c, 1, 0ull);
    c->x[0] = (uint32_t)(0u | 0u);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    goto L_428d7c0;
L_428d73c:;
    c->x[9] = (uint64_t)(0x45ee000ull);
    v_ld_u(c, 0x78d21u);
    fp_cmp_p(c, 0x820u);
    if (COND_PL(c)) { goto L_428d77c; }
    c->x[9] = (uint64_t)(0x45ee000ull);
    v_ld_u(c, 0x7ad21u);
    c->x[9] = (uint64_t)(0x45ee000ull);
    v_ld_u(c, 0x7cd22u);
    fp_op_p(c, 0x100021u | ((uint32_t)FOP_DIV << 15));
    fp_cmp_p(c, 0x840u);
    fp_dp1_p(c, 0x5021u);
    v_st_u(c, 0x6be1u);
    if (COND_PL(c)) { goto L_428d77c; }
    fp_imm_d(c, 0, 0ull);
    g_addi64(c, 0x103ffu);
    return;
L_428d77c:;
    c->x[9] = (uint64_t)(0x45ee000ull);
    v_ld_u(c, 0x7ed21u);
    c->x[9] = 0x45ee238ull;
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_MUL << 15));
    v_ld(c, 3, 2, c->x[9] + (c->x[8] << 3));
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_ADD << 15));
    c->x[0] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 1));
L_428d79c:;
    c->x[8] = (uint64_t)(0x45ee000ull);
    fp_fromint_d(c, 1, (uint32_t)c->x[0], 32, 0, 0);
    v_ld_u(c, 0x80d02u);
    c->x[8] = (uint64_t)(0x45ee000ull);
    v_ld_u(c, 0x82d03u);
    fp_op_p(c, 0x100822u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100c21u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100402u | ((uint32_t)FOP_SUB << 15));
L_428d7c0:;
    c->x[8] = (uint64_t)(0x45ee000ull);
    fp_op_p(c, 0x100843u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x84d04u);
    c->x[8] = (uint64_t)(0x45ee000ull);
    v_ld_u(c, 0x86d05u);
    c->x[8] = (uint64_t)(0x45ee000ull);
    fp_op_p(c, 0x101064u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101484u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x88d05u);
    c->x[8] = (uint64_t)(0x45ee000ull);
    fp_op_p(c, 0x101064u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101484u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x8ad05u);
    c->x[8] = (uint64_t)(0x45ee000ull);
    fp_op_p(c, 0x101067u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1014e4u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x8cd05u);
    fp_op_p(c, 0x101064u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101484u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101063u | ((uint32_t)FOP_MUL << 15));
    fp_imm_d(c, 4, 0x4000000000000000ull);
    fp_op_p(c, 0x100c43u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100c42u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100c83u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100c42u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x100441u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    fp_imm_d(c, 1, 0x3ff0000000000000ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    if ((uint32_t)c->x[0] == 0) { goto L_428d858; }
    g_addi64(c, 0x103ffu);
    TAIL_CALL(f_42ce5ac(c));
L_428d840:;
    c->x[8] = (uint64_t)(0x45c6000ull);
    fp_imm_d(c, 1, 0x3ff0000000000000ull);
    v_ld_u(c, 0x228d02u);
    fp_op_p(c, 0x100802u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0xfe2u);
L_428d858:;
    g_addi64(c, 0x103ffu);
    return;
}
void f_428d860(Cpu *c) {
    FN_ENTER(0x428d860ull);
L_428d860:;
    g_addi64(c, 0x307ffu);
    v_stp_p(c, 0x137d09u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0x83e0u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x428d87cull; f_42c866c(c);
    v_ld_u(c, 0x2fe9u);
    c->x[8] = (uint64_t)(v_get64(&c->v[9], 0));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 52) & 0x7ffull);
    g_addsub_is(c, 0x804d1fu);
    if (COND_HI(c)) { goto L_428d8c4; }
    fp_cmp_p(c, 0xc00u);
    if (COND_EQ(c)) { goto L_428d8d4; }
    c->x[8] = (uint64_t)(0x45ee000ull);
    v_ld_u(c, 0x92d01u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x428d8a8ull; f_42c261c(c);
    c->x[8] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 9));
    c->x[9] = 0x45ee250ull;
    c->x[8] = (uint64_t)(c->x[9] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 3));
    v_ld_u(c, 0x1ed01u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    goto L_428d8e8;
L_428d8c4:;
    fp_imm_d(c, 0, 0x4024000000000000ull);
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x428d8d0ull; f_42cb36c(c);
    goto L_428d8e8;
L_428d8d4:;
    c->x[8] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 9));
    c->x[9] = 0x45ee250ull;
    c->x[8] = (uint64_t)(c->x[9] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 3));
    v_ld_u(c, 0x1ed00u);
L_428d8e8:;
    g_ldp64_d(c, 0x97fddu);
    v_ldp_p(c, 0x137d09u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_428d8f8(Cpu *c) {
    FN_ENTER(0x428d8f8ull);
L_428d8f8:;
    g_addi64(c, 0x307ffu);
    v_stp_p(c, 0x137d09u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_addi64(c, 0xc3e0u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x428d914ull; f_42bca3c(c);
    v_ld_u(c, 0x6be9u);
    c->x[8] = (uint32_t)(v_get32(&c->v[9], 0));
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 24) & 0x7fu);
    g_addsub_is(c, 0x8091fu);
    if (COND_HI(c)) { goto L_428d95c; }
    fp_cmp_p(c, 0x400u);
    if (COND_EQ(c)) { goto L_428d978; }
    c->x[8] = (uint64_t)(0x45ee000ull);
    v_ld_u(c, 0x1a4901u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x428d940ull; f_42c4f5c(c);
    c->x[8] = (uint32_t)(fp_toint_s(c, 3, 0, 32, 0, 9));
    c->x[9] = 0x45ee34cull;
    c->x[8] = (uint64_t)(c->x[9] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 2));
    v_ld_u(c, 0xe901u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    goto L_428d98c;
L_428d95c:;
    c->x[8] = (uint64_t)(0x45ee000ull);
    fp_dp1_p(c, 0x1100u);
    v_ld_u(c, 0x92d01u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x428d970ull; f_42c261c(c);
    fp_dp1_p(c, 0x5000u);
    goto L_428d98c;
L_428d978:;
    c->x[8] = (uint32_t)(fp_toint_s(c, 3, 0, 32, 0, 9));
    c->x[9] = 0x45ee34cull;
    c->x[8] = (uint64_t)(c->x[9] + ((uint64_t)(int64_t)(int32_t)c->x[8] << 2));
    v_ld_u(c, 0xe900u);
L_428d98c:;
    g_ldp64_d(c, 0x97fddu);
    v_ldp_p(c, 0x137d09u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_428d99c(Cpu *c) {
    FN_ENTER(0x428d99cull);
L_428d99c:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_addi64(c, 0x107a0u);
    v_st_u(c, 0x33e0u);
    c->x[30] = 0x428d9b4ull; f_42c657c(c);
    v_ld_s(c, 0xf813a1u);
    c->x[8] = (uint64_t)(0x4002ffffffffffffull);
    v_st_u(c, 0x53e1u);
    g_ld64_u(c, 0x17e9u);
    c->x[9] = (uint64_t)(c->x[9] & 0x7fff000000000000ull);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_HI(c)) { goto L_428da24; }
    c->x[8] = (uint64_t)(0x45bf000ull);
    v_st_u(c, 0x33e1u);
    v_st_u(c, 0x13e0u);
    v_ld_u(c, 0x1d1101u);
    c->x[30] = 0x428d9e4ull; f_42ca33c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_428da38; }
    c->x[8] = (uint64_t)(0x45ee000ull);
    v_ld_u(c, 0x13e0u);
    v_ld_u(c, 0x75101u);
    c->x[30] = 0x428d9f8ull; f_42bbeec(c);
    c->x[30] = 0x428d9fcull; f_42ce30c(c);
    v_st_u(c, 0x13e0u);
    v_ld_u(c, 0x33e0u);
    c->x[30] = 0x428da08ull; f_42cc1dc(c);
    c->x[8] = (uint64_t)(0x45ee000ull);
    v_ld_u(c, 0x13e0u);
    g_addi64(c, 0x3b0108u);
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(int64_t)(int32_t)c->x[0] << 4));
    v_ld_u(c, 0x1f101u);
    c->x[30] = 0x428da20ull; f_42bbeec(c);
    goto L_428da50;
L_428da24:;
    c->x[8] = (uint64_t)(0x45ee000ull);
    v_ld_u(c, 0x33e1u);
    v_ld_u(c, 0x73100u);
    c->x[30] = 0x428da34ull; f_42ca15c(c);
    goto L_428da50;
L_428da38:;
    v_ld_u(c, 0x33e0u);
    c->x[30] = 0x428da40ull; f_42cc1dc(c);
    c->x[8] = 0x45ee3b0ull;
    c->x[8] = (uint64_t)(c->x[8] + ((uint64_t)(int64_t)(int32_t)c->x[0] << 4));
    v_ld_u(c, 0x1f100u);
L_428da50:;
    g_ldp64_d(c, 0x117fddu);
    g_addi64(c, 0x503ffu);
    return;
}
void f_428da5c(Cpu *c) {
    FN_ENTER(0x428da5cull);
L_428da5c:;
    g_addi64(c, 0x107ffu);
    c->x[8] = (uint64_t)(v_get64(&c->v[0], 0));
    c->x[10] = (uint32_t)(0x408f0000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xefffu);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0x7fffffffull);
    g_addsub_rs(c, 0x1293fu);
    if (COND_LS(c)) { goto L_428da9c; }
    if (((c->x[8] >> 63) & 1) != 0) { goto L_428dab8; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1000u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_LS(c)) { goto L_428dab8; }
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_ld_u(c, 0x228d01u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    g_addi64(c, 0x103ffu);
    return;
L_428da9c:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[9], 20) & 0xfffu);
    g_addsub_is(c, 0x79091fu);
    if (COND_HI(c)) { goto L_428db1c; }
    fp_imm_d(c, 1, 0x3ff0000000000000ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    g_addi64(c, 0x103ffu);
    return;
L_428dab8:;
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 20) & 0xfffu);
    g_addsub_is(c, 0xffe93fu);
    if (COND_CC(c)) { goto L_428dad4; }
    fp_imm_d(c, 1, 0xbff0000000000000ull);
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_DIV << 15));
    g_addi64(c, 0x103ffu);
    return;
L_428dad4:;
    if (((c->x[8] >> 63) & 1) == 0) { goto L_428db1c; }
    c->x[8] = (uint64_t)(0x45ee000ull);
    v_ld_u(c, 0x168d01u);
    fp_cmp_p(c, 0x820u);
    if (COND_LS(c)) { goto L_428dbd0; }
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_ld_u(c, 0xed01u);
    c->x[8] = (uint64_t)(0x45ee000ull);
    v_ld_u(c, 0x16ad02u);
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0x801u);
    if (COND_EQ(c)) { goto L_428db1c; }
    c->x[8] = (uint64_t)(0x45ee000ull);
    v_ld_u(c, 0x7ad01u);
    fp_op_p(c, 0x100021u | ((uint32_t)FOP_DIV << 15));
    fp_dp1_p(c, 0x5021u);
    v_st_u(c, 0x6be1u);
L_428db1c:;
    c->x[8] = (uint64_t)(0x45ee000ull);
    c->x[10] = (uint64_t)(0x45ee000ull);
    c->x[9] = (uint32_t)(0u | 0x1u);
    v_ld_u(c, 0x16cd01u);
    c->x[8] = (uint64_t)(0x45ee000ull);
    g_addi64(c, 0x5e014au);
    v_ld_u(c, 0x16ed02u);
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_ADD << 15));
    c->x[8] = (uint64_t)(v_get64(&c->v[1], 0));
    fp_op_p(c, 0x100822u | ((uint32_t)FOP_ADD << 15));
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x80u);
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_SUB << 15));
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[8], 31) & 0x1feu);
    (void)(logic32(c, (uint32_t)c->x[8] & 0xffffff00u));
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xfffffe00u) | ((((uint32_t)c->x[9] & 0xfffffe01u) | (ROR32((uint32_t)c->x[8], 31) & 0x1feu)) & 0x1ffu));
    v_ld(c, 3, 3, c->x[10] + ((uint64_t)(uint32_t)c->x[11] << 3));
    v_ld(c, 3, 1, c->x[10] + ((uint64_t)(uint32_t)c->x[9] << 3));
    c->x[9] = (uint64_t)(0x45ee000ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0x170d21u);
    c->x[9] = (uint64_t)(0x45ee000ull);
    v_ld_u(c, 0x172d22u);
    c->x[9] = (uint64_t)(0x45ee000ull);
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x174d22u);
    c->x[9] = (uint64_t)(0x45ee000ull);
    fp_op_p(c, 0x100404u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100881u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x176d22u);
    c->x[9] = (uint64_t)(0x45ed000ull);
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x224d22u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffffff00u);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] | 0xffu);
    g_csel(c, 0x5a508u);
    c->x[0] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0xff000000u) | (ROR32((uint32_t)c->x[8], 8) & 0xffffffu));
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100060u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100060u | ((uint32_t)FOP_ADD << 15));
    g_addi64(c, 0x103ffu);
    TAIL_CALL(f_42ce5ac(c));
L_428dbd0:;
    c->x[8] = (uint64_t)(0x45ee000ull);
    v_ld_u(c, 0x7ad01u);
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_DIV << 15));
    fp_dp1_p(c, 0x5001u);
    fp_imm_d(c, 0, 0ull);
    v_st_u(c, 0x6be1u);
    g_addi64(c, 0x103ffu);
    return;
}
void f_428dbf0(Cpu *c) {
    FN_ENTER(0x428dbf0ull);
L_428dbf0:;
    c->x[8] = (uint32_t)(v_get32(&c->v[0], 0));
    c->x[10] = (uint32_t)(0x42fc0000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x7fffffffu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CC(c)) { goto L_428dc28; }
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 24) & 0xffu);
    g_addsub_is(c, 0x8693fu);
    if (COND_CC(c)) { goto L_428dc40; }
    if (((c->x[8] >> 31) & 1) != 0) { goto L_428dc40; }
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_ld_u(c, 0x454901u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    return;
L_428dc28:;
    c->x[8] = (uint32_t)(0x33000000u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_HI(c)) { goto L_428dc88; }
    fp_imm_s(c, 1, 0x3f800000u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    return;
L_428dc40:;
    if (((c->x[8] >> 31) & 1) == 0) { goto L_428dc88; }
    c->x[9] = (uint32_t)(0xc3160000u);
    g_addsub_rs(c, 0x1251fu);
    g_csel(c, 0x217fe9u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    if ((uint32_t)c->x[10] != 0) { goto L_428dc5c; }
    if (((c->x[9] >> 0) & 1) != 0) { goto L_428dc74; }
L_428dc5c:;
    g_addi64(c, 0x107ffu);
    c->x[9] = (uint64_t)(0x45ef000ull);
    v_ld_u(c, 0x2f0921u);
    fp_op_p(c, 0x21u | ((uint32_t)FOP_DIV << 15));
    v_st_u(c, 0x6be1u);
    g_addi64(c, 0x103ffu);
L_428dc74:;
    c->x[9] = (uint32_t)(0xc315ffffu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_LS(c)) { goto L_428dc88; }
    fp_imm_s(c, 0, 0u);
    return;
L_428dc88:;
    c->x[8] = (uint64_t)(0x45ef000ull);
    c->x[9] = 0x45ef610ull;
    v_ld_u(c, 0x2f2901u);
    c->x[8] = (uint64_t)(0x45ef000ull);
    c->x[11] = (uint64_t)(0x45ef000ull);
    c->x[12] = (uint64_t)(0x45ef000ull);
    v_ld_u(c, 0x2f4902u);
    c->x[8] = (uint64_t)(0x45ef000ull);
    fp_op_p(c, 0x401u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x17ed63u);
    v_ld_u(c, 0x180d84u);
    fp_op_p(c, 0x822u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x800u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0x17cd02u);
    c->x[8] = (uint32_t)(v_get32(&c->v[1], 0));
    fp_dp1_p(c, 0x1000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x8u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0xfu);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 4) & 0xfffffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x3ffu);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 12) & 0xfff0000000000000ull);
    fp_op_p(c, 0x100806u | ((uint32_t)FOP_MUL << 15));
    v_ld(c, 3, 2, c->x[9] + ((uint64_t)(uint32_t)c->x[10] << 3));
    c->x[9] = (uint64_t)(0x45ef000ull);
    fp_op_p(c, 0x100805u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100cc1u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100003u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101000u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x182d24u);
    fp_op_p(c, 0x101421u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101463u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101000u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100441u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100c00u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_ADD << 15));
    fp_imm_d(c, 1, c->x[8]);
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x5000u);
    return;
}
void f_428dd28(Cpu *c) {
    FN_ENTER(0x428dd28ull);
L_428dd28:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    c->x[10] = (uint32_t)(0x400du);
    v_st_s(c, 0xe813a2u);
    g_ldst_s(c, 0x1d81fa9u);
    c->x[8] = (uint64_t)(ROR64(c->x[9], 48) & 0x7fffull);
    g_addsub_rs(c, 0x1291fu);
    if (COND_CC(c)) { goto L_428dd7c; }
    if (((c->x[9] >> 63) & 1) != 0) { goto L_428dd9c; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 48) & 0xffffull);
    c->x[10] = (uint32_t)(0x400eu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CC(c)) { goto L_428dd9c; }
    c->x[8] = (uint64_t)(0x45ef000ull);
    v_bin_p(c, 0x38840u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0xf3101u);
    c->x[30] = 0x428dd78ull; f_42bbeec(c);
    goto L_428dff8;
L_428dd7c:;
    c->x[9] = (uint32_t)(0x3f8cu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_HI(c)) { goto L_428de50; }
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_bin_p(c, 0x38840u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x3101u);
    c->x[30] = 0x428dd98ull; f_42c4d4c(c);
    goto L_428dff8;
L_428dd9c:;
    c->x[9] = (uint32_t)(0u | 0x7fffu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_428ddbc; }
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_bin_p(c, 0x38841u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x107100u);
    c->x[30] = 0x428ddb8ull; f_42c282c(c);
    goto L_428dff8;
L_428ddbc:;
    c->x[8] = (uint64_t)(0x45ef000ull);
    v_bin_p(c, 0x38840u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x53e2u);
    v_ld_u(c, 0xd3101u);
    c->x[30] = 0x428ddd0ull; f_42c589c(c);
    v_ld_u(c, 0x53e2u);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { goto L_428de50; }
    c->x[8] = (uint64_t)(0x45ef000ull);
    v_bin_p(c, 0x38840u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0xd5101u);
    c->x[30] = 0x428ddecull; f_42c071c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_LE(c)) { goto L_428de1c; }
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x53e0u);
    v_ld_u(c, 0x1d9101u);
    c->x[30] = 0x428de04ull; f_42c4d4c(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x1db101u);
    c->x[30] = 0x428de10ull; f_42c4d4c(c);
    v_ld_u(c, 0x53e1u);
    c->x[30] = 0x428de18ull; f_42cbadc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_428de34; }
L_428de1c:;
    c->x[8] = (uint64_t)(0x45ef000ull);
    v_ld_u(c, 0x53e1u);
    v_ld_u(c, 0xd7100u);
    c->x[30] = 0x428de2cull; f_42c282c(c);
    c->x[30] = 0x428de30ull; f_42be64c(c);
    v_st_s(c, 0xf60ba0u);
L_428de34:;
    c->x[8] = (uint64_t)(0x45ef000ull);
    v_ld_u(c, 0x53e0u);
    v_ld_u(c, 0xd9101u);
    c->x[30] = 0x428de44ull; f_42c071c(c);
    v_ld_u(c, 0x53e2u);
    g_addsub_is(c, 0x81fu);
    if (COND_LE(c)) { goto L_428dff0; }
L_428de50:;
    c->x[8] = (uint64_t)(0x45ef000ull);
    v_bin_p(c, 0x38840u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x53e2u);
    v_ld_u(c, 0xdb101u);
    c->x[30] = 0x428de64ull; f_42c4d4c(c);
    v_st_u(c, 0x73e0u);
    g_ld32_u(c, 0x33e8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x40u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffffff80u);
    (void)(logic32(c, (uint32_t)c->x[8] & 0xffffff80u));
    c->x[20] = (uint32_t)((uint32_t)c->x[8] & 0x7fu);
    c->x[8] = (uint64_t)(0x45ef000ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] | 0x7fu);
    g_csel(c, 0x5a549u);
    v_ld_u(c, 0xdd101u);
    c->x[19] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[9] >> 31) & 1)) & 0xfe000000u) | (ROR32((uint32_t)c->x[9], 7) & 0x1ffffffu));
    c->x[30] = 0x428de94ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x53e0u);
    c->x[30] = 0x428dea0ull; f_42be2cc(c);
    c->x[8] = 0x45ef7a0ull;
    v_ld(c, 4, 1, c->x[8] + ((uint64_t)(uint32_t)c->x[20] << 4));
    c->x[8] = 0x45effa0ull;
    v_st_u(c, 0x33e1u);
    v_ld(c, 2, 1, c->x[8] + ((uint64_t)(uint32_t)c->x[20] << 2));
    v_st_u(c, 0x53e0u);
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x428dec8ull; f_42cd85c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x53e0u);
    c->x[30] = 0x428ded4ull; f_42be2cc(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x33e0u);
    v_st_u(c, 0x53e1u);
    c->x[30] = 0x428dee4ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ef000ull);
    v_st_u(c, 0x13e0u);
    v_ld_u(c, 0x53e0u);
    v_ld_u(c, 0xdf101u);
    c->x[30] = 0x428def8ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ef000ull);
    v_ld_u(c, 0xe1101u);
    c->x[30] = 0x428df04ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x53e0u);
    c->x[30] = 0x428df10ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ef000ull);
    v_ld_u(c, 0xe3101u);
    c->x[30] = 0x428df1cull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x53e0u);
    c->x[30] = 0x428df28ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ef000ull);
    v_ld_u(c, 0xe5101u);
    c->x[30] = 0x428df34ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x53e0u);
    c->x[30] = 0x428df40ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ef000ull);
    v_ld_u(c, 0xe7101u);
    c->x[30] = 0x428df4cull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x53e0u);
    c->x[30] = 0x428df58ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ef000ull);
    v_ld_u(c, 0xe9101u);
    c->x[30] = 0x428df64ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x53e0u);
    c->x[30] = 0x428df70ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ef000ull);
    v_ld_u(c, 0xeb101u);
    c->x[30] = 0x428df7cull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x53e0u);
    c->x[30] = 0x428df88ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ef000ull);
    v_ld_u(c, 0xed101u);
    c->x[30] = 0x428df94ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x53e0u);
    c->x[30] = 0x428dfa0ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ef000ull);
    v_ld_u(c, 0xef101u);
    c->x[30] = 0x428dfacull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x53e0u);
    c->x[30] = 0x428dfb8ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ef000ull);
    v_ld_u(c, 0xf1101u);
    c->x[30] = 0x428dfc4ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x13e0u);
    c->x[30] = 0x428dfd0ull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x33e0u);
    c->x[30] = 0x428dfdcull; f_42c4d4c(c);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_addi64(c, 0x803ffu);
    TAIL_CALL(f_42bd93c(c));
L_428dff0:;
    c->x[8] = (uint64_t)(0x45bf000ull);
    v_ld_u(c, 0x1d1100u);
L_428dff8:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_428e008(Cpu *c) {
    FN_ENTER(0x428e008ull);
L_428e008:;
    g_addi64(c, 0x107ffu);
    c->x[10] = (uint32_t)(v_get32(&c->v[0], 0));
    c->x[8] = (uint32_t)(0x42ae0000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xac50u);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] & 0x7fffffffu);
    g_addsub_rs(c, 0x1213fu);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[10], 31) & 0x1u);
    if (COND_CC(c)) { goto L_428e050; }
    c->x[10] = (uint32_t)(0x42b10000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x7218u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CC(c)) { goto L_428e07c; }
    if ((uint32_t)c->x[8] != 0) { goto L_428e07c; }
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_ld_u(c, 0x454901u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    g_addi64(c, 0x103ffu);
    return;
L_428e050:;
    c->x[10] = (uint32_t)(0x3eb10000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x7219u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CC(c)) { goto L_428e0f4; }
    c->x[10] = (uint32_t)(0x3f850000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x1593u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CS(c)) { goto L_428e0ac; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] ^ 0x1u);
    c->x[0] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    goto L_428e0cc;
L_428e07c:;
    if ((uint32_t)c->x[8] == 0) { goto L_428e0ac; }
    c->x[10] = (uint64_t)(0x45ef000ull);
    v_ld_u(c, 0x2f0941u);
    c->x[10] = (uint32_t)(0x42cf0000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xf1b4u);
    g_addsub_rs(c, 0x1293fu);
    fp_op_p(c, 0x21u | ((uint32_t)FOP_DIV << 15));
    v_st_u(c, 0x6be1u);
    if (COND_LS(c)) { goto L_428e0ac; }
    fp_imm_s(c, 0, 0u);
    g_addi64(c, 0x103ffu);
    return;
L_428e0ac:;
    c->x[9] = (uint64_t)(0x45f0000ull);
    v_ld_u(c, 0xd0921u);
    c->x[9] = 0x45f01b4ull;
    fp_op_p(c, 0x401u | ((uint32_t)FOP_MUL << 15));
    v_ld(c, 2, 2, c->x[9] + ((uint64_t)(uint32_t)c->x[8] << 2));
    fp_op_p(c, 0x821u | ((uint32_t)FOP_ADD << 15));
    c->x[0] = (uint32_t)(fp_toint_s(c, 3, 0, 32, 0, 1));
L_428e0cc:;
    c->x[8] = (uint64_t)(0x45f0000ull);
    fp_fromint_s(c, 1, (uint32_t)c->x[0], 32, 0, 0);
    v_ld_u(c, 0xd2902u);
    c->x[8] = (uint64_t)(0x45f0000ull);
    v_ld_u(c, 0xd4903u);
    fp_op_p(c, 0x822u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xc21u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x800u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x402u | ((uint32_t)FOP_SUB << 15));
    goto L_428e10c;
L_428e0f4:;
    c->x[8] = (uint32_t)(0x39000000u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_LS(c)) { goto L_428e15c; }
    fp_imm_s(c, 1, 0u);
    c->x[0] = (uint32_t)(0u | 0u);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
L_428e10c:;
    c->x[8] = (uint64_t)(0x45f0000ull);
    fp_op_p(c, 0x843u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0xd6904u);
    c->x[8] = (uint64_t)(0x45f0000ull);
    v_ld_u(c, 0xd8905u);
    fp_op_p(c, 0x1064u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1484u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1063u | ((uint32_t)FOP_MUL << 15));
    fp_imm_s(c, 4, 0x40000000u);
    fp_op_p(c, 0xc43u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0xc42u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xc83u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0xc42u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x441u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    fp_imm_s(c, 1, 0x3f800000u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    if ((uint32_t)c->x[0] == 0) { goto L_428e174; }
    g_addi64(c, 0x103ffu);
    TAIL_CALL(f_42c719c(c));
L_428e15c:;
    c->x[8] = (uint64_t)(0x45c6000ull);
    fp_imm_s(c, 1, 0x3f800000u);
    v_ld_u(c, 0x454902u);
    fp_op_p(c, 0x802u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x4be2u);
L_428e174:;
    g_addi64(c, 0x103ffu);
    return;
}
void f_428e17c(Cpu *c) {
    FN_ENTER(0x428e17cull);
L_428e17c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x428e188ull; f_42c677c(c);
    c->x[30] = 0x428e18cull; f_42ca17c(c);
    c->x[30] = 0x428e190ull; f_42c8fac(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_428e198(Cpu *c) {
    FN_ENTER(0x428e198ull);
L_428e198:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x428e1a4ull; f_42c677c(c);
    c->x[30] = 0x428e1a8ull; f_42c708c(c);
    c->x[30] = 0x428e1acull; f_42c8fac(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_428e1b4(Cpu *c) {
    FN_ENTER(0x428e1b4ull);
L_428e1b4:;
    g_addi64(c, 0x207ffu);
    v_st_u(c, 0x33e0u);
    g_ldp64_d(c, 0x57d09u);
    c->x[8] = (uint64_t)(c->x[8] & 0x7fffffffffffffffull);
    g_stp64_d(c, 0x17d09u);
    v_ld_s(c, 0x1033e0u);
    return;
}
void f_428e1d0(Cpu *c) {
    FN_ENTER(0x428e1d0ull);
L_428e1d0:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    v_st_s(c, 0xf813a1u);
    v_st_u(c, 0x33e0u);
    c->x[30] = 0x428e1e8ull; f_42c8ecc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_428e224; }
    v_ld_s(c, 0xf813a0u);
    c->x[30] = 0x428e1f4ull; f_42c8ecc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_428e22c; }
    v_ld_u(c, 0x33e0u);
    v_ld_s(c, 0xf813a1u);
    c->x[30] = 0x428e204ull; f_42be2cc(c);
    v_st_u(c, 0x13e0u);
    v_ld_u(c, 0x33e0u);
    v_ld_s(c, 0xf813a1u);
    c->x[30] = 0x428e214ull; f_42c144c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_LE(c)) { goto L_428e234; }
    v_ld_u(c, 0x13e0u);
    goto L_428e23c;
L_428e224:;
    v_ld_u(c, 0x33e0u);
    goto L_428e23c;
L_428e22c:;
    v_ld_s(c, 0xf813a0u);
    goto L_428e23c;
L_428e234:;
    c->x[8] = (uint64_t)(0x45bf000ull);
    v_ld_u(c, 0x1d1100u);
L_428e23c:;
    g_ldp64_d(c, 0xd7fddu);
    g_addi64(c, 0x403ffu);
    return;
}
void f_428e248(Cpu *c) {
    FN_ENTER(0x428e248ull);
L_428e248:;
    c->x[8] = (uint64_t)(v_get64(&c->v[0], 0));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 52) & 0x7ffull);
    g_addsub_is(c, 0xffed1fu);
    g_csel(c, 0x217fe0u);
    return;
}
void f_428e25c(Cpu *c) {
    FN_ENTER(0x428e25cull);
L_428e25c:;
    c->x[8] = (uint32_t)(v_get32(&c->v[0], 0));
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 23) & 0xffu);
    g_addsub_is(c, 0x1fe91fu);
    g_csel(c, 0x217fe0u);
    return;
}
void f_428e270(Cpu *c) {
    FN_ENTER(0x428e270ull);
L_428e270:;
    g_addi64(c, 0x107ffu);
    c->x[8] = (uint32_t)(v_get32(&c->v[0], 0));
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 23) & 0xffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x7fu);
    g_addsub_is(c, 0x2c93fu);
    if (COND_GT(c)) { goto L_428e2e8; }
    if (((c->x[9] >> 31) & 1) != 0) { goto L_428e2bc; }
    c->x[10] = (uint32_t)(0u | 0x7fffffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[9] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    if ((uint32_t)c->x[10] == 0) { goto L_428e2e8; }
    c->x[10] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x460941u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)((int32_t)(uint32_t)c->x[8] >> 31));
    c->x[8] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)~(uint32_t)c->x[9]);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x6be0u);
    goto L_428e2e4;
L_428e2bc:;
    c->x[9] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x460921u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x4be0u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_428e2d8; }
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_428e2e4;
L_428e2d8:;
    (void)(logic32(c, (uint32_t)c->x[8] & 0x7fffffffu));
    c->x[9] = (uint32_t)(0xbf800000u);
    g_csel(c, 0x2508u);
L_428e2e4:;
    fp_imm_s(c, 0, (uint32_t)c->x[8]);
L_428e2e8:;
    g_addi64(c, 0x103ffu);
    return;
}
void f_428e2f0(Cpu *c) {
    FN_ENTER(0x428e2f0ull);
L_428e2f0:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    c->x[8] = (uint64_t)(0x45bf000ull);
    v_st_s(c, 0xe813a0u);
    g_ldst_s(c, 0x1d81fb3u);
    v_ld_u(c, 0x1d1101u);
    c->x[20] = (uint64_t)(ROR64(c->x[19], 48) & 0x7fffull);
    v_stp_p(c, 0x1d7c01u);
    c->x[30] = 0x428e31cull; f_42cbadc(c);
    g_addsub_is(c, 0x81fu);
    c->x[8] = (uint32_t)(0x406eu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[20], (uint32_t)c->x[8]); else c->nzcv = 0x20000000ull;
    if (COND_HI(c)) { goto L_428e3cc; }
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x93e0u);
    v_ld_u(c, 0x1d9101u);
    v_st_u(c, 0x53e1u);
    c->x[30] = 0x428e340ull; f_42c4d4c(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x1db101u);
    v_st_u(c, 0x33e1u);
    c->x[30] = 0x428e350ull; f_42c4d4c(c);
    v_st_u(c, 0x13e0u);
    v_ld_u(c, 0x93e0u);
    v_ld_u(c, 0x33e1u);
    c->x[30] = 0x428e360ull; f_42c4d4c(c);
    v_ld_u(c, 0x53e1u);
    c->x[30] = 0x428e368ull; f_42c4d4c(c);
    g_addsub_is(c, 0xe7fu);
    if (COND_GE(c)) { goto L_428e374; }
    v_ld_u(c, 0x13e0u);
L_428e374:;
    v_ld_u(c, 0x93e1u);
    c->x[30] = 0x428e37cull; f_42be2cc(c);
    c->x[8] = (uint32_t)(0u | 0x3ffeu);
    g_addsub_rs(c, 0x1229fu);
    if (COND_HI(c)) { goto L_428e398; }
    c->x[0] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[19] >> 63) & 1)) & 0xfffffffffffffffeull) | (ROR64(c->x[19], 63) & 0x1ull));
    v_st_s(c, 0xf013a0u);
    c->x[30] = 0x428e394ull; f_42c780c(c);
    goto L_428e3d0;
L_428e398:;
    v_ld_u(c, 0x93e1u);
    v_st_u(c, 0x53e0u);
    c->x[30] = 0x428e3a4ull; f_42c4d4c(c);
    v_st_u(c, 0x93e0u);
    v_ldp_p(c, 0x157c20u);
    c->x[30] = 0x428e3b0ull; f_42c144c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_LE(c)) { goto L_428e3cc; }
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_ld_u(c, 0x93e0u);
    v_ld_u(c, 0x107101u);
    c->x[30] = 0x428e3c8ull; f_42c4d4c(c);
    goto L_428e3d0;
L_428e3cc:;
    v_ld_u(c, 0x93e0u);
L_428e3d0:;
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_addi64(c, 0x903ffu);
    return;
}
void f_428e3e0(Cpu *c) {
    FN_ENTER(0x428e3e0ull);
L_428e3e0:;
    g_addi64(c, 0x507ffu);
    v_stp_p(c, 0x137d4bu);
    v_stp_p(c, 0x237d09u);
    g_st64_u(c, 0x1bf3u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    v_bin_p(c, 0x38848u | ((uint32_t)VOP_ORR << 18));
    c->x[9] = (uint32_t)(0u | 0x10000000u);
    fp_dp1_p(c, 0x1021u);
    fp_dp1_p(c, 0x1000u);
    fp_dp1_p(c, 0x110bu);
    fp_op_p(c, 0x10040au | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x102d49u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x102920u | ((uint32_t)FOP_SUB << 15));
    c->x[8] = (uint64_t)(v_get64(&c->v[9], 0));
    fp_cmp_p(c, 0x960u);
    c->x[19] = (uint64_t)(ROR64(c->x[8], 52) & 0x7ffull);
    c->x[8] = (uint64_t)(c->x[8] & 0x1fffffffull);
    if (COND_NE(c)) (void)subs64(c, c->x[8], c->x[9]); else c->nzcv = 0x0ull;
    if (COND_NE(c)) { goto L_428e440; }
    g_addsub_is(c, 0xffea7fu);
    if (COND_EQ(c)) { goto L_428e440; }
    c->x[30] = 0x428e43cull; f_42be23c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_428e484; }
L_428e440:;
    c->x[8] = (uint32_t)((uint32_t)c->x[19] - 0x36au);
    g_addsub_is(c, 0x2c91fu);
    if (COND_HI(c)) { goto L_428e4c4; }
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x428e454ull; f_42ce61c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_428e4c4; }
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x428e460ull; f_42c555c(c);
    v_st_s(c, 0xfe0ba8u);
    c->x[0] = (uint32_t)(0u | 0x10u);
    v_ld_s(c, 0xfe0ba0u);
    fp_dp1_p(c, 0x1000u);
    fp_op_p(c, 0x100149u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x428e478ull; f_42ce61c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_428e4bc; }
    c->x[0] = (uint32_t)(0u | 0x8u);
    goto L_428e4c0;
L_428e484:;
    c->x[0] = (uint32_t)(0u | 0xc00000u);
    c->x[30] = 0x428e48cull; f_42cd98c(c);
    v_st_u(c, 0x2feau);
    c->x[0] = (uint32_t)(0u | 0u);
    v_ld_u(c, 0x2fe0u);
    fp_op_p(c, 0x100168u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x428e4a0ull; f_42cd98c(c);
    fp_cmp_p(c, 0x909u);
    if (COND_NE(c)) { goto L_428e4b4; }
    c->x[8] = (uint64_t)(v_get64(&c->v[8], 0));
    g_addi64(c, 0x1108u);
    fp_imm_d(c, 8, c->x[8]);
L_428e4b4:;
    v_bin_p(c, 0x3a109u | ((uint32_t)VOP_ORR << 18));
    goto L_428e4c4;
L_428e4bc:;
    c->x[0] = (uint32_t)(0u | 0x10u);
L_428e4c0:;
    c->x[30] = 0x428e4c4ull; f_42c2dcc(c);
L_428e4c4:;
    fp_dp1_p(c, 0x5120u);
    g_ld64_u(c, 0x1bf3u);
    g_ldp64_d(c, 0x117fddu);
    v_ldp_p(c, 0x237d09u);
    v_ldp_p(c, 0x137d4bu);
    g_addi64(c, 0x503ffu);
    return;
}
void f_428e4e0(Cpu *c) {
    FN_ENTER(0x428e4e0ull);
L_428e4e0:;
    g_addi64(c, 0x1007ffu);
    g_st64_u(c, 0x6bf5u);
    g_stp64_d(c, 0x397e74u);
    g_stp64_d(c, 0x3d7fddu);
    g_addi64(c, 0xf03fdu);
    v_stp_p(c, 0x2d7c22u);
    v_st_u(c, 0x93e0u);
    c->x[30] = 0x428e500ull; f_42c8ecc(c);
    g_addsub_is(c, 0x481fu);
    if (COND_LT(c)) { goto L_428e570; }
    v_ld_u(c, 0xd3e0u);
    c->x[30] = 0x428e510ull; f_42c8ecc(c);
    g_addsub_is(c, 0x281fu);
    if (COND_LE(c)) { goto L_428e570; }
    v_ld_u(c, 0xb3e0u);
    c->x[30] = 0x428e520ull; f_42c8ecc(c);
    g_addsub_is(c, 0x481fu);
    if (COND_LT(c)) { goto L_428e598; }
    c->x[8] = (uint64_t)(0x45bf000ull);
    v_ld_u(c, 0x93e0u);
    v_ld_u(c, 0x1d1101u);
    v_st_u(c, 0x73e1u);
    c->x[30] = 0x428e53cull; f_42cbadc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_428e570; }
    v_ld_u(c, 0xd3e0u);
    v_ld_u(c, 0x73e1u);
    c->x[30] = 0x428e54cull; f_42ca33c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_428e570; }
    v_ld_u(c, 0xb3e0u);
    v_ld_u(c, 0x73e1u);
    c->x[30] = 0x428e55cull; f_42ca33c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_428e5a0; }
    v_ld_u(c, 0x93e0u);
    v_ld_u(c, 0xd3e1u);
    c->x[30] = 0x428e56cull; f_42bbeec(c);
    goto L_428e584;
L_428e570:;
    v_ld_u(c, 0x93e0u);
    v_ld_u(c, 0xd3e1u);
    c->x[30] = 0x428e57cull; f_42bbeec(c);
    v_ld_u(c, 0xb3e1u);
L_428e580:;
    c->x[30] = 0x428e584ull; f_42c4d4c(c);
L_428e584:;
    g_ldp64_d(c, 0x3d7fddu);
    g_ldp64_d(c, 0x397e74u);
    g_ld64_u(c, 0x6bf5u);
    g_addi64(c, 0x1003ffu);
    return;
L_428e598:;
    v_ld_u(c, 0xb3e0u);
    __asm__ volatile("" ::: "memory"); goto L_428e584;
L_428e5a0:;
    v_ld_u(c, 0x93e0u);
    g_addi64(c, 0x147a0u);
    c->x[30] = 0x428e5acull; f_42cc73c(c);
    v_st_u(c, 0x33e0u);
    g_addi64(c, 0x187a0u);
    v_ld_u(c, 0xd3e0u);
    c->x[30] = 0x428e5bcull; f_42cc73c(c);
    v_st_u(c, 0x53e0u);
    g_addi64(c, 0x247a0u);
    v_ld_u(c, 0xb3e0u);
    c->x[30] = 0x428e5ccull; f_42cc73c(c);
    v_st_u(c, 0x13e0u);
    c->x[30] = 0x428e5d4ull; f_42be23c(c);
    g_ldp32_d(c, 0xf57509u);
    g_ldst_s(c, 0x1dc1baau);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[19] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] - (uint32_t)c->x[10]);
    g_addsub_is(c, 0xe411fu);
    if (COND_GT(c)) { goto L_428e678; }
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x428e5f8ull; f_42c2dcc(c);
    v_ld_u(c, 0xb3e0u);
    c->x[30] = 0x428e600ull; f_42c8ecc(c);
    g_addsub_is(c, 0x881fu);
    if (COND_EQ(c)) { goto L_428e610; }
    c->x[0] = (uint32_t)(0u | 0x8u);
    c->x[30] = 0x428e610ull; f_42c2dcc(c);
L_428e610:;
    g_addsub_is(c, 0x801a9fu);
    if (COND_EQ(c)) { goto L_428e8b8; }
    v_ld_u(c, 0x73e1u);
    g_addsub_is(c, 0x1001a9fu);
    if (COND_EQ(c)) { goto L_428e8f0; }
    g_addsub_is(c, 0x1801a9fu);
    if (COND_NE(c)) { goto L_428e91c; }
    v_ld_u(c, 0x93e0u);
    c->x[30] = 0x428e634ull; f_42c144c(c);
    v_ld_u(c, 0xd3e0u);
    g_addsub_is(c, 0x81fu);
    v_ld_u(c, 0x73e1u);
    g_csel(c, 0x26fff3u);
    c->x[30] = 0x428e648ull; f_42c589c(c);
    v_ld_u(c, 0xb3e0u);
    g_addsub_is(c, 0x81fu);
    v_ld_u(c, 0x73e1u);
    g_csel(c, 0x257fe8u);
    c->x[19] = (uint32_t)((uint32_t)c->x[19] ^ (uint32_t)c->x[8]);
    c->x[30] = 0x428e660ull; f_42c589c(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x257fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] ^ (uint32_t)c->x[8]);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_428ea74; }
    v_ld_u(c, 0xb3e0u);
    __asm__ volatile("" ::: "memory"); goto L_428e584;
L_428e678:;
    g_addsub_is(c, 0x1c491fu);
    if (COND_GT(c)) { goto L_428e690; }
    v_ld_u(c, 0x13e0u);
    c->x[0] = (uint32_t)(0u - (uint32_t)c->x[8]);
    c->x[30] = 0x428e68cull; f_42bd93c(c);
    goto L_428e6b4;
L_428e690:;
    c->x[8] = (uint64_t)(0x45f0000ull);
    v_ld_u(c, 0x13e1u);
    v_ld_u(c, 0x39100u);
    v_stp_p(c, 0x3d57420u);
    g_ldst_s(c, 0x1bf13a8u);
    g_ldst_s(c, 0x1af13a9u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffffff80u) | ((((uint32_t)c->x[8] & 0xffffff80u) | ((uint32_t)c->x[9] & 0x7fu)) & 0x7fu));
    g_ldst_s(c, 0x1af03a8u);
    v_ld_s(c, 0xd013a0u);
L_428e6b4:;
    c->x[0] = (uint32_t)(0u | 0u);
    v_st_u(c, 0x93e0u);
    c->x[30] = 0x428e6c0ull; f_42cd98c(c);
    c->x[8] = (uint64_t)(0x45f0000ull);
    v_ld_u(c, 0x33e0u);
    v_ld_u(c, 0x3b101u);
    v_st_u(c, 0x13e1u);
    c->x[30] = 0x428e6d4ull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x33e0u);
    v_st_u(c, 0xd3e1u);
    c->x[30] = 0x428e6e4ull; f_42be2cc(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0xd3e0u);
    c->x[30] = 0x428e6f0ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x33e0u);
    v_st_u(c, 0xd3e1u);
    c->x[30] = 0x428e700ull; f_42be2cc(c);
    v_st_u(c, 0xb3e0u);
    v_ld_u(c, 0x53e0u);
    v_ld_u(c, 0x13e1u);
    c->x[30] = 0x428e710ull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x53e0u);
    v_st_u(c, 0x33e1u);
    c->x[30] = 0x428e720ull; f_42be2cc(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x33e0u);
    c->x[30] = 0x428e72cull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x53e0u);
    v_st_u(c, 0x13e1u);
    c->x[30] = 0x428e73cull; f_42be2cc(c);
    v_st_u(c, 0x53e0u);
    v_ld_u(c, 0xd3e0u);
    v_ld_u(c, 0x13e1u);
    c->x[30] = 0x428e74cull; f_42bbeec(c);
    v_st_u(c, 0x33e0u);
    v_ld_u(c, 0xd3e0u);
    v_ld_u(c, 0x53e1u);
    c->x[30] = 0x428e75cull; f_42bbeec(c);
    v_st_u(c, 0xd3e0u);
    v_ld_u(c, 0xb3e0u);
    v_ld_u(c, 0x13e1u);
    c->x[30] = 0x428e76cull; f_42bbeec(c);
    v_ld_u(c, 0xd3e1u);
    c->x[30] = 0x428e774ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x33e0u);
    v_st_u(c, 0x13e1u);
    c->x[30] = 0x428e784ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x33e0u);
    v_st_u(c, 0xd3e1u);
    c->x[30] = 0x428e794ull; f_42be2cc(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x13e0u);
    c->x[30] = 0x428e7a0ull; f_42c4d4c(c);
    v_st_u(c, 0x33e0u);
    v_ld_u(c, 0xb3e0u);
    v_ld_u(c, 0x53e1u);
    c->x[30] = 0x428e7b0ull; f_42bbeec(c);
    v_ld_u(c, 0x33e1u);
    c->x[30] = 0x428e7b8ull; f_42c4d4c(c);
    v_st_u(c, 0x53e0u);
    v_ld_u(c, 0xd3e0u);
    v_ld_u(c, 0x93e1u);
    c->x[30] = 0x428e7c8ull; f_42c4d4c(c);
    v_ld_u(c, 0xd3e1u);
    v_st_u(c, 0xb3e0u);
    c->x[30] = 0x428e7d4ull; f_42be2cc(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0xb3e0u);
    v_st_u(c, 0x33e1u);
    c->x[30] = 0x428e7e4ull; f_42be2cc(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0xd3e0u);
    c->x[30] = 0x428e7f0ull; f_42be2cc(c);
    v_st_u(c, 0x13e0u);
    v_ld_u(c, 0x93e0u);
    v_ld_u(c, 0x33e1u);
    c->x[30] = 0x428e800ull; f_42be2cc(c);
    v_ld_u(c, 0x13e1u);
    c->x[30] = 0x428e808ull; f_42c4d4c(c);
    v_st_u(c, 0x33e0u);
    v_ld_u(c, 0xb3e0u);
    v_ld_u(c, 0x73e1u);
    c->x[30] = 0x428e818ull; f_42ca33c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_428e854; }
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x428e824ull; f_42cd98c(c);
    v_ld_u(c, 0x93e0u);
    v_st_s(c, 0xe013a0u);
    v_ld_s(c, 0xe013a1u);
    v_ld_u(c, 0xd3e0u);
    c->x[30] = 0x428e838ull; f_42c4d4c(c);
    v_st_u(c, 0xd3e0u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    v_ld_u(c, 0x53e0u);
    c->x[30] = 0x428e848ull; f_42bd93c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0xd3e0u);
    __asm__ volatile("" ::: "memory"); goto L_428e580;
L_428e854:;
    if ((uint32_t)c->x[20] == 0) { goto L_428e938; }
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x428e860ull; f_42ce61c(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x428e86cull; f_42c555c(c);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x428e874ull; f_42cd98c(c);
    v_ldp_p(c, 0xd7c01u);
    c->x[30] = 0x428e87cull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0xb3e0u);
    c->x[30] = 0x428e888ull; f_42c4d4c(c);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x428e890ull; f_42bd93c(c);
    v_st_u(c, 0xb3e0u);
    c->x[30] = 0x428e898ull; f_42bc26c(c);
    c->x[8] = (uint32_t)(0u | 0xffffc001u);
    g_addsub_rs(c, 0x1201fu);
    if (COND_GT(c)) { goto L_428e924; }
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x428e8acull; f_42ce61c(c);
    if ((uint32_t)c->x[0] == 0) { goto L_428e924; }
    c->x[0] = (uint32_t)(0u | 0x8u);
    goto L_428e92c;
L_428e8b8:;
    v_ldp_p(c, 0x1d7c01u);
    c->x[30] = 0x428e8c0ull; f_42c144c(c);
    v_ld_u(c, 0xd3e0u);
    g_addsub_is(c, 0x81fu);
    v_ld_u(c, 0x73e1u);
    g_csel(c, 0x26fff3u);
    c->x[30] = 0x428e8d4ull; f_42c589c(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x257fe8u);
    g_addsub_rs(c, 0x1227fu);
    if (COND_EQ(c)) { goto L_428ea84; }
    c->x[8] = (uint64_t)(0x45c5000ull);
    v_ld_u(c, 0x1a3101u);
    goto L_428ea94;
L_428e8f0:;
    v_ld_u(c, 0x93e0u);
    c->x[30] = 0x428e8f8ull; f_42c144c(c);
    v_ld_u(c, 0xd3e0u);
    g_addsub_is(c, 0x81fu);
    v_ld_u(c, 0x73e1u);
    g_csel(c, 0x26fff3u);
    c->x[30] = 0x428e90cull; f_42c589c(c);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x257fe8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] ^ (uint32_t)c->x[8]);
    if (((c->x[8] >> 0) & 1) == 0) { goto L_428ea8c; }
L_428e91c:;
    v_ld_u(c, 0xb3e0u);
    __asm__ volatile("" ::: "memory"); goto L_428e584;
L_428e924:;
    if ((uint32_t)c->x[21] == 0) { goto L_428eaa0; }
    c->x[0] = (uint32_t)(0u | 0x10u);
L_428e92c:;
    c->x[30] = 0x428e930ull; f_42c2dcc(c);
    v_ld_u(c, 0xb3e0u);
    __asm__ volatile("" ::: "memory"); goto L_428e584;
L_428e938:;
    v_ldp_p(c, 0xd7c01u);
    c->x[30] = 0x428e940ull; f_42c4d4c(c);
    v_ld_u(c, 0x33e1u);
    v_st_u(c, 0xd3e0u);
    c->x[30] = 0x428e94cull; f_42be2cc(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0xd3e0u);
    v_st_u(c, 0x93e1u);
    c->x[30] = 0x428e95cull; f_42be2cc(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x33e0u);
    c->x[30] = 0x428e968ull; f_42be2cc(c);
    v_st_u(c, 0x33e0u);
    v_ld_u(c, 0x53e0u);
    v_ld_u(c, 0x93e1u);
    c->x[30] = 0x428e978ull; f_42be2cc(c);
    v_ld_u(c, 0x33e1u);
    c->x[30] = 0x428e980ull; f_42c4d4c(c);
    v_ld_u(c, 0x73e1u);
    v_st_u(c, 0x93e0u);
    c->x[30] = 0x428e98cull; f_42cbadc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_428e9c0; }
    v_ld_u(c, 0xd3e0u);
    v_st_s(c, 0xc813a0u);
    g_ldst_s(c, 0x1901ba8u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_428e9c0; }
    c->x[8] = (uint64_t)(0x45c5000ull);
    v_ld_u(c, 0x93e0u);
    v_ld_u(c, 0x1a3101u);
    c->x[30] = 0x428e9b0ull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0xd3e0u);
    c->x[30] = 0x428e9bcull; f_42cd48c(c);
    v_st_u(c, 0xd3e0u);
L_428e9c0:;
    v_ld_u(c, 0xb3e0u);
    c->x[30] = 0x428e9c8ull; f_42bc26c(c);
    v_ldp_p(c, 0x2d7c20u);
    c->x[20] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[19]);
    c->x[30] = 0x428e9d4ull; f_42c4d4c(c);
    c->x[8] = (uint32_t)(0xffffc002u);
    g_addsub_rs(c, 0x1229fu);
    if (COND_GE(c)) { goto L_428eaac; }
    v_ld_u(c, 0xb3e1u);
    v_st_u(c, 0x93e0u);
    c->x[30] = 0x428e9ecull; f_42be2cc(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x93e0u);
    v_st_u(c, 0x53e1u);
    c->x[30] = 0x428e9fcull; f_42be2cc(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0xb3e0u);
    c->x[30] = 0x428ea08ull; f_42be2cc(c);
    v_st_u(c, 0xb3e0u);
    v_ld_u(c, 0xd3e0u);
    v_ld_u(c, 0x53e1u);
    c->x[30] = 0x428ea18ull; f_42be2cc(c);
    v_ld_u(c, 0xb3e1u);
    c->x[30] = 0x428ea20ull; f_42c4d4c(c);
    v_ld_u(c, 0x73e1u);
    v_st_u(c, 0xd3e0u);
    c->x[30] = 0x428ea2cull; f_42cbadc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_428eaa8; }
    v_ld_u(c, 0x93e0u);
    v_st_u(c, 0xf3e0u);
    g_ld16_u(c, 0xffe8u);
    g_ld32_u(c, 0x73e9u);
    g_addsub_rs(c, 0x227fu);
    g_csel(c, 0x207fe8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_EQ(c)) { goto L_428eaac; }
    c->x[8] = (uint64_t)(0x45c5000ull);
    v_ld_u(c, 0xd3e0u);
    v_ld_u(c, 0x1a3101u);
    c->x[30] = 0x428ea64ull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x93e0u);
    c->x[30] = 0x428ea70ull; f_42cd48c(c);
    goto L_428eaac;
L_428ea74:;
    v_ld_u(c, 0xb3e0u);
    v_ld_u(c, 0x73e1u);
    c->x[30] = 0x428ea80ull; f_42cd48c(c);
    __asm__ volatile("" ::: "memory"); goto L_428e584;
L_428ea84:;
    v_ld_u(c, 0xb3e0u);
    __asm__ volatile("" ::: "memory"); goto L_428e584;
L_428ea8c:;
    c->x[8] = (uint64_t)(0x45f0000ull);
    v_ld_u(c, 0x3d101u);
L_428ea94:;
    v_ld_u(c, 0xb3e0u);
    c->x[30] = 0x428ea9cull; f_42cd48c(c);
    __asm__ volatile("" ::: "memory"); goto L_428e584;
L_428eaa0:;
    v_ld_u(c, 0xb3e0u);
    __asm__ volatile("" ::: "memory"); goto L_428e584;
L_428eaa8:;
    v_ld_u(c, 0x93e0u);
L_428eaac:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x428eab4ull; f_42bd93c(c);
    __asm__ volatile("" ::: "memory"); goto L_428e584;
}
void f_428eab8(Cpu *c) {
    FN_ENTER(0x428eab8ull);
L_428eab8:;
    c->x[8] = (uint64_t)(v_get64(&c->v[0], 0));
    c->x[9] = (uint64_t)(0ull | 0x7ff0000000000000ull);
    c->x[10] = (uint64_t)(c->x[8] & 0x7fffffffffffffffull);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_HI(c)) { goto L_428eaf8; }
    c->x[10] = (uint64_t)(v_get64(&c->v[1], 0));
    c->x[11] = (uint64_t)(c->x[10] & 0x7fffffffffffffffull);
    g_addsub_rs(c, 0x1a57fu);
    if (COND_LS(c)) { goto L_428eae0; }
    return;
L_428eae0:;
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0x1ull);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 63) & 0x1ull);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_428eb00; }
    fp_cmp_p(c, 0x820u);
    fp_csel_d(c, COND_MI(c), 1, 1, 0);
L_428eaf8:;
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    return;
L_428eb00:;
    g_addsub_is(c, 0xd1fu);
    fp_csel_d(c, COND_LT(c), 1, 1, 0);
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    return;
}
void f_428eb10(Cpu *c) {
    FN_ENTER(0x428eb10ull);
L_428eb10:;
    c->x[8] = (uint32_t)(v_get32(&c->v[0], 0));
    c->x[9] = (uint32_t)(0u | 0x7f800000u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0x7fffffffu);
    g_addsub_rs(c, 0x1255fu);
    if (COND_HI(c)) { goto L_428eb48; }
    c->x[10] = (uint32_t)(v_get32(&c->v[1], 0));
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & 0x7fffffffu);
    g_addsub_rs(c, 0x1257fu);
    if (COND_LS(c)) { goto L_428eb38; }
    return;
L_428eb38:;
    c->x[9] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[8]);
    if (((c->x[9] >> 31) & 1) != 0) { goto L_428eb50; }
    fp_cmp_p(c, 0x20u);
    fp_csel_s(c, COND_MI(c), 1, 1, 0);
L_428eb48:;
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    return;
L_428eb50:;
    g_addsub_is(c, 0x91fu);
    fp_csel_s(c, COND_LT(c), 1, 1, 0);
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    return;
}
void f_428eb60(Cpu *c) {
    FN_ENTER(0x428eb60ull);
L_428eb60:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0x13f3u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    v_stp_p(c, 0x57c20u);
    c->x[30] = 0x428eb78ull; f_42c8ecc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_428ebd8; }
    v_ld_u(c, 0x33e0u);
    c->x[30] = 0x428eb84ull; f_42c8ecc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_428ebbc; }
    v_ld_u(c, 0x13e0u);
    c->x[30] = 0x428eb90ull; f_42c865c(c);
    v_ld_u(c, 0x33e0u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x428eb9cull; f_42c865c(c);
    g_addsub_rs(c, 0x1027fu);
    if (COND_NE(c)) { goto L_428ebc4; }
    v_ldp_p(c, 0x57c20u);
    c->x[30] = 0x428ebacull; f_42c589c(c);
    v_ld_u(c, 0x13e0u);
    g_addsub_is(c, 0x81fu);
    if (COND_LT(c)) { goto L_428ebd8; }
    goto L_428ebdc;
L_428ebbc:;
    v_ld_u(c, 0x13e0u);
    goto L_428ebdc;
L_428ebc4:;
    v_ld_u(c, 0x13e0u);
    c->x[30] = 0x428ebccull; f_42c865c(c);
    v_ld_u(c, 0x13e0u);
    g_addsub_is(c, 0x81fu);
    if (COND_EQ(c)) { goto L_428ebdc; }
L_428ebd8:;
    v_ld_u(c, 0x33e0u);
L_428ebdc:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_428ebec(Cpu *c) {
    FN_ENTER(0x428ebecull);
L_428ebec:;
    c->x[8] = (uint64_t)(v_get64(&c->v[0], 0));
    c->x[9] = (uint64_t)(0ull | 0x7ff0000000000000ull);
    c->x[10] = (uint64_t)(c->x[8] & 0x7fffffffffffffffull);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_HI(c)) { goto L_428ec2c; }
    c->x[10] = (uint64_t)(v_get64(&c->v[1], 0));
    c->x[11] = (uint64_t)(c->x[10] & 0x7fffffffffffffffull);
    g_addsub_rs(c, 0x1a57fu);
    if (COND_LS(c)) { goto L_428ec14; }
    return;
L_428ec14:;
    c->x[9] = (uint64_t)(ROR64(c->x[8], 63) & 0x1ull);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 63) & 0x1ull);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_428ec34; }
    fp_cmp_p(c, 0x820u);
    fp_csel_d(c, COND_MI(c), 1, 0, 1);
L_428ec2c:;
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    return;
L_428ec34:;
    g_addsub_is(c, 0xd1fu);
    fp_csel_d(c, COND_LT(c), 1, 0, 1);
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    return;
}
void f_428ec44(Cpu *c) {
    FN_ENTER(0x428ec44ull);
L_428ec44:;
    c->x[8] = (uint32_t)(v_get32(&c->v[0], 0));
    c->x[9] = (uint32_t)(0u | 0x7f800000u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0x7fffffffu);
    g_addsub_rs(c, 0x1255fu);
    if (COND_HI(c)) { goto L_428ec7c; }
    c->x[10] = (uint32_t)(v_get32(&c->v[1], 0));
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & 0x7fffffffu);
    g_addsub_rs(c, 0x1257fu);
    if (COND_LS(c)) { goto L_428ec6c; }
    return;
L_428ec6c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[10] ^ (uint32_t)c->x[8]);
    if (((c->x[9] >> 31) & 1) != 0) { goto L_428ec84; }
    fp_cmp_p(c, 0x20u);
    fp_csel_s(c, COND_MI(c), 1, 0, 1);
L_428ec7c:;
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    return;
L_428ec84:;
    g_addsub_is(c, 0x91fu);
    fp_csel_s(c, COND_LT(c), 1, 0, 1);
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    return;
}
void f_428ec94(Cpu *c) {
    FN_ENTER(0x428ec94ull);
L_428ec94:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0x13f3u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    v_stp_p(c, 0x57c20u);
    c->x[30] = 0x428ecacull; f_42c8ecc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_428ecf0; }
    v_ld_u(c, 0x33e0u);
    c->x[30] = 0x428ecb8ull; f_42c8ecc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_428ed0c; }
    v_ld_u(c, 0x13e0u);
    c->x[30] = 0x428ecc4ull; f_42c865c(c);
    v_ld_u(c, 0x33e0u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x428ecd0ull; f_42c865c(c);
    g_addsub_rs(c, 0x1027fu);
    if (COND_NE(c)) { goto L_428ecf8; }
    v_ldp_p(c, 0x57c20u);
    c->x[30] = 0x428ece0ull; f_42c589c(c);
    v_ld_u(c, 0x33e0u);
    g_addsub_is(c, 0x81fu);
    if (COND_LT(c)) { goto L_428ed0c; }
    goto L_428ed10;
L_428ecf0:;
    v_ld_u(c, 0x33e0u);
    goto L_428ed10;
L_428ecf8:;
    v_ld_u(c, 0x13e0u);
    c->x[30] = 0x428ed00ull; f_42c865c(c);
    v_ld_u(c, 0x33e0u);
    g_addsub_is(c, 0x81fu);
    if (COND_EQ(c)) { goto L_428ed10; }
L_428ed0c:;
    v_ld_u(c, 0x13e0u);
L_428ed10:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0x13f3u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_428ed20(Cpu *c) {
    FN_ENTER(0x428ed20ull);
L_428ed20:;
    c->x[12] = (uint64_t)(v_get64(&c->v[1], 0));
    c->x[10] = (uint64_t)(ROR64(c->x[12], 63) & 0xfffffffffffffffeull);
    if (c->x[10] == 0) { goto L_428ed6c; }
    c->x[8] = (uint64_t)(c->x[12] & 0x7fffffffffffffffull);
    c->x[9] = (uint64_t)(0ull | 0x7ff0000000000000ull);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_HI(c)) { goto L_428ed6c; }
    c->x[9] = (uint64_t)(v_get64(&c->v[0], 0));
    c->x[8] = (uint64_t)(ROR64(c->x[9], 52) & 0x7ffull);
    g_addsub_is(c, 0xffe91fu);
    if (COND_EQ(c)) { goto L_428ed6c; }
    c->x[11] = (uint64_t)(ROR64(c->x[9], 63) & 0xfffffffffffffffeull);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_LS(c)) { goto L_428ed78; }
    c->x[11] = (uint64_t)(ROR64(c->x[12], 52) & 0x7ffull);
    if ((uint32_t)c->x[8] == 0) { goto L_428ed88; }
    c->x[10] = (uint64_t)(0ull | 0x10000000000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xfff0000000000000ull) | (((c->x[10] & 0xfff0000000000000ull) | (c->x[9] & 0xfffffffffffffull)) & 0xfffffffffffffull));
    goto L_428edac;
L_428ed6c:;
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_DIV << 15));
    return;
L_428ed78:;
    fp_imm_d(c, 1, 0ull);
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_MUL << 15));
    fp_csel_d(c, COND_EQ(c), 0, 1, 0);
    return;
L_428ed88:;
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[10] = (uint64_t)(ROR64(c->x[9], 52) & 0xfffffffffffff000ull);
    if (((c->x[10] >> 63) & 1) != 0) { goto L_428eda0; }
L_428ed94:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    c->x[10] = (uint64_t)(ROR64(c->x[10], 63) & 0xfffffffffffffffeull);
    if (((c->x[10] >> 63) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_428ed94; }
L_428eda0:;
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[8]);
    c->x[10] = (uint64_t)(c->x[9] << (c->x[10] & 63));
L_428edac:;
    if ((uint32_t)c->x[11] == 0) { goto L_428edbc; }
    c->x[13] = (uint64_t)(0ull | 0x10000000000000ull);
    c->x[13] = (uint64_t)((c->x[13] & 0xfff0000000000000ull) | (((c->x[13] & 0xfff0000000000000ull) | (c->x[12] & 0xfffffffffffffull)) & 0xfffffffffffffull));
    goto L_428edec;
L_428edbc:;
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[13] = (uint64_t)(ROR64(c->x[12], 52) & 0xfffffffffffff000ull);
    if (((c->x[13] >> 63) & 1) != 0) { goto L_428edd4; }
L_428edc8:;
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    c->x[13] = (uint64_t)(ROR64(c->x[13], 63) & 0xfffffffffffffffeull);
    if (((c->x[13] >> 63) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_428edc8; }
L_428edd4:;
    c->x[13] = (uint32_t)(0u | 0x1u);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] - (uint32_t)c->x[11]);
    c->x[13] = (uint64_t)(c->x[12] << (c->x[13] & 63));
    goto L_428edec;
L_428ede4:;
    c->x[10] = (uint64_t)(ROR64(c->x[10], 63) & 0xfffffffffffffffeull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
L_428edec:;
    c->x[12] = (uint64_t)(c->x[10] - c->x[13]);
    g_addsub_is(c, 0xd9fu);
    g_csel(c, 0x25ffeeu);
    g_addsub_rs(c, 0x12d1fu);
    if (COND_LE(c)) { goto L_428ee10; }
    if (((c->x[14] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_428ede4; }
    g_mov64(c, 0x18au);
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_428ede4; }
    goto L_428ee40;
L_428ee10:;
    if ((uint32_t)c->x[14] == 0) { goto L_428ee1c; }
    g_mov64(c, 0x18au);
    if (c->x[12] == 0) { goto L_428ee40; }
L_428ee1c:;
    c->x[9] = (uint64_t)(c->x[9] & 0x8000000000000000ull);
    c->x[11] = (uint64_t)(ROR64(c->x[10], 52) & 0xfffull);
    if (c->x[11] != 0) { goto L_428ee4c; }
L_428ee28:;
    c->x[11] = (uint64_t)(ROR64(c->x[10], 63) & 0xfffffffffffffffeull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    c->x[12] = (uint64_t)(ROR64(c->x[10], 51) & 0xfffull);
    g_mov64(c, 0x16au);
    if (c->x[12] == 0) { __asm__ volatile("" ::: "memory"); goto L_428ee28; }
    goto L_428ee50;
L_428ee40:;
    fp_imm_d(c, 1, 0ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    return;
L_428ee4c:;
    g_mov64(c, 0x14bu);
L_428ee50:;
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[12] = (uint64_t)(0ull | 0xfff0000000000000ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[8]);
    c->x[12] = (uint64_t)(c->x[11] + c->x[12]);
    g_addsub_is(c, 0x291fu);
    c->x[8] = (uint64_t)(c->x[12] | (c->x[8] << 52));
    c->x[10] = (uint64_t)(c->x[11] >> (c->x[10] & 63));
    g_csel(c, 0xda148u);
    c->x[8] = (uint64_t)(c->x[8] | c->x[9]);
    fp_imm_d(c, 0, c->x[8]);
    return;
}
void f_428ee7c(Cpu *c) {
    FN_ENTER(0x428ee7cull);
L_428ee7c:;
    c->x[12] = (uint32_t)(v_get32(&c->v[1], 0));
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[12], 31) & 0xfffffffeu);
    if ((uint32_t)c->x[10] == 0) { goto L_428eec8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[12] & 0x7fffffffu);
    c->x[9] = (uint32_t)(0u | 0x7f800000u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_HI(c)) { goto L_428eec8; }
    c->x[9] = (uint32_t)(v_get32(&c->v[0], 0));
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[9], 23) & 0xffu);
    g_addsub_is(c, 0x1fe91fu);
    if (COND_EQ(c)) { goto L_428eec8; }
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[9], 31) & 0xfffffffeu);
    g_addsub_rs(c, 0x1297fu);
    if (COND_LS(c)) { goto L_428eed4; }
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[12], 23) & 0xffu);
    if ((uint32_t)c->x[8] == 0) { goto L_428eee4; }
    c->x[10] = (uint32_t)(0u | 0x800000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xff800000u) | ((((uint32_t)c->x[10] & 0xff800000u) | ((uint32_t)c->x[9] & 0x7fffffu)) & 0x7fffffu));
    goto L_428ef08;
L_428eec8:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x0u | ((uint32_t)FOP_DIV << 15));
    return;
L_428eed4:;
    fp_imm_s(c, 1, 0u);
    fp_op_p(c, 0x401u | ((uint32_t)FOP_MUL << 15));
    fp_csel_s(c, COND_EQ(c), 0, 1, 0);
    return;
L_428eee4:;
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 23) & 0xfffffe00u);
    if (((c->x[10] >> 31) & 1) != 0) { goto L_428eefc; }
L_428eef0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 31) & 0xfffffffeu);
    if (((c->x[10] >> 31) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_428eef0; }
L_428eefc:;
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[8]);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[10] & 31));
L_428ef08:;
    if ((uint32_t)c->x[11] == 0) { goto L_428ef18; }
    c->x[13] = (uint32_t)(0u | 0x800000u);
    c->x[13] = (uint32_t)(((uint32_t)c->x[13] & 0xff800000u) | ((((uint32_t)c->x[13] & 0xff800000u) | ((uint32_t)c->x[12] & 0x7fffffu)) & 0x7fffffu));
    goto L_428ef48;
L_428ef18:;
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[12], 23) & 0xfffffe00u);
    if (((c->x[13] >> 31) & 1) != 0) { goto L_428ef30; }
L_428ef24:;
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 31) & 0xfffffffeu);
    if (((c->x[13] >> 31) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_428ef24; }
L_428ef30:;
    c->x[13] = (uint32_t)(0u | 0x1u);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] - (uint32_t)c->x[11]);
    c->x[13] = (uint32_t)((uint32_t)c->x[12] << ((uint32_t)c->x[13] & 31));
    goto L_428ef48;
L_428ef40:;
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 31) & 0xfffffffeu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
L_428ef48:;
    c->x[12] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[13]);
    g_addsub_is(c, 0x99fu);
    g_csel(c, 0x25ffeeu);
    g_addsub_rs(c, 0x12d1fu);
    if (COND_LE(c)) { goto L_428ef6c; }
    if (((c->x[14] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_428ef40; }
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[12]);
    if ((uint32_t)c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_428ef40; }
    goto L_428efbc;
L_428ef6c:;
    if ((uint32_t)c->x[14] == 0) { goto L_428ef78; }
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[12]);
    if ((uint32_t)c->x[12] == 0) { goto L_428efbc; }
L_428ef78:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x80000000u);
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[10], 23) & 0x1ffu);
    if ((uint32_t)c->x[11] != 0) { goto L_428ef94; }
L_428ef84:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[10], 31) & 0xfffffffeu);
    g_addsub_is(c, 0x100195fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_428ef84; }
L_428ef94:;
    c->x[11] = (uint32_t)(0u | 0x1u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - (uint32_t)c->x[8]);
    c->x[12] = (uint32_t)((uint32_t)c->x[10] - 0x800000u);
    g_addsub_is(c, 0x291fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[12] | ((uint32_t)c->x[8] << 23));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[11] & 31));
    g_csel(c, 0x5a148u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | (uint32_t)c->x[9]);
    fp_imm_s(c, 0, (uint32_t)c->x[8]);
    return;
L_428efbc:;
    fp_imm_s(c, 1, 0u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    return;
}
void f_428efc8(Cpu *c) {
    FN_ENTER(0x428efc8ull);
L_428efc8:;
    g_addi64(c, 0x1307ffu);
    g_st64_u(c, 0x73fcu);
    g_stp64_d(c, 0x3d7ef8u);
    g_stp64_d(c, 0x417eb6u);
    g_stp64_d(c, 0x457e74u);
    g_stp64_d(c, 0x497fddu);
    g_addi64(c, 0x1203fdu);
    v_bin_p(c, 0x38422u | ((uint32_t)VOP_ORR << 18));
    c->x[8] = (uint64_t)(0x45bf000ull);
    v_st_u(c, 0x53e0u);
    v_ld_u(c, 0x1d1101u);
    v_stp_p(c, 0x3d57402u);
    v_bin_p(c, 0x38840u | ((uint32_t)VOP_ORR << 18));
    g_ldp64_d(c, 0xed7698u);
    g_ldp64_d(c, 0xe976d7u);
    v_st_u(c, 0x73e2u);
    v_st_u(c, 0x33e1u);
    c->x[30] = 0x428f010ull; f_42cbadc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_428f070; }
    v_ld_u(c, 0x73e0u);
    c->x[19] = (uint64_t)(ROR64(c->x[20], 48) & 0x7fffull);
    c->x[30] = 0x428f020ull; f_42c8ecc(c);
    c->x[8] = (uint32_t)(0u | 0x7fffu);
    g_addsub_rs(c, 0x1227fu);
    if (COND_EQ(c)) { goto L_428f070; }
    if ((uint32_t)c->x[0] == 0) { goto L_428f070; }
    c->x[21] = (uint64_t)(ROR64(c->x[22], 48) & 0x7fffull);
    g_mov64(c, 0x288u);
    c->x[8] = (uint64_t)((c->x[8] & 0x0ull) | (((c->x[8] & 0xffffffffffffull) | (ROR64(c->x[19], 16) & 0xffff000000000000ull)) & 0xffffffffffffffffull));
    c->x[22] = (uint64_t)((c->x[22] & 0x0ull) | (((c->x[22] & 0xffffffffffffull) | (ROR64(c->x[21], 16) & 0xffff000000000000ull)) & 0xffffffffffffffffull));
    g_stp64_d(c, 0xe57518u);
    g_stp64_d(c, 0xe176d7u);
    v_ldp_p(c, 0x3c57401u);
    v_st_u(c, 0x73e0u);
    v_st_u(c, 0x13e1u);
    c->x[30] = 0x428f058ull; f_42c071c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_LE(c)) { goto L_428f09c; }
    v_ld_u(c, 0x73e0u);
    if ((uint32_t)c->x[19] == 0) { goto L_428f0b4; }
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    goto L_428f0d0;
L_428f070:;
    v_ldp_p(c, 0x157c20u);
    c->x[30] = 0x428f078ull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x428f080ull; f_42c282c(c);
L_428f080:;
    g_ldp64_d(c, 0x497fddu);
    g_ldp64_d(c, 0x457e74u);
    g_ldp64_d(c, 0x417eb6u);
    g_ldp64_d(c, 0x3d7ef8u);
    g_ld64_u(c, 0x73fcu);
    g_addi64(c, 0x1303ffu);
    return;
L_428f09c:;
    v_ld_u(c, 0x73e0u);
    v_ld_u(c, 0x13e1u);
    c->x[30] = 0x428f0a8ull; f_42ca33c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_428f1c8; }
    v_ld_u(c, 0x53e0u);
    goto L_428f1bc;
L_428f0b4:;
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x11b101u);
    c->x[30] = 0x428f0c0ull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x133e1u);
    g_ld16_u(c, 0x13fe8u);
    c->x[19] = (uint32_t)((uint32_t)c->x[8] - 0x78u);
L_428f0d0:;
    v_ld_u(c, 0x53e0u);
    v_ld_u(c, 0x13e2u);
    if ((uint32_t)c->x[21] != 0) { goto L_428f104; }
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_bin_p(c, 0x38840u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x73e1u);
    v_ld_u(c, 0x11b101u);
    c->x[30] = 0x428f0f0ull; f_42bbeec(c);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    v_ldp_p(c, 0x157c20u);
    v_st_u(c, 0x113e2u);
    g_ld16_u(c, 0x11fe8u);
    c->x[21] = (uint32_t)((uint32_t)c->x[8] - 0x78u);
L_428f104:;
    v_stp_p(c, 0x357c22u);
    c->x[11] = (uint64_t)(0ull | 0x1000000000000ull);
    g_ldp64_d(c, 0x1d7d49u);
    g_ldp64_d(c, 0x197dacu);
    c->x[8] = (uint64_t)(0ull | 0x1000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff000000000000ull) | (((c->x[8] & 0xffff000000000000ull) | (c->x[10] & 0xffffffffffffull)) & 0xffffffffffffull));
    c->x[11] = (uint64_t)((c->x[11] & 0xffff000000000000ull) | (((c->x[11] & 0xffff000000000000ull) | (c->x[13] & 0xffffffffffffull)) & 0xffffffffffffull));
    goto L_428f12c;
L_428f124:;
    c->x[9] = (uint64_t)(ROR64(c->x[10], 63) & 0xfffffffffffffffeull);
    c->x[19] = (uint32_t)((uint32_t)c->x[19] - 0x1u);
L_428f12c:;
    g_addsub_rs(c, 0x1b12au);
    g_csel(c, 0x217fedu);
    c->x[14] = (uint64_t)(c->x[8] - c->x[11]);
    c->x[13] = (uint64_t)(c->x[14] - (uint64_t)(uint32_t)c->x[13]);
    g_addsub_is(c, 0xdbfu);
    g_csel(c, 0x25ffeeu);
    g_addsub_rs(c, 0x1567fu);
    if (COND_LE(c)) { goto L_428f16c; }
    if (((c->x[14] >> 0) & 1) == 0) { goto L_428f160; }
    c->x[8] = (uint64_t)(c->x[13] | c->x[10]);
    if (c->x[8] == 0) { goto L_428f1bc; }
    c->x[8] = (uint64_t)((c->x[10] >> 63) | ((uint64_t)c->x[13] << 1));
    __asm__ volatile("" ::: "memory"); goto L_428f124;
L_428f160:;
    c->x[8] = (uint64_t)((c->x[9] >> 63) | ((uint64_t)c->x[8] << 1));
    g_mov64(c, 0x12au);
    __asm__ volatile("" ::: "memory"); goto L_428f124;
L_428f16c:;
    if ((uint32_t)c->x[14] == 0) { goto L_428f180; }
    g_mov64(c, 0x1a8u);
    g_mov64(c, 0x149u);
    c->x[11] = (uint64_t)(c->x[13] | c->x[10]);
    if (c->x[11] == 0) { goto L_428f1bc; }
L_428f180:;
    c->x[10] = (uint64_t)(ROR64(c->x[20], 48) & 0xffffull);
    goto L_428f194;
L_428f188:;
    c->x[8] = (uint64_t)((c->x[9] >> 63) | ((uint64_t)c->x[8] << 1));
    c->x[9] = (uint64_t)(ROR64(c->x[9], 63) & 0xfffffffffffffffeull);
    c->x[19] = (uint32_t)((uint32_t)c->x[19] - 0x1u);
L_428f194:;
    c->x[11] = (uint64_t)(ROR64(c->x[8], 48) & 0xffffull);
    if (c->x[11] == 0) { __asm__ volatile("" ::: "memory"); goto L_428f188; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0x8000u);
    g_addsub_is(c, 0xa7fu);
    if (COND_LE(c)) { goto L_428f1d0; }
    c->x[10] = (uint32_t)((uint32_t)c->x[19] | (uint32_t)c->x[10]);
    c->x[8] = (uint64_t)((c->x[8] & 0x0ull) | (((c->x[8] & 0xffffffffffffull) | (ROR64(c->x[10], 16) & 0xffff000000000000ull)) & 0xffffffffffffffffull));
    g_stp64_d(c, 0x157d09u);
    v_ld_u(c, 0xb3e0u);
    __asm__ volatile("" ::: "memory"); goto L_428f080;
L_428f1bc:;
    v_ld_u(c, 0x33e1u);
    c->x[30] = 0x428f1c4ull; f_42bbeec(c);
    __asm__ volatile("" ::: "memory"); goto L_428f080;
L_428f1c8:;
    v_ld_u(c, 0x53e0u);
    __asm__ volatile("" ::: "memory"); goto L_428f080;
L_428f1d0:;
    c->x[11] = (uint32_t)((uint32_t)c->x[19] + 0x78u);
    c->x[10] = (uint32_t)((uint32_t)c->x[11] | (uint32_t)c->x[10]);
    c->x[8] = (uint64_t)((c->x[8] & 0x0ull) | (((c->x[8] & 0xffffffffffffull) | (ROR64(c->x[10], 16) & 0xffff000000000000ull)) & 0xffffffffffffffffull));
    g_stp64_d(c, 0x117d09u);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x93e0u);
    v_ld_u(c, 0x115101u);
    c->x[30] = 0x428f1f0ull; f_42bbeec(c);
    __asm__ volatile("" ::: "memory"); goto L_428f080;
}
void f_428f1f4(Cpu *c) {
    FN_ENTER(0x428f1f4ull);
L_428f1f4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[9] = (uint64_t)(v_get64(&c->v[0], 0));
    g_mov64(c, 0x13u);
    c->x[8] = (uint64_t)(ROR64(c->x[9], 52) & 0x7ffull);
    g_addsub_is(c, 0xffe91fu);
    if (COND_EQ(c)) { goto L_428f25c; }
    if ((uint32_t)c->x[8] != 0) { goto L_428f240; }
    fp_cmp_p(c, 0xc00u);
    if (COND_EQ(c)) { goto L_428f254; }
    c->x[8] = (uint64_t)(0x45f0000ull);
    g_mov64(c, 0x260u);
    v_ld_u(c, 0x7cd01u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x428f234ull; f_428f1f4(c);
    g_ld32_u(c, 0x268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x40u);
    goto L_428f258;
L_428f240:;
    c->x[9] = (uint64_t)(c->x[9] & 0x800fffffffffffffull);
    c->x[9] = (uint64_t)(c->x[9] | 0x3fe0000000000000ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x3feu);
    fp_imm_d(c, 0, c->x[9]);
    goto L_428f258;
L_428f254:;
    c->x[8] = (uint32_t)(0u | 0u);
L_428f258:;
    g_st32_u(c, 0x268u);
L_428f25c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_428f268(Cpu *c) {
    FN_ENTER(0x428f268ull);
L_428f268:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[9] = (uint32_t)(v_get32(&c->v[0], 0));
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[9], 23) & 0xffu);
    g_addsub_is(c, 0x1fe91fu);
    if (COND_EQ(c)) { goto L_428f2d0; }
    if ((uint32_t)c->x[8] != 0) { goto L_428f2b4; }
    fp_cmp_p(c, 0x400u);
    if (COND_EQ(c)) { goto L_428f2c8; }
    c->x[8] = (uint64_t)(0x45f0000ull);
    g_mov64(c, 0x260u);
    v_ld_u(c, 0xfc901u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x428f2a8ull; f_428f268(c);
    g_ld32_u(c, 0x268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x40u);
    goto L_428f2cc;
L_428f2b4:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x807fffffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | 0x3f000000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x7eu);
    fp_imm_s(c, 0, (uint32_t)c->x[9]);
    goto L_428f2cc;
L_428f2c8:;
    c->x[8] = (uint32_t)(0u | 0u);
L_428f2cc:;
    g_st32_u(c, 0x268u);
L_428f2d0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_428f2dc(Cpu *c) {
    FN_ENTER(0x428f2dcull);
L_428f2dc:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x1bf3u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    v_st_u(c, 0x53e0u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x17e8u);
    c->x[10] = (uint32_t)(0u | 0x7fffu);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 48) & 0x7fffull);
    g_addsub_rs(c, 0x1293fu);
    if (COND_EQ(c)) { goto L_428f384; }
    if ((uint32_t)c->x[9] != 0) { goto L_428f344; }
    c->x[8] = (uint64_t)(0x45bf000ull);
    v_st_u(c, 0x13e0u);
    v_ld_u(c, 0x1d1101u);
    c->x[30] = 0x428f31cull; f_42cbadc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_428f378; }
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x13e0u);
    v_ld_u(c, 0x11b101u);
    c->x[30] = 0x428f330ull; f_42bbeec(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x428f338ull; f_428f2dc(c);
    g_ld32_u(c, 0x268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x78u);
    goto L_428f380;
L_428f344:;
    c->x[9] = (uint64_t)(ROR64(c->x[8], 48) & 0xffffull);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0x7fffu);
    c->x[11] = (uint32_t)(0xffffc002u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x8000u);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[11]);
    g_ld64_u(c, 0x13ebu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] | 0x3ffeu);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 16) & 0xffff000000000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff000000000000ull) | (((c->x[9] & 0xffff000000000000ull) | (c->x[8] & 0xffffffffffffull)) & 0xffffffffffffull));
    g_st32_u(c, 0x26au);
    g_stp64_d(c, 0x57d2bu);
    v_ld_u(c, 0x33e0u);
    goto L_428f384;
L_428f378:;
    c->x[8] = (uint32_t)(0u | 0u);
    v_ld_u(c, 0x13e0u);
L_428f380:;
    g_st32_u(c, 0x268u);
L_428f384:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x1bf3u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_428f394(Cpu *c) {
    FN_ENTER(0x428f394ull);
L_428f394:;
    c->x[8] = (uint64_t)(v_get64(&c->v[1], 0));
    c->x[9] = (uint64_t)(v_get64(&c->v[0], 0));
    c->x[8] = (uint64_t)(c->x[8] & 0x7fffffffffffffffull);
    c->x[9] = (uint64_t)(c->x[9] & 0x7fffffffffffffffull);
    g_addsub_rs(c, 0x1a13fu);
    g_csel(c, 0x9a12au);
    g_csel(c, 0x9a509u);
    c->x[8] = (uint64_t)(ROR64(c->x[10], 52) & 0xfffull);
    fp_imm_d(c, 0, c->x[10]);
    g_addsub_is(c, 0xffe91fu);
    if (COND_EQ(c)) { goto L_428f4dc; }
    fp_imm_d(c, 1, c->x[9]);
    if (c->x[10] == 0) { goto L_428f3e8; }
    c->x[9] = (uint64_t)(ROR64(c->x[9], 52) & 0xfffull);
    g_addsub_is(c, 0xffe93fu);
    if (COND_EQ(c)) { goto L_428f3f0; }
    c->x[10] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    g_addsub_is(c, 0x8295fu);
    if (COND_LT(c)) { goto L_428f3f8; }
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_ADD << 15));
    return;
L_428f3e8:;
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    return;
L_428f3f0:;
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    return;
L_428f3f8:;
    v_st_s(c, 0xf06fe8u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addsub_is(c, 0xbfc93fu);
    if (COND_CC(c)) { goto L_428f420; }
    c->x[8] = (uint64_t)(0x45f0000ull);
    v_ld_u(c, 0x82d02u);
    c->x[8] = (uint64_t)(0x45f0000ull);
    v_ld_u(c, 0x80d08u);
    goto L_428f438;
L_428f420:;
    g_addsub_is(c, 0x47891fu);
    if (COND_HI(c)) { goto L_428f444; }
    c->x[8] = (uint64_t)(0x45f0000ull);
    v_ld_u(c, 0x80d02u);
    c->x[8] = (uint64_t)(0x45f0000ull);
    v_ld_u(c, 0x82d08u);
L_428f438:;
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_MUL << 15));
    goto L_428f448;
L_428f444:;
    fp_imm_d(c, 8, 0x3ff0000000000000ull);
L_428f448:;
    c->x[8] = (uint64_t)(0x45f0000ull);
    v_ld_u(c, 0x84d02u);
    fp_op_p(c, 0x100823u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100802u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100c24u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100805u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x101063u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100424u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101442u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100005u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100c21u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100c66u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100c63u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100847u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100842u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101063u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x1004c6u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1014e7u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100421u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100042u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101863u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1008e2u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100c21u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1000a0u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100081u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x4c20u);
    fp_cmp_p(c, 0x800u);
    if (COND_VC(c)) { goto L_428f4d0; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x428f4d0ull; f_42bceec(c);
L_428f4d0:;
    fp_op_p(c, 0x100100u | ((uint32_t)FOP_MUL << 15));
    g_ldp64_d(c, 0x57fddu);
    v_ld_s(c, 0x102fe8u);
L_428f4dc:;
    return;
}
void f_428f4e0(Cpu *c) {
    FN_ENTER(0x428f4e0ull);
L_428f4e0:;
    c->x[8] = (uint32_t)(v_get32(&c->v[1], 0));
    c->x[10] = (uint32_t)(0u | 0x7f800000u);
    c->x[9] = (uint32_t)(v_get32(&c->v[0], 0));
    c->x[11] = (uint32_t)((uint32_t)c->x[8] & 0x7fffffffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x7fffffffu);
    g_addsub_rs(c, 0x12d3fu);
    g_csel(c, 0x1ad28u);
    g_csel(c, 0x1a569u);
    g_addsub_rs(c, 0x1291fu);
    fp_imm_s(c, 0, (uint32_t)c->x[8]);
    if (COND_EQ(c)) { goto L_428f5c4; }
    fp_imm_s(c, 1, (uint32_t)c->x[9]);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 23) & 0x1ffu);
    g_addsub_is(c, 0x1fc95fu);
    if (COND_HI(c)) { goto L_428f558; }
    if ((uint32_t)c->x[8] == 0) { goto L_428f558; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 23) & 0x1ffu);
    g_addsub_is(c, 0x3293fu);
    if (COND_CS(c)) { goto L_428f558; }
    v_st_s(c, 0xf06fe8u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addsub_is(c, 0x17695fu);
    if (COND_CC(c)) { goto L_428f560; }
    c->x[8] = (uint64_t)(0x45f0000ull);
    v_ld_u(c, 0x10e902u);
    c->x[8] = (uint64_t)(0x45f0000ull);
    v_ld_u(c, 0x10c908u);
    goto L_428f57c;
L_428f558:;
    fp_op_p(c, 0x20u | ((uint32_t)FOP_ADD << 15));
    return;
L_428f560:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 23) & 0x1ffu);
    g_addsub_is(c, 0x8491fu);
    if (COND_HI(c)) { goto L_428f588; }
    c->x[8] = (uint64_t)(0x45f0000ull);
    v_ld_u(c, 0x10c902u);
    c->x[8] = (uint64_t)(0x45f0000ull);
    v_ld_u(c, 0x10e908u);
L_428f57c:;
    fp_op_p(c, 0x821u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x800u | ((uint32_t)FOP_MUL << 15));
    goto L_428f58c;
L_428f588:;
    fp_imm_s(c, 8, 0x3f800000u);
L_428f58c:;
    fp_dp1_p(c, 0x1021u);
    fp_dp1_p(c, 0x1000u);
    fp_op_p(c, 0x100421u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x5001u);
    fp_dp1_p(c, 0xc20u);
    fp_cmp_p(c, 0x0u);
    if (COND_VC(c)) { goto L_428f5b8; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x428f5b8ull; f_42c1bcc(c);
L_428f5b8:;
    fp_op_p(c, 0x100u | ((uint32_t)FOP_MUL << 15));
    g_ldp64_d(c, 0x57fddu);
    v_ld_s(c, 0x102fe8u);
L_428f5c4:;
    return;
}
void f_428f5c8(Cpu *c) {
    FN_ENTER(0x428f5c8ull);
L_428f5c8:;
    g_addi64(c, 0xd07ffu);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    v_st_s(c, 0xf013a0u);
    g_ldp64_d(c, 0xf9752au);
    v_st_s(c, 0xe013a1u);
    c->x[8] = (uint64_t)(ROR64(c->x[9], 48) & 0x7fffull);
    c->x[9] = (uint64_t)(c->x[9] & 0xffffffffffffull);
    c->x[9] = (uint64_t)((c->x[9] & 0x8000000000000000ull) | (((c->x[9] & 0x8000ffffffffffffull) | (ROR64(c->x[8], 16) & 0x7fff000000000000ull)) & 0x7fffffffffffffffull));
    g_stp64_d(c, 0xf5752au);
    g_ldp64_d(c, 0xf1754bu);
    v_ld_s(c, 0xe813a2u);
    c->x[9] = (uint64_t)(ROR64(c->x[10], 48) & 0x7fffull);
    c->x[10] = (uint64_t)(c->x[10] & 0xffffffffffffull);
    v_bin_p(c, 0x38841u | ((uint32_t)VOP_ORR << 18));
    c->x[10] = (uint64_t)((c->x[10] & 0x8000000000000000ull) | (((c->x[10] & 0x8000ffffffffffffull) | (ROR64(c->x[9], 16) & 0x7fff000000000000ull)) & 0x7fffffffffffffffull));
    g_addsub_rs(c, 0x1251fu);
    g_stp64_d(c, 0xed754bu);
    v_ld_s(c, 0xd813a0u);
    if (COND_CS(c)) { goto L_428f620; }
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
L_428f620:;
    v_st_u(c, 0xd3e1u);
    if (COND_CS(c)) { goto L_428f62c; }
    v_bin_p(c, 0x38840u | ((uint32_t)VOP_ORR << 18));
L_428f62c:;
    g_csel(c, 0x1a134u);
    v_st_u(c, 0xb3e0u);
    g_csel(c, 0x1a513u);
    c->x[8] = (uint32_t)(0u | 0x7fffu);
    g_addsub_rs(c, 0x1229fu);
    if (COND_NE(c)) { goto L_428f65c; }
    c->x[30] = 0x428f648ull; f_42c8ecc(c);
    v_ld_u(c, 0xd3e0u);
    g_addsub_is(c, 0x281fu);
    if (COND_NE(c)) { goto L_428f898; }
    v_ld_u(c, 0xb3e0u);
    goto L_428f898;
L_428f65c:;
    c->x[8] = (uint64_t)(0x45bf000ull);
    v_ld_u(c, 0x1d1101u);
    c->x[30] = 0x428f668ull; f_42cbadc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_428f674; }
    v_ld_u(c, 0xd3e0u);
    goto L_428f898;
L_428f674:;
    v_ld_u(c, 0xd3e2u);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] - (uint32_t)c->x[19]);
    g_addsub_is(c, 0xe491fu);
    if (COND_LT(c)) { goto L_428f694; }
    v_bin_p(c, 0x38840u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0xb3e1u);
    c->x[30] = 0x428f690ull; f_42c4d4c(c);
    goto L_428f898;
L_428f694:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[20], 6) & 0x3ffffffu);
    g_addsub_is(c, 0x2fa91fu);
    if (COND_CC(c)) { goto L_428f6cc; }
    c->x[8] = (uint64_t)(0x45f0000ull);
    v_bin_p(c, 0x38840u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x47101u);
    v_st_u(c, 0x93e1u);
    c->x[30] = 0x428f6b4ull; f_42bbeec(c);
    v_st_u(c, 0xd3e0u);
    v_ldp_p(c, 0x257c01u);
    c->x[30] = 0x428f6c0ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45f0000ull);
    v_ld_u(c, 0x45101u);
    goto L_428f700;
L_428f6cc:;
    c->x[8] = (uint32_t)(0x20beu);
    g_addsub_rs(c, 0x1227fu);
    if (COND_HI(c)) { goto L_428f710; }
    c->x[8] = (uint64_t)(0x45f0000ull);
    v_bin_p(c, 0x38840u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x45101u);
    v_st_u(c, 0x93e1u);
    c->x[30] = 0x428f6ecull; f_42bbeec(c);
    v_st_u(c, 0xd3e0u);
    v_ldp_p(c, 0x257c01u);
    c->x[30] = 0x428f6f8ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45f0000ull);
    v_ld_u(c, 0x47101u);
L_428f700:;
    v_ld_u(c, 0xd3e2u);
    v_st_u(c, 0x53e1u);
    v_st_u(c, 0xb3e0u);
    goto L_428f71c;
L_428f710:;
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_ld_u(c, 0x3100u);
    v_st_u(c, 0x53e0u);
L_428f71c:;
    c->x[8] = (uint64_t)(0x45f0000ull);
    v_bin_p(c, 0x38840u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0xd3e2u);
    v_ld_u(c, 0x3b101u);
    v_st_u(c, 0x13e1u);
    c->x[30] = 0x428f734ull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0xd3e0u);
    v_st_u(c, 0x93e1u);
    c->x[30] = 0x428f744ull; f_42be2cc(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x93e0u);
    c->x[30] = 0x428f750ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0xd3e0u);
    v_st_u(c, 0x73e1u);
    c->x[30] = 0x428f760ull; f_42be2cc(c);
    v_st_u(c, 0x93e0u);
    v_ld_u(c, 0xd3e0u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x428f770ull; f_42bbeec(c);
    v_st_u(c, 0xd3e0u);
    v_ld_u(c, 0x73e0u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x428f780ull; f_42bbeec(c);
    v_ld_u(c, 0xd3e1u);
    c->x[30] = 0x428f788ull; f_42be2cc(c);
    v_st_u(c, 0x33e0u);
    v_ld_u(c, 0x73e0u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x428f798ull; f_42c4d4c(c);
    v_ld_u(c, 0x93e1u);
    c->x[30] = 0x428f7a0ull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x33e0u);
    c->x[30] = 0x428f7acull; f_42c4d4c(c);
    v_st_u(c, 0x73e0u);
    v_ld_u(c, 0x93e0u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x428f7bcull; f_42bbeec(c);
    v_ld_u(c, 0x73e1u);
    c->x[30] = 0x428f7c4ull; f_42c4d4c(c);
    v_st_u(c, 0x33e0u);
    v_ld_u(c, 0xb3e0u);
    v_ld_u(c, 0x13e1u);
    c->x[30] = 0x428f7d4ull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0xb3e0u);
    v_st_u(c, 0x93e1u);
    c->x[30] = 0x428f7e4ull; f_42be2cc(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x93e0u);
    c->x[30] = 0x428f7f0ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0xb3e0u);
    v_st_u(c, 0x73e1u);
    c->x[30] = 0x428f800ull; f_42be2cc(c);
    v_st_u(c, 0x93e0u);
    v_ld_u(c, 0xb3e0u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x428f810ull; f_42bbeec(c);
    v_st_u(c, 0xb3e0u);
    v_ld_u(c, 0x73e0u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x428f820ull; f_42bbeec(c);
    v_ld_u(c, 0xb3e1u);
    c->x[30] = 0x428f828ull; f_42be2cc(c);
    v_st_u(c, 0x13e0u);
    v_ld_u(c, 0x73e0u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x428f838ull; f_42c4d4c(c);
    v_ld_u(c, 0x93e1u);
    c->x[30] = 0x428f840ull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x13e0u);
    c->x[30] = 0x428f84cull; f_42c4d4c(c);
    v_st_u(c, 0x73e0u);
    v_ld_u(c, 0x93e0u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x428f85cull; f_42bbeec(c);
    v_ld_u(c, 0x73e1u);
    c->x[30] = 0x428f864ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x33e0u);
    c->x[30] = 0x428f870ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0xb3e0u);
    c->x[30] = 0x428f87cull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0xd3e0u);
    c->x[30] = 0x428f888ull; f_42c4d4c(c);
    c->x[30] = 0x428f88cull; f_42ca2cc(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x53e0u);
    c->x[30] = 0x428f898ull; f_42bbeec(c);
L_428f898:;
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_428f8a8(Cpu *c) {
    FN_ENTER(0x428f8a8ull);
L_428f8a8:;
    TAIL_CALL(f_42ce5ac(c));
}
void f_428f8ac(Cpu *c) {
    FN_ENTER(0x428f8acull);
L_428f8ac:;
    TAIL_CALL(f_42c719c(c));
}
void f_428f8b0(Cpu *c) {
    FN_ENTER(0x428f8b0ull);
L_428f8b0:;
    TAIL_CALL(f_42bd93c(c));
}
void f_428f8b4(Cpu *c) {
    FN_ENTER(0x428f8b4ull);
L_428f8b4:;
    g_ld64_r(c, 0, 0x46bf320u);
    TAIL_CALL(f_42c219c(c));
}
static __attribute__((noinline, unused)) void f_428f8c0_c0(Cpu *c);
static __attribute__((noinline, unused)) void f_428f8c0_c1(Cpu *c);
static __attribute__((noinline, unused)) void f_428f8c0_c2(Cpu *c);
static __attribute__((noinline)) void f_428f8c0_disp(Cpu *c);
static __attribute__((noinline)) void f_428f8c0_disp(Cpu *c) {
    uint64_t pc64 = c->pc;
    if (pc64 < 0x428f8c0ull || pc64 >= 0x428ffc0ull || (pc64 & 3ull)) TAIL_CALL(rt_dispatch(c));
    uint32_t pc = (uint32_t)pc64;
    if (pc < 0x428ffa0u) {
        if (pc < 0x428fc30u) {
            TAIL_CALL(f_428f8c0_c0(c));
        } else {
            TAIL_CALL(f_428f8c0_c1(c));
        }
    } else {
        TAIL_CALL(f_428f8c0_c2(c));
    }
}
static __attribute__((noinline, unused)) void f_428f8c0_c0(Cpu *c) {
    if ((uint32_t)c->pc != 0x428f8c0u) { switch ((uint32_t)c->pc) { case 0x428f8c4u: goto L_428f8c4; case 0x428f8c8u: goto L_428f8c8; case 0x428f8ccu: goto L_428f8cc; case 0x428f8d0u: goto L_428f8d0; case 0x428f8d4u: goto L_428f8d4; case 0x428f8d8u: goto L_428f8d8; case 0x428f8dcu: goto L_428f8dc; case 0x428f8e0u: goto L_428f8e0; case 0x428f8e4u: goto L_428f8e4; case 0x428f8e8u: goto L_428f8e8; case 0x428f8ecu: goto L_428f8ec; case 0x428f8f0u: goto L_428f8f0; case 0x428f8f4u: goto L_428f8f4; case 0x428f8f8u: goto L_428f8f8; case 0x428f8fcu: goto L_428f8fc; case 0x428f900u: goto L_428f900; case 0x428f904u: goto L_428f904; case 0x428f908u: goto L_428f908; case 0x428f90cu: goto L_428f90c; case 0x428f910u: goto L_428f910; case 0x428f914u: goto L_428f914; case 0x428f918u: goto L_428f918; case 0x428f91cu: goto L_428f91c; case 0x428f920u: goto L_428f920; case 0x428f924u: goto L_428f924; case 0x428f928u: goto L_428f928; case 0x428f92cu: goto L_428f92c; case 0x428f930u: goto L_428f930; case 0x428f934u: goto L_428f934; case 0x428f938u: goto L_428f938; case 0x428f93cu: goto L_428f93c; case 0x428f940u: goto L_428f940; case 0x428f944u: goto L_428f944; case 0x428f948u: goto L_428f948; case 0x428f94cu: goto L_428f94c; case 0x428f950u: goto L_428f950; case 0x428f954u: goto L_428f954; case 0x428f958u: goto L_428f958; case 0x428f95cu: goto L_428f95c; case 0x428f960u: goto L_428f960; case 0x428f964u: goto L_428f964; case 0x428f968u: goto L_428f968; case 0x428f96cu: goto L_428f96c; case 0x428f970u: goto L_428f970; case 0x428f974u: goto L_428f974; case 0x428f978u: goto L_428f978; case 0x428f97cu: goto L_428f97c; case 0x428f980u: goto L_428f980; case 0x428f984u: goto L_428f984; case 0x428f988u: goto L_428f988; case 0x428f98cu: goto L_428f98c; case 0x428f990u: goto L_428f990; case 0x428f994u: goto L_428f994; case 0x428f998u: goto L_428f998; case 0x428f99cu: goto L_428f99c; case 0x428f9a0u: goto L_428f9a0; case 0x428f9a4u: goto L_428f9a4; case 0x428f9a8u: goto L_428f9a8; case 0x428f9acu: goto L_428f9ac; case 0x428f9b0u: goto L_428f9b0; case 0x428f9b4u: goto L_428f9b4; case 0x428f9b8u: goto L_428f9b8; case 0x428f9bcu: goto L_428f9bc; case 0x428f9c0u: goto L_428f9c0; case 0x428f9c4u: goto L_428f9c4; case 0x428f9c8u: goto L_428f9c8; case 0x428f9ccu: goto L_428f9cc; case 0x428f9d0u: goto L_428f9d0; case 0x428f9d4u: goto L_428f9d4; case 0x428f9d8u: goto L_428f9d8; case 0x428f9dcu: goto L_428f9dc; case 0x428f9e0u: goto L_428f9e0; case 0x428f9e4u: goto L_428f9e4; case 0x428f9e8u: goto L_428f9e8; case 0x428f9ecu: goto L_428f9ec; case 0x428f9f0u: goto L_428f9f0; case 0x428f9f4u: goto L_428f9f4; case 0x428f9f8u: goto L_428f9f8; case 0x428f9fcu: goto L_428f9fc; case 0x428fa00u: goto L_428fa00; case 0x428fa04u: goto L_428fa04; case 0x428fa08u: goto L_428fa08; case 0x428fa0cu: goto L_428fa0c; case 0x428fa10u: goto L_428fa10; case 0x428fa14u: goto L_428fa14; case 0x428fa18u: goto L_428fa18; case 0x428fa1cu: goto L_428fa1c; case 0x428fa20u: goto L_428fa20; case 0x428fa24u: goto L_428fa24; case 0x428fa28u: goto L_428fa28; case 0x428fa2cu: goto L_428fa2c; case 0x428fa30u: goto L_428fa30; case 0x428fa34u: goto L_428fa34; case 0x428fa38u: goto L_428fa38; case 0x428fa3cu: goto L_428fa3c; case 0x428fa40u: goto L_428fa40; case 0x428fa44u: goto L_428fa44; case 0x428fa48u: goto L_428fa48; case 0x428fa4cu: goto L_428fa4c; case 0x428fa50u: goto L_428fa50; case 0x428fa54u: goto L_428fa54; case 0x428fa58u: goto L_428fa58; case 0x428fa5cu: goto L_428fa5c; case 0x428fa60u: goto L_428fa60; case 0x428fa64u: goto L_428fa64; case 0x428fa68u: goto L_428fa68; case 0x428fa6cu: goto L_428fa6c; case 0x428fa70u: goto L_428fa70; case 0x428fa74u: goto L_428fa74; case 0x428fa78u: goto L_428fa78; case 0x428fa7cu: goto L_428fa7c; case 0x428fa80u: goto L_428fa80; case 0x428fa84u: goto L_428fa84; case 0x428fa88u: goto L_428fa88; case 0x428fa8cu: goto L_428fa8c; case 0x428fa90u: goto L_428fa90; case 0x428fa94u: goto L_428fa94; case 0x428fa98u: goto L_428fa98; case 0x428fa9cu: goto L_428fa9c; case 0x428faa0u: goto L_428faa0; case 0x428faa4u: goto L_428faa4; case 0x428faa8u: goto L_428faa8; case 0x428faacu: goto L_428faac; case 0x428fab0u: goto L_428fab0; case 0x428fab4u: goto L_428fab4; case 0x428fab8u: goto L_428fab8; case 0x428fabcu: goto L_428fabc; case 0x428fac0u: goto L_428fac0; case 0x428fac4u: goto L_428fac4; case 0x428fac8u: goto L_428fac8; case 0x428faccu: goto L_428facc; case 0x428fad0u: goto L_428fad0; case 0x428fad4u: goto L_428fad4; case 0x428fad8u: goto L_428fad8; case 0x428fadcu: goto L_428fadc; case 0x428fae0u: goto L_428fae0; case 0x428fae4u: goto L_428fae4; case 0x428fae8u: goto L_428fae8; case 0x428faecu: goto L_428faec; case 0x428faf0u: goto L_428faf0; case 0x428faf4u: goto L_428faf4; case 0x428faf8u: goto L_428faf8; case 0x428fafcu: goto L_428fafc; case 0x428fb00u: goto L_428fb00; case 0x428fb04u: goto L_428fb04; case 0x428fb08u: goto L_428fb08; case 0x428fb0cu: goto L_428fb0c; case 0x428fb10u: goto L_428fb10; case 0x428fb14u: goto L_428fb14; case 0x428fb18u: goto L_428fb18; case 0x428fb1cu: goto L_428fb1c; case 0x428fb20u: goto L_428fb20; case 0x428fb24u: goto L_428fb24; case 0x428fb28u: goto L_428fb28; case 0x428fb2cu: goto L_428fb2c; case 0x428fb30u: goto L_428fb30; case 0x428fb34u: goto L_428fb34; case 0x428fb38u: goto L_428fb38; case 0x428fb3cu: goto L_428fb3c; case 0x428fb40u: goto L_428fb40; case 0x428fb44u: goto L_428fb44; case 0x428fb48u: goto L_428fb48; case 0x428fb4cu: goto L_428fb4c; case 0x428fb50u: goto L_428fb50; case 0x428fb54u: goto L_428fb54; case 0x428fb58u: goto L_428fb58; case 0x428fb5cu: goto L_428fb5c; case 0x428fb60u: goto L_428fb60; case 0x428fb64u: goto L_428fb64; case 0x428fb68u: goto L_428fb68; case 0x428fb6cu: goto L_428fb6c; case 0x428fb70u: goto L_428fb70; case 0x428fb74u: goto L_428fb74; case 0x428fb78u: goto L_428fb78; case 0x428fb7cu: goto L_428fb7c; case 0x428fb80u: goto L_428fb80; case 0x428fb84u: goto L_428fb84; case 0x428fb88u: goto L_428fb88; case 0x428fb8cu: goto L_428fb8c; case 0x428fb90u: goto L_428fb90; case 0x428fb94u: goto L_428fb94; case 0x428fb98u: goto L_428fb98; case 0x428fb9cu: goto L_428fb9c; case 0x428fba0u: goto L_428fba0; case 0x428fba4u: goto L_428fba4; case 0x428fba8u: goto L_428fba8; case 0x428fbacu: goto L_428fbac; case 0x428fbb0u: goto L_428fbb0; case 0x428fbb4u: goto L_428fbb4; case 0x428fbb8u: goto L_428fbb8; case 0x428fbbcu: goto L_428fbbc; case 0x428fbc0u: goto L_428fbc0; case 0x428fbc4u: goto L_428fbc4; case 0x428fbc8u: goto L_428fbc8; case 0x428fbccu: goto L_428fbcc; case 0x428fbd0u: goto L_428fbd0; case 0x428fbd4u: goto L_428fbd4; case 0x428fbd8u: goto L_428fbd8; case 0x428fbdcu: goto L_428fbdc; case 0x428fbe0u: goto L_428fbe0; case 0x428fbe4u: goto L_428fbe4; case 0x428fbe8u: goto L_428fbe8; case 0x428fbecu: goto L_428fbec; case 0x428fbf0u: goto L_428fbf0; case 0x428fbf4u: goto L_428fbf4; case 0x428fbf8u: goto L_428fbf8; case 0x428fbfcu: goto L_428fbfc; case 0x428fc00u: goto L_428fc00; case 0x428fc04u: goto L_428fc04; case 0x428fc08u: goto L_428fc08; case 0x428fc0cu: goto L_428fc0c; case 0x428fc10u: goto L_428fc10; case 0x428fc14u: goto L_428fc14; case 0x428fc18u: goto L_428fc18; case 0x428fc1cu: goto L_428fc1c; case 0x428fc20u: goto L_428fc20; case 0x428fc24u: goto L_428fc24; case 0x428fc28u: goto L_428fc28; case 0x428fc2cu: goto L_428fc2c; default: TAIL_CALL(rt_dispatch(c)); } }
L_428f8c0:;
    v_stp_p(c, 0x3b3fd09u);
L_428f8c4:;
    g_st64_u(c, 0xbf7u);
L_428f8c8:;
    g_stp64_d(c, 0x97eb6u);
L_428f8cc:;
    g_stp64_d(c, 0xd7e74u);
L_428f8d0:;
    g_stp64_d(c, 0x117fddu);
L_428f8d4:;
    g_addi64(c, 0x403fdu);
L_428f8d8:;
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
L_428f8dc:;
    g_mov64(c, 0x13u);
L_428f8e0:;
    c->x[8] = (uint32_t)(0u | 0x1u);
L_428f8e4:;
    g_st32_u(c, 0x268u);
L_428f8e8:;
    c->x[20] = (uint64_t)(v_get64(&c->v[9], 0));
L_428f8ec:;
    c->x[23] = (uint64_t)(ROR64(c->x[20], 32) & 0xffffffffull);
L_428f8f0:;
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[23], 20) & 0x7ffu);
L_428f8f4:;
    g_addsub_is(c, 0xffe93fu);
L_428f8f8:;
    if (COND_CC(c)) { goto L_428f904; }
L_428f8fc:;
    fp_op_p(c, 0x102520u | ((uint32_t)FOP_MUL << 15));
L_428f900:;
    c->pc = 0x428ffa8u; TAIL_CALL(f_428f8c0_c2(c));
L_428f904:;
    c->x[21] = (uint64_t)(ROR64(c->x[20], 32) & 0x7fffffffull);
L_428f908:;
    c->x[22] = (uint32_t)(ROR32((uint32_t)c->x[21], 20) & 0xfffu);
L_428f90c:;
    g_addsub_is(c, 0x770adfu);
L_428f910:;
    if (COND_HI(c)) { goto L_428f934; }
L_428f914:;
    if (((c->x[20] >> 63) & 1) == 0) { goto L_428f924; }
L_428f918:;
    fp_dp1_p(c, 0x4929u);
L_428f91c:;
    c->x[8] = (uint32_t)(0xffffffffu);
L_428f920:;
    g_st32_u(c, 0x268u);
L_428f924:;
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
L_428f928:;
    c->x[30] = 0x428f92cull; f_42c45ac(c);
L_428f92c:;
    fp_dp1_p(c, 0x4800u);
L_428f930:;
    c->pc = 0x428ffa8u; TAIL_CALL(f_428f8c0_c2(c));
L_428f934:;
    if (((c->x[20] >> 63) & 1) == 0) { goto L_428fa08; }
L_428f938:;
    fp_imm_d(c, 0, 0xbfe0000000000000ull);
L_428f93c:;
    fp_imm_s(c, 2, 0xbf000000u);
L_428f940:;
    fp_op_p(c, 0x100120u | ((uint32_t)FOP_MUL << 15));
L_428f944:;
    fp_dp1_p(c, 0x6801u);
L_428f948:;
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_SUB << 15));
L_428f94c:;
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_ADD << 15));
L_428f950:;
    c->x[8] = (uint32_t)(fp_toint_d(c, 3, 2, 32, 0, 0));
L_428f954:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
L_428f958:;
    c->x[10] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
L_428f95c:;
    g_addsub_is(c, 0x93fu);
L_428f960:;
    g_csel(c, 0x25a148u);
L_428f964:;
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0x80000000u) | (ROR32((uint32_t)c->x[8], 1) & 0x7fffffffu));
L_428f968:;
    c->x[9] = (uint64_t)(0x45c6000ull);
L_428f96c:;
    fp_fromint_s(c, 1, (uint32_t)c->x[8], 32, 0, 0);
L_428f970:;
    g_addsub_is(c, 0x291fu);
L_428f974:;
    v_ld_u(c, 0x1eed28u);
L_428f978:;
    fp_op_p(c, 0x821u | ((uint32_t)FOP_MUL << 15));
L_428f97c:;
    fp_dp1_p(c, 0x1021u);
L_428f980:;
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
L_428f984:;
    fp_op_p(c, 0x102000u | ((uint32_t)FOP_MUL << 15));
L_428f988:;
    if (COND_EQ(c)) { goto L_428f9ac; }
L_428f98c:;
    g_addsub_is(c, 0x491fu);
L_428f990:;
    if (COND_EQ(c)) { goto L_428f9b8; }
L_428f994:;
    g_addsub_is(c, 0x691fu);
L_428f998:;
    if (COND_NE(c)) { goto L_428f9bc; }
L_428f99c:;
    fp_imm_d(c, 1, 0ull);
L_428f9a0:;
    c->x[30] = 0x428f9a4ull; f_42befac(c);
L_428f9a4:;
    fp_dp1_p(c, 0x4800u);
L_428f9a8:;
    goto L_428f9c8;
L_428f9ac:;
    fp_imm_d(c, 1, 0ull);
L_428f9b0:;
    c->x[30] = 0x428f9b4ull; f_42befac(c);
L_428f9b4:;
    goto L_428f9c8;
L_428f9b8:;
    fp_dp1_p(c, 0x4800u);
L_428f9bc:;
    fp_imm_d(c, 1, 0ull);
L_428f9c0:;
    c->x[0] = (uint32_t)(0u | 0u);
L_428f9c4:;
    c->x[30] = 0x428f9c8ull; f_42c29bc(c);
L_428f9c8:;
    fp_cmp_p(c, 0xc00u);
L_428f9cc:;
    if (COND_NE(c)) { goto L_428f9e0; }
L_428f9d0:;
    fp_op_p(c, 0x102520u | ((uint32_t)FOP_SUB << 15));
L_428f9d4:;
    fp_imm_d(c, 1, 0x3ff0000000000000ull);
L_428f9d8:;
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_DIV << 15));
L_428f9dc:;
    c->pc = 0x428ffa8u; TAIL_CALL(f_428f8c0_c2(c));
L_428f9e0:;
    fp_dp1_p(c, 0x4929u);
L_428f9e4:;
    if (COND_LE(c)) { goto L_428f9f4; }
L_428f9e8:;
    c->x[8] = (uint32_t)(0xffffffffu);
L_428f9ec:;
    g_st32_u(c, 0x268u);
L_428f9f0:;
    goto L_428f9f8;
L_428f9f4:;
    fp_dp1_p(c, 0x4800u);
L_428f9f8:;
    fp_op_p(c, 0x102400u | ((uint32_t)FOP_MUL << 15));
L_428f9fc:;
    fp_op_p(c, 0x100100u | ((uint32_t)FOP_DIV << 15));
L_428fa00:;
    c->x[30] = 0x428fa04ull; f_42c45ac(c);
L_428fa04:;
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
L_428fa08:;
    c->x[8] = (uint32_t)(0x3fefffffu);
L_428fa0c:;
    g_addsub_rs(c, 0x122ffu);
L_428fa10:;
    if (COND_GT(c)) { goto L_428fa28; }
L_428fa14:;
    c->x[8] = (uint32_t)(0xbff00000u);
L_428fa18:;
    g_addsub_rs(c, 0x122ffu);
L_428fa1c:;
    if (COND_EQ(c)) { goto L_428fa40; }
L_428fa20:;
    c->x[8] = (uint32_t)(0u | 0xc0000000u);
L_428fa24:;
    goto L_428fa38;
L_428fa28:;
    c->x[8] = (uint32_t)(0u | 0x40000000u);
L_428fa2c:;
    g_addsub_rs(c, 0x122ffu);
L_428fa30:;
    if (COND_EQ(c)) { goto L_428fa40; }
L_428fa34:;
    c->x[8] = (uint32_t)(0u | 0x3ff00000u);
L_428fa38:;
    g_addsub_rs(c, 0x122ffu);
L_428fa3c:;
    if (COND_NE(c)) { goto L_428fa44; }
L_428fa40:;
    if ((uint32_t)c->x[20] == 0) { goto L_428fbdc; }
L_428fa44:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[21], 30) & 0x3u);
L_428fa48:;
    if ((uint32_t)c->x[8] != 0) { goto L_428fa80; }
L_428fa4c:;
    c->x[8] = (uint32_t)(0x3fec0000u);
L_428fa50:;
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xccccu);
L_428fa54:;
    g_addsub_rs(c, 0x122bfu);
L_428fa58:;
    if (COND_HI(c)) { goto L_428fbe4; }
L_428fa5c:;
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
L_428fa60:;
    c->x[30] = 0x428fa64ull; f_42c45ac(c);
L_428fa64:;
    fp_dp1_p(c, 0x4800u);
L_428fa68:;
    c->x[8] = (uint32_t)(0x3fe70000u);
L_428fa6c:;
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x6943u);
L_428fa70:;
    g_addsub_rs(c, 0x122bfu);
L_428fa74:;
    if (COND_LS(c)) { c->pc = 0x428fd70u; TAIL_CALL(f_428f8c0_c1(c)); }
L_428fa78:;
    fp_imm_d(c, 1, 0x3ff0000000000000ull);
L_428fa7c:;
    goto L_428fbfc;
L_428fa80:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[21], 21) & 0x7ffu);
L_428fa84:;
    g_addsub_is(c, 0x40091fu);
L_428fa88:;
    if (COND_HI(c)) { c->pc = 0x428fcd0u; TAIL_CALL(f_428f8c0_c1(c)); }
L_428fa8c:;
    c->x[8] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 9));
L_428fa90:;
    c->x[9] = (uint64_t)(0x45f0000ull);
L_428fa94:;
    c->x[10] = (uint64_t)(0x45f0000ull);
L_428fa98:;
    v_ld_u(c, 0x9ed21u);
L_428fa9c:;
    c->x[9] = (uint64_t)(0x45f0000ull);
L_428faa0:;
    v_ld_u(c, 0xacd43u);
L_428faa4:;
    fp_fromint_d(c, 0, (uint32_t)c->x[8], 32, 0, 0);
L_428faa8:;
    v_ld_u(c, 0xa0d22u);
L_428faac:;
    c->x[9] = (uint64_t)(0x45f0000ull);
L_428fab0:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x3u);
L_428fab4:;
    g_addsub_is(c, 0x891fu);
L_428fab8:;
    fp_op_p(c, 0x100120u | ((uint32_t)FOP_SUB << 15));
L_428fabc:;
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_MUL << 15));
L_428fac0:;
    fp_op_p(c, 0x100c04u | ((uint32_t)FOP_MUL << 15));
L_428fac4:;
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_ADD << 15));
L_428fac8:;
    v_ld_u(c, 0xaed22u);
L_428facc:;
    c->x[9] = (uint64_t)(0x45f0000ull);
L_428fad0:;
    fp_op_p(c, 0x100882u | ((uint32_t)FOP_ADD << 15));
L_428fad4:;
    v_ld_u(c, 0xa2d23u);
L_428fad8:;
    c->x[9] = (uint64_t)(0x45f0000ull);
L_428fadc:;
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_MUL << 15));
L_428fae0:;
    fp_op_p(c, 0x100802u | ((uint32_t)FOP_MUL << 15));
L_428fae4:;
    fp_op_p(c, 0x100c21u | ((uint32_t)FOP_ADD << 15));
L_428fae8:;
    v_ld_u(c, 0xb0d23u);
L_428faec:;
    c->x[9] = (uint64_t)(0x45f0000ull);
L_428faf0:;
    fp_op_p(c, 0x100c42u | ((uint32_t)FOP_ADD << 15));
L_428faf4:;
    v_ld_u(c, 0xa4d23u);
L_428faf8:;
    c->x[9] = (uint64_t)(0x45f0000ull);
L_428fafc:;
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_MUL << 15));
L_428fb00:;
    fp_op_p(c, 0x100802u | ((uint32_t)FOP_MUL << 15));
L_428fb04:;
    fp_op_p(c, 0x100c21u | ((uint32_t)FOP_ADD << 15));
L_428fb08:;
    v_ld_u(c, 0xb2d23u);
L_428fb0c:;
    c->x[9] = (uint64_t)(0x45f0000ull);
L_428fb10:;
    fp_op_p(c, 0x100c42u | ((uint32_t)FOP_ADD << 15));
L_428fb14:;
    v_ld_u(c, 0xa6d23u);
L_428fb18:;
    c->x[9] = (uint64_t)(0x45f0000ull);
L_428fb1c:;
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_MUL << 15));
L_428fb20:;
    fp_op_p(c, 0x100802u | ((uint32_t)FOP_MUL << 15));
L_428fb24:;
    fp_op_p(c, 0x100c21u | ((uint32_t)FOP_ADD << 15));
L_428fb28:;
    v_ld_u(c, 0xb4d23u);
L_428fb2c:;
    c->x[9] = (uint64_t)(0x45f0000ull);
L_428fb30:;
    fp_op_p(c, 0x100c42u | ((uint32_t)FOP_ADD << 15));
L_428fb34:;
    v_ld_u(c, 0xa8d23u);
L_428fb38:;
    c->x[9] = (uint64_t)(0x45f0000ull);
L_428fb3c:;
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_MUL << 15));
L_428fb40:;
    fp_op_p(c, 0x100802u | ((uint32_t)FOP_MUL << 15));
L_428fb44:;
    fp_op_p(c, 0x100c21u | ((uint32_t)FOP_ADD << 15));
L_428fb48:;
    v_ld_u(c, 0xb6d23u);
L_428fb4c:;
    c->x[9] = (uint64_t)(0x45f0000ull);
L_428fb50:;
    fp_op_p(c, 0x100c42u | ((uint32_t)FOP_ADD << 15));
L_428fb54:;
    v_ld_u(c, 0xaad24u);
L_428fb58:;
    fp_op_p(c, 0x100403u | ((uint32_t)FOP_MUL << 15));
L_428fb5c:;
    fp_imm_d(c, 1, 0x3ff0000000000000ull);
L_428fb60:;
    fp_op_p(c, 0x100802u | ((uint32_t)FOP_MUL << 15));
L_428fb64:;
    fp_op_p(c, 0x101063u | ((uint32_t)FOP_ADD << 15));
L_428fb68:;
    fp_op_p(c, 0x100442u | ((uint32_t)FOP_ADD << 15));
L_428fb6c:;
    fp_op_p(c, 0x100c03u | ((uint32_t)FOP_MUL << 15));
L_428fb70:;
    fp_op_p(c, 0x100862u | ((uint32_t)FOP_DIV << 15));
L_428fb74:;
    fp_imm_d(c, 3, 0x3fe0000000000000ull);
L_428fb78:;
    fp_op_p(c, 0x100c04u | ((uint32_t)FOP_MUL << 15));
L_428fb7c:;
    fp_op_p(c, 0x100889u | ((uint32_t)FOP_ADD << 15));
L_428fb80:;
    if (COND_HI(c)) { c->pc = 0x428ff9cu; TAIL_CALL(f_428f8c0_c1(c)); }
L_428fb84:;
    c->x[9] = (uint64_t)(0x45f0000ull);
L_428fb88:;
    g_addi64(c, 0x428129u);
L_428fb8c:;
    g_ldst_x(c, 0x5d2128u);
L_428fb90:;
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
L_428fb94:;
    c->pc = c->x[8]; TAIL_CALL(f_428f8c0_disp(c));
L_428fb98:;
    fp_imm_d(c, 1, 0x4018000000000000ull);
L_428fb9c:;
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_ADD << 15));
L_428fba0:;
    fp_imm_d(c, 2, 0x4014000000000000ull);
L_428fba4:;
    fp_op_p(c, 0x100802u | ((uint32_t)FOP_ADD << 15));
L_428fba8:;
    fp_op_p(c, 0x100441u | ((uint32_t)FOP_MUL << 15));
L_428fbac:;
    fp_imm_d(c, 2, 0x4010000000000000ull);
L_428fbb0:;
    fp_op_p(c, 0x100802u | ((uint32_t)FOP_ADD << 15));
L_428fbb4:;
    fp_op_p(c, 0x100441u | ((uint32_t)FOP_MUL << 15));
L_428fbb8:;
    fp_imm_d(c, 2, 0x4008000000000000ull);
L_428fbbc:;
    fp_op_p(c, 0x100802u | ((uint32_t)FOP_ADD << 15));
L_428fbc0:;
    fp_op_p(c, 0x100441u | ((uint32_t)FOP_MUL << 15));
L_428fbc4:;
    fp_imm_d(c, 2, 0x4000000000000000ull);
L_428fbc8:;
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_ADD << 15));
L_428fbcc:;
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
L_428fbd0:;
    c->x[30] = 0x428fbd4ull; f_42c45ac(c);
L_428fbd4:;
    fp_op_p(c, 0x100129u | ((uint32_t)FOP_ADD << 15));
L_428fbd8:;
    c->pc = 0x428ff9cu; TAIL_CALL(f_428f8c0_c1(c));
L_428fbdc:;
    fp_imm_d(c, 9, 0ull);
L_428fbe0:;
    c->pc = 0x428ff9cu; TAIL_CALL(f_428f8c0_c1(c));
L_428fbe4:;
    c->x[8] = (uint32_t)(0x3ffb0000u);
L_428fbe8:;
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xb4c2u);
L_428fbec:;
    g_addsub_rs(c, 0x122bfu);
L_428fbf0:;
    if (COND_LS(c)) { c->pc = 0x428fd90u; TAIL_CALL(f_428f8c0_c1(c)); }
L_428fbf4:;
    fp_imm_d(c, 1, 0x4000000000000000ull);
L_428fbf8:;
    fp_imm_d(c, 0, 0ull);
L_428fbfc:;
    fp_op_p(c, 0x102421u | ((uint32_t)FOP_SUB << 15));
L_428fc00:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_428fc04:;
    c->x[9] = (uint64_t)(0x45f0000ull);
L_428fc08:;
    v_ld_u(c, 0xfed03u);
L_428fc0c:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_428fc10:;
    v_ld_u(c, 0xf2d24u);
L_428fc14:;
    c->x[9] = (uint64_t)(0x45f0000ull);
L_428fc18:;
    fp_op_p(c, 0x100422u | ((uint32_t)FOP_MUL << 15));
L_428fc1c:;
    v_ld_u(c, 0x100d05u);
L_428fc20:;
    v_ld_u(c, 0xf4d26u);
L_428fc24:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_428fc28:;
    c->x[9] = (uint64_t)(0x45f0000ull);
L_428fc2c:;
    fp_op_p(c, 0x100c43u | ((uint32_t)FOP_MUL << 15));
    c->pc = 0x428fc30u; TAIL_CALL(f_428f8c0_c1(c));
}
static __attribute__((noinline, unused)) void f_428f8c0_c1(Cpu *c) {
    if ((uint32_t)c->pc != 0x428fc30u) { switch ((uint32_t)c->pc) { case 0x428fc34u: goto L_428fc34; case 0x428fc38u: goto L_428fc38; case 0x428fc3cu: goto L_428fc3c; case 0x428fc40u: goto L_428fc40; case 0x428fc44u: goto L_428fc44; case 0x428fc48u: goto L_428fc48; case 0x428fc4cu: goto L_428fc4c; case 0x428fc50u: goto L_428fc50; case 0x428fc54u: goto L_428fc54; case 0x428fc58u: goto L_428fc58; case 0x428fc5cu: goto L_428fc5c; case 0x428fc60u: goto L_428fc60; case 0x428fc64u: goto L_428fc64; case 0x428fc68u: goto L_428fc68; case 0x428fc6cu: goto L_428fc6c; case 0x428fc70u: goto L_428fc70; case 0x428fc74u: goto L_428fc74; case 0x428fc78u: goto L_428fc78; case 0x428fc7cu: goto L_428fc7c; case 0x428fc80u: goto L_428fc80; case 0x428fc84u: goto L_428fc84; case 0x428fc88u: goto L_428fc88; case 0x428fc8cu: goto L_428fc8c; case 0x428fc90u: goto L_428fc90; case 0x428fc94u: goto L_428fc94; case 0x428fc98u: goto L_428fc98; case 0x428fc9cu: goto L_428fc9c; case 0x428fca0u: goto L_428fca0; case 0x428fca4u: goto L_428fca4; case 0x428fca8u: goto L_428fca8; case 0x428fcacu: goto L_428fcac; case 0x428fcb0u: goto L_428fcb0; case 0x428fcb4u: goto L_428fcb4; case 0x428fcb8u: goto L_428fcb8; case 0x428fcbcu: goto L_428fcbc; case 0x428fcc0u: goto L_428fcc0; case 0x428fcc4u: goto L_428fcc4; case 0x428fcc8u: goto L_428fcc8; case 0x428fcccu: goto L_428fccc; case 0x428fcd0u: goto L_428fcd0; case 0x428fcd4u: goto L_428fcd4; case 0x428fcd8u: goto L_428fcd8; case 0x428fcdcu: goto L_428fcdc; case 0x428fce0u: goto L_428fce0; case 0x428fce4u: goto L_428fce4; case 0x428fce8u: goto L_428fce8; case 0x428fcecu: goto L_428fcec; case 0x428fcf0u: goto L_428fcf0; case 0x428fcf4u: goto L_428fcf4; case 0x428fcf8u: goto L_428fcf8; case 0x428fcfcu: goto L_428fcfc; case 0x428fd00u: goto L_428fd00; case 0x428fd04u: goto L_428fd04; case 0x428fd08u: goto L_428fd08; case 0x428fd0cu: goto L_428fd0c; case 0x428fd10u: goto L_428fd10; case 0x428fd14u: goto L_428fd14; case 0x428fd18u: goto L_428fd18; case 0x428fd1cu: goto L_428fd1c; case 0x428fd20u: goto L_428fd20; case 0x428fd24u: goto L_428fd24; case 0x428fd28u: goto L_428fd28; case 0x428fd2cu: goto L_428fd2c; case 0x428fd30u: goto L_428fd30; case 0x428fd34u: goto L_428fd34; case 0x428fd38u: goto L_428fd38; case 0x428fd3cu: goto L_428fd3c; case 0x428fd40u: goto L_428fd40; case 0x428fd44u: goto L_428fd44; case 0x428fd48u: goto L_428fd48; case 0x428fd4cu: goto L_428fd4c; case 0x428fd50u: goto L_428fd50; case 0x428fd54u: goto L_428fd54; case 0x428fd58u: goto L_428fd58; case 0x428fd5cu: goto L_428fd5c; case 0x428fd60u: goto L_428fd60; case 0x428fd64u: goto L_428fd64; case 0x428fd68u: goto L_428fd68; case 0x428fd6cu: goto L_428fd6c; case 0x428fd70u: goto L_428fd70; case 0x428fd74u: goto L_428fd74; case 0x428fd78u: goto L_428fd78; case 0x428fd7cu: goto L_428fd7c; case 0x428fd80u: goto L_428fd80; case 0x428fd84u: goto L_428fd84; case 0x428fd88u: goto L_428fd88; case 0x428fd8cu: goto L_428fd8c; case 0x428fd90u: goto L_428fd90; case 0x428fd94u: goto L_428fd94; case 0x428fd98u: goto L_428fd98; case 0x428fd9cu: goto L_428fd9c; case 0x428fda0u: goto L_428fda0; case 0x428fda4u: goto L_428fda4; case 0x428fda8u: goto L_428fda8; case 0x428fdacu: goto L_428fdac; case 0x428fdb0u: goto L_428fdb0; case 0x428fdb4u: goto L_428fdb4; case 0x428fdb8u: goto L_428fdb8; case 0x428fdbcu: goto L_428fdbc; case 0x428fdc0u: goto L_428fdc0; case 0x428fdc4u: goto L_428fdc4; case 0x428fdc8u: goto L_428fdc8; case 0x428fdccu: goto L_428fdcc; case 0x428fdd0u: goto L_428fdd0; case 0x428fdd4u: goto L_428fdd4; case 0x428fdd8u: goto L_428fdd8; case 0x428fddcu: goto L_428fddc; case 0x428fde0u: goto L_428fde0; case 0x428fde4u: goto L_428fde4; case 0x428fde8u: goto L_428fde8; case 0x428fdecu: goto L_428fdec; case 0x428fdf0u: goto L_428fdf0; case 0x428fdf4u: goto L_428fdf4; case 0x428fdf8u: goto L_428fdf8; case 0x428fdfcu: goto L_428fdfc; case 0x428fe00u: goto L_428fe00; case 0x428fe04u: goto L_428fe04; case 0x428fe08u: goto L_428fe08; case 0x428fe0cu: goto L_428fe0c; case 0x428fe10u: goto L_428fe10; case 0x428fe14u: goto L_428fe14; case 0x428fe18u: goto L_428fe18; case 0x428fe1cu: goto L_428fe1c; case 0x428fe20u: goto L_428fe20; case 0x428fe24u: goto L_428fe24; case 0x428fe28u: goto L_428fe28; case 0x428fe2cu: goto L_428fe2c; case 0x428fe30u: goto L_428fe30; case 0x428fe34u: goto L_428fe34; case 0x428fe38u: goto L_428fe38; case 0x428fe3cu: goto L_428fe3c; case 0x428fe40u: goto L_428fe40; case 0x428fe44u: goto L_428fe44; case 0x428fe48u: goto L_428fe48; case 0x428fe4cu: goto L_428fe4c; case 0x428fe50u: goto L_428fe50; case 0x428fe54u: goto L_428fe54; case 0x428fe58u: goto L_428fe58; case 0x428fe5cu: goto L_428fe5c; case 0x428fe60u: goto L_428fe60; case 0x428fe64u: goto L_428fe64; case 0x428fe68u: goto L_428fe68; case 0x428fe6cu: goto L_428fe6c; case 0x428fe70u: goto L_428fe70; case 0x428fe74u: goto L_428fe74; case 0x428fe78u: goto L_428fe78; case 0x428fe7cu: goto L_428fe7c; case 0x428fe80u: goto L_428fe80; case 0x428fe84u: goto L_428fe84; case 0x428fe88u: goto L_428fe88; case 0x428fe8cu: goto L_428fe8c; case 0x428fe90u: goto L_428fe90; case 0x428fe94u: goto L_428fe94; case 0x428fe98u: goto L_428fe98; case 0x428fe9cu: goto L_428fe9c; case 0x428fea0u: goto L_428fea0; case 0x428fea4u: goto L_428fea4; case 0x428fea8u: goto L_428fea8; case 0x428feacu: goto L_428feac; case 0x428feb0u: goto L_428feb0; case 0x428feb4u: goto L_428feb4; case 0x428feb8u: goto L_428feb8; case 0x428febcu: goto L_428febc; case 0x428fec0u: goto L_428fec0; case 0x428fec4u: goto L_428fec4; case 0x428fec8u: goto L_428fec8; case 0x428feccu: goto L_428fecc; case 0x428fed0u: goto L_428fed0; case 0x428fed4u: goto L_428fed4; case 0x428fed8u: goto L_428fed8; case 0x428fedcu: goto L_428fedc; case 0x428fee0u: goto L_428fee0; case 0x428fee4u: goto L_428fee4; case 0x428fee8u: goto L_428fee8; case 0x428feecu: goto L_428feec; case 0x428fef0u: goto L_428fef0; case 0x428fef4u: goto L_428fef4; case 0x428fef8u: goto L_428fef8; case 0x428fefcu: goto L_428fefc; case 0x428ff00u: goto L_428ff00; case 0x428ff04u: goto L_428ff04; case 0x428ff08u: goto L_428ff08; case 0x428ff0cu: goto L_428ff0c; case 0x428ff10u: goto L_428ff10; case 0x428ff14u: goto L_428ff14; case 0x428ff18u: goto L_428ff18; case 0x428ff1cu: goto L_428ff1c; case 0x428ff20u: goto L_428ff20; case 0x428ff24u: goto L_428ff24; case 0x428ff28u: goto L_428ff28; case 0x428ff2cu: goto L_428ff2c; case 0x428ff30u: goto L_428ff30; case 0x428ff34u: goto L_428ff34; case 0x428ff38u: goto L_428ff38; case 0x428ff3cu: goto L_428ff3c; case 0x428ff40u: goto L_428ff40; case 0x428ff44u: goto L_428ff44; case 0x428ff48u: goto L_428ff48; case 0x428ff4cu: goto L_428ff4c; case 0x428ff50u: goto L_428ff50; case 0x428ff54u: goto L_428ff54; case 0x428ff58u: goto L_428ff58; case 0x428ff5cu: goto L_428ff5c; case 0x428ff60u: goto L_428ff60; case 0x428ff64u: goto L_428ff64; case 0x428ff68u: goto L_428ff68; case 0x428ff6cu: goto L_428ff6c; case 0x428ff70u: goto L_428ff70; case 0x428ff74u: goto L_428ff74; case 0x428ff78u: goto L_428ff78; case 0x428ff7cu: goto L_428ff7c; case 0x428ff80u: goto L_428ff80; case 0x428ff84u: goto L_428ff84; case 0x428ff88u: goto L_428ff88; case 0x428ff8cu: goto L_428ff8c; case 0x428ff90u: goto L_428ff90; case 0x428ff94u: goto L_428ff94; case 0x428ff98u: goto L_428ff98; case 0x428ff9cu: goto L_428ff9c; default: TAIL_CALL(rt_dispatch(c)); } }
L_428fc30:;
    fp_op_p(c, 0x101044u | ((uint32_t)FOP_MUL << 15));
L_428fc34:;
    fp_op_p(c, 0x101463u | ((uint32_t)FOP_ADD << 15));
L_428fc38:;
    v_ld_u(c, 0x102d05u);
L_428fc3c:;
    fp_op_p(c, 0x101884u | ((uint32_t)FOP_ADD << 15));
L_428fc40:;
    v_ld_u(c, 0xf6d26u);
L_428fc44:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_428fc48:;
    c->x[9] = (uint64_t)(0x45f0000ull);
L_428fc4c:;
    fp_op_p(c, 0x100c43u | ((uint32_t)FOP_MUL << 15));
L_428fc50:;
    fp_op_p(c, 0x101044u | ((uint32_t)FOP_MUL << 15));
L_428fc54:;
    fp_op_p(c, 0x101463u | ((uint32_t)FOP_ADD << 15));
L_428fc58:;
    v_ld_u(c, 0x104d05u);
L_428fc5c:;
    fp_op_p(c, 0x101884u | ((uint32_t)FOP_ADD << 15));
L_428fc60:;
    v_ld_u(c, 0xf8d26u);
L_428fc64:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_428fc68:;
    c->x[9] = (uint64_t)(0x45f0000ull);
L_428fc6c:;
    fp_op_p(c, 0x100c43u | ((uint32_t)FOP_MUL << 15));
L_428fc70:;
    fp_op_p(c, 0x101044u | ((uint32_t)FOP_MUL << 15));
L_428fc74:;
    fp_op_p(c, 0x101463u | ((uint32_t)FOP_ADD << 15));
L_428fc78:;
    v_ld_u(c, 0x106d05u);
L_428fc7c:;
    fp_op_p(c, 0x101884u | ((uint32_t)FOP_ADD << 15));
L_428fc80:;
    v_ld_u(c, 0xfad26u);
L_428fc84:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_428fc88:;
    c->x[9] = (uint64_t)(0x45f0000ull);
L_428fc8c:;
    fp_op_p(c, 0x100c43u | ((uint32_t)FOP_MUL << 15));
L_428fc90:;
    fp_op_p(c, 0x101044u | ((uint32_t)FOP_MUL << 15));
L_428fc94:;
    fp_op_p(c, 0x101463u | ((uint32_t)FOP_ADD << 15));
L_428fc98:;
    v_ld_u(c, 0x108d05u);
L_428fc9c:;
    fp_op_p(c, 0x101884u | ((uint32_t)FOP_ADD << 15));
L_428fca0:;
    v_ld_u(c, 0xfcd26u);
L_428fca4:;
    fp_op_p(c, 0x100c43u | ((uint32_t)FOP_MUL << 15));
L_428fca8:;
    fp_op_p(c, 0x101044u | ((uint32_t)FOP_MUL << 15));
L_428fcac:;
    fp_op_p(c, 0x101463u | ((uint32_t)FOP_ADD << 15));
L_428fcb0:;
    fp_op_p(c, 0x101884u | ((uint32_t)FOP_ADD << 15));
L_428fcb4:;
    fp_op_p(c, 0x100c42u | ((uint32_t)FOP_MUL << 15));
L_428fcb8:;
    fp_op_p(c, 0x101023u | ((uint32_t)FOP_MUL << 15));
L_428fcbc:;
    fp_imm_d(c, 4, 0xbfe0000000000000ull);
L_428fcc0:;
    fp_op_p(c, 0x100862u | ((uint32_t)FOP_ADD << 15));
L_428fcc4:;
    fp_op_p(c, 0x101021u | ((uint32_t)FOP_MUL << 15));
L_428fcc8:;
    fp_op_p(c, 0x100441u | ((uint32_t)FOP_ADD << 15));
L_428fccc:;
    goto L_428ff98;
L_428fcd0:;
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
L_428fcd4:;
    c->x[30] = 0x428fcd8ull; f_42c45ac(c);
L_428fcd8:;
    g_addsub_is(c, 0x870adfu);
L_428fcdc:;
    if (COND_HI(c)) { goto L_428febc; }
L_428fce0:;
    fp_imm_d(c, 1, 0x3ff0000000000000ull);
L_428fce4:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_428fce8:;
    v_ld_u(c, 0x90d03u);
L_428fcec:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_428fcf0:;
    fp_op_p(c, 0x102421u | ((uint32_t)FOP_DIV << 15));
L_428fcf4:;
    v_ld_u(c, 0x92d04u);
L_428fcf8:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_428fcfc:;
    fp_op_p(c, 0x100422u | ((uint32_t)FOP_MUL << 15));
L_428fd00:;
    fp_op_p(c, 0x100c43u | ((uint32_t)FOP_MUL << 15));
L_428fd04:;
    fp_op_p(c, 0x101063u | ((uint32_t)FOP_ADD << 15));
L_428fd08:;
    v_ld_u(c, 0x94d04u);
L_428fd0c:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_428fd10:;
    fp_op_p(c, 0x100c43u | ((uint32_t)FOP_MUL << 15));
L_428fd14:;
    fp_op_p(c, 0x101063u | ((uint32_t)FOP_ADD << 15));
L_428fd18:;
    v_ld_u(c, 0x96d04u);
L_428fd1c:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_428fd20:;
    fp_op_p(c, 0x100c46u | ((uint32_t)FOP_MUL << 15));
L_428fd24:;
    fp_op_p(c, 0x1010c3u | ((uint32_t)FOP_ADD << 15));
L_428fd28:;
    v_ld_u(c, 0x98d04u);
L_428fd2c:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_428fd30:;
    fp_op_p(c, 0x100c43u | ((uint32_t)FOP_MUL << 15));
L_428fd34:;
    fp_op_p(c, 0x101063u | ((uint32_t)FOP_ADD << 15));
L_428fd38:;
    fp_imm_d(c, 4, 0xbfe0000000000000ull);
L_428fd3c:;
    fp_op_p(c, 0x100c42u | ((uint32_t)FOP_MUL << 15));
L_428fd40:;
    v_ld_u(c, 0x9ad03u);
L_428fd44:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_428fd48:;
    fp_op_p(c, 0x101124u | ((uint32_t)FOP_ADD << 15));
L_428fd4c:;
    fp_op_p(c, 0x100c42u | ((uint32_t)FOP_ADD << 15));
L_428fd50:;
    fp_imm_d(c, 3, 0xbff0000000000000ull);
L_428fd54:;
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_MUL << 15));
L_428fd58:;
    v_ld_u(c, 0x9cd02u);
L_428fd5c:;
    fp_op_p(c, 0x100c00u | ((uint32_t)FOP_ADD << 15));
L_428fd60:;
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_ADD << 15));
L_428fd64:;
    fp_op_p(c, 0x100080u | ((uint32_t)FOP_MUL << 15));
L_428fd68:;
    fp_op_p(c, 0x100029u | ((uint32_t)FOP_ADD << 15));
L_428fd6c:;
    goto L_428ff9c;
L_428fd70:;
    c->x[8] = (uint32_t)(0x3fcd0000u);
L_428fd74:;
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xa660u);
L_428fd78:;
    g_addsub_rs(c, 0x122bfu);
L_428fd7c:;
    if (COND_LS(c)) { goto L_428fed8; }
L_428fd80:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_428fd84:;
    v_ld_u(c, 0xbad01u);
L_428fd88:;
    fp_op_p(c, 0x100521u | ((uint32_t)FOP_ADD << 15));
L_428fd8c:;
    goto L_428fdb0;
L_428fd90:;
    c->x[8] = (uint32_t)(0x3ff30000u);
L_428fd94:;
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xb4c4u);
L_428fd98:;
    g_addsub_rs(c, 0x122bfu);
L_428fd9c:;
    if (COND_CC(c)) { goto L_428fecc; }
L_428fda0:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_428fda4:;
    v_ld_u(c, 0xb8d00u);
L_428fda8:;
    fp_op_p(c, 0x100121u | ((uint32_t)FOP_ADD << 15));
L_428fdac:;
    fp_imm_d(c, 0, 0ull);
L_428fdb0:;
    fp_op_p(c, 0x100422u | ((uint32_t)FOP_MUL << 15));
L_428fdb4:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_428fdb8:;
    c->x[9] = (uint64_t)(0x45f0000ull);
L_428fdbc:;
    v_ld_u(c, 0xe4d04u);
L_428fdc0:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_428fdc4:;
    v_ld_u(c, 0xe6d26u);
L_428fdc8:;
    c->x[9] = (uint64_t)(0x45f0000ull);
L_428fdcc:;
    fp_op_p(c, 0x100823u | ((uint32_t)FOP_MUL << 15));
L_428fdd0:;
    v_ld_u(c, 0xdad05u);
L_428fdd4:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_428fdd8:;
    v_ld_u(c, 0xe8d27u);
L_428fddc:;
    c->x[9] = (uint64_t)(0x45f0000ull);
L_428fde0:;
    v_ld_u(c, 0xded30u);
L_428fde4:;
    c->x[9] = (uint64_t)(0x45f0000ull);
L_428fde8:;
    fp_op_p(c, 0x101064u | ((uint32_t)FOP_MUL << 15));
L_428fdec:;
    fp_op_p(c, 0x101465u | ((uint32_t)FOP_MUL << 15));
L_428fdf0:;
    fp_op_p(c, 0x101884u | ((uint32_t)FOP_ADD << 15));
L_428fdf4:;
    v_ld_u(c, 0xdcd06u);
L_428fdf8:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_428fdfc:;
    fp_op_p(c, 0x1018a5u | ((uint32_t)FOP_ADD << 15));
L_428fe00:;
    v_ld_u(c, 0xd0d06u);
L_428fe04:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_428fe08:;
    fp_op_p(c, 0x101064u | ((uint32_t)FOP_MUL << 15));
L_428fe0c:;
    fp_op_p(c, 0x101866u | ((uint32_t)FOP_MUL << 15));
L_428fe10:;
    fp_op_p(c, 0x101465u | ((uint32_t)FOP_MUL << 15));
L_428fe14:;
    fp_op_p(c, 0x101c84u | ((uint32_t)FOP_ADD << 15));
L_428fe18:;
    v_ld_u(c, 0xd2d07u);
L_428fe1c:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_428fe20:;
    fp_op_p(c, 0x101cc6u | ((uint32_t)FOP_ADD << 15));
L_428fe24:;
    v_ld_u(c, 0xead07u);
L_428fe28:;
    fp_op_p(c, 0x1040a5u | ((uint32_t)FOP_ADD << 15));
L_428fe2c:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_428fe30:;
    fp_op_p(c, 0x101064u | ((uint32_t)FOP_MUL << 15));
L_428fe34:;
    v_ld_u(c, 0xe0d30u);
L_428fe38:;
    c->x[9] = (uint64_t)(0x45f0000ull);
L_428fe3c:;
    fp_op_p(c, 0x101871u | ((uint32_t)FOP_MUL << 15));
L_428fe40:;
    fp_op_p(c, 0x101465u | ((uint32_t)FOP_MUL << 15));
L_428fe44:;
    fp_op_p(c, 0x101c84u | ((uint32_t)FOP_ADD << 15));
L_428fe48:;
    v_ld_u(c, 0xd4d07u);
L_428fe4c:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_428fe50:;
    fp_op_p(c, 0x101e26u | ((uint32_t)FOP_ADD << 15));
L_428fe54:;
    v_ld_u(c, 0xecd07u);
L_428fe58:;
    fp_op_p(c, 0x1040a5u | ((uint32_t)FOP_ADD << 15));
L_428fe5c:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_428fe60:;
    fp_op_p(c, 0x101064u | ((uint32_t)FOP_MUL << 15));
L_428fe64:;
    v_ld_u(c, 0xe2d30u);
L_428fe68:;
    fp_op_p(c, 0x101866u | ((uint32_t)FOP_MUL << 15));
L_428fe6c:;
    fp_op_p(c, 0x101465u | ((uint32_t)FOP_MUL << 15));
L_428fe70:;
    fp_op_p(c, 0x101c84u | ((uint32_t)FOP_ADD << 15));
L_428fe74:;
    v_ld_u(c, 0xd6d07u);
L_428fe78:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_428fe7c:;
    fp_op_p(c, 0x101cc6u | ((uint32_t)FOP_ADD << 15));
L_428fe80:;
    fp_op_p(c, 0x1040a5u | ((uint32_t)FOP_ADD << 15));
L_428fe84:;
    fp_op_p(c, 0x101021u | ((uint32_t)FOP_MUL << 15));
L_428fe88:;
    fp_op_p(c, 0x101864u | ((uint32_t)FOP_MUL << 15));
L_428fe8c:;
    fp_op_p(c, 0x1004a1u | ((uint32_t)FOP_ADD << 15));
L_428fe90:;
    v_ld_u(c, 0xd8d05u);
L_428fe94:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_428fe98:;
    fp_op_p(c, 0x101484u | ((uint32_t)FOP_ADD << 15));
L_428fe9c:;
    fp_op_p(c, 0x100461u | ((uint32_t)FOP_MUL << 15));
L_428fea0:;
    v_ld_u(c, 0xeed03u);
L_428fea4:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_428fea8:;
    fp_op_p(c, 0x101042u | ((uint32_t)FOP_MUL << 15));
L_428feac:;
    fp_op_p(c, 0x100461u | ((uint32_t)FOP_SUB << 15));
L_428feb0:;
    fp_op_p(c, 0x100441u | ((uint32_t)FOP_SUB << 15));
L_428feb4:;
    v_ld_u(c, 0xf0d02u);
L_428feb8:;
    goto L_428ff94;
L_428febc:;
    fp_imm_d(c, 1, 0xbff0000000000000ull);
L_428fec0:;
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
L_428fec4:;
    fp_op_p(c, 0x100129u | ((uint32_t)FOP_MUL << 15));
L_428fec8:;
    goto L_428ff9c;
L_428fecc:;
    fp_imm_d(c, 0, 0xbff0000000000000ull);
L_428fed0:;
    fp_op_p(c, 0x100129u | ((uint32_t)FOP_ADD << 15));
L_428fed4:;
    fp_imm_d(c, 0, 0ull);
L_428fed8:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_428fedc:;
    c->x[9] = (uint64_t)(0x45f0000ull);
L_428fee0:;
    v_ld_u(c, 0xbcd01u);
L_428fee4:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_428fee8:;
    v_ld_u(c, 0xc6d23u);
L_428feec:;
    v_ld_u(c, 0xbed02u);
L_428fef0:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_428fef4:;
    fp_op_p(c, 0x100521u | ((uint32_t)FOP_MUL << 15));
L_428fef8:;
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_ADD << 15));
L_428fefc:;
    fp_op_p(c, 0x100d22u | ((uint32_t)FOP_MUL << 15));
L_428ff00:;
    v_ld_u(c, 0xc8d03u);
L_428ff04:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_428ff08:;
    fp_op_p(c, 0x100521u | ((uint32_t)FOP_MUL << 15));
L_428ff0c:;
    fp_op_p(c, 0x100c42u | ((uint32_t)FOP_ADD << 15));
L_428ff10:;
    v_ld_u(c, 0xc0d03u);
L_428ff14:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_428ff18:;
    fp_op_p(c, 0x100c21u | ((uint32_t)FOP_ADD << 15));
L_428ff1c:;
    fp_op_p(c, 0x100922u | ((uint32_t)FOP_MUL << 15));
L_428ff20:;
    v_ld_u(c, 0xcad03u);
L_428ff24:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_428ff28:;
    fp_op_p(c, 0x100521u | ((uint32_t)FOP_MUL << 15));
L_428ff2c:;
    fp_op_p(c, 0x100c42u | ((uint32_t)FOP_ADD << 15));
L_428ff30:;
    v_ld_u(c, 0xc2d03u);
L_428ff34:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_428ff38:;
    fp_op_p(c, 0x100c21u | ((uint32_t)FOP_ADD << 15));
L_428ff3c:;
    fp_op_p(c, 0x100922u | ((uint32_t)FOP_MUL << 15));
L_428ff40:;
    v_ld_u(c, 0xccd03u);
L_428ff44:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_428ff48:;
    fp_op_p(c, 0x100521u | ((uint32_t)FOP_MUL << 15));
L_428ff4c:;
    fp_op_p(c, 0x100c42u | ((uint32_t)FOP_ADD << 15));
L_428ff50:;
    v_ld_u(c, 0xc4d03u);
L_428ff54:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_428ff58:;
    fp_op_p(c, 0x100c21u | ((uint32_t)FOP_ADD << 15));
L_428ff5c:;
    fp_op_p(c, 0x100922u | ((uint32_t)FOP_MUL << 15));
L_428ff60:;
    v_ld_u(c, 0xced03u);
L_428ff64:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_428ff68:;
    fp_op_p(c, 0x100521u | ((uint32_t)FOP_MUL << 15));
L_428ff6c:;
    fp_op_p(c, 0x100c42u | ((uint32_t)FOP_ADD << 15));
L_428ff70:;
    v_ld_u(c, 0xaad03u);
L_428ff74:;
    fp_op_p(c, 0x100c21u | ((uint32_t)FOP_ADD << 15));
L_428ff78:;
    fp_op_p(c, 0x100922u | ((uint32_t)FOP_MUL << 15));
L_428ff7c:;
    fp_imm_d(c, 3, 0x3ff0000000000000ull);
L_428ff80:;
    fp_op_p(c, 0x100521u | ((uint32_t)FOP_MUL << 15));
L_428ff84:;
    fp_op_p(c, 0x100c42u | ((uint32_t)FOP_ADD << 15));
L_428ff88:;
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_DIV << 15));
L_428ff8c:;
    fp_imm_d(c, 2, 0xbfe0000000000000ull);
L_428ff90:;
    fp_op_p(c, 0x100922u | ((uint32_t)FOP_MUL << 15));
L_428ff94:;
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_ADD << 15));
L_428ff98:;
    fp_op_p(c, 0x100409u | ((uint32_t)FOP_ADD << 15));
L_428ff9c:;
    fp_op_p(c, 0x102500u | ((uint32_t)FOP_SUB << 15));
    c->pc = 0x428ffa0u; TAIL_CALL(f_428f8c0_c2(c));
}
static __attribute__((noinline, unused)) void f_428f8c0_c2(Cpu *c) {
    if ((uint32_t)c->pc != 0x428ffa0u) { switch ((uint32_t)c->pc) { case 0x428ffa4u: goto L_428ffa4; case 0x428ffa8u: goto L_428ffa8; case 0x428ffacu: goto L_428ffac; case 0x428ffb0u: goto L_428ffb0; case 0x428ffb4u: goto L_428ffb4; case 0x428ffb8u: goto L_428ffb8; case 0x428ffbcu: goto L_428ffbc; default: TAIL_CALL(rt_dispatch(c)); } }
L_428ffa0:;
    g_addsub_is(c, 0xe9fu);
L_428ffa4:;
    fp_csel_d(c, COND_LT(c), 0, 0, 9);
L_428ffa8:;
    g_ldp64_d(c, 0x117fddu);
L_428ffac:;
    g_ldp64_d(c, 0xd7e74u);
L_428ffb0:;
    g_ldp64_d(c, 0x97eb6u);
L_428ffb4:;
    g_ld64_u(c, 0xbf7u);
L_428ffb8:;
    v_ldp_p(c, 0x52fd09u);
L_428ffbc:;
    return;
}
void f_428f8c0(Cpu *c) {
    FN_ENTER(0x428f8c0ull);
    c->pc = 0x428f8c0u;
    TAIL_CALL(f_428f8c0_c0(c));
}
void f_428ffc0(Cpu *c) {
    FN_ENTER(0x428ffc0ull);
L_428ffc0:;
    g_ld64_r(c, 0, 0x46bf320u);
    TAIL_CALL(f_42bec7c(c));
}
static __attribute__((noinline, unused)) void f_428ffcc_c0(Cpu *c);
static __attribute__((noinline, unused)) void f_428ffcc_c1(Cpu *c);
static __attribute__((noinline, unused)) void f_428ffcc_c2(Cpu *c);
static __attribute__((noinline)) void f_428ffcc_disp(Cpu *c);
static __attribute__((noinline)) void f_428ffcc_disp(Cpu *c) {
    uint64_t pc64 = c->pc;
    if (pc64 < 0x428ffccull || pc64 >= 0x42906b4ull || (pc64 & 3ull)) TAIL_CALL(rt_dispatch(c));
    uint32_t pc = (uint32_t)pc64;
    if (pc < 0x42906acu) {
        if (pc < 0x429033cu) {
            TAIL_CALL(f_428ffcc_c0(c));
        } else {
            TAIL_CALL(f_428ffcc_c1(c));
        }
    } else {
        TAIL_CALL(f_428ffcc_c2(c));
    }
}
static __attribute__((noinline, unused)) void f_428ffcc_c0(Cpu *c) {
    if ((uint32_t)c->pc != 0x428ffccu) { switch ((uint32_t)c->pc) { case 0x428ffd0u: goto L_428ffd0; case 0x428ffd4u: goto L_428ffd4; case 0x428ffd8u: goto L_428ffd8; case 0x428ffdcu: goto L_428ffdc; case 0x428ffe0u: goto L_428ffe0; case 0x428ffe4u: goto L_428ffe4; case 0x428ffe8u: goto L_428ffe8; case 0x428ffecu: goto L_428ffec; case 0x428fff0u: goto L_428fff0; case 0x428fff4u: goto L_428fff4; case 0x428fff8u: goto L_428fff8; case 0x428fffcu: goto L_428fffc; case 0x4290000u: goto L_4290000; case 0x4290004u: goto L_4290004; case 0x4290008u: goto L_4290008; case 0x429000cu: goto L_429000c; case 0x4290010u: goto L_4290010; case 0x4290014u: goto L_4290014; case 0x4290018u: goto L_4290018; case 0x429001cu: goto L_429001c; case 0x4290020u: goto L_4290020; case 0x4290024u: goto L_4290024; case 0x4290028u: goto L_4290028; case 0x429002cu: goto L_429002c; case 0x4290030u: goto L_4290030; case 0x4290034u: goto L_4290034; case 0x4290038u: goto L_4290038; case 0x429003cu: goto L_429003c; case 0x4290040u: goto L_4290040; case 0x4290044u: goto L_4290044; case 0x4290048u: goto L_4290048; case 0x429004cu: goto L_429004c; case 0x4290050u: goto L_4290050; case 0x4290054u: goto L_4290054; case 0x4290058u: goto L_4290058; case 0x429005cu: goto L_429005c; case 0x4290060u: goto L_4290060; case 0x4290064u: goto L_4290064; case 0x4290068u: goto L_4290068; case 0x429006cu: goto L_429006c; case 0x4290070u: goto L_4290070; case 0x4290074u: goto L_4290074; case 0x4290078u: goto L_4290078; case 0x429007cu: goto L_429007c; case 0x4290080u: goto L_4290080; case 0x4290084u: goto L_4290084; case 0x4290088u: goto L_4290088; case 0x429008cu: goto L_429008c; case 0x4290090u: goto L_4290090; case 0x4290094u: goto L_4290094; case 0x4290098u: goto L_4290098; case 0x429009cu: goto L_429009c; case 0x42900a0u: goto L_42900a0; case 0x42900a4u: goto L_42900a4; case 0x42900a8u: goto L_42900a8; case 0x42900acu: goto L_42900ac; case 0x42900b0u: goto L_42900b0; case 0x42900b4u: goto L_42900b4; case 0x42900b8u: goto L_42900b8; case 0x42900bcu: goto L_42900bc; case 0x42900c0u: goto L_42900c0; case 0x42900c4u: goto L_42900c4; case 0x42900c8u: goto L_42900c8; case 0x42900ccu: goto L_42900cc; case 0x42900d0u: goto L_42900d0; case 0x42900d4u: goto L_42900d4; case 0x42900d8u: goto L_42900d8; case 0x42900dcu: goto L_42900dc; case 0x42900e0u: goto L_42900e0; case 0x42900e4u: goto L_42900e4; case 0x42900e8u: goto L_42900e8; case 0x42900ecu: goto L_42900ec; case 0x42900f0u: goto L_42900f0; case 0x42900f4u: goto L_42900f4; case 0x42900f8u: goto L_42900f8; case 0x42900fcu: goto L_42900fc; case 0x4290100u: goto L_4290100; case 0x4290104u: goto L_4290104; case 0x4290108u: goto L_4290108; case 0x429010cu: goto L_429010c; case 0x4290110u: goto L_4290110; case 0x4290114u: goto L_4290114; case 0x4290118u: goto L_4290118; case 0x429011cu: goto L_429011c; case 0x4290120u: goto L_4290120; case 0x4290124u: goto L_4290124; case 0x4290128u: goto L_4290128; case 0x429012cu: goto L_429012c; case 0x4290130u: goto L_4290130; case 0x4290134u: goto L_4290134; case 0x4290138u: goto L_4290138; case 0x429013cu: goto L_429013c; case 0x4290140u: goto L_4290140; case 0x4290144u: goto L_4290144; case 0x4290148u: goto L_4290148; case 0x429014cu: goto L_429014c; case 0x4290150u: goto L_4290150; case 0x4290154u: goto L_4290154; case 0x4290158u: goto L_4290158; case 0x429015cu: goto L_429015c; case 0x4290160u: goto L_4290160; case 0x4290164u: goto L_4290164; case 0x4290168u: goto L_4290168; case 0x429016cu: goto L_429016c; case 0x4290170u: goto L_4290170; case 0x4290174u: goto L_4290174; case 0x4290178u: goto L_4290178; case 0x429017cu: goto L_429017c; case 0x4290180u: goto L_4290180; case 0x4290184u: goto L_4290184; case 0x4290188u: goto L_4290188; case 0x429018cu: goto L_429018c; case 0x4290190u: goto L_4290190; case 0x4290194u: goto L_4290194; case 0x4290198u: goto L_4290198; case 0x429019cu: goto L_429019c; case 0x42901a0u: goto L_42901a0; case 0x42901a4u: goto L_42901a4; case 0x42901a8u: goto L_42901a8; case 0x42901acu: goto L_42901ac; case 0x42901b0u: goto L_42901b0; case 0x42901b4u: goto L_42901b4; case 0x42901b8u: goto L_42901b8; case 0x42901bcu: goto L_42901bc; case 0x42901c0u: goto L_42901c0; case 0x42901c4u: goto L_42901c4; case 0x42901c8u: goto L_42901c8; case 0x42901ccu: goto L_42901cc; case 0x42901d0u: goto L_42901d0; case 0x42901d4u: goto L_42901d4; case 0x42901d8u: goto L_42901d8; case 0x42901dcu: goto L_42901dc; case 0x42901e0u: goto L_42901e0; case 0x42901e4u: goto L_42901e4; case 0x42901e8u: goto L_42901e8; case 0x42901ecu: goto L_42901ec; case 0x42901f0u: goto L_42901f0; case 0x42901f4u: goto L_42901f4; case 0x42901f8u: goto L_42901f8; case 0x42901fcu: goto L_42901fc; case 0x4290200u: goto L_4290200; case 0x4290204u: goto L_4290204; case 0x4290208u: goto L_4290208; case 0x429020cu: goto L_429020c; case 0x4290210u: goto L_4290210; case 0x4290214u: goto L_4290214; case 0x4290218u: goto L_4290218; case 0x429021cu: goto L_429021c; case 0x4290220u: goto L_4290220; case 0x4290224u: goto L_4290224; case 0x4290228u: goto L_4290228; case 0x429022cu: goto L_429022c; case 0x4290230u: goto L_4290230; case 0x4290234u: goto L_4290234; case 0x4290238u: goto L_4290238; case 0x429023cu: goto L_429023c; case 0x4290240u: goto L_4290240; case 0x4290244u: goto L_4290244; case 0x4290248u: goto L_4290248; case 0x429024cu: goto L_429024c; case 0x4290250u: goto L_4290250; case 0x4290254u: goto L_4290254; case 0x4290258u: goto L_4290258; case 0x429025cu: goto L_429025c; case 0x4290260u: goto L_4290260; case 0x4290264u: goto L_4290264; case 0x4290268u: goto L_4290268; case 0x429026cu: goto L_429026c; case 0x4290270u: goto L_4290270; case 0x4290274u: goto L_4290274; case 0x4290278u: goto L_4290278; case 0x429027cu: goto L_429027c; case 0x4290280u: goto L_4290280; case 0x4290284u: goto L_4290284; case 0x4290288u: goto L_4290288; case 0x429028cu: goto L_429028c; case 0x4290290u: goto L_4290290; case 0x4290294u: goto L_4290294; case 0x4290298u: goto L_4290298; case 0x429029cu: goto L_429029c; case 0x42902a0u: goto L_42902a0; case 0x42902a4u: goto L_42902a4; case 0x42902a8u: goto L_42902a8; case 0x42902acu: goto L_42902ac; case 0x42902b0u: goto L_42902b0; case 0x42902b4u: goto L_42902b4; case 0x42902b8u: goto L_42902b8; case 0x42902bcu: goto L_42902bc; case 0x42902c0u: goto L_42902c0; case 0x42902c4u: goto L_42902c4; case 0x42902c8u: goto L_42902c8; case 0x42902ccu: goto L_42902cc; case 0x42902d0u: goto L_42902d0; case 0x42902d4u: goto L_42902d4; case 0x42902d8u: goto L_42902d8; case 0x42902dcu: goto L_42902dc; case 0x42902e0u: goto L_42902e0; case 0x42902e4u: goto L_42902e4; case 0x42902e8u: goto L_42902e8; case 0x42902ecu: goto L_42902ec; case 0x42902f0u: goto L_42902f0; case 0x42902f4u: goto L_42902f4; case 0x42902f8u: goto L_42902f8; case 0x42902fcu: goto L_42902fc; case 0x4290300u: goto L_4290300; case 0x4290304u: goto L_4290304; case 0x4290308u: goto L_4290308; case 0x429030cu: goto L_429030c; case 0x4290310u: goto L_4290310; case 0x4290314u: goto L_4290314; case 0x4290318u: goto L_4290318; case 0x429031cu: goto L_429031c; case 0x4290320u: goto L_4290320; case 0x4290324u: goto L_4290324; case 0x4290328u: goto L_4290328; case 0x429032cu: goto L_429032c; case 0x4290330u: goto L_4290330; case 0x4290334u: goto L_4290334; case 0x4290338u: goto L_4290338; default: TAIL_CALL(rt_dispatch(c)); } }
L_428ffcc:;
    v_st_s(c, 0xd86feau);
L_428ffd0:;
    v_stp_p(c, 0x137d09u);
L_428ffd4:;
    g_stp64_d(c, 0x97eb6u);
L_428ffd8:;
    g_stp64_d(c, 0xd7e74u);
L_428ffdc:;
    g_stp64_d(c, 0x117fddu);
L_428ffe0:;
    g_addi64(c, 0x403fdu);
L_428ffe4:;
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
L_428ffe8:;
    g_mov64(c, 0x13u);
L_428ffec:;
    c->x[8] = (uint32_t)(0u | 0x1u);
L_428fff0:;
    g_st32_u(c, 0x268u);
L_428fff4:;
    c->x[20] = (uint32_t)(v_get32(&c->v[9], 0));
L_428fff8:;
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[20], 23) & 0xffu);
L_428fffc:;
    g_addsub_is(c, 0x1fe93fu);
L_4290000:;
    if (COND_CC(c)) { goto L_429000c; }
L_4290004:;
    fp_op_p(c, 0x2520u | ((uint32_t)FOP_MUL << 15));
L_4290008:;
    c->pc = 0x429069cu; TAIL_CALL(f_428ffcc_c1(c));
L_429000c:;
    c->x[21] = (uint32_t)((uint32_t)c->x[20] & 0x7fffffffu);
L_4290010:;
    c->x[22] = (uint32_t)(ROR32((uint32_t)c->x[21], 24) & 0xffu);
L_4290014:;
    g_addsub_is(c, 0x68adfu);
L_4290018:;
    if (COND_HI(c)) { goto L_429003c; }
L_429001c:;
    if (((c->x[20] >> 31) & 1) == 0) { goto L_429002c; }
L_4290020:;
    fp_dp1_p(c, 0x929u);
L_4290024:;
    c->x[8] = (uint32_t)(0xffffffffu);
L_4290028:;
    g_st32_u(c, 0x268u);
L_429002c:;
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
L_4290030:;
    c->x[30] = 0x4290034ull; f_42c7eec(c);
L_4290034:;
    fp_dp1_p(c, 0x800u);
L_4290038:;
    c->pc = 0x429069cu; TAIL_CALL(f_428ffcc_c1(c));
L_429003c:;
    if (((c->x[20] >> 31) & 1) == 0) { goto L_4290104; }
L_4290040:;
    fp_imm_s(c, 0, 0xbf000000u);
L_4290044:;
    fp_op_p(c, 0x121u | ((uint32_t)FOP_MUL << 15));
L_4290048:;
    fp_dp1_p(c, 0x2822u);
L_429004c:;
    fp_op_p(c, 0x821u | ((uint32_t)FOP_SUB << 15));
L_4290050:;
    fp_op_p(c, 0x421u | ((uint32_t)FOP_ADD << 15));
L_4290054:;
    c->x[8] = (uint32_t)(fp_toint_s(c, 3, 2, 32, 0, 1));
L_4290058:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
L_429005c:;
    c->x[10] = (uint32_t)((uint32_t)c->x[8] + 0x2u);
L_4290060:;
    g_addsub_is(c, 0x93fu);
L_4290064:;
    g_csel(c, 0x25a148u);
L_4290068:;
    c->x[8] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 31) & 1)) & 0x80000000u) | (ROR32((uint32_t)c->x[8], 1) & 0x7fffffffu));
L_429006c:;
    c->x[9] = (uint64_t)(0x45c6000ull);
L_4290070:;
    fp_fromint_s(c, 2, (uint32_t)c->x[8], 32, 0, 0);
L_4290074:;
    g_addsub_is(c, 0x291fu);
L_4290078:;
    fp_op_p(c, 0x40u | ((uint32_t)FOP_MUL << 15));
L_429007c:;
    fp_op_p(c, 0x20u | ((uint32_t)FOP_ADD << 15));
L_4290080:;
    v_ld_u(c, 0x1eed21u);
L_4290084:;
    fp_dp1_p(c, 0x1000u);
L_4290088:;
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
L_429008c:;
    if (COND_EQ(c)) { goto L_42900ac; }
L_4290090:;
    g_addsub_is(c, 0x491fu);
L_4290094:;
    if (COND_EQ(c)) { goto L_42900b4; }
L_4290098:;
    g_addsub_is(c, 0x691fu);
L_429009c:;
    if (COND_NE(c)) { goto L_42900b8; }
L_42900a0:;
    c->x[30] = 0x42900a4ull; f_42bbe9c(c);
L_42900a4:;
    fp_dp1_p(c, 0x800u);
L_42900a8:;
    goto L_42900bc;
L_42900ac:;
    c->x[30] = 0x42900b0ull; f_42bbe9c(c);
L_42900b0:;
    goto L_42900bc;
L_42900b4:;
    fp_dp1_p(c, 0x4800u);
L_42900b8:;
    c->x[30] = 0x42900bcull; f_42cb85c(c);
L_42900bc:;
    fp_cmp_p(c, 0x400u);
L_42900c0:;
    if (COND_NE(c)) { goto L_42900d4; }
L_42900c4:;
    fp_op_p(c, 0x2520u | ((uint32_t)FOP_SUB << 15));
L_42900c8:;
    fp_imm_s(c, 1, 0x3f800000u);
L_42900cc:;
    fp_op_p(c, 0x20u | ((uint32_t)FOP_DIV << 15));
L_42900d0:;
    c->pc = 0x429069cu; TAIL_CALL(f_428ffcc_c1(c));
L_42900d4:;
    fp_dp1_p(c, 0x929u);
L_42900d8:;
    if (COND_LE(c)) { goto L_42900e8; }
L_42900dc:;
    c->x[8] = (uint32_t)(0xffffffffu);
L_42900e0:;
    g_st32_u(c, 0x268u);
L_42900e4:;
    goto L_42900ec;
L_42900e8:;
    fp_dp1_p(c, 0x800u);
L_42900ec:;
    c->x[8] = (uint64_t)(0x45c6000ull);
L_42900f0:;
    fp_op_p(c, 0x2400u | ((uint32_t)FOP_MUL << 15));
L_42900f4:;
    v_ld_u(c, 0x3ee901u);
L_42900f8:;
    fp_op_p(c, 0x20u | ((uint32_t)FOP_DIV << 15));
L_42900fc:;
    c->x[30] = 0x4290100ull; f_42c7eec(c);
L_4290100:;
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
L_4290104:;
    fp_imm_s(c, 10, 0u);
L_4290108:;
    c->x[8] = (uint32_t)(0x3f7fffffu);
L_429010c:;
    g_addsub_rs(c, 0x1229fu);
L_4290110:;
    if (COND_GT(c)) { goto L_4290128; }
L_4290114:;
    c->x[8] = (uint32_t)(0xbf800000u);
L_4290118:;
    g_addsub_rs(c, 0x1229fu);
L_429011c:;
    if (COND_EQ(c)) { c->pc = 0x4290690u; TAIL_CALL(f_428ffcc_c1(c)); }
L_4290120:;
    c->x[8] = (uint32_t)(0u | 0xc0000000u);
L_4290124:;
    goto L_4290138;
L_4290128:;
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
L_429012c:;
    g_addsub_rs(c, 0x1229fu);
L_4290130:;
    if (COND_EQ(c)) { c->pc = 0x4290690u; TAIL_CALL(f_428ffcc_c1(c)); }
L_4290134:;
    c->x[8] = (uint32_t)(0u | 0x40000000u);
L_4290138:;
    g_addsub_rs(c, 0x1229fu);
L_429013c:;
    if (COND_EQ(c)) { c->pc = 0x4290690u; TAIL_CALL(f_428ffcc_c1(c)); }
L_4290140:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[21], 30) & 0x3u);
L_4290144:;
    if ((uint32_t)c->x[8] != 0) { goto L_429017c; }
L_4290148:;
    c->x[8] = (uint32_t)(0x3f660000u);
L_429014c:;
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x6666u);
L_4290150:;
    g_addsub_rs(c, 0x122bfu);
L_4290154:;
    if (COND_HI(c)) { goto L_42902d4; }
L_4290158:;
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
L_429015c:;
    c->x[30] = 0x4290160ull; f_42c7eec(c);
L_4290160:;
    fp_dp1_p(c, 0x800u);
L_4290164:;
    c->x[8] = (uint32_t)(0x3f3b0000u);
L_4290168:;
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x4a1fu);
L_429016c:;
    g_addsub_rs(c, 0x122bfu);
L_4290170:;
    if (COND_LS(c)) { c->pc = 0x4290464u; TAIL_CALL(f_428ffcc_c1(c)); }
L_4290174:;
    fp_imm_s(c, 1, 0x3f800000u);
L_4290178:;
    goto L_42902ec;
L_429017c:;
    g_addsub_is(c, 0x80adfu);
L_4290180:;
    if (COND_HI(c)) { c->pc = 0x42903c0u; TAIL_CALL(f_428ffcc_c1(c)); }
L_4290184:;
    c->x[8] = (uint32_t)(fp_toint_s(c, 3, 0, 32, 0, 9));
L_4290188:;
    c->x[9] = (uint64_t)(0x45f0000ull);
L_429018c:;
    c->x[10] = (uint64_t)(0x45f0000ull);
L_4290190:;
    v_ld_u(c, 0x22c921u);
L_4290194:;
    c->x[9] = (uint64_t)(0x45f0000ull);
L_4290198:;
    v_ld_u(c, 0x23a943u);
L_429019c:;
    fp_fromint_s(c, 0, (uint32_t)c->x[8], 32, 0, 0);
L_42901a0:;
    v_ld_u(c, 0x22e922u);
L_42901a4:;
    c->x[9] = (uint64_t)(0x45f0000ull);
L_42901a8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x3u);
L_42901ac:;
    g_addsub_is(c, 0x891fu);
L_42901b0:;
    fp_op_p(c, 0x120u | ((uint32_t)FOP_SUB << 15));
L_42901b4:;
    fp_op_p(c, 0x401u | ((uint32_t)FOP_MUL << 15));
L_42901b8:;
    fp_op_p(c, 0xc04u | ((uint32_t)FOP_MUL << 15));
L_42901bc:;
    fp_op_p(c, 0x821u | ((uint32_t)FOP_ADD << 15));
L_42901c0:;
    v_ld_u(c, 0x23c922u);
L_42901c4:;
    c->x[9] = (uint64_t)(0x45f0000ull);
L_42901c8:;
    fp_op_p(c, 0x882u | ((uint32_t)FOP_ADD << 15));
L_42901cc:;
    v_ld_u(c, 0x230923u);
L_42901d0:;
    c->x[9] = (uint64_t)(0x45f0000ull);
L_42901d4:;
    fp_op_p(c, 0x401u | ((uint32_t)FOP_MUL << 15));
L_42901d8:;
    fp_op_p(c, 0x802u | ((uint32_t)FOP_MUL << 15));
L_42901dc:;
    fp_op_p(c, 0xc21u | ((uint32_t)FOP_ADD << 15));
L_42901e0:;
    v_ld_u(c, 0x23e923u);
L_42901e4:;
    c->x[9] = (uint64_t)(0x45f0000ull);
L_42901e8:;
    fp_op_p(c, 0xc42u | ((uint32_t)FOP_ADD << 15));
L_42901ec:;
    v_ld_u(c, 0x232923u);
L_42901f0:;
    c->x[9] = (uint64_t)(0x45f0000ull);
L_42901f4:;
    fp_op_p(c, 0x401u | ((uint32_t)FOP_MUL << 15));
L_42901f8:;
    fp_op_p(c, 0x802u | ((uint32_t)FOP_MUL << 15));
L_42901fc:;
    fp_op_p(c, 0xc21u | ((uint32_t)FOP_ADD << 15));
L_4290200:;
    v_ld_u(c, 0x240923u);
L_4290204:;
    c->x[9] = (uint64_t)(0x45f0000ull);
L_4290208:;
    fp_op_p(c, 0xc42u | ((uint32_t)FOP_ADD << 15));
L_429020c:;
    v_ld_u(c, 0x234923u);
L_4290210:;
    c->x[9] = (uint64_t)(0x45f0000ull);
L_4290214:;
    fp_op_p(c, 0x401u | ((uint32_t)FOP_MUL << 15));
L_4290218:;
    fp_op_p(c, 0x802u | ((uint32_t)FOP_MUL << 15));
L_429021c:;
    fp_op_p(c, 0xc21u | ((uint32_t)FOP_ADD << 15));
L_4290220:;
    v_ld_u(c, 0x242923u);
L_4290224:;
    c->x[9] = (uint64_t)(0x45f0000ull);
L_4290228:;
    fp_op_p(c, 0xc42u | ((uint32_t)FOP_ADD << 15));
L_429022c:;
    v_ld_u(c, 0x236923u);
L_4290230:;
    c->x[9] = (uint64_t)(0x45f0000ull);
L_4290234:;
    fp_op_p(c, 0x401u | ((uint32_t)FOP_MUL << 15));
L_4290238:;
    fp_op_p(c, 0x802u | ((uint32_t)FOP_MUL << 15));
L_429023c:;
    fp_op_p(c, 0xc21u | ((uint32_t)FOP_ADD << 15));
L_4290240:;
    v_ld_u(c, 0x244923u);
L_4290244:;
    c->x[9] = (uint64_t)(0x45f0000ull);
L_4290248:;
    fp_op_p(c, 0xc42u | ((uint32_t)FOP_ADD << 15));
L_429024c:;
    v_ld_u(c, 0x238924u);
L_4290250:;
    fp_op_p(c, 0x403u | ((uint32_t)FOP_MUL << 15));
L_4290254:;
    fp_imm_s(c, 1, 0x3f800000u);
L_4290258:;
    fp_op_p(c, 0x802u | ((uint32_t)FOP_MUL << 15));
L_429025c:;
    fp_op_p(c, 0x1063u | ((uint32_t)FOP_ADD << 15));
L_4290260:;
    fp_op_p(c, 0x442u | ((uint32_t)FOP_ADD << 15));
L_4290264:;
    fp_op_p(c, 0xc03u | ((uint32_t)FOP_MUL << 15));
L_4290268:;
    fp_op_p(c, 0x862u | ((uint32_t)FOP_DIV << 15));
L_429026c:;
    fp_imm_s(c, 3, 0x3f000000u);
L_4290270:;
    fp_op_p(c, 0xc04u | ((uint32_t)FOP_MUL << 15));
L_4290274:;
    fp_op_p(c, 0x88au | ((uint32_t)FOP_ADD << 15));
L_4290278:;
    if (COND_HI(c)) { c->pc = 0x4290690u; TAIL_CALL(f_428ffcc_c1(c)); }
L_429027c:;
    c->x[9] = (uint64_t)(0x45f0000ull);
L_4290280:;
    g_addi64(c, 0x530129u);
L_4290284:;
    g_ldst_x(c, 0x5d2128u);
L_4290288:;
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
L_429028c:;
    c->pc = c->x[8]; TAIL_CALL(f_428ffcc_disp(c));
L_4290290:;
    fp_imm_s(c, 1, 0x40c00000u);
L_4290294:;
    fp_op_p(c, 0x401u | ((uint32_t)FOP_ADD << 15));
L_4290298:;
    fp_imm_s(c, 2, 0x40a00000u);
L_429029c:;
    fp_op_p(c, 0x802u | ((uint32_t)FOP_ADD << 15));
L_42902a0:;
    fp_op_p(c, 0x441u | ((uint32_t)FOP_MUL << 15));
L_42902a4:;
    fp_imm_s(c, 2, 0x40800000u);
L_42902a8:;
    fp_op_p(c, 0x802u | ((uint32_t)FOP_ADD << 15));
L_42902ac:;
    fp_op_p(c, 0x441u | ((uint32_t)FOP_MUL << 15));
L_42902b0:;
    fp_imm_s(c, 2, 0x40400000u);
L_42902b4:;
    fp_op_p(c, 0x802u | ((uint32_t)FOP_ADD << 15));
L_42902b8:;
    fp_op_p(c, 0x441u | ((uint32_t)FOP_MUL << 15));
L_42902bc:;
    fp_imm_s(c, 2, 0x40000000u);
L_42902c0:;
    fp_op_p(c, 0x800u | ((uint32_t)FOP_ADD << 15));
L_42902c4:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
L_42902c8:;
    c->x[30] = 0x42902ccull; f_42c7eec(c);
L_42902cc:;
    fp_op_p(c, 0x14au | ((uint32_t)FOP_ADD << 15));
L_42902d0:;
    c->pc = 0x4290690u; TAIL_CALL(f_428ffcc_c1(c));
L_42902d4:;
    c->x[8] = (uint32_t)(0x3fdd0000u);
L_42902d8:;
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xa617u);
L_42902dc:;
    g_addsub_rs(c, 0x122bfu);
L_42902e0:;
    if (COND_LS(c)) { c->pc = 0x4290484u; TAIL_CALL(f_428ffcc_c1(c)); }
L_42902e4:;
    fp_imm_s(c, 1, 0x40000000u);
L_42902e8:;
    fp_imm_s(c, 0, 0u);
L_42902ec:;
    fp_op_p(c, 0x2421u | ((uint32_t)FOP_SUB << 15));
L_42902f0:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_42902f4:;
    c->x[9] = (uint64_t)(0x45f0000ull);
L_42902f8:;
    v_ld_u(c, 0x28c903u);
L_42902fc:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_4290300:;
    v_ld_u(c, 0x280924u);
L_4290304:;
    c->x[9] = (uint64_t)(0x45f0000ull);
L_4290308:;
    fp_op_p(c, 0x422u | ((uint32_t)FOP_MUL << 15));
L_429030c:;
    v_ld_u(c, 0x28e905u);
L_4290310:;
    v_ld_u(c, 0x282926u);
L_4290314:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_4290318:;
    c->x[9] = (uint64_t)(0x45f0000ull);
L_429031c:;
    fp_op_p(c, 0xc43u | ((uint32_t)FOP_MUL << 15));
L_4290320:;
    fp_op_p(c, 0x1044u | ((uint32_t)FOP_MUL << 15));
L_4290324:;
    fp_op_p(c, 0x1463u | ((uint32_t)FOP_ADD << 15));
L_4290328:;
    v_ld_u(c, 0x290905u);
L_429032c:;
    fp_op_p(c, 0x1884u | ((uint32_t)FOP_ADD << 15));
L_4290330:;
    v_ld_u(c, 0x284926u);
L_4290334:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_4290338:;
    c->x[9] = (uint64_t)(0x45f0000ull);
    c->pc = 0x429033cu; TAIL_CALL(f_428ffcc_c1(c));
}
static __attribute__((noinline, unused)) void f_428ffcc_c1(Cpu *c) {
    if ((uint32_t)c->pc != 0x429033cu) { switch ((uint32_t)c->pc) { case 0x4290340u: goto L_4290340; case 0x4290344u: goto L_4290344; case 0x4290348u: goto L_4290348; case 0x429034cu: goto L_429034c; case 0x4290350u: goto L_4290350; case 0x4290354u: goto L_4290354; case 0x4290358u: goto L_4290358; case 0x429035cu: goto L_429035c; case 0x4290360u: goto L_4290360; case 0x4290364u: goto L_4290364; case 0x4290368u: goto L_4290368; case 0x429036cu: goto L_429036c; case 0x4290370u: goto L_4290370; case 0x4290374u: goto L_4290374; case 0x4290378u: goto L_4290378; case 0x429037cu: goto L_429037c; case 0x4290380u: goto L_4290380; case 0x4290384u: goto L_4290384; case 0x4290388u: goto L_4290388; case 0x429038cu: goto L_429038c; case 0x4290390u: goto L_4290390; case 0x4290394u: goto L_4290394; case 0x4290398u: goto L_4290398; case 0x429039cu: goto L_429039c; case 0x42903a0u: goto L_42903a0; case 0x42903a4u: goto L_42903a4; case 0x42903a8u: goto L_42903a8; case 0x42903acu: goto L_42903ac; case 0x42903b0u: goto L_42903b0; case 0x42903b4u: goto L_42903b4; case 0x42903b8u: goto L_42903b8; case 0x42903bcu: goto L_42903bc; case 0x42903c0u: goto L_42903c0; case 0x42903c4u: goto L_42903c4; case 0x42903c8u: goto L_42903c8; case 0x42903ccu: goto L_42903cc; case 0x42903d0u: goto L_42903d0; case 0x42903d4u: goto L_42903d4; case 0x42903d8u: goto L_42903d8; case 0x42903dcu: goto L_42903dc; case 0x42903e0u: goto L_42903e0; case 0x42903e4u: goto L_42903e4; case 0x42903e8u: goto L_42903e8; case 0x42903ecu: goto L_42903ec; case 0x42903f0u: goto L_42903f0; case 0x42903f4u: goto L_42903f4; case 0x42903f8u: goto L_42903f8; case 0x42903fcu: goto L_42903fc; case 0x4290400u: goto L_4290400; case 0x4290404u: goto L_4290404; case 0x4290408u: goto L_4290408; case 0x429040cu: goto L_429040c; case 0x4290410u: goto L_4290410; case 0x4290414u: goto L_4290414; case 0x4290418u: goto L_4290418; case 0x429041cu: goto L_429041c; case 0x4290420u: goto L_4290420; case 0x4290424u: goto L_4290424; case 0x4290428u: goto L_4290428; case 0x429042cu: goto L_429042c; case 0x4290430u: goto L_4290430; case 0x4290434u: goto L_4290434; case 0x4290438u: goto L_4290438; case 0x429043cu: goto L_429043c; case 0x4290440u: goto L_4290440; case 0x4290444u: goto L_4290444; case 0x4290448u: goto L_4290448; case 0x429044cu: goto L_429044c; case 0x4290450u: goto L_4290450; case 0x4290454u: goto L_4290454; case 0x4290458u: goto L_4290458; case 0x429045cu: goto L_429045c; case 0x4290460u: goto L_4290460; case 0x4290464u: goto L_4290464; case 0x4290468u: goto L_4290468; case 0x429046cu: goto L_429046c; case 0x4290470u: goto L_4290470; case 0x4290474u: goto L_4290474; case 0x4290478u: goto L_4290478; case 0x429047cu: goto L_429047c; case 0x4290480u: goto L_4290480; case 0x4290484u: goto L_4290484; case 0x4290488u: goto L_4290488; case 0x429048cu: goto L_429048c; case 0x4290490u: goto L_4290490; case 0x4290494u: goto L_4290494; case 0x4290498u: goto L_4290498; case 0x429049cu: goto L_429049c; case 0x42904a0u: goto L_42904a0; case 0x42904a4u: goto L_42904a4; case 0x42904a8u: goto L_42904a8; case 0x42904acu: goto L_42904ac; case 0x42904b0u: goto L_42904b0; case 0x42904b4u: goto L_42904b4; case 0x42904b8u: goto L_42904b8; case 0x42904bcu: goto L_42904bc; case 0x42904c0u: goto L_42904c0; case 0x42904c4u: goto L_42904c4; case 0x42904c8u: goto L_42904c8; case 0x42904ccu: goto L_42904cc; case 0x42904d0u: goto L_42904d0; case 0x42904d4u: goto L_42904d4; case 0x42904d8u: goto L_42904d8; case 0x42904dcu: goto L_42904dc; case 0x42904e0u: goto L_42904e0; case 0x42904e4u: goto L_42904e4; case 0x42904e8u: goto L_42904e8; case 0x42904ecu: goto L_42904ec; case 0x42904f0u: goto L_42904f0; case 0x42904f4u: goto L_42904f4; case 0x42904f8u: goto L_42904f8; case 0x42904fcu: goto L_42904fc; case 0x4290500u: goto L_4290500; case 0x4290504u: goto L_4290504; case 0x4290508u: goto L_4290508; case 0x429050cu: goto L_429050c; case 0x4290510u: goto L_4290510; case 0x4290514u: goto L_4290514; case 0x4290518u: goto L_4290518; case 0x429051cu: goto L_429051c; case 0x4290520u: goto L_4290520; case 0x4290524u: goto L_4290524; case 0x4290528u: goto L_4290528; case 0x429052cu: goto L_429052c; case 0x4290530u: goto L_4290530; case 0x4290534u: goto L_4290534; case 0x4290538u: goto L_4290538; case 0x429053cu: goto L_429053c; case 0x4290540u: goto L_4290540; case 0x4290544u: goto L_4290544; case 0x4290548u: goto L_4290548; case 0x429054cu: goto L_429054c; case 0x4290550u: goto L_4290550; case 0x4290554u: goto L_4290554; case 0x4290558u: goto L_4290558; case 0x429055cu: goto L_429055c; case 0x4290560u: goto L_4290560; case 0x4290564u: goto L_4290564; case 0x4290568u: goto L_4290568; case 0x429056cu: goto L_429056c; case 0x4290570u: goto L_4290570; case 0x4290574u: goto L_4290574; case 0x4290578u: goto L_4290578; case 0x429057cu: goto L_429057c; case 0x4290580u: goto L_4290580; case 0x4290584u: goto L_4290584; case 0x4290588u: goto L_4290588; case 0x429058cu: goto L_429058c; case 0x4290590u: goto L_4290590; case 0x4290594u: goto L_4290594; case 0x4290598u: goto L_4290598; case 0x429059cu: goto L_429059c; case 0x42905a0u: goto L_42905a0; case 0x42905a4u: goto L_42905a4; case 0x42905a8u: goto L_42905a8; case 0x42905acu: goto L_42905ac; case 0x42905b0u: goto L_42905b0; case 0x42905b4u: goto L_42905b4; case 0x42905b8u: goto L_42905b8; case 0x42905bcu: goto L_42905bc; case 0x42905c0u: goto L_42905c0; case 0x42905c4u: goto L_42905c4; case 0x42905c8u: goto L_42905c8; case 0x42905ccu: goto L_42905cc; case 0x42905d0u: goto L_42905d0; case 0x42905d4u: goto L_42905d4; case 0x42905d8u: goto L_42905d8; case 0x42905dcu: goto L_42905dc; case 0x42905e0u: goto L_42905e0; case 0x42905e4u: goto L_42905e4; case 0x42905e8u: goto L_42905e8; case 0x42905ecu: goto L_42905ec; case 0x42905f0u: goto L_42905f0; case 0x42905f4u: goto L_42905f4; case 0x42905f8u: goto L_42905f8; case 0x42905fcu: goto L_42905fc; case 0x4290600u: goto L_4290600; case 0x4290604u: goto L_4290604; case 0x4290608u: goto L_4290608; case 0x429060cu: goto L_429060c; case 0x4290610u: goto L_4290610; case 0x4290614u: goto L_4290614; case 0x4290618u: goto L_4290618; case 0x429061cu: goto L_429061c; case 0x4290620u: goto L_4290620; case 0x4290624u: goto L_4290624; case 0x4290628u: goto L_4290628; case 0x429062cu: goto L_429062c; case 0x4290630u: goto L_4290630; case 0x4290634u: goto L_4290634; case 0x4290638u: goto L_4290638; case 0x429063cu: goto L_429063c; case 0x4290640u: goto L_4290640; case 0x4290644u: goto L_4290644; case 0x4290648u: goto L_4290648; case 0x429064cu: goto L_429064c; case 0x4290650u: goto L_4290650; case 0x4290654u: goto L_4290654; case 0x4290658u: goto L_4290658; case 0x429065cu: goto L_429065c; case 0x4290660u: goto L_4290660; case 0x4290664u: goto L_4290664; case 0x4290668u: goto L_4290668; case 0x429066cu: goto L_429066c; case 0x4290670u: goto L_4290670; case 0x4290674u: goto L_4290674; case 0x4290678u: goto L_4290678; case 0x429067cu: goto L_429067c; case 0x4290680u: goto L_4290680; case 0x4290684u: goto L_4290684; case 0x4290688u: goto L_4290688; case 0x429068cu: goto L_429068c; case 0x4290690u: goto L_4290690; case 0x4290694u: goto L_4290694; case 0x4290698u: goto L_4290698; case 0x429069cu: goto L_429069c; case 0x42906a0u: goto L_42906a0; case 0x42906a4u: goto L_42906a4; case 0x42906a8u: goto L_42906a8; default: TAIL_CALL(rt_dispatch(c)); } }
L_429033c:;
    fp_op_p(c, 0xc43u | ((uint32_t)FOP_MUL << 15));
L_4290340:;
    fp_op_p(c, 0x1044u | ((uint32_t)FOP_MUL << 15));
L_4290344:;
    fp_op_p(c, 0x1463u | ((uint32_t)FOP_ADD << 15));
L_4290348:;
    v_ld_u(c, 0x292905u);
L_429034c:;
    fp_op_p(c, 0x1884u | ((uint32_t)FOP_ADD << 15));
L_4290350:;
    v_ld_u(c, 0x286926u);
L_4290354:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_4290358:;
    c->x[9] = (uint64_t)(0x45f0000ull);
L_429035c:;
    fp_op_p(c, 0xc43u | ((uint32_t)FOP_MUL << 15));
L_4290360:;
    fp_op_p(c, 0x1044u | ((uint32_t)FOP_MUL << 15));
L_4290364:;
    fp_op_p(c, 0x1463u | ((uint32_t)FOP_ADD << 15));
L_4290368:;
    v_ld_u(c, 0x294905u);
L_429036c:;
    fp_op_p(c, 0x1884u | ((uint32_t)FOP_ADD << 15));
L_4290370:;
    v_ld_u(c, 0x288926u);
L_4290374:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_4290378:;
    c->x[9] = (uint64_t)(0x45f0000ull);
L_429037c:;
    fp_op_p(c, 0xc43u | ((uint32_t)FOP_MUL << 15));
L_4290380:;
    fp_op_p(c, 0x1044u | ((uint32_t)FOP_MUL << 15));
L_4290384:;
    fp_op_p(c, 0x1463u | ((uint32_t)FOP_ADD << 15));
L_4290388:;
    v_ld_u(c, 0x296905u);
L_429038c:;
    fp_op_p(c, 0x1884u | ((uint32_t)FOP_ADD << 15));
L_4290390:;
    v_ld_u(c, 0x28a926u);
L_4290394:;
    fp_op_p(c, 0xc43u | ((uint32_t)FOP_MUL << 15));
L_4290398:;
    fp_op_p(c, 0x1044u | ((uint32_t)FOP_MUL << 15));
L_429039c:;
    fp_op_p(c, 0x1463u | ((uint32_t)FOP_ADD << 15));
L_42903a0:;
    fp_op_p(c, 0x1884u | ((uint32_t)FOP_ADD << 15));
L_42903a4:;
    fp_op_p(c, 0xc42u | ((uint32_t)FOP_MUL << 15));
L_42903a8:;
    fp_op_p(c, 0x1023u | ((uint32_t)FOP_MUL << 15));
L_42903ac:;
    fp_imm_s(c, 4, 0xbf000000u);
L_42903b0:;
    fp_op_p(c, 0x862u | ((uint32_t)FOP_ADD << 15));
L_42903b4:;
    fp_op_p(c, 0x1021u | ((uint32_t)FOP_MUL << 15));
L_42903b8:;
    fp_op_p(c, 0x441u | ((uint32_t)FOP_ADD << 15));
L_42903bc:;
    goto L_429068c;
L_42903c0:;
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
L_42903c4:;
    c->x[30] = 0x42903c8ull; f_42c7eec(c);
L_42903c8:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[21], 23) & 0x1ffu);
L_42903cc:;
    g_addsub_is(c, 0x17091fu);
L_42903d0:;
    if (COND_HI(c)) { goto L_42905b0; }
L_42903d4:;
    fp_imm_s(c, 1, 0x3f800000u);
L_42903d8:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_42903dc:;
    v_ld_u(c, 0x21e903u);
L_42903e0:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_42903e4:;
    fp_op_p(c, 0x2421u | ((uint32_t)FOP_DIV << 15));
L_42903e8:;
    v_ld_u(c, 0x220904u);
L_42903ec:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_42903f0:;
    fp_op_p(c, 0x422u | ((uint32_t)FOP_MUL << 15));
L_42903f4:;
    fp_op_p(c, 0xc43u | ((uint32_t)FOP_MUL << 15));
L_42903f8:;
    fp_op_p(c, 0x1063u | ((uint32_t)FOP_ADD << 15));
L_42903fc:;
    v_ld_u(c, 0x222904u);
L_4290400:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_4290404:;
    fp_op_p(c, 0xc43u | ((uint32_t)FOP_MUL << 15));
L_4290408:;
    fp_op_p(c, 0x1063u | ((uint32_t)FOP_ADD << 15));
L_429040c:;
    v_ld_u(c, 0x224904u);
L_4290410:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_4290414:;
    fp_op_p(c, 0xc46u | ((uint32_t)FOP_MUL << 15));
L_4290418:;
    fp_op_p(c, 0x10c3u | ((uint32_t)FOP_ADD << 15));
L_429041c:;
    v_ld_u(c, 0x226904u);
L_4290420:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_4290424:;
    fp_op_p(c, 0xc43u | ((uint32_t)FOP_MUL << 15));
L_4290428:;
    fp_op_p(c, 0x1063u | ((uint32_t)FOP_ADD << 15));
L_429042c:;
    fp_imm_s(c, 4, 0xbf000000u);
L_4290430:;
    fp_op_p(c, 0xc42u | ((uint32_t)FOP_MUL << 15));
L_4290434:;
    v_ld_u(c, 0x228903u);
L_4290438:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_429043c:;
    fp_op_p(c, 0x1124u | ((uint32_t)FOP_ADD << 15));
L_4290440:;
    fp_op_p(c, 0xc42u | ((uint32_t)FOP_ADD << 15));
L_4290444:;
    fp_imm_s(c, 3, 0xbf800000u);
L_4290448:;
    fp_op_p(c, 0x821u | ((uint32_t)FOP_MUL << 15));
L_429044c:;
    v_ld_u(c, 0x22a902u);
L_4290450:;
    fp_op_p(c, 0xc00u | ((uint32_t)FOP_ADD << 15));
L_4290454:;
    fp_op_p(c, 0x821u | ((uint32_t)FOP_ADD << 15));
L_4290458:;
    fp_op_p(c, 0x80u | ((uint32_t)FOP_MUL << 15));
L_429045c:;
    fp_op_p(c, 0x2au | ((uint32_t)FOP_ADD << 15));
L_4290460:;
    goto L_4290690;
L_4290464:;
    c->x[8] = (uint32_t)(0x3e6d0000u);
L_4290468:;
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x3307u);
L_429046c:;
    g_addsub_rs(c, 0x122bfu);
L_4290470:;
    if (COND_LS(c)) { goto L_42905cc; }
L_4290474:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_4290478:;
    v_ld_u(c, 0x248901u);
L_429047c:;
    fp_op_p(c, 0x521u | ((uint32_t)FOP_ADD << 15));
L_4290480:;
    goto L_42904a4;
L_4290484:;
    c->x[8] = (uint32_t)(0x3f9d0000u);
L_4290488:;
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xa620u);
L_429048c:;
    g_addsub_rs(c, 0x122bfu);
L_4290490:;
    if (COND_CC(c)) { goto L_42905c0; }
L_4290494:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_4290498:;
    v_ld_u(c, 0x246900u);
L_429049c:;
    fp_op_p(c, 0x121u | ((uint32_t)FOP_ADD << 15));
L_42904a0:;
    fp_imm_s(c, 0, 0u);
L_42904a4:;
    fp_op_p(c, 0x422u | ((uint32_t)FOP_MUL << 15));
L_42904a8:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_42904ac:;
    c->x[9] = (uint64_t)(0x45f0000ull);
L_42904b0:;
    v_ld_u(c, 0x272904u);
L_42904b4:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_42904b8:;
    v_ld_u(c, 0x274926u);
L_42904bc:;
    c->x[9] = (uint64_t)(0x45f0000ull);
L_42904c0:;
    fp_op_p(c, 0x823u | ((uint32_t)FOP_MUL << 15));
L_42904c4:;
    v_ld_u(c, 0x268905u);
L_42904c8:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_42904cc:;
    v_ld_u(c, 0x276927u);
L_42904d0:;
    c->x[9] = (uint64_t)(0x45f0000ull);
L_42904d4:;
    v_ld_u(c, 0x26c930u);
L_42904d8:;
    c->x[9] = (uint64_t)(0x45f0000ull);
L_42904dc:;
    fp_op_p(c, 0x1064u | ((uint32_t)FOP_MUL << 15));
L_42904e0:;
    fp_op_p(c, 0x1465u | ((uint32_t)FOP_MUL << 15));
L_42904e4:;
    fp_op_p(c, 0x1884u | ((uint32_t)FOP_ADD << 15));
L_42904e8:;
    v_ld_u(c, 0x26a906u);
L_42904ec:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_42904f0:;
    fp_op_p(c, 0x18a5u | ((uint32_t)FOP_ADD << 15));
L_42904f4:;
    v_ld_u(c, 0x25e906u);
L_42904f8:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_42904fc:;
    fp_op_p(c, 0x1064u | ((uint32_t)FOP_MUL << 15));
L_4290500:;
    fp_op_p(c, 0x1866u | ((uint32_t)FOP_MUL << 15));
L_4290504:;
    fp_op_p(c, 0x1465u | ((uint32_t)FOP_MUL << 15));
L_4290508:;
    fp_op_p(c, 0x1c84u | ((uint32_t)FOP_ADD << 15));
L_429050c:;
    v_ld_u(c, 0x260907u);
L_4290510:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_4290514:;
    fp_op_p(c, 0x1cc6u | ((uint32_t)FOP_ADD << 15));
L_4290518:;
    v_ld_u(c, 0x278907u);
L_429051c:;
    fp_op_p(c, 0x40a5u | ((uint32_t)FOP_ADD << 15));
L_4290520:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_4290524:;
    fp_op_p(c, 0x1064u | ((uint32_t)FOP_MUL << 15));
L_4290528:;
    v_ld_u(c, 0x26e930u);
L_429052c:;
    c->x[9] = (uint64_t)(0x45f0000ull);
L_4290530:;
    fp_op_p(c, 0x1871u | ((uint32_t)FOP_MUL << 15));
L_4290534:;
    fp_op_p(c, 0x1465u | ((uint32_t)FOP_MUL << 15));
L_4290538:;
    fp_op_p(c, 0x1c84u | ((uint32_t)FOP_ADD << 15));
L_429053c:;
    v_ld_u(c, 0x262907u);
L_4290540:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_4290544:;
    fp_op_p(c, 0x1e26u | ((uint32_t)FOP_ADD << 15));
L_4290548:;
    v_ld_u(c, 0x27a907u);
L_429054c:;
    fp_op_p(c, 0x40a5u | ((uint32_t)FOP_ADD << 15));
L_4290550:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_4290554:;
    fp_op_p(c, 0x1064u | ((uint32_t)FOP_MUL << 15));
L_4290558:;
    v_ld_u(c, 0x270930u);
L_429055c:;
    fp_op_p(c, 0x1866u | ((uint32_t)FOP_MUL << 15));
L_4290560:;
    fp_op_p(c, 0x1465u | ((uint32_t)FOP_MUL << 15));
L_4290564:;
    fp_op_p(c, 0x1c84u | ((uint32_t)FOP_ADD << 15));
L_4290568:;
    v_ld_u(c, 0x264907u);
L_429056c:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_4290570:;
    fp_op_p(c, 0x1cc6u | ((uint32_t)FOP_ADD << 15));
L_4290574:;
    fp_op_p(c, 0x40a5u | ((uint32_t)FOP_ADD << 15));
L_4290578:;
    fp_op_p(c, 0x1021u | ((uint32_t)FOP_MUL << 15));
L_429057c:;
    fp_op_p(c, 0x1864u | ((uint32_t)FOP_MUL << 15));
L_4290580:;
    fp_op_p(c, 0x4a1u | ((uint32_t)FOP_ADD << 15));
L_4290584:;
    v_ld_u(c, 0x266905u);
L_4290588:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_429058c:;
    fp_op_p(c, 0x1484u | ((uint32_t)FOP_ADD << 15));
L_4290590:;
    fp_op_p(c, 0x461u | ((uint32_t)FOP_MUL << 15));
L_4290594:;
    v_ld_u(c, 0x27c903u);
L_4290598:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_429059c:;
    fp_op_p(c, 0x1042u | ((uint32_t)FOP_MUL << 15));
L_42905a0:;
    fp_op_p(c, 0x461u | ((uint32_t)FOP_SUB << 15));
L_42905a4:;
    fp_op_p(c, 0x441u | ((uint32_t)FOP_SUB << 15));
L_42905a8:;
    v_ld_u(c, 0x27e902u);
L_42905ac:;
    goto L_4290688;
L_42905b0:;
    fp_imm_s(c, 1, 0xbf800000u);
L_42905b4:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
L_42905b8:;
    fp_op_p(c, 0x12au | ((uint32_t)FOP_MUL << 15));
L_42905bc:;
    goto L_4290690;
L_42905c0:;
    fp_imm_s(c, 0, 0xbf800000u);
L_42905c4:;
    fp_op_p(c, 0x129u | ((uint32_t)FOP_ADD << 15));
L_42905c8:;
    fp_imm_s(c, 0, 0u);
L_42905cc:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_42905d0:;
    c->x[9] = (uint64_t)(0x45f0000ull);
L_42905d4:;
    v_ld_u(c, 0x24a901u);
L_42905d8:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_42905dc:;
    v_ld_u(c, 0x254923u);
L_42905e0:;
    v_ld_u(c, 0x24c902u);
L_42905e4:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_42905e8:;
    fp_op_p(c, 0x521u | ((uint32_t)FOP_MUL << 15));
L_42905ec:;
    fp_op_p(c, 0x821u | ((uint32_t)FOP_ADD << 15));
L_42905f0:;
    fp_op_p(c, 0xd22u | ((uint32_t)FOP_MUL << 15));
L_42905f4:;
    v_ld_u(c, 0x256903u);
L_42905f8:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_42905fc:;
    fp_op_p(c, 0x521u | ((uint32_t)FOP_MUL << 15));
L_4290600:;
    fp_op_p(c, 0xc42u | ((uint32_t)FOP_ADD << 15));
L_4290604:;
    v_ld_u(c, 0x24e903u);
L_4290608:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_429060c:;
    fp_op_p(c, 0xc21u | ((uint32_t)FOP_ADD << 15));
L_4290610:;
    fp_op_p(c, 0x922u | ((uint32_t)FOP_MUL << 15));
L_4290614:;
    v_ld_u(c, 0x258903u);
L_4290618:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_429061c:;
    fp_op_p(c, 0x521u | ((uint32_t)FOP_MUL << 15));
L_4290620:;
    fp_op_p(c, 0xc42u | ((uint32_t)FOP_ADD << 15));
L_4290624:;
    v_ld_u(c, 0x250903u);
L_4290628:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_429062c:;
    fp_op_p(c, 0xc21u | ((uint32_t)FOP_ADD << 15));
L_4290630:;
    fp_op_p(c, 0x922u | ((uint32_t)FOP_MUL << 15));
L_4290634:;
    v_ld_u(c, 0x25a903u);
L_4290638:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_429063c:;
    fp_op_p(c, 0x521u | ((uint32_t)FOP_MUL << 15));
L_4290640:;
    fp_op_p(c, 0xc42u | ((uint32_t)FOP_ADD << 15));
L_4290644:;
    v_ld_u(c, 0x252903u);
L_4290648:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_429064c:;
    fp_op_p(c, 0xc21u | ((uint32_t)FOP_ADD << 15));
L_4290650:;
    fp_op_p(c, 0x922u | ((uint32_t)FOP_MUL << 15));
L_4290654:;
    v_ld_u(c, 0x25c903u);
L_4290658:;
    c->x[8] = (uint64_t)(0x45f0000ull);
L_429065c:;
    fp_op_p(c, 0x521u | ((uint32_t)FOP_MUL << 15));
L_4290660:;
    fp_op_p(c, 0xc42u | ((uint32_t)FOP_ADD << 15));
L_4290664:;
    v_ld_u(c, 0x238903u);
L_4290668:;
    fp_op_p(c, 0xc21u | ((uint32_t)FOP_ADD << 15));
L_429066c:;
    fp_op_p(c, 0x922u | ((uint32_t)FOP_MUL << 15));
L_4290670:;
    fp_imm_s(c, 3, 0x3f800000u);
L_4290674:;
    fp_op_p(c, 0x521u | ((uint32_t)FOP_MUL << 15));
L_4290678:;
    fp_op_p(c, 0xc42u | ((uint32_t)FOP_ADD << 15));
L_429067c:;
    fp_op_p(c, 0x821u | ((uint32_t)FOP_DIV << 15));
L_4290680:;
    fp_imm_s(c, 2, 0xbf000000u);
L_4290684:;
    fp_op_p(c, 0x922u | ((uint32_t)FOP_MUL << 15));
L_4290688:;
    fp_op_p(c, 0x821u | ((uint32_t)FOP_ADD << 15));
L_429068c:;
    fp_op_p(c, 0x40au | ((uint32_t)FOP_ADD << 15));
L_4290690:;
    fp_op_p(c, 0x2900u | ((uint32_t)FOP_SUB << 15));
L_4290694:;
    g_addsub_is(c, 0xa9fu);
L_4290698:;
    fp_csel_s(c, COND_LT(c), 0, 0, 10);
L_429069c:;
    g_ldp64_d(c, 0x117fddu);
L_42906a0:;
    g_ldp64_d(c, 0xd7e74u);
L_42906a4:;
    g_ldp64_d(c, 0x97eb6u);
L_42906a8:;
    v_ldp_p(c, 0x137d09u);
    c->pc = 0x42906acu; TAIL_CALL(f_428ffcc_c2(c));
}
static __attribute__((noinline, unused)) void f_428ffcc_c2(Cpu *c) {
    if ((uint32_t)c->pc != 0x42906acu) { switch ((uint32_t)c->pc) { case 0x42906b0u: goto L_42906b0; default: TAIL_CALL(rt_dispatch(c)); } }
L_42906ac:;
    v_ld_s(c, 0x282feau);
L_42906b0:;
    return;
}
void f_428ffcc(Cpu *c) {
    FN_ENTER(0x428ffccull);
    c->pc = 0x428ffccu;
    TAIL_CALL(f_428ffcc_c0(c));
}
void f_42906b4(Cpu *c) {
    FN_ENTER(0x42906b4ull);
L_42906b4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x42906c8ull; f_42c677c(c);
    g_mov64(c, 0x260u);
    c->x[30] = 0x42906d0ull; f_42c219c(c);
    c->x[30] = 0x42906d4ull; f_42c8fac(c);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_42906e0(Cpu *c) {
    FN_ENTER(0x42906e0ull);
L_42906e0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x42906ecull; f_42c677c(c);
    g_ld64_r(c, 0, 0x46bf320u);
    c->x[30] = 0x42906f8ull; f_42c219c(c);
    c->x[30] = 0x42906fcull; f_42c8fac(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4290704(Cpu *c) {
    FN_ENTER(0x4290704ull);
L_4290704:;
    fp_dp1_p(c, 0x7400u);
    c->x[0] = (uint64_t)(fp_toint_d(c, 3, 0, 64, 0, 0));
    return;
}
void f_4290710(Cpu *c) {
    FN_ENTER(0x4290710ull);
L_4290710:;
    fp_dp1_p(c, 0x3400u);
    c->x[0] = (uint64_t)(fp_toint_s(c, 3, 0, 64, 0, 0));
    return;
}
void f_429071c(Cpu *c) {
    FN_ENTER(0x429071cull);
L_429071c:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[0] = (uint32_t)(0u | 0x10u);
    v_st_u(c, 0x13e0u);
    c->x[30] = 0x4290738ull; f_42ce61c(c);
    v_ld_u(c, 0x13e0u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x4290744ull; f_42ccc7c(c);
    if ((uint32_t)c->x[19] != 0) { goto L_429078c; }
    c->x[8] = (uint64_t)(0x45f0000ull);
    v_st_u(c, 0x13e0u);
    v_ld_u(c, 0x13e0u);
    v_ld_u(c, 0xab101u);
    c->x[30] = 0x429075cull; f_42c144c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GT(c)) { goto L_4290780; }
    c->x[8] = (uint64_t)(0x45f0000ull);
    v_ld_u(c, 0x13e0u);
    v_ld_u(c, 0xad101u);
    c->x[30] = 0x4290774ull; f_42c589c(c);
    v_ld_u(c, 0x13e0u);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { goto L_429078c; }
L_4290780:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x4290788ull; f_42c555c(c);
    v_ld_u(c, 0x13e0u);
L_429078c:;
    c->x[30] = 0x4290790ull; f_42ca10c(c);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_42907a0(Cpu *c) {
    FN_ENTER(0x42907a0ull);
L_42907a0:;
    c->x[0] = (uint64_t)(fp_toint_d(c, 4, 0, 64, 0, 0));
    return;
}
void f_42907a8(Cpu *c) {
    FN_ENTER(0x42907a8ull);
L_42907a8:;
    c->x[0] = (uint64_t)(fp_toint_s(c, 4, 0, 64, 0, 0));
    return;
}
void f_42907b0(Cpu *c) {
    FN_ENTER(0x42907b0ull);
L_42907b0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x42907bcull; f_42c350c(c);
    c->x[30] = 0x42907c0ull; f_42ca10c(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_42907c8(Cpu *c) {
    FN_ENTER(0x42907c8ull);
L_42907c8:;
    c->x[9] = (uint64_t)(v_get64(&c->v[0], 0));
    if (((c->x[9] >> 63) & 1) != 0) { goto L_4290804; }
    c->x[10] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[10], 20) & 0xfffu);
    if ((uint32_t)c->x[8] == 0) { goto L_4290804; }
    g_addsub_is(c, 0xffc91fu);
    if (COND_HI(c)) { goto L_429091c; }
    c->x[8] = (uint32_t)(0u | 0xfffffc01u);
    c->x[11] = (uint64_t)(c->x[9] & 0xffffffffull);
    if (c->x[11] != 0) { goto L_4290828; }
    c->x[11] = (uint32_t)(0u | 0x3ff00000u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_4290828; }
    fp_imm_d(c, 0, 0ull);
    return;
L_4290804:;
    c->x[8] = (uint64_t)(c->x[9] & 0x7fffffffffffffffull);
    if (c->x[8] == 0) { goto L_4290920; }
    if (((c->x[9] >> 63) & 1) != 0) { goto L_4290930; }
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x38cd01u);
    c->x[8] = (uint32_t)(0xfffffbcbu);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    c->x[9] = (uint64_t)(v_get64(&c->v[0], 0));
    c->x[10] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
L_4290828:;
    c->x[11] = (uint32_t)(0x90000u);
    fp_imm_d(c, 0, 0xbff0000000000000ull);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x5f62u);
    fp_imm_d(c, 2, 0x4000000000000000ull);
    c->x[12] = (uint32_t)(0x3fe60000u);
    fp_imm_d(c, 16, 0x3fe0000000000000ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[11]);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffff0000u) | 0xa09eu);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & 0xfffffu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[12]);
    c->x[9] = (uint64_t)(c->x[9] & 0xffffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[10] >> 20));
    c->x[9] = (uint64_t)((c->x[9] & 0x8000000000000000ull) | (((c->x[9] & 0x80000000ffffffffull) | (ROR64(c->x[11], 32) & 0x7fffffff00000000ull)) & 0x7fffffffffffffffull));
    c->x[11] = (uint64_t)(0x45f0000ull);
    fp_imm_d(c, 1, c->x[9]);
    c->x[9] = (uint64_t)(0x45f0000ull);
    v_ld_u(c, 0x166d67u);
    c->x[11] = (uint64_t)(0x45f0000ull);
    v_ld_u(c, 0x162d24u);
    c->x[9] = (uint64_t)(0x45f0000ull);
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x164d25u);
    c->x[9] = (uint64_t)(0x45f0000ull);
    fp_op_p(c, 0x100801u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x100422u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100843u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101064u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101484u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x15cd25u);
    c->x[9] = (uint64_t)(0x45f0000ull);
    fp_op_p(c, 0x101465u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x15ed26u);
    c->x[9] = (uint64_t)(0x45f0000ull);
    fp_op_p(c, 0x101064u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1018a5u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x160d26u);
    c->x[9] = (uint64_t)(0x45ee000ull);
    fp_op_p(c, 0x101c84u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x168d67u);
    fp_op_p(c, 0x101465u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101064u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1018a5u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101c84u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x104007u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101463u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x82d25u);
    fp_op_p(c, 0x101042u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101c04u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100862u | ((uint32_t)FOP_ADD << 15));
    fp_fromint_d(c, 3, (uint32_t)c->x[8], 32, 0, 0);
    c->x[8] = (uint64_t)(0x45f0000ull);
    fp_op_p(c, 0x100882u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101462u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100441u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x16ad02u);
    fp_op_p(c, 0x101021u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100861u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_ADD << 15));
L_429091c:;
    return;
L_4290920:;
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_MUL << 15));
    fp_imm_d(c, 1, 0xbff0000000000000ull);
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_DIV << 15));
    return;
L_4290930:;
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_SUB << 15));
    fp_imm_d(c, 1, 0ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_DIV << 15));
    return;
}
void f_4290940(Cpu *c) {
    FN_ENTER(0x4290940ull);
L_4290940:;
    c->x[9] = (uint64_t)(v_get64(&c->v[0], 0));
    if (((c->x[9] >> 63) & 1) != 0) { goto L_429097c; }
    c->x[10] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[10], 20) & 0xfffu);
    if ((uint32_t)c->x[8] == 0) { goto L_429097c; }
    g_addsub_is(c, 0xffc91fu);
    if (COND_HI(c)) { goto L_4290adc; }
    c->x[8] = (uint32_t)(0u | 0xfffffc01u);
    c->x[11] = (uint64_t)(c->x[9] & 0xffffffffull);
    if (c->x[11] != 0) { goto L_42909a0; }
    c->x[11] = (uint32_t)(0u | 0x3ff00000u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_42909a0; }
    fp_imm_d(c, 0, 0ull);
    return;
L_429097c:;
    c->x[8] = (uint64_t)(c->x[9] & 0x7fffffffffffffffull);
    if (c->x[8] == 0) { goto L_4290ae0; }
    if (((c->x[9] >> 63) & 1) != 0) { goto L_4290af0; }
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x38cd01u);
    c->x[8] = (uint32_t)(0xfffffbcbu);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    c->x[9] = (uint64_t)(v_get64(&c->v[0], 0));
    c->x[10] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
L_42909a0:;
    c->x[11] = (uint32_t)(0x90000u);
    fp_imm_d(c, 0, 0xbff0000000000000ull);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x5f62u);
    fp_imm_d(c, 2, 0x4000000000000000ull);
    c->x[12] = (uint32_t)(0x3fe60000u);
    fp_imm_d(c, 16, 0x3fe0000000000000ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[11]);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffff0000u) | 0xa09eu);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & 0xfffffu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[12]);
    c->x[9] = (uint64_t)(c->x[9] & 0xffffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[10] >> 20));
    c->x[9] = (uint64_t)((c->x[9] & 0x8000000000000000ull) | (((c->x[9] & 0x80000000ffffffffull) | (ROR64(c->x[11], 32) & 0x7fffffff00000000ull)) & 0x7fffffffffffffffull));
    c->x[11] = (uint64_t)(0x45f0000ull);
    fp_imm_d(c, 1, c->x[9]);
    c->x[9] = (uint64_t)(0x45f0000ull);
    v_ld_u(c, 0x166d67u);
    c->x[11] = (uint64_t)(0x45f0000ull);
    v_ld_u(c, 0x162d24u);
    c->x[9] = (uint64_t)(0x45f0000ull);
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x164d25u);
    c->x[9] = (uint64_t)(0x45f0000ull);
    fp_op_p(c, 0x100801u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x104011u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x168d70u);
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x100422u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100843u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101064u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101484u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x15cd25u);
    c->x[9] = (uint64_t)(0x45f0000ull);
    fp_op_p(c, 0x101465u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x15ed26u);
    c->x[9] = (uint64_t)(0x45f0000ull);
    fp_op_p(c, 0x101064u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1018a5u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x104406u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101c84u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x160d27u);
    fp_op_p(c, 0x101465u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101064u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101ca5u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101807u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x104084u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101463u | ((uint32_t)FOP_MUL << 15));
    c->x[9] = (uint64_t)(v_get64(&c->v[7], 0));
    fp_op_p(c, 0x101042u | ((uint32_t)FOP_MUL << 15));
    c->x[9] = (uint64_t)(c->x[9] & 0xffffffff00000000ull);
    fp_op_p(c, 0x100862u | ((uint32_t)FOP_ADD << 15));
    fp_imm_d(c, 3, c->x[9]);
    c->x[9] = (uint64_t)(0x45f0000ull);
    fp_op_p(c, 0x1008c2u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100c00u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_MUL << 15));
    fp_fromint_d(c, 2, (uint32_t)c->x[8], 32, 0, 0);
    c->x[8] = (uint64_t)(0x45f0000ull);
    fp_op_p(c, 0x101800u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0x16cd04u);
    c->x[8] = (uint64_t)(0x45f0000ull);
    v_ld_u(c, 0x170d06u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x16ed21u);
    c->x[9] = (uint64_t)(0x45f0000ull);
    fp_op_p(c, 0x100441u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x172d27u);
    fp_op_p(c, 0x101842u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100065u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101063u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101000u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101ca5u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100c26u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101442u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101821u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100461u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1000c0u | ((uint32_t)FOP_ADD << 15));
L_4290adc:;
    return;
L_4290ae0:;
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_MUL << 15));
    fp_imm_d(c, 1, 0xbff0000000000000ull);
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_DIV << 15));
    return;
L_4290af0:;
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_SUB << 15));
    fp_imm_d(c, 1, 0ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_DIV << 15));
    return;
}
void f_4290b00(Cpu *c) {
    FN_ENTER(0x4290b00ull);
L_4290b00:;
    c->x[9] = (uint32_t)(v_get32(&c->v[0], 0));
    g_addsub_is(c, 0x100193fu);
    if (COND_CC(c)) { goto L_4290b30; }
    if (((c->x[9] >> 31) & 1) != 0) { goto L_4290b30; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[9], 23) & 0x1ffu);
    g_addsub_is(c, 0x1fc91fu);
    if (COND_HI(c)) { goto L_4290c60; }
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_4290b64; }
    fp_imm_s(c, 0, 0u);
    return;
L_4290b30:;
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0x7fffffffu);
    if ((uint32_t)c->x[8] == 0) { goto L_4290b54; }
    if (((c->x[9] >> 31) & 1) != 0) { goto L_4290c64; }
    c->x[8] = (uint64_t)(0x45f0000ull);
    v_ld_u(c, 0x2e8901u);
    c->x[8] = (uint32_t)(0xffffff68u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    c->x[9] = (uint32_t)(v_get32(&c->v[0], 0));
    goto L_4290b68;
L_4290b54:;
    fp_op_p(c, 0x0u | ((uint32_t)FOP_MUL << 15));
    fp_imm_s(c, 1, 0xbf800000u);
    fp_op_p(c, 0x20u | ((uint32_t)FOP_DIV << 15));
    return;
L_4290b64:;
    c->x[8] = (uint32_t)(0u | 0xffffff81u);
L_4290b68:;
    c->x[10] = (uint32_t)(0x4a0000u);
    fp_imm_s(c, 0, 0xbf800000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xfb0du);
    fp_imm_s(c, 2, 0x40000000u);
    c->x[11] = (uint32_t)(0x3f350000u);
    fp_imm_s(c, 3, 0x3f000000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x4f3u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0x7fffffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[11]);
    c->x[11] = (uint64_t)(0x45f0000ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[9] >> 23));
    fp_imm_s(c, 1, (uint32_t)c->x[10]);
    c->x[10] = (uint64_t)(0x45f0000ull);
    v_ld_u(c, 0x2ee966u);
    c->x[11] = (uint64_t)(0x45f0000ull);
    c->x[9] = (uint64_t)(0x45f0000ull);
    v_ld_u(c, 0x2ea945u);
    c->x[10] = (uint64_t)(0x45f0000ull);
    v_ld_u(c, 0x2f0970u);
    fp_op_p(c, 0x20u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x2ec947u);
    fp_op_p(c, 0x801u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0xc03u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x401u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0xc03u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x422u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x844u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1485u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1886u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1ca5u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0xc07u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x40c6u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1484u | ((uint32_t)FOP_MUL << 15));
    c->x[10] = (uint32_t)(v_get32(&c->v[7], 0));
    fp_op_p(c, 0x1842u | ((uint32_t)FOP_MUL << 15));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xfffff000u);
    fp_op_p(c, 0x1042u | ((uint32_t)FOP_ADD << 15));
    fp_imm_s(c, 4, (uint32_t)c->x[10]);
    fp_op_p(c, 0x862u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1000u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x821u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xc00u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0x2f2923u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    fp_fromint_s(c, 1, (uint32_t)c->x[8], 32, 0, 0);
    c->x[8] = (uint64_t)(0x45f0000ull);
    v_ld_u(c, 0x2f4905u);
    c->x[8] = (uint64_t)(0x45f0000ull);
    fp_op_p(c, 0x82u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0xc23u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1442u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x2f6905u);
    c->x[8] = (uint64_t)(0x45f0000ull);
    fp_op_p(c, 0x862u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1403u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x860u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1482u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x2f8903u);
    fp_op_p(c, 0xc21u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x40u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x20u | ((uint32_t)FOP_ADD << 15));
L_4290c60:;
    return;
L_4290c64:;
    fp_op_p(c, 0x0u | ((uint32_t)FOP_SUB << 15));
    fp_imm_s(c, 1, 0u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    return;
}
void f_4290c74(Cpu *c) {
    FN_ENTER(0x4290c74ull);
L_4290c74:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4290c80ull; f_42c677c(c);
    c->x[30] = 0x4290c84ull; f_42cdcbc(c);
    c->x[30] = 0x4290c88ull; f_42c8fac(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4290c90(Cpu *c) {
    FN_ENTER(0x4290c90ull);
L_4290c90:;
    c->x[9] = (uint64_t)(v_get64(&c->v[0], 0));
    c->x[8] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    if (((c->x[9] >> 63) & 1) != 0) { goto L_4290cbc; }
    c->x[9] = (uint32_t)(0x3fda0000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x8279u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_LS(c)) { goto L_4290cbc; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 20) & 0xfffu);
    g_addsub_is(c, 0xffc91fu);
    if (COND_LS(c)) { goto L_4290d24; }
    goto L_4290e58;
L_4290cbc:;
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 20) & 0xfffu);
    g_addsub_is(c, 0x17fe93fu);
    if (COND_CC(c)) { goto L_4290ce0; }
    fp_imm_d(c, 1, 0xbff0000000000000ull);
    fp_cmp_p(c, 0x820u);
    if (COND_NE(c)) { goto L_4290e5c; }
    c->x[8] = (uint64_t)(0x45f0000ull);
    v_ld_u(c, 0x17ed00u);
    return;
L_4290ce0:;
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 21) & 0x3ffu);
    g_addsub_is(c, 0x3c893fu);
    if (COND_HI(c)) { goto L_4290d08; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7ff00000u);
    if ((uint32_t)c->x[8] != 0) { goto L_4290e58; }
    g_addi64(c, 0x107ffu);
    fp_dp1_p(c, 0x5001u);
    v_st_u(c, 0x6be1u);
    g_addi64(c, 0x103ffu);
    return;
L_4290d08:;
    c->x[9] = (uint32_t)(0xbfd20000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xbec5u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_4290d24; }
    fp_imm_d(c, 2, 0ull);
    v_bin_p(c, 0x38841u | ((uint32_t)VOP_ORR << 18));
    goto L_4290d98;
L_4290d24:;
    fp_imm_d(c, 1, 0x3ff0000000000000ull);
    c->x[8] = (uint32_t)(0x90000u);
    fp_imm_d(c, 3, 0xbff0000000000000ull);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x5f62u);
    c->x[11] = (uint32_t)(0x3fe60000u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0xa09eu);
    fp_op_p(c, 0x100402u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100044u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100c45u | ((uint32_t)FOP_ADD << 15));
    c->x[9] = (uint64_t)(v_get64(&c->v[2], 0));
    fp_op_p(c, 0x101021u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x101400u | ((uint32_t)FOP_SUB << 15));
    c->x[10] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    c->x[9] = (uint64_t)(c->x[9] & 0xffffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[8]);
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[8], 20) & 0xfffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x3ffu);
    g_addsub_is(c, 0x295fu);
    fp_csel_d(c, COND_GT(c), 0, 1, 0);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[11]);
    g_addsub_is(c, 0x6a95fu);
    c->x[9] = (uint64_t)((c->x[9] & 0x8000000000000000ull) | (((c->x[9] & 0x80000000ffffffffull) | (ROR64(c->x[8], 32) & 0x7fffffff00000000ull)) & 0x7fffffffffffffffull));
    fp_op_p(c, 0x100801u | ((uint32_t)FOP_DIV << 15));
    fp_imm_d(c, 2, 0ull);
    fp_imm_d(c, 0, c->x[9]);
    fp_op_p(c, 0x100c00u | ((uint32_t)FOP_ADD << 15));
    fp_csel_d(c, COND_GT(c), 2, 2, 1);
    fp_fromint_d(c, 1, (uint32_t)c->x[10], 32, 0, 0);
L_4290d98:;
    fp_imm_d(c, 3, 0x4000000000000000ull);
    c->x[8] = (uint64_t)(0x45f0000ull);
    c->x[9] = (uint64_t)(0x45f0000ull);
    fp_imm_d(c, 18, 0x3fe0000000000000ull);
    v_ld_u(c, 0x162d06u);
    c->x[8] = (uint64_t)(0x45f0000ull);
    v_ld_u(c, 0x166d31u);
    c->x[9] = (uint64_t)(0x45f0000ull);
    fp_op_p(c, 0x100c03u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x164d07u);
    c->x[8] = (uint64_t)(0x45f0000ull);
    fp_op_p(c, 0x100c03u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x100c64u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101085u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1018a6u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101cc6u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x15cd07u);
    c->x[8] = (uint64_t)(0x45f0000ull);
    fp_op_p(c, 0x101ca7u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x15ed10u);
    c->x[8] = (uint64_t)(0x45f0000ull);
    fp_op_p(c, 0x1018a6u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1040e7u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x160d10u);
    c->x[8] = (uint64_t)(0x45ee000ull);
    fp_op_p(c, 0x1044c6u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x168d31u);
    fp_op_p(c, 0x101ca7u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1018a6u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1040e7u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1044c6u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x104811u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101ca5u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101884u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x104406u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1010a4u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x82d05u);
    c->x[8] = (uint64_t)(0x45f0000ull);
    fp_op_p(c, 0x101425u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1010c4u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101442u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101063u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100c42u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x16ad03u);
    fp_op_p(c, 0x101842u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100c22u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100040u | ((uint32_t)FOP_ADD << 15));
L_4290e58:;
    return;
L_4290e5c:;
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_SUB << 15));
    fp_imm_d(c, 1, 0ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_DIV << 15));
    return;
}
void f_4290e6c(Cpu *c) {
    FN_ENTER(0x4290e6cull);
L_4290e6c:;
    c->x[8] = (uint32_t)(v_get32(&c->v[0], 0));
    c->x[9] = (uint32_t)(0x3ed40000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x13d0u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CC(c)) { goto L_4290e94; }
    if (((c->x[8] >> 31) & 1) != 0) { goto L_4290e94; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 23) & 0x1ffu);
    g_addsub_is(c, 0x1fc91fu);
    if (COND_LS(c)) { goto L_4290efc; }
    goto L_4290ff4;
L_4290e94:;
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 23) & 0x1ffu);
    g_addsub_is(c, 0x2fe93fu);
    if (COND_CC(c)) { goto L_4290eb8; }
    fp_imm_s(c, 1, 0xbf800000u);
    fp_cmp_p(c, 0x20u);
    if (COND_NE(c)) { goto L_4290ff8; }
    c->x[8] = (uint64_t)(0x45f0000ull);
    v_ld_u(c, 0x304900u);
    return;
L_4290eb8:;
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 23) & 0xffu);
    g_addsub_is(c, 0xcc93fu);
    if (COND_HI(c)) { goto L_4290ee0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7f800000u);
    if ((uint32_t)c->x[8] != 0) { goto L_4290ff4; }
    g_addi64(c, 0x107ffu);
    fp_op_p(c, 0x1u | ((uint32_t)FOP_MUL << 15));
    v_st_u(c, 0x6be1u);
    g_addi64(c, 0x103ffu);
    return;
L_4290ee0:;
    c->x[9] = (uint32_t)(0xbe950000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xf61au);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CS(c)) { goto L_4290efc; }
    fp_imm_s(c, 2, 0u);
    v_bin_p(c, 0x38841u | ((uint32_t)VOP_ORR << 18));
    goto L_4290f64;
L_4290efc:;
    fp_imm_s(c, 1, 0x3f800000u);
    c->x[8] = (uint32_t)(0x4a0000u);
    fp_imm_s(c, 3, 0xbf800000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0xfb0du);
    c->x[10] = (uint32_t)(0x3f350000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4f3u);
    fp_op_p(c, 0x402u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x44u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0xc45u | ((uint32_t)FOP_ADD << 15));
    c->x[9] = (uint32_t)(v_get32(&c->v[2], 0));
    fp_op_p(c, 0x1021u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x1400u | ((uint32_t)FOP_SUB << 15));
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 23) & 0x1ffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x7fu);
    g_addsub_is(c, 0x293fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x7fffffu);
    fp_csel_s(c, COND_GT(c), 0, 1, 0);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[10]);
    g_addsub_is(c, 0x3093fu);
    fp_op_p(c, 0x801u | ((uint32_t)FOP_DIV << 15));
    fp_imm_s(c, 2, 0u);
    fp_imm_s(c, 0, (uint32_t)c->x[8]);
    fp_op_p(c, 0xc00u | ((uint32_t)FOP_ADD << 15));
    fp_csel_s(c, COND_GT(c), 2, 2, 1);
    fp_fromint_s(c, 1, (uint32_t)c->x[9], 32, 0, 0);
L_4290f64:;
    fp_imm_s(c, 3, 0x40000000u);
    c->x[8] = (uint64_t)(0x45f0000ull);
    c->x[9] = (uint64_t)(0x45f0000ull);
    v_ld_u(c, 0x2ea906u);
    c->x[8] = (uint64_t)(0x45f0000ull);
    v_ld_u(c, 0x2ee927u);
    c->x[9] = (uint64_t)(0x45f0000ull);
    fp_op_p(c, 0xc03u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x2ec910u);
    v_ld_u(c, 0x2f0931u);
    c->x[8] = (uint64_t)(0x45f0000ull);
    fp_op_p(c, 0xc03u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0xc64u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1085u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x18a6u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1ca7u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x40c6u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x44e7u | ((uint32_t)FOP_ADD << 15));
    fp_imm_s(c, 16, 0x3f000000u);
    fp_op_p(c, 0x18a5u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1c84u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x4006u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1484u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1805u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x300906u);
    c->x[8] = (uint64_t)(0x45f0000ull);
    fp_op_p(c, 0x1826u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x10a4u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1842u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1063u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xc42u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x302903u);
    fp_op_p(c, 0xc21u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1442u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x800u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x20u | ((uint32_t)FOP_ADD << 15));
L_4290ff4:;
    return;
L_4290ff8:;
    fp_op_p(c, 0x0u | ((uint32_t)FOP_SUB << 15));
    fp_imm_s(c, 1, 0u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    return;
}
void f_4291008(Cpu *c) {
    FN_ENTER(0x4291008ull);
L_4291008:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4291014ull; f_42c677c(c);
    c->x[30] = 0x4291018ull; f_42bdffc(c);
    c->x[30] = 0x429101cull; f_42c8fac(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4291024(Cpu *c) {
    FN_ENTER(0x4291024ull);
L_4291024:;
    c->x[9] = (uint64_t)(v_get64(&c->v[0], 0));
    if (((c->x[9] >> 63) & 1) != 0) { goto L_4291060; }
    c->x[10] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[10], 20) & 0xfffu);
    if ((uint32_t)c->x[8] == 0) { goto L_4291060; }
    g_addsub_is(c, 0xffc91fu);
    if (COND_HI(c)) { goto L_42911a4; }
    c->x[8] = (uint32_t)(0u | 0xfffffc01u);
    c->x[11] = (uint64_t)(c->x[9] & 0xffffffffull);
    if (c->x[11] != 0) { goto L_4291084; }
    c->x[11] = (uint32_t)(0u | 0x3ff00000u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_4291084; }
    fp_imm_d(c, 0, 0ull);
    return;
L_4291060:;
    c->x[8] = (uint64_t)(c->x[9] & 0x7fffffffffffffffull);
    if (c->x[8] == 0) { goto L_42911a8; }
    if (((c->x[9] >> 63) & 1) != 0) { goto L_42911b8; }
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x38cd01u);
    c->x[8] = (uint32_t)(0xfffffbcbu);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    c->x[9] = (uint64_t)(v_get64(&c->v[0], 0));
    c->x[10] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
L_4291084:;
    c->x[11] = (uint32_t)(0x90000u);
    fp_imm_d(c, 0, 0xbff0000000000000ull);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x5f62u);
    fp_imm_d(c, 2, 0x4000000000000000ull);
    c->x[12] = (uint32_t)(0x3fe60000u);
    fp_imm_d(c, 16, 0x3fe0000000000000ull);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[11]);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffff0000u) | 0xa09eu);
    c->x[11] = (uint32_t)((uint32_t)c->x[10] & 0xfffffu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[12]);
    c->x[9] = (uint64_t)(c->x[9] & 0xffffffffull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[10] >> 20));
    c->x[9] = (uint64_t)((c->x[9] & 0x8000000000000000ull) | (((c->x[9] & 0x80000000ffffffffull) | (ROR64(c->x[11], 32) & 0x7fffffff00000000ull)) & 0x7fffffffffffffffull));
    c->x[11] = (uint64_t)(0x45f0000ull);
    fp_imm_d(c, 1, c->x[9]);
    c->x[9] = (uint64_t)(0x45f0000ull);
    v_ld_u(c, 0x166d67u);
    c->x[11] = (uint64_t)(0x45f0000ull);
    v_ld_u(c, 0x162d24u);
    c->x[9] = (uint64_t)(0x45f0000ull);
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x164d25u);
    c->x[9] = (uint64_t)(0x45f0000ull);
    fp_op_p(c, 0x100801u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x104011u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x168d70u);
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x100422u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100843u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101064u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101484u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x15cd25u);
    c->x[9] = (uint64_t)(0x45f0000ull);
    fp_op_p(c, 0x101465u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x15ed26u);
    c->x[9] = (uint64_t)(0x45f0000ull);
    fp_op_p(c, 0x101064u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1018a5u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x104406u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101c84u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x160d27u);
    fp_op_p(c, 0x101465u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101064u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101ca5u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101807u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x104084u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101463u | ((uint32_t)FOP_MUL << 15));
    c->x[9] = (uint64_t)(v_get64(&c->v[7], 0));
    fp_op_p(c, 0x101042u | ((uint32_t)FOP_MUL << 15));
    c->x[9] = (uint64_t)(c->x[9] & 0xffffffff00000000ull);
    fp_op_p(c, 0x100862u | ((uint32_t)FOP_ADD << 15));
    fp_imm_d(c, 3, c->x[9]);
    c->x[9] = (uint64_t)(0x45f0000ull);
    fp_op_p(c, 0x1008c2u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100c00u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x184d22u);
    fp_op_p(c, 0x101800u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100864u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    fp_fromint_d(c, 1, (uint32_t)c->x[8], 32, 0, 0);
    c->x[8] = (uint64_t)(0x45f0000ull);
    v_ld_u(c, 0x186d06u);
    fp_op_p(c, 0x100063u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100807u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101025u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x101862u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101421u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x1008e0u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100481u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1000a0u | ((uint32_t)FOP_ADD << 15));
L_42911a4:;
    return;
L_42911a8:;
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_MUL << 15));
    fp_imm_d(c, 1, 0xbff0000000000000ull);
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_DIV << 15));
    return;
L_42911b8:;
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_SUB << 15));
    fp_imm_d(c, 1, 0ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_DIV << 15));
    return;
}
void f_42911c8(Cpu *c) {
    FN_ENTER(0x42911c8ull);
L_42911c8:;
    c->x[9] = (uint32_t)(v_get32(&c->v[0], 0));
    g_addsub_is(c, 0x100193fu);
    if (COND_CC(c)) { goto L_42911f8; }
    if (((c->x[9] >> 31) & 1) != 0) { goto L_42911f8; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[9], 23) & 0x1ffu);
    g_addsub_is(c, 0x1fc91fu);
    if (COND_HI(c)) { goto L_429130c; }
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_429122c; }
    fp_imm_s(c, 0, 0u);
    return;
L_42911f8:;
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0x7fffffffu);
    if ((uint32_t)c->x[8] == 0) { goto L_429121c; }
    if (((c->x[9] >> 31) & 1) != 0) { goto L_4291310; }
    c->x[8] = (uint64_t)(0x45f0000ull);
    v_ld_u(c, 0x2e8901u);
    c->x[8] = (uint32_t)(0xffffff68u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    c->x[9] = (uint32_t)(v_get32(&c->v[0], 0));
    goto L_4291230;
L_429121c:;
    fp_op_p(c, 0x0u | ((uint32_t)FOP_MUL << 15));
    fp_imm_s(c, 1, 0xbf800000u);
    fp_op_p(c, 0x20u | ((uint32_t)FOP_DIV << 15));
    return;
L_429122c:;
    c->x[8] = (uint32_t)(0u | 0xffffff81u);
L_4291230:;
    c->x[10] = (uint32_t)(0x4a0000u);
    fp_imm_s(c, 0, 0xbf800000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xfb0du);
    fp_imm_s(c, 2, 0x40000000u);
    c->x[11] = (uint32_t)(0x3f350000u);
    fp_imm_s(c, 3, 0x3f000000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x4f3u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0x7fffffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[11]);
    c->x[11] = (uint64_t)(0x45f0000ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[9] >> 23));
    fp_imm_s(c, 1, (uint32_t)c->x[10]);
    c->x[10] = (uint64_t)(0x45f0000ull);
    v_ld_u(c, 0x2ee966u);
    c->x[11] = (uint64_t)(0x45f0000ull);
    v_ld_u(c, 0x2ea945u);
    c->x[10] = (uint64_t)(0x45f0000ull);
    v_ld_u(c, 0x2f0970u);
    c->x[11] = (uint64_t)(0x45f0000ull);
    fp_op_p(c, 0x20u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x2ec947u);
    fp_op_p(c, 0x801u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0xc03u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x401u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0xc03u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x422u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x844u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1485u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1886u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1ca5u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0xc07u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x40c6u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1484u | ((uint32_t)FOP_MUL << 15));
    c->x[10] = (uint32_t)(v_get32(&c->v[7], 0));
    fp_op_p(c, 0x1842u | ((uint32_t)FOP_MUL << 15));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] & 0xfffff000u);
    fp_op_p(c, 0x1042u | ((uint32_t)FOP_ADD << 15));
    fp_imm_s(c, 4, (uint32_t)c->x[10]);
    c->x[10] = (uint64_t)(0x45f0000ull);
    fp_op_p(c, 0x862u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1000u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x821u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x312942u);
    fp_op_p(c, 0xc00u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0x310963u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x81u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x800u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xc21u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x883u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    fp_fromint_s(c, 1, (uint32_t)c->x[8], 32, 0, 0);
    fp_op_p(c, 0x60u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x20u | ((uint32_t)FOP_ADD << 15));
L_429130c:;
    return;
L_4291310:;
    fp_op_p(c, 0x0u | ((uint32_t)FOP_SUB << 15));
    fp_imm_s(c, 1, 0u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    return;
}
void f_4291320(Cpu *c) {
    FN_ENTER(0x4291320ull);
L_4291320:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x429132cull; f_42c677c(c);
    c->x[30] = 0x4291330ull; f_42c6fec(c);
    c->x[30] = 0x4291334ull; f_42c8fac(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_429133c(Cpu *c) {
    FN_ENTER(0x429133cull);
L_429133c:;
    c->x[8] = (uint64_t)(v_get64(&c->v[0], 0));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 52) & 0x7ffull);
    g_addsub_is(c, 0xffed1fu);
    if (COND_CS(c)) { goto L_4291364; }
    fp_cmp_p(c, 0xc00u);
    if (COND_NE(c)) { goto L_429136c; }
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_MUL << 15));
    fp_imm_d(c, 1, 0xbff0000000000000ull);
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_DIV << 15));
    return;
L_4291364:;
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_MUL << 15));
    return;
L_429136c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4291378ull; f_42cb5cc(c);
    fp_fromint_d(c, 0, (uint32_t)c->x[0], 32, 0, 0);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4291384(Cpu *c) {
    FN_ENTER(0x4291384ull);
L_4291384:;
    c->x[8] = (uint32_t)(v_get32(&c->v[0], 0));
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 23) & 0xffu);
    g_addsub_is(c, 0x1fe91fu);
    if (COND_CS(c)) { goto L_42913ac; }
    fp_cmp_p(c, 0x400u);
    if (COND_NE(c)) { goto L_42913b4; }
    fp_op_p(c, 0x0u | ((uint32_t)FOP_MUL << 15));
    fp_imm_s(c, 1, 0xbf800000u);
    fp_op_p(c, 0x20u | ((uint32_t)FOP_DIV << 15));
    return;
L_42913ac:;
    fp_op_p(c, 0x0u | ((uint32_t)FOP_MUL << 15));
    return;
L_42913b4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x42913c0ull; f_42c68cc(c);
    fp_fromint_s(c, 0, (uint32_t)c->x[0], 32, 0, 0);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_42913cc(Cpu *c) {
    FN_ENTER(0x42913ccull);
L_42913cc:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    v_st_u(c, 0x13e0u);
    c->x[30] = 0x42913e0ull; f_42c8ecc(c);
    g_addsub_is(c, 0x281fu);
    if (COND_LE(c)) { goto L_429141c; }
    c->x[8] = (uint64_t)(0x45bf000ull);
    v_ld_u(c, 0x13e0u);
    v_ld_u(c, 0x1d1101u);
    c->x[30] = 0x42913f8ull; f_42ca33c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_429142c; }
    v_ld_u(c, 0x13e0u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x4291408ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x107100u);
    c->x[30] = 0x4291418ull; f_42c282c(c);
    goto L_4291438;
L_429141c:;
    v_ld_u(c, 0x13e0u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x4291428ull; f_42bbeec(c);
    goto L_4291438;
L_429142c:;
    v_ld_u(c, 0x13e0u);
    c->x[30] = 0x4291434ull; f_42bc26c(c);
    c->x[30] = 0x4291438ull; f_42c780c(c);
L_4291438:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_4291444(Cpu *c) {
    FN_ENTER(0x4291444ull);
L_4291444:;
    c->x[9] = (uint32_t)(v_get32(&c->v[0], 0));
    g_addsub_is(c, 0x100193fu);
    if (COND_CC(c)) { goto L_4291474; }
    if (((c->x[9] >> 31) & 1) != 0) { goto L_4291474; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[9], 23) & 0x1ffu);
    g_addsub_is(c, 0x1fc91fu);
    if (COND_HI(c)) { goto L_4291568; }
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_42914a8; }
    fp_imm_s(c, 0, 0u);
    return;
L_4291474:;
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0x7fffffffu);
    if ((uint32_t)c->x[8] == 0) { goto L_4291498; }
    if (((c->x[9] >> 31) & 1) != 0) { goto L_429156c; }
    c->x[8] = (uint64_t)(0x45f0000ull);
    v_ld_u(c, 0x2e8901u);
    c->x[8] = (uint32_t)(0xffffff68u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    c->x[9] = (uint32_t)(v_get32(&c->v[0], 0));
    goto L_42914ac;
L_4291498:;
    fp_op_p(c, 0x0u | ((uint32_t)FOP_MUL << 15));
    fp_imm_s(c, 1, 0xbf800000u);
    fp_op_p(c, 0x20u | ((uint32_t)FOP_DIV << 15));
    return;
L_42914a8:;
    c->x[8] = (uint32_t)(0u | 0xffffff81u);
L_42914ac:;
    c->x[10] = (uint32_t)(0x4a0000u);
    fp_imm_s(c, 0, 0xbf800000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xfb0du);
    fp_imm_s(c, 2, 0x40000000u);
    c->x[11] = (uint32_t)(0x3f350000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[10]);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x4f3u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0x7fffffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[11]);
    c->x[11] = (uint64_t)(0x45f0000ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[9] >> 23));
    fp_imm_s(c, 1, (uint32_t)c->x[10]);
    c->x[10] = (uint64_t)(0x45f0000ull);
    v_ld_u(c, 0x2ee965u);
    c->x[11] = (uint64_t)(0x45f0000ull);
    c->x[9] = (uint64_t)(0x45f0000ull);
    v_ld_u(c, 0x2ea944u);
    c->x[10] = (uint64_t)(0x45f0000ull);
    v_ld_u(c, 0x2f0967u);
    fp_op_p(c, 0x20u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x2ec946u);
    fp_op_p(c, 0x801u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x401u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x422u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x843u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1064u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1465u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1884u | ((uint32_t)FOP_ADD << 15));
    fp_imm_s(c, 6, 0x3f000000u);
    fp_op_p(c, 0x1ca5u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x1063u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1807u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1442u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x300925u);
    fp_op_p(c, 0x1c04u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xc42u | ((uint32_t)FOP_ADD << 15));
    fp_fromint_s(c, 3, (uint32_t)c->x[8], 32, 0, 0);
    c->x[8] = (uint64_t)(0x45f0000ull);
    fp_op_p(c, 0x882u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x821u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1462u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x441u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x302902u);
    fp_op_p(c, 0x1021u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x861u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x20u | ((uint32_t)FOP_ADD << 15));
L_4291568:;
    return;
L_429156c:;
    fp_op_p(c, 0x0u | ((uint32_t)FOP_SUB << 15));
    fp_imm_s(c, 1, 0u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    return;
}
void f_429157c(Cpu *c) {
    FN_ENTER(0x429157cull);
L_429157c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4291588ull; f_42c677c(c);
    c->x[30] = 0x429158cull; f_42c45ac(c);
    c->x[30] = 0x4291590ull; f_42c8fac(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4291598(Cpu *c) {
    FN_ENTER(0x4291598ull);
L_4291598:;
    fp_dp1_p(c, 0x7400u);
    c->x[0] = (uint64_t)(fp_toint_d(c, 3, 0, 64, 0, 0));
    return;
}
void f_42915a4(Cpu *c) {
    FN_ENTER(0x42915a4ull);
L_42915a4:;
    fp_dp1_p(c, 0x3400u);
    c->x[0] = (uint64_t)(fp_toint_s(c, 3, 0, 64, 0, 0));
    return;
}
void f_42915b0(Cpu *c) {
    FN_ENTER(0x42915b0ull);
L_42915b0:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[0] = (uint32_t)(0u | 0x10u);
    v_st_u(c, 0x13e0u);
    c->x[30] = 0x42915ccull; f_42ce61c(c);
    v_ld_u(c, 0x13e0u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x42915d8ull; f_42ccc7c(c);
    if ((uint32_t)c->x[19] != 0) { goto L_4291620; }
    c->x[8] = (uint64_t)(0x45f0000ull);
    v_st_u(c, 0x13e0u);
    v_ld_u(c, 0x13e0u);
    v_ld_u(c, 0xab101u);
    c->x[30] = 0x42915f0ull; f_42c144c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GT(c)) { goto L_4291614; }
    c->x[8] = (uint64_t)(0x45f0000ull);
    v_ld_u(c, 0x13e0u);
    v_ld_u(c, 0xad101u);
    c->x[30] = 0x4291608ull; f_42c589c(c);
    v_ld_u(c, 0x13e0u);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { goto L_4291620; }
L_4291614:;
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x429161cull; f_42c555c(c);
    v_ld_u(c, 0x13e0u);
L_4291620:;
    c->x[30] = 0x4291624ull; f_42ca10c(c);
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4291634(Cpu *c) {
    FN_ENTER(0x4291634ull);
L_4291634:;
    c->x[0] = (uint64_t)(fp_toint_d(c, 4, 0, 64, 0, 0));
    return;
}
void f_429163c(Cpu *c) {
    FN_ENTER(0x429163cull);
L_429163c:;
    c->x[0] = (uint64_t)(fp_toint_s(c, 4, 0, 64, 0, 0));
    return;
}
void f_4291644(Cpu *c) {
    FN_ENTER(0x4291644ull);
L_4291644:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4291650ull; f_42c350c(c);
    c->x[30] = 0x4291654ull; f_42ca10c(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_429165c(Cpu *c) {
    FN_ENTER(0x429165cull);
L_429165c:;
    c->x[8] = (uint64_t)(v_get64(&c->v[0], 0));
    c->x[10] = (uint64_t)(ROR64(c->x[8], 52) & 0x7ffull);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x3ffu);
    g_addsub_is(c, 0x6893fu);
    if (COND_LT(c)) { goto L_4291690; }
    c->x[10] = (uint64_t)(c->x[8] & 0xfffffffffffffull);
    v_st_u(c, 0xc00u);
    if (c->x[10] == 0) { goto L_4291684; }
    g_addsub_is(c, 0x80093fu);
    if (COND_EQ(c)) { goto L_42916c0; }
L_4291684:;
    c->x[8] = (uint64_t)(c->x[8] & 0x8000000000000000ull);
    fp_imm_d(c, 0, c->x[8]);
    return;
L_4291690:;
    g_addsub_is(c, 0x7fc95fu);
    if (COND_HI(c)) { goto L_42916a0; }
    c->x[8] = (uint64_t)(c->x[8] & 0x8000000000000000ull);
    goto L_42916bc;
L_42916a0:;
    c->x[10] = (uint64_t)(0ull | 0xfffffffffffffull);
    c->x[9] = (uint64_t)(c->x[10] >> (c->x[9] & 63));
    c->x[10] = (uint64_t)(c->x[9] & c->x[8]);
    if (c->x[10] == 0) { goto L_42916c4; }
    c->x[8] = (uint64_t)(c->x[8] & (uint64_t)~c->x[9]);
    fp_imm_d(c, 1, c->x[8]);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_SUB << 15));
L_42916bc:;
    g_st64_u(c, 0x8u);
L_42916c0:;
    return;
L_42916c4:;
    c->x[8] = (uint64_t)(c->x[8] & 0x8000000000000000ull);
    v_st_u(c, 0xc00u);
    fp_imm_d(c, 0, c->x[8]);
    return;
}
void f_42916d4(Cpu *c) {
    FN_ENTER(0x42916d4ull);
L_42916d4:;
    c->x[8] = (uint32_t)(v_get32(&c->v[0], 0));
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[8], 23) & 0xffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - 0x7fu);
    g_addsub_is(c, 0x2e93fu);
    if (COND_LT(c)) { goto L_4291708; }
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0x7fffffu);
    v_st_u(c, 0x800u);
    if ((uint32_t)c->x[10] == 0) { goto L_42916fc; }
    g_addsub_is(c, 0x10093fu);
    if (COND_EQ(c)) { goto L_4291738; }
L_42916fc:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x80000000u);
    fp_imm_s(c, 0, (uint32_t)c->x[8]);
    return;
L_4291708:;
    g_addsub_is(c, 0xfc95fu);
    if (COND_HI(c)) { goto L_4291718; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x80000000u);
    goto L_4291734;
L_4291718:;
    c->x[10] = (uint32_t)(0u | 0x7fffffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[9] & 31));
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    if ((uint32_t)c->x[10] == 0) { goto L_429173c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)~(uint32_t)c->x[9]);
    fp_imm_s(c, 1, (uint32_t)c->x[8]);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_SUB << 15));
L_4291734:;
    g_st32_u(c, 0x8u);
L_4291738:;
    return;
L_429173c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x80000000u);
    v_st_u(c, 0x800u);
    fp_imm_s(c, 0, (uint32_t)c->x[8]);
    return;
}
void f_429174c(Cpu *c) {
    FN_ENTER(0x429174cull);
L_429174c:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x13u);
    c->x[9] = (uint32_t)(0u | 0xffffc001u);
    v_st_s(c, 0xf013a1u);
    g_ldst_s(c, 0x1e81faau);
    c->x[8] = (uint64_t)(ROR64(c->x[10], 48) & 0x7fffull);
    c->x[20] = (uint64_t)(ROR64(c->x[10], 63) & 0x1ull);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[9]);
    g_addsub_is(c, 0xe093fu);
    if (COND_LT(c)) { goto L_42917a0; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x1261u);
    v_st_s(c, 0xe813a1u);
    c->x[30] = 0x4291794ull; f_42c8ecc(c);
    v_ld_s(c, 0xe813a1u);
    if ((uint32_t)c->x[0] != 0) { goto L_429182c; }
    goto L_4291838;
L_42917a0:;
    c->x[9] = (uint32_t)(0u | 0x3ffeu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_HI(c)) { goto L_42917c0; }
    c->x[8] = 0x45f0630ull;
    v_ld(c, 4, 0, c->x[8] + ((uint64_t)(uint32_t)c->x[20] << 4));
    v_st_u(c, 0x1260u);
    goto L_4291838;
L_42917c0:;
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_st_s(c, 0xe813a1u);
    v_ld_u(c, 0xf1100u);
    v_st_u(c, 0x53e0u);
    c->x[30] = 0x42917d4ull; f_42be2cc(c);
    v_ld_s(c, 0xe813a2u);
    g_addsub_is(c, 0xa9fu);
    if (COND_EQ(c)) { goto L_42917e4; }
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
L_42917e4:;
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_bin_p(c, 0x38840u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x73e2u);
    v_ld_u(c, 0x1db101u);
    c->x[30] = 0x42917f8ull; f_42c4d4c(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x1d9101u);
    c->x[30] = 0x4291804ull; f_42c4d4c(c);
    v_ld_u(c, 0x73e1u);
    c->x[30] = 0x429180cull; f_42be2cc(c);
    c->x[8] = (uint64_t)(0x45bf000ull);
    v_st_u(c, 0x73e0u);
    v_ld_u(c, 0x1d1101u);
    v_st_u(c, 0x33e1u);
    c->x[30] = 0x4291820ull; f_42ca33c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_429184c; }
    v_ld_s(c, 0xe813a0u);
    v_st_u(c, 0x1260u);
L_429182c:;
    c->x[8] = 0x45f0630ull;
    v_ld(c, 4, 1, c->x[8] + ((uint64_t)(uint32_t)c->x[20] << 4));
L_4291838:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x803ffu);
    return;
L_429184c:;
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_ld_u(c, 0x73e0u);
    v_ld_u(c, 0x107101u);
    c->x[30] = 0x429185cull; f_42c4d4c(c);
    v_st_u(c, 0x13e0u);
    v_ld_u(c, 0x73e0u);
    v_ld_u(c, 0x33e1u);
    c->x[30] = 0x429186cull; f_42c144c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_LE(c)) { goto L_429187c; }
    v_ld_u(c, 0x13e0u);
    v_st_u(c, 0x73e0u);
L_429187c:;
    v_ldp_p(c, 0x157c20u);
    c->x[30] = 0x4291884ull; f_42be2cc(c);
    g_addsub_is(c, 0xa9fu);
    if (COND_EQ(c)) { goto L_4291890; }
    v_st_u(c, 0x73e0u);
L_4291890:;
    v_ld_u(c, 0x73e0u);
    v_ld_s(c, 0xe813a1u);
    c->x[30] = 0x429189cull; f_42c4d4c(c);
    v_st_u(c, 0x1260u);
    v_ldp_p(c, 0x157c20u);
    c->x[30] = 0x42918a8ull; f_42be2cc(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    __asm__ volatile("" ::: "memory"); goto L_4291838;
}
void f_42918b0(Cpu *c) {
    FN_ENTER(0x42918b0ull);
L_42918b0:;
    c->x[8] = (uint64_t)(0x45c5000ull);
    v_ld_u(c, 0x3a2d00u);
    return;
}
void f_42918bc(Cpu *c) {
    FN_ENTER(0x42918bcull);
L_42918bc:;
    c->x[8] = (uint64_t)(0x45c5000ull);
    v_ld_u(c, 0x748900u);
    return;
}
void f_42918c8(Cpu *c) {
    FN_ENTER(0x42918c8ull);
L_42918c8:;
    c->x[8] = (uint64_t)(0x45c5000ull);
    v_ld_u(c, 0x1d5100u);
    return;
}
void f_42918d4(Cpu *c) {
    FN_ENTER(0x42918d4ull);
L_42918d4:;
    v_st_s(c, 0xf06fe8u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x10u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x42918ecull; f_42ce61c(c);
    fp_dp1_p(c, 0x7508u);
    if ((uint32_t)c->x[0] != 0) { goto L_42918fc; }
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x42918fcull; f_42c555c(c);
L_42918fc:;
    g_ldp64_d(c, 0x57fddu);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0x102fe8u);
    return;
}
void f_429190c(Cpu *c) {
    FN_ENTER(0x429190cull);
L_429190c:;
    v_st_s(c, 0xf06fe8u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x10u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x4291924ull; f_42ce61c(c);
    fp_dp1_p(c, 0x3508u);
    if ((uint32_t)c->x[0] != 0) { goto L_4291934; }
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x4291934ull; f_42c555c(c);
L_4291934:;
    g_ldp64_d(c, 0x57fddu);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0x102fe8u);
    return;
}
void f_4291944(Cpu *c) {
    FN_ENTER(0x4291944ull);
L_4291944:;
    g_addi64(c, 0x307ffu);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[0] = (uint32_t)(0u | 0x10u);
    v_st_u(c, 0x13e0u);
    c->x[30] = 0x4291960ull; f_42ce61c(c);
    v_ld_u(c, 0x13e0u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x429196cull; f_42ccc7c(c);
    if ((uint32_t)c->x[19] != 0) { goto L_4291980; }
    c->x[0] = (uint32_t)(0u | 0x10u);
    v_st_u(c, 0x13e0u);
    c->x[30] = 0x429197cull; f_42c555c(c);
    v_ld_u(c, 0x13e0u);
L_4291980:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_4291990(Cpu *c) {
    FN_ENTER(0x4291990ull);
L_4291990:;
    c->x[8] = (uint64_t)(v_get64(&c->v[0], 0));
    c->x[9] = (uint64_t)(0ull | 0x7ff0000000000000ull);
    c->x[10] = (uint64_t)(c->x[8] & 0x7fffffffffffffffull);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_HI(c)) { goto L_42919bc; }
    c->x[9] = (uint64_t)(v_get64(&c->v[1], 0));
    c->x[12] = (uint64_t)(0x7ff0000000000000ull);
    c->x[12] = (uint64_t)((c->x[12] & 0xffffffffffff0000ull) | 0x1ull);
    c->x[11] = (uint64_t)(c->x[9] & 0x7fffffffffffffffull);
    g_addsub_rs(c, 0x1b17fu);
    if (COND_CC(c)) { goto L_42919c8; }
L_42919bc:;
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_ADD << 15));
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    return;
L_42919c8:;
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_4291a38; }
    if (c->x[10] == 0) { goto L_42919ec; }
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_HI(c)) { goto L_42919fc; }
    c->x[9] = (uint64_t)(c->x[9] ^ c->x[8]);
    if (((c->x[9] >> 63) & 1) != 0) { goto L_42919fc; }
    g_addi64(c, 0x1108u);
    goto L_4291a00;
L_42919ec:;
    if (c->x[11] == 0) { goto L_4291a38; }
    c->x[8] = (uint64_t)(c->x[9] & 0x8000000000000000ull);
    c->x[8] = (uint64_t)(c->x[8] | 0x1ull);
    goto L_4291a00;
L_42919fc:;
    g_addi64(c, 0x1508u);
L_4291a00:;
    g_addi64(c, 0x107ffu);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 52) & 0x7ffull);
    if ((uint32_t)c->x[9] == 0) { goto L_4291a1c; }
    g_addsub_is(c, 0xffe93fu);
    if (COND_NE(c)) { goto L_4291a30; }
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_ADD << 15));
    goto L_4291a2c;
L_4291a1c:;
    fp_imm_d(c, 1, c->x[8]);
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100421u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
L_4291a2c:;
    v_st_u(c, 0x2fe0u);
L_4291a30:;
    fp_imm_d(c, 1, c->x[8]);
    g_addi64(c, 0x103ffu);
L_4291a38:;
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    return;
}
void f_4291a40(Cpu *c) {
    FN_ENTER(0x4291a40ull);
L_4291a40:;
    c->x[8] = (uint32_t)(v_get32(&c->v[0], 0));
    c->x[9] = (uint32_t)(0u | 0x7f800000u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0x7fffffffu);
    g_addsub_rs(c, 0x1255fu);
    if (COND_HI(c)) { goto L_4291a6c; }
    c->x[9] = (uint32_t)(v_get32(&c->v[1], 0));
    c->x[12] = (uint32_t)(0x7f800000u);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xffff0000u) | 0x1u);
    c->x[11] = (uint32_t)((uint32_t)c->x[9] & 0x7fffffffu);
    g_addsub_rs(c, 0x1317fu);
    if (COND_CC(c)) { goto L_4291a78; }
L_4291a6c:;
    fp_op_p(c, 0x401u | ((uint32_t)FOP_ADD << 15));
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    return;
L_4291a78:;
    g_addsub_rs(c, 0x1251fu);
    if (COND_EQ(c)) { goto L_4291af0; }
    if ((uint32_t)c->x[10] == 0) { goto L_4291a9c; }
    g_addsub_rs(c, 0x12d5fu);
    if (COND_HI(c)) { goto L_4291aac; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] ^ (uint32_t)c->x[8]);
    if (((c->x[9] >> 31) & 1) != 0) { goto L_4291aac; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    goto L_4291ab0;
L_4291a9c:;
    if ((uint32_t)c->x[11] == 0) { goto L_4291af0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0x80000000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0x1u);
    goto L_4291ab0;
L_4291aac:;
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
L_4291ab0:;
    g_addi64(c, 0x107ffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x7f800000u);
    if ((uint32_t)c->x[9] == 0) { goto L_4291ad4; }
    c->x[10] = (uint32_t)(0u | 0x7f800000u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4291ae8; }
    fp_op_p(c, 0x0u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x6be0u);
    goto L_4291ae8;
L_4291ad4:;
    fp_imm_s(c, 1, (uint32_t)c->x[8]);
    fp_op_p(c, 0x0u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x421u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x4be0u);
L_4291ae8:;
    fp_imm_s(c, 1, (uint32_t)c->x[8]);
    g_addi64(c, 0x103ffu);
L_4291af0:;
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    return;
}
void f_4291af8(Cpu *c) {
    FN_ENTER(0x4291af8ull);
L_4291af8:;
    g_addi64(c, 0xa07ffu);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    v_stp_p(c, 0x57c20u);
    c->x[30] = 0x4291b0cull; f_42c8ecc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4291b30; }
    v_ld_u(c, 0x33e0u);
    c->x[30] = 0x4291b18ull; f_42c8ecc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4291b30; }
    v_ldp_p(c, 0x57c20u);
    c->x[30] = 0x4291b24ull; f_42cbadc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4291b4c; }
    v_ld_u(c, 0x33e1u);
    goto L_4291b3c;
L_4291b30:;
    v_ldp_p(c, 0x57c20u);
L_4291b34:;
    c->x[30] = 0x4291b38ull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
L_4291b3c:;
    g_ldp64_d(c, 0x257fddu);
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0xa03ffu);
    return;
L_4291b4c:;
    c->x[8] = (uint64_t)(0x45bf000ull);
    v_ld_u(c, 0x13e0u);
    v_ld_u(c, 0x1d1101u);
    c->x[30] = 0x4291b5cull; f_42ca33c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4291b84; }
    v_ldp_p(c, 0x57c01u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    v_stp_p(c, 0x1d7c20u);
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    g_ld64_u(c, 0x1fe8u);
    g_ld64_u(c, 0x27eau);
    c->x[8] = (uint64_t)(c->x[8] & 0x8000000000000000ull);
    c->x[8] = (uint64_t)((c->x[8] & 0xffff000000000000ull) | (((c->x[8] & 0xffff000000000000ull) | (c->x[10] & 0xffffffffffffull)) & 0xffffffffffffull));
    goto L_4291be0;
L_4291b84:;
    v_ldp_p(c, 0x57c20u);
    c->x[30] = 0x4291b8cull; f_42c589c(c);
    v_ld_u(c, 0x13e0u);
    g_addsub_is(c, 0x81fu);
    g_csel(c, 0x257feau);
    v_st_s(c, 0xf013a0u);
    g_ldp64_d(c, 0xf97509u);
    c->x[11] = (uint64_t)(ROR64(c->x[8], 63) & 0x1ull);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] ^ 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_4291bc0; }
    g_addi64(c, 0x1129u);
    if (c->x[9] != 0) { goto L_4291be0; }
    g_addi64(c, 0x1108u);
    goto L_4291be0;
L_4291bc0:;
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    if (c->x[9] != 0) { goto L_4291bd4; }
    g_addi64(c, 0x1508u);
    g_stp64_d(c, 0xf57509u);
    v_ld_s(c, 0xe813a1u);
L_4291bd4:;
    v_st_s(c, 0xe013a1u);
    g_ldp64_d(c, 0xf17509u);
    g_addi64(c, 0x1529u);
L_4291be0:;
    g_stp64_d(c, 0x97d09u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 48) & 0x7fffull);
    v_ld_u(c, 0x53e1u);
    if ((uint32_t)c->x[8] == 0) { goto L_4291c04; }
    c->x[9] = (uint32_t)(0u | 0x7fffu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4291b3c; }
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    __asm__ volatile("" ::: "memory"); goto L_4291b34;
L_4291c04:;
    v_st_u(c, 0x33e1u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x4291c10ull; f_42bbeec(c);
    v_st_u(c, 0x13e0u);
    v_ld_u(c, 0x33e0u);
    v_ld_u(c, 0x33e1u);
    c->x[30] = 0x4291c20ull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x13e0u);
    c->x[30] = 0x4291c2cull; f_42c4d4c(c);
    v_ld_u(c, 0x33e1u);
    v_st_s(c, 0xf813a0u);
    __asm__ volatile("" ::: "memory"); goto L_4291b3c;
}
void f_4291c38(Cpu *c) {
    FN_ENTER(0x4291c38ull);
L_4291c38:;
    g_addi64(c, 0x507ffu);
    v_st_u(c, 0xcfe8u);
    g_st64_u(c, 0x1ff3u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    c->x[8] = (uint64_t)(0ull | 0x7ff0000000000000ull);
    v_st_u(c, 0x33e1u);
    c->x[19] = (uint64_t)(v_get64(&c->v[8], 0));
    c->x[9] = (uint64_t)(c->x[19] & 0x7fffffffffffffffull);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_HI(c)) { goto L_4291c94; }
    v_ld_u(c, 0x33e0u);
    c->x[30] = 0x4291c70ull; f_42c8ecc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4291c94; }
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x4291c7cull; f_42c8fac(c);
    v_ld_u(c, 0x33e1u);
    v_st_u(c, 0x13e0u);
    c->x[30] = 0x4291c88ull; f_42ca33c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4291cbc; }
    v_ld_u(c, 0x33e0u);
    goto L_4291ca4;
L_4291c94:;
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x4291c9cull; f_42c8fac(c);
    v_ld_u(c, 0x33e1u);
    c->x[30] = 0x4291ca4ull; f_42c4d4c(c);
L_4291ca4:;
    c->x[30] = 0x4291ca8ull; f_42c677c(c);
L_4291ca8:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x1ff3u);
    v_ld_u(c, 0xcfe8u);
    g_addi64(c, 0x503ffu);
    return;
L_4291cbc:;
    v_ldp_p(c, 0x57c20u);
    fp_cmp_p(c, 0xc08u);
    if (COND_NE(c)) { goto L_4291ce4; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x4291cd0ull; f_42c865c(c);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x81fu);
    c->x[9] = (uint64_t)(0ull | 0x8000000000000001ull);
    g_csel(c, 0x82508u);
    goto L_4291d08;
L_4291ce4:;
    c->x[30] = 0x4291ce8ull; f_42c589c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { goto L_4291cf8; }
    if (((c->x[19] >> 63) & 1) == 0) { goto L_4291d04; }
    goto L_4291cfc;
L_4291cf8:;
    if (((c->x[19] >> 63) & 1) != 0) { goto L_4291d04; }
L_4291cfc:;
    g_addi64(c, 0x1668u);
    goto L_4291d08;
L_4291d04:;
    g_addi64(c, 0x1268u);
L_4291d08:;
    c->x[9] = (uint64_t)(ROR64(c->x[8], 52) & 0x7ffull);
    if ((uint32_t)c->x[9] == 0) { goto L_4291d20; }
    g_addsub_is(c, 0xffe93fu);
    if (COND_NE(c)) { goto L_4291d34; }
    fp_op_p(c, 0x102100u | ((uint32_t)FOP_ADD << 15));
    goto L_4291d30;
L_4291d20:;
    fp_imm_d(c, 0, c->x[8]);
    fp_op_p(c, 0x102101u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_ADD << 15));
L_4291d30:;
    v_st_s(c, 0xf40fa0u);
L_4291d34:;
    fp_imm_d(c, 0, c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_4291ca8;
}
void f_4291d3c(Cpu *c) {
    FN_ENTER(0x4291d3cull);
L_4291d3c:;
    g_addi64(c, 0x507ffu);
    v_st_u(c, 0xcfe8u);
    g_st64_u(c, 0x1ff3u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    c->x[8] = (uint32_t)(0u | 0x7f800000u);
    v_st_u(c, 0x33e1u);
    c->x[19] = (uint32_t)(v_get32(&c->v[8], 0));
    c->x[9] = (uint32_t)((uint32_t)c->x[19] & 0x7fffffffu);
    g_addsub_rs(c, 0x1213fu);
    if (COND_HI(c)) { goto L_4291d98; }
    v_ld_u(c, 0x33e0u);
    c->x[30] = 0x4291d74ull; f_42c8ecc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_4291d98; }
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x4291d80ull; f_42cd85c(c);
    v_ld_u(c, 0x33e1u);
    v_st_u(c, 0x13e0u);
    c->x[30] = 0x4291d8cull; f_42ca33c(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4291dc0; }
    v_ld_u(c, 0x33e0u);
    goto L_4291da8;
L_4291d98:;
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x4291da0ull; f_42cd85c(c);
    v_ld_u(c, 0x33e1u);
    c->x[30] = 0x4291da8ull; f_42c4d4c(c);
L_4291da8:;
    c->x[30] = 0x4291dacull; f_42be64c(c);
L_4291dac:;
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x1ff3u);
    v_ld_u(c, 0xcfe8u);
    g_addi64(c, 0x503ffu);
    return;
L_4291dc0:;
    v_ldp_p(c, 0x57c20u);
    fp_cmp_p(c, 0x408u);
    if (COND_NE(c)) { goto L_4291de8; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x4291dd4ull; f_42c865c(c);
    c->x[8] = (uint32_t)(0u | 0x80000001u);
    g_addsub_is(c, 0x81fu);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_csel(c, 0x2128u);
    goto L_4291e0c;
L_4291de8:;
    c->x[30] = 0x4291decull; f_42c589c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { goto L_4291dfc; }
    if (((c->x[19] >> 31) & 1) == 0) { goto L_4291e08; }
    goto L_4291e00;
L_4291dfc:;
    if (((c->x[19] >> 31) & 1) != 0) { goto L_4291e08; }
L_4291e00:;
    c->x[8] = (uint32_t)((uint32_t)c->x[19] - 0x1u);
    goto L_4291e0c;
L_4291e08:;
    c->x[8] = (uint32_t)((uint32_t)c->x[19] + 0x1u);
L_4291e0c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x7f800000u);
    if ((uint32_t)c->x[9] == 0) { goto L_4291e2c; }
    c->x[10] = (uint32_t)(0u | 0x7f800000u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_NE(c)) { goto L_4291e40; }
    fp_op_p(c, 0x2100u | ((uint32_t)FOP_ADD << 15));
    v_st_s(c, 0xf60ba0u);
    goto L_4291e40;
L_4291e2c:;
    fp_imm_s(c, 0, (uint32_t)c->x[8]);
    fp_op_p(c, 0x2101u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x0u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x20u | ((uint32_t)FOP_ADD << 15));
    v_st_s(c, 0xf40ba0u);
L_4291e40:;
    fp_imm_s(c, 0, (uint32_t)c->x[8]);
    __asm__ volatile("" ::: "memory"); goto L_4291dac;
}
void f_4291e48(Cpu *c) {
    FN_ENTER(0x4291e48ull);
L_4291e48:;
    TAIL_CALL(f_42cd48c(c));
}
void f_4291e4c(Cpu *c) {
    FN_ENTER(0x4291e4cull);
L_4291e4c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x47a0u);
    c->x[30] = 0x4291e60ull; f_42bfd0c(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_4291e6c(Cpu *c) {
    FN_ENTER(0x4291e6cull);
L_4291e6c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x47a0u);
    c->x[30] = 0x4291e80ull; f_42c772c(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_4291e8c(Cpu *c) {
    FN_ENTER(0x4291e8cull);
L_4291e8c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_addi64(c, 0x47a0u);
    c->x[30] = 0x4291ea0ull; f_42bde4c(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_4291eac(Cpu *c) {
    FN_ENTER(0x4291eacull);
L_4291eac:;
    c->x[8] = (uint64_t)(v_get64(&c->v[1], 0));
    g_st32_u(c, 0x1fu);
    c->x[9] = (uint64_t)(c->x[8] & 0x7fffffffffffffffull);
    if (c->x[9] == 0) { goto L_4291ef4; }
    c->x[10] = (uint64_t)(0ull | 0x7ff0000000000000ull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_HI(c)) { goto L_4291ef4; }
    c->x[9] = (uint64_t)(v_get64(&c->v[0], 0));
    c->x[10] = (uint64_t)(ROR64(c->x[9], 52) & 0x7ffull);
    g_addsub_is(c, 0xffe95fu);
    if (COND_EQ(c)) { goto L_4291ef4; }
    c->x[11] = (uint64_t)(c->x[9] & 0x7fffffffffffffffull);
    if (c->x[11] == 0) { goto L_4292068; }
    c->x[11] = (uint64_t)(ROR64(c->x[8], 52) & 0x7ffull);
    if ((uint32_t)c->x[10] == 0) { goto L_4291f00; }
    c->x[13] = (uint64_t)(0ull | 0x10000000000000ull);
    c->x[13] = (uint64_t)((c->x[13] & 0xfff0000000000000ull) | (((c->x[13] & 0xfff0000000000000ull) | (c->x[9] & 0xfffffffffffffull)) & 0xfffffffffffffull));
    goto L_4291f24;
L_4291ef4:;
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_DIV << 15));
    return;
L_4291f00:;
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[12] = (uint64_t)(ROR64(c->x[9], 52) & 0xfffffffffffff000ull);
    if (((c->x[12] >> 63) & 1) != 0) { goto L_4291f18; }
L_4291f0c:;
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[12] = (uint64_t)(ROR64(c->x[12], 63) & 0xfffffffffffffffeull);
    if (((c->x[12] >> 63) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_4291f0c; }
L_4291f18:;
    c->x[12] = (uint32_t)(0u | 0x1u);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[10]);
    c->x[13] = (uint64_t)(c->x[9] << (c->x[12] & 63));
L_4291f24:;
    if ((uint32_t)c->x[11] == 0) { goto L_4291f34; }
    c->x[14] = (uint64_t)(0ull | 0x10000000000000ull);
    c->x[14] = (uint64_t)((c->x[14] & 0xfff0000000000000ull) | (((c->x[14] & 0xfff0000000000000ull) | (c->x[8] & 0xfffffffffffffull)) & 0xfffffffffffffull));
    goto L_4291f58;
L_4291f34:;
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[12] = (uint64_t)(ROR64(c->x[8], 52) & 0xfffffffffffff000ull);
    if (((c->x[12] >> 63) & 1) != 0) { goto L_4291f4c; }
L_4291f40:;
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    c->x[12] = (uint64_t)(ROR64(c->x[12], 63) & 0xfffffffffffffffeull);
    if (((c->x[12] >> 63) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_4291f40; }
L_4291f4c:;
    c->x[12] = (uint32_t)(0u | 0x1u);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[11]);
    c->x[14] = (uint64_t)(c->x[8] << (c->x[12] & 63));
L_4291f58:;
    g_addsub_rs(c, 0x12d5fu);
    if (COND_GE(c)) { goto L_4291f74; }
    c->x[12] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x12d9fu);
    if (COND_NE(c)) { goto L_4292068; }
    c->x[12] = (uint32_t)(0u | 0u);
    goto L_4291fd8;
L_4291f74:;
    c->x[15] = (uint64_t)(c->x[13] - c->x[14]);
    c->x[12] = (uint64_t)(ROR64(c->x[15], 63) & 0x1ull);
    g_addsub_is(c, 0xdffu);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] ^ 0x1u);
    g_csel(c, 0xd35edu);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_LE(c)) { goto L_4291fbc; }
L_4291f90:;
    c->x[13] = (uint64_t)(ROR64(c->x[13], 63) & 0xfffffffffffffffeull);
    c->x[15] = (uint64_t)(c->x[13] - c->x[14]);
    c->x[16] = (uint64_t)(ROR64(c->x[15], 63) & 0x1ull);
    g_addsub_is(c, 0xdffu);
    c->x[16] = (uint32_t)(((uint32_t)c->x[16] & 0x0u) | ((((uint32_t)c->x[16] & 0x1u) | (ROR32((uint32_t)c->x[12], 31) & 0xfffffffeu)) & 0xffffffffu));
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    g_csel(c, 0xd35edu);
    c->x[12] = (uint32_t)((uint32_t)c->x[16] ^ 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_4291f90; }
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
L_4291fbc:;
    if (c->x[13] == 0) { goto L_4291ff0; }
    c->x[14] = (uint64_t)(ROR64(c->x[13], 52) & 0xfffull);
    if (c->x[14] != 0) { goto L_4291fd8; }
L_4291fc8:;
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[14] = (uint64_t)(ROR64(c->x[13], 51) & 0xfffull);
    c->x[13] = (uint64_t)(ROR64(c->x[13], 63) & 0xfffffffffffffffeull);
    if (c->x[14] == 0) { __asm__ volatile("" ::: "memory"); goto L_4291fc8; }
L_4291fd8:;
    g_addsub_is(c, 0x295fu);
    if (COND_LT(c)) { goto L_4291ff4; }
    c->x[14] = (uint64_t)(0ull | 0xfff0000000000000ull);
    c->x[13] = (uint64_t)(c->x[13] + c->x[14]);
    c->x[13] = (uint64_t)(c->x[13] | (c->x[10] << 52));
    goto L_4292000;
L_4291ff0:;
    c->x[10] = (uint32_t)(0xffffffc4u);
L_4291ff4:;
    c->x[14] = (uint32_t)(0u | 0x1u);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] - (uint32_t)c->x[10]);
    c->x[13] = (uint64_t)(c->x[13] >> (c->x[14] & 63));
L_4292000:;
    fp_dp1_p(c, 0x4820u);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 63) & 0x1ull);
    g_addsub_is(c, 0xd1fu);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 63) & 0x1ull);
    fp_csel_d(c, COND_EQ(c), 1, 1, 0);
    g_addsub_rs(c, 0x12d5fu);
    fp_imm_d(c, 0, c->x[13]);
    if (COND_EQ(c)) { goto L_4292044; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_429204c; }
    fp_op_p(c, 0x100002u | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0x822u);
    if (COND_GT(c)) { goto L_4292044; }
    if (((c->x[12] >> 0) & 1) == 0) { goto L_429204c; }
    fp_cmp_p(c, 0x822u);
    if (COND_NE(c)) { goto L_429204c; }
L_4292044:;
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_SUB << 15));
    c->x[12] = (uint32_t)((uint32_t)c->x[12] + 0x1u);
L_429204c:;
    fp_dp1_p(c, 0x4801u);
    c->x[10] = (uint32_t)((uint32_t)c->x[12] & 0x7fffffffu);
    g_addsub_rs(c, 0x1a13fu);
    g_csel(c, 0x302948u);
    g_addsub_is(c, 0xd3fu);
    g_st32_u(c, 0x8u);
    fp_csel_d(c, COND_NE(c), 0, 1, 0);
L_4292068:;
    return;
}
void f_429206c(Cpu *c) {
    FN_ENTER(0x429206cull);
L_429206c:;
    c->x[8] = (uint32_t)(v_get32(&c->v[1], 0));
    g_st32_u(c, 0x1fu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x7fffffffu);
    if ((uint32_t)c->x[9] == 0) { goto L_42920b4; }
    c->x[10] = (uint32_t)(0u | 0x7f800000u);
    g_addsub_rs(c, 0x1293fu);
    if (COND_HI(c)) { goto L_42920b4; }
    c->x[9] = (uint32_t)(v_get32(&c->v[0], 0));
    c->x[10] = (uint32_t)(ROR32((uint32_t)c->x[9], 23) & 0xffu);
    g_addsub_is(c, 0x1fe95fu);
    if (COND_EQ(c)) { goto L_42920b4; }
    c->x[11] = (uint32_t)((uint32_t)c->x[9] & 0x7fffffffu);
    if ((uint32_t)c->x[11] == 0) { goto L_4292220; }
    c->x[11] = (uint32_t)(ROR32((uint32_t)c->x[8], 23) & 0xffu);
    if ((uint32_t)c->x[10] == 0) { goto L_42920c0; }
    c->x[12] = (uint32_t)(0u | 0x800000u);
    c->x[12] = (uint32_t)(((uint32_t)c->x[12] & 0xff800000u) | ((((uint32_t)c->x[12] & 0xff800000u) | ((uint32_t)c->x[9] & 0x7fffffu)) & 0x7fffffu));
    goto L_42920e4;
L_42920b4:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x0u | ((uint32_t)FOP_DIV << 15));
    return;
L_42920c0:;
    c->x[10] = (uint32_t)(0u | 0u);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[9], 23) & 0xfffffe00u);
    if (((c->x[12] >> 31) & 1) != 0) { goto L_42920d8; }
L_42920cc:;
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[12], 31) & 0xfffffffeu);
    if (((c->x[12] >> 31) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_42920cc; }
L_42920d8:;
    c->x[12] = (uint32_t)(0u | 0x1u);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[10]);
    c->x[12] = (uint32_t)((uint32_t)c->x[9] << ((uint32_t)c->x[12] & 31));
L_42920e4:;
    if ((uint32_t)c->x[11] == 0) { goto L_42920f4; }
    c->x[14] = (uint32_t)(0u | 0x800000u);
    c->x[14] = (uint32_t)(((uint32_t)c->x[14] & 0xff800000u) | ((((uint32_t)c->x[14] & 0xff800000u) | ((uint32_t)c->x[8] & 0x7fffffu)) & 0x7fffffu));
    goto L_4292118;
L_42920f4:;
    c->x[11] = (uint32_t)(0u | 0u);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[8], 23) & 0xfffffe00u);
    if (((c->x[13] >> 31) & 1) != 0) { goto L_429210c; }
L_4292100:;
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[13], 31) & 0xfffffffeu);
    if (((c->x[13] >> 31) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_4292100; }
L_429210c:;
    c->x[13] = (uint32_t)(0u | 0x1u);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] - (uint32_t)c->x[11]);
    c->x[14] = (uint32_t)((uint32_t)c->x[8] << ((uint32_t)c->x[13] & 31));
L_4292118:;
    g_addsub_rs(c, 0x12d5fu);
    if (COND_GE(c)) { goto L_4292134; }
    c->x[13] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x12dbfu);
    if (COND_NE(c)) { goto L_4292220; }
    c->x[13] = (uint32_t)(0u | 0u);
    goto L_4292194;
L_4292134:;
    c->x[15] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[14]);
    c->x[13] = (uint32_t)(ROR32((uint32_t)c->x[15], 31) & 0x1u);
    g_addsub_is(c, 0x9ffu);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] ^ 0x1u);
    g_csel(c, 0x531ecu);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_LE(c)) { goto L_4292178; }
L_4292150:;
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[12], 31) & 0xfffffffeu);
    c->x[15] = (uint32_t)((uint32_t)c->x[12] - (uint32_t)c->x[14]);
    g_addsub_is(c, 0x9ffu);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[13] = (uint32_t)(((uint32_t)c->x[15] >> 31) | ((uint32_t)(uint32_t)c->x[13] << 1));
    g_csel(c, 0x531ecu);
    g_addsub_rs(c, 0x12d5fu);
    c->x[13] = (uint32_t)((uint32_t)c->x[13] ^ 0x1u);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_4292150; }
    c->x[10] = (uint32_t)(0u | (uint32_t)c->x[11]);
L_4292178:;
    if ((uint32_t)c->x[12] == 0) { goto L_42921a8; }
    c->x[14] = (uint32_t)(ROR32((uint32_t)c->x[12], 23) & 0x1ffu);
    if ((uint32_t)c->x[14] != 0) { goto L_4292194; }
L_4292184:;
    c->x[10] = (uint32_t)((uint32_t)c->x[10] - 0x1u);
    c->x[12] = (uint32_t)(ROR32((uint32_t)c->x[12], 31) & 0xfffffffeu);
    g_addsub_is(c, 0x100199fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4292184; }
L_4292194:;
    g_addsub_is(c, 0x295fu);
    if (COND_LT(c)) { goto L_42921ac; }
    c->x[12] = (uint32_t)((uint32_t)c->x[12] - 0x800000u);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] | ((uint32_t)c->x[10] << 23));
    goto L_42921b8;
L_42921a8:;
    c->x[10] = (uint32_t)(0xffffffe2u);
L_42921ac:;
    c->x[14] = (uint32_t)(0u | 0x1u);
    c->x[14] = (uint32_t)((uint32_t)c->x[14] - (uint32_t)c->x[10]);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] >> ((uint32_t)c->x[14] & 31));
L_42921b8:;
    fp_dp1_p(c, 0x820u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 31) & 0x1u);
    g_addsub_is(c, 0x91fu);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 31) & 0x1u);
    fp_csel_s(c, COND_EQ(c), 1, 1, 0);
    g_addsub_rs(c, 0x12d5fu);
    fp_imm_s(c, 0, (uint32_t)c->x[12]);
    if (COND_EQ(c)) { goto L_42921fc; }
    c->x[10] = (uint32_t)((uint32_t)c->x[10] + 0x1u);
    g_addsub_rs(c, 0x12d5fu);
    if (COND_NE(c)) { goto L_4292204; }
    fp_op_p(c, 0x2u | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0x22u);
    if (COND_GT(c)) { goto L_42921fc; }
    if (((c->x[13] >> 0) & 1) == 0) { goto L_4292204; }
    fp_cmp_p(c, 0x22u);
    if (COND_NE(c)) { goto L_4292204; }
L_42921fc:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_SUB << 15));
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + 0x1u);
L_4292204:;
    fp_dp1_p(c, 0x801u);
    c->x[10] = (uint32_t)((uint32_t)c->x[13] & 0x7fffffffu);
    g_addsub_rs(c, 0x1213fu);
    g_csel(c, 0x302948u);
    g_addsub_is(c, 0x93fu);
    g_st32_u(c, 0x8u);
    fp_csel_s(c, COND_NE(c), 0, 1, 0);
L_4292220:;
    return;
}
void f_4292224(Cpu *c) {
    FN_ENTER(0x4292224ull);
L_4292224:;
    g_addi64(c, 0x1607ffu);
    g_stp64_d(c, 0x457f3cu);
    g_stp64_d(c, 0x497ef8u);
    g_stp64_d(c, 0x4d7eb6u);
    g_stp64_d(c, 0x517e74u);
    g_stp64_d(c, 0x557fddu);
    g_addi64(c, 0x1503fdu);
    c->x[8] = (uint64_t)(0x45bf000ull);
    v_st_u(c, 0x73e0u);
    g_mov64(c, 0x13u);
    v_stp_p(c, 0x3d57401u);
    g_ldp64_d(c, 0xed7699u);
    g_ldp64_d(c, 0xe976f8u);
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x1d1102u);
    g_st32_u(c, 0x27fu);
    v_stp_p(c, 0xd7c22u);
    v_bin_p(c, 0x38841u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x4292270ull; f_42cbadc(c);
    if ((uint32_t)c->x[0] == 0) { goto L_42922a8; }
    v_ld_u(c, 0x53e0u);
    c->x[21] = (uint64_t)(ROR64(c->x[20], 48) & 0x7fffull);
    c->x[30] = 0x4292280ull; f_42c8ecc(c);
    c->x[8] = (uint32_t)(0u | 0x7fffu);
    g_addsub_rs(c, 0x122bfu);
    if (COND_EQ(c)) { goto L_42922a8; }
    if ((uint32_t)c->x[0] == 0) { goto L_42922a8; }
    v_ld_u(c, 0x73e0u);
    v_ld_u(c, 0x33e1u);
    c->x[30] = 0x429229cull; f_42cbadc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_42922dc; }
    v_ld_u(c, 0x73e1u);
    goto L_42922bc;
L_42922a8:;
    v_ldp_p(c, 0x157c01u);
    c->x[30] = 0x42922b0ull; f_42bbeec(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x42922b8ull; f_42c282c(c);
L_42922b8:;
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
L_42922bc:;
    g_ldp64_d(c, 0x557fddu);
    g_ldp64_d(c, 0x517e74u);
    g_ldp64_d(c, 0x4d7eb6u);
    g_ldp64_d(c, 0x497ef8u);
    g_ldp64_d(c, 0x457f3cu);
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x1603ffu);
    return;
L_42922dc:;
    v_ld_u(c, 0x73e2u);
    c->x[22] = (uint64_t)(ROR64(c->x[23], 48) & 0x7fffull);
    if ((uint32_t)c->x[21] != 0) { goto L_4292310; }
    c->x[8] = (uint64_t)(c->x[20] & 0xffffffffffffull);
    g_stp64_d(c, 0xe57519u);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_s(c, 0xc813a0u);
    v_ld_u(c, 0x11b101u);
    c->x[30] = 0x4292300ull; f_42bbeec(c);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    v_st_s(c, 0xc013a2u);
    g_ldst_s(c, 0x18e17a8u);
    c->x[21] = (uint32_t)((uint32_t)c->x[8] - 0x78u);
L_4292310:;
    v_ld_u(c, 0x53e1u);
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    if ((uint32_t)c->x[22] != 0) { goto L_4292348; }
    c->x[8] = (uint64_t)(c->x[23] & 0xffffffffffffull);
    g_stp64_d(c, 0xdd7518u);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_s(c, 0xb813a0u);
    v_st_u(c, 0x73e2u);
    v_ld_u(c, 0x11b101u);
    c->x[30] = 0x4292338ull; f_42bbeec(c);
    v_ldp_p(c, 0x157c41u);
    v_st_s(c, 0xb013a0u);
    g_ldst_s(c, 0x16e17a8u);
    c->x[22] = (uint32_t)((uint32_t)c->x[8] - 0x78u);
L_4292348:;
    g_addsub_rs(c, 0x15abfu);
    if (COND_GE(c)) { goto L_4292358; }
    c->x[24] = (uint32_t)(0u | 0u);
    goto L_4292434;
L_4292358:;
    v_stp_p(c, 0x4d7c40u);
    c->x[12] = (uint64_t)(0ull | 0x1000000000000ull);
    g_ldp64_d(c, 0x297d48u);
    g_ld64_u(c, 0x4febu);
    c->x[9] = (uint64_t)(0ull | 0x1000000000000ull);
    c->x[9] = (uint64_t)((c->x[9] & 0xffff000000000000ull) | (((c->x[9] & 0xffff000000000000ull) | (c->x[10] & 0xffffffffffffull)) & 0xffffffffffffull));
    c->x[12] = (uint64_t)((c->x[12] & 0xffff000000000000ull) | (((c->x[12] & 0xffff000000000000ull) | (c->x[11] & 0xffffffffffffull)) & 0xffffffffffffull));
    c->x[10] = (uint64_t)(c->x[9] - c->x[12]);
    g_addsub_is(c, 0xd5fu);
    g_csel(c, 0x25ffebu);
    g_addsub_rs(c, 0x15abfu);
    if (COND_LE(c)) { goto L_42923e8; }
    c->x[13] = (uint64_t)(0ull | 0ull);
    c->x[14] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x10fu);
L_4292394:;
    c->x[9] = (uint64_t)((c->x[15] >> 63) | ((uint64_t)c->x[9] << 1));
    c->x[10] = (uint64_t)((c->x[13] >> 63) | ((uint64_t)c->x[10] << 1));
    (void)(logic32(c, (uint32_t)c->x[11] & 0x1u));
    c->x[16] = (uint32_t)((uint32_t)c->x[14] | 0x1u);
    g_csel(c, 0x835ebu);
    g_csel(c, 0x41ceu);
    c->x[15] = (uint64_t)(ROR64(c->x[11], 63) & 0xfffffffffffffffeull);
    g_csel(c, 0x82929u);
    g_addsub_rs(c, 0x1a1edu);
    g_csel(c, 0x217feau);
    c->x[11] = (uint64_t)(c->x[9] - c->x[12]);
    c->x[10] = (uint64_t)(c->x[11] - (uint64_t)(uint32_t)c->x[10]);
    g_addsub_is(c, 0xd5fu);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] - 0x1u);
    g_csel(c, 0x25ffebu);
    c->x[14] = (uint32_t)(ROR32((uint32_t)c->x[14], 31) & 0xfffffffeu);
    g_addsub_rs(c, 0x15abfu);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_4292394; }
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_mov64(c, 0x1e8u);
    goto L_42923f0;
L_42923e8:;
    c->x[14] = (uint32_t)(0u | 0u);
    c->x[13] = (uint64_t)(0ull | 0ull);
L_42923f0:;
    c->x[12] = (uint64_t)(ROR64(c->x[10], 63) & 0x1ull);
    g_addsub_is(c, 0x97fu);
    c->x[12] = (uint32_t)((uint32_t)c->x[12] | (uint32_t)c->x[14]);
    c->x[24] = (uint32_t)((uint32_t)c->x[12] ^ 0x1u);
    g_csel(c, 0x8a549u);
    g_csel(c, 0x8a1a8u);
    c->x[10] = (uint64_t)(c->x[9] | c->x[8]);
    if (c->x[10] != 0) { goto L_4292424; }
    c->x[21] = (uint32_t)(0xffffff88u);
    goto L_429242c;
L_4292418:;
    c->x[9] = (uint64_t)((c->x[8] >> 63) | ((uint64_t)c->x[9] << 1));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 63) & 0xfffffffffffffffeull);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] - 0x1u);
L_4292424:;
    c->x[10] = (uint64_t)(ROR64(c->x[9], 48) & 0xffffull);
    if (c->x[10] == 0) { __asm__ volatile("" ::: "memory"); goto L_4292418; }
L_429242c:;
    g_stp64_d(c, 0x217d28u);
    v_ld_u(c, 0x113e2u);
L_4292434:;
    c->x[23] = (uint64_t)(ROR64(c->x[23], 63) & 0x1ull);
    g_addsub_is(c, 0xabfu);
    if (COND_LE(c)) { goto L_4292458; }
    v_st_u(c, 0xf3e2u);
    g_ldp64_d(c, 0x1d7d09u);
    c->x[8] = (uint64_t)((c->x[8] & 0x0ull) | (((c->x[8] & 0xffffffffffffull) | (ROR64(c->x[21], 16) & 0xffff000000000000ull)) & 0xffffffffffffffffull));
    g_stp64_d(c, 0x197d09u);
    v_ld_u(c, 0xd3e0u);
    goto L_4292480;
L_4292458:;
    v_st_u(c, 0xb3e2u);
    c->x[9] = (uint32_t)((uint32_t)c->x[21] + 0x78u);
    g_ldp64_d(c, 0x157d0au);
    c->x[8] = (uint64_t)((c->x[8] & 0x0ull) | (((c->x[8] & 0xffffffffffffull) | (ROR64(c->x[9], 16) & 0xffff000000000000ull)) & 0xffffffffffffffffull));
    g_stp64_d(c, 0x117d0au);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x93e0u);
    v_ld_u(c, 0x115101u);
    c->x[30] = 0x429247cull; f_42bbeec(c);
    v_ld_u(c, 0x53e1u);
L_4292480:;
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_st_u(c, 0x73e0u);
    v_ld_u(c, 0xf1100u);
    v_st_u(c, 0x33e0u);
    c->x[30] = 0x4292494ull; f_42be2cc(c);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    g_addsub_is(c, 0xeffu);
    if (COND_NE(c)) { goto L_42924a4; }
    v_ld_u(c, 0x53e2u);
L_42924a4:;
    v_ld_u(c, 0x73e1u);
    c->x[20] = (uint64_t)(ROR64(c->x[20], 63) & 0x1ull);
    g_addsub_rs(c, 0x15abfu);
    if (COND_EQ(c)) { goto L_42924fc; }
    c->x[8] = (uint32_t)((uint32_t)c->x[21] + 0x1u);
    g_addsub_rs(c, 0x1591fu);
    if (COND_NE(c)) { goto L_4292510; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x53e2u);
    c->x[30] = 0x42924ccull; f_42c4d4c(c);
    v_ld_u(c, 0x53e1u);
    v_st_u(c, 0x13e0u);
    c->x[30] = 0x42924d8ull; f_42c144c(c);
    v_ldp_p(c, 0x157c22u);
    g_addsub_is(c, 0x81fu);
    if (COND_GT(c)) { goto L_42924fc; }
    v_ld_u(c, 0x13e0u);
    if (((c->x[24] >> 0) & 1) == 0) { goto L_4292510; }
    v_bin_p(c, 0x38841u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x42924f4ull; f_42ca33c(c);
    v_ldp_p(c, 0x157c22u);
    if ((uint32_t)c->x[0] != 0) { goto L_4292510; }
L_42924fc:;
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38841u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x4292508ull; f_42be2cc(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
L_4292510:;
    c->x[9] = (uint64_t)(c->x[20] ^ c->x[23]);
    v_ld_u(c, 0x33e0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[24] & 0x7fffffffu);
    v_st_u(c, 0x73e1u);
    g_addsub_is(c, 0xd3fu);
    g_csel(c, 0x302108u);
    g_st32_u(c, 0x268u);
    c->x[30] = 0x4292530ull; f_42be2cc(c);
    v_ld_u(c, 0x73e1u);
    g_addsub_is(c, 0xe9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_42922b8; }
    __asm__ volatile("" ::: "memory"); goto L_42922bc;
}
void f_4292540(Cpu *c) {
    FN_ENTER(0x4292540ull);
L_4292540:;
    c->x[8] = (uint64_t)(v_get64(&c->v[0], 0));
    c->x[9] = (uint64_t)(0x4320000000000000ull);
    c->x[10] = (uint64_t)(c->x[8] & 0x7ff0000000000000ull);
    g_addsub_rs(c, 0x1a55fu);
    if (COND_HI(c)) { goto L_4292598; }
    c->x[9] = (uint64_t)(0x45c6000ull);
    c->x[10] = (uint64_t)(0x45ee000ull);
    g_addsub_is(c, 0xd1fu);
    v_ld_u(c, 0xed21u);
    v_ld_u(c, 0x16ad42u);
    fp_op_p(c, 0x100403u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100862u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    fp_csel_d(c, COND_LT(c), 0, 2, 0);
    fp_cmp_p(c, 0xc00u);
    if (COND_NE(c)) { goto L_4292598; }
    c->x[9] = (uint64_t)(0x45f0000ull);
    fp_imm_d(c, 0, 0ull);
    g_addsub_is(c, 0xd1fu);
    v_ld_u(c, 0x194d21u);
    fp_csel_d(c, COND_LT(c), 0, 1, 0);
L_4292598:;
    return;
}
void f_429259c(Cpu *c) {
    FN_ENTER(0x429259cull);
L_429259c:;
    c->x[8] = (uint32_t)(v_get32(&c->v[0], 0));
    c->x[9] = (uint32_t)(0x4a800000u);
    c->x[10] = (uint32_t)((uint32_t)c->x[8] & 0x7f000000u);
    g_addsub_rs(c, 0x1255fu);
    if (COND_HI(c)) { goto L_42925f4; }
    c->x[9] = (uint64_t)(0x45f0000ull);
    c->x[10] = (uint64_t)(0x45f0000ull);
    g_addsub_is(c, 0x91fu);
    v_ld_u(c, 0x32c921u);
    v_ld_u(c, 0x32e942u);
    fp_op_p(c, 0x403u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x800u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x862u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    fp_csel_s(c, COND_LT(c), 0, 2, 0);
    fp_cmp_p(c, 0x400u);
    if (COND_NE(c)) { goto L_42925f4; }
    c->x[9] = (uint64_t)(0x45f0000ull);
    fp_imm_s(c, 0, 0u);
    g_addsub_is(c, 0x91fu);
    v_ld_u(c, 0x330921u);
    fp_csel_s(c, COND_LT(c), 0, 1, 0);
L_42925f4:;
    return;
}
void f_42925f8(Cpu *c) {
    FN_ENTER(0x42925f8ull);
L_42925f8:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x2bf3u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    v_st_s(c, 0xf013a0u);
    c->x[8] = (uint64_t)(0x406e000000000000ull);
    g_ldst_s(c, 0x1e81fb3u);
    c->x[9] = (uint64_t)(c->x[19] & 0x7fff000000000000ull);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_HI(c)) { goto L_4292688; }
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x1d9101u);
    v_stp_p(c, 0x157c20u);
    c->x[30] = 0x4292630ull; f_42c4d4c(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x1db101u);
    v_st_u(c, 0x33e1u);
    c->x[30] = 0x4292640ull; f_42c4d4c(c);
    v_st_u(c, 0x13e0u);
    v_ldp_p(c, 0xd7c01u);
    c->x[30] = 0x429264cull; f_42c4d4c(c);
    v_ld_u(c, 0x73e1u);
    c->x[30] = 0x4292654ull; f_42c4d4c(c);
    g_addsub_is(c, 0xe7fu);
    if (COND_GE(c)) { goto L_4292660; }
    v_ld_u(c, 0x13e0u);
L_4292660:;
    c->x[8] = (uint64_t)(0x45bf000ull);
    v_st_u(c, 0x73e0u);
    v_ld_u(c, 0x73e0u);
    v_ld_u(c, 0x1d1101u);
    v_st_u(c, 0x33e1u);
    c->x[30] = 0x4292678ull; f_42ca33c(c);
    v_ld_u(c, 0x73e0u);
    if ((uint32_t)c->x[0] != 0) { goto L_4292688; }
    v_ldp_p(c, 0xd7c01u);
    c->x[30] = 0x4292688ull; f_42bbeec(c);
L_4292688:;
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x2bf3u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_4292698(Cpu *c) {
    FN_ENTER(0x4292698ull);
L_4292698:;
    c->x[8] = (uint64_t)(v_get64(&c->v[0], 0));
    c->x[9] = (uint64_t)(ROR64(c->x[8], 52) & 0x7ffull);
    g_addsub_is(c, 0x86493fu);
    if (COND_HI(c)) { goto L_4292738; }
    fp_dp1_p(c, 0x4801u);
    g_addsub_is(c, 0xd1fu);
    fp_csel_d(c, COND_LT(c), 1, 1, 0);
    g_addsub_is(c, 0x7fa93fu);
    if (COND_HI(c)) { goto L_42926e0; }
    g_addi64(c, 0x107ffu);
    c->x[8] = (uint64_t)(0x45ee000ull);
    fp_imm_d(c, 2, 0ull);
    v_ld_u(c, 0x16ad03u);
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100c21u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x2fe1u);
    g_addi64(c, 0x103ffu);
    return;
L_42926e0:;
    c->x[9] = (uint64_t)(0x45ee000ull);
    v_ld_u(c, 0x16ad20u);
    c->x[9] = (uint64_t)(0x45c6000ull);
    v_ld_u(c, 0xed22u);
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100402u | ((uint32_t)FOP_SUB << 15));
    fp_imm_d(c, 0, 0x3fe0000000000000ull);
    fp_cmp_p(c, 0x802u);
    if (COND_LE(c)) { goto L_4292714; }
    fp_op_p(c, 0x100820u | ((uint32_t)FOP_ADD << 15));
    fp_imm_d(c, 1, 0xbff0000000000000ull);
    goto L_4292728;
L_4292714:;
    fp_imm_d(c, 3, 0xbfe0000000000000ull);
    fp_op_p(c, 0x100820u | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0x862u);
    if (COND_HI(c)) { goto L_429272c; }
    fp_imm_d(c, 1, 0x3ff0000000000000ull);
L_4292728:;
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
L_429272c:;
    fp_dp1_p(c, 0x4801u);
    g_addsub_is(c, 0xd1fu);
    fp_csel_d(c, COND_LT(c), 0, 1, 0);
L_4292738:;
    return;
}
void f_429273c(Cpu *c) {
    FN_ENTER(0x429273cull);
L_429273c:;
    c->x[8] = (uint32_t)(v_get32(&c->v[0], 0));
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 23) & 0xffu);
    g_addsub_is(c, 0x12a93fu);
    if (COND_HI(c)) { goto L_42927dc; }
    fp_dp1_p(c, 0x801u);
    g_addsub_is(c, 0x91fu);
    fp_csel_s(c, COND_LT(c), 1, 1, 0);
    g_addsub_is(c, 0xfa93fu);
    if (COND_HI(c)) { goto L_4292784; }
    g_addi64(c, 0x107ffu);
    c->x[8] = (uint64_t)(0x45f0000ull);
    fp_imm_s(c, 2, 0u);
    v_ld_u(c, 0x32e903u);
    fp_op_p(c, 0x800u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0xc21u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x6be1u);
    g_addi64(c, 0x103ffu);
    return;
L_4292784:;
    c->x[9] = (uint64_t)(0x45f0000ull);
    v_ld_u(c, 0x32e920u);
    c->x[9] = (uint64_t)(0x45f0000ull);
    v_ld_u(c, 0x32c922u);
    fp_op_p(c, 0x20u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x800u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x402u | ((uint32_t)FOP_SUB << 15));
    fp_imm_s(c, 0, 0x3f000000u);
    fp_cmp_p(c, 0x2u);
    if (COND_LE(c)) { goto L_42927b8; }
    fp_op_p(c, 0x820u | ((uint32_t)FOP_ADD << 15));
    fp_imm_s(c, 1, 0xbf800000u);
    goto L_42927cc;
L_42927b8:;
    fp_imm_s(c, 3, 0xbf000000u);
    fp_op_p(c, 0x820u | ((uint32_t)FOP_ADD << 15));
    fp_cmp_p(c, 0x62u);
    if (COND_HI(c)) { goto L_42927d0; }
    fp_imm_s(c, 1, 0x3f800000u);
L_42927cc:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
L_42927d0:;
    fp_dp1_p(c, 0x801u);
    g_addsub_is(c, 0x91fu);
    fp_csel_s(c, COND_LT(c), 0, 1, 0);
L_42927dc:;
    return;
}
void f_42927e0(Cpu *c) {
    FN_ENTER(0x42927e0ull);
L_42927e0:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[8] = (uint32_t)(0x406eu);
    v_st_u(c, 0x73e1u);
    g_ld64_u(c, 0x1ff3u);
    c->x[20] = (uint64_t)(ROR64(c->x[19], 48) & 0x7fffull);
    g_addsub_rs(c, 0x1229fu);
    if (COND_HI(c)) { goto L_429291c; }
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_ld_u(c, 0xf1100u);
    v_stp_p(c, 0xd7c20u);
    v_ld_u(c, 0x53e1u);
    c->x[30] = 0x4292820ull; f_42be2cc(c);
    v_ld_u(c, 0x53e1u);
    g_addsub_is(c, 0xe7fu);
    v_bin_p(c, 0x38422u | ((uint32_t)VOP_ORR << 18));
    if (COND_GE(c)) { goto L_4292834; }
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
L_4292834:;
    c->x[8] = (uint32_t)(0x3ffdu);
    g_addsub_rs(c, 0x1229fu);
    if (COND_HI(c)) { goto L_4292868; }
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_bin_p(c, 0x38840u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x1db101u);
    c->x[30] = 0x4292850ull; f_42c4d4c(c);
    c->x[8] = (uint64_t)(0x45bf000ull);
    v_st_s(c, 0xf013a0u);
    v_ld_u(c, 0x53e0u);
    v_ld_u(c, 0x1d1101u);
    c->x[30] = 0x4292864ull; f_42bbeec(c);
    goto L_4292918;
L_4292868:;
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_bin_p(c, 0x38840u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x53e2u);
    v_ld_u(c, 0x1db101u);
    c->x[30] = 0x429287cull; f_42c4d4c(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x1d9101u);
    c->x[30] = 0x4292888ull; f_42c4d4c(c);
    v_ld_u(c, 0x53e1u);
    c->x[30] = 0x4292890ull; f_42be2cc(c);
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_st_u(c, 0x13e0u);
    v_ld_u(c, 0x103101u);
    c->x[30] = 0x42928a0ull; f_42c144c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_LE(c)) { goto L_42928c0; }
    v_ld_u(c, 0x53e0u);
    v_ld_u(c, 0x13e1u);
    c->x[30] = 0x42928b4ull; f_42c4d4c(c);
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_ld_u(c, 0x107101u);
    goto L_42928fc;
L_42928c0:;
    v_ld_u(c, 0x53e0u);
    v_ld_u(c, 0x13e1u);
    c->x[30] = 0x42928ccull; f_42c4d4c(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_st_u(c, 0x53e0u);
    v_ld_u(c, 0x13e0u);
    v_ld_u(c, 0x147101u);
    c->x[30] = 0x42928e0ull; f_42c071c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_LE(c)) { goto L_42928f0; }
    v_ld_u(c, 0x53e0u);
    goto L_4292900;
L_42928f0:;
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_ld_u(c, 0x53e0u);
    v_ld_u(c, 0x3101u);
L_42928fc:;
    c->x[30] = 0x4292900ull; f_42c4d4c(c);
L_4292900:;
    v_st_u(c, 0x53e0u);
    v_ldp_p(c, 0xd7c20u);
    c->x[30] = 0x429290cull; f_42be2cc(c);
    v_ld_u(c, 0x53e1u);
    g_addsub_is(c, 0xe7fu);
    if (COND_GE(c)) { goto L_429291c; }
L_4292918:;
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
L_429291c:;
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x703ffu);
    return;
}
void f_4292930(Cpu *c) {
    FN_ENTER(0x4292930ull);
L_4292930:;
    c->x[9] = (uint64_t)(v_get64(&c->v[0], 0));
    c->x[8] = (uint64_t)(0ull | 0x7ff0000000000000ull);
    c->x[9] = (uint64_t)(c->x[9] & 0x7fffffffffffffffull);
    g_addsub_rs(c, 0x1a13fu);
    if (COND_HI(c)) { goto L_429295c; }
    c->x[8] = (uint64_t)(v_get64(&c->v[1], 0));
    c->x[10] = (uint64_t)(0x7ff0000000000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x1ull);
    c->x[9] = (uint64_t)(c->x[8] & 0x7fffffffffffffffull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CC(c)) { goto L_4292964; }
L_429295c:;
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    return;
L_4292964:;
    c->x[8] = (uint64_t)(ROR64(c->x[8], 52) & 0x7ffull);
    g_addsub_is(c, 0xffed1fu);
    if (COND_CS(c)) { goto L_4292988; }
    fp_dp1_p(c, 0x7422u);
    fp_cmp_p(c, 0x822u);
    if (COND_EQ(c)) { goto L_42929a4; }
    fp_op_p(c, 0x100420u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_DIV << 15));
    return;
L_4292988:;
    fp_cmp_p(c, 0xc01u);
    if (COND_LE(c)) { goto L_4292998; }
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    return;
L_4292998:;
    fp_dp1_p(c, 0x4821u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_DIV << 15));
    return;
L_42929a4:;
    c->x[8] = (uint64_t)(0x45f0000ull);
    v_ld_u(c, 0x19ad02u);
    fp_cmp_p(c, 0x841u);
    if (COND_LE(c)) { goto L_42929bc; }
    c->x[0] = (uint32_t)(0xfde8u);
    TAIL_CALL(f_42ce5ac(c));
L_42929bc:;
    c->x[8] = (uint64_t)(0x45f0000ull);
    v_ld_u(c, 0x19cd02u);
    fp_cmp_p(c, 0x841u);
    if (COND_PL(c)) { goto L_42929d4; }
    c->x[0] = (uint32_t)(0xffff0218u);
    TAIL_CALL(f_42ce5ac(c));
L_42929d4:;
    c->x[0] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 1));
    TAIL_CALL(f_42ce5ac(c));
}
void f_42929dc(Cpu *c) {
    FN_ENTER(0x42929dcull);
L_42929dc:;
    c->x[9] = (uint32_t)(v_get32(&c->v[0], 0));
    c->x[8] = (uint32_t)(0u | 0x7f800000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0x7fffffffu);
    g_addsub_rs(c, 0x1213fu);
    if (COND_HI(c)) { goto L_4292a08; }
    c->x[8] = (uint32_t)(v_get32(&c->v[1], 0));
    c->x[10] = (uint32_t)(0x7f800000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x1u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0x7fffffffu);
    g_addsub_rs(c, 0x1293fu);
    if (COND_CC(c)) { goto L_4292a10; }
L_4292a08:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    return;
L_4292a10:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 23) & 0xffu);
    g_addsub_is(c, 0x1fe91fu);
    if (COND_CS(c)) { goto L_4292a34; }
    fp_dp1_p(c, 0x3422u);
    fp_cmp_p(c, 0x22u);
    if (COND_EQ(c)) { goto L_4292a50; }
    fp_op_p(c, 0x420u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x0u | ((uint32_t)FOP_DIV << 15));
    return;
L_4292a34:;
    fp_cmp_p(c, 0x401u);
    if (COND_LE(c)) { goto L_4292a44; }
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    return;
L_4292a44:;
    fp_dp1_p(c, 0x821u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    return;
L_4292a50:;
    c->x[8] = (uint64_t)(0x45f0000ull);
    v_ld_u(c, 0x33c902u);
    fp_cmp_p(c, 0x41u);
    if (COND_LE(c)) { goto L_4292a68; }
    c->x[0] = (uint32_t)(0xfde8u);
    TAIL_CALL(f_42c719c(c));
L_4292a68:;
    c->x[8] = (uint64_t)(0x45f0000ull);
    v_ld_u(c, 0x33e902u);
    fp_cmp_p(c, 0x41u);
    if (COND_PL(c)) { goto L_4292a80; }
    c->x[0] = (uint32_t)(0xffff0218u);
    TAIL_CALL(f_42c719c(c));
L_4292a80:;
    c->x[0] = (uint32_t)(fp_toint_s(c, 3, 0, 32, 0, 1));
    TAIL_CALL(f_42c719c(c));
}
void f_4292a88(Cpu *c) {
    FN_ENTER(0x4292a88ull);
L_4292a88:;
    c->x[8] = (uint64_t)(0ull | 0xffffffff80000000ull);
    g_addsub_rs(c, 0x1a01fu);
    c->x[9] = (uint32_t)(0u | 0x7fffffffu);
    c->x[8] = (uint32_t)(0u | 0x80000000u);
    g_csel(c, 0x58108u);
    g_addsub_rs(c, 0x1a41fu);
    g_csel(c, 0x62120u);
    TAIL_CALL(f_42ce5ac(c));
}
void f_4292aa8(Cpu *c) {
    FN_ENTER(0x4292aa8ull);
L_4292aa8:;
    c->x[8] = (uint64_t)(0ull | 0xffffffff80000000ull);
    g_addsub_rs(c, 0x1a01fu);
    c->x[9] = (uint32_t)(0u | 0x7fffffffu);
    c->x[8] = (uint32_t)(0u | 0x80000000u);
    g_csel(c, 0x58108u);
    g_addsub_rs(c, 0x1a41fu);
    g_csel(c, 0x62120u);
    TAIL_CALL(f_42c719c(c));
}
void f_4292ac8(Cpu *c) {
    FN_ENTER(0x4292ac8ull);
L_4292ac8:;
    c->x[8] = (uint64_t)(0ull | 0xffffffff80000000ull);
    g_addsub_rs(c, 0x1a01fu);
    c->x[9] = (uint32_t)(0u | 0x7fffffffu);
    c->x[8] = (uint32_t)(0u | 0x80000000u);
    g_csel(c, 0x58108u);
    g_addsub_rs(c, 0x1a41fu);
    g_csel(c, 0x62120u);
    TAIL_CALL(f_42bd93c(c));
}
void f_4292ae8(Cpu *c) {
    FN_ENTER(0x4292ae8ull);
L_4292ae8:;
    g_addsub_is(c, 0x80081fu);
    if (COND_LT(c)) { goto L_4292b20; }
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_ld_u(c, 0x228d01u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x3ffu);
    g_addsub_is(c, 0x80091fu);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    if (COND_LT(c)) { goto L_4292b58; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x7feu);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    g_addsub_is(c, 0x7fe91fu);
    c->x[9] = (uint32_t)(0u | 0x3ffu);
    g_csel(c, 0x62120u);
    goto L_4292b5c;
L_4292b20:;
    g_addsub_is(c, 0x7fe01fu);
    if (COND_GT(c)) { goto L_4292b5c; }
    c->x[8] = (uint64_t)(0x45f0000ull);
    v_ld_u(c, 0x1a0d01u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] + 0x3feu);
    g_addsub_is(c, 0x7fe11fu);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    if (COND_GT(c)) { goto L_4292b58; }
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    c->x[8] = (uint32_t)((uint32_t)c->x[0] + 0x7fcu);
    g_addsub_is(c, 0x7fc11fu);
    c->x[9] = (uint32_t)(0xfffffc02u);
    g_csel(c, 0x5a120u);
    goto L_4292b5c;
L_4292b58:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
L_4292b5c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] + 0x3ffu);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 12) & 0xfff0000000000000ull);
    fp_imm_d(c, 1, c->x[8]);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    return;
}
void f_4292b70(Cpu *c) {
    FN_ENTER(0x4292b70ull);
L_4292b70:;
    g_addsub_is(c, 0x10081fu);
    if (COND_LT(c)) { goto L_4292ba8; }
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_ld_u(c, 0x454901u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x7fu);
    g_addsub_is(c, 0x10091fu);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    if (COND_LT(c)) { goto L_4292be0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0xfeu);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    g_addsub_is(c, 0xfe91fu);
    c->x[9] = (uint32_t)(0u | 0x7fu);
    g_csel(c, 0x62120u);
    goto L_4292be4;
L_4292ba8:;
    g_addsub_is(c, 0xfe01fu);
    if (COND_GT(c)) { goto L_4292be4; }
    c->x[8] = (uint64_t)(0x45f0000ull);
    v_ld_u(c, 0x344901u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] + 0x7eu);
    g_addsub_is(c, 0xfe11fu);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    if (COND_GT(c)) { goto L_4292be0; }
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    c->x[8] = (uint32_t)((uint32_t)c->x[0] + 0xfcu);
    g_addsub_is(c, 0xfc11fu);
    c->x[9] = (uint32_t)(0xffffff82u);
    g_csel(c, 0x5a120u);
    goto L_4292be4;
L_4292be0:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
L_4292be4:;
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[0] << 23));
    fp_imm_s(c, 1, (uint32_t)c->x[8]);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    return;
}
void f_4292bf8(Cpu *c) {
    FN_ENTER(0x4292bf8ull);
L_4292bf8:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x9a7fu);
    if (COND_LT(c)) { goto L_4292c54; }
    c->x[8] = (uint64_t)(0x45ef000ull);
    v_ld_u(c, 0xf3101u);
    v_st_u(c, 0x13e1u);
    c->x[30] = 0x4292c24ull; f_42bbeec(c);
    c->x[8] = (uint32_t)(0u | 0xffffc001u);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[8]);
    g_addsub_is(c, 0x991fu);
    if (COND_LT(c)) { goto L_4292ca0; }
    v_ld_u(c, 0x13e1u);
    c->x[30] = 0x4292c3cull; f_42bbeec(c);
    c->x[8] = (uint32_t)(0xffff8002u);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[8]);
    g_addsub_is(c, 0x991fu);
    c->x[9] = (uint32_t)(0u | 0x3fffu);
    g_csel(c, 0x52133u);
    goto L_4292ca4;
L_4292c54:;
    c->x[20] = (uint32_t)(0u | 0xffffc001u);
    g_addsub_rs(c, 0x1527fu);
    if (COND_GT(c)) { goto L_4292ca4; }
    c->x[8] = (uint64_t)(0x45f0000ull);
    v_ld_u(c, 0x39101u);
    v_st_u(c, 0x13e1u);
    c->x[30] = 0x4292c70ull; f_42bbeec(c);
    c->x[8] = (uint32_t)(0u | 0x3ffeu);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1511fu);
    if (COND_GT(c)) { goto L_4292ca0; }
    v_ld_u(c, 0x13e1u);
    c->x[30] = 0x4292c88ull; f_42bbeec(c);
    c->x[8] = (uint32_t)(0u | 0x7ffcu);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[8]);
    c->x[9] = (uint32_t)(0xffffc002u);
    g_addsub_rs(c, 0x1251fu);
    g_csel(c, 0x5a133u);
    goto L_4292ca4;
L_4292ca0:;
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[8]);
L_4292ca4:;
    c->x[8] = (uint32_t)(0u | 0x3fffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] + (uint32_t)c->x[8]);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 16) & 0xffff000000000000ull);
    g_stp64_d(c, 0x57d1fu);
    v_ld_u(c, 0x33e1u);
    c->x[30] = 0x4292cbcull; f_42bbeec(c);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_4292ccc(Cpu *c) {
    FN_ENTER(0x4292cccull);
L_4292ccc:;
    v_st_s(c, 0xf06fe8u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x4292ce0ull; f_42cb5cc(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u - (uint32_t)c->x[0]);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0x102fe8u);
    TAIL_CALL(f_42ce5ac(c));
}
void f_4292cf4(Cpu *c) {
    FN_ENTER(0x4292cf4ull);
L_4292cf4:;
    v_st_s(c, 0xf06fe8u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x4292d08ull; f_42c68cc(c);
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u - (uint32_t)c->x[0]);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_ld_s(c, 0x102fe8u);
    TAIL_CALL(f_42c719c(c));
}
void f_4292d1c(Cpu *c) {
    FN_ENTER(0x4292d1cull);
L_4292d1c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(v_get64(&c->v[0], 0));
    c->x[9] = (uint32_t)(0x3fe90000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x21fbu);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0x7fffffffull);
    g_addsub_rs(c, 0x1251fu);
    if (COND_HI(c)) { goto L_4292d74; }
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 20) & 0xfffu);
    g_addsub_is(c, 0x7c893fu);
    if (COND_HI(c)) { goto L_4292d88; }
    c->x[9] = (uint64_t)(0x45ed000ull);
    c->x[10] = (uint64_t)(0x45ed000ull);
    g_addsub_is(c, 0x20191fu);
    v_ld_u(c, 0x22cd21u);
    v_ld_u(c, 0x22ed42u);
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100802u | ((uint32_t)FOP_ADD << 15));
    fp_csel_d(c, COND_CC(c), 1, 1, 2);
    v_st_u(c, 0xfe1u);
    goto L_4292df0;
L_4292d74:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 20) & 0xfffu);
    g_addsub_is(c, 0xffe91fu);
    if (COND_CC(c)) { goto L_4292d98; }
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_SUB << 15));
    goto L_4292df0;
L_4292d88:;
    fp_imm_d(c, 1, 0ull);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x4292d94ull; f_42c29bc(c);
    goto L_4292df0;
L_4292d98:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x4292da0ull; f_42cb92c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3u);
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_4292dc8; }
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_4292dd8; }
    if ((uint32_t)c->x[8] != 0) { goto L_4292de4; }
    v_ldp_p(c, 0x37c20u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4292dc4ull; f_42c29bc(c);
    goto L_4292df0;
L_4292dc8:;
    v_ldp_p(c, 0x37c20u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4292dd4ull; f_42c29bc(c);
    goto L_4292dec;
L_4292dd8:;
    v_ldp_p(c, 0x37c20u);
    c->x[30] = 0x4292de0ull; f_42befac(c);
    goto L_4292df0;
L_4292de4:;
    v_ldp_p(c, 0x37c20u);
    c->x[30] = 0x4292decull; f_42befac(c);
L_4292dec:;
    fp_dp1_p(c, 0x4800u);
L_4292df0:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_4292dfc(Cpu *c) {
    FN_ENTER(0x4292dfcull);
L_4292dfc:;
    g_addi64(c, 0x507ffu);
    v_stp_p(c, 0x137d09u);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0x3fe90000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x21fbu);
    c->x[8] = (uint64_t)(v_get64(&c->v[8], 0));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0x7fffffffull);
    g_addsub_rs(c, 0x1251fu);
    if (COND_HI(c)) { goto L_4292e7c; }
    c->x[9] = (uint32_t)(0x3e460000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xa09du);
    g_addsub_rs(c, 0x1251fu);
    if (COND_HI(c)) { goto L_4292e98; }
    c->x[9] = (uint64_t)(0x45ed000ull);
    c->x[10] = (uint64_t)(0x45ed000ull);
    g_addsub_is(c, 0x20191fu);
    v_ld_u(c, 0x22cd20u);
    c->x[8] = (uint64_t)(0ull | 0x3ff0000000000000ull);
    v_ld_u(c, 0x22ed41u);
    fp_op_p(c, 0x100100u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100501u | ((uint32_t)FOP_ADD << 15));
    fp_csel_d(c, COND_CC(c), 0, 0, 1);
    v_st_u(c, 0xfe0u);
    v_st_u(c, 0xe88u);
    g_st64_u(c, 0x268u);
    goto L_4292f40;
L_4292e7c:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 20) & 0xfffu);
    g_addsub_is(c, 0xffe91fu);
    if (COND_CC(c)) { goto L_4292ec0; }
    fp_op_p(c, 0x102100u | ((uint32_t)FOP_SUB << 15));
    v_st_u(c, 0xe60u);
    v_st_u(c, 0xe80u);
    goto L_4292f40;
L_4292e98:;
    fp_imm_d(c, 9, 0ull);
    c->x[0] = (uint32_t)(0u | 0u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x4292eacull; f_42c29bc(c);
    v_st_u(c, 0xe80u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x4292ebcull; f_42befac(c);
    goto L_4292f3c;
L_4292ec0:;
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x4292eccull; f_42cb92c(c);
    v_ldp_p(c, 0x37c20u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4292edcull; f_42c29bc(c);
    v_ldp_p(c, 0x37c22u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38840u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x4292eecull; f_42befac(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0x3u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_4292f18; }
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_4292f28; }
    g_addsub_is(c, 0x691fu);
    if (COND_NE(c)) { goto L_4292f38; }
    fp_dp1_p(c, 0x4800u);
    v_st_u(c, 0xe80u);
    v_st_u(c, 0xe68u);
    goto L_4292f40;
L_4292f18:;
    fp_dp1_p(c, 0x4901u);
    v_st_u(c, 0xe80u);
    v_st_u(c, 0xe61u);
    goto L_4292f40;
L_4292f28:;
    fp_dp1_p(c, 0x4901u);
    fp_dp1_p(c, 0x4800u);
    v_st_u(c, 0xe81u);
    goto L_4292f3c;
L_4292f38:;
    v_st_u(c, 0xe88u);
L_4292f3c:;
    v_st_u(c, 0xe60u);
L_4292f40:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ld64_u(c, 0x13f5u);
    v_ldp_p(c, 0x137d09u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_4292f58(Cpu *c) {
    FN_ENTER(0x4292f58ull);
L_4292f58:;
    g_addi64(c, 0x407ffu);
    v_st_u(c, 0x4fe8u);
    g_st64_u(c, 0xff5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[9] = (uint32_t)(v_get32(&c->v[0], 0));
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[10] = (uint32_t)(0x3f490000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xfdau);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0x7fffffffu);
    g_addsub_rs(c, 0x1291fu);
    if (COND_HI(c)) { goto L_4292fd0; }
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 23) & 0x1ffu);
    g_addsub_is(c, 0xe493fu);
    if (COND_HI(c)) { goto L_4293008; }
    c->x[9] = (uint64_t)(0x45f0000ull);
    c->x[10] = (uint64_t)(0x45ed000ull);
    g_addsub_is(c, 0x20191fu);
    v_ld_u(c, 0x34c921u);
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    v_ld_u(c, 0x460942u);
    fp_op_p(c, 0x401u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x802u | ((uint32_t)FOP_ADD << 15));
    fp_csel_s(c, COND_CC(c), 1, 1, 2);
    v_st_u(c, 0x2be1u);
    v_st_u(c, 0xa80u);
    g_st32_u(c, 0x268u);
    goto L_4293160;
L_4292fd0:;
    c->x[10] = (uint32_t)(0x407b0000u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 31) & 0x1u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x53d1u);
    g_addsub_rs(c, 0x1291fu);
    if (COND_HI(c)) { goto L_4293010; }
    fp_dp1_p(c, 0x1000u);
    c->x[10] = (uint32_t)(0x40160000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xcbe3u);
    g_addsub_rs(c, 0x1291fu);
    if (COND_HI(c)) { goto L_429305c; }
    if ((uint32_t)c->x[9] == 0) { goto L_4293120; }
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_ld_u(c, 0x1ded01u);
    goto L_4293140;
L_4293008:;
    fp_dp1_p(c, 0x1008u);
    goto L_42930b8;
L_4293010:;
    c->x[10] = (uint32_t)(0x40e20000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x31d5u);
    g_addsub_rs(c, 0x1291fu);
    if (COND_HI(c)) { goto L_429308c; }
    fp_dp1_p(c, 0x1000u);
    c->x[10] = (uint32_t)(0x40af0000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xeddfu);
    g_addsub_rs(c, 0x1291fu);
    if (COND_HI(c)) { goto L_42930a8; }
    if ((uint32_t)c->x[9] == 0) { goto L_4293138; }
    c->x[8] = (uint64_t)(0x45f0000ull);
    v_ld_u(c, 0x1a4d01u);
    fp_op_p(c, 0x100408u | ((uint32_t)FOP_ADD << 15));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x429304cull; f_42bbe9c(c);
    v_st_u(c, 0xa80u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x4293058ull; f_42cb85c(c);
    goto L_4293084;
L_429305c:;
    c->x[8] = 0x45edf18ull;
    v_ld(c, 3, 1, c->x[8] + ((uint64_t)(uint32_t)c->x[9] << 3));
    fp_op_p(c, 0x100408u | ((uint32_t)FOP_ADD << 15));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x4293074ull; f_42cb85c(c);
    fp_dp1_p(c, 0x800u);
    v_st_u(c, 0xa80u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x4293084ull; f_42bbe9c(c);
L_4293084:;
    fp_dp1_p(c, 0x800u);
    goto L_429315c;
L_429308c:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 23) & 0x1ffu);
    g_addsub_is(c, 0x1fe91fu);
    if (COND_CC(c)) { goto L_42930d0; }
    fp_op_p(c, 0x0u | ((uint32_t)FOP_SUB << 15));
    v_st_u(c, 0xa60u);
    v_st_u(c, 0xa80u);
    goto L_4293160;
L_42930a8:;
    c->x[8] = 0x45edf08ull;
    v_ld(c, 3, 1, c->x[8] + ((uint64_t)(uint32_t)c->x[9] << 3));
    fp_op_p(c, 0x100408u | ((uint32_t)FOP_ADD << 15));
L_42930b8:;
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x42930c0ull; f_42cb85c(c);
    v_st_u(c, 0xa80u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x42930ccull; f_42bbe9c(c);
    goto L_429315c;
L_42930d0:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x42930d8ull; f_42cc34c(c);
    v_ld_u(c, 0x2fe0u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[30] = 0x42930e4ull; f_42cb85c(c);
    v_ld_u(c, 0x2fe1u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x42930f4ull; f_42bbe9c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0x3u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_4293178; }
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_4293188; }
    g_addsub_is(c, 0x691fu);
    if (COND_NE(c)) { goto L_4293198; }
    fp_dp1_p(c, 0x800u);
    v_st_u(c, 0xa80u);
    v_st_u(c, 0xa68u);
    goto L_4293160;
L_4293120:;
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_ld_u(c, 0x1ded01u);
    fp_op_p(c, 0x100028u | ((uint32_t)FOP_SUB << 15));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x4293134ull; f_42bbe9c(c);
    goto L_4293150;
L_4293138:;
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x3c0d01u);
L_4293140:;
    fp_op_p(c, 0x100408u | ((uint32_t)FOP_ADD << 15));
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x429314cull; f_42bbe9c(c);
    fp_dp1_p(c, 0x800u);
L_4293150:;
    v_st_u(c, 0xa80u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x429315cull; f_42cb85c(c);
L_429315c:;
    v_st_u(c, 0xa60u);
L_4293160:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ld64_u(c, 0xff5u);
    v_ld_u(c, 0x4fe8u);
    g_addi64(c, 0x403ffu);
    return;
L_4293178:;
    fp_dp1_p(c, 0x901u);
    v_st_u(c, 0xa80u);
    v_st_u(c, 0xa61u);
    __asm__ volatile("" ::: "memory"); goto L_4293160;
L_4293188:;
    fp_dp1_p(c, 0x901u);
    fp_dp1_p(c, 0x800u);
    v_st_u(c, 0xa81u);
    __asm__ volatile("" ::: "memory"); goto L_429315c;
L_4293198:;
    v_st_u(c, 0xa88u);
    __asm__ volatile("" ::: "memory"); goto L_429315c;
}
void f_42931a0(Cpu *c) {
    FN_ENTER(0x42931a0ull);
L_42931a0:;
    g_addi64(c, 0xa07ffu);
    g_st64_u(c, 0x3bf5u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    v_st_u(c, 0x93e0u);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x27e8u);
    g_mov64(c, 0x14u);
    c->x[9] = (uint32_t)(0u | 0x7fffu);
    c->x[21] = (uint64_t)(ROR64(c->x[8], 48) & 0x7fffull);
    g_addsub_rs(c, 0x126bfu);
    if (COND_NE(c)) { goto L_42931e8; }
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x42931dcull; f_42be2cc(c);
    v_st_u(c, 0x1260u);
    v_st_u(c, 0x1280u);
    goto L_4293318;
L_42931e8:;
    g_ld64_u(c, 0x23e9u);
    c->x[8] = (uint64_t)((c->x[8] & 0x0ull) | (((c->x[8] & 0xffffffffffffull) | (ROR64(c->x[21], 16) & 0xffff000000000000ull)) & 0xffffffffffffffffull));
    v_st_u(c, 0x53e0u);
    g_stp64_d(c, 0xd7d09u);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x73e0u);
    v_ld_u(c, 0x1e7101u);
    c->x[30] = 0x4293208ull; f_42c589c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { goto L_4293254; }
    c->x[8] = (uint32_t)(0x3f8du);
    g_addsub_rs(c, 0x122bfu);
    if (COND_HI(c)) { goto L_42932b8; }
    v_ld_u(c, 0x53e2u);
    if ((uint32_t)c->x[21] != 0) { goto L_429323c; }
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_bin_p(c, 0x38840u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x115101u);
    c->x[30] = 0x4293234ull; f_42bbeec(c);
    v_ld_u(c, 0x53e2u);
    v_st_s(c, 0xe013a0u);
L_429323c:;
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_bin_p(c, 0x38840u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x1282u);
    v_ld_u(c, 0x3101u);
    c->x[30] = 0x4293250ull; f_42c4d4c(c);
    goto L_4293314;
L_4293254:;
    v_ld_u(c, 0x53e0u);
    g_addi64(c, 0x407a0u);
    c->x[30] = 0x4293260ull; f_42bffbc(c);
    v_ldp_p(c, 0x3e57420u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4293270ull; f_42bc4bc(c);
    v_ldp_p(c, 0x3e57422u);
    v_st_u(c, 0x53e0u);
    v_bin_p(c, 0x38840u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x4293280ull; f_42c2f1c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[8] = (uint32_t)((uint32_t)c->x[21] & 0x3u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_42932e0; }
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_42932f4; }
    g_addsub_is(c, 0x691fu);
    if (COND_NE(c)) { goto L_429332c; }
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_ld_u(c, 0xf1100u);
    c->x[30] = 0x42932acull; f_42be2cc(c);
    v_st_u(c, 0x1280u);
    v_ld_u(c, 0x53e0u);
    goto L_4293314;
L_42932b8:;
    c->x[8] = (uint64_t)(0x45bf000ull);
    v_ld_u(c, 0x53e0u);
    c->x[0] = (uint32_t)(0u | 0u);
    v_ld_u(c, 0x1d1101u);
    v_st_u(c, 0x33e1u);
    c->x[30] = 0x42932d0ull; f_42bc4bc(c);
    v_st_u(c, 0x1280u);
    v_ldp_p(c, 0xd7c01u);
    c->x[30] = 0x42932dcull; f_42c2f1c(c);
    goto L_4293314;
L_42932e0:;
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_st_u(c, 0x1281u);
    v_ld_u(c, 0x53e1u);
    v_ld_u(c, 0xf1100u);
    goto L_4293310;
L_42932f4:;
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_ld_u(c, 0xf1100u);
    v_stp_p(c, 0x57c20u);
    v_ld_u(c, 0x53e1u);
    c->x[30] = 0x4293308ull; f_42be2cc(c);
    v_st_u(c, 0x1280u);
    v_ldp_p(c, 0x57c20u);
L_4293310:;
    c->x[30] = 0x4293314ull; f_42be2cc(c);
L_4293314:;
    v_st_u(c, 0x1260u);
L_4293318:;
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ld64_u(c, 0x3bf5u);
    g_addi64(c, 0xa03ffu);
    return;
L_429332c:;
    v_ld_u(c, 0x53e0u);
    v_st_u(c, 0x1280u);
    v_st_u(c, 0x1261u);
    __asm__ volatile("" ::: "memory"); goto L_4293318;
}
void f_429333c(Cpu *c) {
    FN_ENTER(0x429333cull);
L_429333c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[9] = (uint32_t)(v_get32(&c->v[0], 0));
    c->x[10] = (uint32_t)(0x3f490000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xfdau);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0x7fffffffu);
    g_addsub_rs(c, 0x1291fu);
    if (COND_HI(c)) { goto L_4293394; }
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 23) & 0x1ffu);
    g_addsub_is(c, 0xe493fu);
    if (COND_HI(c)) { goto L_42933d0; }
    c->x[9] = (uint64_t)(0x45f0000ull);
    c->x[10] = (uint64_t)(0x45ed000ull);
    g_addsub_is(c, 0x100191fu);
    v_ld_u(c, 0x34c921u);
    v_ld_u(c, 0x460942u);
    fp_op_p(c, 0x401u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x802u | ((uint32_t)FOP_ADD << 15));
    fp_csel_s(c, COND_CC(c), 1, 1, 2);
    v_st_u(c, 0x2be1u);
    goto L_42934c8;
L_4293394:;
    c->x[10] = (uint32_t)(0x407b0000u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 31) & 0x1u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x53d1u);
    g_addsub_rs(c, 0x1291fu);
    if (COND_HI(c)) { goto L_42933dc; }
    fp_dp1_p(c, 0x1000u);
    c->x[10] = (uint32_t)(0x40160000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xcbe3u);
    g_addsub_rs(c, 0x1291fu);
    if (COND_HI(c)) { goto L_4293410; }
    if ((uint32_t)c->x[9] == 0) { goto L_4293484; }
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_ld_u(c, 0x1ded01u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    goto L_42934c0;
L_42933d0:;
    fp_dp1_p(c, 0x1000u);
    c->x[30] = 0x42933d8ull; f_42cb85c(c);
    goto L_42934c8;
L_42933dc:;
    c->x[10] = (uint32_t)(0x40e20000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x31d5u);
    g_addsub_rs(c, 0x1291fu);
    if (COND_HI(c)) { goto L_429342c; }
    fp_dp1_p(c, 0x1000u);
    c->x[10] = (uint32_t)(0x40af0000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xeddfu);
    g_addsub_rs(c, 0x1291fu);
    if (COND_HI(c)) { goto L_4293440; }
    if ((uint32_t)c->x[9] == 0) { goto L_4293498; }
    c->x[8] = (uint64_t)(0x45f0000ull);
    v_ld_u(c, 0x1a4d01u);
    goto L_429348c;
L_4293410:;
    c->x[8] = 0x45edf18ull;
    v_ld(c, 3, 1, c->x[8] + ((uint64_t)(uint32_t)c->x[9] << 3));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
L_4293420:;
    fp_dp1_p(c, 0x4800u);
    c->x[30] = 0x4293428ull; f_42cb85c(c);
    goto L_42934c8;
L_429342c:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 23) & 0x1ffu);
    g_addsub_is(c, 0x1fe91fu);
    if (COND_CC(c)) { goto L_4293458; }
    fp_op_p(c, 0x0u | ((uint32_t)FOP_SUB << 15));
    goto L_42934c8;
L_4293440:;
    c->x[8] = 0x45edf08ull;
    v_ld(c, 3, 1, c->x[8] + ((uint64_t)(uint32_t)c->x[9] << 3));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x4293454ull; f_42cb85c(c);
    goto L_42934c8;
L_4293458:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4293460ull; f_42cc34c(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3u);
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_42934a8; }
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_42934b0; }
    if ((uint32_t)c->x[8] != 0) { goto L_42934bc; }
    v_ld_u(c, 0x2fe0u);
    c->x[30] = 0x4293480ull; f_42cb85c(c);
    goto L_42934c8;
L_4293484:;
    c->x[8] = (uint64_t)(0x45f0000ull);
    v_ld_u(c, 0x1a8d01u);
L_429348c:;
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x4293494ull; f_42bbe9c(c);
    goto L_42934c8;
L_4293498:;
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x3c0d01u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    goto L_42934c0;
L_42934a8:;
    v_ld_u(c, 0x2fe0u);
    __asm__ volatile("" ::: "memory"); goto L_4293420;
L_42934b0:;
    v_ld_u(c, 0x2fe0u);
    c->x[30] = 0x42934b8ull; f_42bbe9c(c);
    goto L_42934c8;
L_42934bc:;
    v_ld_u(c, 0x2fe0u);
L_42934c0:;
    c->x[30] = 0x42934c4ull; f_42bbe9c(c);
    fp_dp1_p(c, 0x800u);
L_42934c8:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_42934d4(Cpu *c) {
    FN_ENTER(0x42934d4ull);
L_42934d4:;
    v_stp_p(c, 0x3d3fd09u);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    fp_imm_d(c, 0, 0x3fe0000000000000ull);
    fp_imm_d(c, 1, 0xbfe0000000000000ull);
    c->x[8] = (uint64_t)(v_get64(&c->v[8], 0));
    g_addsub_is(c, 0xd1fu);
    fp_csel_d(c, COND_LT(c), 9, 1, 0);
    c->x[19] = (uint64_t)(ROR64(c->x[8], 32) & 0x7fffffffull);
    fp_dp1_p(c, 0x4500u);
    c->x[8] = (uint32_t)(0x40860000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x2e41u);
    g_addsub_rs(c, 0x1227fu);
    if (COND_HI(c)) { goto L_4293548; }
    c->x[30] = 0x4293518ull; f_42c708c(c);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[19], 20) & 0xfffu);
    g_addsub_is(c, 0x7fc91fu);
    if (COND_HI(c)) { goto L_4293558; }
    g_addsub_is(c, 0x7ca91fu);
    if (COND_CC(c)) { goto L_429356c; }
    fp_imm_d(c, 1, 0x3ff0000000000000ull);
    fp_op_p(c, 0x100002u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100441u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_SUB << 15));
    goto L_4293568;
L_4293548:;
    fp_op_p(c, 0x102528u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x4293550ull; f_42c4f3c(c);
    fp_op_p(c, 0x100108u | ((uint32_t)FOP_MUL << 15));
    goto L_429356c;
L_4293558:;
    fp_imm_d(c, 1, 0x3ff0000000000000ull);
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
L_4293568:;
    fp_op_p(c, 0x100128u | ((uint32_t)FOP_MUL << 15));
L_429356c:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_ldp_p(c, 0x32fd09u);
    return;
}
void f_4293580(Cpu *c) {
    FN_ENTER(0x4293580ull);
L_4293580:;
    v_stp_p(c, 0x3d3fd09u);
    g_st64_u(c, 0xbf3u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    fp_imm_s(c, 0, 0x3f000000u);
    fp_imm_s(c, 1, 0xbf000000u);
    c->x[8] = (uint32_t)(v_get32(&c->v[8], 0));
    g_addsub_is(c, 0x91fu);
    fp_csel_s(c, COND_LT(c), 9, 1, 0);
    c->x[19] = (uint32_t)((uint32_t)c->x[8] & 0x7fffffffu);
    fp_dp1_p(c, 0x500u);
    c->x[8] = (uint32_t)(0x42b10000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x7216u);
    g_addsub_rs(c, 0x1227fu);
    if (COND_HI(c)) { goto L_42935f4; }
    c->x[30] = 0x42935c4ull; f_42bfb3c(c);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[19], 23) & 0x1ffu);
    g_addsub_is(c, 0xfc91fu);
    if (COND_HI(c)) { goto L_4293604; }
    g_addsub_is(c, 0xe691fu);
    if (COND_CC(c)) { goto L_4293618; }
    fp_imm_s(c, 1, 0x3f800000u);
    fp_op_p(c, 0x2u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x401u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x0u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x441u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x400u | ((uint32_t)FOP_SUB << 15));
    goto L_4293614;
L_42935f4:;
    fp_op_p(c, 0x2528u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x42935fcull; f_42c996c(c);
    fp_op_p(c, 0x108u | ((uint32_t)FOP_MUL << 15));
    goto L_4293618;
L_4293604:;
    fp_imm_s(c, 1, 0x3f800000u);
    fp_op_p(c, 0x401u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x401u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
L_4293614:;
    fp_op_p(c, 0x128u | ((uint32_t)FOP_MUL << 15));
L_4293618:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0xbf3u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_ldp_p(c, 0x32fd09u);
    return;
}
void f_429362c(Cpu *c) {
    FN_ENTER(0x429362cull);
L_429362c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4293638ull; f_42c677c(c);
    c->x[30] = 0x429363cull; f_42c7f7c(c);
    c->x[30] = 0x4293640ull; f_42c8fac(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4293648(Cpu *c) {
    FN_ENTER(0x4293648ull);
L_4293648:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x33f3u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    v_st_u(c, 0x73e0u);
    c->x[9] = (uint32_t)(0u | 0x7fffu);
    g_ld64_u(c, 0x1fe8u);
    c->x[19] = (uint64_t)(ROR64(c->x[8], 48) & 0x7fffull);
    g_addsub_rs(c, 0x1267fu);
    if (COND_NE(c)) { goto L_4293678; }
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    goto L_4293750;
L_4293678:;
    g_ld64_u(c, 0x1be9u);
    c->x[8] = (uint64_t)((c->x[8] & 0x0ull) | (((c->x[8] & 0xffffffffffffull) | (ROR64(c->x[19], 16) & 0xffff000000000000ull)) & 0xffffffffffffffffull));
    v_st_u(c, 0x33e0u);
    g_stp64_d(c, 0x97d09u);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x53e0u);
    v_ld_u(c, 0x1e7101u);
    c->x[30] = 0x4293698ull; f_42c589c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { goto L_42936e8; }
    c->x[8] = (uint32_t)(0x3fc6u);
    g_addsub_rs(c, 0x1227fu);
    if (COND_HI(c)) { goto L_429371c; }
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x33e0u);
    v_ld_u(c, 0x115101u);
    c->x[30] = 0x42936bcull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_st_u(c, 0x13e0u);
    v_ld_u(c, 0x33e0u);
    v_ld_u(c, 0x11b101u);
    c->x[30] = 0x42936d0ull; f_42c4d4c(c);
    g_addsub_is(c, 0xa7fu);
    if (COND_NE(c)) { goto L_42936dc; }
    v_ld_u(c, 0x13e0u);
L_42936dc:;
    v_st_s(c, 0xe813a0u);
    v_ld_u(c, 0x33e0u);
    goto L_4293754;
L_42936e8:;
    v_ld_u(c, 0x33e0u);
    g_addi64(c, 0x307a0u);
    c->x[30] = 0x42936f4ull; f_42bffbc(c);
    v_ldp_p(c, 0x3ed7420u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x3u);
    g_addsub_is(c, 0x291fu);
    if (COND_EQ(c)) { goto L_4293734; }
    g_addsub_is(c, 0x491fu);
    if (COND_EQ(c)) { goto L_429373c; }
    g_addsub_is(c, 0x691fu);
    if (COND_NE(c)) { goto L_4293764; }
    c->x[30] = 0x4293718ull; f_42c2f1c(c);
    goto L_4293744;
L_429371c:;
    c->x[8] = (uint64_t)(0x45bf000ull);
    v_ld_u(c, 0x33e0u);
    c->x[0] = (uint32_t)(0u | 0u);
    v_ld_u(c, 0x1d1101u);
    c->x[30] = 0x4293730ull; f_42bc4bc(c);
    goto L_4293754;
L_4293734:;
    c->x[30] = 0x4293738ull; f_42c2f1c(c);
    goto L_4293754;
L_429373c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4293744ull; f_42bc4bc(c);
L_4293744:;
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0xf1100u);
L_4293750:;
    c->x[30] = 0x4293754ull; f_42be2cc(c);
L_4293754:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ld64_u(c, 0x33f3u);
    g_addi64(c, 0x803ffu);
    return;
L_4293764:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x429376cull; f_42bc4bc(c);
    __asm__ volatile("" ::: "memory"); goto L_4293754;
}
void f_4293770(Cpu *c) {
    FN_ENTER(0x4293770ull);
L_4293770:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x429377cull; f_42c677c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    fp_dp1_p(c, 0x4c20u);
    fp_cmp_p(c, 0x800u);
    if (COND_VC(c)) { goto L_4293794; }
    v_bin_p(c, 0x38420u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x4293794ull; f_42bceec(c);
L_4293794:;
    c->x[30] = 0x4293798ull; f_42c8fac(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_42937a0(Cpu *c) {
    FN_ENTER(0x42937a0ull);
L_42937a0:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(v_get64(&c->v[0], 0));
    c->x[9] = (uint32_t)(0x3fe90000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x21fbu);
    c->x[8] = (uint64_t)(ROR64(c->x[8], 32) & 0x7fffffffull);
    g_addsub_rs(c, 0x1251fu);
    if (COND_HI(c)) { goto L_42937f8; }
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 22) & 0x3ffu);
    g_addsub_is(c, 0x1f093fu);
    if (COND_HI(c)) { goto L_429380c; }
    c->x[9] = (uint64_t)(0x45ed000ull);
    c->x[10] = (uint64_t)(0x45ed000ull);
    g_addsub_is(c, 0x20191fu);
    v_ld_u(c, 0x22cd21u);
    v_ld_u(c, 0x22ed42u);
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100802u | ((uint32_t)FOP_ADD << 15));
    fp_csel_d(c, COND_CC(c), 1, 1, 2);
    v_st_u(c, 0xfe1u);
    goto L_429382c;
L_42937f8:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 20) & 0xfffu);
    g_addsub_is(c, 0xffe91fu);
    if (COND_CC(c)) { goto L_4293818; }
    fp_op_p(c, 0x100000u | ((uint32_t)FOP_SUB << 15));
    goto L_429382c;
L_429380c:;
    fp_imm_d(c, 1, 0ull);
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_4293828;
L_4293818:;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x4293820ull; f_42cb92c(c);
    v_ldp_p(c, 0x37c20u);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
L_4293828:;
    c->x[30] = 0x429382cull; f_42c0a8c(c);
L_429382c:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_4293838(Cpu *c) {
    FN_ENTER(0x4293838ull);
L_4293838:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[9] = (uint32_t)(v_get32(&c->v[0], 0));
    c->x[10] = (uint32_t)(0x3f490000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xfdau);
    c->x[8] = (uint32_t)((uint32_t)c->x[9] & 0x7fffffffu);
    g_addsub_rs(c, 0x1291fu);
    if (COND_HI(c)) { goto L_4293890; }
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 23) & 0x1ffu);
    g_addsub_is(c, 0xe493fu);
    if (COND_HI(c)) { goto L_42938c4; }
    c->x[9] = (uint64_t)(0x45f0000ull);
    c->x[10] = (uint64_t)(0x45ed000ull);
    g_addsub_is(c, 0x100191fu);
    v_ld_u(c, 0x34c921u);
    v_ld_u(c, 0x460942u);
    fp_op_p(c, 0x401u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x802u | ((uint32_t)FOP_ADD << 15));
    fp_csel_s(c, COND_CC(c), 1, 1, 2);
    v_st_u(c, 0x2be1u);
    goto L_4293958;
L_4293890:;
    c->x[10] = (uint32_t)(0x407b0000u);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 31) & 0x1u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x53d1u);
    g_addsub_rs(c, 0x1291fu);
    if (COND_HI(c)) { goto L_42938d0; }
    fp_dp1_p(c, 0x1000u);
    c->x[10] = (uint32_t)(0x40160000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xcbe3u);
    g_addsub_rs(c, 0x1291fu);
    if (COND_HI(c)) { goto L_429390c; }
    c->x[8] = 0x45f06b8ull;
    goto L_42938fc;
L_42938c4:;
    fp_dp1_p(c, 0x1000u);
    c->x[0] = (uint32_t)(0u | 0u);
    goto L_4293954;
L_42938d0:;
    c->x[10] = (uint32_t)(0x40e20000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x31d5u);
    g_addsub_rs(c, 0x1291fu);
    if (COND_HI(c)) { goto L_4293918; }
    fp_dp1_p(c, 0x1000u);
    c->x[10] = (uint32_t)(0x40af0000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0xeddfu);
    g_addsub_rs(c, 0x1291fu);
    if (COND_HI(c)) { goto L_429392c; }
    c->x[8] = 0x45f06a8ull;
L_42938fc:;
    v_ld(c, 3, 1, c->x[8] + ((uint64_t)(uint32_t)c->x[9] << 3));
    c->x[0] = (uint32_t)(0u | 0x1u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    goto L_4293954;
L_429390c:;
    c->x[8] = 0x45edf18ull;
    goto L_4293934;
L_4293918:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 23) & 0x1ffu);
    g_addsub_is(c, 0x1fe91fu);
    if (COND_CC(c)) { goto L_4293944; }
    fp_op_p(c, 0x0u | ((uint32_t)FOP_SUB << 15));
    goto L_4293958;
L_429392c:;
    c->x[8] = 0x45edf08ull;
L_4293934:;
    v_ld(c, 3, 1, c->x[8] + ((uint64_t)(uint32_t)c->x[9] << 3));
    c->x[0] = (uint32_t)(0u | 0u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    goto L_4293954;
L_4293944:;
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x429394cull; f_42cc34c(c);
    v_ld_u(c, 0x2fe0u);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
L_4293954:;
    c->x[30] = 0x4293958ull; f_42c2d5c(c);
L_4293958:;
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_4293964(Cpu *c) {
    FN_ENTER(0x4293964ull);
L_4293964:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint64_t)(v_get64(&c->v[0], 0));
    c->x[9] = (uint32_t)(0x3fe10000u);
    fp_dp1_p(c, 0x4401u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x93ebu);
    c->x[8] = (uint64_t)(ROR64(c->x[19], 32) & 0x7fffffffull);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CC(c)) { goto L_42939b4; }
    c->x[9] = (uint32_t)(0x40340000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x1u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CC(c)) { goto L_42939dc; }
    c->x[8] = (uint64_t)(0x45f0000ull);
    v_ld_u(c, 0x194d00u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_DIV << 15));
    fp_imm_d(c, 1, 0x3ff0000000000000ull);
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_ADD << 15));
    goto L_4293a2c;
L_42939b4:;
    c->x[9] = (uint32_t)(0x3fd00000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x58afu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CC(c)) { goto L_42939fc; }
    fp_op_p(c, 0x100420u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x42939ccull; f_42c708c(c);
    fp_imm_d(c, 1, 0x4000000000000000ull);
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_DIV << 15));
    goto L_4293a2c;
L_42939dc:;
    fp_op_p(c, 0x100420u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x42939e4ull; f_42c708c(c);
    fp_imm_d(c, 1, 0x4000000000000000ull);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_DIV << 15));
    fp_imm_d(c, 1, 0x3ff0000000000000ull);
    fp_op_p(c, 0x100021u | ((uint32_t)FOP_SUB << 15));
    goto L_4293a2c;
L_42939fc:;
    g_addsub_is(c, 0x20191fu);
    if (COND_CC(c)) { goto L_4293a24; }
    fp_imm_d(c, 0, 0xc000000000000000ull);
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x4293a10ull; f_42c708c(c);
    fp_imm_d(c, 1, 0x4000000000000000ull);
    fp_dp1_p(c, 0x4802u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100041u | ((uint32_t)FOP_DIV << 15));
    goto L_4293a2c;
L_4293a24:;
    fp_dp1_p(c, 0x5020u);
    v_st_s(c, 0xfe0ba0u);
L_4293a2c:;
    fp_dp1_p(c, 0x4820u);
    g_addsub_is(c, 0xe7fu);
    g_ldp64_d(c, 0x57fddu);
    fp_csel_d(c, COND_LT(c), 0, 0, 1);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4293a44(Cpu *c) {
    FN_ENTER(0x4293a44ull);
L_4293a44:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = (uint32_t)(v_get32(&c->v[0], 0));
    c->x[9] = (uint32_t)(0x3f0c0000u);
    fp_dp1_p(c, 0x401u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x9f55u);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] & 0x7fffffffu);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CC(c)) { goto L_4293a90; }
    c->x[9] = (uint32_t)(0x41200000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0x1u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CC(c)) { goto L_4293ab8; }
    fp_imm_s(c, 0, 0u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    fp_imm_s(c, 1, 0x3f800000u);
    fp_op_p(c, 0x401u | ((uint32_t)FOP_ADD << 15));
    goto L_4293b08;
L_4293a90:;
    c->x[9] = (uint32_t)(0x3e820000u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffff0000u) | 0xc579u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_CC(c)) { goto L_4293ad8; }
    fp_op_p(c, 0x420u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x4293aa8ull; f_42bfb3c(c);
    fp_imm_s(c, 1, 0x40000000u);
    fp_op_p(c, 0x401u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x401u | ((uint32_t)FOP_DIV << 15));
    goto L_4293b08;
L_4293ab8:;
    fp_op_p(c, 0x420u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x4293ac0ull; f_42bfb3c(c);
    fp_imm_s(c, 1, 0x40000000u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x20u | ((uint32_t)FOP_DIV << 15));
    fp_imm_s(c, 1, 0x3f800000u);
    fp_op_p(c, 0x21u | ((uint32_t)FOP_SUB << 15));
    goto L_4293b08;
L_4293ad8:;
    g_addsub_is(c, 0x100191fu);
    if (COND_CC(c)) { goto L_4293b00; }
    fp_imm_s(c, 0, 0xc0000000u);
    fp_op_p(c, 0x20u | ((uint32_t)FOP_MUL << 15));
    c->x[30] = 0x4293aecull; f_42bfb3c(c);
    fp_imm_s(c, 1, 0x40000000u);
    fp_dp1_p(c, 0x802u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x41u | ((uint32_t)FOP_DIV << 15));
    goto L_4293b08;
L_4293b00:;
    fp_op_p(c, 0x420u | ((uint32_t)FOP_MUL << 15));
    v_st_s(c, 0xfe0ba0u);
L_4293b08:;
    fp_dp1_p(c, 0x820u);
    g_addsub_is(c, 0xa7fu);
    g_ldp64_d(c, 0x57fddu);
    fp_csel_s(c, COND_LT(c), 0, 0, 1);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4293b20(Cpu *c) {
    FN_ENTER(0x4293b20ull);
L_4293b20:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4293b2cull; f_42c677c(c);
    c->x[30] = 0x4293b30ull; f_42c119c(c);
    c->x[30] = 0x4293b34ull; f_42c8fac(c);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4293b3c(Cpu *c) {
    FN_ENTER(0x4293b3cull);
L_4293b3c:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x33f3u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    v_st_u(c, 0x73e0u);
    c->x[9] = (uint32_t)(0u | 0x7fffu);
    g_ld64_u(c, 0x1fe8u);
    c->x[19] = (uint64_t)(ROR64(c->x[8], 48) & 0x7fffull);
    g_addsub_rs(c, 0x1267fu);
    if (COND_NE(c)) { goto L_4293b70; }
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x4293b6cull; f_42be2cc(c);
    goto L_4293c0c;
L_4293b70:;
    g_ld64_u(c, 0x1be9u);
    c->x[8] = (uint64_t)((c->x[8] & 0x0ull) | (((c->x[8] & 0xffffffffffffull) | (ROR64(c->x[19], 16) & 0xffff000000000000ull)) & 0xffffffffffffffffull));
    v_st_u(c, 0x33e0u);
    g_stp64_d(c, 0x97d09u);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x53e0u);
    v_ld_u(c, 0x1e7101u);
    c->x[30] = 0x4293b90ull; f_42c589c(c);
    g_addsub_is(c, 0x81fu);
    if (COND_GE(c)) { goto L_4293be0; }
    c->x[8] = (uint32_t)(0x3fc6u);
    g_addsub_rs(c, 0x1227fu);
    if (COND_HI(c)) { goto L_4293bf8; }
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x33e0u);
    v_ld_u(c, 0x115101u);
    c->x[30] = 0x4293bb4ull; f_42bbeec(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_st_u(c, 0x13e0u);
    v_ld_u(c, 0x33e0u);
    v_ld_u(c, 0x11b101u);
    c->x[30] = 0x4293bc8ull; f_42c4d4c(c);
    g_addsub_is(c, 0xa7fu);
    if (COND_NE(c)) { goto L_4293bd4; }
    v_ld_u(c, 0x13e0u);
L_4293bd4:;
    v_st_s(c, 0xe813a0u);
    v_ld_u(c, 0x33e0u);
    goto L_4293c0c;
L_4293be0:;
    v_ld_u(c, 0x33e0u);
    g_addi64(c, 0x307a0u);
    c->x[30] = 0x4293becull; f_42bffbc(c);
    v_ldp_p(c, 0x3ed7420u);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    goto L_4293c08;
L_4293bf8:;
    c->x[8] = (uint64_t)(0x45bf000ull);
    v_ld_u(c, 0x33e0u);
    c->x[0] = (uint32_t)(0u | 0u);
    v_ld_u(c, 0x1d1101u);
L_4293c08:;
    c->x[30] = 0x4293c0cull; f_42c6d8c(c);
L_4293c0c:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ld64_u(c, 0x33f3u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_4293c1c(Cpu *c) {
    FN_ENTER(0x4293c1cull);
L_4293c1c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    fp_dp1_p(c, 0x1000u);
    c->x[30] = 0x4293c2cull; f_42c9efc(c);
    fp_dp1_p(c, 0x5000u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4293c38(Cpu *c) {
    FN_ENTER(0x4293c38ull);
L_4293c38:;
    c->x[8] = (uint64_t)(v_get64(&c->v[0], 0));
    c->x[9] = (uint64_t)(ROR64(c->x[8], 52) & 0x7ffull);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x3f3u);
    g_addsub_is(c, 0x7e93fu);
    if (COND_GT(c)) { goto L_4293c88; }
    c->x[10] = (uint64_t)(0xffffffffffffffffull);
    g_addsub_is(c, 0x1893fu);
    c->x[11] = (uint64_t)(0ull | 0x7fffffffffffffffull);
    c->x[9] = (uint64_t)(c->x[10] >> (c->x[9] & 63));
    g_csel(c, 0xda569u);
    c->x[10] = (uint64_t)(c->x[9] & c->x[8]);
    if (c->x[10] == 0) { goto L_4293c88; }
    g_addi64(c, 0x107ffu);
    c->x[10] = (uint64_t)(0x45ed000ull);
    c->x[8] = (uint64_t)(c->x[8] & (uint64_t)~c->x[9]);
    v_ld_u(c, 0x22ed41u);
    fp_op_p(c, 0x100401u | ((uint32_t)FOP_ADD << 15));
    fp_imm_d(c, 0, c->x[8]);
    v_st_u(c, 0x2fe1u);
    g_addi64(c, 0x103ffu);
L_4293c88:;
    return;
}
void f_4293c8c(Cpu *c) {
    FN_ENTER(0x4293c8cull);
L_4293c8c:;
    c->x[8] = (uint32_t)(v_get32(&c->v[0], 0));
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[8], 23) & 0xffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] - 0x76u);
    g_addsub_is(c, 0x3e93fu);
    if (COND_GT(c)) { goto L_4293cdc; }
    c->x[10] = (uint32_t)(0xffffffffu);
    g_addsub_is(c, 0x1293fu);
    c->x[11] = (uint32_t)(0u | 0x7fffffffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] >> ((uint32_t)c->x[9] & 31));
    g_csel(c, 0x5a569u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & (uint32_t)c->x[8]);
    if ((uint32_t)c->x[10] == 0) { goto L_4293cdc; }
    g_addi64(c, 0x107ffu);
    c->x[10] = (uint64_t)(0x45ed000ull);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & (uint32_t)~(uint32_t)c->x[9]);
    v_ld_u(c, 0x460941u);
    fp_op_p(c, 0x401u | ((uint32_t)FOP_ADD << 15));
    fp_imm_s(c, 0, (uint32_t)c->x[8]);
    v_st_u(c, 0x6be1u);
    g_addi64(c, 0x103ffu);
L_4293cdc:;
    return;
}
void f_4293ce0(Cpu *c) {
    FN_ENTER(0x4293ce0ull);
L_4293ce0:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x33f3u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    c->x[9] = (uint32_t)(0x406eu);
    v_st_s(c, 0xe813a2u);
    g_ldst_s(c, 0x1d81fb3u);
    c->x[8] = (uint64_t)(ROR64(c->x[19], 48) & 0x7fffull);
    g_addsub_rs(c, 0x1251fu);
    if (COND_HI(c)) { goto L_4293dec; }
    c->x[9] = (uint32_t)(0u | 0x3ffeu);
    v_st_u(c, 0x73e2u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_HI(c)) { goto L_4293d44; }
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_bin_p(c, 0x38840u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x11b101u);
    c->x[30] = 0x4293d2cull; f_42c4d4c(c);
    c->x[8] = (uint64_t)(0x45bf000ull);
    v_st_s(c, 0xf013a0u);
    v_ld_u(c, 0x73e0u);
    v_ld_u(c, 0x1d1101u);
    c->x[30] = 0x4293d40ull; f_42bbeec(c);
    goto L_4293de8;
L_4293d44:;
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_bin_p(c, 0x38841u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0xf1100u);
    v_st_u(c, 0x33e0u);
    c->x[30] = 0x4293d58ull; f_42be2cc(c);
    v_ld_u(c, 0x73e2u);
    g_addsub_is(c, 0xe7fu);
    if (COND_GE(c)) { goto L_4293d68; }
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
L_4293d68:;
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_bin_p(c, 0x38840u | ((uint32_t)VOP_ORR << 18));
    v_st_u(c, 0x73e2u);
    v_ld_u(c, 0x1db101u);
    c->x[30] = 0x4293d7cull; f_42c4d4c(c);
    c->x[8] = (uint64_t)(0x45ed000ull);
    v_ld_u(c, 0x1d9101u);
    c->x[30] = 0x4293d88ull; f_42c4d4c(c);
    v_ld_u(c, 0x73e1u);
    c->x[30] = 0x4293d90ull; f_42be2cc(c);
    c->x[8] = (uint64_t)(0x45c6000ull);
    v_st_u(c, 0x53e0u);
    v_ld_u(c, 0x107101u);
    c->x[30] = 0x4293da0ull; f_42c4d4c(c);
    c->x[8] = (uint64_t)(0x45bf000ull);
    v_st_u(c, 0x13e0u);
    v_ld_u(c, 0x53e0u);
    v_ld_u(c, 0x1d1101u);
    c->x[30] = 0x4293db4ull; f_42c144c(c);
    v_ld_u(c, 0x53e1u);
    g_addsub_is(c, 0x81fu);
    if (COND_LE(c)) { goto L_4293dc4; }
    v_ld_u(c, 0x13e1u);
L_4293dc4:;
    v_ld_u(c, 0x73e0u);
    c->x[30] = 0x4293dccull; f_42c4d4c(c);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_ld_u(c, 0x33e0u);
    v_st_u(c, 0x73e1u);
    c->x[30] = 0x4293ddcull; f_42be2cc(c);
    v_ld_u(c, 0x73e2u);
    g_addsub_is(c, 0xe7fu);
    if (COND_GE(c)) { goto L_4293dec; }
L_4293de8:;
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
L_4293dec:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ld64_u(c, 0x33f3u);
    v_bin_p(c, 0x38840u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x803ffu);
    return;
}
void f_4293e00(Cpu *c) {
    FN_ENTER(0x4293e00ull);
L_4293e00:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_ld8_u(c, 0x281u);
    if ((uint32_t)c->x[1] == 0) { goto L_4293f00; }
    c->x[19] = 0x45f06c8ull;
    c->x[2] = (uint32_t)(0x41u);
    g_mov64(c, 0x260u);
    hle_memchr(c);
    g_ld8_u(c, 0x681u);
    c->x[19] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[19]);
    if ((uint32_t)c->x[1] == 0) { goto L_4293f04; }
    c->x[21] = 0x45f06c8ull;
    c->x[2] = (uint32_t)(0x41u);
    g_mov64(c, 0x2a0u);
    hle_memchr(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[21]);
    g_ld8_u(c, 0xa81u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 26) & 0xffffffc0u);
    c->x[19] = (uint64_t)(c->x[8] | c->x[19]);
    if ((uint32_t)c->x[1] == 0) { goto L_4293f04; }
    c->x[21] = 0x45f06c8ull;
    c->x[2] = (uint32_t)(0x41u);
    g_mov64(c, 0x2a0u);
    hle_memchr(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[21]);
    g_ld8_u(c, 0xe81u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 20) & 0xfffff000u);
    c->x[19] = (uint64_t)(c->x[8] | c->x[19]);
    if ((uint32_t)c->x[1] == 0) { goto L_4293f04; }
    c->x[21] = 0x45f06c8ull;
    c->x[2] = (uint32_t)(0x41u);
    g_mov64(c, 0x2a0u);
    hle_memchr(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[21]);
    g_ld8_u(c, 0x1281u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 14) & 0xfffc0000u);
    c->x[19] = (uint64_t)(c->x[8] | c->x[19]);
    if ((uint32_t)c->x[1] == 0) { goto L_4293f04; }
    c->x[21] = 0x45f06c8ull;
    c->x[2] = (uint32_t)(0x41u);
    g_mov64(c, 0x2a0u);
    hle_memchr(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[21]);
    g_ld8_u(c, 0x1681u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 8) & 0xff000000u);
    c->x[19] = (uint64_t)(c->x[8] | c->x[19]);
    if ((uint32_t)c->x[1] == 0) { goto L_4293f04; }
    c->x[20] = 0x45f06c8ull;
    c->x[2] = (uint32_t)(0x41u);
    g_mov64(c, 0x280u);
    hle_memchr(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - (uint32_t)c->x[20]);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 2) & 0xc0000000u);
    c->x[19] = (uint64_t)(c->x[8] | c->x[19]);
    goto L_4293f04;
L_4293f00:;
    c->x[19] = (uint64_t)(0ull | 0ull);
L_4293f04:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_4293f18(Cpu *c) {
    FN_ENTER(0x4293f18ull);
L_4293f18:;
    c->x[8] = 0x475ffe4ull;
    if ((uint32_t)c->x[0] == 0) { goto L_4293f40; }
    c->x[9] = 0x45f06c8ull;
L_4293f2c:;
    c->x[10] = (uint32_t)((uint32_t)c->x[0] & 0x3fu);
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[0], 6) & 0x3ffffffu);
    g_ldst_x(c, 0x12292au);
    g_ldst_s(c, 0x1410au);
    if ((uint32_t)c->x[0] != 0) { __asm__ volatile("" ::: "memory"); goto L_4293f2c; }
L_4293f40:;
    c->x[0] = (uint64_t)(0x475f000ull);
    g_st8_u(c, 0x11fu);
    g_addi64(c, 0xfe4000u);
    return;
}
void f_4293f50(Cpu *c) {
    FN_ENTER(0x4293f50ull);
L_4293f50:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_4293fb8; }
    g_ld8_u(c, 0x268u);
    if ((uint32_t)c->x[8] == 0) { goto L_4293fb8; }
    g_mov64(c, 0x260u);
    hle_strlen(c);
    g_addi64(c, 0x1408u);
    if (c->x[8] == 0) { goto L_4293f94; }
L_4293f7c:;
    g_ldst_x(c, 0x1a2269u);
    g_addsub_is(c, 0x5e93fu);
    if (COND_NE(c)) { goto L_4293f94; }
    g_ldst_x(c, 0x18227fu);
    g_addi64(c, 0x1508u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_4293f7c; }
L_4293f94:;
    g_addi64(c, 0x1508u);
L_4293f98:;
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_4293fc4; }
    g_ldst_x(c, 0x1a2269u);
    g_addi64(c, 0x1508u);
    g_addsub_is(c, 0x5e93fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4293f98; }
    g_addi64(c, 0x2108u);
    goto L_4293fc8;
L_4293fb8:;
    c->x[0] = 0x45c1f05ull;
    goto L_4293fcc;
L_4293fc4:;
    c->x[8] = (uint64_t)(0ull | 0ull);
L_4293fc8:;
    c->x[0] = (uint64_t)(c->x[19] + c->x[8]);
L_4293fcc:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4293fd8(Cpu *c) {
    FN_ENTER(0x4293fd8ull);
L_4293fd8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    if (c->x[19] == 0) { goto L_429402c; }
    g_ld8_u(c, 0x268u);
    if ((uint32_t)c->x[8] == 0) { goto L_429402c; }
    g_mov64(c, 0x260u);
    hle_strlen(c);
    c->x[8] = (uint64_t)(0x45af000ull);
    c->x[9] = (uint64_t)(c->x[19] + c->x[0]);
    c->x[10] = (uint64_t)(0xffffffffffffffffull);
    g_addi64(c, 0x474108u);
L_429400c:;
    g_ldst_x(c, 0x1a292bu);
    g_addi64(c, 0x154au);
    g_addsub_is(c, 0x5e97fu);
    if (COND_NE(c)) { goto L_4294044; }
    c->x[11] = (uint64_t)(c->x[0] + c->x[10]);
    g_addsub_is(c, 0x257fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_429400c; }
    goto L_4294034;
L_429402c:;
    c->x[8] = 0x45c1f05ull;
L_4294034:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x100u);
    g_ldst_s(c, 0x205ff3u);
    return;
L_4294044:;
    c->x[8] = 0x45c1f05ull;
L_429404c:;
    c->x[11] = (uint64_t)(c->x[0] + c->x[10]);
    g_addsub_is(c, 0x257fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4294034; }
    g_ldst_x(c, 0x1a292bu);
    g_addi64(c, 0x154au);
    g_addsub_is(c, 0x5e97fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_429404c; }
    c->x[8] = (uint64_t)(0x45af000ull);
    g_addi64(c, 0x214au);
    g_addi64(c, 0x474108u);
L_4294074:;
    c->x[11] = (uint64_t)(c->x[0] + c->x[10]);
    g_addsub_is(c, 0x2d7fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4294034; }
    c->x[11] = (uint64_t)(c->x[9] + c->x[10]);
    g_addi64(c, 0x154au);
    g_ldst_s(c, 0x1fe116bu);
    g_addsub_is(c, 0x5e97fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4294074; }
    g_mov64(c, 0x268u);
    g_ldst_x(c, 0x18293fu);
    __asm__ volatile("" ::: "memory"); goto L_4294034;
}
void f_42940a0(Cpu *c) {
    FN_ENTER(0x42940a0ull);
L_42940a0:;
    if ((uint32_t)c->x[0] == 0) { goto L_42940b4; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    c->x[8] = (uint64_t)(rbit64(c->x[8]));
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[0] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
L_42940b4:;
    return;
}
void f_42940b8(Cpu *c) {
    FN_ENTER(0x42940b8ull);
L_42940b8:;
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[9] = (uint64_t)(rbit64(c->x[0]));
    c->x[9] = (uint64_t)(clz64(c->x[9]));
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x202500u);
    return;
}
void f_42940d0(Cpu *c) {
    FN_ENTER(0x42940d0ull);
L_42940d0:;
    c->x[8] = (uint32_t)(0u | 0u);
    c->x[9] = (uint64_t)(rbit64(c->x[0]));
    c->x[9] = (uint64_t)(clz64(c->x[9]));
    g_addsub_is(c, 0xc1fu);
    g_csel(c, 0x202500u);
    return;
}
void f_42940e8(Cpu *c) {
    FN_ENTER(0x42940e8ull);
L_42940e8:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    c->x[8] = (uint64_t)(0x46be000ull);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x20u);
    g_ld64_u(c, 0x3c908u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x55u);
    g_ld64_u(c, 0x113u);
    c->x[30] = 0x429411cull; f_42c5fec(c);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x4294128ull; f_42c9fcc(c);
    g_mov64(c, 0x2e0u);
    hle_strlen(c);
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x4294144ull; f_42bdcbc(c);
    if (c->x[0] != 0) { goto L_4294160; }
L_4294148:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(f_42c03dc(c));
L_4294160:;
    g_mov64(c, 0x2c0u);
    hle_strlen(c);
    g_mov64(c, 0x1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x429417cull; f_42bdcbc(c);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_4294148; }
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x4294194ull; f_42bdcbc(c);
    if (c->x[0] == 0) { __asm__ volatile("" ::: "memory"); goto L_4294148; }
    c->x[0] = (uint32_t)(0xau);
    g_mov64(c, 0x261u);
    c->x[30] = 0x42941a4ull; f_42ce28c(c);
    __asm__ volatile("" ::: "memory"); goto L_4294148;
}
void f_42941a8(Cpu *c) {
    FN_ENTER(0x42941a8ull);
L_42941a8:;
    g_ldst_s(c, 0x1a0cffbu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    c->x[24] = (uint64_t)(0x46be000ull);
    c->x[8] = (uint64_t)(0x46bf000ull);
    g_mov64(c, 0x54u);
    g_ld64_u(c, 0x51318u);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x14d08u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld32_u(c, 0x309u);
    g_ld32_u(c, 0x10au);
    g_addsub_is(c, 0x93fu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[10], 0x0u); else c->nzcv = 0x0ull;
    if (COND_EQ(c)) { goto L_429420c; }
    c->x[10] = (uint64_t)(0x46bd000ull);
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_ld64_u(c, 0x7b94au);
    g_st32_u(c, 0x11fu);
    g_st32_u(c, 0x309u);
    g_st32_u(c, 0x15fu);
L_429420c:;
    g_addsub_rs(c, 0x1553fu);
    if (COND_GE(c)) { goto L_4294278; }
    g_ldst_x(c, 0x73a668u);
    if (c->x[8] == 0) { goto L_4294278; }
    g_ld8_u(c, 0x10au);
    g_addsub_is(c, 0x5a95fu);
    if (COND_NE(c)) { goto L_4294298; }
    g_ld8_u(c, 0x50au);
    if ((uint32_t)c->x[10] == 0) { goto L_42942c0; }
    g_addsub_is(c, 0x5a95fu);
    if (COND_NE(c)) { goto L_4294240; }
    g_ld8_u(c, 0x90au);
    if ((uint32_t)c->x[10] == 0) { goto L_42943f4; }
L_4294240:;
    g_ld64_r(c, 25, 0x46bdf70u);
    g_ld32_u(c, 0x329u);
    if ((uint32_t)c->x[9] != 0) { goto L_4294258; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0x329u);
L_4294258:;
    c->x[1] = (uint64_t)(c->x[8] + (uint64_t)(int64_t)(int32_t)c->x[9]);
    g_addi64(c, 0xc3e0u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x4294268ull; f_42c65ac(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if (((c->x[22] >> 31) & 1) != 0) { goto L_42942c8; }
    g_ld32_u(c, 0xfe8u);
    goto L_42942d4;
L_4294278:;
    c->x[0] = (uint32_t)(0xffffffffu);
L_429427c:;
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffbu);
    return;
L_4294298:;
    g_ld8_u(c, 0x28au);
    g_addsub_is(c, 0x5a95fu);
    if (COND_NE(c)) { goto L_42942c0; }
    c->x[10] = (uint64_t)(0x46bf000ull);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ld64_u(c, 0x1714au);
    g_st32_u(c, 0x309u);
    g_st64_u(c, 0x148u);
    __asm__ volatile("" ::: "memory"); goto L_429427c;
L_42942c0:;
    c->x[0] = (uint32_t)(0xffffffffu);
    __asm__ volatile("" ::: "memory"); goto L_429427c;
L_42942c8:;
    c->x[8] = (uint32_t)(0xfffdu);
    c->x[22] = (uint32_t)(0u | 0x1u);
    g_st32_u(c, 0xfe8u);
L_42942d4:;
    g_lds_u(c, 0x180030bu);
    c->x[12] = (uint64_t)(0x46be000ull);
    g_lds_u(c, 0x1800329u);
    g_ld64_u(c, 0xa58cu);
    g_ldst_x(c, 0x5bae6au);
    c->x[13] = (uint64_t)(c->x[9] + (uint64_t)(int64_t)(int32_t)c->x[22]);
    g_st32_u(c, 0x188u);
    g_st32_u(c, 0x32du);
    g_ldst_x(c, 0x1a3548u);
    if ((uint32_t)c->x[8] != 0) { goto L_4294308; }
    c->x[8] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_st32_u(c, 0x33fu);
    g_st32_u(c, 0x308u);
L_4294308:;
    g_ld8_u(c, 0x288u);
    c->x[23] = (uint64_t)(c->x[10] + c->x[9]);
    g_addsub_is(c, 0x5a91fu);
    if (COND_EQ(c)) { goto L_4294320; }
    g_addsub_is(c, 0x5691fu);
    if (COND_NE(c)) { goto L_4294324; }
L_4294320:;
    g_addi64(c, 0x1294u);
L_4294324:;
    c->x[26] = (uint32_t)(0u | 0u);
    g_st32_u(c, 0xbffu);
    c->x[27] = (uint32_t)(0u | 0x1u);
L_4294330:;
    c->x[1] = (uint64_t)(c->x[20] + (uint64_t)(int64_t)(int32_t)c->x[26]);
    g_addi64(c, 0x83e0u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x4294340ull; f_42c65ac(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x291fu);
    g_ldp32_d(c, 0x57d20u);
    g_csel(c, 0x5a36au);
    c->x[26] = (uint32_t)((uint32_t)c->x[10] + (uint32_t)c->x[26]);
    if ((uint32_t)c->x[8] == 0) { goto L_4294364; }
    g_addsub_rs(c, 0x1241fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4294330; }
    goto L_4294370;
L_4294364:;
    g_addsub_rs(c, 0x1241fu);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[9]);
    if (COND_NE(c)) { goto L_42943b4; }
L_4294370:;
    g_ldst_x(c, 0x326a88u);
    g_addsub_is(c, 0x7491fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_429427c; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[26] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[26] & 0xffffffffull));
    g_addi64(c, 0x1108u);
    g_ldst_x(c, 0x1a2289u);
    g_addsub_is(c, 0x7493fu);
    if (COND_NE(c)) { goto L_4294404; }
    g_ld64_r(c, 9, 0x46bf2e0u);
    g_st64_u(c, 0x13fu);
    g_ldst_x(c, 0x1a2289u);
    g_ld32_u(c, 0x328u);
    g_addsub_is(c, 0x7493fu);
    if (COND_NE(c)) { goto L_4294414; }
    if ((uint32_t)c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_429427c; }
    goto L_4294414;
L_42943b4:;
    g_ld8_u(c, 0x288u);
    c->x[0] = (uint32_t)(0u | 0x3fu);
    g_addsub_is(c, 0x7491fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_429427c; }
    g_ld64_r(c, 8, 0x46bf2a8u);
    g_ld32_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_429427c; }
    g_ld64_u(c, 0x260u);
    c->x[1] = (uint64_t)(0x45f0000ull);
    c->x[3] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[22] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[22] & 0xffffffffull));
    g_addi64(c, 0x709021u);
L_42943e4:;
    g_mov64(c, 0x2e2u);
    c->x[30] = 0x42943ecull; f_42bde7c(c);
    c->x[0] = (uint32_t)(0u | 0x3fu);
    __asm__ volatile("" ::: "memory"); goto L_429427c;
L_42943f4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[0] = (uint32_t)(0xffffffffu);
    g_st32_u(c, 0x308u);
    __asm__ volatile("" ::: "memory"); goto L_429427c;
L_4294404:;
    g_ld32_u(c, 0x308u);
    g_addsub_rs(c, 0x1551fu);
    if (COND_GE(c)) { goto L_429443c; }
    g_ld32_u(c, 0x328u);
L_4294414:;
    g_lds_u(c, 0x1800309u);
    c->x[11] = (uint64_t)(0x46bf000ull);
    g_ldst_x(c, 0x5ba66au);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_ld64_u(c, 0x1716bu);
    g_st32_u(c, 0x33fu);
    g_st32_u(c, 0x309u);
    c->x[8] = (uint64_t)(c->x[10] + (uint64_t)(int64_t)(int32_t)c->x[8]);
    g_st64_u(c, 0x168u);
    __asm__ volatile("" ::: "memory"); goto L_429427c;
L_429443c:;
    g_ld8_u(c, 0x288u);
    g_addsub_is(c, 0x7491fu);
    if (COND_NE(c)) { goto L_4294450; }
    c->x[0] = (uint32_t)(0x3au);
    __asm__ volatile("" ::: "memory"); goto L_429427c;
L_4294450:;
    g_ld64_r(c, 8, 0x46bf2a8u);
    g_ld32_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_4294474; }
    g_ld64_u(c, 0x260u);
    c->x[1] = (uint64_t)(0x45f0000ull);
    c->x[3] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[22] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[22] & 0xffffffffull));
    g_addi64(c, 0x721021u);
    __asm__ volatile("" ::: "memory"); goto L_42943e4;
L_4294474:;
    c->x[0] = (uint32_t)(0u | 0x3fu);
    __asm__ volatile("" ::: "memory"); goto L_429427c;
}
void f_429447c(Cpu *c) {
    FN_ENTER(0x429447cull);
L_429447c:;
    c->x[5] = (uint32_t)(0u | 0u);
    TAIL_CALL(f_4294484(c));
}
void f_4294484(Cpu *c) {
    FN_ENTER(0x4294484ull);
L_4294484:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[23] = (uint64_t)(0x46be000ull);
    c->x[8] = (uint64_t)(0x46bf000ull);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x512f7u);
    g_ld64_u(c, 0x14d08u);
    g_ld32_u(c, 0x2f8u);
    g_ld32_u(c, 0x109u);
    g_addsub_is(c, 0xb1fu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[9], 0x0u); else c->nzcv = 0x0ull;
    if (COND_EQ(c)) { goto L_42944dc; }
    c->x[9] = (uint64_t)(0x46bd000ull);
    c->x[24] = (uint32_t)(0u | 0x1u);
    g_ld64_u(c, 0x7b929u);
    g_st32_u(c, 0x11fu);
    g_st32_u(c, 0x2f8u);
    g_st32_u(c, 0x13fu);
L_42944dc:;
    g_addsub_rs(c, 0x1031fu);
    if (COND_GE(c)) { goto L_4294550; }
    g_ldst_x(c, 0x73e269u);
    if (c->x[9] == 0) { goto L_4294550; }
    g_ld8_u(c, 0x48u);
    c->x[25] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[24] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[24] & 0xffffffffull));
    g_addsub_is(c, 0x5691fu);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[24]);
    if (COND_EQ(c)) { goto L_4294574; }
    g_addsub_is(c, 0x5a91fu);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[24]);
    if (COND_EQ(c)) { goto L_4294574; }
    if (c->x[9] == 0) { goto L_4294550; }
    g_addi64(c, 0x132au);
    c->x[8] = (uint32_t)(0xffffffffu);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[24]);
    c->x[11] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
L_4294520:;
    g_ld8_u(c, 0x12cu);
    g_addsub_is(c, 0x5a99fu);
    if (COND_NE(c)) { goto L_4294534; }
    g_ld8_u(c, 0x529u);
    if ((uint32_t)c->x[9] != 0) { goto L_4294570; }
L_4294534:;
    g_addsub_rs(c, 0x1ad5fu);
    if (COND_GE(c)) { goto L_4294554; }
    g_ldst_x(c, 0x5baa69u);
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    g_addi64(c, 0x114au);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_4294520; }
    goto L_4294554;
L_4294550:;
    c->x[8] = (uint32_t)(0xffffffffu);
L_4294554:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[8]);
    g_ldp64_d(c, 0x14ff3au);
    return;
L_4294570:;
    g_st32_u(c, 0x2fau);
L_4294574:;
    g_ld64_r(c, 9, 0x46bf2e0u);
    g_st64_u(c, 0x13fu);
    if (c->x[3] == 0) { goto L_42946e0; }
    g_ldst_x(c, 0x73ea68u);
    g_ld8_u(c, 0x10au);
    g_addsub_is(c, 0x5a95fu);
    if (COND_NE(c)) { goto L_42946e0; }
    g_mov64(c, 0x10cu);
    g_ldst_s(c, 0x1d18bu);
    if ((uint32_t)c->x[5] == 0) { goto L_42945a8; }
    if ((uint32_t)c->x[11] != 0) { goto L_42945bc; }
    goto L_42946e0;
L_42945a8:;
    g_addsub_is(c, 0x5a97fu);
    if (COND_NE(c)) { goto L_42946e0; }
    g_ld8_u(c, 0x90au);
    if ((uint32_t)c->x[10] == 0) { goto L_42946e0; }
    c->x[11] = (uint32_t)(0x2du);
L_42945bc:;
    g_ld8_u(c, 0x4au);
    g_ld64_u(c, 0x72u);
    g_addsub_is(c, 0x5695fu);
    g_csel(c, 0x20ffedu);
    g_addsub_is(c, 0x5a95fu);
    g_csel(c, 0x20ffeau);
    c->x[10] = (uint32_t)((uint32_t)c->x[13] | (uint32_t)c->x[10]);
    g_ldst_x(c, 0x12284au);
    if (c->x[18] == 0) { goto L_4294660; }
    c->x[15] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x210du);
    g_addsub_is(c, 0x5a97fu);
    g_csel(c, 0x831b0u);
    c->x[13] = (uint32_t)(0u | 0u);
    g_ld8_u(c, 0x211u);
L_42945f8:;
    g_ld8_u(c, 0x241u);
    g_mov64(c, 0x20eu);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[17]);
    g_addsub_is(c, 0x83fu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[1], (uint32_t)c->x[17]); else c->nzcv = 0x0ull;
    if (COND_NE(c)) { goto L_429462c; }
    g_addi64(c, 0x1252u);
    g_mov64(c, 0x20eu);
L_4294618:;
    g_ldst_s(c, 0x1d1c5u);
    g_ldst_s(c, 0x15241u);
    if ((uint32_t)c->x[1] == 0) { goto L_429462c; }
    g_addsub_rs(c, 0x1143fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4294618; }
L_429462c:;
    g_addsub_is(c, 0x7a8bfu);
    if (COND_EQ(c)) { goto L_4294638; }
    if ((uint32_t)c->x[5] != 0) { goto L_4294644; }
L_4294638:;
    if ((uint32_t)c->x[1] == 0) { goto L_4294768; }
    c->x[13] = (uint32_t)((uint32_t)c->x[13] + 0x1u);
    c->x[12] = (uint32_t)(0u | (uint32_t)c->x[15]);
L_4294644:;
    g_addi64(c, 0x11efu);
    c->x[18] = (uint64_t)(ROR64(c->x[15], 59) & 0xffffffffffffffe0ull);
    g_ldst_x(c, 0x1bc872u);
    if (c->x[18] != 0) { __asm__ volatile("" ::: "memory"); goto L_42945f8; }
    g_addsub_is(c, 0x29bfu);
    if (COND_NE(c)) { goto L_4294664; }
    goto L_429476c;
L_4294660:;
    c->x[13] = (uint32_t)(0u | 0u);
L_4294664:;
    g_addsub_is(c, 0x5a97fu);
    if (COND_NE(c)) { goto L_42946e0; }
    c->x[9] = (uint64_t)(0x46bf000ull);
    g_addsub_is(c, 0x7495fu);
    g_csel(c, 0x207feau);
    g_ld64_u(c, 0x15529u);
    g_ld32_u(c, 0x12bu);
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[26]);
    if ((uint32_t)c->x[11] == 0) { goto L_42946d0; }
    c->x[9] = (uint32_t)(0u | (uint32_t)c->x[26]);
    if ((uint32_t)c->x[10] == 0) { goto L_42946d0; }
    g_addsub_is(c, 0x9bfu);
    g_ld64_u(c, 0x274u);
    g_addi64(c, 0x2116u);
    g_mov64(c, 0x2c0u);
    c->x[9] = (uint64_t)(0x45f0000ull);
    c->x[10] = (uint64_t)(0x45f0000ull);
    g_addi64(c, 0x709129u);
    g_addi64(c, 0x76614au);
    g_csel(c, 0x8a555u);
    hle_strlen(c);
    g_mov64(c, 0x3u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x2c2u);
    c->x[30] = 0x42946ccull; f_42bde7c(c);
    g_ld32_u(c, 0x2e9u);
L_42946d0:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    c->x[8] = (uint32_t)(0u | 0x3fu);
    g_st32_u(c, 0x2e9u);
    goto L_42946ec;
L_42946e0:;
    g_mov64(c, 0x261u);
    c->x[30] = 0x42946e8ull; f_42cb8ac(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_42946ec:;
    g_addsub_rs(c, 0x1635fu);
    if (COND_LE(c)) { __asm__ volatile("" ::: "memory"); goto L_4294554; }
    g_lds_u(c, 0x18002eau);
    c->x[9] = (uint32_t)((uint32_t)c->x[10] - (uint32_t)c->x[26]);
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_429475c; }
    g_addi64(c, 0x154au);
    g_addsub_rs(c, 0x1615fu);
    if (COND_LE(c)) { goto L_4294748; }
    c->x[11] = (uint32_t)(0u | 0u);
L_4294714:;
    g_ldst_x(c, 0x5baa6cu);
    g_mov64(c, 0x14du);
L_429471c:;
    c->x[14] = (uint64_t)(c->x[19] + (c->x[13] << 3));
    g_addi64(c, 0x15adu);
    g_addsub_rs(c, 0x1e5bfu);
    g_ldst_s(c, 0x1f81dcfu);
    g_st64_u(c, 0x1cfu);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_429471c; }
    c->x[11] = (uint32_t)((uint32_t)c->x[11] + 0x1u);
    g_ldst_x(c, 0x59e66cu);
    g_addsub_rs(c, 0x1257fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4294714; }
    goto L_429475c;
L_4294748:;
    c->x[11] = (uint32_t)(0u | (uint32_t)c->x[9]);
L_429474c:;
    g_ldst_x(c, 0x5baa6cu);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] - 0x1u);
    g_ldst_x(c, 0x59e66cu);
    if ((uint32_t)c->x[11] != 0) { __asm__ volatile("" ::: "memory"); goto L_429474c; }
L_429475c:;
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[24]);
    g_st32_u(c, 0x2e9u);
    __asm__ volatile("" ::: "memory"); goto L_4294554;
L_4294768:;
    c->x[12] = (uint32_t)(0u | (uint32_t)c->x[15]);
L_429476c:;
    c->x[16] = (uint64_t)(0x46be000ull);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[12] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[12] & 0xffffffffull));
    c->x[11] = (uint64_t)(c->x[3] + (c->x[8] << 5));
    c->x[15] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    g_ld64_u(c, 0xa610u);
    g_mov64(c, 0x16du);
    g_st32_u(c, 0x2efu);
    g_ldst_s(c, 0x18d9a8u);
    g_st32_u(c, 0x208u);
    g_ld8_u(c, 0x1d1u);
    g_ld32_u(c, 0x970u);
    g_addsub_is(c, 0x7aa3fu);
    if (COND_NE(c)) { goto L_42947b0; }
    if ((uint32_t)c->x[16] == 0) { goto L_42947ec; }
    g_addi64(c, 0x11cau);
    g_st64_u(c, 0x12au);
    goto L_42947cc;
L_42947b0:;
    g_addsub_is(c, 0x2a1fu);
    if (COND_NE(c)) { goto L_42947cc; }
    g_ldst_x(c, 0x73be6eu);
    g_st64_u(c, 0x12eu);
    if (c->x[14] == 0) { goto L_429482c; }
    c->x[9] = (uint32_t)((uint32_t)c->x[26] + 0x2u);
    g_st32_u(c, 0x2e9u);
L_42947cc:;
    if (c->x[4] == 0) { goto L_42947d8; }
    g_st32_u(c, 0x8cu);
    g_ld32_u(c, 0x1a8u);
L_42947d8:;
    g_ld64_u(c, 0x969u);
    if (c->x[9] == 0) { __asm__ volatile("" ::: "memory"); goto L_42946ec; }
    g_st32_u(c, 0x128u);
    c->x[8] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_42946ec;
L_42947ec:;
    c->x[8] = (uint64_t)(0x46bf000ull);
    g_addsub_is(c, 0x7495fu);
    g_csel(c, 0x207fe9u);
    g_ld64_u(c, 0x15508u);
    g_ld32_u(c, 0x10au);
    c->x[8] = (uint32_t)(0u | 0x3fu);
    if ((uint32_t)c->x[10] == 0) { __asm__ volatile("" ::: "memory"); goto L_42946ec; }
    if ((uint32_t)c->x[9] == 0) { __asm__ volatile("" ::: "memory"); goto L_42946ec; }
    g_ld64_u(c, 0x175u);
    g_ld64_u(c, 0x274u);
    g_mov64(c, 0x2a0u);
    hle_strlen(c);
    c->x[1] = (uint64_t)(0x45f0000ull);
    g_mov64(c, 0x3u);
    g_addi64(c, 0x741021u);
    goto L_4294868;
L_429482c:;
    g_addsub_is(c, 0x7495fu);
    if (COND_NE(c)) { goto L_429483c; }
    c->x[8] = (uint32_t)(0x3au);
    __asm__ volatile("" ::: "memory"); goto L_42946ec;
L_429483c:;
    g_ld64_r(c, 8, 0x46bf2a8u);
    g_ld32_u(c, 0x108u);
    if ((uint32_t)c->x[8] == 0) { goto L_4294874; }
    g_ld64_u(c, 0x175u);
    g_ld64_u(c, 0x274u);
    g_mov64(c, 0x2a0u);
    hle_strlen(c);
    c->x[1] = (uint64_t)(0x45f0000ull);
    g_mov64(c, 0x3u);
    g_addi64(c, 0x721021u);
L_4294868:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a2u);
    c->x[30] = 0x4294874ull; f_42bde7c(c);
L_4294874:;
    c->x[8] = (uint32_t)(0u | 0x3fu);
    __asm__ volatile("" ::: "memory"); goto L_42946ec;
}
void f_429487c(Cpu *c) {
    FN_ENTER(0x429487cull);
L_429487c:;
    c->x[5] = (uint32_t)(0u | 0x1u);
    TAIL_CALL(f_4294484(c));
}
void f_4294884(Cpu *c) {
    FN_ENTER(0x4294884ull);
L_4294884:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x35u);
    g_ld64_u(c, 0x2d4u);
    c->x[1] = (uint32_t)(0x2cu);
    g_st64_u(c, 0x27fu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x42948bcull; f_42cc69c(c);
    g_st64_u(c, 0x2c0u);
    if (c->x[0] == 0) { goto L_42948d4; }
    g_addi64(c, 0x1008u);
    g_st64_u(c, 0x2c8u);
    g_st8_u(c, 0x1fu);
    goto L_42948e4;
L_42948d4:;
    g_mov64(c, 0x280u);
    hle_strlen(c);
    c->x[8] = (uint64_t)(c->x[20] + c->x[0]);
    g_st64_u(c, 0x2c8u);
L_42948e4:;
    g_ld64_u(c, 0x2b6u);
    if (c->x[22] == 0) { goto L_4294940; }
    c->x[24] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x82b9u);
    c->x[21] = (uint32_t)(0xffffffffu);
L_42948f8:;
    g_mov64(c, 0x2c0u);
    hle_strlen(c);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2e2u);
    hle_strncmp(c);
    if ((uint32_t)c->x[0] != 0) { goto L_429492c; }
    c->x[8] = (uint64_t)(c->x[20] + c->x[23]);
    g_ld8_u(c, 0x109u);
    if ((uint32_t)c->x[9] == 0) { goto L_4294948; }
    g_addsub_is(c, 0x7a93fu);
    if (COND_EQ(c)) { goto L_4294950; }
L_429492c:;
    g_addi64(c, 0x1308u);
    g_ldst_x(c, 0x5be336u);
    g_mov64(c, 0x118u);
    if (c->x[22] != 0) { __asm__ volatile("" ::: "memory"); goto L_42948f8; }
    goto L_4294958;
L_4294940:;
    c->x[21] = (uint32_t)(0xffffffffu);
    goto L_4294958;
L_4294948:;
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[24]);
    goto L_4294958;
L_4294950:;
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[24]);
    g_st64_u(c, 0x268u);
L_4294958:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_4294974(Cpu *c) {
    FN_ENTER(0x4294974ull);
L_4294974:;
    g_addsub_is(c, 0x10081fu);
    g_csel(c, 0x11fc00u);
    return;
}
void f_4294980(Cpu *c) {
    FN_ENTER(0x4294980ull);
L_4294980:;
    c->x[9] = (uint64_t)(0x475f000ull);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_addi64(c, 0xff0129u);
    g_addsub_is(c, 0xc5fu);
    g_csel(c, 0x8a449u);
    g_ld32_u(c, 0x12au);
    if (c->x[0] == 0) { goto L_42949c8; }
    c->x[1] = (uint32_t)((uint32_t)c->x[8] & 0xffffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xfc00u);
    if ((uint32_t)c->x[10] == 0) { goto L_42949f8; }
    c->x[11] = (uint32_t)(0xdc00u);
    g_addsub_rs(c, 0x12d1fu);
    if (COND_NE(c)) { goto L_42949d0; }
    c->x[8] = (uint32_t)((uint32_t)c->x[1] + (uint32_t)c->x[10]);
    g_st32_u(c, 0x13fu);
    c->x[10] = (uint32_t)(0xffff2400u);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[10]);
    goto L_4294a18;
L_42949c8:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    if ((uint32_t)c->x[10] == 0) { goto L_4294a14; }
L_42949d0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_st32_u(c, 0x13fu);
    c->x[30] = 0x42949e0ull; f_42bd53c(c);
    g_mov64(c, 0x8u);
    c->x[9] = (uint32_t)(0x54u);
    c->x[0] = (uint64_t)(0xffffffffffffffffull);
    g_st32_u(c, 0x109u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_42949f8:;
    c->x[10] = (uint32_t)(0xd800u);
    g_addsub_rs(c, 0x1291fu);
    if (COND_NE(c)) { goto L_4294a18; }
    c->x[8] = (uint32_t)(0xfca10000u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + ((uint32_t)c->x[1] << 10));
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_st32_u(c, 0x128u);
L_4294a14:;
    return;
L_4294a18:;
    c->x[2] = (uint64_t)(0ull | 0ull);
    TAIL_CALL(f_42c89dc(c));
}
void f_4294a20(Cpu *c) {
    FN_ENTER(0x4294a20ull);
L_4294a20:;
    TAIL_CALL(f_42c89dc(c));
}
void f_4294a24(Cpu *c) {
    FN_ENTER(0x4294a24ull);
L_4294a24:;
    g_mov64(c, 0x8u);
    g_mov64(c, 0x29u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x101u);
    g_mov64(c, 0x122u);
    TAIL_CALL(f_42c65ac(c));
}
void f_4294a3c(Cpu *c) {
    FN_ENTER(0x4294a3cull);
L_4294a3c:;
    c->x[10] = (uint64_t)(0x475f000ull);
    g_mov64(c, 0x28u);
    g_mov64(c, 0x9u);
    g_addi64(c, 0xff414au);
    g_addsub_is(c, 0xc5fu);
    g_csel(c, 0x8a843u);
    c->x[0] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x121u);
    g_mov64(c, 0x102u);
    TAIL_CALL(f_42c4a7c(c));
}
void f_4294a64(Cpu *c) {
    FN_ENTER(0x4294a64ull);
L_4294a64:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[8] = 0x475fff8ull;
    g_addsub_is(c, 0xc7fu);
    g_csel(c, 0x8a073u);
    g_mov64(c, 0x14u);
    g_ld32_u(c, 0x268u);
    if (c->x[1] == 0) { goto L_4294aa4; }
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_4294ac4; }
    if (c->x[20] == 0) { goto L_4294aac; }
    g_st16_u(c, 0x288u);
    goto L_4294aac;
L_4294aa4:;
    g_addsub_is(c, 0x291fu);
    if (COND_LT(c)) { goto L_4294b08; }
L_4294aac:;
    c->x[0] = (uint64_t)(0ull | 0xfffffffffffffffdull);
    g_st32_u(c, 0x27fu);
L_4294ab4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_4294ac4:;
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x4294ad0ull; f_42c4a7c(c);
    g_addsub_is(c, 0x8c1fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_4294ab4; }
    g_ld32_u(c, 0xbe8u);
    g_addsub_is(c, 0x2191fu);
    if (COND_CC(c)) { goto L_4294afc; }
    c->x[9] = (uint32_t)(0xdc00u);
    c->x[10] = (uint32_t)(0xd7c0u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xfffffc00u) | ((((uint32_t)c->x[9] & 0xfffffc00u) | ((uint32_t)c->x[8] & 0x3ffu)) & 0x3ffu));
    c->x[8] = (uint32_t)((uint32_t)c->x[10] + ((uint32_t)c->x[8] >> 10));
    g_st32_u(c, 0x269u);
    g_st32_u(c, 0xbe8u);
L_4294afc:;
    if (c->x[20] == 0) { __asm__ volatile("" ::: "memory"); goto L_4294ab4; }
    g_st16_u(c, 0x288u);
    __asm__ volatile("" ::: "memory"); goto L_4294ab4;
L_4294b08:;
    c->x[1] = 0x45afd9bull;
    g_addi64(c, 0xc3e0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x4294b20ull; f_42c4a7c(c);
    g_addsub_is(c, 0x8c1fu);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_4294ab4; }
    g_ld32_u(c, 0xfe8u);
    g_addsub_is(c, 0x2191fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4294ab4; }
    c->x[9] = (uint32_t)(0xdc00u);
    c->x[10] = (uint32_t)(0xd7c0u);
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xfffffc00u) | ((((uint32_t)c->x[9] & 0xfffffc00u) | ((uint32_t)c->x[8] & 0x3ffu)) & 0x3ffu));
    c->x[8] = (uint32_t)((uint32_t)c->x[10] + ((uint32_t)c->x[8] >> 10));
    g_st32_u(c, 0x269u);
    g_st32_u(c, 0xfe8u);
    __asm__ volatile("" ::: "memory"); goto L_4294ab4;
}
void f_4294b50(Cpu *c) {
    FN_ENTER(0x4294b50ull);
L_4294b50:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x475f000ull);
    g_mov64(c, 0x13u);
    g_addi64(c, 0xffc108u);
    g_addsub_is(c, 0xc7fu);
    g_csel(c, 0x8a063u);
    if (c->x[1] == 0) { goto L_4294b94; }
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x4294b7cull; f_42c4a7c(c);
    if (c->x[19] == 0) { goto L_4294ba8; }
    g_addsub_is(c, 0x8c1fu);
    if (COND_HI(c)) { goto L_4294ba8; }
    g_ld32_u(c, 0xbe8u);
    g_st32_u(c, 0x268u);
    goto L_4294ba8;
L_4294b94:;
    c->x[1] = 0x45afd9bull;
    g_addi64(c, 0x47a0u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x4294ba8ull; f_42c4a7c(c);
L_4294ba8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_4294bb4(Cpu *c) {
    FN_ENTER(0x4294bb4ull);
L_4294bb4:;
    if (c->x[0] == 0) { goto L_4294bc8; }
    g_ld32_u(c, 0x8u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe0u);
    return;
L_4294bc8:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_4294bd0(Cpu *c) {
    FN_ENTER(0x4294bd0ull);
L_4294bd0:;
    g_ldst_s(c, 0x1a0cffcu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_addi64(c, 0x4007ffu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x95u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x57u);
    g_addsub_is(c, 0xe9fu);
    c->x[8] = (uint32_t)(0u | 0x100u);
    g_ld64_u(c, 0x261u);
    g_csel(c, 0x8a079u);
    g_addi64(c, 0x3fau);
    g_csel(c, 0x8ea98u);
    g_addsub_is(c, 0xf3fu);
    g_ldst_s(c, 0x1b80fa1u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    if (COND_NE(c)) (void)subs64(c, c->x[1], 0x0ull); else c->nzcv = 0x40000000ull;
    if (COND_EQ(c)) { goto L_4294c98; }
L_4294c2c:;
    c->x[8] = (uint64_t)(ROR64(c->x[23], 2) & 0x3fffffffffffffffull);
    g_addsub_is(c, 0x106effu);
    if (COND_HI(c)) { goto L_4294c40; }
    g_addsub_rs(c, 0x1e51fu);
    if (COND_CC(c)) { goto L_4294c98; }
L_4294c40:;
    g_addsub_rs(c, 0x1e51fu);
    g_csel(c, 0x92322u);
    g_addi64(c, 0x487a1u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2a3u);
    c->x[23] = (uint64_t)(c->x[23] - c->x[2]);
    c->x[30] = 0x4294c5cull; f_42bcdac(c);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_4294c8c; }
    g_addsub_rs(c, 0x1eb1fu);
    g_ldst_s(c, 0x1b81fa1u);
    c->x[8] = (uint64_t)(c->x[24] + (c->x[0] << 2));
    g_csel(c, 0x803e9u);
    g_csel(c, 0x82318u);
    c->x[25] = (uint64_t)(c->x[25] - c->x[9]);
    c->x[22] = (uint64_t)(c->x[0] + c->x[22]);
    if (c->x[25] == 0) { goto L_4294c98; }
    if (c->x[1] != 0) { __asm__ volatile("" ::: "memory"); goto L_4294c2c; }
    goto L_4294c98;
L_4294c8c:;
    g_ldst_s(c, 0x1b81fa1u);
    c->x[25] = (uint64_t)(0ull | 0ull);
    c->x[22] = (uint64_t)(0xffffffffffffffffull);
L_4294c98:;
    if (c->x[1] == 0) { goto L_4294d10; }
    if (c->x[25] == 0) { goto L_4294d10; }
    if (c->x[23] == 0) { goto L_4294d10; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[25] = (uint64_t)(c->x[8] - c->x[25]);
L_4294cac:;
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2e2u);
    g_mov64(c, 0x2a3u);
    c->x[30] = 0x4294cbcull; f_42c4a7c(c);
    g_addi64(c, 0x2008u);
    g_addsub_is(c, 0x4d1fu);
    if (COND_LS(c)) { goto L_4294cf0; }
    g_ldst_s(c, 0x1b81fa8u);
    g_addi64(c, 0x12d6u);
    c->x[1] = (uint64_t)(c->x[8] + c->x[0]);
    g_ldst_s(c, 0x1b80fa1u);
    if (c->x[25] == 0) { goto L_4294d10; }
    c->x[23] = (uint64_t)(c->x[23] - c->x[0]);
    g_addi64(c, 0x4318u);
    g_addi64(c, 0x1339u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_4294cac; }
    goto L_4294d10;
L_4294cf0:;
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_4294d04; }
    if (c->x[0] != 0) { goto L_4294d0c; }
    g_ldst_s(c, 0x1b80fbfu);
    goto L_4294d10;
L_4294d04:;
    c->x[22] = (uint64_t)(0xffffffffffffffffull);
    goto L_4294d10;
L_4294d0c:;
    g_st32_u(c, 0x2bfu);
L_4294d10:;
    if (c->x[20] == 0) { goto L_4294d1c; }
    g_ldst_s(c, 0x1b81fa8u);
    g_st64_u(c, 0x268u);
L_4294d1c:;
    g_mov64(c, 0x2c0u);
    g_addi64(c, 0x4003ffu);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldst_s(c, 0x605ffcu);
    return;
}
void f_4294d40(Cpu *c) {
    FN_ENTER(0x4294d40ull);
L_4294d40:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_st64_u(c, 0x7e1u);
    g_addi64(c, 0x83e1u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4294d5cull; f_42bcdac(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_4294d68(Cpu *c) {
    FN_ENTER(0x4294d68ull);
L_4294d68:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    if (c->x[0] == 0) { goto L_4294e60; }
    g_addsub_is(c, 0xfe83fu);
    if (COND_HI(c)) { goto L_4294d88; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x1u);
    g_mov64(c, 0x100u);
    return;
L_4294d88:;
    g_addsub_is(c, 0xffe83fu);
    if (COND_HI(c)) { goto L_4294db4; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[1], 6) & 0x3ffffffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] | 0xc0u);
    c->x[10] = (uint32_t)(0u | 0x80u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffffffc0u) | ((((uint32_t)c->x[10] & 0xffffffc0u) | ((uint32_t)c->x[1] & 0x3fu)) & 0x3fu));
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_st8_u(c, 0x9u);
    g_st8_u(c, 0x40au);
    g_mov64(c, 0x100u);
    return;
L_4294db4:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[1], 11) & 0x1fffffu);
    g_addsub_is(c, 0x3691fu);
    if (COND_CC(c)) { goto L_4294e14; }
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0xffffe000u);
    g_addsub_is(c, 0x1d91fu);
    if (COND_EQ(c)) { goto L_4294e14; }
    c->x[8] = (uint32_t)((uint32_t)c->x[1] - 0x10000u);
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[8], 20) & 0xfffu);
    if ((uint32_t)c->x[8] != 0) { goto L_4294e44; }
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[1], 18) & 0x3fffu);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] | 0xf0u);
    c->x[9] = (uint32_t)(0u | 0x80u);
    c->x[10] = (uint32_t)(0u | 0x80u);
    c->x[11] = (uint32_t)(0u | 0x80u);
    g_st8_u(c, 0x8u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffffffc0u) | ((((uint32_t)c->x[10] & 0xfffc0u) | (ROR32((uint32_t)c->x[1], 12) & 0xfff0003fu)) & 0x3fu));
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffffffc0u) | ((((uint32_t)c->x[11] & 0x3ffffc0u) | (ROR32((uint32_t)c->x[1], 6) & 0xfc00003fu)) & 0x3fu));
    c->x[9] = (uint32_t)(((uint32_t)c->x[9] & 0xffffffc0u) | ((((uint32_t)c->x[9] & 0xffffffc0u) | ((uint32_t)c->x[1] & 0x3fu)) & 0x3fu));
    g_st8_u(c, 0x40au);
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_st8_u(c, 0x80bu);
    g_st8_u(c, 0xc09u);
    g_mov64(c, 0x100u);
    return;
L_4294e14:;
    c->x[8] = (uint32_t)(ROR32((uint32_t)c->x[1], 12) & 0xfffffu);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] | 0xe0u);
    c->x[10] = (uint32_t)(0u | 0x80u);
    c->x[11] = (uint32_t)(0u | 0x80u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffffffc0u) | ((((uint32_t)c->x[11] & 0x3ffffc0u) | (ROR32((uint32_t)c->x[1], 6) & 0xfc00003fu)) & 0x3fu));
    g_st8_u(c, 0x9u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffffffc0u) | ((((uint32_t)c->x[10] & 0xffffffc0u) | ((uint32_t)c->x[1] & 0x3fu)) & 0x3fu));
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_st8_u(c, 0x40bu);
    g_st8_u(c, 0x80au);
    g_mov64(c, 0x100u);
    return;
L_4294e44:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[30] = 0x4294e50ull; f_42bd53c(c);
    c->x[9] = (uint32_t)(0x54u);
    c->x[8] = (uint64_t)(0xffffffffffffffffull);
    g_st32_u(c, 0x9u);
    g_ldp64_d(c, 0x4ffddu);
L_4294e60:;
    g_mov64(c, 0x100u);
    return;
}
void f_4294e68(Cpu *c) {
    FN_ENTER(0x4294e68ull);
L_4294e68:;
    g_addi64(c, 0x1607ffu);
    g_stp64_d(c, 0x457f3cu);
    g_stp64_d(c, 0x497ef8u);
    g_stp64_d(c, 0x4d7eb6u);
    g_stp64_d(c, 0x517e74u);
    g_stp64_d(c, 0x557fddu);
    g_addi64(c, 0x1503fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x57u);
    g_addsub_is(c, 0xe9fu);
    c->x[9] = (uint32_t)(0u | 0x100u);
    g_ld64_u(c, 0x268u);
    g_csel(c, 0x8a478u);
    g_addi64(c, 0x103f9u);
    g_csel(c, 0x8e696u);
    g_addsub_is(c, 0xf1fu);
    g_st64_u(c, 0x7e8u);
    c->x[21] = (uint64_t)(0ull | 0ull);
    if (COND_NE(c)) (void)subs64(c, c->x[8], 0x0ull); else c->nzcv = 0x40000000ull;
    if (COND_EQ(c)) { goto L_4294f24; }
L_4294ebc:;
    g_addsub_rs(c, 0x1e2ffu);
    if (COND_CS(c)) { goto L_4294ecc; }
    g_addsub_is(c, 0x42effu);
    if (COND_CC(c)) { goto L_4294f24; }
L_4294ecc:;
    g_addsub_rs(c, 0x1e2ffu);
    g_csel(c, 0x95f02u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x2c0u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint64_t)(c->x[23] - c->x[2]);
    c->x[30] = 0x4294ee8ull; f_42bfb1c(c);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_4294f18; }
    c->x[8] = (uint64_t)(c->x[22] + c->x[0]);
    g_addsub_rs(c, 0x1e6dfu);
    g_csel(c, 0x803e9u);
    g_csel(c, 0x822d6u);
    g_ld64_u(c, 0x7e8u);
    c->x[24] = (uint64_t)(c->x[24] - c->x[9]);
    c->x[21] = (uint64_t)(c->x[0] + c->x[21]);
    if (c->x[24] == 0) { goto L_4294f24; }
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_4294ebc; }
    goto L_4294f24;
L_4294f18:;
    g_ld64_u(c, 0x7e8u);
    c->x[24] = (uint64_t)(0ull | 0ull);
    c->x[21] = (uint64_t)(0xffffffffffffffffull);
L_4294f24:;
    if (c->x[8] == 0) { goto L_4294f90; }
    if (c->x[24] == 0) { goto L_4294f90; }
    if (c->x[23] == 0) { goto L_4294f90; }
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[23]);
L_4294f38:;
    g_ld32_u(c, 0x101u);
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    g_mov64(c, 0x137u);
    c->x[30] = 0x4294f4cull; f_42c89dc(c);
    g_addi64(c, 0x1008u);
    g_addsub_is(c, 0x2d1fu);
    if (COND_LS(c)) { goto L_4294f80; }
    g_ld64_u(c, 0x7e8u);
    c->x[24] = (uint64_t)(c->x[24] - c->x[0]);
    c->x[21] = (uint64_t)(c->x[0] + c->x[21]);
    g_addi64(c, 0x4108u);
    g_st64_u(c, 0x7e8u);
    if (c->x[24] == 0) { goto L_4294f90; }
    c->x[22] = (uint64_t)(c->x[22] + c->x[0]);
    g_addi64(c, 0x12e9u);
    if (c->x[23] != 0) { __asm__ volatile("" ::: "memory"); goto L_4294f38; }
    goto L_4294f90;
L_4294f80:;
    if (c->x[0] == 0) { goto L_4294f8c; }
    c->x[21] = (uint64_t)(0xffffffffffffffffull);
    goto L_4294f90;
L_4294f8c:;
    g_st64_u(c, 0x7ffu);
L_4294f90:;
    if (c->x[20] == 0) { goto L_4294f9c; }
    g_ld64_u(c, 0x7e8u);
    g_st64_u(c, 0x268u);
L_4294f9c:;
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x557fddu);
    g_ldp64_d(c, 0x517e74u);
    g_ldp64_d(c, 0x4d7eb6u);
    g_ldp64_d(c, 0x497ef8u);
    g_ldp64_d(c, 0x457f3cu);
    g_addi64(c, 0x1603ffu);
    return;
}
void f_4294fbc(Cpu *c) {
    FN_ENTER(0x4294fbcull);
L_4294fbc:;
    g_addi64(c, 0x607ffu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_4295050; }
    g_addsub_is(c, 0x8e7fu);
    if (COND_CC(c)) { goto L_42950a0; }
    g_ld64_u(c, 0x297u);
    c->x[22] = (uint64_t)(0xffffffffffffffffull);
    g_mov64(c, 0x278u);
L_4294ffc:;
    g_ld32_u(c, 0x2e1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[1] - 0x1u);
    g_addsub_is(c, 0xfe91fu);
    if (COND_CC(c)) { goto L_4295030; }
    if ((uint32_t)c->x[1] == 0) { goto L_4295128; }
    g_mov64(c, 0x2a0u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x429501cull; f_42c89dc(c);
    g_addsub_is(c, 0x241fu);
    if (COND_EQ(c)) { goto L_429513c; }
    c->x[21] = (uint64_t)(c->x[21] + c->x[0]);
    c->x[24] = (uint64_t)(c->x[24] - c->x[0]);
    goto L_429503c;
L_4295030:;
    g_ld64_u(c, 0x297u);
    g_addi64(c, 0x1718u);
    g_ldst_s(c, 0x142a1u);
L_429503c:;
    g_addi64(c, 0x42f7u);
    g_addsub_is(c, 0x6f1fu);
    g_st64_u(c, 0x297u);
    if (COND_HI(c)) { __asm__ volatile("" ::: "memory"); goto L_4294ffc; }
    goto L_42950a4;
L_4295050:;
    g_ld64_u(c, 0x288u);
    g_ld32_u(c, 0x101u);
    if ((uint32_t)c->x[1] == 0) { goto L_4295120; }
    c->x[19] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x4114u);
    c->x[21] = (uint64_t)(0xffffffffffffffffull);
L_4295068:;
    g_addsub_is(c, 0x10083fu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    if (COND_CC(c)) { goto L_429508c; }
    g_addi64(c, 0xc3e0u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4295080ull; f_42c89dc(c);
    g_addsub_is(c, 0x241fu);
    g_mov64(c, 0x2b6u);
    if (COND_EQ(c)) { goto L_429513c; }
L_429508c:;
    c->x[19] = (uint64_t)(c->x[0] + c->x[19]);
    g_ldst_s(c, 0x45a81u);
    g_mov64(c, 0x276u);
    if ((uint32_t)c->x[1] != 0) { __asm__ volatile("" ::: "memory"); goto L_4295068; }
    goto L_429513c;
L_42950a0:;
    g_mov64(c, 0x278u);
L_42950a4:;
    if (c->x[24] == 0) { goto L_4295118; }
    g_ld64_u(c, 0x299u);
    c->x[22] = (uint64_t)(0xffffffffffffffffull);
L_42950b0:;
    g_ld32_u(c, 0x321u);
    c->x[8] = (uint32_t)((uint32_t)c->x[1] - 0x1u);
    g_addsub_is(c, 0xfe91fu);
    if (COND_CC(c)) { goto L_4295100; }
    if ((uint32_t)c->x[1] == 0) { goto L_4295128; }
    g_addi64(c, 0xc3e0u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x42950d0ull; f_42c89dc(c);
    g_mov64(c, 0x17u);
    g_addsub_is(c, 0x26ffu);
    if (COND_EQ(c)) { goto L_429513c; }
    g_addsub_rs(c, 0x1df1au);
    if (COND_CC(c)) { goto L_4295138; }
    g_ld32_u(c, 0x321u);
    g_mov64(c, 0x2a0u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x42950f4ull; f_42c89dc(c);
    c->x[21] = (uint64_t)(c->x[21] + c->x[23]);
    g_mov64(c, 0x358u);
    goto L_429510c;
L_4295100:;
    g_ld64_u(c, 0x299u);
    g_addi64(c, 0x1718u);
    g_ldst_s(c, 0x142a1u);
L_429510c:;
    g_addi64(c, 0x4339u);
    g_st64_u(c, 0x299u);
    if (c->x[24] != 0) { __asm__ volatile("" ::: "memory"); goto L_42950b0; }
L_4295118:;
    g_mov64(c, 0x276u);
    goto L_429513c;
L_4295120:;
    c->x[22] = (uint64_t)(0ull | 0ull);
    goto L_429513c;
L_4295128:;
    c->x[22] = (uint64_t)(c->x[19] - c->x[24]);
    g_st8_u(c, 0x2bfu);
    g_st64_u(c, 0x29fu);
    goto L_429513c;
L_4295138:;
    c->x[22] = (uint64_t)(c->x[19] - c->x[24]);
L_429513c:;
    g_mov64(c, 0x2c0u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_addi64(c, 0x603ffu);
    return;
}
void f_429515c(Cpu *c) {
    FN_ENTER(0x429515cull);
L_429515c:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_st64_u(c, 0x7e1u);
    g_addi64(c, 0x83e1u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x4295178ull; f_42bfb1c(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_4295184(Cpu *c) {
    FN_ENTER(0x4295184ull);
L_4295184:;
    g_addsub_is(c, 0x10081fu);
    g_csel(c, 0x11fc00u);
    return;
}
void f_4295190(Cpu *c) {
    FN_ENTER(0x4295190ull);
L_4295190:;
    if (c->x[0] == 0) { goto L_42951a8; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x42951a4ull; f_42c89dc(c);
    g_ldp64_d(c, 0x4ffddu);
L_42951a8:;
    return;
}
void f_42951ac(Cpu *c) {
    FN_ENTER(0x42951acull);
L_42951ac:;
    g_mov64(c, 0x8u);
    g_ld16_u(c, 0x29u);
    g_ld16_u(c, 0x42cu);
    g_ld16_u(c, 0x82eu);
    g_ld16_u(c, 0x10au);
    g_ld16_u(c, 0x50bu);
    g_ld16_u(c, 0x90du);
    c->x[9] = (uint64_t)((c->x[9] & 0xffffffff00000000ull) | (((c->x[9] & 0xffffffff0000ffffull) | (ROR64(c->x[12], 48) & 0xffff0000ull)) & 0xffffffffull));
    c->x[9] = (uint64_t)((c->x[9] & 0xffff000000000000ull) | (((c->x[9] & 0xffff0000ffffffffull) | (ROR64(c->x[14], 32) & 0xffff00000000ull)) & 0xffffffffffffull));
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff00000000ull) | (((c->x[10] & 0xffffffff0000ffffull) | (ROR64(c->x[11], 48) & 0xffff0000ull)) & 0xffffffffull));
    g_ld16_u(c, 0xc2bu);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff000000000000ull) | (((c->x[10] & 0xffff0000ffffffffull) | (ROR64(c->x[13], 32) & 0xffff00000000ull)) & 0xffffffffffffull));
    c->x[9] = (uint64_t)(c->x[11] + c->x[9] * c->x[10]);
    c->x[0] = (uint64_t)(c->x[9] & 0xffffffffffffull);
    c->x[10] = (uint64_t)(ROR64(c->x[9], 16) & 0xffffffffffffull);
    g_st16_u(c, 0x109u);
    c->x[9] = (uint64_t)(ROR64(c->x[9], 32) & 0xffffffffull);
    g_st16_u(c, 0x50au);
    g_st16_u(c, 0x909u);
    return;
}
void f_42951fc(Cpu *c) {
    FN_ENTER(0x42951fcull);
L_42951fc:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_r(c, 8, 0x46be308u);
    g_addi64(c, 0x6101u);
    c->x[30] = 0x4295214ull; f_42c299c(c);
    c->x[8] = (uint64_t)(ROR64(c->x[0], 60) & 0xfffffffffffffff0ull);
    fp_imm_d(c, 0, 0xbff0000000000000ull);
    c->x[8] = (uint64_t)(c->x[8] | 0x3ff0000000000000ull);
    fp_imm_d(c, 1, c->x[8]);
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_ADD << 15));
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4295230(Cpu *c) {
    FN_ENTER(0x4295230ull);
L_4295230:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_r(c, 0, 0x46be308u);
    g_addi64(c, 0x6001u);
    c->x[30] = 0x4295248ull; f_42c299c(c);
    c->x[8] = (uint64_t)(ROR64(c->x[0], 60) & 0xfffffffffffffff0ull);
    fp_imm_d(c, 0, 0xbff0000000000000ull);
    c->x[8] = (uint64_t)(c->x[8] | 0x3ff0000000000000ull);
    fp_imm_d(c, 1, c->x[8]);
    fp_op_p(c, 0x100020u | ((uint32_t)FOP_ADD << 15));
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4295264(Cpu *c) {
    FN_ENTER(0x4295264ull);
L_4295264:;
    g_ld64_r(c, 8, 0x46be308u);
    g_ldst_s(c, 0x61c09u);
    g_ldst_s(c, 0x60d09u);
    g_ld64_u(c, 0x9u);
    g_st64_u(c, 0x109u);
    return;
}
void f_4295280(Cpu *c) {
    FN_ENTER(0x4295280ull);
L_4295280:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_r(c, 8, 0x46be308u);
    g_addi64(c, 0x6101u);
    c->x[30] = 0x4295298ull; f_42c299c(c);
    c->x[0] = (uint64_t)(ROR64(c->x[0], 17) & 0x7fffffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_42952a4(Cpu *c) {
    FN_ENTER(0x42952a4ull);
L_42952a4:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_r(c, 0, 0x46be308u);
    g_addi64(c, 0x6001u);
    c->x[30] = 0x42952bcull; f_42c299c(c);
    c->x[0] = (uint64_t)(ROR64(c->x[0], 17) & 0x7fffffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_42952c8(Cpu *c) {
    FN_ENTER(0x42952c8ull);
L_42952c8:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_r(c, 8, 0x46be308u);
    g_addi64(c, 0x6101u);
    c->x[30] = 0x42952e0ull; f_42c299c(c);
    c->x[0] = (uint64_t)(ROR64(c->x[0], 16) & 0xffffffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_42952ec(Cpu *c) {
    FN_ENTER(0x42952ecull);
L_42952ec:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_r(c, 0, 0x46be308u);
    g_addi64(c, 0x6001u);
    c->x[30] = 0x4295304ull; f_42c299c(c);
    c->x[0] = (uint64_t)(ROR64(c->x[0], 16) & 0xffffffffffffull);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_4295310(Cpu *c) {
    FN_ENTER(0x4295310ull);
L_4295310:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x1u);
    c->x[9] = (uint64_t)(0x4760000ull);
    g_st64_u(c, 0x128u);
    return;
}
void f_4295320(Cpu *c) {
    FN_ENTER(0x4295320ull);
L_4295320:;
    c->x[8] = (uint64_t)(0x4760000ull);
    c->x[10] = (uint64_t)(0x5851000000000000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffff0000ffffffffull) | 0xf42d00000000ull);
    g_ld64_u(c, 0x109u);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffff0000ffffull) | 0x4c950000ull);
    c->x[10] = (uint64_t)((c->x[10] & 0xffffffffffff0000ull) | 0x7f2dull);
    c->x[11] = (uint64_t)(0ull | 0x1ull);
    c->x[9] = (uint64_t)(c->x[11] + c->x[9] * c->x[10]);
    c->x[0] = (uint64_t)(ROR64(c->x[9], 33) & 0x7fffffffull);
    g_st64_u(c, 0x109u);
    return;
}
void f_429534c(Cpu *c) {
    FN_ENTER(0x429534cull);
L_429534c:;
    g_mov64(c, 0x8u);
    c->x[10] = (uint32_t)(0x41c60000u);
    c->x[10] = (uint32_t)(((uint32_t)c->x[10] & 0xffff0000u) | 0x4e6du);
    g_ld32_u(c, 0x109u);
    c->x[11] = (uint32_t)(0x3039u);
    c->x[9] = (uint32_t)((uint32_t)c->x[11] + (uint32_t)c->x[9] * (uint32_t)c->x[10]);
    c->x[11] = (uint32_t)(0x9d2c0000u);
    c->x[11] = (uint32_t)(((uint32_t)c->x[11] & 0xffff0000u) | 0x5680u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] ^ ((uint32_t)c->x[9] >> 11));
    g_st32_u(c, 0x109u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & ((uint32_t)c->x[10] << 7));
    c->x[10] = (uint32_t)((uint32_t)c->x[11] ^ (uint32_t)c->x[10]);
    c->x[11] = (uint32_t)(0xefc60000u);
    c->x[11] = (uint32_t)((uint32_t)c->x[11] & ((uint32_t)c->x[10] << 15));
    c->x[10] = (uint32_t)((uint32_t)c->x[11] ^ (uint32_t)c->x[10]);
    c->x[10] = (uint32_t)((uint32_t)c->x[10] ^ ((uint32_t)c->x[10] >> 18));
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[10], 1) & 0x7fffffffu);
    return;
}
void f_4295394(Cpu *c) {
    FN_ENTER(0x4295394ull);
L_4295394:;
    c->x[9] = (uint64_t)(0x46be000ull);
    c->x[8] = 0x4760008ull;
    g_ld64_u(c, 0x18529u);
    g_ld16_u(c, 0x92au);
    g_ld32_u(c, 0x12bu);
    g_st16_u(c, 0x90au);
    g_st32_u(c, 0x10bu);
    g_ld16_u(c, 0x80au);
    g_st16_u(c, 0x92au);
    g_ld32_u(c, 0xau);
    g_mov64(c, 0x100u);
    g_st32_u(c, 0x12au);
    return;
}
void f_42953cc(Cpu *c) {
    FN_ENTER(0x42953ccull);
L_42953cc:;
    g_addi64(c, 0x207ffu);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint32_t)(0x330eu);
    g_st16_u(c, 0x17e0u);
    c->x[9] = (uint64_t)(ROR64(c->x[0], 16) & 0xffffffffffffull);
    g_addi64(c, 0x83e0u);
    g_st16_u(c, 0x13e8u);
    g_st16_u(c, 0x1be9u);
    c->x[30] = 0x42953f4ull; f_42cd12c(c);
    g_ldp64_d(c, 0x57fddu);
    g_addi64(c, 0x203ffu);
    return;
}
void f_4295400(Cpu *c) {
    FN_ENTER(0x4295400ull);
L_4295400:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[2]);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x15u);
    c->x[8] = (uint32_t)((uint32_t)c->x[19] & 0x8u);
    if (((c->x[19] >> 0) & 1) != 0) { goto L_4295474; }
    if ((uint32_t)c->x[8] == 0) { goto L_4295518; }
    c->x[22] = (uint64_t)(0xffffffffffffffffull);
    g_mov64(c, 0x297u);
    goto L_4295440;
L_429543c:;
    g_addi64(c, 0x12f7u);
L_4295440:;
    g_ld8_u(c, 0x2e8u);
    g_addsub_is(c, 0x5e91fu);
    if (COND_EQ(c)) { goto L_4295454; }
    if ((uint32_t)c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_429543c; }
    goto L_4295518;
L_4295454:;
    c->x[3] = (uint64_t)(c->x[23] - c->x[20]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x282u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x429546cull; f_4295814(c);
    if ((uint32_t)c->x[0] != 0) { __asm__ volatile("" ::: "memory"); goto L_429543c; }
    goto L_42955dc;
L_4295474:;
    if ((uint32_t)c->x[8] != 0) { goto L_4295534; }
    c->x[22] = (uint64_t)(0xffffffffffffffffull);
    goto L_429548c;
L_4295480:;
    g_ld64_u(c, 0x7e8u);
    g_addi64(c, 0x1334u);
    c->x[21] = (uint64_t)(c->x[23] + c->x[8]);
L_429548c:;
    g_mov64(c, 0x299u);
    goto L_4295498;
L_4295494:;
    g_addi64(c, 0x1339u);
L_4295498:;
    g_ld8_u(c, 0x328u);
    g_addsub_is(c, 0x5e91fu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[8], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4295494; }
    g_mov64(c, 0x2b7u);
    goto L_42954b8;
L_42954b0:;
    g_ld64_u(c, 0x7e8u);
    c->x[23] = (uint64_t)(c->x[23] + c->x[8]);
L_42954b8:;
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x42954ccull; f_42955f4(c);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x5eb1fu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[24], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_42954b0; }
    g_ld8_u(c, 0x328u);
    g_addsub_rs(c, 0x1231fu);
    if (COND_NE(c)) { goto L_42955d8; }
    c->x[1] = (uint64_t)(c->x[23] - c->x[21]);
    c->x[3] = (uint64_t)(c->x[25] - c->x[20]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x282u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x4295500ull; f_4295814(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207fe0u);
    if ((uint32_t)c->x[24] == 0) { goto L_42955dc; }
    if ((uint32_t)c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_4295480; }
    goto L_42955dc;
L_4295518:;
    c->x[1] = (uint64_t)(0xffffffffffffffffull);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x23u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x4295530ull; f_4295814(c);
    goto L_42955dc;
L_4295534:;
    c->x[22] = (uint64_t)(0xffffffffffffffffull);
    goto L_4295548;
L_429553c:;
    g_ld64_u(c, 0x7e8u);
    g_addi64(c, 0x1334u);
    c->x[21] = (uint64_t)(c->x[23] + c->x[8]);
L_4295548:;
    g_mov64(c, 0x299u);
    goto L_4295554;
L_4295550:;
    g_addi64(c, 0x1339u);
L_4295554:;
    g_ld8_u(c, 0x328u);
    g_addsub_is(c, 0x5e91fu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[8], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4295550; }
    g_mov64(c, 0x2b7u);
    goto L_4295574;
L_429556c:;
    g_ld64_u(c, 0x7e8u);
    c->x[23] = (uint64_t)(c->x[23] + c->x[8]);
L_4295574:;
    g_addi64(c, 0x83e2u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2c1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x4295588ull; f_42955f4(c);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    if ((uint32_t)c->x[24] == 0) { goto L_4295598; }
    g_addsub_is(c, 0x5eb1fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_429556c; }
L_4295598:;
    g_ld8_u(c, 0x328u);
    g_addsub_rs(c, 0x1231fu);
    if (COND_EQ(c)) { goto L_42955a8; }
    if ((uint32_t)c->x[8] == 0) { goto L_42955d8; }
L_42955a8:;
    c->x[1] = (uint64_t)(c->x[23] - c->x[21]);
    c->x[3] = (uint64_t)(c->x[25] - c->x[20]);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x282u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x42955c0ull; f_4295814(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x207fe0u);
    if ((uint32_t)c->x[24] == 0) { goto L_42955dc; }
    if ((uint32_t)c->x[8] == 0) { __asm__ volatile("" ::: "memory"); goto L_429553c; }
    goto L_42955dc;
L_42955d8:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_42955dc:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_42955f4(Cpu *c) {
    FN_ENTER(0x42955f4ull);
L_42955f4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x29u);
    g_mov64(c, 0x8u);
    if (c->x[9] == 0) { goto L_429564c; }
    g_ld8_u(c, 0x10au);
    if ((uint32_t)c->x[10] == 0) { goto L_429564c; }
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[20] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x26au);
    g_ld8_u(c, 0x100u);
    g_addsub_is(c, 0xb481fu);
    if (COND_GT(c)) { goto L_4295664; }
    g_addsub_is(c, 0x5481fu);
    if (COND_EQ(c)) { goto L_42956c4; }
    g_addsub_is(c, 0x7e81fu);
    if (COND_NE(c)) { goto L_4295694; }
    c->x[0] = (uint32_t)(0u | 0xfffffffcu);
    goto L_4295654;
L_429564c:;
    c->x[0] = (uint32_t)(0u | 0u);
L_4295650:;
    g_st64_u(c, 0x27fu);
L_4295654:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_4295664:;
    g_addsub_is(c, 0xb681fu);
    if (COND_EQ(c)) { goto L_42956cc; }
    g_addsub_is(c, 0xb881fu);
    if (COND_NE(c)) { goto L_4295694; }
    g_ldst_s(c, 0x1d10au);
    c->x[0] = (uint32_t)(0x5cu);
    if (((c->x[3] >> 1) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_4295654; }
    if ((uint32_t)c->x[10] == 0) { __asm__ volatile("" ::: "memory"); goto L_4295654; }
    c->x[10] = (uint32_t)(0u | 0x2u);
    c->x[20] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x26au);
    g_ld8_u(c, 0x100u);
L_4295694:;
    c->x[10] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[0] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[0] & 0xffu));
    if (((c->x[10] >> 31) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_4295654; }
    g_addi64(c, 0xc3e0u);
    g_mov64(c, 0x101u);
    g_mov64(c, 0x122u);
    c->x[30] = 0x42956acull; f_42c65ac(c);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_429580c; }
    c->x[8] = (uint32_t)((uint32_t)c->x[0] + (uint32_t)c->x[20]);
    g_ld32_u(c, 0xfe0u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[8] & 0xffffffffull));
    g_st64_u(c, 0x268u);
    __asm__ volatile("" ::: "memory"); goto L_4295654;
L_42956c4:;
    c->x[0] = (uint32_t)(0u | 0xfffffffbu);
    __asm__ volatile("" ::: "memory"); goto L_4295654;
L_42956cc:;
    c->x[13] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0x4d3fu);
    if (COND_CC(c)) { goto L_42956f4; }
    g_ld8_u(c, 0x50au);
    c->x[13] = (uint32_t)(0u | 0x1u);
    g_addsub_is(c, 0xbc95fu);
    if (COND_EQ(c)) { goto L_42956f0; }
    g_addsub_is(c, 0x4295fu);
    if (COND_NE(c)) { goto L_42956f4; }
L_42956f0:;
    c->x[13] = (uint32_t)(0u | 0x2u);
L_42956f4:;
    g_addsub_rs(c, 0x1a5bfu);
    if (COND_CS(c)) { goto L_4295708; }
    g_ldst_x(c, 0x1a350au);
    g_addsub_is(c, 0xba95fu);
    g_csel(c, 0x28b5adu);
L_4295708:;
    g_addsub_rs(c, 0x1a5bfu);
    if (COND_CS(c)) { goto L_42957d8; }
    c->x[11] = (uint64_t)(0x2400000000000000ull);
    c->x[10] = (uint32_t)(0u | 0x1u);
    c->x[11] = (uint64_t)((c->x[11] & 0xffff0000ffffffffull) | 0x400000000000ull);
    c->x[0] = (uint32_t)(0x5bu);
L_4295720:;
    g_ldst_x(c, 0x1a350cu);
    if ((uint32_t)c->x[12] == 0) { goto L_42957d8; }
    g_addsub_is(c, 0xba99fu);
    if (COND_EQ(c)) { goto L_42957d8; }
    g_addi64(c, 0x11aeu);
    g_addsub_rs(c, 0x1a5dfu);
    if (COND_CS(c)) { goto L_42957c0; }
    g_addsub_is(c, 0xb699fu);
    if (COND_NE(c)) { goto L_42957c0; }
    g_ldst_x(c, 0x1a390eu);
    if ((uint32_t)c->x[14] == 0) { goto L_42957c0; }
    g_addsub_is(c, 0x7a9dfu);
    if (COND_HI(c)) { goto L_42957c0; }
    c->x[12] = (uint64_t)(c->x[10] << (c->x[14] & 63));
    c->x[12] = (uint64_t)(c->x[12] & c->x[11]);
    if (c->x[12] == 0) { goto L_42957c0; }
    g_addi64(c, 0x21acu);
    g_addsub_rs(c, 0x1a59fu);
    if (COND_CS(c)) { goto L_4295784; }
    g_ldst_x(c, 0x1a310fu);
    g_addi64(c, 0x31adu);
    g_addsub_is(c, 0x9ffu);
    g_csel(c, 0x8358cu);
    goto L_4295784;
L_4295780:;
    g_addi64(c, 0x118cu);
L_4295784:;
    g_addsub_rs(c, 0x1a59fu);
    if (COND_CS(c)) { goto L_42957ac; }
    g_ldst_x(c, 0x1a310du);
    if ((uint32_t)c->x[13] == 0) { goto L_42957ac; }
    g_addsub_is(c, 0xba9bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4295780; }
    c->x[13] = (uint64_t)(c->x[8] + c->x[12]);
    g_ldst_s(c, 0x1ff11adu);
    g_addsub_rs(c, 0x139bfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4295780; }
L_42957ac:;
    g_addsub_rs(c, 0x1a59fu);
    if (COND_EQ(c)) { goto L_4295804; }
    g_ldst_x(c, 0x1a310du);
    if ((uint32_t)c->x[13] != 0) { goto L_42957c4; }
    goto L_42957dc;
L_42957c0:;
    g_mov64(c, 0x1acu);
L_42957c4:;
    g_addi64(c, 0x118du);
    g_addsub_rs(c, 0x1a5bfu);
    g_mov64(c, 0x1acu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4295720; }
    goto L_42957dc;
L_42957d8:;
    g_mov64(c, 0x1acu);
L_42957dc:;
    c->x[0] = (uint32_t)(0x5bu);
    c->x[10] = (uint32_t)(0u | 0x1u);
    g_addsub_rs(c, 0x1a59fu);
    if (COND_EQ(c)) { goto L_4295804; }
    g_ldst_x(c, 0x1a3108u);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[11] = (uint32_t)(0u | 0xfffffffdu);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x28312au);
    g_csel(c, 0x2c00u);
L_4295804:;
    g_st64_u(c, 0x26au);
    __asm__ volatile("" ::: "memory"); goto L_4295654;
L_429580c:;
    c->x[0] = (uint32_t)(0u | 0xfffffffeu);
    __asm__ volatile("" ::: "memory"); goto L_4295650;
}
void f_4295814(Cpu *c) {
    FN_ENTER(0x4295814ull);
L_4295814:;
    g_addi64(c, 0x907ffu);
    g_stp64_d(c, 0xd7f7cu);
    g_stp64_d(c, 0x117f3au);
    g_stp64_d(c, 0x157ef8u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x77u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x38u);
    g_mov64(c, 0x16u);
    if (((c->x[19] >> 2) & 1) == 0) { goto L_4295864; }
    g_ld8_u(c, 0x288u);
    g_addsub_is(c, 0x5c91fu);
    if (COND_NE(c)) { goto L_4295864; }
    g_ld8_u(c, 0x2c8u);
    g_addsub_is(c, 0x5c91fu);
    if (COND_NE(c)) { goto L_4295a18; }
L_4295864:;
    if (((c->x[19] >> 4) & 1) != 0) { goto L_429592c; }
    goto L_4295880;
L_429586c:;
    g_ld64_u(c, 0x13e8u);
    c->x[20] = (uint64_t)(c->x[20] + c->x[25]);
    c->x[23] = (uint64_t)(c->x[23] - c->x[25]);
    c->x[22] = (uint64_t)(c->x[22] + c->x[8]);
    c->x[24] = (uint64_t)(c->x[24] - c->x[8]);
L_4295880:;
    g_addi64(c, 0x203e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x301u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x4295894ull; f_42955f4(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0xa2bfu);
    if (COND_EQ(c)) { goto L_4295a20; }
    g_addsub_is(c, 0x42bfu);
    if (COND_EQ(c)) { goto L_4295a9c; }
    if (c->x[23] == 0) { goto L_42959f0; }
    g_lds_u(c, 0x288u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_42958c0; }
    c->x[1] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    c->x[25] = (uint32_t)(0u | 0x1u);
    goto L_42958dc;
L_42958c0:;
    g_addi64(c, 0x2c3e0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2e2u);
    c->x[30] = 0x42958d0ull; f_42c65ac(c);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_42959f0; }
    g_ld32_u(c, 0x2fe1u);
    c->x[25] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
L_42958dc:;
    g_addsub_is(c, 0x283fu);
    if (COND_LT(c)) { goto L_42959f0; }
    g_addsub_is(c, 0x82bfu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_429586c; }
    g_addsub_is(c, 0x62bfu);
    if (COND_NE(c)) { goto L_4295908; }
    g_mov64(c, 0x2c0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x4295900ull; f_4295fb8(c);
    if ((uint32_t)c->x[0] != 0) { __asm__ volatile("" ::: "memory"); goto L_429586c; }
    goto L_4295aa4;
L_4295908:;
    g_addsub_rs(c, 0x1543fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_429586c; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_42959f8;
L_4295918:;
    g_ld64_u(c, 0x13e8u);
    c->x[20] = (uint64_t)(c->x[20] + c->x[26]);
    c->x[23] = (uint64_t)(c->x[23] - c->x[26]);
    c->x[22] = (uint64_t)(c->x[22] + c->x[8]);
    c->x[24] = (uint64_t)(c->x[24] - c->x[8]);
L_429592c:;
    g_addi64(c, 0x203e2u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x301u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x4295940ull; f_42955f4(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x42bfu);
    if (COND_EQ(c)) { goto L_4295a9c; }
    g_addsub_is(c, 0xa2bfu);
    if (COND_EQ(c)) { goto L_4295a20; }
    if (c->x[23] == 0) { goto L_42959f0; }
    g_lds_u(c, 0x288u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_429596c; }
    c->x[25] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    c->x[26] = (uint32_t)(0u | 0x1u);
    goto L_4295988;
L_429596c:;
    g_addi64(c, 0x2c3e0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x2e2u);
    c->x[30] = 0x429597cull; f_42c65ac(c);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_42959f0; }
    g_ld32_u(c, 0x2ff9u);
    c->x[26] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
L_4295988:;
    g_addsub_is(c, 0xb3fu);
    if (COND_LE(c)) { goto L_42959f0; }
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x4295998ull; f_42cdbfc(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_rs(c, 0x1651fu);
    if (COND_NE(c)) { goto L_42959b0; }
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[30] = 0x42959acull; f_42c4aac(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_42959b0:;
    g_addsub_is(c, 0x82bfu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4295918; }
    g_addsub_is(c, 0x62bfu);
    if (COND_NE(c)) { goto L_42959d8; }
    g_mov64(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[25]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[30] = 0x42959d0ull; f_4295fb8(c);
    if ((uint32_t)c->x[0] != 0) { __asm__ volatile("" ::: "memory"); goto L_4295918; }
    goto L_4295aa4;
L_42959d8:;
    g_addsub_rs(c, 0x1573fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4295918; }
    g_addsub_rs(c, 0x1551fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4295918; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_42959f8;
L_42959f0:;
    g_addsub_is(c, 0xabfu);
    g_csel(c, 0x207fe0u);
L_42959f8:;
    g_ldp64_d(c, 0x217fddu);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_ldp64_d(c, 0x157ef8u);
    g_ldp64_d(c, 0x117f3au);
    g_ldp64_d(c, 0xd7f7cu);
    g_addi64(c, 0x903ffu);
    return;
L_4295a18:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_42959f8;
L_4295a20:;
    g_addi64(c, 0x12dcu);
    g_addi64(c, 0x1701u);
    g_mov64(c, 0x380u);
    c->x[30] = 0x4295a30ull; f_42c9f3c(c);
    g_mov64(c, 0x18u);
    c->x[8] = (uint64_t)(c->x[22] + c->x[24]);
    c->x[27] = (uint32_t)(0u | 0x1u);
    g_addi64(c, 0x1115u);
    g_addsub_is(c, 0x2f1fu);
    if (COND_LT(c)) { goto L_4295aac; }
    c->x[25] = (uint64_t)(0ull | 0ull);
    c->x[27] = (uint32_t)(0u | 0x1u);
    c->x[26] = (uint32_t)(0u | 0x1u);
L_4295a54:;
    c->x[0] = (uint64_t)(c->x[22] + c->x[26]);
    c->x[1] = (uint64_t)(c->x[21] - c->x[0]);
    g_addi64(c, 0x203e2u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x4295a68ull; f_42955f4(c);
    g_addsub_is(c, 0xa01fu);
    if (COND_EQ(c)) { goto L_4295a80; }
    g_addsub_is(c, 0x401fu);
    if (COND_EQ(c)) { goto L_4295aa4; }
    g_addi64(c, 0x1339u);
    goto L_4295a88;
L_4295a80:;
    c->x[25] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x135bu);
L_4295a88:;
    g_ld64_u(c, 0x13e8u);
    c->x[26] = (uint64_t)(c->x[26] + c->x[8]);
    g_addsub_rs(c, 0x1e35fu);
    if (COND_LE(c)) { __asm__ volatile("" ::: "memory"); goto L_4295a54; }
    goto L_4295ab0;
L_4295a9c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_42959f8;
L_4295aa4:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_42959f8;
L_4295aac:;
    c->x[25] = (uint64_t)(0ull | 0ull);
L_4295ab0:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x4295abcull; f_42c9f3c(c);
    g_addsub_rs(c, 0x1e41fu);
    if (COND_CS(c)) { goto L_4295acc; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_42959f8;
L_4295acc:;
    g_addsub_is(c, 0xf3fu);
    g_st64_u(c, 0xbfcu);
    c->x[26] = (uint64_t)(c->x[20] + c->x[0]);
    g_csel(c, 0x207fe8u);
    g_addsub_is(c, 0x2c1fu);
    if (COND_LT(c)) { goto L_4295b54; }
    if (c->x[25] == 0) { goto L_4295b54; }
    g_mov64(c, 0x349u);
L_4295aec:;
    g_mov64(c, 0x13cu);
    g_ldst_s(c, 0x1fff388u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_4295b38; }
    g_addi64(c, 0x153cu);
    g_addsub_rs(c, 0x1d39fu);
    if (COND_LS(c)) { goto L_4295b38; }
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffffffc0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    g_addsub_is(c, 0x10091fu);
    if (COND_NE(c)) { goto L_4295b38; }
    g_addi64(c, 0x2528u);
L_4295b18:;
    g_addsub_rs(c, 0x1d11fu);
    g_ldst_s(c, 0x1ff5109u);
    if (COND_LS(c)) { goto L_4295b34; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffffffc0u);
    c->x[9] = (uint32_t)((uint32_t)c->x[9] & 0xffu);
    g_addsub_is(c, 0x10093fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_4295b18; }
L_4295b34:;
    g_addi64(c, 0x111cu);
L_4295b38:;
    g_addsub_is(c, 0x2f39u);
    g_csel(c, 0x207fe8u);
    g_addsub_rs(c, 0x1d39fu);
    if (COND_LS(c)) { goto L_4295b58; }
    g_mov64(c, 0x389u);
    if (c->x[25] != 0) { __asm__ volatile("" ::: "memory"); goto L_4295aec; }
    goto L_4295b58;
L_4295b54:;
    g_mov64(c, 0x35cu);
L_4295b58:;
    if (((c->x[8] >> 0) & 1) == 0) { goto L_4295b64; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_42959f8;
L_4295b64:;
    c->x[22] = (uint64_t)(c->x[22] + c->x[27]);
    c->x[1] = (uint64_t)(c->x[21] - c->x[22]);
    g_addi64(c, 0x203e2u);
    g_mov64(c, 0x2c0u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[25] = (uint32_t)((uint32_t)c->x[19] & 0x10u);
    c->x[30] = 0x4295b80ull; f_42955f4(c);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_st32_u(c, 0xff9u);
    c->x[2] = (uint64_t)(c->x[26] - c->x[28]);
    g_st64_u(c, 0x3f6u);
    if (c->x[2] == 0) { goto L_4295cfc; }
    g_ld64_u(c, 0x13e8u);
    c->x[23] = (uint64_t)(c->x[22] + c->x[8]);
    if ((uint32_t)c->x[25] != 0) { goto L_4295c38; }
    g_mov64(c, 0x399u);
L_4295ba4:;
    g_lds_u(c, 0x328u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_4295bb8; }
    c->x[1] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    c->x[22] = (uint32_t)(0u | 0x1u);
    goto L_4295bd0;
L_4295bb8:;
    g_addi64(c, 0x2c3e0u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x4295bc4ull; f_42c65ac(c);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_4295cfc; }
    g_ld32_u(c, 0x2fe1u);
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
L_4295bd0:;
    g_addsub_is(c, 0x283fu);
    if (COND_LT(c)) { goto L_4295cfc; }
    g_addsub_is(c, 0x831fu);
    if (COND_EQ(c)) { goto L_4295c08; }
    g_addsub_is(c, 0x631fu);
    if (COND_NE(c)) { goto L_4295c00; }
    g_ld64_u(c, 0x13e8u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[0] = (uint64_t)(c->x[23] - c->x[8]);
    c->x[30] = 0x4295bf8ull; f_4295fb8(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4295c08; }
    goto L_4295fa0;
L_4295c00:;
    g_addsub_rs(c, 0x1603fu);
    if (COND_NE(c)) { goto L_4295fa0; }
L_4295c08:;
    c->x[1] = (uint64_t)(c->x[21] - c->x[23]);
    g_addi64(c, 0x203e2u);
    g_mov64(c, 0x2e0u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[25] = (uint64_t)(c->x[25] + c->x[22]);
    c->x[30] = 0x4295c20ull; f_42955f4(c);
    g_ld64_u(c, 0x13e8u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint64_t)(c->x[26] - c->x[25]);
    c->x[23] = (uint64_t)(c->x[23] + c->x[8]);
    if (c->x[2] != 0) { __asm__ volatile("" ::: "memory"); goto L_4295ba4; }
    goto L_4295cfc;
L_4295c38:;
    g_mov64(c, 0x399u);
    g_st64_u(c, 0xffau);
L_4295c40:;
    g_lds_u(c, 0x328u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_4295c54; }
    c->x[26] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    c->x[22] = (uint32_t)(0u | 0x1u);
    goto L_4295c6c;
L_4295c54:;
    g_addi64(c, 0x2c3e0u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x4295c60ull; f_42c65ac(c);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_4295cfc; }
    g_ld32_u(c, 0x2ffau);
    c->x[22] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
L_4295c6c:;
    g_addsub_is(c, 0xb5fu);
    if (COND_LE(c)) { goto L_4295cfc; }
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[30] = 0x4295c7cull; f_42cdbfc(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_rs(c, 0x1691fu);
    if (COND_NE(c)) { goto L_4295c94; }
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[30] = 0x4295c90ull; f_42c4aac(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_4295c94:;
    g_addsub_is(c, 0x831fu);
    if (COND_EQ(c)) { goto L_4295cd0; }
    g_addsub_is(c, 0x631fu);
    if (COND_NE(c)) { goto L_4295cc0; }
    g_ld64_u(c, 0x13e9u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[26]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[0] = (uint64_t)(c->x[23] - c->x[9]);
    c->x[30] = 0x4295cb8ull; f_4295fb8(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4295cd0; }
    goto L_4295fb0;
L_4295cc0:;
    g_addsub_rs(c, 0x1635fu);
    if (COND_EQ(c)) { goto L_4295cd0; }
    g_addsub_rs(c, 0x1611fu);
    if (COND_NE(c)) { goto L_4295fb0; }
L_4295cd0:;
    c->x[1] = (uint64_t)(c->x[21] - c->x[23]);
    g_addi64(c, 0x203e2u);
    g_mov64(c, 0x2e0u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[25] = (uint64_t)(c->x[25] + c->x[22]);
    c->x[30] = 0x4295ce8ull; f_42955f4(c);
    g_ldp64_d(c, 0x77d09u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint64_t)(c->x[9] - c->x[25]);
    c->x[23] = (uint64_t)(c->x[23] + c->x[8]);
    if (c->x[2] != 0) { __asm__ volatile("" ::: "memory"); goto L_4295c40; }
L_4295cfc:;
    if ((uint32_t)c->x[24] == 0) { goto L_4295d08; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_42959f8;
L_4295d08:;
    g_addsub_is(c, 0x4f7fu);
    if (COND_LT(c)) { goto L_4295f98; }
    g_ld64_u(c, 0xbf5u);
    g_ld64_u(c, 0x3e9u);
    goto L_4295f44;
L_4295d1c:;
    g_ld32_u(c, 0xfe8u);
    if ((uint32_t)c->x[8] != 0) { goto L_4295dc8; }
    g_mov64(c, 0x298u);
L_4295d28:;
    c->x[2] = (uint64_t)(c->x[28] - c->x[24]);
    if (c->x[2] == 0) { goto L_4295fa8; }
    g_lds_u(c, 0x308u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_4295d44; }
    c->x[1] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    c->x[21] = (uint32_t)(0u | 0x1u);
    goto L_4295d64;
L_4295d44:;
    g_addi64(c, 0x2c3e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x4295d50ull; f_42c65ac(c);
    c->x[1] = (uint32_t)(0xffffffffu);
    c->x[21] = (uint32_t)(0u | 0x1u);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_4295d68; }
    g_ld32_u(c, 0x2fe1u);
    c->x[21] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
L_4295d64:;
    if ((uint32_t)c->x[1] == 0) { goto L_4295fa0; }
L_4295d68:;
    g_addsub_is(c, 0x835fu);
    if (COND_EQ(c)) { goto L_4295d98; }
    g_addsub_is(c, 0x635fu);
    if (COND_NE(c)) { goto L_4295d90; }
    g_ld64_u(c, 0x13e8u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[0] = (uint64_t)(c->x[25] - c->x[8]);
    c->x[30] = 0x4295d88ull; f_4295fb8(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4295d98; }
    goto L_4295e98;
L_4295d90:;
    g_addsub_rs(c, 0x1683fu);
    if (COND_NE(c)) { goto L_4295e98; }
L_4295d98:;
    c->x[1] = (uint64_t)(c->x[22] - c->x[25]);
    g_addi64(c, 0x203e2u);
    g_mov64(c, 0x320u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[24] = (uint64_t)(c->x[24] + c->x[21]);
    c->x[30] = 0x4295db0ull; f_42955f4(c);
    g_ld64_u(c, 0x13e8u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0xa35fu);
    c->x[25] = (uint64_t)(c->x[25] + c->x[8]);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4295d28; }
    goto L_4295f7c;
L_4295dc8:;
    g_mov64(c, 0x298u);
L_4295dcc:;
    c->x[2] = (uint64_t)(c->x[28] - c->x[24]);
    if (c->x[2] == 0) { goto L_4295fa8; }
    g_lds_u(c, 0x308u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_4295de8; }
    c->x[27] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    c->x[21] = (uint32_t)(0u | 0x1u);
    goto L_4295e08;
L_4295de8:;
    g_addi64(c, 0x2c3e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x4295df4ull; f_42c65ac(c);
    c->x[27] = (uint32_t)(0xffffffffu);
    c->x[21] = (uint32_t)(0u | 0x1u);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_4295e0c; }
    g_ld32_u(c, 0x2ffbu);
    c->x[21] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
L_4295e08:;
    if ((uint32_t)c->x[27] == 0) { goto L_4295fa0; }
L_4295e0c:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[30] = 0x4295e14ull; f_42cdbfc(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_rs(c, 0x16d1fu);
    if (COND_NE(c)) { goto L_4295e2c; }
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[30] = 0x4295e28ull; f_42c4aac(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_4295e2c:;
    g_addsub_is(c, 0x835fu);
    if (COND_EQ(c)) { goto L_4295e68; }
    g_addsub_is(c, 0x635fu);
    if (COND_NE(c)) { goto L_4295e58; }
    g_ld64_u(c, 0x13e9u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[27]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[8]);
    c->x[0] = (uint64_t)(c->x[25] - c->x[9]);
    c->x[30] = 0x4295e50ull; f_4295fb8(c);
    if ((uint32_t)c->x[0] != 0) { goto L_4295e68; }
    goto L_4295e98;
L_4295e58:;
    g_addsub_rs(c, 0x16b7fu);
    if (COND_EQ(c)) { goto L_4295e68; }
    g_addsub_rs(c, 0x1691fu);
    if (COND_NE(c)) { goto L_4295e98; }
L_4295e68:;
    c->x[1] = (uint64_t)(c->x[22] - c->x[25]);
    g_addi64(c, 0x203e2u);
    g_mov64(c, 0x320u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[24] = (uint64_t)(c->x[24] + c->x[21]);
    c->x[30] = 0x4295e80ull; f_42955f4(c);
    g_ld64_u(c, 0x13e8u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0xa35fu);
    c->x[25] = (uint64_t)(c->x[25] + c->x[8]);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4295dcc; }
    goto L_4295f7c;
L_4295e98:;
    c->x[2] = (uint64_t)(c->x[28] - c->x[20]);
    if (c->x[2] == 0) { goto L_4295edc; }
    g_lds_u(c, 0x288u);
    if (((c->x[8] >> 31) & 1) != 0) { goto L_4295eb4; }
    c->x[9] = (uint32_t)((uint32_t)c->x[8] & 0xffu);
    c->x[8] = (uint32_t)(0u | 0x1u);
    goto L_4295ecc;
L_4295eb4:;
    g_addi64(c, 0x2c3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x4295ec0ull; f_42c65ac(c);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_4295edc; }
    g_ld32_u(c, 0x2fe9u);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
L_4295ecc:;
    g_addsub_is(c, 0x293fu);
    if (COND_LT(c)) { goto L_4295edc; }
    c->x[24] = (uint64_t)(c->x[20] + c->x[8]);
    goto L_4295f10;
L_4295edc:;
    g_addi64(c, 0x1298u);
    goto L_4295ee8;
L_4295ee4:;
    g_addi64(c, 0x1318u);
L_4295ee8:;
    c->x[2] = (uint64_t)(c->x[28] - c->x[24]);
    if (c->x[2] == 0) { goto L_4295f10; }
    g_lds_u(c, 0x308u);
    if (((c->x[8] >> 31) & 1) == 0) { goto L_4295f10; }
    g_addi64(c, 0x2c3e0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x4295f04ull; f_42c65ac(c);
    if (((c->x[0] >> 31) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_4295ee4; }
    g_ld32_u(c, 0x2fe8u);
    if (((c->x[8] >> 31) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_4295ee4; }
L_4295f10:;
    g_ld64_u(c, 0xbf4u);
    g_addi64(c, 0x203e2u);
    g_mov64(c, 0x2e1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_mov64(c, 0x280u);
    c->x[30] = 0x4295f28ull; f_42955f4(c);
    g_ld64_u(c, 0x13e8u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0xa35fu);
    c->x[25] = (uint64_t)(c->x[20] + c->x[8]);
    g_mov64(c, 0x314u);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4295d1c; }
    goto L_4295f7c;
L_4295f44:;
    c->x[23] = (uint64_t)(c->x[9] - c->x[21]);
    g_addi64(c, 0x203e2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2e1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_mov64(c, 0x136u);
    c->x[30] = 0x4295f60ull; f_42955f4(c);
    g_ld64_u(c, 0x13e8u);
    c->x[26] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0xa35fu);
    g_st64_u(c, 0xbf5u);
    c->x[25] = (uint64_t)(c->x[21] + c->x[8]);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4295d1c; }
    g_mov64(c, 0x298u);
L_4295f7c:;
    g_mov64(c, 0x2c9u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_addsub_rs(c, 0x1a73fu);
    g_mov64(c, 0x335u);
    g_mov64(c, 0x314u);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_4295f44; }
    __asm__ volatile("" ::: "memory"); goto L_42959f8;
L_4295f98:;
    c->x[0] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_42959f8;
L_4295fa0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_42959f8;
L_4295fa8:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_42959f8;
L_4295fb0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_42959f8;
}
void f_4295fb8(Cpu *c) {
    FN_ENTER(0x4295fb8ull);
L_4295fb8:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2c9u);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[2]);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[1]);
    g_ldst_s(c, 0x1d128u);
    g_addsub_is(c, 0xbc91fu);
    if (COND_EQ(c)) { goto L_4295ff8; }
    g_addsub_is(c, 0x4291fu);
    if (COND_NE(c)) { goto L_4296004; }
L_4295ff8:;
    g_ldst_s(c, 0x2d2c8u);
    c->x[19] = (uint32_t)(0u | 0x1u);
    goto L_429600c;
L_4296004:;
    c->x[19] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x136u);
L_429600c:;
    g_addsub_is(c, 0x5a91fu);
    if (COND_EQ(c)) { goto L_4296028; }
    g_addsub_is(c, 0xba91fu);
    if (COND_NE(c)) { goto L_4296034; }
    g_addsub_is(c, 0xbaabfu);
    if (COND_NE(c)) { goto L_4296030; }
    goto L_42961c8;
L_4296028:;
    g_addsub_is(c, 0x5aabfu);
    if (COND_EQ(c)) { goto L_42961c8; }
L_4296030:;
    g_addi64(c, 0x12d6u);
L_4296034:;
    g_ldst_s(c, 0x1ff12c8u);
    c->x[25] = (uint64_t)(0x2400000000000000ull);
    g_addi64(c, 0xc3f7u);
    c->x[24] = (uint32_t)(0u | 0x1u);
    c->x[25] = (uint64_t)((c->x[25] & 0xffff0000ffffffffull) | 0x400000000000ull);
    g_st32_u(c, 0x1fe8u);
    goto L_4296054;
L_4296050:;
    g_addi64(c, 0x12d6u);
L_4296054:;
    g_ld8_u(c, 0x2c8u);
    g_addsub_is(c, 0x5a91fu);
    if (COND_EQ(c)) { goto L_429609c; }
    g_addsub_is(c, 0xb691fu);
    if (COND_EQ(c)) { goto L_42960f4; }
    g_addsub_is(c, 0xba91fu);
    if (COND_EQ(c)) { goto L_42961cc; }
    c->x[9] = (uint32_t)(((uint32_t)(-(int32_t)(((uint32_t)c->x[8] >> 7) & 1)) & 0xffffff00u) | ((uint32_t)c->x[8] & 0xffu));
    if (((c->x[9] >> 31) & 1) == 0) { goto L_4296198; }
    g_addi64(c, 0x1c3e0u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x4296088ull; f_42c65ac(c);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_42961ec; }
    c->x[9] = (uint32_t)((uint32_t)c->x[0] - 0x1u);
    g_ld32_u(c, 0x1fe8u);
    c->x[22] = (uint64_t)(c->x[22] + (uint64_t)(int64_t)(int32_t)c->x[9]);
    goto L_429619c;
L_429609c:;
    g_mov64(c, 0x2c1u);
    g_ldst_s(c, 0x1d029u);
    g_addsub_is(c, 0xba93fu);
    if (COND_EQ(c)) { goto L_4296198; }
    g_addi64(c, 0xc3e0u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x42960b8ull; f_42c65ac(c);
    if (((c->x[0] >> 31) & 1) != 0) { goto L_42961ec; }
    g_ld32_u(c, 0x1fe8u);
    g_ld32_u(c, 0xfe9u);
    g_addsub_rs(c, 0x12129u);
    if (COND_CC(c)) { goto L_42960e4; }
    c->x[10] = (uint32_t)((uint32_t)c->x[21] - (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1255fu);
    if (COND_LS(c)) { goto L_42961c8; }
    c->x[8] = (uint32_t)((uint32_t)c->x[20] - (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1251fu);
    if (COND_LS(c)) { goto L_42961c8; }
L_42960e4:;
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0x1u);
    c->x[22] = (uint64_t)(c->x[22] + (uint64_t)(int64_t)(int32_t)c->x[8]);
    g_addi64(c, 0x12d6u);
    __asm__ volatile("" ::: "memory"); goto L_4296054;
L_42960f4:;
    g_ld8_u(c, 0x6c9u);
    g_addsub_is(c, 0x7a93fu);
    if (COND_HI(c)) { goto L_4296198; }
    c->x[10] = (uint64_t)(c->x[24] << (c->x[9] & 63));
    c->x[10] = (uint64_t)(c->x[10] & c->x[25]);
    if (c->x[10] == 0) { goto L_4296198; }
    g_addi64(c, 0x32dau);
    goto L_4296118;
L_4296114:;
    g_addi64(c, 0x135au);
L_4296118:;
    g_ldst_s(c, 0x1ff1348u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4296114; }
    g_ld8_u(c, 0x348u);
    g_addsub_is(c, 0xba91fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4296114; }
    g_addsub_is(c, 0x7493fu);
    if (COND_NE(c)) { goto L_42961b0; }
    g_addi64(c, 0x22c1u);
    g_addi64(c, 0x1748u);
    c->x[22] = (uint64_t)(c->x[8] - c->x[1]);
    g_addsub_is(c, 0x1eedfu);
    if (COND_GT(c)) { goto L_42961bc; }
    g_addi64(c, 0xc3e0u);
    g_mov64(c, 0x2c2u);
    hle_memcpy(c);
    g_addi64(c, 0xc3e0u);
    g_ldst_x(c, 0x185affu);
    c->x[30] = 0x4296164ull; f_42be22c(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x4296170ull; f_42bdecc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_42961c8; }
    g_addi64(c, 0xc3e0u);
    c->x[30] = 0x429617cull; f_42be22c(c);
    g_mov64(c, 0x1u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x4296188ull; f_42bdecc(c);
    if ((uint32_t)c->x[0] != 0) { goto L_42961c8; }
    g_mov64(c, 0x356u);
    g_addi64(c, 0x12d6u);
    __asm__ volatile("" ::: "memory"); goto L_4296054;
L_4296198:;
    g_st32_u(c, 0x1fe8u);
L_429619c:;
    g_addsub_rs(c, 0x1551fu);
    if (COND_EQ(c)) { goto L_42961c8; }
    g_addsub_rs(c, 0x1511fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_4296050; }
    goto L_42961c8;
L_42961b0:;
    g_mov64(c, 0x356u);
    g_addi64(c, 0x12d6u);
    __asm__ volatile("" ::: "memory"); goto L_4296054;
L_42961bc:;
    g_mov64(c, 0x356u);
    g_addi64(c, 0x12d6u);
    __asm__ volatile("" ::: "memory"); goto L_4296054;
L_42961c8:;
    c->x[19] = (uint32_t)((uint32_t)c->x[19] ^ 0x1u);
L_42961cc:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_addi64(c, 0x703ffu);
    return;
L_42961ec:;
    c->x[19] = (uint32_t)(0u | 0u);
    __asm__ volatile("" ::: "memory"); goto L_42961cc;
}
