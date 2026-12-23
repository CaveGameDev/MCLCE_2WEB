// [chunk] net_13ce374.c (net): guest 0x13ce374..0x13d0e30, 155 functions, was main_048.c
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
void f_10002dc(Cpu *c);
void f_10014bc(Cpu *c);
void f_1001798(Cpu *c);
void f_1001ccc(Cpu *c);
void f_1018100(Cpu *c);
void f_102f3f8(Cpu *c);
void f_102f49c(Cpu *c);
void f_1067850(Cpu *c);
void f_11602f0(Cpu *c);
void f_117c764(Cpu *c);
void f_11922c4(Cpu *c);
void f_11ac2c4(Cpu *c);
void f_11acfac(Cpu *c);
void f_11d8898(Cpu *c);
void f_11e5518(Cpu *c);
void f_11e59f4(Cpu *c);
void f_11e6638(Cpu *c);
void f_11e6a34(Cpu *c);
void f_11f5bd0(Cpu *c);
void f_120a484(Cpu *c);
void f_121b3b0(Cpu *c);
void f_1221890(Cpu *c);
void f_1223460(Cpu *c);
void f_1225b50(Cpu *c);
void f_123583c(Cpu *c);
void f_12359e0(Cpu *c);
void f_1245af8(Cpu *c);
void f_12478ac(Cpu *c);
void f_12a6510(Cpu *c);
void f_1312cd8(Cpu *c);
void f_1312f44(Cpu *c);
void f_13142a0(Cpu *c);
void f_132e720(Cpu *c);
void f_13cf760(Cpu *c);
void f_13cfd70(Cpu *c);
void f_13d0998(Cpu *c);
void f_13e9de8(Cpu *c);
void f_13ea640(Cpu *c);
void f_13ea698(Cpu *c);
void f_13ea73c(Cpu *c);
void f_13ea7b4(Cpu *c);
void f_13ea874(Cpu *c);
void f_13ea904(Cpu *c);
void f_13ea96c(Cpu *c);
void f_13ea9d4(Cpu *c);
void f_13eaa3c(Cpu *c);
void f_13eaaa4(Cpu *c);
void f_13eab0c(Cpu *c);
void f_13fc31c(Cpu *c);
void f_13fc38c(Cpu *c);
void f_170bac0(Cpu *c);
void f_170bad4(Cpu *c);
void f_170baf8(Cpu *c);
void f_1723274(Cpu *c);
void f_17236c8(Cpu *c);
void f_172373c(Cpu *c);
void f_19935a8(Cpu *c);
void f_19935b8(Cpu *c);
void f_19935d8(Cpu *c);
void f_19935e8(Cpu *c);
void f_19935f8(Cpu *c);
void f_1993608(Cpu *c);
void f_1993618(Cpu *c);
void f_1993628(Cpu *c);
void f_1993638(Cpu *c);
void f_1993698(Cpu *c);
void f_19936c8(Cpu *c);
void f_19936e8(Cpu *c);
void f_19936f8(Cpu *c);
void f_1993708(Cpu *c);
void f_1993828(Cpu *c);
void f_1993878(Cpu *c);
void f_13ce374(Cpu *c) {
    FN_ENTER(0x13ce374ull);
L_13ce374:;
    c->x[0] = (uint32_t)(0x8a200000u);
    c->x[0] = (uint32_t)(((uint32_t)c->x[0] & 0xffff0000u) | 0x4u);
    return;
}
void f_13ce380(Cpu *c) {
    FN_ENTER(0x13ce380ull);
L_13ce380:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25f4778u);
    g_addi64(c, 0x288413u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x6b0108u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0x3000u);
    if (c->x[0] == 0) { goto L_13ce3b4; }
    c->x[30] = 0x13ce3b4ull; f_1993698(c);
L_13ce3b4:;
    g_ld64_r(c, 8, 0x25f3d98u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x6b0108u);
    g_addi64(c, 0x2c0260u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x14668u);
    c->x[30] = 0x13ce3d4ull; f_1993608(c);
    g_ld64_u(c, 0x15e60u);
    if (c->x[0] == 0) { goto L_13ce3e0; }
    c->x[30] = 0x13ce3e0ull; f_1993698(c);
L_13ce3e0:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_11922c4(c));
}
void f_13ce3f0(Cpu *c) {
    FN_ENTER(0x13ce3f0ull);
L_13ce3f0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25f4778u);
    g_addi64(c, 0x288413u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x6b0108u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x8u);
    g_ld64_u(c, 0x3000u);
    if (c->x[0] == 0) { goto L_13ce424; }
    c->x[30] = 0x13ce424ull; f_1993698(c);
L_13ce424:;
    g_ld64_r(c, 8, 0x25f3d98u);
    g_addi64(c, 0x10109u);
    g_addi64(c, 0x6b0108u);
    g_addi64(c, 0x2c0260u);
    g_st64_u(c, 0x269u);
    g_st64_u(c, 0x14668u);
    c->x[30] = 0x13ce444ull; f_1993608(c);
    g_ld64_u(c, 0x15e60u);
    if (c->x[0] == 0) { goto L_13ce450; }
    c->x[30] = 0x13ce450ull; f_1993698(c);
L_13ce450:;
    g_mov64(c, 0x260u);
    c->x[30] = 0x13ce458ull; f_11922c4(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_13ce468(Cpu *c) {
    FN_ENTER(0x13ce468ull);
L_13ce468:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2630770ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x13ce484ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x13ce48cull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x13ce494ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x13ce49cull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x13ce4a4ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x13ce4acull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_13ce4bc(Cpu *c) {
    FN_ENTER(0x13ce4bcull);
L_13ce4bc:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2630000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x770273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x13ce4ecull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x13ce4fcull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x13ce518ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x13ce528ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x13ce544ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x13ce554ull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x13ce570ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x13ce580ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x13ce598ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x13ce5a8ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    g_ld64_r(c, 2, 0x25ea148u);
    g_stp64_d(c, 0xb4fffu);
    c->x[0] = 0x13ce468ull;
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    TAIL_CALL(f_100019c(c));
}
void f_13ce5d8(Cpu *c) {
    FN_ENTER(0x13ce5d8ull);
L_13ce5d8:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x15u);
    g_addi64(c, 0x82a0u);
    g_mov64(c, 0x53u);
    g_mov64(c, 0x34u);
    c->x[30] = 0x13ce5fcull; f_13ea640(c);
    g_st64_u(c, 0xebfu);
    g_ld64_r(c, 8, 0x25f4780u);
    g_ld64_u(c, 0x109u);
    g_addi64(c, 0x112au);
    g_st64_u(c, 0x10au);
    g_st64_u(c, 0x16a9u);
    g_ld32_u(c, 0xa88u);
    g_st32_u(c, 0x12a8u);
    g_ld64_u(c, 0x288u);
    g_stp64_d(c, 0x15513u);
    g_st32_u(c, 0x22bfu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_13ce63c(Cpu *c) {
    FN_ENTER(0x13ce63cull);
L_13ce63c:;
    g_st64_u(c, 0xc01u);
    return;
}
void f_13ce644(Cpu *c) {
    FN_ENTER(0x13ce644ull);
L_13ce644:;
    g_st32_u(c, 0x2001u);
    return;
}
void f_13ce64c(Cpu *c) {
    FN_ENTER(0x13ce64cull);
L_13ce64c:;
    g_ld64_u(c, 0x0u);
    return;
}
void f_13ce654(Cpu *c) {
    FN_ENTER(0x13ce654ull);
L_13ce654:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x8280u);
    g_addi64(c, 0x8261u);
    c->x[30] = 0x13ce674ull; f_13ea698(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_13ce68c; }
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x261u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_13d0998(c));
L_13ce68c:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_13ce69c(Cpu *c) {
    FN_ENTER(0x13ce69cull);
L_13ce69c:;
    g_ld64_u(c, 0xc08u);
    g_ld64_u(c, 0xc29u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_GE(c)) { goto L_13ce6b8; }
    c->x[8] = (uint32_t)(0xffffffffu);
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[8], 31) & 0x1u);
    return;
L_13ce6b8:;
    if (COND_LE(c)) { goto L_13ce6c8; }
    c->x[8] = (uint32_t)(0u | 0x1u);
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[8], 31) & 0x1u);
    return;
L_13ce6c8:;
    g_ld32_u(c, 0x2008u);
    g_ld32_u(c, 0x2029u);
    g_addsub_rs(c, 0x12508u);
    if (COND_NE(c)) { goto L_13ce6f0; }
    g_ld64_u(c, 0x1408u);
    g_ld64_u(c, 0x1429u);
    g_addsub_rs(c, 0x1a51fu);
    c->x[10] = (uint32_t)(0xffffffffu);
    g_csel(c, 0x26ffe8u);
    g_csel(c, 0x5a148u);
L_13ce6f0:;
    c->x[0] = (uint32_t)(ROR32((uint32_t)c->x[8], 31) & 0x1u);
    return;
}
void f_13ce6f8(Cpu *c) {
    FN_ENTER(0x13ce6f8ull);
L_13ce6f8:;
    g_addi64(c, 0x8000u);
    TAIL_CALL(f_13ea73c(c));
}
void f_13ce700(Cpu *c) {
    FN_ENTER(0x13ce700ull);
L_13ce700:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x14u);
    g_addi64(c, 0x8280u);
    g_addi64(c, 0x8261u);
    c->x[30] = 0x13ce720ull; f_13ea698(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_13ce738; }
    g_ld64_u(c, 0x280u);
    g_ld64_u(c, 0x261u);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_13d0998(c));
