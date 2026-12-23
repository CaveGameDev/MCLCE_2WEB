// [chunk] save_12fa090.c (save): guest 0x12fa090..0x1302d48, 500 functions, was main_038.c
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
void f_100019c(Cpu *c);
void f_1023d24(Cpu *c);
void f_1060014(Cpu *c);
void f_1060148(Cpu *c);
void f_107153c(Cpu *c);
void f_1071580(Cpu *c);
void f_1071590(Cpu *c);
void f_10716a8(Cpu *c);
void f_10716b0(Cpu *c);
void f_10717a0(Cpu *c);
void f_10718ac(Cpu *c);
void f_10a8c58(Cpu *c);
void f_10a91c4(Cpu *c);
void f_1191620(Cpu *c);
void f_11922c4(Cpu *c);
void f_1192ddc(Cpu *c);
void f_1195970(Cpu *c);
void f_11e5518(Cpu *c);
void f_11e9668(Cpu *c);
void f_11e96a0(Cpu *c);
void f_11e97d0(Cpu *c);
void f_11e9854(Cpu *c);
void f_11eede8(Cpu *c);
void f_11eee58(Cpu *c);
void f_11eeee0(Cpu *c);
void f_11ef790(Cpu *c);
void f_11ef8e8(Cpu *c);
void f_1225b24(Cpu *c);
void f_123ab48(Cpu *c);
void f_1245634(Cpu *c);
void f_1245af8(Cpu *c);
void f_12be48c(Cpu *c);
void f_12be61c(Cpu *c);
void f_12c1778(Cpu *c);
void f_12c2628(Cpu *c);
void f_12d396c(Cpu *c);
void f_12d461c(Cpu *c);
void f_12d4644(Cpu *c);
void f_12e5148(Cpu *c);
void f_12e52c4(Cpu *c);
void f_12e5304(Cpu *c);
void f_12e5360(Cpu *c);
void f_12fb9e0(Cpu *c);
void f_12fbc94(Cpu *c);
void f_12fbd74(Cpu *c);
void f_12fc028(Cpu *c);
void f_12fff68(Cpu *c);
void f_130037c(Cpu *c);
void f_1300544(Cpu *c);
void f_130080c(Cpu *c);
void f_13008d8(Cpu *c);
void f_13009b4(Cpu *c);
void f_13009e4(Cpu *c);
void f_13009fc(Cpu *c);
void f_1300a04(Cpu *c);
void f_1300a0c(Cpu *c);
void f_1300a14(Cpu *c);
void f_1300a1c(Cpu *c);
void f_1300a70(Cpu *c);
void f_1300b0c(Cpu *c);
void f_1300b3c(Cpu *c);
void f_1300bd4(Cpu *c);
void f_1300e50(Cpu *c);
void f_1300e90(Cpu *c);
void f_1300efc(Cpu *c);
void f_130105c(Cpu *c);
void f_1301094(Cpu *c);
void f_13027c4(Cpu *c);
void f_13029e0(Cpu *c);
void f_132e6a0(Cpu *c);
void f_1331058(Cpu *c);
void f_1342784(Cpu *c);
void f_13428bc(Cpu *c);
void f_13b9ff4(Cpu *c);
void f_13e50dc(Cpu *c);
void f_13ea640(Cpu *c);
void f_13ea64c(Cpu *c);
void f_13ea658(Cpu *c);
void f_13ea65c(Cpu *c);
void f_13ea66c(Cpu *c);
void f_13ea678(Cpu *c);
void f_13ea6dc(Cpu *c);
void f_13ea760(Cpu *c);
void f_13ea7b4(Cpu *c);
void f_13ea874(Cpu *c);
void f_13ea904(Cpu *c);
void f_13eaec8(Cpu *c);
void f_13fbe0c(Cpu *c);
void f_13fbe74(Cpu *c);
void f_13fbfc0(Cpu *c);
void f_13fc31c(Cpu *c);
void f_13fc474(Cpu *c);
void f_13fc4bc(Cpu *c);
void f_13fc800(Cpu *c);
void f_13fcf40(Cpu *c);
void f_16aaf64(Cpu *c);
void f_16aaf90(Cpu *c);
void f_170f49c(Cpu *c);
void f_19935a8(Cpu *c);
void f_19935b8(Cpu *c);
void f_19935c8(Cpu *c);
void f_19935d8(Cpu *c);
void f_19935e8(Cpu *c);
void f_19935f8(Cpu *c);
void f_1993608(Cpu *c);
void f_1993638(Cpu *c);
void f_1993648(Cpu *c);
void f_1993658(Cpu *c);
void f_1993668(Cpu *c);
void f_1993678(Cpu *c);
void f_1993688(Cpu *c);
void f_1993698(Cpu *c);
void f_19936b8(Cpu *c);
void f_19936c8(Cpu *c);
void f_19936d8(Cpu *c);
void f_19936e8(Cpu *c);
void f_19936f8(Cpu *c);
void f_1993708(Cpu *c);
void f_1993728(Cpu *c);
void f_1993738(Cpu *c);
void f_1993868(Cpu *c);
void f_12fa090(Cpu *c) {
    FN_ENTER(0x12fa090ull);
L_12fa090:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fa0a4ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fa0b4(Cpu *c) {
    FN_ENTER(0x12fa0b4ull);
L_12fa0b4:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fa0c8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fa0c8:;
    return;
}
void f_12fa0cc(Cpu *c) {
    FN_ENTER(0x12fa0ccull);
L_12fa0cc:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x68529u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fa0e8(Cpu *c) {
    FN_ENTER(0x12fa0e8ull);
L_12fa0e8:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fa0ec(Cpu *c) {
    FN_ENTER(0x12fa0ecull);
L_12fa0ec:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fa100ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fa110(Cpu *c) {
    FN_ENTER(0x12fa110ull);
L_12fa110:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fa124; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fa124:;
    return;
}
void f_12fa128(Cpu *c) {
    FN_ENTER(0x12fa128ull);
L_12fa128:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x68929u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fa144(Cpu *c) {
    FN_ENTER(0x12fa144ull);
L_12fa144:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fa148(Cpu *c) {
    FN_ENTER(0x12fa148ull);
L_12fa148:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fa15cull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fa16c(Cpu *c) {
    FN_ENTER(0x12fa16cull);
L_12fa16c:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fa180; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fa180:;
    return;
}
void f_12fa184(Cpu *c) {
    FN_ENTER(0x12fa184ull);
L_12fa184:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x68d29u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fa1a0(Cpu *c) {
    FN_ENTER(0x12fa1a0ull);
L_12fa1a0:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fa1a4(Cpu *c) {
    FN_ENTER(0x12fa1a4ull);
L_12fa1a4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fa1b8ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fa1c8(Cpu *c) {
    FN_ENTER(0x12fa1c8ull);
L_12fa1c8:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fa1dc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fa1dc:;
    return;
}
void f_12fa1e0(Cpu *c) {
    FN_ENTER(0x12fa1e0ull);
L_12fa1e0:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x69129u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fa1fc(Cpu *c) {
    FN_ENTER(0x12fa1fcull);
L_12fa1fc:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fa200(Cpu *c) {
    FN_ENTER(0x12fa200ull);
L_12fa200:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fa214ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fa224(Cpu *c) {
    FN_ENTER(0x12fa224ull);
L_12fa224:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fa238; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fa238:;
    return;
}
void f_12fa23c(Cpu *c) {
    FN_ENTER(0x12fa23cull);
L_12fa23c:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x69529u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fa258(Cpu *c) {
    FN_ENTER(0x12fa258ull);
L_12fa258:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fa25c(Cpu *c) {
    FN_ENTER(0x12fa25cull);
L_12fa25c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fa270ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fa280(Cpu *c) {
    FN_ENTER(0x12fa280ull);
L_12fa280:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fa294; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fa294:;
    return;
}
void f_12fa298(Cpu *c) {
    FN_ENTER(0x12fa298ull);
L_12fa298:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x69929u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fa2b4(Cpu *c) {
    FN_ENTER(0x12fa2b4ull);
L_12fa2b4:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fa2b8(Cpu *c) {
    FN_ENTER(0x12fa2b8ull);
L_12fa2b8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fa2ccull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fa2dc(Cpu *c) {
    FN_ENTER(0x12fa2dcull);
L_12fa2dc:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fa2f0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fa2f0:;
    return;
}
void f_12fa2f4(Cpu *c) {
    FN_ENTER(0x12fa2f4ull);
L_12fa2f4:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x69d29u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fa310(Cpu *c) {
    FN_ENTER(0x12fa310ull);
L_12fa310:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fa314(Cpu *c) {
    FN_ENTER(0x12fa314ull);
L_12fa314:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fa328ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fa338(Cpu *c) {
    FN_ENTER(0x12fa338ull);
L_12fa338:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fa34c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fa34c:;
    return;
}
void f_12fa350(Cpu *c) {
    FN_ENTER(0x12fa350ull);
L_12fa350:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x6a129u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fa36c(Cpu *c) {
    FN_ENTER(0x12fa36cull);
L_12fa36c:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fa370(Cpu *c) {
    FN_ENTER(0x12fa370ull);
L_12fa370:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fa384ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fa394(Cpu *c) {
    FN_ENTER(0x12fa394ull);
L_12fa394:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fa3a8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fa3a8:;
    return;
}
void f_12fa3ac(Cpu *c) {
    FN_ENTER(0x12fa3acull);
L_12fa3ac:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x6a529u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fa3c8(Cpu *c) {
    FN_ENTER(0x12fa3c8ull);
L_12fa3c8:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fa3cc(Cpu *c) {
    FN_ENTER(0x12fa3ccull);
L_12fa3cc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fa3e0ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fa3f0(Cpu *c) {
    FN_ENTER(0x12fa3f0ull);
L_12fa3f0:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fa404; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fa404:;
    return;
}
void f_12fa408(Cpu *c) {
    FN_ENTER(0x12fa408ull);
L_12fa408:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x6a929u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fa424(Cpu *c) {
    FN_ENTER(0x12fa424ull);
L_12fa424:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fa428(Cpu *c) {
    FN_ENTER(0x12fa428ull);
L_12fa428:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fa43cull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fa44c(Cpu *c) {
    FN_ENTER(0x12fa44cull);
L_12fa44c:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fa460; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fa460:;
    return;
}
void f_12fa464(Cpu *c) {
    FN_ENTER(0x12fa464ull);
L_12fa464:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x6ad29u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fa480(Cpu *c) {
    FN_ENTER(0x12fa480ull);
L_12fa480:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fa484(Cpu *c) {
    FN_ENTER(0x12fa484ull);
L_12fa484:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fa498ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fa4a8(Cpu *c) {
    FN_ENTER(0x12fa4a8ull);
L_12fa4a8:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fa4bc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fa4bc:;
    return;
}
void f_12fa4c0(Cpu *c) {
    FN_ENTER(0x12fa4c0ull);
L_12fa4c0:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x6b129u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fa4dc(Cpu *c) {
    FN_ENTER(0x12fa4dcull);
L_12fa4dc:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fa4e0(Cpu *c) {
    FN_ENTER(0x12fa4e0ull);
L_12fa4e0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fa4f4ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fa504(Cpu *c) {
    FN_ENTER(0x12fa504ull);
L_12fa504:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fa518; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fa518:;
    return;
}
void f_12fa51c(Cpu *c) {
    FN_ENTER(0x12fa51cull);
L_12fa51c:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x6b529u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fa538(Cpu *c) {
    FN_ENTER(0x12fa538ull);
L_12fa538:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fa53c(Cpu *c) {
    FN_ENTER(0x12fa53cull);
L_12fa53c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fa550ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fa560(Cpu *c) {
    FN_ENTER(0x12fa560ull);
L_12fa560:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fa574; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fa574:;
    return;
}
void f_12fa578(Cpu *c) {
    FN_ENTER(0x12fa578ull);
L_12fa578:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x6b929u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fa594(Cpu *c) {
    FN_ENTER(0x12fa594ull);
L_12fa594:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fa598(Cpu *c) {
    FN_ENTER(0x12fa598ull);
L_12fa598:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fa5acull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fa5bc(Cpu *c) {
    FN_ENTER(0x12fa5bcull);
L_12fa5bc:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fa5d0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fa5d0:;
    return;
}
void f_12fa5d4(Cpu *c) {
    FN_ENTER(0x12fa5d4ull);
L_12fa5d4:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x6bd29u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fa5f0(Cpu *c) {
    FN_ENTER(0x12fa5f0ull);
L_12fa5f0:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fa5f4(Cpu *c) {
    FN_ENTER(0x12fa5f4ull);
L_12fa5f4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fa608ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fa618(Cpu *c) {
    FN_ENTER(0x12fa618ull);
L_12fa618:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fa62c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fa62c:;
    return;
}
void f_12fa630(Cpu *c) {
    FN_ENTER(0x12fa630ull);
L_12fa630:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x6c129u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fa64c(Cpu *c) {
    FN_ENTER(0x12fa64cull);
L_12fa64c:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fa650(Cpu *c) {
    FN_ENTER(0x12fa650ull);
L_12fa650:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fa664ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fa674(Cpu *c) {
    FN_ENTER(0x12fa674ull);
L_12fa674:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fa688; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fa688:;
    return;
}
void f_12fa68c(Cpu *c) {
    FN_ENTER(0x12fa68cull);
L_12fa68c:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x6c529u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fa6a8(Cpu *c) {
    FN_ENTER(0x12fa6a8ull);
L_12fa6a8:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fa6ac(Cpu *c) {
    FN_ENTER(0x12fa6acull);
L_12fa6ac:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fa6c0ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fa6d0(Cpu *c) {
    FN_ENTER(0x12fa6d0ull);
L_12fa6d0:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fa6e4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fa6e4:;
    return;
}
void f_12fa6e8(Cpu *c) {
    FN_ENTER(0x12fa6e8ull);
L_12fa6e8:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x6c929u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fa704(Cpu *c) {
    FN_ENTER(0x12fa704ull);
L_12fa704:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fa708(Cpu *c) {
    FN_ENTER(0x12fa708ull);
L_12fa708:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fa71cull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fa72c(Cpu *c) {
    FN_ENTER(0x12fa72cull);
L_12fa72c:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fa740; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fa740:;
    return;
}
void f_12fa744(Cpu *c) {
    FN_ENTER(0x12fa744ull);
L_12fa744:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x6cd29u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fa760(Cpu *c) {
    FN_ENTER(0x12fa760ull);
L_12fa760:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fa764(Cpu *c) {
    FN_ENTER(0x12fa764ull);
L_12fa764:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fa778ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fa788(Cpu *c) {
    FN_ENTER(0x12fa788ull);
L_12fa788:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fa79c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fa79c:;
    return;
}
void f_12fa7a0(Cpu *c) {
    FN_ENTER(0x12fa7a0ull);
L_12fa7a0:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x6d129u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fa7bc(Cpu *c) {
    FN_ENTER(0x12fa7bcull);
L_12fa7bc:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fa7c0(Cpu *c) {
    FN_ENTER(0x12fa7c0ull);
L_12fa7c0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fa7d4ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fa7e4(Cpu *c) {
    FN_ENTER(0x12fa7e4ull);
L_12fa7e4:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fa7f8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fa7f8:;
    return;
}
void f_12fa7fc(Cpu *c) {
    FN_ENTER(0x12fa7fcull);
L_12fa7fc:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x6d529u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fa818(Cpu *c) {
    FN_ENTER(0x12fa818ull);
L_12fa818:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fa81c(Cpu *c) {
    FN_ENTER(0x12fa81cull);
L_12fa81c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fa830ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fa840(Cpu *c) {
    FN_ENTER(0x12fa840ull);
L_12fa840:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fa854; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fa854:;
    return;
}
void f_12fa858(Cpu *c) {
    FN_ENTER(0x12fa858ull);
L_12fa858:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x6d929u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fa874(Cpu *c) {
    FN_ENTER(0x12fa874ull);
L_12fa874:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fa878(Cpu *c) {
    FN_ENTER(0x12fa878ull);
L_12fa878:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fa88cull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fa89c(Cpu *c) {
    FN_ENTER(0x12fa89cull);
L_12fa89c:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fa8b0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fa8b0:;
    return;
}
void f_12fa8b4(Cpu *c) {
    FN_ENTER(0x12fa8b4ull);
L_12fa8b4:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x6dd29u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fa8d0(Cpu *c) {
    FN_ENTER(0x12fa8d0ull);
L_12fa8d0:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fa8d4(Cpu *c) {
    FN_ENTER(0x12fa8d4ull);
L_12fa8d4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fa8e8ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fa8f8(Cpu *c) {
    FN_ENTER(0x12fa8f8ull);
L_12fa8f8:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fa90c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fa90c:;
    return;
}
void f_12fa910(Cpu *c) {
    FN_ENTER(0x12fa910ull);
L_12fa910:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x6e129u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fa92c(Cpu *c) {
    FN_ENTER(0x12fa92cull);
L_12fa92c:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fa930(Cpu *c) {
    FN_ENTER(0x12fa930ull);
L_12fa930:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fa944ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fa954(Cpu *c) {
    FN_ENTER(0x12fa954ull);
L_12fa954:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fa968; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fa968:;
    return;
}
void f_12fa96c(Cpu *c) {
    FN_ENTER(0x12fa96cull);
L_12fa96c:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x6e529u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fa988(Cpu *c) {
    FN_ENTER(0x12fa988ull);
L_12fa988:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fa98c(Cpu *c) {
    FN_ENTER(0x12fa98cull);
L_12fa98c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fa9a0ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fa9b0(Cpu *c) {
    FN_ENTER(0x12fa9b0ull);
L_12fa9b0:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fa9c4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fa9c4:;
    return;
}
void f_12fa9c8(Cpu *c) {
    FN_ENTER(0x12fa9c8ull);
L_12fa9c8:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x6e929u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fa9e4(Cpu *c) {
    FN_ENTER(0x12fa9e4ull);
L_12fa9e4:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fa9e8(Cpu *c) {
    FN_ENTER(0x12fa9e8ull);
L_12fa9e8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fa9fcull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12faa0c(Cpu *c) {
    FN_ENTER(0x12faa0cull);
L_12faa0c:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12faa20; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12faa20:;
    return;
}
void f_12faa24(Cpu *c) {
    FN_ENTER(0x12faa24ull);
L_12faa24:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x6ed29u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12faa40(Cpu *c) {
    FN_ENTER(0x12faa40ull);
L_12faa40:;
    TAIL_CALL(f_19935d8(c));
}
void f_12faa44(Cpu *c) {
    FN_ENTER(0x12faa44ull);
L_12faa44:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12faa58ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12faa68(Cpu *c) {
    FN_ENTER(0x12faa68ull);
L_12faa68:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12faa7c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12faa7c:;
    return;
}
void f_12faa80(Cpu *c) {
    FN_ENTER(0x12faa80ull);
L_12faa80:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x6f129u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12faa9c(Cpu *c) {
    FN_ENTER(0x12faa9cull);
L_12faa9c:;
    TAIL_CALL(f_19935d8(c));
}
void f_12faaa0(Cpu *c) {
    FN_ENTER(0x12faaa0ull);
L_12faaa0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12faab4ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12faac4(Cpu *c) {
    FN_ENTER(0x12faac4ull);
L_12faac4:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12faad8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12faad8:;
    return;
}
void f_12faadc(Cpu *c) {
    FN_ENTER(0x12faadcull);
L_12faadc:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x6f529u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12faaf8(Cpu *c) {
    FN_ENTER(0x12faaf8ull);
L_12faaf8:;
    TAIL_CALL(f_19935d8(c));
}
void f_12faafc(Cpu *c) {
    FN_ENTER(0x12faafcull);
L_12faafc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fab10ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fab20(Cpu *c) {
    FN_ENTER(0x12fab20ull);
L_12fab20:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fab34; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fab34:;
    return;
}
void f_12fab38(Cpu *c) {
    FN_ENTER(0x12fab38ull);
L_12fab38:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x6f929u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fab54(Cpu *c) {
    FN_ENTER(0x12fab54ull);
L_12fab54:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fab58(Cpu *c) {
    FN_ENTER(0x12fab58ull);
L_12fab58:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fab6cull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fab7c(Cpu *c) {
    FN_ENTER(0x12fab7cull);
L_12fab7c:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fab90; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fab90:;
    return;
}
void f_12fab94(Cpu *c) {
    FN_ENTER(0x12fab94ull);
L_12fab94:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x6fd29u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fabb0(Cpu *c) {
    FN_ENTER(0x12fabb0ull);
L_12fabb0:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fabb4(Cpu *c) {
    FN_ENTER(0x12fabb4ull);
L_12fabb4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fabc8ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fabd8(Cpu *c) {
    FN_ENTER(0x12fabd8ull);
L_12fabd8:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fabec; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fabec:;
    return;
}
void f_12fabf0(Cpu *c) {
    FN_ENTER(0x12fabf0ull);
L_12fabf0:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x70129u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fac0c(Cpu *c) {
    FN_ENTER(0x12fac0cull);
L_12fac0c:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fac10(Cpu *c) {
    FN_ENTER(0x12fac10ull);
L_12fac10:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fac24ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fac34(Cpu *c) {
    FN_ENTER(0x12fac34ull);
L_12fac34:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fac48; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fac48:;
    return;
}
void f_12fac4c(Cpu *c) {
    FN_ENTER(0x12fac4cull);
L_12fac4c:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x70529u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fac68(Cpu *c) {
    FN_ENTER(0x12fac68ull);
L_12fac68:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fac6c(Cpu *c) {
    FN_ENTER(0x12fac6cull);
L_12fac6c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fac80ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fac90(Cpu *c) {
    FN_ENTER(0x12fac90ull);
L_12fac90:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12faca4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12faca4:;
    return;
}
void f_12faca8(Cpu *c) {
    FN_ENTER(0x12faca8ull);
L_12faca8:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x70929u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12facc4(Cpu *c) {
    FN_ENTER(0x12facc4ull);
L_12facc4:;
    TAIL_CALL(f_19935d8(c));
}
void f_12facc8(Cpu *c) {
    FN_ENTER(0x12facc8ull);
L_12facc8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12facdcull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12facec(Cpu *c) {
    FN_ENTER(0x12facecull);
L_12facec:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fad00; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fad00:;
    return;
}
void f_12fad04(Cpu *c) {
    FN_ENTER(0x12fad04ull);
L_12fad04:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x70d29u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fad20(Cpu *c) {
    FN_ENTER(0x12fad20ull);
L_12fad20:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fad24(Cpu *c) {
    FN_ENTER(0x12fad24ull);
L_12fad24:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fad38ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fad48(Cpu *c) {
    FN_ENTER(0x12fad48ull);
L_12fad48:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fad5c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fad5c:;
    return;
}
void f_12fad60(Cpu *c) {
    FN_ENTER(0x12fad60ull);
L_12fad60:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x71129u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fad7c(Cpu *c) {
    FN_ENTER(0x12fad7cull);
L_12fad7c:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fad80(Cpu *c) {
    FN_ENTER(0x12fad80ull);
L_12fad80:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fad94ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fada4(Cpu *c) {
    FN_ENTER(0x12fada4ull);
L_12fada4:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fadb8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fadb8:;
    return;
}
void f_12fadbc(Cpu *c) {
    FN_ENTER(0x12fadbcull);
L_12fadbc:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x71529u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fadd8(Cpu *c) {
    FN_ENTER(0x12fadd8ull);
L_12fadd8:;
    TAIL_CALL(f_19935d8(c));
}
void f_12faddc(Cpu *c) {
    FN_ENTER(0x12faddcull);
L_12faddc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fadf0ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fae00(Cpu *c) {
    FN_ENTER(0x12fae00ull);
L_12fae00:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fae14; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fae14:;
    return;
}
void f_12fae18(Cpu *c) {
    FN_ENTER(0x12fae18ull);
L_12fae18:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x71929u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fae34(Cpu *c) {
    FN_ENTER(0x12fae34ull);
L_12fae34:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fae38(Cpu *c) {
    FN_ENTER(0x12fae38ull);
L_12fae38:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fae4cull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fae5c(Cpu *c) {
    FN_ENTER(0x12fae5cull);
L_12fae5c:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fae70; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fae70:;
    return;
}
void f_12fae74(Cpu *c) {
    FN_ENTER(0x12fae74ull);
L_12fae74:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x71d29u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fae90(Cpu *c) {
    FN_ENTER(0x12fae90ull);
L_12fae90:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fae94(Cpu *c) {
    FN_ENTER(0x12fae94ull);
L_12fae94:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12faea8ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12faeb8(Cpu *c) {
    FN_ENTER(0x12faeb8ull);
L_12faeb8:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12faecc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12faecc:;
    return;
}
void f_12faed0(Cpu *c) {
    FN_ENTER(0x12faed0ull);
L_12faed0:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x72129u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12faeec(Cpu *c) {
    FN_ENTER(0x12faeecull);
L_12faeec:;
    TAIL_CALL(f_19935d8(c));
}
void f_12faef0(Cpu *c) {
    FN_ENTER(0x12faef0ull);
L_12faef0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12faf04ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12faf14(Cpu *c) {
    FN_ENTER(0x12faf14ull);
L_12faf14:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12faf28; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12faf28:;
    return;
}
void f_12faf2c(Cpu *c) {
    FN_ENTER(0x12faf2cull);
L_12faf2c:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x72529u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12faf48(Cpu *c) {
    FN_ENTER(0x12faf48ull);
L_12faf48:;
    TAIL_CALL(f_19935d8(c));
}
void f_12faf4c(Cpu *c) {
    FN_ENTER(0x12faf4cull);
L_12faf4c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12faf60ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12faf70(Cpu *c) {
    FN_ENTER(0x12faf70ull);
L_12faf70:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12faf84; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12faf84:;
    return;
}
void f_12faf88(Cpu *c) {
    FN_ENTER(0x12faf88ull);
L_12faf88:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x72929u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fafa4(Cpu *c) {
    FN_ENTER(0x12fafa4ull);
L_12fafa4:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fafa8(Cpu *c) {
    FN_ENTER(0x12fafa8ull);
L_12fafa8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fafbcull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fafcc(Cpu *c) {
    FN_ENTER(0x12fafccull);
L_12fafcc:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fafe0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fafe0:;
    return;
}
void f_12fafe4(Cpu *c) {
    FN_ENTER(0x12fafe4ull);
L_12fafe4:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x72d29u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fb000(Cpu *c) {
    FN_ENTER(0x12fb000ull);
L_12fb000:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fb004(Cpu *c) {
    FN_ENTER(0x12fb004ull);
L_12fb004:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fb018ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fb028(Cpu *c) {
    FN_ENTER(0x12fb028ull);
L_12fb028:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fb03c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fb03c:;
    return;
}
void f_12fb040(Cpu *c) {
    FN_ENTER(0x12fb040ull);
L_12fb040:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x73129u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fb05c(Cpu *c) {
    FN_ENTER(0x12fb05cull);
L_12fb05c:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fb060(Cpu *c) {
    FN_ENTER(0x12fb060ull);
L_12fb060:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fb074ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fb084(Cpu *c) {
    FN_ENTER(0x12fb084ull);
L_12fb084:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fb098; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fb098:;
    return;
}
void f_12fb09c(Cpu *c) {
    FN_ENTER(0x12fb09cull);
L_12fb09c:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x73529u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fb0b8(Cpu *c) {
    FN_ENTER(0x12fb0b8ull);
L_12fb0b8:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fb0bc(Cpu *c) {
    FN_ENTER(0x12fb0bcull);
L_12fb0bc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fb0d0ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fb0e0(Cpu *c) {
    FN_ENTER(0x12fb0e0ull);
L_12fb0e0:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fb0f4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fb0f4:;
    return;
}
void f_12fb0f8(Cpu *c) {
    FN_ENTER(0x12fb0f8ull);
L_12fb0f8:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x73929u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fb114(Cpu *c) {
    FN_ENTER(0x12fb114ull);
L_12fb114:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fb118(Cpu *c) {
    FN_ENTER(0x12fb118ull);
L_12fb118:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fb12cull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fb13c(Cpu *c) {
    FN_ENTER(0x12fb13cull);
L_12fb13c:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fb150; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fb150:;
    return;
}
void f_12fb154(Cpu *c) {
    FN_ENTER(0x12fb154ull);
L_12fb154:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x73d29u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fb170(Cpu *c) {
    FN_ENTER(0x12fb170ull);
L_12fb170:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fb174(Cpu *c) {
    FN_ENTER(0x12fb174ull);
L_12fb174:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fb188ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fb198(Cpu *c) {
    FN_ENTER(0x12fb198ull);
L_12fb198:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fb1ac; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fb1ac:;
    return;
}
void f_12fb1b0(Cpu *c) {
    FN_ENTER(0x12fb1b0ull);
L_12fb1b0:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x74129u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fb1cc(Cpu *c) {
    FN_ENTER(0x12fb1ccull);
L_12fb1cc:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fb1d0(Cpu *c) {
    FN_ENTER(0x12fb1d0ull);
L_12fb1d0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fb1e4ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fb1f4(Cpu *c) {
    FN_ENTER(0x12fb1f4ull);
L_12fb1f4:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fb208; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fb208:;
    return;
}
void f_12fb20c(Cpu *c) {
    FN_ENTER(0x12fb20cull);
L_12fb20c:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x74529u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fb228(Cpu *c) {
    FN_ENTER(0x12fb228ull);
L_12fb228:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fb22c(Cpu *c) {
    FN_ENTER(0x12fb22cull);
L_12fb22c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fb240ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fb250(Cpu *c) {
    FN_ENTER(0x12fb250ull);
L_12fb250:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fb264; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fb264:;
    return;
}
void f_12fb268(Cpu *c) {
    FN_ENTER(0x12fb268ull);
L_12fb268:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x74929u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fb284(Cpu *c) {
    FN_ENTER(0x12fb284ull);
L_12fb284:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fb288(Cpu *c) {
    FN_ENTER(0x12fb288ull);
L_12fb288:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fb29cull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fb2ac(Cpu *c) {
    FN_ENTER(0x12fb2acull);
L_12fb2ac:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fb2c0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fb2c0:;
    return;
}
void f_12fb2c4(Cpu *c) {
    FN_ENTER(0x12fb2c4ull);
L_12fb2c4:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x74d29u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fb2e0(Cpu *c) {
    FN_ENTER(0x12fb2e0ull);
L_12fb2e0:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fb2e4(Cpu *c) {
    FN_ENTER(0x12fb2e4ull);
L_12fb2e4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fb2f8ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fb308(Cpu *c) {
    FN_ENTER(0x12fb308ull);
L_12fb308:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fb31c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fb31c:;
    return;
}
void f_12fb320(Cpu *c) {
    FN_ENTER(0x12fb320ull);
L_12fb320:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x75129u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fb33c(Cpu *c) {
    FN_ENTER(0x12fb33cull);
L_12fb33c:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fb340(Cpu *c) {
    FN_ENTER(0x12fb340ull);
L_12fb340:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fb354ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fb364(Cpu *c) {
    FN_ENTER(0x12fb364ull);
L_12fb364:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fb378; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fb378:;
    return;
}
void f_12fb37c(Cpu *c) {
    FN_ENTER(0x12fb37cull);
L_12fb37c:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x75529u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fb398(Cpu *c) {
    FN_ENTER(0x12fb398ull);
L_12fb398:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fb39c(Cpu *c) {
    FN_ENTER(0x12fb39cull);
L_12fb39c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fb3b0ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fb3c0(Cpu *c) {
    FN_ENTER(0x12fb3c0ull);
L_12fb3c0:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fb3d4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fb3d4:;
    return;
}
void f_12fb3d8(Cpu *c) {
    FN_ENTER(0x12fb3d8ull);
L_12fb3d8:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x75929u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fb3f4(Cpu *c) {
    FN_ENTER(0x12fb3f4ull);
L_12fb3f4:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fb3f8(Cpu *c) {
    FN_ENTER(0x12fb3f8ull);
L_12fb3f8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fb40cull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fb41c(Cpu *c) {
    FN_ENTER(0x12fb41cull);
L_12fb41c:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fb430; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fb430:;
    return;
}
void f_12fb434(Cpu *c) {
    FN_ENTER(0x12fb434ull);
L_12fb434:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x75d29u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fb450(Cpu *c) {
    FN_ENTER(0x12fb450ull);
L_12fb450:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fb454(Cpu *c) {
    FN_ENTER(0x12fb454ull);
L_12fb454:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fb468ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fb478(Cpu *c) {
    FN_ENTER(0x12fb478ull);
L_12fb478:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fb48c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fb48c:;
    return;
}
void f_12fb490(Cpu *c) {
    FN_ENTER(0x12fb490ull);
L_12fb490:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x76129u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fb4ac(Cpu *c) {
    FN_ENTER(0x12fb4acull);
L_12fb4ac:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fb4b0(Cpu *c) {
    FN_ENTER(0x12fb4b0ull);
L_12fb4b0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fb4c4ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fb4d4(Cpu *c) {
    FN_ENTER(0x12fb4d4ull);
L_12fb4d4:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fb4e8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fb4e8:;
    return;
}
void f_12fb4ec(Cpu *c) {
    FN_ENTER(0x12fb4ecull);
L_12fb4ec:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x76529u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fb508(Cpu *c) {
    FN_ENTER(0x12fb508ull);
L_12fb508:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fb50c(Cpu *c) {
    FN_ENTER(0x12fb50cull);
L_12fb50c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fb520ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fb530(Cpu *c) {
    FN_ENTER(0x12fb530ull);
L_12fb530:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fb544; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fb544:;
    return;
}
void f_12fb548(Cpu *c) {
    FN_ENTER(0x12fb548ull);
L_12fb548:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x76929u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fb564(Cpu *c) {
    FN_ENTER(0x12fb564ull);
L_12fb564:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fb568(Cpu *c) {
    FN_ENTER(0x12fb568ull);
L_12fb568:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fb57cull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fb58c(Cpu *c) {
    FN_ENTER(0x12fb58cull);
L_12fb58c:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fb5a0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fb5a0:;
    return;
}
void f_12fb5a4(Cpu *c) {
    FN_ENTER(0x12fb5a4ull);
L_12fb5a4:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x76d29u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fb5c0(Cpu *c) {
    FN_ENTER(0x12fb5c0ull);
L_12fb5c0:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fb5c4(Cpu *c) {
    FN_ENTER(0x12fb5c4ull);
L_12fb5c4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fb5d8ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fb5e8(Cpu *c) {
    FN_ENTER(0x12fb5e8ull);
L_12fb5e8:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fb5fc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fb5fc:;
    return;
}
void f_12fb600(Cpu *c) {
    FN_ENTER(0x12fb600ull);
L_12fb600:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x77129u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fb61c(Cpu *c) {
    FN_ENTER(0x12fb61cull);
L_12fb61c:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fb620(Cpu *c) {
    FN_ENTER(0x12fb620ull);
L_12fb620:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fb634ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fb644(Cpu *c) {
    FN_ENTER(0x12fb644ull);
L_12fb644:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fb658; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fb658:;
    return;
}
void f_12fb65c(Cpu *c) {
    FN_ENTER(0x12fb65cull);
L_12fb65c:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x77529u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fb678(Cpu *c) {
    FN_ENTER(0x12fb678ull);
L_12fb678:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fb67c(Cpu *c) {
    FN_ENTER(0x12fb67cull);
L_12fb67c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fb690ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fb6a0(Cpu *c) {
    FN_ENTER(0x12fb6a0ull);
L_12fb6a0:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fb6b4; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fb6b4:;
    return;
}
void f_12fb6b8(Cpu *c) {
    FN_ENTER(0x12fb6b8ull);
L_12fb6b8:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x77929u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fb6d4(Cpu *c) {
    FN_ENTER(0x12fb6d4ull);
L_12fb6d4:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fb6d8(Cpu *c) {
    FN_ENTER(0x12fb6d8ull);
L_12fb6d8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fb6ecull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fb6fc(Cpu *c) {
    FN_ENTER(0x12fb6fcull);
L_12fb6fc:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fb710; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fb710:;
    return;
}
void f_12fb714(Cpu *c) {
    FN_ENTER(0x12fb714ull);
L_12fb714:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x77d29u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fb730(Cpu *c) {
    FN_ENTER(0x12fb730ull);
L_12fb730:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fb734(Cpu *c) {
    FN_ENTER(0x12fb734ull);
L_12fb734:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fb748ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fb758(Cpu *c) {
    FN_ENTER(0x12fb758ull);
L_12fb758:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fb76c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fb76c:;
    return;
}
void f_12fb770(Cpu *c) {
    FN_ENTER(0x12fb770ull);
L_12fb770:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x78129u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fb78c(Cpu *c) {
    FN_ENTER(0x12fb78cull);
L_12fb78c:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fb790(Cpu *c) {
    FN_ENTER(0x12fb790ull);
L_12fb790:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fb7a4ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fb7b4(Cpu *c) {
    FN_ENTER(0x12fb7b4ull);
L_12fb7b4:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fb7c8; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fb7c8:;
    return;
}
void f_12fb7cc(Cpu *c) {
    FN_ENTER(0x12fb7ccull);
L_12fb7cc:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x78529u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fb7e8(Cpu *c) {
    FN_ENTER(0x12fb7e8ull);
L_12fb7e8:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fb7ec(Cpu *c) {
    FN_ENTER(0x12fb7ecull);
L_12fb7ec:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fb800ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fb810(Cpu *c) {
    FN_ENTER(0x12fb810ull);
L_12fb810:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fb824; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fb824:;
    return;
}
void f_12fb828(Cpu *c) {
    FN_ENTER(0x12fb828ull);
L_12fb828:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x78929u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fb844(Cpu *c) {
    FN_ENTER(0x12fb844ull);
L_12fb844:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fb848(Cpu *c) {
    FN_ENTER(0x12fb848ull);
L_12fb848:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fb85cull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fb86c(Cpu *c) {
    FN_ENTER(0x12fb86cull);
L_12fb86c:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fb880; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fb880:;
    return;
}
void f_12fb884(Cpu *c) {
    FN_ENTER(0x12fb884ull);
L_12fb884:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x78d29u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fb8a0(Cpu *c) {
    FN_ENTER(0x12fb8a0ull);
L_12fb8a0:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fb8a4(Cpu *c) {
    FN_ENTER(0x12fb8a4ull);
L_12fb8a4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fb8b8ull; f_1993738(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fb8c8(Cpu *c) {
    FN_ENTER(0x12fb8c8ull);
L_12fb8c8:;
    g_ld64_u(c, 0xc00u);
    if (c->x[0] == 0) { goto L_12fb8dc; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x501u);
    TAIL_CALL(rt_br(c, 1));
L_12fb8dc:;
    return;
}
void f_12fb8e0(Cpu *c) {
    FN_ENTER(0x12fb8e0ull);
L_12fb8e0:;
    c->x[9] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x428u);
    g_ld64_u(c, 0x79129u);
    g_addi64(c, 0x1800au);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x87d40u);
    return;
}
void f_12fb8fc(Cpu *c) {
    FN_ENTER(0x12fb8fcull);
L_12fb8fc:;
    TAIL_CALL(f_19935d8(c));
}
void f_12fb900(Cpu *c) {
    FN_ENTER(0x12fb900ull);
L_12fb900:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_12fb93c; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_12fb938; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x12fb930ull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_12fb93c;
L_12fb938:;
    g_mov64(c, 0x34u);
L_12fb93c:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_12fb954; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_12fb9c0;
L_12fb954:;
    if (COND_CS(c)) { goto L_12fb9d0; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_12fb970; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_12fb974;
L_12fb970:;
    c->x[8] = (uint32_t)(0u | 0u);
L_12fb974:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_12fb9a8; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_12fb9ac;
L_12fb9a8:;
    c->x[30] = 0x12fb9acull; f_1993728(c);
L_12fb9ac:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_12fb9d0; }
    g_mov64(c, 0x260u);
L_12fb9c0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_12fb9e0(c));
L_12fb9d0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_12fb9e0(Cpu *c) {
    FN_ENTER(0x12fb9e0ull);
L_12fb9e0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_12fba3c; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_12fbc48; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x12fba0cull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_12fba20; }
    c->x[30] = 0x12fba20ull; f_19935d8(c);
L_12fba20:;
    g_addi64(c, 0x1688u);
    c->x[9] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6d1fu);
    if (COND_CS(c)) { goto L_12fba54; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_12fba98;
L_12fba3c:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_12fba4c; }
    c->x[30] = 0x12fba4cull; f_19935d8(c);
L_12fba4c:;
    g_st64_u(c, 0x67fu);
    goto L_12fbc38;
L_12fba54:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(c->x[20] - c->x[9]);
L_12fba5c:;
    g_ld64_u(c, 0x26cu);
    c->x[13] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    g_addi64(c, 0x414au);
    g_ldst_x(c, 0x19b59fu);
    g_ld64_u(c, 0x26cu);
    c->x[12] = (uint64_t)(c->x[12] + c->x[13]);
    g_st64_u(c, 0x59fu);
    g_ld64_u(c, 0x26cu);
    c->x[12] = (uint64_t)(c->x[12] + c->x[13]);
    g_st64_u(c, 0x99fu);
    g_ld64_u(c, 0x26cu);
    c->x[12] = (uint64_t)(c->x[12] + c->x[13]);
    g_st64_u(c, 0xd9fu);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12fba5c; }
L_12fba98:;
    if (c->x[9] == 0) { goto L_12fbab8; }
    c->x[10] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    c->x[9] = (uint64_t)(0ull - c->x[9]);
L_12fbaa4:;
    g_ld64_u(c, 0x26bu);
    g_ldst_x(c, 0x19a97fu);
    g_addi64(c, 0x814au);
    g_addi64(c, 0x1129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_12fbaa4; }
L_12fbab8:;
    g_mov64(c, 0x26cu);
    g_ldst_s(c, 0x10dd8au);
    if (c->x[10] == 0) { goto L_12fbc38; }
    g_ld64_u(c, 0x54bu);
    c->x[9] = (uint64_t)(c->x[8] & c->x[20]);
    if (c->x[9] == 0) { goto L_12fbae4; }
    g_addsub_rs(c, 0x1d17fu);
    if (COND_CC(c)) { goto L_12fbae8; }
    c->x[13] = (uint64_t)(udiv64(c->x[11], c->x[20]));
    c->x[11] = (uint64_t)(c->x[11] - c->x[13] * c->x[20]);
    goto L_12fbae8;
L_12fbae4:;
    c->x[11] = (uint64_t)(c->x[11] & c->x[8]);
L_12fbae8:;
    g_ld64_u(c, 0x26du);
    g_ldst_x(c, 0x59adacu);
    g_ld64_u(c, 0x14fu);
    if (c->x[15] == 0) { goto L_12fbc38; }
    g_mov64(c, 0x14du);
L_12fbafc:;
    if (c->x[9] == 0) { goto L_12fbb98; }
    g_mov64(c, 0x14cu);
L_12fbb04:;
    g_mov64(c, 0x18au);
    g_mov64(c, 0x1ecu);
L_12fbb0c:;
    g_ld64_u(c, 0x58eu);
    g_addsub_rs(c, 0x1d1dfu);
    if (COND_CC(c)) { goto L_12fbb20; }
    c->x[15] = (uint64_t)(udiv64(c->x[14], c->x[20]));
    c->x[14] = (uint64_t)(c->x[14] - c->x[15] * c->x[20]);
L_12fbb20:;
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_12fbb88; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f1u);
    g_mov64(c, 0x190u);
    if (c->x[17] == 0) { goto L_12fbc20; }
L_12fbb3c:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_12fbb58; }
    g_ld32_u(c, 0x1191u);
    g_ld32_u(c, 0x1212u);
    g_addsub_rs(c, 0x14a3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_12fbb3c; }
L_12fbb58:;
    g_st64_u(c, 0x150u);
    g_ld64_u(c, 0x270u);
    c->x[14] = (uint64_t)(ROR64(c->x[14], 61) & 0xfffffffffffffff8ull);
    g_ldst_x(c, 0x1bba10u);
    g_ld64_u(c, 0x210u);
    g_st64_u(c, 0x1f0u);
    g_ld64_u(c, 0x26fu);
    g_ldst_x(c, 0x1bb9eeu);
    g_st64_u(c, 0x1ccu);
    g_ld64_u(c, 0x1acu);
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_12fbb0c; }
    goto L_12fbc38;
L_12fbb88:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_12fbb04; }
    goto L_12fbc38;
L_12fbb98:;
    g_mov64(c, 0x1ecu);
L_12fbb9c:;
    g_ld64_u(c, 0x58eu);
    c->x[14] = (uint64_t)(c->x[14] & c->x[8]);
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_12fbc0c; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_12fbc20; }
    g_mov64(c, 0x190u);
L_12fbbc0:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_12fbbdc; }
    g_ld32_u(c, 0x1191u);
    g_ld32_u(c, 0x1212u);
    g_addsub_rs(c, 0x14a3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_12fbbc0; }
L_12fbbdc:;
    g_st64_u(c, 0x150u);
    g_ld64_u(c, 0x270u);
    c->x[14] = (uint64_t)(ROR64(c->x[14], 61) & 0xfffffffffffffff8ull);
    g_ldst_x(c, 0x1bba10u);
    g_ld64_u(c, 0x210u);
    g_st64_u(c, 0x1f0u);
    g_ld64_u(c, 0x26fu);
    g_ldst_x(c, 0x1bb9eeu);
    g_st64_u(c, 0x1ccu);
    g_ld64_u(c, 0x1acu);
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_12fbb9c; }
    goto L_12fbc38;
L_12fbc0c:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_12fbb98; }
    goto L_12fbc38;
L_12fbc20:;
    g_st64_u(c, 0x1eau);
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x1cbu);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_12fbafc; }
L_12fbc38:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_12fbc48:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x12fbc58ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x12fbc7cull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x12fbc90ull; f_1993678(c);
    c->x[30] = 0x12fbc94ull; f_1993688(c);
    TAIL_CALL(f_12fbc94(c));
}
void f_12fbc94(Cpu *c) {
    FN_ENTER(0x12fbc94ull);
L_12fbc94:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    c->x[20] = (uint32_t)(0u | 0x2u);
    g_addsub_is(c, 0x2c28u);
    if (COND_EQ(c)) { goto L_12fbcd0; }
    c->x[8] = (uint64_t)(c->x[8] & c->x[1]);
    if (c->x[8] == 0) { goto L_12fbccc; }
    g_mov64(c, 0x20u);
    c->x[30] = 0x12fbcc4ull; f_1993728(c);
    g_mov64(c, 0x14u);
    goto L_12fbcd0;
L_12fbccc:;
    g_mov64(c, 0x34u);
L_12fbcd0:;
    g_ld64_u(c, 0x675u);
    g_addsub_rs(c, 0x1d69fu);
    if (COND_LS(c)) { goto L_12fbce8; }
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    goto L_12fbd54;
L_12fbce8:;
    if (COND_CS(c)) { goto L_12fbd64; }
    g_addsub_is(c, 0x6ebfu);
    if (COND_CC(c)) { goto L_12fbd04; }
    g_addi64(c, 0x16a8u);
    (void)(logic64(c, (uint64_t)(c->x[8] & c->x[21])));
    g_csel(c, 0x20ffe8u);
    goto L_12fbd08;
L_12fbd04:;
    c->x[8] = (uint32_t)(0u | 0u);
L_12fbd08:;
    g_ld64_u(c, 0xe69u);
    fp_fromint_s(c, 0, c->x[9], 64, 1, 0);
    v_ld_u(c, 0x10a61u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    c->x[0] = (uint64_t)(fp_toint_s(c, 1, 0, 64, 1, 0));
    if ((uint32_t)c->x[8] == 0) { goto L_12fbd3c; }
    g_addi64(c, 0x1408u);
    c->x[8] = (uint64_t)(clz64(c->x[8]));
    c->x[9] = (uint32_t)(0u | 0x40u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[9] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint64_t)(c->x[9] << (c->x[8] & 63));
    goto L_12fbd40;
L_12fbd3c:;
    c->x[30] = 0x12fbd40ull; f_1993728(c);
L_12fbd40:;
    g_addsub_rs(c, 0x1829fu);
    g_csel(c, 0x9d001u);
    g_addsub_rs(c, 0x1d43fu);
    if (COND_CS(c)) { goto L_12fbd64; }
    g_mov64(c, 0x260u);
L_12fbd54:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_12fbd74(c));
L_12fbd64:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_12fbd74(Cpu *c) {
    FN_ENTER(0x12fbd74ull);
L_12fbd74:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x13u);
    if (c->x[20] == 0) { goto L_12fbdd0; }
    c->x[8] = (uint64_t)(ROR64(c->x[20], 61) & 0x7ull);
    if (c->x[8] != 0) { goto L_12fbfdc; }
    c->x[0] = (uint64_t)(ROR64(c->x[20], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x12fbda0ull; f_19935a8(c);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x268u);
    if (c->x[0] == 0) { goto L_12fbdb4; }
    c->x[30] = 0x12fbdb4ull; f_19935d8(c);
L_12fbdb4:;
    g_addi64(c, 0x1688u);
    c->x[9] = (uint64_t)(c->x[20] & 0x3ull);
    g_st64_u(c, 0x674u);
    g_addsub_is(c, 0x6d1fu);
    if (COND_CS(c)) { goto L_12fbde8; }
    c->x[10] = (uint64_t)(0ull | 0ull);
    goto L_12fbe2c;
L_12fbdd0:;
    g_ld64_u(c, 0x260u);
    g_st64_u(c, 0x27fu);
    if (c->x[0] == 0) { goto L_12fbde0; }
    c->x[30] = 0x12fbde0ull; f_19935d8(c);
L_12fbde0:;
    g_st64_u(c, 0x67fu);
    goto L_12fbfcc;
L_12fbde8:;
    c->x[10] = (uint64_t)(0ull | 0ull);
    c->x[11] = (uint64_t)(c->x[20] - c->x[9]);
L_12fbdf0:;
    g_ld64_u(c, 0x26cu);
    c->x[13] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    g_addi64(c, 0x414au);
    g_ldst_x(c, 0x19b59fu);
    g_ld64_u(c, 0x26cu);
    c->x[12] = (uint64_t)(c->x[12] + c->x[13]);
    g_st64_u(c, 0x59fu);
    g_ld64_u(c, 0x26cu);
    c->x[12] = (uint64_t)(c->x[12] + c->x[13]);
    g_st64_u(c, 0x99fu);
    g_ld64_u(c, 0x26cu);
    c->x[12] = (uint64_t)(c->x[12] + c->x[13]);
    g_st64_u(c, 0xd9fu);
    g_addsub_rs(c, 0x1a97fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12fbdf0; }
L_12fbe2c:;
    if (c->x[9] == 0) { goto L_12fbe4c; }
    c->x[10] = (uint64_t)(ROR64(c->x[10], 61) & 0xfffffffffffffff8ull);
    c->x[9] = (uint64_t)(0ull - c->x[9]);
L_12fbe38:;
    g_ld64_u(c, 0x26bu);
    g_ldst_x(c, 0x19a97fu);
    g_addi64(c, 0x814au);
    g_addi64(c, 0x1129u);
    if (c->x[9] != 0) { __asm__ volatile("" ::: "memory"); goto L_12fbe38; }
L_12fbe4c:;
    g_mov64(c, 0x26cu);
    g_ldst_s(c, 0x10dd8au);
    if (c->x[10] == 0) { goto L_12fbfcc; }
    g_ld64_u(c, 0x54bu);
    c->x[9] = (uint64_t)(c->x[8] & c->x[20]);
    if (c->x[9] == 0) { goto L_12fbe78; }
    g_addsub_rs(c, 0x1d17fu);
    if (COND_CC(c)) { goto L_12fbe7c; }
    c->x[13] = (uint64_t)(udiv64(c->x[11], c->x[20]));
    c->x[11] = (uint64_t)(c->x[11] - c->x[13] * c->x[20]);
    goto L_12fbe7c;
L_12fbe78:;
    c->x[11] = (uint64_t)(c->x[11] & c->x[8]);
L_12fbe7c:;
    g_ld64_u(c, 0x26du);
    g_ldst_x(c, 0x59adacu);
    g_ld64_u(c, 0x14fu);
    if (c->x[15] == 0) { goto L_12fbfcc; }
    g_mov64(c, 0x14du);
L_12fbe90:;
    if (c->x[9] == 0) { goto L_12fbf2c; }
    g_mov64(c, 0x14cu);
L_12fbe98:;
    g_mov64(c, 0x18au);
    g_mov64(c, 0x1ecu);
L_12fbea0:;
    g_ld64_u(c, 0x58eu);
    g_addsub_rs(c, 0x1d1dfu);
    if (COND_CC(c)) { goto L_12fbeb4; }
    c->x[15] = (uint64_t)(udiv64(c->x[14], c->x[20]));
    c->x[14] = (uint64_t)(c->x[14] - c->x[15] * c->x[20]);
L_12fbeb4:;
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_12fbf1c; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f1u);
    g_mov64(c, 0x190u);
    if (c->x[17] == 0) { goto L_12fbfb4; }
L_12fbed0:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_12fbeec; }
    g_ld32_u(c, 0x1191u);
    g_ld32_u(c, 0x1212u);
    g_addsub_rs(c, 0x14a3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_12fbed0; }
L_12fbeec:;
    g_st64_u(c, 0x150u);
    g_ld64_u(c, 0x270u);
    c->x[14] = (uint64_t)(ROR64(c->x[14], 61) & 0xfffffffffffffff8ull);
    g_ldst_x(c, 0x1bba10u);
    g_ld64_u(c, 0x210u);
    g_st64_u(c, 0x1f0u);
    g_ld64_u(c, 0x26fu);
    g_ldst_x(c, 0x1bb9eeu);
    g_st64_u(c, 0x1ccu);
    g_ld64_u(c, 0x1acu);
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_12fbea0; }
    goto L_12fbfcc;
L_12fbf1c:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_12fbe98; }
    goto L_12fbfcc;
L_12fbf2c:;
    g_mov64(c, 0x1ecu);
L_12fbf30:;
    g_ld64_u(c, 0x58eu);
    c->x[14] = (uint64_t)(c->x[14] & c->x[8]);
    g_addsub_rs(c, 0x1addfu);
    if (COND_EQ(c)) { goto L_12fbfa0; }
    g_ld64_u(c, 0x26fu);
    c->x[15] = (uint64_t)(c->x[15] + (c->x[14] << 3));
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_12fbfb4; }
    g_mov64(c, 0x190u);
L_12fbf54:;
    g_mov64(c, 0x20fu);
    g_ld64_u(c, 0x1f0u);
    if (c->x[16] == 0) { goto L_12fbf70; }
    g_ld32_u(c, 0x1191u);
    g_ld32_u(c, 0x1212u);
    g_addsub_rs(c, 0x14a3fu);
    if (COND_EQ(c)) { __asm__ volatile("" ::: "memory"); goto L_12fbf54; }
L_12fbf70:;
    g_st64_u(c, 0x150u);
    g_ld64_u(c, 0x270u);
    c->x[14] = (uint64_t)(ROR64(c->x[14], 61) & 0xfffffffffffffff8ull);
    g_ldst_x(c, 0x1bba10u);
    g_ld64_u(c, 0x210u);
    g_st64_u(c, 0x1f0u);
    g_ld64_u(c, 0x26fu);
    g_ldst_x(c, 0x1bb9eeu);
    g_st64_u(c, 0x1ccu);
    g_ld64_u(c, 0x1acu);
    if (c->x[12] != 0) { __asm__ volatile("" ::: "memory"); goto L_12fbf30; }
    goto L_12fbfcc;
L_12fbfa0:;
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_12fbf2c; }
    goto L_12fbfcc;
L_12fbfb4:;
    g_st64_u(c, 0x1eau);
    g_ld64_u(c, 0x18fu);
    g_mov64(c, 0x18du);
    g_mov64(c, 0x1cbu);
    g_mov64(c, 0x18au);
    if (c->x[15] != 0) { __asm__ volatile("" ::: "memory"); goto L_12fbe90; }
L_12fbfcc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
L_12fbfdc:;
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x12fbfecull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x12fc010ull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x12fc024ull; f_1993678(c);
    c->x[30] = 0x12fc028ull; f_1993688(c);
    TAIL_CALL(f_12fc028(c));
}
void f_12fc028(Cpu *c) {
    FN_ENTER(0x12fc028ull);
L_12fc028:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x26268c0ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x12fc044ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x12fc04cull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x12fc054ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x12fc05cull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x12fc064ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x12fc06cull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_12fc07c(Cpu *c) {
    FN_ENTER(0x12fc07cull);
L_12fc07c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2626000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x8c0273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12fc0acull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12fc0bcull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x12fc0d8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12fc0e8ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x12fc104ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12fc114ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x12fc130ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12fc140ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12fc158ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12fc168ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x12fc028ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_12fc198(Cpu *c) {
    FN_ENTER(0x12fc198ull);
L_12fc198:;
    return;
}
void f_12fc19c(Cpu *c) {
    FN_ENTER(0x12fc19cull);
L_12fc19c:;
    return;
}
void f_12fc1a0(Cpu *c) {
    FN_ENTER(0x12fc1a0ull);
L_12fc1a0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fc1d4; }
    c->x[30] = 0x12fc1d4ull; f_19936c8(c);
L_12fc1d4:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fc1e0u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fc1ec; }
    c->x[30] = 0x12fc1ecull; f_1993698(c);
L_12fc1ec:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fc1fc(Cpu *c) {
    FN_ENTER(0x12fc1fcull);
L_12fc1fc:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fc230; }
    c->x[30] = 0x12fc230ull; f_19936c8(c);
L_12fc230:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fc23cu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fc248; }
    c->x[30] = 0x12fc248ull; f_1993698(c);
L_12fc248:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fc258(Cpu *c) {
    FN_ENTER(0x12fc258ull);
L_12fc258:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fc28c; }
    c->x[30] = 0x12fc28cull; f_19936c8(c);
L_12fc28c:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fc298u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fc2a4; }
    c->x[30] = 0x12fc2a4ull; f_1993698(c);
L_12fc2a4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fc2b4(Cpu *c) {
    FN_ENTER(0x12fc2b4ull);
L_12fc2b4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fc2e8; }
    c->x[30] = 0x12fc2e8ull; f_19936c8(c);
L_12fc2e8:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fc2f4u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fc300; }
    c->x[30] = 0x12fc300ull; f_1993698(c);
L_12fc300:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fc310(Cpu *c) {
    FN_ENTER(0x12fc310ull);
L_12fc310:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fc344; }
    c->x[30] = 0x12fc344ull; f_19936c8(c);
L_12fc344:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fc350u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fc35c; }
    c->x[30] = 0x12fc35cull; f_1993698(c);
L_12fc35c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fc36c(Cpu *c) {
    FN_ENTER(0x12fc36cull);
L_12fc36c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fc3a0; }
    c->x[30] = 0x12fc3a0ull; f_19936c8(c);
L_12fc3a0:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fc3acu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fc3b8; }
    c->x[30] = 0x12fc3b8ull; f_1993698(c);
L_12fc3b8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fc3c8(Cpu *c) {
    FN_ENTER(0x12fc3c8ull);
L_12fc3c8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fc3fc; }
    c->x[30] = 0x12fc3fcull; f_19936c8(c);
L_12fc3fc:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fc408u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fc414; }
    c->x[30] = 0x12fc414ull; f_1993698(c);
L_12fc414:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fc424(Cpu *c) {
    FN_ENTER(0x12fc424ull);
L_12fc424:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fc458; }
    c->x[30] = 0x12fc458ull; f_19936c8(c);
L_12fc458:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fc464u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fc470; }
    c->x[30] = 0x12fc470ull; f_1993698(c);
L_12fc470:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fc480(Cpu *c) {
    FN_ENTER(0x12fc480ull);
L_12fc480:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fc4b4; }
    c->x[30] = 0x12fc4b4ull; f_19936c8(c);
L_12fc4b4:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fc4c0u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fc4cc; }
    c->x[30] = 0x12fc4ccull; f_1993698(c);
L_12fc4cc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fc4dc(Cpu *c) {
    FN_ENTER(0x12fc4dcull);
L_12fc4dc:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fc510; }
    c->x[30] = 0x12fc510ull; f_19936c8(c);
L_12fc510:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fc51cu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fc528; }
    c->x[30] = 0x12fc528ull; f_1993698(c);
L_12fc528:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fc538(Cpu *c) {
    FN_ENTER(0x12fc538ull);
L_12fc538:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fc56c; }
    c->x[30] = 0x12fc56cull; f_19936c8(c);
L_12fc56c:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fc578u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fc584; }
    c->x[30] = 0x12fc584ull; f_1993698(c);
L_12fc584:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fc594(Cpu *c) {
    FN_ENTER(0x12fc594ull);
L_12fc594:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fc5c8; }
    c->x[30] = 0x12fc5c8ull; f_19936c8(c);
L_12fc5c8:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fc5d4u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fc5e0; }
    c->x[30] = 0x12fc5e0ull; f_1993698(c);
L_12fc5e0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fc5f0(Cpu *c) {
    FN_ENTER(0x12fc5f0ull);
L_12fc5f0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fc624; }
    c->x[30] = 0x12fc624ull; f_19936c8(c);
L_12fc624:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fc630u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fc63c; }
    c->x[30] = 0x12fc63cull; f_1993698(c);
L_12fc63c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fc64c(Cpu *c) {
    FN_ENTER(0x12fc64cull);
L_12fc64c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fc680; }
    c->x[30] = 0x12fc680ull; f_19936c8(c);
L_12fc680:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fc68cu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fc698; }
    c->x[30] = 0x12fc698ull; f_1993698(c);
L_12fc698:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fc6a8(Cpu *c) {
    FN_ENTER(0x12fc6a8ull);
L_12fc6a8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fc6dc; }
    c->x[30] = 0x12fc6dcull; f_19936c8(c);
L_12fc6dc:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fc6e8u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fc6f4; }
    c->x[30] = 0x12fc6f4ull; f_1993698(c);
L_12fc6f4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fc704(Cpu *c) {
    FN_ENTER(0x12fc704ull);
L_12fc704:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fc738; }
    c->x[30] = 0x12fc738ull; f_19936c8(c);
L_12fc738:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fc744u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fc750; }
    c->x[30] = 0x12fc750ull; f_1993698(c);
L_12fc750:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fc760(Cpu *c) {
    FN_ENTER(0x12fc760ull);
L_12fc760:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fc794; }
    c->x[30] = 0x12fc794ull; f_19936c8(c);
L_12fc794:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fc7a0u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fc7ac; }
    c->x[30] = 0x12fc7acull; f_1993698(c);
L_12fc7ac:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fc7bc(Cpu *c) {
    FN_ENTER(0x12fc7bcull);
L_12fc7bc:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fc7f0; }
    c->x[30] = 0x12fc7f0ull; f_19936c8(c);
L_12fc7f0:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fc7fcu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fc808; }
    c->x[30] = 0x12fc808ull; f_1993698(c);
L_12fc808:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fc818(Cpu *c) {
    FN_ENTER(0x12fc818ull);
L_12fc818:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fc84c; }
    c->x[30] = 0x12fc84cull; f_19936c8(c);
L_12fc84c:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fc858u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fc864; }
    c->x[30] = 0x12fc864ull; f_1993698(c);
L_12fc864:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fc874(Cpu *c) {
    FN_ENTER(0x12fc874ull);
L_12fc874:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fc8a8; }
    c->x[30] = 0x12fc8a8ull; f_19936c8(c);
L_12fc8a8:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fc8b4u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fc8c0; }
    c->x[30] = 0x12fc8c0ull; f_1993698(c);
L_12fc8c0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fc8d0(Cpu *c) {
    FN_ENTER(0x12fc8d0ull);
L_12fc8d0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fc904; }
    c->x[30] = 0x12fc904ull; f_19936c8(c);
L_12fc904:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fc910u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fc91c; }
    c->x[30] = 0x12fc91cull; f_1993698(c);
L_12fc91c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fc92c(Cpu *c) {
    FN_ENTER(0x12fc92cull);
L_12fc92c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fc960; }
    c->x[30] = 0x12fc960ull; f_19936c8(c);
L_12fc960:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fc96cu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fc978; }
    c->x[30] = 0x12fc978ull; f_1993698(c);
L_12fc978:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fc988(Cpu *c) {
    FN_ENTER(0x12fc988ull);
L_12fc988:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fc9bc; }
    c->x[30] = 0x12fc9bcull; f_19936c8(c);
L_12fc9bc:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fc9c8u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fc9d4; }
    c->x[30] = 0x12fc9d4ull; f_1993698(c);
L_12fc9d4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fc9e4(Cpu *c) {
    FN_ENTER(0x12fc9e4ull);
L_12fc9e4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fca18; }
    c->x[30] = 0x12fca18ull; f_19936c8(c);
L_12fca18:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fca24u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fca30; }
    c->x[30] = 0x12fca30ull; f_1993698(c);
L_12fca30:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fca40(Cpu *c) {
    FN_ENTER(0x12fca40ull);
L_12fca40:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fca74; }
    c->x[30] = 0x12fca74ull; f_19936c8(c);
L_12fca74:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fca80u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fca8c; }
    c->x[30] = 0x12fca8cull; f_1993698(c);
L_12fca8c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fca9c(Cpu *c) {
    FN_ENTER(0x12fca9cull);
L_12fca9c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fcad0; }
    c->x[30] = 0x12fcad0ull; f_19936c8(c);
L_12fcad0:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fcadcu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fcae8; }
    c->x[30] = 0x12fcae8ull; f_1993698(c);
L_12fcae8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fcaf8(Cpu *c) {
    FN_ENTER(0x12fcaf8ull);
L_12fcaf8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fcb2c; }
    c->x[30] = 0x12fcb2cull; f_19936c8(c);
L_12fcb2c:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fcb38u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fcb44; }
    c->x[30] = 0x12fcb44ull; f_1993698(c);
L_12fcb44:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fcb54(Cpu *c) {
    FN_ENTER(0x12fcb54ull);
L_12fcb54:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fcb88; }
    c->x[30] = 0x12fcb88ull; f_19936c8(c);
L_12fcb88:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fcb94u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fcba0; }
    c->x[30] = 0x12fcba0ull; f_1993698(c);
L_12fcba0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fcbb0(Cpu *c) {
    FN_ENTER(0x12fcbb0ull);
L_12fcbb0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fcbe4; }
    c->x[30] = 0x12fcbe4ull; f_19936c8(c);
L_12fcbe4:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fcbf0u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fcbfc; }
    c->x[30] = 0x12fcbfcull; f_1993698(c);
L_12fcbfc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fcc0c(Cpu *c) {
    FN_ENTER(0x12fcc0cull);
L_12fcc0c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fcc40; }
    c->x[30] = 0x12fcc40ull; f_19936c8(c);
L_12fcc40:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fcc4cu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fcc58; }
    c->x[30] = 0x12fcc58ull; f_1993698(c);
L_12fcc58:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fcc68(Cpu *c) {
    FN_ENTER(0x12fcc68ull);
L_12fcc68:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fcc9c; }
    c->x[30] = 0x12fcc9cull; f_19936c8(c);
L_12fcc9c:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fcca8u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fccb4; }
    c->x[30] = 0x12fccb4ull; f_1993698(c);
L_12fccb4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fccc4(Cpu *c) {
    FN_ENTER(0x12fccc4ull);
L_12fccc4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fccf8; }
    c->x[30] = 0x12fccf8ull; f_19936c8(c);
L_12fccf8:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fcd04u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fcd10; }
    c->x[30] = 0x12fcd10ull; f_1993698(c);
L_12fcd10:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fcd20(Cpu *c) {
    FN_ENTER(0x12fcd20ull);
L_12fcd20:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fcd54; }
    c->x[30] = 0x12fcd54ull; f_19936c8(c);
L_12fcd54:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fcd60u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fcd6c; }
    c->x[30] = 0x12fcd6cull; f_1993698(c);
L_12fcd6c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fcd7c(Cpu *c) {
    FN_ENTER(0x12fcd7cull);
L_12fcd7c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fcdb0; }
    c->x[30] = 0x12fcdb0ull; f_19936c8(c);
L_12fcdb0:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fcdbcu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fcdc8; }
    c->x[30] = 0x12fcdc8ull; f_1993698(c);
L_12fcdc8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fcdd8(Cpu *c) {
    FN_ENTER(0x12fcdd8ull);
L_12fcdd8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fce0c; }
    c->x[30] = 0x12fce0cull; f_19936c8(c);
L_12fce0c:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fce18u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fce24; }
    c->x[30] = 0x12fce24ull; f_1993698(c);
L_12fce24:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fce34(Cpu *c) {
    FN_ENTER(0x12fce34ull);
L_12fce34:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fce68; }
    c->x[30] = 0x12fce68ull; f_19936c8(c);
L_12fce68:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fce74u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fce80; }
    c->x[30] = 0x12fce80ull; f_1993698(c);
L_12fce80:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fce90(Cpu *c) {
    FN_ENTER(0x12fce90ull);
L_12fce90:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fcec4; }
    c->x[30] = 0x12fcec4ull; f_19936c8(c);
L_12fcec4:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fced0u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fcedc; }
    c->x[30] = 0x12fcedcull; f_1993698(c);
L_12fcedc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fceec(Cpu *c) {
    FN_ENTER(0x12fceecull);
L_12fceec:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fcf20; }
    c->x[30] = 0x12fcf20ull; f_19936c8(c);
L_12fcf20:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fcf2cu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fcf38; }
    c->x[30] = 0x12fcf38ull; f_1993698(c);
L_12fcf38:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fcf48(Cpu *c) {
    FN_ENTER(0x12fcf48ull);
L_12fcf48:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fcf7c; }
    c->x[30] = 0x12fcf7cull; f_19936c8(c);
L_12fcf7c:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fcf88u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fcf94; }
    c->x[30] = 0x12fcf94ull; f_1993698(c);
L_12fcf94:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fcfa4(Cpu *c) {
    FN_ENTER(0x12fcfa4ull);
L_12fcfa4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fcfd8; }
    c->x[30] = 0x12fcfd8ull; f_19936c8(c);
L_12fcfd8:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fcfe4u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fcff0; }
    c->x[30] = 0x12fcff0ull; f_1993698(c);
L_12fcff0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fd000(Cpu *c) {
    FN_ENTER(0x12fd000ull);
L_12fd000:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fd034; }
    c->x[30] = 0x12fd034ull; f_19936c8(c);
L_12fd034:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fd040u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fd04c; }
    c->x[30] = 0x12fd04cull; f_1993698(c);
L_12fd04c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fd05c(Cpu *c) {
    FN_ENTER(0x12fd05cull);
L_12fd05c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fd090; }
    c->x[30] = 0x12fd090ull; f_19936c8(c);
L_12fd090:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fd09cu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fd0a8; }
    c->x[30] = 0x12fd0a8ull; f_1993698(c);
L_12fd0a8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fd0b8(Cpu *c) {
    FN_ENTER(0x12fd0b8ull);
L_12fd0b8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fd0ec; }
    c->x[30] = 0x12fd0ecull; f_19936c8(c);
L_12fd0ec:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fd0f8u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fd104; }
    c->x[30] = 0x12fd104ull; f_1993698(c);
L_12fd104:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fd114(Cpu *c) {
    FN_ENTER(0x12fd114ull);
L_12fd114:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fd148; }
    c->x[30] = 0x12fd148ull; f_19936c8(c);
L_12fd148:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fd154u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fd160; }
    c->x[30] = 0x12fd160ull; f_1993698(c);
L_12fd160:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fd170(Cpu *c) {
    FN_ENTER(0x12fd170ull);
L_12fd170:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fd1a4; }
    c->x[30] = 0x12fd1a4ull; f_19936c8(c);
L_12fd1a4:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fd1b0u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fd1bc; }
    c->x[30] = 0x12fd1bcull; f_1993698(c);
L_12fd1bc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fd1cc(Cpu *c) {
    FN_ENTER(0x12fd1ccull);
L_12fd1cc:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fd200; }
    c->x[30] = 0x12fd200ull; f_19936c8(c);
L_12fd200:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fd20cu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fd218; }
    c->x[30] = 0x12fd218ull; f_1993698(c);
L_12fd218:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fd228(Cpu *c) {
    FN_ENTER(0x12fd228ull);
L_12fd228:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fd25c; }
    c->x[30] = 0x12fd25cull; f_19936c8(c);
L_12fd25c:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fd268u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fd274; }
    c->x[30] = 0x12fd274ull; f_1993698(c);
L_12fd274:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fd284(Cpu *c) {
    FN_ENTER(0x12fd284ull);
L_12fd284:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fd2b8; }
    c->x[30] = 0x12fd2b8ull; f_19936c8(c);
L_12fd2b8:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fd2c4u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fd2d0; }
    c->x[30] = 0x12fd2d0ull; f_1993698(c);
L_12fd2d0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fd2e0(Cpu *c) {
    FN_ENTER(0x12fd2e0ull);
L_12fd2e0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fd314; }
    c->x[30] = 0x12fd314ull; f_19936c8(c);
L_12fd314:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fd320u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fd32c; }
    c->x[30] = 0x12fd32cull; f_1993698(c);
L_12fd32c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fd33c(Cpu *c) {
    FN_ENTER(0x12fd33cull);
L_12fd33c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fd370; }
    c->x[30] = 0x12fd370ull; f_19936c8(c);
L_12fd370:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fd37cu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fd388; }
    c->x[30] = 0x12fd388ull; f_1993698(c);
L_12fd388:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fd398(Cpu *c) {
    FN_ENTER(0x12fd398ull);
L_12fd398:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fd3cc; }
    c->x[30] = 0x12fd3ccull; f_19936c8(c);
L_12fd3cc:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fd3d8u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fd3e4; }
    c->x[30] = 0x12fd3e4ull; f_1993698(c);
L_12fd3e4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fd3f4(Cpu *c) {
    FN_ENTER(0x12fd3f4ull);
L_12fd3f4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fd428; }
    c->x[30] = 0x12fd428ull; f_19936c8(c);
L_12fd428:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fd434u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fd440; }
    c->x[30] = 0x12fd440ull; f_1993698(c);
L_12fd440:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fd450(Cpu *c) {
    FN_ENTER(0x12fd450ull);
L_12fd450:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fd484; }
    c->x[30] = 0x12fd484ull; f_19936c8(c);
L_12fd484:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fd490u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fd49c; }
    c->x[30] = 0x12fd49cull; f_1993698(c);
L_12fd49c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fd4ac(Cpu *c) {
    FN_ENTER(0x12fd4acull);
L_12fd4ac:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fd4e0; }
    c->x[30] = 0x12fd4e0ull; f_19936c8(c);
L_12fd4e0:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fd4ecu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fd4f8; }
    c->x[30] = 0x12fd4f8ull; f_1993698(c);
L_12fd4f8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fd508(Cpu *c) {
    FN_ENTER(0x12fd508ull);
L_12fd508:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fd53c; }
    c->x[30] = 0x12fd53cull; f_19936c8(c);
L_12fd53c:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fd548u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fd554; }
    c->x[30] = 0x12fd554ull; f_1993698(c);
L_12fd554:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fd564(Cpu *c) {
    FN_ENTER(0x12fd564ull);
L_12fd564:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fd598; }
    c->x[30] = 0x12fd598ull; f_19936c8(c);
L_12fd598:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fd5a4u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fd5b0; }
    c->x[30] = 0x12fd5b0ull; f_1993698(c);
L_12fd5b0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fd5c0(Cpu *c) {
    FN_ENTER(0x12fd5c0ull);
L_12fd5c0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fd5f4; }
    c->x[30] = 0x12fd5f4ull; f_19936c8(c);
L_12fd5f4:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fd600u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fd60c; }
    c->x[30] = 0x12fd60cull; f_1993698(c);
L_12fd60c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fd61c(Cpu *c) {
    FN_ENTER(0x12fd61cull);
L_12fd61c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fd650; }
    c->x[30] = 0x12fd650ull; f_19936c8(c);
L_12fd650:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fd65cu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fd668; }
    c->x[30] = 0x12fd668ull; f_1993698(c);
L_12fd668:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fd678(Cpu *c) {
    FN_ENTER(0x12fd678ull);
L_12fd678:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fd6ac; }
    c->x[30] = 0x12fd6acull; f_19936c8(c);
L_12fd6ac:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fd6b8u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fd6c4; }
    c->x[30] = 0x12fd6c4ull; f_1993698(c);
L_12fd6c4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fd6d4(Cpu *c) {
    FN_ENTER(0x12fd6d4ull);
L_12fd6d4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fd708; }
    c->x[30] = 0x12fd708ull; f_19936c8(c);
L_12fd708:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fd714u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fd720; }
    c->x[30] = 0x12fd720ull; f_1993698(c);
L_12fd720:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fd730(Cpu *c) {
    FN_ENTER(0x12fd730ull);
L_12fd730:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fd764; }
    c->x[30] = 0x12fd764ull; f_19936c8(c);
L_12fd764:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fd770u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fd77c; }
    c->x[30] = 0x12fd77cull; f_1993698(c);
L_12fd77c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fd78c(Cpu *c) {
    FN_ENTER(0x12fd78cull);
L_12fd78c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fd7c0; }
    c->x[30] = 0x12fd7c0ull; f_19936c8(c);
L_12fd7c0:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fd7ccu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fd7d8; }
    c->x[30] = 0x12fd7d8ull; f_1993698(c);
L_12fd7d8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fd7e8(Cpu *c) {
    FN_ENTER(0x12fd7e8ull);
L_12fd7e8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fd81c; }
    c->x[30] = 0x12fd81cull; f_19936c8(c);
L_12fd81c:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fd828u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fd834; }
    c->x[30] = 0x12fd834ull; f_1993698(c);
L_12fd834:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fd844(Cpu *c) {
    FN_ENTER(0x12fd844ull);
L_12fd844:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fd878; }
    c->x[30] = 0x12fd878ull; f_19936c8(c);
L_12fd878:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fd884u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fd890; }
    c->x[30] = 0x12fd890ull; f_1993698(c);
L_12fd890:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fd8a0(Cpu *c) {
    FN_ENTER(0x12fd8a0ull);
L_12fd8a0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fd8d4; }
    c->x[30] = 0x12fd8d4ull; f_19936c8(c);
L_12fd8d4:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fd8e0u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fd8ec; }
    c->x[30] = 0x12fd8ecull; f_1993698(c);
L_12fd8ec:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fd8fc(Cpu *c) {
    FN_ENTER(0x12fd8fcull);
L_12fd8fc:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fd930; }
    c->x[30] = 0x12fd930ull; f_19936c8(c);
L_12fd930:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fd93cu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fd948; }
    c->x[30] = 0x12fd948ull; f_1993698(c);
L_12fd948:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fd958(Cpu *c) {
    FN_ENTER(0x12fd958ull);
L_12fd958:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fd98c; }
    c->x[30] = 0x12fd98cull; f_19936c8(c);
L_12fd98c:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fd998u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fd9a4; }
    c->x[30] = 0x12fd9a4ull; f_1993698(c);
L_12fd9a4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fd9b4(Cpu *c) {
    FN_ENTER(0x12fd9b4ull);
L_12fd9b4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fd9e8; }
    c->x[30] = 0x12fd9e8ull; f_19936c8(c);
L_12fd9e8:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fd9f4u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fda00; }
    c->x[30] = 0x12fda00ull; f_1993698(c);
L_12fda00:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fda10(Cpu *c) {
    FN_ENTER(0x12fda10ull);
L_12fda10:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fda44; }
    c->x[30] = 0x12fda44ull; f_19936c8(c);
L_12fda44:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fda50u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fda5c; }
    c->x[30] = 0x12fda5cull; f_1993698(c);
L_12fda5c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fda6c(Cpu *c) {
    FN_ENTER(0x12fda6cull);
L_12fda6c:;
    return;
}
void f_12fda70(Cpu *c) {
    FN_ENTER(0x12fda70ull);
L_12fda70:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_12fda78(Cpu *c) {
    FN_ENTER(0x12fda78ull);
L_12fda78:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fdaac; }
    c->x[30] = 0x12fdaacull; f_19936c8(c);
L_12fdaac:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fdab8u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fdac4; }
    c->x[30] = 0x12fdac4ull; f_1993698(c);
L_12fdac4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fdad4(Cpu *c) {
    FN_ENTER(0x12fdad4ull);
L_12fdad4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fdb08; }
    c->x[30] = 0x12fdb08ull; f_19936c8(c);
L_12fdb08:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fdb14u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fdb20; }
    c->x[30] = 0x12fdb20ull; f_1993698(c);
L_12fdb20:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fdb30(Cpu *c) {
    FN_ENTER(0x12fdb30ull);
L_12fdb30:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fdb64; }
    c->x[30] = 0x12fdb64ull; f_19936c8(c);
L_12fdb64:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fdb70u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fdb7c; }
    c->x[30] = 0x12fdb7cull; f_1993698(c);
L_12fdb7c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fdb8c(Cpu *c) {
    FN_ENTER(0x12fdb8cull);
L_12fdb8c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fdbc0; }
    c->x[30] = 0x12fdbc0ull; f_19936c8(c);
L_12fdbc0:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fdbccu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fdbd8; }
    c->x[30] = 0x12fdbd8ull; f_1993698(c);
L_12fdbd8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fdbe8(Cpu *c) {
    FN_ENTER(0x12fdbe8ull);
L_12fdbe8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fdc1c; }
    c->x[30] = 0x12fdc1cull; f_19936c8(c);
L_12fdc1c:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fdc28u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fdc34; }
    c->x[30] = 0x12fdc34ull; f_1993698(c);
L_12fdc34:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fdc44(Cpu *c) {
    FN_ENTER(0x12fdc44ull);
L_12fdc44:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fdc78; }
    c->x[30] = 0x12fdc78ull; f_19936c8(c);
L_12fdc78:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fdc84u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fdc90; }
    c->x[30] = 0x12fdc90ull; f_1993698(c);
L_12fdc90:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fdca0(Cpu *c) {
    FN_ENTER(0x12fdca0ull);
L_12fdca0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fdcd4; }
    c->x[30] = 0x12fdcd4ull; f_19936c8(c);
L_12fdcd4:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fdce0u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fdcec; }
    c->x[30] = 0x12fdcecull; f_1993698(c);
L_12fdcec:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fdcfc(Cpu *c) {
    FN_ENTER(0x12fdcfcull);
L_12fdcfc:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fdd30; }
    c->x[30] = 0x12fdd30ull; f_19936c8(c);
L_12fdd30:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fdd3cu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fdd48; }
    c->x[30] = 0x12fdd48ull; f_1993698(c);
L_12fdd48:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fdd58(Cpu *c) {
    FN_ENTER(0x12fdd58ull);
L_12fdd58:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fdd8c; }
    c->x[30] = 0x12fdd8cull; f_19936c8(c);
L_12fdd8c:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fdd98u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fdda4; }
    c->x[30] = 0x12fdda4ull; f_1993698(c);
L_12fdda4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fddb4(Cpu *c) {
    FN_ENTER(0x12fddb4ull);
L_12fddb4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fdde8; }
    c->x[30] = 0x12fdde8ull; f_19936c8(c);
L_12fdde8:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fddf4u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fde00; }
    c->x[30] = 0x12fde00ull; f_1993698(c);
L_12fde00:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fde10(Cpu *c) {
    FN_ENTER(0x12fde10ull);
L_12fde10:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fde44; }
    c->x[30] = 0x12fde44ull; f_19936c8(c);
L_12fde44:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fde50u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fde5c; }
    c->x[30] = 0x12fde5cull; f_1993698(c);
L_12fde5c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fde6c(Cpu *c) {
    FN_ENTER(0x12fde6cull);
L_12fde6c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fdea0; }
    c->x[30] = 0x12fdea0ull; f_19936c8(c);
L_12fdea0:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fdeacu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fdeb8; }
    c->x[30] = 0x12fdeb8ull; f_1993698(c);
L_12fdeb8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fdec8(Cpu *c) {
    FN_ENTER(0x12fdec8ull);
L_12fdec8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fdefc; }
    c->x[30] = 0x12fdefcull; f_19936c8(c);
L_12fdefc:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fdf08u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fdf14; }
    c->x[30] = 0x12fdf14ull; f_1993698(c);
L_12fdf14:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fdf24(Cpu *c) {
    FN_ENTER(0x12fdf24ull);
L_12fdf24:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fdf58; }
    c->x[30] = 0x12fdf58ull; f_19936c8(c);
L_12fdf58:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fdf64u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fdf70; }
    c->x[30] = 0x12fdf70ull; f_1993698(c);
L_12fdf70:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fdf80(Cpu *c) {
    FN_ENTER(0x12fdf80ull);
L_12fdf80:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fdfb4; }
    c->x[30] = 0x12fdfb4ull; f_19936c8(c);
L_12fdfb4:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fdfc0u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fdfcc; }
    c->x[30] = 0x12fdfccull; f_1993698(c);
L_12fdfcc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fdfdc(Cpu *c) {
    FN_ENTER(0x12fdfdcull);
L_12fdfdc:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fe010; }
    c->x[30] = 0x12fe010ull; f_19936c8(c);
L_12fe010:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fe01cu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fe028; }
    c->x[30] = 0x12fe028ull; f_1993698(c);
L_12fe028:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fe038(Cpu *c) {
    FN_ENTER(0x12fe038ull);
L_12fe038:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fe06c; }
    c->x[30] = 0x12fe06cull; f_19936c8(c);
L_12fe06c:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fe078u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fe084; }
    c->x[30] = 0x12fe084ull; f_1993698(c);
L_12fe084:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fe094(Cpu *c) {
    FN_ENTER(0x12fe094ull);
L_12fe094:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fe0c8; }
    c->x[30] = 0x12fe0c8ull; f_19936c8(c);
L_12fe0c8:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fe0d4u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fe0e0; }
    c->x[30] = 0x12fe0e0ull; f_1993698(c);
L_12fe0e0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fe0f0(Cpu *c) {
    FN_ENTER(0x12fe0f0ull);
L_12fe0f0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fe124; }
    c->x[30] = 0x12fe124ull; f_19936c8(c);
L_12fe124:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fe130u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fe13c; }
    c->x[30] = 0x12fe13cull; f_1993698(c);
L_12fe13c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fe14c(Cpu *c) {
    FN_ENTER(0x12fe14cull);
L_12fe14c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fe180; }
    c->x[30] = 0x12fe180ull; f_19936c8(c);
L_12fe180:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fe18cu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fe198; }
    c->x[30] = 0x12fe198ull; f_1993698(c);
L_12fe198:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fe1a8(Cpu *c) {
    FN_ENTER(0x12fe1a8ull);
L_12fe1a8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fe1dc; }
    c->x[30] = 0x12fe1dcull; f_19936c8(c);
L_12fe1dc:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fe1e8u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fe1f4; }
    c->x[30] = 0x12fe1f4ull; f_1993698(c);
L_12fe1f4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fe204(Cpu *c) {
    FN_ENTER(0x12fe204ull);
L_12fe204:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fe238; }
    c->x[30] = 0x12fe238ull; f_19936c8(c);
L_12fe238:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fe244u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fe250; }
    c->x[30] = 0x12fe250ull; f_1993698(c);
L_12fe250:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fe260(Cpu *c) {
    FN_ENTER(0x12fe260ull);
L_12fe260:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fe294; }
    c->x[30] = 0x12fe294ull; f_19936c8(c);
L_12fe294:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fe2a0u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fe2ac; }
    c->x[30] = 0x12fe2acull; f_1993698(c);
L_12fe2ac:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fe2bc(Cpu *c) {
    FN_ENTER(0x12fe2bcull);
L_12fe2bc:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fe2f0; }
    c->x[30] = 0x12fe2f0ull; f_19936c8(c);
L_12fe2f0:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fe2fcu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fe308; }
    c->x[30] = 0x12fe308ull; f_1993698(c);
L_12fe308:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fe318(Cpu *c) {
    FN_ENTER(0x12fe318ull);
L_12fe318:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fe34c; }
    c->x[30] = 0x12fe34cull; f_19936c8(c);
L_12fe34c:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fe358u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fe364; }
    c->x[30] = 0x12fe364ull; f_1993698(c);
L_12fe364:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fe374(Cpu *c) {
    FN_ENTER(0x12fe374ull);
L_12fe374:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fe3a8; }
    c->x[30] = 0x12fe3a8ull; f_19936c8(c);
L_12fe3a8:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fe3b4u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fe3c0; }
    c->x[30] = 0x12fe3c0ull; f_1993698(c);
L_12fe3c0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fe3d0(Cpu *c) {
    FN_ENTER(0x12fe3d0ull);
L_12fe3d0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fe404; }
    c->x[30] = 0x12fe404ull; f_19936c8(c);
L_12fe404:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fe410u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fe41c; }
    c->x[30] = 0x12fe41cull; f_1993698(c);
L_12fe41c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fe42c(Cpu *c) {
    FN_ENTER(0x12fe42cull);
L_12fe42c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fe460; }
    c->x[30] = 0x12fe460ull; f_19936c8(c);
L_12fe460:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fe46cu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fe478; }
    c->x[30] = 0x12fe478ull; f_1993698(c);
L_12fe478:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fe488(Cpu *c) {
    FN_ENTER(0x12fe488ull);
L_12fe488:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fe4bc; }
    c->x[30] = 0x12fe4bcull; f_19936c8(c);
L_12fe4bc:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fe4c8u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fe4d4; }
    c->x[30] = 0x12fe4d4ull; f_1993698(c);
L_12fe4d4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fe4e4(Cpu *c) {
    FN_ENTER(0x12fe4e4ull);
L_12fe4e4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fe518; }
    c->x[30] = 0x12fe518ull; f_19936c8(c);
L_12fe518:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fe524u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fe530; }
    c->x[30] = 0x12fe530ull; f_1993698(c);
L_12fe530:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fe540(Cpu *c) {
    FN_ENTER(0x12fe540ull);
L_12fe540:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fe574; }
    c->x[30] = 0x12fe574ull; f_19936c8(c);
L_12fe574:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fe580u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fe58c; }
    c->x[30] = 0x12fe58cull; f_1993698(c);
L_12fe58c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fe59c(Cpu *c) {
    FN_ENTER(0x12fe59cull);
L_12fe59c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fe5d0; }
    c->x[30] = 0x12fe5d0ull; f_19936c8(c);
L_12fe5d0:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fe5dcu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fe5e8; }
    c->x[30] = 0x12fe5e8ull; f_1993698(c);
L_12fe5e8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fe5f8(Cpu *c) {
    FN_ENTER(0x12fe5f8ull);
L_12fe5f8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fe62c; }
    c->x[30] = 0x12fe62cull; f_19936c8(c);
L_12fe62c:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fe638u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fe644; }
    c->x[30] = 0x12fe644ull; f_1993698(c);
L_12fe644:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fe654(Cpu *c) {
    FN_ENTER(0x12fe654ull);
L_12fe654:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fe688; }
    c->x[30] = 0x12fe688ull; f_19936c8(c);
L_12fe688:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fe694u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fe6a0; }
    c->x[30] = 0x12fe6a0ull; f_1993698(c);
L_12fe6a0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fe6b0(Cpu *c) {
    FN_ENTER(0x12fe6b0ull);
L_12fe6b0:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fe6e4; }
    c->x[30] = 0x12fe6e4ull; f_19936c8(c);
L_12fe6e4:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fe6f0u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fe6fc; }
    c->x[30] = 0x12fe6fcull; f_1993698(c);
L_12fe6fc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fe70c(Cpu *c) {
    FN_ENTER(0x12fe70cull);
L_12fe70c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fe740; }
    c->x[30] = 0x12fe740ull; f_19936c8(c);
L_12fe740:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fe74cu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fe758; }
    c->x[30] = 0x12fe758ull; f_1993698(c);
L_12fe758:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fe768(Cpu *c) {
    FN_ENTER(0x12fe768ull);
L_12fe768:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fe79c; }
    c->x[30] = 0x12fe79cull; f_19936c8(c);
L_12fe79c:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fe7a8u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fe7b4; }
    c->x[30] = 0x12fe7b4ull; f_1993698(c);
L_12fe7b4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fe7c4(Cpu *c) {
    FN_ENTER(0x12fe7c4ull);
L_12fe7c4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fe7f8; }
    c->x[30] = 0x12fe7f8ull; f_19936c8(c);
L_12fe7f8:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fe804u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fe810; }
    c->x[30] = 0x12fe810ull; f_1993698(c);
L_12fe810:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fe820(Cpu *c) {
    FN_ENTER(0x12fe820ull);
L_12fe820:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fe854; }
    c->x[30] = 0x12fe854ull; f_19936c8(c);
L_12fe854:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fe860u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fe86c; }
    c->x[30] = 0x12fe86cull; f_1993698(c);
L_12fe86c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fe87c(Cpu *c) {
    FN_ENTER(0x12fe87cull);
L_12fe87c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fe8b0; }
    c->x[30] = 0x12fe8b0ull; f_19936c8(c);
L_12fe8b0:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fe8bcu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fe8c8; }
    c->x[30] = 0x12fe8c8ull; f_1993698(c);
L_12fe8c8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fe8d8(Cpu *c) {
    FN_ENTER(0x12fe8d8ull);
L_12fe8d8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fe90c; }
    c->x[30] = 0x12fe90cull; f_19936c8(c);
L_12fe90c:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fe918u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fe924; }
    c->x[30] = 0x12fe924ull; f_1993698(c);
L_12fe924:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fe934(Cpu *c) {
    FN_ENTER(0x12fe934ull);
L_12fe934:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fe968; }
    c->x[30] = 0x12fe968ull; f_19936c8(c);
L_12fe968:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fe974u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fe980; }
    c->x[30] = 0x12fe980ull; f_1993698(c);
L_12fe980:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fe990(Cpu *c) {
    FN_ENTER(0x12fe990ull);
L_12fe990:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fe9c4; }
    c->x[30] = 0x12fe9c4ull; f_19936c8(c);
L_12fe9c4:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fe9d0u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fe9dc; }
    c->x[30] = 0x12fe9dcull; f_1993698(c);
L_12fe9dc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fe9ec(Cpu *c) {
    FN_ENTER(0x12fe9ecull);
L_12fe9ec:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fea20; }
    c->x[30] = 0x12fea20ull; f_19936c8(c);
L_12fea20:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fea2cu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fea38; }
    c->x[30] = 0x12fea38ull; f_1993698(c);
L_12fea38:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fea48(Cpu *c) {
    FN_ENTER(0x12fea48ull);
L_12fea48:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fea7c; }
    c->x[30] = 0x12fea7cull; f_19936c8(c);
L_12fea7c:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fea88u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fea94; }
    c->x[30] = 0x12fea94ull; f_1993698(c);
L_12fea94:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12feaa4(Cpu *c) {
    FN_ENTER(0x12feaa4ull);
L_12feaa4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fead8; }
    c->x[30] = 0x12fead8ull; f_19936c8(c);
L_12fead8:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12feae4u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12feaf0; }
    c->x[30] = 0x12feaf0ull; f_1993698(c);
L_12feaf0:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12feb00(Cpu *c) {
    FN_ENTER(0x12feb00ull);
L_12feb00:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12feb34; }
    c->x[30] = 0x12feb34ull; f_19936c8(c);
L_12feb34:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12feb40u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12feb4c; }
    c->x[30] = 0x12feb4cull; f_1993698(c);
L_12feb4c:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12feb5c(Cpu *c) {
    FN_ENTER(0x12feb5cull);
L_12feb5c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12feb90; }
    c->x[30] = 0x12feb90ull; f_19936c8(c);
L_12feb90:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12feb9cu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12feba8; }
    c->x[30] = 0x12feba8ull; f_1993698(c);
L_12feba8:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12febb8(Cpu *c) {
    FN_ENTER(0x12febb8ull);
L_12febb8:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12febec; }
    c->x[30] = 0x12febecull; f_19936c8(c);
L_12febec:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12febf8u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fec04; }
    c->x[30] = 0x12fec04ull; f_1993698(c);
L_12fec04:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fec14(Cpu *c) {
    FN_ENTER(0x12fec14ull);
L_12fec14:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fec48; }
    c->x[30] = 0x12fec48ull; f_19936c8(c);
L_12fec48:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fec54u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fec60; }
    c->x[30] = 0x12fec60ull; f_1993698(c);
L_12fec60:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fec70(Cpu *c) {
    FN_ENTER(0x12fec70ull);
L_12fec70:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12feca4; }
    c->x[30] = 0x12feca4ull; f_19936c8(c);
L_12feca4:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fecb0u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fecbc; }
    c->x[30] = 0x12fecbcull; f_1993698(c);
L_12fecbc:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12feccc(Cpu *c) {
    FN_ENTER(0x12fecccull);
L_12feccc:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x914u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x420u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fed00; }
    c->x[30] = 0x12fed00ull; f_19936c8(c);
L_12fed00:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x12fed0cu);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12fed18; }
    c->x[30] = 0x12fed18ull; f_1993698(c);
L_12fed18:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_12fed28(Cpu *c) {
    FN_ENTER(0x12fed28ull);
L_12fed28:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2626968ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x12fed44ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x12fed4cull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x12fed54ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x12fed5cull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x12fed64ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x12fed6cull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_12fed7c(Cpu *c) {
    FN_ENTER(0x12fed7cull);
L_12fed7c:;
    g_stp64_d(c, 0xe9ff7cu);
    g_stp64_d(c, 0x57f3au);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_addi64(c, 0x2e07ffu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2626000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x968273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12fedbcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12fedccull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x12fede8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12fedf8ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x12fee14ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12fee24ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x12fee40ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12fee50ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x12fee68ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12fee78ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x12fed28ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ld64_u(c, 0xa442u);
    c->x[30] = 0x12fee9cull; f_100019c(c);
    c->x[19] = (uint32_t)(0x28u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12feea8ull; f_19935a8(c);
    c->x[21] = 0x1ca780cull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0xe977ffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x1980fbfu);
    c->x[30] = 0x12feec4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x687a0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12feed4ull; f_19935f8(c);
    g_addi64(c, 0x687a1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12feee0ull; f_1993638(c);
    c->x[22] = (uint32_t)(0u | 0x10u);
    g_stp32_d(c, 0xd52d6u);
    g_st64_u(c, 0x129fu);
    g_ld64_r(c, 23, 0x25f2f28u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x2f4u);
    c->x[30] = 0x12fef00ull; f_19935a8(c);
    c->x[21] = 0x1ca7824ull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0xe377ffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x1800fbfu);
    c->x[30] = 0x12fef1cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x807a0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12fef2cull; f_19935f8(c);
    g_addi64(c, 0x807a1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12fef38ull; f_1993638(c);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0xd52d6u);
    g_stp32_d(c, 0x1153f6u);
    g_st64_u(c, 0x6f4u);
    c->x[30] = 0x12fef4cull; f_19935a8(c);
    c->x[21] = 0x1ca783cull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0xdd77ffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x1680fbfu);
    c->x[30] = 0x12fef68ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x987a0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12fef78ull; f_19935f8(c);
    g_addi64(c, 0x987a1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12fef84ull; f_1993638(c);
    c->x[24] = (uint32_t)(0u | 0x20u);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0xd52d6u);
    g_stp32_d(c, 0x1153f8u);
    g_st64_u(c, 0xaf4u);
    c->x[30] = 0x12fef9cull; f_19935a8(c);
    c->x[21] = 0x1ca7854ull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0xd777ffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x1500fbfu);
    c->x[30] = 0x12fefb8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0xb07a0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12fefc8ull; f_19935f8(c);
    g_addi64(c, 0xb07a1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12fefd4ull; f_1993638(c);
    c->x[25] = (uint32_t)(0u | 0x30u);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0xd52d6u);
    g_stp32_d(c, 0x1153f9u);
    g_st64_u(c, 0xef4u);
    c->x[30] = 0x12fefecull; f_19935a8(c);
    c->x[21] = 0x1ca7870ull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0xd177ffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x1380fbfu);
    c->x[30] = 0x12ff008ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0xc87a0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12ff018ull; f_19935f8(c);
    g_addi64(c, 0xc87a1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12ff024ull; f_1993638(c);
    c->x[26] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0xd52d6u);
    g_stp32_d(c, 0x1153fau);
    g_st64_u(c, 0x12f4u);
    c->x[30] = 0x12ff03cull; f_19935a8(c);
    c->x[21] = 0x1ca7884ull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0xcb77ffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x1200fbfu);
    c->x[30] = 0x12ff058ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0xe07a0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12ff068ull; f_19935f8(c);
    g_addi64(c, 0xe07a1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12ff074ull; f_1993638(c);
    c->x[8] = (uint32_t)(0x50u);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0xd52d6u);
    g_stp32_d(c, 0x1153e8u);
    g_st64_u(c, 0x16f4u);
    c->x[30] = 0x12ff08cull; f_19935a8(c);
    c->x[21] = 0x1ca789cull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0xc577ffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x1080fbfu);
    c->x[30] = 0x12ff0a8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0xf87a0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12ff0b8ull; f_19935f8(c);
    g_addi64(c, 0xf87a1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12ff0c4ull; f_1993638(c);
    c->x[27] = (uint32_t)(0u | 0x60u);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0xd52d6u);
    g_stp32_d(c, 0x1153fbu);
    g_st64_u(c, 0x1af4u);
    c->x[30] = 0x12ff0dcull; f_19935a8(c);
    c->x[21] = 0x1ca78c4ull;
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x11bffu);
    g_st64_u(c, 0x117ffu);
    g_st64_u(c, 0x113ffu);
    c->x[30] = 0x12ff0fcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x2203e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12ff10cull; f_19935f8(c);
    g_addi64(c, 0x2203e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12ff118ull; f_1993638(c);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0xd52d8u);
    g_stp32_d(c, 0x11531fu);
    g_st64_u(c, 0x1ef4u);
    c->x[30] = 0x12ff12cull; f_19935a8(c);
    c->x[21] = 0x1ca78d8ull;
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x10fffu);
    g_st64_u(c, 0x10bffu);
    g_st64_u(c, 0x107ffu);
    c->x[30] = 0x12ff14cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x2083e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12ff15cull; f_19935f8(c);
    g_addi64(c, 0x2083e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12ff168ull; f_1993638(c);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0xd52d8u);
    g_stp32_d(c, 0x115318u);
    g_st64_u(c, 0x22f4u);
    c->x[30] = 0x12ff17cull; f_19935a8(c);
    c->x[21] = 0x1ca78f8ull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x7d7fffu);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x103ffu);
    c->x[30] = 0x12ff198ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x1f03e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12ff1a8ull; f_19935f8(c);
    g_addi64(c, 0x1f03e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12ff1b4ull; f_1993638(c);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0xd52d8u);
    g_stp32_d(c, 0x11531au);
    g_st64_u(c, 0x26f4u);
    c->x[30] = 0x12ff1c8ull; f_19935a8(c);
    c->x[21] = 0x1ca7908ull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x797fffu);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0xefffu);
    c->x[30] = 0x12ff1e4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x1d83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12ff1f4ull; f_19935f8(c);
    g_addi64(c, 0x1d83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12ff200ull; f_1993638(c);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0xd52d8u);
    g_stp32_d(c, 0x11531bu);
    g_st64_u(c, 0x2af4u);
    c->x[30] = 0x12ff214ull; f_19935a8(c);
    c->x[21] = 0x1ca7924ull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x737fffu);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0xe3ffu);
    c->x[30] = 0x12ff230ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x1c03e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12ff240ull; f_19935f8(c);
    g_addi64(c, 0x1c03e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12ff24cull; f_1993638(c);
    c->x[28] = (uint32_t)(0u | 0x80u);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0xd52d8u);
    g_stp32_d(c, 0x11531cu);
    g_st64_u(c, 0x2ef4u);
    c->x[30] = 0x12ff264ull; f_19935a8(c);
    c->x[21] = 0x1ca7944ull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x6d7fffu);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0xd7ffu);
    c->x[30] = 0x12ff280ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x1a83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12ff290ull; f_19935f8(c);
    g_addi64(c, 0x1a83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12ff29cull; f_1993638(c);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0xd5316u);
    g_stp32_d(c, 0x11535fu);
    g_st64_u(c, 0x32f4u);
    c->x[30] = 0x12ff2b0ull; f_19935a8(c);
    c->x[21] = 0x1ca7968ull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x677fffu);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0xcbffu);
    c->x[30] = 0x12ff2ccull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x1903e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12ff2dcull; f_19935f8(c);
    g_addi64(c, 0x1903e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12ff2e8ull; f_1993638(c);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0xd5316u);
    g_stp32_d(c, 0x115356u);
    g_st64_u(c, 0x36f4u);
    c->x[30] = 0x12ff2fcull; f_19935a8(c);
    c->x[21] = 0x1ca7984ull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x617fffu);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0xbfffu);
    c->x[30] = 0x12ff318ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x1783e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12ff328ull; f_19935f8(c);
    g_addi64(c, 0x1783e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12ff334ull; f_1993638(c);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0xd5318u);
    g_stp32_d(c, 0x11539fu);
    g_st64_u(c, 0x3af4u);
    c->x[30] = 0x12ff348ull; f_19935a8(c);
    c->x[21] = 0x1ca799cull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x5b7fffu);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0xb3ffu);
    c->x[30] = 0x12ff364ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x1603e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12ff374ull; f_19935f8(c);
    g_addi64(c, 0x1603e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12ff380ull; f_1993638(c);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0xd5318u);
    g_stp32_d(c, 0x115398u);
    g_st64_u(c, 0x3ef4u);
    c->x[30] = 0x12ff394ull; f_19935a8(c);
    c->x[21] = 0x1ca79b0ull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x557fffu);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0xa7ffu);
    c->x[30] = 0x12ff3b0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x1483e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12ff3c0ull; f_19935f8(c);
    g_addi64(c, 0x1483e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12ff3ccull; f_1993638(c);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0xd5318u);
    g_stp32_d(c, 0x11539au);
    g_st64_u(c, 0x42f4u);
    c->x[30] = 0x12ff3e0ull; f_19935a8(c);
    c->x[21] = 0x1ca79c8ull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x4f7fffu);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x9bffu);
    c->x[30] = 0x12ff3fcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x1303e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12ff40cull; f_19935f8(c);
    g_addi64(c, 0x1303e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12ff418ull; f_1993638(c);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0xd5318u);
    g_stp32_d(c, 0x11539bu);
    g_st64_u(c, 0x46f4u);
    c->x[30] = 0x12ff42cull; f_19935a8(c);
    c->x[21] = 0x1ca79dcull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x497fffu);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x8fffu);
    c->x[30] = 0x12ff448ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x1183e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12ff458ull; f_19935f8(c);
    g_addi64(c, 0x1183e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12ff464ull; f_1993638(c);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0xd5318u);
    g_stp32_d(c, 0x11539cu);
    g_st64_u(c, 0x4af4u);
    c->x[30] = 0x12ff478ull; f_19935a8(c);
    c->x[21] = 0x1ca7a14ull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x437fffu);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x83ffu);
    c->x[30] = 0x12ff494ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x1003e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12ff4a4ull; f_19935f8(c);
    g_addi64(c, 0x1003e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12ff4b0ull; f_1993638(c);
    c->x[8] = (uint32_t)(0xa0u);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0xd5318u);
    g_stp32_d(c, 0x115388u);
    g_st64_u(c, 0x4ef4u);
    c->x[30] = 0x12ff4c8ull; f_19935a8(c);
    c->x[21] = 0x1ca7a30ull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x3d7fffu);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x77ffu);
    c->x[30] = 0x12ff4e4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0xe83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12ff4f4ull; f_19935f8(c);
    g_addi64(c, 0xe83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12ff500ull; f_1993638(c);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0xd531au);
    g_stp32_d(c, 0x11537fu);
    g_st64_u(c, 0x52f4u);
    c->x[30] = 0x12ff514ull; f_19935a8(c);
    c->x[21] = 0x1ca7a54ull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x377fffu);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x6bffu);
    c->x[30] = 0x12ff530ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0xd03e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12ff540ull; f_19935f8(c);
    g_addi64(c, 0xd03e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12ff54cull; f_1993638(c);
    c->x[27] = (uint32_t)(0u | 0xc0u);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0xd535au);
    g_stp32_d(c, 0x11537fu);
    g_st64_u(c, 0x56f4u);
    c->x[30] = 0x12ff564ull; f_19935a8(c);
    c->x[21] = 0x1ca7a74ull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x317fffu);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x5fffu);
    c->x[30] = 0x12ff580ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0xb83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12ff590ull; f_19935f8(c);
    g_addi64(c, 0xb83e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12ff59cull; f_1993638(c);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0xd535au);
    g_stp32_d(c, 0x11537au);
    g_st64_u(c, 0x5af4u);
    c->x[30] = 0x12ff5b0ull; f_19935a8(c);
    c->x[21] = 0x1ca7a98ull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x2b7fffu);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x53ffu);
    c->x[30] = 0x12ff5ccull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0xa03e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12ff5dcull; f_19935f8(c);
    g_addi64(c, 0xa03e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12ff5e8ull; f_1993638(c);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0xd535au);
    g_stp32_d(c, 0x11537cu);
    g_st64_u(c, 0x5ef4u);
    c->x[30] = 0x12ff5fcull; f_19935a8(c);
    c->x[21] = 0x1c9baccull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x257fffu);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x47ffu);
    c->x[30] = 0x12ff618ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x883e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12ff628ull; f_19935f8(c);
    g_addi64(c, 0x883e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12ff634ull; f_1993638(c);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0xd533au);
    g_stp32_d(c, 0x11535bu);
    g_st64_u(c, 0x62f4u);
    c->x[30] = 0x12ff648ull; f_19935a8(c);
    c->x[21] = 0x1ca7accull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x1f7fffu);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x3bffu);
    c->x[30] = 0x12ff664ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x703e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12ff674ull; f_19935f8(c);
    g_addi64(c, 0x703e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12ff680ull; f_1993638(c);
    c->x[8] = (uint32_t)(0u | 0x70u);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0xd533au);
    g_stp32_d(c, 0x11511bu);
    g_st64_u(c, 0x66f4u);
    c->x[30] = 0x12ff698ull; f_19935a8(c);
    c->x[21] = 0x1ca7af8ull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x197fffu);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x2fffu);
    c->x[30] = 0x12ff6b4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x583e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12ff6c4ull; f_19935f8(c);
    g_addi64(c, 0x583e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12ff6d0ull; f_1993638(c);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0xd52d6u);
    g_stp32_d(c, 0x1152dfu);
    g_st64_u(c, 0x6af4u);
    c->x[30] = 0x12ff6e4ull; f_19935a8(c);
    c->x[21] = 0x1ca7b10ull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x137fffu);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x23ffu);
    c->x[30] = 0x12ff700ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x403e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12ff710ull; f_19935f8(c);
    g_addi64(c, 0x403e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12ff71cull; f_1993638(c);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0xd52d6u);
    g_stp32_d(c, 0x1152d6u);
    g_st64_u(c, 0x6ef4u);
    c->x[30] = 0x12ff730ull; f_19935a8(c);
    c->x[21] = 0x1ca7b28ull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0xd7fffu);
    g_mov64(c, 0x2a0u);
    g_st64_u(c, 0x17ffu);
    c->x[30] = 0x12ff74cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x283e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12ff75cull; f_19935f8(c);
    g_addi64(c, 0x283e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12ff768ull; f_1993638(c);
    g_mov64(c, 0x260u);
    g_stp32_d(c, 0xd52d6u);
    g_stp32_d(c, 0x1152d8u);
    g_st64_u(c, 0x72f4u);
    c->x[30] = 0x12ff77cull; f_19935a8(c);
    c->x[20] = 0x1ca7b40ull;
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x77fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0xbffu);
    c->x[30] = 0x12ff798ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x103e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x12ff7a8ull; f_19935f8(c);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12ff7b4ull; f_1993638(c);
    g_addi64(c, 0x103e0u);
    g_stp32_d(c, 0xd4ed6u);
    g_stp32_d(c, 0x114ed9u);
    g_st64_u(c, 0x76f3u);
    c->x[30] = 0x12ff7c8ull; f_1993608(c);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x12ff7d0ull; f_1993608(c);
    g_addi64(c, 0x403e0u);
    c->x[30] = 0x12ff7d8ull; f_1993608(c);
    g_addi64(c, 0x583e0u);
    c->x[30] = 0x12ff7e0ull; f_1993608(c);
    g_addi64(c, 0x703e0u);
    c->x[30] = 0x12ff7e8ull; f_1993608(c);
    g_addi64(c, 0x883e0u);
    c->x[30] = 0x12ff7f0ull; f_1993608(c);
    g_addi64(c, 0xa03e0u);
    c->x[30] = 0x12ff7f8ull; f_1993608(c);
    g_addi64(c, 0xb83e0u);
    c->x[30] = 0x12ff800ull; f_1993608(c);
    g_addi64(c, 0xd03e0u);
    c->x[30] = 0x12ff808ull; f_1993608(c);
    g_addi64(c, 0xe83e0u);
    c->x[30] = 0x12ff810ull; f_1993608(c);
    g_addi64(c, 0x1003e0u);
    c->x[30] = 0x12ff818ull; f_1993608(c);
    g_addi64(c, 0x1183e0u);
    c->x[30] = 0x12ff820ull; f_1993608(c);
    g_addi64(c, 0x1303e0u);
    c->x[30] = 0x12ff828ull; f_1993608(c);
    g_addi64(c, 0x1483e0u);
    c->x[30] = 0x12ff830ull; f_1993608(c);
    g_addi64(c, 0x1603e0u);
    c->x[30] = 0x12ff838ull; f_1993608(c);
    g_addi64(c, 0x1783e0u);
    c->x[30] = 0x12ff840ull; f_1993608(c);
    g_addi64(c, 0x1903e0u);
    c->x[30] = 0x12ff848ull; f_1993608(c);
    g_addi64(c, 0x1a83e0u);
    c->x[30] = 0x12ff850ull; f_1993608(c);
    g_addi64(c, 0x1c03e0u);
    c->x[30] = 0x12ff858ull; f_1993608(c);
    g_addi64(c, 0x1d83e0u);
    c->x[30] = 0x12ff860ull; f_1993608(c);
    g_addi64(c, 0x1f03e0u);
    c->x[30] = 0x12ff868ull; f_1993608(c);
    g_addi64(c, 0x2083e0u);
    c->x[30] = 0x12ff870ull; f_1993608(c);
    g_addi64(c, 0x2203e0u);
    c->x[30] = 0x12ff878ull; f_1993608(c);
    g_addi64(c, 0xf87a0u);
    c->x[30] = 0x12ff880ull; f_1993608(c);
    g_addi64(c, 0xe07a0u);
    c->x[30] = 0x12ff888ull; f_1993608(c);
    g_addi64(c, 0xc87a0u);
    c->x[30] = 0x12ff890ull; f_1993608(c);
    g_addi64(c, 0xb07a0u);
    c->x[30] = 0x12ff898ull; f_1993608(c);
    g_addi64(c, 0x987a0u);
    c->x[30] = 0x12ff8a0ull; f_1993608(c);
    g_addi64(c, 0x807a0u);
    c->x[30] = 0x12ff8a8ull; f_1993608(c);
    g_addi64(c, 0x687a0u);
    c->x[30] = 0x12ff8b0ull; f_1993608(c);
    g_addi64(c, 0x2e03ffu);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_ldp64_d(c, 0x57f3au);
    g_ldp64_d(c, 0x18ff7cu);
    return;
}
void f_12ff8d0(Cpu *c) {
    FN_ENTER(0x12ff8d0ull);
L_12ff8d0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12ff8e4ull; f_11eede8(c);
    g_ld64_r(c, 8, 0x25f2f30u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x260u);
    g_st64_u(c, 0x268u);
    c->x[30] = 0x12ff8fcull; f_11eeee0(c);
    g_st64_u(c, 0x1527fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_12ff90c(Cpu *c) {
    FN_ENTER(0x12ff90cull);
L_12ff90c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12ff920ull; f_11eee58(c);
    g_ld64_r(c, 8, 0x25f2f30u);
    g_st64_u(c, 0x1527fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_12ff940(Cpu *c) {
    FN_ENTER(0x12ff940ull);
L_12ff940:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x12ff964ull; f_19935a8(c);
    g_mov64(c, 0x16u);
    g_st64_u(c, 0xadfu);
    g_ld64_r(c, 24, 0x25f2f28u);
    c->x[23] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x2a0295u);
    g_stp64_d(c, 0x15bffu);
L_12ff980:;
    g_ldst_x(c, 0x1bdf08u);
    g_st64_u(c, 0x15288u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x33508u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x12ff99cu);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x33d08u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x12ff9acu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12ff9e0; }
    g_ldp64_d(c, 0x35928u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_12ff9d4; }
    g_ld64_u(c, 0x2a9u);
    g_st64_u(c, 0x109u);
    g_ld64_u(c, 0x6c8u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x6c8u);
    goto L_12ff9e0;
L_12ff9d4:;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12ff9e0ull; f_12fff68(c);
L_12ff9e0:;
    g_addi64(c, 0x82f7u);
    g_addsub_is(c, 0x1e0effu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12ff980; }
    g_ldp64_d(c, 0x15928u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_12ffa34; }
    g_ld64_u(c, 0x9680u);
    c->x[8] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[1] = (uint64_t)(ROR64(c->x[8], 3) & 0x1fffffffffffffffull);
    c->x[30] = 0x12ffa08ull; f_132e6a0(c);
    g_ldp64_d(c, 0x15928u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[8]);
    c->x[23] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[0] >> 31) & 1)) & 0xffffffff00000000ull) | (c->x[0] & 0xffffffffull));
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[9] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[9], 3) & 0x1fffffffffffffffull));
    g_addsub_rs(c, 0x1dd3fu);
    if (COND_HI(c)) { goto L_12ffa2c; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x12ffa28ull; f_19936b8(c);
    g_ld64_u(c, 0x2c8u);
L_12ffa2c:;
    g_ldst_x(c, 0x5bdd08u);
    g_st64_u(c, 0x2a8u);
L_12ffa34:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x33502u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    TAIL_CALL(rt_br(c, 2));
}
void f_12ffa58(Cpu *c) {
    FN_ENTER(0x12ffa58ull);
L_12ffa58:;
    g_stp64_d(c, 0xedff3au);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x95u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x12ffa80ull; f_11eee58(c);
    g_ld64_r(c, 8, 0x25f2f30u);
    g_st64_u(c, 0x1529fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x288u);
    g_ld64_r(c, 24, 0x25f2f28u);
    c->x[22] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x42b7u);
L_12ffaa4:;
    g_ld64_u(c, 0x308u);
    g_ld8_u(c, 0x109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_12ffabc; }
    c->x[25] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_12ffac0;
L_12ffabc:;
    g_ld64_u(c, 0x519u);
L_12ffac0:;
    g_ld8_u(c, 0x2a9u);
    g_ld64_u(c, 0x6abu);
    c->x[12] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_csel(c, 0x82d9au);
    if ((uint32_t)c->x[10] != 0) { goto L_12ffae0; }
    g_addi64(c, 0x4100u);
    goto L_12ffae4;
L_12ffae0:;
    g_ld64_u(c, 0x900u);
L_12ffae4:;
    g_addsub_rs(c, 0x1e75fu);
    g_csel(c, 0x9e742u);
    if (c->x[2] == 0) { goto L_12ffb04; }
    g_ld64_u(c, 0xaa8u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_csel(c, 0x822e1u);
    c->x[30] = 0x12ffb00ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_12ffb18; }
L_12ffb04:;
    g_addsub_rs(c, 0x1e75fu);
    g_csel(c, 0x21ffe8u);
    g_addsub_rs(c, 0x1eb3fu);
    if (COND_CC(c)) { goto L_12ffb18; }
    if ((uint32_t)c->x[8] != 0) { goto L_12ffb2c; }
L_12ffb18:;
    g_addi64(c, 0x12d6u);
    g_addi64(c, 0x8318u);
    g_addsub_is(c, 0x3cedfu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_12ffaa4; }
    goto L_12ffb34;
L_12ffb2c:;
    g_ld64_u(c, 0x308u);
    g_st64_u(c, 0x15288u);
L_12ffb34:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x33502u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldp64_d(c, 0x14ff3au);
    TAIL_CALL(rt_br(c, 2));
}
void f_12ffb5c(Cpu *c) {
    FN_ENTER(0x12ffb5cull);
L_12ffb5c:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x77ebfu);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    c->x[21] = 0x1ca7b58ull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x33u);
    c->x[30] = 0x12ffb8cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x83e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12ffb9cull; f_19935f8(c);
    g_ld64_u(c, 0x15282u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x12ffbacull; f_10a8c58(c);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x12ffbb4ull; f_1993608(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x12ffbc0ull; f_11ef790(c);
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_12ffbd4(Cpu *c) {
    FN_ENTER(0x12ffbd4ull);
L_12ffbd4:;
    g_addi64(c, 0x807ffu);
    g_st64_u(c, 0x1bf9u);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    c->x[21] = 0x1ca7b58ull;
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x33u);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x12ffc10ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x12ffc20ull; f_19935f8(c);
    g_addi64(c, 0x183e8u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0x183f5u);
    c->x[30] = 0x12ffc34ull; f_10a91c4(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x12ffc3cull; f_1993608(c);
    c->x[23] = (uint64_t)(c->x[21] | 0x4ull);
    g_ld64_r(c, 21, 0x25f2f28u);
    c->x[22] = (uint64_t)(0ull | 0ull);
L_12ffc4c:;
    g_ldst_x(c, 0x1bdaa8u);
    g_ld8_u(c, 0x109u);
    c->x[10] = (uint32_t)((uint32_t)c->x[9] & 0x1u);
    if (((c->x[9] >> 0) & 1) != 0) { goto L_12ffc64; }
    c->x[24] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    goto L_12ffc68;
L_12ffc64:;
    g_ld64_u(c, 0x518u);
L_12ffc68:;
    g_ld8_u(c, 0x63e9u);
    g_ld64_u(c, 0x13ebu);
    c->x[12] = (uint64_t)(ROR64(c->x[9], 1) & 0x7fffffffffffffffull);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_csel(c, 0x82d99u);
    if ((uint32_t)c->x[10] != 0) { goto L_12ffc88; }
    g_addi64(c, 0x4100u);
    goto L_12ffc8c;
L_12ffc88:;
    g_ld64_u(c, 0x900u);
L_12ffc8c:;
    g_addsub_rs(c, 0x1e33fu);
    g_csel(c, 0x9e322u);
    if (c->x[2] == 0) { goto L_12ffcac; }
    g_ld64_u(c, 0x17e8u);
    (void)(logic32(c, (uint32_t)c->x[9] & 0x1u));
    g_csel(c, 0x822e1u);
    c->x[30] = 0x12ffca8ull; f_1993868(c);
    if ((uint32_t)c->x[0] != 0) { goto L_12ffcc8; }
L_12ffcac:;
    g_addsub_rs(c, 0x1e33fu);
    g_csel(c, 0x21ffe8u);
    g_addsub_rs(c, 0x1e71fu);
    if (COND_CS(c)) (void)subs32(c, (uint32_t)c->x[8], 0x0u); else c->nzcv = 0x40000000ull;
    if (COND_EQ(c)) { goto L_12ffcc8; }
    g_ldst_x(c, 0x1bdaa8u);
    g_st64_u(c, 0x15288u);
L_12ffcc8:;
    g_addi64(c, 0x82d6u);
    g_addsub_is(c, 0x1e0edfu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_12ffc4c; }
    g_ld64_u(c, 0x15288u);
    if (c->x[8] != 0) { goto L_12ffce4; }
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x15288u);
L_12ffce4:;
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x12ffcf0ull; f_11ef8e8(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x12ffcf8ull; f_1993608(c);
    g_ldp64_d(c, 0x1d7fddu);
    g_ld64_u(c, 0x1bf9u);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_12ffd14(Cpu *c) {
    FN_ENTER(0x12ffd14ull);
L_12ffd14:;
    g_ld64_u(c, 0x15008u);
    g_ld32_u(c, 0x1900u);
    return;
}
void f_12ffd20(Cpu *c) {
    FN_ENTER(0x12ffd20ull);
L_12ffd20:;
    g_ld64_u(c, 0x15008u);
    g_ld32_u(c, 0x1d00u);
    return;
}
void f_12ffd2c(Cpu *c) {
    FN_ENTER(0x12ffd2cull);
L_12ffd2c:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2e60u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x12ffd50ull; f_1245af8(c);
    c->x[1] = (uint32_t)(0u | 0x6u);
    c->x[30] = 0x12ffd58ull; f_11e5518(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_12ffea4; }
    g_ld64_u(c, 0x268u);
    c->x[9] = (uint64_t)(0x25f1000ull);
    fp_imm_s(c, 0, 0x3f800000u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    g_ld64_u(c, 0x8508u);
    g_ld64_u(c, 0x22d29u);
    g_ld64_u(c, 0x121u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x12ffd80u);
    g_ld64_u(c, 0x280u);
    if (c->x[0] == 0) { goto L_12ffdf0; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3108u);
    rt_blr(c, 8, 0x12ffd94u);
    c->x[8] = (uint32_t)(0xc800000u);
    c->x[9] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[8]);
    g_addsub_rs(c, 0x1213fu);
    if (COND_NE(c)) { goto L_12ffdf0; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0xd021u);
    g_ld64_u(c, 0xd442u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x12ffdc0ull; f_1993708(c);
    g_ld64_u(c, 0x694u);
    g_mov64(c, 0x15u);
    if (c->x[20] == 0) { goto L_12ffde8; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x12ffdd4ull; f_19936c8(c);
    g_ld8_u(c, 0x160eb5u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x12ffde0ull; f_1993698(c);
    if ((uint32_t)c->x[21] != 0) { goto L_12ffea4; }
    goto L_12ffdf0;
L_12ffde8:;
    g_ld8_u(c, 0x160ea8u);
    if ((uint32_t)c->x[8] != 0) { goto L_12ffea4; }
L_12ffdf0:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x12116u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x12ffe00ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ed728u);
    g_ld64_u(c, 0x101u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x12ffe14ull; f_1225b24(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x3f4u);
    c->x[30] = 0x12ffe20ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea198u);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x5569fu);
    g_st64_u(c, 0x7f5u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x157e8u);
    g_ld64_u(c, 0x688u);
    if (c->x[8] == 0) { goto L_12ffe50; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_12ffe78; }
L_12ffe50:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12ffe58ull; f_19936c8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12ffe60ull; f_19936e8(c);
    g_ld64_u(c, 0x680u);
    g_stp64_d(c, 0x152b4u);
    if (c->x[0] == 0) { goto L_12ffe70; }
    c->x[30] = 0x12ffe70ull; f_19936f8(c);
L_12ffe70:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x12ffe78ull; f_1993698(c);
L_12ffe78:;
    fp_imm_s(c, 0, 0u);
    g_addi64(c, 0x103e8u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 22, 0x12ffe8cu);
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_12ffe98; }
    c->x[30] = 0x12ffe98ull; f_1993698(c);
L_12ffe98:;
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_12ffea4; }
    c->x[30] = 0x12ffea4ull; f_1993698(c);
L_12ffea4:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_12ffeb8(Cpu *c) {
    FN_ENTER(0x12ffeb8ull);
L_12ffeb8:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8502u);
    g_ld64_r(c, 8, 0x25f1460u);
    fp_imm_s(c, 0, 0x3f800000u);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    g_ld64_u(c, 0x101u);
    TAIL_CALL(rt_br(c, 2));
}
void f_12ffed8(Cpu *c) {
    FN_ENTER(0x12ffed8ull);
L_12ffed8:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x4d01u);
    TAIL_CALL(rt_br(c, 1));
}
void f_12ffee4(Cpu *c) {
    FN_ENTER(0x12ffee4ull);
L_12ffee4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    v_ldp_p(c, 0x7b4c83u);
    fp_op_p(c, 0x101021u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100c00u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0x22e63u);
    fp_op_p(c, 0x100c42u | ((uint32_t)FOP_SUB << 15));
    g_addi64(c, 0x288260u);
    c->x[30] = 0x12fff10ull; f_13ea760(c);
    g_ld64_u(c, 0x269u);
    g_ld64_u(c, 0x4d22u);
    c->x[8] = (uint64_t)(ROR64(c->x[0], 32) & 0xffffffffull);
    g_ldp64_d(c, 0x57fddu);
    fp_fromint_d(c, 0, (uint32_t)c->x[0], 32, 0, 0);
    g_mov64(c, 0x260u);
    fp_fromint_d(c, 1, (uint32_t)c->x[8], 32, 0, 0);
    fp_fromint_d(c, 2, (uint32_t)c->x[1], 32, 0, 0);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 2));
}
void f_12fff38(Cpu *c) {
    FN_ENTER(0x12fff38ull);
L_12fff38:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x12fff4cull; f_11922c4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_12fff5c(Cpu *c) {
    FN_ENTER(0x12fff5cull);
L_12fff5c:;
    c->x[0] = (uint32_t)(0xa100000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x1u);
    return;
}
void f_12fff68(Cpu *c) {
    FN_ENTER(0x12fff68ull);
L_12fff68:;
    g_addi64(c, 0x507ffu);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x14d14u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    g_mov64(c, 0x35u);
    g_addi64(c, 0x1116u);
    c->x[8] = (uint64_t)(ROR64(c->x[22], 61) & 0x7ull);
    if (c->x[8] == 0) { goto L_12fffac; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x12fffa8ull; f_1993648(c);
    g_ld64_u(c, 0x274u);
L_12fffac:;
    g_ld64_u(c, 0xa68u);
    c->x[8] = (uint64_t)(c->x[8] - c->x[20]);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[10] = (uint64_t)(0ull | 0xfffffffffffffffull);
    g_addsub_rs(c, 0x1a93fu);
    if (COND_CS(c)) { goto L_1300034; }
    c->x[8] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xc000000000000000ull) | (ROR64(c->x[8], 2) & 0x3fffffffffffffffull));
    g_addsub_rs(c, 0x1d91fu);
    g_csel(c, 0x9a2d7u);
    g_ld64_u(c, 0x676u);
    c->x[8] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    if (c->x[23] == 0) { goto L_13000bc; }
    c->x[8] = (uint64_t)(ROR64(c->x[23], 61) & 0x7ull);
    if (c->x[8] == 0) { goto L_1300044; }
    c->x[1] = 0x1cdeb82ull;
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x12ffff8ull; f_1993658(c);
    g_ld64_r(c, 8, 0x25ea178u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x3e8u);
    g_ld64_r(c, 8, 0x25ea180u);
    g_ld64_u(c, 0x113u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x130001cull; f_1993668(c);
    c->x[1] = (uint64_t)(0x1cde000ull);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0xbc6021u);
    c->x[30] = 0x1300030ull; f_1993678(c);
    c->x[30] = 0x1300034ull; f_1993688(c);
L_1300034:;
    g_ld64_u(c, 0x676u);
    c->x[8] = (uint64_t)(c->x[22] - c->x[20]);
    c->x[24] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[8] >> 63) & 1)) & 0xe000000000000000ull) | (ROR64(c->x[8], 3) & 0x1fffffffffffffffull));
    c->x[23] = (uint64_t)(0ull | 0x1fffffffffffffffull);
L_1300044:;
    c->x[0] = (uint64_t)(ROR64(c->x[23], 61) & 0xfffffffffffffff8ull);
    c->x[30] = 0x130004cull; f_19935a8(c);
L_130004c:;
    g_ld64_u(c, 0x2a8u);
    c->x[9] = (uint64_t)(c->x[0] + (c->x[24] << 3));
    c->x[2] = (uint64_t)(c->x[22] - c->x[20]);
    g_mov64(c, 0x136u);
    c->x[23] = (uint64_t)(c->x[0] + (c->x[23] << 3));
    c->x[21] = (uint64_t)(c->x[9] - c->x[2]);
    g_ldst_s(c, 0x84ec8u);
    g_addsub_is(c, 0x2c5fu);
    if (COND_LT(c)) { goto L_130007c; }
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    hle_memcpy(c);
L_130007c:;
    g_stp64_d(c, 0x14ed5u);
    g_st64_u(c, 0xa77u);
    if (c->x[20] == 0) { goto L_13000a4; }
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    TAIL_CALL(f_19935d8(c));
L_13000a4:;
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_addi64(c, 0x503ffu);
    return;
L_13000bc:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    __asm__ volatile("" ::: "memory"); goto L_130004c;
}
void f_13000c4(Cpu *c) {
    FN_ENTER(0x13000c4ull);
L_13000c4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2626b00ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x13000e0ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x13000e8ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x13000f0ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x13000f8ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1300100ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1300108ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1300118(Cpu *c) {
    FN_ENTER(0x1300118ull);
L_1300118:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2626000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xb00273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1300148ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1300158ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1300174ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1300184ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x13001a0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x13001b0ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x13001ccull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x13001dcull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x13001f4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1300204ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x13000c4ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_1300234(Cpu *c) {
    FN_ENTER(0x1300234ull);
L_1300234:;
    v_st_s(c, 0xe86fe8u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1300254ull; f_11e9668(c);
    g_ld64_r(c, 8, 0x25f2f38u);
    g_st64_u(c, 0x129fu);
    g_stp64_d(c, 0xb53ffu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xa93u);
    v_st_u(c, 0x6e88u);
    g_st64_u(c, 0x288u);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0x97fddu);
    c->x[1] = (uint32_t)(0u | 0x1u);
    v_ld_s(c, 0x182fe8u);
    TAIL_CALL(f_11e96a0(c));
}
void f_130028c(Cpu *c) {
    FN_ENTER(0x130028cull);
L_130028c:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x35d09u);
    g_addi64(c, 0x3e8u);
    rt_blr(c, 9, 0x13002b4u);
    g_ld64_u(c, 0x3e8u);
    if (c->x[8] == 0) { goto L_13002cc; }
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_13002f0; }
    c->x[30] = 0x13002c8ull; f_1993698(c);
    goto L_13002f0;
L_13002cc:;
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1a508u);
    rt_blr(c, 8, 0x13002dcu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_13002ec; }
    c->x[30] = 0x13002ecull; f_1993698(c);
