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
void f_42c2d4c(Cpu *c) {
    FN_ENTER(0x42c2d4cull);
L_42c2d4c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x75211u);
    g_addi64(c, 0xea0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2d5c(Cpu *c) {
    FN_ENTER(0x42c2d5cull);
L_42c2d5c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x75611u);
    g_addi64(c, 0xea8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2d6c(Cpu *c) {
    FN_ENTER(0x42c2d6cull);
L_42c2d6c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x75a11u);
    g_addi64(c, 0xeb0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2d7c(Cpu *c) {
    FN_ENTER(0x42c2d7cull);
L_42c2d7c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x75e11u);
    g_addi64(c, 0xeb8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2d8c(Cpu *c) {
    FN_ENTER(0x42c2d8cull);
L_42c2d8c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x76211u);
    g_addi64(c, 0xec0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2d9c(Cpu *c) {
    FN_ENTER(0x42c2d9cull);
L_42c2d9c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x76611u);
    g_addi64(c, 0xec8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2dac(Cpu *c) {
    FN_ENTER(0x42c2dacull);
L_42c2dac:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x76a11u);
    g_addi64(c, 0xed0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2dbc(Cpu *c) {
    FN_ENTER(0x42c2dbcull);
L_42c2dbc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x76e11u);
    g_addi64(c, 0xed8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2dcc(Cpu *c) {
    FN_ENTER(0x42c2dccull);
L_42c2dcc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x77211u);
    g_addi64(c, 0xee0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2ddc(Cpu *c) {
    FN_ENTER(0x42c2ddcull);
L_42c2ddc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x77611u);
    g_addi64(c, 0xee8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2dec(Cpu *c) {
    FN_ENTER(0x42c2decull);
L_42c2dec:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x77a11u);
    g_addi64(c, 0xef0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2dfc(Cpu *c) {
    FN_ENTER(0x42c2dfcull);
L_42c2dfc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x77e11u);
    g_addi64(c, 0xef8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2e0c(Cpu *c) {
    FN_ENTER(0x42c2e0cull);
L_42c2e0c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x78211u);
    g_addi64(c, 0xf00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2e1c(Cpu *c) {
    FN_ENTER(0x42c2e1cull);
L_42c2e1c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x78611u);
    g_addi64(c, 0xf08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2e2c(Cpu *c) {
    FN_ENTER(0x42c2e2cull);
L_42c2e2c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x78a11u);
    g_addi64(c, 0xf10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2e3c(Cpu *c) {
    FN_ENTER(0x42c2e3cull);
L_42c2e3c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x78e11u);
    g_addi64(c, 0xf18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2e4c(Cpu *c) {
    FN_ENTER(0x42c2e4cull);
L_42c2e4c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x79211u);
    g_addi64(c, 0xf20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2e5c(Cpu *c) {
    FN_ENTER(0x42c2e5cull);
L_42c2e5c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x79611u);
    g_addi64(c, 0xf28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2e6c(Cpu *c) {
    FN_ENTER(0x42c2e6cull);
L_42c2e6c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x79a11u);
    g_addi64(c, 0xf30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2e7c(Cpu *c) {
    FN_ENTER(0x42c2e7cull);
L_42c2e7c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x79e11u);
    g_addi64(c, 0xf38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2e8c(Cpu *c) {
    FN_ENTER(0x42c2e8cull);
L_42c2e8c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x7a211u);
    g_addi64(c, 0xf40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2e9c(Cpu *c) {
    FN_ENTER(0x42c2e9cull);
L_42c2e9c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x7a611u);
    g_addi64(c, 0xf48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2eac(Cpu *c) {
    FN_ENTER(0x42c2eacull);
L_42c2eac:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x7aa11u);
    g_addi64(c, 0xf50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2ebc(Cpu *c) {
    FN_ENTER(0x42c2ebcull);
L_42c2ebc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x7ae11u);
    g_addi64(c, 0xf58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2ecc(Cpu *c) {
    FN_ENTER(0x42c2eccull);
L_42c2ecc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x7b211u);
    g_addi64(c, 0xf60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2edc(Cpu *c) {
    FN_ENTER(0x42c2edcull);
L_42c2edc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x7b611u);
    g_addi64(c, 0xf68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2eec(Cpu *c) {
    FN_ENTER(0x42c2eecull);
L_42c2eec:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x7ba11u);
    g_addi64(c, 0xf70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2efc(Cpu *c) {
    FN_ENTER(0x42c2efcull);
L_42c2efc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x7be11u);
    g_addi64(c, 0xf78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2f0c(Cpu *c) {
    FN_ENTER(0x42c2f0cull);
L_42c2f0c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x7c211u);
    g_addi64(c, 0xf80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2f1c(Cpu *c) {
    FN_ENTER(0x42c2f1cull);
L_42c2f1c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x7c611u);
    g_addi64(c, 0xf88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2f2c(Cpu *c) {
    FN_ENTER(0x42c2f2cull);
L_42c2f2c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x7ca11u);
    g_addi64(c, 0xf90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2f3c(Cpu *c) {
    FN_ENTER(0x42c2f3cull);
L_42c2f3c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x7ce11u);
    g_addi64(c, 0xf98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2f4c(Cpu *c) {
    FN_ENTER(0x42c2f4cull);
L_42c2f4c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x7d211u);
    g_addi64(c, 0xfa0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2f5c(Cpu *c) {
    FN_ENTER(0x42c2f5cull);
L_42c2f5c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x7d611u);
    g_addi64(c, 0xfa8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2f6c(Cpu *c) {
    FN_ENTER(0x42c2f6cull);
L_42c2f6c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x7da11u);
    g_addi64(c, 0xfb0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2f7c(Cpu *c) {
    FN_ENTER(0x42c2f7cull);
L_42c2f7c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x7de11u);
    g_addi64(c, 0xfb8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2f8c(Cpu *c) {
    FN_ENTER(0x42c2f8cull);
L_42c2f8c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x7e211u);
    g_addi64(c, 0xfc0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2f9c(Cpu *c) {
    FN_ENTER(0x42c2f9cull);
L_42c2f9c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x7e611u);
    g_addi64(c, 0xfc8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2fac(Cpu *c) {
    FN_ENTER(0x42c2facull);
L_42c2fac:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x7ea11u);
    g_addi64(c, 0xfd0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2fbc(Cpu *c) {
    FN_ENTER(0x42c2fbcull);
L_42c2fbc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x7ee11u);
    g_addi64(c, 0xfd8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2fcc(Cpu *c) {
    FN_ENTER(0x42c2fccull);
L_42c2fcc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x7f211u);
    g_addi64(c, 0xfe0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2fdc(Cpu *c) {
    FN_ENTER(0x42c2fdcull);
L_42c2fdc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x7f611u);
    g_addi64(c, 0xfe8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2fec(Cpu *c) {
    FN_ENTER(0x42c2fecull);
L_42c2fec:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x7fa11u);
    g_addi64(c, 0xff0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2ffc(Cpu *c) {
    FN_ENTER(0x42c2ffcull);
L_42c2ffc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x7fe11u);
    g_addi64(c, 0xff8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c300c(Cpu *c) {
    FN_ENTER(0x42c300cull);
L_42c300c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x211u);
    g_addi64(c, 0x210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c301c(Cpu *c) {
    FN_ENTER(0x42c301cull);
L_42c301c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x611u);
    g_addi64(c, 0x8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c302c(Cpu *c) {
    FN_ENTER(0x42c302cull);
L_42c302c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0xa11u);
    g_addi64(c, 0x10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c303c(Cpu *c) {
    FN_ENTER(0x42c303cull);
L_42c303c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0xe11u);
    g_addi64(c, 0x18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c304c(Cpu *c) {
    FN_ENTER(0x42c304cull);
L_42c304c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x1211u);
    g_addi64(c, 0x20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c305c(Cpu *c) {
    FN_ENTER(0x42c305cull);
L_42c305c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x1611u);
    g_addi64(c, 0x28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c306c(Cpu *c) {
    FN_ENTER(0x42c306cull);
L_42c306c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x1a11u);
    g_addi64(c, 0x30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c307c(Cpu *c) {
    FN_ENTER(0x42c307cull);
L_42c307c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x1e11u);
    g_addi64(c, 0x38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c308c(Cpu *c) {
    FN_ENTER(0x42c308cull);
L_42c308c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x2211u);
    g_addi64(c, 0x40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c309c(Cpu *c) {
    FN_ENTER(0x42c309cull);
L_42c309c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x2611u);
    g_addi64(c, 0x48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c30ac(Cpu *c) {
    FN_ENTER(0x42c30acull);
L_42c30ac:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x2a11u);
    g_addi64(c, 0x50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c30bc(Cpu *c) {
    FN_ENTER(0x42c30bcull);
L_42c30bc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x2e11u);
    g_addi64(c, 0x58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c30cc(Cpu *c) {
    FN_ENTER(0x42c30ccull);
L_42c30cc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x3211u);
    g_addi64(c, 0x60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c30dc(Cpu *c) {
    FN_ENTER(0x42c30dcull);
L_42c30dc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x3611u);
    g_addi64(c, 0x68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c30ec(Cpu *c) {
    FN_ENTER(0x42c30ecull);
L_42c30ec:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x3a11u);
    g_addi64(c, 0x70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c30fc(Cpu *c) {
    FN_ENTER(0x42c30fcull);
L_42c30fc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x3e11u);
    g_addi64(c, 0x78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c310c(Cpu *c) {
    FN_ENTER(0x42c310cull);
L_42c310c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x4211u);
    g_addi64(c, 0x80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c311c(Cpu *c) {
    FN_ENTER(0x42c311cull);
L_42c311c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x4611u);
    g_addi64(c, 0x88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c312c(Cpu *c) {
    FN_ENTER(0x42c312cull);
L_42c312c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x4a11u);
    g_addi64(c, 0x90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c313c(Cpu *c) {
    FN_ENTER(0x42c313cull);
L_42c313c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x4e11u);
    g_addi64(c, 0x98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c314c(Cpu *c) {
    FN_ENTER(0x42c314cull);
L_42c314c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x5211u);
    g_addi64(c, 0xa0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c315c(Cpu *c) {
    FN_ENTER(0x42c315cull);
L_42c315c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x5611u);
    g_addi64(c, 0xa8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c316c(Cpu *c) {
    FN_ENTER(0x42c316cull);
L_42c316c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x5a11u);
    g_addi64(c, 0xb0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c317c(Cpu *c) {
    FN_ENTER(0x42c317cull);
L_42c317c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x5e11u);
    g_addi64(c, 0xb8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c318c(Cpu *c) {
    FN_ENTER(0x42c318cull);
L_42c318c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x6211u);
    g_addi64(c, 0xc0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c319c(Cpu *c) {
    FN_ENTER(0x42c319cull);
L_42c319c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x6611u);
    g_addi64(c, 0xc8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c31ac(Cpu *c) {
    FN_ENTER(0x42c31acull);
L_42c31ac:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x6a11u);
    g_addi64(c, 0xd0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c31bc(Cpu *c) {
    FN_ENTER(0x42c31bcull);
L_42c31bc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x6e11u);
    g_addi64(c, 0xd8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c31cc(Cpu *c) {
    FN_ENTER(0x42c31ccull);
L_42c31cc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x7211u);
    g_addi64(c, 0xe0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c31dc(Cpu *c) {
    FN_ENTER(0x42c31dcull);
L_42c31dc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x7611u);
    g_addi64(c, 0xe8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c31ec(Cpu *c) {
    FN_ENTER(0x42c31ecull);
L_42c31ec:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x7a11u);
    g_addi64(c, 0xf0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c31fc(Cpu *c) {
    FN_ENTER(0x42c31fcull);
L_42c31fc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x7e11u);
    g_addi64(c, 0xf8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c320c(Cpu *c) {
    FN_ENTER(0x42c320cull);
L_42c320c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x8211u);
    g_addi64(c, 0x100210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c321c(Cpu *c) {
    FN_ENTER(0x42c321cull);
L_42c321c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x8611u);
    g_addi64(c, 0x108210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c322c(Cpu *c) {
    FN_ENTER(0x42c322cull);
L_42c322c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x8a11u);
    g_addi64(c, 0x110210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c323c(Cpu *c) {
    FN_ENTER(0x42c323cull);
L_42c323c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x8e11u);
    g_addi64(c, 0x118210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c324c(Cpu *c) {
    FN_ENTER(0x42c324cull);
L_42c324c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x9211u);
    g_addi64(c, 0x120210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c325c(Cpu *c) {
    FN_ENTER(0x42c325cull);
L_42c325c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x9611u);
    g_addi64(c, 0x128210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c326c(Cpu *c) {
    FN_ENTER(0x42c326cull);
L_42c326c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x9a11u);
    g_addi64(c, 0x130210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c327c(Cpu *c) {
    FN_ENTER(0x42c327cull);
L_42c327c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x9e11u);
    g_addi64(c, 0x138210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c328c(Cpu *c) {
    FN_ENTER(0x42c328cull);
L_42c328c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0xa211u);
    g_addi64(c, 0x140210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c329c(Cpu *c) {
    FN_ENTER(0x42c329cull);
L_42c329c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0xa611u);
    g_addi64(c, 0x148210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c32ac(Cpu *c) {
    FN_ENTER(0x42c32acull);
L_42c32ac:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0xaa11u);
    g_addi64(c, 0x150210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c32bc(Cpu *c) {
    FN_ENTER(0x42c32bcull);
L_42c32bc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0xae11u);
    g_addi64(c, 0x158210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c32cc(Cpu *c) {
    FN_ENTER(0x42c32ccull);
L_42c32cc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0xb211u);
    g_addi64(c, 0x160210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c32dc(Cpu *c) {
    FN_ENTER(0x42c32dcull);
L_42c32dc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0xb611u);
    g_addi64(c, 0x168210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c32ec(Cpu *c) {
    FN_ENTER(0x42c32ecull);
L_42c32ec:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0xba11u);
    g_addi64(c, 0x170210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c32fc(Cpu *c) {
    FN_ENTER(0x42c32fcull);
L_42c32fc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0xbe11u);
    g_addi64(c, 0x178210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c330c(Cpu *c) {
    FN_ENTER(0x42c330cull);
L_42c330c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0xc211u);
    g_addi64(c, 0x180210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c331c(Cpu *c) {
    FN_ENTER(0x42c331cull);
L_42c331c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0xc611u);
    g_addi64(c, 0x188210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c332c(Cpu *c) {
    FN_ENTER(0x42c332cull);
L_42c332c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0xca11u);
    g_addi64(c, 0x190210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c333c(Cpu *c) {
    FN_ENTER(0x42c333cull);
L_42c333c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0xce11u);
    g_addi64(c, 0x198210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c334c(Cpu *c) {
    FN_ENTER(0x42c334cull);
L_42c334c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0xd211u);
    g_addi64(c, 0x1a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c335c(Cpu *c) {
    FN_ENTER(0x42c335cull);
L_42c335c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0xd611u);
    g_addi64(c, 0x1a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c336c(Cpu *c) {
    FN_ENTER(0x42c336cull);
L_42c336c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0xda11u);
    g_addi64(c, 0x1b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c337c(Cpu *c) {
    FN_ENTER(0x42c337cull);
L_42c337c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0xde11u);
    g_addi64(c, 0x1b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c338c(Cpu *c) {
    FN_ENTER(0x42c338cull);
L_42c338c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0xe211u);
    g_addi64(c, 0x1c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c339c(Cpu *c) {
    FN_ENTER(0x42c339cull);
L_42c339c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0xe611u);
    g_addi64(c, 0x1c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c33ac(Cpu *c) {
    FN_ENTER(0x42c33acull);
L_42c33ac:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0xea11u);
    g_addi64(c, 0x1d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c33bc(Cpu *c) {
    FN_ENTER(0x42c33bcull);
L_42c33bc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0xee11u);
    g_addi64(c, 0x1d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c33cc(Cpu *c) {
    FN_ENTER(0x42c33ccull);
L_42c33cc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0xf211u);
    g_addi64(c, 0x1e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c33dc(Cpu *c) {
    FN_ENTER(0x42c33dcull);
L_42c33dc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0xf611u);
    g_addi64(c, 0x1e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c33ec(Cpu *c) {
    FN_ENTER(0x42c33ecull);
L_42c33ec:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0xfa11u);
    g_addi64(c, 0x1f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c33fc(Cpu *c) {
    FN_ENTER(0x42c33fcull);
L_42c33fc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0xfe11u);
    g_addi64(c, 0x1f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c340c(Cpu *c) {
    FN_ENTER(0x42c340cull);
L_42c340c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x10211u);
    g_addi64(c, 0x200210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c341c(Cpu *c) {
    FN_ENTER(0x42c341cull);
L_42c341c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x10611u);
    g_addi64(c, 0x208210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c342c(Cpu *c) {
    FN_ENTER(0x42c342cull);
L_42c342c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x10a11u);
    g_addi64(c, 0x210210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c343c(Cpu *c) {
    FN_ENTER(0x42c343cull);
L_42c343c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x10e11u);
    g_addi64(c, 0x218210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c344c(Cpu *c) {
    FN_ENTER(0x42c344cull);
L_42c344c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x11211u);
    g_addi64(c, 0x220210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c345c(Cpu *c) {
    FN_ENTER(0x42c345cull);
L_42c345c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x11611u);
    g_addi64(c, 0x228210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c346c(Cpu *c) {
    FN_ENTER(0x42c346cull);
L_42c346c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x11a11u);
    g_addi64(c, 0x230210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c347c(Cpu *c) {
    FN_ENTER(0x42c347cull);
L_42c347c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x11e11u);
    g_addi64(c, 0x238210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c348c(Cpu *c) {
    FN_ENTER(0x42c348cull);
L_42c348c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x12211u);
    g_addi64(c, 0x240210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c349c(Cpu *c) {
    FN_ENTER(0x42c349cull);
L_42c349c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x12611u);
    g_addi64(c, 0x248210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c34ac(Cpu *c) {
    FN_ENTER(0x42c34acull);
L_42c34ac:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x12a11u);
    g_addi64(c, 0x250210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c34bc(Cpu *c) {
    FN_ENTER(0x42c34bcull);
L_42c34bc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x12e11u);
    g_addi64(c, 0x258210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c34cc(Cpu *c) {
    FN_ENTER(0x42c34ccull);
L_42c34cc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x13211u);
    g_addi64(c, 0x260210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c34dc(Cpu *c) {
    FN_ENTER(0x42c34dcull);
L_42c34dc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x13611u);
    g_addi64(c, 0x268210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c34ec(Cpu *c) {
    FN_ENTER(0x42c34ecull);
L_42c34ec:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x13a11u);
    g_addi64(c, 0x270210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c34fc(Cpu *c) {
    FN_ENTER(0x42c34fcull);
L_42c34fc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x13e11u);
    g_addi64(c, 0x278210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c350c(Cpu *c) {
    FN_ENTER(0x42c350cull);
L_42c350c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x14211u);
    g_addi64(c, 0x280210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c351c(Cpu *c) {
    FN_ENTER(0x42c351cull);
L_42c351c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x14611u);
    g_addi64(c, 0x288210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c352c(Cpu *c) {
    FN_ENTER(0x42c352cull);
L_42c352c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x14a11u);
    g_addi64(c, 0x290210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c353c(Cpu *c) {
    FN_ENTER(0x42c353cull);
L_42c353c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x14e11u);
    g_addi64(c, 0x298210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c354c(Cpu *c) {
    FN_ENTER(0x42c354cull);
L_42c354c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x15211u);
    g_addi64(c, 0x2a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c355c(Cpu *c) {
    FN_ENTER(0x42c355cull);
L_42c355c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x15611u);
    g_addi64(c, 0x2a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c356c(Cpu *c) {
    FN_ENTER(0x42c356cull);
L_42c356c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x15a11u);
    g_addi64(c, 0x2b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c357c(Cpu *c) {
    FN_ENTER(0x42c357cull);
L_42c357c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x15e11u);
    g_addi64(c, 0x2b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c358c(Cpu *c) {
    FN_ENTER(0x42c358cull);
L_42c358c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x16211u);
    g_addi64(c, 0x2c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c359c(Cpu *c) {
    FN_ENTER(0x42c359cull);
L_42c359c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x16611u);
    g_addi64(c, 0x2c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c35ac(Cpu *c) {
    FN_ENTER(0x42c35acull);
L_42c35ac:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x16a11u);
    g_addi64(c, 0x2d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c35bc(Cpu *c) {
    FN_ENTER(0x42c35bcull);
L_42c35bc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x16e11u);
    g_addi64(c, 0x2d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c35cc(Cpu *c) {
    FN_ENTER(0x42c35ccull);
L_42c35cc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x17211u);
    g_addi64(c, 0x2e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c35dc(Cpu *c) {
    FN_ENTER(0x42c35dcull);
L_42c35dc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x17611u);
    g_addi64(c, 0x2e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c35ec(Cpu *c) {
    FN_ENTER(0x42c35ecull);
L_42c35ec:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x17a11u);
    g_addi64(c, 0x2f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c35fc(Cpu *c) {
    FN_ENTER(0x42c35fcull);
L_42c35fc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x17e11u);
    g_addi64(c, 0x2f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c360c(Cpu *c) {
    FN_ENTER(0x42c360cull);
L_42c360c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x18211u);
    g_addi64(c, 0x300210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c361c(Cpu *c) {
    FN_ENTER(0x42c361cull);
L_42c361c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x18611u);
    g_addi64(c, 0x308210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c362c(Cpu *c) {
    FN_ENTER(0x42c362cull);
L_42c362c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x18a11u);
    g_addi64(c, 0x310210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c363c(Cpu *c) {
    FN_ENTER(0x42c363cull);
L_42c363c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x18e11u);
    g_addi64(c, 0x318210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c364c(Cpu *c) {
    FN_ENTER(0x42c364cull);
L_42c364c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x19211u);
    g_addi64(c, 0x320210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c365c(Cpu *c) {
    FN_ENTER(0x42c365cull);
L_42c365c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x19611u);
    g_addi64(c, 0x328210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c366c(Cpu *c) {
    FN_ENTER(0x42c366cull);
L_42c366c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x19a11u);
    g_addi64(c, 0x330210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c367c(Cpu *c) {
    FN_ENTER(0x42c367cull);
L_42c367c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x19e11u);
    g_addi64(c, 0x338210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c368c(Cpu *c) {
    FN_ENTER(0x42c368cull);
L_42c368c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x1a211u);
    g_addi64(c, 0x340210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c369c(Cpu *c) {
    FN_ENTER(0x42c369cull);
L_42c369c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x1a611u);
    g_addi64(c, 0x348210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c36ac(Cpu *c) {
    FN_ENTER(0x42c36acull);
L_42c36ac:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x1aa11u);
    g_addi64(c, 0x350210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c36bc(Cpu *c) {
    FN_ENTER(0x42c36bcull);
L_42c36bc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x1ae11u);
    g_addi64(c, 0x358210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c36cc(Cpu *c) {
    FN_ENTER(0x42c36ccull);
L_42c36cc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x1b211u);
    g_addi64(c, 0x360210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c36dc(Cpu *c) {
    FN_ENTER(0x42c36dcull);
L_42c36dc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x1b611u);
    g_addi64(c, 0x368210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c36ec(Cpu *c) {
    FN_ENTER(0x42c36ecull);
L_42c36ec:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x1ba11u);
    g_addi64(c, 0x370210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c36fc(Cpu *c) {
    FN_ENTER(0x42c36fcull);
L_42c36fc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x1be11u);
    g_addi64(c, 0x378210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c370c(Cpu *c) {
    FN_ENTER(0x42c370cull);
L_42c370c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x1c211u);
    g_addi64(c, 0x380210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c371c(Cpu *c) {
    FN_ENTER(0x42c371cull);
L_42c371c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x1c611u);
    g_addi64(c, 0x388210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c372c(Cpu *c) {
    FN_ENTER(0x42c372cull);
L_42c372c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x1ca11u);
    g_addi64(c, 0x390210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c373c(Cpu *c) {
    FN_ENTER(0x42c373cull);
L_42c373c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x1ce11u);
    g_addi64(c, 0x398210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c374c(Cpu *c) {
    FN_ENTER(0x42c374cull);
L_42c374c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x1d211u);
    g_addi64(c, 0x3a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c375c(Cpu *c) {
    FN_ENTER(0x42c375cull);
L_42c375c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x1d611u);
    g_addi64(c, 0x3a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c376c(Cpu *c) {
    FN_ENTER(0x42c376cull);
L_42c376c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x1da11u);
    g_addi64(c, 0x3b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c377c(Cpu *c) {
    FN_ENTER(0x42c377cull);
L_42c377c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x1de11u);
    g_addi64(c, 0x3b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c378c(Cpu *c) {
    FN_ENTER(0x42c378cull);
L_42c378c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x1e211u);
    g_addi64(c, 0x3c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c379c(Cpu *c) {
    FN_ENTER(0x42c379cull);
L_42c379c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x1e611u);
    g_addi64(c, 0x3c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c37ac(Cpu *c) {
    FN_ENTER(0x42c37acull);
L_42c37ac:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x1ea11u);
    g_addi64(c, 0x3d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c37bc(Cpu *c) {
    FN_ENTER(0x42c37bcull);
L_42c37bc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x1ee11u);
    g_addi64(c, 0x3d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c37cc(Cpu *c) {
    FN_ENTER(0x42c37ccull);
L_42c37cc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x1f211u);
    g_addi64(c, 0x3e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c37dc(Cpu *c) {
    FN_ENTER(0x42c37dcull);
L_42c37dc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x1f611u);
    g_addi64(c, 0x3e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c37ec(Cpu *c) {
    FN_ENTER(0x42c37ecull);
L_42c37ec:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x1fa11u);
    g_addi64(c, 0x3f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c37fc(Cpu *c) {
    FN_ENTER(0x42c37fcull);
L_42c37fc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x1fe11u);
    g_addi64(c, 0x3f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c380c(Cpu *c) {
    FN_ENTER(0x42c380cull);
L_42c380c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x20211u);
    g_addi64(c, 0x400210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c381c(Cpu *c) {
    FN_ENTER(0x42c381cull);
L_42c381c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x20611u);
    g_addi64(c, 0x408210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c382c(Cpu *c) {
    FN_ENTER(0x42c382cull);
L_42c382c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x20a11u);
    g_addi64(c, 0x410210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c383c(Cpu *c) {
    FN_ENTER(0x42c383cull);
L_42c383c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x20e11u);
    g_addi64(c, 0x418210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c384c(Cpu *c) {
    FN_ENTER(0x42c384cull);
L_42c384c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x21211u);
    g_addi64(c, 0x420210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c385c(Cpu *c) {
    FN_ENTER(0x42c385cull);
L_42c385c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x21611u);
    g_addi64(c, 0x428210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c386c(Cpu *c) {
    FN_ENTER(0x42c386cull);
L_42c386c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x21a11u);
    g_addi64(c, 0x430210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c387c(Cpu *c) {
    FN_ENTER(0x42c387cull);
L_42c387c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x21e11u);
    g_addi64(c, 0x438210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c388c(Cpu *c) {
    FN_ENTER(0x42c388cull);
L_42c388c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x22211u);
    g_addi64(c, 0x440210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c389c(Cpu *c) {
    FN_ENTER(0x42c389cull);
L_42c389c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x22611u);
    g_addi64(c, 0x448210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c38ac(Cpu *c) {
    FN_ENTER(0x42c38acull);
L_42c38ac:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x22a11u);
    g_addi64(c, 0x450210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c38bc(Cpu *c) {
    FN_ENTER(0x42c38bcull);
L_42c38bc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x22e11u);
    g_addi64(c, 0x458210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c38cc(Cpu *c) {
    FN_ENTER(0x42c38ccull);
L_42c38cc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x23211u);
    g_addi64(c, 0x460210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c38dc(Cpu *c) {
    FN_ENTER(0x42c38dcull);
L_42c38dc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x23611u);
    g_addi64(c, 0x468210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c38ec(Cpu *c) {
    FN_ENTER(0x42c38ecull);
L_42c38ec:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x23a11u);
    g_addi64(c, 0x470210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c38fc(Cpu *c) {
    FN_ENTER(0x42c38fcull);
L_42c38fc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x23e11u);
    g_addi64(c, 0x478210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c390c(Cpu *c) {
    FN_ENTER(0x42c390cull);
L_42c390c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x24211u);
    g_addi64(c, 0x480210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c391c(Cpu *c) {
    FN_ENTER(0x42c391cull);
L_42c391c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x24611u);
    g_addi64(c, 0x488210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c392c(Cpu *c) {
    FN_ENTER(0x42c392cull);
L_42c392c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x24a11u);
    g_addi64(c, 0x490210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c393c(Cpu *c) {
    FN_ENTER(0x42c393cull);
L_42c393c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x24e11u);
    g_addi64(c, 0x498210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c394c(Cpu *c) {
    FN_ENTER(0x42c394cull);
L_42c394c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x25211u);
    g_addi64(c, 0x4a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c395c(Cpu *c) {
    FN_ENTER(0x42c395cull);
L_42c395c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x25611u);
    g_addi64(c, 0x4a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c396c(Cpu *c) {
    FN_ENTER(0x42c396cull);
L_42c396c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x25a11u);
    g_addi64(c, 0x4b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c397c(Cpu *c) {
    FN_ENTER(0x42c397cull);
L_42c397c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x25e11u);
    g_addi64(c, 0x4b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c398c(Cpu *c) {
    FN_ENTER(0x42c398cull);
L_42c398c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x26211u);
    g_addi64(c, 0x4c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c399c(Cpu *c) {
    FN_ENTER(0x42c399cull);
L_42c399c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x26611u);
    g_addi64(c, 0x4c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c39ac(Cpu *c) {
    FN_ENTER(0x42c39acull);
L_42c39ac:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x26a11u);
    g_addi64(c, 0x4d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c39bc(Cpu *c) {
    FN_ENTER(0x42c39bcull);
L_42c39bc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x26e11u);
    g_addi64(c, 0x4d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c39cc(Cpu *c) {
    FN_ENTER(0x42c39ccull);
L_42c39cc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x27211u);
    g_addi64(c, 0x4e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c39dc(Cpu *c) {
    FN_ENTER(0x42c39dcull);
L_42c39dc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x27611u);
    g_addi64(c, 0x4e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c39ec(Cpu *c) {
    FN_ENTER(0x42c39ecull);
L_42c39ec:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x27a11u);
    g_addi64(c, 0x4f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c39fc(Cpu *c) {
    FN_ENTER(0x42c39fcull);
L_42c39fc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x27e11u);
    g_addi64(c, 0x4f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3a0c(Cpu *c) {
    FN_ENTER(0x42c3a0cull);
L_42c3a0c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x28211u);
    g_addi64(c, 0x500210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3a1c(Cpu *c) {
    FN_ENTER(0x42c3a1cull);
L_42c3a1c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x28611u);
    g_addi64(c, 0x508210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3a2c(Cpu *c) {
    FN_ENTER(0x42c3a2cull);
L_42c3a2c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x28a11u);
    g_addi64(c, 0x510210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3a3c(Cpu *c) {
    FN_ENTER(0x42c3a3cull);
L_42c3a3c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x28e11u);
    g_addi64(c, 0x518210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3a4c(Cpu *c) {
    FN_ENTER(0x42c3a4cull);
L_42c3a4c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x29211u);
    g_addi64(c, 0x520210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3a5c(Cpu *c) {
    FN_ENTER(0x42c3a5cull);
L_42c3a5c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x29611u);
    g_addi64(c, 0x528210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3a6c(Cpu *c) {
    FN_ENTER(0x42c3a6cull);
L_42c3a6c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x29a11u);
    g_addi64(c, 0x530210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3a7c(Cpu *c) {
    FN_ENTER(0x42c3a7cull);
L_42c3a7c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x29e11u);
    g_addi64(c, 0x538210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3a8c(Cpu *c) {
    FN_ENTER(0x42c3a8cull);
L_42c3a8c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x2a211u);
    g_addi64(c, 0x540210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3a9c(Cpu *c) {
    FN_ENTER(0x42c3a9cull);
L_42c3a9c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x2a611u);
    g_addi64(c, 0x548210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3aac(Cpu *c) {
    FN_ENTER(0x42c3aacull);
L_42c3aac:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x2aa11u);
    g_addi64(c, 0x550210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3abc(Cpu *c) {
    FN_ENTER(0x42c3abcull);
L_42c3abc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x2ae11u);
    g_addi64(c, 0x558210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3acc(Cpu *c) {
    FN_ENTER(0x42c3accull);
L_42c3acc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x2b211u);
    g_addi64(c, 0x560210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3adc(Cpu *c) {
    FN_ENTER(0x42c3adcull);
L_42c3adc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x2b611u);
    g_addi64(c, 0x568210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3aec(Cpu *c) {
    FN_ENTER(0x42c3aecull);
L_42c3aec:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x2ba11u);
    g_addi64(c, 0x570210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3afc(Cpu *c) {
    FN_ENTER(0x42c3afcull);
L_42c3afc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x2be11u);
    g_addi64(c, 0x578210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3b0c(Cpu *c) {
    FN_ENTER(0x42c3b0cull);
L_42c3b0c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x2c211u);
    g_addi64(c, 0x580210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3b1c(Cpu *c) {
    FN_ENTER(0x42c3b1cull);
L_42c3b1c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x2c611u);
    g_addi64(c, 0x588210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3b2c(Cpu *c) {
    FN_ENTER(0x42c3b2cull);
L_42c3b2c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x2ca11u);
    g_addi64(c, 0x590210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3b3c(Cpu *c) {
    FN_ENTER(0x42c3b3cull);
L_42c3b3c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x2ce11u);
    g_addi64(c, 0x598210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3b4c(Cpu *c) {
    FN_ENTER(0x42c3b4cull);
L_42c3b4c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x2d211u);
    g_addi64(c, 0x5a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3b5c(Cpu *c) {
    FN_ENTER(0x42c3b5cull);
L_42c3b5c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x2d611u);
    g_addi64(c, 0x5a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3b6c(Cpu *c) {
    FN_ENTER(0x42c3b6cull);
L_42c3b6c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x2da11u);
    g_addi64(c, 0x5b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3b7c(Cpu *c) {
    FN_ENTER(0x42c3b7cull);
L_42c3b7c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x2de11u);
    g_addi64(c, 0x5b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3b8c(Cpu *c) {
    FN_ENTER(0x42c3b8cull);
L_42c3b8c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x2e211u);
    g_addi64(c, 0x5c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3b9c(Cpu *c) {
    FN_ENTER(0x42c3b9cull);
L_42c3b9c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x2e611u);
    g_addi64(c, 0x5c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3bac(Cpu *c) {
    FN_ENTER(0x42c3bacull);
L_42c3bac:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x2ea11u);
    g_addi64(c, 0x5d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3bbc(Cpu *c) {
    FN_ENTER(0x42c3bbcull);
L_42c3bbc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x2ee11u);
    g_addi64(c, 0x5d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3bcc(Cpu *c) {
    FN_ENTER(0x42c3bccull);
L_42c3bcc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x2f211u);
    g_addi64(c, 0x5e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3bdc(Cpu *c) {
    FN_ENTER(0x42c3bdcull);
L_42c3bdc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x2f611u);
    g_addi64(c, 0x5e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3bec(Cpu *c) {
    FN_ENTER(0x42c3becull);
L_42c3bec:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x2fa11u);
    g_addi64(c, 0x5f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3bfc(Cpu *c) {
    FN_ENTER(0x42c3bfcull);
L_42c3bfc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x2fe11u);
    g_addi64(c, 0x5f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3c0c(Cpu *c) {
    FN_ENTER(0x42c3c0cull);
L_42c3c0c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x30211u);
    g_addi64(c, 0x600210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3c1c(Cpu *c) {
    FN_ENTER(0x42c3c1cull);
L_42c3c1c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x30611u);
    g_addi64(c, 0x608210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3c2c(Cpu *c) {
    FN_ENTER(0x42c3c2cull);
L_42c3c2c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x30a11u);
    g_addi64(c, 0x610210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3c3c(Cpu *c) {
    FN_ENTER(0x42c3c3cull);
L_42c3c3c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x30e11u);
    g_addi64(c, 0x618210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3c4c(Cpu *c) {
    FN_ENTER(0x42c3c4cull);
L_42c3c4c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x31211u);
    g_addi64(c, 0x620210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3c5c(Cpu *c) {
    FN_ENTER(0x42c3c5cull);
L_42c3c5c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x31611u);
    g_addi64(c, 0x628210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3c6c(Cpu *c) {
    FN_ENTER(0x42c3c6cull);
L_42c3c6c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x31a11u);
    g_addi64(c, 0x630210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3c7c(Cpu *c) {
    FN_ENTER(0x42c3c7cull);
L_42c3c7c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x31e11u);
    g_addi64(c, 0x638210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3c8c(Cpu *c) {
    FN_ENTER(0x42c3c8cull);
L_42c3c8c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x32211u);
    g_addi64(c, 0x640210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3c9c(Cpu *c) {
    FN_ENTER(0x42c3c9cull);
L_42c3c9c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x32611u);
    g_addi64(c, 0x648210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3cac(Cpu *c) {
    FN_ENTER(0x42c3cacull);
L_42c3cac:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x32a11u);
    g_addi64(c, 0x650210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3cbc(Cpu *c) {
    FN_ENTER(0x42c3cbcull);
L_42c3cbc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x32e11u);
    g_addi64(c, 0x658210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3ccc(Cpu *c) {
    FN_ENTER(0x42c3cccull);
L_42c3ccc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x33211u);
    g_addi64(c, 0x660210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3cdc(Cpu *c) {
    FN_ENTER(0x42c3cdcull);
L_42c3cdc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x33611u);
    g_addi64(c, 0x668210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3cec(Cpu *c) {
    FN_ENTER(0x42c3cecull);
L_42c3cec:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x33a11u);
    g_addi64(c, 0x670210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3cfc(Cpu *c) {
    FN_ENTER(0x42c3cfcull);
L_42c3cfc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x33e11u);
    g_addi64(c, 0x678210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3d0c(Cpu *c) {
    FN_ENTER(0x42c3d0cull);
L_42c3d0c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x34211u);
    g_addi64(c, 0x680210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3d1c(Cpu *c) {
    FN_ENTER(0x42c3d1cull);
L_42c3d1c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x34611u);
    g_addi64(c, 0x688210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3d2c(Cpu *c) {
    FN_ENTER(0x42c3d2cull);
L_42c3d2c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x34a11u);
    g_addi64(c, 0x690210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3d3c(Cpu *c) {
    FN_ENTER(0x42c3d3cull);
L_42c3d3c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x34e11u);
    g_addi64(c, 0x698210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3d4c(Cpu *c) {
    FN_ENTER(0x42c3d4cull);
L_42c3d4c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x35211u);
    g_addi64(c, 0x6a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3d5c(Cpu *c) {
    FN_ENTER(0x42c3d5cull);
L_42c3d5c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x35611u);
    g_addi64(c, 0x6a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3d6c(Cpu *c) {
    FN_ENTER(0x42c3d6cull);
L_42c3d6c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x35a11u);
    g_addi64(c, 0x6b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3d7c(Cpu *c) {
    FN_ENTER(0x42c3d7cull);
L_42c3d7c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x35e11u);
    g_addi64(c, 0x6b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3d8c(Cpu *c) {
    FN_ENTER(0x42c3d8cull);
L_42c3d8c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x36211u);
    g_addi64(c, 0x6c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3d9c(Cpu *c) {
    FN_ENTER(0x42c3d9cull);
L_42c3d9c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x36611u);
    g_addi64(c, 0x6c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3dac(Cpu *c) {
    FN_ENTER(0x42c3dacull);
L_42c3dac:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x36a11u);
    g_addi64(c, 0x6d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3dbc(Cpu *c) {
    FN_ENTER(0x42c3dbcull);
L_42c3dbc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x36e11u);
    g_addi64(c, 0x6d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3dcc(Cpu *c) {
    FN_ENTER(0x42c3dccull);
L_42c3dcc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x37211u);
    g_addi64(c, 0x6e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3ddc(Cpu *c) {
    FN_ENTER(0x42c3ddcull);
L_42c3ddc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x37611u);
    g_addi64(c, 0x6e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3dec(Cpu *c) {
    FN_ENTER(0x42c3decull);
L_42c3dec:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x37a11u);
    g_addi64(c, 0x6f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3dfc(Cpu *c) {
    FN_ENTER(0x42c3dfcull);
L_42c3dfc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x37e11u);
    g_addi64(c, 0x6f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3e0c(Cpu *c) {
    FN_ENTER(0x42c3e0cull);
L_42c3e0c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x38211u);
    g_addi64(c, 0x700210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3e1c(Cpu *c) {
    FN_ENTER(0x42c3e1cull);
L_42c3e1c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x38611u);
    g_addi64(c, 0x708210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3e2c(Cpu *c) {
    FN_ENTER(0x42c3e2cull);
L_42c3e2c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x38a11u);
    g_addi64(c, 0x710210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3e3c(Cpu *c) {
    FN_ENTER(0x42c3e3cull);
L_42c3e3c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x38e11u);
    g_addi64(c, 0x718210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3e4c(Cpu *c) {
    FN_ENTER(0x42c3e4cull);
L_42c3e4c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x39211u);
    g_addi64(c, 0x720210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3e5c(Cpu *c) {
    FN_ENTER(0x42c3e5cull);
L_42c3e5c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x39611u);
    g_addi64(c, 0x728210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3e6c(Cpu *c) {
    FN_ENTER(0x42c3e6cull);
L_42c3e6c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x39a11u);
    g_addi64(c, 0x730210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3e7c(Cpu *c) {
    FN_ENTER(0x42c3e7cull);
L_42c3e7c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x39e11u);
    g_addi64(c, 0x738210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3e8c(Cpu *c) {
    FN_ENTER(0x42c3e8cull);
L_42c3e8c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x3a211u);
    g_addi64(c, 0x740210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3e9c(Cpu *c) {
    FN_ENTER(0x42c3e9cull);
L_42c3e9c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x3a611u);
    g_addi64(c, 0x748210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3eac(Cpu *c) {
    FN_ENTER(0x42c3eacull);
L_42c3eac:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x3aa11u);
    g_addi64(c, 0x750210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3ebc(Cpu *c) {
    FN_ENTER(0x42c3ebcull);
L_42c3ebc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x3ae11u);
    g_addi64(c, 0x758210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3ecc(Cpu *c) {
    FN_ENTER(0x42c3eccull);
L_42c3ecc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x3b211u);
    g_addi64(c, 0x760210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3edc(Cpu *c) {
    FN_ENTER(0x42c3edcull);
L_42c3edc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x3b611u);
    g_addi64(c, 0x768210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3eec(Cpu *c) {
    FN_ENTER(0x42c3eecull);
L_42c3eec:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x3ba11u);
    g_addi64(c, 0x770210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3efc(Cpu *c) {
    FN_ENTER(0x42c3efcull);
L_42c3efc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x3be11u);
    g_addi64(c, 0x778210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3f0c(Cpu *c) {
    FN_ENTER(0x42c3f0cull);
L_42c3f0c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x3c211u);
    g_addi64(c, 0x780210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3f1c(Cpu *c) {
    FN_ENTER(0x42c3f1cull);
L_42c3f1c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x3c611u);
    g_addi64(c, 0x788210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3f2c(Cpu *c) {
    FN_ENTER(0x42c3f2cull);
L_42c3f2c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x3ca11u);
    g_addi64(c, 0x790210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3f3c(Cpu *c) {
    FN_ENTER(0x42c3f3cull);
L_42c3f3c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x3ce11u);
    g_addi64(c, 0x798210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3f4c(Cpu *c) {
    FN_ENTER(0x42c3f4cull);
L_42c3f4c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x3d211u);
    g_addi64(c, 0x7a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3f5c(Cpu *c) {
    FN_ENTER(0x42c3f5cull);
L_42c3f5c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x3d611u);
    g_addi64(c, 0x7a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3f6c(Cpu *c) {
    FN_ENTER(0x42c3f6cull);
L_42c3f6c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x3da11u);
    g_addi64(c, 0x7b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3f7c(Cpu *c) {
    FN_ENTER(0x42c3f7cull);
L_42c3f7c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x3de11u);
    g_addi64(c, 0x7b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3f8c(Cpu *c) {
    FN_ENTER(0x42c3f8cull);
L_42c3f8c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x3e211u);
    g_addi64(c, 0x7c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3f9c(Cpu *c) {
    FN_ENTER(0x42c3f9cull);
L_42c3f9c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x3e611u);
    g_addi64(c, 0x7c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3fac(Cpu *c) {
    FN_ENTER(0x42c3facull);
L_42c3fac:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x3ea11u);
    g_addi64(c, 0x7d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3fbc(Cpu *c) {
    FN_ENTER(0x42c3fbcull);
L_42c3fbc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x3ee11u);
    g_addi64(c, 0x7d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3fcc(Cpu *c) {
    FN_ENTER(0x42c3fccull);
L_42c3fcc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x3f211u);
    g_addi64(c, 0x7e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3fdc(Cpu *c) {
    FN_ENTER(0x42c3fdcull);
L_42c3fdc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x3f611u);
    g_addi64(c, 0x7e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3fec(Cpu *c) {
    FN_ENTER(0x42c3fecull);
L_42c3fec:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x3fa11u);
    g_addi64(c, 0x7f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c3ffc(Cpu *c) {
    FN_ENTER(0x42c3ffcull);
L_42c3ffc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x3fe11u);
    g_addi64(c, 0x7f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c400c(Cpu *c) {
    FN_ENTER(0x42c400cull);
L_42c400c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x40211u);
    g_addi64(c, 0x800210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c401c(Cpu *c) {
    FN_ENTER(0x42c401cull);
L_42c401c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x40611u);
    g_addi64(c, 0x808210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c402c(Cpu *c) {
    FN_ENTER(0x42c402cull);
L_42c402c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x40a11u);
    g_addi64(c, 0x810210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c403c(Cpu *c) {
    FN_ENTER(0x42c403cull);
L_42c403c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x40e11u);
    g_addi64(c, 0x818210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c404c(Cpu *c) {
    FN_ENTER(0x42c404cull);
L_42c404c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x41211u);
    g_addi64(c, 0x820210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c405c(Cpu *c) {
    FN_ENTER(0x42c405cull);
L_42c405c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x41611u);
    g_addi64(c, 0x828210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c406c(Cpu *c) {
    FN_ENTER(0x42c406cull);
L_42c406c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x41a11u);
    g_addi64(c, 0x830210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c407c(Cpu *c) {
    FN_ENTER(0x42c407cull);
L_42c407c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x41e11u);
    g_addi64(c, 0x838210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c408c(Cpu *c) {
    FN_ENTER(0x42c408cull);
L_42c408c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x42211u);
    g_addi64(c, 0x840210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c409c(Cpu *c) {
    FN_ENTER(0x42c409cull);
L_42c409c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x42611u);
    g_addi64(c, 0x848210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c40ac(Cpu *c) {
    FN_ENTER(0x42c40acull);
L_42c40ac:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x42a11u);
    g_addi64(c, 0x850210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c40bc(Cpu *c) {
    FN_ENTER(0x42c40bcull);
L_42c40bc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x42e11u);
    g_addi64(c, 0x858210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c40cc(Cpu *c) {
    FN_ENTER(0x42c40ccull);
L_42c40cc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x43211u);
    g_addi64(c, 0x860210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c40dc(Cpu *c) {
    FN_ENTER(0x42c40dcull);
L_42c40dc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x43611u);
    g_addi64(c, 0x868210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c40ec(Cpu *c) {
    FN_ENTER(0x42c40ecull);
L_42c40ec:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x43a11u);
    g_addi64(c, 0x870210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c40fc(Cpu *c) {
    FN_ENTER(0x42c40fcull);
L_42c40fc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x43e11u);
    g_addi64(c, 0x878210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c410c(Cpu *c) {
    FN_ENTER(0x42c410cull);
L_42c410c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x44211u);
    g_addi64(c, 0x880210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c411c(Cpu *c) {
    FN_ENTER(0x42c411cull);
L_42c411c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x44611u);
    g_addi64(c, 0x888210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c412c(Cpu *c) {
    FN_ENTER(0x42c412cull);
L_42c412c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x44a11u);
    g_addi64(c, 0x890210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c413c(Cpu *c) {
    FN_ENTER(0x42c413cull);
L_42c413c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x44e11u);
    g_addi64(c, 0x898210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c414c(Cpu *c) {
    FN_ENTER(0x42c414cull);
L_42c414c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x45211u);
    g_addi64(c, 0x8a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c415c(Cpu *c) {
    FN_ENTER(0x42c415cull);
L_42c415c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x45611u);
    g_addi64(c, 0x8a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c416c(Cpu *c) {
    FN_ENTER(0x42c416cull);
L_42c416c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x45a11u);
    g_addi64(c, 0x8b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c417c(Cpu *c) {
    FN_ENTER(0x42c417cull);
L_42c417c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x45e11u);
    g_addi64(c, 0x8b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c418c(Cpu *c) {
    FN_ENTER(0x42c418cull);
L_42c418c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x46211u);
    g_addi64(c, 0x8c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c419c(Cpu *c) {
    FN_ENTER(0x42c419cull);
L_42c419c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x46611u);
    g_addi64(c, 0x8c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c41ac(Cpu *c) {
    FN_ENTER(0x42c41acull);
L_42c41ac:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x46a11u);
    g_addi64(c, 0x8d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c41bc(Cpu *c) {
    FN_ENTER(0x42c41bcull);
L_42c41bc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x46e11u);
    g_addi64(c, 0x8d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c41cc(Cpu *c) {
    FN_ENTER(0x42c41ccull);
L_42c41cc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x47211u);
    g_addi64(c, 0x8e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c41dc(Cpu *c) {
    FN_ENTER(0x42c41dcull);
L_42c41dc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x47611u);
    g_addi64(c, 0x8e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c41ec(Cpu *c) {
    FN_ENTER(0x42c41ecull);
L_42c41ec:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x47a11u);
    g_addi64(c, 0x8f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c41fc(Cpu *c) {
    FN_ENTER(0x42c41fcull);
L_42c41fc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x47e11u);
    g_addi64(c, 0x8f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c420c(Cpu *c) {
    FN_ENTER(0x42c420cull);
L_42c420c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x48211u);
    g_addi64(c, 0x900210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c421c(Cpu *c) {
    FN_ENTER(0x42c421cull);
L_42c421c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x48611u);
    g_addi64(c, 0x908210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c422c(Cpu *c) {
    FN_ENTER(0x42c422cull);
L_42c422c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x48a11u);
    g_addi64(c, 0x910210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c423c(Cpu *c) {
    FN_ENTER(0x42c423cull);
L_42c423c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x48e11u);
    g_addi64(c, 0x918210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c424c(Cpu *c) {
    FN_ENTER(0x42c424cull);
L_42c424c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x49211u);
    g_addi64(c, 0x920210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c425c(Cpu *c) {
    FN_ENTER(0x42c425cull);
L_42c425c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x49611u);
    g_addi64(c, 0x928210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c426c(Cpu *c) {
    FN_ENTER(0x42c426cull);
L_42c426c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x49a11u);
    g_addi64(c, 0x930210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c427c(Cpu *c) {
    FN_ENTER(0x42c427cull);
L_42c427c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x49e11u);
    g_addi64(c, 0x938210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c428c(Cpu *c) {
    FN_ENTER(0x42c428cull);
L_42c428c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x4a211u);
    g_addi64(c, 0x940210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c429c(Cpu *c) {
    FN_ENTER(0x42c429cull);
L_42c429c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x4a611u);
    g_addi64(c, 0x948210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c42ac(Cpu *c) {
    FN_ENTER(0x42c42acull);
L_42c42ac:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x4aa11u);
    g_addi64(c, 0x950210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c42bc(Cpu *c) {
    FN_ENTER(0x42c42bcull);
L_42c42bc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x4ae11u);
    g_addi64(c, 0x958210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c42cc(Cpu *c) {
    FN_ENTER(0x42c42ccull);
L_42c42cc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x4b211u);
    g_addi64(c, 0x960210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c42dc(Cpu *c) {
    FN_ENTER(0x42c42dcull);
L_42c42dc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x4b611u);
    g_addi64(c, 0x968210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c42ec(Cpu *c) {
    FN_ENTER(0x42c42ecull);
L_42c42ec:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x4ba11u);
    g_addi64(c, 0x970210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c42fc(Cpu *c) {
    FN_ENTER(0x42c42fcull);
L_42c42fc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x4be11u);
    g_addi64(c, 0x978210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c430c(Cpu *c) {
    FN_ENTER(0x42c430cull);
L_42c430c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x4c211u);
    g_addi64(c, 0x980210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c431c(Cpu *c) {
    FN_ENTER(0x42c431cull);
L_42c431c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x4c611u);
    g_addi64(c, 0x988210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c432c(Cpu *c) {
    FN_ENTER(0x42c432cull);
L_42c432c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x4ca11u);
    g_addi64(c, 0x990210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c433c(Cpu *c) {
    FN_ENTER(0x42c433cull);
L_42c433c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x4ce11u);
    g_addi64(c, 0x998210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c434c(Cpu *c) {
    FN_ENTER(0x42c434cull);
L_42c434c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x4d211u);
    g_addi64(c, 0x9a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c435c(Cpu *c) {
    FN_ENTER(0x42c435cull);
L_42c435c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x4d611u);
    g_addi64(c, 0x9a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c436c(Cpu *c) {
    FN_ENTER(0x42c436cull);
L_42c436c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x4da11u);
    g_addi64(c, 0x9b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c437c(Cpu *c) {
    FN_ENTER(0x42c437cull);
L_42c437c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x4de11u);
    g_addi64(c, 0x9b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c438c(Cpu *c) {
    FN_ENTER(0x42c438cull);
L_42c438c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x4e211u);
    g_addi64(c, 0x9c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c439c(Cpu *c) {
    FN_ENTER(0x42c439cull);
L_42c439c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x4e611u);
    g_addi64(c, 0x9c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c43ac(Cpu *c) {
    FN_ENTER(0x42c43acull);
L_42c43ac:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x4ea11u);
    g_addi64(c, 0x9d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c43bc(Cpu *c) {
    FN_ENTER(0x42c43bcull);
L_42c43bc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x4ee11u);
    g_addi64(c, 0x9d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c43cc(Cpu *c) {
    FN_ENTER(0x42c43ccull);
L_42c43cc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x4f211u);
    g_addi64(c, 0x9e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c43dc(Cpu *c) {
    FN_ENTER(0x42c43dcull);
L_42c43dc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x4f611u);
    g_addi64(c, 0x9e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c43ec(Cpu *c) {
    FN_ENTER(0x42c43ecull);
L_42c43ec:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x4fa11u);
    g_addi64(c, 0x9f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c43fc(Cpu *c) {
    FN_ENTER(0x42c43fcull);
L_42c43fc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x4fe11u);
    g_addi64(c, 0x9f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c440c(Cpu *c) {
    FN_ENTER(0x42c440cull);
L_42c440c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x50211u);
    g_addi64(c, 0xa00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c441c(Cpu *c) {
    FN_ENTER(0x42c441cull);
L_42c441c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x50611u);
    g_addi64(c, 0xa08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c442c(Cpu *c) {
    FN_ENTER(0x42c442cull);
L_42c442c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x50a11u);
    g_addi64(c, 0xa10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c443c(Cpu *c) {
    FN_ENTER(0x42c443cull);
L_42c443c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x50e11u);
    g_addi64(c, 0xa18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c444c(Cpu *c) {
    FN_ENTER(0x42c444cull);
L_42c444c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x51211u);
    g_addi64(c, 0xa20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c445c(Cpu *c) {
    FN_ENTER(0x42c445cull);
L_42c445c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x51611u);
    g_addi64(c, 0xa28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c446c(Cpu *c) {
    FN_ENTER(0x42c446cull);
L_42c446c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x51a11u);
    g_addi64(c, 0xa30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c447c(Cpu *c) {
    FN_ENTER(0x42c447cull);
L_42c447c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x51e11u);
    g_addi64(c, 0xa38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c448c(Cpu *c) {
    FN_ENTER(0x42c448cull);
L_42c448c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x52211u);
    g_addi64(c, 0xa40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c449c(Cpu *c) {
    FN_ENTER(0x42c449cull);
L_42c449c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x52611u);
    g_addi64(c, 0xa48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c44ac(Cpu *c) {
    FN_ENTER(0x42c44acull);
L_42c44ac:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x52a11u);
    g_addi64(c, 0xa50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c44bc(Cpu *c) {
    FN_ENTER(0x42c44bcull);
L_42c44bc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x52e11u);
    g_addi64(c, 0xa58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c44cc(Cpu *c) {
    FN_ENTER(0x42c44ccull);
L_42c44cc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x53211u);
    g_addi64(c, 0xa60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c44dc(Cpu *c) {
    FN_ENTER(0x42c44dcull);
L_42c44dc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x53611u);
    g_addi64(c, 0xa68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c44ec(Cpu *c) {
    FN_ENTER(0x42c44ecull);
L_42c44ec:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x53a11u);
    g_addi64(c, 0xa70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c44fc(Cpu *c) {
    FN_ENTER(0x42c44fcull);
L_42c44fc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x53e11u);
    g_addi64(c, 0xa78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c450c(Cpu *c) {
    FN_ENTER(0x42c450cull);
L_42c450c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x54211u);
    g_addi64(c, 0xa80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c451c(Cpu *c) {
    FN_ENTER(0x42c451cull);
L_42c451c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x54611u);
    g_addi64(c, 0xa88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c452c(Cpu *c) {
    FN_ENTER(0x42c452cull);
L_42c452c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x54a11u);
    g_addi64(c, 0xa90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c453c(Cpu *c) {
    FN_ENTER(0x42c453cull);
L_42c453c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x54e11u);
    g_addi64(c, 0xa98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c454c(Cpu *c) {
    FN_ENTER(0x42c454cull);
L_42c454c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x55211u);
    g_addi64(c, 0xaa0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c455c(Cpu *c) {
    FN_ENTER(0x42c455cull);
L_42c455c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x55611u);
    g_addi64(c, 0xaa8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c456c(Cpu *c) {
    FN_ENTER(0x42c456cull);
L_42c456c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x55a11u);
    g_addi64(c, 0xab0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c457c(Cpu *c) {
    FN_ENTER(0x42c457cull);
L_42c457c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x55e11u);
    g_addi64(c, 0xab8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c458c(Cpu *c) {
    FN_ENTER(0x42c458cull);
L_42c458c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x56211u);
    g_addi64(c, 0xac0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c459c(Cpu *c) {
    FN_ENTER(0x42c459cull);
L_42c459c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x56611u);
    g_addi64(c, 0xac8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c45ac(Cpu *c) {
    FN_ENTER(0x42c45acull);
L_42c45ac:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x56a11u);
    g_addi64(c, 0xad0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c45bc(Cpu *c) {
    FN_ENTER(0x42c45bcull);
L_42c45bc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x56e11u);
    g_addi64(c, 0xad8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c45cc(Cpu *c) {
    FN_ENTER(0x42c45ccull);
L_42c45cc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x57211u);
    g_addi64(c, 0xae0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c45dc(Cpu *c) {
    FN_ENTER(0x42c45dcull);
L_42c45dc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x57611u);
    g_addi64(c, 0xae8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c45ec(Cpu *c) {
    FN_ENTER(0x42c45ecull);
L_42c45ec:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x57a11u);
    g_addi64(c, 0xaf0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c45fc(Cpu *c) {
    FN_ENTER(0x42c45fcull);
L_42c45fc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x57e11u);
    g_addi64(c, 0xaf8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c460c(Cpu *c) {
    FN_ENTER(0x42c460cull);
L_42c460c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x58211u);
    g_addi64(c, 0xb00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c461c(Cpu *c) {
    FN_ENTER(0x42c461cull);
L_42c461c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x58611u);
    g_addi64(c, 0xb08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c462c(Cpu *c) {
    FN_ENTER(0x42c462cull);
L_42c462c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x58a11u);
    g_addi64(c, 0xb10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c463c(Cpu *c) {
    FN_ENTER(0x42c463cull);
L_42c463c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x58e11u);
    g_addi64(c, 0xb18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c464c(Cpu *c) {
    FN_ENTER(0x42c464cull);
L_42c464c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x59211u);
    g_addi64(c, 0xb20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c465c(Cpu *c) {
    FN_ENTER(0x42c465cull);
L_42c465c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x59611u);
    g_addi64(c, 0xb28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c466c(Cpu *c) {
    FN_ENTER(0x42c466cull);
L_42c466c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x59a11u);
    g_addi64(c, 0xb30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c467c(Cpu *c) {
    FN_ENTER(0x42c467cull);
L_42c467c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x59e11u);
    g_addi64(c, 0xb38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c468c(Cpu *c) {
    FN_ENTER(0x42c468cull);
L_42c468c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x5a211u);
    g_addi64(c, 0xb40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c469c(Cpu *c) {
    FN_ENTER(0x42c469cull);
L_42c469c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x5a611u);
    g_addi64(c, 0xb48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c46ac(Cpu *c) {
    FN_ENTER(0x42c46acull);
L_42c46ac:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x5aa11u);
    g_addi64(c, 0xb50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c46bc(Cpu *c) {
    FN_ENTER(0x42c46bcull);
L_42c46bc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x5ae11u);
    g_addi64(c, 0xb58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c46cc(Cpu *c) {
    FN_ENTER(0x42c46ccull);
L_42c46cc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x5b211u);
    g_addi64(c, 0xb60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c46dc(Cpu *c) {
    FN_ENTER(0x42c46dcull);
L_42c46dc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x5b611u);
    g_addi64(c, 0xb68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c46ec(Cpu *c) {
    FN_ENTER(0x42c46ecull);
L_42c46ec:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x5ba11u);
    g_addi64(c, 0xb70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c46fc(Cpu *c) {
    FN_ENTER(0x42c46fcull);
L_42c46fc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x5be11u);
    g_addi64(c, 0xb78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c470c(Cpu *c) {
    FN_ENTER(0x42c470cull);
L_42c470c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x5c211u);
    g_addi64(c, 0xb80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c471c(Cpu *c) {
    FN_ENTER(0x42c471cull);
L_42c471c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x5c611u);
    g_addi64(c, 0xb88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c472c(Cpu *c) {
    FN_ENTER(0x42c472cull);
L_42c472c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x5ca11u);
    g_addi64(c, 0xb90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c473c(Cpu *c) {
    FN_ENTER(0x42c473cull);
L_42c473c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x5ce11u);
    g_addi64(c, 0xb98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c474c(Cpu *c) {
    FN_ENTER(0x42c474cull);
L_42c474c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x5d211u);
    g_addi64(c, 0xba0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c475c(Cpu *c) {
    FN_ENTER(0x42c475cull);
L_42c475c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x5d611u);
    g_addi64(c, 0xba8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c476c(Cpu *c) {
    FN_ENTER(0x42c476cull);
L_42c476c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x5da11u);
    g_addi64(c, 0xbb0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c477c(Cpu *c) {
    FN_ENTER(0x42c477cull);
L_42c477c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x5de11u);
    g_addi64(c, 0xbb8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c478c(Cpu *c) {
    FN_ENTER(0x42c478cull);
L_42c478c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x5e211u);
    g_addi64(c, 0xbc0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c479c(Cpu *c) {
    FN_ENTER(0x42c479cull);
L_42c479c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x5e611u);
    g_addi64(c, 0xbc8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c47ac(Cpu *c) {
    FN_ENTER(0x42c47acull);
L_42c47ac:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x5ea11u);
    g_addi64(c, 0xbd0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c47bc(Cpu *c) {
    FN_ENTER(0x42c47bcull);
L_42c47bc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x5ee11u);
    g_addi64(c, 0xbd8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c47cc(Cpu *c) {
    FN_ENTER(0x42c47ccull);
L_42c47cc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x5f211u);
    g_addi64(c, 0xbe0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c47dc(Cpu *c) {
    FN_ENTER(0x42c47dcull);
L_42c47dc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x5f611u);
    g_addi64(c, 0xbe8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c47ec(Cpu *c) {
    FN_ENTER(0x42c47ecull);
L_42c47ec:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x5fa11u);
    g_addi64(c, 0xbf0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c47fc(Cpu *c) {
    FN_ENTER(0x42c47fcull);
L_42c47fc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x5fe11u);
    g_addi64(c, 0xbf8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c480c(Cpu *c) {
    FN_ENTER(0x42c480cull);
L_42c480c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x60211u);
    g_addi64(c, 0xc00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c481c(Cpu *c) {
    FN_ENTER(0x42c481cull);
L_42c481c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x60611u);
    g_addi64(c, 0xc08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c482c(Cpu *c) {
    FN_ENTER(0x42c482cull);
L_42c482c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x60a11u);
    g_addi64(c, 0xc10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c483c(Cpu *c) {
    FN_ENTER(0x42c483cull);
L_42c483c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x60e11u);
    g_addi64(c, 0xc18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c484c(Cpu *c) {
    FN_ENTER(0x42c484cull);
L_42c484c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x61211u);
    g_addi64(c, 0xc20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c485c(Cpu *c) {
    FN_ENTER(0x42c485cull);
L_42c485c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x61611u);
    g_addi64(c, 0xc28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c486c(Cpu *c) {
    FN_ENTER(0x42c486cull);
L_42c486c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x61a11u);
    g_addi64(c, 0xc30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c487c(Cpu *c) {
    FN_ENTER(0x42c487cull);
L_42c487c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x61e11u);
    g_addi64(c, 0xc38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c488c(Cpu *c) {
    FN_ENTER(0x42c488cull);
L_42c488c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x62211u);
    g_addi64(c, 0xc40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c489c(Cpu *c) {
    FN_ENTER(0x42c489cull);
L_42c489c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x62611u);
    g_addi64(c, 0xc48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c48ac(Cpu *c) {
    FN_ENTER(0x42c48acull);
L_42c48ac:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x62a11u);
    g_addi64(c, 0xc50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c48bc(Cpu *c) {
    FN_ENTER(0x42c48bcull);
L_42c48bc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x62e11u);
    g_addi64(c, 0xc58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c48cc(Cpu *c) {
    FN_ENTER(0x42c48ccull);
L_42c48cc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x63211u);
    g_addi64(c, 0xc60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c48dc(Cpu *c) {
    FN_ENTER(0x42c48dcull);
L_42c48dc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x63611u);
    g_addi64(c, 0xc68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c48ec(Cpu *c) {
    FN_ENTER(0x42c48ecull);
L_42c48ec:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x63a11u);
    g_addi64(c, 0xc70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c48fc(Cpu *c) {
    FN_ENTER(0x42c48fcull);
L_42c48fc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x63e11u);
    g_addi64(c, 0xc78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c490c(Cpu *c) {
    FN_ENTER(0x42c490cull);
L_42c490c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x64211u);
    g_addi64(c, 0xc80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c491c(Cpu *c) {
    FN_ENTER(0x42c491cull);
L_42c491c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x64611u);
    g_addi64(c, 0xc88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c492c(Cpu *c) {
    FN_ENTER(0x42c492cull);
L_42c492c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x64a11u);
    g_addi64(c, 0xc90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c493c(Cpu *c) {
    FN_ENTER(0x42c493cull);
L_42c493c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x64e11u);
    g_addi64(c, 0xc98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c494c(Cpu *c) {
    FN_ENTER(0x42c494cull);
L_42c494c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x65211u);
    g_addi64(c, 0xca0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c495c(Cpu *c) {
    FN_ENTER(0x42c495cull);
L_42c495c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x65611u);
    g_addi64(c, 0xca8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c496c(Cpu *c) {
    FN_ENTER(0x42c496cull);
L_42c496c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x65a11u);
    g_addi64(c, 0xcb0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c497c(Cpu *c) {
    FN_ENTER(0x42c497cull);
L_42c497c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x65e11u);
    g_addi64(c, 0xcb8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c498c(Cpu *c) {
    FN_ENTER(0x42c498cull);
L_42c498c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x66211u);
    g_addi64(c, 0xcc0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c499c(Cpu *c) {
    FN_ENTER(0x42c499cull);
L_42c499c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x66611u);
    g_addi64(c, 0xcc8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c49ac(Cpu *c) {
    FN_ENTER(0x42c49acull);
L_42c49ac:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x66a11u);
    g_addi64(c, 0xcd0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c49bc(Cpu *c) {
    FN_ENTER(0x42c49bcull);
L_42c49bc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x66e11u);
    g_addi64(c, 0xcd8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c49cc(Cpu *c) {
    FN_ENTER(0x42c49ccull);
L_42c49cc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x67211u);
    g_addi64(c, 0xce0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c49dc(Cpu *c) {
    FN_ENTER(0x42c49dcull);
L_42c49dc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x67611u);
    g_addi64(c, 0xce8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c49ec(Cpu *c) {
    FN_ENTER(0x42c49ecull);
L_42c49ec:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x67a11u);
    g_addi64(c, 0xcf0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c49fc(Cpu *c) {
    FN_ENTER(0x42c49fcull);
L_42c49fc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x67e11u);
    g_addi64(c, 0xcf8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4a0c(Cpu *c) {
    FN_ENTER(0x42c4a0cull);
L_42c4a0c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x68211u);
    g_addi64(c, 0xd00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4a1c(Cpu *c) {
    FN_ENTER(0x42c4a1cull);
L_42c4a1c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x68611u);
    g_addi64(c, 0xd08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4a2c(Cpu *c) {
    FN_ENTER(0x42c4a2cull);
L_42c4a2c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x68a11u);
    g_addi64(c, 0xd10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4a3c(Cpu *c) {
    FN_ENTER(0x42c4a3cull);
L_42c4a3c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x68e11u);
    g_addi64(c, 0xd18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4a4c(Cpu *c) {
    FN_ENTER(0x42c4a4cull);
L_42c4a4c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x69211u);
    g_addi64(c, 0xd20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4a5c(Cpu *c) {
    FN_ENTER(0x42c4a5cull);
L_42c4a5c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x69611u);
    g_addi64(c, 0xd28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4a6c(Cpu *c) {
    FN_ENTER(0x42c4a6cull);
L_42c4a6c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x69a11u);
    g_addi64(c, 0xd30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4a7c(Cpu *c) {
    FN_ENTER(0x42c4a7cull);
L_42c4a7c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x69e11u);
    g_addi64(c, 0xd38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4a8c(Cpu *c) {
    FN_ENTER(0x42c4a8cull);
L_42c4a8c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x6a211u);
    g_addi64(c, 0xd40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4a9c(Cpu *c) {
    FN_ENTER(0x42c4a9cull);
L_42c4a9c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x6a611u);
    g_addi64(c, 0xd48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4aac(Cpu *c) {
    FN_ENTER(0x42c4aacull);
L_42c4aac:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x6aa11u);
    g_addi64(c, 0xd50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4abc(Cpu *c) {
    FN_ENTER(0x42c4abcull);
L_42c4abc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x6ae11u);
    g_addi64(c, 0xd58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4acc(Cpu *c) {
    FN_ENTER(0x42c4accull);
L_42c4acc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x6b211u);
    g_addi64(c, 0xd60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4adc(Cpu *c) {
    FN_ENTER(0x42c4adcull);
L_42c4adc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x6b611u);
    g_addi64(c, 0xd68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4aec(Cpu *c) {
    FN_ENTER(0x42c4aecull);
L_42c4aec:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x6ba11u);
    g_addi64(c, 0xd70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4afc(Cpu *c) {
    FN_ENTER(0x42c4afcull);
L_42c4afc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x6be11u);
    g_addi64(c, 0xd78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4b0c(Cpu *c) {
    FN_ENTER(0x42c4b0cull);
L_42c4b0c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x6c211u);
    g_addi64(c, 0xd80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4b1c(Cpu *c) {
    FN_ENTER(0x42c4b1cull);
L_42c4b1c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x6c611u);
    g_addi64(c, 0xd88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4b2c(Cpu *c) {
    FN_ENTER(0x42c4b2cull);
L_42c4b2c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x6ca11u);
    g_addi64(c, 0xd90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4b3c(Cpu *c) {
    FN_ENTER(0x42c4b3cull);
L_42c4b3c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x6ce11u);
    g_addi64(c, 0xd98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4b4c(Cpu *c) {
    FN_ENTER(0x42c4b4cull);
L_42c4b4c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x6d211u);
    g_addi64(c, 0xda0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4b5c(Cpu *c) {
    FN_ENTER(0x42c4b5cull);
L_42c4b5c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x6d611u);
    g_addi64(c, 0xda8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4b6c(Cpu *c) {
    FN_ENTER(0x42c4b6cull);
L_42c4b6c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x6da11u);
    g_addi64(c, 0xdb0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4b7c(Cpu *c) {
    FN_ENTER(0x42c4b7cull);
L_42c4b7c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x6de11u);
    g_addi64(c, 0xdb8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4b8c(Cpu *c) {
    FN_ENTER(0x42c4b8cull);
L_42c4b8c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x6e211u);
    g_addi64(c, 0xdc0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4b9c(Cpu *c) {
    FN_ENTER(0x42c4b9cull);
L_42c4b9c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x6e611u);
    g_addi64(c, 0xdc8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4bac(Cpu *c) {
    FN_ENTER(0x42c4bacull);
L_42c4bac:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x6ea11u);
    g_addi64(c, 0xdd0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4bbc(Cpu *c) {
    FN_ENTER(0x42c4bbcull);
L_42c4bbc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x6ee11u);
    g_addi64(c, 0xdd8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4bcc(Cpu *c) {
    FN_ENTER(0x42c4bccull);
L_42c4bcc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x6f211u);
    g_addi64(c, 0xde0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4bdc(Cpu *c) {
    FN_ENTER(0x42c4bdcull);
L_42c4bdc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x6f611u);
    g_addi64(c, 0xde8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4bec(Cpu *c) {
    FN_ENTER(0x42c4becull);
L_42c4bec:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x6fa11u);
    g_addi64(c, 0xdf0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4bfc(Cpu *c) {
    FN_ENTER(0x42c4bfcull);
L_42c4bfc:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x6fe11u);
    g_addi64(c, 0xdf8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4c0c(Cpu *c) {
    FN_ENTER(0x42c4c0cull);
L_42c4c0c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x70211u);
    g_addi64(c, 0xe00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4c1c(Cpu *c) {
    FN_ENTER(0x42c4c1cull);
L_42c4c1c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x70611u);
    g_addi64(c, 0xe08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4c2c(Cpu *c) {
    FN_ENTER(0x42c4c2cull);
L_42c4c2c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x70a11u);
    g_addi64(c, 0xe10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4c3c(Cpu *c) {
    FN_ENTER(0x42c4c3cull);
L_42c4c3c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x70e11u);
    g_addi64(c, 0xe18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4c4c(Cpu *c) {
    FN_ENTER(0x42c4c4cull);
L_42c4c4c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x71211u);
    g_addi64(c, 0xe20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4c5c(Cpu *c) {
    FN_ENTER(0x42c4c5cull);
L_42c4c5c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x71611u);
    g_addi64(c, 0xe28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4c6c(Cpu *c) {
    FN_ENTER(0x42c4c6cull);
L_42c4c6c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x71a11u);
    g_addi64(c, 0xe30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c4c7c(Cpu *c) {
    FN_ENTER(0x42c4c7cull);
L_42c4c7c:;
    c->x[16] = (uint64_t)(0x46b8000ull);
    g_ld64_u(c, 0x71e11u);
    g_addi64(c, 0xe38210u);
    TAIL_CALL(rt_br(c, 17));
}