L_13ce738:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_13ce748(Cpu *c) {
    FN_ENTER(0x13ce748ull);
L_13ce748:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[19] = 0x2630820ull;
    g_addi64(c, 0x90260u);
    c->x[30] = 0x13ce764ull; f_1993608(c);
    g_addi64(c, 0x78260u);
    c->x[30] = 0x13ce76cull; f_1993608(c);
    g_addi64(c, 0x60260u);
    c->x[30] = 0x13ce774ull; f_1993608(c);
    g_addi64(c, 0x48260u);
    c->x[30] = 0x13ce77cull; f_1993608(c);
    g_addi64(c, 0x30260u);
    c->x[30] = 0x13ce784ull; f_1993608(c);
    g_addi64(c, 0x18260u);
    c->x[30] = 0x13ce78cull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_1993608(c));
}
void f_13ce79c(Cpu *c) {
    FN_ENTER(0x13ce79cull);
L_13ce79c:;
    g_addi64(c, 0x907ffu);
    g_st64_u(c, 0x2bf7u);
    g_stp64_d(c, 0x197eb6u);
    g_stp64_d(c, 0x1d7e74u);
    g_stp64_d(c, 0x217fddu);
    g_addi64(c, 0x803fdu);
    c->x[20] = (uint64_t)(0x1c8c000ull);
    c->x[19] = (uint64_t)(0x2630000ull);
    g_addi64(c, 0x80294u);
    g_addi64(c, 0x820273u);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x27fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x13ce7d4ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x13ce7e4ull; f_19935f8(c);
    c->x[21] = 0x1c8c0b4ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x94fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x18ce9fu);
    c->x[30] = 0x13ce800ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x13ce810ull; f_19935f8(c);
    c->x[21] = 0x1c8c0e8ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0xf4fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x30ce9fu);
    c->x[30] = 0x13ce82cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x13ce83cull; f_19935f8(c);
    c->x[21] = 0x1c8c118ull;
    g_mov64(c, 0x274u);
    g_stp64_d(c, 0x154fffu);
    g_mov64(c, 0x2a0u);
    g_ldst_s(c, 0x48ce9fu);
    c->x[30] = 0x13ce858ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    c->x[30] = 0x13ce868ull; f_19935f8(c);
    c->x[20] = 0x1c8c14cull;
    g_mov64(c, 0x280u);
    g_ldst_s(c, 0x60ce7fu);
    g_stp64_d(c, 0x34fffu);
    c->x[30] = 0x13ce880ull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x13ce890ull; f_19935f8(c);
    g_stp64_d(c, 0xf4fffu);
    c->x[0] = (uint64_t)(0x13ce000ull);
    g_stp64_d(c, 0xb4fffu);
    g_addi64(c, 0x748000u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    g_stp64_d(c, 0x74fffu);
    g_ld64_r(c, 19, 0x25ea148u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x13ce8b8ull; f_100019c(c);
    c->x[0] = (uint32_t)(0x50u);
    c->x[30] = 0x13ce8c0ull; f_19935a8(c);
    c->x[20] = 0x1c8dc20ull;
    g_mov64(c, 0x16u);
    g_stp64_d(c, 0x37fffu);
    g_mov64(c, 0x280u);
    g_st64_u(c, 0x3ffu);
    c->x[30] = 0x13ce8dcull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_addi64(c, 0x3e0u);
    g_mov64(c, 0x281u);
    g_addi64(c, 0x3f7u);
    c->x[30] = 0x13ce8f0ull; f_19935f8(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x13ce8fcull; f_1723274(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x13ce904ull; f_1993608(c);
    c->x[20] = (uint64_t)(0x25ea000ull);
    c->x[8] = (uint64_t)(0x25f4000ull);
    g_ld64_u(c, 0x47694u);
    g_ld64_u(c, 0x3c508u);
    c->x[0] = (uint32_t)(0x8d0u);
    g_st64_u(c, 0x116u);
    c->x[30] = 0x13ce920ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ead58u);
    g_mov64(c, 0x15u);
    g_ldp64_d(c, 0x35949u);
    g_addi64(c, 0x182e0u);
    g_addi64(c, 0x182c1u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xbeau);
    g_stp64_d(c, 0x17d28u);
    c->x[30] = 0x13ce948ull; f_1993638(c);
    g_addi64(c, 0x302e0u);
    g_addi64(c, 0x302c1u);
    c->x[30] = 0x13ce954ull; f_1993638(c);
    g_ld8_u(c, 0x122cau);
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    g_mov64(c, 0x2a9u);
    g_stp64_d(c, 0x957ffu);
    g_st32_u(c, 0x32a8u);
    g_stp64_d(c, 0x557ffu);
    g_addi64(c, 0xd02a0u);
    c->x[2] = (uint32_t)(0u | 0x800u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_st64_u(c, 0x26bfu);
    g_ldst_s(c, 0x40cd3fu);
    g_st8_u(c, 0x123eau);
    g_st64_u(c, 0x1ea9u);
    g_ld64_r(c, 9, 0x25f4790u);
    g_addi64(c, 0x10129u);
    g_st32_u(c, 0x8aa8u);
    g_stp64_d(c, 0x1f57ffu);
    g_st64_u(c, 0x4abfu);
    g_st64_u(c, 0x32a9u);
    c->x[9] = (uint64_t)(0x25f4000ull);
    g_stp64_d(c, 0x1b57ffu);
    g_stp64_d(c, 0x2f57ffu);
    g_stp64_d(c, 0x2b57ffu);
    g_stp64_d(c, 0x2757ffu);
    g_ld64_u(c, 0x3cd29u);
    g_st32_u(c, 0xcaa8u);
    g_addi64(c, 0x10128u);
    g_st64_u(c, 0x2a8u);
    g_addi64(c, 0x70128u);
    g_st64_u(c, 0x2aa8u);
    hle_memset(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x13ce9dcull; f_17236c8(c);
    g_ld64_r(c, 8, 0x25ea170u);
    c->x[0] = (uint32_t)(0xfa08u);
    g_st64_u(c, 0x115u);
    c->x[30] = 0x13ce9f0ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25f47a0u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x15u);
    c->x[2] = (uint32_t)(0xfa00u);
    c->x[1] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x84c08u);
    hle_memset(c);
    g_ld64_r(c, 8, 0x25eb9c0u);
    g_st64_u(c, 0x115u);
    g_ld64_r(c, 21, 0x25f47a8u);
    c->x[22] = 0x1cad4d0ull;
    g_mov64(c, 0x2c0u);
    g_st64_u(c, 0x2bfu);
    g_stp64_d(c, 0x357ffu);
    c->x[30] = 0x13cea3cull; f_19935e8(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x13cea4cull; f_19935f8(c);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x262u);
    c->x[30] = 0x13cea5cull; f_100019c(c);
    fp_imm_d(c, 0, 0ull);
    fp_imm_d(c, 3, 0x3ff0000000000000ull);
    v_bin_p(c, 0x38001u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38002u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38c64u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x38c65u | ((uint32_t)VOP_ORR << 18));
    c->x[30] = 0x13cea78ull; f_10002dc(c);
    g_ld64_r(c, 8, 0x25ebe80u);
    g_st64_u(c, 0x100u);
    c->x[30] = 0x13cea88ull; f_170bac0(c);
    g_ld64_r(c, 8, 0x25f0c20u);
    g_ld64_u(c, 0x2bf7u);
    g_ldp64_d(c, 0x217fddu);
    g_st32_u(c, 0x100u);
    g_ldp64_d(c, 0x1d7e74u);
    g_ldp64_d(c, 0x197eb6u);
    g_addi64(c, 0x903ffu);
    return;
}
void f_13ceaac(Cpu *c) {
    FN_ENTER(0x13ceaacull);
L_13ceaac:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x13ceac0ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x18u);
    g_st64_u(c, 0x27fu);
    g_st8_u(c, 0x227fu);
    c->x[30] = 0x13cead4ull; f_19935b8(c);
    c->x[8] = (uint32_t)(0u | 0x3u);
    g_stp64_d(c, 0x303ffu);
    g_st64_u(c, 0x1fu);
    g_mov64(c, 0x261u);
    g_st64_u(c, 0xa60u);
    g_st32_u(c, 0x1a68u);
    g_ld64_r(c, 8, 0x25f0c20u);
    g_ld32_u(c, 0x100u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_170baf8(c));
}
void f_13ceb04(Cpu *c) {
    FN_ENTER(0x13ceb04ull);
L_13ceb04:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_r(c, 8, 0x25f0c20u);
    g_ld32_u(c, 0x100u);
    c->x[30] = 0x13ceb1cull; f_170bad4(c);
    if (c->x[0] == 0) { goto L_13ceb28; }
    g_ldp64_d(c, 0x4ffddu);
    TAIL_CALL(f_19935d8(c));
L_13ceb28:;
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_13ceb30(Cpu *c) {
    FN_ENTER(0x13ceb30ull);
L_13ceb30:;
    g_ld64_r(c, 9, 0x25ea170u);
    g_mov64(c, 0x8u);
    g_ld64_u(c, 0x120u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x1d22u);
    g_mov64(c, 0x101u);
    TAIL_CALL(rt_br(c, 2));
}
void f_13ceb50(Cpu *c) {
    FN_ENTER(0x13ceb50ull);
L_13ceb50:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x13ceb70u);
    g_ld64_r(c, 8, 0x25ea170u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x13ceb90u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1108u);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    rt_blr(c, 8, 0x13ceba8u);
    g_ldp64_d(c, 0x97fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[21] + ((uint32_t)c->x[0] << 12));
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_13cebbc(Cpu *c) {
    FN_ENTER(0x13cebbcull);
L_13cebbc:;
    g_ld64_r(c, 9, 0x25ea170u);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x120u);
    g_ld64_u(c, 0x9u);
    g_ld64_u(c, 0x2522u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[8]);
    TAIL_CALL(rt_br(c, 2));
}
void f_13cebdc(Cpu *c) {
    FN_ENTER(0x13cebdcull);
L_13cebdc:;
    g_ld64_r(c, 9, 0x25eb9c0u);
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0xffu);
    c->x[1] = (uint32_t)((uint32_t)c->x[8] | ((uint32_t)c->x[0] << 4));
    g_ld64_u(c, 0x120u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x502u);
    TAIL_CALL(rt_br(c, 2));
}
void f_13cebfc(Cpu *c) {
    FN_ENTER(0x13cebfcull);
L_13cebfc:;
    g_ld64_r(c, 9, 0x25ea170u);
    g_ld64_u(c, 0x129u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0xfffu);
    c->x[8] = (uint64_t)(c->x[9] + ((uint64_t)(uint32_t)c->x[8] << 3));
    c->x[1] = (uint32_t)(ROR32((uint32_t)c->x[0], 12) & 0xfu);
    g_ld64_u(c, 0x6900u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    TAIL_CALL(rt_br(c, 2));
}
void f_13cec24(Cpu *c) {
    FN_ENTER(0x13cec24ull);
L_13cec24:;
    if (c->x[0] == 0) { goto L_13cec54; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    c->x[1] = (uint64_t)(0x25ea000ull);
    c->x[2] = (uint64_t)(0x25ef000ull);
    g_ld64_u(c, 0x3b421u);
    g_ld64_u(c, 0x78c42u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x13cec48ull; f_1993708(c);
    g_ldp64_d(c, 0x4ffddu);
    if (c->x[0] == 0) { goto L_13cec54; }
    TAIL_CALL(f_13e9de8(c));
L_13cec54:;
    c->x[0] = (uint64_t)(0ull | 0ull);
    return;
}
void f_13cec5c(Cpu *c) {
    FN_ENTER(0x13cec5cull);
L_13cec5c:;
    g_addi64(c, 0x1507ffu);
    g_st64_u(c, 0x7bfcu);
    g_stp64_d(c, 0x417f3au);
    g_stp64_d(c, 0x457ef8u);
    g_stp64_d(c, 0x497eb6u);
    g_stp64_d(c, 0x4d7e74u);
    g_stp64_d(c, 0x517fddu);
    g_addi64(c, 0x1403fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0xa03e0u);
    g_mov64(c, 0x261u);
    g_addi64(c, 0xa03f8u);
    c->x[30] = 0x13cec90ull; f_1723274(c);
    g_ld64_r(c, 26, 0x25ea170u);
    g_ld64_u(c, 0x355u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1117u);
    g_ld64_r(c, 8, 0x25ead58u);
    g_addi64(c, 0x10119u);
    g_ld64_u(c, 0x5be8u);
    g_st64_u(c, 0x33e8u);
    g_ld64_u(c, 0x57e8u);
    g_addi64(c, 0x503f6u);
    g_addi64(c, 0x18314u);
    g_addi64(c, 0x182c0u);
    g_mov64(c, 0x281u);
    g_stp64_d(c, 0x157d19u);
    c->x[30] = 0x13cecd4ull; f_1993638(c);
    g_addi64(c, 0x302c0u);
    g_addi64(c, 0x30316u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x13cece4ull; f_1993638(c);
    g_ld8_u(c, 0x3a3e8u);
    g_addi64(c, 0x503e1u);
    g_mov64(c, 0x2a0u);
    g_st8_u(c, 0x263e8u);
    rt_blr(c, 23, 0x13cecf8u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addi64(c, 0x503e0u);
    c->x[30] = 0x13ced04ull; f_17236c8(c);
    g_ld64_u(c, 0x355u);
    if (((c->x[23] >> 0) & 1) == 0) { goto L_13ced64; }
    g_ld64_u(c, 0x2a9u);
    g_addi64(c, 0x8308u);
    g_addi64(c, 0x3f7u);
    g_addi64(c, 0x182e0u);
    g_mov64(c, 0x281u);
    g_ld64_u(c, 0x133u);
    g_ldp64_d(c, 0x12109u);
    g_st64_u(c, 0x3f9u);
    g_stp64_d(c, 0x37d09u);
    c->x[30] = 0x13ced34ull; f_1993638(c);
    g_addi64(c, 0x302e0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x13ced40ull; f_1993638(c);
    g_ld8_u(c, 0x3a3e8u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    g_st8_u(c, 0x123e8u);
    rt_blr(c, 19, 0x13ced54u);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x13ced60ull; f_17236c8(c);
    goto L_13ced88;
L_13ced64:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x2114u);
    c->x[1] = (uint32_t)(0xau);
    g_mov64(c, 0x260u);
    c->x[30] = 0x13ced78ull; f_1067850(c);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 20, 0x13ced84u);
    g_mov64(c, 0x13u);
L_13ced88:;
    g_addi64(c, 0xa03e0u);
    c->x[30] = 0x13ced90ull; f_17236c8(c);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x517fddu);
    g_ldp64_d(c, 0x4d7e74u);
    g_ld64_u(c, 0x7bfcu);
    g_ldp64_d(c, 0x497eb6u);
    g_ldp64_d(c, 0x457ef8u);
    g_ldp64_d(c, 0x417f3au);
    g_addi64(c, 0x1503ffu);
    return;
}
void f_13cedb4(Cpu *c) {
    FN_ENTER(0x13cedb4ull);
L_13cedb4:;
    g_ld64_u(c, 0x3400u);
    return;
}
void f_13cedbc(Cpu *c) {
    FN_ENTER(0x13cedbcull);
L_13cedbc:;
    g_ld64_u(c, 0x4000u);
    return;
}
void f_13cedc4(Cpu *c) {
    FN_ENTER(0x13cedc4ull);
L_13cedc4:;
    g_ld64_u(c, 0x4000u);
    return;
}
void f_13cedcc(Cpu *c) {
    FN_ENTER(0x13cedccull);
L_13cedcc:;
    if (c->x[1] == 0) { goto L_13cedf4; }
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x8508u);
    g_mov64(c, 0x20u);
    rt_blr(c, 8, 0x13cede8u);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldp64_d(c, 0x4ffddu);
    return;
L_13cedf4:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_13cedfc(Cpu *c) {
    FN_ENTER(0x13cedfcull);
L_13cedfc:;
    g_mov64(c, 0x20u);
    return;
}
void f_13cee04(Cpu *c) {
    FN_ENTER(0x13cee04ull);
L_13cee04:;
    g_mov64(c, 0x20u);
    return;
}
void f_13cee0c(Cpu *c) {
    FN_ENTER(0x13cee0cull);
L_13cee0c:;
    g_mov64(c, 0x20u);
    return;
}
void f_13cee14(Cpu *c) {
    FN_ENTER(0x13cee14ull);
L_13cee14:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x14u);
    g_st64_u(c, 0xa9fu);
    g_ld64_r(c, 8, 0x25f47b0u);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x260u);
    g_addi64(c, 0x10108u);
    g_st64_u(c, 0xe9fu);
    g_stp64_d(c, 0x153e8u);
    c->x[30] = 0x13cee4cull; f_12a6510(c);
    g_st32_u(c, 0x9a9fu);
    g_st32_u(c, 0x3e9fu);
    g_ld64_r(c, 8, 0x25eb3c8u);
    c->x[21] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x10295u);
    g_ld64_u(c, 0x108u);
    g_st64_u(c, 0x2a88u);
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    g_stp64_d(c, 0x195013u);
    g_mov64(c, 0x260u);
    g_st32_u(c, 0x5a88u);
    c->x[8] = (uint32_t)(0x3f190000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x999au);
    g_st32_u(c, 0x7288u);
    g_st32_u(c, 0x3a9fu);
    g_st8_u(c, 0x1069fu);
    g_st8_u(c, 0x10a9fu);
    g_st32_u(c, 0x329fu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x13ceea4u);
    c->x[8] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[0]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    g_st8_u(c, 0xd695u);
    g_st8_u(c, 0xde9fu);
    g_st8_u(c, 0xd29fu);
    g_st64_u(c, 0x4a9fu);
    g_st8_u(c, 0xb288u);
    g_st8_u(c, 0x1329fu);
    g_ldst_s(c, 0x440e9fu);
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_13ceed8(Cpu *c) {
    FN_ENTER(0x13ceed8ull);
L_13ceed8:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25f47b0u);
    g_mov64(c, 0x13u);
    g_stp64_d(c, 0x54fffu);
    g_st32_u(c, 0x9a7fu);
    g_st32_u(c, 0x3e7fu);
    c->x[20] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x20u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x14fe8u);
    g_ld64_r(c, 8, 0x25eb3c8u);
    g_st8_u(c, 0x10274u);
    g_ld64_u(c, 0x108u);
    g_st64_u(c, 0x2a68u);
    c->x[8] = (uint32_t)(0u | 0x3f800000u);
    g_stp64_d(c, 0x194c41u);
    g_st32_u(c, 0x5a68u);
    c->x[8] = (uint32_t)(0x3f190000u);
    c->x[8] = (uint32_t)(((uint32_t)c->x[8] & 0xffff0000u) | 0x999au);
    g_st32_u(c, 0x7268u);
    g_st32_u(c, 0x3a7fu);
    g_st8_u(c, 0x1067fu);
    g_st8_u(c, 0x10a7fu);
    g_st32_u(c, 0x327fu);
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x1508u);
    rt_blr(c, 8, 0x13cef54u);
    c->x[8] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[0]);
    c->x[8] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    g_st8_u(c, 0xd674u);
    g_st8_u(c, 0xde7fu);
    g_st8_u(c, 0xd27fu);
    g_st64_u(c, 0x4a7fu);
    g_st8_u(c, 0xb268u);
    g_st8_u(c, 0x1327fu);
    g_ldst_s(c, 0x440e7fu);
    g_ldp64_d(c, 0x57fddu);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_13cef84(Cpu *c) {
    FN_ENTER(0x13cef84ull);
L_13cef84:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_r(c, 8, 0x25f47b0u);
    g_addi64(c, 0x10108u);
    g_mov64(c, 0x13u);
    g_ldst_s(c, 0x84c08u);
    c->x[30] = 0x13cefa8ull; f_1993608(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
}
void f_13cefb8(Cpu *c) {
    FN_ENTER(0x13cefb8ull);
L_13cefb8:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x3c13u);
    g_st8_u(c, 0x1301fu);
    if (c->x[19] == 0) { goto L_13cf010; }
    g_ld64_u(c, 0x660u);
    if (c->x[0] == 0) { goto L_13cf000; }
    g_ld64_u(c, 0xa68u);
    g_addsub_rs(c, 0x1811fu);
    if (COND_EQ(c)) { goto L_13ceffc; }
    g_addi64(c, 0x8509u);
    c->x[9] = (uint64_t)(c->x[9] - c->x[0]);
    c->x[9] = (uint64_t)(0ull | (uint64_t)~c->x[9]);
    c->x[9] = (uint64_t)(c->x[9] & 0xfffffffffffffff8ull);
    c->x[8] = (uint64_t)(c->x[8] + c->x[9]);
    g_st64_u(c, 0xa68u);
L_13ceffc:;
    c->x[30] = 0x13cf000ull; f_19935d8(c);
L_13cf000:;
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_19935d8(c));
L_13cf010:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_13cf01c(Cpu *c) {
    FN_ENTER(0x13cf01cull);
L_13cf01c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0x13268u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1e108u);
    rt_blr(c, 8, 0x13cf040u);
    g_st64_u(c, 0x3e60u);
    c->x[30] = 0x13cf048ull; f_102f49c(c);
    g_st64_u(c, 0x4260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6d08u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x13cf05cu);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] & 0x1u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    g_st8_u(c, 0x9268u);
    c->x[8] = (uint32_t)(0u | 0xffu);
    g_csel(c, 0xfd08u);
    g_st32_u(c, 0x2a68u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_13cf080(Cpu *c) {
    FN_ENTER(0x13cf080ull);
L_13cf080:;
    g_st64_u(c, 0x4001u);
    return;
}
void f_13cf088(Cpu *c) {
    FN_ENTER(0x13cf088ull);
L_13cf088:;
    g_st8_u(c, 0xd801u);
    return;
}
void f_13cf090(Cpu *c) {
    FN_ENTER(0x13cf090ull);
L_13cf090:;
    g_ld32_u(c, 0x4800u);
    return;
}
void f_13cf098(Cpu *c) {
    FN_ENTER(0x13cf098ull);
L_13cf098:;
    g_st64_u(c, 0x2801u);
    return;
}
void f_13cf0a0(Cpu *c) {
    FN_ENTER(0x13cf0a0ull);
L_13cf0a0:;
    g_st32_u(c, 0x2801u);
    return;
}
void f_13cf0a8(Cpu *c) {
    FN_ENTER(0x13cf0a8ull);
L_13cf0a8:;
    fp_imm_s(c, 1, 0x41700000u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    c->x[8] = (uint32_t)(fp_toint_s(c, 3, 0, 32, 0, 0));
    g_st32_u(c, 0x3008u);
    return;
}
void f_13cf0bc(Cpu *c) {
    FN_ENTER(0x13cf0bcull);
L_13cf0bc:;
    fp_imm_s(c, 1, 0x40400000u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_MUL << 15));
    v_st_u(c, 0x1e800u);
    return;
}
void f_13cf0cc(Cpu *c) {
    FN_ENTER(0x13cf0ccull);
L_13cf0cc:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x3000u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    g_mov64(c, 0x33u);
    rt_blr(c, 8, 0x13cf0ecu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_13cf108; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2901u);
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
L_13cf108:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_13cf118(Cpu *c) {
    FN_ENTER(0x13cf118ull);
L_13cf118:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x3000u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3508u);
    g_mov64(c, 0x33u);
    rt_blr(c, 8, 0x13cf138u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_13cf168; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x2908u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x13cf14cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_13cf168; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x4108u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x13cf160u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
    goto L_13cf16c;
L_13cf168:;
    c->x[8] = (uint32_t)(0u | 0u);
L_13cf16c:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_13cf17c(Cpu *c) {
    FN_ENTER(0x13cf17cull);
L_13cf17c:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x13cf19cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_13cf1b8; }
    g_ld64_u(c, 0x4260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2901u);
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(rt_br(c, 1));
L_13cf1b8:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)(0u | 0u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_13cf1c8(Cpu *c) {
    FN_ENTER(0x13cf1c8ull);
L_13cf1c8:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_13cf1d0(Cpu *c) {
    FN_ENTER(0x13cf1d0ull);
L_13cf1d0:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x3000u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1908u);
    rt_blr(c, 8, 0x13cf1e8u);
    c->x[8] = (uint32_t)(0u | (uint32_t)~(uint32_t)c->x[0]);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_13cf1f8(Cpu *c) {
    FN_ENTER(0x13cf1f8ull);
L_13cf1f8:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_13cf200(Cpu *c) {
    FN_ENTER(0x13cf200ull);
L_13cf200:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_13cf208(Cpu *c) {
    FN_ENTER(0x13cf208ull);
L_13cf208:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_13cf210(Cpu *c) {
    FN_ENTER(0x13cf210ull);
L_13cf210:;
    fp_imm_s(c, 2, 0x40a00000u);
    v_st_u(c, 0x1c800u);
    v_ld_u(c, 0x1e801u);
    fp_op_p(c, 0x800u | ((uint32_t)FOP_MUL << 15));
    fp_cmp_p(c, 0x1u);
    if (COND_PL(c)) { goto L_13cf22c; }
    v_st_u(c, 0x1e800u);
L_13cf22c:;
    return;
}
void f_13cf230(Cpu *c) {
    FN_ENTER(0x13cf230ull);
L_13cf230:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x6108u);
    fp_imm_s(c, 0, 0xbf800000u);
    rt_blr(c, 8, 0x13cf250u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_13cf260(Cpu *c) {
    FN_ENTER(0x13cf260ull);
L_13cf260:;
    v_ld_u(c, 0x1c800u);
    fp_imm_s(c, 1, 0xbf800000u);
    fp_cmp_p(c, 0x20u);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_13cf274(Cpu *c) {
    FN_ENTER(0x13cf274ull);
L_13cf274:;
    v_ld_u(c, 0x1c800u);
    return;
}
void f_13cf27c(Cpu *c) {
    FN_ENTER(0x13cf27cull);
L_13cf27c:;
    c->x[8] = (uint32_t)((uint32_t)c->x[1] & 0x1u);
    g_st8_u(c, 0x10408u);
    return;
}
void f_13cf288(Cpu *c) {
    FN_ENTER(0x13cf288ull);
L_13cf288:;
    g_ld8_u(c, 0x10400u);
    return;
}
void f_13cf290(Cpu *c) {
    FN_ENTER(0x13cf290ull);
L_13cf290:;
    g_st8_u(c, 0xd41fu);
    return;
}
void f_13cf298(Cpu *c) {
    FN_ENTER(0x13cf298ull);
L_13cf298:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    g_st8_u(c, 0xdc08u);
    return;
}
void f_13cf2a4(Cpu *c) {
    FN_ENTER(0x13cf2a4ull);
L_13cf2a4:;
    g_ld64_r(c, 8, 0x25ebe80u);
    g_ld64_u(c, 0x100u);
    return;
}
void f_13cf2b4(Cpu *c) {
    FN_ENTER(0x13cf2b4ull);
L_13cf2b4:;
    g_addi64(c, 0x407ffu);
    g_st64_u(c, 0xbf5u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x53u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x13cf2e4u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x13cf2f0u);
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x260u);
    g_ld32_u(c, 0x32a2u);
    c->x[3] = (uint32_t)(0xffffffffu);
    g_mov64(c, 0x281u);
    g_ld64_u(c, 0x508u);
    rt_blr(c, 8, 0x13cf310u);
    g_addsub_is(c, 0xebfu);
    if (COND_NE(c)) (void)subs32(c, (uint32_t)c->x[0], 0x0u); else c->nzcv = 0x0ull;
    if (COND_NE(c)) { goto L_13cf388; }
    c->x[1] = (uint64_t)(0x25eb000ull);
    c->x[2] = (uint64_t)(0x25f4000ull);
    g_mov64(c, 0x2a0u);
    g_ld64_u(c, 0x6f421u);
    g_ld64_u(c, 0x3dc42u);
    c->x[3] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x13cf338ull; f_1993708(c);
    if (c->x[0] == 0) { goto L_13cf388; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x13cf344ull; f_13ea904(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x13cf360u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x13cf36cu);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x508u);
    g_ld32_u(c, 0x3002u);
    c->x[3] = (uint32_t)(0xffffffffu);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 8, 0x13cf388u);
L_13cf388:;
    g_ldp64_d(c, 0xd7fddu);
    g_ld64_u(c, 0xbf5u);
    g_ldp64_d(c, 0x97e74u);
    g_addi64(c, 0x403ffu);
    return;
}
void f_13cf39c(Cpu *c) {
    FN_ENTER(0x13cf39cull);
L_13cf39c:;
    g_addi64(c, 0x607ffu);
    v_st_u(c, 0x4fe8u);
    g_st64_u(c, 0xff9u);
    g_stp64_d(c, 0x97ef8u);
    g_stp64_d(c, 0xd7eb6u);
    g_stp64_d(c, 0x117e74u);
    g_stp64_d(c, 0x157fddu);
    g_addi64(c, 0x503fdu);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x8d08u);
    g_mov64(c, 0x94u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x53u);
    rt_blr(c, 8, 0x13cf3d4u);
    g_mov64(c, 0x16u);
    g_ld32_u(c, 0xac8u);
    if ((uint32_t)c->x[8] == 0) { goto L_13cf480; }
    fp_imm_d(c, 8, 0x3ff0000000000000ull);
    c->x[24] = (uint64_t)(0x1d16000ull);
    c->x[23] = (uint32_t)(0u | 0u);
    g_addi64(c, 0x4f0318u);
L_13cf3f0:;
    g_ld64_u(c, 0x2c8u);
    g_ldst_x(c, 0x53dd19u);
    if (c->x[25] == 0) { goto L_13cf470; }
    g_mov64(c, 0x280u);
    c->x[30] = 0x13cf404ull; f_11602f0(c);
    c->x[8] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0xa81fu);
    if (COND_HI(c)) { goto L_13cf470; }
    g_ldst_x(c, 0x5d2308u);
    c->x[8] = (uint64_t)(c->x[8] + c->x[24]);
    { uint64_t jt_ = c->x[8]; if (!(jt_ >> 32)) switch ((uint32_t)jt_) { case 0x13cf41cu: goto L_13cf41c; case 0x13cf42cu: goto L_13cf42c; case 0x13cf434u: goto L_13cf434; case 0x13cf444u: goto L_13cf444; case 0x13cf454u: goto L_13cf454; case 0x13cf464u: goto L_13cf464; default: break; } c->pc = jt_; TAIL_CALL(rt_dispatch(c)); }
L_13cf41c:;
    v_ld_u(c, 0x2f20u);
    fp_cmp_p(c, 0xc00u);
    if (COND_LE(c)) { goto L_13cf470; }
    goto L_13cf4f0;
L_13cf42c:;
    v_ld_u(c, 0x8f20u);
    goto L_13cf468;
L_13cf434:;
    v_ld_u(c, 0x4f20u);
    fp_cmp_p(c, 0xc00u);
    if (COND_LE(c)) { goto L_13cf470; }
    goto L_13cf4e8;
L_13cf444:;
    v_ld_u(c, 0xaf20u);
    fp_cmp_p(c, 0x900u);
    if (COND_PL(c)) { goto L_13cf470; }
    goto L_13cf4e8;
L_13cf454:;
    v_ld_u(c, 0xf20u);
    fp_cmp_p(c, 0xc00u);
    if (COND_LE(c)) { goto L_13cf470; }
    goto L_13cf4e0;
L_13cf464:;
    v_ld_u(c, 0x6f20u);
L_13cf468:;
    fp_cmp_p(c, 0x900u);
    if (COND_MI(c)) { goto L_13cf4e0; }
L_13cf470:;
    g_ld32_u(c, 0xac8u);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] + 0x1u);
    g_addsub_rs(c, 0x122ffu);
    if (COND_CC(c)) { __asm__ volatile("" ::: "memory"); goto L_13cf3f0; }
L_13cf480:;
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1516u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    c->x[30] = 0x13cf494ull; f_13eab0c(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 22, 0x13cf4a8u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6d08u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x13cf4b8u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
L_13cf4bc:;
    v_ld_u(c, 0x4fe8u);
    g_ldp64_d(c, 0x157fddu);
    g_ldp64_d(c, 0x117e74u);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    g_ldp64_d(c, 0xd7eb6u);
    g_ld64_u(c, 0xff9u);
    g_ldp64_d(c, 0x97ef8u);
    g_addi64(c, 0x603ffu);
    return;
L_13cf4e0:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_13cf4bc;
L_13cf4e8:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_13cf4bc;
L_13cf4f0:;
    c->x[8] = (uint32_t)(0u | 0x1u);
    __asm__ volatile("" ::: "memory"); goto L_13cf4bc;
}
void f_13cf4f8(Cpu *c) {
    FN_ENTER(0x13cf4f8ull);
L_13cf4f8:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_ld64_r(c, 8, 0x25f0c20u);
    g_mov64(c, 0x16u);
    g_ld32_u(c, 0x100u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x35u);
    c->x[30] = 0x13cf52cull; f_170bad4(c);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x8108u);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    rt_blr(c, 8, 0x13cf54cu);
    g_ldst_s(c, 0x10dee8u);
    g_st64_u(c, 0x100u);
    g_ld64_u(c, 0x2e8u);
    g_st64_u(c, 0x51fu);
    g_ld64_u(c, 0x2e8u);
    g_st64_u(c, 0x91fu);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_mov64(c, 0x2e0u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
}
void f_13cf57c(Cpu *c) {
    FN_ENTER(0x13cf57cull);
L_13cf57c:;
    g_stp64_d(c, 0xf1fef8u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x35u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x2a0u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x54u);
    rt_blr(c, 8, 0x13cf5b0u);
    g_mov64(c, 0x16u);
    if (((c->x[23] >> 0) & 1) == 0) { goto L_13cf5c0; }
    c->x[0] = (uint32_t)(0u | 0x3fu);
    goto L_13cf74c;
L_13cf5c0:;
    g_ld64_r(c, 8, 0x25ea170u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x13cf5dcu);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] - 0xcu);
    g_addsub_is(c, 0x1081fu);
    if (COND_GE(c)) (void)subs32(c, (uint32_t)c->x[8], 0x5u); else c->nzcv = 0x0ull;
    if (COND_HI(c)) { goto L_13cf608; }
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    TAIL_CALL(f_13cf760(c));
L_13cf608:;
    g_ld64_u(c, 0x2c8u);
    c->x[9] = (uint64_t)(0x25ea000ull);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_ld64_u(c, 0x8908u);
    g_ld64_u(c, 0x9529u);
    g_ld64_u(c, 0x124u);
    g_mov64(c, 0x263u);
    rt_blr(c, 8, 0x13cf630u);
    g_ld64_u(c, 0x2c8u);
    c->x[9] = (uint64_t)(0x25ea000ull);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_ld64_u(c, 0x8908u);
    g_ld64_u(c, 0x9929u);
    g_ld64_u(c, 0x124u);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x263u);
    rt_blr(c, 8, 0x13cf65cu);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    c->x[8] = (uint32_t)(0u | 0x2u);
    g_csel(c, 0xfd18u);
    g_ld64_u(c, 0x2c8u);
    c->x[9] = (uint64_t)(0x25ea000ull);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    c->x[24] = (uint32_t)(((uint32_t)c->x[24] & 0xfffffffeu) | ((((uint32_t)c->x[24] & 0xfffffffeu) | ((uint32_t)c->x[23] & 0x1u)) & 0x1u));
    g_mov64(c, 0x263u);
    g_ld64_u(c, 0x8908u);
    g_ld64_u(c, 0x9d29u);
    g_ld64_u(c, 0x124u);
    rt_blr(c, 8, 0x13cf694u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    c->x[8] = (uint32_t)(0u | 0x4u);
    g_csel(c, 0xfd08u);
    c->x[23] = (uint32_t)((uint32_t)c->x[24] | (uint32_t)c->x[8]);
    g_ld64_u(c, 0x2c8u);
    c->x[9] = (uint64_t)(0x25ea000ull);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    g_ld64_u(c, 0x8908u);
    g_ld64_u(c, 0xa129u);
    g_ld64_u(c, 0x124u);
    rt_blr(c, 8, 0x13cf6ccu);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    c->x[8] = (uint32_t)(0u | 0x8u);
    g_csel(c, 0xfd08u);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] | (uint32_t)c->x[8]);
    g_ld64_u(c, 0x2c8u);
    c->x[9] = (uint64_t)(0x25ea000ull);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    g_ld64_u(c, 0x8908u);
    g_ld64_u(c, 0x8d29u);
    g_ld64_u(c, 0x124u);
    rt_blr(c, 8, 0x13cf704u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    c->x[8] = (uint32_t)(0u | 0x10u);
    g_csel(c, 0xfd08u);
    c->x[23] = (uint32_t)((uint32_t)c->x[23] | (uint32_t)c->x[8]);
    g_ld64_u(c, 0x2c8u);
    c->x[9] = (uint64_t)(0x25ea000ull);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    g_ld64_u(c, 0x8908u);
    g_ld64_u(c, 0x9129u);
    g_ld64_u(c, 0x124u);
    rt_blr(c, 8, 0x13cf73cu);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    c->x[8] = (uint32_t)(0u | 0x20u);
    g_csel(c, 0xfd08u);
    c->x[0] = (uint32_t)((uint32_t)c->x[23] | (uint32_t)c->x[8]);
L_13cf74c:;
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldp64_d(c, 0x10fef8u);
    return;
}
void f_13cf760(Cpu *c) {
    FN_ENTER(0x13cf760ull);
L_13cf760:;
    g_addi64(c, 0x507ffu);
    v_st_u(c, 0x4fe8u);
    g_st64_u(c, 0xff7u);
    g_stp64_d(c, 0x97eb6u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x13cf798u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7908u);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x282u);
    rt_blr(c, 8, 0x13cf7acu);
    g_mov64(c, 0x16u);
    v_ld_u(c, 0x2ec0u);
    fp_cmp_p(c, 0xc00u);
    if (COND_GT(c)) { goto L_13cf7f8; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1515u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x13cf7ccull; f_13ea904(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 21, 0x13cf7e0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6d08u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x13cf7f0u);
    c->x[21] = (uint32_t)(0u | 0u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_13cf7fc; }
L_13cf7f8:;
    c->x[21] = (uint32_t)(0u | 0x1u);
L_13cf7fc:;
    v_ld_u(c, 0x8ec0u);
    fp_imm_d(c, 8, 0x3ff0000000000000ull);
    fp_cmp_p(c, 0x900u);
    if (COND_MI(c)) { goto L_13cf844; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1517u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x13cf81cull; f_13ea874(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 23, 0x13cf830u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6d08u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x13cf840u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_13cf848; }
L_13cf844:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] | 0x2u);
L_13cf848:;
    v_ld_u(c, 0x4ec0u);
    fp_cmp_p(c, 0xc00u);
    if (COND_GT(c)) { goto L_13cf88c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1517u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x13cf864ull; f_13ea96c(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 23, 0x13cf878u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6d08u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x13cf888u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_13cf890; }
L_13cf88c:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] | 0x4u);
L_13cf890:;
    v_ld_u(c, 0xaec0u);
    fp_cmp_p(c, 0x900u);
    if (COND_MI(c)) { goto L_13cf8d4; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1517u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x13cf8acull; f_13ea9d4(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 23, 0x13cf8c0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6d08u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x13cf8d0u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_13cf8d8; }
L_13cf8d4:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] | 0x8u);
L_13cf8d8:;
    v_ld_u(c, 0xec0u);
    fp_cmp_p(c, 0xc00u);
    if (COND_GT(c)) { goto L_13cf91c; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1517u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x13cf8f4ull; f_13eaa3c(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 23, 0x13cf908u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6d08u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x13cf918u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_13cf920; }
L_13cf91c:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] | 0x10u);
L_13cf920:;
    v_ld_u(c, 0x6ec0u);
    fp_cmp_p(c, 0x900u);
    if (COND_MI(c)) { goto L_13cf964; }
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x1516u);
    g_mov64(c, 0x280u);
    c->x[30] = 0x13cf93cull; f_13eaaa4(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 22, 0x13cf950u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x6d08u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x13cf960u);
    if (((c->x[0] >> 0) & 1) != 0) { goto L_13cf968; }