L_13002ec:;
    if (((c->x[20] >> 0) & 1) == 0) { goto L_1300364; }
L_13002f0:;
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1a508u);
    rt_blr(c, 8, 0x1300300u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1300358; }
    g_ld64_u(c, 0xa62u);
    g_ld64_u(c, 0x2c41u);
    c->x[3] = (uint32_t)(0x5u);
    c->x[4] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x1300318ull; f_130037c(c);
    if (c->x[0] == 0) { goto L_1300358; }
    v_ld_u(c, 0x800u);
    sl_gen(c, LOP_SHLLI, 2, 2, 0, 3, 0, 0, 0, 2, 0, -1, 0, 0, -1, 0x0ull);
    fp_scalar_fromint_d(c, 0, 0, 0, 0);
    v_st_u(c, 0x8e60u);
    v_ld_u(c, 0x2800u);
    sl_gen(c, LOP_SHLLI, 2, 2, 0, 3, 0, 0, 0, 2, 0, -1, 0, 0, -1, 0x0ull);
    fp_scalar_fromint_d(c, 0, 0, 0, 0);
    v_st_u(c, 0xae60u);
    v_ld_u(c, 0x4800u);
    sl_gen(c, LOP_SHLLI, 2, 2, 0, 3, 0, 0, 0, 2, 0, -1, 0, 0, -1, 0x0ull);
    fp_scalar_fromint_d(c, 0, 0, 0, 0);
    v_st_u(c, 0xce60u);
    c->x[30] = 0x1300350ull; f_19935d8(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_1300368;
L_1300358:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1300360ull; f_1300544(c);
    goto L_1300368;
L_1300364:;
    c->x[0] = (uint32_t)(0u | 0u);
L_1300368:;
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_130037c(Cpu *c) {
    FN_ENTER(0x130037cull);
L_130037c:;
    g_addi64(c, 0xc07ffu);
    v_stp_p(c, 0x537d09u);
    g_stp64_d(c, 0x197f7cu);
    g_stp64_d(c, 0x1d7f3au);
    g_stp64_d(c, 0x217ef8u);
    g_stp64_d(c, 0x257eb6u);
    g_stp64_d(c, 0x297e74u);
    g_stp64_d(c, 0x2d7fddu);
    g_addi64(c, 0xb03fdu);
    g_mov64(c, 0x33u);
    g_addi64(c, 0x403e0u);
    g_mov64(c, 0x41u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[4]);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[3]);
    c->x[30] = 0x13003b8ull; f_13ea66c(c);
    g_addi64(c, 0x303e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x13003ccull; f_13ea64c(c);
    g_ld32_u(c, 0x43e8u);
    c->x[25] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[23]);
    g_st32_u(c, 0x1be8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[23]);
    g_st32_u(c, 0x17e8u);
    g_addsub_rs(c, 0x1233fu);
    if (COND_GT(c)) { goto L_1300408; }
    g_ld32_u(c, 0x47e8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[21]);
    g_st32_u(c, 0x2be8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[21]);
    g_st32_u(c, 0x13e9u);
    g_st32_u(c, 0x27e8u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_LE(c)) { goto L_1300410; }
L_1300408:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_130051c;
L_1300410:;
    g_ld32_u(c, 0x4be8u);
    c->x[9] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[23]);
    g_st32_u(c, 0xfe9u);
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[23] * (uint32_t)c->x[23]);
    c->x[9] = (uint32_t)(0u + (uint32_t)c->x[9] * (uint32_t)c->x[21]);
    c->x[21] = (uint64_t)(0x25ea000ull);
    c->x[9] = (uint32_t)(ROR32((uint32_t)c->x[9], 31) & 0xfffffffeu);
    fp_fromint_s(c, 8, (uint32_t)c->x[9], 32, 0, 0);
    c->x[22] = (uint32_t)((uint32_t)c->x[8] + (uint32_t)c->x[23]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - 0x1u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[23]);
    g_st32_u(c, 0x23e8u);
    c->x[8] = (uint32_t)(0u - (uint32_t)c->x[23]);
    g_ld64_u(c, 0x6beb5u);
    g_st32_u(c, 0x1fe8u);
    g_ld64_r(c, 23, 0x25ead70u);
    c->x[20] = (uint64_t)(0ull | 0ull);
