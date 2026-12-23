// [chunk] core_1994ee8.c (core): guest 0x1994ee8..0x1995348, 71 functions, was main_125.c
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
void f_1994ee8(Cpu *c) {
    FN_ENTER(0x1994ee8ull);
L_1994ee8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x70a11u);
    g_addi64(c, 0xe10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994ef8(Cpu *c) {
    FN_ENTER(0x1994ef8ull);
L_1994ef8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x70e11u);
    g_addi64(c, 0xe18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994f08(Cpu *c) {
    FN_ENTER(0x1994f08ull);
L_1994f08:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x71211u);
    g_addi64(c, 0xe20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994f18(Cpu *c) {
    FN_ENTER(0x1994f18ull);
L_1994f18:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x71611u);
    g_addi64(c, 0xe28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994f28(Cpu *c) {
    FN_ENTER(0x1994f28ull);
L_1994f28:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x71a11u);
    g_addi64(c, 0xe30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994f38(Cpu *c) {
    FN_ENTER(0x1994f38ull);
L_1994f38:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x71e11u);
    g_addi64(c, 0xe38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994f48(Cpu *c) {
    FN_ENTER(0x1994f48ull);
L_1994f48:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x72211u);
    g_addi64(c, 0xe40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994f58(Cpu *c) {
    FN_ENTER(0x1994f58ull);
L_1994f58:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x72611u);
    g_addi64(c, 0xe48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994f68(Cpu *c) {
    FN_ENTER(0x1994f68ull);
L_1994f68:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x72a11u);
    g_addi64(c, 0xe50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994f78(Cpu *c) {
    FN_ENTER(0x1994f78ull);
L_1994f78:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x72e11u);
    g_addi64(c, 0xe58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994f88(Cpu *c) {
    FN_ENTER(0x1994f88ull);
L_1994f88:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x73211u);
    g_addi64(c, 0xe60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994f98(Cpu *c) {
    FN_ENTER(0x1994f98ull);
L_1994f98:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x73611u);
    g_addi64(c, 0xe68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994fa8(Cpu *c) {
    FN_ENTER(0x1994fa8ull);
L_1994fa8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x73a11u);
    g_addi64(c, 0xe70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994fb8(Cpu *c) {
    FN_ENTER(0x1994fb8ull);
L_1994fb8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x73e11u);
    g_addi64(c, 0xe78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994fc8(Cpu *c) {
    FN_ENTER(0x1994fc8ull);
L_1994fc8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x74211u);
    g_addi64(c, 0xe80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994fd8(Cpu *c) {
    FN_ENTER(0x1994fd8ull);
L_1994fd8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x74611u);
    g_addi64(c, 0xe88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994fe8(Cpu *c) {
    FN_ENTER(0x1994fe8ull);
L_1994fe8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x74a11u);
    g_addi64(c, 0xe90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1994ff8(Cpu *c) {
    FN_ENTER(0x1994ff8ull);
L_1994ff8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x74e11u);
    g_addi64(c, 0xe98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1995008(Cpu *c) {
    FN_ENTER(0x1995008ull);
L_1995008:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x75211u);
    g_addi64(c, 0xea0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1995018(Cpu *c) {
    FN_ENTER(0x1995018ull);
L_1995018:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x75611u);
    g_addi64(c, 0xea8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1995028(Cpu *c) {
    FN_ENTER(0x1995028ull);
L_1995028:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x75a11u);
    g_addi64(c, 0xeb0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1995038(Cpu *c) {
    FN_ENTER(0x1995038ull);
L_1995038:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x75e11u);
    g_addi64(c, 0xeb8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1995048(Cpu *c) {
    FN_ENTER(0x1995048ull);
L_1995048:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x76211u);
    g_addi64(c, 0xec0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1995058(Cpu *c) {
    FN_ENTER(0x1995058ull);
L_1995058:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x76611u);
    g_addi64(c, 0xec8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1995068(Cpu *c) {
    FN_ENTER(0x1995068ull);
L_1995068:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x76a11u);
    g_addi64(c, 0xed0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1995078(Cpu *c) {
    FN_ENTER(0x1995078ull);
L_1995078:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x76e11u);
    g_addi64(c, 0xed8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1995088(Cpu *c) {
    FN_ENTER(0x1995088ull);
L_1995088:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x77211u);
    g_addi64(c, 0xee0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1995098(Cpu *c) {
    FN_ENTER(0x1995098ull);
L_1995098:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x77611u);
    g_addi64(c, 0xee8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19950a8(Cpu *c) {
    FN_ENTER(0x19950a8ull);
L_19950a8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x77a11u);
    g_addi64(c, 0xef0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19950b8(Cpu *c) {
    FN_ENTER(0x19950b8ull);
L_19950b8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x77e11u);
    g_addi64(c, 0xef8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19950c8(Cpu *c) {
    FN_ENTER(0x19950c8ull);
L_19950c8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x78211u);
    g_addi64(c, 0xf00210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19950d8(Cpu *c) {
    FN_ENTER(0x19950d8ull);
L_19950d8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x78611u);
    g_addi64(c, 0xf08210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19950e8(Cpu *c) {
    FN_ENTER(0x19950e8ull);
L_19950e8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x78a11u);
    g_addi64(c, 0xf10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19950f8(Cpu *c) {
    FN_ENTER(0x19950f8ull);
L_19950f8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x78e11u);
    g_addi64(c, 0xf18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1995108(Cpu *c) {
    FN_ENTER(0x1995108ull);
L_1995108:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x79211u);
    g_addi64(c, 0xf20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1995118(Cpu *c) {
    FN_ENTER(0x1995118ull);
L_1995118:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x79611u);
    g_addi64(c, 0xf28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1995128(Cpu *c) {
    FN_ENTER(0x1995128ull);
L_1995128:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x79a11u);
    g_addi64(c, 0xf30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1995138(Cpu *c) {
    FN_ENTER(0x1995138ull);
L_1995138:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x79e11u);
    g_addi64(c, 0xf38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1995148(Cpu *c) {
    FN_ENTER(0x1995148ull);
L_1995148:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x7a211u);
    g_addi64(c, 0xf40210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1995158(Cpu *c) {
    FN_ENTER(0x1995158ull);
L_1995158:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x7a611u);
    g_addi64(c, 0xf48210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1995168(Cpu *c) {
    FN_ENTER(0x1995168ull);
L_1995168:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x7aa11u);
    g_addi64(c, 0xf50210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1995178(Cpu *c) {
    FN_ENTER(0x1995178ull);
L_1995178:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x7ae11u);
    g_addi64(c, 0xf58210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1995188(Cpu *c) {
    FN_ENTER(0x1995188ull);
L_1995188:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x7b211u);
    g_addi64(c, 0xf60210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1995198(Cpu *c) {
    FN_ENTER(0x1995198ull);
L_1995198:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x7b611u);
    g_addi64(c, 0xf68210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19951a8(Cpu *c) {
    FN_ENTER(0x19951a8ull);
L_19951a8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x7ba11u);
    g_addi64(c, 0xf70210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19951b8(Cpu *c) {
    FN_ENTER(0x19951b8ull);
L_19951b8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x7be11u);
    g_addi64(c, 0xf78210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19951c8(Cpu *c) {
    FN_ENTER(0x19951c8ull);
L_19951c8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x7c211u);
    g_addi64(c, 0xf80210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19951d8(Cpu *c) {
    FN_ENTER(0x19951d8ull);
L_19951d8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x7c611u);
    g_addi64(c, 0xf88210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19951e8(Cpu *c) {
    FN_ENTER(0x19951e8ull);
L_19951e8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x7ca11u);
    g_addi64(c, 0xf90210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19951f8(Cpu *c) {
    FN_ENTER(0x19951f8ull);
L_19951f8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x7ce11u);
    g_addi64(c, 0xf98210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1995208(Cpu *c) {
    FN_ENTER(0x1995208ull);
L_1995208:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x7d211u);
    g_addi64(c, 0xfa0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1995218(Cpu *c) {
    FN_ENTER(0x1995218ull);
L_1995218:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x7d611u);
    g_addi64(c, 0xfa8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1995228(Cpu *c) {
    FN_ENTER(0x1995228ull);
L_1995228:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x7da11u);
    g_addi64(c, 0xfb0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1995238(Cpu *c) {
    FN_ENTER(0x1995238ull);
L_1995238:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x7de11u);
    g_addi64(c, 0xfb8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1995248(Cpu *c) {
    FN_ENTER(0x1995248ull);
L_1995248:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x7e211u);
    g_addi64(c, 0xfc0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1995258(Cpu *c) {
    FN_ENTER(0x1995258ull);
L_1995258:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x7e611u);
    g_addi64(c, 0xfc8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1995268(Cpu *c) {
    FN_ENTER(0x1995268ull);
L_1995268:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x7ea11u);
    g_addi64(c, 0xfd0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1995278(Cpu *c) {
    FN_ENTER(0x1995278ull);
L_1995278:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x7ee11u);
    g_addi64(c, 0xfd8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1995288(Cpu *c) {
    FN_ENTER(0x1995288ull);
L_1995288:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x7f211u);
    g_addi64(c, 0xfe0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1995298(Cpu *c) {
    FN_ENTER(0x1995298ull);
L_1995298:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x7f611u);
    g_addi64(c, 0xfe8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19952a8(Cpu *c) {
    FN_ENTER(0x19952a8ull);
L_19952a8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x7fa11u);
    g_addi64(c, 0xff0210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19952b8(Cpu *c) {
    FN_ENTER(0x19952b8ull);
L_19952b8:;
    c->x[16] = (uint64_t)(0x25e9000ull);
    g_ld64_u(c, 0x7fe11u);
    g_addi64(c, 0xff8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19952c8(Cpu *c) {
    FN_ENTER(0x19952c8ull);
L_19952c8:;
    c->x[16] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x211u);
    g_addi64(c, 0x210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19952d8(Cpu *c) {
    FN_ENTER(0x19952d8ull);
L_19952d8:;
    c->x[16] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x611u);
    g_addi64(c, 0x8210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19952e8(Cpu *c) {
    FN_ENTER(0x19952e8ull);
L_19952e8:;
    c->x[16] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xa11u);
    g_addi64(c, 0x10210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_19952f8(Cpu *c) {
    FN_ENTER(0x19952f8ull);
L_19952f8:;
    c->x[16] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0xe11u);
    g_addi64(c, 0x18210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1995308(Cpu *c) {
    FN_ENTER(0x1995308ull);
L_1995308:;
    c->x[16] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x1211u);
    g_addi64(c, 0x20210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1995318(Cpu *c) {
    FN_ENTER(0x1995318ull);
L_1995318:;
    c->x[16] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x1611u);
    g_addi64(c, 0x28210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1995328(Cpu *c) {
    FN_ENTER(0x1995328ull);
L_1995328:;
    c->x[16] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x1a11u);
    g_addi64(c, 0x30210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1995338(Cpu *c) {
    FN_ENTER(0x1995338ull);
L_1995338:;
    c->x[16] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x1e11u);
    g_addi64(c, 0x38210u);
    TAIL_CALL(rt_br(c, 17));
}
void f_1995348(Cpu *c) {
    FN_ENTER(0x1995348ull);
L_1995348:;
    c->x[16] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x2211u);
    g_addi64(c, 0x40210u);
    TAIL_CALL(rt_br(c, 17));
}