L_13cf964:;
    c->x[21] = (uint32_t)((uint32_t)c->x[21] | 0x20u);
L_13cf968:;
    v_ld_u(c, 0x4fe8u);
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[21]);
    g_ld64_u(c, 0xff7u);
    g_ldp64_d(c, 0x117fddu);
    g_ldp64_d(c, 0xd7e74u);
    g_ldp64_d(c, 0x97eb6u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_13cf988(Cpu *c) {
    FN_ENTER(0x13cf988ull);
L_13cf988:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x41u);
    rt_blr(c, 8, 0x13cf9a4u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x108u);
    rt_blr(c, 8, 0x13cf9b0u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1101u);
    g_ldp64_d(c, 0x4ffddu);
    TAIL_CALL(rt_br(c, 1));
}
void f_13cf9c0(Cpu *c) {
    FN_ENTER(0x13cf9c0ull);
L_13cf9c0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x7908u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x41u);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x13cf9e8u);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x261u);
    g_ldst_s(c, 0x205ff3u);
    TAIL_CALL(f_10014bc(c));
}
void f_13cf9f8(Cpu *c) {
    FN_ENTER(0x13cf9f8ull);
L_13cf9f8:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x9d00u);
    g_st64_u(c, 0x7e0u);
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x7108u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x41u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0xb3u);
    g_mov64(c, 0x94u);
    rt_blr(c, 8, 0x13cfa40u);
    g_mov64(c, 0x4u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    g_ld64_u(c, 0x7e5u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    TAIL_CALL(rt_br(c, 5));
}
void f_13cfa6c(Cpu *c) {
    FN_ENTER(0x13cfa6cull);
L_13cfa6c:;
    g_ldst_s(c, 0x1d0cff5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x55u);
    if (c->x[4] == 0) { goto L_13cfad4; }
    g_mov64(c, 0x80u);
    c->x[30] = 0x13cfa90ull; f_10014bc(c);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_st64_u(c, 0x7f4u);
    c->x[30] = 0x13cfaa4ull; f_1001798(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_13cfad4; }
    g_ldp64_d(c, 0x34d28u);
    g_addsub_rs(c, 0x1a51fu);
    if (COND_EQ(c)) { goto L_13cfac8; }
    g_st64_u(c, 0x114u);
    g_ld64_u(c, 0x668u);
    g_addi64(c, 0x8108u);
    g_st64_u(c, 0x668u);
    goto L_13cfad4;
L_13cfac8:;
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    c->x[30] = 0x13cfad4ull; f_12478ac(c);
L_13cfad4:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldst_s(c, 0x305ff5u);
    return;
}
void f_13cfae4(Cpu *c) {
    FN_ENTER(0x13cfae4ull);
L_13cfae4:;
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x7904u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x41u);
    g_mov64(c, 0x62u);
    TAIL_CALL(rt_br(c, 4));
}
void f_13cfafc(Cpu *c) {
    FN_ENTER(0x13cfafcull);
L_13cfafc:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_13cfb04(Cpu *c) {
    FN_ENTER(0x13cfb04ull);
L_13cfb04:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xad01u);
    TAIL_CALL(rt_br(c, 1));
}
void f_13cfb10(Cpu *c) {
    FN_ENTER(0x13cfb10ull);
L_13cfb10:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_13cfb18(Cpu *c) {
    FN_ENTER(0x13cfb18ull);
L_13cfb18:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xb505u);
    TAIL_CALL(rt_br(c, 5));
}
void f_13cfb24(Cpu *c) {
    FN_ENTER(0x13cfb24ull);
L_13cfb24:;
    return;
}
void f_13cfb28(Cpu *c) {
    FN_ENTER(0x13cfb28ull);
L_13cfb28:;
    return;
}
void f_13cfb2c(Cpu *c) {
    FN_ENTER(0x13cfb2cull);
L_13cfb2c:;
    return;
}
void f_13cfb30(Cpu *c) {
    FN_ENTER(0x13cfb30ull);
L_13cfb30:;
    return;
}
void f_13cfb34(Cpu *c) {
    FN_ENTER(0x13cfb34ull);
L_13cfb34:;
    return;
}
void f_13cfb38(Cpu *c) {
    FN_ENTER(0x13cfb38ull);
L_13cfb38:;
    c->x[0] = (uint32_t)(0xau);
    return;
}
void f_13cfb40(Cpu *c) {
    FN_ENTER(0x13cfb40ull);
L_13cfb40:;
    return;
}
void f_13cfb44(Cpu *c) {
    FN_ENTER(0x13cfb44ull);
L_13cfb44:;
    return;
}
void f_13cfb48(Cpu *c) {
    FN_ENTER(0x13cfb48ull);
L_13cfb48:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_13cfb50(Cpu *c) {
    FN_ENTER(0x13cfb50ull);
L_13cfb50:;
    TAIL_CALL(f_120a484(c));
}
void f_13cfb54(Cpu *c) {
    FN_ENTER(0x13cfb54ull);
L_13cfb54:;
    v_st_s(c, 0xe86fe8u);
    g_st64_u(c, 0x7f5u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    g_mov64(c, 0x61u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x5108u);
    g_mov64(c, 0x54u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x82u);
    rt_blr(c, 8, 0x13cfb88u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    fp_cmp_p(c, 0x408u);
    if (COND_PL(c)) { goto L_13cfb9c; }
    fp_imm_s(c, 0, 0u);
    goto L_13cfbd4;
L_13cfb9c:;
    g_ld64_u(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x13cfba8ull; f_1312f44(c);
    c->x[21] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_ld64_u(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x13cfbb8ull; f_1312cd8(c);
    fp_op_p(c, 0x2000u | ((uint32_t)FOP_DIV << 15));
    if (((c->x[21] >> 0) & 1) == 0) { goto L_13cfbc8; }
    fp_imm_s(c, 1, 0x41f00000u);
    goto L_13cfbd0;
L_13cfbc8:;
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x206901u);
L_13cfbd0:;
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
L_13cfbd4:;
    g_ldp64_d(c, 0x97fddu);
    g_ld64_u(c, 0x7f5u);
    g_ldp64_d(c, 0x57e74u);
    v_ld_s(c, 0x182fe8u);
    return;
}
void f_13cfbe8(Cpu *c) {
    FN_ENTER(0x13cfbe8ull);
L_13cfbe8:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xe505u);
    fp_imm_s(c, 0, 0x3f800000u);
    TAIL_CALL(rt_br(c, 5));
}
void f_13cfbf8(Cpu *c) {
    FN_ENTER(0x13cfbf8ull);
L_13cfbf8:;
    g_addi64(c, 0x707ffu);
    v_st_u(c, 0x4fe8u);
    g_st64_u(c, 0xffbu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x35u);
    v_bin_p(c, 0x38008u | ((uint32_t)VOP_ORR << 18));
    g_mov64(c, 0x74u);
    g_ld8_u(c, 0x7a2a8u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[4]);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x17u);
    if ((uint32_t)c->x[8] != 0) { goto L_13cfd4c; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0x16108u);
    g_ld64_u(c, 0xbaa2u);
    g_mov64(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 8, 0x13cfc54u);
    c->x[24] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_addsub_is(c, 0x2b1fu);
    if (COND_LT(c)) { goto L_13cfd4c; }
    g_ld64_r(c, 8, 0x25ea198u);
    g_addi64(c, 0x1011bu);
L_13cfc6c:;
    g_ld64_u(c, 0xbaa0u);
    c->x[30] = 0x13cfc74ull; f_132e720(c);
    fp_cmp_p(c, 0x100u);
    if (COND_GT(c)) { goto L_13cfd44; }
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0xd908u);
    g_ld64_u(c, 0xbaa2u);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x281u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[19]);
    rt_blr(c, 8, 0x13cfc98u);
    g_mov64(c, 0x19u);
    if (c->x[25] == 0) { goto L_13cfd44; }
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x13cfca8ull; f_19935a8(c);
    g_ld64_u(c, 0x2e8u);
    g_ld64_u(c, 0xed08u);
    g_mov64(c, 0x1au);
    g_mov64(c, 0x2e0u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x13cfcc0u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x340u);
    g_mov64(c, 0x321u);
    c->x[30] = 0x13cfcd4ull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x3fau);
    c->x[30] = 0x13cfce0ull; f_19935a8(c);
    g_ld64_u(c, 0x748u);
    g_mov64(c, 0x19u);
    g_st64_u(c, 0x7f9u);
    g_stp64_d(c, 0x167fbu);
    g_stp64_d(c, 0x5675fu);
    if (c->x[8] == 0) { goto L_13cfd04; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_13cfd2c; }