L_1300458:;
    g_ld32_u(c, 0x1be8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[25] - (uint32_t)c->x[8]);
    c->x[8] = (uint32_t)(0u + (uint32_t)c->x[8] * (uint32_t)c->x[8]);
    g_st32_u(c, 0x2fe8u);
    g_ldp32_d(c, 0x77f88u);
    g_addsub_rs(c, 0x1591fu);
    if (COND_GT(c)) { goto L_130050c; }
L_1300474:;
    g_ldp32_d(c, 0x157d28u);
    c->x[8] = (uint32_t)((uint32_t)c->x[28] - (uint32_t)c->x[8]);
    g_ldp32_d(c, 0xf7f58u);
    c->x[27] = (uint32_t)((uint32_t)c->x[9] + (uint32_t)c->x[8] * (uint32_t)c->x[8]);
L_1300484:;
    c->x[26] = (uint32_t)((uint32_t)c->x[26] + 0x1u);
    g_stp32_d(c, 0x197f99u);
    g_addi64(c, 0x303e1u);
    g_st32_u(c, 0x3bfau);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x13004a4u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x13004b0u);
    g_ld64_u(c, 0x2a8u);
    g_addsub_rs(c, 0x1a01fu);
    c->x[8] = (uint32_t)((uint32_t)c->x[27] + (uint32_t)c->x[24] * (uint32_t)c->x[24]);
    fp_fromint_s(c, 9, (uint32_t)c->x[8], 32, 0, 0);
    g_ld64_u(c, 0x2e9u);
    if (COND_NE(c)) (void)subs64(c, c->x[0], c->x[9]); else c->nzcv = 0x40000000ull;
    fp_ccmp_s(c, COND_EQ(c), 9, 8, 0x0u);
    if (COND_PL(c)) { goto L_13004f0; }
    c->x[0] = (uint32_t)(0u | 0xcu);
    c->x[30] = 0x13004d8ull; f_19935a8(c);
    g_ld32_u(c, 0x3be8u);
    g_mov64(c, 0x14u);
    g_st32_u(c, 0xa88u);
    g_ld64_u(c, 0x1be8u);
    v_bin_p(c, 0x3a528u | ((uint32_t)VOP_ORR << 18));
    g_st64_u(c, 0x288u);
