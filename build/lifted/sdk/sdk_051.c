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
void f_42bcf8c(Cpu *c) {
    FN_ENTER(0x42bcf8cull);
L_42bcf8c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x7e211u);
    g_addi64(c, 0xfc0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcf9c(Cpu *c) {
    FN_ENTER(0x42bcf9cull);
L_42bcf9c:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x7e611u);
    g_addi64(c, 0xfc8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcfac(Cpu *c) {
    FN_ENTER(0x42bcfacull);
L_42bcfac:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x7ea11u);
    g_addi64(c, 0xfd0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcfbc(Cpu *c) {
    FN_ENTER(0x42bcfbcull);
L_42bcfbc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x7ee11u);
    g_addi64(c, 0xfd8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcfcc(Cpu *c) {
    FN_ENTER(0x42bcfccull);
L_42bcfcc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x7f211u);
    g_addi64(c, 0xfe0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcfdc(Cpu *c) {
    FN_ENTER(0x42bcfdcull);
L_42bcfdc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x7f611u);
    g_addi64(c, 0xfe8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcfec(Cpu *c) {
    FN_ENTER(0x42bcfecull);
L_42bcfec:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x7fa11u);
    g_addi64(c, 0xff0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bcffc(Cpu *c) {
    FN_ENTER(0x42bcffcull);
L_42bcffc:;
    c->x[16] = (uint64_t)(0x46b4000ull);
    g_ld64_u(c, 0x7fe11u);
    g_addi64(c, 0xff8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd00c(Cpu *c) {
    FN_ENTER(0x42bd00cull);
L_42bd00c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x211u);
    g_addi64(c, 0x210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd01c(Cpu *c) {
    FN_ENTER(0x42bd01cull);
L_42bd01c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x611u);
    g_addi64(c, 0x8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd02c(Cpu *c) {
    FN_ENTER(0x42bd02cull);
L_42bd02c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0xa11u);
    g_addi64(c, 0x10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd03c(Cpu *c) {
    FN_ENTER(0x42bd03cull);
L_42bd03c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0xe11u);
    g_addi64(c, 0x18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd04c(Cpu *c) {
    FN_ENTER(0x42bd04cull);
L_42bd04c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x1211u);
    g_addi64(c, 0x20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd05c(Cpu *c) {
    FN_ENTER(0x42bd05cull);
L_42bd05c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x1611u);
    g_addi64(c, 0x28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd06c(Cpu *c) {
    FN_ENTER(0x42bd06cull);
L_42bd06c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x1a11u);
    g_addi64(c, 0x30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd07c(Cpu *c) {
    FN_ENTER(0x42bd07cull);
L_42bd07c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x1e11u);
    g_addi64(c, 0x38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd08c(Cpu *c) {
    FN_ENTER(0x42bd08cull);
L_42bd08c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x2211u);
    g_addi64(c, 0x40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd09c(Cpu *c) {
    FN_ENTER(0x42bd09cull);
L_42bd09c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x2611u);
    g_addi64(c, 0x48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd0ac(Cpu *c) {
    FN_ENTER(0x42bd0acull);
L_42bd0ac:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x2a11u);
    g_addi64(c, 0x50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd0bc(Cpu *c) {
    FN_ENTER(0x42bd0bcull);
L_42bd0bc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x2e11u);
    g_addi64(c, 0x58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd0cc(Cpu *c) {
    FN_ENTER(0x42bd0ccull);
L_42bd0cc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x3211u);
    g_addi64(c, 0x60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd0dc(Cpu *c) {
    FN_ENTER(0x42bd0dcull);
L_42bd0dc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x3611u);
    g_addi64(c, 0x68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd0ec(Cpu *c) {
    FN_ENTER(0x42bd0ecull);
L_42bd0ec:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x3a11u);
    g_addi64(c, 0x70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd0fc(Cpu *c) {
    FN_ENTER(0x42bd0fcull);
L_42bd0fc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x3e11u);
    g_addi64(c, 0x78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd10c(Cpu *c) {
    FN_ENTER(0x42bd10cull);
L_42bd10c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x4211u);
    g_addi64(c, 0x80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd11c(Cpu *c) {
    FN_ENTER(0x42bd11cull);
L_42bd11c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x4611u);
    g_addi64(c, 0x88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd12c(Cpu *c) {
    FN_ENTER(0x42bd12cull);
L_42bd12c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x4a11u);
    g_addi64(c, 0x90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd13c(Cpu *c) {
    FN_ENTER(0x42bd13cull);
L_42bd13c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x4e11u);
    g_addi64(c, 0x98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd14c(Cpu *c) {
    FN_ENTER(0x42bd14cull);
L_42bd14c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x5211u);
    g_addi64(c, 0xa0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd15c(Cpu *c) {
    FN_ENTER(0x42bd15cull);
L_42bd15c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x5611u);
    g_addi64(c, 0xa8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd16c(Cpu *c) {
    FN_ENTER(0x42bd16cull);
L_42bd16c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x5a11u);
    g_addi64(c, 0xb0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd17c(Cpu *c) {
    FN_ENTER(0x42bd17cull);
L_42bd17c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x5e11u);
    g_addi64(c, 0xb8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd18c(Cpu *c) {
    FN_ENTER(0x42bd18cull);
L_42bd18c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x6211u);
    g_addi64(c, 0xc0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd19c(Cpu *c) {
    FN_ENTER(0x42bd19cull);
L_42bd19c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x6611u);
    g_addi64(c, 0xc8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd1ac(Cpu *c) {
    FN_ENTER(0x42bd1acull);
L_42bd1ac:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x6a11u);
    g_addi64(c, 0xd0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd1bc(Cpu *c) {
    FN_ENTER(0x42bd1bcull);
L_42bd1bc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x6e11u);
    g_addi64(c, 0xd8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd1cc(Cpu *c) {
    FN_ENTER(0x42bd1ccull);
L_42bd1cc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x7211u);
    g_addi64(c, 0xe0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd1dc(Cpu *c) {
    FN_ENTER(0x42bd1dcull);
L_42bd1dc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x7611u);
    g_addi64(c, 0xe8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd1ec(Cpu *c) {
    FN_ENTER(0x42bd1ecull);
L_42bd1ec:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x7a11u);
    g_addi64(c, 0xf0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd1fc(Cpu *c) {
    FN_ENTER(0x42bd1fcull);
L_42bd1fc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x7e11u);
    g_addi64(c, 0xf8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd20c(Cpu *c) {
    FN_ENTER(0x42bd20cull);
L_42bd20c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x8211u);
    g_addi64(c, 0x100210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd21c(Cpu *c) {
    FN_ENTER(0x42bd21cull);
L_42bd21c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x8611u);
    g_addi64(c, 0x108210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd22c(Cpu *c) {
    FN_ENTER(0x42bd22cull);
L_42bd22c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x8a11u);
    g_addi64(c, 0x110210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd23c(Cpu *c) {
    FN_ENTER(0x42bd23cull);
L_42bd23c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x8e11u);
    g_addi64(c, 0x118210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd24c(Cpu *c) {
    FN_ENTER(0x42bd24cull);
L_42bd24c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x9211u);
    g_addi64(c, 0x120210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd25c(Cpu *c) {
    FN_ENTER(0x42bd25cull);
L_42bd25c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x9611u);
    g_addi64(c, 0x128210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd26c(Cpu *c) {
    FN_ENTER(0x42bd26cull);
L_42bd26c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x9a11u);
    g_addi64(c, 0x130210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd27c(Cpu *c) {
    FN_ENTER(0x42bd27cull);
L_42bd27c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x9e11u);
    g_addi64(c, 0x138210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd28c(Cpu *c) {
    FN_ENTER(0x42bd28cull);
L_42bd28c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0xa211u);
    g_addi64(c, 0x140210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd29c(Cpu *c) {
    FN_ENTER(0x42bd29cull);
L_42bd29c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0xa611u);
    g_addi64(c, 0x148210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd2ac(Cpu *c) {
    FN_ENTER(0x42bd2acull);
L_42bd2ac:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0xaa11u);
    g_addi64(c, 0x150210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd2bc(Cpu *c) {
    FN_ENTER(0x42bd2bcull);
L_42bd2bc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0xae11u);
    g_addi64(c, 0x158210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd2cc(Cpu *c) {
    FN_ENTER(0x42bd2ccull);
L_42bd2cc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0xb211u);
    g_addi64(c, 0x160210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd2dc(Cpu *c) {
    FN_ENTER(0x42bd2dcull);
L_42bd2dc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0xb611u);
    g_addi64(c, 0x168210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd2ec(Cpu *c) {
    FN_ENTER(0x42bd2ecull);
L_42bd2ec:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0xba11u);
    g_addi64(c, 0x170210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd2fc(Cpu *c) {
    FN_ENTER(0x42bd2fcull);
L_42bd2fc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0xbe11u);
    g_addi64(c, 0x178210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd30c(Cpu *c) {
    FN_ENTER(0x42bd30cull);
L_42bd30c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0xc211u);
    g_addi64(c, 0x180210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd31c(Cpu *c) {
    FN_ENTER(0x42bd31cull);
L_42bd31c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0xc611u);
    g_addi64(c, 0x188210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd32c(Cpu *c) {
    FN_ENTER(0x42bd32cull);
L_42bd32c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0xca11u);
    g_addi64(c, 0x190210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd33c(Cpu *c) {
    FN_ENTER(0x42bd33cull);
L_42bd33c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0xce11u);
    g_addi64(c, 0x198210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd34c(Cpu *c) {
    FN_ENTER(0x42bd34cull);
L_42bd34c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0xd211u);
    g_addi64(c, 0x1a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd35c(Cpu *c) {
    FN_ENTER(0x42bd35cull);
L_42bd35c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0xd611u);
    g_addi64(c, 0x1a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd36c(Cpu *c) {
    FN_ENTER(0x42bd36cull);
L_42bd36c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0xda11u);
    g_addi64(c, 0x1b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd37c(Cpu *c) {
    FN_ENTER(0x42bd37cull);
L_42bd37c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0xde11u);
    g_addi64(c, 0x1b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd38c(Cpu *c) {
    FN_ENTER(0x42bd38cull);
L_42bd38c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0xe211u);
    g_addi64(c, 0x1c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd39c(Cpu *c) {
    FN_ENTER(0x42bd39cull);
L_42bd39c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0xe611u);
    g_addi64(c, 0x1c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd3ac(Cpu *c) {
    FN_ENTER(0x42bd3acull);
L_42bd3ac:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0xea11u);
    g_addi64(c, 0x1d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd3bc(Cpu *c) {
    FN_ENTER(0x42bd3bcull);
L_42bd3bc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0xee11u);
    g_addi64(c, 0x1d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd3cc(Cpu *c) {
    FN_ENTER(0x42bd3ccull);
L_42bd3cc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0xf211u);
    g_addi64(c, 0x1e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd3dc(Cpu *c) {
    FN_ENTER(0x42bd3dcull);
L_42bd3dc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0xf611u);
    g_addi64(c, 0x1e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd3ec(Cpu *c) {
    FN_ENTER(0x42bd3ecull);
L_42bd3ec:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0xfa11u);
    g_addi64(c, 0x1f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd3fc(Cpu *c) {
    FN_ENTER(0x42bd3fcull);
L_42bd3fc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0xfe11u);
    g_addi64(c, 0x1f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd40c(Cpu *c) {
    FN_ENTER(0x42bd40cull);
L_42bd40c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x10211u);
    g_addi64(c, 0x200210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd41c(Cpu *c) {
    FN_ENTER(0x42bd41cull);
L_42bd41c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x10611u);
    g_addi64(c, 0x208210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd42c(Cpu *c) {
    FN_ENTER(0x42bd42cull);
L_42bd42c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x10a11u);
    g_addi64(c, 0x210210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd43c(Cpu *c) {
    FN_ENTER(0x42bd43cull);
L_42bd43c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x10e11u);
    g_addi64(c, 0x218210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd44c(Cpu *c) {
    FN_ENTER(0x42bd44cull);
L_42bd44c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x11211u);
    g_addi64(c, 0x220210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd45c(Cpu *c) {
    FN_ENTER(0x42bd45cull);
L_42bd45c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x11611u);
    g_addi64(c, 0x228210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd46c(Cpu *c) {
    FN_ENTER(0x42bd46cull);
L_42bd46c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x11a11u);
    g_addi64(c, 0x230210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd47c(Cpu *c) {
    FN_ENTER(0x42bd47cull);
L_42bd47c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x11e11u);
    g_addi64(c, 0x238210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd48c(Cpu *c) {
    FN_ENTER(0x42bd48cull);
L_42bd48c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x12211u);
    g_addi64(c, 0x240210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd49c(Cpu *c) {
    FN_ENTER(0x42bd49cull);
L_42bd49c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x12611u);
    g_addi64(c, 0x248210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd4ac(Cpu *c) {
    FN_ENTER(0x42bd4acull);
L_42bd4ac:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x12a11u);
    g_addi64(c, 0x250210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd4bc(Cpu *c) {
    FN_ENTER(0x42bd4bcull);
L_42bd4bc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x12e11u);
    g_addi64(c, 0x258210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd4cc(Cpu *c) {
    FN_ENTER(0x42bd4ccull);
L_42bd4cc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x13211u);
    g_addi64(c, 0x260210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd4dc(Cpu *c) {
    FN_ENTER(0x42bd4dcull);
L_42bd4dc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x13611u);
    g_addi64(c, 0x268210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd4ec(Cpu *c) {
    FN_ENTER(0x42bd4ecull);
L_42bd4ec:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x13a11u);
    g_addi64(c, 0x270210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd4fc(Cpu *c) {
    FN_ENTER(0x42bd4fcull);
L_42bd4fc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x13e11u);
    g_addi64(c, 0x278210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd50c(Cpu *c) {
    FN_ENTER(0x42bd50cull);
L_42bd50c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x14211u);
    g_addi64(c, 0x280210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd51c(Cpu *c) {
    FN_ENTER(0x42bd51cull);
L_42bd51c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x14611u);
    g_addi64(c, 0x288210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd52c(Cpu *c) {
    FN_ENTER(0x42bd52cull);
L_42bd52c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x14a11u);
    g_addi64(c, 0x290210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd53c(Cpu *c) {
    FN_ENTER(0x42bd53cull);
L_42bd53c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x14e11u);
    g_addi64(c, 0x298210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd54c(Cpu *c) {
    FN_ENTER(0x42bd54cull);
L_42bd54c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x15211u);
    g_addi64(c, 0x2a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd55c(Cpu *c) {
    FN_ENTER(0x42bd55cull);
L_42bd55c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x15611u);
    g_addi64(c, 0x2a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd56c(Cpu *c) {
    FN_ENTER(0x42bd56cull);
L_42bd56c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x15a11u);
    g_addi64(c, 0x2b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd57c(Cpu *c) {
    FN_ENTER(0x42bd57cull);
L_42bd57c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x15e11u);
    g_addi64(c, 0x2b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd58c(Cpu *c) {
    FN_ENTER(0x42bd58cull);
L_42bd58c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x16211u);
    g_addi64(c, 0x2c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd59c(Cpu *c) {
    FN_ENTER(0x42bd59cull);
L_42bd59c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x16611u);
    g_addi64(c, 0x2c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd5ac(Cpu *c) {
    FN_ENTER(0x42bd5acull);
L_42bd5ac:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x16a11u);
    g_addi64(c, 0x2d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd5bc(Cpu *c) {
    FN_ENTER(0x42bd5bcull);
L_42bd5bc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x16e11u);
    g_addi64(c, 0x2d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd5cc(Cpu *c) {
    FN_ENTER(0x42bd5ccull);
L_42bd5cc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x17211u);
    g_addi64(c, 0x2e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd5dc(Cpu *c) {
    FN_ENTER(0x42bd5dcull);
L_42bd5dc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x17611u);
    g_addi64(c, 0x2e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd5ec(Cpu *c) {
    FN_ENTER(0x42bd5ecull);
L_42bd5ec:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x17a11u);
    g_addi64(c, 0x2f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd5fc(Cpu *c) {
    FN_ENTER(0x42bd5fcull);
L_42bd5fc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x17e11u);
    g_addi64(c, 0x2f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd60c(Cpu *c) {
    FN_ENTER(0x42bd60cull);
L_42bd60c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x18211u);
    g_addi64(c, 0x300210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd61c(Cpu *c) {
    FN_ENTER(0x42bd61cull);
L_42bd61c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x18611u);
    g_addi64(c, 0x308210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd62c(Cpu *c) {
    FN_ENTER(0x42bd62cull);
L_42bd62c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x18a11u);
    g_addi64(c, 0x310210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd63c(Cpu *c) {
    FN_ENTER(0x42bd63cull);
L_42bd63c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x18e11u);
    g_addi64(c, 0x318210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd64c(Cpu *c) {
    FN_ENTER(0x42bd64cull);
L_42bd64c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x19211u);
    g_addi64(c, 0x320210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd65c(Cpu *c) {
    FN_ENTER(0x42bd65cull);
L_42bd65c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x19611u);
    g_addi64(c, 0x328210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd66c(Cpu *c) {
    FN_ENTER(0x42bd66cull);
L_42bd66c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x19a11u);
    g_addi64(c, 0x330210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd67c(Cpu *c) {
    FN_ENTER(0x42bd67cull);
L_42bd67c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x19e11u);
    g_addi64(c, 0x338210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd68c(Cpu *c) {
    FN_ENTER(0x42bd68cull);
L_42bd68c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x1a211u);
    g_addi64(c, 0x340210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd69c(Cpu *c) {
    FN_ENTER(0x42bd69cull);
L_42bd69c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x1a611u);
    g_addi64(c, 0x348210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd6ac(Cpu *c) {
    FN_ENTER(0x42bd6acull);
L_42bd6ac:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x1aa11u);
    g_addi64(c, 0x350210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd6bc(Cpu *c) {
    FN_ENTER(0x42bd6bcull);
L_42bd6bc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x1ae11u);
    g_addi64(c, 0x358210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd6cc(Cpu *c) {
    FN_ENTER(0x42bd6ccull);
L_42bd6cc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x1b211u);
    g_addi64(c, 0x360210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd6dc(Cpu *c) {
    FN_ENTER(0x42bd6dcull);
L_42bd6dc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x1b611u);
    g_addi64(c, 0x368210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd6ec(Cpu *c) {
    FN_ENTER(0x42bd6ecull);
L_42bd6ec:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x1ba11u);
    g_addi64(c, 0x370210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd6fc(Cpu *c) {
    FN_ENTER(0x42bd6fcull);
L_42bd6fc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x1be11u);
    g_addi64(c, 0x378210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd70c(Cpu *c) {
    FN_ENTER(0x42bd70cull);
L_42bd70c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x1c211u);
    g_addi64(c, 0x380210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd71c(Cpu *c) {
    FN_ENTER(0x42bd71cull);
L_42bd71c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x1c611u);
    g_addi64(c, 0x388210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd72c(Cpu *c) {
    FN_ENTER(0x42bd72cull);
L_42bd72c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x1ca11u);
    g_addi64(c, 0x390210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd73c(Cpu *c) {
    FN_ENTER(0x42bd73cull);
L_42bd73c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x1ce11u);
    g_addi64(c, 0x398210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd74c(Cpu *c) {
    FN_ENTER(0x42bd74cull);
L_42bd74c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x1d211u);
    g_addi64(c, 0x3a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd75c(Cpu *c) {
    FN_ENTER(0x42bd75cull);
L_42bd75c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x1d611u);
    g_addi64(c, 0x3a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd76c(Cpu *c) {
    FN_ENTER(0x42bd76cull);
L_42bd76c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x1da11u);
    g_addi64(c, 0x3b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd77c(Cpu *c) {
    FN_ENTER(0x42bd77cull);
L_42bd77c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x1de11u);
    g_addi64(c, 0x3b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd78c(Cpu *c) {
    FN_ENTER(0x42bd78cull);
L_42bd78c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x1e211u);
    g_addi64(c, 0x3c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd79c(Cpu *c) {
    FN_ENTER(0x42bd79cull);
L_42bd79c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x1e611u);
    g_addi64(c, 0x3c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd7ac(Cpu *c) {
    FN_ENTER(0x42bd7acull);
L_42bd7ac:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x1ea11u);
    g_addi64(c, 0x3d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd7bc(Cpu *c) {
    FN_ENTER(0x42bd7bcull);
L_42bd7bc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x1ee11u);
    g_addi64(c, 0x3d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd7cc(Cpu *c) {
    FN_ENTER(0x42bd7ccull);
L_42bd7cc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x1f211u);
    g_addi64(c, 0x3e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd7dc(Cpu *c) {
    FN_ENTER(0x42bd7dcull);
L_42bd7dc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x1f611u);
    g_addi64(c, 0x3e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd7ec(Cpu *c) {
    FN_ENTER(0x42bd7ecull);
L_42bd7ec:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x1fa11u);
    g_addi64(c, 0x3f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd7fc(Cpu *c) {
    FN_ENTER(0x42bd7fcull);
L_42bd7fc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x1fe11u);
    g_addi64(c, 0x3f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd80c(Cpu *c) {
    FN_ENTER(0x42bd80cull);
L_42bd80c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x20211u);
    g_addi64(c, 0x400210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd81c(Cpu *c) {
    FN_ENTER(0x42bd81cull);
L_42bd81c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x20611u);
    g_addi64(c, 0x408210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd82c(Cpu *c) {
    FN_ENTER(0x42bd82cull);
L_42bd82c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x20a11u);
    g_addi64(c, 0x410210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd83c(Cpu *c) {
    FN_ENTER(0x42bd83cull);
L_42bd83c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x20e11u);
    g_addi64(c, 0x418210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd84c(Cpu *c) {
    FN_ENTER(0x42bd84cull);
L_42bd84c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x21211u);
    g_addi64(c, 0x420210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd85c(Cpu *c) {
    FN_ENTER(0x42bd85cull);
L_42bd85c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x21611u);
    g_addi64(c, 0x428210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd86c(Cpu *c) {
    FN_ENTER(0x42bd86cull);
L_42bd86c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x21a11u);
    g_addi64(c, 0x430210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd87c(Cpu *c) {
    FN_ENTER(0x42bd87cull);
L_42bd87c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x21e11u);
    g_addi64(c, 0x438210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd88c(Cpu *c) {
    FN_ENTER(0x42bd88cull);
L_42bd88c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x22211u);
    g_addi64(c, 0x440210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd89c(Cpu *c) {
    FN_ENTER(0x42bd89cull);
L_42bd89c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x22611u);
    g_addi64(c, 0x448210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd8ac(Cpu *c) {
    FN_ENTER(0x42bd8acull);
L_42bd8ac:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x22a11u);
    g_addi64(c, 0x450210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd8bc(Cpu *c) {
    FN_ENTER(0x42bd8bcull);
L_42bd8bc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x22e11u);
    g_addi64(c, 0x458210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd8cc(Cpu *c) {
    FN_ENTER(0x42bd8ccull);
L_42bd8cc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x23211u);
    g_addi64(c, 0x460210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd8dc(Cpu *c) {
    FN_ENTER(0x42bd8dcull);
L_42bd8dc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x23611u);
    g_addi64(c, 0x468210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd8ec(Cpu *c) {
    FN_ENTER(0x42bd8ecull);
L_42bd8ec:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x23a11u);
    g_addi64(c, 0x470210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd8fc(Cpu *c) {
    FN_ENTER(0x42bd8fcull);
L_42bd8fc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x23e11u);
    g_addi64(c, 0x478210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd90c(Cpu *c) {
    FN_ENTER(0x42bd90cull);
L_42bd90c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x24211u);
    g_addi64(c, 0x480210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd91c(Cpu *c) {
    FN_ENTER(0x42bd91cull);
L_42bd91c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x24611u);
    g_addi64(c, 0x488210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd92c(Cpu *c) {
    FN_ENTER(0x42bd92cull);
L_42bd92c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x24a11u);
    g_addi64(c, 0x490210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd93c(Cpu *c) {
    FN_ENTER(0x42bd93cull);
L_42bd93c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x24e11u);
    g_addi64(c, 0x498210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd94c(Cpu *c) {
    FN_ENTER(0x42bd94cull);
L_42bd94c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x25211u);
    g_addi64(c, 0x4a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd95c(Cpu *c) {
    FN_ENTER(0x42bd95cull);
L_42bd95c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x25611u);
    g_addi64(c, 0x4a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd96c(Cpu *c) {
    FN_ENTER(0x42bd96cull);
L_42bd96c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x25a11u);
    g_addi64(c, 0x4b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd97c(Cpu *c) {
    FN_ENTER(0x42bd97cull);
L_42bd97c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x25e11u);
    g_addi64(c, 0x4b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd98c(Cpu *c) {
    FN_ENTER(0x42bd98cull);
L_42bd98c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x26211u);
    g_addi64(c, 0x4c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd99c(Cpu *c) {
    FN_ENTER(0x42bd99cull);
L_42bd99c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x26611u);
    g_addi64(c, 0x4c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd9ac(Cpu *c) {
    FN_ENTER(0x42bd9acull);
L_42bd9ac:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x26a11u);
    g_addi64(c, 0x4d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd9bc(Cpu *c) {
    FN_ENTER(0x42bd9bcull);
L_42bd9bc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x26e11u);
    g_addi64(c, 0x4d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd9cc(Cpu *c) {
    FN_ENTER(0x42bd9ccull);
L_42bd9cc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x27211u);
    g_addi64(c, 0x4e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd9dc(Cpu *c) {
    FN_ENTER(0x42bd9dcull);
L_42bd9dc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x27611u);
    g_addi64(c, 0x4e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd9ec(Cpu *c) {
    FN_ENTER(0x42bd9ecull);
L_42bd9ec:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x27a11u);
    g_addi64(c, 0x4f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bd9fc(Cpu *c) {
    FN_ENTER(0x42bd9fcull);
L_42bd9fc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x27e11u);
    g_addi64(c, 0x4f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bda0c(Cpu *c) {
    FN_ENTER(0x42bda0cull);
L_42bda0c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x28211u);
    g_addi64(c, 0x500210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bda1c(Cpu *c) {
    FN_ENTER(0x42bda1cull);
L_42bda1c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x28611u);
    g_addi64(c, 0x508210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bda2c(Cpu *c) {
    FN_ENTER(0x42bda2cull);
L_42bda2c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x28a11u);
    g_addi64(c, 0x510210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bda3c(Cpu *c) {
    FN_ENTER(0x42bda3cull);
L_42bda3c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x28e11u);
    g_addi64(c, 0x518210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bda4c(Cpu *c) {
    FN_ENTER(0x42bda4cull);
L_42bda4c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x29211u);
    g_addi64(c, 0x520210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bda5c(Cpu *c) {
    FN_ENTER(0x42bda5cull);
L_42bda5c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x29611u);
    g_addi64(c, 0x528210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bda6c(Cpu *c) {
    FN_ENTER(0x42bda6cull);
L_42bda6c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x29a11u);
    g_addi64(c, 0x530210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bda7c(Cpu *c) {
    FN_ENTER(0x42bda7cull);
L_42bda7c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x29e11u);
    g_addi64(c, 0x538210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bda8c(Cpu *c) {
    FN_ENTER(0x42bda8cull);
L_42bda8c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x2a211u);
    g_addi64(c, 0x540210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bda9c(Cpu *c) {
    FN_ENTER(0x42bda9cull);
L_42bda9c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x2a611u);
    g_addi64(c, 0x548210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdaac(Cpu *c) {
    FN_ENTER(0x42bdaacull);
L_42bdaac:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x2aa11u);
    g_addi64(c, 0x550210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdabc(Cpu *c) {
    FN_ENTER(0x42bdabcull);
L_42bdabc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x2ae11u);
    g_addi64(c, 0x558210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdacc(Cpu *c) {
    FN_ENTER(0x42bdaccull);
L_42bdacc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x2b211u);
    g_addi64(c, 0x560210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdadc(Cpu *c) {
    FN_ENTER(0x42bdadcull);
L_42bdadc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x2b611u);
    g_addi64(c, 0x568210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdaec(Cpu *c) {
    FN_ENTER(0x42bdaecull);
L_42bdaec:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x2ba11u);
    g_addi64(c, 0x570210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdafc(Cpu *c) {
    FN_ENTER(0x42bdafcull);
L_42bdafc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x2be11u);
    g_addi64(c, 0x578210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdb0c(Cpu *c) {
    FN_ENTER(0x42bdb0cull);
L_42bdb0c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x2c211u);
    g_addi64(c, 0x580210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdb1c(Cpu *c) {
    FN_ENTER(0x42bdb1cull);
L_42bdb1c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x2c611u);
    g_addi64(c, 0x588210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdb2c(Cpu *c) {
    FN_ENTER(0x42bdb2cull);
L_42bdb2c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x2ca11u);
    g_addi64(c, 0x590210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdb3c(Cpu *c) {
    FN_ENTER(0x42bdb3cull);
L_42bdb3c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x2ce11u);
    g_addi64(c, 0x598210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdb4c(Cpu *c) {
    FN_ENTER(0x42bdb4cull);
L_42bdb4c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x2d211u);
    g_addi64(c, 0x5a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdb5c(Cpu *c) {
    FN_ENTER(0x42bdb5cull);
L_42bdb5c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x2d611u);
    g_addi64(c, 0x5a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdb6c(Cpu *c) {
    FN_ENTER(0x42bdb6cull);
L_42bdb6c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x2da11u);
    g_addi64(c, 0x5b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdb7c(Cpu *c) {
    FN_ENTER(0x42bdb7cull);
L_42bdb7c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x2de11u);
    g_addi64(c, 0x5b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdb8c(Cpu *c) {
    FN_ENTER(0x42bdb8cull);
L_42bdb8c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x2e211u);
    g_addi64(c, 0x5c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdb9c(Cpu *c) {
    FN_ENTER(0x42bdb9cull);
L_42bdb9c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x2e611u);
    g_addi64(c, 0x5c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdbac(Cpu *c) {
    FN_ENTER(0x42bdbacull);
L_42bdbac:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x2ea11u);
    g_addi64(c, 0x5d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdbbc(Cpu *c) {
    FN_ENTER(0x42bdbbcull);
L_42bdbbc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x2ee11u);
    g_addi64(c, 0x5d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdbcc(Cpu *c) {
    FN_ENTER(0x42bdbccull);
L_42bdbcc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x2f211u);
    g_addi64(c, 0x5e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdbdc(Cpu *c) {
    FN_ENTER(0x42bdbdcull);
L_42bdbdc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x2f611u);
    g_addi64(c, 0x5e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdbec(Cpu *c) {
    FN_ENTER(0x42bdbecull);
L_42bdbec:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x2fa11u);
    g_addi64(c, 0x5f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdbfc(Cpu *c) {
    FN_ENTER(0x42bdbfcull);
L_42bdbfc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x2fe11u);
    g_addi64(c, 0x5f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdc0c(Cpu *c) {
    FN_ENTER(0x42bdc0cull);
L_42bdc0c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x30211u);
    g_addi64(c, 0x600210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdc1c(Cpu *c) {
    FN_ENTER(0x42bdc1cull);
L_42bdc1c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x30611u);
    g_addi64(c, 0x608210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdc2c(Cpu *c) {
    FN_ENTER(0x42bdc2cull);
L_42bdc2c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x30a11u);
    g_addi64(c, 0x610210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdc3c(Cpu *c) {
    FN_ENTER(0x42bdc3cull);
L_42bdc3c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x30e11u);
    g_addi64(c, 0x618210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdc4c(Cpu *c) {
    FN_ENTER(0x42bdc4cull);
L_42bdc4c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x31211u);
    g_addi64(c, 0x620210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdc5c(Cpu *c) {
    FN_ENTER(0x42bdc5cull);
L_42bdc5c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x31611u);
    g_addi64(c, 0x628210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdc6c(Cpu *c) {
    FN_ENTER(0x42bdc6cull);
L_42bdc6c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x31a11u);
    g_addi64(c, 0x630210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdc7c(Cpu *c) {
    FN_ENTER(0x42bdc7cull);
L_42bdc7c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x31e11u);
    g_addi64(c, 0x638210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdc8c(Cpu *c) {
    FN_ENTER(0x42bdc8cull);
L_42bdc8c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x32211u);
    g_addi64(c, 0x640210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdc9c(Cpu *c) {
    FN_ENTER(0x42bdc9cull);
L_42bdc9c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x32611u);
    g_addi64(c, 0x648210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdcac(Cpu *c) {
    FN_ENTER(0x42bdcacull);
L_42bdcac:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x32a11u);
    g_addi64(c, 0x650210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdcbc(Cpu *c) {
    FN_ENTER(0x42bdcbcull);
L_42bdcbc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x32e11u);
    g_addi64(c, 0x658210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdccc(Cpu *c) {
    FN_ENTER(0x42bdcccull);
L_42bdccc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x33211u);
    g_addi64(c, 0x660210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdcdc(Cpu *c) {
    FN_ENTER(0x42bdcdcull);
L_42bdcdc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x33611u);
    g_addi64(c, 0x668210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdcec(Cpu *c) {
    FN_ENTER(0x42bdcecull);
L_42bdcec:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x33a11u);
    g_addi64(c, 0x670210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdcfc(Cpu *c) {
    FN_ENTER(0x42bdcfcull);
L_42bdcfc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x33e11u);
    g_addi64(c, 0x678210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdd0c(Cpu *c) {
    FN_ENTER(0x42bdd0cull);
L_42bdd0c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x34211u);
    g_addi64(c, 0x680210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdd1c(Cpu *c) {
    FN_ENTER(0x42bdd1cull);
L_42bdd1c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x34611u);
    g_addi64(c, 0x688210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdd2c(Cpu *c) {
    FN_ENTER(0x42bdd2cull);
L_42bdd2c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x34a11u);
    g_addi64(c, 0x690210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdd3c(Cpu *c) {
    FN_ENTER(0x42bdd3cull);
L_42bdd3c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x34e11u);
    g_addi64(c, 0x698210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdd4c(Cpu *c) {
    FN_ENTER(0x42bdd4cull);
L_42bdd4c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x35211u);
    g_addi64(c, 0x6a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdd5c(Cpu *c) {
    FN_ENTER(0x42bdd5cull);
L_42bdd5c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x35611u);
    g_addi64(c, 0x6a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdd6c(Cpu *c) {
    FN_ENTER(0x42bdd6cull);
L_42bdd6c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x35a11u);
    g_addi64(c, 0x6b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdd7c(Cpu *c) {
    FN_ENTER(0x42bdd7cull);
L_42bdd7c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x35e11u);
    g_addi64(c, 0x6b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdd8c(Cpu *c) {
    FN_ENTER(0x42bdd8cull);
L_42bdd8c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x36211u);
    g_addi64(c, 0x6c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdd9c(Cpu *c) {
    FN_ENTER(0x42bdd9cull);
L_42bdd9c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x36611u);
    g_addi64(c, 0x6c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bddac(Cpu *c) {
    FN_ENTER(0x42bddacull);
L_42bddac:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x36a11u);
    g_addi64(c, 0x6d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bddbc(Cpu *c) {
    FN_ENTER(0x42bddbcull);
L_42bddbc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x36e11u);
    g_addi64(c, 0x6d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bddcc(Cpu *c) {
    FN_ENTER(0x42bddccull);
L_42bddcc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x37211u);
    g_addi64(c, 0x6e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdddc(Cpu *c) {
    FN_ENTER(0x42bdddcull);
L_42bdddc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x37611u);
    g_addi64(c, 0x6e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bddec(Cpu *c) {
    FN_ENTER(0x42bddecull);
L_42bddec:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x37a11u);
    g_addi64(c, 0x6f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bddfc(Cpu *c) {
    FN_ENTER(0x42bddfcull);
L_42bddfc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x37e11u);
    g_addi64(c, 0x6f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bde0c(Cpu *c) {
    FN_ENTER(0x42bde0cull);
L_42bde0c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x38211u);
    g_addi64(c, 0x700210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bde1c(Cpu *c) {
    FN_ENTER(0x42bde1cull);
L_42bde1c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x38611u);
    g_addi64(c, 0x708210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bde2c(Cpu *c) {
    FN_ENTER(0x42bde2cull);
L_42bde2c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x38a11u);
    g_addi64(c, 0x710210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bde3c(Cpu *c) {
    FN_ENTER(0x42bde3cull);
L_42bde3c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x38e11u);
    g_addi64(c, 0x718210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bde4c(Cpu *c) {
    FN_ENTER(0x42bde4cull);
L_42bde4c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x39211u);
    g_addi64(c, 0x720210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bde5c(Cpu *c) {
    FN_ENTER(0x42bde5cull);
L_42bde5c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x39611u);
    g_addi64(c, 0x728210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bde6c(Cpu *c) {
    FN_ENTER(0x42bde6cull);
L_42bde6c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x39a11u);
    g_addi64(c, 0x730210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bde7c(Cpu *c) {
    FN_ENTER(0x42bde7cull);
L_42bde7c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x39e11u);
    g_addi64(c, 0x738210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bde8c(Cpu *c) {
    FN_ENTER(0x42bde8cull);
L_42bde8c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x3a211u);
    g_addi64(c, 0x740210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bde9c(Cpu *c) {
    FN_ENTER(0x42bde9cull);
L_42bde9c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x3a611u);
    g_addi64(c, 0x748210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdeac(Cpu *c) {
    FN_ENTER(0x42bdeacull);
L_42bdeac:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x3aa11u);
    g_addi64(c, 0x750210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdebc(Cpu *c) {
    FN_ENTER(0x42bdebcull);
L_42bdebc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x3ae11u);
    g_addi64(c, 0x758210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdecc(Cpu *c) {
    FN_ENTER(0x42bdeccull);
L_42bdecc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x3b211u);
    g_addi64(c, 0x760210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdedc(Cpu *c) {
    FN_ENTER(0x42bdedcull);
L_42bdedc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x3b611u);
    g_addi64(c, 0x768210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdeec(Cpu *c) {
    FN_ENTER(0x42bdeecull);
L_42bdeec:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x3ba11u);
    g_addi64(c, 0x770210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdefc(Cpu *c) {
    FN_ENTER(0x42bdefcull);
L_42bdefc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x3be11u);
    g_addi64(c, 0x778210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdf0c(Cpu *c) {
    FN_ENTER(0x42bdf0cull);
L_42bdf0c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x3c211u);
    g_addi64(c, 0x780210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdf1c(Cpu *c) {
    FN_ENTER(0x42bdf1cull);
L_42bdf1c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x3c611u);
    g_addi64(c, 0x788210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdf2c(Cpu *c) {
    FN_ENTER(0x42bdf2cull);
L_42bdf2c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x3ca11u);
    g_addi64(c, 0x790210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdf3c(Cpu *c) {
    FN_ENTER(0x42bdf3cull);
L_42bdf3c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x3ce11u);
    g_addi64(c, 0x798210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdf4c(Cpu *c) {
    FN_ENTER(0x42bdf4cull);
L_42bdf4c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x3d211u);
    g_addi64(c, 0x7a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdf5c(Cpu *c) {
    FN_ENTER(0x42bdf5cull);
L_42bdf5c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x3d611u);
    g_addi64(c, 0x7a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdf6c(Cpu *c) {
    FN_ENTER(0x42bdf6cull);
L_42bdf6c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x3da11u);
    g_addi64(c, 0x7b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdf7c(Cpu *c) {
    FN_ENTER(0x42bdf7cull);
L_42bdf7c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x3de11u);
    g_addi64(c, 0x7b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdf8c(Cpu *c) {
    FN_ENTER(0x42bdf8cull);
L_42bdf8c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x3e211u);
    g_addi64(c, 0x7c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdf9c(Cpu *c) {
    FN_ENTER(0x42bdf9cull);
L_42bdf9c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x3e611u);
    g_addi64(c, 0x7c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdfac(Cpu *c) {
    FN_ENTER(0x42bdfacull);
L_42bdfac:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x3ea11u);
    g_addi64(c, 0x7d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdfbc(Cpu *c) {
    FN_ENTER(0x42bdfbcull);
L_42bdfbc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x3ee11u);
    g_addi64(c, 0x7d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdfcc(Cpu *c) {
    FN_ENTER(0x42bdfccull);
L_42bdfcc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x3f211u);
    g_addi64(c, 0x7e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdfdc(Cpu *c) {
    FN_ENTER(0x42bdfdcull);
L_42bdfdc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x3f611u);
    g_addi64(c, 0x7e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdfec(Cpu *c) {
    FN_ENTER(0x42bdfecull);
L_42bdfec:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x3fa11u);
    g_addi64(c, 0x7f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bdffc(Cpu *c) {
    FN_ENTER(0x42bdffcull);
L_42bdffc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x3fe11u);
    g_addi64(c, 0x7f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be00c(Cpu *c) {
    FN_ENTER(0x42be00cull);
L_42be00c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x40211u);
    g_addi64(c, 0x800210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be01c(Cpu *c) {
    FN_ENTER(0x42be01cull);
L_42be01c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x40611u);
    g_addi64(c, 0x808210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be02c(Cpu *c) {
    FN_ENTER(0x42be02cull);
L_42be02c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x40a11u);
    g_addi64(c, 0x810210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be03c(Cpu *c) {
    FN_ENTER(0x42be03cull);
L_42be03c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x40e11u);
    g_addi64(c, 0x818210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be04c(Cpu *c) {
    FN_ENTER(0x42be04cull);
L_42be04c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x41211u);
    g_addi64(c, 0x820210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be05c(Cpu *c) {
    FN_ENTER(0x42be05cull);
L_42be05c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x41611u);
    g_addi64(c, 0x828210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be06c(Cpu *c) {
    FN_ENTER(0x42be06cull);
L_42be06c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x41a11u);
    g_addi64(c, 0x830210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be07c(Cpu *c) {
    FN_ENTER(0x42be07cull);
L_42be07c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x41e11u);
    g_addi64(c, 0x838210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be08c(Cpu *c) {
    FN_ENTER(0x42be08cull);
L_42be08c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x42211u);
    g_addi64(c, 0x840210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be09c(Cpu *c) {
    FN_ENTER(0x42be09cull);
L_42be09c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x42611u);
    g_addi64(c, 0x848210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be0ac(Cpu *c) {
    FN_ENTER(0x42be0acull);
L_42be0ac:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x42a11u);
    g_addi64(c, 0x850210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be0bc(Cpu *c) {
    FN_ENTER(0x42be0bcull);
L_42be0bc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x42e11u);
    g_addi64(c, 0x858210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be0cc(Cpu *c) {
    FN_ENTER(0x42be0ccull);
L_42be0cc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x43211u);
    g_addi64(c, 0x860210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be0dc(Cpu *c) {
    FN_ENTER(0x42be0dcull);
L_42be0dc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x43611u);
    g_addi64(c, 0x868210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be0ec(Cpu *c) {
    FN_ENTER(0x42be0ecull);
L_42be0ec:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x43a11u);
    g_addi64(c, 0x870210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be0fc(Cpu *c) {
    FN_ENTER(0x42be0fcull);
L_42be0fc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x43e11u);
    g_addi64(c, 0x878210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be10c(Cpu *c) {
    FN_ENTER(0x42be10cull);
L_42be10c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x44211u);
    g_addi64(c, 0x880210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be11c(Cpu *c) {
    FN_ENTER(0x42be11cull);
L_42be11c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x44611u);
    g_addi64(c, 0x888210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be12c(Cpu *c) {
    FN_ENTER(0x42be12cull);
L_42be12c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x44a11u);
    g_addi64(c, 0x890210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be13c(Cpu *c) {
    FN_ENTER(0x42be13cull);
L_42be13c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x44e11u);
    g_addi64(c, 0x898210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be14c(Cpu *c) {
    FN_ENTER(0x42be14cull);
L_42be14c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x45211u);
    g_addi64(c, 0x8a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be15c(Cpu *c) {
    FN_ENTER(0x42be15cull);
L_42be15c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x45611u);
    g_addi64(c, 0x8a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be16c(Cpu *c) {
    FN_ENTER(0x42be16cull);
L_42be16c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x45a11u);
    g_addi64(c, 0x8b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be17c(Cpu *c) {
    FN_ENTER(0x42be17cull);
L_42be17c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x45e11u);
    g_addi64(c, 0x8b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be18c(Cpu *c) {
    FN_ENTER(0x42be18cull);
L_42be18c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x46211u);
    g_addi64(c, 0x8c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be19c(Cpu *c) {
    FN_ENTER(0x42be19cull);
L_42be19c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x46611u);
    g_addi64(c, 0x8c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be1ac(Cpu *c) {
    FN_ENTER(0x42be1acull);
L_42be1ac:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x46a11u);
    g_addi64(c, 0x8d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be1bc(Cpu *c) {
    FN_ENTER(0x42be1bcull);
L_42be1bc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x46e11u);
    g_addi64(c, 0x8d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be1cc(Cpu *c) {
    FN_ENTER(0x42be1ccull);
L_42be1cc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x47211u);
    g_addi64(c, 0x8e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be1dc(Cpu *c) {
    FN_ENTER(0x42be1dcull);
L_42be1dc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x47611u);
    g_addi64(c, 0x8e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be1ec(Cpu *c) {
    FN_ENTER(0x42be1ecull);
L_42be1ec:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x47a11u);
    g_addi64(c, 0x8f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be1fc(Cpu *c) {
    FN_ENTER(0x42be1fcull);
L_42be1fc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x47e11u);
    g_addi64(c, 0x8f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be20c(Cpu *c) {
    FN_ENTER(0x42be20cull);
L_42be20c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x48211u);
    g_addi64(c, 0x900210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be21c(Cpu *c) {
    FN_ENTER(0x42be21cull);
L_42be21c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x48611u);
    g_addi64(c, 0x908210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be22c(Cpu *c) {
    FN_ENTER(0x42be22cull);
L_42be22c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x48a11u);
    g_addi64(c, 0x910210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be23c(Cpu *c) {
    FN_ENTER(0x42be23cull);
L_42be23c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x48e11u);
    g_addi64(c, 0x918210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be24c(Cpu *c) {
    FN_ENTER(0x42be24cull);
L_42be24c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x49211u);
    g_addi64(c, 0x920210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be25c(Cpu *c) {
    FN_ENTER(0x42be25cull);
L_42be25c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x49611u);
    g_addi64(c, 0x928210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be26c(Cpu *c) {
    FN_ENTER(0x42be26cull);
L_42be26c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x49a11u);
    g_addi64(c, 0x930210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be27c(Cpu *c) {
    FN_ENTER(0x42be27cull);
L_42be27c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x49e11u);
    g_addi64(c, 0x938210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be28c(Cpu *c) {
    FN_ENTER(0x42be28cull);
L_42be28c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x4a211u);
    g_addi64(c, 0x940210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be29c(Cpu *c) {
    FN_ENTER(0x42be29cull);
L_42be29c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x4a611u);
    g_addi64(c, 0x948210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be2ac(Cpu *c) {
    FN_ENTER(0x42be2acull);
L_42be2ac:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x4aa11u);
    g_addi64(c, 0x950210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be2bc(Cpu *c) {
    FN_ENTER(0x42be2bcull);
L_42be2bc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x4ae11u);
    g_addi64(c, 0x958210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be2cc(Cpu *c) {
    FN_ENTER(0x42be2ccull);
L_42be2cc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x4b211u);
    g_addi64(c, 0x960210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be2dc(Cpu *c) {
    FN_ENTER(0x42be2dcull);
L_42be2dc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x4b611u);
    g_addi64(c, 0x968210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be2ec(Cpu *c) {
    FN_ENTER(0x42be2ecull);
L_42be2ec:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x4ba11u);
    g_addi64(c, 0x970210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be2fc(Cpu *c) {
    FN_ENTER(0x42be2fcull);
L_42be2fc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x4be11u);
    g_addi64(c, 0x978210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be30c(Cpu *c) {
    FN_ENTER(0x42be30cull);
L_42be30c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x4c211u);
    g_addi64(c, 0x980210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be31c(Cpu *c) {
    FN_ENTER(0x42be31cull);
L_42be31c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x4c611u);
    g_addi64(c, 0x988210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be32c(Cpu *c) {
    FN_ENTER(0x42be32cull);
L_42be32c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x4ca11u);
    g_addi64(c, 0x990210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be33c(Cpu *c) {
    FN_ENTER(0x42be33cull);
L_42be33c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x4ce11u);
    g_addi64(c, 0x998210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be34c(Cpu *c) {
    FN_ENTER(0x42be34cull);
L_42be34c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x4d211u);
    g_addi64(c, 0x9a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be35c(Cpu *c) {
    FN_ENTER(0x42be35cull);
L_42be35c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x4d611u);
    g_addi64(c, 0x9a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be36c(Cpu *c) {
    FN_ENTER(0x42be36cull);
L_42be36c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x4da11u);
    g_addi64(c, 0x9b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be37c(Cpu *c) {
    FN_ENTER(0x42be37cull);
L_42be37c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x4de11u);
    g_addi64(c, 0x9b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be38c(Cpu *c) {
    FN_ENTER(0x42be38cull);
L_42be38c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x4e211u);
    g_addi64(c, 0x9c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be39c(Cpu *c) {
    FN_ENTER(0x42be39cull);
L_42be39c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x4e611u);
    g_addi64(c, 0x9c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be3ac(Cpu *c) {
    FN_ENTER(0x42be3acull);
L_42be3ac:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x4ea11u);
    g_addi64(c, 0x9d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be3bc(Cpu *c) {
    FN_ENTER(0x42be3bcull);
L_42be3bc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x4ee11u);
    g_addi64(c, 0x9d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be3cc(Cpu *c) {
    FN_ENTER(0x42be3ccull);
L_42be3cc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x4f211u);
    g_addi64(c, 0x9e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be3dc(Cpu *c) {
    FN_ENTER(0x42be3dcull);
L_42be3dc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x4f611u);
    g_addi64(c, 0x9e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be3ec(Cpu *c) {
    FN_ENTER(0x42be3ecull);
L_42be3ec:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x4fa11u);
    g_addi64(c, 0x9f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be3fc(Cpu *c) {
    FN_ENTER(0x42be3fcull);
L_42be3fc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x4fe11u);
    g_addi64(c, 0x9f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be40c(Cpu *c) {
    FN_ENTER(0x42be40cull);
L_42be40c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x50211u);
    g_addi64(c, 0xa00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be41c(Cpu *c) {
    FN_ENTER(0x42be41cull);
L_42be41c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x50611u);
    g_addi64(c, 0xa08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be42c(Cpu *c) {
    FN_ENTER(0x42be42cull);
L_42be42c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x50a11u);
    g_addi64(c, 0xa10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be43c(Cpu *c) {
    FN_ENTER(0x42be43cull);
L_42be43c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x50e11u);
    g_addi64(c, 0xa18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be44c(Cpu *c) {
    FN_ENTER(0x42be44cull);
L_42be44c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x51211u);
    g_addi64(c, 0xa20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be45c(Cpu *c) {
    FN_ENTER(0x42be45cull);
L_42be45c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x51611u);
    g_addi64(c, 0xa28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be46c(Cpu *c) {
    FN_ENTER(0x42be46cull);
L_42be46c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x51a11u);
    g_addi64(c, 0xa30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be47c(Cpu *c) {
    FN_ENTER(0x42be47cull);
L_42be47c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x51e11u);
    g_addi64(c, 0xa38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be48c(Cpu *c) {
    FN_ENTER(0x42be48cull);
L_42be48c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x52211u);
    g_addi64(c, 0xa40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be49c(Cpu *c) {
    FN_ENTER(0x42be49cull);
L_42be49c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x52611u);
    g_addi64(c, 0xa48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be4ac(Cpu *c) {
    FN_ENTER(0x42be4acull);
L_42be4ac:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x52a11u);
    g_addi64(c, 0xa50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be4bc(Cpu *c) {
    FN_ENTER(0x42be4bcull);
L_42be4bc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x52e11u);
    g_addi64(c, 0xa58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be4cc(Cpu *c) {
    FN_ENTER(0x42be4ccull);
L_42be4cc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x53211u);
    g_addi64(c, 0xa60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be4dc(Cpu *c) {
    FN_ENTER(0x42be4dcull);
L_42be4dc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x53611u);
    g_addi64(c, 0xa68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be4ec(Cpu *c) {
    FN_ENTER(0x42be4ecull);
L_42be4ec:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x53a11u);
    g_addi64(c, 0xa70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be4fc(Cpu *c) {
    FN_ENTER(0x42be4fcull);
L_42be4fc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x53e11u);
    g_addi64(c, 0xa78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be50c(Cpu *c) {
    FN_ENTER(0x42be50cull);
L_42be50c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x54211u);
    g_addi64(c, 0xa80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be51c(Cpu *c) {
    FN_ENTER(0x42be51cull);
L_42be51c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x54611u);
    g_addi64(c, 0xa88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be52c(Cpu *c) {
    FN_ENTER(0x42be52cull);
L_42be52c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x54a11u);
    g_addi64(c, 0xa90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be53c(Cpu *c) {
    FN_ENTER(0x42be53cull);
L_42be53c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x54e11u);
    g_addi64(c, 0xa98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be54c(Cpu *c) {
    FN_ENTER(0x42be54cull);
L_42be54c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x55211u);
    g_addi64(c, 0xaa0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be55c(Cpu *c) {
    FN_ENTER(0x42be55cull);
L_42be55c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x55611u);
    g_addi64(c, 0xaa8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be56c(Cpu *c) {
    FN_ENTER(0x42be56cull);
L_42be56c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x55a11u);
    g_addi64(c, 0xab0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be57c(Cpu *c) {
    FN_ENTER(0x42be57cull);
L_42be57c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x55e11u);
    g_addi64(c, 0xab8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be58c(Cpu *c) {
    FN_ENTER(0x42be58cull);
L_42be58c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x56211u);
    g_addi64(c, 0xac0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be59c(Cpu *c) {
    FN_ENTER(0x42be59cull);
L_42be59c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x56611u);
    g_addi64(c, 0xac8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be5ac(Cpu *c) {
    FN_ENTER(0x42be5acull);
L_42be5ac:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x56a11u);
    g_addi64(c, 0xad0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be5bc(Cpu *c) {
    FN_ENTER(0x42be5bcull);
L_42be5bc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x56e11u);
    g_addi64(c, 0xad8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be5cc(Cpu *c) {
    FN_ENTER(0x42be5ccull);
L_42be5cc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x57211u);
    g_addi64(c, 0xae0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be5dc(Cpu *c) {
    FN_ENTER(0x42be5dcull);
L_42be5dc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x57611u);
    g_addi64(c, 0xae8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be5ec(Cpu *c) {
    FN_ENTER(0x42be5ecull);
L_42be5ec:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x57a11u);
    g_addi64(c, 0xaf0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be5fc(Cpu *c) {
    FN_ENTER(0x42be5fcull);
L_42be5fc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x57e11u);
    g_addi64(c, 0xaf8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be60c(Cpu *c) {
    FN_ENTER(0x42be60cull);
L_42be60c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x58211u);
    g_addi64(c, 0xb00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be61c(Cpu *c) {
    FN_ENTER(0x42be61cull);
L_42be61c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x58611u);
    g_addi64(c, 0xb08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be62c(Cpu *c) {
    FN_ENTER(0x42be62cull);
L_42be62c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x58a11u);
    g_addi64(c, 0xb10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be63c(Cpu *c) {
    FN_ENTER(0x42be63cull);
L_42be63c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x58e11u);
    g_addi64(c, 0xb18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be64c(Cpu *c) {
    FN_ENTER(0x42be64cull);
L_42be64c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x59211u);
    g_addi64(c, 0xb20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be65c(Cpu *c) {
    FN_ENTER(0x42be65cull);
L_42be65c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x59611u);
    g_addi64(c, 0xb28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be66c(Cpu *c) {
    FN_ENTER(0x42be66cull);
L_42be66c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x59a11u);
    g_addi64(c, 0xb30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be67c(Cpu *c) {
    FN_ENTER(0x42be67cull);
L_42be67c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x59e11u);
    g_addi64(c, 0xb38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be68c(Cpu *c) {
    FN_ENTER(0x42be68cull);
L_42be68c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x5a211u);
    g_addi64(c, 0xb40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be69c(Cpu *c) {
    FN_ENTER(0x42be69cull);
L_42be69c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x5a611u);
    g_addi64(c, 0xb48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be6ac(Cpu *c) {
    FN_ENTER(0x42be6acull);
L_42be6ac:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x5aa11u);
    g_addi64(c, 0xb50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be6bc(Cpu *c) {
    FN_ENTER(0x42be6bcull);
L_42be6bc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x5ae11u);
    g_addi64(c, 0xb58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be6cc(Cpu *c) {
    FN_ENTER(0x42be6ccull);
L_42be6cc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x5b211u);
    g_addi64(c, 0xb60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be6dc(Cpu *c) {
    FN_ENTER(0x42be6dcull);
L_42be6dc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x5b611u);
    g_addi64(c, 0xb68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be6ec(Cpu *c) {
    FN_ENTER(0x42be6ecull);
L_42be6ec:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x5ba11u);
    g_addi64(c, 0xb70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be6fc(Cpu *c) {
    FN_ENTER(0x42be6fcull);
L_42be6fc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x5be11u);
    g_addi64(c, 0xb78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be70c(Cpu *c) {
    FN_ENTER(0x42be70cull);
L_42be70c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x5c211u);
    g_addi64(c, 0xb80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be71c(Cpu *c) {
    FN_ENTER(0x42be71cull);
L_42be71c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x5c611u);
    g_addi64(c, 0xb88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be72c(Cpu *c) {
    FN_ENTER(0x42be72cull);
L_42be72c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x5ca11u);
    g_addi64(c, 0xb90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be73c(Cpu *c) {
    FN_ENTER(0x42be73cull);
L_42be73c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x5ce11u);
    g_addi64(c, 0xb98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be74c(Cpu *c) {
    FN_ENTER(0x42be74cull);
L_42be74c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x5d211u);
    g_addi64(c, 0xba0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be75c(Cpu *c) {
    FN_ENTER(0x42be75cull);
L_42be75c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x5d611u);
    g_addi64(c, 0xba8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be76c(Cpu *c) {
    FN_ENTER(0x42be76cull);
L_42be76c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x5da11u);
    g_addi64(c, 0xbb0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be77c(Cpu *c) {
    FN_ENTER(0x42be77cull);
L_42be77c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x5de11u);
    g_addi64(c, 0xbb8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be78c(Cpu *c) {
    FN_ENTER(0x42be78cull);
L_42be78c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x5e211u);
    g_addi64(c, 0xbc0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be79c(Cpu *c) {
    FN_ENTER(0x42be79cull);
L_42be79c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x5e611u);
    g_addi64(c, 0xbc8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be7ac(Cpu *c) {
    FN_ENTER(0x42be7acull);
L_42be7ac:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x5ea11u);
    g_addi64(c, 0xbd0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be7bc(Cpu *c) {
    FN_ENTER(0x42be7bcull);
L_42be7bc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x5ee11u);
    g_addi64(c, 0xbd8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be7cc(Cpu *c) {
    FN_ENTER(0x42be7ccull);
L_42be7cc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x5f211u);
    g_addi64(c, 0xbe0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be7dc(Cpu *c) {
    FN_ENTER(0x42be7dcull);
L_42be7dc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x5f611u);
    g_addi64(c, 0xbe8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be7ec(Cpu *c) {
    FN_ENTER(0x42be7ecull);
L_42be7ec:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x5fa11u);
    g_addi64(c, 0xbf0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be7fc(Cpu *c) {
    FN_ENTER(0x42be7fcull);
L_42be7fc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x5fe11u);
    g_addi64(c, 0xbf8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be80c(Cpu *c) {
    FN_ENTER(0x42be80cull);
L_42be80c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x60211u);
    g_addi64(c, 0xc00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be81c(Cpu *c) {
    FN_ENTER(0x42be81cull);
L_42be81c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x60611u);
    g_addi64(c, 0xc08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be82c(Cpu *c) {
    FN_ENTER(0x42be82cull);
L_42be82c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x60a11u);
    g_addi64(c, 0xc10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be83c(Cpu *c) {
    FN_ENTER(0x42be83cull);
L_42be83c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x60e11u);
    g_addi64(c, 0xc18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be84c(Cpu *c) {
    FN_ENTER(0x42be84cull);
L_42be84c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x61211u);
    g_addi64(c, 0xc20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be85c(Cpu *c) {
    FN_ENTER(0x42be85cull);
L_42be85c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x61611u);
    g_addi64(c, 0xc28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be86c(Cpu *c) {
    FN_ENTER(0x42be86cull);
L_42be86c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x61a11u);
    g_addi64(c, 0xc30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be87c(Cpu *c) {
    FN_ENTER(0x42be87cull);
L_42be87c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x61e11u);
    g_addi64(c, 0xc38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be88c(Cpu *c) {
    FN_ENTER(0x42be88cull);
L_42be88c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x62211u);
    g_addi64(c, 0xc40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be89c(Cpu *c) {
    FN_ENTER(0x42be89cull);
L_42be89c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x62611u);
    g_addi64(c, 0xc48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be8ac(Cpu *c) {
    FN_ENTER(0x42be8acull);
L_42be8ac:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x62a11u);
    g_addi64(c, 0xc50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be8bc(Cpu *c) {
    FN_ENTER(0x42be8bcull);
L_42be8bc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x62e11u);
    g_addi64(c, 0xc58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be8cc(Cpu *c) {
    FN_ENTER(0x42be8ccull);
L_42be8cc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x63211u);
    g_addi64(c, 0xc60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be8dc(Cpu *c) {
    FN_ENTER(0x42be8dcull);
L_42be8dc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x63611u);
    g_addi64(c, 0xc68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be8ec(Cpu *c) {
    FN_ENTER(0x42be8ecull);
L_42be8ec:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x63a11u);
    g_addi64(c, 0xc70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be8fc(Cpu *c) {
    FN_ENTER(0x42be8fcull);
L_42be8fc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x63e11u);
    g_addi64(c, 0xc78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be90c(Cpu *c) {
    FN_ENTER(0x42be90cull);
L_42be90c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x64211u);
    g_addi64(c, 0xc80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be91c(Cpu *c) {
    FN_ENTER(0x42be91cull);
L_42be91c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x64611u);
    g_addi64(c, 0xc88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be92c(Cpu *c) {
    FN_ENTER(0x42be92cull);
L_42be92c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x64a11u);
    g_addi64(c, 0xc90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be93c(Cpu *c) {
    FN_ENTER(0x42be93cull);
L_42be93c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x64e11u);
    g_addi64(c, 0xc98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be94c(Cpu *c) {
    FN_ENTER(0x42be94cull);
L_42be94c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x65211u);
    g_addi64(c, 0xca0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be95c(Cpu *c) {
    FN_ENTER(0x42be95cull);
L_42be95c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x65611u);
    g_addi64(c, 0xca8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be96c(Cpu *c) {
    FN_ENTER(0x42be96cull);
L_42be96c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x65a11u);
    g_addi64(c, 0xcb0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be97c(Cpu *c) {
    FN_ENTER(0x42be97cull);
L_42be97c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x65e11u);
    g_addi64(c, 0xcb8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be98c(Cpu *c) {
    FN_ENTER(0x42be98cull);
L_42be98c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x66211u);
    g_addi64(c, 0xcc0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be99c(Cpu *c) {
    FN_ENTER(0x42be99cull);
L_42be99c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x66611u);
    g_addi64(c, 0xcc8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be9ac(Cpu *c) {
    FN_ENTER(0x42be9acull);
L_42be9ac:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x66a11u);
    g_addi64(c, 0xcd0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be9bc(Cpu *c) {
    FN_ENTER(0x42be9bcull);
L_42be9bc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x66e11u);
    g_addi64(c, 0xcd8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be9cc(Cpu *c) {
    FN_ENTER(0x42be9ccull);
L_42be9cc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x67211u);
    g_addi64(c, 0xce0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be9dc(Cpu *c) {
    FN_ENTER(0x42be9dcull);
L_42be9dc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x67611u);
    g_addi64(c, 0xce8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be9ec(Cpu *c) {
    FN_ENTER(0x42be9ecull);
L_42be9ec:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x67a11u);
    g_addi64(c, 0xcf0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42be9fc(Cpu *c) {
    FN_ENTER(0x42be9fcull);
L_42be9fc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x67e11u);
    g_addi64(c, 0xcf8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bea0c(Cpu *c) {
    FN_ENTER(0x42bea0cull);
L_42bea0c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x68211u);
    g_addi64(c, 0xd00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bea1c(Cpu *c) {
    FN_ENTER(0x42bea1cull);
L_42bea1c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x68611u);
    g_addi64(c, 0xd08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bea2c(Cpu *c) {
    FN_ENTER(0x42bea2cull);
L_42bea2c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x68a11u);
    g_addi64(c, 0xd10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bea3c(Cpu *c) {
    FN_ENTER(0x42bea3cull);
L_42bea3c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x68e11u);
    g_addi64(c, 0xd18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bea4c(Cpu *c) {
    FN_ENTER(0x42bea4cull);
L_42bea4c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x69211u);
    g_addi64(c, 0xd20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bea5c(Cpu *c) {
    FN_ENTER(0x42bea5cull);
L_42bea5c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x69611u);
    g_addi64(c, 0xd28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bea6c(Cpu *c) {
    FN_ENTER(0x42bea6cull);
L_42bea6c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x69a11u);
    g_addi64(c, 0xd30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bea7c(Cpu *c) {
    FN_ENTER(0x42bea7cull);
L_42bea7c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x69e11u);
    g_addi64(c, 0xd38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bea8c(Cpu *c) {
    FN_ENTER(0x42bea8cull);
L_42bea8c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x6a211u);
    g_addi64(c, 0xd40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bea9c(Cpu *c) {
    FN_ENTER(0x42bea9cull);
L_42bea9c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x6a611u);
    g_addi64(c, 0xd48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42beaac(Cpu *c) {
    FN_ENTER(0x42beaacull);
L_42beaac:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x6aa11u);
    g_addi64(c, 0xd50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42beabc(Cpu *c) {
    FN_ENTER(0x42beabcull);
L_42beabc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x6ae11u);
    g_addi64(c, 0xd58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42beacc(Cpu *c) {
    FN_ENTER(0x42beaccull);
L_42beacc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x6b211u);
    g_addi64(c, 0xd60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42beadc(Cpu *c) {
    FN_ENTER(0x42beadcull);
L_42beadc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x6b611u);
    g_addi64(c, 0xd68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42beaec(Cpu *c) {
    FN_ENTER(0x42beaecull);
L_42beaec:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x6ba11u);
    g_addi64(c, 0xd70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42beafc(Cpu *c) {
    FN_ENTER(0x42beafcull);
L_42beafc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x6be11u);
    g_addi64(c, 0xd78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42beb0c(Cpu *c) {
    FN_ENTER(0x42beb0cull);
L_42beb0c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x6c211u);
    g_addi64(c, 0xd80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42beb1c(Cpu *c) {
    FN_ENTER(0x42beb1cull);
L_42beb1c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x6c611u);
    g_addi64(c, 0xd88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42beb2c(Cpu *c) {
    FN_ENTER(0x42beb2cull);
L_42beb2c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x6ca11u);
    g_addi64(c, 0xd90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42beb3c(Cpu *c) {
    FN_ENTER(0x42beb3cull);
L_42beb3c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x6ce11u);
    g_addi64(c, 0xd98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42beb4c(Cpu *c) {
    FN_ENTER(0x42beb4cull);
L_42beb4c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x6d211u);
    g_addi64(c, 0xda0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42beb5c(Cpu *c) {
    FN_ENTER(0x42beb5cull);
L_42beb5c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x6d611u);
    g_addi64(c, 0xda8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42beb6c(Cpu *c) {
    FN_ENTER(0x42beb6cull);
L_42beb6c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x6da11u);
    g_addi64(c, 0xdb0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42beb7c(Cpu *c) {
    FN_ENTER(0x42beb7cull);
L_42beb7c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x6de11u);
    g_addi64(c, 0xdb8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42beb8c(Cpu *c) {
    FN_ENTER(0x42beb8cull);
L_42beb8c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x6e211u);
    g_addi64(c, 0xdc0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42beb9c(Cpu *c) {
    FN_ENTER(0x42beb9cull);
L_42beb9c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x6e611u);
    g_addi64(c, 0xdc8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bebac(Cpu *c) {
    FN_ENTER(0x42bebacull);
L_42bebac:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x6ea11u);
    g_addi64(c, 0xdd0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bebbc(Cpu *c) {
    FN_ENTER(0x42bebbcull);
L_42bebbc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x6ee11u);
    g_addi64(c, 0xdd8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bebcc(Cpu *c) {
    FN_ENTER(0x42bebccull);
L_42bebcc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x6f211u);
    g_addi64(c, 0xde0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bebdc(Cpu *c) {
    FN_ENTER(0x42bebdcull);
L_42bebdc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x6f611u);
    g_addi64(c, 0xde8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bebec(Cpu *c) {
    FN_ENTER(0x42bebecull);
L_42bebec:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x6fa11u);
    g_addi64(c, 0xdf0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bebfc(Cpu *c) {
    FN_ENTER(0x42bebfcull);
L_42bebfc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x6fe11u);
    g_addi64(c, 0xdf8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bec0c(Cpu *c) {
    FN_ENTER(0x42bec0cull);
L_42bec0c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x70211u);
    g_addi64(c, 0xe00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bec1c(Cpu *c) {
    FN_ENTER(0x42bec1cull);
L_42bec1c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x70611u);
    g_addi64(c, 0xe08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bec2c(Cpu *c) {
    FN_ENTER(0x42bec2cull);
L_42bec2c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x70a11u);
    g_addi64(c, 0xe10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bec3c(Cpu *c) {
    FN_ENTER(0x42bec3cull);
L_42bec3c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x70e11u);
    g_addi64(c, 0xe18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bec4c(Cpu *c) {
    FN_ENTER(0x42bec4cull);
L_42bec4c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x71211u);
    g_addi64(c, 0xe20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bec5c(Cpu *c) {
    FN_ENTER(0x42bec5cull);
L_42bec5c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x71611u);
    g_addi64(c, 0xe28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bec6c(Cpu *c) {
    FN_ENTER(0x42bec6cull);
L_42bec6c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x71a11u);
    g_addi64(c, 0xe30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bec7c(Cpu *c) {
    FN_ENTER(0x42bec7cull);
L_42bec7c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x71e11u);
    g_addi64(c, 0xe38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bec8c(Cpu *c) {
    FN_ENTER(0x42bec8cull);
L_42bec8c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x72211u);
    g_addi64(c, 0xe40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bec9c(Cpu *c) {
    FN_ENTER(0x42bec9cull);
L_42bec9c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x72611u);
    g_addi64(c, 0xe48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42becac(Cpu *c) {
    FN_ENTER(0x42becacull);
L_42becac:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x72a11u);
    g_addi64(c, 0xe50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42becbc(Cpu *c) {
    FN_ENTER(0x42becbcull);
L_42becbc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x72e11u);
    g_addi64(c, 0xe58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42beccc(Cpu *c) {
    FN_ENTER(0x42becccull);
L_42beccc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x73211u);
    g_addi64(c, 0xe60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42becdc(Cpu *c) {
    FN_ENTER(0x42becdcull);
L_42becdc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x73611u);
    g_addi64(c, 0xe68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42becec(Cpu *c) {
    FN_ENTER(0x42bececull);
L_42becec:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x73a11u);
    g_addi64(c, 0xe70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42becfc(Cpu *c) {
    FN_ENTER(0x42becfcull);
L_42becfc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x73e11u);
    g_addi64(c, 0xe78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bed0c(Cpu *c) {
    FN_ENTER(0x42bed0cull);
L_42bed0c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x74211u);
    g_addi64(c, 0xe80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bed1c(Cpu *c) {
    FN_ENTER(0x42bed1cull);
L_42bed1c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x74611u);
    g_addi64(c, 0xe88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bed2c(Cpu *c) {
    FN_ENTER(0x42bed2cull);
L_42bed2c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x74a11u);
    g_addi64(c, 0xe90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bed3c(Cpu *c) {
    FN_ENTER(0x42bed3cull);
L_42bed3c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x74e11u);
    g_addi64(c, 0xe98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bed4c(Cpu *c) {
    FN_ENTER(0x42bed4cull);
L_42bed4c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x75211u);
    g_addi64(c, 0xea0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bed5c(Cpu *c) {
    FN_ENTER(0x42bed5cull);
L_42bed5c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x75611u);
    g_addi64(c, 0xea8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bed6c(Cpu *c) {
    FN_ENTER(0x42bed6cull);
L_42bed6c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x75a11u);
    g_addi64(c, 0xeb0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bed7c(Cpu *c) {
    FN_ENTER(0x42bed7cull);
L_42bed7c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x75e11u);
    g_addi64(c, 0xeb8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bed8c(Cpu *c) {
    FN_ENTER(0x42bed8cull);
L_42bed8c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x76211u);
    g_addi64(c, 0xec0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bed9c(Cpu *c) {
    FN_ENTER(0x42bed9cull);
L_42bed9c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x76611u);
    g_addi64(c, 0xec8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bedac(Cpu *c) {
    FN_ENTER(0x42bedacull);
L_42bedac:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x76a11u);
    g_addi64(c, 0xed0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bedbc(Cpu *c) {
    FN_ENTER(0x42bedbcull);
L_42bedbc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x76e11u);
    g_addi64(c, 0xed8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bedcc(Cpu *c) {
    FN_ENTER(0x42bedccull);
L_42bedcc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x77211u);
    g_addi64(c, 0xee0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42beddc(Cpu *c) {
    FN_ENTER(0x42beddcull);
L_42beddc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x77611u);
    g_addi64(c, 0xee8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bedec(Cpu *c) {
    FN_ENTER(0x42bedecull);
L_42bedec:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x77a11u);
    g_addi64(c, 0xef0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bedfc(Cpu *c) {
    FN_ENTER(0x42bedfcull);
L_42bedfc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x77e11u);
    g_addi64(c, 0xef8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bee0c(Cpu *c) {
    FN_ENTER(0x42bee0cull);
L_42bee0c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x78211u);
    g_addi64(c, 0xf00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bee1c(Cpu *c) {
    FN_ENTER(0x42bee1cull);
L_42bee1c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x78611u);
    g_addi64(c, 0xf08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bee2c(Cpu *c) {
    FN_ENTER(0x42bee2cull);
L_42bee2c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x78a11u);
    g_addi64(c, 0xf10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bee3c(Cpu *c) {
    FN_ENTER(0x42bee3cull);
L_42bee3c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x78e11u);
    g_addi64(c, 0xf18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bee4c(Cpu *c) {
    FN_ENTER(0x42bee4cull);
L_42bee4c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x79211u);
    g_addi64(c, 0xf20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bee5c(Cpu *c) {
    FN_ENTER(0x42bee5cull);
L_42bee5c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x79611u);
    g_addi64(c, 0xf28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bee6c(Cpu *c) {
    FN_ENTER(0x42bee6cull);
L_42bee6c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x79a11u);
    g_addi64(c, 0xf30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bee7c(Cpu *c) {
    FN_ENTER(0x42bee7cull);
L_42bee7c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x79e11u);
    g_addi64(c, 0xf38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bee8c(Cpu *c) {
    FN_ENTER(0x42bee8cull);
L_42bee8c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x7a211u);
    g_addi64(c, 0xf40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42bee9c(Cpu *c) {
    FN_ENTER(0x42bee9cull);
L_42bee9c:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x7a611u);
    g_addi64(c, 0xf48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42beeac(Cpu *c) {
    FN_ENTER(0x42beeacull);
L_42beeac:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x7aa11u);
    g_addi64(c, 0xf50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42beebc(Cpu *c) {
    FN_ENTER(0x42beebcull);
L_42beebc:;
    c->x[16] = (uint64_t)(0x46b5000ull);
    g_ld64_u(c, 0x7ae11u);
    g_addi64(c, 0xf58210u);
    TAIL_CALL(rt_br(c, 17));
}