L_13cfd04:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x13cfd0cull; f_19936c8(c);
    g_mov64(c, 0x320u);
    c->x[30] = 0x13cfd14ull; f_19936e8(c);
    g_ld64_u(c, 0x740u);
    g_stp64_d(c, 0x16b3au);
    if (c->x[0] == 0) { goto L_13cfd24; }
    c->x[30] = 0x13cfd24ull; f_19936f8(c);
L_13cfd24:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x13cfd2cull; f_1993698(c);
L_13cfd2c:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x13cfd3cull; f_13cfd70(c);
    g_mov64(c, 0x320u);
    c->x[30] = 0x13cfd44ull; f_1993698(c);
L_13cfd44:;
    c->x[24] = (uint32_t)((uint32_t)c->x[24] - 0x1u);
    if ((uint32_t)c->x[24] != 0) { __asm__ volatile("" ::: "memory"); goto L_13cfc6c; }
L_13cfd4c:;
    v_ld_u(c, 0x4fe8u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ld64_u(c, 0xffbu);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_addi64(c, 0x703ffu);
    return;
}
void f_13cfd70(Cpu *c) {
    FN_ENTER(0x13cfd70ull);
L_13cfd70:;
    g_addi64(c, 0x807ffu);
    v_st_u(c, 0x8fecu);
    v_stp_p(c, 0x337d4bu);
    v_stp_p(c, 0x437d09u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x13u);
    g_ld8_u(c, 0x7a268u);
    g_mov64(c, 0x55u);
    g_mov64(c, 0x36u);
    if ((uint32_t)c->x[8] != 0) { goto L_13cff0c; }
    g_mov64(c, 0x260u);
    c->x[30] = 0x13cfdacull; f_1245af8(c);
    c->x[1] = (uint32_t)(0x5u);
    c->x[30] = 0x13cfdb4ull; f_11e5518(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_13cff0c; }
    g_ld64_u(c, 0xba60u);
    c->x[30] = 0x13cfdc0ull; f_132e720(c);
    fp_imm_s(c, 8, 0x3f000000u);
    fp_op_p(c, 0x2000u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x1000u);
    g_ld64_u(c, 0xba60u);
    fp_imm_d(c, 9, 0x3fd0000000000000ull);
    fp_op_p(c, 0x10240au | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x13cfddcull; f_132e720(c);
    fp_op_p(c, 0x2001u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x1020u);
    g_ld64_u(c, 0xba60u);
    fp_op_p(c, 0x10240bu | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x13cfdf0ull; f_132e720(c);
    fp_op_p(c, 0x2000u | ((uint32_t)FOP_MUL << 15));
    fp_dp1_p(c, 0x1000u);
    c->x[0] = (uint32_t)(0x2c8u);
    fp_op_p(c, 0x10240cu | ((uint32_t)FOP_ADD << 15));
    c->x[30] = 0x13cfe04ull; f_19935a8(c);
    v_ldp_p(c, 0x15820u);
    sl_gen(c, LOP_SHLLI, 2, 2, 0, 3, 0, 0, 0, 2, 0, -1, 0, 0, -1, 0x0ull);
    fp_scalar_fromint_d(c, 0, 0, 0, 0);
    fp_op_p(c, 0x100148u | ((uint32_t)FOP_ADD << 15));
    sl_gen(c, LOP_SHLLI, 2, 2, 0, 3, 0, 0, 1, 2, 0, -1, 0, 0, -1, 0x0ull);
    v_ld_u(c, 0x4ac1u);
    sl_gen(c, LOP_SHLLI, 2, 2, 1, 3, 0, 0, 1, 2, 0, -1, 0, 0, -1, 0x0ull);
    fp_scalar_fromint_d(c, 0, 0, 0, 0);
    g_ld64_u(c, 0x2a8u);
    fp_scalar_fromint_d(c, 0, 0, 1, 1);
    fp_op_p(c, 0x10058au | ((uint32_t)FOP_ADD << 15));
    fp_op_p(c, 0x100169u | ((uint32_t)FOP_ADD << 15));
    g_st64_u(c, 0xbe8u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x6a0u);
    g_st64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_13cfe4c; }
    c->x[30] = 0x13cfe4cull; f_19936c8(c);
L_13cfe4c:;
    v_bin_p(c, 0x3a100u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a521u | ((uint32_t)VOP_ORR << 18));
    v_bin_p(c, 0x3a942u | ((uint32_t)VOP_ORR << 18));
    g_addi64(c, 0x103e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x13cfe68ull; f_1221890(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x13cfe70ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ecb40u);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x5569fu);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x157e8u);
    g_ld64_u(c, 0xa88u);
    if (c->x[8] == 0) { goto L_13cfe9c; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_13cfec4; }
L_13cfe9c:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x13cfea4ull; f_19936c8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x13cfeacull; f_19936e8(c);
    g_ld64_u(c, 0xa80u);
    g_stp64_d(c, 0x352b4u);
    if (c->x[0] == 0) { goto L_13cfebc; }
    c->x[30] = 0x13cfebcull; f_19936f8(c);
L_13cfebc:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x13cfec4ull; f_1993698(c);
L_13cfec4:;
    g_ld64_u(c, 0xfe0u);
    if (c->x[0] == 0) { goto L_13cfed0; }
    c->x[30] = 0x13cfed0ull; f_1993698(c);
L_13cfed0:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x13cfed8ull; f_1223460(c);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9916u);
    g_mov64(c, 0x2a0u);
    g_stp64_d(c, 0x17eb4u);
    c->x[30] = 0x13cfeecull; f_19936c8(c);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 22, 0x13cfef8u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_13cff04; }
    c->x[30] = 0x13cff04ull; f_1993698(c);