L_13004f0:;
    c->x[24] = (uint32_t)((uint32_t)c->x[24] + 0x1u);
    g_addsub_rs(c, 0x15b5fu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1300484; }
    g_ld32_u(c, 0x27e8u);
    g_addsub_rs(c, 0x1239fu);
    c->x[28] = (uint32_t)((uint32_t)c->x[28] + 0x1u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1300474; }
L_130050c:;
    g_ld32_u(c, 0x17e8u);
    g_addsub_rs(c, 0x1233fu);
    c->x[25] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1300458; }
L_130051c:;
    v_ldp_p(c, 0x537d09u);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x2d7fddu);
    g_ldp64_d(c, 0x297e74u);
    g_ldp64_d(c, 0x257eb6u);
    g_ldp64_d(c, 0x217ef8u);
    g_ldp64_d(c, 0x1d7f3au);
    g_ldp64_d(c, 0x197f7cu);
    g_addi64(c, 0xc03ffu);
    return;
}
void f_1300544(Cpu *c) {
    FN_ENTER(0x1300544ull);
L_1300544:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa68u);
    g_ldp64_d(c, 0x32015u);
    if (c->x[0] == 0) { goto L_1300574; }
    c->x[30] = 0x130056cull; f_19936d8(c);
    g_mov64(c, 0x14u);
    goto L_1300578;
