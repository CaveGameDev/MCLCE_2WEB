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
void f_42cc98c(Cpu *c) {
    FN_ENTER(0x42cc98cull);
L_42cc98c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x66211u);
    g_addi64(c, 0xcc0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc99c(Cpu *c) {
    FN_ENTER(0x42cc99cull);
L_42cc99c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x66611u);
    g_addi64(c, 0xcc8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc9ac(Cpu *c) {
    FN_ENTER(0x42cc9acull);
L_42cc9ac:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x66a11u);
    g_addi64(c, 0xcd0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc9bc(Cpu *c) {
    FN_ENTER(0x42cc9bcull);
L_42cc9bc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x66e11u);
    g_addi64(c, 0xcd8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc9cc(Cpu *c) {
    FN_ENTER(0x42cc9ccull);
L_42cc9cc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x67211u);
    g_addi64(c, 0xce0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc9dc(Cpu *c) {
    FN_ENTER(0x42cc9dcull);
L_42cc9dc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x67611u);
    g_addi64(c, 0xce8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc9ec(Cpu *c) {
    FN_ENTER(0x42cc9ecull);
L_42cc9ec:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x67a11u);
    g_addi64(c, 0xcf0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cc9fc(Cpu *c) {
    FN_ENTER(0x42cc9fcull);
L_42cc9fc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x67e11u);
    g_addi64(c, 0xcf8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cca0c(Cpu *c) {
    FN_ENTER(0x42cca0cull);
L_42cca0c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x68211u);
    g_addi64(c, 0xd00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cca1c(Cpu *c) {
    FN_ENTER(0x42cca1cull);
L_42cca1c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x68611u);
    g_addi64(c, 0xd08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cca2c(Cpu *c) {
    FN_ENTER(0x42cca2cull);
L_42cca2c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x68a11u);
    g_addi64(c, 0xd10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cca3c(Cpu *c) {
    FN_ENTER(0x42cca3cull);
L_42cca3c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x68e11u);
    g_addi64(c, 0xd18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cca4c(Cpu *c) {
    FN_ENTER(0x42cca4cull);
L_42cca4c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x69211u);
    g_addi64(c, 0xd20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cca5c(Cpu *c) {
    FN_ENTER(0x42cca5cull);
L_42cca5c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x69611u);
    g_addi64(c, 0xd28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cca6c(Cpu *c) {
    FN_ENTER(0x42cca6cull);
L_42cca6c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x69a11u);
    g_addi64(c, 0xd30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cca7c(Cpu *c) {
    FN_ENTER(0x42cca7cull);
L_42cca7c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x69e11u);
    g_addi64(c, 0xd38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cca8c(Cpu *c) {
    FN_ENTER(0x42cca8cull);
L_42cca8c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x6a211u);
    g_addi64(c, 0xd40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cca9c(Cpu *c) {
    FN_ENTER(0x42cca9cull);
L_42cca9c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x6a611u);
    g_addi64(c, 0xd48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccaac(Cpu *c) {
    FN_ENTER(0x42ccaacull);
L_42ccaac:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x6aa11u);
    g_addi64(c, 0xd50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccabc(Cpu *c) {
    FN_ENTER(0x42ccabcull);
L_42ccabc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x6ae11u);
    g_addi64(c, 0xd58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccacc(Cpu *c) {
    FN_ENTER(0x42ccaccull);
L_42ccacc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x6b211u);
    g_addi64(c, 0xd60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccadc(Cpu *c) {
    FN_ENTER(0x42ccadcull);
L_42ccadc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x6b611u);
    g_addi64(c, 0xd68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccaec(Cpu *c) {
    FN_ENTER(0x42ccaecull);
L_42ccaec:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x6ba11u);
    g_addi64(c, 0xd70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccafc(Cpu *c) {
    FN_ENTER(0x42ccafcull);
L_42ccafc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x6be11u);
    g_addi64(c, 0xd78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccb0c(Cpu *c) {
    FN_ENTER(0x42ccb0cull);
L_42ccb0c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x6c211u);
    g_addi64(c, 0xd80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccb1c(Cpu *c) {
    FN_ENTER(0x42ccb1cull);
L_42ccb1c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x6c611u);
    g_addi64(c, 0xd88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccb2c(Cpu *c) {
    FN_ENTER(0x42ccb2cull);
L_42ccb2c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x6ca11u);
    g_addi64(c, 0xd90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccb3c(Cpu *c) {
    FN_ENTER(0x42ccb3cull);
L_42ccb3c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x6ce11u);
    g_addi64(c, 0xd98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccb4c(Cpu *c) {
    FN_ENTER(0x42ccb4cull);
L_42ccb4c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x6d211u);
    g_addi64(c, 0xda0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccb5c(Cpu *c) {
    FN_ENTER(0x42ccb5cull);
L_42ccb5c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x6d611u);
    g_addi64(c, 0xda8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccb6c(Cpu *c) {
    FN_ENTER(0x42ccb6cull);
L_42ccb6c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x6da11u);
    g_addi64(c, 0xdb0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccb7c(Cpu *c) {
    FN_ENTER(0x42ccb7cull);
L_42ccb7c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x6de11u);
    g_addi64(c, 0xdb8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccb8c(Cpu *c) {
    FN_ENTER(0x42ccb8cull);
L_42ccb8c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x6e211u);
    g_addi64(c, 0xdc0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccb9c(Cpu *c) {
    FN_ENTER(0x42ccb9cull);
L_42ccb9c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x6e611u);
    g_addi64(c, 0xdc8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccbac(Cpu *c) {
    FN_ENTER(0x42ccbacull);
L_42ccbac:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x6ea11u);
    g_addi64(c, 0xdd0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccbbc(Cpu *c) {
    FN_ENTER(0x42ccbbcull);
L_42ccbbc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x6ee11u);
    g_addi64(c, 0xdd8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccbcc(Cpu *c) {
    FN_ENTER(0x42ccbccull);
L_42ccbcc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x6f211u);
    g_addi64(c, 0xde0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccbdc(Cpu *c) {
    FN_ENTER(0x42ccbdcull);
L_42ccbdc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x6f611u);
    g_addi64(c, 0xde8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccbec(Cpu *c) {
    FN_ENTER(0x42ccbecull);
L_42ccbec:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x6fa11u);
    g_addi64(c, 0xdf0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccbfc(Cpu *c) {
    FN_ENTER(0x42ccbfcull);
L_42ccbfc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x6fe11u);
    g_addi64(c, 0xdf8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccc0c(Cpu *c) {
    FN_ENTER(0x42ccc0cull);
L_42ccc0c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x70211u);
    g_addi64(c, 0xe00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccc1c(Cpu *c) {
    FN_ENTER(0x42ccc1cull);
L_42ccc1c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x70611u);
    g_addi64(c, 0xe08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccc2c(Cpu *c) {
    FN_ENTER(0x42ccc2cull);
L_42ccc2c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x70a11u);
    g_addi64(c, 0xe10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccc3c(Cpu *c) {
    FN_ENTER(0x42ccc3cull);
L_42ccc3c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x70e11u);
    g_addi64(c, 0xe18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccc4c(Cpu *c) {
    FN_ENTER(0x42ccc4cull);
L_42ccc4c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x71211u);
    g_addi64(c, 0xe20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccc5c(Cpu *c) {
    FN_ENTER(0x42ccc5cull);
L_42ccc5c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x71611u);
    g_addi64(c, 0xe28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccc6c(Cpu *c) {
    FN_ENTER(0x42ccc6cull);
L_42ccc6c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x71a11u);
    g_addi64(c, 0xe30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccc7c(Cpu *c) {
    FN_ENTER(0x42ccc7cull);
L_42ccc7c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x71e11u);
    g_addi64(c, 0xe38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccc8c(Cpu *c) {
    FN_ENTER(0x42ccc8cull);
L_42ccc8c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x72211u);
    g_addi64(c, 0xe40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccc9c(Cpu *c) {
    FN_ENTER(0x42ccc9cull);
L_42ccc9c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x72611u);
    g_addi64(c, 0xe48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cccac(Cpu *c) {
    FN_ENTER(0x42cccacull);
L_42cccac:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x72a11u);
    g_addi64(c, 0xe50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cccbc(Cpu *c) {
    FN_ENTER(0x42cccbcull);
L_42cccbc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x72e11u);
    g_addi64(c, 0xe58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccccc(Cpu *c) {
    FN_ENTER(0x42cccccull);
L_42ccccc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x73211u);
    g_addi64(c, 0xe60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cccdc(Cpu *c) {
    FN_ENTER(0x42cccdcull);
L_42cccdc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x73611u);
    g_addi64(c, 0xe68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cccec(Cpu *c) {
    FN_ENTER(0x42cccecull);
L_42cccec:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x73a11u);
    g_addi64(c, 0xe70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cccfc(Cpu *c) {
    FN_ENTER(0x42cccfcull);
L_42cccfc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x73e11u);
    g_addi64(c, 0xe78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccd0c(Cpu *c) {
    FN_ENTER(0x42ccd0cull);
L_42ccd0c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x74211u);
    g_addi64(c, 0xe80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccd1c(Cpu *c) {
    FN_ENTER(0x42ccd1cull);
L_42ccd1c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x74611u);
    g_addi64(c, 0xe88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccd2c(Cpu *c) {
    FN_ENTER(0x42ccd2cull);
L_42ccd2c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x74a11u);
    g_addi64(c, 0xe90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccd3c(Cpu *c) {
    FN_ENTER(0x42ccd3cull);
L_42ccd3c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x74e11u);
    g_addi64(c, 0xe98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccd4c(Cpu *c) {
    FN_ENTER(0x42ccd4cull);
L_42ccd4c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x75211u);
    g_addi64(c, 0xea0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccd5c(Cpu *c) {
    FN_ENTER(0x42ccd5cull);
L_42ccd5c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x75611u);
    g_addi64(c, 0xea8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccd6c(Cpu *c) {
    FN_ENTER(0x42ccd6cull);
L_42ccd6c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x75a11u);
    g_addi64(c, 0xeb0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccd7c(Cpu *c) {
    FN_ENTER(0x42ccd7cull);
L_42ccd7c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x75e11u);
    g_addi64(c, 0xeb8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccd8c(Cpu *c) {
    FN_ENTER(0x42ccd8cull);
L_42ccd8c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x76211u);
    g_addi64(c, 0xec0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccd9c(Cpu *c) {
    FN_ENTER(0x42ccd9cull);
L_42ccd9c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x76611u);
    g_addi64(c, 0xec8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccdac(Cpu *c) {
    FN_ENTER(0x42ccdacull);
L_42ccdac:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x76a11u);
    g_addi64(c, 0xed0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccdbc(Cpu *c) {
    FN_ENTER(0x42ccdbcull);
L_42ccdbc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x76e11u);
    g_addi64(c, 0xed8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccdcc(Cpu *c) {
    FN_ENTER(0x42ccdccull);
L_42ccdcc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x77211u);
    g_addi64(c, 0xee0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccddc(Cpu *c) {
    FN_ENTER(0x42ccddcull);
L_42ccddc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x77611u);
    g_addi64(c, 0xee8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccdec(Cpu *c) {
    FN_ENTER(0x42ccdecull);
L_42ccdec:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x77a11u);
    g_addi64(c, 0xef0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccdfc(Cpu *c) {
    FN_ENTER(0x42ccdfcull);
L_42ccdfc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x77e11u);
    g_addi64(c, 0xef8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cce0c(Cpu *c) {
    FN_ENTER(0x42cce0cull);
L_42cce0c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x78211u);
    g_addi64(c, 0xf00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cce1c(Cpu *c) {
    FN_ENTER(0x42cce1cull);
L_42cce1c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x78611u);
    g_addi64(c, 0xf08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cce2c(Cpu *c) {
    FN_ENTER(0x42cce2cull);
L_42cce2c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x78a11u);
    g_addi64(c, 0xf10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cce3c(Cpu *c) {
    FN_ENTER(0x42cce3cull);
L_42cce3c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x78e11u);
    g_addi64(c, 0xf18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cce4c(Cpu *c) {
    FN_ENTER(0x42cce4cull);
L_42cce4c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x79211u);
    g_addi64(c, 0xf20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cce5c(Cpu *c) {
    FN_ENTER(0x42cce5cull);
L_42cce5c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x79611u);
    g_addi64(c, 0xf28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cce6c(Cpu *c) {
    FN_ENTER(0x42cce6cull);
L_42cce6c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x79a11u);
    g_addi64(c, 0xf30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cce7c(Cpu *c) {
    FN_ENTER(0x42cce7cull);
L_42cce7c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x79e11u);
    g_addi64(c, 0xf38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cce8c(Cpu *c) {
    FN_ENTER(0x42cce8cull);
L_42cce8c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x7a211u);
    g_addi64(c, 0xf40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cce9c(Cpu *c) {
    FN_ENTER(0x42cce9cull);
L_42cce9c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x7a611u);
    g_addi64(c, 0xf48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cceac(Cpu *c) {
    FN_ENTER(0x42cceacull);
L_42cceac:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x7aa11u);
    g_addi64(c, 0xf50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccebc(Cpu *c) {
    FN_ENTER(0x42ccebcull);
L_42ccebc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x7ae11u);
    g_addi64(c, 0xf58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccecc(Cpu *c) {
    FN_ENTER(0x42cceccull);
L_42ccecc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x7b211u);
    g_addi64(c, 0xf60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccedc(Cpu *c) {
    FN_ENTER(0x42ccedcull);
L_42ccedc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x7b611u);
    g_addi64(c, 0xf68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cceec(Cpu *c) {
    FN_ENTER(0x42cceecull);
L_42cceec:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x7ba11u);
    g_addi64(c, 0xf70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccefc(Cpu *c) {
    FN_ENTER(0x42ccefcull);
L_42ccefc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x7be11u);
    g_addi64(c, 0xf78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccf0c(Cpu *c) {
    FN_ENTER(0x42ccf0cull);
L_42ccf0c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x7c211u);
    g_addi64(c, 0xf80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccf1c(Cpu *c) {
    FN_ENTER(0x42ccf1cull);
L_42ccf1c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x7c611u);
    g_addi64(c, 0xf88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccf2c(Cpu *c) {
    FN_ENTER(0x42ccf2cull);
L_42ccf2c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x7ca11u);
    g_addi64(c, 0xf90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccf3c(Cpu *c) {
    FN_ENTER(0x42ccf3cull);
L_42ccf3c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x7ce11u);
    g_addi64(c, 0xf98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccf4c(Cpu *c) {
    FN_ENTER(0x42ccf4cull);
L_42ccf4c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x7d211u);
    g_addi64(c, 0xfa0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccf5c(Cpu *c) {
    FN_ENTER(0x42ccf5cull);
L_42ccf5c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x7d611u);
    g_addi64(c, 0xfa8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccf6c(Cpu *c) {
    FN_ENTER(0x42ccf6cull);
L_42ccf6c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x7da11u);
    g_addi64(c, 0xfb0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccf7c(Cpu *c) {
    FN_ENTER(0x42ccf7cull);
L_42ccf7c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x7de11u);
    g_addi64(c, 0xfb8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccf8c(Cpu *c) {
    FN_ENTER(0x42ccf8cull);
L_42ccf8c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x7e211u);
    g_addi64(c, 0xfc0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccf9c(Cpu *c) {
    FN_ENTER(0x42ccf9cull);
L_42ccf9c:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x7e611u);
    g_addi64(c, 0xfc8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccfac(Cpu *c) {
    FN_ENTER(0x42ccfacull);
L_42ccfac:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x7ea11u);
    g_addi64(c, 0xfd0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccfbc(Cpu *c) {
    FN_ENTER(0x42ccfbcull);
L_42ccfbc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x7ee11u);
    g_addi64(c, 0xfd8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccfcc(Cpu *c) {
    FN_ENTER(0x42ccfccull);
L_42ccfcc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x7f211u);
    g_addi64(c, 0xfe0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccfdc(Cpu *c) {
    FN_ENTER(0x42ccfdcull);
L_42ccfdc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x7f611u);
    g_addi64(c, 0xfe8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccfec(Cpu *c) {
    FN_ENTER(0x42ccfecull);
L_42ccfec:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x7fa11u);
    g_addi64(c, 0xff0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ccffc(Cpu *c) {
    FN_ENTER(0x42ccffcull);
L_42ccffc:;
    c->x[16] = (uint64_t)(0x46bc000ull);
    g_ld64_u(c, 0x7fe11u);
    g_addi64(c, 0xff8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd00c(Cpu *c) {
    FN_ENTER(0x42cd00cull);
L_42cd00c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x211u);
    g_addi64(c, 0x210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd01c(Cpu *c) {
    FN_ENTER(0x42cd01cull);
L_42cd01c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x611u);
    g_addi64(c, 0x8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd02c(Cpu *c) {
    FN_ENTER(0x42cd02cull);
L_42cd02c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0xa11u);
    g_addi64(c, 0x10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd03c(Cpu *c) {
    FN_ENTER(0x42cd03cull);
L_42cd03c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0xe11u);
    g_addi64(c, 0x18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd04c(Cpu *c) {
    FN_ENTER(0x42cd04cull);
L_42cd04c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x1211u);
    g_addi64(c, 0x20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd05c(Cpu *c) {
    FN_ENTER(0x42cd05cull);
L_42cd05c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x1611u);
    g_addi64(c, 0x28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd06c(Cpu *c) {
    FN_ENTER(0x42cd06cull);
L_42cd06c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x1a11u);
    g_addi64(c, 0x30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd07c(Cpu *c) {
    FN_ENTER(0x42cd07cull);
L_42cd07c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x1e11u);
    g_addi64(c, 0x38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd08c(Cpu *c) {
    FN_ENTER(0x42cd08cull);
L_42cd08c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x2211u);
    g_addi64(c, 0x40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd09c(Cpu *c) {
    FN_ENTER(0x42cd09cull);
L_42cd09c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x2611u);
    g_addi64(c, 0x48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd0ac(Cpu *c) {
    FN_ENTER(0x42cd0acull);
L_42cd0ac:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x2a11u);
    g_addi64(c, 0x50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd0bc(Cpu *c) {
    FN_ENTER(0x42cd0bcull);
L_42cd0bc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x2e11u);
    g_addi64(c, 0x58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd0cc(Cpu *c) {
    FN_ENTER(0x42cd0ccull);
L_42cd0cc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x3211u);
    g_addi64(c, 0x60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd0dc(Cpu *c) {
    FN_ENTER(0x42cd0dcull);
L_42cd0dc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x3611u);
    g_addi64(c, 0x68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd0ec(Cpu *c) {
    FN_ENTER(0x42cd0ecull);
L_42cd0ec:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x3a11u);
    g_addi64(c, 0x70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd0fc(Cpu *c) {
    FN_ENTER(0x42cd0fcull);
L_42cd0fc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x3e11u);
    g_addi64(c, 0x78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd10c(Cpu *c) {
    FN_ENTER(0x42cd10cull);
L_42cd10c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x4211u);
    g_addi64(c, 0x80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd11c(Cpu *c) {
    FN_ENTER(0x42cd11cull);
L_42cd11c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x4611u);
    g_addi64(c, 0x88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd12c(Cpu *c) {
    FN_ENTER(0x42cd12cull);
L_42cd12c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x4a11u);
    g_addi64(c, 0x90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd13c(Cpu *c) {
    FN_ENTER(0x42cd13cull);
L_42cd13c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x4e11u);
    g_addi64(c, 0x98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd14c(Cpu *c) {
    FN_ENTER(0x42cd14cull);
L_42cd14c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x5211u);
    g_addi64(c, 0xa0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd15c(Cpu *c) {
    FN_ENTER(0x42cd15cull);
L_42cd15c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x5611u);
    g_addi64(c, 0xa8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd16c(Cpu *c) {
    FN_ENTER(0x42cd16cull);
L_42cd16c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x5a11u);
    g_addi64(c, 0xb0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd17c(Cpu *c) {
    FN_ENTER(0x42cd17cull);
L_42cd17c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x5e11u);
    g_addi64(c, 0xb8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd18c(Cpu *c) {
    FN_ENTER(0x42cd18cull);
L_42cd18c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x6211u);
    g_addi64(c, 0xc0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd19c(Cpu *c) {
    FN_ENTER(0x42cd19cull);
L_42cd19c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x6611u);
    g_addi64(c, 0xc8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd1ac(Cpu *c) {
    FN_ENTER(0x42cd1acull);
L_42cd1ac:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x6a11u);
    g_addi64(c, 0xd0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd1bc(Cpu *c) {
    FN_ENTER(0x42cd1bcull);
L_42cd1bc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x6e11u);
    g_addi64(c, 0xd8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd1cc(Cpu *c) {
    FN_ENTER(0x42cd1ccull);
L_42cd1cc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x7211u);
    g_addi64(c, 0xe0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd1dc(Cpu *c) {
    FN_ENTER(0x42cd1dcull);
L_42cd1dc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x7611u);
    g_addi64(c, 0xe8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd1ec(Cpu *c) {
    FN_ENTER(0x42cd1ecull);
L_42cd1ec:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x7a11u);
    g_addi64(c, 0xf0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd1fc(Cpu *c) {
    FN_ENTER(0x42cd1fcull);
L_42cd1fc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x7e11u);
    g_addi64(c, 0xf8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd20c(Cpu *c) {
    FN_ENTER(0x42cd20cull);
L_42cd20c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x8211u);
    g_addi64(c, 0x100210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd21c(Cpu *c) {
    FN_ENTER(0x42cd21cull);
L_42cd21c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x8611u);
    g_addi64(c, 0x108210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd22c(Cpu *c) {
    FN_ENTER(0x42cd22cull);
L_42cd22c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x8a11u);
    g_addi64(c, 0x110210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd23c(Cpu *c) {
    FN_ENTER(0x42cd23cull);
L_42cd23c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x8e11u);
    g_addi64(c, 0x118210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd24c(Cpu *c) {
    FN_ENTER(0x42cd24cull);
L_42cd24c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x9211u);
    g_addi64(c, 0x120210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd25c(Cpu *c) {
    FN_ENTER(0x42cd25cull);
L_42cd25c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x9611u);
    g_addi64(c, 0x128210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd26c(Cpu *c) {
    FN_ENTER(0x42cd26cull);
L_42cd26c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x9a11u);
    g_addi64(c, 0x130210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd27c(Cpu *c) {
    FN_ENTER(0x42cd27cull);
L_42cd27c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x9e11u);
    g_addi64(c, 0x138210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd28c(Cpu *c) {
    FN_ENTER(0x42cd28cull);
L_42cd28c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0xa211u);
    g_addi64(c, 0x140210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd29c(Cpu *c) {
    FN_ENTER(0x42cd29cull);
L_42cd29c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0xa611u);
    g_addi64(c, 0x148210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd2ac(Cpu *c) {
    FN_ENTER(0x42cd2acull);
L_42cd2ac:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0xaa11u);
    g_addi64(c, 0x150210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd2bc(Cpu *c) {
    FN_ENTER(0x42cd2bcull);
L_42cd2bc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0xae11u);
    g_addi64(c, 0x158210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd2cc(Cpu *c) {
    FN_ENTER(0x42cd2ccull);
L_42cd2cc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0xb211u);
    g_addi64(c, 0x160210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd2dc(Cpu *c) {
    FN_ENTER(0x42cd2dcull);
L_42cd2dc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0xb611u);
    g_addi64(c, 0x168210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd2ec(Cpu *c) {
    FN_ENTER(0x42cd2ecull);
L_42cd2ec:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0xba11u);
    g_addi64(c, 0x170210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd2fc(Cpu *c) {
    FN_ENTER(0x42cd2fcull);
L_42cd2fc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0xbe11u);
    g_addi64(c, 0x178210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd30c(Cpu *c) {
    FN_ENTER(0x42cd30cull);
L_42cd30c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0xc211u);
    g_addi64(c, 0x180210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd31c(Cpu *c) {
    FN_ENTER(0x42cd31cull);
L_42cd31c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0xc611u);
    g_addi64(c, 0x188210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd32c(Cpu *c) {
    FN_ENTER(0x42cd32cull);
L_42cd32c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0xca11u);
    g_addi64(c, 0x190210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd33c(Cpu *c) {
    FN_ENTER(0x42cd33cull);
L_42cd33c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0xce11u);
    g_addi64(c, 0x198210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd34c(Cpu *c) {
    FN_ENTER(0x42cd34cull);
L_42cd34c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0xd211u);
    g_addi64(c, 0x1a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd35c(Cpu *c) {
    FN_ENTER(0x42cd35cull);
L_42cd35c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0xd611u);
    g_addi64(c, 0x1a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd36c(Cpu *c) {
    FN_ENTER(0x42cd36cull);
L_42cd36c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0xda11u);
    g_addi64(c, 0x1b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd37c(Cpu *c) {
    FN_ENTER(0x42cd37cull);
L_42cd37c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0xde11u);
    g_addi64(c, 0x1b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd38c(Cpu *c) {
    FN_ENTER(0x42cd38cull);
L_42cd38c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0xe211u);
    g_addi64(c, 0x1c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd39c(Cpu *c) {
    FN_ENTER(0x42cd39cull);
L_42cd39c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0xe611u);
    g_addi64(c, 0x1c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd3ac(Cpu *c) {
    FN_ENTER(0x42cd3acull);
L_42cd3ac:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0xea11u);
    g_addi64(c, 0x1d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd3bc(Cpu *c) {
    FN_ENTER(0x42cd3bcull);
L_42cd3bc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0xee11u);
    g_addi64(c, 0x1d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd3cc(Cpu *c) {
    FN_ENTER(0x42cd3ccull);
L_42cd3cc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0xf211u);
    g_addi64(c, 0x1e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd3dc(Cpu *c) {
    FN_ENTER(0x42cd3dcull);
L_42cd3dc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0xf611u);
    g_addi64(c, 0x1e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd3ec(Cpu *c) {
    FN_ENTER(0x42cd3ecull);
L_42cd3ec:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0xfa11u);
    g_addi64(c, 0x1f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd3fc(Cpu *c) {
    FN_ENTER(0x42cd3fcull);
L_42cd3fc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0xfe11u);
    g_addi64(c, 0x1f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd40c(Cpu *c) {
    FN_ENTER(0x42cd40cull);
L_42cd40c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x10211u);
    g_addi64(c, 0x200210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd41c(Cpu *c) {
    FN_ENTER(0x42cd41cull);
L_42cd41c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x10611u);
    g_addi64(c, 0x208210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd42c(Cpu *c) {
    FN_ENTER(0x42cd42cull);
L_42cd42c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x10a11u);
    g_addi64(c, 0x210210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd43c(Cpu *c) {
    FN_ENTER(0x42cd43cull);
L_42cd43c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x10e11u);
    g_addi64(c, 0x218210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd44c(Cpu *c) {
    FN_ENTER(0x42cd44cull);
L_42cd44c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x11211u);
    g_addi64(c, 0x220210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd45c(Cpu *c) {
    FN_ENTER(0x42cd45cull);
L_42cd45c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x11611u);
    g_addi64(c, 0x228210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd46c(Cpu *c) {
    FN_ENTER(0x42cd46cull);
L_42cd46c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x11a11u);
    g_addi64(c, 0x230210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd47c(Cpu *c) {
    FN_ENTER(0x42cd47cull);
L_42cd47c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x11e11u);
    g_addi64(c, 0x238210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd48c(Cpu *c) {
    FN_ENTER(0x42cd48cull);
L_42cd48c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x12211u);
    g_addi64(c, 0x240210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd49c(Cpu *c) {
    FN_ENTER(0x42cd49cull);
L_42cd49c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x12611u);
    g_addi64(c, 0x248210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd4ac(Cpu *c) {
    FN_ENTER(0x42cd4acull);
L_42cd4ac:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x12a11u);
    g_addi64(c, 0x250210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd4bc(Cpu *c) {
    FN_ENTER(0x42cd4bcull);
L_42cd4bc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x12e11u);
    g_addi64(c, 0x258210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd4cc(Cpu *c) {
    FN_ENTER(0x42cd4ccull);
L_42cd4cc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x13211u);
    g_addi64(c, 0x260210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd4dc(Cpu *c) {
    FN_ENTER(0x42cd4dcull);
L_42cd4dc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x13611u);
    g_addi64(c, 0x268210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd4ec(Cpu *c) {
    FN_ENTER(0x42cd4ecull);
L_42cd4ec:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x13a11u);
    g_addi64(c, 0x270210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd4fc(Cpu *c) {
    FN_ENTER(0x42cd4fcull);
L_42cd4fc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x13e11u);
    g_addi64(c, 0x278210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd50c(Cpu *c) {
    FN_ENTER(0x42cd50cull);
L_42cd50c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x14211u);
    g_addi64(c, 0x280210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd51c(Cpu *c) {
    FN_ENTER(0x42cd51cull);
L_42cd51c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x14611u);
    g_addi64(c, 0x288210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd52c(Cpu *c) {
    FN_ENTER(0x42cd52cull);
L_42cd52c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x14a11u);
    g_addi64(c, 0x290210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd53c(Cpu *c) {
    FN_ENTER(0x42cd53cull);
L_42cd53c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x14e11u);
    g_addi64(c, 0x298210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd54c(Cpu *c) {
    FN_ENTER(0x42cd54cull);
L_42cd54c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x15211u);
    g_addi64(c, 0x2a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd55c(Cpu *c) {
    FN_ENTER(0x42cd55cull);
L_42cd55c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x15611u);
    g_addi64(c, 0x2a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd56c(Cpu *c) {
    FN_ENTER(0x42cd56cull);
L_42cd56c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x15a11u);
    g_addi64(c, 0x2b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd57c(Cpu *c) {
    FN_ENTER(0x42cd57cull);
L_42cd57c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x15e11u);
    g_addi64(c, 0x2b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd58c(Cpu *c) {
    FN_ENTER(0x42cd58cull);
L_42cd58c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x16211u);
    g_addi64(c, 0x2c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd59c(Cpu *c) {
    FN_ENTER(0x42cd59cull);
L_42cd59c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x16611u);
    g_addi64(c, 0x2c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd5ac(Cpu *c) {
    FN_ENTER(0x42cd5acull);
L_42cd5ac:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x16a11u);
    g_addi64(c, 0x2d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd5bc(Cpu *c) {
    FN_ENTER(0x42cd5bcull);
L_42cd5bc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x16e11u);
    g_addi64(c, 0x2d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd5cc(Cpu *c) {
    FN_ENTER(0x42cd5ccull);
L_42cd5cc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x17211u);
    g_addi64(c, 0x2e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd5dc(Cpu *c) {
    FN_ENTER(0x42cd5dcull);
L_42cd5dc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x17611u);
    g_addi64(c, 0x2e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd5ec(Cpu *c) {
    FN_ENTER(0x42cd5ecull);
L_42cd5ec:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x17a11u);
    g_addi64(c, 0x2f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd5fc(Cpu *c) {
    FN_ENTER(0x42cd5fcull);
L_42cd5fc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x17e11u);
    g_addi64(c, 0x2f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd60c(Cpu *c) {
    FN_ENTER(0x42cd60cull);
L_42cd60c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x18211u);
    g_addi64(c, 0x300210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd61c(Cpu *c) {
    FN_ENTER(0x42cd61cull);
L_42cd61c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x18611u);
    g_addi64(c, 0x308210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd62c(Cpu *c) {
    FN_ENTER(0x42cd62cull);
L_42cd62c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x18a11u);
    g_addi64(c, 0x310210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd63c(Cpu *c) {
    FN_ENTER(0x42cd63cull);
L_42cd63c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x18e11u);
    g_addi64(c, 0x318210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd64c(Cpu *c) {
    FN_ENTER(0x42cd64cull);
L_42cd64c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x19211u);
    g_addi64(c, 0x320210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd65c(Cpu *c) {
    FN_ENTER(0x42cd65cull);
L_42cd65c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x19611u);
    g_addi64(c, 0x328210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd66c(Cpu *c) {
    FN_ENTER(0x42cd66cull);
L_42cd66c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x19a11u);
    g_addi64(c, 0x330210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd67c(Cpu *c) {
    FN_ENTER(0x42cd67cull);
L_42cd67c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x19e11u);
    g_addi64(c, 0x338210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd68c(Cpu *c) {
    FN_ENTER(0x42cd68cull);
L_42cd68c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x1a211u);
    g_addi64(c, 0x340210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd69c(Cpu *c) {
    FN_ENTER(0x42cd69cull);
L_42cd69c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x1a611u);
    g_addi64(c, 0x348210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd6ac(Cpu *c) {
    FN_ENTER(0x42cd6acull);
L_42cd6ac:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x1aa11u);
    g_addi64(c, 0x350210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd6bc(Cpu *c) {
    FN_ENTER(0x42cd6bcull);
L_42cd6bc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x1ae11u);
    g_addi64(c, 0x358210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd6cc(Cpu *c) {
    FN_ENTER(0x42cd6ccull);
L_42cd6cc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x1b211u);
    g_addi64(c, 0x360210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd6dc(Cpu *c) {
    FN_ENTER(0x42cd6dcull);
L_42cd6dc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x1b611u);
    g_addi64(c, 0x368210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd6ec(Cpu *c) {
    FN_ENTER(0x42cd6ecull);
L_42cd6ec:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x1ba11u);
    g_addi64(c, 0x370210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd6fc(Cpu *c) {
    FN_ENTER(0x42cd6fcull);
L_42cd6fc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x1be11u);
    g_addi64(c, 0x378210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd70c(Cpu *c) {
    FN_ENTER(0x42cd70cull);
L_42cd70c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x1c211u);
    g_addi64(c, 0x380210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd71c(Cpu *c) {
    FN_ENTER(0x42cd71cull);
L_42cd71c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x1c611u);
    g_addi64(c, 0x388210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd72c(Cpu *c) {
    FN_ENTER(0x42cd72cull);
L_42cd72c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x1ca11u);
    g_addi64(c, 0x390210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd73c(Cpu *c) {
    FN_ENTER(0x42cd73cull);
L_42cd73c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x1ce11u);
    g_addi64(c, 0x398210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd74c(Cpu *c) {
    FN_ENTER(0x42cd74cull);
L_42cd74c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x1d211u);
    g_addi64(c, 0x3a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd75c(Cpu *c) {
    FN_ENTER(0x42cd75cull);
L_42cd75c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x1d611u);
    g_addi64(c, 0x3a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd76c(Cpu *c) {
    FN_ENTER(0x42cd76cull);
L_42cd76c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x1da11u);
    g_addi64(c, 0x3b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd77c(Cpu *c) {
    FN_ENTER(0x42cd77cull);
L_42cd77c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x1de11u);
    g_addi64(c, 0x3b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd78c(Cpu *c) {
    FN_ENTER(0x42cd78cull);
L_42cd78c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x1e211u);
    g_addi64(c, 0x3c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd79c(Cpu *c) {
    FN_ENTER(0x42cd79cull);
L_42cd79c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x1e611u);
    g_addi64(c, 0x3c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd7ac(Cpu *c) {
    FN_ENTER(0x42cd7acull);
L_42cd7ac:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x1ea11u);
    g_addi64(c, 0x3d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd7bc(Cpu *c) {
    FN_ENTER(0x42cd7bcull);
L_42cd7bc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x1ee11u);
    g_addi64(c, 0x3d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd7cc(Cpu *c) {
    FN_ENTER(0x42cd7ccull);
L_42cd7cc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x1f211u);
    g_addi64(c, 0x3e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd7dc(Cpu *c) {
    FN_ENTER(0x42cd7dcull);
L_42cd7dc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x1f611u);
    g_addi64(c, 0x3e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd7ec(Cpu *c) {
    FN_ENTER(0x42cd7ecull);
L_42cd7ec:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x1fa11u);
    g_addi64(c, 0x3f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd7fc(Cpu *c) {
    FN_ENTER(0x42cd7fcull);
L_42cd7fc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x1fe11u);
    g_addi64(c, 0x3f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd80c(Cpu *c) {
    FN_ENTER(0x42cd80cull);
L_42cd80c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x20211u);
    g_addi64(c, 0x400210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd81c(Cpu *c) {
    FN_ENTER(0x42cd81cull);
L_42cd81c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x20611u);
    g_addi64(c, 0x408210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd82c(Cpu *c) {
    FN_ENTER(0x42cd82cull);
L_42cd82c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x20a11u);
    g_addi64(c, 0x410210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd83c(Cpu *c) {
    FN_ENTER(0x42cd83cull);
L_42cd83c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x20e11u);
    g_addi64(c, 0x418210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd84c(Cpu *c) {
    FN_ENTER(0x42cd84cull);
L_42cd84c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x21211u);
    g_addi64(c, 0x420210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd85c(Cpu *c) {
    FN_ENTER(0x42cd85cull);
L_42cd85c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x21611u);
    g_addi64(c, 0x428210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd86c(Cpu *c) {
    FN_ENTER(0x42cd86cull);
L_42cd86c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x21a11u);
    g_addi64(c, 0x430210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd87c(Cpu *c) {
    FN_ENTER(0x42cd87cull);
L_42cd87c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x21e11u);
    g_addi64(c, 0x438210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd88c(Cpu *c) {
    FN_ENTER(0x42cd88cull);
L_42cd88c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x22211u);
    g_addi64(c, 0x440210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd89c(Cpu *c) {
    FN_ENTER(0x42cd89cull);
L_42cd89c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x22611u);
    g_addi64(c, 0x448210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd8ac(Cpu *c) {
    FN_ENTER(0x42cd8acull);
L_42cd8ac:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x22a11u);
    g_addi64(c, 0x450210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd8bc(Cpu *c) {
    FN_ENTER(0x42cd8bcull);
L_42cd8bc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x22e11u);
    g_addi64(c, 0x458210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd8cc(Cpu *c) {
    FN_ENTER(0x42cd8ccull);
L_42cd8cc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x23211u);
    g_addi64(c, 0x460210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd8dc(Cpu *c) {
    FN_ENTER(0x42cd8dcull);
L_42cd8dc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x23611u);
    g_addi64(c, 0x468210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd8ec(Cpu *c) {
    FN_ENTER(0x42cd8ecull);
L_42cd8ec:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x23a11u);
    g_addi64(c, 0x470210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd8fc(Cpu *c) {
    FN_ENTER(0x42cd8fcull);
L_42cd8fc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x23e11u);
    g_addi64(c, 0x478210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd90c(Cpu *c) {
    FN_ENTER(0x42cd90cull);
L_42cd90c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x24211u);
    g_addi64(c, 0x480210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd91c(Cpu *c) {
    FN_ENTER(0x42cd91cull);
L_42cd91c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x24611u);
    g_addi64(c, 0x488210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd92c(Cpu *c) {
    FN_ENTER(0x42cd92cull);
L_42cd92c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x24a11u);
    g_addi64(c, 0x490210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd93c(Cpu *c) {
    FN_ENTER(0x42cd93cull);
L_42cd93c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x24e11u);
    g_addi64(c, 0x498210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd94c(Cpu *c) {
    FN_ENTER(0x42cd94cull);
L_42cd94c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x25211u);
    g_addi64(c, 0x4a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd95c(Cpu *c) {
    FN_ENTER(0x42cd95cull);
L_42cd95c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x25611u);
    g_addi64(c, 0x4a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd96c(Cpu *c) {
    FN_ENTER(0x42cd96cull);
L_42cd96c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x25a11u);
    g_addi64(c, 0x4b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd97c(Cpu *c) {
    FN_ENTER(0x42cd97cull);
L_42cd97c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x25e11u);
    g_addi64(c, 0x4b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd98c(Cpu *c) {
    FN_ENTER(0x42cd98cull);
L_42cd98c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x26211u);
    g_addi64(c, 0x4c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd99c(Cpu *c) {
    FN_ENTER(0x42cd99cull);
L_42cd99c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x26611u);
    g_addi64(c, 0x4c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd9ac(Cpu *c) {
    FN_ENTER(0x42cd9acull);
L_42cd9ac:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x26a11u);
    g_addi64(c, 0x4d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd9bc(Cpu *c) {
    FN_ENTER(0x42cd9bcull);
L_42cd9bc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x26e11u);
    g_addi64(c, 0x4d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd9cc(Cpu *c) {
    FN_ENTER(0x42cd9ccull);
L_42cd9cc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x27211u);
    g_addi64(c, 0x4e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd9dc(Cpu *c) {
    FN_ENTER(0x42cd9dcull);
L_42cd9dc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x27611u);
    g_addi64(c, 0x4e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd9ec(Cpu *c) {
    FN_ENTER(0x42cd9ecull);
L_42cd9ec:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x27a11u);
    g_addi64(c, 0x4f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cd9fc(Cpu *c) {
    FN_ENTER(0x42cd9fcull);
L_42cd9fc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x27e11u);
    g_addi64(c, 0x4f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cda0c(Cpu *c) {
    FN_ENTER(0x42cda0cull);
L_42cda0c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x28211u);
    g_addi64(c, 0x500210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cda1c(Cpu *c) {
    FN_ENTER(0x42cda1cull);
L_42cda1c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x28611u);
    g_addi64(c, 0x508210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cda2c(Cpu *c) {
    FN_ENTER(0x42cda2cull);
L_42cda2c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x28a11u);
    g_addi64(c, 0x510210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cda3c(Cpu *c) {
    FN_ENTER(0x42cda3cull);
L_42cda3c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x28e11u);
    g_addi64(c, 0x518210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cda4c(Cpu *c) {
    FN_ENTER(0x42cda4cull);
L_42cda4c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x29211u);
    g_addi64(c, 0x520210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cda5c(Cpu *c) {
    FN_ENTER(0x42cda5cull);
L_42cda5c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x29611u);
    g_addi64(c, 0x528210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cda6c(Cpu *c) {
    FN_ENTER(0x42cda6cull);
L_42cda6c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x29a11u);
    g_addi64(c, 0x530210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cda7c(Cpu *c) {
    FN_ENTER(0x42cda7cull);
L_42cda7c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x29e11u);
    g_addi64(c, 0x538210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cda8c(Cpu *c) {
    FN_ENTER(0x42cda8cull);
L_42cda8c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x2a211u);
    g_addi64(c, 0x540210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cda9c(Cpu *c) {
    FN_ENTER(0x42cda9cull);
L_42cda9c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x2a611u);
    g_addi64(c, 0x548210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdaac(Cpu *c) {
    FN_ENTER(0x42cdaacull);
L_42cdaac:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x2aa11u);
    g_addi64(c, 0x550210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdabc(Cpu *c) {
    FN_ENTER(0x42cdabcull);
L_42cdabc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x2ae11u);
    g_addi64(c, 0x558210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdacc(Cpu *c) {
    FN_ENTER(0x42cdaccull);
L_42cdacc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x2b211u);
    g_addi64(c, 0x560210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdadc(Cpu *c) {
    FN_ENTER(0x42cdadcull);
L_42cdadc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x2b611u);
    g_addi64(c, 0x568210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdaec(Cpu *c) {
    FN_ENTER(0x42cdaecull);
L_42cdaec:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x2ba11u);
    g_addi64(c, 0x570210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdafc(Cpu *c) {
    FN_ENTER(0x42cdafcull);
L_42cdafc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x2be11u);
    g_addi64(c, 0x578210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdb0c(Cpu *c) {
    FN_ENTER(0x42cdb0cull);
L_42cdb0c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x2c211u);
    g_addi64(c, 0x580210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdb1c(Cpu *c) {
    FN_ENTER(0x42cdb1cull);
L_42cdb1c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x2c611u);
    g_addi64(c, 0x588210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdb2c(Cpu *c) {
    FN_ENTER(0x42cdb2cull);
L_42cdb2c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x2ca11u);
    g_addi64(c, 0x590210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdb3c(Cpu *c) {
    FN_ENTER(0x42cdb3cull);
L_42cdb3c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x2ce11u);
    g_addi64(c, 0x598210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdb4c(Cpu *c) {
    FN_ENTER(0x42cdb4cull);
L_42cdb4c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x2d211u);
    g_addi64(c, 0x5a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdb5c(Cpu *c) {
    FN_ENTER(0x42cdb5cull);
L_42cdb5c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x2d611u);
    g_addi64(c, 0x5a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdb6c(Cpu *c) {
    FN_ENTER(0x42cdb6cull);
L_42cdb6c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x2da11u);
    g_addi64(c, 0x5b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdb7c(Cpu *c) {
    FN_ENTER(0x42cdb7cull);
L_42cdb7c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x2de11u);
    g_addi64(c, 0x5b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdb8c(Cpu *c) {
    FN_ENTER(0x42cdb8cull);
L_42cdb8c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x2e211u);
    g_addi64(c, 0x5c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdb9c(Cpu *c) {
    FN_ENTER(0x42cdb9cull);
L_42cdb9c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x2e611u);
    g_addi64(c, 0x5c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdbac(Cpu *c) {
    FN_ENTER(0x42cdbacull);
L_42cdbac:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x2ea11u);
    g_addi64(c, 0x5d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdbbc(Cpu *c) {
    FN_ENTER(0x42cdbbcull);
L_42cdbbc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x2ee11u);
    g_addi64(c, 0x5d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdbcc(Cpu *c) {
    FN_ENTER(0x42cdbccull);
L_42cdbcc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x2f211u);
    g_addi64(c, 0x5e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdbdc(Cpu *c) {
    FN_ENTER(0x42cdbdcull);
L_42cdbdc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x2f611u);
    g_addi64(c, 0x5e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdbec(Cpu *c) {
    FN_ENTER(0x42cdbecull);
L_42cdbec:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x2fa11u);
    g_addi64(c, 0x5f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdbfc(Cpu *c) {
    FN_ENTER(0x42cdbfcull);
L_42cdbfc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x2fe11u);
    g_addi64(c, 0x5f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdc0c(Cpu *c) {
    FN_ENTER(0x42cdc0cull);
L_42cdc0c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x30211u);
    g_addi64(c, 0x600210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdc1c(Cpu *c) {
    FN_ENTER(0x42cdc1cull);
L_42cdc1c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x30611u);
    g_addi64(c, 0x608210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdc2c(Cpu *c) {
    FN_ENTER(0x42cdc2cull);
L_42cdc2c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x30a11u);
    g_addi64(c, 0x610210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdc3c(Cpu *c) {
    FN_ENTER(0x42cdc3cull);
L_42cdc3c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x30e11u);
    g_addi64(c, 0x618210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdc4c(Cpu *c) {
    FN_ENTER(0x42cdc4cull);
L_42cdc4c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x31211u);
    g_addi64(c, 0x620210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdc5c(Cpu *c) {
    FN_ENTER(0x42cdc5cull);
L_42cdc5c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x31611u);
    g_addi64(c, 0x628210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdc6c(Cpu *c) {
    FN_ENTER(0x42cdc6cull);
L_42cdc6c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x31a11u);
    g_addi64(c, 0x630210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdc7c(Cpu *c) {
    FN_ENTER(0x42cdc7cull);
L_42cdc7c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x31e11u);
    g_addi64(c, 0x638210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdc8c(Cpu *c) {
    FN_ENTER(0x42cdc8cull);
L_42cdc8c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x32211u);
    g_addi64(c, 0x640210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdc9c(Cpu *c) {
    FN_ENTER(0x42cdc9cull);
L_42cdc9c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x32611u);
    g_addi64(c, 0x648210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdcac(Cpu *c) {
    FN_ENTER(0x42cdcacull);
L_42cdcac:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x32a11u);
    g_addi64(c, 0x650210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdcbc(Cpu *c) {
    FN_ENTER(0x42cdcbcull);
L_42cdcbc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x32e11u);
    g_addi64(c, 0x658210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdccc(Cpu *c) {
    FN_ENTER(0x42cdcccull);
L_42cdccc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x33211u);
    g_addi64(c, 0x660210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdcdc(Cpu *c) {
    FN_ENTER(0x42cdcdcull);
L_42cdcdc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x33611u);
    g_addi64(c, 0x668210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdcec(Cpu *c) {
    FN_ENTER(0x42cdcecull);
L_42cdcec:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x33a11u);
    g_addi64(c, 0x670210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdcfc(Cpu *c) {
    FN_ENTER(0x42cdcfcull);
L_42cdcfc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x33e11u);
    g_addi64(c, 0x678210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdd0c(Cpu *c) {
    FN_ENTER(0x42cdd0cull);
L_42cdd0c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x34211u);
    g_addi64(c, 0x680210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdd1c(Cpu *c) {
    FN_ENTER(0x42cdd1cull);
L_42cdd1c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x34611u);
    g_addi64(c, 0x688210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdd2c(Cpu *c) {
    FN_ENTER(0x42cdd2cull);
L_42cdd2c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x34a11u);
    g_addi64(c, 0x690210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdd3c(Cpu *c) {
    FN_ENTER(0x42cdd3cull);
L_42cdd3c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x34e11u);
    g_addi64(c, 0x698210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdd4c(Cpu *c) {
    FN_ENTER(0x42cdd4cull);
L_42cdd4c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x35211u);
    g_addi64(c, 0x6a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdd5c(Cpu *c) {
    FN_ENTER(0x42cdd5cull);
L_42cdd5c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x35611u);
    g_addi64(c, 0x6a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdd6c(Cpu *c) {
    FN_ENTER(0x42cdd6cull);
L_42cdd6c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x35a11u);
    g_addi64(c, 0x6b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdd7c(Cpu *c) {
    FN_ENTER(0x42cdd7cull);
L_42cdd7c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x35e11u);
    g_addi64(c, 0x6b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdd8c(Cpu *c) {
    FN_ENTER(0x42cdd8cull);
L_42cdd8c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x36211u);
    g_addi64(c, 0x6c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdd9c(Cpu *c) {
    FN_ENTER(0x42cdd9cull);
L_42cdd9c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x36611u);
    g_addi64(c, 0x6c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cddac(Cpu *c) {
    FN_ENTER(0x42cddacull);
L_42cddac:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x36a11u);
    g_addi64(c, 0x6d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cddbc(Cpu *c) {
    FN_ENTER(0x42cddbcull);
L_42cddbc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x36e11u);
    g_addi64(c, 0x6d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cddcc(Cpu *c) {
    FN_ENTER(0x42cddccull);
L_42cddcc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x37211u);
    g_addi64(c, 0x6e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdddc(Cpu *c) {
    FN_ENTER(0x42cdddcull);
L_42cdddc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x37611u);
    g_addi64(c, 0x6e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cddec(Cpu *c) {
    FN_ENTER(0x42cddecull);
L_42cddec:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x37a11u);
    g_addi64(c, 0x6f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cddfc(Cpu *c) {
    FN_ENTER(0x42cddfcull);
L_42cddfc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x37e11u);
    g_addi64(c, 0x6f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cde0c(Cpu *c) {
    FN_ENTER(0x42cde0cull);
L_42cde0c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x38211u);
    g_addi64(c, 0x700210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cde1c(Cpu *c) {
    FN_ENTER(0x42cde1cull);
L_42cde1c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x38611u);
    g_addi64(c, 0x708210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cde2c(Cpu *c) {
    FN_ENTER(0x42cde2cull);
L_42cde2c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x38a11u);
    g_addi64(c, 0x710210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cde3c(Cpu *c) {
    FN_ENTER(0x42cde3cull);
L_42cde3c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x38e11u);
    g_addi64(c, 0x718210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cde4c(Cpu *c) {
    FN_ENTER(0x42cde4cull);
L_42cde4c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x39211u);
    g_addi64(c, 0x720210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cde5c(Cpu *c) {
    FN_ENTER(0x42cde5cull);
L_42cde5c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x39611u);
    g_addi64(c, 0x728210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cde6c(Cpu *c) {
    FN_ENTER(0x42cde6cull);
L_42cde6c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x39a11u);
    g_addi64(c, 0x730210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cde7c(Cpu *c) {
    FN_ENTER(0x42cde7cull);
L_42cde7c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x39e11u);
    g_addi64(c, 0x738210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cde8c(Cpu *c) {
    FN_ENTER(0x42cde8cull);
L_42cde8c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x3a211u);
    g_addi64(c, 0x740210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cde9c(Cpu *c) {
    FN_ENTER(0x42cde9cull);
L_42cde9c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x3a611u);
    g_addi64(c, 0x748210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdeac(Cpu *c) {
    FN_ENTER(0x42cdeacull);
L_42cdeac:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x3aa11u);
    g_addi64(c, 0x750210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdebc(Cpu *c) {
    FN_ENTER(0x42cdebcull);
L_42cdebc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x3ae11u);
    g_addi64(c, 0x758210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdecc(Cpu *c) {
    FN_ENTER(0x42cdeccull);
L_42cdecc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x3b211u);
    g_addi64(c, 0x760210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdedc(Cpu *c) {
    FN_ENTER(0x42cdedcull);
L_42cdedc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x3b611u);
    g_addi64(c, 0x768210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdeec(Cpu *c) {
    FN_ENTER(0x42cdeecull);
L_42cdeec:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x3ba11u);
    g_addi64(c, 0x770210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdefc(Cpu *c) {
    FN_ENTER(0x42cdefcull);
L_42cdefc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x3be11u);
    g_addi64(c, 0x778210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdf0c(Cpu *c) {
    FN_ENTER(0x42cdf0cull);
L_42cdf0c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x3c211u);
    g_addi64(c, 0x780210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdf1c(Cpu *c) {
    FN_ENTER(0x42cdf1cull);
L_42cdf1c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x3c611u);
    g_addi64(c, 0x788210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdf2c(Cpu *c) {
    FN_ENTER(0x42cdf2cull);
L_42cdf2c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x3ca11u);
    g_addi64(c, 0x790210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdf3c(Cpu *c) {
    FN_ENTER(0x42cdf3cull);
L_42cdf3c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x3ce11u);
    g_addi64(c, 0x798210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdf4c(Cpu *c) {
    FN_ENTER(0x42cdf4cull);
L_42cdf4c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x3d211u);
    g_addi64(c, 0x7a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdf5c(Cpu *c) {
    FN_ENTER(0x42cdf5cull);
L_42cdf5c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x3d611u);
    g_addi64(c, 0x7a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdf6c(Cpu *c) {
    FN_ENTER(0x42cdf6cull);
L_42cdf6c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x3da11u);
    g_addi64(c, 0x7b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdf7c(Cpu *c) {
    FN_ENTER(0x42cdf7cull);
L_42cdf7c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x3de11u);
    g_addi64(c, 0x7b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdf8c(Cpu *c) {
    FN_ENTER(0x42cdf8cull);
L_42cdf8c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x3e211u);
    g_addi64(c, 0x7c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdf9c(Cpu *c) {
    FN_ENTER(0x42cdf9cull);
L_42cdf9c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x3e611u);
    g_addi64(c, 0x7c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdfac(Cpu *c) {
    FN_ENTER(0x42cdfacull);
L_42cdfac:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x3ea11u);
    g_addi64(c, 0x7d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdfbc(Cpu *c) {
    FN_ENTER(0x42cdfbcull);
L_42cdfbc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x3ee11u);
    g_addi64(c, 0x7d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdfcc(Cpu *c) {
    FN_ENTER(0x42cdfccull);
L_42cdfcc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x3f211u);
    g_addi64(c, 0x7e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdfdc(Cpu *c) {
    FN_ENTER(0x42cdfdcull);
L_42cdfdc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x3f611u);
    g_addi64(c, 0x7e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdfec(Cpu *c) {
    FN_ENTER(0x42cdfecull);
L_42cdfec:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x3fa11u);
    g_addi64(c, 0x7f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42cdffc(Cpu *c) {
    FN_ENTER(0x42cdffcull);
L_42cdffc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x3fe11u);
    g_addi64(c, 0x7f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce00c(Cpu *c) {
    FN_ENTER(0x42ce00cull);
L_42ce00c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x40211u);
    g_addi64(c, 0x800210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce01c(Cpu *c) {
    FN_ENTER(0x42ce01cull);
L_42ce01c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x40611u);
    g_addi64(c, 0x808210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce02c(Cpu *c) {
    FN_ENTER(0x42ce02cull);
L_42ce02c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x40a11u);
    g_addi64(c, 0x810210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce03c(Cpu *c) {
    FN_ENTER(0x42ce03cull);
L_42ce03c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x40e11u);
    g_addi64(c, 0x818210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce04c(Cpu *c) {
    FN_ENTER(0x42ce04cull);
L_42ce04c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x41211u);
    g_addi64(c, 0x820210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce05c(Cpu *c) {
    FN_ENTER(0x42ce05cull);
L_42ce05c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x41611u);
    g_addi64(c, 0x828210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce06c(Cpu *c) {
    FN_ENTER(0x42ce06cull);
L_42ce06c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x41a11u);
    g_addi64(c, 0x830210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce07c(Cpu *c) {
    FN_ENTER(0x42ce07cull);
L_42ce07c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x41e11u);
    g_addi64(c, 0x838210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce08c(Cpu *c) {
    FN_ENTER(0x42ce08cull);
L_42ce08c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x42211u);
    g_addi64(c, 0x840210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce09c(Cpu *c) {
    FN_ENTER(0x42ce09cull);
L_42ce09c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x42611u);
    g_addi64(c, 0x848210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce0ac(Cpu *c) {
    FN_ENTER(0x42ce0acull);
L_42ce0ac:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x42a11u);
    g_addi64(c, 0x850210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce0bc(Cpu *c) {
    FN_ENTER(0x42ce0bcull);
L_42ce0bc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x42e11u);
    g_addi64(c, 0x858210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce0cc(Cpu *c) {
    FN_ENTER(0x42ce0ccull);
L_42ce0cc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x43211u);
    g_addi64(c, 0x860210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce0dc(Cpu *c) {
    FN_ENTER(0x42ce0dcull);
L_42ce0dc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x43611u);
    g_addi64(c, 0x868210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce0ec(Cpu *c) {
    FN_ENTER(0x42ce0ecull);
L_42ce0ec:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x43a11u);
    g_addi64(c, 0x870210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce0fc(Cpu *c) {
    FN_ENTER(0x42ce0fcull);
L_42ce0fc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x43e11u);
    g_addi64(c, 0x878210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce10c(Cpu *c) {
    FN_ENTER(0x42ce10cull);
L_42ce10c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x44211u);
    g_addi64(c, 0x880210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce11c(Cpu *c) {
    FN_ENTER(0x42ce11cull);
L_42ce11c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x44611u);
    g_addi64(c, 0x888210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce12c(Cpu *c) {
    FN_ENTER(0x42ce12cull);
L_42ce12c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x44a11u);
    g_addi64(c, 0x890210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce13c(Cpu *c) {
    FN_ENTER(0x42ce13cull);
L_42ce13c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x44e11u);
    g_addi64(c, 0x898210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce14c(Cpu *c) {
    FN_ENTER(0x42ce14cull);
L_42ce14c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x45211u);
    g_addi64(c, 0x8a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce15c(Cpu *c) {
    FN_ENTER(0x42ce15cull);
L_42ce15c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x45611u);
    g_addi64(c, 0x8a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce16c(Cpu *c) {
    FN_ENTER(0x42ce16cull);
L_42ce16c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x45a11u);
    g_addi64(c, 0x8b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce17c(Cpu *c) {
    FN_ENTER(0x42ce17cull);
L_42ce17c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x45e11u);
    g_addi64(c, 0x8b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce18c(Cpu *c) {
    FN_ENTER(0x42ce18cull);
L_42ce18c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x46211u);
    g_addi64(c, 0x8c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce19c(Cpu *c) {
    FN_ENTER(0x42ce19cull);
L_42ce19c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x46611u);
    g_addi64(c, 0x8c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce1ac(Cpu *c) {
    FN_ENTER(0x42ce1acull);
L_42ce1ac:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x46a11u);
    g_addi64(c, 0x8d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce1bc(Cpu *c) {
    FN_ENTER(0x42ce1bcull);
L_42ce1bc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x46e11u);
    g_addi64(c, 0x8d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce1cc(Cpu *c) {
    FN_ENTER(0x42ce1ccull);
L_42ce1cc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x47211u);
    g_addi64(c, 0x8e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce1dc(Cpu *c) {
    FN_ENTER(0x42ce1dcull);
L_42ce1dc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x47611u);
    g_addi64(c, 0x8e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce1ec(Cpu *c) {
    FN_ENTER(0x42ce1ecull);
L_42ce1ec:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x47a11u);
    g_addi64(c, 0x8f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce1fc(Cpu *c) {
    FN_ENTER(0x42ce1fcull);
L_42ce1fc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x47e11u);
    g_addi64(c, 0x8f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce20c(Cpu *c) {
    FN_ENTER(0x42ce20cull);
L_42ce20c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x48211u);
    g_addi64(c, 0x900210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce21c(Cpu *c) {
    FN_ENTER(0x42ce21cull);
L_42ce21c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x48611u);
    g_addi64(c, 0x908210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce22c(Cpu *c) {
    FN_ENTER(0x42ce22cull);
L_42ce22c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x48a11u);
    g_addi64(c, 0x910210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce23c(Cpu *c) {
    FN_ENTER(0x42ce23cull);
L_42ce23c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x48e11u);
    g_addi64(c, 0x918210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce24c(Cpu *c) {
    FN_ENTER(0x42ce24cull);
L_42ce24c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x49211u);
    g_addi64(c, 0x920210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce25c(Cpu *c) {
    FN_ENTER(0x42ce25cull);
L_42ce25c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x49611u);
    g_addi64(c, 0x928210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce26c(Cpu *c) {
    FN_ENTER(0x42ce26cull);
L_42ce26c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x49a11u);
    g_addi64(c, 0x930210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce27c(Cpu *c) {
    FN_ENTER(0x42ce27cull);
L_42ce27c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x49e11u);
    g_addi64(c, 0x938210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce28c(Cpu *c) {
    FN_ENTER(0x42ce28cull);
L_42ce28c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x4a211u);
    g_addi64(c, 0x940210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce29c(Cpu *c) {
    FN_ENTER(0x42ce29cull);
L_42ce29c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x4a611u);
    g_addi64(c, 0x948210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce2ac(Cpu *c) {
    FN_ENTER(0x42ce2acull);
L_42ce2ac:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x4aa11u);
    g_addi64(c, 0x950210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce2bc(Cpu *c) {
    FN_ENTER(0x42ce2bcull);
L_42ce2bc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x4ae11u);
    g_addi64(c, 0x958210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce2cc(Cpu *c) {
    FN_ENTER(0x42ce2ccull);
L_42ce2cc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x4b211u);
    g_addi64(c, 0x960210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce2dc(Cpu *c) {
    FN_ENTER(0x42ce2dcull);
L_42ce2dc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x4b611u);
    g_addi64(c, 0x968210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce2ec(Cpu *c) {
    FN_ENTER(0x42ce2ecull);
L_42ce2ec:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x4ba11u);
    g_addi64(c, 0x970210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce2fc(Cpu *c) {
    FN_ENTER(0x42ce2fcull);
L_42ce2fc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x4be11u);
    g_addi64(c, 0x978210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce30c(Cpu *c) {
    FN_ENTER(0x42ce30cull);
L_42ce30c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x4c211u);
    g_addi64(c, 0x980210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce31c(Cpu *c) {
    FN_ENTER(0x42ce31cull);
L_42ce31c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x4c611u);
    g_addi64(c, 0x988210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce32c(Cpu *c) {
    FN_ENTER(0x42ce32cull);
L_42ce32c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x4ca11u);
    g_addi64(c, 0x990210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce33c(Cpu *c) {
    FN_ENTER(0x42ce33cull);
L_42ce33c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x4ce11u);
    g_addi64(c, 0x998210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce34c(Cpu *c) {
    FN_ENTER(0x42ce34cull);
L_42ce34c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x4d211u);
    g_addi64(c, 0x9a0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce35c(Cpu *c) {
    FN_ENTER(0x42ce35cull);
L_42ce35c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x4d611u);
    g_addi64(c, 0x9a8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce36c(Cpu *c) {
    FN_ENTER(0x42ce36cull);
L_42ce36c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x4da11u);
    g_addi64(c, 0x9b0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce37c(Cpu *c) {
    FN_ENTER(0x42ce37cull);
L_42ce37c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x4de11u);
    g_addi64(c, 0x9b8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce38c(Cpu *c) {
    FN_ENTER(0x42ce38cull);
L_42ce38c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x4e211u);
    g_addi64(c, 0x9c0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce39c(Cpu *c) {
    FN_ENTER(0x42ce39cull);
L_42ce39c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x4e611u);
    g_addi64(c, 0x9c8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce3ac(Cpu *c) {
    FN_ENTER(0x42ce3acull);
L_42ce3ac:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x4ea11u);
    g_addi64(c, 0x9d0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce3bc(Cpu *c) {
    FN_ENTER(0x42ce3bcull);
L_42ce3bc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x4ee11u);
    g_addi64(c, 0x9d8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce3cc(Cpu *c) {
    FN_ENTER(0x42ce3ccull);
L_42ce3cc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x4f211u);
    g_addi64(c, 0x9e0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce3dc(Cpu *c) {
    FN_ENTER(0x42ce3dcull);
L_42ce3dc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x4f611u);
    g_addi64(c, 0x9e8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce3ec(Cpu *c) {
    FN_ENTER(0x42ce3ecull);
L_42ce3ec:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x4fa11u);
    g_addi64(c, 0x9f0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce3fc(Cpu *c) {
    FN_ENTER(0x42ce3fcull);
L_42ce3fc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x4fe11u);
    g_addi64(c, 0x9f8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce40c(Cpu *c) {
    FN_ENTER(0x42ce40cull);
L_42ce40c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x50211u);
    g_addi64(c, 0xa00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce41c(Cpu *c) {
    FN_ENTER(0x42ce41cull);
L_42ce41c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x50611u);
    g_addi64(c, 0xa08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce42c(Cpu *c) {
    FN_ENTER(0x42ce42cull);
L_42ce42c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x50a11u);
    g_addi64(c, 0xa10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce43c(Cpu *c) {
    FN_ENTER(0x42ce43cull);
L_42ce43c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x50e11u);
    g_addi64(c, 0xa18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce44c(Cpu *c) {
    FN_ENTER(0x42ce44cull);
L_42ce44c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x51211u);
    g_addi64(c, 0xa20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce45c(Cpu *c) {
    FN_ENTER(0x42ce45cull);
L_42ce45c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x51611u);
    g_addi64(c, 0xa28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce46c(Cpu *c) {
    FN_ENTER(0x42ce46cull);
L_42ce46c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x51a11u);
    g_addi64(c, 0xa30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce47c(Cpu *c) {
    FN_ENTER(0x42ce47cull);
L_42ce47c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x51e11u);
    g_addi64(c, 0xa38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce48c(Cpu *c) {
    FN_ENTER(0x42ce48cull);
L_42ce48c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x52211u);
    g_addi64(c, 0xa40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce49c(Cpu *c) {
    FN_ENTER(0x42ce49cull);
L_42ce49c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x52611u);
    g_addi64(c, 0xa48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce4ac(Cpu *c) {
    FN_ENTER(0x42ce4acull);
L_42ce4ac:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x52a11u);
    g_addi64(c, 0xa50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce4bc(Cpu *c) {
    FN_ENTER(0x42ce4bcull);
L_42ce4bc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x52e11u);
    g_addi64(c, 0xa58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce4cc(Cpu *c) {
    FN_ENTER(0x42ce4ccull);
L_42ce4cc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x53211u);
    g_addi64(c, 0xa60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce4dc(Cpu *c) {
    FN_ENTER(0x42ce4dcull);
L_42ce4dc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x53611u);
    g_addi64(c, 0xa68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce4ec(Cpu *c) {
    FN_ENTER(0x42ce4ecull);
L_42ce4ec:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x53a11u);
    g_addi64(c, 0xa70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce4fc(Cpu *c) {
    FN_ENTER(0x42ce4fcull);
L_42ce4fc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x53e11u);
    g_addi64(c, 0xa78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce50c(Cpu *c) {
    FN_ENTER(0x42ce50cull);
L_42ce50c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x54211u);
    g_addi64(c, 0xa80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce51c(Cpu *c) {
    FN_ENTER(0x42ce51cull);
L_42ce51c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x54611u);
    g_addi64(c, 0xa88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce52c(Cpu *c) {
    FN_ENTER(0x42ce52cull);
L_42ce52c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x54a11u);
    g_addi64(c, 0xa90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce53c(Cpu *c) {
    FN_ENTER(0x42ce53cull);
L_42ce53c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x54e11u);
    g_addi64(c, 0xa98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce54c(Cpu *c) {
    FN_ENTER(0x42ce54cull);
L_42ce54c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x55211u);
    g_addi64(c, 0xaa0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce55c(Cpu *c) {
    FN_ENTER(0x42ce55cull);
L_42ce55c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x55611u);
    g_addi64(c, 0xaa8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce56c(Cpu *c) {
    FN_ENTER(0x42ce56cull);
L_42ce56c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x55a11u);
    g_addi64(c, 0xab0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce57c(Cpu *c) {
    FN_ENTER(0x42ce57cull);
L_42ce57c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x55e11u);
    g_addi64(c, 0xab8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce58c(Cpu *c) {
    FN_ENTER(0x42ce58cull);
L_42ce58c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x56211u);
    g_addi64(c, 0xac0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce59c(Cpu *c) {
    FN_ENTER(0x42ce59cull);
L_42ce59c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x56611u);
    g_addi64(c, 0xac8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce5ac(Cpu *c) {
    FN_ENTER(0x42ce5acull);
L_42ce5ac:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x56a11u);
    g_addi64(c, 0xad0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce5bc(Cpu *c) {
    FN_ENTER(0x42ce5bcull);
L_42ce5bc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x56e11u);
    g_addi64(c, 0xad8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce5cc(Cpu *c) {
    FN_ENTER(0x42ce5ccull);
L_42ce5cc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x57211u);
    g_addi64(c, 0xae0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce5dc(Cpu *c) {
    FN_ENTER(0x42ce5dcull);
L_42ce5dc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x57611u);
    g_addi64(c, 0xae8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce5ec(Cpu *c) {
    FN_ENTER(0x42ce5ecull);
L_42ce5ec:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x57a11u);
    g_addi64(c, 0xaf0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce5fc(Cpu *c) {
    FN_ENTER(0x42ce5fcull);
L_42ce5fc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x57e11u);
    g_addi64(c, 0xaf8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce60c(Cpu *c) {
    FN_ENTER(0x42ce60cull);
L_42ce60c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x58211u);
    g_addi64(c, 0xb00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce61c(Cpu *c) {
    FN_ENTER(0x42ce61cull);
L_42ce61c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x58611u);
    g_addi64(c, 0xb08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce62c(Cpu *c) {
    FN_ENTER(0x42ce62cull);
L_42ce62c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x58a11u);
    g_addi64(c, 0xb10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce63c(Cpu *c) {
    FN_ENTER(0x42ce63cull);
L_42ce63c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x58e11u);
    g_addi64(c, 0xb18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce64c(Cpu *c) {
    FN_ENTER(0x42ce64cull);
L_42ce64c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x59211u);
    g_addi64(c, 0xb20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce65c(Cpu *c) {
    FN_ENTER(0x42ce65cull);
L_42ce65c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x59611u);
    g_addi64(c, 0xb28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce66c(Cpu *c) {
    FN_ENTER(0x42ce66cull);
L_42ce66c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x59a11u);
    g_addi64(c, 0xb30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce67c(Cpu *c) {
    FN_ENTER(0x42ce67cull);
L_42ce67c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x59e11u);
    g_addi64(c, 0xb38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce68c(Cpu *c) {
    FN_ENTER(0x42ce68cull);
L_42ce68c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x5a211u);
    g_addi64(c, 0xb40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce69c(Cpu *c) {
    FN_ENTER(0x42ce69cull);
L_42ce69c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x5a611u);
    g_addi64(c, 0xb48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce6ac(Cpu *c) {
    FN_ENTER(0x42ce6acull);
L_42ce6ac:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x5aa11u);
    g_addi64(c, 0xb50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce6bc(Cpu *c) {
    FN_ENTER(0x42ce6bcull);
L_42ce6bc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x5ae11u);
    g_addi64(c, 0xb58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce6cc(Cpu *c) {
    FN_ENTER(0x42ce6ccull);
L_42ce6cc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x5b211u);
    g_addi64(c, 0xb60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce6dc(Cpu *c) {
    FN_ENTER(0x42ce6dcull);
L_42ce6dc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x5b611u);
    g_addi64(c, 0xb68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce6ec(Cpu *c) {
    FN_ENTER(0x42ce6ecull);
L_42ce6ec:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x5ba11u);
    g_addi64(c, 0xb70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce6fc(Cpu *c) {
    FN_ENTER(0x42ce6fcull);
L_42ce6fc:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x5be11u);
    g_addi64(c, 0xb78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_42ce70c(Cpu *c) {
    FN_ENTER(0x42ce70cull);
L_42ce70c:;
    c->x[16] = (uint64_t)(0x46bd000ull);
    g_ld64_u(c, 0x5c211u);
    g_addi64(c, 0xb80210u);
    TAIL_CALL(rt_br(c, 17));
}