L_13cff04:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x13cff0cull; f_1993698(c);
L_13cff0c:;
    v_ldp_p(c, 0x437d09u);
    v_ld_u(c, 0x8fecu);
    v_ldp_p(c, 0x337d4bu);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_13cff2c(Cpu *c) {
    FN_ENTER(0x13cff2cull);
L_13cff2c:;
    g_addi64(c, 0x707ffu);
    v_st_u(c, 0x4fe8u);
    g_st64_u(c, 0xffbu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x35u);
    g_ld8_u(c, 0x7a2a8u);
    c->x[19] = (uint32_t)(0u | (uint32_t)c->x[3]);
    g_mov64(c, 0x54u);
    if ((uint32_t)c->x[8] != 0) { goto L_13d0064; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x13cff6cull; f_1245af8(c);
    c->x[1] = (uint32_t)(0x5u);
    c->x[30] = 0x13cff74ull; f_11e5518(c);
    g_addsub_is(c, 0x2a7fu);
    if (COND_LT(c)) { goto L_13d0064; }
    if (((c->x[0] >> 0) & 1) == 0) { goto L_13d0064; }
    g_ld64_r(c, 8, 0x25ec568u);
    fp_imm_d(c, 8, 0x3fe0000000000000ull);
    c->x[22] = (uint32_t)(0x2b0u);
    g_addi64(c, 0x1011au);
L_13cff94:;
    c->x[0] = (uint32_t)(0u | (uint32_t)c->x[19]);
    c->x[30] = 0x13cff9cull; f_11acfac(c);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x991bu);
    c->x[23] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2c0u);
    c->x[30] = 0x13cffb0ull; f_19935a8(c);
    v_ldp_p(c, 0x15020u);
    v_ld_u(c, 0x4a82u);
    sl_gen(c, LOP_SHLLI, 2, 2, 0, 3, 0, 0, 0, 2, 0, -1, 0, 0, -1, 0x0ull);
    sl_gen(c, LOP_SHLLI, 2, 2, 1, 3, 0, 0, 1, 2, 0, -1, 0, 0, -1, 0x0ull);
    sl_gen(c, LOP_SHLLI, 2, 2, 2, 3, 0, 0, 2, 2, 0, -1, 0, 0, -1, 0x0ull);
    fp_scalar_fromint_d(c, 0, 0, 1, 1);
    fp_op_p(c, 0x102021u | ((uint32_t)FOP_ADD << 15));
    fp_scalar_fromint_d(c, 0, 0, 0, 0);
    fp_op_p(c, 0x102000u | ((uint32_t)FOP_ADD << 15));
    fp_scalar_fromint_d(c, 0, 0, 2, 2);
    fp_op_p(c, 0x102042u | ((uint32_t)FOP_ADD << 15));
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint32_t)(0u | (uint32_t)c->x[23]);
    g_mov64(c, 0x18u);
    c->x[30] = 0x13cffecull; f_11ac2c4(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    c->x[30] = 0x13cfff4ull; f_19935a8(c);
    g_ld64_u(c, 0xb08u);
    g_mov64(c, 0x19u);
    g_stp64_d(c, 0x167fau);
    g_stp64_d(c, 0x5671fu);
    if (c->x[8] == 0) { goto L_13d0014; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_NE(c)) { goto L_13d003c; }
L_13d0014:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x13d001cull; f_19936c8(c);
    g_mov64(c, 0x320u);
    c->x[30] = 0x13d0024ull; f_19936e8(c);
    g_ld64_u(c, 0xb00u);
    g_stp64_d(c, 0x36338u);
    if (c->x[0] == 0) { goto L_13d0034; }
    c->x[30] = 0x13d0034ull; f_19936f8(c);
L_13d0034:;
    g_mov64(c, 0x320u);
    c->x[30] = 0x13d003cull; f_1993698(c);
L_13d003c:;
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2a0u);
    c->x[19] = (uint32_t)((uint32_t)c->x[19] - (uint32_t)c->x[23]);
    g_stp64_d(c, 0x17f38u);
    rt_blr(c, 27, 0x13d0050u);
    g_ld64_u(c, 0x7e0u);
    if (c->x[0] == 0) { goto L_13d005c; }
    c->x[30] = 0x13d005cull; f_1993698(c);
