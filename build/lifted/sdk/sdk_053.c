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
void f_42c0e0c(Cpu *c) {
    FN_ENTER(0x42c0e0cull);
L_42c0e0c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x78211u);
    g_addi64(c, 0xf00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0e1c(Cpu *c) {
    FN_ENTER(0x42c0e1cull);
L_42c0e1c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x78611u);
    g_addi64(c, 0xf08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0e2c(Cpu *c) {
    FN_ENTER(0x42c0e2cull);
L_42c0e2c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x78a11u);
    g_addi64(c, 0xf10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0e3c(Cpu *c) {
    FN_ENTER(0x42c0e3cull);
L_42c0e3c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x78e11u);
    g_addi64(c, 0xf18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0e4c(Cpu *c) {
    FN_ENTER(0x42c0e4cull);
L_42c0e4c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x79211u);
    g_addi64(c, 0xf20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0e5c(Cpu *c) {
    FN_ENTER(0x42c0e5cull);
L_42c0e5c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x79611u);
    g_addi64(c, 0xf28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0e6c(Cpu *c) {
    FN_ENTER(0x42c0e6cull);
L_42c0e6c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x79a11u);
    g_addi64(c, 0xf30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0e7c(Cpu *c) {
    FN_ENTER(0x42c0e7cull);
L_42c0e7c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x79e11u);
    g_addi64(c, 0xf38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0e8c(Cpu *c) {
    FN_ENTER(0x42c0e8cull);
L_42c0e8c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x7a211u);
    g_addi64(c, 0xf40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0e9c(Cpu *c) {
    FN_ENTER(0x42c0e9cull);
L_42c0e9c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x7a611u);
    g_addi64(c, 0xf48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0eac(Cpu *c) {
    FN_ENTER(0x42c0eacull);
L_42c0eac:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x7aa11u);
    g_addi64(c, 0xf50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0ebc(Cpu *c) {
    FN_ENTER(0x42c0ebcull);
L_42c0ebc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x7ae11u);
    g_addi64(c, 0xf58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0ecc(Cpu *c) {
    FN_ENTER(0x42c0eccull);
L_42c0ecc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x7b211u);
    g_addi64(c, 0xf60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0edc(Cpu *c) {
    FN_ENTER(0x42c0edcull);
L_42c0edc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x7b611u);
    g_addi64(c, 0xf68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0eec(Cpu *c) {
    FN_ENTER(0x42c0eecull);
L_42c0eec:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x7ba11u);
    g_addi64(c, 0xf70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0efc(Cpu *c) {
    FN_ENTER(0x42c0efcull);
L_42c0efc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x7be11u);
    g_addi64(c, 0xf78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0f0c(Cpu *c) {
    FN_ENTER(0x42c0f0cull);
L_42c0f0c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x7c211u);
    g_addi64(c, 0xf80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0f1c(Cpu *c) {
    FN_ENTER(0x42c0f1cull);
L_42c0f1c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x7c611u);
    g_addi64(c, 0xf88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0f2c(Cpu *c) {
    FN_ENTER(0x42c0f2cull);
L_42c0f2c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x7ca11u);
    g_addi64(c, 0xf90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0f3c(Cpu *c) {
    FN_ENTER(0x42c0f3cull);
L_42c0f3c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x7ce11u);
    g_addi64(c, 0xf98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0f4c(Cpu *c) {
    FN_ENTER(0x42c0f4cull);
L_42c0f4c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x7d211u);
    g_addi64(c, 0xfa0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0f5c(Cpu *c) {
    FN_ENTER(0x42c0f5cull);
L_42c0f5c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x7d611u);
    g_addi64(c, 0xfa8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0f6c(Cpu *c) {
    FN_ENTER(0x42c0f6cull);
L_42c0f6c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x7da11u);
    g_addi64(c, 0xfb0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0f7c(Cpu *c) {
    FN_ENTER(0x42c0f7cull);
L_42c0f7c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x7de11u);
    g_addi64(c, 0xfb8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0f8c(Cpu *c) {
    FN_ENTER(0x42c0f8cull);
L_42c0f8c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x7e211u);
    g_addi64(c, 0xfc0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0f9c(Cpu *c) {
    FN_ENTER(0x42c0f9cull);
L_42c0f9c:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x7e611u);
    g_addi64(c, 0xfc8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0fac(Cpu *c) {
    FN_ENTER(0x42c0facull);
L_42c0fac:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x7ea11u);
    g_addi64(c, 0xfd0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0fbc(Cpu *c) {
    FN_ENTER(0x42c0fbcull);
L_42c0fbc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x7ee11u);
    g_addi64(c, 0xfd8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0fcc(Cpu *c) {
    FN_ENTER(0x42c0fccull);
L_42c0fcc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x7f211u);
    g_addi64(c, 0xfe0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0fdc(Cpu *c) {
    FN_ENTER(0x42c0fdcull);
L_42c0fdc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x7f611u);
    g_addi64(c, 0xfe8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0fec(Cpu *c) {
    FN_ENTER(0x42c0fecull);
L_42c0fec:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x7fa11u);
    g_addi64(c, 0xff0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c0ffc(Cpu *c) {
    FN_ENTER(0x42c0ffcull);
L_42c0ffc:;
    c->x[16] = (uint64_t)(0x46b6000ull);
    g_ld64_u(c, 0x7fe11u);
    g_addi64(c, 0xff8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c100c(Cpu *c) {
    FN_ENTER(0x42c100cull);
L_42c100c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x211u);
    g_addi64(c, 0x210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c101c(Cpu *c) {
    FN_ENTER(0x42c101cull);
L_42c101c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x611u);
    g_addi64(c, 0x8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c102c(Cpu *c) {
    FN_ENTER(0x42c102cull);
L_42c102c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0xa11u);
    g_addi64(c, 0x10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c103c(Cpu *c) {
    FN_ENTER(0x42c103cull);
L_42c103c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0xe11u);
    g_addi64(c, 0x18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c104c(Cpu *c) {
    FN_ENTER(0x42c104cull);
L_42c104c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x1211u);
    g_addi64(c, 0x20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c105c(Cpu *c) {
    FN_ENTER(0x42c105cull);
L_42c105c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x1611u);
    g_addi64(c, 0x28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c106c(Cpu *c) {
    FN_ENTER(0x42c106cull);
L_42c106c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x1a11u);
    g_addi64(c, 0x30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c107c(Cpu *c) {
    FN_ENTER(0x42c107cull);
L_42c107c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x1e11u);
    g_addi64(c, 0x38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c108c(Cpu *c) {
    FN_ENTER(0x42c108cull);
L_42c108c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x2211u);
    g_addi64(c, 0x40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c109c(Cpu *c) {
    FN_ENTER(0x42c109cull);
L_42c109c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x2611u);
    g_addi64(c, 0x48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c10ac(Cpu *c) {
    FN_ENTER(0x42c10acull);
L_42c10ac:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x2a11u);
    g_addi64(c, 0x50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c10bc(Cpu *c) {
    FN_ENTER(0x42c10bcull);
L_42c10bc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x2e11u);
    g_addi64(c, 0x58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c10cc(Cpu *c) {
    FN_ENTER(0x42c10ccull);
L_42c10cc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x3211u);
    g_addi64(c, 0x60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c10dc(Cpu *c) {
    FN_ENTER(0x42c10dcull);
L_42c10dc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x3611u);
    g_addi64(c, 0x68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c10ec(Cpu *c) {
    FN_ENTER(0x42c10ecull);
L_42c10ec:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x3a11u);
    g_addi64(c, 0x70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c10fc(Cpu *c) {
    FN_ENTER(0x42c10fcull);
L_42c10fc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x3e11u);
    g_addi64(c, 0x78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c110c(Cpu *c) {
    FN_ENTER(0x42c110cull);
L_42c110c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x4211u);
    g_addi64(c, 0x80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c111c(Cpu *c) {
    FN_ENTER(0x42c111cull);
L_42c111c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x4611u);
    g_addi64(c, 0x88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c112c(Cpu *c) {
    FN_ENTER(0x42c112cull);
L_42c112c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x4a11u);
    g_addi64(c, 0x90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c113c(Cpu *c) {
    FN_ENTER(0x42c113cull);
L_42c113c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x4e11u);
    g_addi64(c, 0x98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c114c(Cpu *c) {
    FN_ENTER(0x42c114cull);
L_42c114c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x5211u);
    g_addi64(c, 0xa0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c115c(Cpu *c) {
    FN_ENTER(0x42c115cull);
L_42c115c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x5611u);
    g_addi64(c, 0xa8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c116c(Cpu *c) {
    FN_ENTER(0x42c116cull);
L_42c116c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x5a11u);
    g_addi64(c, 0xb0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c117c(Cpu *c) {
    FN_ENTER(0x42c117cull);
L_42c117c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x5e11u);
    g_addi64(c, 0xb8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c118c(Cpu *c) {
    FN_ENTER(0x42c118cull);
L_42c118c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x6211u);
    g_addi64(c, 0xc0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c119c(Cpu *c) {
    FN_ENTER(0x42c119cull);
L_42c119c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x6611u);
    g_addi64(c, 0xc8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c11ac(Cpu *c) {
    FN_ENTER(0x42c11acull);
L_42c11ac:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x6a11u);
    g_addi64(c, 0xd0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c11bc(Cpu *c) {
    FN_ENTER(0x42c11bcull);
L_42c11bc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x6e11u);
    g_addi64(c, 0xd8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c11cc(Cpu *c) {
    FN_ENTER(0x42c11ccull);
L_42c11cc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x7211u);
    g_addi64(c, 0xe0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c11dc(Cpu *c) {
    FN_ENTER(0x42c11dcull);
L_42c11dc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x7611u);
    g_addi64(c, 0xe8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c11ec(Cpu *c) {
    FN_ENTER(0x42c11ecull);
L_42c11ec:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x7a11u);
    g_addi64(c, 0xf0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c11fc(Cpu *c) {
    FN_ENTER(0x42c11fcull);
L_42c11fc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x7e11u);
    g_addi64(c, 0xf8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c120c(Cpu *c) {
    FN_ENTER(0x42c120cull);
L_42c120c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x8211u);
    g_addi64(c, 0x100210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c121c(Cpu *c) {
    FN_ENTER(0x42c121cull);
L_42c121c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x8611u);
    g_addi64(c, 0x108210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c122c(Cpu *c) {
    FN_ENTER(0x42c122cull);
L_42c122c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x8a11u);
    g_addi64(c, 0x110210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c123c(Cpu *c) {
    FN_ENTER(0x42c123cull);
L_42c123c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x8e11u);
    g_addi64(c, 0x118210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c124c(Cpu *c) {
    FN_ENTER(0x42c124cull);
L_42c124c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x9211u);
    g_addi64(c, 0x120210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c125c(Cpu *c) {
    FN_ENTER(0x42c125cull);
L_42c125c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x9611u);
    g_addi64(c, 0x128210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c126c(Cpu *c) {
    FN_ENTER(0x42c126cull);
L_42c126c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x9a11u);
    g_addi64(c, 0x130210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c127c(Cpu *c) {
    FN_ENTER(0x42c127cull);
L_42c127c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x9e11u);
    g_addi64(c, 0x138210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c128c(Cpu *c) {
    FN_ENTER(0x42c128cull);
L_42c128c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0xa211u);
    g_addi64(c, 0x140210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c129c(Cpu *c) {
    FN_ENTER(0x42c129cull);
L_42c129c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0xa611u);
    g_addi64(c, 0x148210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c12ac(Cpu *c) {
    FN_ENTER(0x42c12acull);
L_42c12ac:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0xaa11u);
    g_addi64(c, 0x150210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c12bc(Cpu *c) {
    FN_ENTER(0x42c12bcull);
L_42c12bc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0xae11u);
    g_addi64(c, 0x158210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c12cc(Cpu *c) {
    FN_ENTER(0x42c12ccull);
L_42c12cc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0xb211u);
    g_addi64(c, 0x160210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c12dc(Cpu *c) {
    FN_ENTER(0x42c12dcull);
L_42c12dc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0xb611u);
    g_addi64(c, 0x168210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c12ec(Cpu *c) {
    FN_ENTER(0x42c12ecull);
L_42c12ec:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0xba11u);
    g_addi64(c, 0x170210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c12fc(Cpu *c) {
    FN_ENTER(0x42c12fcull);
L_42c12fc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0xbe11u);
    g_addi64(c, 0x178210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c130c(Cpu *c) {
    FN_ENTER(0x42c130cull);
L_42c130c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0xc211u);
    g_addi64(c, 0x180210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c131c(Cpu *c) {
    FN_ENTER(0x42c131cull);
L_42c131c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0xc611u);
    g_addi64(c, 0x188210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c132c(Cpu *c) {
    FN_ENTER(0x42c132cull);
L_42c132c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0xca11u);
    g_addi64(c, 0x190210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c133c(Cpu *c) {
    FN_ENTER(0x42c133cull);
L_42c133c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0xce11u);
    g_addi64(c, 0x198210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c134c(Cpu *c) {
    FN_ENTER(0x42c134cull);
L_42c134c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0xd211u);
    g_addi64(c, 0x1a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c135c(Cpu *c) {
    FN_ENTER(0x42c135cull);
L_42c135c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0xd611u);
    g_addi64(c, 0x1a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c136c(Cpu *c) {
    FN_ENTER(0x42c136cull);
L_42c136c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0xda11u);
    g_addi64(c, 0x1b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c137c(Cpu *c) {
    FN_ENTER(0x42c137cull);
L_42c137c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0xde11u);
    g_addi64(c, 0x1b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c138c(Cpu *c) {
    FN_ENTER(0x42c138cull);
L_42c138c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0xe211u);
    g_addi64(c, 0x1c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c139c(Cpu *c) {
    FN_ENTER(0x42c139cull);
L_42c139c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0xe611u);
    g_addi64(c, 0x1c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c13ac(Cpu *c) {
    FN_ENTER(0x42c13acull);
L_42c13ac:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0xea11u);
    g_addi64(c, 0x1d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c13bc(Cpu *c) {
    FN_ENTER(0x42c13bcull);
L_42c13bc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0xee11u);
    g_addi64(c, 0x1d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c13cc(Cpu *c) {
    FN_ENTER(0x42c13ccull);
L_42c13cc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0xf211u);
    g_addi64(c, 0x1e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c13dc(Cpu *c) {
    FN_ENTER(0x42c13dcull);
L_42c13dc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0xf611u);
    g_addi64(c, 0x1e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c13ec(Cpu *c) {
    FN_ENTER(0x42c13ecull);
L_42c13ec:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0xfa11u);
    g_addi64(c, 0x1f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c13fc(Cpu *c) {
    FN_ENTER(0x42c13fcull);
L_42c13fc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0xfe11u);
    g_addi64(c, 0x1f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c140c(Cpu *c) {
    FN_ENTER(0x42c140cull);
L_42c140c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x10211u);
    g_addi64(c, 0x200210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c141c(Cpu *c) {
    FN_ENTER(0x42c141cull);
L_42c141c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x10611u);
    g_addi64(c, 0x208210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c142c(Cpu *c) {
    FN_ENTER(0x42c142cull);
L_42c142c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x10a11u);
    g_addi64(c, 0x210210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c143c(Cpu *c) {
    FN_ENTER(0x42c143cull);
L_42c143c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x10e11u);
    g_addi64(c, 0x218210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c144c(Cpu *c) {
    FN_ENTER(0x42c144cull);
L_42c144c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x11211u);
    g_addi64(c, 0x220210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c145c(Cpu *c) {
    FN_ENTER(0x42c145cull);
L_42c145c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x11611u);
    g_addi64(c, 0x228210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c146c(Cpu *c) {
    FN_ENTER(0x42c146cull);
L_42c146c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x11a11u);
    g_addi64(c, 0x230210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c147c(Cpu *c) {
    FN_ENTER(0x42c147cull);
L_42c147c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x11e11u);
    g_addi64(c, 0x238210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c148c(Cpu *c) {
    FN_ENTER(0x42c148cull);
L_42c148c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x12211u);
    g_addi64(c, 0x240210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c149c(Cpu *c) {
    FN_ENTER(0x42c149cull);
L_42c149c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x12611u);
    g_addi64(c, 0x248210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c14ac(Cpu *c) {
    FN_ENTER(0x42c14acull);
L_42c14ac:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x12a11u);
    g_addi64(c, 0x250210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c14bc(Cpu *c) {
    FN_ENTER(0x42c14bcull);
L_42c14bc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x12e11u);
    g_addi64(c, 0x258210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c14cc(Cpu *c) {
    FN_ENTER(0x42c14ccull);
L_42c14cc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x13211u);
    g_addi64(c, 0x260210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c14dc(Cpu *c) {
    FN_ENTER(0x42c14dcull);
L_42c14dc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x13611u);
    g_addi64(c, 0x268210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c14ec(Cpu *c) {
    FN_ENTER(0x42c14ecull);
L_42c14ec:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x13a11u);
    g_addi64(c, 0x270210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c14fc(Cpu *c) {
    FN_ENTER(0x42c14fcull);
L_42c14fc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x13e11u);
    g_addi64(c, 0x278210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c150c(Cpu *c) {
    FN_ENTER(0x42c150cull);
L_42c150c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x14211u);
    g_addi64(c, 0x280210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c151c(Cpu *c) {
    FN_ENTER(0x42c151cull);
L_42c151c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x14611u);
    g_addi64(c, 0x288210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c152c(Cpu *c) {
    FN_ENTER(0x42c152cull);
L_42c152c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x14a11u);
    g_addi64(c, 0x290210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c153c(Cpu *c) {
    FN_ENTER(0x42c153cull);
L_42c153c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x14e11u);
    g_addi64(c, 0x298210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c154c(Cpu *c) {
    FN_ENTER(0x42c154cull);
L_42c154c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x15211u);
    g_addi64(c, 0x2a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c155c(Cpu *c) {
    FN_ENTER(0x42c155cull);
L_42c155c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x15611u);
    g_addi64(c, 0x2a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c156c(Cpu *c) {
    FN_ENTER(0x42c156cull);
L_42c156c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x15a11u);
    g_addi64(c, 0x2b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c157c(Cpu *c) {
    FN_ENTER(0x42c157cull);
L_42c157c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x15e11u);
    g_addi64(c, 0x2b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c158c(Cpu *c) {
    FN_ENTER(0x42c158cull);
L_42c158c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x16211u);
    g_addi64(c, 0x2c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c159c(Cpu *c) {
    FN_ENTER(0x42c159cull);
L_42c159c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x16611u);
    g_addi64(c, 0x2c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c15ac(Cpu *c) {
    FN_ENTER(0x42c15acull);
L_42c15ac:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x16a11u);
    g_addi64(c, 0x2d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c15bc(Cpu *c) {
    FN_ENTER(0x42c15bcull);
L_42c15bc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x16e11u);
    g_addi64(c, 0x2d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c15cc(Cpu *c) {
    FN_ENTER(0x42c15ccull);
L_42c15cc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x17211u);
    g_addi64(c, 0x2e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c15dc(Cpu *c) {
    FN_ENTER(0x42c15dcull);
L_42c15dc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x17611u);
    g_addi64(c, 0x2e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c15ec(Cpu *c) {
    FN_ENTER(0x42c15ecull);
L_42c15ec:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x17a11u);
    g_addi64(c, 0x2f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c15fc(Cpu *c) {
    FN_ENTER(0x42c15fcull);
L_42c15fc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x17e11u);
    g_addi64(c, 0x2f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c160c(Cpu *c) {
    FN_ENTER(0x42c160cull);
L_42c160c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x18211u);
    g_addi64(c, 0x300210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c161c(Cpu *c) {
    FN_ENTER(0x42c161cull);
L_42c161c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x18611u);
    g_addi64(c, 0x308210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c162c(Cpu *c) {
    FN_ENTER(0x42c162cull);
L_42c162c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x18a11u);
    g_addi64(c, 0x310210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c163c(Cpu *c) {
    FN_ENTER(0x42c163cull);
L_42c163c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x18e11u);
    g_addi64(c, 0x318210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c164c(Cpu *c) {
    FN_ENTER(0x42c164cull);
L_42c164c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x19211u);
    g_addi64(c, 0x320210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c165c(Cpu *c) {
    FN_ENTER(0x42c165cull);
L_42c165c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x19611u);
    g_addi64(c, 0x328210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c166c(Cpu *c) {
    FN_ENTER(0x42c166cull);
L_42c166c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x19a11u);
    g_addi64(c, 0x330210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c167c(Cpu *c) {
    FN_ENTER(0x42c167cull);
L_42c167c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x19e11u);
    g_addi64(c, 0x338210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c168c(Cpu *c) {
    FN_ENTER(0x42c168cull);
L_42c168c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x1a211u);
    g_addi64(c, 0x340210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c169c(Cpu *c) {
    FN_ENTER(0x42c169cull);
L_42c169c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x1a611u);
    g_addi64(c, 0x348210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c16ac(Cpu *c) {
    FN_ENTER(0x42c16acull);
L_42c16ac:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x1aa11u);
    g_addi64(c, 0x350210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c16bc(Cpu *c) {
    FN_ENTER(0x42c16bcull);
L_42c16bc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x1ae11u);
    g_addi64(c, 0x358210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c16cc(Cpu *c) {
    FN_ENTER(0x42c16ccull);
L_42c16cc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x1b211u);
    g_addi64(c, 0x360210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c16dc(Cpu *c) {
    FN_ENTER(0x42c16dcull);
L_42c16dc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x1b611u);
    g_addi64(c, 0x368210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c16ec(Cpu *c) {
    FN_ENTER(0x42c16ecull);
L_42c16ec:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x1ba11u);
    g_addi64(c, 0x370210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c16fc(Cpu *c) {
    FN_ENTER(0x42c16fcull);
L_42c16fc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x1be11u);
    g_addi64(c, 0x378210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c170c(Cpu *c) {
    FN_ENTER(0x42c170cull);
L_42c170c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x1c211u);
    g_addi64(c, 0x380210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c171c(Cpu *c) {
    FN_ENTER(0x42c171cull);
L_42c171c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x1c611u);
    g_addi64(c, 0x388210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c172c(Cpu *c) {
    FN_ENTER(0x42c172cull);
L_42c172c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x1ca11u);
    g_addi64(c, 0x390210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c173c(Cpu *c) {
    FN_ENTER(0x42c173cull);
L_42c173c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x1ce11u);
    g_addi64(c, 0x398210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c174c(Cpu *c) {
    FN_ENTER(0x42c174cull);
L_42c174c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x1d211u);
    g_addi64(c, 0x3a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c175c(Cpu *c) {
    FN_ENTER(0x42c175cull);
L_42c175c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x1d611u);
    g_addi64(c, 0x3a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c176c(Cpu *c) {
    FN_ENTER(0x42c176cull);
L_42c176c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x1da11u);
    g_addi64(c, 0x3b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c177c(Cpu *c) {
    FN_ENTER(0x42c177cull);
L_42c177c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x1de11u);
    g_addi64(c, 0x3b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c178c(Cpu *c) {
    FN_ENTER(0x42c178cull);
L_42c178c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x1e211u);
    g_addi64(c, 0x3c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c179c(Cpu *c) {
    FN_ENTER(0x42c179cull);
L_42c179c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x1e611u);
    g_addi64(c, 0x3c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c17ac(Cpu *c) {
    FN_ENTER(0x42c17acull);
L_42c17ac:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x1ea11u);
    g_addi64(c, 0x3d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c17bc(Cpu *c) {
    FN_ENTER(0x42c17bcull);
L_42c17bc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x1ee11u);
    g_addi64(c, 0x3d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c17cc(Cpu *c) {
    FN_ENTER(0x42c17ccull);
L_42c17cc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x1f211u);
    g_addi64(c, 0x3e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c17dc(Cpu *c) {
    FN_ENTER(0x42c17dcull);
L_42c17dc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x1f611u);
    g_addi64(c, 0x3e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c17ec(Cpu *c) {
    FN_ENTER(0x42c17ecull);
L_42c17ec:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x1fa11u);
    g_addi64(c, 0x3f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c17fc(Cpu *c) {
    FN_ENTER(0x42c17fcull);
L_42c17fc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x1fe11u);
    g_addi64(c, 0x3f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c180c(Cpu *c) {
    FN_ENTER(0x42c180cull);
L_42c180c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x20211u);
    g_addi64(c, 0x400210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c181c(Cpu *c) {
    FN_ENTER(0x42c181cull);
L_42c181c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x20611u);
    g_addi64(c, 0x408210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c182c(Cpu *c) {
    FN_ENTER(0x42c182cull);
L_42c182c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x20a11u);
    g_addi64(c, 0x410210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c183c(Cpu *c) {
    FN_ENTER(0x42c183cull);
L_42c183c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x20e11u);
    g_addi64(c, 0x418210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c184c(Cpu *c) {
    FN_ENTER(0x42c184cull);
L_42c184c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x21211u);
    g_addi64(c, 0x420210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c185c(Cpu *c) {
    FN_ENTER(0x42c185cull);
L_42c185c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x21611u);
    g_addi64(c, 0x428210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c186c(Cpu *c) {
    FN_ENTER(0x42c186cull);
L_42c186c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x21a11u);
    g_addi64(c, 0x430210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c187c(Cpu *c) {
    FN_ENTER(0x42c187cull);
L_42c187c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x21e11u);
    g_addi64(c, 0x438210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c188c(Cpu *c) {
    FN_ENTER(0x42c188cull);
L_42c188c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x22211u);
    g_addi64(c, 0x440210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c189c(Cpu *c) {
    FN_ENTER(0x42c189cull);
L_42c189c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x22611u);
    g_addi64(c, 0x448210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c18ac(Cpu *c) {
    FN_ENTER(0x42c18acull);
L_42c18ac:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x22a11u);
    g_addi64(c, 0x450210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c18bc(Cpu *c) {
    FN_ENTER(0x42c18bcull);
L_42c18bc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x22e11u);
    g_addi64(c, 0x458210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c18cc(Cpu *c) {
    FN_ENTER(0x42c18ccull);
L_42c18cc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x23211u);
    g_addi64(c, 0x460210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c18dc(Cpu *c) {
    FN_ENTER(0x42c18dcull);
L_42c18dc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x23611u);
    g_addi64(c, 0x468210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c18ec(Cpu *c) {
    FN_ENTER(0x42c18ecull);
L_42c18ec:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x23a11u);
    g_addi64(c, 0x470210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c18fc(Cpu *c) {
    FN_ENTER(0x42c18fcull);
L_42c18fc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x23e11u);
    g_addi64(c, 0x478210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c190c(Cpu *c) {
    FN_ENTER(0x42c190cull);
L_42c190c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x24211u);
    g_addi64(c, 0x480210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c191c(Cpu *c) {
    FN_ENTER(0x42c191cull);
L_42c191c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x24611u);
    g_addi64(c, 0x488210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c192c(Cpu *c) {
    FN_ENTER(0x42c192cull);
L_42c192c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x24a11u);
    g_addi64(c, 0x490210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c193c(Cpu *c) {
    FN_ENTER(0x42c193cull);
L_42c193c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x24e11u);
    g_addi64(c, 0x498210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c194c(Cpu *c) {
    FN_ENTER(0x42c194cull);
L_42c194c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x25211u);
    g_addi64(c, 0x4a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c195c(Cpu *c) {
    FN_ENTER(0x42c195cull);
L_42c195c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x25611u);
    g_addi64(c, 0x4a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c196c(Cpu *c) {
    FN_ENTER(0x42c196cull);
L_42c196c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x25a11u);
    g_addi64(c, 0x4b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c197c(Cpu *c) {
    FN_ENTER(0x42c197cull);
L_42c197c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x25e11u);
    g_addi64(c, 0x4b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c198c(Cpu *c) {
    FN_ENTER(0x42c198cull);
L_42c198c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x26211u);
    g_addi64(c, 0x4c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c199c(Cpu *c) {
    FN_ENTER(0x42c199cull);
L_42c199c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x26611u);
    g_addi64(c, 0x4c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c19ac(Cpu *c) {
    FN_ENTER(0x42c19acull);
L_42c19ac:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x26a11u);
    g_addi64(c, 0x4d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c19bc(Cpu *c) {
    FN_ENTER(0x42c19bcull);
L_42c19bc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x26e11u);
    g_addi64(c, 0x4d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c19cc(Cpu *c) {
    FN_ENTER(0x42c19ccull);
L_42c19cc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x27211u);
    g_addi64(c, 0x4e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c19dc(Cpu *c) {
    FN_ENTER(0x42c19dcull);
L_42c19dc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x27611u);
    g_addi64(c, 0x4e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c19ec(Cpu *c) {
    FN_ENTER(0x42c19ecull);
L_42c19ec:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x27a11u);
    g_addi64(c, 0x4f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c19fc(Cpu *c) {
    FN_ENTER(0x42c19fcull);
L_42c19fc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x27e11u);
    g_addi64(c, 0x4f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1a0c(Cpu *c) {
    FN_ENTER(0x42c1a0cull);
L_42c1a0c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x28211u);
    g_addi64(c, 0x500210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1a1c(Cpu *c) {
    FN_ENTER(0x42c1a1cull);
L_42c1a1c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x28611u);
    g_addi64(c, 0x508210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1a2c(Cpu *c) {
    FN_ENTER(0x42c1a2cull);
L_42c1a2c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x28a11u);
    g_addi64(c, 0x510210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1a3c(Cpu *c) {
    FN_ENTER(0x42c1a3cull);
L_42c1a3c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x28e11u);
    g_addi64(c, 0x518210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1a4c(Cpu *c) {
    FN_ENTER(0x42c1a4cull);
L_42c1a4c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x29211u);
    g_addi64(c, 0x520210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1a5c(Cpu *c) {
    FN_ENTER(0x42c1a5cull);
L_42c1a5c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x29611u);
    g_addi64(c, 0x528210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1a6c(Cpu *c) {
    FN_ENTER(0x42c1a6cull);
L_42c1a6c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x29a11u);
    g_addi64(c, 0x530210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1a7c(Cpu *c) {
    FN_ENTER(0x42c1a7cull);
L_42c1a7c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x29e11u);
    g_addi64(c, 0x538210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1a8c(Cpu *c) {
    FN_ENTER(0x42c1a8cull);
L_42c1a8c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x2a211u);
    g_addi64(c, 0x540210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1a9c(Cpu *c) {
    FN_ENTER(0x42c1a9cull);
L_42c1a9c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x2a611u);
    g_addi64(c, 0x548210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1aac(Cpu *c) {
    FN_ENTER(0x42c1aacull);
L_42c1aac:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x2aa11u);
    g_addi64(c, 0x550210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1abc(Cpu *c) {
    FN_ENTER(0x42c1abcull);
L_42c1abc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x2ae11u);
    g_addi64(c, 0x558210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1acc(Cpu *c) {
    FN_ENTER(0x42c1accull);
L_42c1acc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x2b211u);
    g_addi64(c, 0x560210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1adc(Cpu *c) {
    FN_ENTER(0x42c1adcull);
L_42c1adc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x2b611u);
    g_addi64(c, 0x568210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1aec(Cpu *c) {
    FN_ENTER(0x42c1aecull);
L_42c1aec:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x2ba11u);
    g_addi64(c, 0x570210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1afc(Cpu *c) {
    FN_ENTER(0x42c1afcull);
L_42c1afc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x2be11u);
    g_addi64(c, 0x578210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1b0c(Cpu *c) {
    FN_ENTER(0x42c1b0cull);
L_42c1b0c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x2c211u);
    g_addi64(c, 0x580210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1b1c(Cpu *c) {
    FN_ENTER(0x42c1b1cull);
L_42c1b1c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x2c611u);
    g_addi64(c, 0x588210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1b2c(Cpu *c) {
    FN_ENTER(0x42c1b2cull);
L_42c1b2c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x2ca11u);
    g_addi64(c, 0x590210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1b3c(Cpu *c) {
    FN_ENTER(0x42c1b3cull);
L_42c1b3c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x2ce11u);
    g_addi64(c, 0x598210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1b4c(Cpu *c) {
    FN_ENTER(0x42c1b4cull);
L_42c1b4c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x2d211u);
    g_addi64(c, 0x5a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1b5c(Cpu *c) {
    FN_ENTER(0x42c1b5cull);
L_42c1b5c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x2d611u);
    g_addi64(c, 0x5a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1b6c(Cpu *c) {
    FN_ENTER(0x42c1b6cull);
L_42c1b6c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x2da11u);
    g_addi64(c, 0x5b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1b7c(Cpu *c) {
    FN_ENTER(0x42c1b7cull);
L_42c1b7c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x2de11u);
    g_addi64(c, 0x5b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1b8c(Cpu *c) {
    FN_ENTER(0x42c1b8cull);
L_42c1b8c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x2e211u);
    g_addi64(c, 0x5c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1b9c(Cpu *c) {
    FN_ENTER(0x42c1b9cull);
L_42c1b9c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x2e611u);
    g_addi64(c, 0x5c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1bac(Cpu *c) {
    FN_ENTER(0x42c1bacull);
L_42c1bac:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x2ea11u);
    g_addi64(c, 0x5d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1bbc(Cpu *c) {
    FN_ENTER(0x42c1bbcull);
L_42c1bbc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x2ee11u);
    g_addi64(c, 0x5d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1bcc(Cpu *c) {
    FN_ENTER(0x42c1bccull);
L_42c1bcc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x2f211u);
    g_addi64(c, 0x5e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1bdc(Cpu *c) {
    FN_ENTER(0x42c1bdcull);
L_42c1bdc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x2f611u);
    g_addi64(c, 0x5e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1bec(Cpu *c) {
    FN_ENTER(0x42c1becull);
L_42c1bec:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x2fa11u);
    g_addi64(c, 0x5f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1bfc(Cpu *c) {
    FN_ENTER(0x42c1bfcull);
L_42c1bfc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x2fe11u);
    g_addi64(c, 0x5f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1c0c(Cpu *c) {
    FN_ENTER(0x42c1c0cull);
L_42c1c0c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x30211u);
    g_addi64(c, 0x600210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1c1c(Cpu *c) {
    FN_ENTER(0x42c1c1cull);
L_42c1c1c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x30611u);
    g_addi64(c, 0x608210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1c2c(Cpu *c) {
    FN_ENTER(0x42c1c2cull);
L_42c1c2c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x30a11u);
    g_addi64(c, 0x610210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1c3c(Cpu *c) {
    FN_ENTER(0x42c1c3cull);
L_42c1c3c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x30e11u);
    g_addi64(c, 0x618210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1c4c(Cpu *c) {
    FN_ENTER(0x42c1c4cull);
L_42c1c4c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x31211u);
    g_addi64(c, 0x620210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1c5c(Cpu *c) {
    FN_ENTER(0x42c1c5cull);
L_42c1c5c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x31611u);
    g_addi64(c, 0x628210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1c6c(Cpu *c) {
    FN_ENTER(0x42c1c6cull);
L_42c1c6c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x31a11u);
    g_addi64(c, 0x630210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1c7c(Cpu *c) {
    FN_ENTER(0x42c1c7cull);
L_42c1c7c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x31e11u);
    g_addi64(c, 0x638210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1c8c(Cpu *c) {
    FN_ENTER(0x42c1c8cull);
L_42c1c8c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x32211u);
    g_addi64(c, 0x640210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1c9c(Cpu *c) {
    FN_ENTER(0x42c1c9cull);
L_42c1c9c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x32611u);
    g_addi64(c, 0x648210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1cac(Cpu *c) {
    FN_ENTER(0x42c1cacull);
L_42c1cac:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x32a11u);
    g_addi64(c, 0x650210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1cbc(Cpu *c) {
    FN_ENTER(0x42c1cbcull);
L_42c1cbc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x32e11u);
    g_addi64(c, 0x658210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1ccc(Cpu *c) {
    FN_ENTER(0x42c1cccull);
L_42c1ccc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x33211u);
    g_addi64(c, 0x660210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1cdc(Cpu *c) {
    FN_ENTER(0x42c1cdcull);
L_42c1cdc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x33611u);
    g_addi64(c, 0x668210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1cec(Cpu *c) {
    FN_ENTER(0x42c1cecull);
L_42c1cec:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x33a11u);
    g_addi64(c, 0x670210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1cfc(Cpu *c) {
    FN_ENTER(0x42c1cfcull);
L_42c1cfc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x33e11u);
    g_addi64(c, 0x678210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1d0c(Cpu *c) {
    FN_ENTER(0x42c1d0cull);
L_42c1d0c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x34211u);
    g_addi64(c, 0x680210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1d1c(Cpu *c) {
    FN_ENTER(0x42c1d1cull);
L_42c1d1c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x34611u);
    g_addi64(c, 0x688210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1d2c(Cpu *c) {
    FN_ENTER(0x42c1d2cull);
L_42c1d2c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x34a11u);
    g_addi64(c, 0x690210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1d3c(Cpu *c) {
    FN_ENTER(0x42c1d3cull);
L_42c1d3c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x34e11u);
    g_addi64(c, 0x698210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1d4c(Cpu *c) {
    FN_ENTER(0x42c1d4cull);
L_42c1d4c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x35211u);
    g_addi64(c, 0x6a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1d5c(Cpu *c) {
    FN_ENTER(0x42c1d5cull);
L_42c1d5c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x35611u);
    g_addi64(c, 0x6a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1d6c(Cpu *c) {
    FN_ENTER(0x42c1d6cull);
L_42c1d6c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x35a11u);
    g_addi64(c, 0x6b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1d7c(Cpu *c) {
    FN_ENTER(0x42c1d7cull);
L_42c1d7c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x35e11u);
    g_addi64(c, 0x6b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1d8c(Cpu *c) {
    FN_ENTER(0x42c1d8cull);
L_42c1d8c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x36211u);
    g_addi64(c, 0x6c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1d9c(Cpu *c) {
    FN_ENTER(0x42c1d9cull);
L_42c1d9c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x36611u);
    g_addi64(c, 0x6c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1dac(Cpu *c) {
    FN_ENTER(0x42c1dacull);
L_42c1dac:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x36a11u);
    g_addi64(c, 0x6d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1dbc(Cpu *c) {
    FN_ENTER(0x42c1dbcull);
L_42c1dbc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x36e11u);
    g_addi64(c, 0x6d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1dcc(Cpu *c) {
    FN_ENTER(0x42c1dccull);
L_42c1dcc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x37211u);
    g_addi64(c, 0x6e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1ddc(Cpu *c) {
    FN_ENTER(0x42c1ddcull);
L_42c1ddc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x37611u);
    g_addi64(c, 0x6e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1dec(Cpu *c) {
    FN_ENTER(0x42c1decull);
L_42c1dec:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x37a11u);
    g_addi64(c, 0x6f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1dfc(Cpu *c) {
    FN_ENTER(0x42c1dfcull);
L_42c1dfc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x37e11u);
    g_addi64(c, 0x6f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1e0c(Cpu *c) {
    FN_ENTER(0x42c1e0cull);
L_42c1e0c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x38211u);
    g_addi64(c, 0x700210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1e1c(Cpu *c) {
    FN_ENTER(0x42c1e1cull);
L_42c1e1c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x38611u);
    g_addi64(c, 0x708210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1e2c(Cpu *c) {
    FN_ENTER(0x42c1e2cull);
L_42c1e2c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x38a11u);
    g_addi64(c, 0x710210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1e3c(Cpu *c) {
    FN_ENTER(0x42c1e3cull);
L_42c1e3c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x38e11u);
    g_addi64(c, 0x718210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1e4c(Cpu *c) {
    FN_ENTER(0x42c1e4cull);
L_42c1e4c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x39211u);
    g_addi64(c, 0x720210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1e5c(Cpu *c) {
    FN_ENTER(0x42c1e5cull);
L_42c1e5c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x39611u);
    g_addi64(c, 0x728210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1e6c(Cpu *c) {
    FN_ENTER(0x42c1e6cull);
L_42c1e6c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x39a11u);
    g_addi64(c, 0x730210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1e7c(Cpu *c) {
    FN_ENTER(0x42c1e7cull);
L_42c1e7c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x39e11u);
    g_addi64(c, 0x738210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1e8c(Cpu *c) {
    FN_ENTER(0x42c1e8cull);
L_42c1e8c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x3a211u);
    g_addi64(c, 0x740210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1e9c(Cpu *c) {
    FN_ENTER(0x42c1e9cull);
L_42c1e9c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x3a611u);
    g_addi64(c, 0x748210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1eac(Cpu *c) {
    FN_ENTER(0x42c1eacull);
L_42c1eac:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x3aa11u);
    g_addi64(c, 0x750210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1ebc(Cpu *c) {
    FN_ENTER(0x42c1ebcull);
L_42c1ebc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x3ae11u);
    g_addi64(c, 0x758210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1ecc(Cpu *c) {
    FN_ENTER(0x42c1eccull);
L_42c1ecc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x3b211u);
    g_addi64(c, 0x760210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1edc(Cpu *c) {
    FN_ENTER(0x42c1edcull);
L_42c1edc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x3b611u);
    g_addi64(c, 0x768210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1eec(Cpu *c) {
    FN_ENTER(0x42c1eecull);
L_42c1eec:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x3ba11u);
    g_addi64(c, 0x770210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1efc(Cpu *c) {
    FN_ENTER(0x42c1efcull);
L_42c1efc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x3be11u);
    g_addi64(c, 0x778210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1f0c(Cpu *c) {
    FN_ENTER(0x42c1f0cull);
L_42c1f0c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x3c211u);
    g_addi64(c, 0x780210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1f1c(Cpu *c) {
    FN_ENTER(0x42c1f1cull);
L_42c1f1c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x3c611u);
    g_addi64(c, 0x788210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1f2c(Cpu *c) {
    FN_ENTER(0x42c1f2cull);
L_42c1f2c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x3ca11u);
    g_addi64(c, 0x790210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1f3c(Cpu *c) {
    FN_ENTER(0x42c1f3cull);
L_42c1f3c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x3ce11u);
    g_addi64(c, 0x798210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1f4c(Cpu *c) {
    FN_ENTER(0x42c1f4cull);
L_42c1f4c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x3d211u);
    g_addi64(c, 0x7a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1f5c(Cpu *c) {
    c->x[0] = (uint64_t)rt_current_core(c);
}
void f_42c1f6c(Cpu *c) {
    FN_ENTER(0x42c1f6cull);
L_42c1f6c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x3da11u);
    g_addi64(c, 0x7b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1f7c(Cpu *c) {
    FN_ENTER(0x42c1f7cull);
L_42c1f7c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x3de11u);
    g_addi64(c, 0x7b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1f8c(Cpu *c) {
    FN_ENTER(0x42c1f8cull);
L_42c1f8c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x3e211u);
    g_addi64(c, 0x7c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1f9c(Cpu *c) {
    FN_ENTER(0x42c1f9cull);
L_42c1f9c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x3e611u);
    g_addi64(c, 0x7c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1fac(Cpu *c) {
    FN_ENTER(0x42c1facull);
L_42c1fac:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x3ea11u);
    g_addi64(c, 0x7d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1fbc(Cpu *c) {
    FN_ENTER(0x42c1fbcull);
L_42c1fbc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x3ee11u);
    g_addi64(c, 0x7d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1fcc(Cpu *c) {
    FN_ENTER(0x42c1fccull);
L_42c1fcc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x3f211u);
    g_addi64(c, 0x7e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1fdc(Cpu *c) {
    FN_ENTER(0x42c1fdcull);
L_42c1fdc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x3f611u);
    g_addi64(c, 0x7e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1fec(Cpu *c) {
    FN_ENTER(0x42c1fecull);
L_42c1fec:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x3fa11u);
    g_addi64(c, 0x7f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c1ffc(Cpu *c) {
    FN_ENTER(0x42c1ffcull);
L_42c1ffc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x3fe11u);
    g_addi64(c, 0x7f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c200c(Cpu *c) {
    FN_ENTER(0x42c200cull);
L_42c200c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x40211u);
    g_addi64(c, 0x800210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c201c(Cpu *c) {
    FN_ENTER(0x42c201cull);
L_42c201c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x40611u);
    g_addi64(c, 0x808210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c202c(Cpu *c) {
    FN_ENTER(0x42c202cull);
L_42c202c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x40a11u);
    g_addi64(c, 0x810210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c203c(Cpu *c) {
    FN_ENTER(0x42c203cull);
L_42c203c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x40e11u);
    g_addi64(c, 0x818210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c204c(Cpu *c) {
    FN_ENTER(0x42c204cull);
L_42c204c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x41211u);
    g_addi64(c, 0x820210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c205c(Cpu *c) {
    FN_ENTER(0x42c205cull);
L_42c205c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x41611u);
    g_addi64(c, 0x828210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c206c(Cpu *c) {
    FN_ENTER(0x42c206cull);
L_42c206c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x41a11u);
    g_addi64(c, 0x830210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c207c(Cpu *c) {
    FN_ENTER(0x42c207cull);
L_42c207c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x41e11u);
    g_addi64(c, 0x838210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c208c(Cpu *c) {
    FN_ENTER(0x42c208cull);
L_42c208c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x42211u);
    g_addi64(c, 0x840210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c209c(Cpu *c) {
    FN_ENTER(0x42c209cull);
L_42c209c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x42611u);
    g_addi64(c, 0x848210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c20ac(Cpu *c) {
    FN_ENTER(0x42c20acull);
L_42c20ac:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x42a11u);
    g_addi64(c, 0x850210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c20bc(Cpu *c) {
    FN_ENTER(0x42c20bcull);
L_42c20bc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x42e11u);
    g_addi64(c, 0x858210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c20cc(Cpu *c) {
    FN_ENTER(0x42c20ccull);
L_42c20cc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x43211u);
    g_addi64(c, 0x860210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c20dc(Cpu *c) {
    FN_ENTER(0x42c20dcull);
L_42c20dc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x43611u);
    g_addi64(c, 0x868210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c20ec(Cpu *c) {
    FN_ENTER(0x42c20ecull);
L_42c20ec:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x43a11u);
    g_addi64(c, 0x870210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c20fc(Cpu *c) {
    FN_ENTER(0x42c20fcull);
L_42c20fc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x43e11u);
    g_addi64(c, 0x878210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c210c(Cpu *c) {
    FN_ENTER(0x42c210cull);
L_42c210c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x44211u);
    g_addi64(c, 0x880210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c211c(Cpu *c) {
    FN_ENTER(0x42c211cull);
L_42c211c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x44611u);
    g_addi64(c, 0x888210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c212c(Cpu *c) {
    FN_ENTER(0x42c212cull);
L_42c212c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x44a11u);
    g_addi64(c, 0x890210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c213c(Cpu *c) {
    FN_ENTER(0x42c213cull);
L_42c213c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x44e11u);
    g_addi64(c, 0x898210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c214c(Cpu *c) {
    FN_ENTER(0x42c214cull);
L_42c214c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x45211u);
    g_addi64(c, 0x8a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c215c(Cpu *c) {
    FN_ENTER(0x42c215cull);
L_42c215c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x45611u);
    g_addi64(c, 0x8a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c216c(Cpu *c) {
    FN_ENTER(0x42c216cull);
L_42c216c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x45a11u);
    g_addi64(c, 0x8b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c217c(Cpu *c) {
    FN_ENTER(0x42c217cull);
L_42c217c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x45e11u);
    g_addi64(c, 0x8b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c218c(Cpu *c) {
    FN_ENTER(0x42c218cull);
L_42c218c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x46211u);
    g_addi64(c, 0x8c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c219c(Cpu *c) {
    FN_ENTER(0x42c219cull);
L_42c219c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x46611u);
    g_addi64(c, 0x8c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c21ac(Cpu *c) {
    FN_ENTER(0x42c21acull);
L_42c21ac:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x46a11u);
    g_addi64(c, 0x8d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c21bc(Cpu *c) {
    FN_ENTER(0x42c21bcull);
L_42c21bc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x46e11u);
    g_addi64(c, 0x8d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c21cc(Cpu *c) {
    FN_ENTER(0x42c21ccull);
L_42c21cc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x47211u);
    g_addi64(c, 0x8e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c21dc(Cpu *c) {
    FN_ENTER(0x42c21dcull);
L_42c21dc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x47611u);
    g_addi64(c, 0x8e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c21ec(Cpu *c) {
    FN_ENTER(0x42c21ecull);
L_42c21ec:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x47a11u);
    g_addi64(c, 0x8f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c21fc(Cpu *c) {
    FN_ENTER(0x42c21fcull);
L_42c21fc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x47e11u);
    g_addi64(c, 0x8f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c220c(Cpu *c) {
    FN_ENTER(0x42c220cull);
L_42c220c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x48211u);
    g_addi64(c, 0x900210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c221c(Cpu *c) {
    FN_ENTER(0x42c221cull);
L_42c221c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x48611u);
    g_addi64(c, 0x908210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c222c(Cpu *c) {
    FN_ENTER(0x42c222cull);
L_42c222c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x48a11u);
    g_addi64(c, 0x910210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c223c(Cpu *c) {
    FN_ENTER(0x42c223cull);
L_42c223c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x48e11u);
    g_addi64(c, 0x918210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c224c(Cpu *c) {
    FN_ENTER(0x42c224cull);
L_42c224c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x49211u);
    g_addi64(c, 0x920210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c225c(Cpu *c) {
    FN_ENTER(0x42c225cull);
L_42c225c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x49611u);
    g_addi64(c, 0x928210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c226c(Cpu *c) {
    FN_ENTER(0x42c226cull);
L_42c226c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x49a11u);
    g_addi64(c, 0x930210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c227c(Cpu *c) {
    FN_ENTER(0x42c227cull);
L_42c227c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x49e11u);
    g_addi64(c, 0x938210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c228c(Cpu *c) {
    FN_ENTER(0x42c228cull);
L_42c228c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x4a211u);
    g_addi64(c, 0x940210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c229c(Cpu *c) {
    FN_ENTER(0x42c229cull);
L_42c229c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x4a611u);
    g_addi64(c, 0x948210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c22ac(Cpu *c) {
    FN_ENTER(0x42c22acull);
L_42c22ac:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x4aa11u);
    g_addi64(c, 0x950210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c22bc(Cpu *c) {
    FN_ENTER(0x42c22bcull);
L_42c22bc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x4ae11u);
    g_addi64(c, 0x958210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c22cc(Cpu *c) {
    FN_ENTER(0x42c22ccull);
L_42c22cc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x4b211u);
    g_addi64(c, 0x960210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c22dc(Cpu *c) {
    FN_ENTER(0x42c22dcull);
L_42c22dc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x4b611u);
    g_addi64(c, 0x968210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c22ec(Cpu *c) {
    FN_ENTER(0x42c22ecull);
L_42c22ec:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x4ba11u);
    g_addi64(c, 0x970210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c22fc(Cpu *c) {
    FN_ENTER(0x42c22fcull);
L_42c22fc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x4be11u);
    g_addi64(c, 0x978210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c230c(Cpu *c) {
    FN_ENTER(0x42c230cull);
L_42c230c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x4c211u);
    g_addi64(c, 0x980210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c231c(Cpu *c) {
    FN_ENTER(0x42c231cull);
L_42c231c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x4c611u);
    g_addi64(c, 0x988210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c232c(Cpu *c) {
    FN_ENTER(0x42c232cull);
L_42c232c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x4ca11u);
    g_addi64(c, 0x990210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c233c(Cpu *c) {
    FN_ENTER(0x42c233cull);
L_42c233c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x4ce11u);
    g_addi64(c, 0x998210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c234c(Cpu *c) {
    FN_ENTER(0x42c234cull);
L_42c234c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x4d211u);
    g_addi64(c, 0x9a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c235c(Cpu *c) {
    FN_ENTER(0x42c235cull);
L_42c235c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x4d611u);
    g_addi64(c, 0x9a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c236c(Cpu *c) {
    FN_ENTER(0x42c236cull);
L_42c236c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x4da11u);
    g_addi64(c, 0x9b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c237c(Cpu *c) {
    FN_ENTER(0x42c237cull);
L_42c237c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x4de11u);
    g_addi64(c, 0x9b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c238c(Cpu *c) {
    FN_ENTER(0x42c238cull);
L_42c238c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x4e211u);
    g_addi64(c, 0x9c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c239c(Cpu *c) {
    FN_ENTER(0x42c239cull);
L_42c239c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x4e611u);
    g_addi64(c, 0x9c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c23ac(Cpu *c) {
    FN_ENTER(0x42c23acull);
L_42c23ac:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x4ea11u);
    g_addi64(c, 0x9d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c23bc(Cpu *c) {
    FN_ENTER(0x42c23bcull);
L_42c23bc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x4ee11u);
    g_addi64(c, 0x9d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c23cc(Cpu *c) {
    FN_ENTER(0x42c23ccull);
L_42c23cc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x4f211u);
    g_addi64(c, 0x9e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c23dc(Cpu *c) {
    FN_ENTER(0x42c23dcull);
L_42c23dc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x4f611u);
    g_addi64(c, 0x9e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c23ec(Cpu *c) {
    FN_ENTER(0x42c23ecull);
L_42c23ec:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x4fa11u);
    g_addi64(c, 0x9f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c23fc(Cpu *c) {
    FN_ENTER(0x42c23fcull);
L_42c23fc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x4fe11u);
    g_addi64(c, 0x9f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c240c(Cpu *c) {
    FN_ENTER(0x42c240cull);
L_42c240c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x50211u);
    g_addi64(c, 0xa00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c241c(Cpu *c) {
    FN_ENTER(0x42c241cull);
L_42c241c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x50611u);
    g_addi64(c, 0xa08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c242c(Cpu *c) {
    FN_ENTER(0x42c242cull);
L_42c242c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x50a11u);
    g_addi64(c, 0xa10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c243c(Cpu *c) {
    FN_ENTER(0x42c243cull);
L_42c243c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x50e11u);
    g_addi64(c, 0xa18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c244c(Cpu *c) {
    FN_ENTER(0x42c244cull);
L_42c244c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x51211u);
    g_addi64(c, 0xa20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c245c(Cpu *c) {
    FN_ENTER(0x42c245cull);
L_42c245c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x51611u);
    g_addi64(c, 0xa28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c246c(Cpu *c) {
    FN_ENTER(0x42c246cull);
L_42c246c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x51a11u);
    g_addi64(c, 0xa30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c247c(Cpu *c) {
    FN_ENTER(0x42c247cull);
L_42c247c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x51e11u);
    g_addi64(c, 0xa38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c248c(Cpu *c) {
    FN_ENTER(0x42c248cull);
L_42c248c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x52211u);
    g_addi64(c, 0xa40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c249c(Cpu *c) {
    FN_ENTER(0x42c249cull);
L_42c249c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x52611u);
    g_addi64(c, 0xa48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c24ac(Cpu *c) {
    FN_ENTER(0x42c24acull);
L_42c24ac:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x52a11u);
    g_addi64(c, 0xa50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c24bc(Cpu *c) {
    FN_ENTER(0x42c24bcull);
L_42c24bc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x52e11u);
    g_addi64(c, 0xa58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c24cc(Cpu *c) {
    FN_ENTER(0x42c24ccull);
L_42c24cc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x53211u);
    g_addi64(c, 0xa60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c24dc(Cpu *c) {
    FN_ENTER(0x42c24dcull);
L_42c24dc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x53611u);
    g_addi64(c, 0xa68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c24ec(Cpu *c) {
    FN_ENTER(0x42c24ecull);
L_42c24ec:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x53a11u);
    g_addi64(c, 0xa70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c24fc(Cpu *c) {
    FN_ENTER(0x42c24fcull);
L_42c24fc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x53e11u);
    g_addi64(c, 0xa78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c250c(Cpu *c) {
    FN_ENTER(0x42c250cull);
L_42c250c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x54211u);
    g_addi64(c, 0xa80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c251c(Cpu *c) {
    FN_ENTER(0x42c251cull);
L_42c251c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x54611u);
    g_addi64(c, 0xa88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c252c(Cpu *c) {
    FN_ENTER(0x42c252cull);
L_42c252c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x54a11u);
    g_addi64(c, 0xa90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c253c(Cpu *c) {
    FN_ENTER(0x42c253cull);
L_42c253c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x54e11u);
    g_addi64(c, 0xa98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c254c(Cpu *c) {
    FN_ENTER(0x42c254cull);
L_42c254c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x55211u);
    g_addi64(c, 0xaa0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c255c(Cpu *c) {
    FN_ENTER(0x42c255cull);
L_42c255c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x55611u);
    g_addi64(c, 0xaa8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c256c(Cpu *c) {
    FN_ENTER(0x42c256cull);
L_42c256c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x55a11u);
    g_addi64(c, 0xab0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c257c(Cpu *c) {
    FN_ENTER(0x42c257cull);
L_42c257c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x55e11u);
    g_addi64(c, 0xab8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c258c(Cpu *c) {
    FN_ENTER(0x42c258cull);
L_42c258c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x56211u);
    g_addi64(c, 0xac0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c259c(Cpu *c) {
    FN_ENTER(0x42c259cull);
L_42c259c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x56611u);
    g_addi64(c, 0xac8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c25ac(Cpu *c) {
    FN_ENTER(0x42c25acull);
L_42c25ac:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x56a11u);
    g_addi64(c, 0xad0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c25bc(Cpu *c) {
    FN_ENTER(0x42c25bcull);
L_42c25bc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x56e11u);
    g_addi64(c, 0xad8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c25cc(Cpu *c) {
    FN_ENTER(0x42c25ccull);
L_42c25cc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x57211u);
    g_addi64(c, 0xae0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c25dc(Cpu *c) {
    FN_ENTER(0x42c25dcull);
L_42c25dc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x57611u);
    g_addi64(c, 0xae8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c25ec(Cpu *c) {
    FN_ENTER(0x42c25ecull);
L_42c25ec:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x57a11u);
    g_addi64(c, 0xaf0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c25fc(Cpu *c) {
    FN_ENTER(0x42c25fcull);
L_42c25fc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x57e11u);
    g_addi64(c, 0xaf8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c260c(Cpu *c) {
    FN_ENTER(0x42c260cull);
L_42c260c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x58211u);
    g_addi64(c, 0xb00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c261c(Cpu *c) {
    FN_ENTER(0x42c261cull);
L_42c261c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x58611u);
    g_addi64(c, 0xb08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c262c(Cpu *c) {
    FN_ENTER(0x42c262cull);
L_42c262c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x58a11u);
    g_addi64(c, 0xb10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c263c(Cpu *c) {
    FN_ENTER(0x42c263cull);
L_42c263c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x58e11u);
    g_addi64(c, 0xb18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c264c(Cpu *c) {
    FN_ENTER(0x42c264cull);
L_42c264c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x59211u);
    g_addi64(c, 0xb20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c265c(Cpu *c) {
    FN_ENTER(0x42c265cull);
L_42c265c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x59611u);
    g_addi64(c, 0xb28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c266c(Cpu *c) {
    FN_ENTER(0x42c266cull);
L_42c266c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x59a11u);
    g_addi64(c, 0xb30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c267c(Cpu *c) {
    FN_ENTER(0x42c267cull);
L_42c267c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x59e11u);
    g_addi64(c, 0xb38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c268c(Cpu *c) {
    FN_ENTER(0x42c268cull);
L_42c268c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x5a211u);
    g_addi64(c, 0xb40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c269c(Cpu *c) {
    FN_ENTER(0x42c269cull);
L_42c269c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x5a611u);
    g_addi64(c, 0xb48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c26ac(Cpu *c) {
    FN_ENTER(0x42c26acull);
L_42c26ac:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x5aa11u);
    g_addi64(c, 0xb50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c26bc(Cpu *c) {
    FN_ENTER(0x42c26bcull);
L_42c26bc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x5ae11u);
    g_addi64(c, 0xb58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c26cc(Cpu *c) {
    FN_ENTER(0x42c26ccull);
L_42c26cc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x5b211u);
    g_addi64(c, 0xb60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c26dc(Cpu *c) {
    FN_ENTER(0x42c26dcull);
L_42c26dc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x5b611u);
    g_addi64(c, 0xb68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c26ec(Cpu *c) {
    FN_ENTER(0x42c26ecull);
L_42c26ec:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x5ba11u);
    g_addi64(c, 0xb70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c26fc(Cpu *c) {
    FN_ENTER(0x42c26fcull);
L_42c26fc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x5be11u);
    g_addi64(c, 0xb78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c270c(Cpu *c) {
    FN_ENTER(0x42c270cull);
L_42c270c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x5c211u);
    g_addi64(c, 0xb80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c271c(Cpu *c) {
    FN_ENTER(0x42c271cull);
L_42c271c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x5c611u);
    g_addi64(c, 0xb88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c272c(Cpu *c) {
    FN_ENTER(0x42c272cull);
L_42c272c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x5ca11u);
    g_addi64(c, 0xb90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c273c(Cpu *c) {
    FN_ENTER(0x42c273cull);
L_42c273c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x5ce11u);
    g_addi64(c, 0xb98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c274c(Cpu *c) {
    FN_ENTER(0x42c274cull);
L_42c274c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x5d211u);
    g_addi64(c, 0xba0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c275c(Cpu *c) {
    FN_ENTER(0x42c275cull);
L_42c275c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x5d611u);
    g_addi64(c, 0xba8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c276c(Cpu *c) {
    FN_ENTER(0x42c276cull);
L_42c276c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x5da11u);
    g_addi64(c, 0xbb0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c277c(Cpu *c) {
    FN_ENTER(0x42c277cull);
L_42c277c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x5de11u);
    g_addi64(c, 0xbb8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c278c(Cpu *c) {
    FN_ENTER(0x42c278cull);
L_42c278c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x5e211u);
    g_addi64(c, 0xbc0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c279c(Cpu *c) {
    FN_ENTER(0x42c279cull);
L_42c279c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x5e611u);
    g_addi64(c, 0xbc8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c27ac(Cpu *c) {
    FN_ENTER(0x42c27acull);
L_42c27ac:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x5ea11u);
    g_addi64(c, 0xbd0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c27bc(Cpu *c) {
    FN_ENTER(0x42c27bcull);
L_42c27bc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x5ee11u);
    g_addi64(c, 0xbd8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c27cc(Cpu *c) {
    FN_ENTER(0x42c27ccull);
L_42c27cc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x5f211u);
    g_addi64(c, 0xbe0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c27dc(Cpu *c) {
    FN_ENTER(0x42c27dcull);
L_42c27dc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x5f611u);
    g_addi64(c, 0xbe8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c27ec(Cpu *c) {
    FN_ENTER(0x42c27ecull);
L_42c27ec:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x5fa11u);
    g_addi64(c, 0xbf0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c27fc(Cpu *c) {
    FN_ENTER(0x42c27fcull);
L_42c27fc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x5fe11u);
    g_addi64(c, 0xbf8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c280c(Cpu *c) {
    FN_ENTER(0x42c280cull);
L_42c280c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x60211u);
    g_addi64(c, 0xc00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c281c(Cpu *c) {
    FN_ENTER(0x42c281cull);
L_42c281c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x60611u);
    g_addi64(c, 0xc08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c282c(Cpu *c) {
    FN_ENTER(0x42c282cull);
L_42c282c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x60a11u);
    g_addi64(c, 0xc10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c283c(Cpu *c) {
    FN_ENTER(0x42c283cull);
L_42c283c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x60e11u);
    g_addi64(c, 0xc18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c284c(Cpu *c) {
    FN_ENTER(0x42c284cull);
L_42c284c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x61211u);
    g_addi64(c, 0xc20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c285c(Cpu *c) {
    FN_ENTER(0x42c285cull);
L_42c285c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x61611u);
    g_addi64(c, 0xc28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c286c(Cpu *c) {
    FN_ENTER(0x42c286cull);
L_42c286c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x61a11u);
    g_addi64(c, 0xc30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c287c(Cpu *c) {
    FN_ENTER(0x42c287cull);
L_42c287c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x61e11u);
    g_addi64(c, 0xc38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c288c(Cpu *c) {
    FN_ENTER(0x42c288cull);
L_42c288c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x62211u);
    g_addi64(c, 0xc40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c289c(Cpu *c) {
    FN_ENTER(0x42c289cull);
L_42c289c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x62611u);
    g_addi64(c, 0xc48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c28ac(Cpu *c) {
    FN_ENTER(0x42c28acull);
L_42c28ac:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x62a11u);
    g_addi64(c, 0xc50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c28bc(Cpu *c) {
    FN_ENTER(0x42c28bcull);
L_42c28bc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x62e11u);
    g_addi64(c, 0xc58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c28cc(Cpu *c) {
    FN_ENTER(0x42c28ccull);
L_42c28cc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x63211u);
    g_addi64(c, 0xc60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c28dc(Cpu *c) {
    FN_ENTER(0x42c28dcull);
L_42c28dc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x63611u);
    g_addi64(c, 0xc68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c28ec(Cpu *c) {
    FN_ENTER(0x42c28ecull);
L_42c28ec:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x63a11u);
    g_addi64(c, 0xc70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c28fc(Cpu *c) {
    FN_ENTER(0x42c28fcull);
L_42c28fc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x63e11u);
    g_addi64(c, 0xc78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c290c(Cpu *c) {
    FN_ENTER(0x42c290cull);
L_42c290c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x64211u);
    g_addi64(c, 0xc80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c291c(Cpu *c) {
    FN_ENTER(0x42c291cull);
L_42c291c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x64611u);
    g_addi64(c, 0xc88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c292c(Cpu *c) {
    FN_ENTER(0x42c292cull);
L_42c292c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x64a11u);
    g_addi64(c, 0xc90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c293c(Cpu *c) {
    FN_ENTER(0x42c293cull);
L_42c293c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x64e11u);
    g_addi64(c, 0xc98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c294c(Cpu *c) {
    FN_ENTER(0x42c294cull);
L_42c294c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x65211u);
    g_addi64(c, 0xca0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c295c(Cpu *c) {
    FN_ENTER(0x42c295cull);
L_42c295c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x65611u);
    g_addi64(c, 0xca8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c296c(Cpu *c) {
    FN_ENTER(0x42c296cull);
L_42c296c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x65a11u);
    g_addi64(c, 0xcb0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c297c(Cpu *c) {
    FN_ENTER(0x42c297cull);
L_42c297c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x65e11u);
    g_addi64(c, 0xcb8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c298c(Cpu *c) {
    FN_ENTER(0x42c298cull);
L_42c298c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x66211u);
    g_addi64(c, 0xcc0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c299c(Cpu *c) {
    FN_ENTER(0x42c299cull);
L_42c299c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x66611u);
    g_addi64(c, 0xcc8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c29ac(Cpu *c) {
    FN_ENTER(0x42c29acull);
L_42c29ac:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x66a11u);
    g_addi64(c, 0xcd0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c29bc(Cpu *c) {
    FN_ENTER(0x42c29bcull);
L_42c29bc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x66e11u);
    g_addi64(c, 0xcd8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c29cc(Cpu *c) {
    FN_ENTER(0x42c29ccull);
L_42c29cc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x67211u);
    g_addi64(c, 0xce0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c29dc(Cpu *c) {
    FN_ENTER(0x42c29dcull);
L_42c29dc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x67611u);
    g_addi64(c, 0xce8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c29ec(Cpu *c) {
    FN_ENTER(0x42c29ecull);
L_42c29ec:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x67a11u);
    g_addi64(c, 0xcf0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c29fc(Cpu *c) {
    FN_ENTER(0x42c29fcull);
L_42c29fc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x67e11u);
    g_addi64(c, 0xcf8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2a0c(Cpu *c) {
    FN_ENTER(0x42c2a0cull);
L_42c2a0c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x68211u);
    g_addi64(c, 0xd00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2a1c(Cpu *c) {
    FN_ENTER(0x42c2a1cull);
L_42c2a1c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x68611u);
    g_addi64(c, 0xd08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2a2c(Cpu *c) {
    FN_ENTER(0x42c2a2cull);
L_42c2a2c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x68a11u);
    g_addi64(c, 0xd10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2a3c(Cpu *c) {
    FN_ENTER(0x42c2a3cull);
L_42c2a3c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x68e11u);
    g_addi64(c, 0xd18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2a4c(Cpu *c) {
    FN_ENTER(0x42c2a4cull);
L_42c2a4c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x69211u);
    g_addi64(c, 0xd20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2a5c(Cpu *c) {
    FN_ENTER(0x42c2a5cull);
L_42c2a5c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x69611u);
    g_addi64(c, 0xd28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2a6c(Cpu *c) {
    FN_ENTER(0x42c2a6cull);
L_42c2a6c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x69a11u);
    g_addi64(c, 0xd30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2a7c(Cpu *c) {
    FN_ENTER(0x42c2a7cull);
L_42c2a7c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x69e11u);
    g_addi64(c, 0xd38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2a8c(Cpu *c) {
    FN_ENTER(0x42c2a8cull);
L_42c2a8c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x6a211u);
    g_addi64(c, 0xd40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2a9c(Cpu *c) {
    FN_ENTER(0x42c2a9cull);
L_42c2a9c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x6a611u);
    g_addi64(c, 0xd48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2aac(Cpu *c) {
    FN_ENTER(0x42c2aacull);
L_42c2aac:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x6aa11u);
    g_addi64(c, 0xd50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2abc(Cpu *c) {
    FN_ENTER(0x42c2abcull);
L_42c2abc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x6ae11u);
    g_addi64(c, 0xd58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2acc(Cpu *c) {
    FN_ENTER(0x42c2accull);
L_42c2acc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x6b211u);
    g_addi64(c, 0xd60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2adc(Cpu *c) {
    FN_ENTER(0x42c2adcull);
L_42c2adc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x6b611u);
    g_addi64(c, 0xd68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2aec(Cpu *c) {
    FN_ENTER(0x42c2aecull);
L_42c2aec:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x6ba11u);
    g_addi64(c, 0xd70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2afc(Cpu *c) {
    FN_ENTER(0x42c2afcull);
L_42c2afc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x6be11u);
    g_addi64(c, 0xd78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2b0c(Cpu *c) {
    FN_ENTER(0x42c2b0cull);
L_42c2b0c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x6c211u);
    g_addi64(c, 0xd80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2b1c(Cpu *c) {
    FN_ENTER(0x42c2b1cull);
L_42c2b1c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x6c611u);
    g_addi64(c, 0xd88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2b2c(Cpu *c) {
    FN_ENTER(0x42c2b2cull);
L_42c2b2c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x6ca11u);
    g_addi64(c, 0xd90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2b3c(Cpu *c) {
    FN_ENTER(0x42c2b3cull);
L_42c2b3c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x6ce11u);
    g_addi64(c, 0xd98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2b4c(Cpu *c) {
    FN_ENTER(0x42c2b4cull);
L_42c2b4c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x6d211u);
    g_addi64(c, 0xda0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2b5c(Cpu *c) {
    FN_ENTER(0x42c2b5cull);
L_42c2b5c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x6d611u);
    g_addi64(c, 0xda8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2b6c(Cpu *c) {
    FN_ENTER(0x42c2b6cull);
L_42c2b6c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x6da11u);
    g_addi64(c, 0xdb0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2b7c(Cpu *c) {
    FN_ENTER(0x42c2b7cull);
L_42c2b7c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x6de11u);
    g_addi64(c, 0xdb8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2b8c(Cpu *c) {
    FN_ENTER(0x42c2b8cull);
L_42c2b8c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x6e211u);
    g_addi64(c, 0xdc0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2b9c(Cpu *c) {
    FN_ENTER(0x42c2b9cull);
L_42c2b9c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x6e611u);
    g_addi64(c, 0xdc8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2bac(Cpu *c) {
    FN_ENTER(0x42c2bacull);
L_42c2bac:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x6ea11u);
    g_addi64(c, 0xdd0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2bbc(Cpu *c) {
    FN_ENTER(0x42c2bbcull);
L_42c2bbc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x6ee11u);
    g_addi64(c, 0xdd8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2bcc(Cpu *c) {
    FN_ENTER(0x42c2bccull);
L_42c2bcc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x6f211u);
    g_addi64(c, 0xde0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2bdc(Cpu *c) {
    FN_ENTER(0x42c2bdcull);
L_42c2bdc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x6f611u);
    g_addi64(c, 0xde8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2bec(Cpu *c) {
    FN_ENTER(0x42c2becull);
L_42c2bec:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x6fa11u);
    g_addi64(c, 0xdf0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2bfc(Cpu *c) {
    FN_ENTER(0x42c2bfcull);
L_42c2bfc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x6fe11u);
    g_addi64(c, 0xdf8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2c0c(Cpu *c) {
    FN_ENTER(0x42c2c0cull);
L_42c2c0c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x70211u);
    g_addi64(c, 0xe00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2c1c(Cpu *c) {
    FN_ENTER(0x42c2c1cull);
L_42c2c1c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x70611u);
    g_addi64(c, 0xe08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2c2c(Cpu *c) {
    FN_ENTER(0x42c2c2cull);
L_42c2c2c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x70a11u);
    g_addi64(c, 0xe10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2c3c(Cpu *c) {
    FN_ENTER(0x42c2c3cull);
L_42c2c3c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x70e11u);
    g_addi64(c, 0xe18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2c4c(Cpu *c) {
    FN_ENTER(0x42c2c4cull);
L_42c2c4c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x71211u);
    g_addi64(c, 0xe20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2c5c(Cpu *c) {
    FN_ENTER(0x42c2c5cull);
L_42c2c5c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x71611u);
    g_addi64(c, 0xe28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2c6c(Cpu *c) {
    FN_ENTER(0x42c2c6cull);
L_42c2c6c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x71a11u);
    g_addi64(c, 0xe30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2c7c(Cpu *c) {
    FN_ENTER(0x42c2c7cull);
L_42c2c7c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x71e11u);
    g_addi64(c, 0xe38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2c8c(Cpu *c) {
    FN_ENTER(0x42c2c8cull);
L_42c2c8c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x72211u);
    g_addi64(c, 0xe40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2c9c(Cpu *c) {
    FN_ENTER(0x42c2c9cull);
L_42c2c9c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x72611u);
    g_addi64(c, 0xe48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2cac(Cpu *c) {
    FN_ENTER(0x42c2cacull);
L_42c2cac:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x72a11u);
    g_addi64(c, 0xe50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2cbc(Cpu *c) {
    FN_ENTER(0x42c2cbcull);
L_42c2cbc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x72e11u);
    g_addi64(c, 0xe58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2ccc(Cpu *c) {
    FN_ENTER(0x42c2cccull);
L_42c2ccc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x73211u);
    g_addi64(c, 0xe60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2cdc(Cpu *c) {
    FN_ENTER(0x42c2cdcull);
L_42c2cdc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x73611u);
    g_addi64(c, 0xe68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2cec(Cpu *c) {
    FN_ENTER(0x42c2cecull);
L_42c2cec:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x73a11u);
    g_addi64(c, 0xe70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2cfc(Cpu *c) {
    FN_ENTER(0x42c2cfcull);
L_42c2cfc:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x73e11u);
    g_addi64(c, 0xe78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2d0c(Cpu *c) {
    FN_ENTER(0x42c2d0cull);
L_42c2d0c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x74211u);
    g_addi64(c, 0xe80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2d1c(Cpu *c) {
    FN_ENTER(0x42c2d1cull);
L_42c2d1c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x74611u);
    g_addi64(c, 0xe88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2d2c(Cpu *c) {
    FN_ENTER(0x42c2d2cull);
L_42c2d2c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x74a11u);
    g_addi64(c, 0xe90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42c2d3c(Cpu *c) {
    FN_ENTER(0x42c2d3cull);
L_42c2d3c:;
    c->x[16] = (uint64_t)(0x46b7000ull);
    g_ld64_u(c, 0x74e11u);
    g_addi64(c, 0xe98210u);
    TAIL_CALL(rt_br(c, 17));
}