L_1300574:;
    c->x[20] = (uint64_t)(0ull | 0ull);
L_1300578:;
    if (c->x[21] == 0) { goto L_13005b8; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25eb000ull);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0xd021u);
    g_ld64_u(c, 0x6ac42u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1300598ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_13005b8; }
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x8116u);
    g_stp64_d(c, 0x17e80u);
    if (c->x[20] == 0) { goto L_13005c4; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x13005b4ull; f_19936c8(c);
    goto L_13005c4;
L_13005b8:;
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x8116u);
    g_stp64_d(c, 0x17fffu);
L_13005c4:;
    c->x[1] = (uint32_t)(0x5u);
    c->x[3] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x3e0u);
    c->x[2] = (uint32_t)(0u | 0x4u);
    c->x[30] = 0x13005d8ull; f_1331058(c);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2c0u);
    if (c->x[0] == 0) { goto L_13005e8; }
    c->x[30] = 0x13005e8ull; f_1993698(c);
L_13005e8:;
    if (c->x[20] == 0) { goto L_13005f4; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x13005f4ull; f_1993698(c);
L_13005f4:;
    if (c->x[21] == 0) { goto L_1300618; }
    g_ld64_u(c, 0x2a8u);
    g_st64_u(c, 0x1268u);
    g_ld64_u(c, 0x6a8u);
    g_st64_u(c, 0x1668u);
    g_ld64_u(c, 0xaa8u);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_st64_u(c, 0x1a68u);
    goto L_130061c;
L_1300618:;
    c->x[0] = (uint32_t)(0u | 0u);
L_130061c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1300630(Cpu *c) {
    FN_ENTER(0x1300630ull);
L_1300630:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x52908u);
    rt_blr(c, 8, 0x1300650u);
    g_ld64_u(c, 0x8u);
    v_ldp_p(c, 0x1b4c03u);
    v_ldp_p(c, 0x2b4c41u);
    g_ld64_u(c, 0x1501u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
}
void f_130066c(Cpu *c) {
    FN_ENTER(0x130066cull);
L_130066c:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x800u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x52908u);
    rt_blr(c, 8, 0x1300684u);
    c->x[30] = 0x1300688ull; f_13027c4(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[0]);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_1300698(Cpu *c) {
    FN_ENTER(0x1300698ull);
L_1300698:;
    TAIL_CALL(f_19935d8(c));
}
void f_130069c(Cpu *c) {
    FN_ENTER(0x130069cull);
L_130069c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2626ba8ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x13006b8ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x13006c0ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x13006c8ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x13006d0ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x13006d8ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x13006e0ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_13006f0(Cpu *c) {
    FN_ENTER(0x13006f0ull);
L_13006f0:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2626000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xba8273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1300720ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1300730ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x130074cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x130075cull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x1300778ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1300788ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x13007a4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x13007b4ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x13007ccull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x13007dcull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x130069cull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_130080c(Cpu *c) {
    FN_ENTER(0x130080cull);
L_130080c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0xa68u);
    if ((uint32_t)c->x[8] == 0) { goto L_1300848; }
    c->x[20] = (uint32_t)(0u | 0u);
L_1300828:;
    g_ld64_u(c, 0x269u);
    g_ldst_x(c, 0x53d120u);
    if (c->x[0] == 0) { goto L_130083c; }
    c->x[30] = 0x1300838ull; f_19935d8(c);
    g_ld32_u(c, 0xa68u);
L_130083c:;
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    g_addsub_rs(c, 0x1229fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1300828; }
L_1300848:;
    g_ld64_u(c, 0x260u);
    if (c->x[0] == 0) { goto L_1300854; }
    c->x[30] = 0x1300854ull; f_19935c8(c);
L_1300854:;
    g_ld32_u(c, 0x1a68u);
    if ((uint32_t)c->x[8] == 0) { goto L_1300880; }
    c->x[20] = (uint32_t)(0u | 0u);
L_1300860:;
    g_ld64_u(c, 0xa69u);
    g_ldst_x(c, 0x53d120u);
    if (c->x[0] == 0) { goto L_1300874; }
    c->x[30] = 0x1300870ull; f_19935d8(c);
    g_ld32_u(c, 0x1a68u);
L_1300874:;
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    g_addsub_rs(c, 0x1229fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1300860; }
L_1300880:;
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_130088c; }
    c->x[30] = 0x130088cull; f_19935c8(c);
L_130088c:;
    g_ld32_u(c, 0x2a68u);
    if ((uint32_t)c->x[8] == 0) { goto L_13008b8; }
    c->x[20] = (uint32_t)(0u | 0u);
L_1300898:;
    g_ld64_u(c, 0x1269u);
    g_ldst_x(c, 0x53d120u);
    if (c->x[0] == 0) { goto L_13008ac; }
    c->x[30] = 0x13008a8ull; f_19935d8(c);
    g_ld32_u(c, 0x2a68u);
L_13008ac:;
    c->x[20] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    g_addsub_rs(c, 0x1229fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1300898; }
L_13008b8:;
    g_ld64_u(c, 0x1260u);
    if (c->x[0] == 0) { goto L_13008cc; }
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935c8(c));
L_13008cc:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_13008d8(Cpu *c) {
    FN_ENTER(0x13008d8ull);
L_13008d8:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x55u);
    c->x[22] = (uint64_t)(ROR64(c->x[21], 61) & 0x7fffffff8ull);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x33u);
    g_st64_u(c, 0xa9fu);
    g_st32_u(c, 0x1a9fu);
    g_st64_u(c, 0x129fu);
    g_st32_u(c, 0x2a9fu);
    g_st64_u(c, 0x1a9fu);
    g_stp32_d(c, 0x1d52bfu);
    c->x[30] = 0x130091cull; f_19935b8(c);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2c2u);
    g_mov64(c, 0x17u);
    hle_memset(c);
    g_st64_u(c, 0x297u);
    g_addsub_is(c, 0x2abfu);
    g_st32_u(c, 0xa95u);
    if (COND_LT(c)) { goto L_1300990; }
    c->x[22] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint64_t)(0ull | 0ull);
    c->x[24] = (uint64_t)(0ull | 0x100000000ull);