L_13d005c:;
    g_addsub_is(c, 0xa7fu);
    if (COND_GT(c)) { __asm__ volatile("" ::: "memory"); goto L_13cff94; }
L_13d0064:;
    v_ld_u(c, 0x4fe8u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ld64_u(c, 0xffbu);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_addi64(c, 0x703ffu);
    return;
}
void f_13d0088(Cpu *c) {
    FN_ENTER(0x13d0088ull);
L_13d0088:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_13d0090(Cpu *c) {
    FN_ENTER(0x13d0090ull);
L_13d0090:;
    v_ld_u(c, 0x1e800u);
    fp_imm_s(c, 1, 0x40a00000u);
    fp_op_p(c, 0x400u | ((uint32_t)FOP_DIV << 15));
    return;
}
void f_13d00a0(Cpu *c) {
    FN_ENTER(0x13d00a0ull);
L_13d00a0:;
    g_addi64(c, 0x407ffu);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x16u);
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0xf900u);
    g_st64_u(c, 0x7e0u);
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x7908u);
    g_mov64(c, 0x75u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x41u);
    g_mov64(c, 0x2a2u);
    g_mov64(c, 0xb3u);
    g_mov64(c, 0x94u);
    rt_blr(c, 8, 0x13d00e8u);
    g_mov64(c, 0x4u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_mov64(c, 0x282u);
    g_mov64(c, 0x263u);
    g_ld64_u(c, 0x7e5u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_addi64(c, 0x403ffu);
    TAIL_CALL(rt_br(c, 5));
}
void f_13d0114(Cpu *c) {
    FN_ENTER(0x13d0114ull);
L_13d0114:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x33u);
    v_ldp_p(c, 0x14c20u);
    v_ld_u(c, 0x4a62u);
    sl_gen(c, LOP_SHLLI, 2, 2, 1, 3, 0, 0, 1, 2, 0, -1, 0, 0, -1, 0x0ull);
    sl_gen(c, LOP_SHLLI, 2, 2, 0, 3, 0, 0, 0, 2, 0, -1, 0, 0, -1, 0x0ull);
    sl_gen(c, LOP_SHLLI, 2, 2, 2, 3, 0, 0, 2, 2, 0, -1, 0, 0, -1, 0x0ull);
    fp_scalar_fromint_d(c, 0, 0, 1, 1);
    fp_scalar_fromint_d(c, 0, 0, 0, 0);
    g_mov64(c, 0x40u);
    fp_scalar_fromint_d(c, 0, 0, 2, 2);
    g_mov64(c, 0x94u);
    g_mov64(c, 0x75u);
    c->x[30] = 0x13d0158ull; f_13fc31c(c);
    v_ldp_p(c, 0x14c20u);
    v_ld_u(c, 0x4a62u);
    sl_gen(c, LOP_SHLLI, 2, 2, 1, 3, 0, 0, 1, 2, 0, -1, 0, 0, -1, 0x0ull);
    sl_gen(c, LOP_SHLLI, 2, 2, 0, 3, 0, 0, 0, 2, 0, -1, 0, 0, -1, 0x0ull);
    sl_gen(c, LOP_SHLLI, 2, 2, 2, 3, 0, 0, 2, 2, 0, -1, 0, 0, -1, 0x0ull);
    fp_scalar_fromint_d(c, 0, 0, 1, 1);
    g_mov64(c, 0x16u);
    fp_scalar_fromint_d(c, 0, 0, 0, 0);
    g_mov64(c, 0x2a0u);
    fp_scalar_fromint_d(c, 0, 0, 2, 2);
    c->x[30] = 0x13d0184ull; f_13fc31c(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x2c1u);
    c->x[30] = 0x13d0194ull; f_1001ccc(c);
    g_mov64(c, 0x14u);
    if (c->x[20] == 0) { goto L_13d01fc; }
    c->x[0] = (uint32_t)(0u | 0x30u);
    c->x[30] = 0x13d01a4ull; f_19935a8(c);
    v_ldp_p(c, 0x14c20u);
    v_ld_u(c, 0x4a62u);
    sl_gen(c, LOP_SHLLI, 2, 2, 1, 3, 0, 0, 1, 2, 0, -1, 0, 0, -1, 0x0ull);
    sl_gen(c, LOP_SHLLI, 2, 2, 0, 3, 0, 0, 0, 2, 0, -1, 0, 0, -1, 0x0ull);
    sl_gen(c, LOP_SHLLI, 2, 2, 2, 3, 0, 0, 2, 2, 0, -1, 0, 0, -1, 0x0ull);
    fp_scalar_fromint_d(c, 0, 0, 1, 1);
    g_mov64(c, 0x15u);
    fp_scalar_fromint_d(c, 0, 0, 0, 0);
    g_ld64_u(c, 0xe80u);
    fp_scalar_fromint_d(c, 0, 0, 2, 2);
    c->x[30] = 0x13d01d0ull; f_13fc38c(c);
    g_ld64_u(c, 0xa82u);
    g_mov64(c, 0x1u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x263u);
    c->x[30] = 0x13d01e4ull; f_11f5bd0(c);
    g_ld64_u(c, 0x1680u);
    if (c->x[0] == 0) { goto L_13d01f0; }
    c->x[30] = 0x13d01f0ull; f_1993698(c);
L_13d01f0:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x13d01f8ull; f_19935d8(c);
    goto L_13d0200;
L_13d01fc:;
    c->x[21] = (uint64_t)(0ull | 0ull);
L_13d0200:;
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
}
void f_13d0214(Cpu *c) {
    FN_ENTER(0x13d0214ull);
L_13d0214:;
    return;
}
void f_13d0218(Cpu *c) {
    FN_ENTER(0x13d0218ull);
L_13d0218:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_13d0220(Cpu *c) {
    FN_ENTER(0x13d0220ull);
L_13d0220:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10904u);
    TAIL_CALL(rt_br(c, 4));
}
void f_13d022c(Cpu *c) {
    FN_ENTER(0x13d022cull);
L_13d022c:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x10d03u);
    TAIL_CALL(rt_br(c, 3));
}
void f_13d0238(Cpu *c) {
    FN_ENTER(0x13d0238ull);
L_13d0238:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x1508u);
    g_mov64(c, 0x20u);
    g_mov64(c, 0x41u);
    rt_blr(c, 8, 0x13d0254u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x13d0260u);
    g_ld64_u(c, 0x3000u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3101u);
    g_ldp64_d(c, 0x4ffddu);
    TAIL_CALL(rt_br(c, 1));
}
void f_13d0274(Cpu *c) {
    FN_ENTER(0x13d0274ull);
L_13d0274:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_13d027c(Cpu *c) {
    FN_ENTER(0x13d027cull);
L_13d027c:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_13d0284(Cpu *c) {
    FN_ENTER(0x13d0284ull);
L_13d0284:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_13d028c(Cpu *c) {
    FN_ENTER(0x13d028cull);
L_13d028c:;
    return;
}
void f_13d0290(Cpu *c) {
    FN_ENTER(0x13d0290ull);
L_13d0290:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd02u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[4]);
    TAIL_CALL(rt_br(c, 2));
}
void f_13d02a0(Cpu *c) {
    FN_ENTER(0x13d02a0ull);
L_13d02a0:;
    return;
}
void f_13d02a4(Cpu *c) {
    FN_ENTER(0x13d02a4ull);
L_13d02a4:;
    return;
}
void f_13d02a8(Cpu *c) {
    FN_ENTER(0x13d02a8ull);
L_13d02a8:;
    g_mov64(c, 0x80u);
    return;
}
void f_13d02b0(Cpu *c) {
    FN_ENTER(0x13d02b0ull);
L_13d02b0:;
    c->x[0] = (uint32_t)(0u | 0xffffffu);
    return;
}
void f_13d02b8(Cpu *c) {
    FN_ENTER(0x13d02b8ull);
L_13d02b8:;
    c->x[0] = (uint32_t)(0u | 0xffffffu);
    return;
}
void f_13d02c0(Cpu *c) {
    FN_ENTER(0x13d02c0ull);
L_13d02c0:;
    c->x[0] = (uint32_t)(0u | 0xffffffu);
    return;
}
void f_13d02c8(Cpu *c) {
    FN_ENTER(0x13d02c8ull);
L_13d02c8:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x13904u);
    c->x[3] = (uint32_t)(0u | 0u);
    TAIL_CALL(rt_br(c, 4));
}
void f_13d02d8(Cpu *c) {
    FN_ENTER(0x13d02d8ull);
L_13d02d8:;
    c->x[0] = (uint32_t)(0u | 0xffffffu);
    return;
}
void f_13d02e0(Cpu *c) {
    FN_ENTER(0x13d02e0ull);
L_13d02e0:;
    g_ld64_r(c, 8, 0x25ebde0u);
    g_ld32_u(c, 0x100u);
    return;
}
void f_13d02f0(Cpu *c) {
    FN_ENTER(0x13d02f0ull);
L_13d02f0:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_13d02f8(Cpu *c) {
    FN_ENTER(0x13d02f8ull);
L_13d02f8:;
    return;
}
void f_13d02fc(Cpu *c) {
    FN_ENTER(0x13d02fcull);
L_13d02fc:;
    g_ld64_r(c, 8, 0x25ebde0u);
    g_ld32_u(c, 0x100u);
    return;
}
void f_13d030c(Cpu *c) {
    FN_ENTER(0x13d030cull);
L_13d030c:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x97f7cu);
    g_stp64_d(c, 0xd7f3au);
    g_stp64_d(c, 0x117ef8u);
    g_stp64_d(c, 0x157eb6u);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x95u);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0xd7u);
    g_mov64(c, 0x73u);
    g_mov64(c, 0x58u);
    g_mov64(c, 0x34u);
    rt_blr(c, 8, 0x13d0354u);
    g_ld64_r(c, 8, 0x25eaed8u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_13d03b0; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x13d0378u);
    g_ld64_r(c, 8, 0x25eb1a8u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_13d03b0; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x13d039cu);
    g_ld64_r(c, 8, 0x25eb1a0u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_13d03cc; }
L_13d03b0:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd908u);
    g_mov64(c, 0x2a1u);
    c->x[2] = (uint64_t)(0ull | 0ull);
    c->x[3] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x13d03c8u);
    if (c->x[0] == 0) { goto L_13d0438; }
L_13d03cc:;
    g_ld64_u(c, 0x319u);
    c->x[9] = (uint64_t)(0x25eb000ull);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x7e129u);
    g_ld64_u(c, 0x13au);
    g_ld64_u(c, 0x5a51bu);
    g_ld64_u(c, 0x348u);
    g_ld64_u(c, 0x811cu);
    g_ld64_r(c, 8, 0x25ea170u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x2c1u);
    rt_blr(c, 8, 0x13d0408u);
    c->x[1] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x340u);
    rt_blr(c, 28, 0x13d0414u);
    g_mov64(c, 0x1au);
    c->x[1] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x13d0424ull; f_11e6638(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x23u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x341u);
    rt_blr(c, 27, 0x13d0438u);
L_13d0438:;
    g_ld64_u(c, 0x319u);
    g_ld64_u(c, 0x328u);
    g_ld64_u(c, 0x5a51bu);
    g_ld64_r(c, 8, 0x25ebfc0u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x7508u);
    rt_blr(c, 8, 0x13d045cu);
    g_mov64(c, 0x1au);
    c->x[30] = 0x13d0464ull; f_11e6a34(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x23u);
    g_mov64(c, 0x320u);
    g_mov64(c, 0x341u);
    rt_blr(c, 27, 0x13d0478u);
    g_ld64_u(c, 0x319u);
    c->x[30] = 0x13d0480ull; f_11d8898(c);
    g_mov64(c, 0x320u);
    c->x[30] = 0x13d0488ull; f_13142a0(c);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x13d0498u);
    g_ld64_r(c, 8, 0x25ea210u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_EQ(c)) { goto L_13d04d0; }
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x2a0u);
    rt_blr(c, 8, 0x13d04bcu);
    g_ld64_r(c, 8, 0x25ea218u);
    g_ld64_u(c, 0x108u);
    g_addsub_rs(c, 0x1a01fu);
    if (COND_NE(c)) { goto L_13d04fc; }
L_13d04d0:;
    g_ld64_u(c, 0x318u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x5a51au);
    c->x[30] = 0x13d04e0ull; f_11e59f4(c);
    g_mov64(c, 0x19u);
    c->x[30] = 0x13d04e8ull; f_11e6a34(c);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x23u);
    g_mov64(c, 0x300u);
    g_mov64(c, 0x321u);
    rt_blr(c, 26, 0x13d04fcu);
