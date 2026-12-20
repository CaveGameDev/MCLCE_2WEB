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
void f_42c4c8c(Cpu *c) {
    FN_ENTER(0x42c4c8cull);
L_42c4c8c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x72211u);
    g_addi64(c, 0xe40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4c9c(Cpu *c) {
    FN_ENTER(0x42c4c9cull);
L_42c4c9c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x72611u);
    g_addi64(c, 0xe48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4cac(Cpu *c) {
    FN_ENTER(0x42c4cacull);
L_42c4cac:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x72a11u);
    g_addi64(c, 0xe50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4cbc(Cpu *c) {
    FN_ENTER(0x42c4cbcull);
L_42c4cbc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x72e11u);
    g_addi64(c, 0xe58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4ccc(Cpu *c) {
    FN_ENTER(0x42c4cccull);
L_42c4ccc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x73211u);
    g_addi64(c, 0xe60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4cdc(Cpu *c) {
    FN_ENTER(0x42c4cdcull);
L_42c4cdc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x73611u);
    g_addi64(c, 0xe68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4cec(Cpu *c) {
    FN_ENTER(0x42c4cecull);
L_42c4cec:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x73a11u);
    g_addi64(c, 0xe70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4cfc(Cpu *c) {
    FN_ENTER(0x42c4cfcull);
L_42c4cfc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x73e11u);
    g_addi64(c, 0xe78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4d0c(Cpu *c) {
    FN_ENTER(0x42c4d0cull);
L_42c4d0c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x74211u);
    g_addi64(c, 0xe80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4d1c(Cpu *c) {
    FN_ENTER(0x42c4d1cull);
L_42c4d1c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x74611u);
    g_addi64(c, 0xe88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4d2c(Cpu *c) {
    FN_ENTER(0x42c4d2cull);
L_42c4d2c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x74a11u);
    g_addi64(c, 0xe90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4d3c(Cpu *c) {
    FN_ENTER(0x42c4d3cull);
L_42c4d3c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x74e11u);
    g_addi64(c, 0xe98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4d4c(Cpu *c) {
    FN_ENTER(0x42c4d4cull);
L_42c4d4c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x75211u);
    g_addi64(c, 0xea0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4d5c(Cpu *c) {
    FN_ENTER(0x42c4d5cull);
L_42c4d5c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x75611u);
    g_addi64(c, 0xea8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4d6c(Cpu *c) {
    FN_ENTER(0x42c4d6cull);
L_42c4d6c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x75a11u);
    g_addi64(c, 0xeb0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4d7c(Cpu *c) {
    FN_ENTER(0x42c4d7cull);
L_42c4d7c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x75e11u);
    g_addi64(c, 0xeb8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4d8c(Cpu *c) {
    FN_ENTER(0x42c4d8cull);
L_42c4d8c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x76211u);
    g_addi64(c, 0xec0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4d9c(Cpu *c) {
    FN_ENTER(0x42c4d9cull);
L_42c4d9c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x76611u);
    g_addi64(c, 0xec8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4dac(Cpu *c) {
    FN_ENTER(0x42c4dacull);
L_42c4dac:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x76a11u);
    g_addi64(c, 0xed0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4dbc(Cpu *c) {
    FN_ENTER(0x42c4dbcull);
L_42c4dbc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x76e11u);
    g_addi64(c, 0xed8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4dcc(Cpu *c) {
    FN_ENTER(0x42c4dccull);
L_42c4dcc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x77211u);
    g_addi64(c, 0xee0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4ddc(Cpu *c) {
    FN_ENTER(0x42c4ddcull);
L_42c4ddc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x77611u);
    g_addi64(c, 0xee8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4dec(Cpu *c) {
    FN_ENTER(0x42c4decull);
L_42c4dec:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x77a11u);
    g_addi64(c, 0xef0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4dfc(Cpu *c) {
    FN_ENTER(0x42c4dfcull);
L_42c4dfc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x77e11u);
    g_addi64(c, 0xef8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4e0c(Cpu *c) {
    FN_ENTER(0x42c4e0cull);
L_42c4e0c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x78211u);
    g_addi64(c, 0xf00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4e1c(Cpu *c) {
    FN_ENTER(0x42c4e1cull);
L_42c4e1c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x78611u);
    g_addi64(c, 0xf08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4e2c(Cpu *c) {
    FN_ENTER(0x42c4e2cull);
L_42c4e2c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x78a11u);
    g_addi64(c, 0xf10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4e3c(Cpu *c) {
    FN_ENTER(0x42c4e3cull);
L_42c4e3c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x78e11u);
    g_addi64(c, 0xf18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4e4c(Cpu *c) {
    FN_ENTER(0x42c4e4cull);
L_42c4e4c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x79211u);
    g_addi64(c, 0xf20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4e5c(Cpu *c) {
    FN_ENTER(0x42c4e5cull);
L_42c4e5c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x79611u);
    g_addi64(c, 0xf28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4e6c(Cpu *c) {
    FN_ENTER(0x42c4e6cull);
L_42c4e6c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x79a11u);
    g_addi64(c, 0xf30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4e7c(Cpu *c) {
    FN_ENTER(0x42c4e7cull);
L_42c4e7c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x79e11u);
    g_addi64(c, 0xf38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4e8c(Cpu *c) {
    FN_ENTER(0x42c4e8cull);
L_42c4e8c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x7a211u);
    g_addi64(c, 0xf40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4e9c(Cpu *c) {
    FN_ENTER(0x42c4e9cull);
L_42c4e9c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x7a611u);
    g_addi64(c, 0xf48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4eac(Cpu *c) {
    FN_ENTER(0x42c4eacull);
L_42c4eac:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x7aa11u);
    g_addi64(c, 0xf50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4ebc(Cpu *c) {
    FN_ENTER(0x42c4ebcull);
L_42c4ebc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x7ae11u);
    g_addi64(c, 0xf58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4ecc(Cpu *c) {
    FN_ENTER(0x42c4eccull);
L_42c4ecc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x7b211u);
    g_addi64(c, 0xf60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4edc(Cpu *c) {
    FN_ENTER(0x42c4edcull);
L_42c4edc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x7b611u);
    g_addi64(c, 0xf68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4eec(Cpu *c) {
    FN_ENTER(0x42c4eecull);
L_42c4eec:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x7ba11u);
    g_addi64(c, 0xf70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4efc(Cpu *c) {
    FN_ENTER(0x42c4efcull);
L_42c4efc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x7be11u);
    g_addi64(c, 0xf78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4f0c(Cpu *c) {
    FN_ENTER(0x42c4f0cull);
L_42c4f0c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x7c211u);
    g_addi64(c, 0xf80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4f1c(Cpu *c) {
    FN_ENTER(0x42c4f1cull);
L_42c4f1c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x7c611u);
    g_addi64(c, 0xf88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4f2c(Cpu *c) {
    FN_ENTER(0x42c4f2cull);
L_42c4f2c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x7ca11u);
    g_addi64(c, 0xf90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4f3c(Cpu *c) {
    FN_ENTER(0x42c4f3cull);
L_42c4f3c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x7ce11u);
    g_addi64(c, 0xf98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4f4c(Cpu *c) {
    FN_ENTER(0x42c4f4cull);
L_42c4f4c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x7d211u);
    g_addi64(c, 0xfa0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4f5c(Cpu *c) {
    FN_ENTER(0x42c4f5cull);
L_42c4f5c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x7d611u);
    g_addi64(c, 0xfa8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4f6c(Cpu *c) {
    FN_ENTER(0x42c4f6cull);
L_42c4f6c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x7da11u);
    g_addi64(c, 0xfb0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4f7c(Cpu *c) {
    FN_ENTER(0x42c4f7cull);
L_42c4f7c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x7de11u);
    g_addi64(c, 0xfb8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4f8c(Cpu *c) {
    FN_ENTER(0x42c4f8cull);
L_42c4f8c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x7e211u);
    g_addi64(c, 0xfc0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4f9c(Cpu *c) {
    FN_ENTER(0x42c4f9cull);
L_42c4f9c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x7e611u);
    g_addi64(c, 0xfc8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4fac(Cpu *c) {
    FN_ENTER(0x42c4facull);
L_42c4fac:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x7ea11u);
    g_addi64(c, 0xfd0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4fbc(Cpu *c) {
    FN_ENTER(0x42c4fbcull);
L_42c4fbc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x7ee11u);
    g_addi64(c, 0xfd8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4fcc(Cpu *c) {
    FN_ENTER(0x42c4fccull);
L_42c4fcc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x7f211u);
    g_addi64(c, 0xfe0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4fdc(Cpu *c) {
    FN_ENTER(0x42c4fdcull);
L_42c4fdc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x7f611u);
    g_addi64(c, 0xfe8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4fec(Cpu *c) {
    FN_ENTER(0x42c4fecull);
L_42c4fec:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x7fa11u);
    g_addi64(c, 0xff0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4ffc(Cpu *c) {
    FN_ENTER(0x42c4ffcull);
L_42c4ffc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x7fe11u);
    g_addi64(c, 0xff8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c500c(Cpu *c) {
    FN_ENTER(0x42c500cull);
L_42c500c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x211u);
    g_addi64(c, 0x210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c501c(Cpu *c) {
    FN_ENTER(0x42c501cull);
L_42c501c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x611u);
    g_addi64(c, 0x8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c502c(Cpu *c) {
    FN_ENTER(0x42c502cull);
L_42c502c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0xa11u);
    g_addi64(c, 0x10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c503c(Cpu *c) {
    FN_ENTER(0x42c503cull);
L_42c503c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0xe11u);
    g_addi64(c, 0x18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c504c(Cpu *c) {
    FN_ENTER(0x42c504cull);
L_42c504c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x1211u);
    g_addi64(c, 0x20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c505c(Cpu *c) {
    FN_ENTER(0x42c505cull);
L_42c505c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x1611u);
    g_addi64(c, 0x28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c506c(Cpu *c) {
    FN_ENTER(0x42c506cull);
L_42c506c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x1a11u);
    g_addi64(c, 0x30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c507c(Cpu *c) {
    FN_ENTER(0x42c507cull);
L_42c507c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x1e11u);
    g_addi64(c, 0x38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c508c(Cpu *c) {
    FN_ENTER(0x42c508cull);
L_42c508c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x2211u);
    g_addi64(c, 0x40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c509c(Cpu *c) {
    FN_ENTER(0x42c509cull);
L_42c509c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x2611u);
    g_addi64(c, 0x48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c50ac(Cpu *c) {
    FN_ENTER(0x42c50acull);
L_42c50ac:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x2a11u);
    g_addi64(c, 0x50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c50bc(Cpu *c) {
    FN_ENTER(0x42c50bcull);
L_42c50bc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x2e11u);
    g_addi64(c, 0x58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c50cc(Cpu *c) {
    FN_ENTER(0x42c50ccull);
L_42c50cc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x3211u);
    g_addi64(c, 0x60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c50dc(Cpu *c) {
    FN_ENTER(0x42c50dcull);
L_42c50dc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x3611u);
    g_addi64(c, 0x68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c50ec(Cpu *c) {
    FN_ENTER(0x42c50ecull);
L_42c50ec:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x3a11u);
    g_addi64(c, 0x70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c50fc(Cpu *c) {
    FN_ENTER(0x42c50fcull);
L_42c50fc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x3e11u);
    g_addi64(c, 0x78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c510c(Cpu *c) {
    FN_ENTER(0x42c510cull);
L_42c510c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x4211u);
    g_addi64(c, 0x80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c511c(Cpu *c) {
    FN_ENTER(0x42c511cull);
L_42c511c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x4611u);
    g_addi64(c, 0x88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c512c(Cpu *c) {
    FN_ENTER(0x42c512cull);
L_42c512c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x4a11u);
    g_addi64(c, 0x90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c513c(Cpu * __restrict c) {
    uint8_t * __restrict const mem = c->mem;
    uint32_t _tp = le_ld32(mem + (uint32_t)c->tpidrro + 0x1f8u);
    c->x[0] = le_ld64_off(mem, _tp + 0x80u + ((uint32_t)c->x[0] << 3));
}
void f_42c514c(Cpu *c) {
    FN_ENTER(0x42c514cull);
L_42c514c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x5211u);
    g_addi64(c, 0xa0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c515c(Cpu *c) {
    FN_ENTER(0x42c515cull);
L_42c515c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x5611u);
    g_addi64(c, 0xa8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c516c(Cpu *c) {
    FN_ENTER(0x42c516cull);
L_42c516c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x5a11u);
    g_addi64(c, 0xb0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c517c(Cpu *c) {
    FN_ENTER(0x42c517cull);
L_42c517c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x5e11u);
    g_addi64(c, 0xb8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c518c(Cpu *c) {
    FN_ENTER(0x42c518cull);
L_42c518c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x6211u);
    g_addi64(c, 0xc0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c519c(Cpu *c) {
    FN_ENTER(0x42c519cull);
L_42c519c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x6611u);
    g_addi64(c, 0xc8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c51ac(Cpu *c) {
    FN_ENTER(0x42c51acull);
L_42c51ac:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x6a11u);
    g_addi64(c, 0xd0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c51bc(Cpu *c) {
    FN_ENTER(0x42c51bcull);
L_42c51bc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x6e11u);
    g_addi64(c, 0xd8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c51cc(Cpu *c) {
    FN_ENTER(0x42c51ccull);
L_42c51cc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x7211u);
    g_addi64(c, 0xe0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c51dc(Cpu *c) {
    FN_ENTER(0x42c51dcull);
L_42c51dc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x7611u);
    g_addi64(c, 0xe8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c51ec(Cpu *c) {
    FN_ENTER(0x42c51ecull);
L_42c51ec:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x7a11u);
    g_addi64(c, 0xf0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c51fc(Cpu *c) {
    FN_ENTER(0x42c51fcull);
L_42c51fc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x7e11u);
    g_addi64(c, 0xf8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c520c(Cpu *c) {
    FN_ENTER(0x42c520cull);
L_42c520c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x8211u);
    g_addi64(c, 0x100210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c521c(Cpu *c) {
    FN_ENTER(0x42c521cull);
L_42c521c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x8611u);
    g_addi64(c, 0x108210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c522c(Cpu *c) {
    FN_ENTER(0x42c522cull);
L_42c522c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x8a11u);
    g_addi64(c, 0x110210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c523c(Cpu *c) {
    FN_ENTER(0x42c523cull);
L_42c523c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x8e11u);
    g_addi64(c, 0x118210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c524c(Cpu *c) {
    FN_ENTER(0x42c524cull);
L_42c524c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x9211u);
    g_addi64(c, 0x120210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c525c(Cpu *c) {
    FN_ENTER(0x42c525cull);
L_42c525c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x9611u);
    g_addi64(c, 0x128210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c526c(Cpu *c) {
    FN_ENTER(0x42c526cull);
L_42c526c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x9a11u);
    g_addi64(c, 0x130210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c527c(Cpu *c) {
    FN_ENTER(0x42c527cull);
L_42c527c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x9e11u);
    g_addi64(c, 0x138210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c528c(Cpu *c) {
    FN_ENTER(0x42c528cull);
L_42c528c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0xa211u);
    g_addi64(c, 0x140210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c529c(Cpu *c) {
    FN_ENTER(0x42c529cull);
L_42c529c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0xa611u);
    g_addi64(c, 0x148210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c52ac(Cpu *c) {
    FN_ENTER(0x42c52acull);
L_42c52ac:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0xaa11u);
    g_addi64(c, 0x150210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c52bc(Cpu *c) {
    FN_ENTER(0x42c52bcull);
L_42c52bc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0xae11u);
    g_addi64(c, 0x158210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c52cc(Cpu *c) {
    FN_ENTER(0x42c52ccull);
L_42c52cc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0xb211u);
    g_addi64(c, 0x160210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c52dc(Cpu *c) {
    FN_ENTER(0x42c52dcull);
L_42c52dc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0xb611u);
    g_addi64(c, 0x168210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c52ec(Cpu *c) {
    FN_ENTER(0x42c52ecull);
L_42c52ec:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0xba11u);
    g_addi64(c, 0x170210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c52fc(Cpu *c) {
    FN_ENTER(0x42c52fcull);
L_42c52fc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0xbe11u);
    g_addi64(c, 0x178210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c530c(Cpu *c) {
    FN_ENTER(0x42c530cull);
L_42c530c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0xc211u);
    g_addi64(c, 0x180210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c531c(Cpu *c) {
    FN_ENTER(0x42c531cull);
L_42c531c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0xc611u);
    g_addi64(c, 0x188210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c532c(Cpu *c) {
    FN_ENTER(0x42c532cull);
L_42c532c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0xca11u);
    g_addi64(c, 0x190210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c533c(Cpu *c) {
    FN_ENTER(0x42c533cull);
L_42c533c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0xce11u);
    g_addi64(c, 0x198210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c534c(Cpu *c) {
    FN_ENTER(0x42c534cull);
L_42c534c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0xd211u);
    g_addi64(c, 0x1a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c535c(Cpu *c) {
    FN_ENTER(0x42c535cull);
L_42c535c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0xd611u);
    g_addi64(c, 0x1a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c536c(Cpu *c) {
    FN_ENTER(0x42c536cull);
L_42c536c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0xda11u);
    g_addi64(c, 0x1b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c537c(Cpu *c) {
    FN_ENTER(0x42c537cull);
L_42c537c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0xde11u);
    g_addi64(c, 0x1b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c538c(Cpu *c) {
    FN_ENTER(0x42c538cull);
L_42c538c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0xe211u);
    g_addi64(c, 0x1c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c539c(Cpu *c) {
    FN_ENTER(0x42c539cull);
L_42c539c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0xe611u);
    g_addi64(c, 0x1c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c53ac(Cpu *c) {
    FN_ENTER(0x42c53acull);
L_42c53ac:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0xea11u);
    g_addi64(c, 0x1d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c53bc(Cpu *c) {
    FN_ENTER(0x42c53bcull);
L_42c53bc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0xee11u);
    g_addi64(c, 0x1d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c53cc(Cpu *c) {
    FN_ENTER(0x42c53ccull);
L_42c53cc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0xf211u);
    g_addi64(c, 0x1e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c53dc(Cpu *c) {
    FN_ENTER(0x42c53dcull);
L_42c53dc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0xf611u);
    g_addi64(c, 0x1e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c53ec(Cpu *c) {
    FN_ENTER(0x42c53ecull);
L_42c53ec:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0xfa11u);
    g_addi64(c, 0x1f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c53fc(Cpu *c) {
    FN_ENTER(0x42c53fcull);
L_42c53fc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0xfe11u);
    g_addi64(c, 0x1f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c540c(Cpu *c) {
    FN_ENTER(0x42c540cull);
L_42c540c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x10211u);
    g_addi64(c, 0x200210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c541c(Cpu *c) {
    FN_ENTER(0x42c541cull);
L_42c541c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x10611u);
    g_addi64(c, 0x208210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c542c(Cpu *c) {
    FN_ENTER(0x42c542cull);
L_42c542c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x10a11u);
    g_addi64(c, 0x210210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c543c(Cpu *c) {
    FN_ENTER(0x42c543cull);
L_42c543c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x10e11u);
    g_addi64(c, 0x218210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c544c(Cpu *c) {
    FN_ENTER(0x42c544cull);
L_42c544c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x11211u);
    g_addi64(c, 0x220210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c545c(Cpu *c) {
    FN_ENTER(0x42c545cull);
L_42c545c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x11611u);
    g_addi64(c, 0x228210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c546c(Cpu *c) {
    FN_ENTER(0x42c546cull);
L_42c546c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x11a11u);
    g_addi64(c, 0x230210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c547c(Cpu *c) {
    FN_ENTER(0x42c547cull);
L_42c547c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x11e11u);
    g_addi64(c, 0x238210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c548c(Cpu *c) {
    FN_ENTER(0x42c548cull);
L_42c548c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x12211u);
    g_addi64(c, 0x240210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c549c(Cpu *c) {
    FN_ENTER(0x42c549cull);
L_42c549c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x12611u);
    g_addi64(c, 0x248210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c54ac(Cpu *c) {
    FN_ENTER(0x42c54acull);
L_42c54ac:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x12a11u);
    g_addi64(c, 0x250210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c54bc(Cpu *c) {
    FN_ENTER(0x42c54bcull);
L_42c54bc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x12e11u);
    g_addi64(c, 0x258210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c54cc(Cpu *c) {
    FN_ENTER(0x42c54ccull);
L_42c54cc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x13211u);
    g_addi64(c, 0x260210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c54dc(Cpu *c) {
    FN_ENTER(0x42c54dcull);
L_42c54dc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x13611u);
    g_addi64(c, 0x268210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c54ec(Cpu *c) {
    FN_ENTER(0x42c54ecull);
L_42c54ec:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x13a11u);
    g_addi64(c, 0x270210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c54fc(Cpu *c) {
    FN_ENTER(0x42c54fcull);
L_42c54fc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x13e11u);
    g_addi64(c, 0x278210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c550c(Cpu *c) {
    FN_ENTER(0x42c550cull);
L_42c550c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x14211u);
    g_addi64(c, 0x280210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c551c(Cpu *c) {
    FN_ENTER(0x42c551cull);
L_42c551c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x14611u);
    g_addi64(c, 0x288210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c552c(Cpu *c) {
    FN_ENTER(0x42c552cull);
L_42c552c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x14a11u);
    g_addi64(c, 0x290210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c553c(Cpu *c) {
    FN_ENTER(0x42c553cull);
L_42c553c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x14e11u);
    g_addi64(c, 0x298210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c554c(Cpu *c) {
    FN_ENTER(0x42c554cull);
L_42c554c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x15211u);
    g_addi64(c, 0x2a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c555c(Cpu *c) {
    FN_ENTER(0x42c555cull);
L_42c555c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x15611u);
    g_addi64(c, 0x2a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c556c(Cpu *c) {
    FN_ENTER(0x42c556cull);
L_42c556c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x15a11u);
    g_addi64(c, 0x2b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c557c(Cpu *c) {
    FN_ENTER(0x42c557cull);
L_42c557c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x15e11u);
    g_addi64(c, 0x2b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c558c(Cpu *c) {
    FN_ENTER(0x42c558cull);
L_42c558c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x16211u);
    g_addi64(c, 0x2c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c559c(Cpu *c) {
    FN_ENTER(0x42c559cull);
L_42c559c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x16611u);
    g_addi64(c, 0x2c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c55ac(Cpu *c) {
    FN_ENTER(0x42c55acull);
L_42c55ac:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x16a11u);
    g_addi64(c, 0x2d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c55bc(Cpu *c) {
    FN_ENTER(0x42c55bcull);
L_42c55bc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x16e11u);
    g_addi64(c, 0x2d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c55cc(Cpu *c) {
    FN_ENTER(0x42c55ccull);
L_42c55cc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x17211u);
    g_addi64(c, 0x2e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c55dc(Cpu *c) {
    FN_ENTER(0x42c55dcull);
L_42c55dc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x17611u);
    g_addi64(c, 0x2e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c55ec(Cpu *c) {
    FN_ENTER(0x42c55ecull);
L_42c55ec:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x17a11u);
    g_addi64(c, 0x2f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c55fc(Cpu *c) {
    FN_ENTER(0x42c55fcull);
L_42c55fc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x17e11u);
    g_addi64(c, 0x2f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c560c(Cpu *c) {
    FN_ENTER(0x42c560cull);
L_42c560c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x18211u);
    g_addi64(c, 0x300210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c561c(Cpu *c) {
    FN_ENTER(0x42c561cull);
L_42c561c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x18611u);
    g_addi64(c, 0x308210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c562c(Cpu *c) {
    FN_ENTER(0x42c562cull);
L_42c562c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x18a11u);
    g_addi64(c, 0x310210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c563c(Cpu *c) {
    FN_ENTER(0x42c563cull);
L_42c563c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x18e11u);
    g_addi64(c, 0x318210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c564c(Cpu *c) {
    FN_ENTER(0x42c564cull);
L_42c564c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x19211u);
    g_addi64(c, 0x320210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c565c(Cpu *c) {
    FN_ENTER(0x42c565cull);
L_42c565c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x19611u);
    g_addi64(c, 0x328210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c566c(Cpu *c) {
    FN_ENTER(0x42c566cull);
L_42c566c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x19a11u);
    g_addi64(c, 0x330210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c567c(Cpu *c) {
    FN_ENTER(0x42c567cull);
L_42c567c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x19e11u);
    g_addi64(c, 0x338210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c568c(Cpu *c) {
    FN_ENTER(0x42c568cull);
L_42c568c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x1a211u);
    g_addi64(c, 0x340210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c569c(Cpu *c) {
    FN_ENTER(0x42c569cull);
L_42c569c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x1a611u);
    g_addi64(c, 0x348210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c56ac(Cpu *c) {
    FN_ENTER(0x42c56acull);
L_42c56ac:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x1aa11u);
    g_addi64(c, 0x350210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c56bc(Cpu *c) {
    FN_ENTER(0x42c56bcull);
L_42c56bc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x1ae11u);
    g_addi64(c, 0x358210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c56cc(Cpu *c) {
    FN_ENTER(0x42c56ccull);
L_42c56cc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x1b211u);
    g_addi64(c, 0x360210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c56dc(Cpu *c) {
    FN_ENTER(0x42c56dcull);
L_42c56dc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x1b611u);
    g_addi64(c, 0x368210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c56ec(Cpu *c) {
    FN_ENTER(0x42c56ecull);
L_42c56ec:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x1ba11u);
    g_addi64(c, 0x370210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c56fc(Cpu *c) {
    FN_ENTER(0x42c56fcull);
L_42c56fc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x1be11u);
    g_addi64(c, 0x378210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c570c(Cpu *c) {
    FN_ENTER(0x42c570cull);
L_42c570c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x1c211u);
    g_addi64(c, 0x380210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c571c(Cpu *c) {
    FN_ENTER(0x42c571cull);
L_42c571c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x1c611u);
    g_addi64(c, 0x388210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c572c(Cpu *c) {
    FN_ENTER(0x42c572cull);
L_42c572c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x1ca11u);
    g_addi64(c, 0x390210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c573c(Cpu *c) {
    FN_ENTER(0x42c573cull);
L_42c573c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x1ce11u);
    g_addi64(c, 0x398210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c574c(Cpu *c) {
    FN_ENTER(0x42c574cull);
L_42c574c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x1d211u);
    g_addi64(c, 0x3a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c575c(Cpu *c) {
    FN_ENTER(0x42c575cull);
L_42c575c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x1d611u);
    g_addi64(c, 0x3a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c576c(Cpu *c) {
    FN_ENTER(0x42c576cull);
L_42c576c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x1da11u);
    g_addi64(c, 0x3b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c577c(Cpu *c) {
    FN_ENTER(0x42c577cull);
L_42c577c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x1de11u);
    g_addi64(c, 0x3b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c578c(Cpu *c) {
    FN_ENTER(0x42c578cull);
L_42c578c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x1e211u);
    g_addi64(c, 0x3c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c579c(Cpu *c) {
    FN_ENTER(0x42c579cull);
L_42c579c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x1e611u);
    g_addi64(c, 0x3c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c57ac(Cpu *c) {
    FN_ENTER(0x42c57acull);
L_42c57ac:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x1ea11u);
    g_addi64(c, 0x3d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c57bc(Cpu *c) {
    FN_ENTER(0x42c57bcull);
L_42c57bc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x1ee11u);
    g_addi64(c, 0x3d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c57cc(Cpu *c) {
    FN_ENTER(0x42c57ccull);
L_42c57cc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x1f211u);
    g_addi64(c, 0x3e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c57dc(Cpu *c) {
    FN_ENTER(0x42c57dcull);
L_42c57dc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x1f611u);
    g_addi64(c, 0x3e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c57ec(Cpu *c) {
    FN_ENTER(0x42c57ecull);
L_42c57ec:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x1fa11u);
    g_addi64(c, 0x3f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c57fc(Cpu *c) {
    FN_ENTER(0x42c57fcull);
L_42c57fc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x1fe11u);
    g_addi64(c, 0x3f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c580c(Cpu *c) {
    FN_ENTER(0x42c580cull);
L_42c580c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x20211u);
    g_addi64(c, 0x400210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c581c(Cpu *c) {
    FN_ENTER(0x42c581cull);
L_42c581c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x20611u);
    g_addi64(c, 0x408210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c582c(Cpu *c) {
    FN_ENTER(0x42c582cull);
L_42c582c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x20a11u);
    g_addi64(c, 0x410210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c583c(Cpu *c) {
    FN_ENTER(0x42c583cull);
L_42c583c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x20e11u);
    g_addi64(c, 0x418210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c584c(Cpu *c) {
    FN_ENTER(0x42c584cull);
L_42c584c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x21211u);
    g_addi64(c, 0x420210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c585c(Cpu *c) {
    FN_ENTER(0x42c585cull);
L_42c585c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x21611u);
    g_addi64(c, 0x428210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c586c(Cpu *c) {
    FN_ENTER(0x42c586cull);
L_42c586c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x21a11u);
    g_addi64(c, 0x430210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c587c(Cpu *c) {
    FN_ENTER(0x42c587cull);
L_42c587c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x21e11u);
    g_addi64(c, 0x438210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c588c(Cpu *c) {
    FN_ENTER(0x42c588cull);
L_42c588c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x22211u);
    g_addi64(c, 0x440210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c589c(Cpu *c) {
    FN_ENTER(0x42c589cull);
L_42c589c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x22611u);
    g_addi64(c, 0x448210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c58ac(Cpu *c) {
    FN_ENTER(0x42c58acull);
L_42c58ac:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x22a11u);
    g_addi64(c, 0x450210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c58bc(Cpu *c) {
    FN_ENTER(0x42c58bcull);
L_42c58bc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x22e11u);
    g_addi64(c, 0x458210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c58cc(Cpu *c) {
    FN_ENTER(0x42c58ccull);
L_42c58cc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x23211u);
    g_addi64(c, 0x460210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c58dc(Cpu *c) {
    FN_ENTER(0x42c58dcull);
L_42c58dc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x23611u);
    g_addi64(c, 0x468210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c58ec(Cpu *c) {
    FN_ENTER(0x42c58ecull);
L_42c58ec:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x23a11u);
    g_addi64(c, 0x470210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c58fc(Cpu *c) {
    FN_ENTER(0x42c58fcull);
L_42c58fc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x23e11u);
    g_addi64(c, 0x478210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c590c(Cpu *c) {
    FN_ENTER(0x42c590cull);
L_42c590c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x24211u);
    g_addi64(c, 0x480210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c591c(Cpu *c) {
    FN_ENTER(0x42c591cull);
L_42c591c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x24611u);
    g_addi64(c, 0x488210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c592c(Cpu *c) {
    FN_ENTER(0x42c592cull);
L_42c592c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x24a11u);
    g_addi64(c, 0x490210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c593c(Cpu *c) {
    FN_ENTER(0x42c593cull);
L_42c593c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x24e11u);
    g_addi64(c, 0x498210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c594c(Cpu *c) {
    FN_ENTER(0x42c594cull);
L_42c594c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x25211u);
    g_addi64(c, 0x4a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c595c(Cpu *c) {
    FN_ENTER(0x42c595cull);
L_42c595c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x25611u);
    g_addi64(c, 0x4a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c596c(Cpu *c) {
    FN_ENTER(0x42c596cull);
L_42c596c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x25a11u);
    g_addi64(c, 0x4b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c597c(Cpu *c) {
    FN_ENTER(0x42c597cull);
L_42c597c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x25e11u);
    g_addi64(c, 0x4b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c598c(Cpu *c) {
    FN_ENTER(0x42c598cull);
L_42c598c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x26211u);
    g_addi64(c, 0x4c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c599c(Cpu *c) {
    FN_ENTER(0x42c599cull);
L_42c599c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x26611u);
    g_addi64(c, 0x4c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c59ac(Cpu *c) {
    FN_ENTER(0x42c59acull);
L_42c59ac:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x26a11u);
    g_addi64(c, 0x4d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c59bc(Cpu *c) {
    FN_ENTER(0x42c59bcull);
L_42c59bc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x26e11u);
    g_addi64(c, 0x4d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c59cc(Cpu *c) {
    FN_ENTER(0x42c59ccull);
L_42c59cc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x27211u);
    g_addi64(c, 0x4e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c59dc(Cpu *c) {
    FN_ENTER(0x42c59dcull);
L_42c59dc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x27611u);
    g_addi64(c, 0x4e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c59ec(Cpu *c) {
    FN_ENTER(0x42c59ecull);
L_42c59ec:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x27a11u);
    g_addi64(c, 0x4f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c59fc(Cpu *c) {
    FN_ENTER(0x42c59fcull);
L_42c59fc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x27e11u);
    g_addi64(c, 0x4f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5a0c(Cpu *c) {
    FN_ENTER(0x42c5a0cull);
L_42c5a0c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x28211u);
    g_addi64(c, 0x500210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5a1c(Cpu *c) {
    FN_ENTER(0x42c5a1cull);
L_42c5a1c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x28611u);
    g_addi64(c, 0x508210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5a2c(Cpu *c) {
    FN_ENTER(0x42c5a2cull);
L_42c5a2c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x28a11u);
    g_addi64(c, 0x510210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5a3c(Cpu *c) {
    FN_ENTER(0x42c5a3cull);
L_42c5a3c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x28e11u);
    g_addi64(c, 0x518210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5a4c(Cpu *c) {
    FN_ENTER(0x42c5a4cull);
L_42c5a4c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x29211u);
    g_addi64(c, 0x520210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5a5c(Cpu *c) {
    FN_ENTER(0x42c5a5cull);
L_42c5a5c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x29611u);
    g_addi64(c, 0x528210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5a6c(Cpu *c) {
    FN_ENTER(0x42c5a6cull);
L_42c5a6c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x29a11u);
    g_addi64(c, 0x530210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5a7c(Cpu *c) {
    FN_ENTER(0x42c5a7cull);
L_42c5a7c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x29e11u);
    g_addi64(c, 0x538210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5a8c(Cpu *c) {
    FN_ENTER(0x42c5a8cull);
L_42c5a8c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x2a211u);
    g_addi64(c, 0x540210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5a9c(Cpu *c) {
    FN_ENTER(0x42c5a9cull);
L_42c5a9c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x2a611u);
    g_addi64(c, 0x548210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5aac(Cpu *c) {
    FN_ENTER(0x42c5aacull);
L_42c5aac:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x2aa11u);
    g_addi64(c, 0x550210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5abc(Cpu *c) {
    FN_ENTER(0x42c5abcull);
L_42c5abc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x2ae11u);
    g_addi64(c, 0x558210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5acc(Cpu *c) {
    FN_ENTER(0x42c5accull);
L_42c5acc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x2b211u);
    g_addi64(c, 0x560210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5adc(Cpu *c) {
    FN_ENTER(0x42c5adcull);
L_42c5adc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x2b611u);
    g_addi64(c, 0x568210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5aec(Cpu *c) {
    FN_ENTER(0x42c5aecull);
L_42c5aec:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x2ba11u);
    g_addi64(c, 0x570210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5afc(Cpu *c) {
    FN_ENTER(0x42c5afcull);
L_42c5afc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x2be11u);
    g_addi64(c, 0x578210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5b0c(Cpu *c) {
    FN_ENTER(0x42c5b0cull);
L_42c5b0c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x2c211u);
    g_addi64(c, 0x580210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5b1c(Cpu *c) {
    FN_ENTER(0x42c5b1cull);
L_42c5b1c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x2c611u);
    g_addi64(c, 0x588210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5b2c(Cpu *c) {
    FN_ENTER(0x42c5b2cull);
L_42c5b2c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x2ca11u);
    g_addi64(c, 0x590210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5b3c(Cpu *c) {
    FN_ENTER(0x42c5b3cull);
L_42c5b3c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x2ce11u);
    g_addi64(c, 0x598210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5b4c(Cpu *c) {
    FN_ENTER(0x42c5b4cull);
L_42c5b4c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x2d211u);
    g_addi64(c, 0x5a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5b5c(Cpu *c) {
    FN_ENTER(0x42c5b5cull);
L_42c5b5c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x2d611u);
    g_addi64(c, 0x5a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5b6c(Cpu *c) {
    FN_ENTER(0x42c5b6cull);
L_42c5b6c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x2da11u);
    g_addi64(c, 0x5b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5b7c(Cpu *c) {
    FN_ENTER(0x42c5b7cull);
L_42c5b7c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x2de11u);
    g_addi64(c, 0x5b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5b8c(Cpu *c) {
    FN_ENTER(0x42c5b8cull);
L_42c5b8c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x2e211u);
    g_addi64(c, 0x5c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5b9c(Cpu *c) {
    FN_ENTER(0x42c5b9cull);
L_42c5b9c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x2e611u);
    g_addi64(c, 0x5c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5bac(Cpu *c) {
    FN_ENTER(0x42c5bacull);
L_42c5bac:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x2ea11u);
    g_addi64(c, 0x5d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5bbc(Cpu *c) {
    FN_ENTER(0x42c5bbcull);
L_42c5bbc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x2ee11u);
    g_addi64(c, 0x5d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5bcc(Cpu *c) {
    FN_ENTER(0x42c5bccull);
L_42c5bcc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x2f211u);
    g_addi64(c, 0x5e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5bdc(Cpu *c) {
    FN_ENTER(0x42c5bdcull);
L_42c5bdc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x2f611u);
    g_addi64(c, 0x5e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5bec(Cpu *c) {
    FN_ENTER(0x42c5becull);
L_42c5bec:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x2fa11u);
    g_addi64(c, 0x5f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5bfc(Cpu *c) {
    FN_ENTER(0x42c5bfcull);
L_42c5bfc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x2fe11u);
    g_addi64(c, 0x5f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5c0c(Cpu *c) {
    FN_ENTER(0x42c5c0cull);
L_42c5c0c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x30211u);
    g_addi64(c, 0x600210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5c1c(Cpu *c) {
    FN_ENTER(0x42c5c1cull);
L_42c5c1c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x30611u);
    g_addi64(c, 0x608210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5c2c(Cpu *c) {
    FN_ENTER(0x42c5c2cull);
L_42c5c2c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x30a11u);
    g_addi64(c, 0x610210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5c3c(Cpu *c) {
    FN_ENTER(0x42c5c3cull);
L_42c5c3c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x30e11u);
    g_addi64(c, 0x618210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5c4c(Cpu *c) {
    FN_ENTER(0x42c5c4cull);
L_42c5c4c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x31211u);
    g_addi64(c, 0x620210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5c5c(Cpu *c) {
    FN_ENTER(0x42c5c5cull);
L_42c5c5c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x31611u);
    g_addi64(c, 0x628210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5c6c(Cpu *c) {
    FN_ENTER(0x42c5c6cull);
L_42c5c6c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x31a11u);
    g_addi64(c, 0x630210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5c7c(Cpu *c) {
    FN_ENTER(0x42c5c7cull);
L_42c5c7c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x31e11u);
    g_addi64(c, 0x638210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5c8c(Cpu *c) {
    FN_ENTER(0x42c5c8cull);
L_42c5c8c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x32211u);
    g_addi64(c, 0x640210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5c9c(Cpu *c) {
    FN_ENTER(0x42c5c9cull);
L_42c5c9c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x32611u);
    g_addi64(c, 0x648210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5cac(Cpu *c) {
    FN_ENTER(0x42c5cacull);
L_42c5cac:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x32a11u);
    g_addi64(c, 0x650210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5cbc(Cpu *c) {
    FN_ENTER(0x42c5cbcull);
L_42c5cbc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x32e11u);
    g_addi64(c, 0x658210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5ccc(Cpu *c) {
    FN_ENTER(0x42c5cccull);
L_42c5ccc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x33211u);
    g_addi64(c, 0x660210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5cdc(Cpu *c) {
    FN_ENTER(0x42c5cdcull);
L_42c5cdc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x33611u);
    g_addi64(c, 0x668210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5cec(Cpu *c) {
    FN_ENTER(0x42c5cecull);
L_42c5cec:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x33a11u);
    g_addi64(c, 0x670210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5cfc(Cpu *c) {
    FN_ENTER(0x42c5cfcull);
L_42c5cfc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x33e11u);
    g_addi64(c, 0x678210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5d0c(Cpu *c) {
    FN_ENTER(0x42c5d0cull);
L_42c5d0c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x34211u);
    g_addi64(c, 0x680210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5d1c(Cpu *c) {
    FN_ENTER(0x42c5d1cull);
L_42c5d1c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x34611u);
    g_addi64(c, 0x688210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5d2c(Cpu *c) {
    FN_ENTER(0x42c5d2cull);
L_42c5d2c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x34a11u);
    g_addi64(c, 0x690210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5d3c(Cpu *c) {
    FN_ENTER(0x42c5d3cull);
L_42c5d3c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x34e11u);
    g_addi64(c, 0x698210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5d4c(Cpu *c) {
    FN_ENTER(0x42c5d4cull);
L_42c5d4c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x35211u);
    g_addi64(c, 0x6a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5d5c(Cpu *c) {
    FN_ENTER(0x42c5d5cull);
L_42c5d5c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x35611u);
    g_addi64(c, 0x6a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5d6c(Cpu *c) {
    FN_ENTER(0x42c5d6cull);
L_42c5d6c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x35a11u);
    g_addi64(c, 0x6b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5d7c(Cpu *c) {
    FN_ENTER(0x42c5d7cull);
L_42c5d7c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x35e11u);
    g_addi64(c, 0x6b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5d8c(Cpu *c) {
    FN_ENTER(0x42c5d8cull);
L_42c5d8c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x36211u);
    g_addi64(c, 0x6c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5d9c(Cpu *c) {
    FN_ENTER(0x42c5d9cull);
L_42c5d9c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x36611u);
    g_addi64(c, 0x6c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5dac(Cpu *c) {
    FN_ENTER(0x42c5dacull);
L_42c5dac:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x36a11u);
    g_addi64(c, 0x6d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5dbc(Cpu *c) {
    FN_ENTER(0x42c5dbcull);
L_42c5dbc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x36e11u);
    g_addi64(c, 0x6d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5dcc(Cpu *c) {
    FN_ENTER(0x42c5dccull);
L_42c5dcc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x37211u);
    g_addi64(c, 0x6e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5ddc(Cpu *c) {
    FN_ENTER(0x42c5ddcull);
L_42c5ddc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x37611u);
    g_addi64(c, 0x6e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5dec(Cpu *c) {
    FN_ENTER(0x42c5decull);
L_42c5dec:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x37a11u);
    g_addi64(c, 0x6f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5dfc(Cpu *c) {
    FN_ENTER(0x42c5dfcull);
L_42c5dfc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x37e11u);
    g_addi64(c, 0x6f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5e0c(Cpu *c) {
    FN_ENTER(0x42c5e0cull);
L_42c5e0c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x38211u);
    g_addi64(c, 0x700210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5e1c(Cpu *c) {
    FN_ENTER(0x42c5e1cull);
L_42c5e1c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x38611u);
    g_addi64(c, 0x708210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5e2c(Cpu *c) {
    FN_ENTER(0x42c5e2cull);
L_42c5e2c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x38a11u);
    g_addi64(c, 0x710210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5e3c(Cpu *c) {
    FN_ENTER(0x42c5e3cull);
L_42c5e3c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x38e11u);
    g_addi64(c, 0x718210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5e4c(Cpu *c) {
    FN_ENTER(0x42c5e4cull);
L_42c5e4c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x39211u);
    g_addi64(c, 0x720210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5e5c(Cpu *c) {
    FN_ENTER(0x42c5e5cull);
L_42c5e5c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x39611u);
    g_addi64(c, 0x728210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5e6c(Cpu *c) {
    FN_ENTER(0x42c5e6cull);
L_42c5e6c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x39a11u);
    g_addi64(c, 0x730210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5e7c(Cpu *c) {
    FN_ENTER(0x42c5e7cull);
L_42c5e7c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x39e11u);
    g_addi64(c, 0x738210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5e8c(Cpu *c) {
    FN_ENTER(0x42c5e8cull);
L_42c5e8c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x3a211u);
    g_addi64(c, 0x740210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5e9c(Cpu *c) {
    FN_ENTER(0x42c5e9cull);
L_42c5e9c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x3a611u);
    g_addi64(c, 0x748210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5eac(Cpu *c) {
    FN_ENTER(0x42c5eacull);
L_42c5eac:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x3aa11u);
    g_addi64(c, 0x750210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5ebc(Cpu *c) {
    FN_ENTER(0x42c5ebcull);
L_42c5ebc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x3ae11u);
    g_addi64(c, 0x758210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5ecc(Cpu *c) {
    FN_ENTER(0x42c5eccull);
L_42c5ecc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x3b211u);
    g_addi64(c, 0x760210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5edc(Cpu *c) {
    FN_ENTER(0x42c5edcull);
L_42c5edc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x3b611u);
    g_addi64(c, 0x768210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5eec(Cpu *c) {
    FN_ENTER(0x42c5eecull);
L_42c5eec:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x3ba11u);
    g_addi64(c, 0x770210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5efc(Cpu *c) {
    FN_ENTER(0x42c5efcull);
L_42c5efc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x3be11u);
    g_addi64(c, 0x778210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5f0c(Cpu *c) {
    FN_ENTER(0x42c5f0cull);
L_42c5f0c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x3c211u);
    g_addi64(c, 0x780210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5f1c(Cpu *c) {
    FN_ENTER(0x42c5f1cull);
L_42c5f1c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x3c611u);
    g_addi64(c, 0x788210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5f2c(Cpu *c) {
    FN_ENTER(0x42c5f2cull);
L_42c5f2c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x3ca11u);
    g_addi64(c, 0x790210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5f3c(Cpu *c) {
    FN_ENTER(0x42c5f3cull);
L_42c5f3c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x3ce11u);
    g_addi64(c, 0x798210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5f4c(Cpu *c) {
    FN_ENTER(0x42c5f4cull);
L_42c5f4c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x3d211u);
    g_addi64(c, 0x7a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5f5c(Cpu *c) {
    FN_ENTER(0x42c5f5cull);
L_42c5f5c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x3d611u);
    g_addi64(c, 0x7a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5f6c(Cpu *c) {
    FN_ENTER(0x42c5f6cull);
L_42c5f6c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x3da11u);
    g_addi64(c, 0x7b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5f7c(Cpu *c) {
    FN_ENTER(0x42c5f7cull);
L_42c5f7c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x3de11u);
    g_addi64(c, 0x7b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5f8c(Cpu *c) {
    FN_ENTER(0x42c5f8cull);
L_42c5f8c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x3e211u);
    g_addi64(c, 0x7c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5f9c(Cpu *c) {
    FN_ENTER(0x42c5f9cull);
L_42c5f9c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x3e611u);
    g_addi64(c, 0x7c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5fac(Cpu *c) {
    FN_ENTER(0x42c5facull);
L_42c5fac:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x3ea11u);
    g_addi64(c, 0x7d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5fbc(Cpu *c) {
    FN_ENTER(0x42c5fbcull);
L_42c5fbc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x3ee11u);
    g_addi64(c, 0x7d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5fcc(Cpu *c) {
    FN_ENTER(0x42c5fccull);
L_42c5fcc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x3f211u);
    g_addi64(c, 0x7e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5fdc(Cpu *c) {
    FN_ENTER(0x42c5fdcull);
L_42c5fdc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x3f611u);
    g_addi64(c, 0x7e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5fec(Cpu *c) {
    FN_ENTER(0x42c5fecull);
L_42c5fec:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x3fa11u);
    g_addi64(c, 0x7f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c5ffc(Cpu *c) {
    FN_ENTER(0x42c5ffcull);
L_42c5ffc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x3fe11u);
    g_addi64(c, 0x7f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c600c(Cpu *c) {
    FN_ENTER(0x42c600cull);
L_42c600c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x40211u);
    g_addi64(c, 0x800210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c601c(Cpu *c) {
    FN_ENTER(0x42c601cull);
L_42c601c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x40611u);
    g_addi64(c, 0x808210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c602c(Cpu *c) {
    FN_ENTER(0x42c602cull);
L_42c602c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x40a11u);
    g_addi64(c, 0x810210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c603c(Cpu *c) {
    FN_ENTER(0x42c603cull);
L_42c603c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x40e11u);
    g_addi64(c, 0x818210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c604c(Cpu *c) {
    FN_ENTER(0x42c604cull);
L_42c604c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x41211u);
    g_addi64(c, 0x820210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c605c(Cpu *c) {
    FN_ENTER(0x42c605cull);
L_42c605c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x41611u);
    g_addi64(c, 0x828210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c606c(Cpu *c) {
    FN_ENTER(0x42c606cull);
L_42c606c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x41a11u);
    g_addi64(c, 0x830210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c607c(Cpu *c) {
    FN_ENTER(0x42c607cull);
L_42c607c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x41e11u);
    g_addi64(c, 0x838210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c608c(Cpu *c) {
    FN_ENTER(0x42c608cull);
L_42c608c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x42211u);
    g_addi64(c, 0x840210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c609c(Cpu *c) {
    FN_ENTER(0x42c609cull);
L_42c609c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x42611u);
    g_addi64(c, 0x848210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c60ac(Cpu *c) {
    FN_ENTER(0x42c60acull);
L_42c60ac:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x42a11u);
    g_addi64(c, 0x850210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c60bc(Cpu *c) {
    FN_ENTER(0x42c60bcull);
L_42c60bc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x42e11u);
    g_addi64(c, 0x858210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c60cc(Cpu *c) {
    FN_ENTER(0x42c60ccull);
L_42c60cc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x43211u);
    g_addi64(c, 0x860210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c60dc(Cpu *c) {
    FN_ENTER(0x42c60dcull);
L_42c60dc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x43611u);
    g_addi64(c, 0x868210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c60ec(Cpu *c) {
    FN_ENTER(0x42c60ecull);
L_42c60ec:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x43a11u);
    g_addi64(c, 0x870210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c60fc(Cpu *c) {
    FN_ENTER(0x42c60fcull);
L_42c60fc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x43e11u);
    g_addi64(c, 0x878210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c610c(Cpu *c) {
    FN_ENTER(0x42c610cull);
L_42c610c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x44211u);
    g_addi64(c, 0x880210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c611c(Cpu *c) {
    FN_ENTER(0x42c611cull);
L_42c611c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x44611u);
    g_addi64(c, 0x888210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c612c(Cpu *c) {
    FN_ENTER(0x42c612cull);
L_42c612c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x44a11u);
    g_addi64(c, 0x890210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c613c(Cpu *c) {
    FN_ENTER(0x42c613cull);
L_42c613c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x44e11u);
    g_addi64(c, 0x898210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c614c(Cpu *c) {
    FN_ENTER(0x42c614cull);
L_42c614c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x45211u);
    g_addi64(c, 0x8a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c615c(Cpu *c) {
    FN_ENTER(0x42c615cull);
L_42c615c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x45611u);
    g_addi64(c, 0x8a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c616c(Cpu *c) {
    FN_ENTER(0x42c616cull);
L_42c616c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x45a11u);
    g_addi64(c, 0x8b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c617c(Cpu *c) {
    FN_ENTER(0x42c617cull);
L_42c617c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x45e11u);
    g_addi64(c, 0x8b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c618c(Cpu *c) {
    FN_ENTER(0x42c618cull);
L_42c618c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x46211u);
    g_addi64(c, 0x8c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c619c(Cpu *c) {
    FN_ENTER(0x42c619cull);
L_42c619c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x46611u);
    g_addi64(c, 0x8c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c61ac(Cpu *c) {
    FN_ENTER(0x42c61acull);
L_42c61ac:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x46a11u);
    g_addi64(c, 0x8d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c61bc(Cpu *c) {
    FN_ENTER(0x42c61bcull);
L_42c61bc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x46e11u);
    g_addi64(c, 0x8d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c61cc(Cpu *c) {
    FN_ENTER(0x42c61ccull);
L_42c61cc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x47211u);
    g_addi64(c, 0x8e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c61dc(Cpu *c) {
    FN_ENTER(0x42c61dcull);
L_42c61dc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x47611u);
    g_addi64(c, 0x8e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c61ec(Cpu *c) {
    FN_ENTER(0x42c61ecull);
L_42c61ec:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x47a11u);
    g_addi64(c, 0x8f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c61fc(Cpu *c) {
    FN_ENTER(0x42c61fcull);
L_42c61fc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x47e11u);
    g_addi64(c, 0x8f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c620c(Cpu *c) {
    FN_ENTER(0x42c620cull);
L_42c620c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x48211u);
    g_addi64(c, 0x900210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c621c(Cpu *c) {
    FN_ENTER(0x42c621cull);
L_42c621c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x48611u);
    g_addi64(c, 0x908210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c622c(Cpu *c) {
    FN_ENTER(0x42c622cull);
L_42c622c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x48a11u);
    g_addi64(c, 0x910210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c623c(Cpu *c) {
    FN_ENTER(0x42c623cull);
L_42c623c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x48e11u);
    g_addi64(c, 0x918210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c624c(Cpu *c) {
    FN_ENTER(0x42c624cull);
L_42c624c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x49211u);
    g_addi64(c, 0x920210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c625c(Cpu *c) {
    FN_ENTER(0x42c625cull);
L_42c625c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x49611u);
    g_addi64(c, 0x928210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c626c(Cpu *c) {
    FN_ENTER(0x42c626cull);
L_42c626c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x49a11u);
    g_addi64(c, 0x930210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c627c(Cpu *c) {
    FN_ENTER(0x42c627cull);
L_42c627c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x49e11u);
    g_addi64(c, 0x938210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c628c(Cpu *c) {
    FN_ENTER(0x42c628cull);
L_42c628c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x4a211u);
    g_addi64(c, 0x940210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c629c(Cpu *c) {
    FN_ENTER(0x42c629cull);
L_42c629c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x4a611u);
    g_addi64(c, 0x948210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c62ac(Cpu *c) {
    FN_ENTER(0x42c62acull);
L_42c62ac:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x4aa11u);
    g_addi64(c, 0x950210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c62bc(Cpu *c) {
    FN_ENTER(0x42c62bcull);
L_42c62bc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x4ae11u);
    g_addi64(c, 0x958210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c62cc(Cpu *c) {
    FN_ENTER(0x42c62ccull);
L_42c62cc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x4b211u);
    g_addi64(c, 0x960210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c62dc(Cpu *c) {
    FN_ENTER(0x42c62dcull);
L_42c62dc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x4b611u);
    g_addi64(c, 0x968210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c62ec(Cpu *c) {
    FN_ENTER(0x42c62ecull);
L_42c62ec:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x4ba11u);
    g_addi64(c, 0x970210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c62fc(Cpu *c) {
    FN_ENTER(0x42c62fcull);
L_42c62fc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x4be11u);
    g_addi64(c, 0x978210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c630c(Cpu *c) {
    FN_ENTER(0x42c630cull);
L_42c630c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x4c211u);
    g_addi64(c, 0x980210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c631c(Cpu *c) {
    FN_ENTER(0x42c631cull);
L_42c631c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x4c611u);
    g_addi64(c, 0x988210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c632c(Cpu *c) {
    FN_ENTER(0x42c632cull);
L_42c632c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x4ca11u);
    g_addi64(c, 0x990210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c633c(Cpu *c) {
    FN_ENTER(0x42c633cull);
L_42c633c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x4ce11u);
    g_addi64(c, 0x998210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c634c(Cpu *c) {
    FN_ENTER(0x42c634cull);
L_42c634c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x4d211u);
    g_addi64(c, 0x9a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c635c(Cpu *c) {
    FN_ENTER(0x42c635cull);
L_42c635c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x4d611u);
    g_addi64(c, 0x9a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c636c(Cpu *c) {
    FN_ENTER(0x42c636cull);
L_42c636c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x4da11u);
    g_addi64(c, 0x9b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c637c(Cpu *c) {
    FN_ENTER(0x42c637cull);
L_42c637c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x4de11u);
    g_addi64(c, 0x9b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c638c(Cpu *c) {
    FN_ENTER(0x42c638cull);
L_42c638c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x4e211u);
    g_addi64(c, 0x9c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c639c(Cpu *c) {
    FN_ENTER(0x42c639cull);
L_42c639c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x4e611u);
    g_addi64(c, 0x9c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c63ac(Cpu *c) {
    FN_ENTER(0x42c63acull);
L_42c63ac:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x4ea11u);
    g_addi64(c, 0x9d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c63bc(Cpu *c) {
    FN_ENTER(0x42c63bcull);
L_42c63bc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x4ee11u);
    g_addi64(c, 0x9d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c63cc(Cpu *c) {
    FN_ENTER(0x42c63ccull);
L_42c63cc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x4f211u);
    g_addi64(c, 0x9e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c63dc(Cpu *c) {
    FN_ENTER(0x42c63dcull);
L_42c63dc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x4f611u);
    g_addi64(c, 0x9e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c63ec(Cpu *c) {
    FN_ENTER(0x42c63ecull);
L_42c63ec:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x4fa11u);
    g_addi64(c, 0x9f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c63fc(Cpu *c) {
    FN_ENTER(0x42c63fcull);
L_42c63fc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x4fe11u);
    g_addi64(c, 0x9f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c640c(Cpu *c) {
    FN_ENTER(0x42c640cull);
L_42c640c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x50211u);
    g_addi64(c, 0xa00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c641c(Cpu *c) {
    FN_ENTER(0x42c641cull);
L_42c641c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x50611u);
    g_addi64(c, 0xa08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c642c(Cpu *c) {
    FN_ENTER(0x42c642cull);
L_42c642c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x50a11u);
    g_addi64(c, 0xa10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c643c(Cpu *c) {
    FN_ENTER(0x42c643cull);
L_42c643c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x50e11u);
    g_addi64(c, 0xa18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c644c(Cpu *c) {
    FN_ENTER(0x42c644cull);
L_42c644c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x51211u);
    g_addi64(c, 0xa20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c645c(Cpu *c) {
    FN_ENTER(0x42c645cull);
L_42c645c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x51611u);
    g_addi64(c, 0xa28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c646c(Cpu *c) {
    FN_ENTER(0x42c646cull);
L_42c646c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x51a11u);
    g_addi64(c, 0xa30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c647c(Cpu *c) {
    FN_ENTER(0x42c647cull);
L_42c647c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x51e11u);
    g_addi64(c, 0xa38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c648c(Cpu *c) {
    FN_ENTER(0x42c648cull);
L_42c648c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x52211u);
    g_addi64(c, 0xa40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c649c(Cpu *c) {
    FN_ENTER(0x42c649cull);
L_42c649c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x52611u);
    g_addi64(c, 0xa48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c64ac(Cpu *c) {
    FN_ENTER(0x42c64acull);
L_42c64ac:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x52a11u);
    g_addi64(c, 0xa50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c64bc(Cpu *c) {
    FN_ENTER(0x42c64bcull);
L_42c64bc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x52e11u);
    g_addi64(c, 0xa58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c64cc(Cpu *c) {
    FN_ENTER(0x42c64ccull);
L_42c64cc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x53211u);
    g_addi64(c, 0xa60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c64dc(Cpu *c) {
    FN_ENTER(0x42c64dcull);
L_42c64dc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x53611u);
    g_addi64(c, 0xa68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c64ec(Cpu *c) {
    FN_ENTER(0x42c64ecull);
L_42c64ec:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x53a11u);
    g_addi64(c, 0xa70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c64fc(Cpu *c) {
    FN_ENTER(0x42c64fcull);
L_42c64fc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x53e11u);
    g_addi64(c, 0xa78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c650c(Cpu *c) {
    FN_ENTER(0x42c650cull);
L_42c650c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x54211u);
    g_addi64(c, 0xa80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c651c(Cpu *c) {
    FN_ENTER(0x42c651cull);
L_42c651c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x54611u);
    g_addi64(c, 0xa88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c652c(Cpu *c) {
    FN_ENTER(0x42c652cull);
L_42c652c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x54a11u);
    g_addi64(c, 0xa90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c653c(Cpu *c) {
    FN_ENTER(0x42c653cull);
L_42c653c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x54e11u);
    g_addi64(c, 0xa98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c654c(Cpu *c) {
    FN_ENTER(0x42c654cull);
L_42c654c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x55211u);
    g_addi64(c, 0xaa0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c655c(Cpu *c) {
    FN_ENTER(0x42c655cull);
L_42c655c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x55611u);
    g_addi64(c, 0xaa8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c656c(Cpu *c) {
    FN_ENTER(0x42c656cull);
L_42c656c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x55a11u);
    g_addi64(c, 0xab0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c657c(Cpu *c) {
    FN_ENTER(0x42c657cull);
L_42c657c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x55e11u);
    g_addi64(c, 0xab8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c658c(Cpu *c) {
    FN_ENTER(0x42c658cull);
L_42c658c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x56211u);
    g_addi64(c, 0xac0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c659c(Cpu *c) {
    FN_ENTER(0x42c659cull);
L_42c659c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x56611u);
    g_addi64(c, 0xac8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c65ac(Cpu *c) {
    FN_ENTER(0x42c65acull);
L_42c65ac:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x56a11u);
    g_addi64(c, 0xad0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c65bc(Cpu *c) {
    FN_ENTER(0x42c65bcull);
L_42c65bc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x56e11u);
    g_addi64(c, 0xad8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c65cc(Cpu *c) {
    FN_ENTER(0x42c65ccull);
L_42c65cc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x57211u);
    g_addi64(c, 0xae0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c65dc(Cpu *c) {
    FN_ENTER(0x42c65dcull);
L_42c65dc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x57611u);
    g_addi64(c, 0xae8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c65ec(Cpu *c) {
    FN_ENTER(0x42c65ecull);
L_42c65ec:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x57a11u);
    g_addi64(c, 0xaf0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c65fc(Cpu *c) {
    FN_ENTER(0x42c65fcull);
L_42c65fc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x57e11u);
    g_addi64(c, 0xaf8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c660c(Cpu *c) {
    FN_ENTER(0x42c660cull);
L_42c660c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x58211u);
    g_addi64(c, 0xb00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c661c(Cpu *c) {
    FN_ENTER(0x42c661cull);
L_42c661c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x58611u);
    g_addi64(c, 0xb08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c662c(Cpu *c) {
    FN_ENTER(0x42c662cull);
L_42c662c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x58a11u);
    g_addi64(c, 0xb10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c663c(Cpu *c) {
    FN_ENTER(0x42c663cull);
L_42c663c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x58e11u);
    g_addi64(c, 0xb18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c664c(Cpu *c) {
    FN_ENTER(0x42c664cull);
L_42c664c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x59211u);
    g_addi64(c, 0xb20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c665c(Cpu *c) {
    FN_ENTER(0x42c665cull);
L_42c665c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x59611u);
    g_addi64(c, 0xb28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c666c(Cpu *c) {
    FN_ENTER(0x42c666cull);
L_42c666c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x59a11u);
    g_addi64(c, 0xb30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c667c(Cpu *c) {
    FN_ENTER(0x42c667cull);
L_42c667c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x59e11u);
    g_addi64(c, 0xb38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c668c(Cpu *c) {
    FN_ENTER(0x42c668cull);
L_42c668c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x5a211u);
    g_addi64(c, 0xb40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c669c(Cpu *c) {
    FN_ENTER(0x42c669cull);
L_42c669c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x5a611u);
    g_addi64(c, 0xb48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c66ac(Cpu *c) {
    FN_ENTER(0x42c66acull);
L_42c66ac:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x5aa11u);
    g_addi64(c, 0xb50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c66bc(Cpu *c) {
    FN_ENTER(0x42c66bcull);
L_42c66bc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x5ae11u);
    g_addi64(c, 0xb58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c66cc(Cpu *c) {
    FN_ENTER(0x42c66ccull);
L_42c66cc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x5b211u);
    g_addi64(c, 0xb60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c66dc(Cpu *c) {
    FN_ENTER(0x42c66dcull);
L_42c66dc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x5b611u);
    g_addi64(c, 0xb68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c66ec(Cpu *c) {
    FN_ENTER(0x42c66ecull);
L_42c66ec:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x5ba11u);
    g_addi64(c, 0xb70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c66fc(Cpu *c) {
    FN_ENTER(0x42c66fcull);
L_42c66fc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x5be11u);
    g_addi64(c, 0xb78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c670c(Cpu *c) {
    FN_ENTER(0x42c670cull);
L_42c670c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x5c211u);
    g_addi64(c, 0xb80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c671c(Cpu *c) {
    FN_ENTER(0x42c671cull);
L_42c671c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x5c611u);
    g_addi64(c, 0xb88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c672c(Cpu *c) {
    FN_ENTER(0x42c672cull);
L_42c672c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x5ca11u);
    g_addi64(c, 0xb90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c673c(Cpu *c) {
    FN_ENTER(0x42c673cull);
L_42c673c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x5ce11u);
    g_addi64(c, 0xb98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c674c(Cpu *c) {
    FN_ENTER(0x42c674cull);
L_42c674c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x5d211u);
    g_addi64(c, 0xba0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c675c(Cpu *c) {
    FN_ENTER(0x42c675cull);
L_42c675c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x5d611u);
    g_addi64(c, 0xba8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c676c(Cpu *c) {
    FN_ENTER(0x42c676cull);
L_42c676c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x5da11u);
    g_addi64(c, 0xbb0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c677c(Cpu *c) {
    FN_ENTER(0x42c677cull);
L_42c677c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x5de11u);
    g_addi64(c, 0xbb8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c678c(Cpu *c) {
    FN_ENTER(0x42c678cull);
L_42c678c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x5e211u);
    g_addi64(c, 0xbc0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c679c(Cpu *c) {
    FN_ENTER(0x42c679cull);
L_42c679c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x5e611u);
    g_addi64(c, 0xbc8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c67ac(Cpu *c) {
    FN_ENTER(0x42c67acull);
L_42c67ac:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x5ea11u);
    g_addi64(c, 0xbd0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c67bc(Cpu *c) {
    FN_ENTER(0x42c67bcull);
L_42c67bc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x5ee11u);
    g_addi64(c, 0xbd8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c67cc(Cpu *c) {
    FN_ENTER(0x42c67ccull);
L_42c67cc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x5f211u);
    g_addi64(c, 0xbe0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c67dc(Cpu *c) {
    FN_ENTER(0x42c67dcull);
L_42c67dc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x5f611u);
    g_addi64(c, 0xbe8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c67ec(Cpu *c) {
    FN_ENTER(0x42c67ecull);
L_42c67ec:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x5fa11u);
    g_addi64(c, 0xbf0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c67fc(Cpu *c) {
    FN_ENTER(0x42c67fcull);
L_42c67fc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x5fe11u);
    g_addi64(c, 0xbf8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c680c(Cpu *c) {
    FN_ENTER(0x42c680cull);
L_42c680c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x60211u);
    g_addi64(c, 0xc00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c681c(Cpu *c) {
    FN_ENTER(0x42c681cull);
L_42c681c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x60611u);
    g_addi64(c, 0xc08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c682c(Cpu *c) {
    FN_ENTER(0x42c682cull);
L_42c682c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x60a11u);
    g_addi64(c, 0xc10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c683c(Cpu *c) {
    FN_ENTER(0x42c683cull);
L_42c683c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x60e11u);
    g_addi64(c, 0xc18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c684c(Cpu *c) {
    FN_ENTER(0x42c684cull);
L_42c684c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x61211u);
    g_addi64(c, 0xc20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c685c(Cpu *c) {
    FN_ENTER(0x42c685cull);
L_42c685c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x61611u);
    g_addi64(c, 0xc28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c686c(Cpu *c) {
    FN_ENTER(0x42c686cull);
L_42c686c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x61a11u);
    g_addi64(c, 0xc30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c687c(Cpu *c) {
    FN_ENTER(0x42c687cull);
L_42c687c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x61e11u);
    g_addi64(c, 0xc38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c688c(Cpu *c) {
    FN_ENTER(0x42c688cull);
L_42c688c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x62211u);
    g_addi64(c, 0xc40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c689c(Cpu *c) {
    FN_ENTER(0x42c689cull);
L_42c689c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x62611u);
    g_addi64(c, 0xc48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c68ac(Cpu *c) {
    FN_ENTER(0x42c68acull);
L_42c68ac:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x62a11u);
    g_addi64(c, 0xc50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c68bc(Cpu *c) {
    FN_ENTER(0x42c68bcull);
L_42c68bc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x62e11u);
    g_addi64(c, 0xc58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c68cc(Cpu *c) {
    FN_ENTER(0x42c68ccull);
L_42c68cc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x63211u);
    g_addi64(c, 0xc60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c68dc(Cpu *c) {
    FN_ENTER(0x42c68dcull);
L_42c68dc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x63611u);
    g_addi64(c, 0xc68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c68ec(Cpu *c) {
    FN_ENTER(0x42c68ecull);
L_42c68ec:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x63a11u);
    g_addi64(c, 0xc70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c68fc(Cpu *c) {
    FN_ENTER(0x42c68fcull);
L_42c68fc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x63e11u);
    g_addi64(c, 0xc78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c690c(Cpu *c) {
    FN_ENTER(0x42c690cull);
L_42c690c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x64211u);
    g_addi64(c, 0xc80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c691c(Cpu *c) {
    FN_ENTER(0x42c691cull);
L_42c691c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x64611u);
    g_addi64(c, 0xc88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c692c(Cpu *c) {
    FN_ENTER(0x42c692cull);
L_42c692c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x64a11u);
    g_addi64(c, 0xc90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c693c(Cpu *c) {
    FN_ENTER(0x42c693cull);
L_42c693c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x64e11u);
    g_addi64(c, 0xc98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c694c(Cpu *c) {
    FN_ENTER(0x42c694cull);
L_42c694c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x65211u);
    g_addi64(c, 0xca0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c695c(Cpu *c) {
    FN_ENTER(0x42c695cull);
L_42c695c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x65611u);
    g_addi64(c, 0xca8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c696c(Cpu *c) {
    FN_ENTER(0x42c696cull);
L_42c696c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x65a11u);
    g_addi64(c, 0xcb0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c697c(Cpu *c) {
    FN_ENTER(0x42c697cull);
L_42c697c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x65e11u);
    g_addi64(c, 0xcb8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c698c(Cpu *c) {
    FN_ENTER(0x42c698cull);
L_42c698c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x66211u);
    g_addi64(c, 0xcc0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c699c(Cpu *c) {
    FN_ENTER(0x42c699cull);
L_42c699c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x66611u);
    g_addi64(c, 0xcc8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c69ac(Cpu *c) {
    FN_ENTER(0x42c69acull);
L_42c69ac:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x66a11u);
    g_addi64(c, 0xcd0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c69bc(Cpu *c) {
    FN_ENTER(0x42c69bcull);
L_42c69bc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x66e11u);
    g_addi64(c, 0xcd8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c69cc(Cpu *c) {
    FN_ENTER(0x42c69ccull);
L_42c69cc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x67211u);
    g_addi64(c, 0xce0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c69dc(Cpu *c) {
    FN_ENTER(0x42c69dcull);
L_42c69dc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x67611u);
    g_addi64(c, 0xce8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c69ec(Cpu *c) {
    FN_ENTER(0x42c69ecull);
L_42c69ec:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x67a11u);
    g_addi64(c, 0xcf0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c69fc(Cpu *c) {
    FN_ENTER(0x42c69fcull);
L_42c69fc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x67e11u);
    g_addi64(c, 0xcf8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6a0c(Cpu *c) {
    FN_ENTER(0x42c6a0cull);
L_42c6a0c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x68211u);
    g_addi64(c, 0xd00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6a1c(Cpu *c) {
    FN_ENTER(0x42c6a1cull);
L_42c6a1c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x68611u);
    g_addi64(c, 0xd08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6a2c(Cpu *c) {
    FN_ENTER(0x42c6a2cull);
L_42c6a2c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x68a11u);
    g_addi64(c, 0xd10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6a3c(Cpu *c) {
    FN_ENTER(0x42c6a3cull);
L_42c6a3c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x68e11u);
    g_addi64(c, 0xd18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6a4c(Cpu *c) {
    FN_ENTER(0x42c6a4cull);
L_42c6a4c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x69211u);
    g_addi64(c, 0xd20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6a5c(Cpu *c) {
    FN_ENTER(0x42c6a5cull);
L_42c6a5c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x69611u);
    g_addi64(c, 0xd28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6a6c(Cpu *c) {
    FN_ENTER(0x42c6a6cull);
L_42c6a6c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x69a11u);
    g_addi64(c, 0xd30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6a7c(Cpu *c) {
    FN_ENTER(0x42c6a7cull);
L_42c6a7c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x69e11u);
    g_addi64(c, 0xd38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6a8c(Cpu *c) {
    FN_ENTER(0x42c6a8cull);
L_42c6a8c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x6a211u);
    g_addi64(c, 0xd40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6a9c(Cpu *c) {
    FN_ENTER(0x42c6a9cull);
L_42c6a9c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x6a611u);
    g_addi64(c, 0xd48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6aac(Cpu *c) {
    FN_ENTER(0x42c6aacull);
L_42c6aac:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x6aa11u);
    g_addi64(c, 0xd50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6abc(Cpu *c) {
    FN_ENTER(0x42c6abcull);
L_42c6abc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x6ae11u);
    g_addi64(c, 0xd58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6acc(Cpu *c) {
    FN_ENTER(0x42c6accull);
L_42c6acc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x6b211u);
    g_addi64(c, 0xd60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6adc(Cpu *c) {
    FN_ENTER(0x42c6adcull);
L_42c6adc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x6b611u);
    g_addi64(c, 0xd68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6aec(Cpu *c) {
    FN_ENTER(0x42c6aecull);
L_42c6aec:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x6ba11u);
    g_addi64(c, 0xd70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6afc(Cpu *c) {
    FN_ENTER(0x42c6afcull);
L_42c6afc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x6be11u);
    g_addi64(c, 0xd78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6b0c(Cpu *c) {
    FN_ENTER(0x42c6b0cull);
L_42c6b0c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x6c211u);
    g_addi64(c, 0xd80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6b1c(Cpu *c) {
    FN_ENTER(0x42c6b1cull);
L_42c6b1c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x6c611u);
    g_addi64(c, 0xd88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6b2c(Cpu *c) {
    FN_ENTER(0x42c6b2cull);
L_42c6b2c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x6ca11u);
    g_addi64(c, 0xd90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6b3c(Cpu *c) {
    FN_ENTER(0x42c6b3cull);
L_42c6b3c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x6ce11u);
    g_addi64(c, 0xd98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6b4c(Cpu *c) {
    FN_ENTER(0x42c6b4cull);
L_42c6b4c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x6d211u);
    g_addi64(c, 0xda0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6b5c(Cpu *c) {
    FN_ENTER(0x42c6b5cull);
L_42c6b5c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x6d611u);
    g_addi64(c, 0xda8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6b6c(Cpu *c) {
    FN_ENTER(0x42c6b6cull);
L_42c6b6c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x6da11u);
    g_addi64(c, 0xdb0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6b7c(Cpu *c) {
    FN_ENTER(0x42c6b7cull);
L_42c6b7c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x6de11u);
    g_addi64(c, 0xdb8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6b8c(Cpu *c) {
    FN_ENTER(0x42c6b8cull);
L_42c6b8c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x6e211u);
    g_addi64(c, 0xdc0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6b9c(Cpu *c) {
    FN_ENTER(0x42c6b9cull);
L_42c6b9c:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x6e611u);
    g_addi64(c, 0xdc8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6bac(Cpu *c) {
    FN_ENTER(0x42c6bacull);
L_42c6bac:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x6ea11u);
    g_addi64(c, 0xdd0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c6bbc(Cpu *c) {
    FN_ENTER(0x42c6bbcull);
L_42c6bbc:;
    c->x[16] = (uint64_t)(0x46b9000ull);
    g_ld64_u(c, 0x6ee11u);
    g_addi64(c, 0xdd8210u);
    TAIL_CALL(rt_br(c, 17));
}