L_1300948:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x1300950ull; f_19935a8(c);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x157ffu);
    c->x[30] = 0x130095cull; f_12e5148(c);
    g_ld64_u(c, 0x288u);
    c->x[9] = (uint64_t)(((uint64_t)(-(int64_t)((c->x[22] >> 63) & 1)) & 0xfffffff800000000ull) | (ROR64(c->x[22], 29) & 0x7ffffffffull));
    c->x[2] = (uint32_t)(0u | 0x40u);
    g_ldst_x(c, 0x19a515u);
    g_ld64_u(c, 0x288u);
    g_ldst_x(c, 0x5bde61u);
    g_ldst_x(c, 0x1ba500u);
    hle_memcpy(c);
    g_ld32_u(c, 0x3e88u);
    g_addi64(c, 0x12f7u);
    c->x[22] = (uint64_t)(c->x[22] + c->x[24]);
    g_addsub_rs(c, 0x122ffu);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1300948; }
L_1300990:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_13009a4(Cpu *c) {
    FN_ENTER(0x13009a4ull);
L_13009a4:;
    g_ld32_u(c, 0x3808u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x3808u);
    return;
}
void f_13009b4(Cpu *c) {
    FN_ENTER(0x13009b4ull);
L_13009b4:;
    g_ldp32_d(c, 0x1d0128u);
    g_addsub_rs(c, 0x1251fu);
    g_csel(c, 0x25ffe0u);
    return;
}
void f_13009c4(Cpu *c) {
    FN_ENTER(0x13009c4ull);
L_13009c4:;
    g_ld32_u(c, 0x3c08u);
    g_addsub_is(c, 0x2908u);
    if (COND_LT(c)) { goto L_13009dc; }
    g_ld64_u(c, 0x9u);
    g_ldst_x(c, 0x53a120u);
    return;
L_13009dc:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_13009e4(Cpu *c) {
    FN_ENTER(0x13009e4ull);
L_13009e4:;
    g_ld64_u(c, 0x8u);
    g_ldst_x(c, 0x538500u);
    return;
}
void f_13009f0(Cpu *c) {
    FN_ENTER(0x13009f0ull);
L_13009f0:;
    g_ld64_u(c, 0x8u);
    g_ldst_x(c, 0x518502u);
    return;
}
void f_13009fc(Cpu *c) {
    FN_ENTER(0x13009fcull);
L_13009fc:;
    g_ld32_u(c, 0x3c00u);
    return;
}
void f_1300a04(Cpu *c) {
    FN_ENTER(0x1300a04ull);
L_1300a04:;
    g_st32_u(c, 0x3c01u);
    return;
}
void f_1300a0c(Cpu *c) {
    FN_ENTER(0x1300a0cull);
L_1300a0c:;
    g_ld32_u(c, 0x3800u);
    return;
}
void f_1300a14(Cpu *c) {
    FN_ENTER(0x1300a14ull);
L_1300a14:;
    g_st32_u(c, 0x3801u);
    return;
}
void f_1300a1c(Cpu *c) {
    FN_ENTER(0x1300a1cull);
L_1300a1c:;
    g_ld64_u(c, 0x29u);
    v_ld_u(c, 0x6e922u);
    fp_imm_s(c, 3, 0x3f800000u);
    fp_op_p(c, 0xc42u | ((uint32_t)FOP_ADD << 15));
    fp_imm_d(c, 3, 0x3fe0000000000000ull);
    g_ld64_u(c, 0x8u);
    c->x[9] = (uint32_t)(fp_toint_s(c, 3, 0, 32, 0, 2));
    g_ldst_x(c, 0x538908u);
    fp_fromint_d(c, 2, (uint32_t)c->x[9], 32, 0, 0);
    fp_op_p(c, 0x100c42u | ((uint32_t)FOP_MUL << 15));
    v_ldp_p(c, 0x12020u);
    v_ld_u(c, 0x4903u);
    sl_gen(c, LOP_SHLLI, 2, 2, 0, 3, 0, 0, 0, 2, 0, -1, 0, 0, -1, 0x0ull);
    fp_scalar_fromint_d(c, 0, 0, 0, 0);
    sl_gen(c, LOP_SHLLI, 2, 2, 3, 3, 0, 0, 3, 2, 0, -1, 0, 0, -1, 0x0ull);
    fp_scalar_fromint_d(c, 0, 0, 3, 3);
    sl_gen(c, LOP_SHLLI, 2, 2, 1, 3, 0, 0, 1, 2, 0, -1, 0, 0, -1, 0x0ull);
    fp_scalar_fromint_d(c, 0, 0, 1, 1);
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100862u | ((uint32_t)FOP_ADD << 15));
    TAIL_CALL(f_13fbe74(c));
}
void f_1300a70(Cpu *c) {
    FN_ENTER(0x1300a70ull);
L_1300a70:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ldp64_d(c, 0x10675u);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_1300a94; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1300a94ull; f_19936c8(c);
L_1300a94:;
    v_ld_u(c, 0x6eaa2u);
    fp_imm_s(c, 3, 0x3f800000u);
    fp_op_p(c, 0xc42u | ((uint32_t)FOP_ADD << 15));
    g_ld32_u(c, 0x3a88u);
    g_ld64_u(c, 0x289u);
    fp_imm_d(c, 3, 0x3fe0000000000000ull);
    g_ldst_x(c, 0x5ba128u);
    v_ldp_p(c, 0x12020u);
    sl_gen(c, LOP_SHLLI, 2, 2, 1, 3, 0, 0, 1, 2, 0, -1, 0, 0, -1, 0x0ull);
    c->x[9] = (uint32_t)(fp_toint_s(c, 3, 0, 32, 0, 2));
    sl_gen(c, LOP_SHLLI, 2, 2, 0, 3, 0, 0, 0, 2, 0, -1, 0, 0, -1, 0x0ull);
    fp_scalar_fromint_d(c, 0, 0, 1, 1);
    fp_scalar_fromint_d(c, 0, 0, 0, 0);
    fp_fromint_d(c, 2, (uint32_t)c->x[9], 32, 0, 0);
    fp_op_p(c, 0x100c42u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x4903u);
    sl_gen(c, LOP_SHLLI, 2, 2, 3, 3, 0, 0, 3, 2, 0, -1, 0, 0, -1, 0x0ull);
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_ADD << 15));
    fp_scalar_fromint_d(c, 0, 0, 3, 3);
    fp_op_p(c, 0x100862u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x1300ae8ull; f_13fbe74(c);
    g_mov64(c, 0x14u);
    if (c->x[19] == 0) { goto L_1300af8; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1300af8ull; f_1993698(c);
L_1300af8:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1300b0c(Cpu *c) {
    FN_ENTER(0x1300b0cull);
L_1300b0c:;
    g_ld32_u(c, 0x3808u);
    g_ld64_u(c, 0x9u);
    g_ldst_x(c, 0x5ba128u);
    v_ld_u(c, 0x4902u);
    v_ldp_p(c, 0x12020u);
    sl_gen(c, LOP_SHLLI, 2, 2, 1, 3, 0, 0, 1, 2, 0, -1, 0, 0, -1, 0x0ull);
    sl_gen(c, LOP_SHLLI, 2, 2, 0, 3, 0, 0, 0, 2, 0, -1, 0, 0, -1, 0x0ull);
    sl_gen(c, LOP_SHLLI, 2, 2, 2, 3, 0, 0, 2, 2, 0, -1, 0, 0, -1, 0x0ull);
    fp_scalar_fromint_d(c, 0, 0, 1, 1);
    fp_scalar_fromint_d(c, 0, 0, 0, 0);
    fp_scalar_fromint_d(c, 0, 0, 2, 2);
    TAIL_CALL(f_13fbe74(c));
}
void f_1300b3c(Cpu *c) {
    FN_ENTER(0x1300b3cull);
L_1300b3c:;
    g_addsub_rs(c, 0x1841fu);
    if (COND_EQ(c)) { goto L_1300bc4; }
    if (c->x[1] == 0) { goto L_1300bbc; }
    g_ld32_u(c, 0x828u);
    g_ld32_u(c, 0x809u);
    g_addsub_rs(c, 0x1251fu);
    if (COND_NE(c)) { goto L_1300bbc; }
    if ((uint32_t)c->x[8] == 0) { goto L_1300bcc; }
    g_ld64_u(c, 0xau);
    g_ld64_u(c, 0x2bu);
    c->x[9] = (uint32_t)(0u | 0u);
L_1300b68:;
    c->x[12] = (uint32_t)(0u | (uint32_t)c->x[9]);
    c->x[13] = (uint64_t)(ROR64(c->x[12], 61) & 0xfffffffffffffff8ull);
    g_ldst_x(c, 0x1bb54cu);
    g_ld64_u(c, 0x18eu);
    g_ldst_x(c, 0x1bb56du);
    g_ld64_u(c, 0x1afu);
    g_addsub_rs(c, 0x13ddfu);
    if (COND_NE(c)) { goto L_1300bbc; }
    c->x[15] = (uint64_t)(ROR64(c->x[15], 32) & 0xffffffffull);
    c->x[14] = (uint64_t)(ROR64(c->x[14], 32) & 0xffffffffull);
    g_addsub_rs(c, 0x13ddfu);
    if (COND_NE(c)) { goto L_1300bbc; }
    g_ld32_u(c, 0x98cu);
    g_ld32_u(c, 0x9adu);
    g_addsub_rs(c, 0x1359fu);
    if (COND_NE(c)) { goto L_1300bbc; }
    c->x[9] = (uint32_t)((uint32_t)c->x[9] + 0x1u);
    g_addsub_rs(c, 0x1213fu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1300b68; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_1300bbc:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
L_1300bc4:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_1300bcc:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_1300bd4(Cpu *c) {
    FN_ENTER(0x1300bd4ull);
L_1300bd4:;
    g_ldst_s(c, 0x1b0cff9u);
    g_stp64_d(c, 0x57ef8u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x15u);
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x1300bf8ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x13u);
    hle_memcpy(c);
    g_ld32_u(c, 0xab7u);
    c->x[22] = (uint64_t)(ROR64(c->x[23], 61) & 0xfffffffffffffff8ull);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1300c18ull; f_19935b8(c);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2c2u);
    g_mov64(c, 0x14u);
    hle_memset(c);
    if ((uint32_t)c->x[23] == 0) { goto L_1300c60; }
    g_ld64_u(c, 0x2b8u);
    c->x[22] = (uint64_t)(0ull | 0ull);
L_1300c34:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x1300c3cull; f_19935a8(c);
    c->x[25] = (uint64_t)(ROR64(c->x[22], 61) & 0xfffffffffffffff8ull);
    g_ldst_x(c, 0x1be701u);
    c->x[2] = (uint32_t)(0u | 0x40u);
    g_mov64(c, 0x15u);
    hle_memcpy(c);
    g_addi64(c, 0x12d6u);
    g_ldst_x(c, 0x19e695u);
    g_addsub_rs(c, 0x15edfu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_1300c34; }
L_1300c60:;
    g_st64_u(c, 0x274u);
    g_st32_u(c, 0xa77u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_ldp64_d(c, 0x57ef8u);
    g_ldst_s(c, 0x505ff9u);
    return;
}
void f_1300c84(Cpu *c) {
    FN_ENTER(0x1300c84ull);
L_1300c84:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2626c50ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1300ca0ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1300ca8ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1300cb0ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1300cb8ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1300cc0ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1300cc8ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1300cd8(Cpu *c) {
    FN_ENTER(0x1300cd8ull);
L_1300cd8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2626000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xc50273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1300d08ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1300d18ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1300d34ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1300d44ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x1300d60ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1300d70ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1300d8cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1300d9cull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1300db4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1300dc4ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x1300c84ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_1300df4(Cpu *c) {
    FN_ENTER(0x1300df4ull);
L_1300df4:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x1300e10ull; f_107153c(c);
    c->x[0] = (uint32_t)(0u | 0x10u);
    c->x[30] = 0x1300e18ull; f_19935a8(c);
    g_mov64(c, 0x15u);
    c->x[0] = (uint32_t)(0u | 0x100u);
    c->x[30] = 0x1300e24ull; f_19935b8(c);
    c->x[2] = (uint32_t)(0u | 0x100u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x2a0u);
    hle_memset(c);
    c->x[8] = (uint32_t)(0u | 0x20u);
    g_st32_u(c, 0xaa8u);
    g_stp64_d(c, 0x75275u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1300e50(Cpu *c) {
    FN_ENTER(0x1300e50ull);
L_1300e50:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xe60u);
    g_ld64_u(c, 0x8u);
    if (c->x[8] == 0) { goto L_1300e78; }
    g_mov64(c, 0x100u);
    c->x[30] = 0x1300e74ull; f_19935c8(c);
    g_ld64_u(c, 0xe60u);
L_1300e78:;
    if (c->x[0] == 0) { goto L_1300e80; }
    c->x[30] = 0x1300e80ull; f_19935d8(c);
L_1300e80:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1071580(c));
}
void f_1300e90(Cpu *c) {
    FN_ENTER(0x1300e90ull);
L_1300e90:;
    v_stp_p(c, 0x3c3fd09u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x73u);
    g_ld64_u(c, 0x268u);
    v_ld_u(c, 0x1ee69u);
    g_ld64_u(c, 0x29d08u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x260u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    rt_blr(c, 8, 0x1300eccu);
    v_ld_u(c, 0x2c01u);
    v_ld_u(c, 0x22e62u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    v_bin_p(c, 0x3a520u | ((uint32_t)VOP_ORR << 18));
    g_ldp64_d(c, 0xd7fddu);
    v_bin_p(c, 0x3a103u | ((uint32_t)VOP_ORR << 18));
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    v_ldp_p(c, 0x42fd09u);
    TAIL_CALL(f_1300efc(c));
}
void f_1300efc(Cpu *c) {
    FN_ENTER(0x1300efcull);
L_1300efc:;
    g_addi64(c, 0x707ffu);
    v_stp_p(c, 0x137d4bu);
    g_st64_u(c, 0x1bf7u);
    v_stp_p(c, 0x237d09u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    v_bin_p(c, 0x38c68u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38849u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3842au | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3800bu | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1300f3cull; f_10716a8(c);
    g_ld64_u(c, 0x1260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x2c1u);
    g_mov64(c, 0x2a2u);
    rt_blr(c, 8, 0x1300f54u);
    g_ld64_u(c, 0x1260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd08u);
    rt_blr(c, 8, 0x1300f64u);
    g_ld64_u(c, 0x2c8u);
    v_ldp_p(c, 0x7b5420u);
    v_ld_u(c, 0x22ea2u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x3e0u);
    g_ld64_u(c, 0x2117u);
    c->x[30] = 0x1300f80ull; f_13ea658(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 23, 0x1300f8cu);
    c->x[1] = (uint32_t)(0x5u);
    c->x[30] = 0x1300f94ull; f_13e50dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1300ff4; }
    v_ld_u(c, 0x1eea0u);
    fp_imm_d(c, 1, 0x3fe0000000000000ull);
    fp_op_p(c, 0x100402u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x6800u);
    c->x[8] = (uint32_t)(fp_toint_d(c, 2, 0, 32, 0, 2));
    v_ld_u(c, 0x22ea2u);
    fp_op_p(c, 0x100441u | ((uint32_t)FOP_ADD << 15));
    g_ld64_u(c, 0x1260u);
    c->x[9] = (uint32_t)(fp_toint_d(c, 2, 0, 32, 0, 1));
    g_ld32_u(c, 0x682u);
    fp_fromint_d(c, 1, (uint32_t)c->x[8], 32, 0, 0);
    fp_cmp_p(c, 0x801u);
    fp_fromint_d(c, 0, (uint32_t)c->x[9], 32, 0, 0);
    fp_dp1_p(c, 0x6841u);
    g_csel(c, 0x20ffeau);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[10]);
    fp_cmp_p(c, 0x820u);
    g_csel(c, 0x20ffe8u);
    c->x[3] = (uint32_t)((uint32_t)c->x[9] - (uint32_t)c->x[8]);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x1300ff0u);
    g_mov64(c, 0x14u);
L_1300ff4:;
    g_ld64_u(c, 0x1260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    v_bin_p(c, 0x3ad60u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a941u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a522u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x1301010u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1301024ull; f_1301094(c);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x1260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1301038u);
    v_ldp_p(c, 0x237d09u);
    g_mov64(c, 0x280u);
    v_ldp_p(c, 0x137d4bu);
    g_ld64_u(c, 0x1bf7u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_130105c(Cpu *c) {
    FN_ENTER(0x130105cull);
L_130105c:;
    v_bin_p(c, 0x38003u | ((uint32_t)VOP_ORR << 18));
    v_ldp_p(c, 0x10c20u);
    v_ld_u(c, 0x4864u);
    fp_scalar_fromint_s(c, 0, 0, 0, 0);
    fp_scalar_fromint_s(c, 0, 0, 1, 1);
    fp_imm_s(c, 2, 0x3f000000u);
    fp_scalar_fromint_s(c, 0, 0, 4, 4);
    fp_op_p(c, 0x821u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x800u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x882u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x1021u);
    fp_dp1_p(c, 0x1000u);
    fp_dp1_p(c, 0x1042u);
    TAIL_CALL(f_1300efc(c));
}
void f_1301094(Cpu *c) {
    FN_ENTER(0x1301094ull);
L_1301094:;
    v_stp_p(c, 0x393fd09u);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    g_st32_u(c, 0x169fu);
    c->x[30] = 0x13010d4ull; f_12e52c4(c);
    g_mov64(c, 0x2c0u);
    v_stp_p(c, 0x315000u);
    c->x[30] = 0x13010e0ull; f_10716a8(c);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x13010ecull; f_1071590(c);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x13010f4ull; f_10718ac(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_13012c8; }
    c->x[25] = (uint32_t)(0u | 0u);
    c->x[26] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x293u);
L_1301104:;
    c->x[25] = (uint32_t)((uint32_t)c->x[25] + 0x1u);
    g_addsub_is(c, 0x18eb3fu);
    if (COND_GT(c)) { goto L_1301244; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1301118ull; f_10716b0(c);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x17u);
    c->x[30] = 0x1301124ull; f_12e5304(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1301240; }
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1301134ull; f_12e52c4(c);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2a1u);
    v_bin_p(c, 0x38009u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x1301144ull; f_12e52c4(c);
    g_st8_u(c, 0xa2fau);
    g_ldp64_d(c, 0x75801u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    fp_cmp_p(c, 0x9u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x2e2u);
    g_mov64(c, 0x2a3u);
    g_csel(c, 0xa4ef3u);
    rt_blr(c, 8, 0x130116cu);
    g_addsub_is(c, 0x281fu);
    if (COND_LT(c)) { goto L_1301230; }
    c->x[27] = (uint64_t)(0ull | 0ull);
    c->x[28] = (uint32_t)(0u | (uint32_t)c->x[0]);
L_130117c:;
    g_ld64_u(c, 0xec8u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x2e0u);
    g_ldst_x(c, 0x5bed18u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x1301194ull; f_12e52c4(c);
    v_ld_u(c, 0x16ae1u);
    v_ld_u(c, 0x1ab02u);
    fp_op_p(c, 0x401u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x800u | ((uint32_t)FOP_ADD << 15));
    v_stp_p(c, 0x596001u);
    fp_cmp_p(c, 0x101u);
    if (COND_PL(c)) { goto L_1301224; }
    v_ld_u(c, 0xaae1u);
    g_mov64(c, 0x300u);
    fp_op_p(c, 0x409u | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x13011c0ull; f_12e5360(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_13011d0; }
    v_ld_u(c, 0xab00u);
    fp_cmp_p(c, 0x9u);
    if (COND_PL(c)) { goto L_1301224; }
L_13011d0:;
    g_mov64(c, 0x300u);
    g_mov64(c, 0x2a1u);
    g_st64_u(c, 0x1317u);
    v_st_u(c, 0xab09u);
    c->x[30] = 0x13011e4ull; f_12e52c4(c);
    v_ld_u(c, 0x1ab01u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    g_mov64(c, 0x300u);
    v_st_u(c, 0xcb00u);
    c->x[30] = 0x13011f8ull; f_12e5360(c);
    v_ldp_p(c, 0x296020u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_ADD << 15));
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1301214; }
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x301u);
    c->x[30] = 0x1301210ull; f_10717a0(c);
    goto L_1301224;
L_1301214:;
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x301u);
    v_st_u(c, 0xeb00u);
    c->x[30] = 0x1301224ull; f_1071590(c);
L_1301224:;
    g_addi64(c, 0x137bu);
    g_addsub_rs(c, 0x16f9fu);
    if (COND_NE(c)) { __asm__ volatile("" ::: "memory"); goto L_130117c; }
L_1301230:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1301238ull; f_10718ac(c);
    if (((c->x[0] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_1301104; }
    goto L_1301244;
L_1301240:;
    g_mov64(c, 0x2b3u);
L_1301244:;
    g_addsub_rs(c, 0x1d27fu);
    if (COND_EQ(c)) { goto L_13012c8; }
    c->x[20] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint64_t)(0ull | 0xfffffffffffffff8ull);
    g_mov64(c, 0x268u);
L_1301258:;
    g_ld64_u(c, 0x1108u);
    g_addi64(c, 0x82f7u);
    g_addi64(c, 0x1294u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1301258; }
    g_addi64(c, 0x82f6u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1301274ull; f_19935b8(c);
    c->x[1] = (uint32_t)(0u | 0u);
    g_mov64(c, 0x2c2u);
    g_mov64(c, 0x15u);
    hle_memset(c);
    g_ldst_x(c, 0x19deb3u);
    g_ld64_u(c, 0x1268u);
    if (c->x[8] == 0) { goto L_13012a4; }
    c->x[9] = (uint64_t)(c->x[21] + c->x[23]);
    g_addi64(c, 0x8529u);
L_1301298:;
    g_ldst_s(c, 0x1f84d28u);
    g_ld64_u(c, 0x1108u);
    if (c->x[8] != 0) { __asm__ volatile("" ::: "memory"); goto L_1301298; }
L_13012a4:;
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x13012acull; f_19935a8(c);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x13012bcull; f_13008d8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x13012c4ull; f_19935c8(c);
    goto L_13012cc;
L_13012c8:;
    c->x[19] = (uint64_t)(0ull | 0ull);
L_13012cc:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    v_ldp_p(c, 0x72fd09u);
    return;
}
void f_13012f0(Cpu *c) {
    FN_ENTER(0x13012f0ull);
L_13012f0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2626cf8ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x130130cull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1301314ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x130131cull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1301324ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x130132cull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1301334ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1301344(Cpu *c) {
    FN_ENTER(0x1301344ull);
L_1301344:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2626000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xcf8273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1301374ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1301384ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x13013a0ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x13013b0ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x13013ccull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x13013dcull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x13013f8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1301408ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1301420ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1301430ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    c->x[2] = (uint64_t)(0x25ea000ull);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x13012f0ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ld64_u(c, 0xa442u);
    c->x[30] = 0x1301454ull; f_100019c(c);
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x130145cull; f_19935a8(c);
    fp_imm_d(c, 0, 0x4000000000000000ull);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[2] = (uint32_t)(0u | 0x2u);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1301470ull; f_1060014(c);
    g_mov64(c, 0x260u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x130147cull; f_1060148(c);
    g_ld64_r(c, 8, 0x25f2f40u);
    g_st64_u(c, 0x100u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_1301498(Cpu *c) {
    FN_ENTER(0x1301498ull);
L_1301498:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x13014acull; f_12be48c(c);
    g_ld64_r(c, 8, 0x25f2f48u);
    g_addi64(c, 0x5f8274u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x2f27fu);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_st64_u(c, 0x2f67fu);
    c->x[30] = 0x13014d0ull; f_13ea640(c);
    g_ld64_u(c, 0x2f660u);
    g_st64_u(c, 0x2f27fu);
    g_st64_u(c, 0x2ee7fu);
    g_st64_u(c, 0x2f67fu);
    if (c->x[0] == 0) { goto L_13014e8; }
    c->x[30] = 0x13014e8ull; f_1993698(c);
L_13014e8:;
    g_st8_u(c, 0x17c27fu);
    g_st32_u(c, 0x5f67fu);
    g_ld64_r(c, 9, 0x25eab48u);
    c->x[8] = (uint32_t)(0xbf800000u);
    g_st32_u(c, 0x60668u);
    g_ld32_u(c, 0x928u);
    g_st32_u(c, 0xa88u);
    g_ld64_u(c, 0x128u);
    c->x[0] = (uint32_t)(0u | 0x38u);
    g_st64_u(c, 0x288u);
    g_st8_u(c, 0x18427fu);
    c->x[30] = 0x130151cull; f_19935a8(c);
    fp_imm_d(c, 0, 0x3ff0000000000000ull);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x130152cull; f_12d396c(c);
    g_st64_u(c, 0x30674u);
    g_ld64_r(c, 8, 0x25eacc0u);
    g_ld64_u(c, 0x100u);
    c->x[30] = 0x1301540ull; f_1023d24(c);
    v_st_u(c, 0x30aa60u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1301550(Cpu *c) {
    FN_ENTER(0x1301550ull);
L_1301550:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25f2000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7a508u);
    g_ld64_u(c, 0x2ee74u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[20] == 0) { goto L_1301588; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1301580ull; f_130080c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1301588ull; f_19935d8(c);
L_1301588:;
    g_ld64_u(c, 0x30660u);
    if (c->x[0] == 0) { goto L_130159c; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x130159cu);
L_130159c:;
    g_ld64_u(c, 0x2f660u);
    if (c->x[0] == 0) { goto L_13015a8; }
    c->x[30] = 0x13015a8ull; f_1993698(c);
L_13015a8:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_12be61c(c));
}
void f_13015b8(Cpu *c) {
    FN_ENTER(0x13015b8ull);
L_13015b8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25f2000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7a508u);
    g_ld64_u(c, 0x2ee74u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[20] == 0) { goto L_13015f0; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x13015e8ull; f_130080c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x13015f0ull; f_19935d8(c);
L_13015f0:;
    g_ld64_u(c, 0x30660u);
    if (c->x[0] == 0) { goto L_1301604; }
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1301604u);
L_1301604:;
    g_ld64_u(c, 0x2f660u);
    if (c->x[0] == 0) { goto L_1301610; }
    c->x[30] = 0x1301610ull; f_1993698(c);
L_1301610:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x1301618ull; f_12be61c(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935d8(c));
}
void f_1301628(Cpu *c) {
    FN_ENTER(0x1301628ull);
L_1301628:;
    fp_imm_s(c, 0, 0u);
    return;
}
void f_1301630(Cpu *c) {
    FN_ENTER(0x1301630ull);
L_1301630:;
    g_addi64(c, 0x407ffu);
    v_st_u(c, 0x4fe8u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x130164cull; f_12c1778(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1301694; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5e114u);
    v_ld_u(c, 0x1ee68u);
    g_ld64_u(c, 0x29d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1301668u);
    v_ld_u(c, 0x2c01u);
    v_ld_u(c, 0x22e62u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x130167cull; f_13ea658(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x1301688u);
    fp_cmp_p(c, 0x400u);
    g_csel(c, 0x25ffe0u);
    goto L_1301698;
L_1301694:;
    c->x[0] = (uint32_t)(0u | 0u);
L_1301698:;
    v_ld_u(c, 0x4fe8u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_13016ac(Cpu *c) {
    FN_ENTER(0x13016acull);
L_13016ac:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x23400u);
    c->x[30] = 0x13016bcull; f_13027c4(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[0]);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_13016cc(Cpu *c) {
    FN_ENTER(0x13016ccull);
L_13016cc:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_ldp64_d(c, 0x14d28u);
    g_ld64_u(c, 0x5ed14u);
    g_st64_u(c, 0x3e9u);
    g_ld64_u(c, 0xa60u);
    if (c->x[0] == 0) { goto L_13016f8; }
    c->x[30] = 0x13016f8ull; f_19936d8(c);
L_13016f8:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x103e0u);
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x1301708ull; f_13ea65c(c);
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x1301714u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1301724; }
    c->x[30] = 0x1301724ull; f_1993698(c);
L_1301724:;
    c->x[0] = (uint32_t)((uint32_t)c->x[19] & 0x1u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1301738(Cpu *c) {
    FN_ENTER(0x1301738ull);
L_1301738:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    v_ld_u(c, 0x302a60u);
    fp_imm_s(c, 1, 0xbf800000u);
    fp_cmp_p(c, 0x20u);
    if (COND_NE(c)) { goto L_1301760; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_130177c;
L_1301760:;
    g_addi64(c, 0x5f8260u);
    c->x[30] = 0x1301768ull; f_13fcf40(c);
    v_ld_u(c, 0x302a61u);
    fp_op_p(c, 0x421u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x1021u);
    fp_cmp_p(c, 0x820u);
    g_csel(c, 0x22ffe0u);
L_130177c:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_1301788(Cpu *c) {
    FN_ENTER(0x1301788ull);
L_1301788:;
    fp_fromint_s(c, 0, (uint32_t)c->x[2], 32, 0, 0);
    g_ld32_u(c, 0x828u);
    g_st32_u(c, 0x60008u);
    g_ld64_u(c, 0x28u);
    g_st64_u(c, 0x2fc08u);
    v_st_u(c, 0x302800u);
    return;
}
void f_13017a4(Cpu *c) {
    FN_ENTER(0x13017a4ull);
L_13017a4:;
    g_ld64_u(c, 0x2fc08u);
    g_ld32_u(c, 0x60001u);
    g_mov64(c, 0x100u);
    return;
}
void f_13017b4(Cpu *c) {
    FN_ENTER(0x13017b4ull);
L_13017b4:;
    v_ld_u(c, 0x302800u);
    return;
}
void f_13017bc(Cpu *c) {
    FN_ENTER(0x13017bcull);
L_13017bc:;
    c->x[8] = (uint32_t)(0xbf800000u);
    g_st32_u(c, 0x60408u);
    return;
}
void f_13017c8(Cpu *c) {
    FN_ENTER(0x13017c8ull);
L_13017c8:;
    v_ld_u(c, 0x302800u);
    fp_imm_s(c, 1, 0xbf800000u);
    fp_cmp_p(c, 0x20u);
    g_csel(c, 0x207fe0u);
    return;
}
void f_13017dc(Cpu *c) {
    FN_ENTER(0x13017dcull);
L_13017dc:;
    g_addi64(c, 0xa07ffu);
    v_st_u(c, 0x14fe8u);
    g_st64_u(c, 0x2ff9u);
    g_stp64_d(c, 0x197ef8u);
    g_stp64_d(c, 0x1d7eb6u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_mov64(c, 0x13u);
    c->x[30] = 0x1301804ull; f_12c2628(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5c508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1301814u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_130190c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5c909u);
    g_addi64(c, 0x403e8u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x130182cu);
    g_ld64_u(c, 0x23e8u);
    if (c->x[8] == 0) { goto L_1301868; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5c909u);
    g_addi64(c, 0x303e8u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x1301848u);
    g_ldp64_d(c, 0xd7c08u);
    g_ld64_u(c, 0x2d08u);
    g_ld64_u(c, 0x2e69u);
    g_addsub_rs(c, 0x1a51fu);
    g_csel(c, 0x20fff4u);
    if (c->x[0] == 0) { goto L_130186c; }
    c->x[30] = 0x1301864ull; f_1993698(c);
    goto L_130186c;
L_1301868:;
    c->x[20] = (uint32_t)(0u | 0u);
L_130186c:;
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_1301878; }
    c->x[30] = 0x1301878ull; f_1993698(c);
L_1301878:;
    if ((uint32_t)c->x[20] == 0) { goto L_130190c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5c909u);
    g_addi64(c, 0x403e8u);
    g_mov64(c, 0x260u);
    rt_blr(c, 9, 0x1301890u);
    g_ld64_u(c, 0x23e9u);
    v_ldp_p(c, 0x7b2420u);
    c->x[2] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 1));
    g_ld64_u(c, 0x268u);
    c->x[1] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 0));
    v_ld_u(c, 0x22d20u);
    c->x[3] = (uint32_t)(fp_toint_d(c, 3, 0, 32, 0, 0));
    g_ld64_u(c, 0x5f114u);
    g_addi64(c, 0x203e0u);
    c->x[30] = 0x13018b8ull; f_13ea64c(c);
    c->x[2] = (uint32_t)(0x5u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x13018c8u);
    g_ldp64_d(c, 0x117c08u);
    g_stp64_d(c, 0x57c08u);
    if (c->x[0] == 0) { goto L_13018d8; }
    c->x[30] = 0x13018d8ull; f_19936c8(c);
L_13018d8:;
    g_addi64(c, 0x103e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x13018e4ull; f_1195970(c);
    g_ld64_u(c, 0xfe0u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    if (c->x[0] == 0) { goto L_13018f4; }
    c->x[30] = 0x13018f4ull; f_1993698(c);
L_13018f4:;
    g_ldp64_d(c, 0x34c14u);
    c->x[22] = (uint32_t)(0xd660000u);
    if (c->x[0] == 0) { goto L_130199c; }
    c->x[30] = 0x1301904ull; f_19936d8(c);
    g_mov64(c, 0x15u);
    goto L_13019a0;
L_130190c:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5c508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x130191cu);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1301c18; }
    g_ld8_u(c, 0x184268u);
    if ((uint32_t)c->x[8] == 0) { goto L_1301c18; }
    g_ld64_u(c, 0x30661u);
    g_addi64(c, 0x470260u);
    g_st8_u(c, 0x18427fu);
    c->x[30] = 0x1301938ull; f_11e9854(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x52908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1301948u);
    if (c->x[0] == 0) { goto L_1301988; }
    c->x[1] = (uint64_t)(0x25f2000ull);
    c->x[2] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x7a821u);
    g_ld64_u(c, 0x7ac42u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1301964ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_1301988; }
    c->x[9] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x66129u);
    v_ld_u(c, 0x30aa60u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x51508u);
    g_ld64_u(c, 0x121u);
    rt_blr(c, 8, 0x1301988u);
L_1301988:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5fd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1301998u);
    goto L_1301c18;
L_130199c:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_13019a0:;
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x3108u);
    g_mov64(c, 0x280u);
    rt_blr(c, 8, 0x13019b0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & (uint32_t)c->x[22]);
    g_addsub_rs(c, 0x1591fu);
    if (COND_NE(c)) { goto L_13019d0; }
    g_ldp64_d(c, 0x34c14u);
    if (c->x[0] == 0) { goto L_13019dc; }
    c->x[30] = 0x13019c8ull; f_19936d8(c);
    g_mov64(c, 0x16u);
    goto L_13019e0;
L_13019d0:;
    c->x[23] = (uint64_t)(0ull | 0ull);
L_13019d4:;
    c->x[20] = (uint64_t)(0ull | 0ull);
    goto L_1301a44;
L_13019dc:;
    c->x[22] = (uint64_t)(0ull | 0ull);
L_13019e0:;
    if (c->x[20] == 0) { goto L_1301a20; }
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25f0000ull);
    g_mov64(c, 0x280u);
    g_ld64_u(c, 0xd021u);
    g_ld64_u(c, 0x27842u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1301a00ull; f_1993708(c);
    g_mov64(c, 0x17u);
    if (c->x[23] == 0) { goto L_1301a20; }
    if (c->x[22] == 0) { __asm__ volatile("" ::: "memory"); goto L_13019d4; }
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1301a14ull; f_19936c8(c);
    g_mov64(c, 0x2d8u);
    g_mov64(c, 0x2f9u);
    goto L_1301a34;
L_1301a20:;
    c->x[24] = (uint64_t)(0ull | 0ull);
    c->x[25] = (uint64_t)(0ull | 0ull);
    c->x[23] = (uint64_t)(0ull | 0ull);
    c->x[20] = (uint64_t)(0ull | 0ull);
    if (c->x[22] == 0) { goto L_1301a44; }
L_1301a34:;
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1301a3cull; f_1993698(c);
    g_mov64(c, 0x337u);
    g_mov64(c, 0x314u);
L_1301a44:;
    if (c->x[21] == 0) { goto L_1301a50; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1301a50ull; f_1993698(c);
L_1301a50:;
    if (c->x[23] == 0) { goto L_1301a68; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x64108u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 8, 0x1301a64u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1301bdc; }
L_1301a68:;
    g_ld8_u(c, 0x184268u);
    if ((uint32_t)c->x[8] != 0) { goto L_1301af4; }
    g_ld64_u(c, 0x30662u);
    g_addi64(c, 0x470260u);
    c->x[1] = (uint32_t)(0u | 0x2u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1301a84ull; f_11e97d0(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x52908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1301a94u);
    if (c->x[0] == 0) { goto L_1301aec; }
    c->x[1] = (uint64_t)(0x25f2000ull);
    c->x[2] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x7a821u);
    g_ld64_u(c, 0x7ac42u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x1301ab0ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_1301aec; }
    g_ld64_u(c, 0x268u);
    c->x[21] = (uint64_t)(0x25ea000ull);
    g_ld64_u(c, 0x51108u);
    g_ld64_u(c, 0x662b5u);
    g_ld64_u(c, 0x2a1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1301ad0u);
    g_ld64_u(c, 0x268u);
    v_st_u(c, 0x30aa60u);
    g_ld64_u(c, 0x2a1u);
    g_ld64_u(c, 0x51508u);
    fp_imm_s(c, 0, 0u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1301aecu);
L_1301aec:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x184268u);
L_1301af4:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x60508u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1301b08u);
    fp_imm_s(c, 0, 0x40800000u);
    fp_cmp_p(c, 0x8u);
    if (COND_LE(c)) { goto L_1301b5c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x52908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1301b24u);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1916u);
    g_ldp64_d(c, 0x117c08u);
    g_stp64_d(c, 0x17c08u);
    if (c->x[0] == 0) { goto L_1301b40; }
    c->x[30] = 0x1301b40ull; f_19936c8(c);
L_1301b40:;
    fp_imm_d(c, 0, 0x3ff0000000000000ull);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 22, 0x1301b50u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_1301b5c; }
    c->x[30] = 0x1301b5cull; f_1993698(c);
L_1301b5c:;
    fp_imm_s(c, 0, 0x40c00000u);
    fp_cmp_p(c, 0x8u);
    if (COND_LE(c)) { goto L_1301bdc; }
    g_ld64_u(c, 0x23e8u);
    v_ldp_p(c, 0x7b4c41u);
    fp_dp1_p(c, 0x1100u);
    v_ldp_p(c, 0x7b2083u);
    fp_op_p(c, 0x100882u | ((uint32_t)FOP_SUB << 15));
    v_ldp_p(c, 0x8b4ca4u);
    fp_op_p(c, 0x100461u | ((uint32_t)FOP_SUB << 15));
    v_ld_u(c, 0x22d03u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    fp_op_p(c, 0x100042u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x101063u | ((uint32_t)FOP_SUB << 15));
    fp_op_p(c, 0x100021u | ((uint32_t)FOP_DIV << 15));
    fp_dp1_p(c, 0x4424u);
    fp_op_p(c, 0x101021u | ((uint32_t)FOP_MUL << 15));
    v_ld_u(c, 0x2d6d04u);
    fp_op_p(c, 0x101026u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1018a1u | ((uint32_t)FOP_ADD << 15));
    fp_dp1_p(c, 0x4445u);
    fp_op_p(c, 0x101442u | ((uint32_t)FOP_MUL << 15));
    v_ldp_p(c, 0x9b4cc5u);
    fp_op_p(c, 0x101047u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x100060u | ((uint32_t)FOP_DIV << 15));
    fp_op_p(c, 0x101ca2u | ((uint32_t)FOP_ADD << 15));
    v_stp_p(c, 0x934c41u);
    fp_dp1_p(c, 0x4401u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x101001u | ((uint32_t)FOP_MUL << 15));
    fp_op_p(c, 0x1004c0u | ((uint32_t)FOP_ADD << 15));
    v_st_u(c, 0x28e60u);
L_1301bdc:;
    fp_imm_s(c, 0, 0x41200000u);
    fp_cmp_p(c, 0x8u);
    if (COND_LE(c)) { goto L_1301c00; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5bd08u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1301c00u);
L_1301c00:;
    if (c->x[20] == 0) { goto L_1301c0c; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1301c0cull; f_1993698(c);
L_1301c0c:;
    g_ld64_u(c, 0x27e0u);
    if (c->x[0] == 0) { goto L_1301c18; }
    c->x[30] = 0x1301c18ull; f_1993698(c);
L_1301c18:;
    v_ld_u(c, 0x14fe8u);
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_ld64_u(c, 0x2ff9u);
    g_ldp64_d(c, 0x1d7eb6u);
    g_ldp64_d(c, 0x197ef8u);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_1301c38(Cpu *c) {
    FN_ENTER(0x1301c38ull);
L_1301c38:;
    return;
}
void f_1301c3c(Cpu *c) {
    FN_ENTER(0x1301c3cull);
L_1301c3c:;
    g_ld32_u(c, 0x36008u);
    g_addsub_is(c, 0xc891fu);
    if (COND_GE(c)) { goto L_1301c50; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
L_1301c50:;
    TAIL_CALL(f_1191620(c));
}
void f_1301c54(Cpu *c) {
    FN_ENTER(0x1301c54ull);
L_1301c54:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2626da8ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x1301c70ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x1301c78ull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x1301c80ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x1301c88ull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x1301c90ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x1301c98ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_1301ca8(Cpu *c) {
    FN_ENTER(0x1301ca8ull);
L_1301ca8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2626000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0xda8273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1301cd8ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1301ce8ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x1301d04ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1301d14ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x1301d30ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1301d40ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x1301d5cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1301d6cull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x1301d84ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1301d94ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x1301c54ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_1301dc4(Cpu *c) {
    FN_ENTER(0x1301dc4ull);
L_1301dc4:;
    v_st_s(c, 0xf06fe8u);
    g_st64_u(c, 0x7f3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25f2f60u);
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x54c41u);
    g_mov64(c, 0x20u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x43109u);
    g_ld64_r(c, 8, 0x25ec390u);
    g_ld64_u(c, 0x108u);
    g_mov64(c, 0x101u);
    rt_blr(c, 9, 0x1301e0cu);
    fp_imm_d(c, 8, 0ull);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a102u | ((uint32_t)VOP_ORR << 18));
    g_stp64_d(c, 0x94c1fu);
    g_st64_u(c, 0x67fu);
    g_st64_u(c, 0x1a7fu);
    c->x[30] = 0x1301e2cull; f_13fbe0c(c);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a101u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a102u | ((uint32_t)VOP_ORR << 18));
    g_st64_u(c, 0x1e60u);
    c->x[30] = 0x1301e40ull; f_13fbe0c(c);
    c->x[8] = (uint32_t)(0u | 0x3f000000u);
    g_stp64_d(c, 0x154fffu);
    g_stp64_d(c, 0x114fe0u);
    g_st32_u(c, 0x6268u);
    g_st8_u(c, 0x1927fu);
    g_st64_u(c, 0x367fu);
    g_stp64_d(c, 0x1d4fffu);
    g_ld64_u(c, 0x7f3u);
    g_ldp64_d(c, 0x57fddu);
    v_ld_s(c, 0x102fe8u);
    return;
}
void f_1301e6c(Cpu *c) {
    FN_ENTER(0x1301e6cull);
L_1301e6c:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25f2000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7b108u);
    g_ld64_u(c, 0x674u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[20] == 0) { goto L_1301ea4; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1301e9cull; f_130080c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1301ea4ull; f_19935d8(c);
L_1301ea4:;
    g_ld64_u(c, 0x1e60u);
    if (c->x[0] == 0) { goto L_1301eb0; }
    c->x[30] = 0x1301eb0ull; f_19935d8(c);
L_1301eb0:;
    g_ld64_u(c, 0x3e73u);
    if (c->x[19] == 0) { goto L_1301ed0; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x1301ec0ull; f_1300e50(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935d8(c));
L_1301ed0:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1301edc(Cpu *c) {
    FN_ENTER(0x1301edcull);
L_1301edc:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[8] = (uint64_t)(0x25f2000ull);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x7b108u);
    g_ld64_u(c, 0x674u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0x268u);
    if (c->x[20] == 0) { goto L_1301f14; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1301f0cull; f_130080c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1301f14ull; f_19935d8(c);
L_1301f14:;
    g_ld64_u(c, 0x1e60u);
    if (c->x[0] == 0) { goto L_1301f20; }
    c->x[30] = 0x1301f20ull; f_19935d8(c);
L_1301f20:;
    g_ld64_u(c, 0x3e74u);
    if (c->x[20] == 0) { goto L_1301f38; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1301f30ull; f_1300e50(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1301f38ull; f_19935d8(c);
L_1301f38:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935d8(c));
}
void f_1301f48(Cpu *c) {
    FN_ENTER(0x1301f48ull);
L_1301f48:;
    v_st_u(c, 0x8c00u);
    return;
}
void f_1301f50(Cpu *c) {
    FN_ENTER(0x1301f50ull);
L_1301f50:;
    g_ld8_u(c, 0x19000u);
    return;
}
void f_1301f58(Cpu *c) {
    FN_ENTER(0x1301f58ull);
L_1301f58:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xe60u);
    c->x[30] = 0x1301f70ull; f_1245634(c);
    g_ld64_u(c, 0x3668u);
    c->x[8] = (uint64_t)(c->x[0] - c->x[8]);
    g_addsub_is(c, 0x2ad1fu);
    if (COND_LT(c)) { goto L_1301fd0; }
    g_ld64_u(c, 0x3a61u);
    if (c->x[1] == 0) { goto L_1301fd8; }
    g_ld64_u(c, 0x674u);
    if (c->x[20] == 0) { goto L_1301fa4; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1301f98ull; f_130080c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1301fa0ull; f_19935d8(c);
    g_ld64_u(c, 0x3a61u);
L_1301fa4:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x67fu);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1301fb8u);
    g_st64_u(c, 0x660u);
    g_ld64_u(c, 0xe60u);
    c->x[30] = 0x1301fc4ull; f_1245634(c);
    g_st64_u(c, 0x3660u);
    g_st8_u(c, 0x1927fu);
    goto L_1301fd8;
L_1301fd0:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x19268u);
L_1301fd8:;
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1301fe4(Cpu *c) {
    FN_ENTER(0x1301fe4ull);
L_1301fe4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x3e0u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd14u);
    c->x[30] = 0x1302008ull; f_13ea658(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x1302014u);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1302024(Cpu *c) {
    FN_ENTER(0x1302024ull);
L_1302024:;
    g_addi64(c, 0xa07ffu);
    v_st_u(c, 0x1cfe8u);
    g_st64_u(c, 0x3ff5u);
    g_stp64_d(c, 0x217e74u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d08u);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x1302050u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1302090; }
    g_ld64_u(c, 0x660u);
    if (c->x[0] == 0) { goto L_1302098; }
    c->x[30] = 0x1302060ull; f_13009b4(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1302098; }
    g_ld64_u(c, 0x3a61u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1302070ull; f_13ea6dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1302098; }
    v_ld_u(c, 0x1cfe8u);
    g_ld64_u(c, 0x660u);
    g_ld64_u(c, 0x3ff5u);
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_addi64(c, 0xa03ffu);
    TAIL_CALL(f_1300bd4(c));
L_1302090:;
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_1302160;
L_1302098:;
    g_ld64_u(c, 0x3a60u);
    if (c->x[0] == 0) { goto L_13020a4; }
    c->x[30] = 0x13020a4ull; f_19935d8(c);
L_13020a4:;
    c->x[0] = (uint32_t)(0u | 0xcu);
    c->x[30] = 0x13020acull; f_19935a8(c);
    g_ld32_u(c, 0xa88u);
    g_st32_u(c, 0x808u);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x8u);
    g_st64_u(c, 0x3a60u);
    g_ld64_u(c, 0x1660u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x13020d0u);
    g_ld64_u(c, 0xa61u);
    g_addi64(c, 0x307a0u);
    fp_dp1_p(c, 0x5008u);
    c->x[30] = 0x13020e0ull; f_13ea66c(c);
    fp_imm_s(c, 0, 0x41000000u);
    fp_op_p(c, 0x100u | ((uint32_t)FOP_ADD << 15));
    g_ld64_u(c, 0xe75u);
    c->x[20] = (uint32_t)(fp_toint_s(c, 3, 0, 32, 0, 0));
    c->x[1] = (uint32_t)(0u - (uint32_t)c->x[20]);
    g_addi64(c, 0x307a0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x1302104ull; f_13ea7b4(c);
    g_st64_u(c, 0xfe0u);
    g_st32_u(c, 0x23e1u);
    g_addi64(c, 0x307a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x1302120ull; f_13ea7b4(c);
    g_st64_u(c, 0x7e0u);
    g_st32_u(c, 0x13e1u);
    g_addi64(c, 0x283e0u);
    g_addi64(c, 0x183e2u);
    g_addi64(c, 0x83e3u);
    g_mov64(c, 0x2a1u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1302140ull; f_13428bc(c);
    g_ldp64_d(c, 0x1d4c03u);
    g_ld64_u(c, 0xa62u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x1302154ull; f_130105c(c);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x1302160ull; f_1342784(c);
L_1302160:;
    v_ld_u(c, 0x1cfe8u);
    g_mov64(c, 0x260u);
    g_ld64_u(c, 0x3ff5u);
    g_ldp64_d(c, 0x257fddu);
    g_ldp64_d(c, 0x217e74u);
    g_addi64(c, 0xa03ffu);
    return;
}
void f_130217c(Cpu *c) {
    FN_ENTER(0x130217cull);
L_130217c:;
    g_addi64(c, 0xd07ffu);
    v_st_u(c, 0x24fe8u);
    g_stp64_d(c, 0x297eb6u);
    g_stp64_d(c, 0x2d7e74u);
    g_stp64_d(c, 0x317fddu);
    g_addi64(c, 0xc03fdu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x2d08u);
    g_mov64(c, 0x33u);
    rt_blr(c, 8, 0x13021a8u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_13021e8; }
    g_addi64(c, 0x407a0u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x13021b8ull; f_13ea65c(c);
    g_ld64_u(c, 0x680u);
    if (c->x[0] == 0) { goto L_13021f0; }
    c->x[30] = 0x13021c4ull; f_13009b4(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_13021f0; }
    g_ld64_u(c, 0x3a81u);
    g_addi64(c, 0x407a0u);
    c->x[30] = 0x13021d4ull; f_13ea6dc(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_13021f0; }
    g_ld64_u(c, 0x680u);
    c->x[30] = 0x13021e0ull; f_1300bd4(c);
    g_mov64(c, 0x13u);
    goto L_13022cc;
L_13021e8:;
    c->x[19] = (uint64_t)(0ull | 0ull);
    goto L_13022cc;
L_13021f0:;
    g_ld64_u(c, 0x3a80u);
    if (c->x[0] == 0) { goto L_13021fc; }
    c->x[30] = 0x13021fcull; f_19935d8(c);
L_13021fc:;
    c->x[0] = (uint32_t)(0u | 0xcu);
    c->x[30] = 0x1302204ull; f_19935a8(c);
    g_ldst_s(c, 0x1c81ba8u);
    g_st32_u(c, 0x808u);
    g_ldst_s(c, 0x1c01fa8u);
    g_st64_u(c, 0x8u);
    g_st64_u(c, 0x3a80u);
    g_ld64_u(c, 0x1680u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x1302228u);
    g_ld64_u(c, 0xa81u);
    g_addi64(c, 0x603e0u);
    fp_dp1_p(c, 0x5008u);
    c->x[30] = 0x1302238ull; f_13ea66c(c);
    g_addi64(c, 0x603e0u);
    c->x[30] = 0x1302240ull; f_13ea874(c);
    fp_imm_s(c, 0, 0x41800000u);
    fp_op_p(c, 0x100u | ((uint32_t)FOP_ADD << 15));
    g_ldst_s(c, 0x1b00fa0u);
    c->x[21] = (uint32_t)(fp_toint_s(c, 3, 0, 32, 0, 0));
    g_ldst_s(c, 0x1b80ba1u);
    g_ld64_u(c, 0xe96u);
    c->x[1] = (uint32_t)(0u - (uint32_t)c->x[21]);
    g_addi64(c, 0x507a0u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[1]);
    c->x[30] = 0x130226cull; f_13ea7b4(c);
    g_st64_u(c, 0xfe0u);
    g_st32_u(c, 0x23e1u);
    g_addi64(c, 0x507a0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x1302288ull; f_13ea7b4(c);
    g_st64_u(c, 0x7e0u);
    g_st32_u(c, 0x13e1u);
    g_addi64(c, 0x283e0u);
    g_addi64(c, 0x183e2u);
    g_addi64(c, 0x83e3u);
    g_mov64(c, 0x2c1u);
    c->x[4] = (uint32_t)(0u | 0u);
    c->x[30] = 0x13022a8ull; f_13428bc(c);
    g_ld64_u(c, 0x3e80u);
    g_ld64_u(c, 0xa82u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_ld64_u(c, 0x263u);
    g_addi64(c, 0x283e1u);
    c->x[30] = 0x13022c0ull; f_1300e90(c);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x283e0u);
    c->x[30] = 0x13022ccull; f_1342784(c);
L_13022cc:;
    v_ld_u(c, 0x24fe8u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x317fddu);
    g_ldp64_d(c, 0x2d7e74u);
    g_ldp64_d(c, 0x297eb6u);
    g_addi64(c, 0xd03ffu);
    return;
}
void f_13022e8(Cpu *c) {
    FN_ENTER(0x13022e8ull);
L_13022e8:;
    g_addi64(c, 0x507ffu);
    v_stp_p(c, 0x137d4bu);
    v_stp_p(c, 0x237d09u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x35u);
    v_bin_p(c, 0x38c68u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38849u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3842au | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3800bu | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x130231cull; f_170f49c(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0xd14u);
    v_bin_p(c, 0x3ad60u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a941u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a522u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1302338ull; f_13ea658(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x1302344u);
    g_mov64(c, 0x14u);
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1302350ull; f_170f49c(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1302368u);
    v_ldp_p(c, 0x237d09u);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    v_ldp_p(c, 0x137d4bu);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_1302384(Cpu *c) {
    FN_ENTER(0x1302384ull);
L_1302384:;
    g_addi64(c, 0x407ffu);
    v_st_u(c, 0x4fe8u);
    g_st64_u(c, 0xff5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0x35u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x34u);
    c->x[30] = 0x13023b0ull; f_170f49c(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1115u);
    g_ld64_u(c, 0x288u);
    g_st64_u(c, 0x3e8u);
    g_ld64_u(c, 0x680u);
    g_st64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_13023d0; }
    c->x[30] = 0x13023d0ull; f_19936c8(c);
L_13023d0:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 21, 0x13023dcu);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_13023ec; }
    c->x[30] = 0x13023ecull; f_1993698(c);
L_13023ec:;
    c->x[0] = (uint32_t)(0u | 0u);
    c->x[30] = 0x13023f4ull; f_170f49c(c);
    c->x[0] = (uint32_t)(0u | 0u);
    if (c->x[20] == 0) { goto L_1302414; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1d08u);
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x1302414u);
L_1302414:;
    v_ld_u(c, 0x4fe8u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_ld64_u(c, 0xff5u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1302430(Cpu *c) {
    FN_ENTER(0x1302430ull);
L_1302430:;
    v_st_s(c, 0xe86fe8u);
    g_st64_u(c, 0x7f5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x675u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x34u);
    if (c->x[20] == 0) { goto L_1302488; }
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1302464ull; f_1300b3c(c);
    g_ld64_u(c, 0x675u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_13024a8; }
    g_addsub_rs(c, 0x1d2bfu);
    if (COND_EQ(c)) { goto L_13024c0; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x130247cull; f_130080c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1302484ull; f_19935d8(c);
    goto L_13024c0;
L_1302488:;
    if (c->x[21] == 0) { goto L_130249c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1302494ull; f_130080c(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x130249cull; f_19935d8(c);
L_130249c:;
    c->x[0] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x67fu);
    goto L_13024ec;
L_13024a8:;
    if (c->x[21] == 0) { goto L_13024bc; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x13024b4ull; f_130080c(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x13024bcull; f_19935d8(c);
L_13024bc:;
    g_st64_u(c, 0x674u);
L_13024c0:;
    g_ld64_u(c, 0x268u);
    v_st_u(c, 0x8e68u);
    g_ld64_u(c, 0x2908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x13024d4u);
    g_mov64(c, 0x1u);
    g_ld32_u(c, 0x3268u);
    g_ld64_u(c, 0x1e60u);
    g_st32_u(c, 0x3668u);
    c->x[30] = 0x13024e8ull; f_13fbfc0(c);
    c->x[0] = (uint32_t)(0u | 0x1u);
L_13024ec:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0x7f5u);
    g_ldp64_d(c, 0x57e74u);
    v_ld_s(c, 0x182fe8u);
    return;
}
void f_1302500(Cpu *c) {
    FN_ENTER(0x1302500ull);
L_1302500:;
    g_ld64_u(c, 0x400u);
    return;
}
void f_1302508(Cpu *c) {
    FN_ENTER(0x1302508ull);
L_1302508:;
    g_addi64(c, 0x707ffu);
    g_st64_u(c, 0x23f5u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x13u);
    g_ld32_u(c, 0x3268u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] + 0x1u);
    g_st32_u(c, 0x3268u);
    g_ld8_u(c, 0x19268u);
    if ((uint32_t)c->x[8] == 0) { goto L_13025a4; }
    g_ld64_u(c, 0xe60u);
    c->x[30] = 0x130253cull; f_1245634(c);
    g_ld64_u(c, 0x3668u);
    c->x[8] = (uint64_t)(c->x[0] - c->x[8]);
    g_addsub_is(c, 0x2ad1fu);
    if (COND_LT(c)) { goto L_130259c; }
    g_ld64_u(c, 0x3a61u);
    if (c->x[1] == 0) { goto L_13025a4; }
    g_ld64_u(c, 0x674u);
    if (c->x[20] == 0) { goto L_1302570; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1302564ull; f_130080c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x130256cull; f_19935d8(c);
    g_ld64_u(c, 0x3a61u);
L_1302570:;
    g_ld64_u(c, 0x268u);
    g_st64_u(c, 0x67fu);
    g_ld64_u(c, 0xd08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1302584u);
    g_st64_u(c, 0x660u);
    g_ld64_u(c, 0xe60u);
    c->x[30] = 0x1302590ull; f_1245634(c);
    g_st64_u(c, 0x3660u);
    g_st8_u(c, 0x1927fu);
    goto L_13025a4;
L_130259c:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x19268u);
L_13025a4:;
    g_ld64_u(c, 0x660u);
    if (c->x[0] == 0) { goto L_13027b0; }
    c->x[30] = 0x13025b0ull; f_13009b4(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_13027b0; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2d08u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x13025c4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_13025f0; }
    fp_imm_s(c, 0, 0u);
    c->x[0] = 0x1ce03c7ull;
    c->x[30] = 0x13025d8ull; f_16aaf64(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2508u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x13025e8u);
    c->x[30] = 0x13025ecull; f_16aaf90(c);
    goto L_13026d8;
L_13025f0:;
    g_ld64_u(c, 0x660u);
    if (c->x[0] == 0) { goto L_13027b0; }
    c->x[30] = 0x13025fcull; f_1300a0c(c);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x660u);
    c->x[30] = 0x1302608ull; f_13009fc(c);
    g_addsub_rs(c, 0x1029fu);
    if (COND_GE(c)) { goto L_13026d8; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x1302620u);
    g_ldp64_d(c, 0x34d15u);
    g_ld64_u(c, 0x509u);
    g_st64_u(c, 0x1be9u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x900u);
    if (c->x[0] == 0) { goto L_1302644; }
    c->x[30] = 0x130263cull; f_19936d8(c);
    g_ld64_u(c, 0x668u);
    goto L_1302648;
L_1302644:;
    g_mov64(c, 0x2a8u);
L_1302648:;
    g_st64_u(c, 0x1fe0u);
    g_mov64(c, 0x100u);
    c->x[30] = 0x1302654ull; f_1300a0c(c);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x303e1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1302664ull; f_1300a1c(c);
    g_mov64(c, 0x15u);
    g_ld64_u(c, 0x1fe0u);
    if (c->x[0] == 0) { goto L_1302674; }
    c->x[30] = 0x1302674ull; f_1993698(c);
L_1302674:;
    v_ld_u(c, 0x2e80u);
    v_ld_u(c, 0x2ea1u);
    fp_cmp_p(c, 0x820u);
    if (COND_LE(c)) { goto L_13026d8; }
    g_ld64_u(c, 0xa68u);
    g_ld8_u(c, 0x30108u);
    if ((uint32_t)c->x[8] != 0) { goto L_13026d8; }
    v_ld_u(c, 0xe80u);
    v_ld_u(c, 0xea1u);
    fp_dp1_p(c, 0x6800u);
    fp_dp1_p(c, 0x6821u);
    fp_cmp_p(c, 0x820u);
    if (COND_NE(c)) { goto L_13026d8; }
    v_ld_u(c, 0x4e80u);
    v_ld_u(c, 0x4ea1u);
    fp_dp1_p(c, 0x6800u);
    fp_dp1_p(c, 0x6821u);
    fp_cmp_p(c, 0x820u);
    if (COND_NE(c)) { goto L_13026d8; }
    g_ld64_u(c, 0x674u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x13026ccull; f_1300a0c(c);
    c->x[1] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x13026d8ull; f_1300a14(c);
L_13026d8:;
    g_ld64_u(c, 0x660u);
    if (c->x[0] == 0) { goto L_13027b0; }
    c->x[30] = 0x13026e4ull; f_13009b4(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_13027b0; }
    g_ldp64_d(c, 0x34d14u);
    g_ld64_u(c, 0x509u);
    g_st64_u(c, 0x13e9u);
    g_ld64_u(c, 0x900u);
    if (c->x[0] == 0) { goto L_1302700; }
    c->x[30] = 0x1302700ull; f_19936d8(c);
L_1302700:;
    g_st64_u(c, 0x17e0u);
    g_addi64(c, 0x203e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1302710ull; f_1300a70(c);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x17e0u);
    if (c->x[0] == 0) { goto L_1302720; }
    c->x[30] = 0x1302720ull; f_1993698(c);
L_1302720:;
    if (c->x[20] == 0) { goto L_13027b0; }
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x1302730ull; f_13ea678(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x1302738ull; f_13ea904(c);
    g_st64_u(c, 0xbe0u);
    g_st32_u(c, 0x1be1u);
    g_ld64_u(c, 0xe60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x103e1u);
    rt_blr(c, 8, 0x1302754u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7908u);
    g_ld64_u(c, 0xe61u);
    g_addi64(c, 0x103e2u);
    rt_blr(c, 8, 0x1302768u);
    v_ld_u(c, 0x8c00u);
    fp_imm_d(c, 1, 0x3ff0000000000000ull);
    fp_op_p(c, 0x100021u | ((uint32_t)FOP_SUB << 15));
    fp_imm_d(c, 0, 0ull);
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x280u);
    c->x[30] = 0x1302784ull; f_13fc31c(c);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x52108u);
    rt_blr(c, 8, 0x1302798u);
    g_ld64_u(c, 0x8u);
    v_ldp_p(c, 0x35020u);
    v_ld_u(c, 0x4e82u);
    v_ld_u(c, 0x8e63u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x13027b0u);
L_13027b0:;
    g_ldp64_d(c, 0x197fddu);
    g_ld64_u(c, 0x23f5u);
    g_ldp64_d(c, 0x157e74u);
    g_addi64(c, 0x703ffu);
    return;
}
void f_13027c4(Cpu *c) {
    FN_ENTER(0x13027c4ull);
L_13027c4:;
    g_ld64_u(c, 0x400u);
    if (c->x[0] == 0) { goto L_13027d0; }
    TAIL_CALL(f_13009b4(c));
L_13027d0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_13027d8(Cpu *c) {
    FN_ENTER(0x13027d8ull);
L_13027d8:;
    g_addi64(c, 0x607ffu);
    v_st_u(c, 0x4fe8u);
    g_st64_u(c, 0xff9u);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x1302808u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x660u);
    c->x[30] = 0x1302814ull; f_13009fc(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x660u);
    c->x[30] = 0x1302820ull; f_1300a0c(c);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x660u);
    if (c->x[0] == 0) { goto L_1302870; }
L_130282c:;
    c->x[30] = 0x1302830ull; f_13009fc(c);
    g_addsub_rs(c, 0x102dfu);
    if (COND_GE(c)) { goto L_130286c; }
    g_ld64_u(c, 0x660u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[30] = 0x1302844ull; f_13009e4(c);
    v_ld_u(c, 0x2e80u);
    g_ld32_u(c, 0x417u);
    c->x[30] = 0x1302850ull; f_12d461c(c);
    g_addsub_rs(c, 0x102ffu);
    if (COND_NE(c)) { goto L_1302868; }
    g_ld64_u(c, 0x660u);
    c->x[22] = (uint32_t)((uint32_t)c->x[22] + 0x1u);
    if (c->x[0] != 0) { __asm__ volatile("" ::: "memory"); goto L_130282c; }
    goto L_130286c;
L_1302868:;
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[22]);
L_130286c:;
    g_ld64_u(c, 0x660u);
L_1302870:;
    g_ld64_u(c, 0xa68u);
    v_ld_u(c, 0x6e900u);
    fp_imm_s(c, 1, 0x3f000000u);
    fp_op_p(c, 0x401u | ((uint32_t)FOP_MUL << 15));
    fp_imm_s(c, 2, 0x3f400000u);
    fp_op_p(c, 0x443u | ((uint32_t)FOP_SUB << 15));
    fp_cmp_p(c, 0x40u);
    fp_csel_s(c, COND_GT(c), 0, 1, 3);
    v_st_u(c, 0x30a60u);
    c->x[30] = 0x1302898ull; f_1300b0c(c);
    g_mov64(c, 0x16u);
    v_ld_u(c, 0xec1u);
    g_ld64_u(c, 0xa68u);
    fp_imm_d(c, 8, 0x3fe0000000000000ull);
    v_ld_u(c, 0x1ed00u);
    fp_op_p(c, 0x102021u | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_SUB << 15));
    fp_dp1_p(c, 0x5000u);
    c->x[30] = 0x13028bcull; f_12d4644(c);
    v_ld_u(c, 0x30a61u);
    fp_cmp_p(c, 0x20u);
    if (COND_PL(c)) { goto L_1302920; }
    v_ld_u(c, 0x4ec2u);
    g_ld64_u(c, 0xa68u);
    fp_op_p(c, 0x102042u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x22d00u);
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_SUB << 15));
    fp_dp1_p(c, 0x5000u);
    fp_dp1_p(c, 0x400u);
    fp_cmp_p(c, 0x20u);
    if (COND_PL(c)) { goto L_1302920; }
    v_ld_u(c, 0x20d00u);
    v_ld_u(c, 0x2ec1u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_SUB << 15));
    fp_imm_d(c, 1, 0x3ff0000000000000ull);
    fp_dp1_p(c, 0x4400u);
    fp_cmp_p(c, 0x820u);
    if (COND_PL(c)) { goto L_1302920; }
    g_ld64_u(c, 0x676u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1302914ull; f_1300a0c(c);
    c->x[1] = (uint32_t)((uint32_t)c->x[0] + 0x1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x1302920ull; f_1300a14(c);
L_1302920:;
    g_ld64_u(c, 0xa68u);
    v_ldp_p(c, 0x1b92020u);
    c->x[23] = (uint32_t)(fp_toint_s(c, 1, 0, 32, 0, 1));
    c->x[22] = (uint32_t)(fp_toint_s(c, 1, 0, 32, 0, 0));
L_1302930:;
    g_ld64_u(c, 0x660u);
    c->x[30] = 0x1302938ull; f_1300a0c(c);
    g_addsub_rs(c, 0x102bfu);
    if (COND_LE(c)) { goto L_13029b4; }
    g_ldp64_d(c, 0x14f08u);
    g_ld64_u(c, 0x3519u);
    g_ld64_u(c, 0xa68u);
    g_ld64_u(c, 0x509u);
    g_st64_u(c, 0x3e9u);
    g_ld64_u(c, 0x900u);
    c->x[21] = (uint32_t)((uint32_t)c->x[21] - 0x1u);
    if (c->x[0] == 0) { goto L_1302964; }
    c->x[30] = 0x1302964ull; f_19936d8(c);
L_1302964:;
    g_st64_u(c, 0x7e0u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x300u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x1302978ull; f_1300a1c(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[23]);
    c->x[5] = (uint32_t)(0u | (uint32_t)c->x[22]);
    rt_blr(c, 25, 0x1302994u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_13029a4; }
    c->x[30] = 0x13029a4ull; f_1993698(c);
L_13029a4:;
    if (((c->x[24] >> 0) & 1) == 0) { __asm__ volatile("" ::: "memory"); goto L_1302930; }
    g_ld64_u(c, 0x660u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x13029b4ull; f_1300a14(c);
L_13029b4:;
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x13029c0ull; f_13029e0(c);
    v_ld_u(c, 0x4fe8u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    g_ld64_u(c, 0xff9u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
}
void f_13029e0(Cpu *c) {
    FN_ENTER(0x13029e0ull);
L_13029e0:;
    v_st_s(c, 0xe86fe8u);
    g_st64_u(c, 0x7f5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ldp32_d(c, 0x194d28u);
    g_mov64(c, 0x34u);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] - (uint32_t)c->x[9]);
    g_addsub_is(c, 0xca91fu);
    if (COND_LT(c)) { goto L_1302a58; }
    g_ld64_u(c, 0x1e61u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1302a18ull; f_13fc4bc(c);
    fp_imm_d(c, 1, 0x4002000000000000ull);
    fp_cmp_p(c, 0x820u);
    if (COND_PL(c)) { goto L_1302a44; }
    g_ld64_u(c, 0x675u);
    if (c->x[21] == 0) { goto L_1302a3c; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1302a34ull; f_130080c(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x1302a3cull; f_19935d8(c);
L_1302a3c:;
    g_st64_u(c, 0x67fu);
    g_st64_u(c, 0x3a7fu);
L_1302a44:;
    g_ld32_u(c, 0x3268u);
    g_ld64_u(c, 0x1e60u);
    g_mov64(c, 0x281u);
    g_st32_u(c, 0x3668u);
    c->x[30] = 0x1302a58ull; f_13fbfc0(c);
L_1302a58:;
    g_ld64_u(c, 0x660u);
    if (c->x[0] == 0) { goto L_1302b64; }
    c->x[30] = 0x1302a64ull; f_13009b4(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1302b64; }
    g_ld64_u(c, 0x660u);
    c->x[30] = 0x1302a70ull; f_1300b0c(c);
    g_ld64_u(c, 0x2261u);
    g_mov64(c, 0x15u);
    c->x[30] = 0x1302a7cull; f_13fc800(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1302a9c; }
    c->x[30] = 0x1302a84ull; f_13b9ff4(c);
    g_ldp64_d(c, 0x134d28u);
    v_ld_u(c, 0x16e60u);
    c->x[9] = (uint64_t)(c->x[0] - c->x[9]);
    c->x[8] = (uint64_t)(c->x[9] + c->x[8]);
    g_st64_u(c, 0x2668u);
    goto L_1302b00;
L_1302a9c:;
    g_ld64_u(c, 0x2260u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x1302aa8ull; f_13fbfc0(c);
    g_ld64_u(c, 0x2261u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1302ab4ull; f_13fc474(c);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x47d08u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    rt_blr(c, 8, 0x1302ac8u);
    fp_cmp_p(c, 0x400u);
    if (COND_LE(c)) { goto L_1302af8; }
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x47d08u);
    rt_blr(c, 8, 0x1302ae0u);
    fp_dp1_p(c, 0x1000u);
    fp_op_p(c, 0x100100u | ((uint32_t)FOP_DIV << 15));
    c->x[8] = (uint64_t)(0x1cfc000ull);
    v_ld_u(c, 0x34d01u);
    fp_op_p(c, 0x100400u | ((uint32_t)FOP_MUL << 15));
    goto L_1302afc;
L_1302af8:;
    fp_imm_d(c, 0, 0ull);
L_1302afc:;
    v_st_u(c, 0x16e60u);
L_1302b00:;
    fp_cmp_p(c, 0xc00u);
    if (COND_LE(c)) { goto L_1302b5c; }
    v_ld_u(c, 0x12e61u);
    fp_scalar_fromint_d(c, 0, 0, 1, 1);
    fp_imm_d(c, 2, 0x4008000000000000ull);
    fp_op_p(c, 0x100800u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x801u);
    if (COND_LE(c)) { goto L_1302b5c; }
    c->x[8] = (uint64_t)(0x25f2000ull);
    g_ld64_u(c, 0x2260u);
    g_ld64_u(c, 0x7b508u);
    g_ld64_u(c, 0x101u);
    c->x[30] = 0x1302b34ull; f_13fbfc0(c);
    g_ld64_u(c, 0x674u);
    g_st64_u(c, 0x267fu);
    g_st64_u(c, 0x2e7fu);
    if (c->x[20] == 0) { goto L_1302b54; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1302b4cull; f_130080c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1302b54ull; f_19935d8(c);
L_1302b54:;
    g_st64_u(c, 0x67fu);
    g_st64_u(c, 0x3a7fu);
L_1302b5c:;
    c->x[30] = 0x1302b60ull; f_13b9ff4(c);
    g_st64_u(c, 0x2a60u);
L_1302b64:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0x7f5u);
    g_ldp64_d(c, 0x57e74u);
    v_ld_s(c, 0x182fe8u);
    return;
}
void f_1302b78(Cpu *c) {
    FN_ENTER(0x1302b78ull);
L_1302b78:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x674u);
    if (c->x[20] == 0) { goto L_1302ba0; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x1302b98ull; f_130080c(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1302ba0ull; f_19935d8(c);
L_1302ba0:;
    g_st64_u(c, 0x67fu);
    g_st64_u(c, 0x3a7fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_1302bb4(Cpu *c) {
    FN_ENTER(0x1302bb4ull);
L_1302bb4:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0xa60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xad08u);
    rt_blr(c, 8, 0x1302bd4u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_1302be8; }
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | 0x1u);
    g_ldst_s(c, 0x205ff3u);
    return;
L_1302be8:;
    g_ld64_u(c, 0xa60u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1192ddc(c));
}
void f_1302bf8(Cpu *c) {
    FN_ENTER(0x1302bf8ull);
L_1302bf8:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x3e0u);
    fp_imm_d(c, 2, 0x3fe0000000000000ull);
    g_ldp64_d(c, 0x54e88u);
    g_ld64_u(c, 0x5d09u);
    v_ld_u(c, 0x2d21u);
    v_ld_u(c, 0x1ed00u);
    fp_op_p(c, 0x100821u | ((uint32_t)FOP_ADD << 15));
    v_ld_u(c, 0x22d02u);
    c->x[30] = 0x1302c34ull; f_13ea658(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x1302c40ull; f_123ab48(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1302cc8; }
    g_addi64(c, 0x3e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[2] = (uint32_t)(0u | 0u);
    c->x[3] = (uint32_t)(0u | 0u);
    c->x[30] = 0x1302c58ull; f_13eaec8(c);
    g_ld64_u(c, 0x660u);
    c->x[30] = 0x1302c60ull; f_13009fc(c);
    g_addsub_is(c, 0x281fu);
    if (COND_LT(c)) { goto L_1302cc8; }
    c->x[20] = (uint32_t)(0xffffffffu);
L_1302c6c:;
    g_ld64_u(c, 0x660u);
    c->x[21] = (uint32_t)((uint32_t)c->x[20] + 0x1u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[21]);
    c->x[30] = 0x1302c7cull; f_13009e4(c);
    g_ld64_u(c, 0x8u);
    g_ld32_u(c, 0x80au);
    c->x[9] = (uint64_t)(ROR64(c->x[8], 32) & 0xffffffffull);
    g_stp32_d(c, 0x17d28u);
    g_st32_u(c, 0xbeau);
    g_ld64_u(c, 0xe60u);
    g_addi64(c, 0x3e1u);
    c->x[30] = 0x1302c9cull; f_123ab48(c);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_1302cbc; }
    g_ld64_u(c, 0x660u);
    c->x[30] = 0x1302ca8ull; f_13009fc(c);
    c->x[8] = (uint32_t)((uint32_t)c->x[20] + 0x2u);
    g_addsub_rs(c, 0x1011fu);
    c->x[20] = (uint32_t)(0u | (uint32_t)c->x[21]);
    if (COND_LT(c)) { __asm__ volatile("" ::: "memory"); goto L_1302c6c; }
    goto L_1302cc8;
L_1302cbc:;
    g_ld64_u(c, 0x660u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[20]);
    c->x[30] = 0x1302cc8ull; f_1300a04(c);
L_1302cc8:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_1302cdc(Cpu *c) {
    FN_ENTER(0x1302cdcull);
L_1302cdc:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_1302ce4(Cpu *c) {
    FN_ENTER(0x1302ce4ull);
L_1302ce4:;
    g_addi64(c, 0x307ffu);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_ld64_u(c, 0xc13u);
    g_mov64(c, 0x20u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1514u);
    c->x[30] = 0x1302d08ull; f_13ea904(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 20, 0x1302d1cu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x1302d28u);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    g_ldp64_d(c, 0x57e74u);
    g_addi64(c, 0x303ffu);
    return;
}
void f_1302d3c(Cpu *c) {
    FN_ENTER(0x1302d3cull);
L_1302d3c:;
    g_st64_u(c, 0xc01u);
    return;
}
void f_1302d44(Cpu *c) {
    FN_ENTER(0x1302d44ull);
L_1302d44:;
    return;
}
void f_1302d48(Cpu *c) {
    FN_ENTER(0x1302d48ull);
L_1302d48:;
    return;
}