L_13d04fc:;
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x15908u);
    g_mov64(c, 0x2c0u);
    rt_blr(c, 8, 0x13d050cu);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_13d0584; }
    g_ld64_r(c, 8, 0x25ecf58u);
    g_ld64_u(c, 0x100u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x13d0524ull; f_117c764(c);
    g_addsub_is(c, 0x281fu);
    if (COND_LT(c)) { goto L_13d0584; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x15d09u);
    g_addi64(c, 0x103e8u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x2a1u);
    g_addi64(c, 0x103f7u);
    rt_blr(c, 9, 0x13d0548u);
    g_ld64_u(c, 0xbe8u);
    if (c->x[8] == 0) { goto L_13d05d4; }
    g_ld64_u(c, 0xff5u);
    g_addi64(c, 0x82f6u);
    g_stp64_d(c, 0x17ea8u);
    if (c->x[21] == 0) { goto L_13d05dc; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x13d0568ull; f_19936c8(c);
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x13d0578ull; f_13cfd70(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x13d0580ull; f_1993698(c);
    goto L_13d05ec;
L_13d0584:;
    g_ld64_r(c, 8, 0x25ecf68u);
    g_ld64_u(c, 0x100u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x13d0598ull; f_117c764(c);
    g_ld64_u(c, 0x2c8u);
    c->x[4] = (uint32_t)(0u | (uint32_t)c->x[0]);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    g_mov64(c, 0x2a3u);
    g_ldp64_d(c, 0x1d7fddu);
    g_ld64_u(c, 0xe105u);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    TAIL_CALL(rt_br(c, 5));
L_13d05d4:;
    g_addi64(c, 0x82f6u);
    goto L_13d05ec;
L_13d05dc:;
    g_addi64(c, 0x3e2u);
    g_mov64(c, 0x280u);
    g_mov64(c, 0x261u);
    c->x[30] = 0x13d05ecull; f_13cfd70(c);
L_13d05ec:;
    g_ld64_u(c, 0x2c0u);
    if (c->x[0] == 0) { goto L_13d05f8; }
    c->x[30] = 0x13d05f8ull; f_1993698(c);
L_13d05f8:;
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_ldp64_d(c, 0x157eb6u);
    g_ldp64_d(c, 0x117ef8u);
    g_ldp64_d(c, 0xd7f3au);
    g_ldp64_d(c, 0x97f7cu);
    g_addi64(c, 0x803ffu);
    return;
}
void f_13d0618(Cpu *c) {
    FN_ENTER(0x13d0618ull);
L_13d0618:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x4260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x2908u);
    rt_blr(c, 8, 0x13d0638u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_13d064c; }
    g_ld8_u(c, 0x10a68u);
    g_addsub_is(c, 0x91fu);
    g_csel(c, 0x20ffe0u);
    goto L_13d0650;
L_13d064c:;
    c->x[0] = (uint32_t)(0u | 0u);
L_13d0650:;
    g_ldp64_d(c, 0x57fddu);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_13d065c(Cpu *c) {
    FN_ENTER(0x13d065cull);
L_13d065c:;
    g_stp64_d(c, 0xf5feb6u);
    g_stp64_d(c, 0x57e74u);
    g_stp64_d(c, 0x97fddu);
    g_addi64(c, 0x203fdu);
    g_mov64(c, 0x34u);
    g_mov64(c, 0x16u);
    g_mov64(c, 0x113u);
    c->x[30] = 0x13d067cull; f_120a484(c);
    g_mov64(c, 0x15u);
    if (c->x[21] == 0) { goto L_13d06ac; }
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x13d068cull; f_121b3b0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_13d06b4; }
    g_ld64_u(c, 0x2c8u);
    g_ld64_u(c, 0x1108u);
    g_mov64(c, 0x2c0u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x13d06a4u);
    c->x[22] = (uint32_t)(0u | (uint32_t)c->x[0]);
    goto L_13d06b8;
L_13d06ac:;
    g_stp64_d(c, 0x14fffu);
    goto L_13d0710;
L_13d06b4:;
    c->x[22] = (uint32_t)(0u | 0u);
L_13d06b8:;
    c->x[0] = (uint32_t)(0u | 0x70u);
    c->x[30] = 0x13d06c0ull; f_19935a8(c);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x2a1u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[22]);
    g_mov64(c, 0x14u);
    c->x[30] = 0x13d06d4ull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x274u);
    c->x[30] = 0x13d06e0ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea198u);
    g_mov64(c, 0x15u);
    g_stp64_d(c, 0x5569fu);
    g_st64_u(c, 0x675u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x157e8u);
    g_ld64_u(c, 0x688u);
    if (c->x[8] == 0) { goto L_13d0720; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_13d0720; }
L_13d0710:;
    g_ldp64_d(c, 0x97fddu);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    return;
L_13d0720:;
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x13d0728ull; f_19936c8(c);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x13d0730ull; f_19936e8(c);
    g_ld64_u(c, 0x680u);
    g_stp64_d(c, 0x152b4u);
    if (c->x[0] == 0) { goto L_13d0740; }
    c->x[30] = 0x13d0740ull; f_19936f8(c);
L_13d0740:;
    g_ldp64_d(c, 0x97fddu);
    g_mov64(c, 0x2a0u);
    g_ldp64_d(c, 0x57e74u);
    g_ldp64_d(c, 0xcfeb6u);
    TAIL_CALL(f_1993698(c));
}
void f_13d0754(Cpu *c) {
    FN_ENTER(0x13d0754ull);
L_13d0754:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xd503u);
    g_mov64(c, 0x41u);
    TAIL_CALL(rt_br(c, 3));
}
void f_13d0764(Cpu *c) {
    FN_ENTER(0x13d0764ull);
L_13d0764:;
    return;
}
void f_13d0768(Cpu *c) {
    FN_ENTER(0x13d0768ull);
L_13d0768:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x3260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1108u);
    rt_blr(c, 8, 0x13d0788u);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_13d0794; }
    c->x[8] = (uint32_t)(0u | 0u);
    goto L_13d07a8;
L_13d0794:;
    g_ld64_u(c, 0x3260u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x908u);
    rt_blr(c, 8, 0x13d07a4u);
    c->x[8] = (uint32_t)((uint32_t)c->x[0] ^ 0x1u);
