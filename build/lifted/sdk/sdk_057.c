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
void f_42c8b0c(Cpu *c) {
    FN_ENTER(0x42c8b0cull);
L_42c8b0c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x6c211u);
    g_addi64(c, 0xd80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8b1c(Cpu *c) {
    FN_ENTER(0x42c8b1cull);
L_42c8b1c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x6c611u);
    g_addi64(c, 0xd88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8b2c(Cpu *c) {
    FN_ENTER(0x42c8b2cull);
L_42c8b2c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x6ca11u);
    g_addi64(c, 0xd90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8b3c(Cpu *c) {
    FN_ENTER(0x42c8b3cull);
L_42c8b3c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x6ce11u);
    g_addi64(c, 0xd98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8b4c(Cpu *c) {
    FN_ENTER(0x42c8b4cull);
L_42c8b4c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x6d211u);
    g_addi64(c, 0xda0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8b5c(Cpu *c) {
    FN_ENTER(0x42c8b5cull);
L_42c8b5c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x6d611u);
    g_addi64(c, 0xda8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8b6c(Cpu *c) {
    FN_ENTER(0x42c8b6cull);
L_42c8b6c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x6da11u);
    g_addi64(c, 0xdb0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8b7c(Cpu *c) {
    FN_ENTER(0x42c8b7cull);
L_42c8b7c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x6de11u);
    g_addi64(c, 0xdb8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8b8c(Cpu *c) {
    FN_ENTER(0x42c8b8cull);
L_42c8b8c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x6e211u);
    g_addi64(c, 0xdc0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8b9c(Cpu *c) {
    FN_ENTER(0x42c8b9cull);
L_42c8b9c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x6e611u);
    g_addi64(c, 0xdc8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8bac(Cpu *c) {
    FN_ENTER(0x42c8bacull);
L_42c8bac:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x6ea11u);
    g_addi64(c, 0xdd0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8bbc(Cpu *c) {
    FN_ENTER(0x42c8bbcull);
L_42c8bbc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x6ee11u);
    g_addi64(c, 0xdd8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8bcc(Cpu *c) {
    FN_ENTER(0x42c8bccull);
L_42c8bcc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x6f211u);
    g_addi64(c, 0xde0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8bdc(Cpu *c) {
    FN_ENTER(0x42c8bdcull);
L_42c8bdc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x6f611u);
    g_addi64(c, 0xde8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8bec(Cpu *c) {
    FN_ENTER(0x42c8becull);
L_42c8bec:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x6fa11u);
    g_addi64(c, 0xdf0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8bfc(Cpu *c) {
    FN_ENTER(0x42c8bfcull);
L_42c8bfc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x6fe11u);
    g_addi64(c, 0xdf8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8c0c(Cpu *c) {
    FN_ENTER(0x42c8c0cull);
L_42c8c0c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x70211u);
    g_addi64(c, 0xe00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8c1c(Cpu *c) {
    FN_ENTER(0x42c8c1cull);
L_42c8c1c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x70611u);
    g_addi64(c, 0xe08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8c2c(Cpu *c) {
    FN_ENTER(0x42c8c2cull);
L_42c8c2c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x70a11u);
    g_addi64(c, 0xe10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8c3c(Cpu *c) {
    FN_ENTER(0x42c8c3cull);
L_42c8c3c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x70e11u);
    g_addi64(c, 0xe18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8c4c(Cpu *c) {
    FN_ENTER(0x42c8c4cull);
L_42c8c4c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x71211u);
    g_addi64(c, 0xe20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8c5c(Cpu *c) {
    FN_ENTER(0x42c8c5cull);
L_42c8c5c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x71611u);
    g_addi64(c, 0xe28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8c6c(Cpu *c) {
    FN_ENTER(0x42c8c6cull);
L_42c8c6c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x71a11u);
    g_addi64(c, 0xe30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8c7c(Cpu *c) {
    FN_ENTER(0x42c8c7cull);
L_42c8c7c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x71e11u);
    g_addi64(c, 0xe38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8c8c(Cpu *c) {
    FN_ENTER(0x42c8c8cull);
L_42c8c8c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x72211u);
    g_addi64(c, 0xe40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8c9c(Cpu *c) {
    FN_ENTER(0x42c8c9cull);
L_42c8c9c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x72611u);
    g_addi64(c, 0xe48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8cac(Cpu *c) {
    FN_ENTER(0x42c8cacull);
L_42c8cac:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x72a11u);
    g_addi64(c, 0xe50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8cbc(Cpu *c) {
    FN_ENTER(0x42c8cbcull);
L_42c8cbc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x72e11u);
    g_addi64(c, 0xe58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8ccc(Cpu *c) {
    FN_ENTER(0x42c8cccull);
L_42c8ccc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x73211u);
    g_addi64(c, 0xe60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8cdc(Cpu *c) {
    FN_ENTER(0x42c8cdcull);
L_42c8cdc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x73611u);
    g_addi64(c, 0xe68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8cec(Cpu *c) {
    FN_ENTER(0x42c8cecull);
L_42c8cec:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x73a11u);
    g_addi64(c, 0xe70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8cfc(Cpu *c) {
    FN_ENTER(0x42c8cfcull);
L_42c8cfc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x73e11u);
    g_addi64(c, 0xe78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8d0c(Cpu *c) {
    FN_ENTER(0x42c8d0cull);
L_42c8d0c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x74211u);
    g_addi64(c, 0xe80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8d1c(Cpu *c) {
    FN_ENTER(0x42c8d1cull);
L_42c8d1c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x74611u);
    g_addi64(c, 0xe88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8d2c(Cpu *c) {
    FN_ENTER(0x42c8d2cull);
L_42c8d2c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x74a11u);
    g_addi64(c, 0xe90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8d3c(Cpu *c) {
    FN_ENTER(0x42c8d3cull);
L_42c8d3c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x74e11u);
    g_addi64(c, 0xe98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8d4c(Cpu *c) {
    FN_ENTER(0x42c8d4cull);
L_42c8d4c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x75211u);
    g_addi64(c, 0xea0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8d5c(Cpu *c) {
    FN_ENTER(0x42c8d5cull);
L_42c8d5c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x75611u);
    g_addi64(c, 0xea8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8d6c(Cpu *c) {
    FN_ENTER(0x42c8d6cull);
L_42c8d6c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x75a11u);
    g_addi64(c, 0xeb0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8d7c(Cpu *c) {
    FN_ENTER(0x42c8d7cull);
L_42c8d7c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x75e11u);
    g_addi64(c, 0xeb8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8d8c(Cpu *c) {
    FN_ENTER(0x42c8d8cull);
L_42c8d8c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x76211u);
    g_addi64(c, 0xec0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8d9c(Cpu *c) {
    FN_ENTER(0x42c8d9cull);
L_42c8d9c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x76611u);
    g_addi64(c, 0xec8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8dac(Cpu *c) {
    FN_ENTER(0x42c8dacull);
L_42c8dac:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x76a11u);
    g_addi64(c, 0xed0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8dbc(Cpu *c) {
    FN_ENTER(0x42c8dbcull);
L_42c8dbc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x76e11u);
    g_addi64(c, 0xed8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8dcc(Cpu *c) {
    FN_ENTER(0x42c8dccull);
L_42c8dcc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x77211u);
    g_addi64(c, 0xee0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8ddc(Cpu *c) {
    FN_ENTER(0x42c8ddcull);
L_42c8ddc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x77611u);
    g_addi64(c, 0xee8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8dec(Cpu *c) {
    FN_ENTER(0x42c8decull);
L_42c8dec:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x77a11u);
    g_addi64(c, 0xef0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8dfc(Cpu *c) {
    FN_ENTER(0x42c8dfcull);
L_42c8dfc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x77e11u);
    g_addi64(c, 0xef8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8e0c(Cpu *c) {
    FN_ENTER(0x42c8e0cull);
L_42c8e0c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x78211u);
    g_addi64(c, 0xf00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8e1c(Cpu *c) {
    FN_ENTER(0x42c8e1cull);
L_42c8e1c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x78611u);
    g_addi64(c, 0xf08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8e2c(Cpu *c) {
    FN_ENTER(0x42c8e2cull);
L_42c8e2c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x78a11u);
    g_addi64(c, 0xf10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8e3c(Cpu *c) {
    FN_ENTER(0x42c8e3cull);
L_42c8e3c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x78e11u);
    g_addi64(c, 0xf18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8e4c(Cpu *c) {
    FN_ENTER(0x42c8e4cull);
L_42c8e4c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x79211u);
    g_addi64(c, 0xf20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8e5c(Cpu *c) {
    FN_ENTER(0x42c8e5cull);
L_42c8e5c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x79611u);
    g_addi64(c, 0xf28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8e6c(Cpu *c) {
    FN_ENTER(0x42c8e6cull);
L_42c8e6c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x79a11u);
    g_addi64(c, 0xf30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8e7c(Cpu *c) {
    FN_ENTER(0x42c8e7cull);
L_42c8e7c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x79e11u);
    g_addi64(c, 0xf38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8e8c(Cpu *c) {
    FN_ENTER(0x42c8e8cull);
L_42c8e8c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x7a211u);
    g_addi64(c, 0xf40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8e9c(Cpu *c) {
    FN_ENTER(0x42c8e9cull);
L_42c8e9c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x7a611u);
    g_addi64(c, 0xf48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8eac(Cpu *c) {
    FN_ENTER(0x42c8eacull);
L_42c8eac:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x7aa11u);
    g_addi64(c, 0xf50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8ebc(Cpu *c) {
    FN_ENTER(0x42c8ebcull);
L_42c8ebc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x7ae11u);
    g_addi64(c, 0xf58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8ecc(Cpu *c) {
    FN_ENTER(0x42c8eccull);
L_42c8ecc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x7b211u);
    g_addi64(c, 0xf60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8edc(Cpu *c) {
    FN_ENTER(0x42c8edcull);
L_42c8edc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x7b611u);
    g_addi64(c, 0xf68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8eec(Cpu *c) {
    FN_ENTER(0x42c8eecull);
L_42c8eec:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x7ba11u);
    g_addi64(c, 0xf70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8efc(Cpu *c) {
    FN_ENTER(0x42c8efcull);
L_42c8efc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x7be11u);
    g_addi64(c, 0xf78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8f0c(Cpu *c) {
    FN_ENTER(0x42c8f0cull);
L_42c8f0c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x7c211u);
    g_addi64(c, 0xf80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8f1c(Cpu *c) {
    FN_ENTER(0x42c8f1cull);
L_42c8f1c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x7c611u);
    g_addi64(c, 0xf88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8f2c(Cpu *c) {
    FN_ENTER(0x42c8f2cull);
L_42c8f2c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x7ca11u);
    g_addi64(c, 0xf90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8f3c(Cpu *c) {
    FN_ENTER(0x42c8f3cull);
L_42c8f3c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x7ce11u);
    g_addi64(c, 0xf98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8f4c(Cpu *c) {
    FN_ENTER(0x42c8f4cull);
L_42c8f4c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x7d211u);
    g_addi64(c, 0xfa0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8f5c(Cpu *c) {
    FN_ENTER(0x42c8f5cull);
L_42c8f5c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x7d611u);
    g_addi64(c, 0xfa8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8f6c(Cpu *c) {
    FN_ENTER(0x42c8f6cull);
L_42c8f6c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x7da11u);
    g_addi64(c, 0xfb0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8f7c(Cpu *c) {
    FN_ENTER(0x42c8f7cull);
L_42c8f7c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x7de11u);
    g_addi64(c, 0xfb8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8f8c(Cpu *c) {
    FN_ENTER(0x42c8f8cull);
L_42c8f8c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x7e211u);
    g_addi64(c, 0xfc0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8f9c(Cpu *c) {
    FN_ENTER(0x42c8f9cull);
L_42c8f9c:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x7e611u);
    g_addi64(c, 0xfc8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8fac(Cpu *c) {
    FN_ENTER(0x42c8facull);
L_42c8fac:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x7ea11u);
    g_addi64(c, 0xfd0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8fbc(Cpu *c) {
    FN_ENTER(0x42c8fbcull);
L_42c8fbc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x7ee11u);
    g_addi64(c, 0xfd8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8fcc(Cpu *c) {
    FN_ENTER(0x42c8fccull);
L_42c8fcc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x7f211u);
    g_addi64(c, 0xfe0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8fdc(Cpu *c) {
    FN_ENTER(0x42c8fdcull);
L_42c8fdc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x7f611u);
    g_addi64(c, 0xfe8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8fec(Cpu *c) {
    FN_ENTER(0x42c8fecull);
L_42c8fec:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x7fa11u);
    g_addi64(c, 0xff0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c8ffc(Cpu *c) {
    FN_ENTER(0x42c8ffcull);
L_42c8ffc:;
    c->x[16] = (uint64_t)(0x46ba000ull);
    g_ld64_u(c, 0x7fe11u);
    g_addi64(c, 0xff8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c900c(Cpu *c) {
    FN_ENTER(0x42c900cull);
L_42c900c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x211u);
    g_addi64(c, 0x210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c901c(Cpu *c) {
    FN_ENTER(0x42c901cull);
L_42c901c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x611u);
    g_addi64(c, 0x8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c902c(Cpu *c) {
    FN_ENTER(0x42c902cull);
L_42c902c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0xa11u);
    g_addi64(c, 0x10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c903c(Cpu *c) {
    FN_ENTER(0x42c903cull);
L_42c903c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0xe11u);
    g_addi64(c, 0x18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c904c(Cpu *c) {
    FN_ENTER(0x42c904cull);
L_42c904c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x1211u);
    g_addi64(c, 0x20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c905c(Cpu *c) {
    FN_ENTER(0x42c905cull);
L_42c905c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x1611u);
    g_addi64(c, 0x28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c906c(Cpu *c) {
    FN_ENTER(0x42c906cull);
L_42c906c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x1a11u);
    g_addi64(c, 0x30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c907c(Cpu *c) {
    FN_ENTER(0x42c907cull);
L_42c907c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x1e11u);
    g_addi64(c, 0x38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c908c(Cpu *c) {
    FN_ENTER(0x42c908cull);
L_42c908c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x2211u);
    g_addi64(c, 0x40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c909c(Cpu *c) {
    FN_ENTER(0x42c909cull);
L_42c909c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x2611u);
    g_addi64(c, 0x48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c90ac(Cpu *c) {
    FN_ENTER(0x42c90acull);
L_42c90ac:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x2a11u);
    g_addi64(c, 0x50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c90bc(Cpu *c) {
    FN_ENTER(0x42c90bcull);
L_42c90bc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x2e11u);
    g_addi64(c, 0x58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c90cc(Cpu *c) {
    FN_ENTER(0x42c90ccull);
L_42c90cc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x3211u);
    g_addi64(c, 0x60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c90dc(Cpu *c) {
    FN_ENTER(0x42c90dcull);
L_42c90dc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x3611u);
    g_addi64(c, 0x68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c90ec(Cpu *c) {
    FN_ENTER(0x42c90ecull);
L_42c90ec:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x3a11u);
    g_addi64(c, 0x70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c90fc(Cpu *c) {
    FN_ENTER(0x42c90fcull);
L_42c90fc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x3e11u);
    g_addi64(c, 0x78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c910c(Cpu *c) {
    FN_ENTER(0x42c910cull);
L_42c910c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x4211u);
    g_addi64(c, 0x80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c911c(Cpu *c) {
    FN_ENTER(0x42c911cull);
L_42c911c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x4611u);
    g_addi64(c, 0x88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c912c(Cpu *c) {
    FN_ENTER(0x42c912cull);
L_42c912c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x4a11u);
    g_addi64(c, 0x90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c913c(Cpu *c) {
    FN_ENTER(0x42c913cull);
L_42c913c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x4e11u);
    g_addi64(c, 0x98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c914c(Cpu *c) {
    FN_ENTER(0x42c914cull);
L_42c914c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x5211u);
    g_addi64(c, 0xa0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c915c(Cpu *c) {
    FN_ENTER(0x42c915cull);
L_42c915c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x5611u);
    g_addi64(c, 0xa8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c916c(Cpu *c) {
    FN_ENTER(0x42c916cull);
L_42c916c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x5a11u);
    g_addi64(c, 0xb0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c917c(Cpu *c) {
    FN_ENTER(0x42c917cull);
L_42c917c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x5e11u);
    g_addi64(c, 0xb8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c918c(Cpu *c) {
    FN_ENTER(0x42c918cull);
L_42c918c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x6211u);
    g_addi64(c, 0xc0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c919c(Cpu *c) {
    FN_ENTER(0x42c919cull);
L_42c919c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x6611u);
    g_addi64(c, 0xc8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c91ac(Cpu *c) {
    FN_ENTER(0x42c91acull);
L_42c91ac:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x6a11u);
    g_addi64(c, 0xd0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c91bc(Cpu *c) {
    FN_ENTER(0x42c91bcull);
L_42c91bc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x6e11u);
    g_addi64(c, 0xd8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c91cc(Cpu *c) {
    FN_ENTER(0x42c91ccull);
L_42c91cc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x7211u);
    g_addi64(c, 0xe0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c91dc(Cpu *c) {
    FN_ENTER(0x42c91dcull);
L_42c91dc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x7611u);
    g_addi64(c, 0xe8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c91ec(Cpu *c) {
    FN_ENTER(0x42c91ecull);
L_42c91ec:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x7a11u);
    g_addi64(c, 0xf0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c91fc(Cpu *c) {
    FN_ENTER(0x42c91fcull);
L_42c91fc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x7e11u);
    g_addi64(c, 0xf8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c920c(Cpu *c) {
    FN_ENTER(0x42c920cull);
L_42c920c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x8211u);
    g_addi64(c, 0x100210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c921c(Cpu *c) {
    FN_ENTER(0x42c921cull);
L_42c921c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x8611u);
    g_addi64(c, 0x108210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c922c(Cpu *c) {
    FN_ENTER(0x42c922cull);
L_42c922c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x8a11u);
    g_addi64(c, 0x110210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c923c(Cpu *c) {
    FN_ENTER(0x42c923cull);
L_42c923c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x8e11u);
    g_addi64(c, 0x118210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c924c(Cpu *c) {
    FN_ENTER(0x42c924cull);
L_42c924c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x9211u);
    g_addi64(c, 0x120210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c925c(Cpu *c) {
    FN_ENTER(0x42c925cull);
L_42c925c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x9611u);
    g_addi64(c, 0x128210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c926c(Cpu *c) {
    FN_ENTER(0x42c926cull);
L_42c926c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x9a11u);
    g_addi64(c, 0x130210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c927c(Cpu *c) {
    FN_ENTER(0x42c927cull);
L_42c927c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x9e11u);
    g_addi64(c, 0x138210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c928c(Cpu *c) {
    FN_ENTER(0x42c928cull);
L_42c928c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0xa211u);
    g_addi64(c, 0x140210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c929c(Cpu *c) {
    FN_ENTER(0x42c929cull);
L_42c929c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0xa611u);
    g_addi64(c, 0x148210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c92ac(Cpu *c) {
    FN_ENTER(0x42c92acull);
L_42c92ac:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0xaa11u);
    g_addi64(c, 0x150210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c92bc(Cpu *c) {
    FN_ENTER(0x42c92bcull);
L_42c92bc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0xae11u);
    g_addi64(c, 0x158210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c92cc(Cpu *c) {
    FN_ENTER(0x42c92ccull);
L_42c92cc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0xb211u);
    g_addi64(c, 0x160210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c92dc(Cpu *c) {
    FN_ENTER(0x42c92dcull);
L_42c92dc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0xb611u);
    g_addi64(c, 0x168210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c92ec(Cpu *c) {
    FN_ENTER(0x42c92ecull);
L_42c92ec:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0xba11u);
    g_addi64(c, 0x170210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c92fc(Cpu *c) {
    FN_ENTER(0x42c92fcull);
L_42c92fc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0xbe11u);
    g_addi64(c, 0x178210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c930c(Cpu *c) {
    FN_ENTER(0x42c930cull);
L_42c930c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0xc211u);
    g_addi64(c, 0x180210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c931c(Cpu *c) {
    FN_ENTER(0x42c931cull);
L_42c931c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0xc611u);
    g_addi64(c, 0x188210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c932c(Cpu *c) {
    FN_ENTER(0x42c932cull);
L_42c932c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0xca11u);
    g_addi64(c, 0x190210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c933c(Cpu *c) {
    FN_ENTER(0x42c933cull);
L_42c933c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0xce11u);
    g_addi64(c, 0x198210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c934c(Cpu *c) {
    FN_ENTER(0x42c934cull);
L_42c934c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0xd211u);
    g_addi64(c, 0x1a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c935c(Cpu *c) {
    FN_ENTER(0x42c935cull);
L_42c935c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0xd611u);
    g_addi64(c, 0x1a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c936c(Cpu *c) {
    FN_ENTER(0x42c936cull);
L_42c936c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0xda11u);
    g_addi64(c, 0x1b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c937c(Cpu *c) {
    FN_ENTER(0x42c937cull);
L_42c937c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0xde11u);
    g_addi64(c, 0x1b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c938c(Cpu *c) {
    FN_ENTER(0x42c938cull);
L_42c938c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0xe211u);
    g_addi64(c, 0x1c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c939c(Cpu *c) {
    FN_ENTER(0x42c939cull);
L_42c939c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0xe611u);
    g_addi64(c, 0x1c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c93ac(Cpu *c) {
    FN_ENTER(0x42c93acull);
L_42c93ac:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0xea11u);
    g_addi64(c, 0x1d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c93bc(Cpu *c) {
    FN_ENTER(0x42c93bcull);
L_42c93bc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0xee11u);
    g_addi64(c, 0x1d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c93cc(Cpu *c) {
    FN_ENTER(0x42c93ccull);
L_42c93cc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0xf211u);
    g_addi64(c, 0x1e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c93dc(Cpu *c) {
    FN_ENTER(0x42c93dcull);
L_42c93dc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0xf611u);
    g_addi64(c, 0x1e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c93ec(Cpu *c) {
    FN_ENTER(0x42c93ecull);
L_42c93ec:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0xfa11u);
    g_addi64(c, 0x1f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c93fc(Cpu *c) {
    FN_ENTER(0x42c93fcull);
L_42c93fc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0xfe11u);
    g_addi64(c, 0x1f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c940c(Cpu *c) {
    FN_ENTER(0x42c940cull);
L_42c940c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x10211u);
    g_addi64(c, 0x200210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c941c(Cpu *c) {
    FN_ENTER(0x42c941cull);
L_42c941c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x10611u);
    g_addi64(c, 0x208210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c942c(Cpu *c) {
    FN_ENTER(0x42c942cull);
L_42c942c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x10a11u);
    g_addi64(c, 0x210210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c943c(Cpu *c) {
    FN_ENTER(0x42c943cull);
L_42c943c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x10e11u);
    g_addi64(c, 0x218210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c944c(Cpu *c) {
    FN_ENTER(0x42c944cull);
L_42c944c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x11211u);
    g_addi64(c, 0x220210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c945c(Cpu *c) {
    FN_ENTER(0x42c945cull);
L_42c945c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x11611u);
    g_addi64(c, 0x228210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c946c(Cpu *c) {
    FN_ENTER(0x42c946cull);
L_42c946c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x11a11u);
    g_addi64(c, 0x230210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c947c(Cpu *c) {
    FN_ENTER(0x42c947cull);
L_42c947c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x11e11u);
    g_addi64(c, 0x238210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c948c(Cpu *c) {
    FN_ENTER(0x42c948cull);
L_42c948c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x12211u);
    g_addi64(c, 0x240210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c949c(Cpu *c) {
    FN_ENTER(0x42c949cull);
L_42c949c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x12611u);
    g_addi64(c, 0x248210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c94ac(Cpu *c) {
    FN_ENTER(0x42c94acull);
L_42c94ac:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x12a11u);
    g_addi64(c, 0x250210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c94bc(Cpu *c) {
    FN_ENTER(0x42c94bcull);
L_42c94bc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x12e11u);
    g_addi64(c, 0x258210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c94cc(Cpu *c) {
    FN_ENTER(0x42c94ccull);
L_42c94cc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x13211u);
    g_addi64(c, 0x260210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c94dc(Cpu *c) {
    FN_ENTER(0x42c94dcull);
L_42c94dc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x13611u);
    g_addi64(c, 0x268210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c94ec(Cpu *c) {
    FN_ENTER(0x42c94ecull);
L_42c94ec:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x13a11u);
    g_addi64(c, 0x270210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c94fc(Cpu *c) {
    FN_ENTER(0x42c94fcull);
L_42c94fc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x13e11u);
    g_addi64(c, 0x278210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c950c(Cpu *c) {
    FN_ENTER(0x42c950cull);
L_42c950c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x14211u);
    g_addi64(c, 0x280210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c951c(Cpu *c) {
    FN_ENTER(0x42c951cull);
L_42c951c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x14611u);
    g_addi64(c, 0x288210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c952c(Cpu *c) {
    FN_ENTER(0x42c952cull);
L_42c952c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x14a11u);
    g_addi64(c, 0x290210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c953c(Cpu *c) {
    FN_ENTER(0x42c953cull);
L_42c953c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x14e11u);
    g_addi64(c, 0x298210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c954c(Cpu *c) {
    FN_ENTER(0x42c954cull);
L_42c954c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x15211u);
    g_addi64(c, 0x2a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c955c(Cpu *c) {
    FN_ENTER(0x42c955cull);
L_42c955c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x15611u);
    g_addi64(c, 0x2a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c956c(Cpu *c) {
    FN_ENTER(0x42c956cull);
L_42c956c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x15a11u);
    g_addi64(c, 0x2b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c957c(Cpu *c) {
    FN_ENTER(0x42c957cull);
L_42c957c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x15e11u);
    g_addi64(c, 0x2b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c958c(Cpu *c) {
    FN_ENTER(0x42c958cull);
L_42c958c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x16211u);
    g_addi64(c, 0x2c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c959c(Cpu *c) {
    FN_ENTER(0x42c959cull);
L_42c959c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x16611u);
    g_addi64(c, 0x2c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c95ac(Cpu *c) {
    FN_ENTER(0x42c95acull);
L_42c95ac:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x16a11u);
    g_addi64(c, 0x2d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c95bc(Cpu *c) {
    FN_ENTER(0x42c95bcull);
L_42c95bc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x16e11u);
    g_addi64(c, 0x2d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c95cc(Cpu *c) {
    FN_ENTER(0x42c95ccull);
L_42c95cc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x17211u);
    g_addi64(c, 0x2e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c95dc(Cpu *c) {
    FN_ENTER(0x42c95dcull);
L_42c95dc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x17611u);
    g_addi64(c, 0x2e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c95ec(Cpu *c) {
    FN_ENTER(0x42c95ecull);
L_42c95ec:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x17a11u);
    g_addi64(c, 0x2f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c95fc(Cpu *c) {
    FN_ENTER(0x42c95fcull);
L_42c95fc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x17e11u);
    g_addi64(c, 0x2f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c960c(Cpu *c) {
    FN_ENTER(0x42c960cull);
L_42c960c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x18211u);
    g_addi64(c, 0x300210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c961c(Cpu *c) {
    FN_ENTER(0x42c961cull);
L_42c961c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x18611u);
    g_addi64(c, 0x308210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c962c(Cpu *c) {
    FN_ENTER(0x42c962cull);
L_42c962c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x18a11u);
    g_addi64(c, 0x310210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c963c(Cpu *c) {
    FN_ENTER(0x42c963cull);
L_42c963c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x18e11u);
    g_addi64(c, 0x318210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c964c(Cpu *c) {
    FN_ENTER(0x42c964cull);
L_42c964c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x19211u);
    g_addi64(c, 0x320210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c965c(Cpu *c) {
    FN_ENTER(0x42c965cull);
L_42c965c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x19611u);
    g_addi64(c, 0x328210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c966c(Cpu *c) {
    FN_ENTER(0x42c966cull);
L_42c966c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x19a11u);
    g_addi64(c, 0x330210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c967c(Cpu *c) {
    FN_ENTER(0x42c967cull);
L_42c967c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x19e11u);
    g_addi64(c, 0x338210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c968c(Cpu *c) {
    FN_ENTER(0x42c968cull);
L_42c968c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x1a211u);
    g_addi64(c, 0x340210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c969c(Cpu *c) {
    FN_ENTER(0x42c969cull);
L_42c969c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x1a611u);
    g_addi64(c, 0x348210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c96ac(Cpu *c) {
    FN_ENTER(0x42c96acull);
L_42c96ac:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x1aa11u);
    g_addi64(c, 0x350210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c96bc(Cpu *c) {
    FN_ENTER(0x42c96bcull);
L_42c96bc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x1ae11u);
    g_addi64(c, 0x358210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c96cc(Cpu *c) {
    FN_ENTER(0x42c96ccull);
L_42c96cc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x1b211u);
    g_addi64(c, 0x360210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c96dc(Cpu *c) {
    FN_ENTER(0x42c96dcull);
L_42c96dc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x1b611u);
    g_addi64(c, 0x368210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c96ec(Cpu *c) {
    FN_ENTER(0x42c96ecull);
L_42c96ec:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x1ba11u);
    g_addi64(c, 0x370210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c96fc(Cpu *c) {
    FN_ENTER(0x42c96fcull);
L_42c96fc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x1be11u);
    g_addi64(c, 0x378210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c970c(Cpu *c) {
    FN_ENTER(0x42c970cull);
L_42c970c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x1c211u);
    g_addi64(c, 0x380210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c971c(Cpu *c) {
    FN_ENTER(0x42c971cull);
L_42c971c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x1c611u);
    g_addi64(c, 0x388210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c972c(Cpu *c) {
    FN_ENTER(0x42c972cull);
L_42c972c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x1ca11u);
    g_addi64(c, 0x390210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c973c(Cpu *c) {
    FN_ENTER(0x42c973cull);
L_42c973c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x1ce11u);
    g_addi64(c, 0x398210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c974c(Cpu *c) {
    FN_ENTER(0x42c974cull);
L_42c974c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x1d211u);
    g_addi64(c, 0x3a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c975c(Cpu *c) {
    FN_ENTER(0x42c975cull);
L_42c975c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x1d611u);
    g_addi64(c, 0x3a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c976c(Cpu *c) {
    FN_ENTER(0x42c976cull);
L_42c976c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x1da11u);
    g_addi64(c, 0x3b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c977c(Cpu *c) {
    FN_ENTER(0x42c977cull);
L_42c977c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x1de11u);
    g_addi64(c, 0x3b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c978c(Cpu *c) {
    FN_ENTER(0x42c978cull);
L_42c978c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x1e211u);
    g_addi64(c, 0x3c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c979c(Cpu *c) {
    FN_ENTER(0x42c979cull);
L_42c979c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x1e611u);
    g_addi64(c, 0x3c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c97ac(Cpu *c) {
    FN_ENTER(0x42c97acull);
L_42c97ac:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x1ea11u);
    g_addi64(c, 0x3d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c97bc(Cpu *c) {
    FN_ENTER(0x42c97bcull);
L_42c97bc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x1ee11u);
    g_addi64(c, 0x3d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c97cc(Cpu *c) {
    FN_ENTER(0x42c97ccull);
L_42c97cc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x1f211u);
    g_addi64(c, 0x3e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c97dc(Cpu *c) {
    FN_ENTER(0x42c97dcull);
L_42c97dc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x1f611u);
    g_addi64(c, 0x3e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c97ec(Cpu *c) {
    FN_ENTER(0x42c97ecull);
L_42c97ec:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x1fa11u);
    g_addi64(c, 0x3f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c97fc(Cpu *c) {
    FN_ENTER(0x42c97fcull);
L_42c97fc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x1fe11u);
    g_addi64(c, 0x3f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c980c(Cpu *c) {
    FN_ENTER(0x42c980cull);
L_42c980c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x20211u);
    g_addi64(c, 0x400210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c981c(Cpu *c) {
    FN_ENTER(0x42c981cull);
L_42c981c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x20611u);
    g_addi64(c, 0x408210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c982c(Cpu *c) {
    FN_ENTER(0x42c982cull);
L_42c982c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x20a11u);
    g_addi64(c, 0x410210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c983c(Cpu *c) {
    FN_ENTER(0x42c983cull);
L_42c983c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x20e11u);
    g_addi64(c, 0x418210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c984c(Cpu *c) {
    FN_ENTER(0x42c984cull);
L_42c984c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x21211u);
    g_addi64(c, 0x420210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c985c(Cpu *c) {
    FN_ENTER(0x42c985cull);
L_42c985c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x21611u);
    g_addi64(c, 0x428210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c986c(Cpu *c) {
    FN_ENTER(0x42c986cull);
L_42c986c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x21a11u);
    g_addi64(c, 0x430210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c987c(Cpu *c) {
    FN_ENTER(0x42c987cull);
L_42c987c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x21e11u);
    g_addi64(c, 0x438210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c988c(Cpu *c) {
    FN_ENTER(0x42c988cull);
L_42c988c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x22211u);
    g_addi64(c, 0x440210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c989c(Cpu *c) {
    FN_ENTER(0x42c989cull);
L_42c989c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x22611u);
    g_addi64(c, 0x448210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c98ac(Cpu *c) {
    FN_ENTER(0x42c98acull);
L_42c98ac:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x22a11u);
    g_addi64(c, 0x450210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c98bc(Cpu *c) {
    FN_ENTER(0x42c98bcull);
L_42c98bc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x22e11u);
    g_addi64(c, 0x458210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c98cc(Cpu *c) {
    FN_ENTER(0x42c98ccull);
L_42c98cc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x23211u);
    g_addi64(c, 0x460210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c98dc(Cpu *c) {
    FN_ENTER(0x42c98dcull);
L_42c98dc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x23611u);
    g_addi64(c, 0x468210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c98ec(Cpu *c) {
    FN_ENTER(0x42c98ecull);
L_42c98ec:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x23a11u);
    g_addi64(c, 0x470210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c98fc(Cpu *c) {
    FN_ENTER(0x42c98fcull);
L_42c98fc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x23e11u);
    g_addi64(c, 0x478210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c990c(Cpu *c) {
    FN_ENTER(0x42c990cull);
L_42c990c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x24211u);
    g_addi64(c, 0x480210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c991c(Cpu *c) {
    FN_ENTER(0x42c991cull);
L_42c991c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x24611u);
    g_addi64(c, 0x488210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c992c(Cpu *c) {
    FN_ENTER(0x42c992cull);
L_42c992c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x24a11u);
    g_addi64(c, 0x490210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c993c(Cpu *c) {
    FN_ENTER(0x42c993cull);
L_42c993c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x24e11u);
    g_addi64(c, 0x498210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c994c(Cpu *c) {
    FN_ENTER(0x42c994cull);
L_42c994c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x25211u);
    g_addi64(c, 0x4a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c995c(Cpu *c) {
    FN_ENTER(0x42c995cull);
L_42c995c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x25611u);
    g_addi64(c, 0x4a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c996c(Cpu *c) {
    FN_ENTER(0x42c996cull);
L_42c996c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x25a11u);
    g_addi64(c, 0x4b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c997c(Cpu *c) {
    FN_ENTER(0x42c997cull);
L_42c997c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x25e11u);
    g_addi64(c, 0x4b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c998c(Cpu *c) {
    FN_ENTER(0x42c998cull);
L_42c998c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x26211u);
    g_addi64(c, 0x4c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c999c(Cpu *c) {
    FN_ENTER(0x42c999cull);
L_42c999c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x26611u);
    g_addi64(c, 0x4c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c99ac(Cpu *c) {
    FN_ENTER(0x42c99acull);
L_42c99ac:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x26a11u);
    g_addi64(c, 0x4d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c99bc(Cpu *c) {
    FN_ENTER(0x42c99bcull);
L_42c99bc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x26e11u);
    g_addi64(c, 0x4d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c99cc(Cpu *c) {
    FN_ENTER(0x42c99ccull);
L_42c99cc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x27211u);
    g_addi64(c, 0x4e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c99dc(Cpu *c) {
    FN_ENTER(0x42c99dcull);
L_42c99dc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x27611u);
    g_addi64(c, 0x4e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c99ec(Cpu *c) {
    FN_ENTER(0x42c99ecull);
L_42c99ec:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x27a11u);
    g_addi64(c, 0x4f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c99fc(Cpu *c) {
    FN_ENTER(0x42c99fcull);
L_42c99fc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x27e11u);
    g_addi64(c, 0x4f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9a0c(Cpu *c) {
    FN_ENTER(0x42c9a0cull);
L_42c9a0c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x28211u);
    g_addi64(c, 0x500210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9a1c(Cpu *c) {
    FN_ENTER(0x42c9a1cull);
L_42c9a1c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x28611u);
    g_addi64(c, 0x508210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9a2c(Cpu *c) {
    FN_ENTER(0x42c9a2cull);
L_42c9a2c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x28a11u);
    g_addi64(c, 0x510210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9a3c(Cpu *c) {
    FN_ENTER(0x42c9a3cull);
L_42c9a3c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x28e11u);
    g_addi64(c, 0x518210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9a4c(Cpu *c) {
    FN_ENTER(0x42c9a4cull);
L_42c9a4c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x29211u);
    g_addi64(c, 0x520210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9a5c(Cpu *c) {
    FN_ENTER(0x42c9a5cull);
L_42c9a5c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x29611u);
    g_addi64(c, 0x528210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9a6c(Cpu *c) {
    FN_ENTER(0x42c9a6cull);
L_42c9a6c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x29a11u);
    g_addi64(c, 0x530210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9a7c(Cpu *c) {
    FN_ENTER(0x42c9a7cull);
L_42c9a7c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x29e11u);
    g_addi64(c, 0x538210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9a8c(Cpu *c) {
    FN_ENTER(0x42c9a8cull);
L_42c9a8c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x2a211u);
    g_addi64(c, 0x540210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9a9c(Cpu *c) {
    FN_ENTER(0x42c9a9cull);
L_42c9a9c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x2a611u);
    g_addi64(c, 0x548210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9aac(Cpu *c) {
    FN_ENTER(0x42c9aacull);
L_42c9aac:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x2aa11u);
    g_addi64(c, 0x550210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9abc(Cpu *c) {
    FN_ENTER(0x42c9abcull);
L_42c9abc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x2ae11u);
    g_addi64(c, 0x558210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9acc(Cpu *c) {
    FN_ENTER(0x42c9accull);
L_42c9acc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x2b211u);
    g_addi64(c, 0x560210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9adc(Cpu *c) {
    FN_ENTER(0x42c9adcull);
L_42c9adc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x2b611u);
    g_addi64(c, 0x568210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9aec(Cpu *c) {
    FN_ENTER(0x42c9aecull);
L_42c9aec:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x2ba11u);
    g_addi64(c, 0x570210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9afc(Cpu *c) {
    FN_ENTER(0x42c9afcull);
L_42c9afc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x2be11u);
    g_addi64(c, 0x578210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9b0c(Cpu *c) {
    FN_ENTER(0x42c9b0cull);
L_42c9b0c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x2c211u);
    g_addi64(c, 0x580210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9b1c(Cpu *c) {
    FN_ENTER(0x42c9b1cull);
L_42c9b1c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x2c611u);
    g_addi64(c, 0x588210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9b2c(Cpu *c) {
    FN_ENTER(0x42c9b2cull);
L_42c9b2c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x2ca11u);
    g_addi64(c, 0x590210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9b3c(Cpu *c) {
    FN_ENTER(0x42c9b3cull);
L_42c9b3c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x2ce11u);
    g_addi64(c, 0x598210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9b4c(Cpu *c) {
    FN_ENTER(0x42c9b4cull);
L_42c9b4c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x2d211u);
    g_addi64(c, 0x5a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9b5c(Cpu *c) {
    FN_ENTER(0x42c9b5cull);
L_42c9b5c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x2d611u);
    g_addi64(c, 0x5a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9b6c(Cpu *c) {
    FN_ENTER(0x42c9b6cull);
L_42c9b6c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x2da11u);
    g_addi64(c, 0x5b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9b7c(Cpu *c) {
    FN_ENTER(0x42c9b7cull);
L_42c9b7c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x2de11u);
    g_addi64(c, 0x5b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9b8c(Cpu *c) {
    FN_ENTER(0x42c9b8cull);
L_42c9b8c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x2e211u);
    g_addi64(c, 0x5c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9b9c(Cpu *c) {
    FN_ENTER(0x42c9b9cull);
L_42c9b9c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x2e611u);
    g_addi64(c, 0x5c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9bac(Cpu *c) {
    FN_ENTER(0x42c9bacull);
L_42c9bac:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x2ea11u);
    g_addi64(c, 0x5d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9bbc(Cpu *c) {
    FN_ENTER(0x42c9bbcull);
L_42c9bbc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x2ee11u);
    g_addi64(c, 0x5d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9bcc(Cpu *c) {
    FN_ENTER(0x42c9bccull);
L_42c9bcc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x2f211u);
    g_addi64(c, 0x5e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9bdc(Cpu *c) {
    FN_ENTER(0x42c9bdcull);
L_42c9bdc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x2f611u);
    g_addi64(c, 0x5e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9bec(Cpu *c) {
    FN_ENTER(0x42c9becull);
L_42c9bec:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x2fa11u);
    g_addi64(c, 0x5f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9bfc(Cpu *c) {
    FN_ENTER(0x42c9bfcull);
L_42c9bfc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x2fe11u);
    g_addi64(c, 0x5f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9c0c(Cpu *c) {
    FN_ENTER(0x42c9c0cull);
L_42c9c0c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x30211u);
    g_addi64(c, 0x600210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9c1c(Cpu *c) {
    FN_ENTER(0x42c9c1cull);
L_42c9c1c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x30611u);
    g_addi64(c, 0x608210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9c2c(Cpu *c) {
    FN_ENTER(0x42c9c2cull);
L_42c9c2c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x30a11u);
    g_addi64(c, 0x610210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9c3c(Cpu *c) {
    FN_ENTER(0x42c9c3cull);
L_42c9c3c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x30e11u);
    g_addi64(c, 0x618210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9c4c(Cpu *c) {
    FN_ENTER(0x42c9c4cull);
L_42c9c4c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x31211u);
    g_addi64(c, 0x620210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9c5c(Cpu *c) {
    FN_ENTER(0x42c9c5cull);
L_42c9c5c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x31611u);
    g_addi64(c, 0x628210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9c6c(Cpu *c) {
    FN_ENTER(0x42c9c6cull);
L_42c9c6c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x31a11u);
    g_addi64(c, 0x630210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9c7c(Cpu *c) {
    FN_ENTER(0x42c9c7cull);
L_42c9c7c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x31e11u);
    g_addi64(c, 0x638210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9c8c(Cpu *c) {
    FN_ENTER(0x42c9c8cull);
L_42c9c8c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x32211u);
    g_addi64(c, 0x640210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9c9c(Cpu *c) {
    FN_ENTER(0x42c9c9cull);
L_42c9c9c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x32611u);
    g_addi64(c, 0x648210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9cac(Cpu *c) {
    FN_ENTER(0x42c9cacull);
L_42c9cac:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x32a11u);
    g_addi64(c, 0x650210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9cbc(Cpu *c) {
    FN_ENTER(0x42c9cbcull);
L_42c9cbc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x32e11u);
    g_addi64(c, 0x658210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9ccc(Cpu *c) {
    FN_ENTER(0x42c9cccull);
L_42c9ccc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x33211u);
    g_addi64(c, 0x660210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9cdc(Cpu *c) {
    FN_ENTER(0x42c9cdcull);
L_42c9cdc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x33611u);
    g_addi64(c, 0x668210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9cec(Cpu *c) {
    FN_ENTER(0x42c9cecull);
L_42c9cec:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x33a11u);
    g_addi64(c, 0x670210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9cfc(Cpu *c) {
    FN_ENTER(0x42c9cfcull);
L_42c9cfc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x33e11u);
    g_addi64(c, 0x678210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9d0c(Cpu *c) {
    FN_ENTER(0x42c9d0cull);
L_42c9d0c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x34211u);
    g_addi64(c, 0x680210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9d1c(Cpu *c) {
    FN_ENTER(0x42c9d1cull);
L_42c9d1c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x34611u);
    g_addi64(c, 0x688210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9d2c(Cpu *c) {
    FN_ENTER(0x42c9d2cull);
L_42c9d2c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x34a11u);
    g_addi64(c, 0x690210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9d3c(Cpu *c) {
    FN_ENTER(0x42c9d3cull);
L_42c9d3c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x34e11u);
    g_addi64(c, 0x698210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9d4c(Cpu *c) {
    FN_ENTER(0x42c9d4cull);
L_42c9d4c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x35211u);
    g_addi64(c, 0x6a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9d5c(Cpu *c) {
    FN_ENTER(0x42c9d5cull);
L_42c9d5c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x35611u);
    g_addi64(c, 0x6a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9d6c(Cpu *c) {
    FN_ENTER(0x42c9d6cull);
L_42c9d6c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x35a11u);
    g_addi64(c, 0x6b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9d7c(Cpu *c) {
    FN_ENTER(0x42c9d7cull);
L_42c9d7c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x35e11u);
    g_addi64(c, 0x6b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9d8c(Cpu *c) {
    FN_ENTER(0x42c9d8cull);
L_42c9d8c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x36211u);
    g_addi64(c, 0x6c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9d9c(Cpu *c) {
    FN_ENTER(0x42c9d9cull);
L_42c9d9c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x36611u);
    g_addi64(c, 0x6c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9dac(Cpu *c) {
    FN_ENTER(0x42c9dacull);
L_42c9dac:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x36a11u);
    g_addi64(c, 0x6d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9dbc(Cpu *c) {
    FN_ENTER(0x42c9dbcull);
L_42c9dbc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x36e11u);
    g_addi64(c, 0x6d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9dcc(Cpu *c) {
    FN_ENTER(0x42c9dccull);
L_42c9dcc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x37211u);
    g_addi64(c, 0x6e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9ddc(Cpu *c) {
    FN_ENTER(0x42c9ddcull);
L_42c9ddc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x37611u);
    g_addi64(c, 0x6e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9dec(Cpu *c) {
    FN_ENTER(0x42c9decull);
L_42c9dec:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x37a11u);
    g_addi64(c, 0x6f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9dfc(Cpu *c) {
    FN_ENTER(0x42c9dfcull);
L_42c9dfc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x37e11u);
    g_addi64(c, 0x6f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9e0c(Cpu *c) {
    FN_ENTER(0x42c9e0cull);
L_42c9e0c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x38211u);
    g_addi64(c, 0x700210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9e1c(Cpu *c) {
    FN_ENTER(0x42c9e1cull);
L_42c9e1c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x38611u);
    g_addi64(c, 0x708210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9e2c(Cpu *c) {
    FN_ENTER(0x42c9e2cull);
L_42c9e2c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x38a11u);
    g_addi64(c, 0x710210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9e3c(Cpu *c) {
    FN_ENTER(0x42c9e3cull);
L_42c9e3c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x38e11u);
    g_addi64(c, 0x718210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9e4c(Cpu *c) {
    FN_ENTER(0x42c9e4cull);
L_42c9e4c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x39211u);
    g_addi64(c, 0x720210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9e5c(Cpu *c) {
    FN_ENTER(0x42c9e5cull);
L_42c9e5c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x39611u);
    g_addi64(c, 0x728210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9e6c(Cpu *c) {
    FN_ENTER(0x42c9e6cull);
L_42c9e6c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x39a11u);
    g_addi64(c, 0x730210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9e7c(Cpu *c) {
    FN_ENTER(0x42c9e7cull);
L_42c9e7c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x39e11u);
    g_addi64(c, 0x738210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9e8c(Cpu *c) {
    FN_ENTER(0x42c9e8cull);
L_42c9e8c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x3a211u);
    g_addi64(c, 0x740210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9e9c(Cpu *c) {
    FN_ENTER(0x42c9e9cull);
L_42c9e9c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x3a611u);
    g_addi64(c, 0x748210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9eac(Cpu *c) {
    FN_ENTER(0x42c9eacull);
L_42c9eac:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x3aa11u);
    g_addi64(c, 0x750210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9ebc(Cpu *c) {
    FN_ENTER(0x42c9ebcull);
L_42c9ebc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x3ae11u);
    g_addi64(c, 0x758210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9ecc(Cpu *c) {
    FN_ENTER(0x42c9eccull);
L_42c9ecc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x3b211u);
    g_addi64(c, 0x760210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9edc(Cpu *c) {
    FN_ENTER(0x42c9edcull);
L_42c9edc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x3b611u);
    g_addi64(c, 0x768210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9eec(Cpu *c) {
    FN_ENTER(0x42c9eecull);
L_42c9eec:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x3ba11u);
    g_addi64(c, 0x770210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9efc(Cpu *c) {
    FN_ENTER(0x42c9efcull);
L_42c9efc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x3be11u);
    g_addi64(c, 0x778210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9f0c(Cpu *c) {
    FN_ENTER(0x42c9f0cull);
L_42c9f0c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x3c211u);
    g_addi64(c, 0x780210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9f1c(Cpu *c) {
    FN_ENTER(0x42c9f1cull);
L_42c9f1c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x3c611u);
    g_addi64(c, 0x788210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9f2c(Cpu *c) {
    FN_ENTER(0x42c9f2cull);
L_42c9f2c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x3ca11u);
    g_addi64(c, 0x790210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9f3c(Cpu *c) {
    FN_ENTER(0x42c9f3cull);
L_42c9f3c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x3ce11u);
    g_addi64(c, 0x798210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9f4c(Cpu *c) {
    FN_ENTER(0x42c9f4cull);
L_42c9f4c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x3d211u);
    g_addi64(c, 0x7a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9f5c(Cpu *c) {
    FN_ENTER(0x42c9f5cull);
L_42c9f5c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x3d611u);
    g_addi64(c, 0x7a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9f6c(Cpu *c) {
    FN_ENTER(0x42c9f6cull);
L_42c9f6c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x3da11u);
    g_addi64(c, 0x7b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9f7c(Cpu *c) {
    FN_ENTER(0x42c9f7cull);
L_42c9f7c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x3de11u);
    g_addi64(c, 0x7b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9f8c(Cpu *c) {
    FN_ENTER(0x42c9f8cull);
L_42c9f8c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x3e211u);
    g_addi64(c, 0x7c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9f9c(Cpu *c) {
    FN_ENTER(0x42c9f9cull);
L_42c9f9c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x3e611u);
    g_addi64(c, 0x7c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9fac(Cpu *c) {
    FN_ENTER(0x42c9facull);
L_42c9fac:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x3ea11u);
    g_addi64(c, 0x7d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9fbc(Cpu *c) {
    FN_ENTER(0x42c9fbcull);
L_42c9fbc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x3ee11u);
    g_addi64(c, 0x7d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9fcc(Cpu *c) {
    FN_ENTER(0x42c9fccull);
L_42c9fcc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x3f211u);
    g_addi64(c, 0x7e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9fdc(Cpu *c) {
    FN_ENTER(0x42c9fdcull);
L_42c9fdc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x3f611u);
    g_addi64(c, 0x7e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9fec(Cpu *c) {
    FN_ENTER(0x42c9fecull);
L_42c9fec:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x3fa11u);
    g_addi64(c, 0x7f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c9ffc(Cpu *c) {
    FN_ENTER(0x42c9ffcull);
L_42c9ffc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x3fe11u);
    g_addi64(c, 0x7f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca00c(Cpu *c) {
    FN_ENTER(0x42ca00cull);
L_42ca00c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x40211u);
    g_addi64(c, 0x800210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca01c(Cpu *c) {
    FN_ENTER(0x42ca01cull);
L_42ca01c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x40611u);
    g_addi64(c, 0x808210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca02c(Cpu *c) {
    FN_ENTER(0x42ca02cull);
L_42ca02c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x40a11u);
    g_addi64(c, 0x810210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca03c(Cpu *c) {
    FN_ENTER(0x42ca03cull);
L_42ca03c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x40e11u);
    g_addi64(c, 0x818210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca04c(Cpu *c) {
    FN_ENTER(0x42ca04cull);
L_42ca04c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x41211u);
    g_addi64(c, 0x820210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca05c(Cpu *c) {
    FN_ENTER(0x42ca05cull);
L_42ca05c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x41611u);
    g_addi64(c, 0x828210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca06c(Cpu *c) {
    FN_ENTER(0x42ca06cull);
L_42ca06c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x41a11u);
    g_addi64(c, 0x830210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca07c(Cpu *c) {
    FN_ENTER(0x42ca07cull);
L_42ca07c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x41e11u);
    g_addi64(c, 0x838210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca08c(Cpu *c) {
    FN_ENTER(0x42ca08cull);
L_42ca08c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x42211u);
    g_addi64(c, 0x840210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca09c(Cpu *c) {
    FN_ENTER(0x42ca09cull);
L_42ca09c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x42611u);
    g_addi64(c, 0x848210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca0ac(Cpu *c) {
    FN_ENTER(0x42ca0acull);
L_42ca0ac:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x42a11u);
    g_addi64(c, 0x850210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca0bc(Cpu *c) {
    FN_ENTER(0x42ca0bcull);
L_42ca0bc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x42e11u);
    g_addi64(c, 0x858210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca0cc(Cpu *c) {
    FN_ENTER(0x42ca0ccull);
L_42ca0cc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x43211u);
    g_addi64(c, 0x860210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca0dc(Cpu *c) {
    FN_ENTER(0x42ca0dcull);
L_42ca0dc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x43611u);
    g_addi64(c, 0x868210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca0ec(Cpu *c) {
    FN_ENTER(0x42ca0ecull);
L_42ca0ec:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x43a11u);
    g_addi64(c, 0x870210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca0fc(Cpu *c) {
    FN_ENTER(0x42ca0fcull);
L_42ca0fc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x43e11u);
    g_addi64(c, 0x878210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca10c(Cpu *c) {
    FN_ENTER(0x42ca10cull);
L_42ca10c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x44211u);
    g_addi64(c, 0x880210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca11c(Cpu *c) {
    FN_ENTER(0x42ca11cull);
L_42ca11c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x44611u);
    g_addi64(c, 0x888210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca12c(Cpu *c) {
    FN_ENTER(0x42ca12cull);
L_42ca12c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x44a11u);
    g_addi64(c, 0x890210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca13c(Cpu *c) {
    FN_ENTER(0x42ca13cull);
L_42ca13c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x44e11u);
    g_addi64(c, 0x898210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca14c(Cpu *c) {
    FN_ENTER(0x42ca14cull);
L_42ca14c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x45211u);
    g_addi64(c, 0x8a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca15c(Cpu *c) {
    FN_ENTER(0x42ca15cull);
L_42ca15c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x45611u);
    g_addi64(c, 0x8a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca16c(Cpu *c) {
    FN_ENTER(0x42ca16cull);
L_42ca16c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x45a11u);
    g_addi64(c, 0x8b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca17c(Cpu *c) {
    FN_ENTER(0x42ca17cull);
L_42ca17c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x45e11u);
    g_addi64(c, 0x8b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca18c(Cpu *c) {
    FN_ENTER(0x42ca18cull);
L_42ca18c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x46211u);
    g_addi64(c, 0x8c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca19c(Cpu *c) {
    FN_ENTER(0x42ca19cull);
L_42ca19c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x46611u);
    g_addi64(c, 0x8c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca1ac(Cpu *c) {
    FN_ENTER(0x42ca1acull);
L_42ca1ac:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x46a11u);
    g_addi64(c, 0x8d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca1bc(Cpu *c) {
    FN_ENTER(0x42ca1bcull);
L_42ca1bc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x46e11u);
    g_addi64(c, 0x8d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca1cc(Cpu *c) {
    FN_ENTER(0x42ca1ccull);
L_42ca1cc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x47211u);
    g_addi64(c, 0x8e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca1dc(Cpu *c) {
    FN_ENTER(0x42ca1dcull);
L_42ca1dc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x47611u);
    g_addi64(c, 0x8e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca1ec(Cpu *c) {
    FN_ENTER(0x42ca1ecull);
L_42ca1ec:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x47a11u);
    g_addi64(c, 0x8f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca1fc(Cpu *c) {
    FN_ENTER(0x42ca1fcull);
L_42ca1fc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x47e11u);
    g_addi64(c, 0x8f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca20c(Cpu *c) {
    FN_ENTER(0x42ca20cull);
L_42ca20c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x48211u);
    g_addi64(c, 0x900210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca21c(Cpu *c) {
    FN_ENTER(0x42ca21cull);
L_42ca21c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x48611u);
    g_addi64(c, 0x908210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca22c(Cpu *c) {
    FN_ENTER(0x42ca22cull);
L_42ca22c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x48a11u);
    g_addi64(c, 0x910210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca23c(Cpu *c) {
    FN_ENTER(0x42ca23cull);
L_42ca23c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x48e11u);
    g_addi64(c, 0x918210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca24c(Cpu *c) {
    FN_ENTER(0x42ca24cull);
L_42ca24c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x49211u);
    g_addi64(c, 0x920210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca25c(Cpu *c) {
    FN_ENTER(0x42ca25cull);
L_42ca25c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x49611u);
    g_addi64(c, 0x928210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca26c(Cpu *c) {
    FN_ENTER(0x42ca26cull);
L_42ca26c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x49a11u);
    g_addi64(c, 0x930210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca27c(Cpu *c) {
    FN_ENTER(0x42ca27cull);
L_42ca27c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x49e11u);
    g_addi64(c, 0x938210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca28c(Cpu *c) {
    FN_ENTER(0x42ca28cull);
L_42ca28c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x4a211u);
    g_addi64(c, 0x940210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca29c(Cpu *c) {
    FN_ENTER(0x42ca29cull);
L_42ca29c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x4a611u);
    g_addi64(c, 0x948210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca2ac(Cpu *c) {
    FN_ENTER(0x42ca2acull);
L_42ca2ac:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x4aa11u);
    g_addi64(c, 0x950210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca2bc(Cpu *c) {
    FN_ENTER(0x42ca2bcull);
L_42ca2bc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x4ae11u);
    g_addi64(c, 0x958210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca2cc(Cpu *c) {
    FN_ENTER(0x42ca2ccull);
L_42ca2cc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x4b211u);
    g_addi64(c, 0x960210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca2dc(Cpu *c) {
    FN_ENTER(0x42ca2dcull);
L_42ca2dc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x4b611u);
    g_addi64(c, 0x968210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca2ec(Cpu *c) {
    FN_ENTER(0x42ca2ecull);
L_42ca2ec:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x4ba11u);
    g_addi64(c, 0x970210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca2fc(Cpu *c) {
    FN_ENTER(0x42ca2fcull);
L_42ca2fc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x4be11u);
    g_addi64(c, 0x978210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca30c(Cpu *c) {
    FN_ENTER(0x42ca30cull);
L_42ca30c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x4c211u);
    g_addi64(c, 0x980210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca31c(Cpu *c) {
    FN_ENTER(0x42ca31cull);
L_42ca31c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x4c611u);
    g_addi64(c, 0x988210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca32c(Cpu *c) {
    FN_ENTER(0x42ca32cull);
L_42ca32c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x4ca11u);
    g_addi64(c, 0x990210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca33c(Cpu *c) {
    FN_ENTER(0x42ca33cull);
L_42ca33c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x4ce11u);
    g_addi64(c, 0x998210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca34c(Cpu *c) {
    FN_ENTER(0x42ca34cull);
L_42ca34c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x4d211u);
    g_addi64(c, 0x9a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca35c(Cpu *c) {
    FN_ENTER(0x42ca35cull);
L_42ca35c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x4d611u);
    g_addi64(c, 0x9a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca36c(Cpu *c) {
    FN_ENTER(0x42ca36cull);
L_42ca36c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x4da11u);
    g_addi64(c, 0x9b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca37c(Cpu *c) {
    FN_ENTER(0x42ca37cull);
L_42ca37c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x4de11u);
    g_addi64(c, 0x9b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca38c(Cpu *c) {
    FN_ENTER(0x42ca38cull);
L_42ca38c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x4e211u);
    g_addi64(c, 0x9c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca39c(Cpu *c) {
    FN_ENTER(0x42ca39cull);
L_42ca39c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x4e611u);
    g_addi64(c, 0x9c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca3ac(Cpu *c) {
    FN_ENTER(0x42ca3acull);
L_42ca3ac:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x4ea11u);
    g_addi64(c, 0x9d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca3bc(Cpu *c) {
    FN_ENTER(0x42ca3bcull);
L_42ca3bc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x4ee11u);
    g_addi64(c, 0x9d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca3cc(Cpu *c) {
    FN_ENTER(0x42ca3ccull);
L_42ca3cc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x4f211u);
    g_addi64(c, 0x9e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca3dc(Cpu *c) {
    FN_ENTER(0x42ca3dcull);
L_42ca3dc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x4f611u);
    g_addi64(c, 0x9e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca3ec(Cpu *c) {
    FN_ENTER(0x42ca3ecull);
L_42ca3ec:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x4fa11u);
    g_addi64(c, 0x9f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca3fc(Cpu *c) {
    FN_ENTER(0x42ca3fcull);
L_42ca3fc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x4fe11u);
    g_addi64(c, 0x9f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca40c(Cpu *c) {
    FN_ENTER(0x42ca40cull);
L_42ca40c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x50211u);
    g_addi64(c, 0xa00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca41c(Cpu *c) {
    FN_ENTER(0x42ca41cull);
L_42ca41c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x50611u);
    g_addi64(c, 0xa08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca42c(Cpu *c) {
    FN_ENTER(0x42ca42cull);
L_42ca42c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x50a11u);
    g_addi64(c, 0xa10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca43c(Cpu *c) {
    FN_ENTER(0x42ca43cull);
L_42ca43c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x50e11u);
    g_addi64(c, 0xa18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca44c(Cpu *c) {
    FN_ENTER(0x42ca44cull);
L_42ca44c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x51211u);
    g_addi64(c, 0xa20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca45c(Cpu *c) {
    FN_ENTER(0x42ca45cull);
L_42ca45c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x51611u);
    g_addi64(c, 0xa28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca46c(Cpu *c) {
    FN_ENTER(0x42ca46cull);
L_42ca46c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x51a11u);
    g_addi64(c, 0xa30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca47c(Cpu *c) {
    FN_ENTER(0x42ca47cull);
L_42ca47c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x51e11u);
    g_addi64(c, 0xa38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca48c(Cpu *c) {
    FN_ENTER(0x42ca48cull);
L_42ca48c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x52211u);
    g_addi64(c, 0xa40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca49c(Cpu *c) {
    FN_ENTER(0x42ca49cull);
L_42ca49c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x52611u);
    g_addi64(c, 0xa48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca4ac(Cpu *c) {
    FN_ENTER(0x42ca4acull);
L_42ca4ac:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x52a11u);
    g_addi64(c, 0xa50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca4bc(Cpu *c) {
    FN_ENTER(0x42ca4bcull);
L_42ca4bc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x52e11u);
    g_addi64(c, 0xa58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca4cc(Cpu *c) {
    FN_ENTER(0x42ca4ccull);
L_42ca4cc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x53211u);
    g_addi64(c, 0xa60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca4dc(Cpu *c) {
    FN_ENTER(0x42ca4dcull);
L_42ca4dc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x53611u);
    g_addi64(c, 0xa68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca4ec(Cpu *c) {
    FN_ENTER(0x42ca4ecull);
L_42ca4ec:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x53a11u);
    g_addi64(c, 0xa70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca4fc(Cpu *c) {
    FN_ENTER(0x42ca4fcull);
L_42ca4fc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x53e11u);
    g_addi64(c, 0xa78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca50c(Cpu *c) {
    FN_ENTER(0x42ca50cull);
L_42ca50c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x54211u);
    g_addi64(c, 0xa80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca51c(Cpu *c) {
    FN_ENTER(0x42ca51cull);
L_42ca51c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x54611u);
    g_addi64(c, 0xa88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca52c(Cpu *c) {
    FN_ENTER(0x42ca52cull);
L_42ca52c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x54a11u);
    g_addi64(c, 0xa90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca53c(Cpu *c) {
    FN_ENTER(0x42ca53cull);
L_42ca53c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x54e11u);
    g_addi64(c, 0xa98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca54c(Cpu *c) {
    FN_ENTER(0x42ca54cull);
L_42ca54c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x55211u);
    g_addi64(c, 0xaa0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca55c(Cpu *c) {
    FN_ENTER(0x42ca55cull);
L_42ca55c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x55611u);
    g_addi64(c, 0xaa8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca56c(Cpu *c) {
    FN_ENTER(0x42ca56cull);
L_42ca56c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x55a11u);
    g_addi64(c, 0xab0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca57c(Cpu *c) {
    FN_ENTER(0x42ca57cull);
L_42ca57c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x55e11u);
    g_addi64(c, 0xab8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca58c(Cpu *c) {
    FN_ENTER(0x42ca58cull);
L_42ca58c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x56211u);
    g_addi64(c, 0xac0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca59c(Cpu *c) {
    FN_ENTER(0x42ca59cull);
L_42ca59c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x56611u);
    g_addi64(c, 0xac8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca5ac(Cpu *c) {
    FN_ENTER(0x42ca5acull);
L_42ca5ac:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x56a11u);
    g_addi64(c, 0xad0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca5bc(Cpu *c) {
    FN_ENTER(0x42ca5bcull);
L_42ca5bc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x56e11u);
    g_addi64(c, 0xad8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca5cc(Cpu *c) {
    FN_ENTER(0x42ca5ccull);
L_42ca5cc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x57211u);
    g_addi64(c, 0xae0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca5dc(Cpu *c) {
    FN_ENTER(0x42ca5dcull);
L_42ca5dc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x57611u);
    g_addi64(c, 0xae8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca5ec(Cpu *c) {
    FN_ENTER(0x42ca5ecull);
L_42ca5ec:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x57a11u);
    g_addi64(c, 0xaf0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca5fc(Cpu *c) {
    FN_ENTER(0x42ca5fcull);
L_42ca5fc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x57e11u);
    g_addi64(c, 0xaf8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca60c(Cpu *c) {
    FN_ENTER(0x42ca60cull);
L_42ca60c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x58211u);
    g_addi64(c, 0xb00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca61c(Cpu *c) {
    FN_ENTER(0x42ca61cull);
L_42ca61c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x58611u);
    g_addi64(c, 0xb08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca62c(Cpu *c) {
    FN_ENTER(0x42ca62cull);
L_42ca62c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x58a11u);
    g_addi64(c, 0xb10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca63c(Cpu *c) {
    FN_ENTER(0x42ca63cull);
L_42ca63c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x58e11u);
    g_addi64(c, 0xb18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca64c(Cpu *c) {
    FN_ENTER(0x42ca64cull);
L_42ca64c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x59211u);
    g_addi64(c, 0xb20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca65c(Cpu *c) {
    FN_ENTER(0x42ca65cull);
L_42ca65c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x59611u);
    g_addi64(c, 0xb28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca66c(Cpu *c) {
    FN_ENTER(0x42ca66cull);
L_42ca66c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x59a11u);
    g_addi64(c, 0xb30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca67c(Cpu *c) {
    FN_ENTER(0x42ca67cull);
L_42ca67c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x59e11u);
    g_addi64(c, 0xb38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca68c(Cpu *c) {
    FN_ENTER(0x42ca68cull);
L_42ca68c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x5a211u);
    g_addi64(c, 0xb40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca69c(Cpu *c) {
    FN_ENTER(0x42ca69cull);
L_42ca69c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x5a611u);
    g_addi64(c, 0xb48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca6ac(Cpu *c) {
    FN_ENTER(0x42ca6acull);
L_42ca6ac:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x5aa11u);
    g_addi64(c, 0xb50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca6bc(Cpu *c) {
    FN_ENTER(0x42ca6bcull);
L_42ca6bc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x5ae11u);
    g_addi64(c, 0xb58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca6cc(Cpu *c) {
    FN_ENTER(0x42ca6ccull);
L_42ca6cc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x5b211u);
    g_addi64(c, 0xb60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca6dc(Cpu *c) {
    FN_ENTER(0x42ca6dcull);
L_42ca6dc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x5b611u);
    g_addi64(c, 0xb68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca6ec(Cpu *c) {
    FN_ENTER(0x42ca6ecull);
L_42ca6ec:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x5ba11u);
    g_addi64(c, 0xb70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca6fc(Cpu *c) {
    FN_ENTER(0x42ca6fcull);
L_42ca6fc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x5be11u);
    g_addi64(c, 0xb78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca70c(Cpu *c) {
    FN_ENTER(0x42ca70cull);
L_42ca70c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x5c211u);
    g_addi64(c, 0xb80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca71c(Cpu *c) {
    FN_ENTER(0x42ca71cull);
L_42ca71c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x5c611u);
    g_addi64(c, 0xb88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca72c(Cpu *c) {
    FN_ENTER(0x42ca72cull);
L_42ca72c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x5ca11u);
    g_addi64(c, 0xb90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca73c(Cpu *c) {
    FN_ENTER(0x42ca73cull);
L_42ca73c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x5ce11u);
    g_addi64(c, 0xb98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca74c(Cpu *c) {
    FN_ENTER(0x42ca74cull);
L_42ca74c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x5d211u);
    g_addi64(c, 0xba0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca75c(Cpu *c) {
    FN_ENTER(0x42ca75cull);
L_42ca75c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x5d611u);
    g_addi64(c, 0xba8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca76c(Cpu *c) {
    FN_ENTER(0x42ca76cull);
L_42ca76c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x5da11u);
    g_addi64(c, 0xbb0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca77c(Cpu *c) {
    FN_ENTER(0x42ca77cull);
L_42ca77c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x5de11u);
    g_addi64(c, 0xbb8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca78c(Cpu *c) {
    FN_ENTER(0x42ca78cull);
L_42ca78c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x5e211u);
    g_addi64(c, 0xbc0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca79c(Cpu *c) {
    FN_ENTER(0x42ca79cull);
L_42ca79c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x5e611u);
    g_addi64(c, 0xbc8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca7ac(Cpu *c) {
    FN_ENTER(0x42ca7acull);
L_42ca7ac:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x5ea11u);
    g_addi64(c, 0xbd0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca7bc(Cpu *c) {
    FN_ENTER(0x42ca7bcull);
L_42ca7bc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x5ee11u);
    g_addi64(c, 0xbd8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca7cc(Cpu *c) {
    FN_ENTER(0x42ca7ccull);
L_42ca7cc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x5f211u);
    g_addi64(c, 0xbe0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca7dc(Cpu *c) {
    FN_ENTER(0x42ca7dcull);
L_42ca7dc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x5f611u);
    g_addi64(c, 0xbe8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca7ec(Cpu *c) {
    FN_ENTER(0x42ca7ecull);
L_42ca7ec:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x5fa11u);
    g_addi64(c, 0xbf0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca7fc(Cpu *c) {
    FN_ENTER(0x42ca7fcull);
L_42ca7fc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x5fe11u);
    g_addi64(c, 0xbf8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca80c(Cpu *c) {
    FN_ENTER(0x42ca80cull);
L_42ca80c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x60211u);
    g_addi64(c, 0xc00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca81c(Cpu *c) {
    FN_ENTER(0x42ca81cull);
L_42ca81c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x60611u);
    g_addi64(c, 0xc08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca82c(Cpu *c) {
    FN_ENTER(0x42ca82cull);
L_42ca82c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x60a11u);
    g_addi64(c, 0xc10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca83c(Cpu *c) {
    FN_ENTER(0x42ca83cull);
L_42ca83c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x60e11u);
    g_addi64(c, 0xc18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca84c(Cpu *c) {
    FN_ENTER(0x42ca84cull);
L_42ca84c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x61211u);
    g_addi64(c, 0xc20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca85c(Cpu *c) {
    FN_ENTER(0x42ca85cull);
L_42ca85c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x61611u);
    g_addi64(c, 0xc28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca86c(Cpu *c) {
    FN_ENTER(0x42ca86cull);
L_42ca86c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x61a11u);
    g_addi64(c, 0xc30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca87c(Cpu *c) {
    FN_ENTER(0x42ca87cull);
L_42ca87c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x61e11u);
    g_addi64(c, 0xc38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca88c(Cpu *c) {
    FN_ENTER(0x42ca88cull);
L_42ca88c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x62211u);
    g_addi64(c, 0xc40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca89c(Cpu *c) {
    FN_ENTER(0x42ca89cull);
L_42ca89c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x62611u);
    g_addi64(c, 0xc48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca8ac(Cpu *c) {
    FN_ENTER(0x42ca8acull);
L_42ca8ac:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x62a11u);
    g_addi64(c, 0xc50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca8bc(Cpu *c) {
    FN_ENTER(0x42ca8bcull);
L_42ca8bc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x62e11u);
    g_addi64(c, 0xc58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca8cc(Cpu *c) {
    FN_ENTER(0x42ca8ccull);
L_42ca8cc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x63211u);
    g_addi64(c, 0xc60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca8dc(Cpu *c) {
    FN_ENTER(0x42ca8dcull);
L_42ca8dc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x63611u);
    g_addi64(c, 0xc68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca8ec(Cpu *c) {
    FN_ENTER(0x42ca8ecull);
L_42ca8ec:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x63a11u);
    g_addi64(c, 0xc70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca8fc(Cpu *c) {
    FN_ENTER(0x42ca8fcull);
L_42ca8fc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x63e11u);
    g_addi64(c, 0xc78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca90c(Cpu *c) {
    FN_ENTER(0x42ca90cull);
L_42ca90c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x64211u);
    g_addi64(c, 0xc80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca91c(Cpu *c) {
    FN_ENTER(0x42ca91cull);
L_42ca91c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x64611u);
    g_addi64(c, 0xc88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca92c(Cpu *c) {
    FN_ENTER(0x42ca92cull);
L_42ca92c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x64a11u);
    g_addi64(c, 0xc90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca93c(Cpu *c) {
    FN_ENTER(0x42ca93cull);
L_42ca93c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x64e11u);
    g_addi64(c, 0xc98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca94c(Cpu *c) {
    FN_ENTER(0x42ca94cull);
L_42ca94c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x65211u);
    g_addi64(c, 0xca0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca95c(Cpu *c) {
    FN_ENTER(0x42ca95cull);
L_42ca95c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x65611u);
    g_addi64(c, 0xca8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca96c(Cpu *c) {
    FN_ENTER(0x42ca96cull);
L_42ca96c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x65a11u);
    g_addi64(c, 0xcb0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca97c(Cpu *c) {
    FN_ENTER(0x42ca97cull);
L_42ca97c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x65e11u);
    g_addi64(c, 0xcb8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca98c(Cpu *c) {
    FN_ENTER(0x42ca98cull);
L_42ca98c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x66211u);
    g_addi64(c, 0xcc0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca99c(Cpu *c) {
    FN_ENTER(0x42ca99cull);
L_42ca99c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x66611u);
    g_addi64(c, 0xcc8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca9ac(Cpu *c) {
    FN_ENTER(0x42ca9acull);
L_42ca9ac:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x66a11u);
    g_addi64(c, 0xcd0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca9bc(Cpu *c) {
    FN_ENTER(0x42ca9bcull);
L_42ca9bc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x66e11u);
    g_addi64(c, 0xcd8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca9cc(Cpu *c) {
    FN_ENTER(0x42ca9ccull);
L_42ca9cc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x67211u);
    g_addi64(c, 0xce0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca9dc(Cpu *c) {
    FN_ENTER(0x42ca9dcull);
L_42ca9dc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x67611u);
    g_addi64(c, 0xce8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca9ec(Cpu *c) {
    FN_ENTER(0x42ca9ecull);
L_42ca9ec:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x67a11u);
    g_addi64(c, 0xcf0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ca9fc(Cpu *c) {
    FN_ENTER(0x42ca9fcull);
L_42ca9fc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x67e11u);
    g_addi64(c, 0xcf8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42caa0c(Cpu *c) {
    FN_ENTER(0x42caa0cull);
L_42caa0c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x68211u);
    g_addi64(c, 0xd00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42caa1c(Cpu *c) {
    FN_ENTER(0x42caa1cull);
L_42caa1c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x68611u);
    g_addi64(c, 0xd08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42caa2c(Cpu *c) {
    FN_ENTER(0x42caa2cull);
L_42caa2c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x68a11u);
    g_addi64(c, 0xd10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42caa3c(Cpu *c) {
    FN_ENTER(0x42caa3cull);
L_42caa3c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x68e11u);
    g_addi64(c, 0xd18210u);
    TAIL_CALL(rt_br(c, 17));
}
