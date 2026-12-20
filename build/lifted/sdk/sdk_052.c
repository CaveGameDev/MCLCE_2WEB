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
void f_42beecc(Cpu *c) {
    FN_ENTER(0x42beeccull);
L_42beecc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x7b211u);
    g_addi64(c, 0xf60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42beedc(Cpu *c) {
    FN_ENTER(0x42beedcull);
L_42beedc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x7b611u);
    g_addi64(c, 0xf68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42beeec(Cpu *c) {
    FN_ENTER(0x42beeecull);
L_42beeec:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x7ba11u);
    g_addi64(c, 0xf70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42beefc(Cpu *c) {
    FN_ENTER(0x42beefcull);
L_42beefc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x7be11u);
    g_addi64(c, 0xf78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bef0c(Cpu *c) {
    FN_ENTER(0x42bef0cull);
L_42bef0c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x7c211u);
    g_addi64(c, 0xf80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bef1c(Cpu *c) {
    FN_ENTER(0x42bef1cull);
L_42bef1c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x7c611u);
    g_addi64(c, 0xf88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bef2c(Cpu *c) {
    FN_ENTER(0x42bef2cull);
L_42bef2c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x7ca11u);
    g_addi64(c, 0xf90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bef3c(Cpu *c) {
    FN_ENTER(0x42bef3cull);
L_42bef3c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x7ce11u);
    g_addi64(c, 0xf98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bef4c(Cpu *c) {
    FN_ENTER(0x42bef4cull);
L_42bef4c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x7d211u);
    g_addi64(c, 0xfa0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bef5c(Cpu *c) {
    FN_ENTER(0x42bef5cull);
L_42bef5c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x7d611u);
    g_addi64(c, 0xfa8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bef6c(Cpu *c) {
    FN_ENTER(0x42bef6cull);
L_42bef6c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x7da11u);
    g_addi64(c, 0xfb0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bef7c(Cpu *c) {
    FN_ENTER(0x42bef7cull);
L_42bef7c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x7de11u);
    g_addi64(c, 0xfb8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bef8c(Cpu *c) {
    FN_ENTER(0x42bef8cull);
L_42bef8c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x7e211u);
    g_addi64(c, 0xfc0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bef9c(Cpu *c) {
    FN_ENTER(0x42bef9cull);
L_42bef9c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x7e611u);
    g_addi64(c, 0xfc8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42befac(Cpu *c) {
    FN_ENTER(0x42befacull);
L_42befac:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x7ea11u);
    g_addi64(c, 0xfd0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42befbc(Cpu *c) {
    FN_ENTER(0x42befbcull);
L_42befbc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x7ee11u);
    g_addi64(c, 0xfd8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42befcc(Cpu *c) {
    FN_ENTER(0x42befccull);
L_42befcc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x7f211u);
    g_addi64(c, 0xfe0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42befdc(Cpu *c) {
    FN_ENTER(0x42befdcull);
L_42befdc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x7f611u);
    g_addi64(c, 0xfe8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42befec(Cpu *c) {
    FN_ENTER(0x42befecull);
L_42befec:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x7fa11u);
    g_addi64(c, 0xff0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42beffc(Cpu *c) {
    FN_ENTER(0x42beffcull);
L_42beffc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x7fe11u);
    g_addi64(c, 0xff8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf00c(Cpu *c) {
    FN_ENTER(0x42bf00cull);
L_42bf00c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x211u);
    g_addi64(c, 0x210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf01c(Cpu *c) {
    FN_ENTER(0x42bf01cull);
L_42bf01c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x611u);
    g_addi64(c, 0x8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf02c(Cpu *c) {
    FN_ENTER(0x42bf02cull);
L_42bf02c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0xa11u);
    g_addi64(c, 0x10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf03c(Cpu *c) {
    FN_ENTER(0x42bf03cull);
L_42bf03c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0xe11u);
    g_addi64(c, 0x18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf04c(Cpu *c) {
    FN_ENTER(0x42bf04cull);
L_42bf04c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x1211u);
    g_addi64(c, 0x20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf05c(Cpu *c) {
    FN_ENTER(0x42bf05cull);
L_42bf05c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x1611u);
    g_addi64(c, 0x28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf06c(Cpu *c) {
    FN_ENTER(0x42bf06cull);
L_42bf06c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x1a11u);
    g_addi64(c, 0x30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf07c(Cpu *c) {
    FN_ENTER(0x42bf07cull);
L_42bf07c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x1e11u);
    g_addi64(c, 0x38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf08c(Cpu *c) {
    FN_ENTER(0x42bf08cull);
L_42bf08c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x2211u);
    g_addi64(c, 0x40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf09c(Cpu *c) {
    FN_ENTER(0x42bf09cull);
L_42bf09c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x2611u);
    g_addi64(c, 0x48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf0ac(Cpu *c) {
    FN_ENTER(0x42bf0acull);
L_42bf0ac:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x2a11u);
    g_addi64(c, 0x50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf0bc(Cpu *c) {
    FN_ENTER(0x42bf0bcull);
L_42bf0bc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x2e11u);
    g_addi64(c, 0x58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf0cc(Cpu *c) {
    FN_ENTER(0x42bf0ccull);
L_42bf0cc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x3211u);
    g_addi64(c, 0x60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf0dc(Cpu *c) {
    FN_ENTER(0x42bf0dcull);
L_42bf0dc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x3611u);
    g_addi64(c, 0x68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf0ec(Cpu *c) {
    FN_ENTER(0x42bf0ecull);
L_42bf0ec:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x3a11u);
    g_addi64(c, 0x70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf0fc(Cpu *c) {
    FN_ENTER(0x42bf0fcull);
L_42bf0fc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x3e11u);
    g_addi64(c, 0x78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf10c(Cpu *c) {
    FN_ENTER(0x42bf10cull);
L_42bf10c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x4211u);
    g_addi64(c, 0x80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf11c(Cpu *c) {
    FN_ENTER(0x42bf11cull);
L_42bf11c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x4611u);
    g_addi64(c, 0x88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf12c(Cpu *c) {
    FN_ENTER(0x42bf12cull);
L_42bf12c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x4a11u);
    g_addi64(c, 0x90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf13c(Cpu *c) {
    FN_ENTER(0x42bf13cull);
L_42bf13c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x4e11u);
    g_addi64(c, 0x98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf14c(Cpu *c) {
    FN_ENTER(0x42bf14cull);
L_42bf14c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x5211u);
    g_addi64(c, 0xa0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf15c(Cpu *c) {
    FN_ENTER(0x42bf15cull);
L_42bf15c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x5611u);
    g_addi64(c, 0xa8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf16c(Cpu *c) {
    FN_ENTER(0x42bf16cull);
L_42bf16c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x5a11u);
    g_addi64(c, 0xb0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf17c(Cpu *c) {
    FN_ENTER(0x42bf17cull);
L_42bf17c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x5e11u);
    g_addi64(c, 0xb8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf18c(Cpu *c) {
    FN_ENTER(0x42bf18cull);
L_42bf18c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x6211u);
    g_addi64(c, 0xc0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf19c(Cpu *c) {
    FN_ENTER(0x42bf19cull);
L_42bf19c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x6611u);
    g_addi64(c, 0xc8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf1ac(Cpu *c) {
    FN_ENTER(0x42bf1acull);
L_42bf1ac:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x6a11u);
    g_addi64(c, 0xd0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf1bc(Cpu *c) {
    FN_ENTER(0x42bf1bcull);
L_42bf1bc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x6e11u);
    g_addi64(c, 0xd8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf1cc(Cpu *c) {
    FN_ENTER(0x42bf1ccull);
L_42bf1cc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x7211u);
    g_addi64(c, 0xe0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf1dc(Cpu *c) {
    FN_ENTER(0x42bf1dcull);
L_42bf1dc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x7611u);
    g_addi64(c, 0xe8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf1ec(Cpu *c) {
    FN_ENTER(0x42bf1ecull);
L_42bf1ec:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x7a11u);
    g_addi64(c, 0xf0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf1fc(Cpu *c) {
    FN_ENTER(0x42bf1fcull);
L_42bf1fc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x7e11u);
    g_addi64(c, 0xf8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf20c(Cpu *c) {
    FN_ENTER(0x42bf20cull);
L_42bf20c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x8211u);
    g_addi64(c, 0x100210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf21c(Cpu *c) {
    FN_ENTER(0x42bf21cull);
L_42bf21c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x8611u);
    g_addi64(c, 0x108210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf22c(Cpu *c) {
    FN_ENTER(0x42bf22cull);
L_42bf22c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x8a11u);
    g_addi64(c, 0x110210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf23c(Cpu *c) {
    FN_ENTER(0x42bf23cull);
L_42bf23c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x8e11u);
    g_addi64(c, 0x118210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf24c(Cpu *c) {
    FN_ENTER(0x42bf24cull);
L_42bf24c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x9211u);
    g_addi64(c, 0x120210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf25c(Cpu *c) {
    FN_ENTER(0x42bf25cull);
L_42bf25c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x9611u);
    g_addi64(c, 0x128210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf26c(Cpu *c) {
    FN_ENTER(0x42bf26cull);
L_42bf26c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x9a11u);
    g_addi64(c, 0x130210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf27c(Cpu *c) {
    FN_ENTER(0x42bf27cull);
L_42bf27c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x9e11u);
    g_addi64(c, 0x138210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf28c(Cpu *c) {
    FN_ENTER(0x42bf28cull);
L_42bf28c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0xa211u);
    g_addi64(c, 0x140210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf29c(Cpu *c) {
    FN_ENTER(0x42bf29cull);
L_42bf29c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0xa611u);
    g_addi64(c, 0x148210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf2ac(Cpu *c) {
    FN_ENTER(0x42bf2acull);
L_42bf2ac:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0xaa11u);
    g_addi64(c, 0x150210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf2bc(Cpu *c) {
    FN_ENTER(0x42bf2bcull);
L_42bf2bc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0xae11u);
    g_addi64(c, 0x158210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf2cc(Cpu *c) {
    FN_ENTER(0x42bf2ccull);
L_42bf2cc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0xb211u);
    g_addi64(c, 0x160210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf2dc(Cpu *c) {
    FN_ENTER(0x42bf2dcull);
L_42bf2dc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0xb611u);
    g_addi64(c, 0x168210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf2ec(Cpu *c) {
    FN_ENTER(0x42bf2ecull);
L_42bf2ec:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0xba11u);
    g_addi64(c, 0x170210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf2fc(Cpu *c) {
    FN_ENTER(0x42bf2fcull);
L_42bf2fc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0xbe11u);
    g_addi64(c, 0x178210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf30c(Cpu *c) {
    FN_ENTER(0x42bf30cull);
L_42bf30c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0xc211u);
    g_addi64(c, 0x180210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf31c(Cpu *c) {
    FN_ENTER(0x42bf31cull);
L_42bf31c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0xc611u);
    g_addi64(c, 0x188210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf32c(Cpu *c) {
    FN_ENTER(0x42bf32cull);
L_42bf32c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0xca11u);
    g_addi64(c, 0x190210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf33c(Cpu *c) {
    FN_ENTER(0x42bf33cull);
L_42bf33c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0xce11u);
    g_addi64(c, 0x198210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf34c(Cpu *c) {
    FN_ENTER(0x42bf34cull);
L_42bf34c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0xd211u);
    g_addi64(c, 0x1a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf35c(Cpu *c) {
    FN_ENTER(0x42bf35cull);
L_42bf35c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0xd611u);
    g_addi64(c, 0x1a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf36c(Cpu *c) {
    FN_ENTER(0x42bf36cull);
L_42bf36c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0xda11u);
    g_addi64(c, 0x1b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf37c(Cpu *c) {
    FN_ENTER(0x42bf37cull);
L_42bf37c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0xde11u);
    g_addi64(c, 0x1b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf38c(Cpu *c) {
    FN_ENTER(0x42bf38cull);
L_42bf38c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0xe211u);
    g_addi64(c, 0x1c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf39c(Cpu *c) {
    FN_ENTER(0x42bf39cull);
L_42bf39c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0xe611u);
    g_addi64(c, 0x1c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf3ac(Cpu *c) {
    FN_ENTER(0x42bf3acull);
L_42bf3ac:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0xea11u);
    g_addi64(c, 0x1d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf3bc(Cpu *c) {
    FN_ENTER(0x42bf3bcull);
L_42bf3bc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0xee11u);
    g_addi64(c, 0x1d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf3cc(Cpu *c) {
    FN_ENTER(0x42bf3ccull);
L_42bf3cc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0xf211u);
    g_addi64(c, 0x1e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf3dc(Cpu *c) {
    FN_ENTER(0x42bf3dcull);
L_42bf3dc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0xf611u);
    g_addi64(c, 0x1e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf3ec(Cpu *c) {
    FN_ENTER(0x42bf3ecull);
L_42bf3ec:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0xfa11u);
    g_addi64(c, 0x1f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf3fc(Cpu *c) {
    FN_ENTER(0x42bf3fcull);
L_42bf3fc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0xfe11u);
    g_addi64(c, 0x1f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf40c(Cpu *c) {
    FN_ENTER(0x42bf40cull);
L_42bf40c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x10211u);
    g_addi64(c, 0x200210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf41c(Cpu *c) {
    FN_ENTER(0x42bf41cull);
L_42bf41c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x10611u);
    g_addi64(c, 0x208210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf42c(Cpu *c) {
    FN_ENTER(0x42bf42cull);
L_42bf42c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x10a11u);
    g_addi64(c, 0x210210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf43c(Cpu *c) {
    FN_ENTER(0x42bf43cull);
L_42bf43c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x10e11u);
    g_addi64(c, 0x218210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf44c(Cpu *c) {
    FN_ENTER(0x42bf44cull);
L_42bf44c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x11211u);
    g_addi64(c, 0x220210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf45c(Cpu *c) {
    FN_ENTER(0x42bf45cull);
L_42bf45c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x11611u);
    g_addi64(c, 0x228210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf46c(Cpu *c) {
    FN_ENTER(0x42bf46cull);
L_42bf46c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x11a11u);
    g_addi64(c, 0x230210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf47c(Cpu *c) {
    FN_ENTER(0x42bf47cull);
L_42bf47c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x11e11u);
    g_addi64(c, 0x238210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf48c(Cpu *c) {
    FN_ENTER(0x42bf48cull);
L_42bf48c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x12211u);
    g_addi64(c, 0x240210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf49c(Cpu *c) {
    FN_ENTER(0x42bf49cull);
L_42bf49c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x12611u);
    g_addi64(c, 0x248210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf4ac(Cpu *c) {
    FN_ENTER(0x42bf4acull);
L_42bf4ac:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x12a11u);
    g_addi64(c, 0x250210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf4bc(Cpu *c) {
    FN_ENTER(0x42bf4bcull);
L_42bf4bc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x12e11u);
    g_addi64(c, 0x258210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf4cc(Cpu *c) {
    FN_ENTER(0x42bf4ccull);
L_42bf4cc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x13211u);
    g_addi64(c, 0x260210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf4dc(Cpu *c) {
    FN_ENTER(0x42bf4dcull);
L_42bf4dc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x13611u);
    g_addi64(c, 0x268210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf4ec(Cpu *c) {
    FN_ENTER(0x42bf4ecull);
L_42bf4ec:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x13a11u);
    g_addi64(c, 0x270210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf4fc(Cpu *c) {
    FN_ENTER(0x42bf4fcull);
L_42bf4fc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x13e11u);
    g_addi64(c, 0x278210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf50c(Cpu *c) {
    FN_ENTER(0x42bf50cull);
L_42bf50c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x14211u);
    g_addi64(c, 0x280210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf51c(Cpu *c) {
    FN_ENTER(0x42bf51cull);
L_42bf51c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x14611u);
    g_addi64(c, 0x288210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf52c(Cpu *c) {
    FN_ENTER(0x42bf52cull);
L_42bf52c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x14a11u);
    g_addi64(c, 0x290210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf53c(Cpu *c) {
    FN_ENTER(0x42bf53cull);
L_42bf53c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x14e11u);
    g_addi64(c, 0x298210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf54c(Cpu *c) {
    FN_ENTER(0x42bf54cull);
L_42bf54c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x15211u);
    g_addi64(c, 0x2a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf55c(Cpu *c) {
    FN_ENTER(0x42bf55cull);
L_42bf55c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x15611u);
    g_addi64(c, 0x2a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf56c(Cpu *c) {
    FN_ENTER(0x42bf56cull);
L_42bf56c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x15a11u);
    g_addi64(c, 0x2b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf57c(Cpu *c) {
    FN_ENTER(0x42bf57cull);
L_42bf57c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x15e11u);
    g_addi64(c, 0x2b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf58c(Cpu *c) {
    FN_ENTER(0x42bf58cull);
L_42bf58c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x16211u);
    g_addi64(c, 0x2c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf59c(Cpu *c) {
    FN_ENTER(0x42bf59cull);
L_42bf59c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x16611u);
    g_addi64(c, 0x2c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf5ac(Cpu *c) {
    FN_ENTER(0x42bf5acull);
L_42bf5ac:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x16a11u);
    g_addi64(c, 0x2d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf5bc(Cpu *c) {
    FN_ENTER(0x42bf5bcull);
L_42bf5bc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x16e11u);
    g_addi64(c, 0x2d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf5cc(Cpu *c) {
    FN_ENTER(0x42bf5ccull);
L_42bf5cc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x17211u);
    g_addi64(c, 0x2e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf5dc(Cpu *c) {
    FN_ENTER(0x42bf5dcull);
L_42bf5dc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x17611u);
    g_addi64(c, 0x2e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf5ec(Cpu *c) {
    FN_ENTER(0x42bf5ecull);
L_42bf5ec:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x17a11u);
    g_addi64(c, 0x2f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf5fc(Cpu *c) {
    FN_ENTER(0x42bf5fcull);
L_42bf5fc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x17e11u);
    g_addi64(c, 0x2f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf60c(Cpu *c) {
    FN_ENTER(0x42bf60cull);
L_42bf60c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x18211u);
    g_addi64(c, 0x300210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf61c(Cpu *c) {
    FN_ENTER(0x42bf61cull);
L_42bf61c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x18611u);
    g_addi64(c, 0x308210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf62c(Cpu *c) {
    FN_ENTER(0x42bf62cull);
L_42bf62c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x18a11u);
    g_addi64(c, 0x310210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf63c(Cpu *c) {
    FN_ENTER(0x42bf63cull);
L_42bf63c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x18e11u);
    g_addi64(c, 0x318210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf64c(Cpu *c) {
    FN_ENTER(0x42bf64cull);
L_42bf64c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x19211u);
    g_addi64(c, 0x320210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf65c(Cpu *c) {
    FN_ENTER(0x42bf65cull);
L_42bf65c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x19611u);
    g_addi64(c, 0x328210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf66c(Cpu *c) {
    FN_ENTER(0x42bf66cull);
L_42bf66c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x19a11u);
    g_addi64(c, 0x330210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf67c(Cpu *c) {
    FN_ENTER(0x42bf67cull);
L_42bf67c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x19e11u);
    g_addi64(c, 0x338210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf68c(Cpu *c) {
    FN_ENTER(0x42bf68cull);
L_42bf68c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x1a211u);
    g_addi64(c, 0x340210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf69c(Cpu *c) {
    FN_ENTER(0x42bf69cull);
L_42bf69c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x1a611u);
    g_addi64(c, 0x348210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf6ac(Cpu *c) {
    FN_ENTER(0x42bf6acull);
L_42bf6ac:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x1aa11u);
    g_addi64(c, 0x350210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf6bc(Cpu *c) {
    FN_ENTER(0x42bf6bcull);
L_42bf6bc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x1ae11u);
    g_addi64(c, 0x358210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf6cc(Cpu *c) {
    FN_ENTER(0x42bf6ccull);
L_42bf6cc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x1b211u);
    g_addi64(c, 0x360210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf6dc(Cpu *c) {
    FN_ENTER(0x42bf6dcull);
L_42bf6dc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x1b611u);
    g_addi64(c, 0x368210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf6ec(Cpu *c) {
    FN_ENTER(0x42bf6ecull);
L_42bf6ec:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x1ba11u);
    g_addi64(c, 0x370210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf6fc(Cpu *c) {
    FN_ENTER(0x42bf6fcull);
L_42bf6fc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x1be11u);
    g_addi64(c, 0x378210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf70c(Cpu *c) {
    FN_ENTER(0x42bf70cull);
L_42bf70c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x1c211u);
    g_addi64(c, 0x380210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf71c(Cpu *c) {
    FN_ENTER(0x42bf71cull);
L_42bf71c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x1c611u);
    g_addi64(c, 0x388210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf72c(Cpu *c) {
    FN_ENTER(0x42bf72cull);
L_42bf72c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x1ca11u);
    g_addi64(c, 0x390210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf73c(Cpu *c) {
    FN_ENTER(0x42bf73cull);
L_42bf73c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x1ce11u);
    g_addi64(c, 0x398210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf74c(Cpu *c) {
    FN_ENTER(0x42bf74cull);
L_42bf74c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x1d211u);
    g_addi64(c, 0x3a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf75c(Cpu *c) {
    FN_ENTER(0x42bf75cull);
L_42bf75c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x1d611u);
    g_addi64(c, 0x3a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf76c(Cpu *c) {
    FN_ENTER(0x42bf76cull);
L_42bf76c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x1da11u);
    g_addi64(c, 0x3b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf77c(Cpu *c) {
    FN_ENTER(0x42bf77cull);
L_42bf77c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x1de11u);
    g_addi64(c, 0x3b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf78c(Cpu *c) {
    FN_ENTER(0x42bf78cull);
L_42bf78c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x1e211u);
    g_addi64(c, 0x3c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf79c(Cpu *c) {
    FN_ENTER(0x42bf79cull);
L_42bf79c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x1e611u);
    g_addi64(c, 0x3c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf7ac(Cpu *c) {
    FN_ENTER(0x42bf7acull);
L_42bf7ac:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x1ea11u);
    g_addi64(c, 0x3d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf7bc(Cpu *c) {
    FN_ENTER(0x42bf7bcull);
L_42bf7bc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x1ee11u);
    g_addi64(c, 0x3d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf7cc(Cpu *c) {
    FN_ENTER(0x42bf7ccull);
L_42bf7cc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x1f211u);
    g_addi64(c, 0x3e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf7dc(Cpu *c) {
    FN_ENTER(0x42bf7dcull);
L_42bf7dc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x1f611u);
    g_addi64(c, 0x3e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf7ec(Cpu *c) {
    FN_ENTER(0x42bf7ecull);
L_42bf7ec:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x1fa11u);
    g_addi64(c, 0x3f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf7fc(Cpu *c) {
    FN_ENTER(0x42bf7fcull);
L_42bf7fc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x1fe11u);
    g_addi64(c, 0x3f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf80c(Cpu *c) {
    FN_ENTER(0x42bf80cull);
L_42bf80c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x20211u);
    g_addi64(c, 0x400210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf81c(Cpu *c) {
    FN_ENTER(0x42bf81cull);
L_42bf81c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x20611u);
    g_addi64(c, 0x408210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf82c(Cpu *c) {
    FN_ENTER(0x42bf82cull);
L_42bf82c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x20a11u);
    g_addi64(c, 0x410210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf83c(Cpu *c) {
    FN_ENTER(0x42bf83cull);
L_42bf83c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x20e11u);
    g_addi64(c, 0x418210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf84c(Cpu *c) {
    FN_ENTER(0x42bf84cull);
L_42bf84c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x21211u);
    g_addi64(c, 0x420210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf85c(Cpu *c) {
    FN_ENTER(0x42bf85cull);
L_42bf85c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x21611u);
    g_addi64(c, 0x428210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf86c(Cpu *c) {
    FN_ENTER(0x42bf86cull);
L_42bf86c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x21a11u);
    g_addi64(c, 0x430210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf87c(Cpu *c) {
    FN_ENTER(0x42bf87cull);
L_42bf87c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x21e11u);
    g_addi64(c, 0x438210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf88c(Cpu *c) {
    FN_ENTER(0x42bf88cull);
L_42bf88c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x22211u);
    g_addi64(c, 0x440210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf89c(Cpu *c) {
    FN_ENTER(0x42bf89cull);
L_42bf89c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x22611u);
    g_addi64(c, 0x448210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf8ac(Cpu *c) {
    FN_ENTER(0x42bf8acull);
L_42bf8ac:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x22a11u);
    g_addi64(c, 0x450210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf8bc(Cpu *c) {
    FN_ENTER(0x42bf8bcull);
L_42bf8bc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x22e11u);
    g_addi64(c, 0x458210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf8cc(Cpu *c) {
    FN_ENTER(0x42bf8ccull);
L_42bf8cc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x23211u);
    g_addi64(c, 0x460210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf8dc(Cpu *c) {
    FN_ENTER(0x42bf8dcull);
L_42bf8dc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x23611u);
    g_addi64(c, 0x468210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf8ec(Cpu *c) {
    FN_ENTER(0x42bf8ecull);
L_42bf8ec:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x23a11u);
    g_addi64(c, 0x470210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf8fc(Cpu *c) {
    FN_ENTER(0x42bf8fcull);
L_42bf8fc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x23e11u);
    g_addi64(c, 0x478210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf90c(Cpu *c) {
    FN_ENTER(0x42bf90cull);
L_42bf90c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x24211u);
    g_addi64(c, 0x480210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf91c(Cpu *c) {
    FN_ENTER(0x42bf91cull);
L_42bf91c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x24611u);
    g_addi64(c, 0x488210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf92c(Cpu *c) {
    FN_ENTER(0x42bf92cull);
L_42bf92c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x24a11u);
    g_addi64(c, 0x490210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf93c(Cpu *c) {
    FN_ENTER(0x42bf93cull);
L_42bf93c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x24e11u);
    g_addi64(c, 0x498210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf94c(Cpu *c) {
    FN_ENTER(0x42bf94cull);
L_42bf94c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x25211u);
    g_addi64(c, 0x4a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf95c(Cpu *c) {
    FN_ENTER(0x42bf95cull);
L_42bf95c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x25611u);
    g_addi64(c, 0x4a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf96c(Cpu *c) {
    FN_ENTER(0x42bf96cull);
L_42bf96c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x25a11u);
    g_addi64(c, 0x4b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf97c(Cpu *c) {
    FN_ENTER(0x42bf97cull);
L_42bf97c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x25e11u);
    g_addi64(c, 0x4b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf98c(Cpu *c) {
    FN_ENTER(0x42bf98cull);
L_42bf98c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x26211u);
    g_addi64(c, 0x4c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf99c(Cpu *c) {
    FN_ENTER(0x42bf99cull);
L_42bf99c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x26611u);
    g_addi64(c, 0x4c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf9ac(Cpu *c) {
    FN_ENTER(0x42bf9acull);
L_42bf9ac:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x26a11u);
    g_addi64(c, 0x4d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf9bc(Cpu *c) {
    FN_ENTER(0x42bf9bcull);
L_42bf9bc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x26e11u);
    g_addi64(c, 0x4d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf9cc(Cpu *c) {
    FN_ENTER(0x42bf9ccull);
L_42bf9cc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x27211u);
    g_addi64(c, 0x4e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf9dc(Cpu *c) {
    FN_ENTER(0x42bf9dcull);
L_42bf9dc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x27611u);
    g_addi64(c, 0x4e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf9ec(Cpu *c) {
    FN_ENTER(0x42bf9ecull);
L_42bf9ec:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x27a11u);
    g_addi64(c, 0x4f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bf9fc(Cpu *c) {
    FN_ENTER(0x42bf9fcull);
L_42bf9fc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x27e11u);
    g_addi64(c, 0x4f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfa0c(Cpu *c) {
    FN_ENTER(0x42bfa0cull);
L_42bfa0c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x28211u);
    g_addi64(c, 0x500210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfa1c(Cpu *c) {
    FN_ENTER(0x42bfa1cull);
L_42bfa1c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x28611u);
    g_addi64(c, 0x508210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfa2c(Cpu *c) {
    FN_ENTER(0x42bfa2cull);
L_42bfa2c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x28a11u);
    g_addi64(c, 0x510210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfa3c(Cpu *c) {
    FN_ENTER(0x42bfa3cull);
L_42bfa3c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x28e11u);
    g_addi64(c, 0x518210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfa4c(Cpu *c) {
    FN_ENTER(0x42bfa4cull);
L_42bfa4c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x29211u);
    g_addi64(c, 0x520210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfa5c(Cpu *c) {
    FN_ENTER(0x42bfa5cull);
L_42bfa5c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x29611u);
    g_addi64(c, 0x528210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfa6c(Cpu *c) {
    FN_ENTER(0x42bfa6cull);
L_42bfa6c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x29a11u);
    g_addi64(c, 0x530210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfa7c(Cpu *c) {
    FN_ENTER(0x42bfa7cull);
L_42bfa7c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x29e11u);
    g_addi64(c, 0x538210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfa8c(Cpu *c) {
    FN_ENTER(0x42bfa8cull);
L_42bfa8c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x2a211u);
    g_addi64(c, 0x540210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfa9c(Cpu *c) {
    FN_ENTER(0x42bfa9cull);
L_42bfa9c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x2a611u);
    g_addi64(c, 0x548210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfaac(Cpu *c) {
    FN_ENTER(0x42bfaacull);
L_42bfaac:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x2aa11u);
    g_addi64(c, 0x550210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfabc(Cpu *c) {
    FN_ENTER(0x42bfabcull);
L_42bfabc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x2ae11u);
    g_addi64(c, 0x558210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfacc(Cpu *c) {
    FN_ENTER(0x42bfaccull);
L_42bfacc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x2b211u);
    g_addi64(c, 0x560210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfadc(Cpu *c) {
    FN_ENTER(0x42bfadcull);
L_42bfadc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x2b611u);
    g_addi64(c, 0x568210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfaec(Cpu *c) {
    FN_ENTER(0x42bfaecull);
L_42bfaec:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x2ba11u);
    g_addi64(c, 0x570210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfafc(Cpu *c) {
    FN_ENTER(0x42bfafcull);
L_42bfafc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x2be11u);
    g_addi64(c, 0x578210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfb0c(Cpu *c) {
    FN_ENTER(0x42bfb0cull);
L_42bfb0c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x2c211u);
    g_addi64(c, 0x580210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfb1c(Cpu *c) {
    FN_ENTER(0x42bfb1cull);
L_42bfb1c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x2c611u);
    g_addi64(c, 0x588210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfb2c(Cpu *c) {
    FN_ENTER(0x42bfb2cull);
L_42bfb2c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x2ca11u);
    g_addi64(c, 0x590210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfb3c(Cpu *c) {
    FN_ENTER(0x42bfb3cull);
L_42bfb3c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x2ce11u);
    g_addi64(c, 0x598210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfb4c(Cpu *c) {
    FN_ENTER(0x42bfb4cull);
L_42bfb4c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x2d211u);
    g_addi64(c, 0x5a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfb5c(Cpu *c) {
    FN_ENTER(0x42bfb5cull);
L_42bfb5c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x2d611u);
    g_addi64(c, 0x5a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfb6c(Cpu *c) {
    FN_ENTER(0x42bfb6cull);
L_42bfb6c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x2da11u);
    g_addi64(c, 0x5b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfb7c(Cpu *c) {
    FN_ENTER(0x42bfb7cull);
L_42bfb7c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x2de11u);
    g_addi64(c, 0x5b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfb8c(Cpu *c) {
    FN_ENTER(0x42bfb8cull);
L_42bfb8c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x2e211u);
    g_addi64(c, 0x5c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfb9c(Cpu *c) {
    FN_ENTER(0x42bfb9cull);
L_42bfb9c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x2e611u);
    g_addi64(c, 0x5c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfbac(Cpu *c) {
    FN_ENTER(0x42bfbacull);
L_42bfbac:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x2ea11u);
    g_addi64(c, 0x5d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfbbc(Cpu *c) {
    FN_ENTER(0x42bfbbcull);
L_42bfbbc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x2ee11u);
    g_addi64(c, 0x5d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfbcc(Cpu *c) {
    FN_ENTER(0x42bfbccull);
L_42bfbcc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x2f211u);
    g_addi64(c, 0x5e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfbdc(Cpu *c) {
    FN_ENTER(0x42bfbdcull);
L_42bfbdc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x2f611u);
    g_addi64(c, 0x5e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfbec(Cpu *c) {
    FN_ENTER(0x42bfbecull);
L_42bfbec:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x2fa11u);
    g_addi64(c, 0x5f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfbfc(Cpu *c) {
    FN_ENTER(0x42bfbfcull);
L_42bfbfc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x2fe11u);
    g_addi64(c, 0x5f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfc0c(Cpu *c) {
    FN_ENTER(0x42bfc0cull);
L_42bfc0c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x30211u);
    g_addi64(c, 0x600210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfc1c(Cpu *c) {
    FN_ENTER(0x42bfc1cull);
L_42bfc1c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x30611u);
    g_addi64(c, 0x608210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfc2c(Cpu *c) {
    FN_ENTER(0x42bfc2cull);
L_42bfc2c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x30a11u);
    g_addi64(c, 0x610210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfc3c(Cpu *c) {
    FN_ENTER(0x42bfc3cull);
L_42bfc3c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x30e11u);
    g_addi64(c, 0x618210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfc4c(Cpu *c) {
    FN_ENTER(0x42bfc4cull);
L_42bfc4c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x31211u);
    g_addi64(c, 0x620210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfc5c(Cpu *c) {
    FN_ENTER(0x42bfc5cull);
L_42bfc5c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x31611u);
    g_addi64(c, 0x628210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfc6c(Cpu *c) {
    FN_ENTER(0x42bfc6cull);
L_42bfc6c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x31a11u);
    g_addi64(c, 0x630210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfc7c(Cpu *c) {
    FN_ENTER(0x42bfc7cull);
L_42bfc7c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x31e11u);
    g_addi64(c, 0x638210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfc8c(Cpu *c) {
    FN_ENTER(0x42bfc8cull);
L_42bfc8c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x32211u);
    g_addi64(c, 0x640210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfc9c(Cpu *c) {
    FN_ENTER(0x42bfc9cull);
L_42bfc9c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x32611u);
    g_addi64(c, 0x648210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfcac(Cpu *c) {
    FN_ENTER(0x42bfcacull);
L_42bfcac:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x32a11u);
    g_addi64(c, 0x650210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfcbc(Cpu *c) {
    FN_ENTER(0x42bfcbcull);
L_42bfcbc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x32e11u);
    g_addi64(c, 0x658210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfccc(Cpu *c) {
    FN_ENTER(0x42bfcccull);
L_42bfccc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x33211u);
    g_addi64(c, 0x660210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfcdc(Cpu *c) {
    FN_ENTER(0x42bfcdcull);
L_42bfcdc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x33611u);
    g_addi64(c, 0x668210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfcec(Cpu *c) {
    FN_ENTER(0x42bfcecull);
L_42bfcec:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x33a11u);
    g_addi64(c, 0x670210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfcfc(Cpu *c) {
    FN_ENTER(0x42bfcfcull);
L_42bfcfc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x33e11u);
    g_addi64(c, 0x678210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfd0c(Cpu *c) {
    FN_ENTER(0x42bfd0cull);
L_42bfd0c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x34211u);
    g_addi64(c, 0x680210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfd1c(Cpu *c) {
    FN_ENTER(0x42bfd1cull);
L_42bfd1c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x34611u);
    g_addi64(c, 0x688210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfd2c(Cpu *c) {
    FN_ENTER(0x42bfd2cull);
L_42bfd2c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x34a11u);
    g_addi64(c, 0x690210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfd3c(Cpu *c) {
    FN_ENTER(0x42bfd3cull);
L_42bfd3c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x34e11u);
    g_addi64(c, 0x698210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfd4c(Cpu *c) {
    FN_ENTER(0x42bfd4cull);
L_42bfd4c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x35211u);
    g_addi64(c, 0x6a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfd5c(Cpu *c) {
    FN_ENTER(0x42bfd5cull);
L_42bfd5c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x35611u);
    g_addi64(c, 0x6a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfd6c(Cpu *c) {
    FN_ENTER(0x42bfd6cull);
L_42bfd6c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x35a11u);
    g_addi64(c, 0x6b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfd7c(Cpu *c) {
    FN_ENTER(0x42bfd7cull);
L_42bfd7c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x35e11u);
    g_addi64(c, 0x6b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfd8c(Cpu *c) {
    FN_ENTER(0x42bfd8cull);
L_42bfd8c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x36211u);
    g_addi64(c, 0x6c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfd9c(Cpu *c) {
    FN_ENTER(0x42bfd9cull);
L_42bfd9c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x36611u);
    g_addi64(c, 0x6c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfdac(Cpu *c) {
    FN_ENTER(0x42bfdacull);
L_42bfdac:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x36a11u);
    g_addi64(c, 0x6d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfdbc(Cpu *c) {
    FN_ENTER(0x42bfdbcull);
L_42bfdbc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x36e11u);
    g_addi64(c, 0x6d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfdcc(Cpu *c) {
    FN_ENTER(0x42bfdccull);
L_42bfdcc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x37211u);
    g_addi64(c, 0x6e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfddc(Cpu *c) {
    FN_ENTER(0x42bfddcull);
L_42bfddc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x37611u);
    g_addi64(c, 0x6e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfdec(Cpu *c) {
    FN_ENTER(0x42bfdecull);
L_42bfdec:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x37a11u);
    g_addi64(c, 0x6f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfdfc(Cpu *c) {
    FN_ENTER(0x42bfdfcull);
L_42bfdfc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x37e11u);
    g_addi64(c, 0x6f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfe0c(Cpu *c) {
    FN_ENTER(0x42bfe0cull);
L_42bfe0c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x38211u);
    g_addi64(c, 0x700210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfe1c(Cpu *c) {
    FN_ENTER(0x42bfe1cull);
L_42bfe1c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x38611u);
    g_addi64(c, 0x708210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfe2c(Cpu *c) {
    FN_ENTER(0x42bfe2cull);
L_42bfe2c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x38a11u);
    g_addi64(c, 0x710210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfe3c(Cpu *c) {
    FN_ENTER(0x42bfe3cull);
L_42bfe3c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x38e11u);
    g_addi64(c, 0x718210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfe4c(Cpu *c) {
    FN_ENTER(0x42bfe4cull);
L_42bfe4c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x39211u);
    g_addi64(c, 0x720210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfe5c(Cpu *c) {
    FN_ENTER(0x42bfe5cull);
L_42bfe5c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x39611u);
    g_addi64(c, 0x728210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfe6c(Cpu *c) {
    FN_ENTER(0x42bfe6cull);
L_42bfe6c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x39a11u);
    g_addi64(c, 0x730210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfe7c(Cpu *c) {
    FN_ENTER(0x42bfe7cull);
L_42bfe7c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x39e11u);
    g_addi64(c, 0x738210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfe8c(Cpu *c) {
    FN_ENTER(0x42bfe8cull);
L_42bfe8c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x3a211u);
    g_addi64(c, 0x740210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfe9c(Cpu *c) {
    FN_ENTER(0x42bfe9cull);
L_42bfe9c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x3a611u);
    g_addi64(c, 0x748210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfeac(Cpu *c) {
    FN_ENTER(0x42bfeacull);
L_42bfeac:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x3aa11u);
    g_addi64(c, 0x750210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfebc(Cpu *c) {
    FN_ENTER(0x42bfebcull);
L_42bfebc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x3ae11u);
    g_addi64(c, 0x758210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfecc(Cpu *c) {
    FN_ENTER(0x42bfeccull);
L_42bfecc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x3b211u);
    g_addi64(c, 0x760210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfedc(Cpu *c) {
    FN_ENTER(0x42bfedcull);
L_42bfedc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x3b611u);
    g_addi64(c, 0x768210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfeec(Cpu *c) {
    FN_ENTER(0x42bfeecull);
L_42bfeec:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x3ba11u);
    g_addi64(c, 0x770210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfefc(Cpu *c) {
    FN_ENTER(0x42bfefcull);
L_42bfefc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x3be11u);
    g_addi64(c, 0x778210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bff0c(Cpu *c) {
    FN_ENTER(0x42bff0cull);
L_42bff0c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x3c211u);
    g_addi64(c, 0x780210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bff1c(Cpu *c) {
    FN_ENTER(0x42bff1cull);
L_42bff1c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x3c611u);
    g_addi64(c, 0x788210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bff2c(Cpu *c) {
    FN_ENTER(0x42bff2cull);
L_42bff2c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x3ca11u);
    g_addi64(c, 0x790210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bff3c(Cpu *c) {
    FN_ENTER(0x42bff3cull);
L_42bff3c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x3ce11u);
    g_addi64(c, 0x798210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bff4c(Cpu *c) {
    FN_ENTER(0x42bff4cull);
L_42bff4c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x3d211u);
    g_addi64(c, 0x7a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bff5c(Cpu *c) {
    FN_ENTER(0x42bff5cull);
L_42bff5c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x3d611u);
    g_addi64(c, 0x7a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bff6c(Cpu *c) {
    FN_ENTER(0x42bff6cull);
L_42bff6c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x3da11u);
    g_addi64(c, 0x7b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bff7c(Cpu *c) {
    FN_ENTER(0x42bff7cull);
L_42bff7c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x3de11u);
    g_addi64(c, 0x7b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bff8c(Cpu *c) {
    FN_ENTER(0x42bff8cull);
L_42bff8c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x3e211u);
    g_addi64(c, 0x7c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bff9c(Cpu *c) {
    FN_ENTER(0x42bff9cull);
L_42bff9c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x3e611u);
    g_addi64(c, 0x7c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bffac(Cpu *c) {
    FN_ENTER(0x42bffacull);
L_42bffac:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x3ea11u);
    g_addi64(c, 0x7d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bffbc(Cpu *c) {
    FN_ENTER(0x42bffbcull);
L_42bffbc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x3ee11u);
    g_addi64(c, 0x7d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bffcc(Cpu *c) {
    FN_ENTER(0x42bffccull);
L_42bffcc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x3f211u);
    g_addi64(c, 0x7e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bffdc(Cpu *c) {
    FN_ENTER(0x42bffdcull);
L_42bffdc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x3f611u);
    g_addi64(c, 0x7e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bffec(Cpu *c) {
    FN_ENTER(0x42bffecull);
L_42bffec:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x3fa11u);
    g_addi64(c, 0x7f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bfffc(Cpu *c) {
    FN_ENTER(0x42bfffcull);
L_42bfffc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x3fe11u);
    g_addi64(c, 0x7f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c000c(Cpu *c) {
    FN_ENTER(0x42c000cull);
L_42c000c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x40211u);
    g_addi64(c, 0x800210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c001c(Cpu *c) {
    FN_ENTER(0x42c001cull);
L_42c001c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x40611u);
    g_addi64(c, 0x808210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c002c(Cpu *c) {
    FN_ENTER(0x42c002cull);
L_42c002c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x40a11u);
    g_addi64(c, 0x810210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c003c(Cpu *c) {
    FN_ENTER(0x42c003cull);
L_42c003c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x40e11u);
    g_addi64(c, 0x818210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c004c(Cpu *c) {
    FN_ENTER(0x42c004cull);
L_42c004c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x41211u);
    g_addi64(c, 0x820210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c005c(Cpu *c) {
    FN_ENTER(0x42c005cull);
L_42c005c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x41611u);
    g_addi64(c, 0x828210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c006c(Cpu *c) {
    FN_ENTER(0x42c006cull);
L_42c006c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x41a11u);
    g_addi64(c, 0x830210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c007c(Cpu *c) {
    FN_ENTER(0x42c007cull);
L_42c007c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x41e11u);
    g_addi64(c, 0x838210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c008c(Cpu *c) {
    FN_ENTER(0x42c008cull);
L_42c008c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x42211u);
    g_addi64(c, 0x840210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c009c(Cpu *c) {
    FN_ENTER(0x42c009cull);
L_42c009c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x42611u);
    g_addi64(c, 0x848210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c00ac(Cpu *c) {
    FN_ENTER(0x42c00acull);
L_42c00ac:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x42a11u);
    g_addi64(c, 0x850210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c00bc(Cpu *c) {
    FN_ENTER(0x42c00bcull);
L_42c00bc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x42e11u);
    g_addi64(c, 0x858210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c00cc(Cpu *c) {
    FN_ENTER(0x42c00ccull);
L_42c00cc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x43211u);
    g_addi64(c, 0x860210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c00dc(Cpu *c) {
    FN_ENTER(0x42c00dcull);
L_42c00dc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x43611u);
    g_addi64(c, 0x868210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c00ec(Cpu *c) {
    FN_ENTER(0x42c00ecull);
L_42c00ec:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x43a11u);
    g_addi64(c, 0x870210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c00fc(Cpu *c) {
    FN_ENTER(0x42c00fcull);
L_42c00fc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x43e11u);
    g_addi64(c, 0x878210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c010c(Cpu *c) {
    FN_ENTER(0x42c010cull);
L_42c010c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x44211u);
    g_addi64(c, 0x880210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c011c(Cpu *c) {
    FN_ENTER(0x42c011cull);
L_42c011c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x44611u);
    g_addi64(c, 0x888210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c012c(Cpu *c) {
    FN_ENTER(0x42c012cull);
L_42c012c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x44a11u);
    g_addi64(c, 0x890210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c013c(Cpu *c) {
    FN_ENTER(0x42c013cull);
L_42c013c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x44e11u);
    g_addi64(c, 0x898210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c014c(Cpu *c) {
    FN_ENTER(0x42c014cull);
L_42c014c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x45211u);
    g_addi64(c, 0x8a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c015c(Cpu *c) {
    FN_ENTER(0x42c015cull);
L_42c015c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x45611u);
    g_addi64(c, 0x8a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c016c(Cpu *c) {
    FN_ENTER(0x42c016cull);
L_42c016c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x45a11u);
    g_addi64(c, 0x8b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c017c(Cpu *c) {
    FN_ENTER(0x42c017cull);
L_42c017c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x45e11u);
    g_addi64(c, 0x8b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c018c(Cpu *c) {
    FN_ENTER(0x42c018cull);
L_42c018c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x46211u);
    g_addi64(c, 0x8c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c019c(Cpu *c) {
    FN_ENTER(0x42c019cull);
L_42c019c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x46611u);
    g_addi64(c, 0x8c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c01ac(Cpu *c) {
    FN_ENTER(0x42c01acull);
L_42c01ac:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x46a11u);
    g_addi64(c, 0x8d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c01bc(Cpu *c) {
    FN_ENTER(0x42c01bcull);
L_42c01bc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x46e11u);
    g_addi64(c, 0x8d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c01cc(Cpu *c) {
    FN_ENTER(0x42c01ccull);
L_42c01cc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x47211u);
    g_addi64(c, 0x8e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c01dc(Cpu *c) {
    FN_ENTER(0x42c01dcull);
L_42c01dc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x47611u);
    g_addi64(c, 0x8e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c01ec(Cpu *c) {
    FN_ENTER(0x42c01ecull);
L_42c01ec:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x47a11u);
    g_addi64(c, 0x8f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c01fc(Cpu *c) {
    FN_ENTER(0x42c01fcull);
L_42c01fc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x47e11u);
    g_addi64(c, 0x8f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c020c(Cpu *c) {
    FN_ENTER(0x42c020cull);
L_42c020c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x48211u);
    g_addi64(c, 0x900210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c021c(Cpu *c) {
    FN_ENTER(0x42c021cull);
L_42c021c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x48611u);
    g_addi64(c, 0x908210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c022c(Cpu *c) {
    FN_ENTER(0x42c022cull);
L_42c022c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x48a11u);
    g_addi64(c, 0x910210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c023c(Cpu *c) {
    FN_ENTER(0x42c023cull);
L_42c023c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x48e11u);
    g_addi64(c, 0x918210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c024c(Cpu *c) {
    FN_ENTER(0x42c024cull);
L_42c024c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x49211u);
    g_addi64(c, 0x920210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c025c(Cpu *c) {
    FN_ENTER(0x42c025cull);
L_42c025c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x49611u);
    g_addi64(c, 0x928210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c026c(Cpu *c) {
    FN_ENTER(0x42c026cull);
L_42c026c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x49a11u);
    g_addi64(c, 0x930210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c027c(Cpu *c) {
    FN_ENTER(0x42c027cull);
L_42c027c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x49e11u);
    g_addi64(c, 0x938210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c028c(Cpu *c) {
    FN_ENTER(0x42c028cull);
L_42c028c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x4a211u);
    g_addi64(c, 0x940210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c029c(Cpu *c) {
    FN_ENTER(0x42c029cull);
L_42c029c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x4a611u);
    g_addi64(c, 0x948210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c02ac(Cpu *c) {
    FN_ENTER(0x42c02acull);
L_42c02ac:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x4aa11u);
    g_addi64(c, 0x950210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c02bc(Cpu *c) {
    FN_ENTER(0x42c02bcull);
L_42c02bc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x4ae11u);
    g_addi64(c, 0x958210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c02cc(Cpu *c) {
    FN_ENTER(0x42c02ccull);
L_42c02cc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x4b211u);
    g_addi64(c, 0x960210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c02dc(Cpu *c) {
    FN_ENTER(0x42c02dcull);
L_42c02dc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x4b611u);
    g_addi64(c, 0x968210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c02ec(Cpu *c) {
    FN_ENTER(0x42c02ecull);
L_42c02ec:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x4ba11u);
    g_addi64(c, 0x970210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c02fc(Cpu *c) {
    FN_ENTER(0x42c02fcull);
L_42c02fc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x4be11u);
    g_addi64(c, 0x978210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c030c(Cpu *c) {
    FN_ENTER(0x42c030cull);
L_42c030c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x4c211u);
    g_addi64(c, 0x980210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c031c(Cpu *c) {
    FN_ENTER(0x42c031cull);
L_42c031c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x4c611u);
    g_addi64(c, 0x988210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c032c(Cpu *c) {
    FN_ENTER(0x42c032cull);
L_42c032c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x4ca11u);
    g_addi64(c, 0x990210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c033c(Cpu *c) {
    FN_ENTER(0x42c033cull);
L_42c033c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x4ce11u);
    g_addi64(c, 0x998210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c034c(Cpu *c) {
    FN_ENTER(0x42c034cull);
L_42c034c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x4d211u);
    g_addi64(c, 0x9a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c035c(Cpu *c) {
    FN_ENTER(0x42c035cull);
L_42c035c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x4d611u);
    g_addi64(c, 0x9a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c036c(Cpu *c) {
    FN_ENTER(0x42c036cull);
L_42c036c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x4da11u);
    g_addi64(c, 0x9b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c037c(Cpu *c) {
    FN_ENTER(0x42c037cull);
L_42c037c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x4de11u);
    g_addi64(c, 0x9b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c038c(Cpu *c) {
    FN_ENTER(0x42c038cull);
L_42c038c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x4e211u);
    g_addi64(c, 0x9c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c039c(Cpu *c) {
    FN_ENTER(0x42c039cull);
L_42c039c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x4e611u);
    g_addi64(c, 0x9c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c03ac(Cpu *c) {
    FN_ENTER(0x42c03acull);
L_42c03ac:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x4ea11u);
    g_addi64(c, 0x9d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c03bc(Cpu *c) {
    FN_ENTER(0x42c03bcull);
L_42c03bc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x4ee11u);
    g_addi64(c, 0x9d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c03cc(Cpu *c) {
    FN_ENTER(0x42c03ccull);
L_42c03cc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x4f211u);
    g_addi64(c, 0x9e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c03dc(Cpu *c) {
    FN_ENTER(0x42c03dcull);
L_42c03dc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x4f611u);
    g_addi64(c, 0x9e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c03ec(Cpu *c) {
    FN_ENTER(0x42c03ecull);
L_42c03ec:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x4fa11u);
    g_addi64(c, 0x9f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c03fc(Cpu *c) {
    FN_ENTER(0x42c03fcull);
L_42c03fc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x4fe11u);
    g_addi64(c, 0x9f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c040c(Cpu *c) {
    FN_ENTER(0x42c040cull);
L_42c040c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x50211u);
    g_addi64(c, 0xa00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c041c(Cpu *c) {
    FN_ENTER(0x42c041cull);
L_42c041c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x50611u);
    g_addi64(c, 0xa08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c042c(Cpu *c) {
    FN_ENTER(0x42c042cull);
L_42c042c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x50a11u);
    g_addi64(c, 0xa10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c043c(Cpu *c) {
    FN_ENTER(0x42c043cull);
L_42c043c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x50e11u);
    g_addi64(c, 0xa18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c044c(Cpu *c) {
    FN_ENTER(0x42c044cull);
L_42c044c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x51211u);
    g_addi64(c, 0xa20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c045c(Cpu *c) {
    FN_ENTER(0x42c045cull);
L_42c045c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x51611u);
    g_addi64(c, 0xa28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c046c(Cpu *c) {
    FN_ENTER(0x42c046cull);
L_42c046c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x51a11u);
    g_addi64(c, 0xa30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c047c(Cpu *c) {
    FN_ENTER(0x42c047cull);
L_42c047c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x51e11u);
    g_addi64(c, 0xa38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c048c(Cpu *c) {
    FN_ENTER(0x42c048cull);
L_42c048c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x52211u);
    g_addi64(c, 0xa40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c049c(Cpu *c) {
    FN_ENTER(0x42c049cull);
L_42c049c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x52611u);
    g_addi64(c, 0xa48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c04ac(Cpu *c) {
    FN_ENTER(0x42c04acull);
L_42c04ac:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x52a11u);
    g_addi64(c, 0xa50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c04bc(Cpu *c) {
    FN_ENTER(0x42c04bcull);
L_42c04bc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x52e11u);
    g_addi64(c, 0xa58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c04cc(Cpu *c) {
    FN_ENTER(0x42c04ccull);
L_42c04cc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x53211u);
    g_addi64(c, 0xa60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c04dc(Cpu *c) {
    FN_ENTER(0x42c04dcull);
L_42c04dc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x53611u);
    g_addi64(c, 0xa68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c04ec(Cpu *c) {
    FN_ENTER(0x42c04ecull);
L_42c04ec:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x53a11u);
    g_addi64(c, 0xa70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c04fc(Cpu *c) {
    FN_ENTER(0x42c04fcull);
L_42c04fc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x53e11u);
    g_addi64(c, 0xa78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c050c(Cpu *c) {
    FN_ENTER(0x42c050cull);
L_42c050c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x54211u);
    g_addi64(c, 0xa80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c051c(Cpu *c) {
    FN_ENTER(0x42c051cull);
L_42c051c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x54611u);
    g_addi64(c, 0xa88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c052c(Cpu *c) {
    FN_ENTER(0x42c052cull);
L_42c052c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x54a11u);
    g_addi64(c, 0xa90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c053c(Cpu *c) {
    FN_ENTER(0x42c053cull);
L_42c053c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x54e11u);
    g_addi64(c, 0xa98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c054c(Cpu *c) {
    FN_ENTER(0x42c054cull);
L_42c054c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x55211u);
    g_addi64(c, 0xaa0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c055c(Cpu *c) {
    FN_ENTER(0x42c055cull);
L_42c055c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x55611u);
    g_addi64(c, 0xaa8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c056c(Cpu *c) {
    FN_ENTER(0x42c056cull);
L_42c056c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x55a11u);
    g_addi64(c, 0xab0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c057c(Cpu *c) {
    FN_ENTER(0x42c057cull);
L_42c057c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x55e11u);
    g_addi64(c, 0xab8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c058c(Cpu *c) {
    FN_ENTER(0x42c058cull);
L_42c058c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x56211u);
    g_addi64(c, 0xac0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c059c(Cpu *c) {
    FN_ENTER(0x42c059cull);
L_42c059c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x56611u);
    g_addi64(c, 0xac8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c05ac(Cpu *c) {
    FN_ENTER(0x42c05acull);
L_42c05ac:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x56a11u);
    g_addi64(c, 0xad0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c05bc(Cpu *c) {
    FN_ENTER(0x42c05bcull);
L_42c05bc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x56e11u);
    g_addi64(c, 0xad8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c05cc(Cpu *c) {
    FN_ENTER(0x42c05ccull);
L_42c05cc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x57211u);
    g_addi64(c, 0xae0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c05dc(Cpu *c) {
    FN_ENTER(0x42c05dcull);
L_42c05dc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x57611u);
    g_addi64(c, 0xae8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c05ec(Cpu *c) {
    FN_ENTER(0x42c05ecull);
L_42c05ec:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x57a11u);
    g_addi64(c, 0xaf0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c05fc(Cpu *c) {
    FN_ENTER(0x42c05fcull);
L_42c05fc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x57e11u);
    g_addi64(c, 0xaf8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c060c(Cpu *c) {
    FN_ENTER(0x42c060cull);
L_42c060c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x58211u);
    g_addi64(c, 0xb00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c061c(Cpu *c) {
    FN_ENTER(0x42c061cull);
L_42c061c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x58611u);
    g_addi64(c, 0xb08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c062c(Cpu *c) {
    FN_ENTER(0x42c062cull);
L_42c062c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x58a11u);
    g_addi64(c, 0xb10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c063c(Cpu *c) {
    FN_ENTER(0x42c063cull);
L_42c063c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x58e11u);
    g_addi64(c, 0xb18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c064c(Cpu *c) {
    FN_ENTER(0x42c064cull);
L_42c064c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x59211u);
    g_addi64(c, 0xb20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c065c(Cpu *c) {
    FN_ENTER(0x42c065cull);
L_42c065c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x59611u);
    g_addi64(c, 0xb28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c066c(Cpu *c) {
    FN_ENTER(0x42c066cull);
L_42c066c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x59a11u);
    g_addi64(c, 0xb30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c067c(Cpu *c) {
    FN_ENTER(0x42c067cull);
L_42c067c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x59e11u);
    g_addi64(c, 0xb38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c068c(Cpu *c) {
    FN_ENTER(0x42c068cull);
L_42c068c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x5a211u);
    g_addi64(c, 0xb40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c069c(Cpu *c) {
    FN_ENTER(0x42c069cull);
L_42c069c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x5a611u);
    g_addi64(c, 0xb48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c06ac(Cpu *c) {
    FN_ENTER(0x42c06acull);
L_42c06ac:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x5aa11u);
    g_addi64(c, 0xb50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c06bc(Cpu *c) {
    FN_ENTER(0x42c06bcull);
L_42c06bc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x5ae11u);
    g_addi64(c, 0xb58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c06cc(Cpu *c) {
    FN_ENTER(0x42c06ccull);
L_42c06cc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x5b211u);
    g_addi64(c, 0xb60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c06dc(Cpu *c) {
    FN_ENTER(0x42c06dcull);
L_42c06dc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x5b611u);
    g_addi64(c, 0xb68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c06ec(Cpu *c) {
    FN_ENTER(0x42c06ecull);
L_42c06ec:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x5ba11u);
    g_addi64(c, 0xb70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c06fc(Cpu *c) {
    FN_ENTER(0x42c06fcull);
L_42c06fc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x5be11u);
    g_addi64(c, 0xb78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c070c(Cpu *c) {
    FN_ENTER(0x42c070cull);
L_42c070c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x5c211u);
    g_addi64(c, 0xb80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c071c(Cpu *c) {
    FN_ENTER(0x42c071cull);
L_42c071c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x5c611u);
    g_addi64(c, 0xb88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c072c(Cpu *c) {
    FN_ENTER(0x42c072cull);
L_42c072c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x5ca11u);
    g_addi64(c, 0xb90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c073c(Cpu *c) {
    FN_ENTER(0x42c073cull);
L_42c073c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x5ce11u);
    g_addi64(c, 0xb98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c074c(Cpu *c) {
    FN_ENTER(0x42c074cull);
L_42c074c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x5d211u);
    g_addi64(c, 0xba0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c075c(Cpu *c) {
    FN_ENTER(0x42c075cull);
L_42c075c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x5d611u);
    g_addi64(c, 0xba8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c076c(Cpu *c) {
    FN_ENTER(0x42c076cull);
L_42c076c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x5da11u);
    g_addi64(c, 0xbb0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c077c(Cpu *c) {
    FN_ENTER(0x42c077cull);
L_42c077c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x5de11u);
    g_addi64(c, 0xbb8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c078c(Cpu *c) {
    FN_ENTER(0x42c078cull);
L_42c078c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x5e211u);
    g_addi64(c, 0xbc0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c079c(Cpu *c) {
    FN_ENTER(0x42c079cull);
L_42c079c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x5e611u);
    g_addi64(c, 0xbc8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c07ac(Cpu *c) {
    FN_ENTER(0x42c07acull);
L_42c07ac:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x5ea11u);
    g_addi64(c, 0xbd0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c07bc(Cpu *c) {
    FN_ENTER(0x42c07bcull);
L_42c07bc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x5ee11u);
    g_addi64(c, 0xbd8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c07cc(Cpu *c) {
    FN_ENTER(0x42c07ccull);
L_42c07cc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x5f211u);
    g_addi64(c, 0xbe0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c07dc(Cpu *c) {
    FN_ENTER(0x42c07dcull);
L_42c07dc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x5f611u);
    g_addi64(c, 0xbe8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c07ec(Cpu *c) {
    FN_ENTER(0x42c07ecull);
L_42c07ec:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x5fa11u);
    g_addi64(c, 0xbf0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c07fc(Cpu *c) {
    FN_ENTER(0x42c07fcull);
L_42c07fc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x5fe11u);
    g_addi64(c, 0xbf8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c080c(Cpu *c) {
    FN_ENTER(0x42c080cull);
L_42c080c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x60211u);
    g_addi64(c, 0xc00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c081c(Cpu *c) {
    FN_ENTER(0x42c081cull);
L_42c081c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x60611u);
    g_addi64(c, 0xc08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c082c(Cpu *c) {
    FN_ENTER(0x42c082cull);
L_42c082c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x60a11u);
    g_addi64(c, 0xc10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c083c(Cpu *c) {
    FN_ENTER(0x42c083cull);
L_42c083c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x60e11u);
    g_addi64(c, 0xc18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c084c(Cpu * __restrict c) {
    uint8_t * __restrict const mem = c->mem;
    uint32_t _tp = le_ld32(mem + (uint32_t)c->tpidrro + 0x1f8u);
    le_st64_off(mem, _tp + 0x80u + ((uint32_t)c->x[0] << 3), c->x[1]);
}
void f_42c085c(Cpu *c) {
    FN_ENTER(0x42c085cull);
L_42c085c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x61611u);
    g_addi64(c, 0xc28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c086c(Cpu *c) {
    FN_ENTER(0x42c086cull);
L_42c086c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x61a11u);
    g_addi64(c, 0xc30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c087c(Cpu *c) {
    FN_ENTER(0x42c087cull);
L_42c087c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x61e11u);
    g_addi64(c, 0xc38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c088c(Cpu *c) {
    FN_ENTER(0x42c088cull);
L_42c088c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x62211u);
    g_addi64(c, 0xc40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c089c(Cpu *c) {
    FN_ENTER(0x42c089cull);
L_42c089c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x62611u);
    g_addi64(c, 0xc48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c08ac(Cpu *c) {
    FN_ENTER(0x42c08acull);
L_42c08ac:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x62a11u);
    g_addi64(c, 0xc50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c08bc(Cpu *c) {
    FN_ENTER(0x42c08bcull);
L_42c08bc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x62e11u);
    g_addi64(c, 0xc58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c08cc(Cpu *c) {
    FN_ENTER(0x42c08ccull);
L_42c08cc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x63211u);
    g_addi64(c, 0xc60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c08dc(Cpu *c) {
    FN_ENTER(0x42c08dcull);
L_42c08dc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x63611u);
    g_addi64(c, 0xc68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c08ec(Cpu *c) {
    FN_ENTER(0x42c08ecull);
L_42c08ec:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x63a11u);
    g_addi64(c, 0xc70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c08fc(Cpu *c) {
    FN_ENTER(0x42c08fcull);
L_42c08fc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x63e11u);
    g_addi64(c, 0xc78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c090c(Cpu *c) {
    FN_ENTER(0x42c090cull);
L_42c090c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x64211u);
    g_addi64(c, 0xc80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c091c(Cpu *c) {
    FN_ENTER(0x42c091cull);
L_42c091c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x64611u);
    g_addi64(c, 0xc88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c092c(Cpu *c) {
    FN_ENTER(0x42c092cull);
L_42c092c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x64a11u);
    g_addi64(c, 0xc90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c093c(Cpu *c) {
    FN_ENTER(0x42c093cull);
L_42c093c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x64e11u);
    g_addi64(c, 0xc98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c094c(Cpu *c) {
    FN_ENTER(0x42c094cull);
L_42c094c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x65211u);
    g_addi64(c, 0xca0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c095c(Cpu *c) {
    FN_ENTER(0x42c095cull);
L_42c095c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x65611u);
    g_addi64(c, 0xca8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c096c(Cpu *c) {
    FN_ENTER(0x42c096cull);
L_42c096c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x65a11u);
    g_addi64(c, 0xcb0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c097c(Cpu *c) {
    FN_ENTER(0x42c097cull);
L_42c097c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x65e11u);
    g_addi64(c, 0xcb8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c098c(Cpu *c) {
    FN_ENTER(0x42c098cull);
L_42c098c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x66211u);
    g_addi64(c, 0xcc0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c099c(Cpu *c) {
    FN_ENTER(0x42c099cull);
L_42c099c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x66611u);
    g_addi64(c, 0xcc8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c09ac(Cpu *c) {
    FN_ENTER(0x42c09acull);
L_42c09ac:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x66a11u);
    g_addi64(c, 0xcd0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c09bc(Cpu *c) {
    FN_ENTER(0x42c09bcull);
L_42c09bc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x66e11u);
    g_addi64(c, 0xcd8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c09cc(Cpu *c) {
    FN_ENTER(0x42c09ccull);
L_42c09cc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x67211u);
    g_addi64(c, 0xce0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c09dc(Cpu *c) {
    FN_ENTER(0x42c09dcull);
L_42c09dc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x67611u);
    g_addi64(c, 0xce8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c09ec(Cpu *c) {
    FN_ENTER(0x42c09ecull);
L_42c09ec:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x67a11u);
    g_addi64(c, 0xcf0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c09fc(Cpu *c) {
    FN_ENTER(0x42c09fcull);
L_42c09fc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x67e11u);
    g_addi64(c, 0xcf8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0a0c(Cpu *c) {
    FN_ENTER(0x42c0a0cull);
L_42c0a0c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x68211u);
    g_addi64(c, 0xd00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0a1c(Cpu *c) {
    FN_ENTER(0x42c0a1cull);
L_42c0a1c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x68611u);
    g_addi64(c, 0xd08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0a2c(Cpu *c) {
    FN_ENTER(0x42c0a2cull);
L_42c0a2c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x68a11u);
    g_addi64(c, 0xd10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0a3c(Cpu *c) {
    FN_ENTER(0x42c0a3cull);
L_42c0a3c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x68e11u);
    g_addi64(c, 0xd18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0a4c(Cpu *c) {
    FN_ENTER(0x42c0a4cull);
L_42c0a4c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x69211u);
    g_addi64(c, 0xd20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0a5c(Cpu *c) {
    FN_ENTER(0x42c0a5cull);
L_42c0a5c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x69611u);
    g_addi64(c, 0xd28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0a6c(Cpu *c) {
    FN_ENTER(0x42c0a6cull);
L_42c0a6c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x69a11u);
    g_addi64(c, 0xd30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0a7c(Cpu *c) {
    FN_ENTER(0x42c0a7cull);
L_42c0a7c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x69e11u);
    g_addi64(c, 0xd38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0a8c(Cpu *c) {
    FN_ENTER(0x42c0a8cull);
L_42c0a8c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x6a211u);
    g_addi64(c, 0xd40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0a9c(Cpu *c) {
    FN_ENTER(0x42c0a9cull);
L_42c0a9c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x6a611u);
    g_addi64(c, 0xd48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0aac(Cpu *c) {
    FN_ENTER(0x42c0aacull);
L_42c0aac:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x6aa11u);
    g_addi64(c, 0xd50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0abc(Cpu *c) {
    FN_ENTER(0x42c0abcull);
L_42c0abc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x6ae11u);
    g_addi64(c, 0xd58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0acc(Cpu *c) {
    FN_ENTER(0x42c0accull);
L_42c0acc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x6b211u);
    g_addi64(c, 0xd60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0adc(Cpu *c) {
    FN_ENTER(0x42c0adcull);
L_42c0adc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x6b611u);
    g_addi64(c, 0xd68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0aec(Cpu *c) {
    FN_ENTER(0x42c0aecull);
L_42c0aec:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x6ba11u);
    g_addi64(c, 0xd70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0afc(Cpu *c) {
    FN_ENTER(0x42c0afcull);
L_42c0afc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x6be11u);
    g_addi64(c, 0xd78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0b0c(Cpu *c) {
    FN_ENTER(0x42c0b0cull);
L_42c0b0c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x6c211u);
    g_addi64(c, 0xd80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0b1c(Cpu *c) {
    FN_ENTER(0x42c0b1cull);
L_42c0b1c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x6c611u);
    g_addi64(c, 0xd88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0b2c(Cpu *c) {
    FN_ENTER(0x42c0b2cull);
L_42c0b2c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x6ca11u);
    g_addi64(c, 0xd90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0b3c(Cpu *c) {
    FN_ENTER(0x42c0b3cull);
L_42c0b3c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x6ce11u);
    g_addi64(c, 0xd98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0b4c(Cpu *c) {
    FN_ENTER(0x42c0b4cull);
L_42c0b4c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x6d211u);
    g_addi64(c, 0xda0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0b5c(Cpu *c) {
    FN_ENTER(0x42c0b5cull);
L_42c0b5c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x6d611u);
    g_addi64(c, 0xda8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0b6c(Cpu *c) {
    FN_ENTER(0x42c0b6cull);
L_42c0b6c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x6da11u);
    g_addi64(c, 0xdb0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0b7c(Cpu *c) {
    FN_ENTER(0x42c0b7cull);
L_42c0b7c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x6de11u);
    g_addi64(c, 0xdb8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0b8c(Cpu *c) {
    FN_ENTER(0x42c0b8cull);
L_42c0b8c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x6e211u);
    g_addi64(c, 0xdc0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0b9c(Cpu *c) {
    FN_ENTER(0x42c0b9cull);
L_42c0b9c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x6e611u);
    g_addi64(c, 0xdc8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0bac(Cpu *c) {
    FN_ENTER(0x42c0bacull);
L_42c0bac:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x6ea11u);
    g_addi64(c, 0xdd0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0bbc(Cpu *c) {
    FN_ENTER(0x42c0bbcull);
L_42c0bbc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x6ee11u);
    g_addi64(c, 0xdd8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0bcc(Cpu *c) {
    FN_ENTER(0x42c0bccull);
L_42c0bcc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x6f211u);
    g_addi64(c, 0xde0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0bdc(Cpu *c) {
    FN_ENTER(0x42c0bdcull);
L_42c0bdc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x6f611u);
    g_addi64(c, 0xde8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0bec(Cpu *c) {
    FN_ENTER(0x42c0becull);
L_42c0bec:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x6fa11u);
    g_addi64(c, 0xdf0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0bfc(Cpu *c) {
    FN_ENTER(0x42c0bfcull);
L_42c0bfc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x6fe11u);
    g_addi64(c, 0xdf8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0c0c(Cpu *c) {
    FN_ENTER(0x42c0c0cull);
L_42c0c0c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x70211u);
    g_addi64(c, 0xe00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0c1c(Cpu *c) {
    FN_ENTER(0x42c0c1cull);
L_42c0c1c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x70611u);
    g_addi64(c, 0xe08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0c2c(Cpu *c) {
    FN_ENTER(0x42c0c2cull);
L_42c0c2c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x70a11u);
    g_addi64(c, 0xe10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0c3c(Cpu *c) {
    FN_ENTER(0x42c0c3cull);
L_42c0c3c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x70e11u);
    g_addi64(c, 0xe18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0c4c(Cpu *c) {
    FN_ENTER(0x42c0c4cull);
L_42c0c4c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x71211u);
    g_addi64(c, 0xe20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0c5c(Cpu *c) {
    FN_ENTER(0x42c0c5cull);
L_42c0c5c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x71611u);
    g_addi64(c, 0xe28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0c6c(Cpu *c) {
    FN_ENTER(0x42c0c6cull);
L_42c0c6c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x71a11u);
    g_addi64(c, 0xe30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0c7c(Cpu *c) {
    FN_ENTER(0x42c0c7cull);
L_42c0c7c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x71e11u);
    g_addi64(c, 0xe38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0c8c(Cpu *c) {
    FN_ENTER(0x42c0c8cull);
L_42c0c8c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x72211u);
    g_addi64(c, 0xe40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0c9c(Cpu *c) {
    FN_ENTER(0x42c0c9cull);
L_42c0c9c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x72611u);
    g_addi64(c, 0xe48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0cac(Cpu *c) {
    FN_ENTER(0x42c0cacull);
L_42c0cac:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x72a11u);
    g_addi64(c, 0xe50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0cbc(Cpu *c) {
    FN_ENTER(0x42c0cbcull);
L_42c0cbc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x72e11u);
    g_addi64(c, 0xe58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0ccc(Cpu *c) {
    FN_ENTER(0x42c0cccull);
L_42c0ccc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x73211u);
    g_addi64(c, 0xe60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0cdc(Cpu *c) {
    FN_ENTER(0x42c0cdcull);
L_42c0cdc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x73611u);
    g_addi64(c, 0xe68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0cec(Cpu *c) {
    FN_ENTER(0x42c0cecull);
L_42c0cec:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x73a11u);
    g_addi64(c, 0xe70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0cfc(Cpu *c) {
    FN_ENTER(0x42c0cfcull);
L_42c0cfc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x73e11u);
    g_addi64(c, 0xe78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0d0c(Cpu *c) {
    FN_ENTER(0x42c0d0cull);
L_42c0d0c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x74211u);
    g_addi64(c, 0xe80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0d1c(Cpu *c) {
    FN_ENTER(0x42c0d1cull);
L_42c0d1c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x74611u);
    g_addi64(c, 0xe88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0d2c(Cpu *c) {
    FN_ENTER(0x42c0d2cull);
L_42c0d2c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x74a11u);
    g_addi64(c, 0xe90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0d3c(Cpu *c) {
    FN_ENTER(0x42c0d3cull);
L_42c0d3c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x74e11u);
    g_addi64(c, 0xe98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0d4c(Cpu *c) {
    FN_ENTER(0x42c0d4cull);
L_42c0d4c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x75211u);
    g_addi64(c, 0xea0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0d5c(Cpu *c) {
    FN_ENTER(0x42c0d5cull);
L_42c0d5c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x75611u);
    g_addi64(c, 0xea8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0d6c(Cpu *c) {
    FN_ENTER(0x42c0d6cull);
L_42c0d6c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x75a11u);
    g_addi64(c, 0xeb0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0d7c(Cpu *c) {
    FN_ENTER(0x42c0d7cull);
L_42c0d7c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x75e11u);
    g_addi64(c, 0xeb8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0d8c(Cpu *c) {
    FN_ENTER(0x42c0d8cull);
L_42c0d8c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x76211u);
    g_addi64(c, 0xec0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0d9c(Cpu *c) {
    FN_ENTER(0x42c0d9cull);
L_42c0d9c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x76611u);
    g_addi64(c, 0xec8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0dac(Cpu *c) {
    FN_ENTER(0x42c0dacull);
L_42c0dac:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x76a11u);
    g_addi64(c, 0xed0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0dbc(Cpu *c) {
    FN_ENTER(0x42c0dbcull);
L_42c0dbc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x76e11u);
    g_addi64(c, 0xed8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0dcc(Cpu *c) {
    FN_ENTER(0x42c0dccull);
L_42c0dcc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x77211u);
    g_addi64(c, 0xee0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0ddc(Cpu *c) {
    FN_ENTER(0x42c0ddcull);
L_42c0ddc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x77611u);
    g_addi64(c, 0xee8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0dec(Cpu *c) {
    FN_ENTER(0x42c0decull);
L_42c0dec:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x77a11u);
    g_addi64(c, 0xef0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0dfc(Cpu *c) {
    FN_ENTER(0x42c0dfcull);
L_42c0dfc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x77e11u);
    g_addi64(c, 0xef8210u);
    TAIL_CALL(rt_br(c, 17));
}