L_13d07a8:;
    g_ldp64_d(c, 0x57fddu);
    c->x[0] = (uint32_t)((uint32_t)c->x[8] & 0x1u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_13d07b8(Cpu *c) {
    FN_ENTER(0x13d07b8ull);
L_13d07b8:;
    g_stp32_d(c, 0x450041u);
    return;
}
void f_13d07c0(Cpu *c) {
    FN_ENTER(0x13d07c0ull);
L_13d07c0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x1c8c1a0ull;
    g_mov64(c, 0x113u);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x13d07e8ull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_13d0800(Cpu *c) {
    FN_ENTER(0x13d0800ull);
L_13d0800:;
    g_ld32_u(c, 0x8800u);
    return;
}
void f_13d0808(Cpu *c) {
    FN_ENTER(0x13d0808ull);
L_13d0808:;
    g_ld32_u(c, 0x8c00u);
    return;
}
void f_13d0810(Cpu *c) {
    FN_ENTER(0x13d0810ull);
L_13d0810:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_13d0818(Cpu *c) {
    FN_ENTER(0x13d0818ull);
L_13d0818:;
    g_ld8_u(c, 0x10000u);
    return;
}
void f_13d0820(Cpu *c) {
    FN_ENTER(0x13d0820ull);
L_13d0820:;
    g_st8_u(c, 0x1001fu);
    return;
}
void f_13d0828(Cpu *c) {
    FN_ENTER(0x13d0828ull);
L_13d0828:;
    g_ld64_u(c, 0x3000u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x3d01u);
    TAIL_CALL(rt_br(c, 1));
}
void f_13d0838(Cpu *c) {
    FN_ENTER(0x13d0838ull);
L_13d0838:;
    g_stp64_d(c, 0xfdffddu);
    g_addi64(c, 0x3fdu);
    g_ld64_u(c, 0x28u);
    g_ld64_u(c, 0x3908u);
    g_mov64(c, 0x20u);
    rt_blr(c, 8, 0x13d0850u);
    c->x[8] = (uint64_t)(0x1cfb000ull);
    v_ld_u(c, 0x16c900u);
    fp_imm_s(c, 1, 0x3f800000u);
    (void)(logic32(c, (uint32_t)c->x[0] & 0x1u));
    fp_csel_s(c, COND_NE(c), 0, 0, 1);
    g_ldp64_d(c, 0x4ffddu);
    return;
}
void f_13d086c(Cpu *c) {
    FN_ENTER(0x13d086cull);
L_13d086c:;
    g_ld64_u(c, 0x60u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0xa901u);
    fp_imm_s(c, 1, 0x3f800000u);
    TAIL_CALL(rt_br(c, 1));
}
void f_13d0880(Cpu *c) {
    FN_ENTER(0x13d0880ull);
L_13d0880:;
    g_ld64_u(c, 0x48u);
    g_st64_u(c, 0x4d1fu);
    return;
}
void f_13d088c(Cpu *c) {
    FN_ENTER(0x13d088cull);
L_13d088c:;
    g_ldst_s(c, 0x1c0cff7u);
    g_stp64_d(c, 0x57eb6u);
    g_stp64_d(c, 0x97e74u);
    g_stp64_d(c, 0xd7fddu);
    g_addi64(c, 0x303fdu);
    g_mov64(c, 0x15u);
    c->x[0] = (uint32_t)(0u | 0x70u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x116u);
    c->x[30] = 0x13d08b4ull; f_19935a8(c);
    g_mov64(c, 0x13u);
    g_mov64(c, 0x2a0u);
    c->x[30] = 0x13d08c0ull; f_120a484(c);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0xed08u);
    g_mov64(c, 0x17u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x13d08d8u);
    c->x[3] = (uint32_t)(0u | (uint32_t)c->x[0]);
    c->x[2] = (uint32_t)(0u | 0x1u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x2e1u);
    c->x[30] = 0x13d08ecull; f_1225b50(c);
    c->x[0] = (uint32_t)(0u | 0x20u);
    g_st64_u(c, 0x2d3u);
    c->x[30] = 0x13d08f8ull; f_19935a8(c);
    g_ld64_r(c, 8, 0x25ea198u);
    g_mov64(c, 0x14u);
    g_stp64_d(c, 0x5527fu);
    g_st64_u(c, 0x6d4u);
    g_addi64(c, 0x10108u);
    g_stp64_d(c, 0x153e8u);
    g_ld64_u(c, 0x668u);
    if (c->x[8] == 0) { goto L_13d093c; }
    g_ld64_u(c, 0x508u);
    g_addsub_is(c, 0x251fu);
    if (COND_EQ(c)) { goto L_13d093c; }
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    return;
L_13d093c:;
    g_mov64(c, 0x280u);
    c->x[30] = 0x13d0944ull; f_19936c8(c);
    g_mov64(c, 0x280u);
    c->x[30] = 0x13d094cull; f_19936e8(c);
    g_ld64_u(c, 0x660u);
    g_stp64_d(c, 0x14e93u);
    if (c->x[0] == 0) { goto L_13d095c; }
    c->x[30] = 0x13d095cull; f_19936f8(c);
L_13d095c:;
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0xd7fddu);
    g_ldp64_d(c, 0x97e74u);
    g_ldp64_d(c, 0x57eb6u);
    g_ldst_s(c, 0x405ff7u);
    TAIL_CALL(f_1993698(c));
}
void f_13d0974(Cpu *c) {
    FN_ENTER(0x13d0974ull);
L_13d0974:;
    return;
}
void f_13d0978(Cpu *c) {
    FN_ENTER(0x13d0978ull);
L_13d0978:;
    return;
}
void f_13d097c(Cpu *c) {
    FN_ENTER(0x13d097cull);
L_13d097c:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_13d0984(Cpu *c) {
    FN_ENTER(0x13d0984ull);
L_13d0984:;
    c->x[0] = (uint32_t)(0u | 0x1u);
    return;
}
void f_13d098c(Cpu *c) {
    FN_ENTER(0x13d098cull);
L_13d098c:;
    g_addsub_rs(c, 0x1841fu);
    g_csel(c, 0x20ffe0u);
    return;
}
void f_13d0998(Cpu *c) {
    FN_ENTER(0x13d0998ull);
L_13d0998:;
    g_mov64(c, 0x8u);
    c->x[0] = (uint32_t)(0u | 0u);
    if (c->x[8] == 0) { goto L_13d09c4; }
    if (c->x[1] == 0) { goto L_13d09c4; }
    g_addsub_rs(c, 0x1851fu);
    if (COND_EQ(c)) { goto L_13d09c0; }
    g_ld64_u(c, 0x109u);
    g_ld64_u(c, 0x1b122u);
    g_mov64(c, 0x100u);
    TAIL_CALL(rt_br(c, 2));
L_13d09c0:;
    c->x[0] = (uint32_t)(0u | 0x1u);
L_13d09c4:;
    return;
}
void f_13d09c8(Cpu *c) {
    FN_ENTER(0x13d09c8ull);
L_13d09c8:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_13d09d0(Cpu *c) {
    FN_ENTER(0x13d09d0ull);
L_13d09d0:;
    g_ld64_r(c, 8, 0x25ebde0u);
    g_ld32_u(c, 0x100u);
    return;
}
void f_13d09e0(Cpu *c) {
    FN_ENTER(0x13d09e0ull);
L_13d09e0:;
    g_ldst_s(c, 0x1e0cff3u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    g_addi64(c, 0x8260u);
    c->x[30] = 0x13d09f8ull; f_1993828(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x260u);
    g_ldst_s(c, 0x205ff3u);
    return;
}
void f_13d0a08(Cpu *c) {
    FN_ENTER(0x13d0a08ull);
L_13d0a08:;
    g_addi64(c, 0x807ffu);
    g_stp64_d(c, 0x197e74u);
    g_stp64_d(c, 0x1d7fddu);
    g_addi64(c, 0x703fdu);
    g_mov64(c, 0x14u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x113u);
    g_ldst_s(c, 0x8d028u);
    if (((c->x[8] >> 0) & 1) != 0) { goto L_13d0a34; }
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    goto L_13d0a38;
L_13d0a34:;
    g_ld64_u(c, 0xa88u);
L_13d0a38:;
    if (c->x[8] == 0) { goto L_13d0a50; }
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_addi64(c, 0x803ffu);
    TAIL_CALL(f_1993638(c));
L_13d0a50:;
    g_ld64_r(c, 8, 0x25ea170u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d08u);
    g_mov64(c, 0x281u);
    rt_blr(c, 8, 0x13d0a6cu);
    g_addi64(c, 0x183e8u);
    c->x[30] = 0x13d0a74ull; f_1018100(c);
    c->x[2] = 0x1cad4ecull;
    g_addi64(c, 0x183e0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x13d0a88ull; f_1993878(c);
    g_ld64_u(c, 0x808u);
    g_st64_u(c, 0x23e8u);
    g_ld64_u(c, 0x408u);
    g_st64_u(c, 0x1fe8u);
    g_ld64_u(c, 0x8u);
    c->x[1] = 0x1c99c80ull;
    g_st64_u(c, 0x1be8u);
    g_st64_u(c, 0x1fu);
    g_stp64_d(c, 0x303ffu);
    g_addi64(c, 0x303e0u);
    c->x[30] = 0x13d0ab8ull; f_1993628(c);
    g_ld64_u(c, 0x808u);
    g_ldst_s(c, 0x1e80fa8u);
    g_ld64_u(c, 0x408u);
    g_ldst_s(c, 0x1e00fa8u);
    g_ld64_u(c, 0x8u);
    g_ldst_s(c, 0x1d80fa8u);
    g_stp64_d(c, 0x303ffu);
    g_st64_u(c, 0x1fu);
    g_ld32_u(c, 0x8a80u);
    g_addi64(c, 0x3e8u);
    g_addi64(c, 0x3f4u);
    c->x[30] = 0x13d0ae8ull; f_1018100(c);
    g_ld8_u(c, 0x3e8u);
    g_ld64_u(c, 0xbe9u);
    c->x[10] = (uint64_t)(c->x[20] | 0x4ull);
    (void)(logic32(c, (uint32_t)c->x[8] & 0x1u));
    c->x[8] = (uint64_t)(ROR64(c->x[8], 1) & 0x7fffffffffffffffull);
    g_csel(c, 0x82541u);
    g_ld64_u(c, 0x7e9u);
    g_csel(c, 0x82502u);
    g_addi64(c, 0x287a0u);
    c->x[30] = 0x13d0b10ull; f_1993618(c);
    g_ld64_u(c, 0x808u);
    g_st64_u(c, 0xa68u);
    g_ld64_u(c, 0x408u);
    g_st64_u(c, 0x668u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x268u);
    g_stp64_d(c, 0x303ffu);
    g_st64_u(c, 0x1fu);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x13d0b38ull; f_1993608(c);
    g_addi64(c, 0x287a0u);
    c->x[30] = 0x13d0b40ull; f_1993608(c);
    g_addi64(c, 0x303e0u);
    c->x[30] = 0x13d0b48ull; f_1993608(c);
    g_addi64(c, 0x183e0u);
    c->x[30] = 0x13d0b50ull; f_1993608(c);
    g_ldp64_d(c, 0x1d7fddu);
    g_ldp64_d(c, 0x197e74u);
    g_addi64(c, 0x803ffu);
    return;
}
void f_13d0b60(Cpu *c) {
    FN_ENTER(0x13d0b60ull);
L_13d0b60:;
    g_addi64(c, 0x507ffu);
    g_st64_u(c, 0x13f5u);
    g_stp64_d(c, 0xd7e74u);
    g_stp64_d(c, 0x117fddu);
    g_addi64(c, 0x403fdu);
    g_mov64(c, 0x33u);
    g_ld64_u(c, 0x268u);
    g_mov64(c, 0x14u);
    g_ld64_u(c, 0x915u);
    g_ld64_u(c, 0x288u);
    g_ld64_u(c, 0x1c109u);
    g_addi64(c, 0x83e8u);
    rt_blr(c, 9, 0x13d0b94u);
    g_addi64(c, 0x83e1u);
    g_mov64(c, 0x260u);
    rt_blr(c, 21, 0x13d0ba0u);
    g_st64_u(c, 0x4a80u);
    g_addi64(c, 0x83e0u);
    c->x[30] = 0x13d0bacull; f_1993608(c);
    g_ldp64_d(c, 0x117fddu);
    g_ld64_u(c, 0x13f5u);
    g_ldp64_d(c, 0xd7e74u);
    g_addi64(c, 0x503ffu);
    return;
}
void f_13d0bc0(Cpu *c) {
    FN_ENTER(0x13d0bc0ull);
L_13d0bc0:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    c->x[20] = 0x1c8c1a0ull;
    g_mov64(c, 0x113u);
    g_stp64_d(c, 0x34fffu);
    g_st64_u(c, 0x27fu);
    g_mov64(c, 0x280u);
    c->x[30] = 0x13d0be8ull; f_19935e8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x2u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x281u);
    g_ldp64_d(c, 0x8fe74u);
    TAIL_CALL(f_19935f8(c));
}
void f_13d0c00(Cpu *c) {
    FN_ENTER(0x13d0c00ull);
L_13d0c00:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d503u);
    TAIL_CALL(rt_br(c, 3));
}
void f_13d0c0c(Cpu *c) {
    FN_ENTER(0x13d0c0cull);
L_13d0c0c:;
    g_addi64(c, 0x707ffu);
    g_stp64_d(c, 0x57f7cu);
    g_stp64_d(c, 0x97f3au);
    g_stp64_d(c, 0xd7ef8u);
    g_stp64_d(c, 0x117eb6u);
    g_stp64_d(c, 0x157e74u);
    g_stp64_d(c, 0x197fddu);
    g_addi64(c, 0x603fdu);
    g_mov64(c, 0x93u);
    g_ld64_u(c, 0x268u);
    g_ld64_u(c, 0x9d08u);
    g_mov64(c, 0x15u);
    g_mov64(c, 0x260u);
    g_mov64(c, 0x74u);
    g_mov64(c, 0x56u);
    g_mov64(c, 0x37u);
    rt_blr(c, 8, 0x13d0c50u);
    c->x[30] = 0x13d0c54ull; f_12359e0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_13d0d50; }
    c->x[26] = (uint64_t)(0x1d16000ull);
    c->x[27] = (uint64_t)(0x1d16000ull);
    c->x[28] = (uint64_t)(0x1d16000ull);
    c->x[25] = (uint64_t)(0ull | 0ull);
    g_addi64(c, 0x51c35au);
    g_addi64(c, 0x53437bu);
    g_addi64(c, 0x54c39cu);
L_13d0c74:;
    g_ld64_u(c, 0x2e9u);
    c->x[8] = (uint64_t)(ROR64(c->x[25], 62) & 0xfffffffffffffffcull);
    g_mov64(c, 0x2c0u);
    g_ldst_x(c, 0x1b2341u);
    g_ld64_u(c, 0x1538u);
    g_ldst_x(c, 0x1b2362u);
    g_ldst_x(c, 0x1b2383u);
    c->x[30] = 0x13d0c94ull; f_13ea7b4(c);
    g_st64_u(c, 0x3e0u);
    g_st32_u(c, 0xbe1u);
    g_addi64(c, 0x3e1u);
    g_mov64(c, 0x2e0u);
    rt_blr(c, 24, 0x13d0ca8u);
    g_mov64(c, 0x18u);
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x9d08u);
    rt_blr(c, 8, 0x13d0cb8u);
    c->x[30] = 0x13d0cbcull; f_12359e0(c);
    if (((c->x[0] >> 0) & 1) == 0) { goto L_13d0cc8; }
    c->x[0] = (uint32_t)(0u | 0x1u);
    goto L_13d0cdc;
L_13d0cc8:;
    g_ld64_u(c, 0x308u);
    g_ld64_u(c, 0x6d08u);
    g_mov64(c, 0x300u);
    c->x[1] = (uint32_t)(0u | 0u);
    rt_blr(c, 8, 0x13d0cdcu);
L_13d0cdc:;
    g_addi64(c, 0x1339u);
    g_addsub_is(c, 0xaf3fu);
    if (COND_GT(c)) { goto L_13d0cec; }
    if (((c->x[0] >> 0) & 1) != 0) { __asm__ volatile("" ::: "memory"); goto L_13d0c74; }
L_13d0cec:;
    if (((c->x[0] >> 0) & 1) == 0) { goto L_13d0d84; }
    g_ld64_r(c, 22, 0x25eab50u);
    g_ld64_u(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x13d0d04ull; f_123583c(c);
    g_ld64_r(c, 23, 0x25eadb8u);
    g_ld64_u(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | 0u);
    c->x[30] = 0x13d0d18ull; f_123583c(c);
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1d508u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x13d0d30u);
    g_mov64(c, 0x13u);
    g_ld64_u(c, 0x2c0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x13d0d40ull; f_123583c(c);
    g_ld64_u(c, 0x2e0u);
    c->x[1] = (uint32_t)(0u | 0x1u);
    c->x[30] = 0x13d0d4cull; f_123583c(c);
    goto L_13d0da0;
L_13d0d50:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1d503u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    TAIL_CALL(rt_br(c, 3));
L_13d0d84:;
    g_ld64_u(c, 0x2a8u);
    g_ld64_u(c, 0x1d508u);
    g_mov64(c, 0x2a0u);
    g_mov64(c, 0x281u);
    g_mov64(c, 0x262u);
    rt_blr(c, 8, 0x13d0d9cu);
    g_mov64(c, 0x13u);
L_13d0da0:;
    g_mov64(c, 0x260u);
    g_ldp64_d(c, 0x197fddu);
    g_ldp64_d(c, 0x157e74u);
    g_ldp64_d(c, 0x117eb6u);
    g_ldp64_d(c, 0xd7ef8u);
    g_ldp64_d(c, 0x97f3au);
    g_ldp64_d(c, 0x57f7cu);
    g_addi64(c, 0x703ffu);
    return;
}
void f_13d0dc4(Cpu *c) {
    FN_ENTER(0x13d0dc4ull);
L_13d0dc4:;
    g_ld64_u(c, 0x4800u);
    return;
}
void f_13d0dcc(Cpu *c) {
    FN_ENTER(0x13d0dccull);
L_13d0dcc:;
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x1d503u);
    g_ld64_u(c, 0x4002u);
    TAIL_CALL(rt_br(c, 3));
}
void f_13d0ddc(Cpu *c) {
    FN_ENTER(0x13d0ddcull);
L_13d0ddc:;
    g_mov64(c, 0x20u);
    return;
}
void f_13d0de4(Cpu *c) {
    FN_ENTER(0x13d0de4ull);
L_13d0de4:;
    g_stp64_d(c, 0xf9fe74u);
    g_stp64_d(c, 0x57fddu);
    g_addi64(c, 0x103fdu);
    g_mov64(c, 0x13u);
    c->x[0] = (uint32_t)(0u | 0x40u);
    c->x[30] = 0x13d0dfcull; f_19935a8(c);
    g_mov64(c, 0x261u);
    g_mov64(c, 0x14u);
    c->x[30] = 0x13d0e08ull; f_102f3f8(c);
    g_ldp64_d(c, 0x57fddu);
    g_mov64(c, 0x280u);
    g_ldp64_d(c, 0x8fe74u);
    return;
}
void f_13d0e18(Cpu *c) {
    FN_ENTER(0x13d0e18ull);
L_13d0e18:;
    g_ld64_u(c, 0x3c00u);
    return;
}
void f_13d0e20(Cpu *c) {
    FN_ENTER(0x13d0e20ull);
L_13d0e20:;
    c->x[0] = (uint32_t)(0u | 0u);
    return;
}
void f_13d0e28(Cpu *c) {
    FN_ENTER(0x13d0e28ull);
L_13d0e28:;
    g_ld64_u(c, 0x2800u);
    return;
}
void f_13d0e30(Cpu *c) {
    FN_ENTER(0x13d0e30ull);
L_13d0e30:;
    g_addi64(c, 0xa07ffu);
    g_st64_u(c, 0x43f3u);
    g_stp64_d(c, 0x257fddu);
    g_addi64(c, 0x903fdu);
    g_mov64(c, 0x113u);
    g_ld64_r(c, 8, 0x25ea170u);
    g_mov64(c, 0x9u);
    g_ld64_u(c, 0x100u);
    g_ld64_u(c, 0x8u);
    g_ld64_u(c, 0x190au);
    g_addi64(c, 0x3e8u);
    g_mov64(c, 0x121u);
    rt_blr(c, 10, 0x13d0e68u);
    g_addi64(c, 0x407a8u);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x13d0e74ull; f_172373c(c);
    c->x[2] = 0x1cad538ull;
    g_addi64(c, 0x407a0u);
    c->x[1] = (uint64_t)(0ull | 0ull);
    c->x[30] = 0x13d0e88ull; f_1993878(c);
    g_ld64_u(c, 0x808u);
    g_ldst_s(c, 0x1e80fa8u);
    g_ld64_u(c, 0x408u);
    g_ldst_s(c, 0x1e00fa8u);
    g_ld64_u(c, 0x8u);
    c->x[1] = 0x1cad554ull;
    g_ldst_s(c, 0x1d80fa8u);
    g_st64_u(c, 0x1fu);
    g_stp64_d(c, 0x303ffu);
    g_addi64(c, 0x287a0u);
    c->x[30] = 0x13d0eb8ull; f_1993628(c);
    g_ld64_u(c, 0x808u);
    g_st64_u(c, 0xa68u);
    g_ld64_u(c, 0x408u);
    g_st64_u(c, 0x668u);
    g_ld64_u(c, 0x8u);
    g_st64_u(c, 0x268u);
    g_stp64_d(c, 0x303ffu);
    g_st64_u(c, 0x1fu);
    g_addi64(c, 0x287a0u);
    c->x[30] = 0x13d0ee0ull; f_1993608(c);
    g_addi64(c, 0x407a0u);
    c->x[30] = 0x13d0ee8ull; f_1993608(c);
    g_addi64(c, 0x3e0u);
    c->x[30] = 0x13d0ef0ull; f_17236c8(c);
    g_ldp64_d(c, 0x257fddu);
    g_ld64_u(c, 0x43f3u);
    g_addi64(c, 0xa03ffu);
    return;
}
