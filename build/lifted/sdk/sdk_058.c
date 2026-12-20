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
void f_42caa4c(Cpu *c) {
    FN_ENTER(0x42caa4cull);
L_42caa4c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x69211u);
    g_addi64(c, 0xd20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42caa5c(Cpu *c) {
    FN_ENTER(0x42caa5cull);
L_42caa5c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x69611u);
    g_addi64(c, 0xd28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42caa6c(Cpu *c) {
    FN_ENTER(0x42caa6cull);
L_42caa6c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x69a11u);
    g_addi64(c, 0xd30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42caa7c(Cpu *c) {
    FN_ENTER(0x42caa7cull);
L_42caa7c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x69e11u);
    g_addi64(c, 0xd38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42caa8c(Cpu *c) {
    FN_ENTER(0x42caa8cull);
L_42caa8c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x6a211u);
    g_addi64(c, 0xd40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42caa9c(Cpu *c) {
    FN_ENTER(0x42caa9cull);
L_42caa9c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x6a611u);
    g_addi64(c, 0xd48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42caaac(Cpu *c) {
    FN_ENTER(0x42caaacull);
L_42caaac:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x6aa11u);
    g_addi64(c, 0xd50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42caabc(Cpu *c) {
    FN_ENTER(0x42caabcull);
L_42caabc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x6ae11u);
    g_addi64(c, 0xd58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42caacc(Cpu *c) {
    FN_ENTER(0x42caaccull);
L_42caacc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x6b211u);
    g_addi64(c, 0xd60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42caadc(Cpu *c) {
    FN_ENTER(0x42caadcull);
L_42caadc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x6b611u);
    g_addi64(c, 0xd68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42caaec(Cpu *c) {
    FN_ENTER(0x42caaecull);
L_42caaec:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x6ba11u);
    g_addi64(c, 0xd70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42caafc(Cpu *c) {
    FN_ENTER(0x42caafcull);
L_42caafc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x6be11u);
    g_addi64(c, 0xd78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cab0c(Cpu *c) {
    FN_ENTER(0x42cab0cull);
L_42cab0c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x6c211u);
    g_addi64(c, 0xd80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cab1c(Cpu *c) {
    FN_ENTER(0x42cab1cull);
L_42cab1c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x6c611u);
    g_addi64(c, 0xd88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cab2c(Cpu *c) {
    FN_ENTER(0x42cab2cull);
L_42cab2c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x6ca11u);
    g_addi64(c, 0xd90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cab3c(Cpu *c) {
    FN_ENTER(0x42cab3cull);
L_42cab3c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x6ce11u);
    g_addi64(c, 0xd98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cab4c(Cpu *c) {
    FN_ENTER(0x42cab4cull);
L_42cab4c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x6d211u);
    g_addi64(c, 0xda0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cab5c(Cpu *c) {
    FN_ENTER(0x42cab5cull);
L_42cab5c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x6d611u);
    g_addi64(c, 0xda8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cab6c(Cpu *c) {
    FN_ENTER(0x42cab6cull);
L_42cab6c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x6da11u);
    g_addi64(c, 0xdb0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cab7c(Cpu *c) {
    FN_ENTER(0x42cab7cull);
L_42cab7c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x6de11u);
    g_addi64(c, 0xdb8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cab8c(Cpu *c) {
    FN_ENTER(0x42cab8cull);
L_42cab8c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x6e211u);
    g_addi64(c, 0xdc0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cab9c(Cpu *c) {
    FN_ENTER(0x42cab9cull);
L_42cab9c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x6e611u);
    g_addi64(c, 0xdc8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cabac(Cpu *c) {
    FN_ENTER(0x42cabacull);
L_42cabac:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x6ea11u);
    g_addi64(c, 0xdd0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cabbc(Cpu *c) {
    FN_ENTER(0x42cabbcull);
L_42cabbc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x6ee11u);
    g_addi64(c, 0xdd8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cabcc(Cpu *c) {
    FN_ENTER(0x42cabccull);
L_42cabcc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x6f211u);
    g_addi64(c, 0xde0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cabdc(Cpu *c) {
    FN_ENTER(0x42cabdcull);
L_42cabdc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x6f611u);
    g_addi64(c, 0xde8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cabec(Cpu *c) {
    FN_ENTER(0x42cabecull);
L_42cabec:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x6fa11u);
    g_addi64(c, 0xdf0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cabfc(Cpu *c) {
    FN_ENTER(0x42cabfcull);
L_42cabfc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x6fe11u);
    g_addi64(c, 0xdf8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cac0c(Cpu *c) {
    FN_ENTER(0x42cac0cull);
L_42cac0c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x70211u);
    g_addi64(c, 0xe00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cac1c(Cpu *c) {
    FN_ENTER(0x42cac1cull);
L_42cac1c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x70611u);
    g_addi64(c, 0xe08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cac2c(Cpu *c) {
    FN_ENTER(0x42cac2cull);
L_42cac2c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x70a11u);
    g_addi64(c, 0xe10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cac3c(Cpu *c) {
    FN_ENTER(0x42cac3cull);
L_42cac3c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x70e11u);
    g_addi64(c, 0xe18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cac4c(Cpu *c) {
    FN_ENTER(0x42cac4cull);
L_42cac4c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x71211u);
    g_addi64(c, 0xe20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cac5c(Cpu *c) {
    FN_ENTER(0x42cac5cull);
L_42cac5c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x71611u);
    g_addi64(c, 0xe28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cac6c(Cpu *c) {
    FN_ENTER(0x42cac6cull);
L_42cac6c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x71a11u);
    g_addi64(c, 0xe30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cac7c(Cpu *c) {
    FN_ENTER(0x42cac7cull);
L_42cac7c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x71e11u);
    g_addi64(c, 0xe38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cac8c(Cpu *c) {
    FN_ENTER(0x42cac8cull);
L_42cac8c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x72211u);
    g_addi64(c, 0xe40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cac9c(Cpu *c) {
    FN_ENTER(0x42cac9cull);
L_42cac9c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x72611u);
    g_addi64(c, 0xe48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cacac(Cpu *c) {
    FN_ENTER(0x42cacacull);
L_42cacac:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x72a11u);
    g_addi64(c, 0xe50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cacbc(Cpu *c) {
    FN_ENTER(0x42cacbcull);
L_42cacbc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x72e11u);
    g_addi64(c, 0xe58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42caccc(Cpu *c) {
    FN_ENTER(0x42cacccull);
L_42caccc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x73211u);
    g_addi64(c, 0xe60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cacdc(Cpu *c) {
    FN_ENTER(0x42cacdcull);
L_42cacdc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x73611u);
    g_addi64(c, 0xe68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cacec(Cpu *c) {
    FN_ENTER(0x42cacecull);
L_42cacec:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x73a11u);
    g_addi64(c, 0xe70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cacfc(Cpu *c) {
    FN_ENTER(0x42cacfcull);
L_42cacfc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x73e11u);
    g_addi64(c, 0xe78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cad0c(Cpu *c) {
    FN_ENTER(0x42cad0cull);
L_42cad0c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x74211u);
    g_addi64(c, 0xe80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cad1c(Cpu *c) {
    FN_ENTER(0x42cad1cull);
L_42cad1c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x74611u);
    g_addi64(c, 0xe88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cad2c(Cpu *c) {
    FN_ENTER(0x42cad2cull);
L_42cad2c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x74a11u);
    g_addi64(c, 0xe90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cad3c(Cpu *c) {
    FN_ENTER(0x42cad3cull);
L_42cad3c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x74e11u);
    g_addi64(c, 0xe98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cad4c(Cpu *c) {
    FN_ENTER(0x42cad4cull);
L_42cad4c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x75211u);
    g_addi64(c, 0xea0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cad5c(Cpu *c) {
    FN_ENTER(0x42cad5cull);
L_42cad5c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x75611u);
    g_addi64(c, 0xea8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cad6c(Cpu *c) {
    FN_ENTER(0x42cad6cull);
L_42cad6c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x75a11u);
    g_addi64(c, 0xeb0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cad7c(Cpu *c) {
    FN_ENTER(0x42cad7cull);
L_42cad7c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x75e11u);
    g_addi64(c, 0xeb8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cad8c(Cpu *c) {
    FN_ENTER(0x42cad8cull);
L_42cad8c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x76211u);
    g_addi64(c, 0xec0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cad9c(Cpu *c) {
    FN_ENTER(0x42cad9cull);
L_42cad9c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x76611u);
    g_addi64(c, 0xec8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cadac(Cpu *c) {
    FN_ENTER(0x42cadacull);
L_42cadac:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x76a11u);
    g_addi64(c, 0xed0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cadbc(Cpu *c) {
    FN_ENTER(0x42cadbcull);
L_42cadbc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x76e11u);
    g_addi64(c, 0xed8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cadcc(Cpu *c) {
    FN_ENTER(0x42cadccull);
L_42cadcc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x77211u);
    g_addi64(c, 0xee0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42caddc(Cpu *c) {
    FN_ENTER(0x42caddcull);
L_42caddc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x77611u);
    g_addi64(c, 0xee8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cadec(Cpu *c) {
    FN_ENTER(0x42cadecull);
L_42cadec:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x77a11u);
    g_addi64(c, 0xef0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cadfc(Cpu *c) {
    FN_ENTER(0x42cadfcull);
L_42cadfc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x77e11u);
    g_addi64(c, 0xef8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cae0c(Cpu *c) {
    FN_ENTER(0x42cae0cull);
L_42cae0c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x78211u);
    g_addi64(c, 0xf00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cae1c(Cpu *c) {
    FN_ENTER(0x42cae1cull);
L_42cae1c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x78611u);
    g_addi64(c, 0xf08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cae2c(Cpu *c) {
    FN_ENTER(0x42cae2cull);
L_42cae2c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x78a11u);
    g_addi64(c, 0xf10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cae3c(Cpu *c) {
    FN_ENTER(0x42cae3cull);
L_42cae3c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x78e11u);
    g_addi64(c, 0xf18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cae4c(Cpu *c) {
    FN_ENTER(0x42cae4cull);
L_42cae4c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x79211u);
    g_addi64(c, 0xf20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cae5c(Cpu *c) {
    FN_ENTER(0x42cae5cull);
L_42cae5c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x79611u);
    g_addi64(c, 0xf28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cae6c(Cpu *c) {
    FN_ENTER(0x42cae6cull);
L_42cae6c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x79a11u);
    g_addi64(c, 0xf30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cae7c(Cpu *c) {
    FN_ENTER(0x42cae7cull);
L_42cae7c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x79e11u);
    g_addi64(c, 0xf38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cae8c(Cpu *c) {
    FN_ENTER(0x42cae8cull);
L_42cae8c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x7a211u);
    g_addi64(c, 0xf40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cae9c(Cpu *c) {
    FN_ENTER(0x42cae9cull);
L_42cae9c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x7a611u);
    g_addi64(c, 0xf48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42caeac(Cpu *c) {
    FN_ENTER(0x42caeacull);
L_42caeac:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x7aa11u);
    g_addi64(c, 0xf50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42caebc(Cpu *c) {
    FN_ENTER(0x42caebcull);
L_42caebc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x7ae11u);
    g_addi64(c, 0xf58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42caecc(Cpu *c) {
    FN_ENTER(0x42caeccull);
L_42caecc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x7b211u);
    g_addi64(c, 0xf60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42caedc(Cpu *c) {
    FN_ENTER(0x42caedcull);
L_42caedc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x7b611u);
    g_addi64(c, 0xf68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42caeec(Cpu *c) {
    FN_ENTER(0x42caeecull);
L_42caeec:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x7ba11u);
    g_addi64(c, 0xf70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42caefc(Cpu *c) {
    FN_ENTER(0x42caefcull);
L_42caefc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x7be11u);
    g_addi64(c, 0xf78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42caf0c(Cpu *c) {
    FN_ENTER(0x42caf0cull);
L_42caf0c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x7c211u);
    g_addi64(c, 0xf80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42caf1c(Cpu *c) {
    FN_ENTER(0x42caf1cull);
L_42caf1c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x7c611u);
    g_addi64(c, 0xf88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42caf2c(Cpu *c) {
    FN_ENTER(0x42caf2cull);
L_42caf2c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x7ca11u);
    g_addi64(c, 0xf90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42caf3c(Cpu *c) {
    FN_ENTER(0x42caf3cull);
L_42caf3c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x7ce11u);
    g_addi64(c, 0xf98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42caf4c(Cpu *c) {
    FN_ENTER(0x42caf4cull);
L_42caf4c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x7d211u);
    g_addi64(c, 0xfa0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42caf5c(Cpu *c) {
    FN_ENTER(0x42caf5cull);
L_42caf5c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x7d611u);
    g_addi64(c, 0xfa8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42caf6c(Cpu *c) {
    FN_ENTER(0x42caf6cull);
L_42caf6c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x7da11u);
    g_addi64(c, 0xfb0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42caf7c(Cpu *c) {
    FN_ENTER(0x42caf7cull);
L_42caf7c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x7de11u);
    g_addi64(c, 0xfb8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42caf8c(Cpu *c) {
    FN_ENTER(0x42caf8cull);
L_42caf8c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x7e211u);
    g_addi64(c, 0xfc0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42caf9c(Cpu *c) {
    FN_ENTER(0x42caf9cull);
L_42caf9c:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x7e611u);
    g_addi64(c, 0xfc8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cafac(Cpu *c) {
    FN_ENTER(0x42cafacull);
L_42cafac:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x7ea11u);
    g_addi64(c, 0xfd0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cafbc(Cpu *c) {
    FN_ENTER(0x42cafbcull);
L_42cafbc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x7ee11u);
    g_addi64(c, 0xfd8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cafcc(Cpu *c) {
    FN_ENTER(0x42cafccull);
L_42cafcc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x7f211u);
    g_addi64(c, 0xfe0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cafdc(Cpu *c) {
    FN_ENTER(0x42cafdcull);
L_42cafdc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x7f611u);
    g_addi64(c, 0xfe8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cafec(Cpu *c) {
    FN_ENTER(0x42cafecull);
L_42cafec:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x7fa11u);
    g_addi64(c, 0xff0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42caffc(Cpu *c) {
    FN_ENTER(0x42caffcull);
L_42caffc:;
    c->x[16] = (uint64_t)(0x46bb000ull);
    g_ld64_u(c, 0x7fe11u);
    g_addi64(c, 0xff8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb00c(Cpu *c) {
    FN_ENTER(0x42cb00cull);
L_42cb00c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x211u);
    g_addi64(c, 0x210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb01c(Cpu *c) {
    FN_ENTER(0x42cb01cull);
L_42cb01c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x611u);
    g_addi64(c, 0x8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb02c(Cpu *c) {
    FN_ENTER(0x42cb02cull);
L_42cb02c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0xa11u);
    g_addi64(c, 0x10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb03c(Cpu *c) {
    FN_ENTER(0x42cb03cull);
L_42cb03c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0xe11u);
    g_addi64(c, 0x18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb04c(Cpu *c) {
    FN_ENTER(0x42cb04cull);
L_42cb04c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x1211u);
    g_addi64(c, 0x20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb05c(Cpu *c) {
    FN_ENTER(0x42cb05cull);
L_42cb05c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x1611u);
    g_addi64(c, 0x28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb06c(Cpu *c) {
    FN_ENTER(0x42cb06cull);
L_42cb06c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x1a11u);
    g_addi64(c, 0x30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb07c(Cpu *c) {
    FN_ENTER(0x42cb07cull);
L_42cb07c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x1e11u);
    g_addi64(c, 0x38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb08c(Cpu *c) {
    FN_ENTER(0x42cb08cull);
L_42cb08c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x2211u);
    g_addi64(c, 0x40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb09c(Cpu *c) {
    FN_ENTER(0x42cb09cull);
L_42cb09c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x2611u);
    g_addi64(c, 0x48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb0ac(Cpu *c) {
    FN_ENTER(0x42cb0acull);
L_42cb0ac:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x2a11u);
    g_addi64(c, 0x50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb0bc(Cpu *c) {
    FN_ENTER(0x42cb0bcull);
L_42cb0bc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x2e11u);
    g_addi64(c, 0x58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb0cc(Cpu *c) {
    FN_ENTER(0x42cb0ccull);
L_42cb0cc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x3211u);
    g_addi64(c, 0x60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb0dc(Cpu *c) {
    FN_ENTER(0x42cb0dcull);
L_42cb0dc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x3611u);
    g_addi64(c, 0x68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb0ec(Cpu *c) {
    FN_ENTER(0x42cb0ecull);
L_42cb0ec:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x3a11u);
    g_addi64(c, 0x70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb0fc(Cpu *c) {
    FN_ENTER(0x42cb0fcull);
L_42cb0fc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x3e11u);
    g_addi64(c, 0x78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb10c(Cpu *c) {
    FN_ENTER(0x42cb10cull);
L_42cb10c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x4211u);
    g_addi64(c, 0x80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb11c(Cpu *c) {
    FN_ENTER(0x42cb11cull);
L_42cb11c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x4611u);
    g_addi64(c, 0x88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb12c(Cpu *c) {
    FN_ENTER(0x42cb12cull);
L_42cb12c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x4a11u);
    g_addi64(c, 0x90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb13c(Cpu *c) {
    FN_ENTER(0x42cb13cull);
L_42cb13c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x4e11u);
    g_addi64(c, 0x98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb14c(Cpu *c) {
    FN_ENTER(0x42cb14cull);
L_42cb14c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x5211u);
    g_addi64(c, 0xa0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb15c(Cpu *c) {
    FN_ENTER(0x42cb15cull);
L_42cb15c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x5611u);
    g_addi64(c, 0xa8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb16c(Cpu *c) {
    FN_ENTER(0x42cb16cull);
L_42cb16c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x5a11u);
    g_addi64(c, 0xb0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb17c(Cpu *c) {
    FN_ENTER(0x42cb17cull);
L_42cb17c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x5e11u);
    g_addi64(c, 0xb8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb18c(Cpu *c) {
    FN_ENTER(0x42cb18cull);
L_42cb18c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x6211u);
    g_addi64(c, 0xc0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb19c(Cpu *c) {
    FN_ENTER(0x42cb19cull);
L_42cb19c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x6611u);
    g_addi64(c, 0xc8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb1ac(Cpu *c) {
    FN_ENTER(0x42cb1acull);
L_42cb1ac:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x6a11u);
    g_addi64(c, 0xd0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb1bc(Cpu *c) {
    FN_ENTER(0x42cb1bcull);
L_42cb1bc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x6e11u);
    g_addi64(c, 0xd8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb1cc(Cpu *c) {
    FN_ENTER(0x42cb1ccull);
L_42cb1cc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x7211u);
    g_addi64(c, 0xe0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb1dc(Cpu *c) {
    FN_ENTER(0x42cb1dcull);
L_42cb1dc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x7611u);
    g_addi64(c, 0xe8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb1ec(Cpu *c) {
    FN_ENTER(0x42cb1ecull);
L_42cb1ec:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x7a11u);
    g_addi64(c, 0xf0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb1fc(Cpu *c) {
    FN_ENTER(0x42cb1fcull);
L_42cb1fc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x7e11u);
    g_addi64(c, 0xf8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb20c(Cpu *c) {
    FN_ENTER(0x42cb20cull);
L_42cb20c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x8211u);
    g_addi64(c, 0x100210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb21c(Cpu *c) {
    FN_ENTER(0x42cb21cull);
L_42cb21c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x8611u);
    g_addi64(c, 0x108210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb22c(Cpu *c) {
    FN_ENTER(0x42cb22cull);
L_42cb22c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x8a11u);
    g_addi64(c, 0x110210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb23c(Cpu *c) {
    FN_ENTER(0x42cb23cull);
L_42cb23c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x8e11u);
    g_addi64(c, 0x118210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb24c(Cpu *c) {
    FN_ENTER(0x42cb24cull);
L_42cb24c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x9211u);
    g_addi64(c, 0x120210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb25c(Cpu *c) {
    FN_ENTER(0x42cb25cull);
L_42cb25c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x9611u);
    g_addi64(c, 0x128210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb26c(Cpu *c) {
    FN_ENTER(0x42cb26cull);
L_42cb26c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x9a11u);
    g_addi64(c, 0x130210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb27c(Cpu *c) {
    FN_ENTER(0x42cb27cull);
L_42cb27c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x9e11u);
    g_addi64(c, 0x138210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb28c(Cpu *c) {
    FN_ENTER(0x42cb28cull);
L_42cb28c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0xa211u);
    g_addi64(c, 0x140210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb29c(Cpu *c) {
    FN_ENTER(0x42cb29cull);
L_42cb29c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0xa611u);
    g_addi64(c, 0x148210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb2ac(Cpu *c) {
    FN_ENTER(0x42cb2acull);
L_42cb2ac:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0xaa11u);
    g_addi64(c, 0x150210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb2bc(Cpu *c) {
    FN_ENTER(0x42cb2bcull);
L_42cb2bc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0xae11u);
    g_addi64(c, 0x158210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb2cc(Cpu *c) {
    FN_ENTER(0x42cb2ccull);
L_42cb2cc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0xb211u);
    g_addi64(c, 0x160210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb2dc(Cpu *c) {
    FN_ENTER(0x42cb2dcull);
L_42cb2dc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0xb611u);
    g_addi64(c, 0x168210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb2ec(Cpu *c) {
    FN_ENTER(0x42cb2ecull);
L_42cb2ec:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0xba11u);
    g_addi64(c, 0x170210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb2fc(Cpu *c) {
    FN_ENTER(0x42cb2fcull);
L_42cb2fc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0xbe11u);
    g_addi64(c, 0x178210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb30c(Cpu *c) {
    FN_ENTER(0x42cb30cull);
L_42cb30c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0xc211u);
    g_addi64(c, 0x180210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb31c(Cpu *c) {
    FN_ENTER(0x42cb31cull);
L_42cb31c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0xc611u);
    g_addi64(c, 0x188210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb32c(Cpu *c) {
    FN_ENTER(0x42cb32cull);
L_42cb32c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0xca11u);
    g_addi64(c, 0x190210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb33c(Cpu *c) {
    FN_ENTER(0x42cb33cull);
L_42cb33c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0xce11u);
    g_addi64(c, 0x198210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb34c(Cpu *c) {
    FN_ENTER(0x42cb34cull);
L_42cb34c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0xd211u);
    g_addi64(c, 0x1a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb35c(Cpu *c) {
    FN_ENTER(0x42cb35cull);
L_42cb35c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0xd611u);
    g_addi64(c, 0x1a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb36c(Cpu *c) {
    FN_ENTER(0x42cb36cull);
L_42cb36c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0xda11u);
    g_addi64(c, 0x1b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb37c(Cpu *c) {
    FN_ENTER(0x42cb37cull);
L_42cb37c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0xde11u);
    g_addi64(c, 0x1b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb38c(Cpu *c) {
    FN_ENTER(0x42cb38cull);
L_42cb38c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0xe211u);
    g_addi64(c, 0x1c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb39c(Cpu *c) {
    FN_ENTER(0x42cb39cull);
L_42cb39c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0xe611u);
    g_addi64(c, 0x1c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb3ac(Cpu *c) {
    FN_ENTER(0x42cb3acull);
L_42cb3ac:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0xea11u);
    g_addi64(c, 0x1d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb3bc(Cpu *c) {
    FN_ENTER(0x42cb3bcull);
L_42cb3bc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0xee11u);
    g_addi64(c, 0x1d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb3cc(Cpu *c) {
    FN_ENTER(0x42cb3ccull);
L_42cb3cc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0xf211u);
    g_addi64(c, 0x1e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb3dc(Cpu *c) {
    FN_ENTER(0x42cb3dcull);
L_42cb3dc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0xf611u);
    g_addi64(c, 0x1e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb3ec(Cpu *c) {
    FN_ENTER(0x42cb3ecull);
L_42cb3ec:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0xfa11u);
    g_addi64(c, 0x1f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb3fc(Cpu *c) {
    FN_ENTER(0x42cb3fcull);
L_42cb3fc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0xfe11u);
    g_addi64(c, 0x1f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb40c(Cpu *c) {
    FN_ENTER(0x42cb40cull);
L_42cb40c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x10211u);
    g_addi64(c, 0x200210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb41c(Cpu *c) {
    FN_ENTER(0x42cb41cull);
L_42cb41c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x10611u);
    g_addi64(c, 0x208210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb42c(Cpu *c) {
    FN_ENTER(0x42cb42cull);
L_42cb42c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x10a11u);
    g_addi64(c, 0x210210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb43c(Cpu *c) {
    FN_ENTER(0x42cb43cull);
L_42cb43c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x10e11u);
    g_addi64(c, 0x218210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb44c(Cpu *c) {
    FN_ENTER(0x42cb44cull);
L_42cb44c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x11211u);
    g_addi64(c, 0x220210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb45c(Cpu *c) {
    FN_ENTER(0x42cb45cull);
L_42cb45c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x11611u);
    g_addi64(c, 0x228210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb46c(Cpu *c) {
    FN_ENTER(0x42cb46cull);
L_42cb46c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x11a11u);
    g_addi64(c, 0x230210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb47c(Cpu *c) {
    FN_ENTER(0x42cb47cull);
L_42cb47c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x11e11u);
    g_addi64(c, 0x238210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb48c(Cpu *c) {
    FN_ENTER(0x42cb48cull);
L_42cb48c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x12211u);
    g_addi64(c, 0x240210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb49c(Cpu *c) {
    FN_ENTER(0x42cb49cull);
L_42cb49c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x12611u);
    g_addi64(c, 0x248210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb4ac(Cpu *c) {
    FN_ENTER(0x42cb4acull);
L_42cb4ac:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x12a11u);
    g_addi64(c, 0x250210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb4bc(Cpu *c) {
    FN_ENTER(0x42cb4bcull);
L_42cb4bc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x12e11u);
    g_addi64(c, 0x258210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb4cc(Cpu *c) {
    FN_ENTER(0x42cb4ccull);
L_42cb4cc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x13211u);
    g_addi64(c, 0x260210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb4dc(Cpu *c) {
    FN_ENTER(0x42cb4dcull);
L_42cb4dc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x13611u);
    g_addi64(c, 0x268210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb4ec(Cpu *c) {
    FN_ENTER(0x42cb4ecull);
L_42cb4ec:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x13a11u);
    g_addi64(c, 0x270210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb4fc(Cpu *c) {
    FN_ENTER(0x42cb4fcull);
L_42cb4fc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x13e11u);
    g_addi64(c, 0x278210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb50c(Cpu *c) {
    FN_ENTER(0x42cb50cull);
L_42cb50c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x14211u);
    g_addi64(c, 0x280210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb51c(Cpu *c) {
    FN_ENTER(0x42cb51cull);
L_42cb51c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x14611u);
    g_addi64(c, 0x288210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb52c(Cpu *c) {
    FN_ENTER(0x42cb52cull);
L_42cb52c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x14a11u);
    g_addi64(c, 0x290210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb53c(Cpu *c) {
    FN_ENTER(0x42cb53cull);
L_42cb53c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x14e11u);
    g_addi64(c, 0x298210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb54c(Cpu *c) {
    FN_ENTER(0x42cb54cull);
L_42cb54c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x15211u);
    g_addi64(c, 0x2a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb55c(Cpu *c) {
    FN_ENTER(0x42cb55cull);
L_42cb55c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x15611u);
    g_addi64(c, 0x2a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb56c(Cpu *c) {
    FN_ENTER(0x42cb56cull);
L_42cb56c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x15a11u);
    g_addi64(c, 0x2b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb57c(Cpu *c) {
    FN_ENTER(0x42cb57cull);
L_42cb57c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x15e11u);
    g_addi64(c, 0x2b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb58c(Cpu *c) {
    FN_ENTER(0x42cb58cull);
L_42cb58c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x16211u);
    g_addi64(c, 0x2c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb59c(Cpu *c) {
    FN_ENTER(0x42cb59cull);
L_42cb59c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x16611u);
    g_addi64(c, 0x2c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb5ac(Cpu *c) {
    FN_ENTER(0x42cb5acull);
L_42cb5ac:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x16a11u);
    g_addi64(c, 0x2d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb5bc(Cpu *c) {
    FN_ENTER(0x42cb5bcull);
L_42cb5bc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x16e11u);
    g_addi64(c, 0x2d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb5cc(Cpu *c) {
    FN_ENTER(0x42cb5ccull);
L_42cb5cc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x17211u);
    g_addi64(c, 0x2e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb5dc(Cpu *c) {
    FN_ENTER(0x42cb5dcull);
L_42cb5dc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x17611u);
    g_addi64(c, 0x2e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb5ec(Cpu *c) {
    FN_ENTER(0x42cb5ecull);
L_42cb5ec:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x17a11u);
    g_addi64(c, 0x2f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb5fc(Cpu *c) {
    FN_ENTER(0x42cb5fcull);
L_42cb5fc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x17e11u);
    g_addi64(c, 0x2f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb60c(Cpu *c) {
    FN_ENTER(0x42cb60cull);
L_42cb60c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x18211u);
    g_addi64(c, 0x300210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb61c(Cpu *c) {
    FN_ENTER(0x42cb61cull);
L_42cb61c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x18611u);
    g_addi64(c, 0x308210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb62c(Cpu *c) {
    FN_ENTER(0x42cb62cull);
L_42cb62c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x18a11u);
    g_addi64(c, 0x310210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb63c(Cpu *c) {
    FN_ENTER(0x42cb63cull);
L_42cb63c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x18e11u);
    g_addi64(c, 0x318210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb64c(Cpu *c) {
    FN_ENTER(0x42cb64cull);
L_42cb64c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x19211u);
    g_addi64(c, 0x320210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb65c(Cpu *c) {
    FN_ENTER(0x42cb65cull);
L_42cb65c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x19611u);
    g_addi64(c, 0x328210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb66c(Cpu *c) {
    FN_ENTER(0x42cb66cull);
L_42cb66c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x19a11u);
    g_addi64(c, 0x330210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb67c(Cpu *c) {
    FN_ENTER(0x42cb67cull);
L_42cb67c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x19e11u);
    g_addi64(c, 0x338210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb68c(Cpu *c) {
    FN_ENTER(0x42cb68cull);
L_42cb68c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x1a211u);
    g_addi64(c, 0x340210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb69c(Cpu *c) {
    FN_ENTER(0x42cb69cull);
L_42cb69c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x1a611u);
    g_addi64(c, 0x348210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb6ac(Cpu *c) {
    FN_ENTER(0x42cb6acull);
L_42cb6ac:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x1aa11u);
    g_addi64(c, 0x350210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb6bc(Cpu *c) {
    FN_ENTER(0x42cb6bcull);
L_42cb6bc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x1ae11u);
    g_addi64(c, 0x358210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb6cc(Cpu *c) {
    FN_ENTER(0x42cb6ccull);
L_42cb6cc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x1b211u);
    g_addi64(c, 0x360210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb6dc(Cpu *c) {
    FN_ENTER(0x42cb6dcull);
L_42cb6dc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x1b611u);
    g_addi64(c, 0x368210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb6ec(Cpu *c) {
    FN_ENTER(0x42cb6ecull);
L_42cb6ec:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x1ba11u);
    g_addi64(c, 0x370210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb6fc(Cpu *c) {
    FN_ENTER(0x42cb6fcull);
L_42cb6fc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x1be11u);
    g_addi64(c, 0x378210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb70c(Cpu *c) {
    FN_ENTER(0x42cb70cull);
L_42cb70c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x1c211u);
    g_addi64(c, 0x380210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb71c(Cpu *c) {
    FN_ENTER(0x42cb71cull);
L_42cb71c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x1c611u);
    g_addi64(c, 0x388210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb72c(Cpu *c) {
    FN_ENTER(0x42cb72cull);
L_42cb72c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x1ca11u);
    g_addi64(c, 0x390210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb73c(Cpu *c) {
    FN_ENTER(0x42cb73cull);
L_42cb73c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x1ce11u);
    g_addi64(c, 0x398210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb74c(Cpu *c) {
    FN_ENTER(0x42cb74cull);
L_42cb74c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x1d211u);
    g_addi64(c, 0x3a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb75c(Cpu *c) {
    FN_ENTER(0x42cb75cull);
L_42cb75c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x1d611u);
    g_addi64(c, 0x3a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb76c(Cpu *c) {
    FN_ENTER(0x42cb76cull);
L_42cb76c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x1da11u);
    g_addi64(c, 0x3b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb77c(Cpu *c) {
    FN_ENTER(0x42cb77cull);
L_42cb77c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x1de11u);
    g_addi64(c, 0x3b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb78c(Cpu *c) {
    FN_ENTER(0x42cb78cull);
L_42cb78c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x1e211u);
    g_addi64(c, 0x3c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb79c(Cpu *c) {
    FN_ENTER(0x42cb79cull);
L_42cb79c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x1e611u);
    g_addi64(c, 0x3c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb7ac(Cpu *c) {
    FN_ENTER(0x42cb7acull);
L_42cb7ac:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x1ea11u);
    g_addi64(c, 0x3d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb7bc(Cpu *c) {
    FN_ENTER(0x42cb7bcull);
L_42cb7bc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x1ee11u);
    g_addi64(c, 0x3d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb7cc(Cpu *c) {
    FN_ENTER(0x42cb7ccull);
L_42cb7cc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x1f211u);
    g_addi64(c, 0x3e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb7dc(Cpu *c) {
    FN_ENTER(0x42cb7dcull);
L_42cb7dc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x1f611u);
    g_addi64(c, 0x3e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb7ec(Cpu *c) {
    FN_ENTER(0x42cb7ecull);
L_42cb7ec:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x1fa11u);
    g_addi64(c, 0x3f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb7fc(Cpu *c) {
    FN_ENTER(0x42cb7fcull);
L_42cb7fc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x1fe11u);
    g_addi64(c, 0x3f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb80c(Cpu *c) {
    FN_ENTER(0x42cb80cull);
L_42cb80c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x20211u);
    g_addi64(c, 0x400210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb81c(Cpu *c) {
    FN_ENTER(0x42cb81cull);
L_42cb81c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x20611u);
    g_addi64(c, 0x408210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb82c(Cpu *c) {
    FN_ENTER(0x42cb82cull);
L_42cb82c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x20a11u);
    g_addi64(c, 0x410210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb83c(Cpu *c) {
    FN_ENTER(0x42cb83cull);
L_42cb83c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x20e11u);
    g_addi64(c, 0x418210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb84c(Cpu *c) {
    FN_ENTER(0x42cb84cull);
L_42cb84c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x21211u);
    g_addi64(c, 0x420210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb85c(Cpu *c) {
    FN_ENTER(0x42cb85cull);
L_42cb85c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x21611u);
    g_addi64(c, 0x428210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb86c(Cpu *c) {
    FN_ENTER(0x42cb86cull);
L_42cb86c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x21a11u);
    g_addi64(c, 0x430210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb87c(Cpu *c) {
    FN_ENTER(0x42cb87cull);
L_42cb87c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x21e11u);
    g_addi64(c, 0x438210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb88c(Cpu *c) {
    FN_ENTER(0x42cb88cull);
L_42cb88c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x22211u);
    g_addi64(c, 0x440210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb89c(Cpu *c) {
    FN_ENTER(0x42cb89cull);
L_42cb89c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x22611u);
    g_addi64(c, 0x448210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb8ac(Cpu *c) {
    FN_ENTER(0x42cb8acull);
L_42cb8ac:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x22a11u);
    g_addi64(c, 0x450210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb8bc(Cpu *c) {
    FN_ENTER(0x42cb8bcull);
L_42cb8bc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x22e11u);
    g_addi64(c, 0x458210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb8cc(Cpu *c) {
    FN_ENTER(0x42cb8ccull);
L_42cb8cc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x23211u);
    g_addi64(c, 0x460210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb8dc(Cpu *c) {
    FN_ENTER(0x42cb8dcull);
L_42cb8dc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x23611u);
    g_addi64(c, 0x468210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb8ec(Cpu *c) {
    FN_ENTER(0x42cb8ecull);
L_42cb8ec:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x23a11u);
    g_addi64(c, 0x470210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb8fc(Cpu *c) {
    FN_ENTER(0x42cb8fcull);
L_42cb8fc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x23e11u);
    g_addi64(c, 0x478210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb90c(Cpu *c) {
    FN_ENTER(0x42cb90cull);
L_42cb90c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x24211u);
    g_addi64(c, 0x480210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb91c(Cpu *c) {
    FN_ENTER(0x42cb91cull);
L_42cb91c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x24611u);
    g_addi64(c, 0x488210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb92c(Cpu *c) {
    FN_ENTER(0x42cb92cull);
L_42cb92c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x24a11u);
    g_addi64(c, 0x490210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb93c(Cpu *c) {
    FN_ENTER(0x42cb93cull);
L_42cb93c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x24e11u);
    g_addi64(c, 0x498210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb94c(Cpu *c) {
    FN_ENTER(0x42cb94cull);
L_42cb94c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x25211u);
    g_addi64(c, 0x4a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb95c(Cpu *c) {
    FN_ENTER(0x42cb95cull);
L_42cb95c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x25611u);
    g_addi64(c, 0x4a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb96c(Cpu *c) {
    FN_ENTER(0x42cb96cull);
L_42cb96c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x25a11u);
    g_addi64(c, 0x4b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb97c(Cpu *c) {
    FN_ENTER(0x42cb97cull);
L_42cb97c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x25e11u);
    g_addi64(c, 0x4b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb98c(Cpu *c) {
    FN_ENTER(0x42cb98cull);
L_42cb98c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x26211u);
    g_addi64(c, 0x4c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb99c(Cpu *c) {
    FN_ENTER(0x42cb99cull);
L_42cb99c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x26611u);
    g_addi64(c, 0x4c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb9ac(Cpu *c) {
    FN_ENTER(0x42cb9acull);
L_42cb9ac:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x26a11u);
    g_addi64(c, 0x4d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb9bc(Cpu *c) {
    FN_ENTER(0x42cb9bcull);
L_42cb9bc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x26e11u);
    g_addi64(c, 0x4d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb9cc(Cpu *c) {
    FN_ENTER(0x42cb9ccull);
L_42cb9cc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x27211u);
    g_addi64(c, 0x4e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb9dc(Cpu *c) {
    FN_ENTER(0x42cb9dcull);
L_42cb9dc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x27611u);
    g_addi64(c, 0x4e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb9ec(Cpu *c) {
    FN_ENTER(0x42cb9ecull);
L_42cb9ec:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x27a11u);
    g_addi64(c, 0x4f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cb9fc(Cpu *c) {
    FN_ENTER(0x42cb9fcull);
L_42cb9fc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x27e11u);
    g_addi64(c, 0x4f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cba0c(Cpu *c) {
    FN_ENTER(0x42cba0cull);
L_42cba0c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x28211u);
    g_addi64(c, 0x500210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cba1c(Cpu *c) {
    FN_ENTER(0x42cba1cull);
L_42cba1c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x28611u);
    g_addi64(c, 0x508210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cba2c(Cpu *c) {
    FN_ENTER(0x42cba2cull);
L_42cba2c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x28a11u);
    g_addi64(c, 0x510210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cba3c(Cpu *c) {
    FN_ENTER(0x42cba3cull);
L_42cba3c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x28e11u);
    g_addi64(c, 0x518210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cba4c(Cpu *c) {
    FN_ENTER(0x42cba4cull);
L_42cba4c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x29211u);
    g_addi64(c, 0x520210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cba5c(Cpu *c) {
    FN_ENTER(0x42cba5cull);
L_42cba5c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x29611u);
    g_addi64(c, 0x528210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cba6c(Cpu *c) {
    FN_ENTER(0x42cba6cull);
L_42cba6c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x29a11u);
    g_addi64(c, 0x530210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cba7c(Cpu *c) {
    FN_ENTER(0x42cba7cull);
L_42cba7c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x29e11u);
    g_addi64(c, 0x538210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cba8c(Cpu *c) {
    FN_ENTER(0x42cba8cull);
L_42cba8c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x2a211u);
    g_addi64(c, 0x540210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cba9c(Cpu *c) {
    FN_ENTER(0x42cba9cull);
L_42cba9c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x2a611u);
    g_addi64(c, 0x548210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbaac(Cpu *c) {
    FN_ENTER(0x42cbaacull);
L_42cbaac:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x2aa11u);
    g_addi64(c, 0x550210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbabc(Cpu *c) {
    FN_ENTER(0x42cbabcull);
L_42cbabc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x2ae11u);
    g_addi64(c, 0x558210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbacc(Cpu *c) {
    FN_ENTER(0x42cbaccull);
L_42cbacc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x2b211u);
    g_addi64(c, 0x560210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbadc(Cpu *c) {
    FN_ENTER(0x42cbadcull);
L_42cbadc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x2b611u);
    g_addi64(c, 0x568210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbaec(Cpu *c) {
    FN_ENTER(0x42cbaecull);
L_42cbaec:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x2ba11u);
    g_addi64(c, 0x570210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbafc(Cpu *c) {
    FN_ENTER(0x42cbafcull);
L_42cbafc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x2be11u);
    g_addi64(c, 0x578210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbb0c(Cpu *c) {
    FN_ENTER(0x42cbb0cull);
L_42cbb0c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x2c211u);
    g_addi64(c, 0x580210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbb1c(Cpu *c) {
    FN_ENTER(0x42cbb1cull);
L_42cbb1c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x2c611u);
    g_addi64(c, 0x588210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbb2c(Cpu *c) {
    FN_ENTER(0x42cbb2cull);
L_42cbb2c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x2ca11u);
    g_addi64(c, 0x590210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbb3c(Cpu *c) {
    FN_ENTER(0x42cbb3cull);
L_42cbb3c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x2ce11u);
    g_addi64(c, 0x598210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbb4c(Cpu *c) {
    FN_ENTER(0x42cbb4cull);
L_42cbb4c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x2d211u);
    g_addi64(c, 0x5a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbb5c(Cpu *c) {
    FN_ENTER(0x42cbb5cull);
L_42cbb5c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x2d611u);
    g_addi64(c, 0x5a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbb6c(Cpu *c) {
    FN_ENTER(0x42cbb6cull);
L_42cbb6c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x2da11u);
    g_addi64(c, 0x5b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbb7c(Cpu *c) {
    FN_ENTER(0x42cbb7cull);
L_42cbb7c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x2de11u);
    g_addi64(c, 0x5b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbb8c(Cpu *c) {
    FN_ENTER(0x42cbb8cull);
L_42cbb8c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x2e211u);
    g_addi64(c, 0x5c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbb9c(Cpu *c) {
    FN_ENTER(0x42cbb9cull);
L_42cbb9c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x2e611u);
    g_addi64(c, 0x5c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbbac(Cpu *c) {
    FN_ENTER(0x42cbbacull);
L_42cbbac:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x2ea11u);
    g_addi64(c, 0x5d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbbbc(Cpu *c) {
    FN_ENTER(0x42cbbbcull);
L_42cbbbc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x2ee11u);
    g_addi64(c, 0x5d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbbcc(Cpu *c) {
    FN_ENTER(0x42cbbccull);
L_42cbbcc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x2f211u);
    g_addi64(c, 0x5e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbbdc(Cpu *c) {
    FN_ENTER(0x42cbbdcull);
L_42cbbdc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x2f611u);
    g_addi64(c, 0x5e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbbec(Cpu *c) {
    FN_ENTER(0x42cbbecull);
L_42cbbec:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x2fa11u);
    g_addi64(c, 0x5f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbbfc(Cpu *c) {
    FN_ENTER(0x42cbbfcull);
L_42cbbfc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x2fe11u);
    g_addi64(c, 0x5f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbc0c(Cpu *c) {
    FN_ENTER(0x42cbc0cull);
L_42cbc0c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x30211u);
    g_addi64(c, 0x600210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbc1c(Cpu *c) {
    FN_ENTER(0x42cbc1cull);
L_42cbc1c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x30611u);
    g_addi64(c, 0x608210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbc2c(Cpu *c) {
    FN_ENTER(0x42cbc2cull);
L_42cbc2c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x30a11u);
    g_addi64(c, 0x610210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbc3c(Cpu *c) {
    FN_ENTER(0x42cbc3cull);
L_42cbc3c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x30e11u);
    g_addi64(c, 0x618210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbc4c(Cpu *c) {
    FN_ENTER(0x42cbc4cull);
L_42cbc4c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x31211u);
    g_addi64(c, 0x620210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbc5c(Cpu *c) {
    FN_ENTER(0x42cbc5cull);
L_42cbc5c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x31611u);
    g_addi64(c, 0x628210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbc6c(Cpu *c) {
    FN_ENTER(0x42cbc6cull);
L_42cbc6c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x31a11u);
    g_addi64(c, 0x630210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbc7c(Cpu *c) {
    FN_ENTER(0x42cbc7cull);
L_42cbc7c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x31e11u);
    g_addi64(c, 0x638210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbc8c(Cpu *c) {
    FN_ENTER(0x42cbc8cull);
L_42cbc8c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x32211u);
    g_addi64(c, 0x640210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbc9c(Cpu *c) {
    FN_ENTER(0x42cbc9cull);
L_42cbc9c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x32611u);
    g_addi64(c, 0x648210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbcac(Cpu *c) {
    FN_ENTER(0x42cbcacull);
L_42cbcac:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x32a11u);
    g_addi64(c, 0x650210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbcbc(Cpu *c) {
    FN_ENTER(0x42cbcbcull);
L_42cbcbc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x32e11u);
    g_addi64(c, 0x658210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbccc(Cpu *c) {
    FN_ENTER(0x42cbcccull);
L_42cbccc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x33211u);
    g_addi64(c, 0x660210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbcdc(Cpu *c) {
    FN_ENTER(0x42cbcdcull);
L_42cbcdc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x33611u);
    g_addi64(c, 0x668210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbcec(Cpu *c) {
    FN_ENTER(0x42cbcecull);
L_42cbcec:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x33a11u);
    g_addi64(c, 0x670210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbcfc(Cpu *c) {
    FN_ENTER(0x42cbcfcull);
L_42cbcfc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x33e11u);
    g_addi64(c, 0x678210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbd0c(Cpu *c) {
    FN_ENTER(0x42cbd0cull);
L_42cbd0c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x34211u);
    g_addi64(c, 0x680210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbd1c(Cpu *c) {
    FN_ENTER(0x42cbd1cull);
L_42cbd1c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x34611u);
    g_addi64(c, 0x688210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbd2c(Cpu *c) {
    FN_ENTER(0x42cbd2cull);
L_42cbd2c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x34a11u);
    g_addi64(c, 0x690210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbd3c(Cpu *c) {
    FN_ENTER(0x42cbd3cull);
L_42cbd3c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x34e11u);
    g_addi64(c, 0x698210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbd4c(Cpu *c) {
    FN_ENTER(0x42cbd4cull);
L_42cbd4c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x35211u);
    g_addi64(c, 0x6a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbd5c(Cpu *c) {
    FN_ENTER(0x42cbd5cull);
L_42cbd5c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x35611u);
    g_addi64(c, 0x6a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbd6c(Cpu *c) {
    FN_ENTER(0x42cbd6cull);
L_42cbd6c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x35a11u);
    g_addi64(c, 0x6b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbd7c(Cpu *c) {
    FN_ENTER(0x42cbd7cull);
L_42cbd7c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x35e11u);
    g_addi64(c, 0x6b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbd8c(Cpu *c) {
    FN_ENTER(0x42cbd8cull);
L_42cbd8c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x36211u);
    g_addi64(c, 0x6c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbd9c(Cpu *c) {
    FN_ENTER(0x42cbd9cull);
L_42cbd9c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x36611u);
    g_addi64(c, 0x6c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbdac(Cpu *c) {
    FN_ENTER(0x42cbdacull);
L_42cbdac:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x36a11u);
    g_addi64(c, 0x6d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbdbc(Cpu *c) {
    FN_ENTER(0x42cbdbcull);
L_42cbdbc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x36e11u);
    g_addi64(c, 0x6d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbdcc(Cpu *c) {
    FN_ENTER(0x42cbdccull);
L_42cbdcc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x37211u);
    g_addi64(c, 0x6e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbddc(Cpu *c) {
    FN_ENTER(0x42cbddcull);
L_42cbddc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x37611u);
    g_addi64(c, 0x6e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbdec(Cpu *c) {
    FN_ENTER(0x42cbdecull);
L_42cbdec:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x37a11u);
    g_addi64(c, 0x6f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbdfc(Cpu *c) {
    FN_ENTER(0x42cbdfcull);
L_42cbdfc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x37e11u);
    g_addi64(c, 0x6f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbe0c(Cpu *c) {
    FN_ENTER(0x42cbe0cull);
L_42cbe0c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x38211u);
    g_addi64(c, 0x700210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbe1c(Cpu *c) {
    FN_ENTER(0x42cbe1cull);
L_42cbe1c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x38611u);
    g_addi64(c, 0x708210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbe2c(Cpu *c) {
    FN_ENTER(0x42cbe2cull);
L_42cbe2c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x38a11u);
    g_addi64(c, 0x710210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbe3c(Cpu *c) {
    FN_ENTER(0x42cbe3cull);
L_42cbe3c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x38e11u);
    g_addi64(c, 0x718210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbe4c(Cpu *c) {
    FN_ENTER(0x42cbe4cull);
L_42cbe4c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x39211u);
    g_addi64(c, 0x720210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbe5c(Cpu *c) {
    FN_ENTER(0x42cbe5cull);
L_42cbe5c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x39611u);
    g_addi64(c, 0x728210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbe6c(Cpu *c) {
    FN_ENTER(0x42cbe6cull);
L_42cbe6c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x39a11u);
    g_addi64(c, 0x730210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbe7c(Cpu *c) {
    FN_ENTER(0x42cbe7cull);
L_42cbe7c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x39e11u);
    g_addi64(c, 0x738210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbe8c(Cpu *c) {
    FN_ENTER(0x42cbe8cull);
L_42cbe8c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x3a211u);
    g_addi64(c, 0x740210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbe9c(Cpu *c) {
    FN_ENTER(0x42cbe9cull);
L_42cbe9c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x3a611u);
    g_addi64(c, 0x748210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbeac(Cpu *c) {
    FN_ENTER(0x42cbeacull);
L_42cbeac:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x3aa11u);
    g_addi64(c, 0x750210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbebc(Cpu *c) {
    FN_ENTER(0x42cbebcull);
L_42cbebc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x3ae11u);
    g_addi64(c, 0x758210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbecc(Cpu *c) {
    FN_ENTER(0x42cbeccull);
L_42cbecc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x3b211u);
    g_addi64(c, 0x760210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbedc(Cpu *c) {
    FN_ENTER(0x42cbedcull);
L_42cbedc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x3b611u);
    g_addi64(c, 0x768210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbeec(Cpu *c) {
    FN_ENTER(0x42cbeecull);
L_42cbeec:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x3ba11u);
    g_addi64(c, 0x770210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbefc(Cpu *c) {
    FN_ENTER(0x42cbefcull);
L_42cbefc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x3be11u);
    g_addi64(c, 0x778210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbf0c(Cpu *c) {
    FN_ENTER(0x42cbf0cull);
L_42cbf0c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x3c211u);
    g_addi64(c, 0x780210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbf1c(Cpu *c) {
    FN_ENTER(0x42cbf1cull);
L_42cbf1c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x3c611u);
    g_addi64(c, 0x788210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbf2c(Cpu *c) {
    FN_ENTER(0x42cbf2cull);
L_42cbf2c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x3ca11u);
    g_addi64(c, 0x790210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbf3c(Cpu *c) {
    FN_ENTER(0x42cbf3cull);
L_42cbf3c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x3ce11u);
    g_addi64(c, 0x798210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbf4c(Cpu *c) {
    FN_ENTER(0x42cbf4cull);
L_42cbf4c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x3d211u);
    g_addi64(c, 0x7a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbf5c(Cpu *c) {
    FN_ENTER(0x42cbf5cull);
L_42cbf5c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x3d611u);
    g_addi64(c, 0x7a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbf6c(Cpu *c) {
    FN_ENTER(0x42cbf6cull);
L_42cbf6c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x3da11u);
    g_addi64(c, 0x7b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbf7c(Cpu *c) {
    FN_ENTER(0x42cbf7cull);
L_42cbf7c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x3de11u);
    g_addi64(c, 0x7b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbf8c(Cpu *c) {
    FN_ENTER(0x42cbf8cull);
L_42cbf8c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x3e211u);
    g_addi64(c, 0x7c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbf9c(Cpu *c) {
    FN_ENTER(0x42cbf9cull);
L_42cbf9c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x3e611u);
    g_addi64(c, 0x7c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbfac(Cpu *c) {
    FN_ENTER(0x42cbfacull);
L_42cbfac:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x3ea11u);
    g_addi64(c, 0x7d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbfbc(Cpu *c) {
    FN_ENTER(0x42cbfbcull);
L_42cbfbc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x3ee11u);
    g_addi64(c, 0x7d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbfcc(Cpu *c) {
    FN_ENTER(0x42cbfccull);
L_42cbfcc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x3f211u);
    g_addi64(c, 0x7e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbfdc(Cpu *c) {
    FN_ENTER(0x42cbfdcull);
L_42cbfdc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x3f611u);
    g_addi64(c, 0x7e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbfec(Cpu *c) {
    FN_ENTER(0x42cbfecull);
L_42cbfec:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x3fa11u);
    g_addi64(c, 0x7f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cbffc(Cpu *c) {
    FN_ENTER(0x42cbffcull);
L_42cbffc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x3fe11u);
    g_addi64(c, 0x7f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc00c(Cpu *c) {
    FN_ENTER(0x42cc00cull);
L_42cc00c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x40211u);
    g_addi64(c, 0x800210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc01c(Cpu *c) {
    FN_ENTER(0x42cc01cull);
L_42cc01c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x40611u);
    g_addi64(c, 0x808210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc02c(Cpu *c) {
    FN_ENTER(0x42cc02cull);
L_42cc02c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x40a11u);
    g_addi64(c, 0x810210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc03c(Cpu *c) {
    FN_ENTER(0x42cc03cull);
L_42cc03c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x40e11u);
    g_addi64(c, 0x818210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc04c(Cpu *c) {
    FN_ENTER(0x42cc04cull);
L_42cc04c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x41211u);
    g_addi64(c, 0x820210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc05c(Cpu *c) {
    FN_ENTER(0x42cc05cull);
L_42cc05c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x41611u);
    g_addi64(c, 0x828210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc06c(Cpu *c) {
    FN_ENTER(0x42cc06cull);
L_42cc06c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x41a11u);
    g_addi64(c, 0x830210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc07c(Cpu *c) {
    FN_ENTER(0x42cc07cull);
L_42cc07c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x41e11u);
    g_addi64(c, 0x838210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc08c(Cpu *c) {
    FN_ENTER(0x42cc08cull);
L_42cc08c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x42211u);
    g_addi64(c, 0x840210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc09c(Cpu *c) {
    FN_ENTER(0x42cc09cull);
L_42cc09c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x42611u);
    g_addi64(c, 0x848210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc0ac(Cpu *c) {
    FN_ENTER(0x42cc0acull);
L_42cc0ac:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x42a11u);
    g_addi64(c, 0x850210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc0bc(Cpu *c) {
    FN_ENTER(0x42cc0bcull);
L_42cc0bc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x42e11u);
    g_addi64(c, 0x858210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc0cc(Cpu *c) {
    FN_ENTER(0x42cc0ccull);
L_42cc0cc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x43211u);
    g_addi64(c, 0x860210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc0dc(Cpu *c) {
    FN_ENTER(0x42cc0dcull);
L_42cc0dc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x43611u);
    g_addi64(c, 0x868210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc0ec(Cpu *c) {
    FN_ENTER(0x42cc0ecull);
L_42cc0ec:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x43a11u);
    g_addi64(c, 0x870210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc0fc(Cpu *c) {
    FN_ENTER(0x42cc0fcull);
L_42cc0fc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x43e11u);
    g_addi64(c, 0x878210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc10c(Cpu *c) {
    FN_ENTER(0x42cc10cull);
L_42cc10c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x44211u);
    g_addi64(c, 0x880210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc11c(Cpu *c) {
    FN_ENTER(0x42cc11cull);
L_42cc11c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x44611u);
    g_addi64(c, 0x888210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc12c(Cpu *c) {
    FN_ENTER(0x42cc12cull);
L_42cc12c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x44a11u);
    g_addi64(c, 0x890210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc13c(Cpu *c) {
    FN_ENTER(0x42cc13cull);
L_42cc13c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x44e11u);
    g_addi64(c, 0x898210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc14c(Cpu *c) {
    FN_ENTER(0x42cc14cull);
L_42cc14c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x45211u);
    g_addi64(c, 0x8a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc15c(Cpu *c) {
    FN_ENTER(0x42cc15cull);
L_42cc15c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x45611u);
    g_addi64(c, 0x8a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc16c(Cpu *c) {
    FN_ENTER(0x42cc16cull);
L_42cc16c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x45a11u);
    g_addi64(c, 0x8b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc17c(Cpu *c) {
    FN_ENTER(0x42cc17cull);
L_42cc17c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x45e11u);
    g_addi64(c, 0x8b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc18c(Cpu *c) {
    FN_ENTER(0x42cc18cull);
L_42cc18c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x46211u);
    g_addi64(c, 0x8c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc19c(Cpu *c) {
    FN_ENTER(0x42cc19cull);
L_42cc19c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x46611u);
    g_addi64(c, 0x8c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc1ac(Cpu *c) {
    FN_ENTER(0x42cc1acull);
L_42cc1ac:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x46a11u);
    g_addi64(c, 0x8d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc1bc(Cpu *c) {
    FN_ENTER(0x42cc1bcull);
L_42cc1bc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x46e11u);
    g_addi64(c, 0x8d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc1cc(Cpu *c) {
    FN_ENTER(0x42cc1ccull);
L_42cc1cc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x47211u);
    g_addi64(c, 0x8e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc1dc(Cpu *c) {
    FN_ENTER(0x42cc1dcull);
L_42cc1dc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x47611u);
    g_addi64(c, 0x8e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc1ec(Cpu *c) {
    FN_ENTER(0x42cc1ecull);
L_42cc1ec:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x47a11u);
    g_addi64(c, 0x8f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc1fc(Cpu *c) {
    FN_ENTER(0x42cc1fcull);
L_42cc1fc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x47e11u);
    g_addi64(c, 0x8f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc20c(Cpu *c) {
    FN_ENTER(0x42cc20cull);
L_42cc20c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x48211u);
    g_addi64(c, 0x900210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc21c(Cpu *c) {
    FN_ENTER(0x42cc21cull);
L_42cc21c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x48611u);
    g_addi64(c, 0x908210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc22c(Cpu *c) {
    FN_ENTER(0x42cc22cull);
L_42cc22c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x48a11u);
    g_addi64(c, 0x910210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc23c(Cpu *c) {
    FN_ENTER(0x42cc23cull);
L_42cc23c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x48e11u);
    g_addi64(c, 0x918210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc24c(Cpu *c) {
    FN_ENTER(0x42cc24cull);
L_42cc24c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x49211u);
    g_addi64(c, 0x920210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc25c(Cpu *c) {
    FN_ENTER(0x42cc25cull);
L_42cc25c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x49611u);
    g_addi64(c, 0x928210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc26c(Cpu *c) {
    FN_ENTER(0x42cc26cull);
L_42cc26c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x49a11u);
    g_addi64(c, 0x930210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc27c(Cpu *c) {
    FN_ENTER(0x42cc27cull);
L_42cc27c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x49e11u);
    g_addi64(c, 0x938210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc28c(Cpu *c) {
    FN_ENTER(0x42cc28cull);
L_42cc28c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x4a211u);
    g_addi64(c, 0x940210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc29c(Cpu *c) {
    FN_ENTER(0x42cc29cull);
L_42cc29c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x4a611u);
    g_addi64(c, 0x948210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc2ac(Cpu *c) {
    FN_ENTER(0x42cc2acull);
L_42cc2ac:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x4aa11u);
    g_addi64(c, 0x950210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc2bc(Cpu *c) {
    FN_ENTER(0x42cc2bcull);
L_42cc2bc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x4ae11u);
    g_addi64(c, 0x958210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc2cc(Cpu *c) {
    FN_ENTER(0x42cc2ccull);
L_42cc2cc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x4b211u);
    g_addi64(c, 0x960210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc2dc(Cpu *c) {
    FN_ENTER(0x42cc2dcull);
L_42cc2dc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x4b611u);
    g_addi64(c, 0x968210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc2ec(Cpu *c) {
    FN_ENTER(0x42cc2ecull);
L_42cc2ec:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x4ba11u);
    g_addi64(c, 0x970210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc2fc(Cpu *c) {
    FN_ENTER(0x42cc2fcull);
L_42cc2fc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x4be11u);
    g_addi64(c, 0x978210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc30c(Cpu *c) {
    FN_ENTER(0x42cc30cull);
L_42cc30c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x4c211u);
    g_addi64(c, 0x980210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc31c(Cpu *c) {
    FN_ENTER(0x42cc31cull);
L_42cc31c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x4c611u);
    g_addi64(c, 0x988210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc32c(Cpu *c) {
    FN_ENTER(0x42cc32cull);
L_42cc32c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x4ca11u);
    g_addi64(c, 0x990210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc33c(Cpu *c) {
    FN_ENTER(0x42cc33cull);
L_42cc33c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x4ce11u);
    g_addi64(c, 0x998210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc34c(Cpu *c) {
    FN_ENTER(0x42cc34cull);
L_42cc34c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x4d211u);
    g_addi64(c, 0x9a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc35c(Cpu *c) {
    c->x[0] = rt_ticks();
}
void f_42cc36c(Cpu *c) {
    FN_ENTER(0x42cc36cull);
L_42cc36c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x4da11u);
    g_addi64(c, 0x9b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc37c(Cpu *c) {
    FN_ENTER(0x42cc37cull);
L_42cc37c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x4de11u);
    g_addi64(c, 0x9b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc38c(Cpu *c) {
    FN_ENTER(0x42cc38cull);
L_42cc38c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x4e211u);
    g_addi64(c, 0x9c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc39c(Cpu *c) {
    FN_ENTER(0x42cc39cull);
L_42cc39c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x4e611u);
    g_addi64(c, 0x9c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc3ac(Cpu *c) {
    FN_ENTER(0x42cc3acull);
L_42cc3ac:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x4ea11u);
    g_addi64(c, 0x9d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc3bc(Cpu *c) {
    FN_ENTER(0x42cc3bcull);
L_42cc3bc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x4ee11u);
    g_addi64(c, 0x9d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc3cc(Cpu *c) {
    FN_ENTER(0x42cc3ccull);
L_42cc3cc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x4f211u);
    g_addi64(c, 0x9e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc3dc(Cpu *c) {
    FN_ENTER(0x42cc3dcull);
L_42cc3dc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x4f611u);
    g_addi64(c, 0x9e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc3ec(Cpu *c) {
    FN_ENTER(0x42cc3ecull);
L_42cc3ec:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x4fa11u);
    g_addi64(c, 0x9f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc3fc(Cpu *c) {
    FN_ENTER(0x42cc3fcull);
L_42cc3fc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x4fe11u);
    g_addi64(c, 0x9f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc40c(Cpu *c) {
    FN_ENTER(0x42cc40cull);
L_42cc40c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x50211u);
    g_addi64(c, 0xa00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc41c(Cpu *c) {
    FN_ENTER(0x42cc41cull);
L_42cc41c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x50611u);
    g_addi64(c, 0xa08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc42c(Cpu *c) {
    FN_ENTER(0x42cc42cull);
L_42cc42c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x50a11u);
    g_addi64(c, 0xa10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc43c(Cpu *c) {
    FN_ENTER(0x42cc43cull);
L_42cc43c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x50e11u);
    g_addi64(c, 0xa18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc44c(Cpu *c) {
    FN_ENTER(0x42cc44cull);
L_42cc44c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x51211u);
    g_addi64(c, 0xa20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc45c(Cpu *c) {
    FN_ENTER(0x42cc45cull);
L_42cc45c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x51611u);
    g_addi64(c, 0xa28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc46c(Cpu *c) {
    FN_ENTER(0x42cc46cull);
L_42cc46c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x51a11u);
    g_addi64(c, 0xa30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc47c(Cpu *c) {
    FN_ENTER(0x42cc47cull);
L_42cc47c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x51e11u);
    g_addi64(c, 0xa38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc48c(Cpu *c) {
    FN_ENTER(0x42cc48cull);
L_42cc48c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x52211u);
    g_addi64(c, 0xa40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc49c(Cpu *c) {
    FN_ENTER(0x42cc49cull);
L_42cc49c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x52611u);
    g_addi64(c, 0xa48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc4ac(Cpu *c) {
    FN_ENTER(0x42cc4acull);
L_42cc4ac:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x52a11u);
    g_addi64(c, 0xa50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc4bc(Cpu *c) {
    FN_ENTER(0x42cc4bcull);
L_42cc4bc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x52e11u);
    g_addi64(c, 0xa58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc4cc(Cpu *c) {
    FN_ENTER(0x42cc4ccull);
L_42cc4cc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x53211u);
    g_addi64(c, 0xa60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc4dc(Cpu *c) {
    FN_ENTER(0x42cc4dcull);
L_42cc4dc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x53611u);
    g_addi64(c, 0xa68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc4ec(Cpu *c) {
    FN_ENTER(0x42cc4ecull);
L_42cc4ec:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x53a11u);
    g_addi64(c, 0xa70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc4fc(Cpu *c) {
    FN_ENTER(0x42cc4fcull);
L_42cc4fc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x53e11u);
    g_addi64(c, 0xa78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc50c(Cpu *c) {
    FN_ENTER(0x42cc50cull);
L_42cc50c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x54211u);
    g_addi64(c, 0xa80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc51c(Cpu *c) {
    FN_ENTER(0x42cc51cull);
L_42cc51c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x54611u);
    g_addi64(c, 0xa88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc52c(Cpu *c) {
    FN_ENTER(0x42cc52cull);
L_42cc52c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x54a11u);
    g_addi64(c, 0xa90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc53c(Cpu *c) {
    FN_ENTER(0x42cc53cull);
L_42cc53c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x54e11u);
    g_addi64(c, 0xa98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc54c(Cpu *c) {
    FN_ENTER(0x42cc54cull);
L_42cc54c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x55211u);
    g_addi64(c, 0xaa0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc55c(Cpu *c) {
    FN_ENTER(0x42cc55cull);
L_42cc55c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x55611u);
    g_addi64(c, 0xaa8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc56c(Cpu *c) {
    FN_ENTER(0x42cc56cull);
L_42cc56c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x55a11u);
    g_addi64(c, 0xab0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc57c(Cpu *c) {
    FN_ENTER(0x42cc57cull);
L_42cc57c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x55e11u);
    g_addi64(c, 0xab8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc58c(Cpu *c) {
    FN_ENTER(0x42cc58cull);
L_42cc58c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x56211u);
    g_addi64(c, 0xac0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc59c(Cpu *c) {
    FN_ENTER(0x42cc59cull);
L_42cc59c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x56611u);
    g_addi64(c, 0xac8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc5ac(Cpu *c) {
    FN_ENTER(0x42cc5acull);
L_42cc5ac:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x56a11u);
    g_addi64(c, 0xad0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc5bc(Cpu *c) {
    FN_ENTER(0x42cc5bcull);
L_42cc5bc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x56e11u);
    g_addi64(c, 0xad8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc5cc(Cpu *c) {
    FN_ENTER(0x42cc5ccull);
L_42cc5cc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x57211u);
    g_addi64(c, 0xae0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc5dc(Cpu *c) {
    FN_ENTER(0x42cc5dcull);
L_42cc5dc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x57611u);
    g_addi64(c, 0xae8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc5ec(Cpu *c) {
    FN_ENTER(0x42cc5ecull);
L_42cc5ec:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x57a11u);
    g_addi64(c, 0xaf0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc5fc(Cpu *c) {
    FN_ENTER(0x42cc5fcull);
L_42cc5fc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x57e11u);
    g_addi64(c, 0xaf8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc60c(Cpu *c) {
    FN_ENTER(0x42cc60cull);
L_42cc60c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x58211u);
    g_addi64(c, 0xb00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc61c(Cpu *c) {
    FN_ENTER(0x42cc61cull);
L_42cc61c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x58611u);
    g_addi64(c, 0xb08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc62c(Cpu *c) {
    FN_ENTER(0x42cc62cull);
L_42cc62c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x58a11u);
    g_addi64(c, 0xb10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc63c(Cpu *c) {
    FN_ENTER(0x42cc63cull);
L_42cc63c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x58e11u);
    g_addi64(c, 0xb18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc64c(Cpu *c) {
    FN_ENTER(0x42cc64cull);
L_42cc64c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x59211u);
    g_addi64(c, 0xb20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc65c(Cpu *c) {
    FN_ENTER(0x42cc65cull);
L_42cc65c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x59611u);
    g_addi64(c, 0xb28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc66c(Cpu *c) {
    FN_ENTER(0x42cc66cull);
L_42cc66c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x59a11u);
    g_addi64(c, 0xb30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc67c(Cpu *c) {
    FN_ENTER(0x42cc67cull);
L_42cc67c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x59e11u);
    g_addi64(c, 0xb38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc68c(Cpu *c) {
    FN_ENTER(0x42cc68cull);
L_42cc68c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x5a211u);
    g_addi64(c, 0xb40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc69c(Cpu *c) {
    FN_ENTER(0x42cc69cull);
L_42cc69c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x5a611u);
    g_addi64(c, 0xb48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc6ac(Cpu *c) {
    FN_ENTER(0x42cc6acull);
L_42cc6ac:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x5aa11u);
    g_addi64(c, 0xb50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc6bc(Cpu *c) {
    FN_ENTER(0x42cc6bcull);
L_42cc6bc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x5ae11u);
    g_addi64(c, 0xb58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc6cc(Cpu *c) {
    FN_ENTER(0x42cc6ccull);
L_42cc6cc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x5b211u);
    g_addi64(c, 0xb60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc6dc(Cpu *c) {
    FN_ENTER(0x42cc6dcull);
L_42cc6dc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x5b611u);
    g_addi64(c, 0xb68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc6ec(Cpu *c) {
    FN_ENTER(0x42cc6ecull);
L_42cc6ec:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x5ba11u);
    g_addi64(c, 0xb70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc6fc(Cpu *c) {
    FN_ENTER(0x42cc6fcull);
L_42cc6fc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x5be11u);
    g_addi64(c, 0xb78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc70c(Cpu *c) {
    FN_ENTER(0x42cc70cull);
L_42cc70c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x5c211u);
    g_addi64(c, 0xb80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc71c(Cpu *c) {
    FN_ENTER(0x42cc71cull);
L_42cc71c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x5c611u);
    g_addi64(c, 0xb88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc72c(Cpu *c) {
    FN_ENTER(0x42cc72cull);
L_42cc72c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x5ca11u);
    g_addi64(c, 0xb90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc73c(Cpu *c) {
    FN_ENTER(0x42cc73cull);
L_42cc73c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x5ce11u);
    g_addi64(c, 0xb98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc74c(Cpu *c) {
    FN_ENTER(0x42cc74cull);
L_42cc74c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x5d211u);
    g_addi64(c, 0xba0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc75c(Cpu *c) {
    FN_ENTER(0x42cc75cull);
L_42cc75c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x5d611u);
    g_addi64(c, 0xba8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc76c(Cpu *c) {
    FN_ENTER(0x42cc76cull);
L_42cc76c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x5da11u);
    g_addi64(c, 0xbb0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc77c(Cpu *c) {
    FN_ENTER(0x42cc77cull);
L_42cc77c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x5de11u);
    g_addi64(c, 0xbb8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc78c(Cpu *c) {
    FN_ENTER(0x42cc78cull);
L_42cc78c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x5e211u);
    g_addi64(c, 0xbc0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc79c(Cpu *c) {
    FN_ENTER(0x42cc79cull);
L_42cc79c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x5e611u);
    g_addi64(c, 0xbc8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc7ac(Cpu *c) {
    FN_ENTER(0x42cc7acull);
L_42cc7ac:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x5ea11u);
    g_addi64(c, 0xbd0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc7bc(Cpu *c) {
    FN_ENTER(0x42cc7bcull);
L_42cc7bc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x5ee11u);
    g_addi64(c, 0xbd8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc7cc(Cpu *c) {
    FN_ENTER(0x42cc7ccull);
L_42cc7cc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x5f211u);
    g_addi64(c, 0xbe0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc7dc(Cpu *c) {
    FN_ENTER(0x42cc7dcull);
L_42cc7dc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x5f611u);
    g_addi64(c, 0xbe8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc7ec(Cpu *c) {
    FN_ENTER(0x42cc7ecull);
L_42cc7ec:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x5fa11u);
    g_addi64(c, 0xbf0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc7fc(Cpu *c) {
    FN_ENTER(0x42cc7fcull);
L_42cc7fc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x5fe11u);
    g_addi64(c, 0xbf8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc80c(Cpu *c) {
    FN_ENTER(0x42cc80cull);
L_42cc80c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x60211u);
    g_addi64(c, 0xc00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc81c(Cpu *c) {
    FN_ENTER(0x42cc81cull);
L_42cc81c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x60611u);
    g_addi64(c, 0xc08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc82c(Cpu *c) {
    FN_ENTER(0x42cc82cull);
L_42cc82c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x60a11u);
    g_addi64(c, 0xc10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc83c(Cpu *c) {
    FN_ENTER(0x42cc83cull);
L_42cc83c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x60e11u);
    g_addi64(c, 0xc18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc84c(Cpu *c) {
    FN_ENTER(0x42cc84cull);
L_42cc84c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x61211u);
    g_addi64(c, 0xc20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc85c(Cpu *c) {
    FN_ENTER(0x42cc85cull);
L_42cc85c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x61611u);
    g_addi64(c, 0xc28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc86c(Cpu *c) {
    FN_ENTER(0x42cc86cull);
L_42cc86c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x61a11u);
    g_addi64(c, 0xc30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc87c(Cpu *c) {
    FN_ENTER(0x42cc87cull);
L_42cc87c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x61e11u);
    g_addi64(c, 0xc38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc88c(Cpu *c) {
    FN_ENTER(0x42cc88cull);
L_42cc88c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x62211u);
    g_addi64(c, 0xc40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc89c(Cpu *c) {
    FN_ENTER(0x42cc89cull);
L_42cc89c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x62611u);
    g_addi64(c, 0xc48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc8ac(Cpu *c) {
    FN_ENTER(0x42cc8acull);
L_42cc8ac:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x62a11u);
    g_addi64(c, 0xc50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc8bc(Cpu *c) {
    FN_ENTER(0x42cc8bcull);
L_42cc8bc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x62e11u);
    g_addi64(c, 0xc58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc8cc(Cpu *c) {
    FN_ENTER(0x42cc8ccull);
L_42cc8cc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x63211u);
    g_addi64(c, 0xc60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc8dc(Cpu *c) {
    FN_ENTER(0x42cc8dcull);
L_42cc8dc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x63611u);
    g_addi64(c, 0xc68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc8ec(Cpu *c) {
    FN_ENTER(0x42cc8ecull);
L_42cc8ec:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x63a11u);
    g_addi64(c, 0xc70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc8fc(Cpu *c) {
    FN_ENTER(0x42cc8fcull);
L_42cc8fc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x63e11u);
    g_addi64(c, 0xc78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc90c(Cpu *c) {
    FN_ENTER(0x42cc90cull);
L_42cc90c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x64211u);
    g_addi64(c, 0xc80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc91c(Cpu *c) {
    FN_ENTER(0x42cc91cull);
L_42cc91c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x64611u);
    g_addi64(c, 0xc88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc92c(Cpu *c) {
    FN_ENTER(0x42cc92cull);
L_42cc92c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x64a11u);
    g_addi64(c, 0xc90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc93c(Cpu *c) {
    FN_ENTER(0x42cc93cull);
L_42cc93c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x64e11u);
    g_addi64(c, 0xc98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc94c(Cpu *c) {
    FN_ENTER(0x42cc94cull);
L_42cc94c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x65211u);
    g_addi64(c, 0xca0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc95c(Cpu *c) {
    FN_ENTER(0x42cc95cull);
L_42cc95c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x65611u);
    g_addi64(c, 0xca8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc96c(Cpu *c) {
    FN_ENTER(0x42cc96cull);
L_42cc96c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x65a11u);
    g_addi64(c, 0xcb0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc97c(Cpu *c) {
    FN_ENTER(0x42cc97cull);
L_42cc97c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x65e11u);
    g_addi64(c, 0xcb8210u);
    TAIL_CALL(rt_br(c, 17));
}
