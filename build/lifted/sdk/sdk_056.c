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
void f_42c6bcc(Cpu *c) {
    FN_ENTER(0x42c6bccull);
L_42c6bcc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x6f211u);
    g_addi64(c, 0xde0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6bdc(Cpu *c) {
    FN_ENTER(0x42c6bdcull);
L_42c6bdc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x6f611u);
    g_addi64(c, 0xde8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6bec(Cpu *c) {
    FN_ENTER(0x42c6becull);
L_42c6bec:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x6fa11u);
    g_addi64(c, 0xdf0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6bfc(Cpu *c) {
    FN_ENTER(0x42c6bfcull);
L_42c6bfc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x6fe11u);
    g_addi64(c, 0xdf8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6c0c(Cpu *c) {
    FN_ENTER(0x42c6c0cull);
L_42c6c0c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x70211u);
    g_addi64(c, 0xe00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6c1c(Cpu *c) {
    FN_ENTER(0x42c6c1cull);
L_42c6c1c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x70611u);
    g_addi64(c, 0xe08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6c2c(Cpu *c) {
    FN_ENTER(0x42c6c2cull);
L_42c6c2c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x70a11u);
    g_addi64(c, 0xe10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6c3c(Cpu *c) {
    FN_ENTER(0x42c6c3cull);
L_42c6c3c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x70e11u);
    g_addi64(c, 0xe18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6c4c(Cpu *c) {
    FN_ENTER(0x42c6c4cull);
L_42c6c4c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x71211u);
    g_addi64(c, 0xe20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6c5c(Cpu *c) {
    FN_ENTER(0x42c6c5cull);
L_42c6c5c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x71611u);
    g_addi64(c, 0xe28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6c6c(Cpu *c) {
    FN_ENTER(0x42c6c6cull);
L_42c6c6c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x71a11u);
    g_addi64(c, 0xe30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6c7c(Cpu *c) {
    FN_ENTER(0x42c6c7cull);
L_42c6c7c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x71e11u);
    g_addi64(c, 0xe38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6c8c(Cpu *c) {
    FN_ENTER(0x42c6c8cull);
L_42c6c8c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x72211u);
    g_addi64(c, 0xe40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6c9c(Cpu *c) {
    FN_ENTER(0x42c6c9cull);
L_42c6c9c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x72611u);
    g_addi64(c, 0xe48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6cac(Cpu *c) {
    FN_ENTER(0x42c6cacull);
L_42c6cac:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x72a11u);
    g_addi64(c, 0xe50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6cbc(Cpu *c) {
    FN_ENTER(0x42c6cbcull);
L_42c6cbc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x72e11u);
    g_addi64(c, 0xe58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6ccc(Cpu *c) {
    FN_ENTER(0x42c6cccull);
L_42c6ccc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x73211u);
    g_addi64(c, 0xe60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6cdc(Cpu *c) {
    FN_ENTER(0x42c6cdcull);
L_42c6cdc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x73611u);
    g_addi64(c, 0xe68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6cec(Cpu *c) {
    FN_ENTER(0x42c6cecull);
L_42c6cec:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x73a11u);
    g_addi64(c, 0xe70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6cfc(Cpu *c) {
    FN_ENTER(0x42c6cfcull);
L_42c6cfc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x73e11u);
    g_addi64(c, 0xe78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6d0c(Cpu *c) {
    FN_ENTER(0x42c6d0cull);
L_42c6d0c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x74211u);
    g_addi64(c, 0xe80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6d1c(Cpu *c) {
    FN_ENTER(0x42c6d1cull);
L_42c6d1c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x74611u);
    g_addi64(c, 0xe88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6d2c(Cpu *c) {
    FN_ENTER(0x42c6d2cull);
L_42c6d2c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x74a11u);
    g_addi64(c, 0xe90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6d3c(Cpu *c) {
    FN_ENTER(0x42c6d3cull);
L_42c6d3c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x74e11u);
    g_addi64(c, 0xe98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6d4c(Cpu *c) {
    FN_ENTER(0x42c6d4cull);
L_42c6d4c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x75211u);
    g_addi64(c, 0xea0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6d5c(Cpu *c) {
    FN_ENTER(0x42c6d5cull);
L_42c6d5c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x75611u);
    g_addi64(c, 0xea8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6d6c(Cpu *c) {
    FN_ENTER(0x42c6d6cull);
L_42c6d6c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x75a11u);
    g_addi64(c, 0xeb0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6d7c(Cpu *c) {
    FN_ENTER(0x42c6d7cull);
L_42c6d7c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x75e11u);
    g_addi64(c, 0xeb8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6d8c(Cpu *c) {
    FN_ENTER(0x42c6d8cull);
L_42c6d8c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x76211u);
    g_addi64(c, 0xec0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6d9c(Cpu *c) {
    FN_ENTER(0x42c6d9cull);
L_42c6d9c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x76611u);
    g_addi64(c, 0xec8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6dac(Cpu *c) {
    FN_ENTER(0x42c6dacull);
L_42c6dac:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x76a11u);
    g_addi64(c, 0xed0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6dbc(Cpu *c) {
    FN_ENTER(0x42c6dbcull);
L_42c6dbc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x76e11u);
    g_addi64(c, 0xed8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6dcc(Cpu *c) {
    FN_ENTER(0x42c6dccull);
L_42c6dcc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x77211u);
    g_addi64(c, 0xee0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6ddc(Cpu *c) {
    FN_ENTER(0x42c6ddcull);
L_42c6ddc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x77611u);
    g_addi64(c, 0xee8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6dec(Cpu *c) {
    FN_ENTER(0x42c6decull);
L_42c6dec:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x77a11u);
    g_addi64(c, 0xef0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6dfc(Cpu *c) {
    FN_ENTER(0x42c6dfcull);
L_42c6dfc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x77e11u);
    g_addi64(c, 0xef8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6e0c(Cpu *c) {
    FN_ENTER(0x42c6e0cull);
L_42c6e0c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x78211u);
    g_addi64(c, 0xf00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6e1c(Cpu *c) {
    FN_ENTER(0x42c6e1cull);
L_42c6e1c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x78611u);
    g_addi64(c, 0xf08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6e2c(Cpu *c) {
    FN_ENTER(0x42c6e2cull);
L_42c6e2c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x78a11u);
    g_addi64(c, 0xf10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6e3c(Cpu *c) {
    FN_ENTER(0x42c6e3cull);
L_42c6e3c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x78e11u);
    g_addi64(c, 0xf18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6e4c(Cpu *c) {
    FN_ENTER(0x42c6e4cull);
L_42c6e4c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x79211u);
    g_addi64(c, 0xf20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6e5c(Cpu *c) {
    FN_ENTER(0x42c6e5cull);
L_42c6e5c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x79611u);
    g_addi64(c, 0xf28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6e6c(Cpu *c) {
    FN_ENTER(0x42c6e6cull);
L_42c6e6c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x79a11u);
    g_addi64(c, 0xf30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6e7c(Cpu *c) {
    FN_ENTER(0x42c6e7cull);
L_42c6e7c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x79e11u);
    g_addi64(c, 0xf38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6e8c(Cpu *c) {
    FN_ENTER(0x42c6e8cull);
L_42c6e8c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x7a211u);
    g_addi64(c, 0xf40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6e9c(Cpu *c) {
    FN_ENTER(0x42c6e9cull);
L_42c6e9c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x7a611u);
    g_addi64(c, 0xf48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6eac(Cpu *c) {
    FN_ENTER(0x42c6eacull);
L_42c6eac:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x7aa11u);
    g_addi64(c, 0xf50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6ebc(Cpu *c) {
    FN_ENTER(0x42c6ebcull);
L_42c6ebc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x7ae11u);
    g_addi64(c, 0xf58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6ecc(Cpu *c) {
    FN_ENTER(0x42c6eccull);
L_42c6ecc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x7b211u);
    g_addi64(c, 0xf60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6edc(Cpu *c) {
    FN_ENTER(0x42c6edcull);
L_42c6edc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x7b611u);
    g_addi64(c, 0xf68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6eec(Cpu *c) {
    FN_ENTER(0x42c6eecull);
L_42c6eec:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x7ba11u);
    g_addi64(c, 0xf70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6efc(Cpu *c) {
    FN_ENTER(0x42c6efcull);
L_42c6efc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x7be11u);
    g_addi64(c, 0xf78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6f0c(Cpu *c) {
    FN_ENTER(0x42c6f0cull);
L_42c6f0c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x7c211u);
    g_addi64(c, 0xf80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6f1c(Cpu *c) {
    FN_ENTER(0x42c6f1cull);
L_42c6f1c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x7c611u);
    g_addi64(c, 0xf88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6f2c(Cpu *c) {
    FN_ENTER(0x42c6f2cull);
L_42c6f2c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x7ca11u);
    g_addi64(c, 0xf90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6f3c(Cpu *c) {
    FN_ENTER(0x42c6f3cull);
L_42c6f3c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x7ce11u);
    g_addi64(c, 0xf98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6f4c(Cpu *c) {
    FN_ENTER(0x42c6f4cull);
L_42c6f4c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x7d211u);
    g_addi64(c, 0xfa0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6f5c(Cpu *c) {
    FN_ENTER(0x42c6f5cull);
L_42c6f5c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x7d611u);
    g_addi64(c, 0xfa8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6f6c(Cpu *c) {
    FN_ENTER(0x42c6f6cull);
L_42c6f6c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x7da11u);
    g_addi64(c, 0xfb0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6f7c(Cpu *c) {
    FN_ENTER(0x42c6f7cull);
L_42c6f7c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x7de11u);
    g_addi64(c, 0xfb8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6f8c(Cpu *c) {
    FN_ENTER(0x42c6f8cull);
L_42c6f8c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x7e211u);
    g_addi64(c, 0xfc0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6f9c(Cpu *c) {
    FN_ENTER(0x42c6f9cull);
L_42c6f9c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x7e611u);
    g_addi64(c, 0xfc8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6fac(Cpu *c) {
    FN_ENTER(0x42c6facull);
L_42c6fac:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x7ea11u);
    g_addi64(c, 0xfd0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6fbc(Cpu *c) {
    FN_ENTER(0x42c6fbcull);
L_42c6fbc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x7ee11u);
    g_addi64(c, 0xfd8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6fcc(Cpu *c) {
    FN_ENTER(0x42c6fccull);
L_42c6fcc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x7f211u);
    g_addi64(c, 0xfe0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6fdc(Cpu *c) {
    FN_ENTER(0x42c6fdcull);
L_42c6fdc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x7f611u);
    g_addi64(c, 0xfe8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6fec(Cpu *c) {
    FN_ENTER(0x42c6fecull);
L_42c6fec:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x7fa11u);
    g_addi64(c, 0xff0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6ffc(Cpu *c) {
    FN_ENTER(0x42c6ffcull);
L_42c6ffc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x7fe11u);
    g_addi64(c, 0xff8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c700c(Cpu *c) {
    FN_ENTER(0x42c700cull);
L_42c700c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x211u);
    g_addi64(c, 0x210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c701c(Cpu *c) {
    FN_ENTER(0x42c701cull);
L_42c701c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x611u);
    g_addi64(c, 0x8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c702c(Cpu *c) {
    FN_ENTER(0x42c702cull);
L_42c702c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0xa11u);
    g_addi64(c, 0x10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c703c(Cpu *c) {
    FN_ENTER(0x42c703cull);
L_42c703c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0xe11u);
    g_addi64(c, 0x18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c704c(Cpu *c) {
    FN_ENTER(0x42c704cull);
L_42c704c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x1211u);
    g_addi64(c, 0x20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c705c(Cpu *c) {
    FN_ENTER(0x42c705cull);
L_42c705c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x1611u);
    g_addi64(c, 0x28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c706c(Cpu *c) {
    FN_ENTER(0x42c706cull);
L_42c706c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x1a11u);
    g_addi64(c, 0x30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c707c(Cpu *c) {
    FN_ENTER(0x42c707cull);
L_42c707c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x1e11u);
    g_addi64(c, 0x38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c708c(Cpu *c) {
    FN_ENTER(0x42c708cull);
L_42c708c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x2211u);
    g_addi64(c, 0x40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c709c(Cpu *c) {
    FN_ENTER(0x42c709cull);
L_42c709c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x2611u);
    g_addi64(c, 0x48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c70ac(Cpu *c) {
    FN_ENTER(0x42c70acull);
L_42c70ac:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x2a11u);
    g_addi64(c, 0x50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c70bc(Cpu *c) {
    FN_ENTER(0x42c70bcull);
L_42c70bc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x2e11u);
    g_addi64(c, 0x58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c70cc(Cpu *c) {
    FN_ENTER(0x42c70ccull);
L_42c70cc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x3211u);
    g_addi64(c, 0x60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c70dc(Cpu *c) {
    FN_ENTER(0x42c70dcull);
L_42c70dc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x3611u);
    g_addi64(c, 0x68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c70ec(Cpu *c) {
    FN_ENTER(0x42c70ecull);
L_42c70ec:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x3a11u);
    g_addi64(c, 0x70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c70fc(Cpu *c) {
    FN_ENTER(0x42c70fcull);
L_42c70fc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x3e11u);
    g_addi64(c, 0x78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c710c(Cpu *c) {
    FN_ENTER(0x42c710cull);
L_42c710c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x4211u);
    g_addi64(c, 0x80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c711c(Cpu *c) {
    FN_ENTER(0x42c711cull);
L_42c711c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x4611u);
    g_addi64(c, 0x88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c712c(Cpu *c) {
    FN_ENTER(0x42c712cull);
L_42c712c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x4a11u);
    g_addi64(c, 0x90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c713c(Cpu *c) {
    FN_ENTER(0x42c713cull);
L_42c713c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x4e11u);
    g_addi64(c, 0x98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c714c(Cpu *c) {
    FN_ENTER(0x42c714cull);
L_42c714c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x5211u);
    g_addi64(c, 0xa0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c715c(Cpu *c) {
    FN_ENTER(0x42c715cull);
L_42c715c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x5611u);
    g_addi64(c, 0xa8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c716c(Cpu *c) {
    FN_ENTER(0x42c716cull);
L_42c716c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x5a11u);
    g_addi64(c, 0xb0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c717c(Cpu *c) {
    FN_ENTER(0x42c717cull);
L_42c717c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x5e11u);
    g_addi64(c, 0xb8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c718c(Cpu *c) {
    FN_ENTER(0x42c718cull);
L_42c718c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x6211u);
    g_addi64(c, 0xc0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c719c(Cpu *c) {
    FN_ENTER(0x42c719cull);
L_42c719c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x6611u);
    g_addi64(c, 0xc8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c71ac(Cpu *c) {
    FN_ENTER(0x42c71acull);
L_42c71ac:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x6a11u);
    g_addi64(c, 0xd0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c71bc(Cpu *c) {
    FN_ENTER(0x42c71bcull);
L_42c71bc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x6e11u);
    g_addi64(c, 0xd8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c71cc(Cpu *c) {
    FN_ENTER(0x42c71ccull);
L_42c71cc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x7211u);
    g_addi64(c, 0xe0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c71dc(Cpu *c) {
    FN_ENTER(0x42c71dcull);
L_42c71dc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x7611u);
    g_addi64(c, 0xe8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c71ec(Cpu *c) {
    FN_ENTER(0x42c71ecull);
L_42c71ec:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x7a11u);
    g_addi64(c, 0xf0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c71fc(Cpu *c) {
    FN_ENTER(0x42c71fcull);
L_42c71fc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x7e11u);
    g_addi64(c, 0xf8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c720c(Cpu *c) {
    FN_ENTER(0x42c720cull);
L_42c720c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x8211u);
    g_addi64(c, 0x100210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c721c(Cpu *c) {
    FN_ENTER(0x42c721cull);
L_42c721c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x8611u);
    g_addi64(c, 0x108210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c722c(Cpu *c) {
    FN_ENTER(0x42c722cull);
L_42c722c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x8a11u);
    g_addi64(c, 0x110210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c723c(Cpu *c) {
    FN_ENTER(0x42c723cull);
L_42c723c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x8e11u);
    g_addi64(c, 0x118210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c724c(Cpu *c) {
    FN_ENTER(0x42c724cull);
L_42c724c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x9211u);
    g_addi64(c, 0x120210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c725c(Cpu *c) {
    FN_ENTER(0x42c725cull);
L_42c725c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x9611u);
    g_addi64(c, 0x128210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c726c(Cpu *c) {
    FN_ENTER(0x42c726cull);
L_42c726c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x9a11u);
    g_addi64(c, 0x130210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c727c(Cpu *c) {
    FN_ENTER(0x42c727cull);
L_42c727c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x9e11u);
    g_addi64(c, 0x138210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c728c(Cpu *c) {
    FN_ENTER(0x42c728cull);
L_42c728c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0xa211u);
    g_addi64(c, 0x140210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c729c(Cpu *c) {
    FN_ENTER(0x42c729cull);
L_42c729c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0xa611u);
    g_addi64(c, 0x148210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c72ac(Cpu *c) {
    FN_ENTER(0x42c72acull);
L_42c72ac:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0xaa11u);
    g_addi64(c, 0x150210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c72bc(Cpu *c) {
    FN_ENTER(0x42c72bcull);
L_42c72bc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0xae11u);
    g_addi64(c, 0x158210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c72cc(Cpu *c) {
    FN_ENTER(0x42c72ccull);
L_42c72cc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0xb211u);
    g_addi64(c, 0x160210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c72dc(Cpu *c) {
    FN_ENTER(0x42c72dcull);
L_42c72dc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0xb611u);
    g_addi64(c, 0x168210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c72ec(Cpu *c) {
    FN_ENTER(0x42c72ecull);
L_42c72ec:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0xba11u);
    g_addi64(c, 0x170210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c72fc(Cpu *c) {
    FN_ENTER(0x42c72fcull);
L_42c72fc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0xbe11u);
    g_addi64(c, 0x178210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c730c(Cpu *c) {
    FN_ENTER(0x42c730cull);
L_42c730c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0xc211u);
    g_addi64(c, 0x180210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c731c(Cpu *c) {
    FN_ENTER(0x42c731cull);
L_42c731c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0xc611u);
    g_addi64(c, 0x188210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c732c(Cpu *c) {
    FN_ENTER(0x42c732cull);
L_42c732c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0xca11u);
    g_addi64(c, 0x190210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c733c(Cpu *c) {
    FN_ENTER(0x42c733cull);
L_42c733c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0xce11u);
    g_addi64(c, 0x198210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c734c(Cpu *c) {
    FN_ENTER(0x42c734cull);
L_42c734c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0xd211u);
    g_addi64(c, 0x1a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c735c(Cpu *c) {
    FN_ENTER(0x42c735cull);
L_42c735c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0xd611u);
    g_addi64(c, 0x1a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c736c(Cpu *c) {
    FN_ENTER(0x42c736cull);
L_42c736c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0xda11u);
    g_addi64(c, 0x1b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c737c(Cpu *c) {
    FN_ENTER(0x42c737cull);
L_42c737c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0xde11u);
    g_addi64(c, 0x1b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c738c(Cpu *c) {
    FN_ENTER(0x42c738cull);
L_42c738c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0xe211u);
    g_addi64(c, 0x1c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c739c(Cpu *c) {
    FN_ENTER(0x42c739cull);
L_42c739c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0xe611u);
    g_addi64(c, 0x1c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c73ac(Cpu *c) {
    FN_ENTER(0x42c73acull);
L_42c73ac:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0xea11u);
    g_addi64(c, 0x1d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c73bc(Cpu *c) {
    FN_ENTER(0x42c73bcull);
L_42c73bc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0xee11u);
    g_addi64(c, 0x1d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c73cc(Cpu *c) {
    FN_ENTER(0x42c73ccull);
L_42c73cc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0xf211u);
    g_addi64(c, 0x1e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c73dc(Cpu *c) {
    FN_ENTER(0x42c73dcull);
L_42c73dc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0xf611u);
    g_addi64(c, 0x1e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c73ec(Cpu *c) {
    FN_ENTER(0x42c73ecull);
L_42c73ec:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0xfa11u);
    g_addi64(c, 0x1f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c73fc(Cpu *c) {
    FN_ENTER(0x42c73fcull);
L_42c73fc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0xfe11u);
    g_addi64(c, 0x1f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c740c(Cpu *c) {
    FN_ENTER(0x42c740cull);
L_42c740c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x10211u);
    g_addi64(c, 0x200210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c741c(Cpu *c) {
    FN_ENTER(0x42c741cull);
L_42c741c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x10611u);
    g_addi64(c, 0x208210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c742c(Cpu *c) {
    FN_ENTER(0x42c742cull);
L_42c742c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x10a11u);
    g_addi64(c, 0x210210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c743c(Cpu *c) {
    FN_ENTER(0x42c743cull);
L_42c743c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x10e11u);
    g_addi64(c, 0x218210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c744c(Cpu *c) {
    FN_ENTER(0x42c744cull);
L_42c744c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x11211u);
    g_addi64(c, 0x220210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c745c(Cpu *c) {
    FN_ENTER(0x42c745cull);
L_42c745c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x11611u);
    g_addi64(c, 0x228210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c746c(Cpu *c) {
    FN_ENTER(0x42c746cull);
L_42c746c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x11a11u);
    g_addi64(c, 0x230210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c747c(Cpu *c) {
    FN_ENTER(0x42c747cull);
L_42c747c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x11e11u);
    g_addi64(c, 0x238210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c748c(Cpu *c) {
    FN_ENTER(0x42c748cull);
L_42c748c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x12211u);
    g_addi64(c, 0x240210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c749c(Cpu *c) {
    FN_ENTER(0x42c749cull);
L_42c749c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x12611u);
    g_addi64(c, 0x248210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c74ac(Cpu *c) {
    FN_ENTER(0x42c74acull);
L_42c74ac:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x12a11u);
    g_addi64(c, 0x250210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c74bc(Cpu *c) {
    FN_ENTER(0x42c74bcull);
L_42c74bc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x12e11u);
    g_addi64(c, 0x258210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c74cc(Cpu *c) {
    FN_ENTER(0x42c74ccull);
L_42c74cc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x13211u);
    g_addi64(c, 0x260210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c74dc(Cpu *c) {
    FN_ENTER(0x42c74dcull);
L_42c74dc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x13611u);
    g_addi64(c, 0x268210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c74ec(Cpu *c) {
    FN_ENTER(0x42c74ecull);
L_42c74ec:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x13a11u);
    g_addi64(c, 0x270210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c74fc(Cpu *c) {
    FN_ENTER(0x42c74fcull);
L_42c74fc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x13e11u);
    g_addi64(c, 0x278210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c750c(Cpu *c) {
    FN_ENTER(0x42c750cull);
L_42c750c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x14211u);
    g_addi64(c, 0x280210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c751c(Cpu *c) {
    FN_ENTER(0x42c751cull);
L_42c751c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x14611u);
    g_addi64(c, 0x288210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c752c(Cpu *c) {
    FN_ENTER(0x42c752cull);
L_42c752c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x14a11u);
    g_addi64(c, 0x290210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c753c(Cpu *c) {
    FN_ENTER(0x42c753cull);
L_42c753c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x14e11u);
    g_addi64(c, 0x298210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c754c(Cpu *c) {
    FN_ENTER(0x42c754cull);
L_42c754c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x15211u);
    g_addi64(c, 0x2a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c755c(Cpu *c) {
    FN_ENTER(0x42c755cull);
L_42c755c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x15611u);
    g_addi64(c, 0x2a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c756c(Cpu *c) {
    FN_ENTER(0x42c756cull);
L_42c756c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x15a11u);
    g_addi64(c, 0x2b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c757c(Cpu *c) {
    FN_ENTER(0x42c757cull);
L_42c757c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x15e11u);
    g_addi64(c, 0x2b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c758c(Cpu *c) {
    FN_ENTER(0x42c758cull);
L_42c758c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x16211u);
    g_addi64(c, 0x2c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c759c(Cpu *c) {
    FN_ENTER(0x42c759cull);
L_42c759c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x16611u);
    g_addi64(c, 0x2c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c75ac(Cpu *c) {
    FN_ENTER(0x42c75acull);
L_42c75ac:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x16a11u);
    g_addi64(c, 0x2d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c75bc(Cpu *c) {
    FN_ENTER(0x42c75bcull);
L_42c75bc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x16e11u);
    g_addi64(c, 0x2d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c75cc(Cpu *c) {
    FN_ENTER(0x42c75ccull);
L_42c75cc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x17211u);
    g_addi64(c, 0x2e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c75dc(Cpu *c) {
    FN_ENTER(0x42c75dcull);
L_42c75dc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x17611u);
    g_addi64(c, 0x2e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c75ec(Cpu *c) {
    FN_ENTER(0x42c75ecull);
L_42c75ec:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x17a11u);
    g_addi64(c, 0x2f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c75fc(Cpu *c) {
    FN_ENTER(0x42c75fcull);
L_42c75fc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x17e11u);
    g_addi64(c, 0x2f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c760c(Cpu *c) {
    FN_ENTER(0x42c760cull);
L_42c760c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x18211u);
    g_addi64(c, 0x300210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c761c(Cpu *c) {
    FN_ENTER(0x42c761cull);
L_42c761c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x18611u);
    g_addi64(c, 0x308210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c762c(Cpu *c) {
    FN_ENTER(0x42c762cull);
L_42c762c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x18a11u);
    g_addi64(c, 0x310210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c763c(Cpu *c) {
    FN_ENTER(0x42c763cull);
L_42c763c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x18e11u);
    g_addi64(c, 0x318210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c764c(Cpu *c) {
    FN_ENTER(0x42c764cull);
L_42c764c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x19211u);
    g_addi64(c, 0x320210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c765c(Cpu *c) {
    FN_ENTER(0x42c765cull);
L_42c765c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x19611u);
    g_addi64(c, 0x328210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c766c(Cpu *c) {
    FN_ENTER(0x42c766cull);
L_42c766c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x19a11u);
    g_addi64(c, 0x330210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c767c(Cpu *c) {
    FN_ENTER(0x42c767cull);
L_42c767c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x19e11u);
    g_addi64(c, 0x338210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c768c(Cpu *c) {
    FN_ENTER(0x42c768cull);
L_42c768c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x1a211u);
    g_addi64(c, 0x340210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c769c(Cpu *c) {
    FN_ENTER(0x42c769cull);
L_42c769c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x1a611u);
    g_addi64(c, 0x348210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c76ac(Cpu *c) {
    FN_ENTER(0x42c76acull);
L_42c76ac:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x1aa11u);
    g_addi64(c, 0x350210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c76bc(Cpu *c) {
    FN_ENTER(0x42c76bcull);
L_42c76bc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x1ae11u);
    g_addi64(c, 0x358210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c76cc(Cpu *c) {
    FN_ENTER(0x42c76ccull);
L_42c76cc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x1b211u);
    g_addi64(c, 0x360210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c76dc(Cpu *c) {
    FN_ENTER(0x42c76dcull);
L_42c76dc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x1b611u);
    g_addi64(c, 0x368210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c76ec(Cpu *c) {
    FN_ENTER(0x42c76ecull);
L_42c76ec:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x1ba11u);
    g_addi64(c, 0x370210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c76fc(Cpu *c) {
    FN_ENTER(0x42c76fcull);
L_42c76fc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x1be11u);
    g_addi64(c, 0x378210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c770c(Cpu *c) {
    FN_ENTER(0x42c770cull);
L_42c770c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x1c211u);
    g_addi64(c, 0x380210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c771c(Cpu *c) {
    FN_ENTER(0x42c771cull);
L_42c771c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x1c611u);
    g_addi64(c, 0x388210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c772c(Cpu *c) {
    FN_ENTER(0x42c772cull);
L_42c772c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x1ca11u);
    g_addi64(c, 0x390210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c773c(Cpu *c) {
    FN_ENTER(0x42c773cull);
L_42c773c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x1ce11u);
    g_addi64(c, 0x398210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c774c(Cpu *c) {
    FN_ENTER(0x42c774cull);
L_42c774c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x1d211u);
    g_addi64(c, 0x3a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c775c(Cpu *c) {
    FN_ENTER(0x42c775cull);
L_42c775c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x1d611u);
    g_addi64(c, 0x3a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c776c(Cpu *c) {
    FN_ENTER(0x42c776cull);
L_42c776c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x1da11u);
    g_addi64(c, 0x3b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c777c(Cpu *c) {
    FN_ENTER(0x42c777cull);
L_42c777c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x1de11u);
    g_addi64(c, 0x3b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c778c(Cpu *c) {
    FN_ENTER(0x42c778cull);
L_42c778c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x1e211u);
    g_addi64(c, 0x3c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c779c(Cpu *c) {
    FN_ENTER(0x42c779cull);
L_42c779c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x1e611u);
    g_addi64(c, 0x3c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c77ac(Cpu *c) {
    FN_ENTER(0x42c77acull);
L_42c77ac:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x1ea11u);
    g_addi64(c, 0x3d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c77bc(Cpu *c) {
    FN_ENTER(0x42c77bcull);
L_42c77bc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x1ee11u);
    g_addi64(c, 0x3d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c77cc(Cpu *c) {
    FN_ENTER(0x42c77ccull);
L_42c77cc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x1f211u);
    g_addi64(c, 0x3e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c77dc(Cpu *c) {
    FN_ENTER(0x42c77dcull);
L_42c77dc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x1f611u);
    g_addi64(c, 0x3e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c77ec(Cpu *c) {
    FN_ENTER(0x42c77ecull);
L_42c77ec:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x1fa11u);
    g_addi64(c, 0x3f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c77fc(Cpu *c) {
    FN_ENTER(0x42c77fcull);
L_42c77fc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x1fe11u);
    g_addi64(c, 0x3f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c780c(Cpu *c) {
    FN_ENTER(0x42c780cull);
L_42c780c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x20211u);
    g_addi64(c, 0x400210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c781c(Cpu *c) {
    FN_ENTER(0x42c781cull);
L_42c781c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x20611u);
    g_addi64(c, 0x408210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c782c(Cpu *c) {
    FN_ENTER(0x42c782cull);
L_42c782c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x20a11u);
    g_addi64(c, 0x410210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c783c(Cpu *c) {
    FN_ENTER(0x42c783cull);
L_42c783c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x20e11u);
    g_addi64(c, 0x418210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c784c(Cpu *c) {
    FN_ENTER(0x42c784cull);
L_42c784c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x21211u);
    g_addi64(c, 0x420210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c785c(Cpu *c) {
    FN_ENTER(0x42c785cull);
L_42c785c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x21611u);
    g_addi64(c, 0x428210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c786c(Cpu *c) {
    FN_ENTER(0x42c786cull);
L_42c786c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x21a11u);
    g_addi64(c, 0x430210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c787c(Cpu *c) {
    FN_ENTER(0x42c787cull);
L_42c787c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x21e11u);
    g_addi64(c, 0x438210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c788c(Cpu *c) {
    FN_ENTER(0x42c788cull);
L_42c788c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x22211u);
    g_addi64(c, 0x440210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c789c(Cpu *c) {
    FN_ENTER(0x42c789cull);
L_42c789c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x22611u);
    g_addi64(c, 0x448210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c78ac(Cpu *c) {
    FN_ENTER(0x42c78acull);
L_42c78ac:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x22a11u);
    g_addi64(c, 0x450210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c78bc(Cpu *c) {
    FN_ENTER(0x42c78bcull);
L_42c78bc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x22e11u);
    g_addi64(c, 0x458210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c78cc(Cpu *c) {
    FN_ENTER(0x42c78ccull);
L_42c78cc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x23211u);
    g_addi64(c, 0x460210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c78dc(Cpu *c) {
    FN_ENTER(0x42c78dcull);
L_42c78dc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x23611u);
    g_addi64(c, 0x468210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c78ec(Cpu *c) {
    FN_ENTER(0x42c78ecull);
L_42c78ec:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x23a11u);
    g_addi64(c, 0x470210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c78fc(Cpu *c) {
    FN_ENTER(0x42c78fcull);
L_42c78fc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x23e11u);
    g_addi64(c, 0x478210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c790c(Cpu *c) {
    FN_ENTER(0x42c790cull);
L_42c790c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x24211u);
    g_addi64(c, 0x480210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c791c(Cpu *c) {
    FN_ENTER(0x42c791cull);
L_42c791c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x24611u);
    g_addi64(c, 0x488210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c792c(Cpu *c) {
    FN_ENTER(0x42c792cull);
L_42c792c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x24a11u);
    g_addi64(c, 0x490210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c793c(Cpu *c) {
    FN_ENTER(0x42c793cull);
L_42c793c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x24e11u);
    g_addi64(c, 0x498210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c794c(Cpu *c) {
    FN_ENTER(0x42c794cull);
L_42c794c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x25211u);
    g_addi64(c, 0x4a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c795c(Cpu *c) {
    FN_ENTER(0x42c795cull);
L_42c795c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x25611u);
    g_addi64(c, 0x4a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c796c(Cpu *c) {
    FN_ENTER(0x42c796cull);
L_42c796c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x25a11u);
    g_addi64(c, 0x4b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c797c(Cpu *c) {
    FN_ENTER(0x42c797cull);
L_42c797c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x25e11u);
    g_addi64(c, 0x4b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c798c(Cpu *c) {
    FN_ENTER(0x42c798cull);
L_42c798c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x26211u);
    g_addi64(c, 0x4c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c799c(Cpu *c) {
    FN_ENTER(0x42c799cull);
L_42c799c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x26611u);
    g_addi64(c, 0x4c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c79ac(Cpu *c) {
    FN_ENTER(0x42c79acull);
L_42c79ac:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x26a11u);
    g_addi64(c, 0x4d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c79bc(Cpu *c) {
    FN_ENTER(0x42c79bcull);
L_42c79bc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x26e11u);
    g_addi64(c, 0x4d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c79cc(Cpu *c) {
    FN_ENTER(0x42c79ccull);
L_42c79cc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x27211u);
    g_addi64(c, 0x4e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c79dc(Cpu *c) {
    FN_ENTER(0x42c79dcull);
L_42c79dc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x27611u);
    g_addi64(c, 0x4e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c79ec(Cpu *c) {
    FN_ENTER(0x42c79ecull);
L_42c79ec:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x27a11u);
    g_addi64(c, 0x4f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c79fc(Cpu *c) {
    FN_ENTER(0x42c79fcull);
L_42c79fc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x27e11u);
    g_addi64(c, 0x4f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7a0c(Cpu *c) {
    FN_ENTER(0x42c7a0cull);
L_42c7a0c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x28211u);
    g_addi64(c, 0x500210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7a1c(Cpu *c) {
    FN_ENTER(0x42c7a1cull);
L_42c7a1c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x28611u);
    g_addi64(c, 0x508210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7a2c(Cpu *c) {
    FN_ENTER(0x42c7a2cull);
L_42c7a2c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x28a11u);
    g_addi64(c, 0x510210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7a3c(Cpu *c) {
    FN_ENTER(0x42c7a3cull);
L_42c7a3c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x28e11u);
    g_addi64(c, 0x518210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7a4c(Cpu *c) {
    FN_ENTER(0x42c7a4cull);
L_42c7a4c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x29211u);
    g_addi64(c, 0x520210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7a5c(Cpu *c) {
    FN_ENTER(0x42c7a5cull);
L_42c7a5c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x29611u);
    g_addi64(c, 0x528210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7a6c(Cpu *c) {
    FN_ENTER(0x42c7a6cull);
L_42c7a6c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x29a11u);
    g_addi64(c, 0x530210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7a7c(Cpu *c) {
    FN_ENTER(0x42c7a7cull);
L_42c7a7c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x29e11u);
    g_addi64(c, 0x538210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7a8c(Cpu *c) {
    FN_ENTER(0x42c7a8cull);
L_42c7a8c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x2a211u);
    g_addi64(c, 0x540210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7a9c(Cpu *c) {
    FN_ENTER(0x42c7a9cull);
L_42c7a9c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x2a611u);
    g_addi64(c, 0x548210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7aac(Cpu *c) {
    FN_ENTER(0x42c7aacull);
L_42c7aac:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x2aa11u);
    g_addi64(c, 0x550210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7abc(Cpu *c) {
    FN_ENTER(0x42c7abcull);
L_42c7abc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x2ae11u);
    g_addi64(c, 0x558210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7acc(Cpu *c) {
    FN_ENTER(0x42c7accull);
L_42c7acc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x2b211u);
    g_addi64(c, 0x560210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7adc(Cpu *c) {
    FN_ENTER(0x42c7adcull);
L_42c7adc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x2b611u);
    g_addi64(c, 0x568210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7aec(Cpu *c) {
    FN_ENTER(0x42c7aecull);
L_42c7aec:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x2ba11u);
    g_addi64(c, 0x570210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7afc(Cpu *c) {
    FN_ENTER(0x42c7afcull);
L_42c7afc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x2be11u);
    g_addi64(c, 0x578210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7b0c(Cpu *c) {
    FN_ENTER(0x42c7b0cull);
L_42c7b0c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x2c211u);
    g_addi64(c, 0x580210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7b1c(Cpu *c) {
    FN_ENTER(0x42c7b1cull);
L_42c7b1c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x2c611u);
    g_addi64(c, 0x588210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7b2c(Cpu *c) {
    FN_ENTER(0x42c7b2cull);
L_42c7b2c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x2ca11u);
    g_addi64(c, 0x590210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7b3c(Cpu *c) {
    FN_ENTER(0x42c7b3cull);
L_42c7b3c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x2ce11u);
    g_addi64(c, 0x598210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7b4c(Cpu *c) {
    FN_ENTER(0x42c7b4cull);
L_42c7b4c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x2d211u);
    g_addi64(c, 0x5a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7b5c(Cpu *c) {
    FN_ENTER(0x42c7b5cull);
L_42c7b5c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x2d611u);
    g_addi64(c, 0x5a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7b6c(Cpu *c) {
    FN_ENTER(0x42c7b6cull);
L_42c7b6c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x2da11u);
    g_addi64(c, 0x5b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7b7c(Cpu *c) {
    FN_ENTER(0x42c7b7cull);
L_42c7b7c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x2de11u);
    g_addi64(c, 0x5b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7b8c(Cpu *c) {
    FN_ENTER(0x42c7b8cull);
L_42c7b8c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x2e211u);
    g_addi64(c, 0x5c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7b9c(Cpu *c) {
    FN_ENTER(0x42c7b9cull);
L_42c7b9c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x2e611u);
    g_addi64(c, 0x5c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7bac(Cpu *c) {
    FN_ENTER(0x42c7bacull);
L_42c7bac:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x2ea11u);
    g_addi64(c, 0x5d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7bbc(Cpu *c) {
    FN_ENTER(0x42c7bbcull);
L_42c7bbc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x2ee11u);
    g_addi64(c, 0x5d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7bcc(Cpu *c) {
    FN_ENTER(0x42c7bccull);
L_42c7bcc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x2f211u);
    g_addi64(c, 0x5e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7bdc(Cpu *c) {
    FN_ENTER(0x42c7bdcull);
L_42c7bdc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x2f611u);
    g_addi64(c, 0x5e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7bec(Cpu *c) {
    FN_ENTER(0x42c7becull);
L_42c7bec:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x2fa11u);
    g_addi64(c, 0x5f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7bfc(Cpu *c) {
    FN_ENTER(0x42c7bfcull);
L_42c7bfc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x2fe11u);
    g_addi64(c, 0x5f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7c0c(Cpu *c) {
    FN_ENTER(0x42c7c0cull);
L_42c7c0c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x30211u);
    g_addi64(c, 0x600210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7c1c(Cpu *c) {
    FN_ENTER(0x42c7c1cull);
L_42c7c1c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x30611u);
    g_addi64(c, 0x608210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7c2c(Cpu *c) {
    FN_ENTER(0x42c7c2cull);
L_42c7c2c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x30a11u);
    g_addi64(c, 0x610210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7c3c(Cpu *c) {
    FN_ENTER(0x42c7c3cull);
L_42c7c3c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x30e11u);
    g_addi64(c, 0x618210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7c4c(Cpu *c) {
    FN_ENTER(0x42c7c4cull);
L_42c7c4c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x31211u);
    g_addi64(c, 0x620210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7c5c(Cpu *c) {
    FN_ENTER(0x42c7c5cull);
L_42c7c5c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x31611u);
    g_addi64(c, 0x628210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7c6c(Cpu *c) {
    FN_ENTER(0x42c7c6cull);
L_42c7c6c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x31a11u);
    g_addi64(c, 0x630210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7c7c(Cpu *c) {
    FN_ENTER(0x42c7c7cull);
L_42c7c7c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x31e11u);
    g_addi64(c, 0x638210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7c8c(Cpu *c) {
    FN_ENTER(0x42c7c8cull);
L_42c7c8c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x32211u);
    g_addi64(c, 0x640210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7c9c(Cpu *c) {
    FN_ENTER(0x42c7c9cull);
L_42c7c9c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x32611u);
    g_addi64(c, 0x648210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7cac(Cpu *c) {
    FN_ENTER(0x42c7cacull);
L_42c7cac:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x32a11u);
    g_addi64(c, 0x650210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7cbc(Cpu *c) {
    FN_ENTER(0x42c7cbcull);
L_42c7cbc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x32e11u);
    g_addi64(c, 0x658210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7ccc(Cpu *c) {
    FN_ENTER(0x42c7cccull);
L_42c7ccc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x33211u);
    g_addi64(c, 0x660210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7cdc(Cpu *c) {
    FN_ENTER(0x42c7cdcull);
L_42c7cdc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x33611u);
    g_addi64(c, 0x668210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7cec(Cpu *c) {
    FN_ENTER(0x42c7cecull);
L_42c7cec:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x33a11u);
    g_addi64(c, 0x670210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7cfc(Cpu *c) {
    FN_ENTER(0x42c7cfcull);
L_42c7cfc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x33e11u);
    g_addi64(c, 0x678210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7d0c(Cpu *c) {
    FN_ENTER(0x42c7d0cull);
L_42c7d0c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x34211u);
    g_addi64(c, 0x680210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7d1c(Cpu *c) {
    FN_ENTER(0x42c7d1cull);
L_42c7d1c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x34611u);
    g_addi64(c, 0x688210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7d2c(Cpu *c) {
    FN_ENTER(0x42c7d2cull);
L_42c7d2c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x34a11u);
    g_addi64(c, 0x690210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7d3c(Cpu *c) {
    FN_ENTER(0x42c7d3cull);
L_42c7d3c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x34e11u);
    g_addi64(c, 0x698210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7d4c(Cpu *c) {
    FN_ENTER(0x42c7d4cull);
L_42c7d4c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x35211u);
    g_addi64(c, 0x6a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7d5c(Cpu *c) {
    FN_ENTER(0x42c7d5cull);
L_42c7d5c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x35611u);
    g_addi64(c, 0x6a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7d6c(Cpu *c) {
    FN_ENTER(0x42c7d6cull);
L_42c7d6c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x35a11u);
    g_addi64(c, 0x6b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7d7c(Cpu *c) {
    FN_ENTER(0x42c7d7cull);
L_42c7d7c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x35e11u);
    g_addi64(c, 0x6b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7d8c(Cpu *c) {
    FN_ENTER(0x42c7d8cull);
L_42c7d8c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x36211u);
    g_addi64(c, 0x6c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7d9c(Cpu *c) {
    FN_ENTER(0x42c7d9cull);
L_42c7d9c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x36611u);
    g_addi64(c, 0x6c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7dac(Cpu *c) {
    FN_ENTER(0x42c7dacull);
L_42c7dac:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x36a11u);
    g_addi64(c, 0x6d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7dbc(Cpu *c) {
    FN_ENTER(0x42c7dbcull);
L_42c7dbc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x36e11u);
    g_addi64(c, 0x6d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7dcc(Cpu *c) {
    FN_ENTER(0x42c7dccull);
L_42c7dcc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x37211u);
    g_addi64(c, 0x6e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7ddc(Cpu *c) {
    FN_ENTER(0x42c7ddcull);
L_42c7ddc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x37611u);
    g_addi64(c, 0x6e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7dec(Cpu *c) {
    FN_ENTER(0x42c7decull);
L_42c7dec:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x37a11u);
    g_addi64(c, 0x6f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7dfc(Cpu *c) {
    FN_ENTER(0x42c7dfcull);
L_42c7dfc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x37e11u);
    g_addi64(c, 0x6f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7e0c(Cpu *c) {
    FN_ENTER(0x42c7e0cull);
L_42c7e0c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x38211u);
    g_addi64(c, 0x700210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7e1c(Cpu *c) {
    FN_ENTER(0x42c7e1cull);
L_42c7e1c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x38611u);
    g_addi64(c, 0x708210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7e2c(Cpu *c) {
    FN_ENTER(0x42c7e2cull);
L_42c7e2c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x38a11u);
    g_addi64(c, 0x710210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7e3c(Cpu *c) {
    FN_ENTER(0x42c7e3cull);
L_42c7e3c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x38e11u);
    g_addi64(c, 0x718210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7e4c(Cpu *c) {
    FN_ENTER(0x42c7e4cull);
L_42c7e4c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x39211u);
    g_addi64(c, 0x720210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7e5c(Cpu *c) {
    FN_ENTER(0x42c7e5cull);
L_42c7e5c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x39611u);
    g_addi64(c, 0x728210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7e6c(Cpu *c) {
    FN_ENTER(0x42c7e6cull);
L_42c7e6c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x39a11u);
    g_addi64(c, 0x730210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7e7c(Cpu *c) {
    FN_ENTER(0x42c7e7cull);
L_42c7e7c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x39e11u);
    g_addi64(c, 0x738210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7e8c(Cpu *c) {
    FN_ENTER(0x42c7e8cull);
L_42c7e8c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x3a211u);
    g_addi64(c, 0x740210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7e9c(Cpu *c) {
    FN_ENTER(0x42c7e9cull);
L_42c7e9c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x3a611u);
    g_addi64(c, 0x748210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7eac(Cpu *c) {
    FN_ENTER(0x42c7eacull);
L_42c7eac:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x3aa11u);
    g_addi64(c, 0x750210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7ebc(Cpu *c) {
    FN_ENTER(0x42c7ebcull);
L_42c7ebc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x3ae11u);
    g_addi64(c, 0x758210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7ecc(Cpu *c) {
    FN_ENTER(0x42c7eccull);
L_42c7ecc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x3b211u);
    g_addi64(c, 0x760210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7edc(Cpu *c) {
    FN_ENTER(0x42c7edcull);
L_42c7edc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x3b611u);
    g_addi64(c, 0x768210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7eec(Cpu *c) {
    FN_ENTER(0x42c7eecull);
L_42c7eec:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x3ba11u);
    g_addi64(c, 0x770210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7efc(Cpu *c) {
    FN_ENTER(0x42c7efcull);
L_42c7efc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x3be11u);
    g_addi64(c, 0x778210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7f0c(Cpu *c) {
    FN_ENTER(0x42c7f0cull);
L_42c7f0c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x3c211u);
    g_addi64(c, 0x780210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7f1c(Cpu *c) {
    FN_ENTER(0x42c7f1cull);
L_42c7f1c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x3c611u);
    g_addi64(c, 0x788210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7f2c(Cpu *c) {
    FN_ENTER(0x42c7f2cull);
L_42c7f2c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x3ca11u);
    g_addi64(c, 0x790210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7f3c(Cpu *c) {
    FN_ENTER(0x42c7f3cull);
L_42c7f3c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x3ce11u);
    g_addi64(c, 0x798210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7f4c(Cpu *c) {
    FN_ENTER(0x42c7f4cull);
L_42c7f4c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x3d211u);
    g_addi64(c, 0x7a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7f5c(Cpu *c) {
    FN_ENTER(0x42c7f5cull);
L_42c7f5c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x3d611u);
    g_addi64(c, 0x7a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7f6c(Cpu *c) {
    FN_ENTER(0x42c7f6cull);
L_42c7f6c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x3da11u);
    g_addi64(c, 0x7b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7f7c(Cpu *c) {
    FN_ENTER(0x42c7f7cull);
L_42c7f7c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x3de11u);
    g_addi64(c, 0x7b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7f8c(Cpu *c) {
    FN_ENTER(0x42c7f8cull);
L_42c7f8c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x3e211u);
    g_addi64(c, 0x7c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7f9c(Cpu *c) {
    FN_ENTER(0x42c7f9cull);
L_42c7f9c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x3e611u);
    g_addi64(c, 0x7c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7fac(Cpu *c) {
    FN_ENTER(0x42c7facull);
L_42c7fac:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x3ea11u);
    g_addi64(c, 0x7d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7fbc(Cpu *c) {
    FN_ENTER(0x42c7fbcull);
L_42c7fbc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x3ee11u);
    g_addi64(c, 0x7d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7fcc(Cpu *c) {
    FN_ENTER(0x42c7fccull);
L_42c7fcc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x3f211u);
    g_addi64(c, 0x7e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7fdc(Cpu *c) {
    FN_ENTER(0x42c7fdcull);
L_42c7fdc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x3f611u);
    g_addi64(c, 0x7e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7fec(Cpu *c) {
    FN_ENTER(0x42c7fecull);
L_42c7fec:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x3fa11u);
    g_addi64(c, 0x7f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c7ffc(Cpu *c) {
    FN_ENTER(0x42c7ffcull);
L_42c7ffc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x3fe11u);
    g_addi64(c, 0x7f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c800c(Cpu *c) {
    FN_ENTER(0x42c800cull);
L_42c800c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x40211u);
    g_addi64(c, 0x800210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c801c(Cpu *c) {
    FN_ENTER(0x42c801cull);
L_42c801c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x40611u);
    g_addi64(c, 0x808210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c802c(Cpu *c) {
    FN_ENTER(0x42c802cull);
L_42c802c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x40a11u);
    g_addi64(c, 0x810210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c803c(Cpu *c) {
    FN_ENTER(0x42c803cull);
L_42c803c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x40e11u);
    g_addi64(c, 0x818210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c804c(Cpu *c) {
    FN_ENTER(0x42c804cull);
L_42c804c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x41211u);
    g_addi64(c, 0x820210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c805c(Cpu *c) {
    FN_ENTER(0x42c805cull);
L_42c805c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x41611u);
    g_addi64(c, 0x828210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c806c(Cpu *c) {
    FN_ENTER(0x42c806cull);
L_42c806c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x41a11u);
    g_addi64(c, 0x830210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c807c(Cpu *c) {
    FN_ENTER(0x42c807cull);
L_42c807c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x41e11u);
    g_addi64(c, 0x838210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c808c(Cpu *c) {
    FN_ENTER(0x42c808cull);
L_42c808c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x42211u);
    g_addi64(c, 0x840210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c809c(Cpu *c) {
    FN_ENTER(0x42c809cull);
L_42c809c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x42611u);
    g_addi64(c, 0x848210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c80ac(Cpu *c) {
    FN_ENTER(0x42c80acull);
L_42c80ac:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x42a11u);
    g_addi64(c, 0x850210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c80bc(Cpu *c) {
    FN_ENTER(0x42c80bcull);
L_42c80bc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x42e11u);
    g_addi64(c, 0x858210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c80cc(Cpu *c) {
    FN_ENTER(0x42c80ccull);
L_42c80cc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x43211u);
    g_addi64(c, 0x860210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c80dc(Cpu *c) {
    FN_ENTER(0x42c80dcull);
L_42c80dc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x43611u);
    g_addi64(c, 0x868210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c80ec(Cpu *c) {
    FN_ENTER(0x42c80ecull);
L_42c80ec:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x43a11u);
    g_addi64(c, 0x870210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c80fc(Cpu *c) {
    FN_ENTER(0x42c80fcull);
L_42c80fc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x43e11u);
    g_addi64(c, 0x878210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c810c(Cpu *c) {
    FN_ENTER(0x42c810cull);
L_42c810c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x44211u);
    g_addi64(c, 0x880210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c811c(Cpu *c) {
    FN_ENTER(0x42c811cull);
L_42c811c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x44611u);
    g_addi64(c, 0x888210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c812c(Cpu *c) {
    FN_ENTER(0x42c812cull);
L_42c812c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x44a11u);
    g_addi64(c, 0x890210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c813c(Cpu *c) {
    FN_ENTER(0x42c813cull);
L_42c813c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x44e11u);
    g_addi64(c, 0x898210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c814c(Cpu *c) {
    FN_ENTER(0x42c814cull);
L_42c814c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x45211u);
    g_addi64(c, 0x8a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c815c(Cpu *c) {
    FN_ENTER(0x42c815cull);
L_42c815c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x45611u);
    g_addi64(c, 0x8a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c816c(Cpu *c) {
    FN_ENTER(0x42c816cull);
L_42c816c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x45a11u);
    g_addi64(c, 0x8b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c817c(Cpu *c) {
    FN_ENTER(0x42c817cull);
L_42c817c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x45e11u);
    g_addi64(c, 0x8b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c818c(Cpu *c) {
    FN_ENTER(0x42c818cull);
L_42c818c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x46211u);
    g_addi64(c, 0x8c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c819c(Cpu *c) {
    FN_ENTER(0x42c819cull);
L_42c819c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x46611u);
    g_addi64(c, 0x8c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c81ac(Cpu *c) {
    FN_ENTER(0x42c81acull);
L_42c81ac:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x46a11u);
    g_addi64(c, 0x8d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c81bc(Cpu *c) {
    FN_ENTER(0x42c81bcull);
L_42c81bc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x46e11u);
    g_addi64(c, 0x8d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c81cc(Cpu *c) {
    FN_ENTER(0x42c81ccull);
L_42c81cc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x47211u);
    g_addi64(c, 0x8e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c81dc(Cpu *c) {
    FN_ENTER(0x42c81dcull);
L_42c81dc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x47611u);
    g_addi64(c, 0x8e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c81ec(Cpu *c) {
    FN_ENTER(0x42c81ecull);
L_42c81ec:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x47a11u);
    g_addi64(c, 0x8f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c81fc(Cpu *c) {
    FN_ENTER(0x42c81fcull);
L_42c81fc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x47e11u);
    g_addi64(c, 0x8f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c820c(Cpu *c) {
    FN_ENTER(0x42c820cull);
L_42c820c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x48211u);
    g_addi64(c, 0x900210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c821c(Cpu *c) {
    FN_ENTER(0x42c821cull);
L_42c821c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x48611u);
    g_addi64(c, 0x908210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c822c(Cpu *c) {
    FN_ENTER(0x42c822cull);
L_42c822c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x48a11u);
    g_addi64(c, 0x910210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c823c(Cpu *c) {
    FN_ENTER(0x42c823cull);
L_42c823c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x48e11u);
    g_addi64(c, 0x918210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c824c(Cpu *c) {
    FN_ENTER(0x42c824cull);
L_42c824c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x49211u);
    g_addi64(c, 0x920210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c825c(Cpu *c) {
    FN_ENTER(0x42c825cull);
L_42c825c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x49611u);
    g_addi64(c, 0x928210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c826c(Cpu *c) {
    FN_ENTER(0x42c826cull);
L_42c826c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x49a11u);
    g_addi64(c, 0x930210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c827c(Cpu *c) {
    FN_ENTER(0x42c827cull);
L_42c827c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x49e11u);
    g_addi64(c, 0x938210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c828c(Cpu *c) {
    FN_ENTER(0x42c828cull);
L_42c828c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x4a211u);
    g_addi64(c, 0x940210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c829c(Cpu *c) {
    FN_ENTER(0x42c829cull);
L_42c829c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x4a611u);
    g_addi64(c, 0x948210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c82ac(Cpu *c) {
    FN_ENTER(0x42c82acull);
L_42c82ac:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x4aa11u);
    g_addi64(c, 0x950210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c82bc(Cpu *c) {
    FN_ENTER(0x42c82bcull);
L_42c82bc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x4ae11u);
    g_addi64(c, 0x958210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c82cc(Cpu *c) {
    FN_ENTER(0x42c82ccull);
L_42c82cc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x4b211u);
    g_addi64(c, 0x960210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c82dc(Cpu *c) {
    FN_ENTER(0x42c82dcull);
L_42c82dc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x4b611u);
    g_addi64(c, 0x968210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c82ec(Cpu *c) {
    FN_ENTER(0x42c82ecull);
L_42c82ec:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x4ba11u);
    g_addi64(c, 0x970210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c82fc(Cpu *c) {
    FN_ENTER(0x42c82fcull);
L_42c82fc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x4be11u);
    g_addi64(c, 0x978210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c830c(Cpu *c) {
    FN_ENTER(0x42c830cull);
L_42c830c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x4c211u);
    g_addi64(c, 0x980210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c831c(Cpu *c) {
    FN_ENTER(0x42c831cull);
L_42c831c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x4c611u);
    g_addi64(c, 0x988210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c832c(Cpu *c) {
    FN_ENTER(0x42c832cull);
L_42c832c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x4ca11u);
    g_addi64(c, 0x990210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c833c(Cpu *c) {
    FN_ENTER(0x42c833cull);
L_42c833c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x4ce11u);
    g_addi64(c, 0x998210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c834c(Cpu *c) {
    FN_ENTER(0x42c834cull);
L_42c834c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x4d211u);
    g_addi64(c, 0x9a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c835c(Cpu *c) {
    FN_ENTER(0x42c835cull);
L_42c835c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x4d611u);
    g_addi64(c, 0x9a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c836c(Cpu *c) {
    FN_ENTER(0x42c836cull);
L_42c836c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x4da11u);
    g_addi64(c, 0x9b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c837c(Cpu *c) {
    FN_ENTER(0x42c837cull);
L_42c837c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x4de11u);
    g_addi64(c, 0x9b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c838c(Cpu *c) {
    FN_ENTER(0x42c838cull);
L_42c838c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x4e211u);
    g_addi64(c, 0x9c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c839c(Cpu *c) {
    FN_ENTER(0x42c839cull);
L_42c839c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x4e611u);
    g_addi64(c, 0x9c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c83ac(Cpu *c) {
    FN_ENTER(0x42c83acull);
L_42c83ac:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x4ea11u);
    g_addi64(c, 0x9d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c83bc(Cpu *c) {
    FN_ENTER(0x42c83bcull);
L_42c83bc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x4ee11u);
    g_addi64(c, 0x9d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c83cc(Cpu *c) {
    FN_ENTER(0x42c83ccull);
L_42c83cc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x4f211u);
    g_addi64(c, 0x9e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c83dc(Cpu *c) {
    FN_ENTER(0x42c83dcull);
L_42c83dc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x4f611u);
    g_addi64(c, 0x9e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c83ec(Cpu *c) {
    FN_ENTER(0x42c83ecull);
L_42c83ec:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x4fa11u);
    g_addi64(c, 0x9f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c83fc(Cpu *c) {
    FN_ENTER(0x42c83fcull);
L_42c83fc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x4fe11u);
    g_addi64(c, 0x9f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c840c(Cpu *c) {
    FN_ENTER(0x42c840cull);
L_42c840c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x50211u);
    g_addi64(c, 0xa00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c841c(Cpu *c) {
    FN_ENTER(0x42c841cull);
L_42c841c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x50611u);
    g_addi64(c, 0xa08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c842c(Cpu *c) {
    FN_ENTER(0x42c842cull);
L_42c842c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x50a11u);
    g_addi64(c, 0xa10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c843c(Cpu *c) {
    FN_ENTER(0x42c843cull);
L_42c843c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x50e11u);
    g_addi64(c, 0xa18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c844c(Cpu *c) {
    FN_ENTER(0x42c844cull);
L_42c844c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x51211u);
    g_addi64(c, 0xa20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c845c(Cpu *c) {
    FN_ENTER(0x42c845cull);
L_42c845c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x51611u);
    g_addi64(c, 0xa28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c846c(Cpu *c) {
    FN_ENTER(0x42c846cull);
L_42c846c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x51a11u);
    g_addi64(c, 0xa30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c847c(Cpu *c) {
    FN_ENTER(0x42c847cull);
L_42c847c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x51e11u);
    g_addi64(c, 0xa38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c848c(Cpu *c) {
    FN_ENTER(0x42c848cull);
L_42c848c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x52211u);
    g_addi64(c, 0xa40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c849c(Cpu *c) {
    FN_ENTER(0x42c849cull);
L_42c849c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x52611u);
    g_addi64(c, 0xa48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c84ac(Cpu *c) {
    FN_ENTER(0x42c84acull);
L_42c84ac:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x52a11u);
    g_addi64(c, 0xa50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c84bc(Cpu *c) {
    FN_ENTER(0x42c84bcull);
L_42c84bc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x52e11u);
    g_addi64(c, 0xa58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c84cc(Cpu *c) {
    FN_ENTER(0x42c84ccull);
L_42c84cc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x53211u);
    g_addi64(c, 0xa60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c84dc(Cpu *c) {
    FN_ENTER(0x42c84dcull);
L_42c84dc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x53611u);
    g_addi64(c, 0xa68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c84ec(Cpu *c) {
    FN_ENTER(0x42c84ecull);
L_42c84ec:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x53a11u);
    g_addi64(c, 0xa70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c84fc(Cpu *c) {
    FN_ENTER(0x42c84fcull);
L_42c84fc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x53e11u);
    g_addi64(c, 0xa78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c850c(Cpu *c) {
    FN_ENTER(0x42c850cull);
L_42c850c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x54211u);
    g_addi64(c, 0xa80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c851c(Cpu *c) {
    FN_ENTER(0x42c851cull);
L_42c851c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x54611u);
    g_addi64(c, 0xa88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c852c(Cpu *c) {
    FN_ENTER(0x42c852cull);
L_42c852c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x54a11u);
    g_addi64(c, 0xa90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c853c(Cpu *c) {
    FN_ENTER(0x42c853cull);
L_42c853c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x54e11u);
    g_addi64(c, 0xa98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c854c(Cpu *c) {
    FN_ENTER(0x42c854cull);
L_42c854c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x55211u);
    g_addi64(c, 0xaa0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c855c(Cpu *c) {
    FN_ENTER(0x42c855cull);
L_42c855c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x55611u);
    g_addi64(c, 0xaa8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c856c(Cpu *c) {
    FN_ENTER(0x42c856cull);
L_42c856c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x55a11u);
    g_addi64(c, 0xab0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c857c(Cpu *c) {
    FN_ENTER(0x42c857cull);
L_42c857c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x55e11u);
    g_addi64(c, 0xab8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c858c(Cpu *c) {
    FN_ENTER(0x42c858cull);
L_42c858c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x56211u);
    g_addi64(c, 0xac0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c859c(Cpu *c) {
    FN_ENTER(0x42c859cull);
L_42c859c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x56611u);
    g_addi64(c, 0xac8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c85ac(Cpu *c) {
    FN_ENTER(0x42c85acull);
L_42c85ac:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x56a11u);
    g_addi64(c, 0xad0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c85bc(Cpu *c) {
    FN_ENTER(0x42c85bcull);
L_42c85bc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x56e11u);
    g_addi64(c, 0xad8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c85cc(Cpu *c) {
    FN_ENTER(0x42c85ccull);
L_42c85cc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x57211u);
    g_addi64(c, 0xae0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c85dc(Cpu *c) {
    FN_ENTER(0x42c85dcull);
L_42c85dc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x57611u);
    g_addi64(c, 0xae8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c85ec(Cpu *c) {
    FN_ENTER(0x42c85ecull);
L_42c85ec:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x57a11u);
    g_addi64(c, 0xaf0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c85fc(Cpu *c) {
    FN_ENTER(0x42c85fcull);
L_42c85fc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x57e11u);
    g_addi64(c, 0xaf8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c860c(Cpu *c) {
    FN_ENTER(0x42c860cull);
L_42c860c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x58211u);
    g_addi64(c, 0xb00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c861c(Cpu *c) {
    FN_ENTER(0x42c861cull);
L_42c861c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x58611u);
    g_addi64(c, 0xb08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c862c(Cpu *c) {
    FN_ENTER(0x42c862cull);
L_42c862c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x58a11u);
    g_addi64(c, 0xb10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c863c(Cpu *c) {
    FN_ENTER(0x42c863cull);
L_42c863c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x58e11u);
    g_addi64(c, 0xb18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c864c(Cpu *c) {
    FN_ENTER(0x42c864cull);
L_42c864c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x59211u);
    g_addi64(c, 0xb20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c865c(Cpu *c) {
    FN_ENTER(0x42c865cull);
L_42c865c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x59611u);
    g_addi64(c, 0xb28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c866c(Cpu *c) {
    FN_ENTER(0x42c866cull);
L_42c866c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x59a11u);
    g_addi64(c, 0xb30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c867c(Cpu *c) {
    FN_ENTER(0x42c867cull);
L_42c867c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x59e11u);
    g_addi64(c, 0xb38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c868c(Cpu *c) {
    FN_ENTER(0x42c868cull);
L_42c868c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x5a211u);
    g_addi64(c, 0xb40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c869c(Cpu *c) {
    FN_ENTER(0x42c869cull);
L_42c869c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x5a611u);
    g_addi64(c, 0xb48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c86ac(Cpu *c) {
    FN_ENTER(0x42c86acull);
L_42c86ac:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x5aa11u);
    g_addi64(c, 0xb50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c86bc(Cpu *c) {
    FN_ENTER(0x42c86bcull);
L_42c86bc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x5ae11u);
    g_addi64(c, 0xb58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c86cc(Cpu *c) {
    FN_ENTER(0x42c86ccull);
L_42c86cc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x5b211u);
    g_addi64(c, 0xb60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c86dc(Cpu *c) {
    FN_ENTER(0x42c86dcull);
L_42c86dc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x5b611u);
    g_addi64(c, 0xb68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c86ec(Cpu *c) {
    FN_ENTER(0x42c86ecull);
L_42c86ec:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x5ba11u);
    g_addi64(c, 0xb70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c86fc(Cpu *c) {
    FN_ENTER(0x42c86fcull);
L_42c86fc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x5be11u);
    g_addi64(c, 0xb78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c870c(Cpu *c) {
    FN_ENTER(0x42c870cull);
L_42c870c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x5c211u);
    g_addi64(c, 0xb80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c871c(Cpu *c) {
    FN_ENTER(0x42c871cull);
L_42c871c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x5c611u);
    g_addi64(c, 0xb88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c872c(Cpu *c) {
    FN_ENTER(0x42c872cull);
L_42c872c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x5ca11u);
    g_addi64(c, 0xb90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c873c(Cpu *c) {
    FN_ENTER(0x42c873cull);
L_42c873c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x5ce11u);
    g_addi64(c, 0xb98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c874c(Cpu *c) {
    FN_ENTER(0x42c874cull);
L_42c874c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x5d211u);
    g_addi64(c, 0xba0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c875c(Cpu *c) {
    FN_ENTER(0x42c875cull);
L_42c875c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x5d611u);
    g_addi64(c, 0xba8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c876c(Cpu *c) {
    FN_ENTER(0x42c876cull);
L_42c876c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x5da11u);
    g_addi64(c, 0xbb0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c877c(Cpu *c) {
    FN_ENTER(0x42c877cull);
L_42c877c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x5de11u);
    g_addi64(c, 0xbb8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c878c(Cpu *c) {
    FN_ENTER(0x42c878cull);
L_42c878c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x5e211u);
    g_addi64(c, 0xbc0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c879c(Cpu *c) {
    FN_ENTER(0x42c879cull);
L_42c879c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x5e611u);
    g_addi64(c, 0xbc8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c87ac(Cpu *c) {
    FN_ENTER(0x42c87acull);
L_42c87ac:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x5ea11u);
    g_addi64(c, 0xbd0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c87bc(Cpu *c) {
    FN_ENTER(0x42c87bcull);
L_42c87bc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x5ee11u);
    g_addi64(c, 0xbd8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c87cc(Cpu *c) {
    FN_ENTER(0x42c87ccull);
L_42c87cc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x5f211u);
    g_addi64(c, 0xbe0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c87dc(Cpu *c) {
    FN_ENTER(0x42c87dcull);
L_42c87dc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x5f611u);
    g_addi64(c, 0xbe8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c87ec(Cpu *c) {
    FN_ENTER(0x42c87ecull);
L_42c87ec:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x5fa11u);
    g_addi64(c, 0xbf0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c87fc(Cpu *c) {
    FN_ENTER(0x42c87fcull);
L_42c87fc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x5fe11u);
    g_addi64(c, 0xbf8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c880c(Cpu *c) {
    FN_ENTER(0x42c880cull);
L_42c880c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x60211u);
    g_addi64(c, 0xc00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c881c(Cpu *c) {
    FN_ENTER(0x42c881cull);
L_42c881c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x60611u);
    g_addi64(c, 0xc08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c882c(Cpu *c) {
    FN_ENTER(0x42c882cull);
L_42c882c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x60a11u);
    g_addi64(c, 0xc10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c883c(Cpu *c) {
    FN_ENTER(0x42c883cull);
L_42c883c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x60e11u);
    g_addi64(c, 0xc18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c884c(Cpu *c) {
    FN_ENTER(0x42c884cull);
L_42c884c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x61211u);
    g_addi64(c, 0xc20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c885c(Cpu *c) {
    FN_ENTER(0x42c885cull);
L_42c885c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x61611u);
    g_addi64(c, 0xc28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c886c(Cpu *c) {
    FN_ENTER(0x42c886cull);
L_42c886c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x61a11u);
    g_addi64(c, 0xc30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c887c(Cpu *c) {
    FN_ENTER(0x42c887cull);
L_42c887c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x61e11u);
    g_addi64(c, 0xc38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c888c(Cpu *c) {
    FN_ENTER(0x42c888cull);
L_42c888c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x62211u);
    g_addi64(c, 0xc40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c889c(Cpu *c) {
    FN_ENTER(0x42c889cull);
L_42c889c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x62611u);
    g_addi64(c, 0xc48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c88ac(Cpu *c) {
    FN_ENTER(0x42c88acull);
L_42c88ac:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x62a11u);
    g_addi64(c, 0xc50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c88bc(Cpu *c) {
    FN_ENTER(0x42c88bcull);
L_42c88bc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x62e11u);
    g_addi64(c, 0xc58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c88cc(Cpu *c) {
    FN_ENTER(0x42c88ccull);
L_42c88cc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x63211u);
    g_addi64(c, 0xc60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c88dc(Cpu *c) {
    FN_ENTER(0x42c88dcull);
L_42c88dc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x63611u);
    g_addi64(c, 0xc68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c88ec(Cpu *c) {
    FN_ENTER(0x42c88ecull);
L_42c88ec:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x63a11u);
    g_addi64(c, 0xc70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c88fc(Cpu *c) {
    FN_ENTER(0x42c88fcull);
L_42c88fc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x63e11u);
    g_addi64(c, 0xc78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c890c(Cpu *c) {
    FN_ENTER(0x42c890cull);
L_42c890c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x64211u);
    g_addi64(c, 0xc80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c891c(Cpu *c) {
    FN_ENTER(0x42c891cull);
L_42c891c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x64611u);
    g_addi64(c, 0xc88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c892c(Cpu *c) {
    FN_ENTER(0x42c892cull);
L_42c892c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x64a11u);
    g_addi64(c, 0xc90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c893c(Cpu *c) {
    FN_ENTER(0x42c893cull);
L_42c893c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x64e11u);
    g_addi64(c, 0xc98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c894c(Cpu *c) {
    FN_ENTER(0x42c894cull);
L_42c894c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x65211u);
    g_addi64(c, 0xca0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c895c(Cpu *c) {
    FN_ENTER(0x42c895cull);
L_42c895c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x65611u);
    g_addi64(c, 0xca8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c896c(Cpu *c) {
    FN_ENTER(0x42c896cull);
L_42c896c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x65a11u);
    g_addi64(c, 0xcb0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c897c(Cpu *c) {
    FN_ENTER(0x42c897cull);
L_42c897c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x65e11u);
    g_addi64(c, 0xcb8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c898c(Cpu *c) {
    FN_ENTER(0x42c898cull);
L_42c898c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x66211u);
    g_addi64(c, 0xcc0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c899c(Cpu *c) {
    FN_ENTER(0x42c899cull);
L_42c899c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x66611u);
    g_addi64(c, 0xcc8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c89ac(Cpu *c) {
    FN_ENTER(0x42c89acull);
L_42c89ac:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x66a11u);
    g_addi64(c, 0xcd0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c89bc(Cpu *c) {
    FN_ENTER(0x42c89bcull);
L_42c89bc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x66e11u);
    g_addi64(c, 0xcd8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c89cc(Cpu *c) {
    FN_ENTER(0x42c89ccull);
L_42c89cc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x67211u);
    g_addi64(c, 0xce0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c89dc(Cpu *c) {
    FN_ENTER(0x42c89dcull);
L_42c89dc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x67611u);
    g_addi64(c, 0xce8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c89ec(Cpu *c) {
    FN_ENTER(0x42c89ecull);
L_42c89ec:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x67a11u);
    g_addi64(c, 0xcf0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c89fc(Cpu *c) {
    FN_ENTER(0x42c89fcull);
L_42c89fc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x67e11u);
    g_addi64(c, 0xcf8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8a0c(Cpu *c) {
    FN_ENTER(0x42c8a0cull);
L_42c8a0c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x68211u);
    g_addi64(c, 0xd00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8a1c(Cpu *c) {
    FN_ENTER(0x42c8a1cull);
L_42c8a1c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x68611u);
    g_addi64(c, 0xd08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8a2c(Cpu *c) {
    FN_ENTER(0x42c8a2cull);
L_42c8a2c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x68a11u);
    g_addi64(c, 0xd10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8a3c(Cpu *c) {
    FN_ENTER(0x42c8a3cull);
L_42c8a3c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x68e11u);
    g_addi64(c, 0xd18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8a4c(Cpu *c) {
    FN_ENTER(0x42c8a4cull);
L_42c8a4c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x69211u);
    g_addi64(c, 0xd20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8a5c(Cpu *c) {
    FN_ENTER(0x42c8a5cull);
L_42c8a5c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x69611u);
    g_addi64(c, 0xd28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8a6c(Cpu *c) {
    FN_ENTER(0x42c8a6cull);
L_42c8a6c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x69a11u);
    g_addi64(c, 0xd30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8a7c(Cpu *c) {
    FN_ENTER(0x42c8a7cull);
L_42c8a7c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x69e11u);
    g_addi64(c, 0xd38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8a8c(Cpu *c) {
    FN_ENTER(0x42c8a8cull);
L_42c8a8c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x6a211u);
    g_addi64(c, 0xd40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8a9c(Cpu *c) {
    FN_ENTER(0x42c8a9cull);
L_42c8a9c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x6a611u);
    g_addi64(c, 0xd48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8aac(Cpu *c) {
    FN_ENTER(0x42c8aacull);
L_42c8aac:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x6aa11u);
    g_addi64(c, 0xd50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8abc(Cpu *c) {
    FN_ENTER(0x42c8abcull);
L_42c8abc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x6ae11u);
    g_addi64(c, 0xd58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8acc(Cpu *c) {
    FN_ENTER(0x42c8accull);
L_42c8acc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x6b211u);
    g_addi64(c, 0xd60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8adc(Cpu *c) {
    FN_ENTER(0x42c8adcull);
L_42c8adc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x6b611u);
    g_addi64(c, 0xd68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8aec(Cpu *c) {
    FN_ENTER(0x42c8aecull);
L_42c8aec:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x6ba11u);
    g_addi64(c, 0xd70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8afc(Cpu *c) {
    FN_ENTER(0x42c8afcull);
L_42c8afc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x6be11u);
    g_addi64(c, 0xd78210u);
    TAIL_CALL(rt_br(c, 17));
}
